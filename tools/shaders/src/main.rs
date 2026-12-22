use naga::{
    back::wgsl,
    front::spv,
    valid::{Capabilities, ValidationFlags, Validator},
};
use std::{collections::BTreeMap, fmt::Write as _, fs, path::Path};

fn u32s(b: &[u8]) -> Vec<u32> {
    b.chunks_exact(4).map(|c| u32::from_le_bytes(c.try_into().unwrap())).collect()
}

const GATHER: f32 = -770.0;

fn split_samplers(w: &[u32]) -> Vec<u32> {
    let mut bound = w[3];
    let mut fresh = || {
        bound += 1;
        bound - 1
    };
    let mut ops = vec![];
    let mut i = 5;
    while i < w.len() {
        let n = (w[i] >> 16) as usize;
        ops.push(&w[i..i + n]);
        i += n;
    }
    let mut image_of = BTreeMap::new();
    let mut pointers = BTreeMap::new();
    let mut vars = BTreeMap::new();
    let mut vectors = vec![];
    let mut point_size = 0;
    let mut float = 0;
    let mut constants = BTreeMap::new();
    let mut gathers = BTreeMap::new();
    for o in &ops {
        match o[0] & 0xffff {
            22 if o[2] == 32 => float = o[1],
            23 => vectors.push(o[1]),
            43 => {
                constants.insert(o[2], o[3]);
            }
            96 => {
                gathers.entry(constants[&o[5]]).or_insert_with(&mut fresh);
            }
            71 if o[2] == 11 && o[3] == 1 => point_size = o[1],
            27 => {
                image_of.insert(o[1], o[2]);
            }
            32 => {
                if let Some(&img) = image_of.get(&o[3]) {
                    pointers.insert(o[1], img);
                }
            }
            59 => {
                if pointers.contains_key(&o[1]) {
                    vars.insert(o[2], fresh());
                }
            }
            _ => {}
        }
    }
    let (sampler, sampler_ptr) = (fresh(), fresh());
    let mut out = w[..5].to_vec();
    let mut made = false;
    let mut marks = BTreeMap::new();
    let op = |out: &mut Vec<u32>, code: u32, args: &[u32]| {
        out.push(((args.len() as u32 + 1) << 16) | code);
        out.extend_from_slice(args);
    };
    for o in &ops {
        let code = o[0] & 0xffff;
        match code {
            54 if !gathers.is_empty() => {
                for (c, id) in std::mem::take(&mut gathers) {
                    op(&mut out, 43, &[float, id, (GATHER - c as f32).to_bits()]);
                    marks.insert(c, id);
                }
                out.extend_from_slice(o);
            }
            96 => op(&mut out, 88, &[o[1], o[2], o[3], o[4], 2, marks[&constants[&o[5]]]]),
            15 if point_size != 0 => {
                let args: Vec<u32> = o[1..].iter().copied().filter(|x| *x != point_size).collect();
                op(&mut out, 15, &args);
            }
            71 if o[1] == point_size => {}
            59 if o[2] == point_size => {}
            62 if o[1] == point_size => {}
            166 if vectors.contains(&o[1]) => op(&mut out, 169, &[o[1], o[2], o[3], o[3], o[4]]),
            167 if vectors.contains(&o[1]) => op(&mut out, 169, &[o[1], o[2], o[3], o[4], o[3]]),
            71 if vars.contains_key(&o[1]) => {
                out.extend_from_slice(o);
                let mut args = o[1..].to_vec();
                args[0] = vars[&o[1]];
                if args[1] == 33 {
                    args[2] += 32;
                }
                op(&mut out, 71, &args);
            }
            27 => {
                out.extend_from_slice(o);
                if !made {
                    made = true;
                    op(&mut out, 26, &[sampler]);
                    op(&mut out, 32, &[sampler_ptr, 0, sampler]);
                }
            }
            32 if pointers.contains_key(&o[1]) => op(&mut out, 32, &[o[1], o[2], pointers[&o[1]]]),
            59 if vars.contains_key(&o[2]) => {
                out.extend_from_slice(o);
                op(&mut out, 59, &[sampler_ptr, vars[&o[2]], 0]);
            }
            61 if vars.contains_key(&o[3]) => {
                let (a, b) = (fresh(), fresh());
                op(&mut out, 61, &[image_of[&o[1]], a, o[3]]);
                op(&mut out, 61, &[sampler, b, vars[&o[3]]]);
                op(&mut out, 86, &[o[1], o[2], a, b]);
            }
            _ => out.extend_from_slice(o),
        }
    }
    out[3] = bound;
    out
}

#[derive(Default, Clone)]
struct Reflection {
    uniform: u32,
    storage: u32,
    writable: u32,
    texture: u32,
    sampler: u32,
    compare: u32,
    image: u32,
    attributes: u32,
    outputs: u32,
    size: [u32; 16],
    kind: [u32; 32],
}

fn reflect(m: &naga::Module, info: &naga::valid::ModuleInfo) -> Result<Reflection, String> {
    let mut r = Reflection::default();
    let ep = info.get_entry_point(0);
    let mut layout = naga::proc::Layouter::default();
    layout.update(m.to_ctx()).map_err(|e| e.to_string())?;
    for (h, v) in m.global_variables.iter() {
        let Some(b) = &v.binding else { continue };
        if ep[h].is_empty() {
            continue;
        }
        let s = b.binding;
        match (&v.space, &m.types[v.ty].inner) {
            (naga::AddressSpace::Uniform, _) => {
                r.uniform |= 1 << s;
                r.size[s as usize] = layout[v.ty].size;
            }
            (naga::AddressSpace::Storage { access }, _) => {
                r.storage |= 1 << s;
                if access.contains(naga::StorageAccess::STORE) {
                    r.writable |= 1 << s;
                }
            }
            (_, naga::TypeInner::Sampler { comparison }) => {
                r.sampler |= 1 << (s - 32);
                if *comparison {
                    r.compare |= 1 << (s - 32);
                }
            }
            (_, naga::TypeInner::Image { dim, arrayed, class }) => {
                let d = match (dim, arrayed) {
                    (naga::ImageDimension::D1, _) => 0,
                    (naga::ImageDimension::D2, false) => 1,
                    (naga::ImageDimension::D2, true) => 2,
                    (naga::ImageDimension::Cube, false) => 3,
                    (naga::ImageDimension::Cube, true) => 4,
                    (naga::ImageDimension::D3, _) => 5,
                };
                match class {
                    naga::ImageClass::Sampled { kind, multi } => {
                        let k = match kind {
                            naga::ScalarKind::Uint => 2,
                            naga::ScalarKind::Sint => 3,
                            _ => 0,
                        };
                        r.texture |= 1 << s;
                        r.kind[s as usize] = d | k << 4 | (*multi as u32) << 8;
                    }
                    naga::ImageClass::Depth { multi } => {
                        r.texture |= 1 << s;
                        r.kind[s as usize] = d | 1 << 4 | (*multi as u32) << 8;
                    }
                    naga::ImageClass::Storage { format, access } => {
                        r.image |= 1 << s;
                        r.kind[s as usize] = d | access.bits() << 4 | (*format as u32) << 16;
                    }
                }
            }
            (s, t) => return Err(format!("binding {s:?} {t:?}")),
        }
    }
    let f = &m.entry_points[0].function;
    for a in &f.arguments {
        let mut one = |b: &Option<naga::Binding>| {
            if let Some(naga::Binding::Location { location, .. }) = b {
                r.attributes |= 1 << location;
            }
        };
        one(&a.binding);
        if let naga::TypeInner::Struct { members, .. } = &m.types[a.ty].inner {
            members.iter().for_each(|x| one(&x.binding));
        }
    }
    if let Some(a) = &f.result {
        let mut one = |b: &Option<naga::Binding>| match b {
            Some(naga::Binding::Location { location, .. }) => r.outputs |= 1 << location,
            Some(naga::Binding::BuiltIn(naga::BuiltIn::FragDepth)) => r.outputs |= 1 << 31,
            _ => {}
        };
        one(&a.binding);
        if let naga::TypeInner::Struct { members, .. } = &m.types[a.ty].inner {
            members.iter().for_each(|x| one(&x.binding));
        }
    }
    Ok(r)
}

fn gathers(m: &mut naga::Module) {
    let constants: BTreeMap<_, _> = m.constants.iter().map(|(h, c)| (h, m.global_expressions[c.init].clone())).collect();
    let functions: Vec<_> = m.functions.iter().map(|(h, _)| h).collect();
    for f in functions {
        gather_in(&mut m.functions[f].expressions, &constants);
    }
    gather_in(&mut m.entry_points[0].function.expressions, &constants);
}

fn gather_in(list: &mut naga::Arena<naga::Expression>, constants: &BTreeMap<naga::Handle<naga::Constant>, naga::Expression>) {
    let handles: Vec<_> = list.iter().map(|(h, _)| h).collect();
    for h in handles {
        let naga::Expression::ImageSample { level: naga::SampleLevel::Exact(l), .. } = list[h] else { continue };
        let value = match &list[l] {
            naga::Expression::Constant(c) => constants[c].clone(),
            x => x.clone(),
        };
        let naga::Expression::Literal(naga::Literal::F32(v)) = value else { continue };
        if v > GATHER || v < GATHER - 3.0 {
            continue;
        }
        if let naga::Expression::ImageSample { level, gather, .. } = &mut list[h] {
            *level = naga::SampleLevel::Zero;
            *gather = Some([naga::SwizzleComponent::X, naga::SwizzleComponent::Y, naga::SwizzleComponent::Z, naga::SwizzleComponent::W][(GATHER - v) as usize]);
        }
    }
}

fn convert(code: &[u8]) -> Result<(String, Reflection), String> {
    let words = split_samplers(&u32s(code));
    let options = spv::Options { adjust_coordinate_space: true, strict_capabilities: false, block_ctx_dump_prefix: None };
    let mut module = spv::Frontend::new(words.into_iter(), &options).parse().map_err(|e| format!("parse {e:?}"))?;
    gathers(&mut module);
    let info = Validator::new(ValidationFlags::all(), Capabilities::all())
        .validate(&module)
        .map_err(|e| {
            let mut s = format!("validate {e:?}");
            let mut src: Option<&dyn std::error::Error> = std::error::Error::source(&e);
            while let Some(x) = src {
                write!(s, " / {x}").unwrap();
                src = x.source();
            }
            s
        })?;
    let text = wgsl::write_string(&module, &info, wgsl::WriterFlags::empty()).map_err(|e| format!("write {e:?}"))?;
    let r = reflect(&module, &info)?;
    Ok((format!("diagnostic(off, derivative_uniformity);\n{text}"), r))
}

fn main() {
    let args: Vec<String> = std::env::args().collect();
    let b = fs::read(&args[1]).unwrap();
    let out = Path::new(&args[2]);
    let fixes = Path::new(&args[3]);
    let half = |i: usize| u16::from_le_bytes([b[i], b[i + 1]]) as usize;
    let word = |i: usize| u32::from_le_bytes(b[i..i + 4].try_into().unwrap());
    let (packs, names, count) = (half(6), half(8), half(10));
    let names_at = 16 + packs * 64;
    let entries = names_at + names * 68;
    let mut pack = b[..entries + count * 32].to_vec();
    let text = out.with_extension("wgsl");
    let _ = fs::remove_dir_all(&text);
    fs::create_dir_all(&text).unwrap();
    let mut done: BTreeMap<u32, (u32, u32)> = BTreeMap::new();
    let mut failed = 0;
    for i in 0..count {
        let e = entries + i * 32;
        let (at, size, defines) = (word(e + 16), word(e + 20), word(e + 24));
        if !done.contains_key(&at) {
            let n = names_at + half(e + 30) * 68;
            let name: String = b[n..].iter().take_while(|c| **c != 0).map(|c| *c as char).collect();
            let label = format!("{name}.{defines:08x}.{}.{}", b[e + 28] as char, b[e + 29]);
            let blob = &b[at as usize..(at + size) as usize];
            let (code, r) = match convert(&blob[24..]) {
                Ok(x) => x,
                Err(x) => {
                    println!("{label}: {x}");
                    failed += 1;
                    (String::new(), Reflection::default())
                }
            };
            let fix = fixes.join(format!("{label}.wgsl"));
            let code = fs::read_to_string(&fix).unwrap_or(code);
            fs::write(text.join(format!("{label}.wgsl")), &code).unwrap();
            while pack.len() % 16 != 0 {
                pack.push(0);
            }
            let start = pack.len();
            let mut put = |v: u32| pack.extend_from_slice(&v.to_le_bytes());
            put(r.uniform | r.storage);
            put(r.texture | r.image);
            put(word(at as usize + 8));
            for v in [r.uniform, r.storage, r.writable, r.texture, r.sampler, r.compare, r.image, r.attributes, r.outputs] {
                put(v);
            }
            r.size.iter().chain(r.kind.iter()).for_each(|v| put(*v));
            put(code.len() as u32);
            pack.extend_from_slice(code.as_bytes());
            pack.push(0);
            done.insert(at, (start as u32, (pack.len() - start) as u32));
        }
        let (start, len) = done[&at];
        pack[e + 16..e + 20].copy_from_slice(&start.to_le_bytes());
        pack[e + 20..e + 24].copy_from_slice(&len.to_le_bytes());
    }
    fs::write(out, &pack).unwrap();
    println!("{} shaders, {failed} failed, {} bytes", done.len(), pack.len());
}

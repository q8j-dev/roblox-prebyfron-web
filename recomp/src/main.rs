mod disco;
mod emit;
mod ana;
mod image;
mod stats;
mod trace;
mod vm;
use disco::*;
use image::*;
use rayon::prelude::*;
use std::collections::*;

fn hard_tables(im: &Image, d: &Disco) -> Vec<u32> {
    let mut o: Vec<u32> = (0x28B6B34u32..0x28C7200).step_by(4).map(|a| im.u32(a)).filter(|&v| d.in_code(v)).collect();
    let s = im.section(".rdata");
    let mut a = s.start;
    while a + 8 < s.end {
        let c = im.u32(a);
        a += 4;
        if c < s.start || c > s.end - 20 || im.u32(c) != 0 || !d.in_code(im.u32(a)) {
            continue;
        }
        let t = im.u32(c + 12);
        if t < BASE + 0x1000 || t > BASE + 0x5800000 || im.slice(t + 8)[..3] != *b".?A" {
            continue;
        }
        while a < s.end && d.in_code(im.u32(a)) {
            let v = im.u32(a);
            if v % 16 == 0 || matches!(im.u8(v - 1), 0xcc | 0xc3) {
                o.push(v);
            }
            a += 4;
        }
    }
    let mut used: Vec<u32> = markers("src", "f_").iter().filter_map(|x| u32::from_str_radix(x, 16).ok()).filter(|x| d.in_code(*x)).collect();
    used.extend(overrides("src").into_iter().filter(|x| d.in_code(*x)));
    used.sort();
    used.dedup();
    o.extend(used);
    o
}

pub fn discover(im: &Image, d: &mut Disco) {
    d.starts.clear();
    d.taken.clear();
    d.funcs.clear();
    d.catches.clear();
    let mut nt = 0;
    for (a, fi) in &d.finfo {
        for (_, u) in &fi.unwinds {
            if *u != 0 {
                d.starts.insert(*u);
                d.taken.insert(*u);
            }
        }
        for t in &fi.tries {
            nt += 1;
            for c in &t.3 {
                d.starts.insert(c.3);
                d.taken.insert(c.3);
                d.catches.insert(c.3, *a);
            }
        }
    }
    let c = d.data_candidates(im);
    println!("funcinfo {} tries {} catches {} data candidates {:?}", d.finfo.len(), nt, d.catches.len(), c);
    for a in [im.entry, 0x269d519, 0x2f2f450, 0x269d5a9].into_iter().chain(hard_tables(im, d).into_iter()) {
        d.starts.insert(a);
        d.taken.insert(a);
    }
    let mut dirty: Vec<u32> = d.starts.iter().cloned().collect();
    while !dirty.is_empty() {
        let res: Vec<Func> = dirty.par_iter().map(|&s| d.explore(im, s, &[])).collect();
        let mut newst = BTreeSet::new();
        for f in &res {
            for &c in &f.calls {
                if !d.starts.contains(&c) {
                    newst.insert(c);
                }
            }
            if !d.catches.contains_key(&f.start) {
                for &r in &f.refs {
                    d.taken.insert(r);
                    if !d.starts.contains(&r) {
                        newst.insert(r);
                    }
                }
            }
        }
        for f in res {
            d.funcs.insert(f.start, f);
        }
        d.starts.extend(newst.iter());
        dirty = newst.into_iter().collect();
    }
    let starts: Vec<u32> = d.starts.iter().cloned().collect();
    let res: Vec<Func> = starts.par_iter().map(|&s| d.explore(im, s, &[])).collect();
    for f in res {
        d.funcs.insert(f.start, f);
    }
}

pub fn learn(im: &Image, d: &mut Disco) -> bool {
    let mut rets: HashSet<u32> = HashSet::new();
    let mut rev: HashMap<u32, Vec<u32>> = HashMap::new();
    let mut w = vec![];
    let ours = overrides("src");
    for f in d.funcs.values() {
        if ours.contains(&f.start) || f.rets || !f.ijmp.is_empty() || !f.vm.is_empty() {
            rets.insert(f.start);
            w.push(f.start);
        }
        for t in &f.tails {
            rev.entry(*t).or_default().push(f.start);
        }
    }
    while let Some(x) = w.pop() {
        if let Some(v) = rev.get(&x) {
            for &y in v {
                if rets.insert(y) {
                    w.push(y);
                }
            }
        }
    }
    let nr: HashSet<u32> = d.funcs.keys().filter(|k| !rets.contains(k)).cloned().collect();
    let mut tabs = HashSet::new();
    let mut hard: HashSet<u32> = HashSet::new();
    let mut falls: HashSet<u32> = HashSet::new();
    for f in d.funcs.values() {
        for t in f.tables.values() {
            for (i, _) in &t.targets {
                for k in 0..4 {
                    tabs.insert(t.addr + 4 * i + k);
                }
            }
        }
        hard.extend(&f.calls);
        if !d.catches.contains_key(&f.start) {
            hard.extend(&f.refs);
        }
        falls.extend(&f.falls);
        falls.extend(f.cfalls.iter().filter(|x| x.1 != 1 && !nr.contains(&x.1) && (x.0 % 16 != 0 || rets.contains(&x.1))).map(|x| x.0));
    }
    for fi in d.finfo.values() {
        hard.extend(fi.unwinds.iter().map(|u| u.1));
        for t in &fi.tries {
            hard.extend(t.3.iter().map(|c| c.3));
        }
    }
    hard.extend(hard_tables(im, d));
    let mut rej: HashSet<u32> = falls.into_iter().filter(|x| !hard.contains(x)).collect();
    let mut interior = vec![0u64; im.mem.len() / 64 + 1];
    for f in d.funcs.values() {
        if !hard.contains(&f.start) && f.start % 16 != 0 {
            continue;
        }
        if tabs.contains(&f.start) {
            rej.insert(f.start);
            continue;
        }
        for b in &f.blocks {
            let mut dec = iced_x86::Decoder::with_ip(32, &im.slice(b.start)[..(b.end - b.start) as usize], b.start as u64, 0);
            while dec.can_decode() {
                let i = dec.decode();
                for x in 1..i.len() as u32 {
                    let r = (i.ip32() + x - BASE) as usize;
                    interior[r / 64] |= 1 << (r % 64);
                }
            }
        }
    }
    for &s in &d.starts {
        let r = (s - BASE) as usize;
        if s % 16 == 0 && (tabs.contains(&(s - 1)) || im.u8(s - 1) == 0xcc) {
            rej.remove(&s);
            continue;
        }
        if !hard.contains(&s) && interior[r / 64] >> (r % 64) & 1 != 0 {
            rej.insert(s);
        }
    }
    let grew = rej.iter().any(|x| !d.reject.contains(x)) || nr != d.noret || tabs != d.tabset;
    println!("noret {} tables bytes {} new rejects {}", nr.len(), tabs.len(), rej.len());
    d.reject.extend(rej);
    d.noret = nr;
    d.tabset = tabs;
    grew
}

fn main() {
    let a: Vec<String> = std::env::args().collect();
    let im = Image::load(&a[1]);
    if a.get(2).map(|x| x == "dis").unwrap_or(false) {
        for x in &a[3..] {
            stats::dis(&im, u32::from_str_radix(x.trim_start_matches("0x"), 16).unwrap());
        }
        return;
    }
    if a.get(2).map(|x| x == "trace").unwrap_or(false) {
        trace::run(&im, u32::from_str_radix(&a[3], 16).unwrap(), a[4].parse().unwrap(), a.len() > 5);
        return;
    }
    if a.get(2).map(|x| x == "vm").unwrap_or(false) {
        vm::run(&im, u32::from_str_radix(&a[3], 16).unwrap(), a[4].parse().unwrap());
        return;
    }
    if a.get(2).map(|x| x == "vmclass").unwrap_or(false) {
        stats::vmclass(&im, &a[3..].iter().map(|x| u32::from_str_radix(x.trim_start_matches("0x"), 16).unwrap()).collect::<Vec<_>>());
        return;
    }
    let t = im.section(".text");
    let fx = im.section(".fixed");
    let mut d = Disco {
        starts: BTreeSet::new(),
        taken: HashSet::new(),
        funcs: BTreeMap::new(),
        finfo: BTreeMap::new(),
        catches: HashMap::new(),
        conts: HashMap::new(),
        text: (t.start, t.end),
        fixed: (fx.start, fx.end),
        noret: HashSet::new(),
        tabset: HashSet::new(),
        reject: HashSet::new(),
        vmp: (im.section(".vmp0").start, im.section(".vmp1").end),
        mutc: Default::default(),
        jumps: jumps(),
    };
    d.find_funcinfo(&im);
    for _ in 0..8 {
        discover(&im, &mut d);
        if !learn(&im, &mut d) {
            break;
        }
    }
    let mut h2f: HashMap<u32, Vec<u32>> = HashMap::new();
    for f in d.funcs.values() {
        for r in &f.refs {
            h2f.entry(*r).or_default().push(f.start);
        }
    }
    let mut own = 0;
    let mut multi = 0;
    let mut fi_owner: HashMap<u32, Vec<u32>> = HashMap::new();
    for (&h, fs) in &h2f {
        let fi = handler_finfo(&im, &d, h);
        if fi != 0 {
            own += 1;
            if fs.len() > 1 {
                multi += 1;
            }
            fi_owner.entry(fi).or_default().extend(fs);
        }
    }
    println!("handlers with funcinfo {} shared {} finfo owned {}", own, multi, fi_owner.len());
    let starts: Vec<u32> = d.starts.iter().cloned().collect();
    let res: Vec<Func> = starts.par_iter().map(|&s| d.explore(&im, s, &[])).collect();
    let mut cov = vec![0u8; (d.text.1 - d.text.0) as usize];
    let (mut ni, mut nb, mut bad, mut vm, mut big) = (0u64, 0u64, 0, 0, vec![]);
    let mut fts = 0;
    for f in &res {
        ni += f.ninsn as u64;
        nb += f.blocks.len() as u64;
        bad += f.bad.len();
        vm += f.vm.len();
        big.push((f.ninsn, f.start));
        for t in f.tables.values() {
            if t.targets.is_empty() {
                fts += 1;
                println!("empty table {:x} {:x}", f.start, t.addr);
            }
        }
        for b in &f.blocks {
            if b.start < d.text.1 {
                for x in b.start..b.end.min(d.text.1) {
                    cov[(x - d.text.0) as usize] = 1;
                }
            }
        }
    }
    big.sort();
    let uniq = cov.iter().map(|&x| x as u64).sum::<u64>();
    println!("funcs {} insns {} blocks {} bad {} vm {} emptytables {} covered {} of {}", res.len(), ni, nb, bad, vm, fts, uniq, cov.len());
    for (n, s) in big.iter().rev().take(15) {
        println!("  big {:x} {}", s, n);
    }
    for f in res {
        d.funcs.insert(f.start, f);
    }
    let mut gaps = vec![];
    let mut i = 0usize;
    while i < cov.len() {
        if cov[i] == 0 {
            let s = i;
            while i < cov.len() && cov[i] == 0 {
                i += 1;
            }
            let g = &im.slice(d.text.0 + s as u32)[..i - s];
            if g.iter().any(|&b| b != 0xcc && b != 0x90) {
                gaps.push((i - s, d.text.0 + s as u32));
            }
        } else {
            i += 1;
        }
    }
    gaps.sort();
    println!("gaps {} bytes {}", gaps.len(), gaps.iter().map(|g| g.0).sum::<usize>());
    for g in gaps.iter().rev().take(20) {
        println!("  gap {:x} {}", g.1, g.0);
    }
    assign_conts(&im, &mut d, &fi_owner);
    let (cx, inf) = analyze(&im, &d);
    if a.get(2).map(|x| x == "gen").unwrap_or(false) {
        generate(&im, &d, &cx, &inf, &a[3], &a[4]);
    }
    if a.get(2).map(|x| x == "xrefs").unwrap_or(false) {
        stats::xrefs(&im, &d, &a[3]);
    }
    if a.get(2).map(|x| x == "stats").unwrap_or(false) {
        stats::histogram(&im, &d);
    }
}

pub const STD: &[u32] = &[0x269def7, 0x269ff50, 0x26a0570];

pub fn analyze<'a>(im: &'a Image, d: &'a Disco) -> (ana::Ctx<'a>, HashMap<u32, ana::Info>) {
    let mut cx = ana::Ctx { im, d, pops: HashMap::new(), prolog: HashSet::new(), epilog: HashSet::new(), std: STD.iter().cloned().collect() };
    ana::compute_pops(&mut cx);
    for f in d.funcs.values().filter(|f| f.ninsn < 45 && f.blocks.len() < 6) {
        let is: Vec<_> = f.blocks.iter().filter(|b| !f.bad.contains(&b.start)).flat_map(|b| ana::decode_block(im, b)).collect();
        let fsw = is.iter().any(|i| i.mnemonic() == iced_x86::Mnemonic::Mov && i.op0_kind() == iced_x86::OpKind::Memory && i.segment_prefix() == iced_x86::Register::FS && i.memory_displacement32() == 0);
        let fsp = is.iter().any(|i| i.mnemonic() == iced_x86::Mnemonic::Push && i.op0_kind() == iced_x86::OpKind::Memory && i.segment_prefix() == iced_x86::Register::FS);
        let ebpw = is.iter().any(|i| i.mnemonic() == iced_x86::Mnemonic::Lea && i.op0_register() == iced_x86::Register::EAX && i.memory_base() == iced_x86::Register::ESP) || is.iter().any(|i| i.mnemonic() == iced_x86::Mnemonic::Lea && i.op0_register() == iced_x86::Register::EBP && i.memory_base() == iced_x86::Register::ESP);
        let popecx = is.windows(2).any(|w| w[0].mnemonic() == iced_x86::Mnemonic::Push && w[0].op0_register() == iced_x86::Register::ECX && w[1].mnemonic() == iced_x86::Mnemonic::Ret);
        if fsw && fsp && ebpw && !is.iter().any(|i| i.is_call_near()) {
            cx.prolog.insert(f.start);
        } else if fsw && popecx {
            cx.epilog.insert(f.start);
        }
    }
    let more: Vec<u32> = d.funcs.values().filter(|f| f.ninsn < 8 && f.blocks.len() == 1 && f.tails.iter().any(|t| cx.epilog.contains(t))).map(|f| f.start).collect();
    cx.epilog.extend(more);
    println!("prolog {:x?} epilog {:x?}", cx.prolog, cx.epilog);
    for a in cx.prolog.iter().chain(cx.epilog.iter()).cloned().collect::<Vec<_>>() {
        cx.pops.insert(a, None);
    }
    let one = |cx: &ana::Ctx| -> HashMap<u32, ana::Info> { d.funcs.par_iter().map(|(a, f)| (*a, ana::local(cx, f))).collect() };
    let inf = one(&cx);
    let mut irr: Vec<u32> = inf.iter().filter(|(_, i)| i.irregular).map(|(a, _)| *a).collect();
    irr.sort();
    println!("irregular {}", irr.len());
    let mut callers: HashMap<u32, u32> = HashMap::new();
    for f in d.funcs.values() {
        for c in &f.calls {
            *callers.entry(*c).or_default() += 1;
        }
    }
    for a in &irr {
        let c = callers.get(a).cloned().unwrap_or(0);
        if c > 1 {
            println!("  irr {:x} callers {} pres {:x}", a, c, inf[a].preserved);
        }
    }
    for a in irr {
        cx.pops.insert(a, None);
    }
    let mut inf = one(&cx);
    ana::fixpoint(&cx, &mut inf);
    let np = inf.values().filter(|i| i.preserved != ana::SAVED).count();
    println!("functions not preserving callee-saved {}", np);
    let nt = inf.iter().filter(|(a, i)| d.taken.contains(a) && i.preserved != ana::SAVED).map(|(a, i)| (*a, i.preserved)).collect::<Vec<_>>();
    println!("  of those address-taken {} {:x?}", nt.len(), &nt[..nt.len().min(30)]);
    (cx, inf)
}

fn assign_conts(im: &Image, d: &mut Disco, owner: &HashMap<u32, Vec<u32>>) {
    let mut add: BTreeMap<u32, BTreeSet<u32>> = BTreeMap::new();
    let mut lost = 0;
    for (fia, fi) in &d.finfo {
        if fi.tries.is_empty() {
            continue;
        }
        let Some(ow) = owner.get(fia) else {
            lost += 1;
            continue;
        };
        for t in &fi.tries {
            let mut encl: Option<&(i32, i32, i32, Vec<(u32, u32, i32, u32)>)> = None;
            for o in &fi.tries {
                if t.0 > o.1 && t.1 <= o.2 && encl.map(|e| o.2 - o.1 < e.2 - e.1).unwrap_or(true) {
                    encl = Some(o);
                }
            }
            for h in t.3.iter().map(|c| c.3) {
                let Some(hf) = d.funcs.get(&h) else { continue };
                for c in &hf.refs {
                    if handler_finfo(im, d, *c) != 0 {
                        continue;
                    }
                    let cands: Vec<u32> = match encl {
                        Some(e) => e.3.iter().map(|x| x.3).collect(),
                        None => ow.clone(),
                    };
                    let inside = cands.iter().find(|x| d.funcs.get(x).map(|f| f.blocks.iter().any(|b| b.start <= *c && *c < b.end)).unwrap_or(false));
                    let near = cands.iter().filter(|x| **x <= *c).max();
                    if let Some(o) = inside.or(near).or(cands.first()) {
                        add.entry(*o).or_default().insert(*c);
                    }
                }
            }
        }
    }
    println!("functions with catch continuations {} finfo without owner {}", add.len(), lost);
    for (f, cs) in add {
        let v: Vec<u32> = cs.into_iter().collect();
        for c in &v {
            if !d.taken.contains(c) {
                d.starts.remove(c);
            }
        }
        d.conts.insert(f, v);
    }
    let fs: Vec<u32> = d.conts.keys().cloned().collect();
    for f in fs {
        let x = d.explore(im, f, &d.conts[&f]);
        d.funcs.insert(f, x);
    }
}

fn overrides(dir: &str) -> HashSet<u32> {
    let mut o = HashSet::new();
    for e in std::fs::read_dir(dir).unwrap() {
        let p = e.unwrap().path();
        if !matches!(p.extension().and_then(|x| x.to_str()), Some("c") | Some("cpp")) {
            continue;
        }
        let t = std::fs::read_to_string(p).unwrap();
        for part in t.split("HAND(").skip(1) {
            let h: String = part.chars().take_while(|c| c.is_ascii_hexdigit()).collect();
            if let Ok(v) = u32::from_str_radix(&h, 16) {
                o.insert(v);
            }
        }
    }
    o
}

fn markers(dir: &str, m: &str) -> HashSet<String> {
    let mut o = HashSet::new();
    for e in std::fs::read_dir(dir).unwrap() {
        let p = e.unwrap().path();
        if p.file_name().map_or(false, |x| x == "edits.txt") || matches!(p.extension().and_then(|x| x.to_str()), Some("c") | Some("cpp")) {
            for part in std::fs::read_to_string(p).unwrap().split(m).skip(1) {
                o.insert(part.chars().take_while(|c| c.is_ascii_alphanumeric() || *c == '_').collect());
            }
        }
    }
    o
}

pub fn jumps() -> HashMap<u32, u32> {
    let mut o = HashMap::new();
    let p = concat!(env!("CARGO_MANIFEST_DIR"), "/../src/edits.txt");
    for l in std::fs::read_to_string(p).unwrap().lines() {
        if let Some((r, c)) = l.split_once(' ') {
            if let Some(q) = c.trim().trim_end_matches(';').rsplit_once("goto L").filter(|q| !q.0.trim_end().ends_with(')') && !q.1.contains(|x: char| !x.is_ascii_hexdigit())) {
                let a = r.split('-').next().unwrap();
                o.insert(u32::from_str_radix(a, 16).unwrap(), u32::from_str_radix(q.1, 16).unwrap());
            }
        }
    }
    o
}

fn put(path: String, t: &str) -> bool {
    if std::fs::read_to_string(&path).map(|x| x == t).unwrap_or(false) {
        return false;
    }
    std::fs::write(path, t).unwrap();
    true
}

fn generate(im: &Image, d: &Disco, cx: &ana::Ctx, inf: &HashMap<u32, ana::Info>, out: &str, src: &str) {
    let ov = overrides(src);
    let mut subst: HashMap<String, (String, u32, u8)> = HashMap::new();
    for l in std::fs::read_to_string(format!("{}/subst.txt", src)).unwrap().lines() {
        let w: Vec<&str> = l.split_whitespace().collect();
        if w.len() >= 3 {
            subst.insert(w[0].into(), (w[1].into(), w[2].parse().unwrap(), w.get(3).map(|x| x.as_bytes()[0]).unwrap_or(b'r')));
        }
    }
    let have = markers(src, "IMP(");
    let mut edits: BTreeMap<u32, (u32, String)> = BTreeMap::new();
    for l in std::fs::read_to_string(format!("{}/edits.txt", src)).unwrap().lines() {
        if let Some((r, c)) = l.split_once(' ') {
            let (a, z) = r.split_once('-').unwrap_or((r, r));
            let h = |x: &str| u32::from_str_radix(x, 16).unwrap();
            edits.insert(h(a), (h(z), c.into()));
        }
    }
    let e = emit::Emitter { cx, infos: inf, subst: &subst, edits: &edits };
    let list: Vec<&Func> = d.funcs.values().filter(|f| !ov.contains(&f.start)).collect();
    let res: Vec<(u32, u32, emit::Out)> = list.par_iter().map(|f| (f.start, f.ninsn, emit::emit(&e, f))).collect();
    let mut unk: HashMap<iced_x86::Mnemonic, (u32, u32)> = HashMap::new();
    let mut imps: BTreeSet<String> = im.imports.values().cloned().collect();
    for r in &res {
        for (m, a) in &r.2.unk {
            unk.entry(*m).or_insert((0, *a)).0 += 1;
        }
        imps.extend(r.2.imps.iter().cloned());
    }
    println!("untranslated {:x?}", unk);
    let mut chunks: Vec<Vec<&(u32, u32, emit::Out)>> = vec![vec![]];
    let mut sz = 0;
    let mut pg = 0;
    for r in &res {
        let g = r.0 >> 15;
        if !chunks.last().unwrap().is_empty() && (g != pg || sz > 9000) {
            chunks.push(vec![]);
            sz = 0;
        }
        pg = g;
        sz += r.1;
        chunks.last_mut().unwrap().push(r);
    }
    std::fs::create_dir_all(out).unwrap();
    let names: Vec<String> = chunks.iter().map(|c| format!("t_{:07x}.c", c[0].0)).collect();
    let wrote: usize = chunks
        .par_iter()
        .zip(names.par_iter())
        .map(|(c, n)| {
            let mut t = String::from("#include \"web.h\"\n");
            let mut refs: BTreeSet<u32> = BTreeSet::new();
            let mut im: BTreeSet<&String> = BTreeSet::new();
            for r in c {
                refs.extend(&r.2.refs);
                im.extend(&r.2.imps);
            }
            for r in refs {
                t += &format!("u32 f_{:x}(u32,u32);\n", r);
            }
            for r in im {
                t += &format!("u32 imp_{}(u32,u32);\n", r);
            }
            for r in c {
                t += &r.2.text;
            }
            put(format!("{}/{}", out, n), &t) as usize
        })
        .sum();
    let keep: HashSet<&String> = names.iter().collect();
    for e in std::fs::read_dir(out).unwrap() {
        let p = e.unwrap().path();
        let n = p.file_name().unwrap().to_str().unwrap().to_string();
        if n.starts_with("t_") && !keep.contains(&n) {
            std::fs::remove_file(p).unwrap();
        }
    }
    let mut t = String::from("#include \"rt.h\"\n");
    let mut taken: Vec<u32> = d.taken.iter().filter(|x| d.funcs.contains_key(x)).cloned().collect();
    taken.sort();
    for a in &taken {
        t += &format!("u32 f_{:x}(u32,u32);\n", a);
    }
    t += "const FnEnt fn_table[]={\n";
    for a in &taken {
        t += &format!("{{0x{0:x},f_{0:x}}},\n", a);
    }
    t += &format!("}};\nconst u32 fn_count={};\n", taken.len());
    put(format!("{}/table.c", out), &t);
    let mut t = String::from("#include \"rt.h\"\nconst u32 eh_table[][2]={\n");
    let mut hs: Vec<(u32, u32)> = d.funcs.values().flat_map(|f| f.refs.iter().cloned()).collect::<BTreeSet<u32>>().into_iter().map(|h| (h, handler_finfo(im, d, h))).filter(|x| x.1 != 0).collect();
    hs.sort();
    for (h, f) in &hs {
        t += &format!("{{0x{:x},0x{:x}}},\n", h, f);
    }
    t += &format!("}};\nconst u32 eh_count={};\n", hs.len());
    put(format!("{}/eh_table.c", out), &t);
    let mut close = 0;
    for w in taken.windows(2) {
        if w[1] - w[0] < 4 {
            close += 1;
            println!("overlapping starts {:x} {:x}", w[0], w[1]);
        }
    }
    let mut t = String::from("#include \"rt.h\"\n");
    t += "#include \"web.h\"\n_Noreturn void rt_import(const char*);\n";
    for n in &imps {
        if let Some((f, c, k)) = subst.get(n) {
            let a: Vec<String> = (0..*c).map(|q| format!("M32(esp,{})", 4 + 4 * q)).collect();
            t += &format!("u32 imp_{}(u32 c,u32 d){{u32 esp=g_esp;{}{}({});g_esp=esp+{};return {};}}\n", n, if *k == b'v' { "" } else { "u32 r=" }, f, a.join(","), 4 + 4 * c, if *k == b'v' { "0" } else { "r" });
        } else if have.contains(n) {
            t += &format!("u32 imp_{}(u32,u32);\n", n);
        } else {
            t += &format!("u32 imp_{0}(u32 c,u32 d){{rt_import(\"{0}\");}}\n", n);
        }
    }
    t += "const ImpEnt imp_table[]={\n";
    for (a, n) in &im.imports {
        t += &format!("{{0x{:x},\"{}\",imp_{}}},\n", a, n, n);
    }
    t += &format!("}};\nconst u32 imp_count={};\n", im.imports.len());
    put(format!("{}/imports.c", out), &t);
    let l: Vec<String> = imps.iter().cloned().collect();
    put(format!("{}/imports.txt", out), &l.join("\n"));
    println!("functions {} files {} rewritten {} taken {} close {} overrides {}", res.len(), chunks.len(), wrote, taken.len(), close, ov.len());
}

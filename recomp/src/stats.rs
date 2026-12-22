use crate::disco::*;
use crate::image::*;
use iced_x86::*;
use std::collections::*;
pub fn histogram(im: &Image, d: &Disco) {
    let mut h: HashMap<Mnemonic, (u64, u32)> = HashMap::new();
    let mut seg = 0;
    let mut imp: HashMap<u32, (u32, HashSet<u32>)> = HashMap::new();
    for f in d.funcs.values() {
        for b in &f.blocks {
            let mut dec = Decoder::with_ip(32, &im.slice(b.start)[..(b.end - b.start) as usize], b.start as u64, 0);
            while dec.can_decode() {
                let i = dec.decode();
                let e = h.entry(i.mnemonic()).or_insert((0, i.ip32()));
                e.0 += 1;
                if i.segment_prefix() == Register::FS {
                    seg += 1;
                }
                for k in 0..i.op_count() {
                    if i.op_kind(k) == OpKind::Memory && i.memory_base() == Register::None && i.memory_index() == Register::None && im.imports.contains_key(&i.memory_displacement32()) {
                        let e = imp.entry(i.memory_displacement32()).or_default();
                        e.0 += 1;
                        e.1.insert(f.start);
                    }
                }
            }
        }
    }
    let mut v: Vec<_> = h.into_iter().collect();
    v.sort_by_key(|x| std::cmp::Reverse(x.1 .0));
    println!("mnemonics {} fs {}", v.len(), seg);
    for (m, (n, a)) in v {
        print!("{:?}:{}:{:x} ", m, n, a);
    }
    println!();
    let mut v: Vec<_> = imp.into_iter().collect();
    v.sort_by_key(|x| std::cmp::Reverse(x.1 .0));
    for (a, (n, fs)) in v {
        let mut l: Vec<u32> = fs.into_iter().collect();
        l.sort();
        print!("{}:{}:{}", im.imports[&a], n, l.len());
        if l.len() < 4 {
            print!("{:x?}", l);
        }
        print!(" ");
    }
    println!();
}

pub fn dis(im: &Image, a: u32) {
    let t = im.section(".text");
    let fx = im.section(".fixed");
    let d = Disco {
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
    };
    let f = d.explore(im, a, &[]);
    let mut fmt = NasmFormatter::new();
    for b in &f.blocks {
        println!("-- {:x}", b.start);
        for i in crate::ana::decode_block(im, b) {
            let mut s = String::new();
            fmt.format(&i, &mut s);
            let mut note = String::new();
            for o in 1..i.len() as u32 {
                if im.is_reloc(i.ip32() + o) && o + 4 <= i.len() as u32 {
                    let v = im.u32(i.ip32() + o);
                    if let Some(n) = im.imports.get(&v) {
                        note = format!(" ; {}", n);
                    } else if im.sec_of(v) == ".rdata" {
                        let c = im.cstr(v);
                        if c.len() > 2 && c.is_ascii() {
                            note = format!(" ; {:?}", &c[..c.len().min(100)]);
                        }
                    }
                }
            }
            println!("{:x} {}{}", i.ip32(), s, note);
        }
    }
}

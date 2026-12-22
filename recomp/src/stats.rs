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
        vmp: (im.section(".vmp0").start, im.section(".vmp1").end),
        mutc: Default::default(),
        jumps: crate::jumps(),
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

pub fn xrefs(im: &Image, d: &Disco, out: &str) {
    use std::io::Write;
    let mut v: Vec<(u32, u32, u32, char)> = vec![];
    for f in d.funcs.values() {
        for b in &f.blocks {
            for i in crate::ana::decode_block(im, b) {
                if i.is_call_near() || (i.is_jmp_short_or_near() && !f.blocks.iter().any(|b| b.start == i.near_branch32())) {
                    v.push((i.near_branch32(), f.start, i.ip32(), 'c'));
                    continue;
                }
                for o in 1..i.len() as u32 {
                    if o + 4 <= i.len() as u32 && im.is_reloc(i.ip32() + o) {
                        v.push((im.u32(i.ip32() + o), f.start, i.ip32(), 'r'));
                    }
                }
            }
        }
    }
    v.sort();
    let mut w = std::io::BufWriter::new(std::fs::File::create(out).unwrap());
    for (t, f, a, k) in v {
        writeln!(w, "{:08x} {:08x} {:08x} {}", t, f, a, k).unwrap();
    }
    let mut w = std::io::BufWriter::new(std::fs::File::create(format!("{}.funcs", out)).unwrap());
    for f in d.funcs.values() {
        writeln!(w, "{:08x} {}", f.start, f.ninsn).unwrap();
    }
}

pub fn vmclass(im: &Image, fs: &[u32]) {
    use iced_x86::*;
    for &f in fs {
        let mut seen = std::collections::BTreeSet::new();
        let mut work = vec![f];
        let (mut ijmp, mut bad, mut vcalls, mut calls, mut rets, mut vmins, mut n) = (vec![], vec![], vec![], vec![], vec![], 0, 0);
        while let Some(b) = work.pop() {
            let mut ip = b;
            loop {
                if !im.valid(ip) || !seen.insert(ip) {
                    break;
                }
                let i = Decoder::with_ip(32, im.slice(ip), ip as u64, 0).decode();
                if i.is_invalid() {
                    bad.push(ip);
                    break;
                }
                n += 1;
                if ip > 0x4354000 { vmins += 1; }
                let next = i.next_ip32();
                match i.flow_control() {
                    FlowControl::UnconditionalBranch => { work.push(i.near_branch32()); break; }
                    FlowControl::ConditionalBranch => work.push(i.near_branch32()),
                    FlowControl::Call => { let t = i.near_branch32(); if t > 0x4354000 { vcalls.push((ip, t)); break; } calls.push(t); }
                    FlowControl::IndirectBranch => { ijmp.push(ip); break; }
                    FlowControl::Return => { rets.push(ip); break; }
                    FlowControl::Exception | FlowControl::Interrupt => { break; }
                    _ => {}
                }
                ip = next;
            }
        }
        println!("{:x} insns {} in vmp {} calls {} ijmp {:x?} bad {:x?} vmcalls {:x?} rets {:x?}", f, n, vmins, calls.len(), ijmp, bad, vcalls, rets);
    }
}

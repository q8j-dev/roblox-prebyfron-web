use crate::image::*;
use iced_x86::*;
use std::collections::{BTreeMap, BTreeSet, HashMap, HashSet};

#[derive(Clone, Debug, Default)]
pub struct Block {
    pub start: u32,
    pub end: u32,
}

#[derive(Clone, Debug)]
pub struct JumpTable {
    pub addr: u32,
    pub targets: Vec<(u32, u32)>,
}

#[derive(Clone, Debug, Default)]
pub struct Func {
    pub start: u32,
    pub blocks: Vec<Block>,
    pub calls: Vec<u32>,
    pub tails: Vec<u32>,
    pub refs: Vec<u32>,
    pub tables: BTreeMap<u32, JumpTable>,
    pub vm: Vec<u32>,
    pub bad: Vec<u32>,
    pub stops: Vec<u32>,
    pub entries: Vec<u32>,
    pub handler: u32,
    pub ninsn: u32,
    pub rets: bool,
    pub falls: Vec<u32>,
    pub cfalls: Vec<(u32, u32)>,
    pub ijmp: Vec<u32>,
}

pub struct FuncInfo {
    pub addr: u32,
    pub unwinds: Vec<(i32, u32)>,
    pub tries: Vec<(i32, i32, i32, Vec<(u32, u32, i32, u32)>)>,
}

pub struct Disco {
    pub starts: BTreeSet<u32>,
    pub taken: HashSet<u32>,
    pub funcs: BTreeMap<u32, Func>,
    pub finfo: BTreeMap<u32, FuncInfo>,
    pub catches: HashMap<u32, u32>,
    pub conts: HashMap<u32, Vec<u32>>,
    pub text: (u32, u32),
    pub fixed: (u32, u32),
    pub noret: HashSet<u32>,
    pub tabset: HashSet<u32>,
    pub reject: HashSet<u32>,
    pub vmp: (u32, u32),
    pub jumps: HashMap<u32, u32>,
    pub mutc: std::sync::RwLock<HashMap<u32, bool>>,
}

impl Disco {
    pub fn in_code(&self, a: u32) -> bool {
        (a >= self.text.0 && a < self.text.1) || (a >= self.fixed.0 && a < self.fixed.1)
    }

    pub fn in_vmp(&self, a: u32) -> bool {
        a >= self.vmp.0 && a < self.vmp.1
    }

    pub fn mutated(&self, im: &Image, t: u32) -> bool {
        if !self.in_vmp(t) {
            return false;
        }
        if let Some(v) = self.mutc.read().unwrap().get(&t) {
            return *v;
        }
        let mut seen: HashSet<u32> = HashSet::new();
        let mut work = vec![t];
        let mut ok = true;
        'o: while let Some(b) = work.pop() {
            let mut ip = b;
            while self.in_vmp(ip) && seen.insert(ip) {
                let i = Decoder::with_ip(32, im.slice(ip), ip as u64, DecoderOptions::NONE).decode();
                if i.is_invalid() || never_runs(&i) {
                    ok = false;
                    break 'o;
                }
                match i.flow_control() {
                    FlowControl::UnconditionalBranch => {
                        work.push(i.near_branch32());
                        break;
                    }
                    FlowControl::ConditionalBranch => work.push(i.near_branch32()),
                    FlowControl::Call if self.in_vmp(i.near_branch32()) => {
                        ok = false;
                        break 'o;
                    }
                    FlowControl::IndirectBranch => {
                        ok = false;
                        break 'o;
                    }
                    FlowControl::Return => break,
                    _ => {}
                }
                ip = i.next_ip32();
            }
        }
        self.mutc.write().unwrap().insert(t, ok);
        ok
    }

    pub fn find_funcinfo(&mut self, im: &Image) {
        for sn in [".rdata", ".data", "_RDATA"] {
            let s = im.section(sn);
            let mut a = s.start;
            while a + 0x24 < s.end {
                let m = im.u32(a);
                if (0x19930520..=0x19930522).contains(&m) {
                    if let Some(fi) = self.parse_fi(im, a) {
                        self.finfo.insert(a, fi);
                    }
                }
                a += 4;
            }
        }
    }

    fn parse_fi(&self, im: &Image, a: u32) -> Option<FuncInfo> {
        let nst = im.u32(a + 4);
        let um = im.u32(a + 8);
        let nt = im.u32(a + 12);
        let tm = im.u32(a + 16);
        if nst > 5000 || nt > 1000 || (nst > 0 && !im.valid(um)) || (nt > 0 && !im.valid(tm)) {
            return None;
        }
        let mut fi = FuncInfo { addr: a, unwinds: vec![], tries: vec![] };
        for i in 0..nst {
            let to = im.u32(um + 8 * i) as i32;
            let act = im.u32(um + 8 * i + 4);
            if act != 0 && !self.in_code(act) {
                return None;
            }
            fi.unwinds.push((to, act));
        }
        for i in 0..nt {
            let p = tm + 20 * i;
            let nc = im.u32(p + 12);
            let ha = im.u32(p + 16);
            if nc > 100 || !im.valid(ha) {
                return None;
            }
            let mut v = vec![];
            for c in 0..nc {
                let q = ha + 16 * c;
                let h = im.u32(q + 12);
                if !self.in_code(h) {
                    return None;
                }
                v.push((im.u32(q), im.u32(q + 4), im.u32(q + 8) as i32, h));
            }
            fi.tries.push((im.u32(p) as i32, im.u32(p + 4) as i32, im.u32(p + 8) as i32, v));
        }
        Some(fi)
    }

    pub fn data_candidates(&mut self, im: &Image) -> (usize, usize) {
        let mut n = 0;
        let mut rej = 0;
        for sn in [".rdata", ".data", ".rodata", "_RDATA"] {
            let s = im.section(sn);
            let mut a = s.start;
            while a + 4 <= s.end {
                let v = im.u32(a);
                if self.in_code(v) {
                    if !self.reject.contains(&v) && plausible(im, v, self.text.0, a, self.text) {
                        self.starts.insert(v);
                        self.taken.insert(v);
                        n += 1;
                    } else {
                        rej += 1;
                    }
                }
                a += 4;
            }
        }
        (n, rej)
    }

    pub fn explore(&self, im: &Image, f: u32, entries: &[u32]) -> Func {
        let mut out = Func { start: f, entries: entries.to_vec(), ..Default::default() };
        let mut seen: HashMap<u32, u32> = HashMap::new();
        let mut leaders: BTreeSet<u32> = BTreeSet::new();
        let mut work = vec![f];
        leaders.insert(f);
        for &e in entries {
            work.push(e);
            leaders.insert(e);
        }
        let mut ends: HashSet<u32> = HashSet::new();
        let mut insn = Instruction::default();
        while let Some(b) = work.pop() {
            if seen.contains_key(&b) {
                continue;
            }
            let mut dec = Decoder::with_ip(32, im.slice(b), b as u64, DecoderOptions::NONE);
            let mut prevcall = true;
            let mut callee = 1u32;
            loop {
                let ip = dec.ip() as u32;
                if seen.contains_key(&ip) {
                    leaders.insert(ip);
                    break;
                }
                if ip != f && !entries.contains(&ip) && self.starts.contains(&ip) {
                    out.tails.push(ip);
                    if !prevcall {
                        out.falls.push(ip);
                    } else {
                        out.cfalls.push((ip, callee));
                    }
                    ends.insert(ip);
                    break;
                }
                if !self.in_code(ip) && !self.in_vmp(ip) {
                    ends.insert(ip);
                    break;
                }
                if self.tabset.contains(&ip) {
                    out.bad.push(ip);
                    seen.insert(ip, ip + 1);
                    ends.insert(ip + 1);
                    break;
                }
                dec.decode_out(&mut insn);
                if insn.is_invalid() || never_runs(&insn) {
                    out.bad.push(ip);
                    seen.insert(ip, ip + 1);
                    ends.insert(ip + 1);
                    break;
                }
                let next = insn.next_ip32();
                seen.insert(ip, next);
                out.ninsn += 1;
                prevcall = matches!(insn.flow_control(), FlowControl::Call | FlowControl::IndirectCall);
                callee = if insn.is_call_near() { insn.near_branch32() } else { 0 };
                for off in 1..insn.len() as u32 {
                    if insn.len() >= 5 && off + 4 <= insn.len() as u32 && im.is_reloc(ip + off) {
                        let v = im.u32(ip + off);
                        if self.in_code(v) && off + 4 == insn.len() as u32 && has_imm32(&insn) {
                            out.refs.push(v);
                        }
                    }
                }
                if self.in_vmp(ip) && has_imm32(&insn) {
                    let v = im.u32(next - 4);
                    if v % 16 == 0 && v >= self.text.0 && v < self.text.1 && plausible(im, v, 0, v, (0, 0)) {
                        out.refs.push(v);
                    }
                }
                let mut go = |t: u32, out: &mut Func, work: &mut Vec<u32>, leaders: &mut BTreeSet<u32>| {
                    if t != f && !entries.contains(&t) && self.starts.contains(&t) {
                        out.tails.push(t);
                    } else if self.in_code(t) || self.mutated(im, t) {
                        leaders.insert(t);
                        work.push(t);
                    } else {
                        out.vm.push(t);
                    }
                };
                if let Some(&t) = self.jumps.get(&ip) {
                    go(t, &mut out, &mut work, &mut leaders);
                    ends.insert(next);
                    break;
                }
                match insn.flow_control() {
                    FlowControl::Next => {}
                    FlowControl::UnconditionalBranch => {
                        go(insn.near_branch32(), &mut out, &mut work, &mut leaders);
                        ends.insert(next);
                        break;
                    }
                    FlowControl::ConditionalBranch => {
                        go(insn.near_branch32(), &mut out, &mut work, &mut leaders);
                        leaders.insert(next);
                    }
                    FlowControl::Call => {
                        let mut nr = false;
                        if insn.is_call_near() {
                            let t = insn.near_branch32();
                            nr = self.noret.contains(&t);
                            if t != next {
                                if self.in_code(t) {
                                    out.calls.push(t);
                                } else {
                                    out.vm.push(t);
                                }
                            }
                        }
                        if nr || im.u8(next) == 0xcc {
                            out.stops.push(ip);
                            ends.insert(next);
                            break;
                        }
                    }
                    FlowControl::IndirectCall => {
                        if im.u8(next) == 0xcc {
                            out.stops.push(ip);
                            ends.insert(next);
                            break;
                        }
                    }
                    FlowControl::IndirectBranch => {
                        if insn.op0_kind() == OpKind::Memory
                            && insn.memory_index() != Register::None
                            && self.in_code(insn.memory_displacement32())
                        {
                            let t = insn.memory_displacement32();
                            let mut jt = JumpTable { addr: t, targets: vec![] };
                            let mut i = 0;
                            while i < 8 && !im.is_reloc(t + 4 * i) {
                                i += 1;
                            }
                            while im.is_reloc(t + 4 * i) && i < 4096 {
                                let v = im.u32(t + 4 * i);
                                if !self.in_code(v) {
                                    break;
                                }
                                jt.targets.push((i, v));
                                i += 1;
                            }
                            for (_, v) in &jt.targets {
                                go(*v, &mut out, &mut work, &mut leaders);
                            }
                            out.tables.insert(ip, jt);
                        } else {
                            out.ijmp.push(ip);
                        }
                        ends.insert(next);
                        break;
                    }
                    FlowControl::Return | FlowControl::Interrupt if insn.mnemonic() != Mnemonic::Int => {
                        out.rets |= insn.flow_control() == FlowControl::Return;
                        ends.insert(next);
                        break;
                    }
                    FlowControl::Exception => {
                        ends.insert(next);
                        break;
                    }
                    _ => {}
                }
            }
        }
        let mut keys: Vec<(u32, u32)> = seen.into_iter().collect();
        keys.sort();
        let mut cur: Option<Block> = None;
        for (a, n) in keys {
            match cur.as_mut() {
                Some(b) if b.end == a && !leaders.contains(&a) && !ends.contains(&a) => b.end = n,
                _ => {
                    if let Some(b) = cur.take() {
                        out.blocks.push(b);
                    }
                    cur = Some(Block { start: a, end: n });
                }
            }
        }
        if let Some(b) = cur {
            out.blocks.push(b);
        }
        out.calls.sort();
        out.calls.dedup();
        out.tails.sort();
        out.tails.dedup();
        out
    }
}

pub fn has_imm32(i: &Instruction) -> bool {
    (0..i.op_count()).any(|k| matches!(i.op_kind(k), OpKind::Immediate32 | OpKind::Immediate32to64))
}

pub fn plausible(im: &Image, v: u32, lo: u32, at: u32, text: (u32, u32)) -> bool {
    if v == lo {
        return true;
    }
    let p = im.u8(v - 1);
    let ok = (v % 16 == 0 && (v & 0xff00 != 0 || (im.u8(v) == 0x55 && im.u8(v + 1) == 0x8b && im.u8(v + 2) == 0xec) || [at - 4, at + 4].iter().any(|&q| { let w = im.u32(q); w >= text.0 && w < text.1 && w & 0xff00 != 0 && (w % 16 == 0 || im.u8(w - 1) == 0xcc) })))
        || p == 0xcc
        || p == 0xc3
        || p == 0x90
        || (im.u8(v - 3) == 0xc2 && p == 0)
        || matches!(im.u8(v - 5), 0xe9 | 0xe8)
        || im.u8(v - 2) == 0xeb;
    if !ok {
        return false;
    }
    if im.u8(v) == 0xcc || (im.u8(v) == 0 && im.u8(v + 1) == 0) {
        return false;
    }
    let mut dec = Decoder::with_ip(32, im.slice(v), v as u64, DecoderOptions::NONE);
    let mut bytes = 0;
    for _ in 0..12 {
        let i = dec.decode();
        if i.is_invalid() || i.is_privileged() || matches!(i.code().op_code().encoding(), EncodingKind::EVEX | EncodingKind::XOP) {
            return false;
        }
        for o in 0..i.len() as u32 {
            if im.is_reloc(v + bytes + o) && o == 0 {
                return false;
            }
        }
        bytes += i.len() as u32;
        if matches!(i.flow_control(), FlowControl::Return | FlowControl::UnconditionalBranch | FlowControl::IndirectBranch | FlowControl::Interrupt) {
            break;
        }
    }
    true
}

pub fn handler_finfo(im: &Image, d: &Disco, h: u32) -> u32 {
    let mut dec = Decoder::with_ip(32, im.slice(h), h as u64, DecoderOptions::NONE);
    for _ in 0..24 {
        let i = dec.decode();
        if i.is_invalid() {
            return 0;
        }
        if i.mnemonic() == Mnemonic::Mov && i.op0_register() == Register::EAX && i.op1_kind() == OpKind::Immediate32 {
            let v = i.immediate32();
            if d.finfo.contains_key(&v) {
                return v;
            }
        }
        if i.flow_control() == FlowControl::UnconditionalBranch || i.flow_control() == FlowControl::Return {
            break;
        }
    }
    0
}

pub fn never_runs(i: &Instruction) -> bool {
    use Mnemonic::*;
    if !matches!(i.code().op_code().encoding(), EncodingKind::Legacy | EncodingKind::D3NOW) {
        return !matches!(i.mnemonic(), Rorx | Andn);
    }
    i.is_privileged() || matches!(i.mnemonic(), In | Out | Insb | Insd | Insw | Outsb | Outsd | Outsw | Aaa | Aas | Aam | Aad | Daa | Das | Into | Bound | Arpl | Les | Lds | Lar | Lsl | Sldt | Iretd | Iret | Retf | Hlt | Cli | Sti | Int1 | Salc | Xlatb | Enter | Loop | Loope | Loopne | Fbstp | Fbld | Fxsave | Fxrstor | Frstor | Fnsave | Rdrand | Xgetbv | Sha256rnds2 | Sha256msg1 | Sha256msg2 | Sha1rnds4 | Sha1nexte | Sha1msg1 | Sha1msg2 | Aesenc | Aesenclast | Aesdec | Aesdeclast | Aesimc | Aeskeygenassist | Pclmulqdq)
}

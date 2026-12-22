use crate::disco::*;
use crate::image::*;
use iced_x86::*;
use rayon::prelude::*;
use std::collections::*;

pub const EAX: u32 = 1;
pub const ECX: u32 = 2;
pub const EDX: u32 = 4;
pub const EBX: u32 = 8;
pub const ESP: u32 = 16;
pub const EBP: u32 = 32;
pub const ESI: u32 = 64;
pub const EDI: u32 = 128;
pub const XMM: u32 = 0xff00;
pub const SAVED: u32 = EBX | EBP | ESI | EDI;

#[derive(Clone, Copy, Debug, PartialEq)]
pub enum Ev {
    Seg { u: u32, d: u32 },
    Call(u32),
    ICall,
    Import,
    Ret,
    Tail(u32),
    ITail,
    Stop,
}

#[derive(Clone, Default, Debug)]
pub struct BlockEv {
    pub ev: Vec<Ev>,
    pub succ: Vec<u32>,
}

#[derive(Clone, Default, Debug)]
pub struct Info {
    pub ev: Vec<BlockEv>,
    pub preserved: u32,
    pub pops: Option<i32>,
    pub irregular: bool,
    pub inn: u32,
    pub modr: u32,
    pub out: u32,
    pub defs: u32,
    pub soft: Vec<u32>,
}

pub fn regbit(r: Register) -> u32 {
    let f = r.full_register32();
    if f.is_gpr32() {
        1 << (f as u32 - Register::EAX as u32)
    } else if r.is_xmm() && (r as u32 - Register::XMM0 as u32) < 8 {
        0x100 << (r as u32 - Register::XMM0 as u32)
    } else {
        0
    }
}

pub fn ext(m: u32) -> u32 {
    m | (m & 15) << 16 | (m & 15) << 20 | (m & 0xf0) << 20
}

pub fn canon(m: u32) -> u32 {
    (m & 0xffff) | (m >> 16 & 15) | (m >> 20 & 15) | (m >> 20 & 0xf0)
}

pub fn partbits(r: Register) -> u32 {
    let c = regbit(r);
    if c == 0 || r.is_xmm() || r.is_gpr32() {
        return ext(c);
    }
    if r.is_gpr16() {
        return ext(c) & !c;
    }
    match r {
        Register::AL | Register::CL | Register::DL | Register::BL => c << 16,
        _ => c << 20,
    }
}

pub fn merge_only(m: Mnemonic) -> bool {
    use Mnemonic::*;
    matches!(m, Cvtsi2ss | Cvtsi2sd | Cvtss2sd | Cvtsd2ss | Sqrtss | Sqrtsd | Rcpss | Rsqrtss | Roundss | Roundsd)
}

pub fn use_def(fac: &mut InstructionInfoFactory, i: &Instruction) -> (u32, u32) {
    let mut u = 0;
    let mut d = 0;
    if i.op_count() == 2 && i.op0_kind() == OpKind::Register && i.op0_register().is_gpr32() && matches!(i.op1_kind(), OpKind::Immediate32 | OpKind::Immediate8to32) {
        if (i.mnemonic() == Mnemonic::Or && i.immediate(1) as u32 == u32::MAX) || (i.mnemonic() == Mnemonic::And && i.immediate(1) as u32 == 0) {
            return (0, ext(regbit(i.op0_register())));
        }
    }
    if i.mnemonic() == Mnemonic::Mov && i.op0_kind() == OpKind::Register && i.op1_kind() == OpKind::Register && i.op0_register() == i.op1_register() {
        return (0, 0);
    }
    let mo = merge_only(i.mnemonic());
    let zero = matches!(i.mnemonic(), Mnemonic::Sbb | Mnemonic::Xor | Mnemonic::Sub) && i.op0_kind() == OpKind::Register && i.op1_kind() == OpKind::Register && i.op0_register() == i.op1_register();
    let info = fac.info(i);
    for r in info.used_registers() {
        let b = partbits(r.register());
        if b == 0 {
            continue;
        }
        if zero {
            d |= b;
            continue;
        }
        match r.access() {
            OpAccess::Read | OpAccess::CondRead => u |= b,
            OpAccess::Write => d |= b,
            OpAccess::ReadWrite => {
                if !(mo && i.op0_register() == r.register() && !(i.op1_kind() == OpKind::Register && i.op1_register() == r.register())) {
                    u |= b;
                }
                d |= b;
            }
            OpAccess::ReadCondWrite | OpAccess::CondWrite => u |= b,
            _ => {}
        }
    }
    (u, d)
}

pub fn partial_def(fac: &mut InstructionInfoFactory, i: &Instruction) -> u32 {
    let mut d = 0;
    for r in fac.info(i).used_registers() {
        if matches!(r.access(), OpAccess::Write | OpAccess::ReadWrite | OpAccess::CondWrite | OpAccess::ReadCondWrite) {
            d |= regbit(r.register());
        }
    }
    d
}

#[derive(Clone, Copy, PartialEq, Debug)]
enum V {
    Init,
    Sp(i32),
    Other,
}

#[derive(Clone, PartialEq, Debug)]
struct St {
    sp: Option<i32>,
    r: [V; 8],
    saved: [Option<Option<i32>>; 8],
}

fn meet(a: &St, b: &St) -> St {
    let mut o = a.clone();
    if a.sp != b.sp {
        o.sp = None;
    }
    for i in 0..8 {
        if a.r[i] != b.r[i] {
            o.r[i] = V::Other;
        }
        if a.saved[i] != b.saved[i] {
            o.saved[i] = match (a.saved[i], b.saved[i]) {
                (Some(_), Some(_)) => Some(None),
                _ => None,
            };
        }
    }
    o
}

pub fn decode_block(im: &Image, b: &Block) -> Vec<Instruction> {
    let mut v = vec![];
    let mut dec = Decoder::with_ip(32, &im.slice(b.start)[..(b.end - b.start) as usize], b.start as u64, 0);
    while dec.can_decode() {
        let i = dec.decode();
        if i.mnemonic() == Mnemonic::Mov && i.op0_kind() == OpKind::Register && i.op1_kind() == OpKind::Register && i.op0_register() == i.op1_register() {
            let mut n = Instruction::with(Code::Nopd);
            n.set_ip32(i.ip32());
            n.set_len(i.len());
            n.set_next_ip32(i.next_ip32());
            v.push(n);
            continue;
        }
        if i.is_call_near() && i.near_branch32() == 0x269dc90 {
            if let Some(l) = v.last().filter(|l: &&Instruction| l.code() == Code::Mov_r32_imm32 && l.op0_register() == Register::EAX) {
                let mut n = Instruction::with2(Code::Sub_rm32_imm32, Register::ESP, l.immediate32()).unwrap();
                n.set_ip32(i.ip32());
                n.set_len(i.len());
                n.set_next_ip32(i.next_ip32());
                v.push(n);
                continue;
            }
        }
        v.push(i);
    }
    v
}

pub fn succs(f: &Func, idx: &HashMap<u32, usize>, bi: usize, last: &Instruction) -> Vec<usize> {
    let mut o = vec![];
    let b = &f.blocks[bi];
    let mut add = |a: u32| {
        if let Some(&x) = idx.get(&a) {
            if !o.contains(&x) {
                o.push(x)
            }
        }
    };
    if f.bad.contains(&b.start) || f.stops.contains(&last.ip32()) {
        return o;
    }
    match last.flow_control() {
        FlowControl::UnconditionalBranch => add(last.near_branch32()),
        FlowControl::ConditionalBranch => {
            add(last.near_branch32());
            add(b.end);
        }
        FlowControl::IndirectBranch => {
            if let Some(t) = f.tables.get(&last.ip32()) {
                for (_, v) in &t.targets {
                    add(*v);
                }
            }
        }
        FlowControl::Return | FlowControl::Exception => {}
        FlowControl::Interrupt if last.mnemonic() != Mnemonic::Int => {}
        _ => add(b.end),
    }
    o
}

pub struct Ctx<'a> {
    pub im: &'a Image,
    pub d: &'a Disco,
    pub pops: HashMap<u32, Option<i32>>,
    pub prolog: HashSet<u32>,
    pub epilog: HashSet<u32>,
    pub std: HashSet<u32>,
}

fn is_import_slot(im: &Image, i: &Instruction) -> bool {
    i.op0_kind() == OpKind::Memory && i.memory_base() == Register::None && i.memory_index() == Register::None && im.imports.contains_key(&i.memory_displacement32())
}

pub fn ret_pops(cx: &Ctx, f: &Func) -> (Vec<i32>, Vec<u32>, bool) {
    let mut v = vec![];
    let mut other = false;
    for b in &f.blocks {
        if f.bad.contains(&b.start) {
            continue;
        }
        let is = decode_block(cx.im, b);
        let l = is.last().unwrap();
        if l.flow_control() == FlowControl::Return {
            if l.mnemonic() != Mnemonic::Ret {
                other = true;
                continue;
            }
            v.push(if l.op_count() == 1 { l.immediate16() as i32 } else { 0 });
        }
    }
    v.sort();
    v.dedup();
    (v, f.tails.clone(), other || !f.ijmp.is_empty() || !f.vm.is_empty())
}

pub fn local(cx: &Ctx, f: &Func) -> Info {
    let im = cx.im;
    let mut fac = InstructionInfoFactory::new();
    let n = f.blocks.len();
    let idx: HashMap<u32, usize> = f.blocks.iter().enumerate().map(|(i, b)| (b.start, i)).collect();
    let code: Vec<Vec<Instruction>> = f.blocks.iter().map(|b| if f.bad.contains(&b.start) { vec![] } else { decode_block(im, b) }).collect();
    let mut info = Info::default();
    let mut st: Vec<Option<St>> = vec![None; n];
    let init = St { sp: Some(0), r: [V::Init; 8], saved: [None; 8] };
    let mut work = vec![];
    if let Some(&x) = idx.get(&f.start) {
        st[x] = Some(init);
        work.push(x);
    }
    for e in &f.entries {
        let i = idx[e];
        let mut s = St { sp: None, r: [V::Other; 8], saved: [Some(None); 8] };
        s.saved[4] = None;
        st[i] = Some(s);
        work.push(i);
    }
    let mut save_sites: HashMap<u32, usize> = HashMap::new();
    let mut restored: HashSet<usize> = HashSet::new();
    let mut badret = 0u32;
    let mut irregular = false;
    let mut iters = 0;
    while let Some(bi) = work.pop() {
        iters += 1;
        if iters > n * 40 + 200 {
            break;
        }
        let mut s = st[bi].clone().unwrap();
        for i in &code[bi] {
            step(cx, i, &mut s, &mut save_sites, &mut restored, &mut fac);
            if i.flow_control() == FlowControl::Return {
                for r in [3usize, 5, 6, 7] {
                    if s.r[r] != V::Init {
                        badret |= 1 << r;
                    }
                }
                if let Some(x) = s.sp {
                    if x != 0 {
                        irregular = true;
                    }
                }
            }
        }
        if let Some(l) = code[bi].last() {
            let mut sc = succs(f, &idx, bi, l);
            if (l.is_jmp_short_or_near() && !idx.contains_key(&l.near_branch32())) || (l.flow_control() == FlowControl::IndirectBranch && !f.tables.contains_key(&l.ip32())) || (l.flow_control() != FlowControl::UnconditionalBranch && sc.is_empty() && f.tails.contains(&f.blocks[bi].end)) {
                for r in [3usize, 5, 6, 7] {
                    if s.r[r] != V::Init {
                        badret |= 1 << r;
                    }
                }
            }
            for x in sc.drain(..) {
                let ns = match &st[x] {
                    None => s.clone(),
                    Some(o) => meet(o, &s),
                };
                if st[x].as_ref() != Some(&ns) {
                    st[x] = Some(ns);
                    if !work.contains(&x) {
                        work.push(x);
                    }
                }
            }
        }
    }
    info.irregular = irregular;
    info.preserved = SAVED & !badret;
    info.soft = save_sites.iter().filter(|(_, r)| (restored.contains(r) || cx.d.noret.contains(&f.start)) && info.preserved >> **r & 1 != 0).map(|(a, _)| *a).collect();
    info.soft.sort();
    for bi in 0..n {
        let mut be = BlockEv::default();
        let (mut u, mut d) = (0u32, 0u32);
        macro_rules! flush {
            () => {
                if u != 0 || d != 0 {
                    be.ev.push(Ev::Seg { u, d });
                    #[allow(unused_assignments)]
                    {
                        u = 0;
                        d = 0;
                    }
                }
            };
        }
        for i in &code[bi] {
            info.defs |= partial_def(&mut fac, i);
            let (mut iu, id) = use_def(&mut fac, i);
            if info.soft.binary_search(&i.ip32()).is_ok() {
                iu &= ext(ESP);
            }
            u |= iu & !d;
            d |= id;
            match i.flow_control() {
                FlowControl::Call => {
                    let t = i.near_branch32();
                    if i.is_call_near() && t != i.next_ip32() {
                        flush!();
                        be.ev.push(Ev::Call(t));
                    }
                }
                FlowControl::IndirectCall => {
                    flush!();
                    be.ev.push(if is_import_slot(im, i) { Ev::Import } else { Ev::ICall });
                }
                FlowControl::Return => {
                    flush!();
                    be.ev.push(Ev::Ret);
                }
                FlowControl::IndirectBranch if !f.tables.contains_key(&i.ip32()) => {
                    flush!();
                    be.ev.push(Ev::ITail);
                }
                FlowControl::ConditionalBranch => {
                    if !idx.contains_key(&i.near_branch32()) {
                        flush!();
                        be.ev.push(Ev::Tail(i.near_branch32()));
                    }
                }
                FlowControl::UnconditionalBranch => {
                    if !idx.contains_key(&i.near_branch32()) {
                        flush!();
                        be.ev.push(Ev::Tail(i.near_branch32()));
                    }
                }
                _ => {}
            }
        }
        flush!();
        if let Some(l) = code[bi].last() {
            be.succ = succs(f, &idx, bi, l).into_iter().map(|x| x as u32).collect();
            let e = f.blocks[bi].end;
            let ft = !matches!(l.flow_control(), FlowControl::UnconditionalBranch | FlowControl::Return | FlowControl::IndirectBranch | FlowControl::Exception) && !(l.flow_control() == FlowControl::Interrupt && l.mnemonic() != Mnemonic::Int);
            if ft && !idx.contains_key(&e) {
                be.ev.push(if f.tails.contains(&e) { Ev::Tail(e) } else { Ev::Stop });
            }
        } else {
            be.ev.push(Ev::Stop);
        }
        info.ev.push(be);
    }
    info.pops = cx.pops.get(&f.start).cloned().flatten();
    if irregular {
        info.pops = None;
    }
    info
}

fn step(cx: &Ctx, i: &Instruction, s: &mut St, sites: &mut HashMap<u32, usize>, restored: &mut HashSet<usize>, fac: &mut InstructionInfoFactory) {
    use Mnemonic::*;
    let g = |r: Register| (r as u32).wrapping_sub(Register::EAX as u32) as usize;
    let slot = |i: &Instruction, s: &St| -> Option<i32> {
        if i.memory_index() != Register::None || i.segment_prefix() != Register::None {
            return None;
        }
        let d = i.memory_displacement32() as i32;
        match i.memory_base() {
            Register::ESP => s.sp.map(|x| x + d),
            r if r.is_gpr32() => match s.r[g(r)] {
                V::Sp(x) => Some(x + d),
                _ => None,
            },
            _ => None,
        }
    };
    let m = i.mnemonic();
    match m {
        Push => {
            if let Some(x) = s.sp.as_mut() {
                *x -= if i.op0_kind() == OpKind::Register && i.op0_register().is_gpr16() { 2 } else { 4 };
            }
            if i.op0_kind() == OpKind::Register && i.op0_register().is_gpr32() {
                let r = g(i.op0_register());
                if matches!(r, 3 | 5 | 6 | 7) && s.r[r] == V::Init && s.saved[r].is_none() {
                    s.saved[r] = Some(s.sp);
                    sites.insert(i.ip32(), r);
                    return;
                }
            }
            kill(s, s.sp);
        }
        Pop => {
            if i.op0_kind() == OpKind::Register && i.op0_register().is_gpr32() {
                let r = g(i.op0_register());
                let mut v = V::Other;
                if let Some(sl) = s.saved[r] {
                    if sl == s.sp || sl.is_none() || s.sp.is_none() {
                        v = V::Init;
                        restored.insert(r);
                    }
                }
                s.r[r] = v;
            }
            if let Some(x) = s.sp.as_mut() {
                *x += 4;
            }
        }
        Leave => {
            s.sp = match s.r[5] {
                V::Sp(x) => Some(x + 4),
                _ => None,
            };
            if s.saved[5].is_some() {
                s.r[5] = V::Init;
                restored.insert(5);
            } else {
                s.r[5] = V::Other;
            }
        }
        Mov if i.op0_kind() == OpKind::Register && i.op1_kind() == OpKind::Register && i.op0_register().is_gpr32() && i.op1_register().is_gpr32() => {
            let a = g(i.op0_register());
            let b = g(i.op1_register());
            let v = if b == 4 {
                match s.sp {
                    Some(x) => V::Sp(x),
                    None => V::Other,
                }
            } else if s.r[b] == V::Init {
                V::Other
            } else {
                s.r[b]
            };
            if a == 4 {
                s.sp = match v {
                    V::Sp(x) => Some(x),
                    _ => None,
                };
            } else {
                s.r[a] = v;
            }
        }
        Mov if i.op0_kind() == OpKind::Memory && i.op1_kind() == OpKind::Register && i.op1_register().is_gpr32() => {
            let r = g(i.op1_register());
            let sl = slot(i, s);
            if matches!(r, 3 | 5 | 6 | 7) && s.r[r] == V::Init && s.saved[r].is_none() && sl.is_some() {
                s.saved[r] = Some(sl);
                sites.insert(i.ip32(), r);
                return;
            }
            kill(s, sl);
        }
        Mov if i.op0_kind() == OpKind::Register && i.op0_register().is_gpr32() && i.op1_kind() == OpKind::Memory => {
            let r = g(i.op0_register());
            let sl = slot(i, s);
            if r == 4 {
                s.sp = None;
                return;
            }
            if let (Some(Some(a)), Some(b)) = (s.saved[r], sl) {
                if a == b {
                    s.r[r] = V::Init;
                    restored.insert(r);
                    return;
                }
            }
            if matches!(i.memory_base(), Register::ESP | Register::EBP) && s.saved[r] == Some(None) && sl.is_none() {
                s.r[r] = V::Init;
                return;
            }
            s.r[r] = V::Other;
        }
        Lea if i.op0_register() == Register::ESP => s.sp = slot(i, s),
        Lea if i.op0_register().is_gpr32() => {
            let v = slot(i, s);
            s.r[g(i.op0_register())] = v.map(V::Sp).unwrap_or(V::Other);
        }
        Add | Sub if i.op0_kind() == OpKind::Register && i.op0_register() == Register::ESP => {
            if i.op1_kind() == OpKind::Register {
                s.sp = None;
            } else if let Some(x) = s.sp.as_mut() {
                let v = i.immediate(1) as i32;
                *x = if m == Add { x.wrapping_add(v) } else { x.wrapping_sub(v) };
            }
        }
        And if i.op0_kind() == OpKind::Register && i.op0_register() == Register::ESP => {
            if s.sp.map(|x| x < 0).unwrap_or(false) {
                s.sp = None;
            }
        }
        Call => {
            for r in 0..3 {
                s.r[r] = V::Other;
            }
            if i.is_call_near() {
                let t = i.near_branch32();
                if t == i.next_ip32() {
                    if let Some(x) = s.sp.as_mut() {
                        *x -= 4;
                    }
                    return;
                }
                if cx.prolog.contains(&t) {
                    for r in [3, 5, 6, 7] {
                        s.saved[r] = Some(None);
                    }
                    s.r[5] = V::Other;
                    s.sp = None;
                    return;
                }
                if cx.epilog.contains(&t) {
                    for r in [3, 5, 6, 7] {
                        s.r[r] = V::Init;
                    }
                    s.sp = None;
                    return;
                }
                match cx.pops.get(&t) {
                    Some(Some(p)) => {
                        if let Some(x) = s.sp.as_mut() {
                            *x += p;
                        }
                    }
                    _ => s.sp = None,
                }
            } else {
                s.sp = None;
            }
        }
        _ => {
            let d = partial_def(fac, i);
            for r in 0..8 {
                if d >> r & 1 != 0 {
                    if r == 4 {
                        if !matches!(m, Ret | Jmp) {
                            s.sp = None;
                        }
                    } else {
                        s.r[r] = V::Other;
                    }
                }
            }
        }
    }
}

fn kill(s: &mut St, slot: Option<i32>) {
    if let Some(x) = slot {
        for r in 0..8 {
            if s.saved[r] == Some(Some(x)) {
                s.saved[r] = None;
            }
        }
    }
}

pub fn compute_pops(cx: &mut Ctx) {
    let v: Vec<(u32, (Vec<i32>, Vec<u32>, bool))> = cx.d.funcs.par_iter().map(|(a, f)| (*a, ret_pops(cx, f))).collect();
    let m: HashMap<u32, (Vec<i32>, Vec<u32>, bool)> = v.into_iter().collect();
    let mut p: HashMap<u32, i32> = HashMap::new();
    for (a, (r, _, _)) in &m {
        if r.len() == 1 {
            p.insert(*a, r[0]);
        }
    }
    loop {
        let mut ch = vec![];
        for (a, (r, t, _)) in &m {
            if r.is_empty() && !p.contains_key(a) {
                if let Some(x) = t.iter().find_map(|x| p.get(x)) {
                    ch.push((*a, *x));
                }
            }
        }
        if ch.is_empty() {
            break;
        }
        p.extend(ch);
    }
    for (a, (r, _, _)) in &m {
        if r.len() > 1 {
            println!("multi ret pops {:x} {:?}", a, r);
        }
        cx.pops.insert(*a, p.get(a).cloned());
    }
}

pub fn fixpoint(cx: &Ctx, infos: &mut HashMap<u32, Info>) {
    let taken = &cx.d.taken;
    for i in infos.values_mut() {
        i.modr = i.defs & !i.preserved & !ESP;
    }
    for a in &cx.std {
        if let Some(i) = infos.get_mut(a) {
            i.modr = EAX | ECX | EDX | XMM;
            i.preserved = SAVED;
            for b in i.ev.iter_mut() {
                b.ev.clear();
            }
            i.ev[0].ev.push(Ev::Seg { u: ext(ECX | EDX | ESP), d: 0 });
            i.ev[0].succ.clear();
        }
    }
    let keys: Vec<u32> = infos.keys().cloned().collect();
    let mut rev: HashMap<u32, Vec<u32>> = HashMap::new();
    for (a, i) in infos.iter() {
        for b in &i.ev {
            for e in &b.ev {
                if let Ev::Call(t) | Ev::Tail(t) = e {
                    rev.entry(*t).or_default().push(*a);
                }
                if matches!(e, Ev::ICall | Ev::Import | Ev::ITail) {}
            }
        }
    }
    let stdmod = EAX | ECX | EDX | XMM;
    let mut work: Vec<u32> = keys.clone();
    for i in infos.values_mut() {
        if i.ev.iter().any(|b| b.ev.iter().any(|e| matches!(e, Ev::ICall | Ev::Import | Ev::ITail))) {
            i.modr |= stdmod;
        }
    }
    while let Some(x) = work.pop() {
        let m = infos[&x].modr;
        if let Some(v) = rev.get(&x) {
            for c in v {
                let i = infos.get_mut(c).unwrap();
                let add = if cx.prolog.contains(&x) || cx.epilog.contains(&x) { stdmod } else { m & !i.preserved };
                if add & !i.modr != 0 {
                    i.modr |= add;
                    work.push(*c);
                }
            }
        }
    }
    for a in taken {
        if let Some(i) = infos.get_mut(a) {
            i.out |= EDX;
        }
    }
    let mut round = 0;
    let mut dirty: HashSet<u32> = keys.iter().cloned().collect();
    while !dirty.is_empty() {
        round += 1;
        let list: Vec<u32> = dirty.drain().collect();
        let res: Vec<(u32, u32, Vec<(u32, u32)>)> = list.par_iter().map(|a| live(cx, infos, *a)).collect();
        for (a, inn, outs) in res {
            let i = infos.get_mut(&a).unwrap();
            if inn & !i.inn != 0 {
                i.inn |= inn;
                if let Some(v) = rev.get(&a) {
                    dirty.extend(v);
                }
            }
            for (t, o) in outs {
                if let Some(j) = infos.get_mut(&t) {
                    if o & !j.out != 0 {
                        j.out |= o;
                        dirty.insert(t);
                    }
                }
            }
        }
        if round > 200 {
            println!("fixpoint not converged");
            break;
        }
    }
    let mut viol = 0;
    let mut c = BTreeMap::new();
    for (a, i) in infos.iter() {
        if taken.contains(a) {
            let x = i.inn & !(ECX | EDX | ESP | EBP);
            if x != 0 {
                viol += 1;
                *c.entry(x).or_insert(0) += 1;
            }
        }
    }
    let mut cv: Vec<_> = c.into_iter().collect();
    cv.sort_by_key(|x| std::cmp::Reverse(x.1));
    cv.truncate(12);
    println!("fixpoint rounds {} taken functions with nonstandard inputs {} {:x?}", round, viol, cv);
    let mut ex: Vec<(u32, u32)> = infos.iter().filter(|(a, i)| taken.contains(a) && i.inn & !(ECX | EDX | ESP | EBP) == cv[0].0).map(|(a, i)| (*a, i.inn)).collect();
    ex.sort();
    println!("{:x?}", &ex[..ex.len().min(10)]);
    let mut own: Vec<(usize, u32, u32)> = vec![];
    for (a, i) in infos.iter() {
        if i.inn & (SAVED | EAX | XMM) & !EBP == 0 {
            continue;
        }
        let n = i.ev.len();
        let mut lin = vec![0u32; n];
        let mut ch = true;
        while ch {
            ch = false;
            for b in (0..n).rev() {
                let mut l = 0;
                for s in &i.ev[b].succ {
                    l |= lin[*s as usize];
                }
                for e in i.ev[b].ev.iter().rev() {
                    l = match e {
                        Ev::Seg { u, d } => l & !d | u,
                        Ev::Call(_) | Ev::ICall | Ev::Import => l & !ext(EAX | ECX | EDX | XMM),
                        _ => l,
                    };
                }
                if l != lin[b] {
                    lin[b] = l;
                    ch = true;
                }
            }
        }
        let e = cx.d.funcs[a].blocks.iter().position(|b| b.start == *a).unwrap_or(0);
        let x = canon(lin.get(e).cloned().unwrap_or(0)) & (SAVED | EAX | XMM) & !EBP;
        if x != 0 {
            own.push((rev.get(a).map(|v| v.len()).unwrap_or(0), *a, x));
        }
    }
    own.sort();
    own.reverse();
    println!("own seeds {} {:x?}", own.len(), &own[..own.len().min(60)]);
}

pub fn call_before(infos: &HashMap<u32, Info>, cx: &Ctx, t: u32, after: u32) -> (u32, u32) {
    match infos.get(&t) {
        Some(j) => {
            let inn = if cx.prolog.contains(&t) { j.inn & !SAVED | (j.inn & EBP) } else { j.inn };
            (ext(inn | ESP) | (after & !ext(j.modr)), canon(after) & j.modr)
        }
        None => (after & !ext(EAX | ECX | EDX | XMM) | ext(ECX | EDX | ESP), 0),
    }
}

pub fn ev_live(infos: &HashMap<u32, Info>, cx: &Ctx, e: &Ev, live: u32, fout: u32, outs: &mut Vec<(u32, u32)>) -> u32 {
    let std_ = EAX | ECX | EDX | XMM;
    match e {
        Ev::Seg { u, d } => live & !d | u,
        Ev::Call(t) => {
            let (b, o) = call_before(infos, cx, *t, live);
            if o != 0 {
                outs.push((*t, o));
            }
            b
        }
        Ev::ICall | Ev::Import => live & !ext(std_) | ext(ECX | EDX | ESP),
        Ev::Ret => ext(fout | ESP),
        Ev::Tail(t) => {
            let (b, o) = call_before(infos, cx, *t, ext(fout));
            if o != 0 {
                outs.push((*t, o));
            }
            b | live
        }
        Ev::ITail => ext(ECX | EDX | ESP),
        Ev::Stop => 0,
    }
}

pub fn block_live(infos: &HashMap<u32, Info>, cx: &Ctx, a: u32, fout: u32, outs: &mut Vec<(u32, u32)>) -> Vec<u32> {
    let i = &infos[&a];
    let n = i.ev.len();
    let mut lin = vec![0u32; n];
    let mut ch = true;
    while ch {
        ch = false;
        for b in (0..n).rev() {
            let mut l = 0;
            for s in &i.ev[b].succ {
                l |= lin[*s as usize];
            }
            for e in i.ev[b].ev.iter().rev() {
                l = ev_live(infos, cx, e, l, fout, outs);
            }
            if l != lin[b] {
                lin[b] = l;
                ch = true;
            }
        }
    }
    lin
}

fn live(cx: &Ctx, infos: &HashMap<u32, Info>, a: u32) -> (u32, u32, Vec<(u32, u32)>) {
    let mut outs = vec![];
    block_live(infos, cx, a, infos[&a].out, &mut outs);
    let lin = block_live(infos, cx, a, 0, &mut vec![]);
    let f = &cx.d.funcs[&a];
    let e = f.blocks.iter().position(|b| b.start == a).unwrap_or(0);
    outs.sort();
    outs.dedup();
    (a, canon(lin.get(e).cloned().unwrap_or(0)), outs)
}

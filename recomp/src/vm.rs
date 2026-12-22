use crate::image::*;
use iced_x86::*;
use std::collections::{HashMap, HashSet};

const CF: u32 = 1;
const PF: u32 = 4;
const AF: u32 = 16;
const ZF: u32 = 64;
const SF: u32 = 128;
const DF: u32 = 1024;
const OF: u32 = 2048;

struct M<'a> {
    im: &'a Image,
    mem: HashMap<u32, u8>,
    r: [u32; 8],
    f: u32,
    vmp: (u32, u32),
    lo: u32,
    hi: u32,
    loud: bool,
    unk: u32,
    ip: u32,
    log: Vec<String>,
}

fn ix(r: Register) -> usize {
    r.full_register32() as usize - Register::EAX as usize
}
fn high(r: Register) -> bool {
    matches!(r, Register::AH | Register::CH | Register::DH | Register::BH)
}

fn reentry(im: &Image, b: u32, vmp: (u32, u32)) -> bool {
    let mut ip = b;
    for _ in 0..8 {
        if ip < BASE || (ip - BASE) as usize + 16 > im.mem.len() {
            return false;
        }
        let i = Decoder::with_ip(32, im.slice(ip), ip as u64, 0).decode();
        if i.mnemonic() == Mnemonic::Jmp && i.op0_kind() == OpKind::NearBranch32 {
            ip = i.near_branch32();
        } else if i.mnemonic() == Mnemonic::Push && i.op0_kind() == OpKind::Immediate32 {
            let j = Decoder::with_ip(32, im.slice(i.next_ip32()), i.next_ip(), 0).decode();
            return j.is_call_near() && j.near_branch32() >= vmp.0 && j.near_branch32() < vmp.1;
        } else {
            return false;
        }
    }
    false
}

impl<'a> M<'a> {
    fn raw(&mut self, a: u32) -> Option<u8> {
        if let Some(b) = self.mem.get(&a) {
            return Some(*b);
        }
        if a >= BASE && ((a - BASE) as usize) < self.im.mem.len() {
            return Some(self.im.mem[(a - BASE) as usize]);
        }
        None
    }
    fn inner(&self, a: u32) -> bool {
        (a >= self.vmp.0 && a < self.vmp.1) || (a >= BASE + 0x1000 && a < 0x28b6000) || (a >= self.lo && a < self.hi)
    }
    fn rd(&mut self, a: u32, n: u32) -> u32 {
        let mut v = 0;
        let mut miss = false;
        for i in 0..n {
            match self.raw(a.wrapping_add(i)) {
                Some(b) => v |= (b as u32) << (8 * i),
                None => miss = true,
            }
        }
        if miss {
            if n == 4 {
                self.unk += 0x10000;
                v = self.unk;
            } else {
                v = 0;
            }
            self.wr0(a, n, v);
        }
        if self.loud || !self.inner(a) {
            self.log.push(format!("  read{} [{:x}] = {:x}{}", n, a, v, if miss { " new" } else { "" }));
        }
        v
    }
    fn wr0(&mut self, a: u32, n: u32, v: u32) {
        for i in 0..n {
            self.mem.insert(a.wrapping_add(i), (v >> (8 * i)) as u8);
        }
    }
    fn wr(&mut self, a: u32, n: u32, v: u32) {
        if self.loud || !self.inner(a) {
            self.log.push(format!("  write{} [{:x}] = {:x}", n, a, v));
        }
        self.wr0(a, n, v);
    }
    fn reg(&self, r: Register) -> u32 {
        let f = self.r[ix(r)];
        match r.size() {
            4 => f,
            2 => f & 0xffff,
            _ => if high(r) { f >> 8 & 0xff } else { f & 0xff },
        }
    }
    fn setr(&mut self, r: Register, v: u32) {
        let p = &mut self.r[ix(r)];
        *p = match r.size() {
            4 => v,
            2 => *p & !0xffff | v & 0xffff,
            _ => if high(r) { *p & !0xff00 | (v & 0xff) << 8 } else { *p & !0xff | v & 0xff },
        };
    }
    fn ea(&self, i: &Instruction) -> u32 {
        let mut a = i.memory_displacement32();
        if i.memory_base() != Register::None {
            a = a.wrapping_add(self.reg(i.memory_base()));
        }
        if i.memory_index() != Register::None {
            a = a.wrapping_add(self.reg(i.memory_index()).wrapping_mul(i.memory_index_scale()));
        }
        if i.segment_prefix() == Register::FS {
            a = a.wrapping_add(0x7ffd0000);
        }
        a
    }
    fn w(i: &Instruction, k: u32) -> u32 {
        match i.op_kind(k) {
            OpKind::Register => i.op_register(k).size() as u32,
            OpKind::Memory => i.memory_size().size() as u32,
            _ => 4,
        }
    }
    fn get(&mut self, i: &Instruction, k: u32) -> u32 {
        match i.op_kind(k) {
            OpKind::Register => self.reg(i.op_register(k)),
            OpKind::Memory => {
                let a = self.ea(i);
                self.rd(a, i.memory_size().size() as u32)
            }
            _ => i.immediate(k) as u32,
        }
    }
    fn put(&mut self, i: &Instruction, k: u32, v: u32) {
        if i.op_kind(k) == OpKind::Register {
            self.setr(i.op_register(k), v);
        } else {
            let a = self.ea(i);
            self.wr(a, i.memory_size().size() as u32, v);
        }
    }
    fn fl(&mut self, m: u32, on: bool) {
        if on { self.f |= m } else { self.f &= !m }
    }
    fn szp(&mut self, v: u32, w: u32) {
        let mask = if w == 4 { u32::MAX } else { (1 << (8 * w)) - 1 };
        self.fl(ZF, v & mask == 0);
        self.fl(SF, v >> (8 * w - 1) & 1 != 0);
        self.fl(PF, (v as u8).count_ones() % 2 == 0);
    }
    fn push(&mut self, v: u32) {
        self.r[4] = self.r[4].wrapping_sub(4);
        let p = self.r[4];
        self.wr(p, 4, v);
    }
    fn pop(&mut self) -> u32 {
        let p = self.r[4];
        let v = self.rd(p, 4);
        self.r[4] = p.wrapping_add(4);
        v
    }
    fn cond(&self, c: ConditionCode) -> bool {
        let f = |m: u32| self.f & m != 0;
        use ConditionCode::*;
        match c {
            o => f(OF), no => !f(OF), b => f(CF), ae => !f(CF), e => f(ZF), ne => !f(ZF), be => f(CF) || f(ZF), a => !f(CF) && !f(ZF),
            s => f(SF), ns => !f(SF), p => f(PF), np => !f(PF), l => f(SF) != f(OF), ge => f(SF) == f(OF), le => f(ZF) || f(SF) != f(OF), g => !f(ZF) && f(SF) == f(OF),
            None => true,
        }
    }
}

fn pops(im: &Image, t: u32) -> u32 {
    let mut seen = HashSet::new();
    let mut work = vec![t];
    while let Some(b) = work.pop() {
        let mut ip = b;
        while im.valid(ip) && seen.insert(ip) && seen.len() < 20000 {
            let i = Decoder::with_ip(32, im.slice(ip), ip as u64, 0).decode();
            if i.is_invalid() {
                break;
            }
            match i.flow_control() {
                FlowControl::Return => return if i.op_count() > 0 { i.immediate16() as u32 } else { 0 },
                FlowControl::UnconditionalBranch => {
                    work.push(i.near_branch32());
                    break;
                }
                FlowControl::ConditionalBranch => work.push(i.near_branch32()),
                FlowControl::IndirectBranch | FlowControl::Exception | FlowControl::Interrupt => break,
                _ => {}
            }
            ip = i.next_ip32();
        }
    }
    0
}

fn hexmap(name: &str) -> Vec<(u32, u32)> {
    let h = |x: &str| u32::from_str_radix(x, 16).unwrap();
    std::env::var(name).unwrap_or_default().split(',').filter(|x| !x.is_empty()).map(|x| { let (a, b) = x.split_once(':').unwrap(); (h(a), h(b)) }).collect()
}

pub fn run(im: &Image, start: u32, max: usize) {
    let vmp = (im.section(".vmp0").start, im.section(".vmp1").end);
    let sp = 0x7ffd8000u32;
    let mut m = M { im, mem: HashMap::new(), r: [0x11110000, 0x22220000, 0x33330000, 0x44440000, sp, sp + 0x400, 0x66660000, 0x77770000], f: 0x202, vmp, lo: sp - 0x4000, hi: sp, loud: std::env::var("LOUD").is_ok(), unk: 0xa0000000, ip: start, log: vec![] };
    for (r, v) in hexmap("REGS") {
        m.r[r as usize] = v;
    }
    for (a, v) in hexmap("MEM") {
        m.wr0(a, 4, v);
    }
    let rets: HashMap<u32, u32> = hexmap("RET").into_iter().collect();
    let stops: HashSet<u32> = hexmap("STOP").into_iter().map(|x| x.0).collect();
    let mut called: HashMap<u32, u32> = HashMap::new();
    let into: HashSet<u32> = hexmap("INTO").into_iter().map(|x| x.0).collect();
    let back = hexmap("BACK").first().map(|x| x.0).unwrap_or(0xdead0000);
    m.wr0(sp, 4, back);
    m.wr0(0x7ffd0000, 4, 0x7ffd9000);
    let mut fm = NasmFormatter::new();
    let mut n = 0;
    let all = std::env::var("ALL").is_ok();
    let mut depth_ok = true;
    while n < max {
        n += 1;
        let ip = m.ip;
        if ip == back {
            println!("returned eax={:x} esp+{:x}", m.r[0], m.r[4].wrapping_sub(sp));
            break;
        }
        if ip < BASE || (ip - BASE) as usize + 16 > im.mem.len() || stops.contains(&ip) {
            println!("left at {:x} regs {:x?}", ip, m.r);
            break;
        }
        let i = Decoder::with_ip(32, im.slice(ip), ip as u64, 0).decode();
        let mut s = String::new();
        fm.format(&i, &mut s);
        let outside = ip < vmp.0;
        if all || outside {
            println!("{:x} {}", ip, s);
        }
        let mut next = i.next_ip32();
        let w = if i.op_count() > 0 { M::w(&i, 0) } else { 4 };
        let mask = if w >= 4 { u32::MAX } else { (1u32 << (8 * w)) - 1 };
        let bits = 8 * w;
        let mut native = |m: &mut M, t: u32, bk: Option<u32>| -> u32 {
            let e = m.r[4];
            let b = match bk { Some(b) => { m.r[4] -= 4; let p = m.r[4]; m.wr0(p, 4, b); b } None => { let mut v = 0; for k in 0..4 { v |= (m.raw(e + k).unwrap_or(0) as u32) << (8 * k) } v } };
            let q = m.r[4] + 4;
            let mut args = vec![];
            for k in 0..std::env::var("ARGN").map(|x| x.parse().unwrap()).unwrap_or(6u32) {
                let mut v = 0;
                for j in 0..4 { v |= (m.raw(q + 4 * k + j).unwrap_or(0) as u32) << (8 * j) }
                args.push(v);
            }
            let k = called.entry(t).or_insert(0);
            *k += 1;
            let r = rets.get(&t).cloned().unwrap_or(0xc0000000 + t * 16 + *k - 1);
            println!("CALL {:x} ecx={:x} edx={:x} ebx={:x} esi={:x} edi={:x} args {:x?} pops {:x} -> {:x} back {:x}", t, m.r[1], m.r[2], m.r[3], m.r[6], m.r[7], args, pops(im, t), r, b);
            m.r[4] += 4 + pops(im, t);
            m.r[0] = r;
            m.r[1] = 0xecec0000;
            m.r[2] = 0xeded0000;
            b
        };
        let istext = |t: u32| t < vmp.0 && t >= BASE + 0x1000 || t >= vmp.1;
        use Mnemonic::*;
        match i.mnemonic() {
            Mov => { let v = m.get(&i, 1); m.put(&i, 0, v); }
            Movzx => { let v = m.get(&i, 1); m.put(&i, 0, v); }
            Movsx => { let v = m.get(&i, 1); let v = if M::w(&i, 1) == 1 { v as i8 as i32 as u32 } else { v as i16 as i32 as u32 }; m.put(&i, 0, v); }
            Lea => { let v = m.ea(&i); m.put(&i, 0, v); }
            Push => { let v = m.get(&i, 0); m.push(v); }
            Pop => { let v = m.pop(); m.put(&i, 0, v); }
            Pushfd => { let v = m.f; m.push(v); }
            Pushf => { m.r[4] -= 2; let (p, v) = (m.r[4], m.f); m.wr(p, 2, v); }
            Popfd => { let v = m.pop(); m.f = v & 0xfd5 | 2; }
            Popf => { let p = m.r[4]; let v = m.rd(p, 2); m.r[4] += 2; m.f = v & 0xfd5 | 2; }
            Pushad => { let r = m.r; let e = r[4]; for k in 0..8 { m.push(if k == 4 { e } else { r[k] }); } }
            Popad => { for k in (0..8).rev() { let v = m.pop(); if k != 4 { m.r[k] = v; } } }
            Lahf => { let v = m.f & 0xd5 | 2; m.setr(Register::AH, v); }
            Sahf => { let v = m.reg(Register::AH); m.f = m.f & !0xd5 | v & 0xd5; }
            Clc => m.fl(CF, false),
            Stc => m.fl(CF, true),
            Cmc => m.f ^= CF,
            Cld => m.fl(DF, false),
            Std => m.fl(DF, true),
            Cli | Sti | Nop => {}
            Add | Adc | Xadd | Inc => {
                let a = m.get(&i, 0) & mask;
                let b0 = if i.mnemonic() == Inc { 1 } else { m.get(&i, 1) & mask };
                let c = if i.mnemonic() == Adc { m.f & 1 } else { 0 };
                let full = a as u64 + b0 as u64 + c as u64;
                let v = full as u32 & mask;
                if i.mnemonic() == Xadd { m.put(&i, 1, a); }
                m.put(&i, 0, v);
                if i.mnemonic() != Inc { m.fl(CF, full >> bits != 0); }
                m.fl(OF, (a ^ v) & (b0 ^ v) & 1 << (bits - 1) != 0);
                m.fl(AF, (a ^ b0 ^ v) & 16 != 0);
                m.szp(v, w);
            }
            Sub | Sbb | Cmp | Dec | Neg => {
                let (a, b0) = match i.mnemonic() { Dec => (m.get(&i, 0) & mask, 1), Neg => (0, m.get(&i, 0) & mask), _ => (m.get(&i, 0) & mask, m.get(&i, 1) & mask) };
                let c = if i.mnemonic() == Sbb { m.f & 1 } else { 0 };
                let v = a.wrapping_sub(b0).wrapping_sub(c) & mask;
                if i.mnemonic() != Cmp { m.put(&i, 0, v); }
                if i.mnemonic() != Dec { m.fl(CF, (a as u64) < b0 as u64 + c as u64); }
                m.fl(OF, (a ^ b0) & (a ^ v) & 1 << (bits - 1) != 0);
                m.fl(AF, (a ^ b0 ^ v) & 16 != 0);
                m.szp(v, w);
            }
            And | Or | Xor | Test => {
                let a = m.get(&i, 0);
                let b0 = m.get(&i, 1);
                let v = match i.mnemonic() { Or => a | b0, Xor => a ^ b0, _ => a & b0 } & mask;
                if i.mnemonic() != Test { m.put(&i, 0, v); }
                m.fl(CF | OF | AF, false);
                m.szp(v, w);
            }
            Not => { let v = !m.get(&i, 0) & mask; m.put(&i, 0, v); }
            Shl | Sal | Shr | Sar | Rol | Ror | Rcl | Rcr => {
                let a = m.get(&i, 0) & mask;
                let c = m.get(&i, 1) & 31;
                if c != 0 {
                    let mut v = a as u64;
                    let mut cf = m.f & 1;
                    for _ in 0..c {
                        match i.mnemonic() {
                            Shl | Sal => { cf = (v >> (bits - 1) & 1) as u32; v = v << 1 & mask as u64; }
                            Shr => { cf = v as u32 & 1; v >>= 1; }
                            Sar => { cf = v as u32 & 1; v = v >> 1 | v & 1 << (bits - 1); }
                            Rol => { cf = (v >> (bits - 1) & 1) as u32; v = (v << 1 | cf as u64) & mask as u64; }
                            Ror => { cf = v as u32 & 1; v = v >> 1 | (cf as u64) << (bits - 1); }
                            Rcl => { let n = (v >> (bits - 1) & 1) as u32; v = (v << 1 | cf as u64) & mask as u64; cf = n; }
                            _ => { let n = v as u32 & 1; v = v >> 1 | (cf as u64) << (bits - 1); cf = n; }
                        }
                    }
                    let v = v as u32;
                    m.put(&i, 0, v);
                    m.fl(CF, cf != 0);
                    m.fl(OF, match i.mnemonic() { Shr => a >> (bits - 1) & 1 != 0, Sar => false, Ror | Rcr => (v >> (bits - 1) ^ v >> (bits - 2)) & 1 != 0, _ => v >> (bits - 1) & 1 != cf });
                    if matches!(i.mnemonic(), Shl | Sal | Shr | Sar) { m.szp(v, w); }
                }
            }
            Shld | Shrd => {
                let a = m.get(&i, 0) & mask;
                let b0 = m.get(&i, 1) & mask;
                let c = m.get(&i, 2) & 31;
                if c != 0 && c <= bits {
                    let v = if i.mnemonic() == Shld { ((((a as u64) << bits | b0 as u64) << c) >> bits) as u32 & mask } else { (((b0 as u64) << bits | a as u64) >> c) as u32 & mask };
                    let cf = if i.mnemonic() == Shld { a >> (bits - c) & 1 } else { a >> (c - 1) & 1 };
                    m.put(&i, 0, v);
                    m.fl(CF, cf != 0);
                    m.szp(v, w);
                }
            }
            Bt | Bts | Btr | Btc => {
                let a = m.get(&i, 0);
                let b0 = m.get(&i, 1) & (bits - 1);
                m.fl(CF, a >> b0 & 1 != 0);
                match i.mnemonic() { Bts => m.put(&i, 0, a | 1 << b0), Btr => m.put(&i, 0, a & !(1 << b0)), Btc => m.put(&i, 0, a ^ 1 << b0), _ => {} }
            }
            Bsf | Bsr => {
                let a = m.get(&i, 1) & mask;
                m.fl(ZF, a == 0);
                if a != 0 { m.put(&i, 0, if i.mnemonic() == Bsf { a.trailing_zeros() } else { 31 - a.leading_zeros() }); }
            }
            Imul if i.op_count() >= 2 => {
                let (a, b0) = if i.op_count() == 3 { (m.get(&i, 1), m.get(&i, 2)) } else { (m.get(&i, 0), m.get(&i, 1)) };
                m.put(&i, 0, a.wrapping_mul(b0));
            }
            Imul | Mul if w == 4 => {
                let a = m.get(&i, 0);
                let v = if i.mnemonic() == Mul { a as u64 * m.r[0] as u64 } else { (a as i32 as i64 * m.r[0] as i32 as i64) as u64 };
                m.r[0] = v as u32;
                m.r[2] = (v >> 32) as u32;
            }
            Div if w == 4 => {
                let a = m.get(&i, 0) as u64;
                let v = (m.r[2] as u64) << 32 | m.r[0] as u64;
                if a != 0 { m.r[0] = (v / a) as u32; m.r[2] = (v % a) as u32; }
            }
            Bswap => { let v = m.get(&i, 0); m.put(&i, 0, if w == 4 { v.swap_bytes() } else { 0 }); }
            Xchg => { let a = m.get(&i, 0); let b0 = m.get(&i, 1); m.put(&i, 0, b0); m.put(&i, 1, a); }
            Cmpxchg => { let a = m.get(&i, 0) & mask; let e = m.r[0] & mask; if a == e { let v = m.get(&i, 1); m.put(&i, 0, v); m.fl(ZF, true); } else { m.r[0] = m.r[0] & !mask | a; m.fl(ZF, false); } }
            Cwde => m.r[0] = m.r[0] as i16 as i32 as u32,
            Cbw => { let v = m.r[0] as i8 as i16 as u16 as u32; m.setr(Register::AX, v); }
            Cdq => m.r[2] = (m.r[0] as i32 >> 31) as u32,
            Cwd => { let v = ((m.r[0] as i16) >> 15) as u16 as u32; m.setr(Register::DX, v); }
            Movsb | Movsd | Stosb | Stosd => {
                let k = if matches!(i.mnemonic(), Movsb | Stosb) { 1 } else { 4 };
                let mov = matches!(i.mnemonic(), Movsb | Movsd);
                let c = if i.has_rep_prefix() { m.r[1] } else { 1 };
                for _ in 0..c.min(1 << 20) {
                    let (s, d) = (m.r[6], m.r[7]);
                    let v = if mov { m.rd(s, k) } else { m.r[0] };
                    m.wr(d, k, v);
                    if mov { m.r[6] = s.wrapping_add(k); }
                    m.r[7] = d.wrapping_add(k);
                }
                if i.has_rep_prefix() { m.r[1] = 0; }
            }
            Jmp => {
                let t = if i.op0_kind() == OpKind::NearBranch32 { i.near_branch32() } else { m.get(&i, 0) };
                next = t;
                if !outside && istext(t) && depth_ok { println!("JUMP {:x} regs {:x?}", t, m.r); }
            }
            Call => {
                let t = if i.op0_kind() == OpKind::NearBranch32 { i.near_branch32() } else { m.get(&i, 0) };
                if t >= vmp.0 && t < vmp.1 || into.contains(&t) { m.push(next); next = t; } else { next = native(&mut m, t, Some(next)); }
            }
            Ret => {
                let t = m.pop();
                if i.op_count() > 0 { m.r[4] += i.immediate16() as u32; }
                next = t;
                if !outside && istext(t) && t != back && !into.contains(&t) {
                    let mut b = 0;
                    let e = m.r[4];
                    for k in 0..4 { b |= (m.raw(e + k).unwrap_or(0) as u32) << (8 * k) }
                    if b >= vmp.0 && b < vmp.1 && reentry(im, b, vmp) { next = native(&mut m, t, Option::None); } else { println!("EXIT to {:x} regs {:x?} top {:x}", t, m.r, b); }
                }
            }
            Rdtsc => { m.r[0] = 0x1000; m.r[2] = 0; }
            Cpuid => { m.r = [0x506e3, 0, 0, 0x100800, m.r[4], m.r[5], m.r[6], m.r[7]]; }
            x => {
                let cc = i.condition_code();
                if i.flow_control() == FlowControl::ConditionalBranch {
                    if cc == ConditionCode::None { println!("{:x} {} unsupported", ip, s); break; }
                    let t = m.cond(cc);
                    if t { next = i.near_branch32(); }
                    if outside || all { println!("  {}", if t { "taken" } else { "not taken" }); }
                } else if s.starts_with("cmov") {
                    let v = m.get(&i, 1);
                    if m.cond(cc) { m.put(&i, 0, v); }
                } else if s.starts_with("set") {
                    let v = m.cond(cc) as u32;
                    m.put(&i, 0, v);
                } else {
                    println!("{:x} {} unsupported {:?}", ip, s, x);
                    if !outside { break; }
                }
            }
        }
        for l in std::mem::take(&mut m.log) {
            println!("{}", l);
        }
        depth_ok = true;
        m.ip = next;
    }
    println!("steps {}", n);
}

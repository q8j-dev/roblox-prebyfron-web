use crate::image::*;
use iced_x86::*;
use std::collections::HashMap;

pub struct M<'a> {
    im: &'a Image,
    mem: HashMap<u32, u8>,
    r: [u32; 8],
    f: (u32, u32, u8),
    fl: [bool; 4],
}

impl<'a> M<'a> {
    fn rd(&self, a: u32, n: u32) -> u32 {
        let mut v = 0;
        for i in 0..n {
            let p = a.wrapping_add(i);
            let b = match self.mem.get(&p) {
                Some(b) => *b,
                None if p >= BASE && ((p - BASE) as usize) < self.im.mem.len() => self.im.mem[(p - BASE) as usize],
                _ => 0,
            };
            v |= (b as u32) << (8 * i);
        }
        v
    }
    fn wr(&mut self, a: u32, n: u32, v: u32) {
        for i in 0..n {
            self.mem.insert(a.wrapping_add(i), (v >> (8 * i)) as u8);
        }
    }
    fn reg(&self, r: Register) -> u32 {
        let f = self.r[(r.full_register32() as u32 - Register::EAX as u32) as usize];
        match r.size() {
            4 => f,
            2 => f & 0xffff,
            _ => {
                if matches!(r, Register::AH | Register::CH | Register::DH | Register::BH) {
                    f >> 8 & 0xff
                } else {
                    f & 0xff
                }
            }
        }
    }
    fn setr(&mut self, r: Register, v: u32) {
        let p = &mut self.r[(r.full_register32() as u32 - Register::EAX as u32) as usize];
        *p = match r.size() {
            4 => v,
            2 => *p & !0xffff | v & 0xffff,
            _ => {
                if matches!(r, Register::AH | Register::CH | Register::DH | Register::BH) {
                    *p & !0xff00 | (v & 0xff) << 8
                } else {
                    *p & !0xff | v & 0xff
                }
            }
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
    fn get(&self, i: &Instruction, k: u32) -> Option<u32> {
        Some(match i.op_kind(k) {
            OpKind::Register if i.op_register(k).is_gpr() => self.reg(i.op_register(k)),
            OpKind::Memory => self.rd(self.ea(i), i.memory_size().size() as u32),
            OpKind::Register => return None,
            _ => i.immediate(k) as u32,
        })
    }
    fn put(&mut self, i: &Instruction, v: u32) {
        if i.op0_kind() == OpKind::Register {
            self.setr(i.op0_register(), v);
        } else {
            let a = self.ea(i);
            self.wr(a, i.memory_size().size() as u32, v);
        }
    }
}

pub fn run(im: &Image, start: u32, max: usize, skip: bool) {
    let mut m = M { im, mem: HashMap::new(), r: [0x11110000, 0x22220000, 0x33330000, 0x44440000, 0x7ffe0000, 0x55550000, 0x66660000, 0x77770000], f: (0, 0, 4), fl: [false; 4] };
    let _ = m.f;
    let mut ip = start;
    let sp = m.r[4];
    let ra = std::env::var("RA").map(|x| u32::from_str_radix(&x, 16).unwrap()).unwrap_or(0xdead0000);
    m.wr(sp, 4, ra);
    let mut fm = NasmFormatter::new();
    let mut n = 0;
    while n < max {
        n += 1;
        if ip < BASE || (ip - BASE) as usize + 16 > im.mem.len() {
            println!("left the image: {:x}", ip);
            break;
        }
        let i = Decoder::with_ip(32, im.slice(ip), ip as u64, 0).decode();
        let mut s = String::new();
        fm.format(&i, &mut s);
        let mut next = i.next_ip32();
        let sz = if i.op0_kind() == OpKind::Memory { i.memory_size().size() } else if i.op0_kind() == OpKind::Register { i.op0_register().size() } else { 4 };
        let mask = if sz >= 4 { u32::MAX } else { (1u32 << (8 * sz)) - 1 };
        let top = mask ^ mask >> 1;
        let mut note = String::new();
        let quiet = i.mnemonic() == Mnemonic::Jmp && i.is_jmp_short_or_near();
        use Mnemonic::*;
        match i.mnemonic() {
            Mov | Movzx => {
                let Some(v) = m.get(&i, 1) else { println!("{:x} {} stop", ip, s); break };
                if i.op0_kind() == OpKind::Register && !i.op0_register().is_gpr() { println!("{:x} {} stop", ip, s); break }
                note = format!("= {:x}", v);
                m.put(&i, v);
            }
            Movsx => {
                let v = m.get(&i, 1).unwrap();
                let w = if i.op1_kind() == OpKind::Memory { i.memory_size().size() } else { i.op1_register().size() };
                m.put(&i, if w == 1 { v as i8 as i32 as u32 } else { v as i16 as i32 as u32 });
            }
            Lea => {
                let v = m.ea(&i);
                m.put(&i, v);
            }
            Push => {
                let v = m.get(&i, 0).unwrap();
                m.r[4] -= 4;
                let p = m.r[4];
                m.wr(p, 4, v);
            }
            Pop => {
                let v = m.rd(m.r[4], 4);
                m.r[4] += 4;
                m.put(&i, v);
                note = format!("= {:x}", v);
            }
            Add | Sub | Xor | And | Or | Cmp | Test | Inc | Dec | Neg | Not | Shl | Shr | Sar | Rol | Ror | Imul => {
                let a = if i.mnemonic() == Imul && i.op_count() == 3 { m.get(&i, 1).unwrap() } else { m.get(&i, 0).unwrap() };
                let b = if i.op_count() == 3 { m.get(&i, 2).unwrap() } else if i.op_count() > 1 { m.get(&i, 1).unwrap() } else { 1 };
                let b = if b & 0x80 != 0 && mask != 0xff && i.op_count() > 1 && matches!(i.op_kind(1), OpKind::Immediate8) { b as u8 as i8 as i32 as u32 } else { b };
                let c = b & 31;
                let (v, cf, of) = match i.mnemonic() {
                    Add | Inc => { let v = a.wrapping_add(b) & mask; (v, v < a & mask, (a ^ v) & (b ^ v) & top != 0) }
                    Sub | Cmp | Dec => { let v = a.wrapping_sub(b) & mask; (v, a & mask < b & mask, (a ^ b) & (a ^ v) & top != 0) }
                    Neg => (0u32.wrapping_sub(a) & mask, a != 0, false),
                    Not => (!a & mask, false, false),
                    Xor => ((a ^ b) & mask, false, false),
                    And | Test => (a & b & mask, false, false),
                    Or => ((a | b) & mask, false, false),
                    Shl => (a << c & mask, false, false),
                    Shr => ((a & mask) >> c, c > 0 && (a & mask) >> (c - 1) & 1 != 0, false),
                    Sar => ((a as i32 >> c) as u32 & mask, false, false),
                    Rol => (a.rotate_left(c), false, false),
                    Ror => (a.rotate_right(c), false, false),
                    _ => (a.wrapping_mul(b), false, false),
                };
                if i.mnemonic() != Not {
                    m.fl = [if matches!(i.mnemonic(), Inc | Dec) { m.fl[0] } else { cf }, v == 0, v & top != 0, of];
                }
                if !matches!(i.mnemonic(), Cmp | Test) {
                    m.put(&i, v);
                }
                note = format!("{:x} {:x} -> {:x}", a, b, v);
            }
            Xchg => {
                let a = m.get(&i, 0).unwrap();
                let b = m.get(&i, 1).unwrap();
                m.put(&i, b);
                m.setr(i.op1_register(), a);
            }
            Nop => {}
            Jmp => {
                next = if i.op0_kind() == OpKind::NearBranch32 { i.near_branch32() } else { m.get(&i, 0).unwrap() };
                note = format!("-> {:x}", next);
            }
            Call => {
                let t = if i.op0_kind() == OpKind::NearBranch32 { i.near_branch32() } else { m.get(&i, 0).unwrap() };
                let own = t.wrapping_sub(ip).wrapping_add(0x800) < 0x1000;
                note = format!("-> {:x} ecx={:x} edx={:x} args {:x} {:x} {:x}", t, m.r[1], m.r[2], m.rd(m.r[4], 4), m.rd(m.r[4] + 4, 4), m.rd(m.r[4] + 8, 4));
                if own && !skip {
                    m.r[4] -= 4;
                    let p = m.r[4];
                    m.wr(p, 4, next);
                    next = t;
                } else {
                    m.r[0] = 0xca110000 + n as u32;
                }
            }
            Ret => {
                next = m.rd(m.r[4], 4);
                m.r[4] += 4 + if i.op_count() > 0 { i.immediate16() as u32 } else { 0 };
                note = format!("-> {:x} eax={:x}", next, m.r[0]);
            }
            _ if i.flow_control() == FlowControl::ConditionalBranch => {
                let [c, z, sf, o] = m.fl;
                let t = match i.condition_code() {
                    ConditionCode::e => z, ConditionCode::ne => !z, ConditionCode::b => c, ConditionCode::ae => !c,
                    ConditionCode::be => c || z, ConditionCode::a => !c && !z, ConditionCode::s => sf, ConditionCode::ns => !sf,
                    ConditionCode::l => sf != o, ConditionCode::ge => sf == o, ConditionCode::le => z || sf != o, ConditionCode::g => !z && sf == o,
                    _ => false,
                };
                if t { next = i.near_branch32(); }
                note = format!("{}", if t { "taken" } else { "not taken" });
            }
            _ => note = "?".into(),
        }
        if !quiet {
            println!("{:x} {:36} {}", ip, s, note);
        }
        if next == ra {
            break;
        }
        ip = next;
    }
    println!("regs {:x?} steps {}", m.r, n);
}

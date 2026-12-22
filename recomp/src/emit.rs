use crate::ana::*;
use crate::disco::*;
use crate::image::*;
use iced_x86::*;
use std::collections::*;
use std::fmt::Write;

#[derive(Clone, Copy, PartialEq, Debug)]
pub enum K {
    Bot,
    Sub(u8),
    Logic(u8),
    Add(u8),
    Inc(u8),
    Dec(u8),
    Fcmp,
    Mat,
}

#[derive(Clone, Copy, PartialEq, Debug)]
struct FS {
    c: K,
    r: K,
}

#[derive(Clone, Copy, PartialEq, Debug, Default)]
struct Need {
    kc: bool,
    kr: bool,
    m: u8,
}

const CF: u8 = 1;
const ZF: u8 = 2;
const SF: u8 = 4;
const OF: u8 = 8;
const PF: u8 = 16;

fn width(i: &Instruction) -> u8 {
    match i.op0_kind() {
        OpKind::Register => (i.op0_register().size() * 8) as u8,
        OpKind::Memory => (i.memory_size().size() * 8) as u8,
        _ => 32,
    }
}

fn meetk(a: K, b: K) -> K {
    if a == K::Bot {
        b
    } else if b == K::Bot || a == b {
        a
    } else {
        K::Mat
    }
}

fn flagdef(i: &Instruction) -> (Option<K>, Option<K>) {
    use Mnemonic::*;
    let w = width(i);
    match i.mnemonic() {
        Cmp | Sub | Neg => (Some(K::Sub(w)), Some(K::Sub(w))),
        Cmpxchg => (Some(K::Sub(w)), Some(K::Sub(w))),
        Test | And | Or | Xor => (Some(K::Logic(w)), Some(K::Logic(w))),
        Add | Xadd => (Some(K::Add(w)), Some(K::Add(w))),
        Inc => (None, Some(K::Inc(w))),
        Dec => (None, Some(K::Dec(w))),
        Comiss | Ucomiss | Comisd | Ucomisd | Fcomi | Fucomi | Fcomip | Fucomip => (Some(K::Fcmp), Some(K::Fcmp)),
        Bt | Btr | Bts | Btc | Clc | Stc | Cmc | Rol | Ror | Rcl | Rcr => (Some(K::Mat), if matches!(i.mnemonic(), Rol | Ror | Rcl | Rcr) { Some(K::Mat) } else { None }),
        Shl | Sal | Shr | Sar | Shld | Shrd | Adc | Sbb | Imul | Mul | Popfd | Sahf | Bsf | Bsr | Cmpxchg8b | Ptest | Popcnt | Cmpsb | Cmpsw | Cmpsd | Scasb | Scasw | Scasd | Tzcnt | Lzcnt | Div | Idiv | Pcmpistri | Pcmpestri => {
            if matches!(i.mnemonic(), Cmpsd) && i.op0_kind() == OpKind::Register {
                return (None, None);
            }
            (Some(K::Mat), Some(K::Mat))
        }
        Call => (Some(K::Mat), Some(K::Mat)),
        _ => (None, None),
    }
}

fn flagpass(i: &Instruction) -> bool {
    use Mnemonic::*;
    let cnt = i.op_count() >= 2 && i.op_kind(i.op_count() - 1) == OpKind::Register;
    matches!(i.mnemonic(), Shl | Sal | Shr | Sar | Shld | Shrd | Rol | Ror | Rcl | Rcr | Cmpsb | Cmpsw | Cmpsd | Scasb | Scasw | Scasd | Cmpxchg8b | Cmc) && (cnt || matches!(i.mnemonic(), Cmpsb | Cmpsw | Cmpsd | Scasb | Scasw | Scasd | Rol | Ror | Rcl | Rcr | Cmpxchg8b | Cmc))
}

fn ccflags(c: ConditionCode) -> u8 {
    use ConditionCode as C;
    match c {
        C::o | C::no => OF,
        C::b | C::ae => CF,
        C::e | C::ne => ZF,
        C::be | C::a => CF | ZF,
        C::s | C::ns => SF,
        C::p | C::np => PF,
        C::l | C::ge => SF | OF,
        C::le | C::g => ZF | SF | OF,
        C::None => 0,
    }
}

fn flaguse(i: &Instruction) -> u8 {
    use Mnemonic::*;
    let c = i.condition_code();
    if c != ConditionCode::None && !matches!(i.mnemonic(), Fcmovb | Fcmove | Fcmovbe | Fcmovu | Fcmovnb | Fcmovne | Fcmovnbe | Fcmovnu) {
        return ccflags(c);
    }
    match i.mnemonic() {
        Adc | Sbb | Rcl | Rcr | Cmc => CF,
        Lahf => CF | ZF | SF | PF,
        Pushfd => CF | ZF | SF | PF | OF,
        Fcmovb | Fcmovnb => CF,
        Fcmove | Fcmovne => ZF,
        Fcmovbe | Fcmovnbe => CF | ZF,
        Fcmovu | Fcmovnu => PF,
        _ => 0,
    }
}

fn c_expr(k: K) -> String {
    match k {
        K::Sub(_) => "(ca<cb)".into(),
        K::Logic(_) => "0".into(),
        K::Add(w) => match w {
            32 => "((u32)(ca+cb)<ca)".into(),
            16 => "((ca+cb)>>16)".into(),
            _ => "((ca+cb)>>8)".into(),
        },
        K::Fcmp => "(!(da>=db))".into(),
        _ => "cf".into(),
    }
}

fn sg(w: u8) -> &'static str {
    match w {
        8 => "i8",
        16 => "i16",
        _ => "i32",
    }
}

fn r_expr(k: K, f: u8) -> String {
    match (k, f) {
        (K::Mat, ZF) | (K::Bot, ZF) => "zf".into(),
        (K::Mat, SF) | (K::Bot, SF) => "sf".into(),
        (K::Mat, OF) | (K::Bot, OF) => "of".into(),
        (K::Mat, PF) | (K::Bot, PF) => "pf".into(),
        (K::Fcmp, ZF) => "(!(da<db||da>db))".into(),
        (K::Fcmp, PF) => "(da!=da||db!=db)".into(),
        (K::Fcmp, _) => "0".into(),
        (K::Sub(_), ZF) => "(fa==fb)".into(),
        (K::Sub(w), SF) => format!("(({0})(fa-fb)<0)", sg(w)),
        (K::Sub(w), PF) => format!("parity((u8)(fa-fb)){}", if w == 0 { "" } else { "" }),
        (K::Sub(w), OF) => format!("(({0})((fa^fb)&(fa^(fa-fb)))<0)", sg(w)),
        (K::Add(w) | K::Logic(w) | K::Inc(w) | K::Dec(w), ZF) => format!("(({})fr==0)", sg(w)),
        (K::Add(w) | K::Logic(w) | K::Inc(w) | K::Dec(w), SF) => format!("(({})fr<0)", sg(w)),
        (K::Add(_) | K::Logic(_) | K::Inc(_) | K::Dec(_), PF) => "parity((u8)fr)".into(),
        (K::Logic(_), OF) => "0".into(),
        (K::Add(w), OF) => format!("(({0})((fa^fr)&(fb^fr))<0)", sg(w)),
        (K::Inc(w), OF) => format!("(({0})fr==({0})(1u<<{1}))", sg(w), w - 1),
        (K::Dec(w), OF) => format!("(({0})fr==({0})((1u<<{1})-1))", sg(w), w - 1),
        _ => "0".into(),
    }
}

fn cond(cc: ConditionCode, st: FS) -> String {
    use ConditionCode as C;
    if let (K::Sub(a_), K::Sub(b_)) = (st.c, st.r) {
        if a_ == b_ {
            let s = sg(a_);
            match cc {
                C::be => return "(fa<=fb)".into(),
                C::a => return "(fa>fb)".into(),
                C::l => return format!("(({s})fa<({s})fb)"),
                C::ge => return format!("(({s})fa>=({s})fb)"),
                C::le => return format!("(({s})fa<=({s})fb)"),
                C::g => return format!("(({s})fa>({s})fb)"),
                _ => {}
            }
        }
    } else if let K::Sub(b_) = st.r {
        let s = sg(b_);
        match cc {
            C::l => return format!("(({s})fa<({s})fb)"),
            C::ge => return format!("(({s})fa>=({s})fb)"),
            C::le => return format!("(({s})fa<=({s})fb)"),
            C::g => return format!("(({s})fa>({s})fb)"),
            _ => {}
        }
    }
    if st.c == K::Fcmp && st.r == K::Fcmp {
        match cc {
            C::a => return "(da>db)".into(),
            C::be => return "(!(da>db))".into(),
            C::ae => return "(da>=db)".into(),
            _ => {}
        }
    }
    if let K::Logic(w) = st.r {
        let s = sg(w);
        match cc {
            C::l => return format!("(({s})fr<0)"),
            C::ge => return format!("(({s})fr>=0)"),
            C::le => return format!("(({s})fr<=0)"),
            C::g => return format!("(({s})fr>0)"),
            _ => {}
        }
    }
    let c = c_expr(st.c);
    let r = |f| r_expr(st.r, f);
    match cc {
        C::o => r(OF),
        C::no => format!("!{}", r(OF)),
        C::b => c,
        C::ae => match st.c {
            K::Sub(_) => "(ca>=cb)".into(),
            _ => format!("!{}", c),
        },
        C::e => r(ZF),
        C::ne => match st.r {
            K::Sub(_) => "(fa!=fb)".into(),
            K::Fcmp => "(da<db||da>db)".into(),
            _ => format!("!{}", r(ZF)),
        },
        C::be => format!("({}||{})", c, r(ZF)),
        C::a => format!("!({}||{})", c, r(ZF)),
        C::s => r(SF),
        C::ns => format!("!{}", r(SF)),
        C::p => r(PF),
        C::np => format!("!{}", r(PF)),
        C::l => format!("({}!={})", r(SF), r(OF)),
        C::ge => format!("({}=={})", r(SF), r(OF)),
        C::le => format!("({}||{}!={})", r(ZF), r(SF), r(OF)),
        C::g => format!("!({}||{}!={})", r(ZF), r(SF), r(OF)),
        C::None => "1".into(),
    }
}

pub struct Emitter<'a> {
    pub cx: &'a Ctx<'a>,
    pub infos: &'a HashMap<u32, Info>,
    pub subst: &'a HashMap<String, (String, u32, u8)>,
    pub edits: &'a BTreeMap<u32, (u32, String)>,
}

pub struct Out {
    pub text: String,
    pub refs: BTreeSet<u32>,
    pub imps: BTreeSet<String>,
    pub unk: Vec<(Mnemonic, u32)>,
    pub uses_eh: bool,
}

struct G<'a> {
    e: &'a Emitter<'a>,
    im: &'a Image,
    f: &'a Func,
    info: &'a Info,
    o: Out,
    st: FS,
    need: Need,
    live: u32,
    taken: bool,
    body: bool,
}

const R32: [&str; 8] = ["eax", "ecx", "edx", "ebx", "esp", "ebp", "esi", "edi"];

fn regrd(r: Register) -> String {
    let f = r.full_register32();
    if f.is_gpr32() {
        let n = R32[f as usize - Register::EAX as usize];
        if r.is_gpr32() {
            return n.into();
        }
        if r.is_gpr16() {
            return format!("(u16){n}");
        }
        return match r {
            Register::AL | Register::CL | Register::DL | Register::BL => format!("(u8){n}"),
            _ => format!("(u8)({n}>>8)"),
        };
    }
    if r.is_segment_register() {
        return "0x2b".into();
    }
    if r.is_xmm() {
        return format!("x{}", r as u32 - Register::XMM0 as u32);
    }
    if r.is_mm() {
        return format!("mm{}", r as u32 - Register::MM0 as u32);
    }
    format!("BADREG_{:?}", r)
}

fn regwr(r: Register, v: &str) -> String {
    let f = r.full_register32();
    if f.is_gpr32() {
        let n = R32[f as usize - Register::EAX as usize];
        if r.is_gpr32() {
            return format!("{n}={v};");
        }
        if r.is_gpr16() {
            return format!("{n}=({n}&0xffff0000u)|(u16)({v});");
        }
        return match r {
            Register::AL | Register::CL | Register::DL | Register::BL => format!("{n}=({n}&0xffffff00u)|(u8)({v});"),
            _ => format!("{n}=({n}&0xffff00ffu)|((u32)(u8)({v})<<8);"),
        };
    }
    if r.is_segment_register() {
        return String::new();
    }
    format!("{}={};", regrd(r), v)
}

impl<'a> G<'a> {
    fn ea(&self, i: &Instruction) -> (String, i64) {
        let b = i.memory_base();
        let x = i.memory_index();
        let d = i.memory_displacement32();
        let mut s = String::new();
        if b != Register::None {
            s += &regrd(b);
        }
        if x != Register::None {
            if !s.is_empty() {
                s += "+";
            }
            let sc = i.memory_index_scale();
            if sc == 1 {
                s += &regrd(x)
            } else {
                write!(s, "{}*{}", regrd(x), sc).unwrap()
            }
        }
        match i.segment_prefix() {
            Register::FS => {
                if s.is_empty() {
                    s = "g_fs".into()
                } else {
                    s = format!("g_fs+{}", s)
                }
            }
            Register::GS => s = format!("TRAPV+{}", s),
            _ => {}
        }
        if s.is_empty() {
            return (format!("0x{:x}u", d), 0);
        }
        let sd = d as i32;
        if sd >= 0 && sd < 0x8000 {
            return (s, sd as i64);
        }
        if sd < 0 && sd > -0x100000 {
            return (format!("{}-0x{:x}u", s, -(sd as i64)), 0);
        }
        (format!("{}+0x{:x}u", s, d), 0)
    }
    fn addr(&self, i: &Instruction) -> String {
        let (b, d) = self.ea(i);
        if d == 0 {
            format!("({})", b)
        } else {
            format!("({}+{})", b, d)
        }
    }
    fn mem(&self, i: &Instruction, t: &str) -> String {
        let (b, d) = self.ea(i);
        format!("{}({},{})", t, b, d)
    }
    fn memn(&self, i: &Instruction, w: u8) -> String {
        self.mem(i, match w {
            8 => "M8",
            16 => "M16",
            64 => "M64",
            _ => "M32",
        })
    }
    fn imm(&self, i: &Instruction, k: u32, w: u8) -> String {
        let v = i.immediate(k);
        match w {
            8 => format!("0x{:x}u", v as u8),
            16 => format!("0x{:x}u", v as u16),
            _ => format!("0x{:x}u", v as u32),
        }
    }
    fn rd(&self, i: &Instruction, k: u32, w: u8) -> String {
        match i.op_kind(k) {
            OpKind::Register => regrd(i.op_register(k)),
            OpKind::Memory => self.memn(i, w),
            _ => self.imm(i, k, w),
        }
    }
    fn wr(&self, i: &Instruction, k: u32, w: u8, v: &str) -> String {
        match i.op_kind(k) {
            OpKind::Register => regwr(i.op_register(k), v),
            _ => format!("{}={};", self.memn(i, w), v),
        }
    }
    fn vsrc(&self, i: &Instruction, k: u32) -> String {
        match i.op_kind(k) {
            OpKind::Register => regrd(i.op_register(k)),
            _ => match i.memory_size().size() {
                16 => self.mem(i, "MV"),
                8 => format!("v_q({})", self.mem(i, "M64")),
                4 => format!("v_d({})", self.mem(i, "M32")),
                2 => format!("v_d({})", self.mem(i, "M16")),
                1 => format!("v_d({})", self.mem(i, "M8")),
                _ => self.mem(i, "MV"),
            },
        }
    }

    fn defs_kind(&mut self, k: K, a: &str, b: &str, r: &str) {
        let n = self.need;
        let mut s = String::new();
        if n.kc && k != K::Fcmp && !matches!(k, K::Logic(_) | K::Inc(_) | K::Dec(_)) {
            write!(s, "ca={a};cb={b};").unwrap();
        }
        if n.kr {
            match k {
                K::Sub(_) => write!(s, "fa={a};fb={b};").unwrap(),
                K::Add(_) => write!(s, "fa={a};fb={b};fr={r};").unwrap(),
                K::Logic(_) | K::Inc(_) | K::Dec(_) => write!(s, "fr={r};").unwrap(),
                _ => {}
            }
        }
        if n.m != 0 {
            s += "{";
            if k == K::Fcmp {
            } else {
                write!(s, "u32 ca={a},cb={b},fa=ca,fb=cb,fr={r};(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;").unwrap();
            }
            if n.m & CF != 0 && !matches!(k, K::Inc(_) | K::Dec(_)) {
                write!(s, "cf={};", c_expr(k)).unwrap();
            }
            for (f, nme) in [(ZF, "zf"), (SF, "sf"), (OF, "of"), (PF, "pf")] {
                if n.m & f != 0 {
                    write!(s, "{}={};", nme, r_expr(k, f)).unwrap();
                }
            }
            s += "}";
        }
        self.o.text += &s;
    }

    fn mat(&mut self, l: &[(u8, &str)]) {
        for (f, e) in l {
            if self.need.m & f != 0 {
                let n = match *f {
                    CF => "cf",
                    ZF => "zf",
                    SF => "sf",
                    OF => "of",
                    _ => "pf",
                };
                write!(self.o.text, "{}={};", n, e).unwrap();
            }
        }
    }

    fn goto(&mut self, t: u32, idx: &HashMap<u32, usize>) {
        if idx.contains_key(&t) {
            write!(self.o.text, "goto L{:x};", t).unwrap();
        } else if self.e.cx.d.in_code(t) {
            self.tail(t);
        } else {
            write!(self.o.text, "VMTRAP(0x{:x},0x{:x});", self.f.start, t).unwrap();
        }
    }

    fn setin(&mut self, inn: u32) {
        for r in [0, 3, 5, 6, 7] {
            if inn >> r & 1 != 0 {
                write!(self.o.text, "SG({0});", R32[r]).unwrap();
            }
        }
        for r in 0..8 {
            if inn >> (8 + r) & 1 != 0 {
                write!(self.o.text, "g_x{0}=x{0};", r).unwrap();
            }
        }
    }
    fn getout(&mut self, out: u32) {
        for r in [1, 2, 3, 5, 6, 7] {
            if out >> r & 1 != 0 {
                write!(self.o.text, "{0}=RG({0});", R32[r]).unwrap();
            }
        }
        for r in 0..8 {
            if out >> (8 + r) & 1 != 0 {
                write!(self.o.text, "x{0}=g_x{0};", r).unwrap();
            }
        }
    }

    fn ret(&mut self, n: i32) {
        write!(self.o.text, "esp+={};", 4 + n).unwrap();
        self.retx();
    }

    fn retx(&mut self) {
        let i = self.info;
        if self.taken || i.pops.is_none() {
            self.o.text += "g_esp=esp;";
        }
        let mut out = i.out & i.modr;
        if self.taken {
            out |= EDX & i.modr;
        }
        for r in [1, 2, 3, 5, 6, 7] {
            if out >> r & 1 != 0 {
                write!(self.o.text, "SG({0});", R32[r]).unwrap();
            }
        }
        for r in 0..8 {
            if out >> (8 + r) & 1 != 0 {
                write!(self.o.text, "g_x{0}=x{0};", r).unwrap();
            }
        }
        self.o.text += "return eax;";
    }

    fn call(&mut self, t: u32, ra: u32) {
        let e = self.e;
        if let Some(a) = match t {
            0x269dc90 => Some(4),
            0x269e0d0 => Some(16),
            0x269e0e6 => Some(8),
            _ => None,
        } {
            write!(self.o.text, "esp=(esp-eax)&0x{:x}u;", (a as u32).wrapping_neg()).unwrap();
            return;
        }
        if t == 0x269d718 {
            write!(self.o.text, "if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);").unwrap();
            return;
        }
        if !e.cx.d.in_code(t) || !e.cx.d.funcs.contains_key(&t) {
            write!(self.o.text, "VMTRAP(0x{:x},0x{:x});", self.f.start, t).unwrap();
            return;
        }
        let j = &e.infos[&t];
        let pro = e.cx.prolog.contains(&t);
        self.setin(j.inn & !(ECX | EDX | ESP));
        self.o.refs.insert(t);
        let c = if j.inn & ECX != 0 { "ecx" } else { "0" };
        let d = if j.inn & EDX != 0 { "edx" } else { "0" };
        let asg = if j.modr & EAX != 0 || pro { "eax=" } else { "" };
        write!(self.o.text, "CP(0x{:x})g_esp=esp;{}f_{:x}({},{});", ra, asg, t, c, d).unwrap();
        let sp = match j.pops {
            Some(p) => format!("esp+={};", 4 + p),
            None => "esp=RG(esp);".to_string(),
        };
        self.o.text += &sp;
        self.getout(j.out & j.modr & !EAX);
    }

    fn icall(&mut self, tgt: &str, ra: u32) {
        write!(self.o.text, "{{u32 t={};CP(0x{:x})g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);", tgt, ra).unwrap();
        if self.live & EDX != 0 {
            self.o.text += "edx=RG(edx);";
        }
        self.o.text += "}";
    }

    fn tail(&mut self, t: u32) {
        let e = self.e;
        let j = &e.infos[&t];
        self.setin(j.inn & !(ECX | EDX | ESP));
        self.o.refs.insert(t);
        let asg = if j.modr & EAX != 0 || e.cx.prolog.contains(&t) { "eax=" } else { "" };
        write!(self.o.text, "g_esp=esp;{}f_{:x}(ecx,edx);", asg, t).unwrap();
        let sp = match j.pops {
            Some(p) => format!("esp+={};", 4 + p),
            None => "esp=RG(esp);".to_string(),
        };
        self.o.text += &sp;
        self.getout(j.out & j.modr & !EAX);
        self.retx();
    }

    fn trap(&mut self, a: u32) {
        write!(self.o.text, "TRAP(0x{:x});", a).unwrap();
    }

    fn insn(&mut self, i: &Instruction, idx: &HashMap<u32, usize>) {
        use Mnemonic::*;
        let w = width(i);
        let m = i.mnemonic();
        let m0 = i.op_count() > 0 && i.op0_kind() == OpKind::Memory;
        let lock = i.has_lock_prefix();
        if i.segment_prefix() == Register::GS || (i.memory_base().is_gpr16() || i.memory_index().is_gpr16()) {
            self.trap(i.ip32());
            return;
        }
        for k in 0..i.op_count() {
            if i.op_kind(k) == OpKind::Register && (i.op_register(k).is_mm() || i.op_register(k).is_ymm() || i.op_register(k).is_cr() || i.op_register(k).is_dr()) {
                self.trap(i.ip32());
                return;
            }
        }
        let cc = i.condition_code();
        let ut = match w {
            8 => "u8",
            16 => "u16",
            _ => "u32",
        };
        let it = sg(w);
        macro_rules! p {
            ($($a:tt)*) => { write!(self.o.text, $($a)*).unwrap() };
        }
        match m {
            Nop | Endbr32 | Wait | Prefetcht0 | Prefetcht1 | Prefetcht2 | Prefetchnta | Prefetchw | Mfence | Lfence | Sfence | Emms | Fnop | Fnclex | Clflush => {
                if m == Mfence {
                    p!("FENCE();");
                }
            }
            Pause => p!("PAUSE();"),
            Mov => {
                if m0 {
                    let v = self.rd(i, 1, w);
                    p!("{}={};", self.memn(i, w), v);
                } else {
                    let v = self.rd(i, 1, w);
                    p!("{}", self.wr(i, 0, w, &v));
                }
            }
            Movzx => {
                let sw = if i.op1_kind() == OpKind::Memory { (i.memory_size().size() * 8) as u8 } else { (i.op1_register().size() * 8) as u8 };
                let v = self.rd(i, 1, sw);
                p!("{}", self.wr(i, 0, w, &v));
            }
            Movsx => {
                let sw = if i.op1_kind() == OpKind::Memory { (i.memory_size().size() * 8) as u8 } else { (i.op1_register().size() * 8) as u8 };
                let v = format!("(u32)(i32)({}){}", sg(sw), self.rd(i, 1, sw));
                p!("{}", self.wr(i, 0, w, &v));
            }
            Lea => {
                let a = self.addr(i);
                p!("{}", self.wr(i, 0, w, &a));
            }
            Push => {
                if m0 {
                    p!("{{u32 t={};esp-=4;M32(esp,0)=t;}}", self.memn(i, 32));
                } else if i.op0_kind() == OpKind::Register && i.op0_register().is_gpr16() {
                    p!("{{u16 t={};esp-=2;M16(esp,0)=t;}}", self.rd(i, 0, 16));
                } else if i.op0_kind() == OpKind::Register && i.op0_register() == Register::ESP {
                    p!("{{u32 t=esp;esp-=4;M32(esp,0)=t;}}");
                } else {
                    let v = self.rd(i, 0, 32);
                    p!("esp-=4;M32(esp,0)={};", v);
                }
            }
            Pop => {
                if m0 {
                    p!("{{u32 t=M32(esp,0);esp+=4;{}=t;}}", self.memn(i, 32));
                } else if i.op0_register().is_gpr16() {
                    p!("{{u32 t=M16(esp,0);esp+=2;{}}}", regwr(i.op0_register(), "t"));
                } else if i.op0_register() == Register::ESP {
                    p!("esp=M32(esp,0);");
                } else {
                    p!("{}esp+=4;", regwr(i.op0_register(), "M32(esp,0)"));
                }
            }
            Pushad => p!("{{u32 t=esp;M32(esp-4,0)=eax;M32(esp-8,0)=ecx;M32(esp-12,0)=edx;M32(esp-16,0)=ebx;M32(esp-20,0)=t;M32(esp-24,0)=ebp;M32(esp-28,0)=esi;M32(esp-32,0)=edi;esp-=32;}}"),
            Popad => p!("edi=M32(esp,0);esi=M32(esp,4);ebp=M32(esp,8);ebx=M32(esp,16);edx=M32(esp,20);ecx=M32(esp,24);eax=M32(esp,28);esp+=32;"),
            Pushfd => {
                let c = c_expr(self.st.c);
                let r = |f| r_expr(self.st.r, f);
                p!("esp-=4;M32(esp,0)=(g_efl&~0x8d5u)|0x202|({}?1:0)|({}?4:0)|({}?64:0)|({}?128:0)|({}?2048:0);", c, r(PF), r(ZF), r(SF), r(OF));
            }
            Popfd => {
                p!("g_efl=M32(esp,0);esp+=4;");
                self.mat(&[(CF, "g_efl&1"), (PF, "g_efl>>2&1"), (ZF, "g_efl>>6&1"), (SF, "g_efl>>7&1"), (OF, "g_efl>>11&1")]);
            }
            Lahf => {
                let c = c_expr(self.st.c);
                let r = |f| r_expr(self.st.r, f);
                p!("eax=(eax&0xffff00ffu)|(({}?0x100:0)|({}?0x400:0)|({}?0x4000:0)|({}?0x8000:0)|0x200);", c, r(PF), r(ZF), r(SF));
            }
            Sahf => self.mat(&[(CF, "eax>>8&1"), (PF, "eax>>10&1"), (ZF, "eax>>14&1"), (SF, "eax>>15&1"), (OF, "0")]),
            Leave => p!("esp=ebp;ebp=M32(esp,0);esp+=4;"),
            Xchg => {
                if m0 {
                    p!("{{u32 t={};t=AXCHG{}({},t);{}}}", self.rd(i, 1, w), w, self.addr(i), regwr(i.op1_register(), "t"));
                } else if i.op1_kind() == OpKind::Memory {
                    p!("{{u32 t={};t=AXCHG{}({},t);{}}}", self.rd(i, 0, w), w, self.addr(i), regwr(i.op0_register(), "t"));
                } else {
                    let a = self.rd(i, 0, w);
                    let b = self.rd(i, 1, w);
                    p!("{{u32 a={},b={};{}{}}}", a, b, regwr(i.op0_register(), "b"), regwr(i.op1_register(), "a"));
                }
            }
            Add | Sub | And | Or | Xor | Cmp | Test => {
                let same = i.op0_kind() == OpKind::Register && i.op1_kind() == OpKind::Register && i.op0_register() == i.op1_register();
                let op = match m {
                    Add => "+",
                    Sub | Cmp => "-",
                    And | Test => "&",
                    Or => "|",
                    _ => "^",
                };
                let k = flagdef(i).0.unwrap();
                let nf = self.need.kc || self.need.kr || self.need.m != 0;
                if same && matches!(m, Xor | Sub) {
                    p!("{}", self.wr(i, 0, w, "0"));
                    if nf {
                        self.defs_kind(k, "0", "0", "0");
                    }
                    return;
                }
                let b = self.rd(i, 1, w);
                if lock && m0 {
                    let fun = match m {
                        Add => "AADD",
                        Sub => "ASUB",
                        And => "AAND",
                        Or => "AOR",
                        _ => "AXOR",
                    };
                    p!("{{{ut} b={};{ut} a={}{}({},b);{ut} r=a{op}b;(void)r;", b, fun, w, self.addr(i));
                    self.defs_kind(k, "a", "b", "r");
                    p!("}}");
                    return;
                }
                if matches!(m, Cmp | Test) {
                    if nf {
                        let a = self.rd(i, 0, w);
                        p!("{{{ut} a={},b={};{ut} r=a{op}b;(void)r;", a, b);
                        self.defs_kind(k, "a", "b", "r");
                        p!("}}");
                    }
                    return;
                }
                if !nf {
                    if m0 {
                        p!("{{u32 t={},b={};{}({},0)=({ut})({}({},0){op}b);}}", self.addr(i), b, format!("M{}", w), "t", format!("M{}", w), "t");
                    } else {
                        let a = self.rd(i, 0, w);
                        p!("{}", self.wr(i, 0, w, &format!("{}{}{}", a, op, b)));
                    }
                    return;
                }
                if m0 {
                    p!("{{u32 t={};{ut} b={},a=M{w}(t,0);{ut} r=a{op}b;M{w}(t,0)=r;", self.addr(i), b);
                } else {
                    let a = self.rd(i, 0, w);
                    p!("{{{ut} b={},a={};{ut} r=a{op}b;{}", b, a, self.wr(i, 0, w, "r"));
                }
                self.defs_kind(k, "a", "b", "r");
                p!("}}");
            }
            Inc | Dec | Not | Neg => {
                let (e, k) = match m {
                    Inc => ("a+1", K::Inc(w)),
                    Dec => ("a-1", K::Dec(w)),
                    Not => ("~a", K::Mat),
                    _ => ("0-a", K::Sub(w)),
                };
                if lock && m0 {
                    let fun = match m {
                        Inc => format!("AADD{}({},1)", w, self.addr(i)),
                        Dec => format!("ASUB{}({},1)", w, self.addr(i)),
                        _ => format!("AXOR{}({},-1)", w, self.addr(i)),
                    };
                    p!("{{{ut} a={};{ut} r={};(void)r;", fun, e);
                } else if m0 {
                    p!("{{u32 t={};{ut} a=M{w}(t,0);{ut} r={};M{w}(t,0)=r;", self.addr(i), e);
                } else {
                    let a = self.rd(i, 0, w);
                    p!("{{{ut} a={};{ut} r={};{}", a, e, self.wr(i, 0, w, "r"));
                }
                match m {
                    Not => {}
                    Neg => self.defs_kind(k, "0", "a", "r"),
                    _ => self.defs_kind(k, "a", "1", "r"),
                }
                p!("}}");
            }
            Adc | Sbb => {
                let c = c_expr(self.st.c);
                let b = self.rd(i, 1, w);
                let same = i.op0_kind() == OpKind::Register && i.op1_kind() == OpKind::Register && i.op0_register() == i.op1_register();
                let wide = m == Adc;
                if m0 {
                    p!("{{u32 t={},c={}?1:0;{ut} b={},a=M{w}(t,0);", self.addr(i), c, b);
                } else if same && m == Sbb {
                    p!("{{u32 c={}?1:0;{ut} a=0,b=0;", c);
                } else {
                    let a = self.rd(i, 0, w);
                    p!("{{u32 c={}?1:0;{ut} b={},a={};", c, b, a);
                }
                p!("{ut} r=({ut})(a{}b{}c);", if wide { "+" } else { "-" }, if wide { "+" } else { "-" });
                if m0 {
                    p!("M{w}(t,0)=r;");
                } else {
                    p!("{}", self.wr(i, 0, w, "r"));
                }
                let z = format!("(({it})r==0)");
                let s = format!("(({it})r<0)");
                if wide {
                    self.mat(&[(CF, &format!("(u32)(((u64)a+b+c)>>{w})")), (ZF, &z), (SF, &s), (OF, &format!("(({it})((a^r)&(b^r))<0)")), (PF, "parity((u8)r)")]);
                } else {
                    self.mat(&[(CF, "((u64)a<(u64)b+c)"), (ZF, &z), (SF, &s), (OF, &format!("(({it})((a^b)&(a^r))<0)")), (PF, "parity((u8)r)")]);
                }
                p!("}}");
            }
            Xadd => {
                let b = self.rd(i, 1, w);
                if m0 {
                    p!("{{{ut} b={},a=AADD{}({},b);{ut} r=a+b;(void)r;{}", b, w, self.addr(i), regwr(i.op1_register(), "a"));
                } else {
                    let a = self.rd(i, 0, w);
                    p!("{{{ut} b={},a={};{ut} r=a+b;{}{}", b, a, regwr(i.op1_register(), "a"), regwr(i.op0_register(), "r"));
                }
                self.defs_kind(K::Add(w), "a", "b", "r");
                p!("}}");
            }
            Cmpxchg => {
                let b = self.rd(i, 1, w);
                let acc = match w {
                    8 => Register::AL,
                    16 => Register::AX,
                    _ => Register::EAX,
                };
                if m0 {
                    p!("{{{ut} e={},n={},o=ACAS{}({},e,n);{ut} r=e-o;(void)r;{}", regrd(acc), b, w, self.addr(i), regwr(acc, "o"));
                } else {
                    let a = self.rd(i, 0, w);
                    p!("{{{ut} e={},n={},o={};{ut} r=e-o;if(e==o){{{}}}else{{{}}}", regrd(acc), b, a, regwr(i.op0_register(), "n"), regwr(acc, "o"));
                }
                self.defs_kind(K::Sub(w), "e", "o", "r");
                p!("}}");
            }
            Cmpxchg8b => {
                p!("{{u64 e=((u64)edx<<32)|eax,n=((u64)ecx<<32)|ebx,o=ACAS64({},e,n);eax=(u32)o;edx=(u32)(o>>32);", self.addr(i));
                self.mat(&[(ZF, "(e==o)")]);
                p!("}}");
            }
            Shl | Sal | Shr | Sar | Rol | Ror | Rcl | Rcr => {
                let n = if i.op1_kind() == OpKind::Register { "(ecx&31)".to_string() } else { format!("{}", (i.immediate(1) as u32) & 31) };
                let var = i.op1_kind() == OpKind::Register;
                if !var && n == "0" {
                    return;
                }
                if m0 {
                    p!("{{u32 t={};u32 n={};{ut} a=M{w}(t,0);", self.addr(i), n);
                } else {
                    let a = self.rd(i, 0, w);
                    p!("{{u32 n={};{ut} a={};", n, a);
                }
                let c = c_expr(self.st.c);
                match m {
                    Shl | Sal => p!("{ut} r=({ut})((u32)a<<n);"),
                    Shr => p!("{ut} r=({ut})((u32)a>>n);"),
                    Sar => p!("{ut} r=({ut})((i32)({it})a>>n);"),
                    Rol => p!("{ut} r=({ut})(((u32)a<<(n&{0}))|((u32)a>>(({1}-(n&{0}))&{0})));", w - 1, w),
                    Ror => p!("{ut} r=({ut})(((u32)a>>(n&{0}))|((u32)a<<(({1}-(n&{0}))&{0})));", w - 1, w),
                    Rcl => p!("u32 nc={}?1:0;{ut} r=a;for(u32 q=n;q;q--){{u32 z=r>>{};r=({ut})((r<<1)|nc);nc=z&1;}}", c, w - 1),
                    _ => p!("u32 nc={}?1:0;{ut} r=a;for(u32 q=n;q;q--){{u32 z=r&1;r=({ut})((r>>1)|(nc<<{}));nc=z;}}", c, w - 1),
                }
                if m0 {
                    p!("M{w}(t,0)=r;");
                } else {
                    p!("{}", self.wr(i, 0, w, "r"));
                }
                if self.need.m != 0 {
                    if var {
                        p!("if(n){{");
                    }
                    let z = format!("(({it})r==0)");
                    let s = format!("(({it})r<0)");
                    match m {
                        Shl | Sal => {
                            let cfe = if w == 32 { "((u32)a>>(32-n))&1".to_string() } else { format!("(((u32)a<<n)>>{w})&1") };
                            self.mat(&[(ZF, &z), (SF, &s), (PF, "parity((u8)r)"), (OF, &format!("(({it})(a^r)<0)")), (CF, &cfe)]);
                        }
                        Shr => self.mat(&[(ZF, &z), (SF, &s), (PF, "parity((u8)r)"), (OF, &format!("(({it})a<0)")), (CF, "((u32)a>>(n-1))&1")]),
                        Sar => self.mat(&[(ZF, &z), (SF, &s), (PF, "parity((u8)r)"), (OF, "0"), (CF, &format!("((i32)({it})a>>(n-1))&1"))]),
                        Rol => self.mat(&[(CF, "r&1"), (OF, &format!("((r&1)^(r>>{}&1))", w - 1))]),
                        Ror => self.mat(&[(CF, &format!("r>>{}&1", w - 1)), (OF, &format!("((r>>{}&1)^(r>>{}&1))", w - 1, w - 2))]),
                        _ => self.mat(&[(CF, "nc"), (OF, "0")]),
                    }
                    if var {
                        p!("}}");
                    }
                }
                p!("}}");
            }
            Shld | Shrd => {
                let n = if i.op2_kind() == OpKind::Register { "(ecx&31)".to_string() } else { format!("{}", (i.immediate(2) as u32) & 31) };
                if w != 32 && m0 {
                    self.trap(i.ip32());
                    return;
                }
                let b = regrd(i.op1_register());
                if w != 32 {
                    p!("{{u32 n={},b={},a={},r=a;if(n&&n<=16)r=(u16)(", n, b, regrd(i.op0_register()));
                    p!("{});", if m == Shld { "((a<<16|b)<<n)>>16" } else { "(b<<16|a)>>n" });
                    p!("{}", regwr(i.op0_register(), "r"));
                    if self.need.m != 0 {
                        self.mat(&[(ZF, "(r==0)"), (SF, "((r>>15)&1)"), (PF, "parity((u8)r)"), (OF, "0"), (CF, "0")]);
                    }
                    p!("}}");
                    return;
                }
                if m0 {
                    p!("{{u32 t={};u32 n={},b={},a=M32(t,0),r;", self.addr(i), n, b);
                } else {
                    p!("{{u32 n={},b={},a={},r;", n, b, regrd(i.op0_register()));
                }
                if m == Shld {
                    p!("r=(u32)(((((u64)a<<32)|b)<<n)>>32);");
                } else {
                    p!("r=(u32)((((u64)b<<32)|a)>>n);");
                }
                if m0 {
                    p!("M32(t,0)=r;");
                } else {
                    p!("{}", regwr(i.op0_register(), "r"));
                }
                if self.need.m != 0 {
                    p!("if(n){{");
                    self.mat(&[(ZF, "(r==0)"), (SF, "((i32)r<0)"), (PF, "parity((u8)r)"), (OF, "((i32)(a^r)<0)"), (CF, if m == Shld { "a>>(32-n)&1" } else { "a>>(n-1)&1" })]);
                    p!("}}");
                }
                p!("}}");
            }
            Bt | Bts | Btr | Btc => {
                let imm = i.op1_kind() != OpKind::Register;
                let b = self.rd(i, 1, w);
                if m0 {
                    if imm {
                        p!("{{u32 t={},n={}&{};", self.addr(i), b, w - 1);
                    } else {
                        p!("{{u32 bo={};u32 t={}+(u32)(((i32)bo>>5)*4),n=bo&31;", b, self.addr(i));
                    }
                    let (op, at) = match m {
                        Bts => ("|(1u<<n)", "AOR32(t,1u<<n)"),
                        Btr => ("&~(1u<<n)", "AAND32(t,~(1u<<n))"),
                        Btc => ("^(1u<<n)", "AXOR32(t,1u<<n)"),
                        _ => ("", ""),
                    };
                    if m == Bt {
                        p!("u32 a=M32(t,0);");
                    } else if lock {
                        p!("u32 a={};", at);
                    } else {
                        p!("u32 a=M32(t,0);M32(t,0)=a{};", op);
                    }
                } else {
                    p!("{{u32 n={}&{},a={};", b, w - 1, regrd(i.op0_register()));
                    match m {
                        Bts => p!("{}", self.wr(i, 0, w, "a|(1u<<n)")),
                        Btr => p!("{}", self.wr(i, 0, w, "a&~(1u<<n)")),
                        Btc => p!("{}", self.wr(i, 0, w, "a^(1u<<n)")),
                        _ => {}
                    }
                }
                self.mat(&[(CF, "a>>n&1")]);
                p!("}}");
            }
            Bsf | Bsr | Popcnt | Tzcnt | Lzcnt => {
                let s = self.rd(i, 1, w);
                p!("{{u32 a={};", s);
                match m {
                    Bsf => p!("if(a){{{}}}", self.wr(i, 0, w, "__builtin_ctz(a)")),
                    Bsr => p!("if(a){{{}}}", self.wr(i, 0, w, "31-__builtin_clz(a)")),
                    Popcnt => p!("{}", self.wr(i, 0, w, "__builtin_popcount(a)")),
                    Tzcnt => p!("{}", self.wr(i, 0, w, &format!("a?__builtin_ctz(a):{w}"))),
                    _ => p!("{}", self.wr(i, 0, w, &format!("a?__builtin_clz(a)-(32-{w}):{w}"))),
                }
                self.mat(&[(ZF, "(a==0)"), (CF, "(a==0)"), (SF, "0"), (OF, "0"), (PF, "0")]);
                p!("}}");
            }
            Bswap => p!("{}", regwr(i.op0_register(), &format!("__builtin_bswap32({})", regrd(i.op0_register())))),
            Imul => {
                if i.op_count() == 1 {
                    let a = self.rd(i, 0, w);
                    match w {
                        32 => {
                            p!("{{i64 r=(i64)(i32)eax*(i32){};eax=(u32)r;edx=(u32)((u64)r>>32);", a);
                            self.mat(&[(CF, "(r!=(i32)r)"), (OF, "(r!=(i32)r)"), (SF, "((i32)r<0)"), (ZF, "0"), (PF, "0")]);
                            p!("}}");
                        }
                        16 => p!("{{i32 r=(i32)(i16)eax*(i16){};eax=(eax&0xffff0000u)|(u16)r;edx=(edx&0xffff0000u)|(u16)(r>>16);}}", a),
                        _ => p!("{{i32 r=(i32)(i8)eax*(i8){};eax=(eax&0xffff0000u)|(u16)r;}}", a),
                    }
                } else {
                    let (x, y) = if i.op_count() == 2 { (self.rd(i, 0, w), self.rd(i, 1, w)) } else { (self.rd(i, 1, w), self.rd(i, 2, w)) };
                    if self.need.m & (CF | OF) != 0 {
                        p!("{{i64 r=(i64)({it}){}*({it}){};{}", x, y, self.wr(i, 0, w, "(u32)r"));
                        self.mat(&[(CF, &format!("(r!=({it})r)")), (OF, &format!("(r!=({it})r)")), (SF, "((i32)r<0)"), (ZF, "0"), (PF, "0")]);
                        p!("}}");
                    } else {
                        p!("{}", self.wr(i, 0, w, &format!("{}*{}", x, y)));
                    }
                }
            }
            Mul => {
                let a = self.rd(i, 0, w);
                match w {
                    32 => p!("{{u64 r=(u64)eax*{};eax=(u32)r;edx=(u32)(r>>32);", a),
                    16 => p!("{{u32 r=(u32)(u16)eax*{};eax=(eax&0xffff0000u)|(u16)r;edx=(edx&0xffff0000u)|(r>>16);", a),
                    _ => p!("{{u32 r=(u32)(u8)eax*{};eax=(eax&0xffff0000u)|(u16)r;", a),
                }
                let h = format!("((r>>{})!=0)", w);
                self.mat(&[(CF, &h), (OF, &h), (SF, "0"), (ZF, "0"), (PF, "0")]);
                p!("}}");
            }
            Div | Idiv => {
                let a = self.rd(i, 0, w);
                let s = m == Idiv;
                match (w, s) {
                    (32, false) => p!("{{u32 d={};u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x{:x});eax=(u32)(n/d);edx=(u32)(n%d);}}", a, i.ip32()),
                    (32, true) => p!("{{i32 d=(i32){};i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x{:x});i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}}", a, i.ip32()),
                    (16, false) => p!("{{u32 d={};u32 n=(edx<<16)|(u16)eax;if(!d)DIVZ(0x{:x});eax=(eax&0xffff0000u)|(u16)(n/d);edx=(edx&0xffff0000u)|(u16)(n%d);}}", a, i.ip32()),
                    (16, true) => p!("{{i32 d=(i16){};i32 n=(i32)((edx<<16)|(u16)eax);if(!d)DIVZ(0x{:x});i32 q=d==-1?(i32)(0-(u32)n):n/d;eax=(eax&0xffff0000u)|(u16)q;edx=(edx&0xffff0000u)|(u16)(n-q*d);}}", a, i.ip32()),
                    (_, false) => p!("{{u32 d={};u32 n=(u16)eax;if(!d)DIVZ(0x{:x});eax=(eax&0xffff0000u)|(u8)(n/d)|((u32)(u8)(n%d)<<8);}}", a, i.ip32()),
                    (_, true) => p!("{{i32 d=(i8){};i32 n=(i16)eax;if(!d)DIVZ(0x{:x});eax=(eax&0xffff0000u)|(u8)(n/d)|((u32)(u8)(n%d)<<8);}}", a, i.ip32()),
                }
            }
            Cdq => p!("edx=(u32)((i32)eax>>31);"),
            Cwde => p!("eax=(u32)(i32)(i16)eax;"),
            Cwd => p!("edx=(edx&0xffff0000u)|(u16)((i32)(i16)eax>>15);"),
            Cbw => p!("eax=(eax&0xffff0000u)|(u16)(i16)(i8)eax;"),
            Clc => self.mat(&[(CF, "0")]),
            Stc => self.mat(&[(CF, "1")]),
            Cmc => {
                let c = c_expr(self.st.c);
                self.mat(&[(CF, &format!("!{}", c))])
            }
            Cld => p!("df=0;"),
            Std => p!("df=1;"),
            Rdtsc => p!("{{u64 t=rt_rdtsc();eax=(u32)t;edx=(u32)(t>>32);}}"),
            Cpuid => p!("{{u32 q[4];rt_cpuid(eax,ecx,q);eax=q[0];ebx=q[1];ecx=q[2];edx=q[3];}}"),
            Rorx => {
                let a = self.rd(i, 1, 32);
                p!("{{u32 a={};{}}}", a, regwr(i.op0_register(), &format!("(a>>{0})|(a<<(32-{0}))", i.immediate(2) & 31)));
            }
            Andn => {
                let a = self.rd(i, 1, 32);
                let b = self.rd(i, 2, 32);
                p!("{}", regwr(i.op0_register(), &format!("~{}&{}", a, b)));
            }
            Movsb | Movsw | Movsd | Stosb | Stosw | Stosd | Lodsb | Lodsw | Lodsd | Cmpsb | Cmpsw | Cmpsd | Scasb | Scasw | Scasd if i.is_string_instruction() => {
                let sz = match m {
                    Movsb | Stosb | Lodsb | Cmpsb | Scasb => 1,
                    Movsw | Stosw | Lodsw | Cmpsw | Scasw => 2,
                    _ => 4,
                };
                let rep = i.has_rep_prefix() || i.has_repe_prefix();
                let repne = i.has_repne_prefix();
                let step = format!("(df?-{sz}:{sz})");
                let t = format!("M{}", sz * 8);
                let u = format!("u{}", sz * 8);
                match m {
                    Movsb | Movsw | Movsd => {
                        if rep || repne {
                            p!("rep_movs(edi,esi,ecx*{sz},df,{sz});if(df){{esi-=ecx*{sz};edi-=ecx*{sz};}}else{{esi+=ecx*{sz};edi+=ecx*{sz};}}ecx=0;");
                        } else {
                            p!("{t}(edi,0)={t}(esi,0);esi+={step};edi+={step};");
                        }
                    }
                    Stosb | Stosw | Stosd => {
                        if rep || repne {
                            p!("rep_stos{sz}(edi,eax,ecx,df);if(df)edi-=ecx*{sz};else edi+=ecx*{sz};ecx=0;");
                        } else {
                            p!("{t}(edi,0)=({u})eax;edi+={step};");
                        }
                    }
                    Lodsb => p!("eax=(eax&0xffffff00u)|M8(esi,0);esi+={step};"),
                    Lodsw => p!("eax=(eax&0xffff0000u)|M16(esi,0);esi+={step};"),
                    Lodsd => p!("eax=M32(esi,0);esi+={step};"),
                    _ => {
                        let cmps = matches!(m, Cmpsb | Cmpsw | Cmpsd);
                        let body = if cmps { format!("a={t}(esi,0);b={t}(edi,0);esi+={step};edi+={step};") } else { format!("a=({u})eax;b={t}(edi,0);edi+={step};") };
                        if rep || repne {
                            p!("if(ecx){{{u} a,b;do{{{body}ecx--;}}while(ecx&&a{}b);{u} r=a-b;(void)r;", if repne { "!=" } else { "==" });
                        } else {
                            p!("{{{u} a,b;{body}{u} r=a-b;(void)r;");
                        }
                        let it = sg(sz * 8);
                        self.mat(&[(CF, "(a<b)"), (ZF, "(a==b)"), (SF, &format!("(({it})r<0)")), (OF, &format!("(({it})((a^b)&(a^r))<0)")), (PF, "parity((u8)r)")]);
                        p!("}}");
                    }
                }
            }
            Jmp => {
                if i.op0_kind() == OpKind::Memory || i.op0_kind() == OpKind::Register {
                    if let Some(t) = self.f.tables.get(&i.ip32()) {
                        let x = regrd(i.memory_index());
                        p!("switch({}){{", x);
                        let mut by: BTreeMap<u32, Vec<u32>> = BTreeMap::new();
                        for (k, v) in &t.targets {
                            by.entry(*v).or_default().push(*k);
                        }
                        let ts = t.targets.clone();
                        let _ = by;
                        let mut last = u32::MAX;
                        for (n, (k, v)) in ts.iter().enumerate() {
                            p!("case {}:", k);
                            if n + 1 < ts.len() && ts[n + 1].1 == *v {
                                continue;
                            }
                            last = *v;
                            self.goto(*v, idx);
                        }
                        let _ = last;
                        p!("default:BADJMP(0x{:x},{});}}", i.ip32(), x);
                    } else {
                        let t = self.rd(i, 0, 32);
                        if m0 && i.memory_base() == Register::None && i.memory_index() == Register::None {
                            if let Some(n) = self.im.imports.get(&i.memory_displacement32()) {
                                self.o.imps.insert(n.clone());
                                p!("g_esp=esp;eax=imp_{}(ecx,edx);esp=RG(esp);", n);
                                self.retx();
                                return;
                            }
                        }
                        p!("{{u32 t={};g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}}", t);
                        self.retx();
                    }
                } else {
                    self.goto(i.near_branch32(), idx);
                }
            }
            Jecxz => {
                p!("if(!ecx){{");
                self.goto(i.near_branch32(), idx);
                p!("}}");
            }
            Call => {
                let ra = i.next_ip32();
                if i.is_call_near() {
                    let t = i.near_branch32();
                    if t == ra {
                        p!("esp-=4;M32(esp,0)=0x{:x}u;", ra);
                    } else {
                        self.call(t, ra);
                    }
                    return;
                }
                if m0 && i.memory_base() == Register::None && i.memory_index() == Register::None && i.segment_prefix() == Register::None {
                    if let Some(n) = self.im.imports.get(&i.memory_displacement32()) {
                        if let Some((f, c, k)) = self.e.subst.get(n) {
                            p!("g_esp=esp;{}{}(", if *k == b'v' { "" } else { "eax=" }, f);
                            for q in 0..*c {
                                p!("{}M32(esp,{})", if q > 0 { "," } else { "" }, 4 * q);
                            }
                            p!(");");
                            if *c > 0 {
                                p!("esp+={};", 4 * c);
                            }
                            if *k == b'd' {
                                p!("edx=RG(edx);");
                            }
                            return;
                        }
                        self.o.imps.insert(n.clone());
                        p!("CP(0x{:x})g_esp=esp;eax=imp_{}(ecx,edx);esp=RG(esp);", ra, n);
                        if self.live & EDX != 0 {
                            p!("edx=RG(edx);");
                        }
                        return;
                    }
                }
                let t = self.rd(i, 0, 32);
                self.icall(&t, ra);
            }
            Ret => {
                let n = if i.op_count() == 1 { i.immediate16() as i32 } else { 0 };
                self.ret(n);
            }
            Int3 | Int | Ud2 | Ud1 | Ud0 => self.trap(i.ip32()),
            _ if i.is_jcc_short_or_near() => {
                p!("if({}){{", cond(cc, self.st));
                self.goto(i.near_branch32(), idx);
                p!("}}");
            }
            _ if m.to_owned() != Fcmovb && i.is_cmov_like() => {
                let v = self.rd(i, 1, w);
                p!("if({}){{{}}}", cond(cc, self.st), self.wr(i, 0, w, &v));
            }
            _ if i.is_setcc_like() => {
                let c = cond(cc, self.st);
                p!("{}", self.wr(i, 0, 8, &format!("({}?1:0)", c)));
            }
            _ => {
                if !self.fpu(i) && !self.sse(i) {
                    self.o.unk.push((m, i.ip32()));
                    self.trap(i.ip32());
                }
            }
        }
    }

    fn fpu(&mut self, i: &Instruction) -> bool {
        use Mnemonic::*;
        let m = i.mnemonic();
        let sti = |r: Register| (r as u32).wrapping_sub(Register::ST0 as u32);
        let mk = i.op_count() > 0 && i.op0_kind() == OpKind::Memory;
        let ms = if mk { i.memory_size().size() } else { 0 };
        let fl = |s: &Self| match ms {
            4 => format!("(double){}", s.mem(i, "MF")),
            8 => s.mem(i, "MD"),
            _ => format!("fp_ld80({})", s.addr(i)),
        };
        let il = |s: &Self| match ms {
            2 => format!("(double)(i16){}", s.mem(i, "M16")),
            4 => format!("(double)(i32){}", s.mem(i, "M32")),
            _ => format!("(double)(i64){}", s.mem(i, "M64")),
        };
        macro_rules! p {
            ($($a:tt)*) => { write!(self.o.text, $($a)*).unwrap() };
        }
        let arith = |op: Mnemonic| -> Option<(&'static str, bool)> {
            Some(match op {
                Fadd | Faddp | Fiadd => ("+", false),
                Fsub | Fsubp | Fisub => ("-", false),
                Fsubr | Fsubrp | Fisubr => ("-", true),
                Fmul | Fmulp | Fimul => ("*", false),
                Fdiv | Fdivp | Fidiv => ("/", false),
                Fdivr | Fdivrp | Fidivr => ("/", true),
                _ => return Option::None,
            })
        };
        if let Some((op, rev)) = arith(m) {
            if mk {
                let v = if matches!(m, Fiadd | Fisub | Fisubr | Fimul | Fidiv | Fidivr) { il(self) } else { fl(self) };
                if rev {
                    p!("ST(0)={}{}ST(0);", v, op)
                } else {
                    p!("ST(0)=ST(0){}{};", op, v)
                }
            } else {
                let (d, s) = if i.op_count() == 2 { (sti(i.op0_register()), sti(i.op1_register())) } else { (sti(i.op0_register()), 0) };
                if rev {
                    p!("ST({d})=ST({s}){op}ST({d});")
                } else {
                    p!("ST({d})=ST({d}){op}ST({s});")
                }
                if matches!(m, Faddp | Fsubp | Fsubrp | Fmulp | Fdivp | Fdivrp) {
                    p!("fp_pop();");
                }
            }
            return true;
        }
        match m {
            Fld => {
                if mk {
                    p!("fp_push({});", fl(self));
                } else {
                    p!("{{double t=ST({});fp_push(t);}}", sti(i.op0_register()));
                }
            }
            Fild => p!("fp_push({});", il(self)),
            Fst | Fstp => {
                if mk {
                    match ms {
                        4 => p!("{}=(float)ST(0);", self.mem(i, "MF")),
                        8 => p!("{}=ST(0);", self.mem(i, "MD")),
                        _ => p!("fp_st80({},ST(0));", self.addr(i)),
                    }
                } else {
                    p!("ST({})=ST(0);", sti(i.op0_register()));
                }
                if m == Fstp {
                    p!("fp_pop();");
                }
            }
            Fist | Fistp | Fisttp => {
                let f = if m == Fisttp { "fp_trunc" } else { "fp_round" };
                match ms {
                    2 => p!("{}=(u16){}(ST(0));", self.mem(i, "M16"), f),
                    4 => p!("{}=(u32)fp_i32({}(ST(0)));", self.mem(i, "M32"), f),
                    _ => p!("{}=(u64){}(ST(0));", self.mem(i, "M64"), f),
                }
                if m != Fist {
                    p!("fp_pop();");
                }
            }
            Fldz => p!("fp_push(0.0);"),
            Fld1 => p!("fp_push(1.0);"),
            Fldpi => p!("fp_push(3.14159265358979323846);"),
            Fldln2 => p!("fp_push(0.693147180559945309417);"),
            Fldlg2 => p!("fp_push(0.301029995663981195214);"),
            Fldl2e => p!("fp_push(1.44269504088896340736);"),
            Fldl2t => p!("fp_push(3.32192809488736234787);"),
            Fxch => {
                let r = if i.op_count() == 2 { sti(i.op1_register()) } else { sti(i.op0_register()) };
                p!("{{double t=ST(0);ST(0)=ST({0});ST({0})=t;}}", r);
            }
            Fchs => p!("ST(0)=-ST(0);"),
            Fabs => p!("ST(0)=__builtin_fabs(ST(0));"),
            Fsqrt => p!("ST(0)=__builtin_sqrt(ST(0));"),
            Fsin => p!("ST(0)=sin(ST(0));"),
            Fcos => p!("ST(0)=cos(ST(0));"),
            Fptan => p!("ST(0)=tan(ST(0));fp_push(1.0);"),
            Fpatan => p!("ST(1)=atan2(ST(1),ST(0));fp_pop();"),
            Fyl2x => p!("ST(1)=ST(1)*log2(ST(0));fp_pop();"),
            F2xm1 => p!("ST(0)=exp2(ST(0))-1.0;"),
            Fscale => p!("ST(0)=ldexp(ST(0),(int)ST(1));"),
            Fprem => p!("ST(0)=fmod(ST(0),ST(1));fp_sw&=~0x4700;"),
            Fprem1 => p!("ST(0)=remainder(ST(0),ST(1));fp_sw&=~0x4700;"),
            Frndint => p!("ST(0)=(double)fp_rnd(ST(0));"),
            Fxam => p!("fp_xam();"),
            Ffree => {}
            Fcom | Fcomp | Fcompp | Fucom | Fucomp | Fucompp | Ftst | Ficom | Ficomp => {
                let v = if matches!(m, Fcompp | Fucompp) {
                    "ST(1)".into()
                } else if m == Ftst {
                    "0.0".into()
                } else if mk {
                    if matches!(m, Ficom | Ficomp) {
                        il(self)
                    } else {
                        fl(self)
                    }
                } else {
                    format!("ST({})", sti(if i.op_count() == 2 { i.op1_register() } else { i.op0_register() }))
                };
                p!("fp_com(ST(0),{});", v);
                if matches!(m, Fcomp | Fucomp | Ficomp) {
                    p!("fp_pop();");
                }
                if matches!(m, Fcompp | Fucompp) {
                    p!("fp_pop();fp_pop();");
                }
            }
            Fcomi | Fucomi | Fcomip | Fucomip => {
                p!("{{double a=ST(0),b=ST({});", sti(i.op1_register()));
                self.fcmp("a", "b");
                p!("}}");
                if matches!(m, Fcomip | Fucomip) {
                    p!("fp_pop();");
                }
            }
            Fcmove => {
                let c = r_expr(self.st.r, ZF);
                p!("if({})ST(0)=ST({});", c, sti(i.op1_register()));
            }
            Fcmovu => {
                let c = r_expr(self.st.r, PF);
                p!("if({})ST(0)=ST({});", c, sti(i.op1_register()));
            }
            Fnstsw | Fstsw => {
                if mk {
                    p!("{}=fp_getsw();", self.mem(i, "M16"));
                } else {
                    p!("eax=(eax&0xffff0000u)|fp_getsw();");
                }
            }
            Fnstcw | Fstcw => p!("{}=fp_cw;", self.mem(i, "M16")),
            Fldcw => p!("fp_cw={};", self.mem(i, "M16")),
            Fninit => p!("fp_cw=0x37f;fp_sw=0;"),
            Fnstenv | Fstenv => p!("M32({0},0)=fp_cw;M32({0},4)=fp_getsw();", self.addr(i)),
            Fldenv => p!("fp_cw=(u16)M32({0},0);fp_sw=(u16)M32({0},4)&0x4700;", self.addr(i)),
            _ => return false,
        }
        true
    }

    fn fcmp(&mut self, a: &str, b: &str) {
        let n = self.need;
        if n.kc || n.kr {
            write!(self.o.text, "da={a};db={b};").unwrap();
        }
        if n.m != 0 {
            write!(self.o.text, "{{double da={a},db={b};(void)da;(void)db;").unwrap();
            self.mat(&[(CF, "!(da>=db)"), (ZF, "!(da<db||da>db)"), (PF, "(da!=da||db!=db)"), (SF, "0"), (OF, "0")]);
            self.o.text += "}";
        }
    }

    fn sse(&mut self, i: &Instruction) -> bool {
        use Mnemonic::*;
        let m = i.mnemonic();
        let m0 = i.op_count() > 0 && i.op0_kind() == OpKind::Memory;
        let m1 = i.op_count() > 1 && i.op1_kind() == OpKind::Memory;
        let x = |k: u32| regrd(i.op_register(k));
        macro_rules! p {
            ($($a:tt)*) => { write!(self.o.text, $($a)*).unwrap() };
        }
        match m {
            Movups | Movaps | Movapd | Movupd | Movdqa | Movdqu | Movntps | Movntpd | Movntdq | Lddqu | Movntdqa => {
                if m0 {
                    p!("{}={};", self.mem(i, "MV"), x(1));
                } else {
                    p!("{}={};", x(0), self.vsrc(i, 1));
                }
            }
            Movss => {
                if m0 {
                    p!("{}={}[0];", self.mem(i, "M32"), x(1));
                } else if m1 {
                    p!("{}=v_d({});", x(0), self.mem(i, "M32"));
                } else {
                    p!("{}=v_ss({},{});", x(0), x(0), x(1));
                }
            }
            Movsd => {
                if m0 {
                    p!("{}=v_lo64({});", self.mem(i, "M64"), x(1));
                } else if m1 {
                    p!("{}=v_q({});", x(0), self.mem(i, "M64"));
                } else {
                    p!("{}=v_sd({},{});", x(0), x(0), x(1));
                }
            }
            Movlps | Movlpd => {
                if m0 {
                    p!("{}=v_lo64({});", self.mem(i, "M64"), x(1));
                } else {
                    p!("{}=v_setlo({},{});", x(0), x(0), self.mem(i, "M64"));
                }
            }
            Movhps | Movhpd => {
                if m0 {
                    p!("{}=v_hi64({});", self.mem(i, "M64"), x(1));
                } else {
                    p!("{}=v_sethi({},{});", x(0), x(0), self.mem(i, "M64"));
                }
            }
            Movd => {
                if m0 {
                    p!("{}={}[0];", self.mem(i, "M32"), x(1));
                } else if i.op0_register().is_xmm() {
                    p!("{}=v_d({});", x(0), self.rd(i, 1, 32));
                } else {
                    p!("{}={}[0];", x(0), x(1));
                }
            }
            Movq => {
                if m0 {
                    p!("{}=v_lo64({});", self.mem(i, "M64"), x(1));
                } else if m1 {
                    p!("{}=v_q({});", x(0), self.mem(i, "M64"));
                } else {
                    p!("{}=v_q(v_lo64({}));", x(0), x(1));
                }
            }
            Comiss | Ucomiss => {
                let b = if m1 { self.mem(i, "MF") } else { format!("v_f({})", x(1)) };
                p!("{{double a=v_f({}),b={};", x(0), b);
                self.fcmp("a", "b");
                p!("}}");
            }
            Comisd | Ucomisd => {
                let b = if m1 { self.mem(i, "MD") } else { format!("v_g({})", x(1)) };
                p!("{{double a=v_g({}),b={};", x(0), b);
                self.fcmp("a", "b");
                p!("}}");
            }
            Cvtsi2ss | Cvtsi2sd => {
                let s = self.rd(i, 1, 32);
                p!("{}=S_{}({},(i32){});", x(0), format!("{:?}", m).to_lowercase(), x(0), s);
            }
            Cvttss2si | Cvtss2si => {
                let b = if m1 { self.mem(i, "MF") } else { format!("v_f({})", x(1)) };
                p!("{}=S_{}({});", x(0), if m == Cvttss2si { "tt" } else { "rr" }, b);
            }
            Cvttsd2si | Cvtsd2si => {
                let b = if m1 { self.mem(i, "MD") } else { format!("v_g({})", x(1)) };
                p!("{}=S_{}({});", x(0), if m == Cvttsd2si { "tt" } else { "rr" }, b);
            }
            Movmskps | Movmskpd | Pmovmskb => p!("{}=S_{}({});", x(0), format!("{:?}", m).to_lowercase(), x(1)),
            Pextrb | Pextrw | Pextrd | Extractps => {
                let n = i.immediate(2) as u32;
                let e = match m {
                    Pextrb => format!("((v16u8){})[{}]", x(1), n & 15),
                    Pextrw => format!("((v8u16){})[{}]", x(1), n & 7),
                    _ => format!("{}[{}]", x(1), n & 3),
                };
                if m0 {
                    let w = match m {
                        Pextrb => 8,
                        Pextrw => 16,
                        _ => 32,
                    };
                    p!("{}={};", self.memn(i, w), e);
                } else {
                    p!("{}={};", x(0), e);
                }
            }
            Pinsrb | Pinsrw | Pinsrd => {
                let n = i.immediate(2) as u32;
                let w = match m {
                    Pinsrb => 8,
                    Pinsrw => 16,
                    _ => 32,
                };
                let s = self.rd(i, 1, w);
                match m {
                    Pinsrb => p!("{0}=({{v16u8 t=(v16u8){0};t[{1}]=(u8){2};(V)t;}});", x(0), n & 15, s),
                    Pinsrw => p!("{0}=({{v8u16 t=(v8u16){0};t[{1}]=(u16){2};(V)t;}});", x(0), n & 7, s),
                    _ => p!("{0}[{1}]={2};", x(0), n & 3, s),
                }
            }
            Ptest => {
                p!("{{V a={},b={};", x(0), self.vsrc(i, 1));
                self.mat(&[(ZF, "v_zero(a&b)"), (CF, "v_zero(~a&b)"), (SF, "0"), (OF, "0"), (PF, "0")]);
                p!("}}");
            }
            Stmxcsr => p!("{}=g_mxcsr;", self.mem(i, "M32")),
            Ldmxcsr => p!("g_mxcsr={};", self.mem(i, "M32")),
            Shufps | Shufpd | Pshufd | Pshuflw | Pshufhw | Palignr | Pblendw | Blendps | Blendpd | Roundss | Roundsd | Roundps | Roundpd | Cmpps | Cmppd | Cmpss | Insertps | Mpsadbw | Dpps | Dppd | Cmpsd => {
                let n = i.immediate(2) as u32 & 0xff;
                let ins = if m == Insertps && !m1 { "r" } else { "" };
                p!("{}=S_{}{}({},{},{});", x(0), format!("{:?}", m).to_lowercase(), ins, x(0), self.vsrc(i, 1), n);
            }
            Psrldq | Pslldq => p!("{}=S_{}({},{});", x(0), format!("{:?}", m).to_lowercase(), x(0), i.immediate(1) as u32 & 0xff),
            Psllw | Pslld | Psllq | Psrlw | Psrld | Psrlq | Psraw | Psrad => {
                let n = if i.op1_kind() == OpKind::Immediate8 { format!("0x{:x}ull", i.immediate(1) as u32 & 0xff) } else if m1 { self.mem(i, "M64") } else { format!("v_lo64({})", x(1)) };
                p!("{}=S_{}({},{});", x(0), format!("{:?}", m).to_lowercase(), x(0), n);
            }
            Blendvps | Blendvpd | Pblendvb => p!("{}=S_{}({},{},x0);", x(0), format!("{:?}", m).to_lowercase(), x(0), self.vsrc(i, 1)),
            Addss | Subss | Mulss | Divss | Addsd | Subsd | Mulsd | Divsd | Minss | Maxss | Minsd | Maxsd | Sqrtss | Sqrtsd | Rcpss | Rsqrtss | Cvtss2sd | Cvtsd2ss | Addps | Subps | Mulps | Divps | Addpd | Subpd | Mulpd | Divpd | Minps | Maxps | Minpd | Maxpd | Sqrtps | Sqrtpd | Rcpps | Rsqrtps | Andps | Andpd | Andnps | Andnpd | Orps | Orpd | Xorps | Xorpd | Unpcklps | Unpckhps | Unpcklpd | Unpckhpd | Movhlps | Movlhps | Cvtdq2ps | Cvtps2dq | Cvttps2dq | Cvtdq2pd | Cvtpd2ps | Cvtps2pd | Cvttpd2dq | Cvtpd2dq | Haddps | Haddpd | Addsubps
            | Movsldup | Movshdup | Movddup | Paddb | Paddw | Paddd | Paddq | Psubb | Psubw | Psubd | Psubq | Paddsb | Paddsw | Paddusb | Paddusw | Psubsb | Psubsw | Psubusb | Psubusw | Pmullw | Pmulhw | Pmulhuw | Pmulld | Pmuludq | Pmuldq | Pmaddwd | Pmaddubsw | Pmulhrsw | Pand | Pandn | Por | Pxor | Pcmpeqb | Pcmpeqw | Pcmpeqd | Pcmpeqq | Pcmpgtb | Pcmpgtw | Pcmpgtd | Punpcklbw | Punpcklwd | Punpckldq | Punpcklqdq | Punpckhbw | Punpckhwd | Punpckhdq | Punpckhqdq | Packsswb | Packssdw | Packuswb | Packusdw | Pshufb | Pavgb | Pavgw | Psadbw | Pminub | Pmaxub | Pminuw | Pmaxuw | Pminud | Pmaxud | Pminsb | Pmaxsb | Pminsw | Pmaxsw | Pminsd | Pmaxsd | Pabsb | Pabsw | Pabsd | Psignb | Psignw | Psignd | Phaddw | Phaddd | Phaddsw | Phsubw | Pmovsxbw | Pmovsxbd | Pmovsxwd | Pmovsxdq | Pmovzxbw | Pmovzxbd | Pmovzxwd | Pmovzxdq | Phminposuw => {
                let n = format!("{:?}", m).to_lowercase();
                if i.op1_kind() == OpKind::Register && i.op0_register() == i.op1_register() && matches!(m, Xorps | Xorpd | Pxor | Psubb | Psubw | Psubd | Psubq) {
                    p!("{}=(V){{0,0,0,0}};", x(0));
                } else {
                    p!("{}=S_{}({},{});", x(0), n, x(0), self.vsrc(i, 1));
                }
            }
            _ => return false,
        }
        true
    }
}

trait Like {
    fn is_cmov_like(&self) -> bool;
    fn is_setcc_like(&self) -> bool;
}
impl Like for Instruction {
    fn is_cmov_like(&self) -> bool {
        self.condition_code() != ConditionCode::None && self.op_count() == 2 && !self.op0_register().is_st()
    }
    fn is_setcc_like(&self) -> bool {
        self.condition_code() != ConditionCode::None && self.op_count() == 1
    }
}

pub fn emit(e: &Emitter, f: &Func) -> Out {
    let im = e.cx.im;
    let info = &e.infos[&f.start];
    let idx: HashMap<u32, usize> = f.blocks.iter().enumerate().map(|(i, b)| (b.start, i)).collect();
    let n = f.blocks.len();
    let code: Vec<Vec<Instruction>> = f.blocks.iter().map(|b| if f.bad.contains(&b.start) { vec![] } else { decode_block(im, b) }).collect();
    let succ: Vec<Vec<usize>> = (0..n).map(|b| code[b].last().map(|l| succs(f, &idx, b, l)).unwrap_or_default()).collect();
    let bot = FS { c: K::Bot, r: K::Bot };
    let mut fin = vec![bot; n];
    let start = idx.get(&f.start).cloned();
    let mut work: Vec<usize> = (0..n).rev().collect();
    if let Some(s) = start {
        fin[s] = FS { c: K::Mat, r: K::Mat };
    }
    for x in &f.entries {
        fin[idx[x]] = FS { c: K::Mat, r: K::Mat };
    }
    let apply = |st: &mut FS, i: &Instruction| {
        let (c, r) = flagdef(i);
        if let Some(c) = c {
            st.c = c;
        }
        if let Some(r) = r {
            st.r = r;
        }
        if flagpass(i) {
            st.c = K::Mat;
            st.r = K::Mat;
        }
    };
    while let Some(b) = work.pop() {
        let mut st = fin[b];
        for i in &code[b] {
            apply(&mut st, i);
        }
        for &s in &succ[b] {
            let m = FS { c: meetk(fin[s].c, st.c), r: meetk(fin[s].r, st.r) };
            if m != fin[s] {
                fin[s] = m;
                work.push(s);
            }
        }
    }
    let mut stat: Vec<Vec<FS>> = vec![];
    for b in 0..n {
        let mut st = fin[b];
        let mut v = vec![];
        for i in &code[b] {
            v.push(st);
            apply(&mut st, i);
        }
        stat.push(v);
    }
    let gen = |nd: &mut Need, st: FS, u: u8| {
        if u & CF != 0 {
            if matches!(st.c, K::Mat | K::Bot) {
                nd.m |= CF;
            } else {
                nd.kc = true;
                nd.kr |= matches!(st.c, K::Sub(_));
            }
        }
        if u & !CF != 0 {
            if matches!(st.r, K::Mat | K::Bot) {
                nd.m |= u & !CF;
            } else {
                nd.kr = true;
            }
        }
    };
    let back = |nd: &mut Need, i: &Instruction, st: FS| {
        let (c, r) = flagdef(i);
        if !flagpass(i) {
            if c.is_some() {
                nd.kc = false;
                nd.m &= !CF;
            }
            if r.is_some() {
                nd.kr = false;
                nd.m &= CF;
            }
        } else {
            let m = nd.m;
            *nd = Need::default();
            gen(nd, st, m);
        }
        let u = flaguse(i);
        if u != 0 {
            gen(nd, st, u);
        }
    };
    let mut nin = vec![Need::default(); n];
    let mut ch = true;
    let edge = |s: usize, st: FS, nd: Need, fin: &Vec<FS>| -> Need {
        let mut o = nd;
        if nd.kc && fin[s].c != st.c {
            o.kc = false;
        }
        o
    };
    while ch {
        ch = false;
        for b in (0..n).rev() {
            let mut nd = Need::default();
            for &s in &succ[b] {
                let x = edge(s, fin[s], nin[s], &fin);
                nd.kc |= x.kc;
                nd.kr |= x.kr;
                nd.m |= x.m;
            }
            for k in (0..code[b].len()).rev() {
                back(&mut nd, &code[b][k], stat[b][k]);
            }
            if nd != nin[b] {
                nin[b] = nd;
                ch = true;
            }
        }
    }
    let mut outs = vec![];
    let lin = block_live(e.infos, e.cx, f.start, info.out, &mut outs);
    let taken = e.cx.d.taken.contains(&f.start);
    let mut g = G { e, im, f, info, o: Out { text: String::new(), refs: BTreeSet::new(), imps: BTreeSet::new(), unk: vec![], uses_eh: !f.entries.is_empty() }, st: bot, need: Need::default(), live: 0, taken, body: !f.entries.is_empty() };
    let mut fac = InstructionInfoFactory::new();
    let mut used = 0u32;
    for c in &code {
        for i in c {
            let (u, d) = use_def(&mut fac, i);
            used |= canon(u | d) | partial_def(&mut fac, i);
        }
    }
    for b in 0..n {
        let bl = &f.blocks[b];
        write!(g.o.text, "L{:x}:;\n", bl.start).unwrap();
        if code[b].is_empty() {
            g.trap(bl.start);
            g.o.text += "\n";
            continue;
        }
        let k = code[b].len();
        let mut nd = Need::default();
        let mut lv = 0;
        for &s in &succ[b] {
            nd.kc |= nin[s].kc;
            nd.kr |= nin[s].kr;
            nd.m |= nin[s].m;
            lv |= lin[s];
        }
        if succ[b].is_empty() || !f.tails.is_empty() {
            lv |= ext(info.out | EDX);
        }
        let mut needs = vec![Need::default(); k];
        let mut lives = vec![0u32; k];
        for j in (0..k).rev() {
            needs[j] = nd;
            back(&mut nd, &code[b][j], stat[b][j]);
            lives[j] = canon(lv);
            let (u, d) = use_def(&mut fac, &code[b][j]);
            lv = lv & !d | u;
            if code[b][j].mnemonic() == Mnemonic::Call {
                lv &= !ext(EAX | EDX);
            }
        }
        for j in 0..k {
            g.st = stat[b][j];
            g.need = needs[j];
            g.live = lives[j];
            let ip = code[b][j].ip32();
            if let Some((a, (z, t))) = e.edits.range(..=ip).next_back() {
                if ip == *a {
                    g.o.text += t;
                    g.o.text += "\n";
                }
                if ip < *z {
                    continue;
                }
            }
            g.insn(&code[b][j], &idx);
            g.o.text += "\n";
        }
        let l = code[b].last().unwrap();
        let ft = !matches!(l.flow_control(), FlowControl::UnconditionalBranch | FlowControl::Return | FlowControl::IndirectBranch | FlowControl::Exception) && !(l.flow_control() == FlowControl::Interrupt && l.mnemonic() != Mnemonic::Int);
        if ft && f.stops.contains(&l.ip32()) {
            g.trap(bl.end);
            g.o.text += "\n";
        } else if ft {
            if let Some(&nb) = idx.get(&bl.end) {
                if nb != b + 1 {
                    write!(g.o.text, "goto L{:x};\n", bl.end).unwrap();
                }
            } else if f.tails.contains(&bl.end) {
                g.tail(bl.end);
                g.o.text += "\n";
            } else {
                g.trap(bl.end);
                g.o.text += "\n";
            }
        }
    }
    let mut h = String::new();
    if g.body {
        writeln!(h, "static u32 b_{:x}(u32 ecx,u32 edx,u32 entry){{", f.start).unwrap();
    } else {
        writeln!(h, "u32 f_{:x}(u32 ecx,u32 edx){{", f.start).unwrap();
    }
    h += "u32 esp=RG(esp)";
    for r in [0usize, 3, 5, 6, 7] {
        if info.inn >> r & 1 != 0 && r != 4 {
            write!(h, ",{0}=RG({0})", R32[r]).unwrap();
        } else {
            write!(h, ",{}=0", R32[r]).unwrap();
        }
    }
    h += ";(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;\n";
    let mut xu = used >> 8 & 0xff;
    for r in 0..8 {
        if g.o.text.contains(&format!("x{}=", r)) || g.o.text.contains(&format!("=x{}", r)) || (info.inn | info.out) >> (8 + r) & 1 != 0 {
            xu |= 1 << r;
        }
    }
    for r in 0..8 {
        if xu >> r & 1 != 0 {
            if info.inn >> (8 + r) & 1 != 0 {
                write!(h, "V x{0}=g_x{0};", r).unwrap();
            } else {
                write!(h, "V x{0}={{0,0,0,0}};", r).unwrap();
            }
        }
    }
    let t = &g.o.text;
    for (v, d) in [("ca", "u32 ca=0,cb=0;"), ("fa", "u32 fa=0,fb=0;"), ("fr", "u32 fr=0;"), ("da", "double da=0,db=0;"), ("cf", "u32 cf=0;"), ("zf", "u32 zf=0;"), ("sf", "u32 sf=0;"), ("of", "u32 of=0;"), ("pf", "u32 pf=0;"), ("df", "u32 df=0;")] {
        if t.contains(&format!("{}=", v)) || t.contains(&format!("({}", v)) || t.contains(&format!("!{}", v)) || t.contains(&format!("{}?", v)) || t.contains(&format!("|{}", v)) || t.contains(&format!(",{},", v)) || t.contains(&format!("){}<", v)) || t.contains(&format!("={}", v)) {
            h += d;
        }
    }
    h += "\n";
    if g.body {
        h += "switch(entry){case 0:break;";
        for x in &f.entries {
            write!(h, "case 0x{0:x}:ebp=RG(ebp);goto L{0:x};", x).unwrap();
        }
        h += "}\n";
    }
    if let Some(s) = start {
        if s != 0 {
            write!(h, "goto L{:x};\n", f.start).unwrap();
        }
    } else {
        write!(h, "TRAP(0x{:x});\n", f.start).unwrap();
    }
    h += &g.o.text;
    h += "}\n";
    if g.body {
        write!(h, "static const u32 e_{:x}[]={{", f.start).unwrap();
        for x in &f.entries {
            write!(h, "0x{:x},", x).unwrap();
        }
        writeln!(h, "0}};\nu32 f_{0:x}(u32 ecx,u32 edx){{return eh_run(b_{0:x},e_{0:x},{1},ecx,edx);}}", f.start, if e.cx.d.catches.contains_key(&f.start) { 1 } else { 0 }).unwrap();
    }
    g.o.text = h;
    g.o
}

use std::collections::BTreeMap;

pub const BASE: u32 = 0x400000;

pub struct Section {
    pub name: String,
    pub start: u32,
    pub end: u32,
}

pub struct Image {
    pub mem: Vec<u8>,
    pub sections: Vec<Section>,
    pub entry: u32,
    pub reloc: Vec<u64>,
    pub imports: BTreeMap<u32, String>,
}

impl Image {
    pub fn load(path: &str) -> Image {
        let d = std::fs::read(path).unwrap();
        let r32 = |o: usize| u32::from_le_bytes(d[o..o + 4].try_into().unwrap());
        let r16 = |o: usize| u16::from_le_bytes(d[o..o + 2].try_into().unwrap());
        let pe = r32(0x3c) as usize;
        let n = r16(pe + 6) as usize;
        let opt = r16(pe + 20) as usize;
        let entry = r32(pe + 40) + BASE;
        let size = r32(pe + 24 + 56) as usize;
        let mut mem = vec![0u8; size];
        let mut sections = vec![];
        for i in 0..n {
            let o = pe + 24 + opt + 40 * i;
            let name = String::from_utf8_lossy(&d[o..o + 8]).trim_end_matches('\0').to_string();
            let vs = r32(o + 8);
            let va = r32(o + 12);
            let rs = r32(o + 16) as usize;
            let ro = r32(o + 20) as usize;
            let rs = rs.min(d.len() - ro);
            mem[va as usize..va as usize + rs].copy_from_slice(&d[ro..ro + rs]);
            sections.push(Section { name, start: BASE + va, end: BASE + va + vs });
        }
        let mut im = Image { mem, sections, entry, reloc: vec![0; size / 64 + 1], imports: BTreeMap::new() };
        im.load_relocs();
        im.load_imports();
        for l in std::fs::read_to_string("src/patch.txt").unwrap_or_default().lines() {
            let mut w = l.split_whitespace();
            let a = u32::from_str_radix(w.next().unwrap(), 16).unwrap();
            for (i, b) in w.enumerate() {
                im.mem[(a - BASE) as usize + i] = u8::from_str_radix(b, 16).unwrap();
            }
        }
        im
    }

    fn load_relocs(&mut self) {
        let (s, e) = {
            let s = self.section(".reloc");
            (s.start, s.end)
        };
        let mut p = s;
        while p < e {
            let va = self.u32(p);
            let sz = self.u32(p + 4);
            if sz < 8 {
                break;
            }
            for k in 0..(sz - 8) / 2 {
                let x = self.u16(p + 8 + 2 * k) as u32;
                if x >> 12 == 3 {
                    let a = va + (x & 0xfff);
                    self.reloc[(a / 64) as usize] |= 1 << (a % 64);
                }
            }
            p += sz;
        }
    }

    fn load_imports(&mut self) {
        let mut u = 0x581b640 + BASE;
        while self.u32(u + 12) != 0 {
            let dll = self.cstr(self.u32(u + 12) + BASE).to_lowercase();
            let dll = dll.trim_end_matches(".dll").to_string();
            let mut a = self.u32(u) + BASE;
            let mut s = self.u32(u + 16) + BASE;
            loop {
                let v = self.u32(a);
                if v == 0 {
                    break;
                }
                let n = if v >> 31 != 0 { format!("{}", v & 0xffff) } else { self.cstr(v + 2 + BASE) };
                self.imports.insert(s, format!("{}_{}", dll, n));
                a += 4;
                s += 4;
            }
            u += 20;
        }
    }

    pub fn section(&self, n: &str) -> &Section {
        self.sections.iter().find(|s| s.name == n).unwrap()
    }
    pub fn sec_of(&self, a: u32) -> &str {
        for s in &self.sections {
            if a >= s.start && a < s.end {
                return &s.name;
            }
        }
        ""
    }
    pub fn valid(&self, a: u32) -> bool {
        a >= BASE && ((a - BASE) as usize) + 16 < self.mem.len()
    }
    pub fn u32(&self, a: u32) -> u32 {
        let o = (a - BASE) as usize;
        u32::from_le_bytes(self.mem[o..o + 4].try_into().unwrap())
    }
    pub fn u16(&self, a: u32) -> u16 {
        let o = (a - BASE) as usize;
        u16::from_le_bytes(self.mem[o..o + 2].try_into().unwrap())
    }
    pub fn u8(&self, a: u32) -> u8 {
        self.mem[(a - BASE) as usize]
    }
    pub fn cstr(&self, a: u32) -> String {
        let o = (a - BASE) as usize;
        let e = self.mem[o..].iter().take(512).position(|&c| c == 0).unwrap_or(0);
        String::from_utf8_lossy(&self.mem[o..o + e]).to_string()
    }
    pub fn is_reloc(&self, a: u32) -> bool {
        let r = a.wrapping_sub(BASE);
        (r as usize) < self.mem.len() && self.reloc[(r / 64) as usize] >> (r % 64) & 1 != 0
    }
    pub fn slice(&self, a: u32) -> &[u8] {
        &self.mem[(a - BASE) as usize..]
    }
}

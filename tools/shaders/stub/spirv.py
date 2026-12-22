import json, re, glob, os
base = '/opt/homebrew/include/spirv/unified1/'
g = json.load(open(base + 'spirv.core.grammar.json'))
gl = json.load(open(base + 'extinst.glsl.std.450.grammar.json'))
out = ['#![allow(non_camel_case_types, non_upper_case_globals, clippy::all)]',
       'pub type Word = u32;', 'pub const MAGIC_NUMBER: u32 = 0x07230203;']
def enum(name, items):
    seen, body, match, alias = {}, [], [], []
    for n, v in items:
        if v in seen:
            alias.append(f'pub const {n}: Self = Self::{seen[v]};')
            continue
        seen[v] = n
        body.append(f'{n} = {v},')
        match.append(f'{v} => Self::{n},')
    out.append('#[repr(u32)] #[derive(Clone, Copy, Debug, PartialEq, Eq, Hash, PartialOrd, Ord)]')
    out.append(f'pub enum {name} {{ {" ".join(body)} }}')
    out.append(f'impl {name} {{ {" ".join(alias)} pub fn from_u32(n: u32) -> Option<Self> {{ Some(match n {{ {" ".join(match)} _ => return None }}) }} }}')
def snake(s):
    s = re.sub(r'([a-z0-9])([A-Z])', r'\1_\2', s)
    return re.sub(r'([A-Z]+)([A-Z][a-z])', r'\1_\2', s).upper()
for k in g['operand_kinds']:
    if k['category'] == 'ValueEnum':
        n = k['kind']
        fix = lambda e: (n + e if n == 'Dim' or e[0].isdigit() else e)
        items = []
        for e in k['enumerants']:
            items.append((fix(e['enumerant']), e['value']))
            items += [(fix(a), e['value']) for a in e.get('aliases', [])]
        enum(n, items)
    elif k['category'] == 'BitEnum':
        body = []
        for e in k['enumerants']:
            body.append(f"const {('V' if e['enumerant'][0].isdigit() else '') + snake(e['enumerant'])} = {e['value']};")
        out.append('bitflags::bitflags! { #[derive(Clone, Copy, Debug, PartialEq, Eq, Hash, PartialOrd, Ord)] pub struct %s: u32 { %s } }' % (k['kind'], ' '.join(body)))
items = []
for i in g['instructions']:
    items.append((i['opname'][2:], i['opcode']))
    items += [(a[2:], i['opcode']) for a in i.get('aliases', [])]
enum('Op', items)
enum('GLOp', [(i['opname'], i['opcode']) for i in gl['instructions']])
open(os.path.join(os.path.dirname(os.path.abspath(__file__)), 'spirv/src/lib.rs'), 'w').write('\n'.join(out) + '\n')

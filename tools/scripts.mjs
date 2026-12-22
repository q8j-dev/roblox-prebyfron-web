import fs from 'node:fs';
import { load } from '../server/model.mjs';

const patch = new URL('../../files/ExtraContent/models/DataModelPatch/DataModelPatch.rbxm', import.meta.url);
const names = 'NOP BREAK LOADNIL LOADB LOADN LOADK MOVE GETGLOBAL SETGLOBAL GETUPVAL SETUPVAL CLOSEUPVALS GETIMPORT GETTABLE SETTABLE GETTABLEKS SETTABLEKS GETTABLEN SETTABLEN NEWCLOSURE NAMECALL CALL RETURN JUMP JUMPBACK JUMPIF JUMPIFNOT JUMPIFEQ JUMPIFLE JUMPIFLT JUMPIFNOTEQ JUMPIFNOTLE JUMPIFNOTLT ADD SUB MUL DIV MOD POW ADDK SUBK MULK DIVK MODK POWK AND OR ANDK ORK CONCAT NOT MINUS LENGTH NEWTABLE DUPTABLE SETLIST FORNPREP FORNLOOP FORGLOOP FORGPREP_INEXT FASTCALL3 FORGPREP_NEXT DEP_FORGLOOP_NEXT GETVARARGS DUPCLOSURE PREPVARARGS LOADKX JUMPX FASTCALL COVERAGE CAPTURE SUBRK DIVRK FASTCALL1 FASTCALL2 FASTCALL2K FORGPREP JUMPXEQKNIL JUMPXEQKB JUMPXEQKN JUMPXEQKS'.split(' ');
const long = new Set([7, 8, 12, 15, 16, 20, 27, 28, 29, 30, 31, 32, 53, 55, 58, 60, 66, 74, 75, 77, 78, 79, 80]);
const near = new Set([23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 56, 57, 58, 59, 61, 76, 77, 78, 79, 80]);
const back = new Map(Array.from({ length: 256 }, (_, i) => [(i * 227) & 255, i]));

export function open(d) {
  let i = 0;
  const u8 = () => d[i++];
  const u32 = () => d.readUInt32LE((i += 4) - 4);
  const varint = () => { let v = 0; for (let k = 1, b = 128; b & 128; k *= 128) v += ((b = u8()) & 127) * k; return v; };
  const version = u8();
  const strings = Array.from({ length: varint() }, () => { const n = varint(); return d.toString('utf8', i, (i += n)); });
  const marks = { strings: i, protos: [] };
  const protos = Array.from({ length: varint() }, () => {
    const start = i;
    const p = { stack: u8(), params: u8(), ups: u8(), vararg: u8() };
    p.code = Array.from({ length: varint() }, u32);
    p.k = [];
    const k = i;
    for (let n = varint(); n--;) {
      const t = u8();
      if (t === 0) p.k.push('nil');
      else if (t === 1) p.k.push(!!u8());
      else if (t === 2) p.k.push(d.readDoubleLE((i += 8) - 8));
      else if (t === 3) p.k.push(JSON.stringify(strings[varint() - 1]));
      else if (t === 4) { const v = u32(); p.k.push([20, 10, 0].slice(0, v >>> 30).map((s) => JSON.parse(p.k[(v >>> s) & 1023])).join('.')); }
      else if (t === 5) p.k.push(`{${Array.from({ length: varint() }, () => p.k[varint()]).join(',')}}`);
      else if (t === 6) p.k.push(`fn${varint()}`);
      else throw new Error(`constant ${t}`);
    }
    marks.protos.push({ start, k, end: i });
    p.kids = Array.from({ length: varint() }, varint);
    p.line = varint();
    p.name = strings[varint() - 1] ?? '';
    if (u8()) {
      const gap = u8();
      let at = 0;
      const a = p.code.map(() => (at = (at + u8()) & 255));
      at = 0;
      const b = Array.from({ length: ((p.code.length - 1) >> gap) + 1 }, () => (at = (at + u32()) | 0));
      p.lines = a.map((n, j) => b[j >> gap] + n);
    }
    if (u8()) throw new Error('debug info');
    return p;
  });
  return { version, strings, protos, marks, main: varint() };
}

function show(p, id) {
  const out = [`fn${id} ${p.name}(${p.params}${p.vararg ? '...' : ''}) ups ${p.ups} line ${p.line}`];
  for (let i = 0; i < p.code.length;) {
    const w = p.code[i];
    const o = back.get(w & 255);
    const [a, b, c] = [(w >> 8) & 255, (w >> 16) & 255, w >>> 24];
    const s = w >> 16;
    const x = long.has(o) ? p.code[i + 1] : 0;
    let t = `${a} ${b} ${c}`;
    if (o === 5) t = `${a} ${p.k[s]}`;
    else if (o === 4) t = `${a} ${s}`;
    else if (o === 12 || o === 54) t = `${a} ${p.k[s & 0xffff]}`;
    else if (o === 19) t = `${a} fn${p.kids[s]}`;
    else if (o === 64) t = `${a} ${p.k[s & 0xffff]}`;
    else if ([7, 8].includes(o)) t = `${a} ${p.k[x]}`;
    else if ([15, 16, 20].includes(o)) t = `${a} ${b} ${p.k[x]}`;
    else if (o >= 39 && o <= 44 || o === 47 || o === 48) t = `${a} ${b} ${p.k[c]}`;
    else if (near.has(o)) t = `${a} ->${i + 1 + s}${long.has(o) ? ` ${o > 77 ? `${p.k[x & 0xffffff]}${x >>> 31 ? ' not' : ''}` : x >>> 31 ? `${x & 1} not` : x}` : ''}`;
    out.push(`  ${i}${p.lines ? ` [${p.lines[i]}]` : ''} ${names[o] ?? `op${o}`} ${t}`);
    i += long.has(o) ? 2 : 1;
  }
  return out.join('\n');
}

export function tree() {
  const list = new Map();
  const walk = (o, at) => {
    const name = `${at}/${o.properties.Name ?? o.class}`;
    list.set(name, o);
    for (const c of o.children) walk(c, name);
  };
  for (const r of load(fs.readFileSync(patch))) walk(r, '');
  return list;
}

if (process.argv[1] === import.meta.filename) {
  const [what, match = '', extra] = process.argv.slice(2);
  for (const [name, o] of tree()) {
    if (what === 'list' && name.includes(match)) console.log(name, o.class, Object.entries(o.properties).filter(([k]) => k !== 'Name').map(([k, v]) => `${k}:${v?.length ?? v}`).join(' ').slice(0, 200));
    const src = o.properties.Source?.subarray(8);
    if (what === 'show' && name.endsWith(match) && src) { const s = open(src); console.log(`== ${name} main fn${s.main}`); s.protos.forEach((p, i) => { if (!extra || +extra === i) console.log(show(p, i)); }); }
    if (what === 'find' && src && src.includes(match)) console.log(name);
  }
}

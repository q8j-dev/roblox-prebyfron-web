import { zstdDecompressSync } from 'node:zlib';

export function lz4(src, size) {
  const out = Buffer.alloc(size);
  let i = 0;
  let o = 0;
  while (i < src.length) {
    const t = src[i++];
    let n = t >> 4;
    if (n === 15) for (let b = 255; b === 255;) n += b = src[i++];
    src.copy(out, o, i, i + n);
    i += n;
    o += n;
    if (i >= src.length) break;
    const d = src.readUInt16LE(i);
    i += 2;
    n = (t & 15) + 4;
    if (n === 19) for (let b = 255; b === 255;) n += b = src[i++];
    for (; n--; o++) out[o] = out[o - d];
  }
  return out;
}

const rotations = {
  2: [1, 0, 0, 0, 1, 0, 0, 0, 1], 3: [1, 0, 0, 0, 0, -1, 0, 1, 0], 5: [1, 0, 0, 0, -1, 0, 0, 0, -1],
  6: [1, 0, 0, 0, 0, 1, 0, -1, 0], 7: [0, 1, 0, 1, 0, 0, 0, 0, -1], 9: [0, 0, 1, 1, 0, 0, 0, 1, 0],
  10: [0, -1, 0, 1, 0, 0, 0, 0, 1], 12: [0, 0, -1, 1, 0, 0, 0, -1, 0], 13: [0, 1, 0, 0, 0, 1, 1, 0, 0],
  14: [0, 0, -1, 0, 1, 0, 1, 0, 0], 16: [0, -1, 0, 0, 0, -1, 1, 0, 0], 17: [0, 0, 1, 0, -1, 0, 1, 0, 0],
  20: [-1, 0, 0, 0, 1, 0, 0, 0, -1], 21: [-1, 0, 0, 0, 0, 1, 0, 1, 0], 23: [-1, 0, 0, 0, -1, 0, 0, 0, 1],
  24: [-1, 0, 0, 0, 0, -1, 0, -1, 0], 25: [0, 1, 0, -1, 0, 0, 0, 0, 1], 27: [0, 0, -1, -1, 0, 0, 0, 1, 0],
  28: [0, -1, 0, -1, 0, 0, 0, 0, -1], 30: [0, 0, 1, -1, 0, 0, 0, -1, 0], 31: [0, 1, 0, 0, 0, -1, -1, 0, 0],
  32: [0, 0, 1, 0, 1, 0, -1, 0, 0], 34: [0, -1, 0, 0, 0, 1, -1, 0, 0], 35: [0, 0, -1, 0, -1, 0, -1, 0, 0],
};

class Chunk {
  constructor(data) { this.d = data; this.i = 0; }
  u8() { return this.d[this.i++]; }
  u32() { return this.d.readUInt32LE((this.i += 4) - 4); }
  bytes(n) { return this.d.subarray(this.i, (this.i += n)); }
  string() { return this.bytes(this.u32()); }
  woven(n, size) {
    const b = this.bytes(n * size);
    return Array.from({ length: n }, (_, i) => {
      let v = 0n;
      for (let k = 0; k < size; k++) v = (v << 8n) | BigInt(b[i + k * n]);
      return v;
    });
  }
  ints(n) { return this.woven(n, 4).map(Number).map((v) => (v >>> 1) ^ -(v & 1)); }
  uints(n) { return this.woven(n, 4).map(Number); }
  floats(n) {
    const b = Buffer.alloc(4);
    return this.uints(n).map((v) => { b.writeUInt32BE(((v >>> 1) | (v << 31)) >>> 0); return b.readFloatBE(0); });
  }
  references(n) { let sum = 0; return this.ints(n).map((v) => (sum += v)); }
}

const zip = (n, ...lists) => Array.from({ length: n }, (_, i) => lists.map((l) => l[i]));

const readers = {
  1: (c, n) => Array.from({ length: n }, () => c.string()),
  2: (c, n) => Array.from({ length: n }, () => !!c.u8()),
  3: (c, n) => c.ints(n),
  4: (c, n) => c.floats(n),
  5: (c, n) => Array.from({ length: n }, () => c.bytes(8).readDoubleLE(0)),
  0xb: (c, n) => c.uints(n),
  0xc: (c, n) => zip(n, c.floats(n), c.floats(n), c.floats(n)),
  0xd: (c, n) => zip(n, c.floats(n), c.floats(n)),
  0xe: (c, n) => zip(n, c.floats(n), c.floats(n), c.floats(n)),
  0x10: (c, n) => {
    const turn = Array.from({ length: n }, () => {
      const id = c.u8();
      if (id) return rotations[id];
      const b = c.bytes(36);
      return Array.from({ length: 9 }, (_, i) => b.readFloatLE(i * 4));
    });
    return zip(n, c.floats(n), c.floats(n), c.floats(n)).map((p, i) => [...p, ...turn[i]]);
  },
  0x12: (c, n) => c.uints(n),
  0x13: (c, n) => c.references(n),
  0x19: (c, n) => Array.from({ length: n }, () => (c.u8() ? Array.from({ length: 5 }, () => c.bytes(4).readFloatLE(0)) : null)),
  0x1a: (c, n) => { const [r, g, b] = [c.bytes(n), c.bytes(n), c.bytes(n)]; return Array.from({ length: n }, (_, i) => [r[i], g[i], b[i]]); },
  0x1d: (c, n) => Array.from({ length: n }, () => c.string()),
  0x1b: (c, n) => c.woven(n, 8).map((v) => (v >> 1n) ^ -(v & 1n)),
};

const unescape = (s) => s.replace(/&(lt|gt|amp|quot|apos|#\d+);/g, (_, e) => ({ lt: '<', gt: '>', amp: '&', quot: '"', apos: "'" }[e] ?? String.fromCharCode(e.slice(1))));

function parse(text) {
  const top = { tag: '', attributes: {}, children: [], text: '' };
  const stack = [top];
  const token = /<!\[CDATA\[([\s\S]*?)\]\]>|<(\/?)([A-Za-z0-9_]+)([^>]*?)(\/?)>|([^<]+)/g;
  for (const [, raw, close, tag, attributes, single, plain] of text.matchAll(token)) {
    const on = stack.at(-1);
    if (raw !== undefined) on.text += raw;
    else if (plain !== undefined) on.text += unescape(plain);
    else if (close) stack.pop();
    else {
      const node = { tag, attributes: Object.fromEntries([...attributes.matchAll(/(\w+)="([^"]*)"/g)].map((m) => [m[1], m[2]])), children: [], text: '' };
      on.children.push(node);
      if (!single) stack.push(node);
    }
  }
  return top.children[0];
}

const parts = (n) => n.children.map((c) => +c.text);
const rgb = (v) => [(v >>> 16) & 255, (v >>> 8) & 255, v & 255];
const plain = {
  bool: (n) => n.text === 'true',
  string: (n) => n.text,
  ProtectedString: (n) => n.text,
  BinaryString: (n) => Buffer.from(n.text, 'base64'),
  Content: (n) => (n.children[0]?.tag === 'url' ? n.children[0].text : ''),
  Color3uint8: (n) => rgb(+n.text >>> 0),
  Vector2: parts,
  Vector3: parts,
  Color3: parts,
  CoordinateFrame: parts,
  Ref: (n) => ({ reference: n.text }),
  PhysicalProperties: () => null,
};

function loadText(text) {
  const all = new Map();
  const build = (n) => {
    const o = { class: n.attributes.class, properties: {}, children: [] };
    all.set(n.attributes.referent, o);
    for (const c of n.children) {
      if (c.tag === 'Item') o.children.push(build(c));
      else if (c.tag === 'Properties') for (const p of c.children) o.properties[p.attributes.name] = plain[p.tag] ? plain[p.tag](p) : +p.text;
    }
    return o;
  };
  const roots = parse(text).children.filter((c) => c.tag === 'Item').map(build);
  link(all);
  return roots;
}

function link(all) {
  for (const o of all.values()) for (const [k, v] of Object.entries(o.properties)) if (v && v.reference !== undefined) o.properties[k] = all.get(v.reference) ?? null;
}

export function load(file) {
  if (file[7] !== 0x21) return loadText(file.toString());
  const types = file.readInt32LE(16);
  const byType = new Map();
  const all = new Map();
  let i = 32;
  while (i < file.length) {
    const name = file.toString('latin1', i, i + 4).replace(/\0/g, '');
    const packed = file.readUInt32LE(i + 4);
    const size = file.readUInt32LE(i + 8);
    const body = file.subarray(i + 16, (i += 16 + (packed || size)));
    const c = new Chunk(!packed ? body : body.readUInt32LE(0) === 0xfd2fb528 ? zstdDecompressSync(body) : lz4(body, size));
    if (name === 'INST') {
      const id = c.u32();
      const type = { name: c.string().toString(), service: c.u8() };
      type.ids = c.references(c.u32());
      type.items = type.ids.map((r) => { const o = { class: type.name, properties: {}, children: [] }; all.set(r, o); return o; });
      byType.set(id, type);
    } else if (name === 'PROP') {
      const t = byType.get(c.u32());
      const key = c.string().toString();
      const kind = c.u8();
      const read = readers[kind];
      if (!read) continue;
      read(c, t.items.length).forEach((v, k) => {
        if (key === 'Name') v = v.toString();
        t.items[k].properties[key] = kind === 0x13 ? { reference: v } : v;
      });
    } else if (name === 'PRNT') {
      c.u8();
      const n = c.u32();
      const kids = c.references(n);
      const parents = c.references(n);
      kids.forEach((k, j) => { const p = all.get(parents[j]); if (p) p.children.push(all.get(k)); else all.get(k).root = true; });
    }
  }
  link(all);
  if (types !== byType.size) throw new Error(`expected ${types} classes, found ${byType.size}`);
  return [...all.values()].filter((o) => o.root);
}

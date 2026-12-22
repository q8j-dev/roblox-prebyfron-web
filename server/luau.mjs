import { spawnSync } from 'node:child_process';
import fs from 'node:fs';
import os from 'node:os';
import path from 'node:path';

const words = new Set([7, 8, 12, 15, 16, 20, 27, 28, 29, 30, 31, 32, 53, 55, 58, 60, 66, 74, 75, 77, 78, 79, 80, 87]);
const jumps = new Set([23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 56, 57, 58, 59, 61, 76, 77, 78, 79, 80]);
const fast = new Set([60, 68, 73, 74, 75, 89]);

class Bytes {
  constructor(d) { this.d = d; this.i = 0; }
  u8() { return this.d[this.i++]; }
  u32() { return this.d.readUInt32LE((this.i += 4) - 4); }
  i32() { return this.d.readInt32LE((this.i += 4) - 4); }
  take(n) { return this.d.subarray(this.i, (this.i += n)); }
  varint() {
    let v = 0;
    for (let k = 1, b = 128; b & 128; k *= 128) v += ((b = this.u8()) & 127) * k;
    return v;
  }
}

export function varint(v) {
  const o = [];
  do { o.push((v & 127) | (v > 127 ? 128 : 0)); v >>>= 7; } while (v);
  return Buffer.from(o);
}
const u32 = (v) => { const b = Buffer.alloc(4); b.writeUInt32LE(v >>> 0); return b; };

function constant(r) {
  const kind = r.u8();
  switch (kind) {
    case 0: return { kind };
    case 1: return { kind, data: r.take(1) };
    case 2: return { kind, data: r.take(8) };
    case 3: case 6: return { kind, data: varint(r.varint()) };
    case 4: return { kind, data: r.take(4) };
    case 5: return { kind, keys: Array.from({ length: r.varint() }, () => r.varint()) };
    case 8: {
      const list = Array.from({ length: r.varint() }, () => [r.varint(), r.i32()]);
      return { kind: 5, keys: list.map((x) => x[0]), values: list.filter((x) => x[1] >= 0) };
    }
    default: throw new Error(`constant type ${kind}`);
  }
}

function lines(r, count) {
  if (!r.u8()) return null;
  const gap = r.u8();
  let at = 0;
  const near = Array.from({ length: count }, () => (at = (at + r.u8()) & 255));
  at = 0;
  const far = Array.from({ length: ((count - 1) >> gap) + 1 }, () => (at += r.i32()));
  return near.map((n, i) => far[i >> gap] + n);
}

function writeLines(list) {
  for (let gap = 24; ; gap--) {
    const far = [];
    for (let i = 0; i < list.length; i += 2 ** gap) far.push(Math.min(...list.slice(i, i + 2 ** gap)));
    const near = list.map((l, i) => l - far[i >> gap]);
    if (near.some((n) => n > 255)) continue;
    return Buffer.concat([
      Buffer.from([1, gap]),
      Buffer.from(near.map((n, i) => (n - (i ? near[i - 1] : 0)) & 255)),
      ...far.map((n, i) => u32(n - (i ? far[i - 1] : 0))),
    ]);
  }
}

function proto(r, text) {
  const end = r.varint() + r.i;
  const [stack, params, ups, vararg] = r.take(4);
  r.u8();
  r.take(r.varint());
  const code = Array.from({ length: r.varint() }, () => r.u32());
  const k = Array.from({ length: r.varint() }, () => constant(r));
  const kids = Array.from({ length: r.varint() }, () => r.varint());
  const line = r.varint();
  const name = r.varint();
  const where = lines(r, code.length);
  r.i = end;

  const add = (c) => k.push(c) - 1;
  const op = (o, a = 0, b = 0, c = 0, aux) => ({ o, a, b, c, aux });
  const wide = (o, a, d, aux) => op(o, a, d & 255, (d >> 8) & 255, aux);
  let floor;
  const list = [];
  const at = new Map();
  for (let i = 0; i < code.length;) {
    const w = code[i];
    const o = w & 255;
    if (o > 82 && o !== 87 && o !== 89) throw new Error(`instruction ${o}`);
    const x = op(o, (w >> 8) & 255, (w >> 16) & 255, w >>> 24, words.has(o) ? code[i + 1] : undefined);
    if (jumps.has(o)) x.to = i + 1 + (w >> 16);
    else if (o === 3 && x.c) x.to = i + 1 + x.c;
    else if (o === 67) x.to = i + 1 + (w >> 8);
    const t = stack;
    let out = [x];
    if (fast.has(o)) out = [];
    else if (o === 87) out = [op(21, x.a, x.b, x.c)];
    else if (o === 54) {
      const shape = k[(w >>> 16) & 0xffff];
      out.push(...(shape.values ?? []).flatMap(([key, v]) => [wide(5, t, v), op(16, t, x.a, 0, key)]));
    } else if (o === 71 || o === 72) out = [wide(5, t, x.b), op(o === 71 ? 34 : 36, x.a, t, x.c)];
    else if (o === 81 || o === 82) {
      if (floor === undefined) {
        const [m, f] = [text('math'), text('floor')].map((s) => add({ kind: 3, data: varint(s) }));
        const id = ((2 << 30) | (m << 20) | (f << 10)) >>> 0;
        floor = [add({ kind: 4, data: u32(id) }), id];
      }
      out = [wide(12, t, floor[0], floor[1]), op(o === 81 ? 36 : 42, t + 1, x.b, x.c), op(21, t, 2, 2), op(6, x.a, t)];
    }
    at.set(i, list.length);
    for (const y of out) list.push({ ...y, line: where?.[i] });
    i += x.aux === undefined ? 1 : 2;
  }
  at.set(code.length, list.length);

  const pc = [];
  let n = 0;
  for (const x of list) { pc.push(n); n += x.aux === undefined ? 1 : 2; }
  pc.push(n);
  const out = [];
  const spots = [];
  list.forEach((x, i) => {
    let w = (x.o | (x.a << 8) | (x.b << 16) | (x.c << 24)) >>> 0;
    if (x.to !== undefined) {
      const d = pc[at.get(x.to)] - pc[i] - 1;
      if (x.o === 3) w = (w & 0xffffff) | (d << 24);
      else if (x.o === 67) w = x.o | (d << 8);
      else if (d < -32768 || d > 32767) throw new Error('jump too far');
      else w = (w & 0xffff) | (d << 16);
    }
    out.push(((w & 0xffffff00) | (((w & 255) * 227) & 255)) >>> 0);
    spots.push(x.line);
    if (x.aux !== undefined) { out.push(x.aux); spots.push(x.line); }
  });
  return Buffer.concat([
    Buffer.from([Math.min(stack + 3, 250), params, ups, vararg]),
    varint(out.length), ...out.map(u32),
    varint(k.length), ...k.flatMap((c) => [Buffer.from([c.kind]), c.keys ? Buffer.concat([varint(c.keys.length), ...c.keys.map(varint)]) : c.data ?? Buffer.alloc(0)]),
    varint(kids.length), ...kids.map(varint),
    varint(line), varint(name),
    where ? writeLines(spots) : Buffer.from([0]),
    Buffer.from([0]),
  ]);
}

function hash(d) {
  const [a, b, c, e] = [0x9e3779b1, 0x85ebca77, 0xc2b2ae3d, 0x27d4eb2f];
  const roll = (v, n) => (v << n) | (v >>> (32 - n));
  const seed = 42;
  let i = 0;
  let h;
  if (d.length >= 16) {
    const v = [(seed + a + b) | 0, (seed + b) | 0, seed, (seed - a) | 0];
    for (; i <= d.length - 16; i += 16) for (let n = 0; n < 4; n++) v[n] = Math.imul(roll((v[n] + Math.imul(d.readUInt32LE(i + n * 4), b)) | 0, 13), a);
    h = roll(v[0], 1) + roll(v[1], 7) + roll(v[2], 12) + roll(v[3], 18);
  } else h = seed + 0x165667b1;
  h = (h + d.length) | 0;
  for (; i + 4 <= d.length; i += 4) h = Math.imul(roll((h + Math.imul(d.readUInt32LE(i), c)) | 0, 17), e);
  for (; i < d.length; i++) h = Math.imul(roll((h + Math.imul(d[i], 0x165667b1)) | 0, 11), a);
  h = Math.imul(h ^ (h >>> 15), b);
  h = Math.imul(h ^ (h >>> 13), c);
  return (h ^ (h >>> 16)) >>> 0;
}

export function seal(code) {
  const d = Buffer.concat([Buffer.from('RSB1'), Buffer.alloc(4), code]);
  const key = u32(hash(d));
  return d.map((b, i) => b ^ ((key[i & 3] + i * 41) & 255));
}

export function convert(binary) {
  const r = new Bytes(binary);
  const version = r.u8();
  if (version !== 14) throw new Error(`bytecode version ${version}`);
  r.u8();
  const strings = Array.from({ length: r.varint() }, () => r.take(r.varint()));
  while (r.u8()) r.varint();
  const text = (s) => {
    const i = strings.findIndex((x) => x.toString() === s);
    return i < 0 ? strings.push(Buffer.from(s)) : i + 1;
  };
  const protos = Array.from({ length: r.varint() }, () => proto(r, text));
  return Buffer.concat([Buffer.from([3]), varint(strings.length), ...strings.flatMap((s) => [varint(s.length), s]), varint(protos.length), ...protos, varint(r.varint())]);
}

const live = 'if false then Game, Workspace, _G, game, plugin, script, shared, workspace = nil end ';

export function compile(source, name) {
  const file = path.join(os.tmpdir(), `client-${process.pid}.luau`);
  fs.writeFileSync(file, live + source);
  const run = spawnSync('luau-compile', ['--binary', '-O1', '-g1', file], { maxBuffer: 1 << 26 });
  fs.unlinkSync(file);
  if (run.status || run.stdout[0] > 32) throw new Error(`${name}: ${run.stdout}${run.stderr}`);
  try {
    return seal(convert(run.stdout));
  } catch (e) {
    throw new Error(`${name}: ${e.message}`);
  }
}

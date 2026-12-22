import { byName } from './schema.mjs';
import { blake2b } from './blake.mjs';

const digests = new WeakMap();
export function digest(data) {
  if (!digests.has(data)) digests.set(data, blake2b(data, 16));
  return digests.get(data);
}

const zigzag = (v) => { v = BigInt(v); return BigInt.asUintN(64, (v << 1n) ^ (v >> 63n)); };
const vec3 = (w, v) => v.forEach((n) => w.f32(n));

export function reference(w, instance) {
  if (!instance) return w.varint(0);
  return w.varint(instance.scope).u32le(instance.id);
}

function quaternion(w, m) {
  const [r00, r01, r02, r10, r11, r12, r20, r21, r22] = m;
  const q = [
    Math.sqrt(Math.max(0, 1 + r00 - r11 - r22)) / 2,
    Math.sqrt(Math.max(0, 1 - r00 + r11 - r22)) / 2,
    Math.sqrt(Math.max(0, 1 - r00 - r11 + r22)) / 2,
    Math.sqrt(Math.max(0, 1 + r00 + r11 + r22)) / 2,
  ];
  q[0] = Math.abs(q[0]) * Math.sign(r21 - r12 || 1);
  q[1] = Math.abs(q[1]) * Math.sign(r02 - r20 || 1);
  q[2] = Math.abs(q[2]) * Math.sign(r10 - r01 || 1);
  let top = 0;
  for (let i = 1; i < 4; i++) if (Math.abs(q[i]) > Math.abs(q[top])) top = i;
  if (q[top] < 0) for (let i = 0; i < 4; i++) q[i] = -q[i];
  const [a, b, c] = [0, 1, 2, 3].filter((i) => i !== top).map((i) => Math.round((q[i] / Math.SQRT1_2) * 16383) & 0x7fff);
  w.u16(a).u32(((top << 30) | (b << 15) | c) >>> 0);
}

const writers = {
  2: (w, v) => w.string(v),
  7: (w, v) => w.varint(v),
  8: (w, v) => w.string(v),
  9: (w, v) => w.bool(v),
  0xa: (w, v) => w.varint(BigInt.asUintN(32, zigzag(v))),
  0xb: (w, v) => w.f32(v),
  0xc: (w, v) => w.f64(v),
  0x12: (w, v) => w.u16(v),
  0x13: vec3,
  0x14: (w, v) => w.bytes(v),
  0x15: vec3,
  0x16: vec3,
  0x1b: (w, v) => {
    vec3(w, v.slice(0, 3));
    w.u8(0);
    quaternion(w, v.length > 3 ? v.slice(3) : [1, 0, 0, 0, 1, 0, 0, 0, 1]);
  },
  0x1c: reference,
  0x21: (w, v) => (w.plain ? w : w.u8(0)).string(v),
  0x29: (w, v) => { w.bool(v); v?.forEach((n) => w.f32(n)); },
  0x33: (w, v) => w.u8(0),
  0x22: (w, v) => w.varint(v),
  0x2c: (w, v) => w.varint(zigzag(v)),
  0x2f: (w, v) => w.bytes(digest(v)),
  0x31: (w, v) => {
    const b = Buffer.from(v);
    if (b.length < 127) w.u8(b.length).bytes(b);
    else w.u8(127).varint(b.length).bytes(b);
  },
};

export function value(w, property, v) {
  const f = writers[property.type];
  if (!f) throw new Error(`no writer for ${property.name} type ${property.type.toString(16)}`);
  f(w, v);
}

export const writable = (type, name) => !!writers[byName.get(type)?.properties.find((p) => p.name === name)?.type];
const many = (n, read) => Array.from({ length: n }, read);
export const link = (r) => { const scope = r.varint(); return scope ? { scope, id: r.u32le() } : null; };
const readers = {
  2: (r) => r.string(),
  7: (r) => r.varint(),
  8: (r) => r.string(),
  9: (r) => r.bool(),
  0xa: (r) => r.zigzag(),
  0xb: (r) => r.f32(),
  0xc: (r) => r.f64(),
  0x12: (r) => r.u16(),
  0x13: (r) => many(3, () => r.f32()),
  0x14: (r) => [...r.bytes(3)],
  0x15: (r) => many(2, () => r.f32()),
  0x16: (r) => many(3, () => r.f32()),
  0x1b: (r) => { const p = many(3, () => r.f32()); const turn = r.u8(); return [p, turn || r.bytes(6)]; },
  0x1c: link,
  0x21: (r) => { const n = r.u8(); return n & 1 ? `${n >> 1}:${r.zigzag()}` : `${n >> 1}:${r.string()}`; },
  0x22: (r) => r.varint(),
  0x2c: (r) => r.zigzag(),
  0x31: (r) => { const n = r.u8(); if (n > 127) throw new Error('name from the dictionary'); return r.bytes(n < 127 ? n : r.varint()).toString(); },
};
export function readValue(r, type) {
  const f = readers[type];
  if (!f) throw new Error(`no reader for type ${type.toString(16)}`);
  return f(r);
}


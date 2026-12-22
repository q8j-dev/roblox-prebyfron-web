import { readFileSync } from 'node:fs';
import { zstdDecompressSync } from 'node:zlib';
import { Reader } from './bytes.mjs';

export const packet = readFileSync(new URL('./schema.bin', import.meta.url));
const r = new Reader(zstdDecompressSync(packet.subarray(9)));

const list = (n, read) => Array.from({ length: n }, (_, id) => read(id));

export const enums = list(r.varint(), id => ({ id, name: r.string(), bits: r.u8() }));
const counts = [r.varint(), r.varint(), r.varint()];
let propertyId = 0, eventId = 0;
export const classes = list(counts[0], id => {
  const name = r.string();
  const properties = list(r.varint(), () => {
    const p = { id: propertyId++, name: r.string(), type: r.u8() };
    if (p.type === 7) p.enum = r.u16();
    return p;
  });
  const base = r.u16();
  const events = list(r.varint(), () => ({
    id: eventId++, name: r.string(),
    args: list(r.varint(), () => ({ type: r.u8(), enum: r.u16() })),
  }));
  return { id, name, properties, base, events };
});
export const strings = list(r.varint(), () => r.string());
export const rest = r.left();

export const byName = new Map(classes.map(c => [c.name, c]));

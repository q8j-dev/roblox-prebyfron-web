import { classes } from './schema.mjs';
import { Reader, Writer } from './bytes.mjs';
import { link, readValue } from './values.mjs';

const properties = classes.flatMap((c) => c.properties);
const events = classes.flatMap((c) => c.events);
const skip = (r, n) => { r.bytes(n); };

const readers = {
  1: (r) => ({ kind: 'delete', target: link(r) }),
  3: (r) => {
    const target = link(r);
    const p = properties[r.u16()];
    const version = r.bool() ? r.zigzag() : 0;
    const at = r.at;
    const value = readValue(r, p.type);
    return { kind: 'change', target, id: p.id, name: p.name, version, value, raw: r.data.subarray(at, r.at) };
  },
  5: (r) => { r.u8(); const time = r.u64(); skip(r, 4 + 12 + 8); return { kind: 'ping', time }; },
  6: (r) => { r.u8(); const time = r.u64(); skip(r, 4 + 24 + 8); return { kind: 'pong', time }; },
  7: (r) => {
    const target = link(r);
    const e = events[r.u16()];
    return { kind: 'event', target, name: e.name, args: e.args.map((a) => readValue(r, a.type)) };
  },
  8: (r) => { skip(r, 8); return { kind: 'spawn', player: link(r) }; },
};

export function* items(d) {
  const r = new Reader(d);
  r.u8();
  for (let id; r.left() && (id = r.u8());) {
    if (!readers[id]) throw new Error(`no reader for item ${id.toString(16)} in ${d.toString('hex').slice(0, 200)}`);
    const at = r.at - 1;
    const item = readers[id](r);
    item.raw ??= d.subarray(at, r.at);
    yield item;
  }
}

const now = () => BigInt(Math.round(performance.now()));
export const ping = () => new Writer().u8(5).u8(0).u64(now()).u32(0).u32(0).u32(0).done();
export function pong(time) {
  const w = new Writer().u8(6).u8(1).u64(time).u32(Number(now() & 0xffffffffn));
  for (let i = 0; i < 8; i++) w.u32(0);
  return w.done();
}

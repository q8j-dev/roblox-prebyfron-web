import { byName, packet as schema } from './schema.mjs';
import { Writer } from './bytes.mjs';
import { digest, reference, value } from './values.mjs';
import { zstdCompressSync } from 'node:zlib';

export const scope = 1;
export const guest = 3;
const linked = new Set([0x03, 0x06, 0x1c, 0x21, 0x22, 0x2f]);
let nextId = 1;

export class Instance {
  constructor(name, properties = {}, parent = null) {
    this.class = byName.get(name);
    if (!this.class) throw new Error(`no class ${name}`);
    this.scope = scope;
    this.id = nextId++;
    this.properties = { Name: name, ...properties };
    this.children = [];
    this.parent = parent;
    parent?.children.push(this);
  }
  list(w, wanted) {
    for (const [i, p] of this.class.properties.entries()) {
      if (!(p.name in this.properties) || !wanted(p)) continue;
      w.u8(i);
      value(w, p, this.properties[p.name]);
    }
    w.u8(0xff);
  }
  head(w) {
    reference(w, this);
    w.u16(this.class.id).bool(false);
  }
  write(w) {
    this.head(w);
    this.list(w, () => true);
    reference(w, this.parent);
  }
  create(w, sent) {
    this.head(w);
    this.list(w, (p) => linked.has(p.type));
    this.list(w, (p) => !linked.has(p.type));
    for (const p of this.class.properties) {
      const v = this.properties[p.name];
      if (p.type !== 0x2f || !v || sent.has(digest(v).toString('hex'))) continue;
      sent.add(digest(v).toString('hex'));
      w.bytes(digest(v)).u8(0).varint(v.length).bytes(v);
    }
    reference(w, this.parent);
  }
  remove() {
    const list = this.parent?.children;
    if (list) list.splice(list.indexOf(this), 1);
    this.parent = null;
  }
  *all() {
    yield this;
    for (const c of this.children) yield* c.all();
  }
}

const service = (name) => new Instance(name);
export const services = Object.fromEntries([
  'Workspace', 'Players', 'Lighting', 'ReplicatedFirst', 'ReplicatedStorage', 'StarterGui',
  'StarterPack', 'StarterPlayer', 'SoundService', 'Teams', 'Chat', 'TextChatService',
  'LocalizationService', 'MaterialService', 'JointsService', 'InsertService',
].map((n) => [n, service(n)]));

export const baseplate = new Instance('Part', {
  Name: 'Baseplate',
  Anchored: true,
  CFrame: [0, -8, 0],
  size: [512, 16, 512],
  Color3uint8: [91, 91, 91],
  Material: 256,
  Locked: true,
  CanCollide: true,
  CanQuery: true,
  CanTouch: true,
  shape: 1,
}, services.Workspace);

export function globals() {
  const w = new Writer().u8(0x81);
  w.bool(false).bool(true).bool(true).bool(true).bool(false).bool(true);
  w.varint(guest);
  const list = Object.values(services);
  w.varint(list.length);
  for (const s of list) {
    reference(w, s);
    w.u16(s.class.id).bool(true).bool(true);
  }
  return w.done();
}

export const definitions = () => schema;
export const flags = () => new Writer().u8(0x93).u8(0).u16(0).done();
export const verified = () => Buffer.from([0x92, 1]);

export function compressed(data) {
  const z = zstdCompressSync(data);
  return new Writer().u32(z.length).u32(data.length).bytes(z).done();
}

export function joinData(instances) {
  const w = new Writer();
  w.plain = true;
  for (const i of instances) i.write(w);
  return new Writer().u8(0x0b).u32(instances.length).bytes(compressed(w.done())).done();
}
export const player = (id) => new Instance('Player', { Name: 'Player', UserId: id, DisplayName: 'Player', ChatPrivacyMode: 0 }, services.Players);
export function created(instance, sent) {
  const w = new Writer().u8(2);
  instance.create(w, sent);
  return w.done();
}
export function deleted(instance) {
  const w = new Writer().u8(1);
  reference(w, instance);
  return w.done();
}
export function changed(instance, name, v) {
  const p = instance.class.properties.find((q) => q.name === name);
  instance.properties[name] = v;
  const w = new Writer().u8(3);
  reference(w, instance);
  w.u16(p.id).bool(false);
  value(w, p, v);
  return w.done();
}
export function fired(instance, name, ...args) {
  const e = instance.class.events.find((q) => q.name === name);
  const w = new Writer().u8(7);
  reference(w, instance);
  w.u16(e.id);
  e.args.forEach((a, i) => value(w, { name, type: a.type }, args[i]));
  return w.done();
}
export const tag = (n) => new Writer().u8(0x10).u32(n).done();
export const marker = (n) => new Writer().u8(0x84).u32(n).done();
export const data = (...items) => Buffer.concat([Buffer.from([0x83]), ...items, Buffer.from([0])]);

import fs from 'node:fs';
import { parse } from './xml.mjs';
import { byName, enums } from './schema.mjs';
import { writable } from './values.mjs';
import { Instance, services } from './world.mjs';

const renamed = {
  SkyboxBackContent: 'SkyboxBk',
  SkyboxDownContent: 'SkyboxDn',
  SkyboxFrontContent: 'SkyboxFt',
  SkyboxLeftContent: 'SkyboxLf',
  SkyboxRightContent: 'SkyboxRt',
  SkyboxUpContent: 'SkyboxUp',
  MoonTextureContent: 'MoonTextureId',
  SunTextureContent: 'SunTextureId',
  SignalBehavior2: 'SignalBehavior',
};
const numbers = (n) => n.children.map((c) => Number(c.text));
const readers = {
  2: (n) => n.text,
  7: (n) => Number(n.text),
  8: (n) => Buffer.from(n.text, 'base64'),
  9: (n) => n.text.trim() === 'true',
  0xa: (n) => Number(n.text),
  0xb: (n) => Number(n.text),
  0xc: (n) => Number(n.text),
  0x12: (n) => Number(n.text),
  0x13: numbers,
  0x14: (n) => [16, 8, 0].map((s) => (Number(n.text) >>> s) & 255),
  0x15: numbers,
  0x16: numbers,
  0x1b: numbers,
  0x21: (n) => n.children.find((c) => c.tag === 'url' || c.tag === 'uri')?.text ?? n.text.trim(),
  0x2c: (n) => BigInt(n.text.trim()),
  0x31: (n) => n.text,
};
const same = { Name: true, numExpectedDirectChildren: true };
const shared = new Map();

function read(item, name) {
  const type = byName.get(name);
  const properties = {};
  for (const n of item.children.find((c) => c.tag === 'Properties')?.children ?? []) {
    const own = n.attributes.name;
    const p = type.properties.find((q) => q.name === own) ?? type.properties.find((q) => q.name === (renamed[own] ?? own.replace(/Content$/, '')));
    if (!p || same[p.name] || !readers[p.type] || !writable(name, p.name)) continue;
    const v = n.tag === 'SharedString' ? shared.get(n.text.trim()) ?? '' : readers[p.type](n);
    if (v === '' || (Buffer.isBuffer(v) && !v.length)) continue;
    if (p.type === 7 && v >= 2 ** enums[p.enum].bits) continue;
    properties[p.name] = v;
  }
  return properties;
}
const title = (item) => item.children.find((c) => c.tag === 'Properties')?.children.find((n) => n.attributes.name === 'Name')?.text;
const items = (node) => node.children.filter((c) => c.tag === 'Item');

function make(item, parent) {
  const name = item.attributes.class;
  if (!byName.has(name)) return;
  const made = new Instance(name, { ...read(item, name), Name: title(item) ?? name }, parent);
  for (const c of items(item)) make(c, made);
}

export function open(file) {
  const root = parse(fs.readFileSync(file, 'utf8')).children.find((c) => c.tag === 'roblox');
  for (const n of root.children.find((c) => c.tag === 'SharedStrings')?.children ?? []) shared.set(n.attributes.md5, Buffer.from(n.text, 'base64'));
  for (const item of items(root)) {
    const s = services[item.attributes.class];
    if (!s) continue;
    Object.assign(s.properties, read(item, item.attributes.class));
    for (const c of items(item)) make(c, s);
  }
  services.Workspace.properties.StreamingEnabled = false;
}

export function spawnPoint() {
  const s = [...services.Workspace.all()].find((i) => i.class.name === 'SpawnLocation' && i.properties.Enabled !== false);
  if (!s) return [0, 5, 0];
  const [x, y, z] = s.properties.CFrame;
  return [x, y + s.properties.size[1] / 2 + 4, z];
}

open(process.env.PLACE || new URL('./places/Baseplate.rbxlx', import.meta.url));

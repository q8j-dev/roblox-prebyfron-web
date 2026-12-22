import fs from 'node:fs';
import { load } from './model.mjs';
import { Instance } from './world.mjs';
import { writable } from './values.mjs';
import { available, compile } from './scripts.mjs';

const content = new URL('../../files/content/avatar/', import.meta.url);
const file = fs.readFileSync(new URL('characterR15.rbxm', content));
const animate = fs.readFileSync(new URL('scripts/humanoidAnimateR15LeakFix.rbxm', content));
const moves = fs.readFileSync(new URL('animations/humanoidR15AnimateChildren.rbxm', content));
const scripts = new Map();
const source = (text) => {
  const key = text.toString();
  if (!scripts.has(key)) scripts.set(key, compile(text, 'Animate'));
  return scripts.get(key);
};
const yellow = [245, 205, 48];
const blue = [13, 105, 172];
const green = [164, 189, 71];
const color = (name) => (/Torso/.test(name) ? blue : /Leg|Foot/.test(name) ? green : yellow);

export function place(node, parent, change = () => {}) {
  const properties = {};
  for (const [k, v] of Object.entries(node.properties)) {
    if (v === null || v?.class || v === '' || (Buffer.isBuffer(v) && !v.length)) continue;
    if (writable(node.class, k)) properties[k] = v;
  }
  change(node, properties);
  const made = new Instance(node.class, properties, parent);
  for (const c of node.children) place(c, made, change);
  return made;
}

export function character(player, parent, spawn, owner) {
  const [model] = load(file);
  const root = model.children.find((c) => c.properties.Name === 'HumanoidRootPart').properties.CFrame;
  const joints = [];
  const made = place(model, parent, (node, p) => {
    if (node === model) p.Name = player.properties.Name;
    if (node.class === 'Motor6D') joints.push(node);
    if (!/Part$/.test(node.class)) return;
    p.CFrame = p.CFrame.map((v, i) => (i < 3 ? v - root[i] + spawn[i] : v));
    p.Color3uint8 = color(p.Name);
    p.NetworkOwnerV3 = owner;
  });
  made.owner = player;
  const part = Object.fromEntries(made.children.map((c) => [c.properties.Name, c]));
  for (const { properties: p } of joints) {
    const joint = part[p.Part1.properties.Name].children.find((c) => c.class.name === 'Motor6D');
    Object.assign(joint.properties, { Part0: part[p.Part0.properties.Name], Part1: part[p.Part1.properties.Name] });
  }
  if (available) {
    const [node] = load(animate);
    node.children = load(moves)[0].children;
    place(node, made, (_, p) => { if (p.Source) p.Source = source(p.Source); });
  }
  return made;
}

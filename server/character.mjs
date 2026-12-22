import fs from 'node:fs';
import { load } from './model.mjs';
import { Instance } from './world.mjs';
import { writable } from './values.mjs';
import { available, compile } from './scripts.mjs';

const content = new URL('../../files/content/avatar/', import.meta.url);
const file = fs.readFileSync(new URL('character.rbxm', content));
const animate = fs.readFileSync(new URL('scripts/humanoidAnimate.rbxm', content));
const scripts = new Map();
const source = (text) => {
  const key = text.toString();
  if (!scripts.has(key)) scripts.set(key, compile(text, 'Animate'));
  return scripts.get(key);
};
const colors = { 194: [163, 162, 165] };
const turn = { right: [0, 0, 1, 0, 1, 0, -1, 0, 0], left: [0, 0, -1, 0, 1, 0, 1, 0, 0], up: [-1, 0, 0, 0, 0, 1, 0, 1, 0] };
const joints = [
  ['RootJoint', 'HumanoidRootPart', 'Torso', [0, 0, 0, ...turn.up], [0, 0, 0, ...turn.up]],
  ['Right Shoulder', 'Torso', 'Right Arm', [1, 0.5, 0, ...turn.right], [-0.5, 0.5, 0, ...turn.right]],
  ['Left Shoulder', 'Torso', 'Left Arm', [-1, 0.5, 0, ...turn.left], [0.5, 0.5, 0, ...turn.left]],
  ['Right Hip', 'Torso', 'Right Leg', [1, -1, 0, ...turn.right], [0.5, 1, 0, ...turn.right]],
  ['Left Hip', 'Torso', 'Left Leg', [-1, -1, 0, ...turn.left], [-0.5, 1, 0, ...turn.left]],
  ['Neck', 'Torso', 'Head', [0, 1, 0, ...turn.up], [0, -0.5, 0, ...turn.up]],
];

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
  const made = place(model, parent, (node, p) => {
    if (node === model) p.Name = player.properties.Name;
    if (node.class !== 'Part') return;
    p.CFrame = p.CFrame.map((v, i) => (i < 3 ? v - root[i] + spawn[i] : v));
    p.Color3uint8 = colors[node.properties.BrickColor] ?? colors[194];
    p.NetworkOwnerV3 = owner;
  });
  made.owner = player;
  const part = Object.fromEntries(made.children.map((c) => [c.properties.Name, c]));
  for (const [Name, a, b, C0, C1] of joints) new Instance('Motor6D', { Name, Part0: part[a], Part1: part[b], C0, C1, MaxVelocity: 0.1 }, part[a]);
  if (available) place(load(animate)[0], made, (node, p) => { if (p.Source) p.Source = source(p.Source); });
  return made;
}

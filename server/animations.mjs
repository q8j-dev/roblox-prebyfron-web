const { sin, cos, PI } = Math;
const tau = 2 * PI;
const ease = (x) => (1 - cos(PI * Math.min(1, Math.max(0, x)))) / 2;
const spin = {
  x: (a) => [1, 0, 0, 0, cos(a), -sin(a), 0, sin(a), cos(a)],
  z: (a) => [cos(a), -sin(a), 0, sin(a), cos(a), 0, 0, 0, 1],
};
const times = (a, b) => a.map((_, i) => [0, 1, 2].reduce((s, k) => s + a[i - (i % 3) + k] * b[k * 3 + (i % 3)], 0));

const limb = (side) => ([swing = 0, out = 0, up = 0]) => [0, up, 0, ...times(spin.z(side * swing), spin.x(-out))];
const parts = {
  'Right Arm': limb(1),
  'Left Arm': limb(-1),
  'Right Leg': limb(1),
  'Left Leg': limb(-1),
  Head: ([yaw = 0, pitch = 0]) => [0, 0, 0, ...times(spin.z(yaw), spin.x(pitch))],
};
const body = ([lean = 0, up = 0]) => [0, 0, up, ...spin.x(lean)];

const motions = {
  180435571: { seconds: 4, frames: 16, loop: true, priority: 0, at: (t) => {
    const s = sin(t * tau);
    return { body: [0, 0], 'Right Arm': [0.03 * s, 0.05 + 0.02 * s], 'Left Arm': [0.03 * s, 0.05 + 0.02 * s], 'Right Leg': [0, 0], 'Left Leg': [0, 0], Head: [0, 0.03 * s] };
  } },
  180435792: { seconds: 6, frames: 24, loop: true, priority: 0, at: (t) => {
    const look = 0.7 * (ease(t * 6) - 2 * ease(t * 6 - 2) + ease(t * 6 - 4.5));
    return { body: [0, 0], 'Right Arm': [0, 0.05], 'Left Arm': [0, 0.05], 'Right Leg': [0, 0], 'Left Leg': [0, 0], Head: [look, 0] };
  } },
  180426354: { seconds: 0.8, frames: 16, loop: true, priority: 1, at: (t) => {
    const s = sin(t * tau);
    return { body: [-0.04, 0.06 * (cos(2 * t * tau) - 1)], 'Right Arm': [0.85 * s, 0.03], 'Left Arm': [-0.85 * s, 0.03], 'Right Leg': [-0.8 * s, 0], 'Left Leg': [0.8 * s, 0], Head: [0, 0] };
  } },
  125750702: { seconds: 0.4, frames: 6, loop: false, priority: 1, at: (t) => {
    const e = ease(t * 1.5);
    return { body: [0, 0], 'Right Arm': [2.9 * e, 0.1], 'Left Arm': [2.9 * e, 0.1], 'Right Leg': [0.25 * e, 0], 'Left Leg': [-0.25 * e, 0], Head: [0, 0] };
  } },
  180436148: { seconds: 0.6, frames: 12, loop: true, priority: 1, at: (t) => {
    const s = sin(t * tau);
    return { body: [0, 0], 'Right Arm': [2.9 + 0.12 * s, 0.15], 'Left Arm': [2.9 - 0.12 * s, 0.15], 'Right Leg': [0.25 + 0.05 * s, 0], 'Left Leg': [-0.25 + 0.05 * s, 0], Head: [0, 0] };
  } },
  180436334: { seconds: 0.8, frames: 16, loop: true, priority: 1, at: (t) => {
    const s = sin(t * tau);
    return { body: [0, 0], 'Right Arm': [2.5 + 0.45 * s, 0], 'Left Arm': [2.5 - 0.45 * s, 0], 'Right Leg': [0.45 - 0.45 * s, 0], 'Left Leg': [0.45 + 0.45 * s, 0], Head: [0, 0] };
  } },
  178130996: { seconds: 1, frames: 1, loop: true, priority: 1, at: () => ({ body: [0, 0], 'Right Arm': [PI / 2, 0], 'Left Arm': [PI / 2, 0], 'Right Leg': [PI / 2, 0], 'Left Leg': [PI / 2, 0], Head: [0, 0] }) },
  182393478: { seconds: 1, frames: 1, loop: true, priority: 1, at: () => ({ 'Right Arm': [PI / 2, 0] }) },
};

const names = ['X', 'Y', 'Z', 'R00', 'R01', 'R02', 'R10', 'R11', 'R12', 'R20', 'R21', 'R22'];
let made;
const item = (type, properties, inside = '') => `<Item class="${type}" referent="RBX${made++}"><Properties>${properties}</Properties>${inside}</Item>`;
const pose = (name, frame, weight, inside) => item('Pose', `<string name="Name">${name}</string><float name="Weight">${weight}</float><token name="EasingStyle">0</token><token name="EasingDirection">0</token><CoordinateFrame name="CFrame">${names.map((n, i) => `<${n}>${frame[i].toFixed(6)}</${n}>`).join('')}</CoordinateFrame>`, inside);
const still = [0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 1];

export function animation(id) {
  const m = motions[id];
  if (!m) return null;
  made = 0;
  const frames = Array.from({ length: m.frames + 1 }, (_, i) => {
    const at = m.at(i / m.frames);
    const limbs = Object.keys(parts).filter((k) => at[k]).map((k) => pose(k, parts[k](at[k]), 1, '')).join('');
    return item('Keyframe', `<string name="Name">Keyframe</string><float name="Time">${((i / m.frames) * m.seconds).toFixed(4)}</float>`, pose('HumanoidRootPart', still, 0, pose('Torso', at.body ? body(at.body) : still, at.body ? 1 : 0, limbs)));
  });
  return `<roblox version="4">${item('KeyframeSequence', `<string name="Name">KeyframeSequence</string><bool name="Loop">${m.loop}</bool><token name="Priority">${m.priority}</token>`, frames.join(''))}</roblox>`;
}

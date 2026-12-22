const canvas = document.getElementById('canvas');
const note = document.getElementById('note');
const fail = (text) => { note.textContent = text; };
const codes = {
  Escape: [27, 1], Digit1: [49, 2], Digit2: [50, 3], Digit3: [51, 4], Digit4: [52, 5], Digit5: [53, 6], Digit6: [54, 7], Digit7: [55, 8], Digit8: [56, 9], Digit9: [57, 10], Digit0: [48, 11],
  Minus: [189, 12], Equal: [187, 13], Backspace: [8, 14], Tab: [9, 15], BracketLeft: [219, 26], BracketRight: [221, 27], Enter: [13, 28], ControlLeft: [17, 29], Semicolon: [186, 39], Quote: [222, 40],
  Backquote: [192, 41], ShiftLeft: [16, 42], Backslash: [220, 43], Comma: [188, 51], Period: [190, 52], Slash: [191, 53], ShiftRight: [16, 54], NumpadMultiply: [106, 55], AltLeft: [18, 56], Space: [32, 57],
  CapsLock: [20, 58], NumpadSubtract: [109, 74], NumpadAdd: [107, 78], NumpadDecimal: [110, 83], F11: [122, 87], F12: [123, 88],
  NumpadEnter: [13, 28, 1], ControlRight: [17, 29, 1], NumpadDivide: [111, 53, 1], AltRight: [18, 56, 1], Home: [36, 71, 1], ArrowUp: [38, 72, 1], PageUp: [33, 73, 1], ArrowLeft: [37, 75, 1],
  ArrowRight: [39, 77, 1], End: [35, 79, 1], ArrowDown: [40, 80, 1], PageDown: [34, 81, 1], Insert: [45, 82, 1], Delete: [46, 83, 1], MetaLeft: [91, 91, 1], MetaRight: [92, 92, 1],
};
[['QWERTYUIOP', 16], ['ASDFGHJKL', 30], ['ZXCVBNM', 44]].forEach(([s, n]) => [...s].forEach((c, i) => { codes['Key' + c] = [c.charCodeAt(0), n + i]; }));
for (let i = 0; i < 10; i++) codes['F' + (i + 1)] = [112 + i, 59 + i];
[82, 79, 80, 81, 75, 76, 77, 71, 72, 73].forEach((s, i) => { codes['Numpad' + i] = [96 + i, s]; });

let api;
let held = 0;
let closed = false;
const size = () => {
  const d = devicePixelRatio;
  api.resize(Math.max(1, Math.round(innerWidth * d)), Math.max(1, Math.round(innerHeight * d)), d, Math.round(screen.width * d), Math.round(screen.height * d));
};
const mouse = (e, flags, wheel = 0) => {
  const d = devicePixelRatio;
  api.mouse(Math.round(e.clientX * d), Math.round(e.clientY * d), Math.round((e.movementX || 0) * d), Math.round((e.movementY || 0) * d), flags, wheel);
};
const downs = [1, 16, 4];
const key = (e, down) => {
  const k = codes[e.code];
  if (!k) return;
  if (!e.metaKey) e.preventDefault();
  api.key(k[0], k[1], k[2] || 0, down);
  if (down && !e.metaKey && !(e.ctrlKey && !e.altKey)) {
    if (e.key.length === 1) api.event(0x102, e.key.charCodeAt(0), 1);
    else if (k[0] === 8 || k[0] === 13) api.event(0x102, k[0], 1);
  }
};
const wake = () => { if (Module.speaker && Module.speaker.state === 'suspended' && !closed) Module.speaker.resume(); };
let cursor = 'default';
function start() {
  addEventListener('resize', size);
  addEventListener('fullscreenchange', () => {
    if (document.fullscreenElement || !Module.HEAPU32[(api.state() >>> 2) + 7]) return;
    api.key(...codes.F11, 0, 1);
    api.key(...codes.F11, 0, 0);
  });
  addEventListener('focus', () => api.focus(1));
  addEventListener('blur', () => api.focus(0));
  canvas.addEventListener('pointermove', (e) => mouse(e, 0));
  canvas.addEventListener('pointerdown', (e) => { canvas.setPointerCapture(e.pointerId); });
  canvas.addEventListener('mousedown', (e) => { canvas.focus(); if (downs[e.button]) { held |= 1 << e.button; mouse(e, downs[e.button]); } e.preventDefault(); });
  addEventListener('mouseup', (e) => { if (held >> e.button & 1) { held &= ~(1 << e.button); mouse(e, downs[e.button] * 2); } });
  canvas.addEventListener('contextmenu', (e) => e.preventDefault());
  canvas.addEventListener('wheel', (e) => {
    e.preventDefault();
    const n = Math.max(-1200, Math.min(1200, Math.round(-e.deltaY * (e.deltaMode ? 40 : 1.2))));
    if (n) mouse(e, 0x400, n);
  }, { passive: false });
  addEventListener('keydown', (e) => { wake(); key(e, 1); });
  addEventListener('pointerdown', wake);
  addEventListener('pointerup', wake);
  addEventListener('keyup', (e) => key(e, 0));
  const state = () => {
    const s = api.state() >>> 2;
    const h = Module.HEAPU32;
    if (h[s + 6] && document.pointerLockElement !== canvas && document.hasFocus()) canvas.requestPointerLock().catch(() => {});
    if (!h[s + 6] && document.pointerLockElement === canvas) document.exitPointerLock();
    const full = !!document.fullscreenElement;
    if (h[s + 7] && !full) document.documentElement.requestFullscreen().catch(() => {});
    if (!h[s + 7] && full) document.exitFullscreen();
    if (h[s + 10] && note.textContent === 'Loading') note.textContent = '';
    canvas.style.cursor = h[s + 6] ? 'none' : cursor;
  };
  const loop = () => { if (closed) return; state(); requestAnimationFrame(loop); };
  size();
  api.focus(document.hasFocus() ? 1 : 0);
  loop();
}
var Module = {
  canvas,
  locateFile: (p) => '/out/' + p,
  print: (t) => console.log(t),
  printErr: (t) => console.log(t),
  onExit: (c) => { closed = true; Module.clientSound.close(); for (const k in api) api[k] = () => 0; fail('Roblox has closed.'); console.log('exit ' + c); },
  clientCursor: (d, w, h, x, y) => {
    if (!d) { cursor = 'none'; return; }
    const c = document.createElement('canvas');
    c.width = w;
    c.height = h;
    c.getContext('2d').putImageData(new ImageData(new Uint8ClampedArray(d.buffer), w, h), 0, 0);
    cursor = `url(${c.toDataURL()}) ${x} ${y}, default`;
  },
  clientSave: (name, d) => {
    const a = document.createElement('a');
    a.href = URL.createObjectURL(new Blob([d]));
    a.download = name;
    a.click();
    setTimeout(() => URL.revokeObjectURL(a.href), 60000);
  },
  preRun: [() => {
    api = { resize: Module._web_resize, mouse: Module._web_mouse, key: Module._web_key, event: Module._web_event, focus: Module._web_focus, state: Module._web_state };
  }],
};
(async () => {
  if (!crossOriginIsolated) return fail('This page needs cross-origin isolation headers from the local server.');
  const adapter = navigator.gpu && await navigator.gpu.requestAdapter();
  if (!adapter) return fail('This browser has no WebGPU support.');
  sessionStorage.player = await (await fetch('/player?was=' + (sessionStorage.player ?? ''))).text();
  Module.arguments = (await (await fetch('/args')).text()).trim().split(/\s+/);
  Module.postRun = [start];
  const s = document.createElement('script');
  s.src = '/out/client.js?player=' + sessionStorage.player;
  s.onerror = () => fail('The client did not load.');
  document.body.append(s);
})();

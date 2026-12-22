import { spawn } from 'node:child_process';
import fs from 'node:fs';
import os from 'node:os';
import path from 'node:path';
const [url = 'http://localhost:8575/', secs = '30', shot = '', script = ''] = process.argv.slice(2);
const base = os.homedir() + '/.cache/puppeteer/chrome/mac_arm-160.0.8195.19/chrome-mac-arm64';
const app = fs.readdirSync(base).find((x) => x.endsWith('.app'));
const bin = `${base}/${app}/Contents/MacOS/${app.slice(0, -4)}`;
const dir = fs.mkdtempSync(path.join(os.tmpdir(), 'port-chrome-'));
const p = spawn(bin, ['--headless=new', '--remote-debugging-port=0', '--user-data-dir=' + dir, '--no-first-run', '--no-default-browser-check', '--disable-background-networking', '--disable-component-update', '--disable-sync', '--mute-audio', '--host-resolver-rules=MAP * ~NOTFOUND , EXCLUDE localhost , EXCLUDE 127.0.0.1', '--window-size=1280,720', '--enable-unsafe-webgpu', 'about:blank'], { stdio: ['ignore', 'ignore', 'pipe'] });
const end = (c) => { p.kill('SIGKILL'); setTimeout(() => { fs.rmSync(dir, { recursive: true, force: true }); process.exit(c); }, 300); };
process.on('SIGTERM', () => end(1));
process.on('SIGINT', () => end(1));
const ws = await new Promise((ok) => { let b = ''; p.stderr.on('data', (d) => { b += d; const m = b.match(/ws:\S+/); if (m) ok(m[0]); }); });
const s = new WebSocket(ws);
await new Promise((ok) => { s.onopen = ok; });
let id = 0;
const wait = new Map();
const send = (method, params = {}, sessionId) => new Promise((ok) => { wait.set(++id, ok); s.send(JSON.stringify({ id, method, params, sessionId })); });
const text = (a) => a.map((x) => x.value ?? x.description ?? x.unserializableValue ?? '').join(' ');
const workers = [];
let closed;
s.onmessage = (m) => {
  const d = JSON.parse(m.data);
  if (d.id) { wait.get(d.id)?.(d.result ?? d.error); wait.delete(d.id); return; }
  if (d.method === 'Runtime.consoleAPICalled') console.log(text(d.params.args));
  if (d.method === 'Runtime.exceptionThrown') console.log('exception', d.params.exceptionDetails.text, d.params.exceptionDetails.exception?.description ?? '');
  if (d.method === 'Log.entryAdded') console.log('log', d.params.entry.text, d.params.entry.url ?? '');
  if (d.method === 'Inspector.targetCrashed' || d.method === 'Target.targetCrashed') { console.log('page crashed'); closed = true; }
  if (d.method === 'Target.attachedToTarget') {
    const q = d.params.sessionId;
    if (d.params.targetInfo.type === 'worker') workers.push(q);
    send('Runtime.enable', {}, q);
    send('Log.enable', {}, q);
    send('Target.setAutoAttach', { autoAttach: true, waitForDebuggerOnStart: false, flatten: true }, q);
  }
};
const sleep = (n) => new Promise((ok) => setTimeout(ok, n));
const open = async (url) => {
  const { targetId } = await send('Target.createTarget', { url: 'about:blank', newWindow: true });
  const { sessionId } = await send('Target.attachToTarget', { targetId, flatten: true });
  await send('Target.setAutoAttach', { autoAttach: true, waitForDebuggerOnStart: false, flatten: true }, sessionId);
  await send('Page.enable', {}, sessionId);
  await send('Emulation.setFocusEmulationEnabled', { enabled: true }, sessionId);
  await send('Page.navigate', { url }, sessionId);
  return {
    open: () => open(url),
    close: () => send('Target.closeTarget', { targetId }),
    worker: (e) => Promise.all(workers.map(async (q) => (await Promise.race([send('Runtime.evaluate', { expression: e, awaitPromise: true, returnByValue: true }, q), sleep(8000)]))?.result?.value)).then((l) => l.filter((x) => x !== undefined && x !== null)),
    send: (m, a) => send(m, a, sessionId),
    sleep,
    eval: async (e) => (await send('Runtime.evaluate', { expression: e, awaitPromise: true, returnByValue: true }, sessionId)).result?.value,
    shot: async (f) => { const r = await send('Page.captureScreenshot', { format: 'png' }, sessionId); if (r.data) fs.writeFileSync(f, Buffer.from(r.data, 'base64')); },
  };
};
const page = await open(url);
if (script) await (await import(path.resolve(script))).default(page);
const until = Date.now() + Number(secs) * 1000;
while (!closed && Date.now() < until) await sleep(200);
if (shot && !closed) await page.shot(shot);
end(0);

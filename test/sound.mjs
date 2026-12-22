import fs from 'node:fs';
import { hands } from './hands.mjs';
export default async (page) => {
  const { key, tap, click, mouse } = hands(page);
  while (!(await page.eval(`location.port === '8574' && !!(window.tape ||= [])`))) await page.sleep(20);
  await page.eval(`(() => {
    const plain = AudioNode.prototype.connect;
    AudioNode.prototype.connect = function (to, ...a) {
      if (to === this.context.destination && !window.tap) {
        window.tap = this.context.createScriptProcessor(4096, 2, 2);
        window.tap.onaudioprocess = (e) => { const l = e.inputBuffer.getChannelData(0); tape.push(l.slice()); };
        plain.call(this, window.tap);
        plain.call(window.tap, to);
      }
      return plain.call(this, to, ...a);
    };
  })()`);
  const level = async (name, body) => {
    const from = await page.eval('tape.length');
    await body();
    const l = await page.eval(`(() => { let peak = 0, sum = 0, n = 0; for (const t of tape.slice(${from})) for (const v of t) { peak = Math.max(peak, Math.abs(v)); sum += v * v; n++; } return [n / 48000, peak, Math.sqrt(sum / n)]; })()`);
    console.log(`sound ${name}: ${l.map((x) => x?.toFixed(4)).join(' ')}`);
    return l;
  };
  await page.sleep(4000);
  console.log('context', await page.eval('Module.speaker?.state + " " + Module.speaker?.sampleRate'));
  await click(640, 400);
  await page.sleep(500);
  console.log('context', await page.eval('Module.speaker?.state'));
  await level('still', () => page.sleep(1500));
  await level('walk', async () => { await key('keyDown', 'w'); await page.sleep(2000); await key('keyUp', 'w'); });
  await page.sleep(500);
  await level('jump', async () => { await tap(' '); await page.sleep(1500); });
  await tap('Escape');
  await page.sleep(800);
  await click(200, 325);
  await page.sleep(800);
  await mouse('mouseWheel', 260, 400, 'none', 0, { deltaX: 0, deltaY: 400 });
  await page.sleep(500);
  await level('slider', async () => { await click(170, 497); await page.sleep(1200); });
  await page.shot('build/sound.png');
  await tap('Escape');
  await page.sleep(1000);
  await level('jump at 3', async () => { await tap(' '); await page.sleep(1500); });
  const all = await page.eval(`(() => { const o = new Int16Array(tape.length * 4096); tape.forEach((t, i) => t.forEach((v, k) => { o[i * 4096 + k] = Math.max(-1, Math.min(1, v)) * 32767; })); let s = ''; const b = new Uint8Array(o.buffer); for (let i = 0; i < b.length; i += 8192) s += String.fromCharCode(...b.subarray(i, i + 8192)); return btoa(s); })()`);
  const d = Buffer.from(all ?? '', 'base64');
  const h = Buffer.alloc(44);
  h.write('RIFF', 0); h.writeUInt32LE(36 + d.length, 4); h.write('WAVEfmt ', 8); h.writeUInt32LE(16, 16); h.writeUInt16LE(1, 20); h.writeUInt16LE(1, 22); h.writeUInt32LE(48000, 24); h.writeUInt32LE(96000, 28); h.writeUInt16LE(2, 32); h.writeUInt16LE(16, 34); h.write('data', 36); h.writeUInt32LE(d.length, 40);
  fs.writeFileSync('build/sound.wav', Buffer.concat([h, d]));
};

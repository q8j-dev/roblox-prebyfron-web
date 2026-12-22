import fs from 'node:fs';

const watch = `(() => {
  const g = globalThis.Module?.gpu;
  if (!g || !g.o.length || g.watch) return null;
  const w = g.watch = { frames: 0, draws: 0, vertices: 0, passes: 0, pipelines: new Set(), want: null };
  const begin = g.beginPass;
  g.beginPass = (...a) => {
    begin(...a);
    w.passes++;
    for (const k of ['draw', 'drawIndexed']) {
      const f = g.pass[k];
      g.pass[k] = function (n, i, ...r) { w.draws++; w.vertices += n * i; return f.call(this, n, i, ...r); };
    }
    const set = g.pass.setPipeline;
    g.pass.setPipeline = function (p) { w.pipelines.add(p); return set.call(this, p); };
  };
  const present = g.present;
  g.present = (t, x, y) => {
    w.frames++;
    if (w.want) {
      const row = Math.ceil(x * 4 / 256) * 256;
      const b = g.o.push(null) - 1;
      g.buffer(b, row * y, 9);
      g.copyTextureBuffer(t, 0, 0, [x, y], b, row, y, 0);
      const ok = w.want;
      w.want = null;
      present(t, x, y);
      const o = g.o[b];
      o.mapAsync(1).then(() => { const d = new Uint8Array(o.getMappedRange()).slice(); o.destroy(); ok({ x, y, row, d }); });
      return;
    }
    present(t, x, y);
  };
  return 'watching';
})()`;

const take = `(async () => {
  const w = globalThis.Module?.gpu?.watch;
  if (!w) return null;
  const f0 = w.frames, d0 = w.draws, v0 = w.vertices, p0 = w.passes;
  const r = await new Promise((ok) => { w.want = ok; });
  await new Promise((ok) => setTimeout(ok, 1000));
  const colors = new Map();
  let s = '';
  for (let y = 0; y < r.y; y++) for (let x = 0; x < r.x; x++) {
    const i = y * r.row + x * 4;
    const c = r.d[i] << 16 | r.d[i + 1] << 8 | r.d[i + 2];
    colors.set(c, (colors.get(c) ?? 0) + 1);
    s += String.fromCharCode(r.d[i], r.d[i + 1], r.d[i + 2]);
  }
  const n = w.frames - f0;
  return { width: r.x, height: r.y, colors: colors.size, frames: n, draws: (w.draws - d0) / n, vertices: (w.vertices - v0) / n, passes: (w.passes - p0) / n, pipelines: w.pipelines.size, pixels: btoa(s) };
})()`;

export default async (page) => {
  await page.sleep(Number(process.env.WAIT ?? 20) * 1000);
  console.log('frame', ...(await page.worker(watch)));
  await page.sleep(500);
  for (const r of await page.worker(take)) {
    const { pixels, ...rest } = r;
    console.log('frame', JSON.stringify(rest));
    fs.writeFileSync('build/frame.ppm', Buffer.concat([Buffer.from(`P6 ${r.width} ${r.height} 255\n`), Buffer.from(pixels, 'base64')]));
  }
};

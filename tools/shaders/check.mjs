export default async function (page) {
  await page.sleep(500);
  console.log(await page.eval(`(async () => {
    const a = await navigator.gpu.requestAdapter();
    const want = [...a.features].filter((f) => f !== 'core-features-and-limits');
    const limits = {};
    for (const k in a.limits) if (!/subgroup/i.test(k)) limits[k] = a.limits[k];
    const d = await a.requestDevice({ requiredFeatures: want, requiredLimits: limits });
    const b = new Uint8Array(await (await fetch('/client/shaders/shaders_webgpu.pack')).arrayBuffer());
    const v = new DataView(b.buffer);
    const [np, nn, ns] = [v.getUint16(6, 1), v.getUint16(8, 1), v.getUint16(10, 1)];
    const names = 16 + np * 64, ents = names + nn * 68;
    const seen = new Set();
    const out = [want.join(' ')];
    let bad = 0;
    for (let i = 0; i < ns; i++) {
      const e = ents + i * 32, at = v.getUint32(e + 16, 1);
      if (seen.has(at)) continue;
      seen.add(at);
      let n = names + v.getUint16(e + 30, 1) * 68, s = '';
      while (b[n]) s += String.fromCharCode(b[n++]);
      const t = at + 12 + 36 + 48 * 4;
      const code = new TextDecoder().decode(b.slice(t + 4, t + 4 + v.getUint32(t, 1)));
      d.pushErrorScope('validation');
      const m = d.createShaderModule({ code });
      const info = await m.getCompilationInfo();
      await d.popErrorScope();
      const err = info.messages.filter((x) => x.type === 'error');
      if (err.length) { bad++; out.push(s + '.' + v.getUint32(e + 24, 1).toString(16).padStart(8, '0') + '.' + b[e + 29] + ': ' + err[0].message.slice(0, 200) + ' | ' + code.split('\\n')[err[0].lineNum - 1].slice(0, 200)); }
    }
    out.push(seen.size + ' modules, ' + bad + ' rejected');
    return out.join('\\n');
  })()`));
}

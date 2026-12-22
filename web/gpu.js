Module.gpu = (() => {
  const g = {};
  const o = g.o = [];
  const formats = [undefined, 'r8unorm', 'rg8unorm', 'rgba8unorm', 'rgba16uint', 'rgba32uint', 'rg16unorm', 'r16float', 'rg16float', 'rgba16float', 'r32float', 'rg32float', 'rgba32float', 'r16sint', 'r32sint', 'bc1-rgba-unorm', 'bc2-rgba-unorm', 'bc3-rgba-unorm', 'etc2-rgb8unorm', 'etc2-rgba8unorm', 'astc-4x4-unorm', 'astc-6x6-unorm', 'astc-8x8-unorm', 'depth16unorm', 'depth24plus', 'depth24plus-stencil8', 'depth32float', 'depth32float-stencil8', 'rgb10a2unorm', 'rg11b10ufloat', 'bc4-r-unorm', 'bc5-rg-unorm'];
  const dims = ['1d', '2d', '2d-array', 'cube', 'cube-array', '3d'];
  const compare = ['always', 'less', 'less-equal', 'greater', 'greater-equal', 'equal', 'not-equal'];
  const factors = ['one', 'zero', 'dst', 'src-alpha', 'one-minus-src-alpha', 'dst-alpha', 'one-minus-dst-alpha'];
  const alpha = (i) => (i === 2 ? 'dst-alpha' : factors[i]);
  const topology = ['triangle-list', 'line-list', 'point-list', 'triangle-strip'];
  const vertex = ['float32', 'float32x2', 'float32x3', 'float32x4', 'sint16x2', 'sint16x4', 'uint8x4', 'unorm8x4', 'unorm16x2', 'snorm16x4', 'uint32'];
  const stencils = [undefined, { compare: 'not-equal' }, { compare: 'equal' }, { compare: 'equal' }, { compare: 'always', passOp: 'replace' }];
  const samples = ['float', 'unfilterable-float', 'depth', 'uint', 'sint'];
  const buffers = ['uniform', 'storage', 'read-only-storage'];
  const access = ["", 'read-only', 'write-only', 'read-write'];
  const kinds = ['filtering', 'non-filtering', 'comparison'];
  let device, queue, canvas, ctx, enc;
  const surface = typeof addEventListener === 'function' && new Promise((ok) => addEventListener('message', (m) => { if (m.data?.surface) ok(m.data.surface); }));
  g.encoder = () => (enc ??= device.createCommandEncoder());
  g.buffer = (id, size, usage) => { o[id] = device.createBuffer({ size, usage }); };
  g.writeBuffer = (id, off, p, n) => queue.writeBuffer(o[id], off, HEAPU8.buffer, p >>> 0, n);
  g.texture = (id, f, size, mipLevelCount, sampleCount, usage, dim) => { o[id] = device.createTexture({ format: formats[f], size, mipLevelCount, sampleCount, usage, dimension: dim + 'd' }); };
  g.writeTexture = (id, mipLevel, origin, size, p, bytesPerRow, rowsPerImage) => queue.writeTexture({ texture: o[id], mipLevel, origin }, HEAPU8.buffer, { offset: p >>> 0, bytesPerRow, rowsPerImage }, size);
  g.view = (id, t, dim, baseArrayLayer, arrayLayerCount, baseMipLevel, mipLevelCount, depth) => { o[id] = o[t].createView({ dimension: dims[dim], baseArrayLayer, arrayLayerCount, baseMipLevel, mipLevelCount, aspect: depth ? 'depth-only' : 'all' }); };
  g.sampler = (id, filter, address, maxAnisotropy, c) => {
    const f = filter ? 'linear' : 'nearest';
    const m = address ? 'clamp-to-edge' : 'repeat';
    o[id] = device.createSampler({ magFilter: f, minFilter: f, mipmapFilter: f, addressModeU: m, addressModeV: m, addressModeW: m, maxAnisotropy, compare: c ? 'less' : undefined });
  };
  g.module = (id, p, n) => { o[id] = device.createShaderModule({ code: new TextDecoder().decode(HEAPU8.slice(p >>> 0, (p >>> 0) + n)) }); };
  g.bindLayout = (id, v, n) => {
    const h = HEAPU32;
    const entries = [];
    for (let p = v >>> 2; n-- > 0; p += 4) {
      const [binding, visibility, kind, x] = h.subarray(p, p + 4);
      const e = { binding, visibility };
      if (kind < 3) e.buffer = { type: buffers[kind], hasDynamicOffset: kind === 0 };
      else if (kind === 3) e.texture = { viewDimension: dims[x & 15], sampleType: samples[x >> 4 & 15], multisampled: !!(x >> 8 & 1) };
      else if (kind === 4) e.sampler = { type: kinds[x] };
      else e.storageTexture = { viewDimension: dims[x & 15], access: access[x >> 4 & 3], format: formats[x >> 8] };
      entries.push(e);
    }
    o[id] = device.createBindGroupLayout({ entries });
  };
  g.pipeLayout = (id, a, b) => { o[id] = device.createPipelineLayout({ bindGroupLayouts: b ? [o[a], o[b]] : [o[a]] }); };
  g.renderPipe = (id, v) => {
    const h = HEAPU32;
    let p = v >>> 2;
    const n = () => h[p++];
    const f = () => HEAPF32[p++];
    const d = { layout: o[n()], vertex: { module: o[n()], entryPoint: 'main' } };
    const fs = n();
    d.primitive = { topology: topology[n()], stripIndexFormat: [, , 'uint16', , 'uint32'][n()], cullMode: ['none', 'back', 'front'][n()], frontFace: 'ccw', unclippedDepth: !!n() };
    const s = { format: formats[n()], depthWriteEnabled: !!n(), depthCompare: compare[n()] };
    const st = stencils[n()];
    if (st) s.stencilFront = s.stencilBack = st;
    s.depthBias = n() | 0;
    s.depthBiasSlopeScale = f();
    s.depthBiasClamp = f();
    if (s.format) d.depthStencil = s;
    d.multisample = { count: n(), alphaToCoverageEnabled: !!n() };
    const targets = [];
    for (let i = n(); i > 0; i--) {
      const t = { format: formats[n()], writeMask: n() };
      const b = n();
      if (b !== 0x01000100) t.blend = { color: { srcFactor: factors[b & 255], dstFactor: factors[b >> 8 & 255] }, alpha: { srcFactor: alpha(b >> 16 & 255), dstFactor: alpha(b >>> 24) } };
      targets.push(t);
    }
    if (fs) d.fragment = { module: o[fs], entryPoint: 'main', targets };
    d.vertex.buffers = [];
    for (let i = n(); i > 0; i--) {
      const b = { arrayStride: n(), stepMode: n() ? 'instance' : 'vertex', attributes: [] };
      for (let k = n(); k > 0; k--) b.attributes.push({ format: vertex[n()], offset: n(), shaderLocation: n() });
      d.vertex.buffers.push(b);
    }
    o[id] = device.createRenderPipeline(d);
  };
  g.computePipe = (id, layout, module) => { o[id] = device.createComputePipeline({ layout: o[layout], compute: { module: o[module], entryPoint: 'main' } }); };
  g.bindGroup = (id, layout, v, n) => {
    const h = HEAPU32;
    const entries = [];
    for (let p = v >>> 2; n-- > 0; p += 6) entries.push({ binding: h[p], resource: h[p + 1] ? o[h[p + 2]] : { buffer: o[h[p + 2]], offset: h[p + 3], size: h[p + 4] || undefined } });
    o[id] = device.createBindGroup({ layout: o[layout], entries });
  };
  g.free = (id) => { o[id]?.destroy?.(); o[id] = undefined; };
  g.beginPass = (n, v) => {
    const h = HEAPU32;
    const f = HEAPF32;
    const d = { colorAttachments: [] };
    let p = v >>> 2;
    for (; n-- > 0; p += 8) d.colorAttachments.push({ view: o[h[p]], resolveTarget: h[p + 1] ? o[h[p + 1]] : undefined, loadOp: h[p + 2] ? 'clear' : 'load', storeOp: 'store', clearValue: [f[p + 3], f[p + 4], f[p + 5], f[p + 6]], depthSlice: h[p + 7] === 0xffffffff ? undefined : h[p + 7] });
    if (h[p]) {
      const c = h[p + 2];
      d.depthStencilAttachment = { view: o[h[p]], depthLoadOp: c & 1 ? 'clear' : 'load', depthStoreOp: 'store', depthClearValue: f[p + 3] };
      if (c & 4) Object.assign(d.depthStencilAttachment, { stencilLoadOp: c & 2 ? 'clear' : 'load', stencilStoreOp: 'store', stencilClearValue: h[p + 4] });
    }
    g.pass = g.encoder().beginRenderPass(d);
  };
  g.beginCompute = () => { g.pass = g.encoder().beginComputePass(); };
  g.endPass = () => { g.pass.end(); g.pass = undefined; };
  g.copyTexture = (s, sm, so, d, dm, to, size) => g.encoder().copyTextureToTexture({ texture: o[s], mipLevel: sm, origin: so }, { texture: o[d], mipLevel: dm, origin: to }, size);
  g.copyTextureBuffer = (t, mipLevel, layer, size, b, bytesPerRow, rowsPerImage, depth) => g.encoder().copyTextureToBuffer({ texture: o[t], mipLevel, origin: [0, 0, layer], aspect: depth ? 'depth-only' : 'all' }, { buffer: o[b], bytesPerRow, rowsPerImage }, size);
  g.submit = () => { if (enc) { queue.submit([enc.finish()]); enc = undefined; } };
  g.present = (t, w, h) => {
    if (canvas.width !== w) canvas.width = w;
    if (canvas.height !== h) canvas.height = h;
    g.encoder().copyTextureToTexture({ texture: o[t] }, { texture: ctx.getCurrentTexture() }, [w, h]);
    g.submit();
  };
  g.read = async (id, n, p) => {
    const b = o[id];
    try {
      await b.mapAsync(1, 0, n);
    } catch (e) {
      return 2;
    }
    HEAPU8.set(new Uint8Array(b.getMappedRange(0, n)), p >>> 0);
    b.unmap();
    return 1;
  };
  g.frame = () => new Promise((ok) => {
    const t = setTimeout(ok, 100);
    requestAnimationFrame(() => { clearTimeout(t); ok(); });
  });
  g.start = async (info) => {
    canvas = await surface;
    const adapter = await navigator.gpu?.requestAdapter({ powerPreference: 'high-performance' });
    if (!adapter) return 2;
    const want = ['float32-filterable', 'float32-blendable', 'depth-clip-control', 'rg11b10ufloat-renderable', 'depth32float-stencil8', 'texture-compression-bc', 'texture-compression-etc2', 'texture-compression-astc', 'indirect-first-instance', 'texture-formats-tier1', 'texture-formats-tier2', 'texture-compression-unaligned'];
    const have = want.filter((f) => adapter.features.has(f));
    const l = adapter.limits;
    const limits = ['maxTextureDimension1D', 'maxTextureDimension2D', 'maxTextureDimension3D', 'maxTextureArrayLayers', 'maxDynamicUniformBuffersPerPipelineLayout', 'maxSampledTexturesPerShaderStage', 'maxSamplersPerShaderStage', 'maxStorageBuffersPerShaderStage', 'maxStorageTexturesPerShaderStage', 'maxUniformBuffersPerShaderStage', 'maxUniformBufferBindingSize', 'maxStorageBufferBindingSize', 'maxVertexBuffers', 'maxBufferSize', 'maxInterStageShaderVariables', 'maxColorAttachments', 'maxColorAttachmentBytesPerSample'];
    device = await adapter.requestDevice({ requiredFeatures: have, requiredLimits: Object.fromEntries(limits.filter((n) => l[n] !== undefined).map((n) => [n, l[n]])) });
    queue = device.queue;
    device.lost.then((x) => console.log('gpu lost: ' + x.message));
    let told = 0;
    device.onuncapturederror = (x) => { if (told++ < 40) console.log('gpu error: ' + x.error.message.slice(0, 900)); };
    ctx = canvas.getContext('webgpu');
    ctx.configure({ device, format: 'rgba8unorm', usage: GPUTextureUsage.COPY_DST, alphaMode: 'opaque' });
    const p = info >>> 2;
    HEAPU32.set([want.reduce((s, f, i) => s | (have.includes(f) ? 1 << i : 0), 0), l.maxTextureDimension2D, l.maxUniformBufferBindingSize], p);
    const i = adapter.info ?? {};
    const name = new TextEncoder().encode((i.description || [i.vendor, i.architecture].filter(Boolean).join(' ') || 'WebGPU').slice(0, 120));
    HEAPU8.set([...name, 0], (info >>> 0) + 12);
    return 1;
  };
  return g;
})();

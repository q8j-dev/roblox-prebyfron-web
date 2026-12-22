#include "gpu.h"
#include <emscripten.h>
#include <pthread.h>
#include <stdio.h>
#include <stdlib.h>
#include <unordered_map>
#include <vector>
extern "C" void web_log(const char *fmt, ...);

GpuInfo gpu_info;
GState gs;
#define CHUNK (1u << 20)
#define TAIL 65536u

EM_JS(void, gw_buffer, (u32 id, u32 size, u32 usage), { Module.gpu.buffer(id, size, usage); });
EM_JS(void, gw_write_buffer, (u32 id, u32 off, const void *p, u32 n), { Module.gpu.writeBuffer(id, off, p, n); });
EM_JS(void, gw_texture, (u32 id, u32 fmt, u32 w, u32 h, u32 d, u32 mips, u32 samples, u32 usage, u32 dim), { Module.gpu.texture(id, fmt, [w, h, d], mips, samples, usage, dim); });
EM_JS(void, gw_write_texture, (u32 id, u32 mip, u32 x, u32 y, u32 z, u32 w, u32 h, u32 d, const void *p, u32 row, u32 rows), { Module.gpu.writeTexture(id, mip, [x, y, z], [w, h, d], p, row, rows); });
EM_JS(void, gw_view, (u32 id, u32 tex, u32 dim, u32 layer, u32 layers, u32 mip, u32 mips, u32 depth), { Module.gpu.view(id, tex, dim, layer, layers, mip, mips, depth); });
EM_JS(void, gw_sampler, (u32 id, u32 filter, u32 address, u32 aniso, u32 compare), { Module.gpu.sampler(id, filter, address, aniso, compare); });
EM_JS(void, gw_module, (u32 id, const char *p, u32 n), { Module.gpu.module(id, p, n); });
EM_JS(void, gw_bind_layout, (u32 id, const u32 *v, u32 n), { Module.gpu.bindLayout(id, v, n); });
EM_JS(void, gw_pipe_layout, (u32 id, u32 a, u32 b), { Module.gpu.pipeLayout(id, a, b); });
EM_JS(void, gw_render_pipe, (u32 id, const u32 *v), { Module.gpu.renderPipe(id, v); });
EM_JS(void, gw_compute_pipe, (u32 id, u32 layout, u32 module), { Module.gpu.computePipe(id, layout, module); });
EM_JS(void, gw_bind_group, (u32 id, u32 layout, const u32 *v, u32 n), { Module.gpu.bindGroup(id, layout, v, n); });
EM_JS(void, gw_free, (u32 id), { Module.gpu.free(id); });
EM_JS(void, gw_begin_pass, (u32 n, const u32 *v), { Module.gpu.beginPass(n, v); });
EM_JS(void, gw_begin_compute, (void), { Module.gpu.beginCompute(); });
EM_JS(void, gw_end_pass, (void), { Module.gpu.endPass(); });
EM_JS(void, gw_set_pipe, (u32 id), { Module.gpu.pass.setPipeline(Module.gpu.o[id]); });
EM_JS(void, gw_set_group, (u32 i, u32 id, const u32 *off, u32 n), { Module.gpu.pass.setBindGroup(i, Module.gpu.o[id], HEAPU32.slice(off >>> 2, (off >>> 2) + n)); });
EM_JS(void, gw_set_vb, (u32 i, u32 id), { Module.gpu.pass.setVertexBuffer(i, Module.gpu.o[id]); });
EM_JS(void, gw_set_ib, (u32 id, u32 size), { Module.gpu.pass.setIndexBuffer(Module.gpu.o[id], size === 2 ? 'uint16' : 'uint32'); });
EM_JS(void, gw_viewport, (i32 x, i32 y, i32 w, i32 h), { Module.gpu.pass.setViewport(x, y, w, h, 0, 1); });
EM_JS(void, gw_scissor, (i32 x, i32 y, i32 w, i32 h), { Module.gpu.pass.setScissorRect(x, y, w, h); });
EM_JS(void, gw_stencil, (u32 v), { Module.gpu.pass.setStencilReference(v); });
EM_JS(void, gw_draw, (u32 n, u32 inst, u32 first, u32 base), { Module.gpu.pass.draw(n, inst, first, base); });
EM_JS(void, gw_draw_indexed, (u32 n, u32 inst, u32 first, i32 vertex, u32 base), { Module.gpu.pass.drawIndexed(n, inst, first, vertex, base); });
EM_JS(void, gw_draw_indirect, (u32 id, u32 off), { Module.gpu.pass.drawIndirect(Module.gpu.o[id], off); });
EM_JS(void, gw_dispatch, (u32 x, u32 y, u32 z), { Module.gpu.pass.dispatchWorkgroups(x, y, z); });
EM_JS(void, gw_copy_texture, (u32 s, u32 sm, u32 sx, u32 sy, u32 sz, u32 d, u32 dm, u32 dx, u32 dy, u32 dz, u32 w, u32 h, u32 n), { Module.gpu.copyTexture(s, sm, [sx, sy, sz], d, dm, [dx, dy, dz], [w, h, n]); });
EM_JS(void, gw_copy_texture_buffer, (u32 t, u32 mip, u32 layer, u32 w, u32 h, u32 d, u32 b, u32 row, u32 rows, u32 depth), { Module.gpu.copyTextureBuffer(t, mip, layer, [w, h, d], b, row, rows, depth); });
EM_JS(void, gw_copy_buffer, (u32 s, u32 so, u32 d, u32 doff, u32 n), { Module.gpu.encoder().copyBufferToBuffer(Module.gpu.o[s], so, Module.gpu.o[d], doff, n); });
EM_JS(void, gw_submit, (void), { Module.gpu.submit(); });
EM_JS(void, gw_present, (u32 t, u32 w, u32 h), { Module.gpu.present(t, w, h); });
EM_JS(void, gw_read, (u32 id, u32 n, void *p, u32 *flag), { Module.gpu.read(id, n, p).then((v) => Atomics.store(HEAP32, flag >>> 2, v)); });
EM_ASYNC_JS(u32, gw_read_wait, (u32 id, u32 n, void *p), { return await Module.gpu.read(id, n, p); });
EM_ASYNC_JS(u32, gw_start, (GpuInfo *info), { return await Module.gpu.start(info); });
EM_ASYNC_JS(void, gw_frame, (void), { await Module.gpu.frame(); });

static bool real, shown, started;
static pthread_t owner;
static u32 epoch = 1, frame = 1, uids = 1, topid = 1;
static std::vector<u32> freeids;
bool gpu_real(void) { return real; }
#define GW(x) do { if (real) gw_##x; } while (0)

static u32 newid(void) {
  if (!freeids.empty()) {
    u32 i = freeids.back();
    freeids.pop_back();
    return i;
  }
  return topid++;
}
static u32 fbits(float f) {
  u32 u;
  memcpy(&u, &f, 4);
  return u;
}
static void drop(u32 id) {
  GW(free(id));
  freeids.push_back(id);
}
extern "C" void rt_backtrace(void);
bool gpu_here(void) { return pthread_equal(owner, pthread_self()); }
void gpu_check(void) {
  if (gpu_here()) return;
  static int told;
  if (told++ < 10) {
    web_log("graphics call from another thread");
    rt_backtrace();
  }
}
void gpu_start(void) {
  if (started) return;
  started = true;
  owner = pthread_self();
  if (EM_ASM_INT({ return typeof process === 'object' && !!process.versions && !!process.versions.node; })) {
    strcpy(gpu_info.name, "No GPU");
    gpu_info.maxTexture = 16384;
    gpu_info.maxUniform = 65536;
    gpu_info.features = ~0u;
    return;
  }
  MAIN_THREAD_ASYNC_EM_ASM({
    const c = Module.canvas.transferControlToOffscreen();
    PThread.pthreads[$0].worker.postMessage({ surface: c }, [c]);
  }, owner);
  real = gw_start(&gpu_info) == 1;
}
bool gpu_presented(void) { return shown; }
void gpu_frame(void) {
  shown = false;
  if (real) gw_frame();
}

static const struct { u8 bytes, block, renderable, filter; } formats[] = {
  {0, 1, 0, 0}, {1, 1, 1, 1}, {2, 1, 1, 1}, {4, 1, 1, 1}, {8, 1, 1, 0}, {16, 1, 1, 0}, {4, 1, 1, 1}, {2, 1, 1, 1}, {4, 1, 1, 1}, {8, 1, 1, 1}, {4, 1, 1, 0}, {8, 1, 1, 0}, {16, 1, 1, 0}, {2, 1, 1, 0}, {4, 1, 1, 0},
  {8, 4, 0, 1}, {16, 4, 0, 1}, {16, 4, 0, 1}, {8, 4, 0, 1}, {16, 4, 0, 1}, {16, 4, 0, 1}, {16, 6, 0, 1}, {16, 8, 0, 1},
  {2, 1, 1, 0}, {4, 1, 1, 0}, {4, 1, 1, 0}, {4, 1, 1, 0}, {4, 1, 1, 0}, {4, 1, 1, 1}, {4, 1, 1, 1}, {8, 4, 0, 1}, {16, 4, 0, 1}};
u32 gpu_row(u32 f, u32 w) { return (w + formats[f].block - 1) / formats[f].block * formats[f].bytes; }
u32 gpu_rows(u32 f, u32 h) { return (h + formats[f].block - 1) / formats[f].block; }
bool gpu_depth(u32 f) { return f >= F_D16 && f <= F_D32FS8; }
static bool has_stencil(u32 f) { return f == F_D24S8 || f == F_D32FS8; }
static bool filterable(u32 f) { return formats[f].filter || ((f == F_R32F || f == F_RG32F || f == F_RGBA32F) && gpu_info.features & 1); }
static bool blendable(u32 f) { return formats[f].renderable && (formats[f].filter || ((f == F_R32F || f == F_RG32F || f == F_RGBA32F) && gpu_info.features & 2)); }

static struct {
  bool on, compute;
  u32 n;
  GAttach c[8];
  GAttach d;
  bool depth;
  u32 clear;
  float z;
  u32 st;
  u32 w, h;
} pass;
static u32 bound_pipe, bound_vb[8], bound_ib, bound_ibs, bound_vp[4], bound_sc[4], bound_st;
static u32 bound_group[2];
static u32 bound_off[16], bound_offn;
static u64 bound_key;
static void rebind(void) {
  bound_pipe = 0;
  bound_key = 0;
  memset(bound_vb, 255, sizeof bound_vb);
  bound_ib = ~0u;
  bound_vp[2] = ~0u;
  bound_sc[2] = ~0u;
  bound_st = ~0u;
  bound_group[0] = bound_group[1] = 0;
  bound_offn = ~0u;
}

struct Pooled { u32 id, size, usage, epoch; };
static std::vector<Pooled> pool;
static u32 buffer_new(u32 size, u32 usage) {
  for (size_t i = pool.size(); i-- > 0;)
    if (pool[i].size == size && pool[i].usage == usage && pool[i].epoch != epoch) {
      u32 id = pool[i].id;
      pool[i] = pool.back();
      pool.pop_back();
      return id;
    }
  u32 id = newid();
  GW(buffer(id, size, usage));
  return id;
}
static void split(void);
static void buffer_drop(u32 id, u32 size, u32 usage, u32 last) {
  if (usage & BU_MAP_READ) {
    if (last == epoch) split();
    drop(id);
  } else
    pool.push_back({id, size, usage, epoch});
}
static u32 rounded(u32 n) { return n < 16 ? 16 : (n + 15) & ~15u; }

GBuf *gpu_buffer(u32 size, u32 usage) {
  GBuf *b = new GBuf{};
  b->size = rounded(size);
  if (usage & BU_UNIFORM) b->size = (b->size + 255) & ~255u;
  b->usage = usage;
  b->id = buffer_new(b->size, usage);
  b->uid = uids++;
  return b;
}
void gpu_buffer_free(GBuf *b) {
  for (GSlot &s : gs.slots)
    if (s.buf == b) s.buf = 0;
  for (GBuf *&v : gs.vb)
    if (v == b) v = 0;
  if (gs.ib == b) gs.ib = 0;
  buffer_drop(b->id, b->size, b->usage, b->epoch);
  delete b;
}
static void put_buffer(u32 id, u32 off, const void *p, u32 n) {
  if (!(n & 3)) {
    GW(write_buffer(id, off, p, n));
    return;
  }
  u32 k = n & ~3u, last = 0;
  if (k) GW(write_buffer(id, off, p, k));
  memcpy(&last, (const u8 *)p + k, n - k);
  GW(write_buffer(id, off + k, &last, 4));
}

struct Chunk { GBuf *b; u8 *mem; u32 pos, sent; };
static std::vector<Chunk *> chunks, spare;
static void flush_uniforms(void) {
  for (Chunk *c : chunks)
    if (c->pos > c->sent) {
      put_buffer(c->b->id, c->sent, c->mem + c->sent, c->pos - c->sent);
      c->sent = c->pos;
    }
}
static void begin_pass(bool load);
static void split(void) {
  bool on = pass.on, comp = pass.compute;
  if (on || comp) GW(end_pass());
  flush_uniforms();
  GW(submit());
  epoch++;
  rebind();
  if (on) begin_pass(true);
  if (comp) GW(begin_compute());
}
void gpu_submit(void) { split(); }
static void outside(void) {
  if (pass.on || pass.compute) GW(end_pass());
}
static void inside(void) {
  if (pass.on) begin_pass(true);
  if (pass.compute) GW(begin_compute());
  if (pass.on || pass.compute) rebind();
}

void gpu_buffer_write(GBuf *b, u32 off, const void *p, u32 n, bool whole) {
  if (!n) return;
  if (b->epoch == epoch) {
    if (whole) {
      buffer_drop(b->id, b->size, b->usage, b->epoch);
      b->id = buffer_new(b->size, b->usage);
      b->uid = uids++;
      b->epoch = 0;
      rebind();
    } else
      split();
  }
  put_buffer(b->id, off, p, n);
}

GTex *gpu_texture(u32 type, u32 fmt, u32 w, u32 h, u32 d, u32 mips, u32 layers, u32 samples, u32 usage) {
  GTex *t = new GTex{};
  t->type = type;
  t->fmt = fmt;
  t->w = w;
  t->h = h;
  t->d = type == D_3D ? d : 1;
  t->mips = mips;
  t->layers = type == D_3D ? 1 : type == D_CUBE || type == D_CUBEA ? layers * 6 : layers;
  t->samples = samples;
  if (gpu_depth(fmt) || samples > 1) usage |= TU_TARGET;
  if (formats[fmt].renderable && mips > 1) usage |= TU_TARGET;
  t->usage = usage | TU_TEXTURE | TU_COPY_SRC | TU_COPY_DST;
  t->id = newid();
  t->uid = uids++;
  GW(texture(t->id, fmt, w, h, type == D_3D ? d : t->layers, mips, samples, t->usage, type == D_3D ? 3 : 2));
  return t;
}
void gpu_texture_free(GTex *t) {
  for (GTex *&x : gs.tex)
    if (x == t) x = 0;
  for (GTex *&x : gs.img)
    if (x == t) x = 0;
  if (t->epoch == epoch) split();
  for (u32 i = 0; i < t->nviews; i++) drop(t->views[i].id);
  free(t->views);
  drop(t->id);
  delete t;
}
static u32 view(GTex *t, u32 dim, u32 layer, u32 mip, u32 all) {
  u32 key = dim | layer << 4 | mip << 20 | all << 28;
  for (u32 i = 0; i < t->nviews; i++)
    if (t->views[i].key == key) return t->views[i].id;
  if (t->nviews == t->cap) {
    t->cap = t->cap ? t->cap * 2 : 2;
    t->views = (decltype(t->views))realloc((void *)t->views, t->cap * sizeof *t->views);
  }
  u32 id = newid();
  u32 mips = all == 1 ? t->mips : 1;
  u32 count = !all || dim == D_2D || dim == D_3D || dim == D_1D ? 1 : dim == D_CUBE ? 6 : t->layers;
  if (all && dim == D_CUBEA) count = t->layers / 6 * 6;
  GW(view(id, t->id, dim, layer, count, mip, mips, all && gpu_depth(t->fmt) && has_stencil(t->fmt) ? 1 : 0));
  t->views[t->nviews++] = {key, id};
  return id;
}
static u32 lower(u32 v, u32 m) {
  v >>= m;
  return v ? v : 1;
}
void gpu_texture_write(GTex *t, u32 layer, u32 mip, const u32 *box, const void *p) {
  if (gpu_depth(t->fmt) || t->samples > 1) return;
  if (t->epoch == epoch) split();
  u32 b = formats[t->fmt].block;
  u32 w = (box[3] + b - 1) / b * b, h = (box[4] + b - 1) / b * b, d = box[5];
  if (!w || !h || !d) return;
  GW(write_texture(t->id, mip, box[0], box[1], t->type == D_3D ? box[2] : layer, w, h, d, p, gpu_row(t->fmt, w), gpu_rows(t->fmt, h)));
}
GBuf *gpu_texture_fetch(GTex *t, u32 layer, u32 mip, u32 *pitch) {
  u32 w = lower(t->w, mip), h = lower(t->h, mip), d = t->type == D_3D ? lower(t->d, mip) : 1;
  u32 b = formats[t->fmt].block;
  u32 row = (gpu_row(t->fmt, w) + 255) & ~255u, rows = gpu_rows(t->fmt, h);
  GBuf *o = gpu_buffer(row * rows * d, BU_MAP_READ | BU_COPY_DST);
  outside();
  GW(copy_texture_buffer(t->id, mip, t->type == D_3D ? 0 : layer, (w + b - 1) / b * b, (h + b - 1) / b * b, d, o->id, row, rows, gpu_depth(t->fmt) ? 1 : 0));
  t->epoch = o->epoch = epoch;
  inside();
  *pitch = row;
  return o;
}
void gpu_read(GBuf *b, u32 n, void *p, u32 *flag) {
  if (!real) {
    memset(p, 0, n);
    *flag = 1;
    return;
  }
  gw_read(b->id, n, p, flag);
}
bool gpu_read_wait(GBuf *b, u32 n, void *p) {
  if (!real) {
    memset(p, 0, n);
    return true;
  }
  return gw_read_wait(b->id, n, p) == 1;
}
bool gpu_texture_read(GTex *t, u32 layer, u32 mip, void *p) {
  u32 pitch;
  GBuf *b = gpu_texture_fetch(t, layer, mip, &pitch);
  split();
  u8 *m = (u8 *)malloc(b->size);
  bool ok = gpu_read_wait(b, b->size, m);
  u32 w = lower(t->w, mip), h = lower(t->h, mip), d = t->type == D_3D ? lower(t->d, mip) : 1;
  u32 row = gpu_row(t->fmt, w), rows = gpu_rows(t->fmt, h) * d;
  for (u32 y = 0; ok && y < rows; y++) memcpy((u8 *)p + y * row, m + y * pitch, row);
  free(m);
  gpu_buffer_free(b);
  return ok;
}
bool gpu_buffer_read(GBuf *s, u32 off, void *p, u32 n) {
  if (!(s->usage & BU_COPY_SRC)) return false;
  u32 size = (n + (off & 3) + 3) & ~3u;
  GBuf *b = gpu_buffer(size, BU_MAP_READ | BU_COPY_DST);
  outside();
  GW(copy_buffer(s->id, off & ~3u, b->id, 0, size));
  s->epoch = b->epoch = epoch;
  inside();
  split();
  u8 *m = (u8 *)malloc(b->size);
  bool ok = gpu_read_wait(b, size, m);
  if (ok) memcpy(p, m + (off & 3), n);
  free(m);
  gpu_buffer_free(b);
  return ok;
}
void gpu_texture_copy(GTex *d, u32 dl, u32 dm, u32 dx, u32 dy, GTex *s, u32 sl, u32 sm, u32 sx, u32 sy, u32 w, u32 h) {
  if (!d || !s || d->fmt != s->fmt || d == s) {
    web_log("gpu: texture copy between formats %u and %u skipped", s ? s->fmt : 0, d ? d->fmt : 0);
    return;
  }
  w = w > lower(s->w, sm) - sx ? lower(s->w, sm) - sx : w;
  h = h > lower(s->h, sm) - sy ? lower(s->h, sm) - sy : h;
  w = w > lower(d->w, dm) - dx ? lower(d->w, dm) - dx : w;
  h = h > lower(d->h, dm) - dy ? lower(d->h, dm) - dy : h;
  u32 b = formats[d->fmt].block;
  w = (w + b - 1) / b * b;
  h = (h + b - 1) / b * b;
  outside();
  GW(copy_texture(s->id, sm, sx, sy, sl, d->id, dm, dx, dy, dl, w, h, d->type == D_3D && s->type == D_3D ? lower(s->d, sm) : 1));
  s->epoch = d->epoch = epoch;
  inside();
}

static u32 rd(const u8 *p) {
  u32 v;
  memcpy(&v, p, 4);
  return v;
}
static u32 module_new(const char *s, u32 n) {
  u32 id = newid();
  GW(module(id, s, n));
  return id;
}
GShader *gpu_shader(u32 stage, const u8 *p, u32 n) {
  GShader *s = new GShader{};
  s->stage = stage;
  s->uid = uids++;
  u32 head = 9 * 4 + 48 * 4;
  if (n < head + 4 || rd(p + head) > n - head - 4) {
    delete s;
    return 0;
  }
  memcpy(&s->uniform, p, 36);
  memcpy(s->size, p + 36, 64);
  memcpy(s->kind, p + 100, 128);
  s->id = module_new((const char *)p + head + 4, rd(p + head));
  return s;
}

struct Entry { u32 id, last; };
static std::unordered_map<u64, u32> layouts, plays, pipes, samplers;
static std::unordered_map<u64, Entry> groups;
static u64 mix(const u32 *p, u32 n, u64 h) {
  for (u32 i = 0; i < n; i++) {
    h ^= p[i];
    h *= 0x9E3779B97F4A7C15ull;
    h ^= h >> 32;
  }
  return h;
}
static u32 bind_layout(const u32 *v, u32 n) {
  u64 k = mix(v, n, 1);
  auto it = layouts.find(k);
  if (it != layouts.end()) return it->second;
  u32 id = newid();
  GW(bind_layout(id, v, n / 4));
  return layouts[k] = id;
}
static u32 pipe_layout(u32 a, u32 b) {
  u32 v[2] = {a, b};
  u64 k = mix(v, 2, 2);
  auto it = plays.find(k);
  if (it != plays.end()) return it->second;
  u32 id = newid();
  GW(pipe_layout(id, a, b));
  return plays[k] = id;
}
static u32 bind_group(u32 layout, const u32 *v, u32 n) {
  u64 k = mix(v, n, 3 + layout);
  auto it = groups.find(k);
  if (it != groups.end()) {
    it->second.last = frame;
    return it->second.id;
  }
  u32 id = newid();
  GW(bind_group(id, layout, v, n / 6));
  groups[k] = {id, frame};
  return id;
}
static u32 sampler_id(GSampler s, bool compare, bool filter) {
  u32 f = s.filter;
  if (!filter) f = 0;
  u32 v[4] = {f, s.address, f == 2 ? (s.aniso > 16 ? 16 : s.aniso ? s.aniso : 1) : 1, compare ? (s.compare ? s.compare : 1u) : 0};
  u64 k = mix(v, 4, 4);
  auto it = samplers.find(k);
  if (it != samplers.end()) return it->second;
  u32 id = newid();
  GW(sampler(id, v[0], v[1], v[2], v[3]));
  return samplers[k] = id;
}
static std::unordered_map<u32, std::vector<u64>> shader_pipes;
void gpu_shader_free(GShader *s) {
  if (gs.vs == s) gs.vs = 0;
  if (gs.ps == s) gs.ps = 0;
  if (gs.cs == s) gs.cs = 0;
  for (u64 k : shader_pipes[s->uid]) {
    auto it = pipes.find(k);
    if (it == pipes.end()) continue;
    drop(it->second);
    pipes.erase(it);
  }
  shader_pipes.erase(s->uid);
  drop(s->id);
  delete s;
}

void gpu_uniform(GSlot *out, const void *p, u32 n) {
  u32 at = gpu_uniform_room(out, n);
  memcpy((void *)at, p, n);
}
u32 gpu_uniform_room(GSlot *out, u32 n) {
  u32 need = (n + 255) & ~255u;
  Chunk *c = chunks.empty() ? 0 : chunks.back();
  if (!c || c->pos + need > CHUNK) {
    if (need > CHUNK || spare.empty()) {
      c = new Chunk{};
      u32 size = need > CHUNK ? need : CHUNK;
      c->b = gpu_buffer(size + TAIL, BU_UNIFORM | BU_COPY_DST | BU_STORAGE);
      c->mem = (u8 *)calloc(1, size);
    } else {
      c = spare.back();
      spare.pop_back();
    }
    c->pos = c->sent = 0;
    chunks.push_back(c);
  }
  out->buf = c->b;
  out->offset = c->pos;
  out->size = need;
  u8 *m = c->mem + c->pos;
  memset(m + (n & ~15u), 0, need - (n & ~15u));
  c->pos += need;
  return (u32)m;
}

static void begin_pass(bool load) {
  u32 v[8][2] = {}, dv = 0;
  for (u32 i = 0; i < pass.n; i++) {
    GAttach &a = pass.c[i];
    a.tex->epoch = epoch;
    v[i][0] = a.tex->type == D_3D ? view(a.tex, D_3D, 0, a.mip, 0) : view(a.tex, D_2D, a.layer, a.mip, 0);
    if (a.resolve) {
      a.resolve->epoch = epoch;
      v[i][1] = view(a.resolve, D_2D, a.rlayer, a.rmip, 0);
    }
  }
  if (pass.depth) {
    pass.d.tex->epoch = epoch;
    dv = view(pass.d.tex, D_2D, pass.d.layer, pass.d.mip, 0);
  }
  u32 list[8 * 8 + 5], *w = list;
  for (u32 i = 0; i < pass.n; i++) {
    GAttach &a = pass.c[i];
    w[0] = v[i][0];
    w[1] = v[i][1];
    w[2] = !load && pass.clear >> i & 1;
    memcpy(w + 3, a.color, 16);
    w[7] = a.tex->type == D_3D ? a.layer : ~0u;
    w += 8;
  }
  *w++ = dv;
  *w++ = 0;
  *w++ = (!load && pass.clear & 16 ? 1 : 0) | (!load && pass.clear & 32 ? 2 : 0) | (pass.depth && has_stencil(pass.d.tex->fmt) ? 4 : 0);
  *w++ = fbits(pass.z);
  *w++ = pass.st;
  GW(begin_pass(pass.n, list));
  rebind();
}
void gpu_pass(u32 n, const GAttach *c, const GAttach *depth, u32 clear, float z, u32 st, u32 w, u32 h) {
  if (pass.on) gpu_pass_end();
  if (!n && !depth) return;
  pass.n = n;
  for (u32 i = 0; i < n; i++) pass.c[i] = c[i];
  pass.depth = depth != 0;
  if (depth) pass.d = *depth;
  pass.clear = clear;
  pass.z = z;
  pass.st = st;
  pass.w = w;
  pass.h = h;
  begin_pass(false);
  pass.on = true;
}
void gpu_pass_end(void) {
  if (!pass.on) return;
  GW(end_pass());
  pass.on = false;
}
bool gpu_in_pass(void) { return pass.on; }

static GTex *blank[6][5];
static GTex *dummy(u32 dim, u32 cls) {
  GTex *&t = blank[dim][cls];
  if (!t) {
    u32 f = cls == 1 ? F_D32F : cls == 2 ? F_RGBA16UI : cls == 3 ? F_R32I : F_RGBA8;
    t = gpu_texture(dim, f, 1, 1, 1, 1, 1, cls == 4 ? 4 : 1, 0);
  }
  return t;
}
static GBuf *zeros;
static bool attached(GTex *t) {
  if (!pass.on) return false;
  for (u32 i = 0; i < pass.n; i++)
    if (pass.c[i].tex == t || pass.c[i].resolve == t) return true;
  return pass.depth && pass.d.tex == t;
}
static bool shape(GTex *t, u32 dim) {
  if (t->type == D_3D || dim == D_3D) return t->type == dim;
  if (dim == D_CUBE || dim == D_CUBEA) return t->layers >= 6;
  return true;
}
static u8 storage_format(u32 f) {
  static const u8 m[] = {F_R8, 0, 0, 0, 0, F_R16I, F_R16F, F_RG8, 0, 0, 0, 0, F_R32I, F_R32F, 0, 0, F_RG16F, F_RGBA8, 0, 0, 0, 0, 0, F_RGB10A2, F_RG11B10F, 0, 0, 0, F_RG32F, F_RGBA16UI, 0, F_RGBA16F, F_RGBA32UI, 0, F_RGBA32F, 0, 0, F_RG16, 0, 0, 0};
  return f < sizeof m ? m[f] : 0;
}

struct Bound { u32 layout[2]; u32 group[2]; u32 off[16]; u32 offn; };
static void bind(GShader *a, GShader *b, u32 va, u32 vb, Bound *o) {
  u32 lay[64 * 4], ent[96 * 6], l = 0, e = 0;
  auto merge = [&](u32 GShader::*m) { return a->*m | (b ? b->*m : 0); };
  auto vis = [&](u32 GShader::*m, u32 i) { return (a->*m >> i & 1 ? va : 0) | (b && b->*m >> i & 1 ? vb : 0); };
  u32 uni = merge(&GShader::uniform), sto = merge(&GShader::storage), wri = merge(&GShader::writable);
  o->offn = 0;
  if (!zeros) {
    zeros = gpu_buffer(65536, BU_UNIFORM | BU_STORAGE | BU_COPY_DST);
  }
  for (u32 i = 0; i < 16; i++) {
    if (uni >> i & 1) {
      u32 size = a->uniform >> i & 1 ? a->size[i] : 0;
      if (b && b->uniform >> i & 1 && b->size[i] > size) size = b->size[i];
      size = (size + 15) & ~15u;
      u32 v = vis(&GShader::uniform, i);
      u32 x[4] = {i, v, 0, 0};
      memcpy(lay + l, x, 16);
      l += 4;
      GSlot s = gs.slots[i];
      if (!s.buf || s.offset + size > s.buf->size || !(s.buf->usage & BU_UNIFORM)) {
        if (s.buf) {
          static u32 told;
          if (told++ < 20) web_log("gpu: uniform slot %u needs %u bytes, buffer has %u from %u", i, size, s.buf->size, s.offset);
        }
        s.buf = zeros;
        s.offset = 0;
      }
      s.buf->epoch = epoch;
      u32 y[6] = {i, 0, s.buf->id, 0, size, s.buf->uid};
      memcpy(ent + e, y, 24);
      e += 6;
      o->off[o->offn++] = s.offset;
    } else if (sto >> i & 1) {
      u32 x[4] = {i, vis(&GShader::storage, i), wri >> i & 1 ? 1u : 2u, 0};
      memcpy(lay + l, x, 16);
      l += 4;
      GSlot s = gs.slots[i];
      if (!s.buf || !(s.buf->usage & BU_STORAGE)) {
        s.buf = zeros;
        s.offset = 0;
      }
      s.buf->epoch = epoch;
      u32 y[6] = {i, 0, s.buf->id, s.offset, 0, s.buf->uid};
      memcpy(ent + e, y, 24);
      e += 6;
    }
  }
  o->layout[0] = bind_layout(lay, l);
  o->group[0] = bind_group(o->layout[0], ent, e);
  l = e = 0;
  u32 tex = merge(&GShader::texture), smp = merge(&GShader::sampler), img = merge(&GShader::image);
  for (u32 i = 0; i < 32; i++) {
    if (tex >> i & 1) {
      u32 k = a->texture >> i & 1 ? a->kind[i] : b->kind[i];
      u32 dim = k & 15, cls = k >> 4 & 15, ms = k >> 8 & 1;
      GTex *t = gs.tex[i];
      bool ok = t && t->samples == (ms ? t->samples : 1) && (!ms || t->samples > 1) && shape(t, dim) && !attached(t);
      if (ok && cls == 1 && !gpu_depth(t->fmt)) ok = false;
      if (ok && cls == 0 && (t->fmt == F_RGBA16UI || t->fmt == F_RGBA32UI || t->fmt == F_R16I || t->fmt == F_R32I)) ok = false;
      if (ok && cls == 2 && t->fmt != F_RGBA16UI && t->fmt != F_RGBA32UI) ok = false;
      if (ok && cls == 3 && t->fmt != F_R16I && t->fmt != F_R32I) ok = false;
      if (!ok) {
        if (t) {
          static u32 told;
          if (told++ < 40) web_log("gpu: texture slot %u wants dim %u class %u ms %u, has type %u format %u samples %u%s", i, dim, cls, ms, t->type, t->fmt, t->samples, attached(t) ? " attached" : "");
        }
        t = dummy(dim, ms ? 4 : cls);
      }
      t->epoch = epoch;
      bool filt = cls == 0 && !ms && filterable(t->fmt);
      u32 x[4] = {i, vis(&GShader::texture, i), 3, dim | (cls == 0 ? (filt ? 0 : 1) : cls == 1 ? 2 : cls + 1) << 4 | ms << 8};
      memcpy(lay + l, x, 16);
      l += 4;
      u32 y[6] = {i, 2, view(t, dim, 0, 0, 1), 0, 0, t->uid};
      memcpy(ent + e, y, 24);
      e += 6;
      if (smp >> i & 1) {
        u32 cmp = merge(&GShader::compare) >> i & 1;
        u32 s[4] = {32 + i, vis(&GShader::sampler, i), 4, cmp ? 2u : filt ? 0u : 1u};
        memcpy(lay + l, s, 16);
        l += 4;
        u32 z[6] = {32 + i, 1, sampler_id(gs.smp[i], cmp, filt || cmp), 0, 0, 0};
        memcpy(ent + e, z, 24);
        e += 6;
      }
    } else if (img >> i & 1) {
      u32 k = a->image >> i & 1 ? a->kind[i] : b->kind[i];
      u32 dim = k & 15, f = storage_format(k >> 16);
      GTex *t = gs.img[i];
      if (!t || !(t->usage & TU_STORAGE) || t->fmt != f) {
        static u32 told;
        if (told++ < 20) web_log("gpu: image slot %u wants format %u, has %u", i, f, t ? t->fmt : 0);
        static GTex *spareimg[6][32];
        GTex *&q = spareimg[dim][f];
        if (!q) q = gpu_texture(dim, f, 1, 1, 1, 1, 1, 1, TU_STORAGE);
        t = q;
      }
      t->epoch = epoch;
      u32 x[4] = {i, vis(&GShader::image, i), 5, dim | (k >> 4 & 3) << 4 | f << 8};
      memcpy(lay + l, x, 16);
      l += 4;
      u32 y[6] = {i, 2, view(t, dim, 0, 0, 2), 0, 0, t->uid};
      memcpy(ent + e, y, 24);
      e += 6;
    }
  }
  o->layout[1] = bind_layout(lay, l);
  o->group[1] = bind_group(o->layout[1], ent, e);
}
static void apply(const Bound &b) {
  if (bound_group[0] != b.group[0] || bound_offn != b.offn || memcmp(bound_off, b.off, b.offn * 4)) {
    GW(set_group(0, b.group[0], b.off, b.offn));
    bound_group[0] = b.group[0];
    bound_offn = b.offn;
    memcpy(bound_off, b.off, b.offn * 4);
  }
  if (bound_group[1] != b.group[1]) {
    GW(set_group(1, b.group[1], 0, 0));
    bound_group[1] = b.group[1];
  }
}

static bool pipeline(u32 lay, u32 indexed) {
  u32 v[160], n = 0;
  u32 tri = gs.prim == 0 || gs.prim == 3;
  bool msaa = pass.n ? pass.c[0].tex->samples > 1 : pass.depth && pass.d.tex->samples > 1;
  v[n++] = lay;
  v[n++] = gs.vs->id;
  v[n++] = gs.ps ? gs.ps->id : 0;
  v[n++] = gs.prim;
  v[n++] = gs.prim == 3 && indexed ? gs.isize : 0;
  v[n++] = gs.cull;
  v[n++] = gs.noclip && gpu_info.features & 4 ? 1 : 0;
  v[n++] = pass.depth ? pass.d.tex->fmt : 0;
  bool dt = gs.func || gs.write;
  v[n++] = dt && gs.write ? 1 : 0;
  v[n++] = dt ? gs.func : 0;
  v[n++] = pass.depth && has_stencil(pass.d.tex->fmt) ? gs.stencil : 0;
  v[n++] = tri && pass.depth ? gs.bias : 0;
  v[n++] = fbits(tri && pass.depth ? gs.bias * 0.03125f : 0);
  v[n++] = fbits(tri && pass.depth ? gs.bias * 1.9073486e-6f : 0);
  v[n++] = msaa ? pass.n ? pass.c[0].tex->samples : pass.d.tex->samples : 1;
  v[n++] = msaa && gs.a2c && gs.ps && gs.ps->outputs & 1 ? 1 : 0;
  v[n++] = pass.n;
  for (u32 i = 0; i < pass.n; i++) {
    u32 f = pass.c[i].tex->fmt;
    v[n++] = f;
    v[n++] = gs.ps && gs.ps->outputs >> i & 1 ? gs.mask & 15 : 0;
    v[n++] = blendable(f) ? gs.blend : 0x01000100;
  }
  v[n++] = gs.streams;
  u32 have = 0;
  for (u32 s = 0; s < gs.streams; s++) {
    v[n++] = gs.stride[s];
    v[n++] = gs.step[s];
    u32 at = n++;
    v[at] = 0;
    for (u32 i = 0; i < gs.attrs; i++)
      if (gs.attr[i].stream == s && gs.vs->attributes >> gs.attr[i].loc & 1) {
        v[n++] = gs.attr[i].fmt;
        v[n++] = gs.attr[i].offset;
        v[n++] = gs.attr[i].loc;
        v[at]++;
        have |= 1u << gs.attr[i].loc;
      }
  }
  if (gs.vs->attributes & ~have) {
    static u32 told;
    if (told++ < 20) web_log("gpu: vertex layout lacks inputs %x", gs.vs->attributes & ~have);
    return false;
  }
  u64 k = mix(v, n, 6);
  if (k == bound_key) return true;
  auto it = pipes.find(k);
  u32 id;
  if (it == pipes.end()) {
    id = newid();
    GW(render_pipe(id, v));
    pipes[k] = id;
    shader_pipes[gs.vs->uid].push_back(k);
    if (gs.ps) shader_pipes[gs.ps->uid].push_back(k);
  } else
    id = it->second;
  bound_key = k;
  GW(set_pipe(id));
  bound_pipe = id;
  return true;
}
static bool prepare(u32 indexed) {
  if (!pass.on || !gs.vs) return false;
  Bound b;
  bind(gs.vs, gs.ps, 1, 2, &b);
  if (!pipeline(pipe_layout(b.layout[0], b.layout[1]), indexed)) return false;
  apply(b);
  for (u32 i = 0; i < gs.streams; i++) {
    GBuf *v = gs.vb[i];
    if (!v) return false;
    v->epoch = epoch;
    if (bound_vb[i] != v->uid) {
      GW(set_vb(i, v->id));
      bound_vb[i] = v->uid;
    }
  }
  if (indexed) {
    if (!gs.ib) return false;
    gs.ib->epoch = epoch;
    if (bound_ib != gs.ib->uid || bound_ibs != gs.isize) {
      GW(set_ib(gs.ib->id, gs.isize));
      bound_ib = gs.ib->uid;
      bound_ibs = gs.isize;
    }
  }
  if (memcmp(bound_vp, gs.vp, 16)) {
    memcpy(bound_vp, gs.vp, 16);
    GW(viewport(gs.vp[0], gs.vp[1], gs.vp[2], gs.vp[3]));
  }
  if (memcmp(bound_sc, gs.sc, 16)) {
    memcpy(bound_sc, gs.sc, 16);
    i32 x0 = gs.sc[0], y0 = gs.sc[1], x1 = x0 + (i32)gs.sc[2], y1 = y0 + (i32)gs.sc[3];
    auto cl = [](i32 q, i32 m) { return q < 0 ? 0 : q > m ? m : q; };
    x0 = cl(x0, pass.w), x1 = cl(x1, pass.w), y0 = cl(y0, pass.h), y1 = cl(y1, pass.h);
    GW(scissor(x0, y0, x1 > x0 ? x1 - x0 : 0, y1 > y0 ? y1 - y0 : 0));
  }
  u32 ref = gs.stencil >= 3;
  if (bound_st != ref) {
    bound_st = ref;
    GW(stencil(ref));
  }
  return true;
}
void gpu_draw(u32 indexed, u32 first, i32 base, u32 count, u32 instances, u32 baseInstance) {
  if (!count || !instances || !prepare(indexed)) return;
  if (indexed) GW(draw_indexed(count, instances, first, base, baseInstance));
  else GW(draw(count, instances, first, baseInstance));
}
void gpu_draw_indirect(GBuf *b, u32 off) {
  if (!b || !prepare(0)) return;
  b->epoch = epoch;
  GW(draw_indirect(b->id, off));
}
void gpu_compute(void) {
  if (pass.on) gpu_pass_end();
  GW(begin_compute());
  pass.compute = true;
  rebind();
}
void gpu_compute_end(void) {
  if (!pass.compute) return;
  GW(end_pass());
  pass.compute = false;
}
void gpu_dispatch(u32 x, u32 y, u32 z) {
  if (!pass.compute || !gs.cs) return;
  Bound b;
  bind(gs.cs, 0, 4, 0, &b);
  u32 lay = pipe_layout(b.layout[0], b.layout[1]);
  u32 v[2] = {lay, gs.cs->id};
  u64 k = mix(v, 2, 7);
  auto it = pipes.find(k);
  u32 id;
  if (it == pipes.end()) {
    id = newid();
    GW(compute_pipe(id, lay, gs.cs->id));
    pipes[k] = id;
    shader_pipes[gs.cs->uid].push_back(k);
  } else
    id = it->second;
  if (bound_pipe != id) {
    GW(set_pipe(id));
    bound_pipe = id;
  }
  apply(b);
  GW(dispatch(x, y, z));
}

static const char mips_code[] = R"(
@group(0) @binding(0) var t: texture_2d<f32>;
@group(0) @binding(1) var s: sampler;
struct O { @builtin(position) p: vec4f, @location(0) u: vec2f };
@vertex fn main(@builtin(vertex_index) i: u32) -> O {
  let u = vec2f(f32((i << 1u) & 2u), f32(i & 2u));
  return O(vec4f(u.x * 2.0 - 1.0, 1.0 - u.y * 2.0, 0.0, 1.0), u);
}
)";
static const char mips_frag[] = R"(
@group(0) @binding(0) var t: texture_2d<f32>;
@group(0) @binding(1) var s: sampler;
@fragment fn main(@location(0) u: vec2f) -> @location(0) vec4f { return textureSampleLevel(t, s, u, 0.0); }
)";
static const char depth_frag[] = R"(
@group(0) @binding(0) var t: texture_depth_multisampled_2d;
@fragment fn main(@builtin(position) p: vec4f) -> @builtin(frag_depth) f32 { return textureLoad(t, vec2i(p.xy), 0); }
)";
static u32 helper_pipe(u32 layout, u32 frag, u32 fmt, bool depth) {
  static u32 vs;
  if (!vs) vs = module_new(mips_code, sizeof mips_code - 1);
  u32 lay = pipe_layout(layout, 0), id = newid();
  u32 a[] = {lay, vs, frag, 0, 0, 0, 0, fmt, 1, 0, 0, 0, 0, 0, 1, 0, 0, 0};
  u32 b[] = {lay, vs, frag, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 1, fmt, 15, 0x01000100, 0};
  GW(render_pipe(id, depth ? a : b));
  return id;
}
static void fill(u32 pipe, u32 group, u32 view_id, u32 stencil, bool depth) {
  u32 a[] = {view_id, 0, 1 | (stencil ? 6u : 0u), fbits(1), 0};
  u32 b[] = {view_id, 0, 1, 0, 0, 0, 0, ~0u, 0, 0, 0, 0, 0};
  GW(begin_pass(!depth, depth ? a : b));
  GW(set_pipe(pipe));
  GW(set_group(0, group, 0, 0));
  GW(draw(3, 1, 0, 0));
  GW(end_pass());
}
void gpu_mips(GTex *t) {
  if (t->mips < 2 || !formats[t->fmt].renderable || gpu_depth(t->fmt) || t->type == D_3D || t->samples > 1 || !(t->usage & TU_TARGET)) return;
  static u32 frag, made[32];
  if (!frag) frag = module_new(mips_frag, sizeof mips_frag - 1);
  bool f = filterable(t->fmt);
  u32 l[8] = {0, 2, 3, (u32)D_2D | (f ? 0 : 1) << 4, 1, 2, 4, f ? 0u : 1u};
  u32 lay = bind_layout(l, 8);
  if (!made[t->fmt]) made[t->fmt] = helper_pipe(lay, frag, t->fmt, false);
  GSampler s{1, 1, 0, 0, 1};
  outside();
  for (u32 i = 0; i < t->layers; i++)
    for (u32 m = 1; m < t->mips; m++) {
      u32 src = view(t, D_2D, i, m - 1, 0), dst = view(t, D_2D, i, m, 0);
      u32 e[12] = {0, 2, src, 0, 0, t->uid, 1, 1, sampler_id(s, false, f), 0, 0, 0};
      fill(made[t->fmt], bind_group(lay, e, 12), dst, 0, false);
    }
  t->epoch = epoch;
  inside();
}
void gpu_resolve_depth(GTex *s, u32 sl, u32 sm, GTex *d, u32 dl, u32 dm) {
  if (!gpu_depth(s->fmt) || !gpu_depth(d->fmt)) return;
  if (s->samples == d->samples) {
    gpu_texture_copy(d, dl, dm, 0, 0, s, sl, sm, 0, 0, s->w, s->h);
    return;
  }
  static u32 frag, made[32];
  if (!frag) frag = module_new(depth_frag, sizeof depth_frag - 1);
  u32 l[4] = {0, 2, 3, D_2D | 2 << 4 | 1 << 8};
  u32 lay = bind_layout(l, 4);
  if (!made[d->fmt]) made[d->fmt] = helper_pipe(lay, frag, d->fmt, true);
  outside();
  u32 e[6] = {0, 2, view(s, D_2D, sl, sm, 2), 0, 0, s->uid};
  u32 g = bind_group(lay, e, 6);
  fill(made[d->fmt], g, view(d, D_2D, dl, dm, 0), has_stencil(d->fmt), true);
  s->epoch = d->epoch = epoch;
  inside();
}

void gpu_present(GTex *t) {
  if (pass.on) gpu_pass_end();
  split();
  if (t) GW(present(t->id, t->w, t->h));
  shown = true;
  frame++;
  for (Chunk *c : chunks) {
    if (c->b->size > CHUNK + TAIL) {
      gpu_buffer_free(c->b);
      free(c->mem);
      delete c;
    } else
      spare.push_back(c);
  }
  chunks.clear();
  if (frame % 128 == 0) {
    for (auto it = groups.begin(); it != groups.end();) {
      if (frame - it->second.last > 240) {
        drop(it->second.id);
        it = groups.erase(it);
      } else
        ++it;
    }
    if (pool.size() > 256) {
      for (size_t i = 0; i < pool.size() - 128; i++) drop(pool[i].id);
      pool.erase(pool.begin(), pool.end() - 128);
    }
  }
}

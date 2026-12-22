#include "gpu.h"
#include "web.h"
#include "window.h"
#include <stdlib.h>
#include <atomic>
#include <pthread.h>
#include <vector>
extern "C" {
u32 f_bcf0e0(u32, u32); u32 f_bced50(u32, u32); u32 f_bcee10(u32, u32); u32 f_be4de0(u32, u32); u32 f_be5a20(u32, u32); u32 f_bcf190(u32, u32);
u32 f_be5170(u32, u32); u32 f_bf45a0(u32, u32); u32 f_1cc1690(u32, u32); u32 f_bd6550(u32, u32); u32 f_be5630(u32, u32);
u32 f_1cc1510(u32, u32);
}
#undef HAND
#define HAND(va) extern "C" u32 f_##va(u32 ecx, u32 edx)
#define PT(t, a, o) (*(t **)((a) + (o)))

static u32 galloc(u32 n) { return rt_callf(f_1cc1510, 0, 0, 1, n); }
static pthread_mutex_t late_lock = PTHREAD_MUTEX_INITIALIZER;
static std::atomic<int> late;
static std::vector<u32> late_make;
static std::vector<std::pair<int, void *>> late_free;
static void commit_memory(u32 t);
static void release(int kind, void *p) {
  if (!p) return;
  if (!gpu_here()) {
    pthread_mutex_lock(&late_lock);
    late_free.push_back({kind, p});
    late++;
    pthread_mutex_unlock(&late_lock);
  } else if (kind == 0) gpu_texture_free((GTex *)p);
  else if (kind == 1) gpu_buffer_free((GBuf *)p);
  else gpu_shader_free((GShader *)p);
}
static void run_late(void) {
  std::vector<std::pair<int, void *>> gone;
  pthread_mutex_lock(&late_lock);
  gone.swap(late_free);
  for (u32 t : late_make) {
    if (M32(t, 0) != 0x37c3fbc) web_log("late texture %x vtable %x\n", t, M32(t, 0));
    commit_memory(t);
  }
  late_make.clear();
  late = 0;
  pthread_mutex_unlock(&late_lock);
  for (auto &x : gone) release(x.first, x.second);
}
static void sync(void) {
  if (!gpu_here()) gpu_check();
  else if (late) run_late();
}

static const u8 fmts[] = {F_R8, F_RG8, F_RGBA8, F_RGBA8, F_RGBA8, F_RGBA16UI, F_RGBA32UI, F_RG16, F_R16F, F_RG16F, F_RGBA16F, F_R32F, F_RG32F, F_RGBA32F, F_R16I, F_R32I, F_BC1, F_BC2, F_BC3, 0, 0, 0,
  F_ETC2, F_ETC2A, F_ASTC4, F_ASTC6, F_ASTC8, F_D16, F_D24, F_D24S8, F_D32F, F_D32FS8, F_RGB10A2, F_RG11B10F, F_BC4, F_BC5};
static u32 low(u32 v, u32 m) { return v >> m ? v >> m : 1; }
static u32 cfmt(u32 t) { return M32(t, 0x30); }
static u32 crow(u32 f, u32 w) { return f == 2 ? w * 2 : gpu_row(fmts[f], w); }
static u32 crows(u32 f, u32 h) { return gpu_rows(fmts[f], h); }

static GTex *tex_new(u32 t, u32 mips, u32 w, u32 h, u32 d) {
  u32 f = fmts[cfmt(t) < sizeof fmts ? cfmt(t) : 0], use = M32(t, 0x4c), type = M32(t, 0x2c);
  if (!f) {
    web_log("texture format %u has no webgpu format\n", cfmt(t));
    f = F_RGBA8;
  }
  static const u8 types[] = {D_2D, D_3D, D_CUBE, D_2DA};
  return gpu_texture(types[type & 3], f, w, h, d, mips, M32(t, 0x44), M32(t, 0x48), (use & 2 ? TU_TARGET : 0) | (use & 0x20 ? TU_STORAGE : 0));
}
static void tex_put(u32 t, GTex *g, u32 layer, u32 mip, const u32 *box, const u8 *p, u32 row, u32 slice) {
  u32 f = cfmt(t), w = box[3], h = box[4], d = box[5];
  u32 n = crow(f, w), r = crows(f, h);
  if (!row) row = n;
  if (!slice) slice = row * r;
  if (f == 2) {
    std::vector<u32> o(w * h * d);
    u32 *q = o.data();
    for (u32 z = 0; z < d; z++)
      for (u32 y = 0; y < h; y++)
        for (u32 x = 0; x < w; x++) {
          u32 v = *(const u16 *)(p + z * slice + y * row + x * 2);
          u32 b = v & 31, gr = v >> 5 & 31, re = v >> 10 & 31;
          *q++ = (re << 3 | re >> 2) | (gr << 3 | gr >> 2) << 8 | (b << 3 | b >> 2) << 16 | (v >> 15 ? 0xff000000u : 0);
        }
    gpu_texture_write(g, layer, mip, box, o.data());
    return;
  }
  if (row == n && (d == 1 || slice == row * r)) {
    gpu_texture_write(g, layer, mip, box, p);
    return;
  }
  std::vector<u8> o(n * r * d);
  u8 *q = o.data();
  for (u32 z = 0; z < d; z++)
    for (u32 y = 0; y < r; y++, q += n) memcpy(q, p + z * slice + y * row, n);
  gpu_texture_write(g, layer, mip, box, o.data());
}
static u32 tex_layers(u32 t) { return M32(t, 0x44) * (M32(t, 0x2c) == 2 ? 6 : 1); }
static void tex_make(u32 t) {
  GTex *g = tex_new(t, M32(t, 0x40), M32(t, 0x34), M32(t, 0x38), M32(t, 0x3c));
  PT(GTex, t, 0x54) = g;
  M8(t, 0x64) = 0;
  if (!M32(t, 0x88)) return;
  u32 mips = M32(t, 0x40);
  for (u32 l = 0; l < tex_layers(t); l++)
    for (u32 m = 0; m < mips; m++) {
      u32 e = M32(t, 0x88) + (l * mips + m) * 12;
      u32 box[6] = {0, 0, 0, low(M32(t, 0x34), m), low(M32(t, 0x38), m), M32(t, 0x2c) == 1 ? low(M32(t, 0x3c), m) : 1};
      tex_put(t, g, l, m, box, (u8 *)M32(e, 0), M32(e, 4), M32(e, 8));
    }
}
static u32 shadow(u32 t, u32 layer, u32 mip) {
  u32 mips = M32(t, 0x40);
  if (!M32(t, 0x58)) {
    M32(t, 0x58) = (u32)calloc(tex_layers(t) * mips + 1, 4);
    M32(t, 0x5c) = tex_layers(t) * mips;
  }
  u32 &p = *(u32 *)(M32(t, 0x58) + (layer * mips + mip) * 4);
  if (!p) p = (u32)calloc(1, crow(cfmt(t), low(M32(t, 0x34), mip)) * crows(cfmt(t), low(M32(t, 0x38), mip)) * low(M32(t, 0x3c), mip));
  return p;
}
static void unshadow(u32 t) {
  if (!M32(t, 0x58)) return;
  for (u32 i = 0; i < M32(t, 0x5c); i++) free((void *)M32(M32(t, 0x58), i * 4));
  free((void *)M32(t, 0x58));
  M32(t, 0x58) = M32(t, 0x5c) = 0;
}
static u32 tex_at(u32 t, u32 layer, u32 mip, const u32 *box, u32 *row, u32 *slice) {
  u32 f = cfmt(t);
  *row = crow(f, low(M32(t, 0x34), mip));
  *slice = *row * crows(f, low(M32(t, 0x38), mip));
  u32 y = crows(f, box[1]);
  return shadow(t, layer, mip) + box[2] * *slice + y * *row + crow(f, box[0]);
}
static void tex_lock(u32 t, u32 layer, u32 mip, const u32 *box) {
  u32 r[8] = {layer, mip, box[0], box[1], box[2], box[3], box[4], box[5]};
  u32 b = M32(t, 0x7c), e = M32(t, 0x80), c = M32(t, 0x84);
  if (e == c) {
    u32 n = e - b, cap = n ? n * 2 : 0x40;
    u32 q = galloc(cap);
    if (n) memcpy((void *)q, (void *)b, n);
    if (b) rt_callf(f_1cc1690, 0, 0, 1, b);
    M32(t, 0x7c) = q;
    e = q + n;
    M32(t, 0x84) = q + cap;
  }
  memcpy((void *)e, r, 32);
  M32(t, 0x80) = e + 32;
}
extern "C" u32 gfx_backbuffer(u32 w, u32 h) {
  gpu_check();
  return (u32)gpu_texture(D_2D, F_RGBA8, w, h, 1, 1, 1, 1, TU_TARGET);
}
HAND(bf5770) { ENTER; sync(); tex_make(ecx); RET(0); }
HAND(bf5990) {
  ENTER;
  if (M32(ecx, 0x4c) & 0x80) {
    pthread_mutex_lock(&late_lock);
    std::erase(late_make, ecx);
    pthread_mutex_unlock(&late_lock);
  }
  release(0, PT(GTex, ecx, 0x54));
  PT(GTex, ecx, 0x54) = 0;
  unshadow(ecx);
  RET(0);
}
HAND(bf5b50) {
  ENTER;
  u32 t = ecx, layer = ARG(0), mip = ARG(1), data = ARG(3), size = ARG(4);
  const u32 *box = (u32 *)ARG(2);
  u32 use = M32(t, 0x4c);
  if (use & 0x80) {
    memcpy((void *)M32(M32(t, 0x88), (layer * M32(t, 0x40) + mip) * 12), (void *)data, size);
  } else if (use & 8) {
    u32 row, slice, at = tex_at(t, layer, mip, box, &row, &slice), f = cfmt(t), n = crow(f, box[3]), r = crows(f, box[4]);
    for (u32 z = 0; z < box[5]; z++)
      for (u32 y = 0; y < r; y++, data += n) memcpy((void *)(at + z * slice + y * row), (void *)data, n);
    tex_lock(t, layer, mip, box);
  } else {
    sync();
    tex_put(t, PT(GTex, t, 0x54), layer, mip, box, (u8 *)data, 0, 0);
  }
  RETN(5, 0);
}
static void tex_out(u32 f, u32 w, u32 h, u32 d, const u8 *p, u32 pitch, u8 *o) {
  u32 r = crows(f, h) * d;
  if (f == 2) {
    for (u32 y = 0; y < r; y++, p += pitch)
      for (u32 x = 0; x < w; x++, o += 2) *(u16 *)o = p[x * 4] >> 3 << 10 | p[x * 4 + 1] >> 3 << 5 | p[x * 4 + 2] >> 3 | (p[x * 4 + 3] >> 7) << 15;
    return;
  }
  u32 n = crow(f, w);
  for (u32 y = 0; y < r; y++) memcpy(o + y * n, p + y * pitch, n);
}
static bool fetch_read(GBuf *b, u32 pitch, u32 f, u32 w, u32 h, u32 d, u8 *o) {
  if (b->epoch) gpu_submit();
  std::vector<u8> m(b->size);
  if (!gpu_read_wait(b, b->size, m.data())) return false;
  tex_out(f, w, h, d, m.data(), pitch, o);
  return true;
}
HAND(bf5d90) {
  ENTER;
  sync();
  u32 pitch, m = ARG(1);
  GBuf *b = gpu_texture_fetch(PT(GTex, ecx, 0x54), ARG(0), m, &pitch);
  bool ok = fetch_read(b, pitch, cfmt(ecx), low(M32(ecx, 0x34), m), low(M32(ecx, 0x38), m), low(M32(ecx, 0x3c), m), (u8 *)ARG(2));
  gpu_buffer_free(b);
  RETN(4, ok);
}
HAND(bf6030) {
  ENTER;
  u32 t = ecx, o = ARG(0), m = ARG(2), d = galloc(0x50), c = galloc(0x10);
  rt_callf(f_bf45a0, d, 0, 1, M32(t, 4));
  u32 w = low(M32(t, 0x34), m), h = low(M32(t, 0x38), m), z = low(M32(t, 0x3c), m);
  M32(d, 0) = 0x37c3ff0;
  M32(d, 0x2c) = ARG(1);
  M32(d, 0x30) = m;
  M32(d, 0x34) = crow(cfmt(t), w) * crows(cfmt(t), h) * z;
  M32(d, 0x38) = 0;
  M32(d, 0x3c) = w;
  M32(d, 0x40) = h;
  M32(d, 0x44) = z;
  M32(d, 0x48) = cfmt(t);
  M32(d, 0x4c) = M32(t, 0x2c);
  M32(c, 0) = 0x37c3fa8;
  M32(c, 4) = M32(c, 8) = 1;
  M32(c, 12) = d;
  M32(o, 0) = d;
  M32(o, 4) = c;
  RETN(3, o);
}
struct Fetched { GBuf *b; u32 pitch; };
static void fetched_free(u32 d) {
  Fetched *f = PT(Fetched, d, 0x38);
  if (!f) return;
  gpu_buffer_free(f->b);
  delete f;
  M32(d, 0x38) = 0;
}
extern "C" void gfx_fetched_free(u32 d) { fetched_free(d); }
HAND(bf6200) {
  ENTER;
  sync();
  u32 d = M32(ARG(0), 0);
  fetched_free(d);
  Fetched *f = new Fetched;
  f->b = gpu_texture_fetch(PT(GTex, ecx, 0x54), M32(d, 0x2c), M32(d, 0x30), &f->pitch);
  PT(Fetched, d, 0x38) = f;
  RETN(1, 1);
}
HAND(bf5ee0) {
  ENTER;
  sync();
  Fetched *f = PT(Fetched, ecx, 0x38);
  bool ok = f && fetch_read(f->b, f->pitch, M32(ecx, 0x48), M32(ecx, 0x3c), M32(ecx, 0x40), M32(ecx, 0x44), (u8 *)ARG(0));
  RETN(1, ok);
}
HAND(bf6250) {
  ENTER;
  u32 o = ARG(0), row, slice, at = tex_at(ecx, ARG(1), ARG(2), (u32 *)ARG(3), &row, &slice);
  tex_lock(ecx, ARG(1), ARG(2), (u32 *)ARG(3));
  M32(o, 0) = at;
  M32(o, 4) = row;
  M32(o, 8) = slice;
  RETN(4, o);
}
HAND(bf63b0) { ENTER; RETN(2, 0); }
static void commit_memory(u32 t) {
  tex_make(t);
  if (u32 a = M32(t, 0x88)) {
    rt_callf(f_1cc1690, 0, 0, 1, M32(a, 0));
    rt_callf(f_1cc1690, 0, 0, 1, a);
    M32(t, 0x88) = 0;
  }
}
HAND(bf63e0) {
  ENTER;
  u32 t = ecx;
  if (M32(t, 0x4c) & 0x80) {
    if (gpu_here()) commit_memory(t);
    else {
      pthread_mutex_lock(&late_lock);
      late_make.push_back(t);
      late++;
      pthread_mutex_unlock(&late_lock);
    }
    RET(0);
  }
  sync();
  for (u32 r = M32(t, 0x7c); r != M32(t, 0x80); r += 32) {
    u32 row, slice, at = tex_at(t, M32(r, 0), M32(r, 4), (u32 *)(r + 8), &row, &slice);
    tex_put(t, PT(GTex, t, 0x54), M32(r, 0), M32(r, 4), (u32 *)(r + 8), (u8 *)at, row, slice);
  }
  M32(t, 0x80) = M32(t, 0x7c);
  RET(0);
}
HAND(bf66f0) {
  ENTER;
  sync();
  u32 t = ecx, n = ARG(0), mips = M32(t, 0x40) > n ? M32(t, 0x40) - n : 1;
  u32 w = low(M32(t, 0x34), n), h = low(M32(t, 0x38), n), d = low(M32(t, 0x3c), n);
  GTex *g = tex_new(t, mips, w, h, d), *o = PT(GTex, t, 0x54);
  for (u32 l = 0; l < tex_layers(t); l++)
    for (u32 m = 0; m < mips; m++) gpu_texture_copy(g, l, m, 0, 0, o, l, m + n, 0, 0, low(w, m), low(h, m));
  gpu_texture_free(o);
  unshadow(t);
  PT(GTex, t, 0x54) = g;
  rt_callf(f_bd6550, t, 0, 4, w, h, d, mips);
  RETN(1, 1);
}

HAND(bf6e30) {
  ENTER;
  sync();
  u32 b = ecx, kind = ARG(1), size = ARG(2), use = ARG(4);
  rt_callf(f_bf45a0, b, 0, 1, ARG(0));
  M32(b, 0) = 0x37c4094;
  M32(b, 0x2c) = kind;
  M32(b, 0x30) = size;
  M32(b, 0x34) = ARG(3);
  M32(b, 0x38) = use;
  static const u32 uses[] = {BU_UNIFORM, BU_STORAGE, BU_STORAGE | BU_INDIRECT, BU_VERTEX | BU_INDEX};
  PT(GBuf, b, 0x3c) = gpu_buffer(size, uses[kind & 3] | BU_COPY_DST | BU_COPY_SRC);
  for (u32 i = 0x40; i < 0x60; i += 4) M32(b, i) = 0;
  RETN(5, b);
}
HAND(bf7370) {
  ENTER;
  release(1, PT(GBuf, ecx, 0x3c));
  free((void *)M32(ecx, 0x48));
  M32(ecx, 0x3c) = M32(ecx, 0x48) = 0;
  RET(0);
}
HAND(bf7440) {
  ENTER;
  if (!M32(ecx, 0x48)) M32(ecx, 0x48) = (u32)calloc(1, M32(ecx, 0x30) + 16);
  M32(ecx, 0x5c) = M32(ecx, 0x48);
  RET(M32(ecx, 0x5c));
}
HAND(bf7520) {
  ENTER;
  sync();
  gpu_buffer_write(PT(GBuf, ecx, 0x3c), 0, (void *)M32(ecx, 0x48), M32(ecx, 0x30), true);
  M32(ecx, 0x5c) = 0;
  if (M32(ecx, 0x38) != 1) {
    free((void *)M32(ecx, 0x48));
    M32(ecx, 0x48) = 0;
  }
  RET(0);
}
HAND(bf7570) {
  ENTER;
  sync();
  u32 off = ARG(0), p = ARG(1), n = ARG(2), size = M32(ecx, 0x30);
  GBuf *b = PT(GBuf, ecx, 0x3c);
  if (M32(ecx, 0x38) == 1) {
    if (!M32(ecx, 0x48)) M32(ecx, 0x48) = (u32)calloc(1, size + 16);
    memcpy((void *)(M32(ecx, 0x48) + off), (void *)p, n);
    gpu_buffer_write(b, 0, (void *)M32(ecx, 0x48), size, true);
  } else
    gpu_buffer_write(b, off, (void *)p, n, !off && n == size);
  RETN(3, 0);
}
HAND(bf7620) {
  ENTER;
  sync();
  RETN(3, gpu_buffer_read(PT(GBuf, ecx, 0x3c), ARG(0), (void *)ARG(1), ARG(2)));
}

HAND(bfcb10) {
  ENTER;
  sync();
  GShader *s = gpu_shader(ARG(0), (u8 *)ARG(1), ARG(2));
  if (!s) web_log("shader of stage %u was rejected\n", ARG(0));
  RET((u32)s);
}
extern "C" void gfx_shader_free(u32 s) {
  release(2, (void *)s);
}

static void caps(u32 c) {
  rt_callf(f_bced50, c, 0, 0);
  static const u8 on[] = {1, 2, 3, 4, 5, 6, 0xc, 0xd, 0xe, 0xf, 0x12, 0x13, 0x17, 0x1c, 0x1e, 0x1f, 0x20, 0x21, 0x22, 0x23, 0x24, 0x25, 0x26, 0x27, 0x28, 0x29};
  for (u8 i : on) M8(c, i) = 1;
  M8(c, 0x10) = gpu_info.features >> 2 & 1;
  M8(c, 0x1f) = gpu_info.features >> 3 & 1;
  M8(c, 0x17) = gpu_info.features >> 5 & 1;
  M32(c, 0x34) = 8;
  M32(c, 0x38) = 4;
  M32(c, 0x3c) = gpu_info.maxTexture;
  M32(c, 0x40) = 16;
  M32(c, 0x44) = 16;
  M32(c, 0x48) = 65536;
  M32(c, 0x58) = 0x40000000;
  M8(c, 0x70) = 1;
  M8(c, 0x71) = 1;
}
static u32 view_w(void) { return web_view_w() ? web_view_w() : 1; }
static u32 view_h(void) { return web_view_h() ? web_view_h() : 1; }
HAND(be17e0) {
  ENTER;
  u32 d = ecx, p = ARG(0);
  gpu_start();
  rt_callf(f_bcf0e0, d, 0, 0);
  M32(d, 0) = 0x37bf778;
  for (u32 i = 0x60; i < 0x80; i += 4) M32(d, i) = 0;
  for (u32 i = 0xf8; i < 0x1e8; i += 4) M32(d, i) = 0;
  M32(d, 0x148) = M32(d, 0x14c) = ~0u;
  M8(0x3cfc8c4, 0) = 0;
  M32(d, 0x60) = M32(p, 0);
  M8(d, 0x1e4) = M8(p, 4);
  str_set(d + 0x40, gpu_info.name);
  caps(d + 0x80);
  rt_callf(f_bcee10, d + 0x80, 0, 1, (u32)M16(0x3cfc590, 0));
  u32 c = galloc(0x37c);
  memset((void *)c, 0, 0x37c);
  M32(c, 0) = 0x37c4284;
  M32(c, 4) = d;
  M32(c, 0x1c) = 1;
  M32(d, 0x10c) = c;
  gs = GState{};
  gs.mask = 15;
  gs.blend = 0x01000100;
  gs.func = 0;
  u32 fb = rt_callf(f_be4de0, d, 0, 3, 0, view_w(), view_h());
  rt_callf(f_be5a20, d + 0x68, 0, 1, fb);
  web_log("webgpu device: %s, features %x\n", gpu_info.name, gpu_info.features);
  RETN(1, d);
}
HAND(be2520) {
  ENTER;
  rt_callf(f_bcf190, ecx, 0, 0);
  RET(0);
}
HAND(be2d50) {
  ENTER;
  sync();
  u32 w = view_w(), h = view_h();
  if (w <= 1 && h <= 1) RET(0);
  rt_callf(f_be5170, ecx, 0, 3, ecx + 0x60, w, h);
  RET(1);
}
HAND(be3630) {
  ENTER;
  sync();
  u32 fb = M32(ecx, 0x68);
  if (!fb || M32(fb, 0x2c) != view_w() || M32(fb, 0x30) != view_h()) RET(0);
  RET(M32(ecx, 0x10c));
}
HAND(be3970) {
  ENTER;
  sync();
  u32 fb = M32(ecx, 0x68);
  gpu_present(fb ? PT(GTex, M32(M32(fb, 0x40), 0), 0x54) : 0);
  web_view.frames++;
  *(u64 *)(ecx + 0x140) += 1;
  M32(ecx, 0x5c) = M32(ecx, 0x58);
  M32(ecx, 0x58) = 0;
  RET(0);
}
HAND(be3e70) { ENTER; RETN(1, str_new(ARG(0), "WebGPU")); }
HAND(be3f30) { ENTER; RETN(1, str_new(ARG(0), "webgpu")); }

static struct { u32 fb, mask, dst; } cur;
static u32 fb_colors(u32 fb) { return (M32(fb, 0x44) - M32(fb, 0x40)) / 0x14; }
static GAttach attach(u32 a) {
  GAttach g{};
  g.tex = PT(GTex, M32(a, 0), 0x54);
  g.layer = M32(a, 8);
  g.mip = M32(a, 0x10);
  return g;
}
static void unbind(void) {
  GState n{};
  n.mask = 15;
  n.blend = 0x01000100;
  gs = n;
}
HAND(bfa8a0) { ENTER; M32(ecx, 0x1c) = ARG(0); RETN(1, 0); }
HAND(bfa8b0) {
  ENTER;
  sync();
  u32 s = M32(M32(ARG(0), 0x40), 0), d = ARG(1);
  GTex *a = PT(GTex, s, 0x54);
  gpu_texture_copy(PT(GTex, d, 0x54), ARG(3), ARG(2), 0, 0, a, 0, 0, 0, 0, a->w, a->h);
  RETN(4, 0);
}
static void resolve_color(const GAttach &s, const GAttach &d) {
  if (s.tex->samples == d.tex->samples) {
    gpu_texture_copy(d.tex, d.layer, d.mip, 0, 0, s.tex, s.layer, s.mip, 0, 0, s.tex->w, s.tex->h);
    return;
  }
  GAttach a = s;
  a.resolve = d.tex;
  a.rlayer = d.layer;
  a.rmip = d.mip;
  gpu_pass(1, &a, 0, 0, 0, 0, s.tex->w, s.tex->h);
  gpu_pass_end();
}
HAND(bfa8f0) {
  ENTER;
  sync();
  u32 s = ARG(0), d = ARG(1), mask = ARG(2);
  for (u32 i = 0; i < 4; i++)
    if (mask >> i & 1 && i < fb_colors(s) && i < fb_colors(d)) resolve_color(attach(M32(s, 0x40) + i * 0x14), attach(M32(d, 0x40) + i * 0x14));
  if (mask & 16 && M32(s, 0x4c) && M32(d, 0x4c)) {
    GAttach a = attach(s + 0x4c), b = attach(d + 0x4c);
    gpu_resolve_depth(a.tex, a.layer, a.mip, b.tex, b.layer, b.mip);
  }
  RETN(3, 0);
}
HAND(bfa9d0) { ENTER; sync(); gpu_mips(PT(GTex, ARG(0), 0x54)); RETN(1, 0); }
HAND(bfa9f0) {
  ENTER;
  sync();
  u32 fb = ARG(0), clear = ARG(3), res = ARG(4), n = fb_colors(fb);
  GAttach c[8], z;
  cur = {fb, 0, 0};
  if (res) {
    cur.mask = M32(res, 0);
    cur.dst = M32(res, 4);
  }
  for (u32 i = 0; i < n && i < 8; i++) {
    c[i] = attach(M32(fb, 0x40) + i * 0x14);
    if (clear) memcpy(c[i].color, (void *)(clear + 4 + i * 16), 16);
    if (cur.mask >> i & 1 && cur.dst && i < fb_colors(cur.dst)) {
      GAttach d = attach(M32(cur.dst, 0x40) + i * 0x14);
      if (c[i].tex->samples > 1 && d.tex->samples == 1) {
        c[i].resolve = d.tex;
        c[i].rlayer = d.layer;
        c[i].rmip = d.mip;
        cur.mask &= ~(1u << i);
      }
    }
  }
  bool depth = M32(fb, 0x4c);
  if (depth) z = attach(fb + 0x4c);
  u32 w = M32(fb, 0x2c), h = M32(fb, 0x30);
  gpu_pass(n, c, depth ? &z : 0, clear ? M32(clear, 0) : 0, clear ? MF(clear, 0x44) : 0, clear ? M8(clear, 0x48) : 0, w, h);
  u32 v[4] = {0, 0, w, h};
  memcpy(gs.vp, v, 16);
  memcpy(gs.sc, v, 16);
  RETN(6, 0);
}
HAND(bfac90) {
  ENTER;
  sync();
  gpu_pass_end();
  if (cur.fb && cur.dst && cur.mask) {
    for (u32 i = 0; i < 4; i++)
      if (cur.mask >> i & 1 && i < fb_colors(cur.fb) && i < fb_colors(cur.dst)) resolve_color(attach(M32(cur.fb, 0x40) + i * 0x14), attach(M32(cur.dst, 0x40) + i * 0x14));
    if (cur.mask & 16 && M32(cur.fb, 0x4c) && M32(cur.dst, 0x4c)) {
      GAttach a = attach(cur.fb + 0x4c), b = attach(cur.dst + 0x4c);
      gpu_resolve_depth(a.tex, a.layer, a.mip, b.tex, b.layer, b.mip);
    }
  }
  cur = {0, 0, 0};
  unbind();
  RET(0);
}
HAND(bfae40) {
  ENTER;
  for (int i = 0; i < 4; i++) gs.vp[i] = gs.sc[i] = ARG(i);
  RETN(4, 0);
}
HAND(bfaf40) {
  ENTER;
  for (int i = 0; i < 4; i++) gs.sc[i] = ARG(i);
  RETN(4, 0);
}
static GShader *stage(u32 s) { return s ? PT(GShader, s, 0x30) : 0; }
static u32 group_size;
HAND(bfaf80) {
  ENTER;
  u32 p = ARG(0);
  gs.vs = stage(M32(p, 0x2c));
  gs.ps = stage(M32(p, 0x34));
  gs.cs = stage(M32(p, 0x3c));
  group_size = M32(p, 0x3c) ? M32(M32(p, 0x3c), 0x3c) : 0;
  RETN(1, 0);
}
static GSlot whole(u32 b) {
  if (!b) return {0, 0, 0};
  GBuf *g = PT(GBuf, b, 0x3c);
  return {g, 0, g->size};
}
HAND(bfb010) { ENTER; gs.slots[ARG(0) & 31] = whole(ARG(1)); RETN(2, 0); }
HAND(bfb4e0) { ENTER; gs.slots[ARG(0) & 31] = whole(ARG(1)); RETN(2, 0); }
HAND(bfb320) { ENTER; RET(0); }
HAND(bfb340) { ENTER; RET(0); }
static void slice_out(u32 o, const GSlot &s) {
  PT(GBuf, o, 0) = s.buf;
  M32(o, 4) = s.offset;
  M32(o, 8) = s.size;
}
HAND(bfb360) {
  ENTER;
  sync();
  GSlot s;
  gpu_uniform(&s, (void *)ARG(1), ARG(2));
  slice_out(ARG(0), s);
  RETN(3, ARG(0));
}
HAND(bfb380) {
  ENTER;
  sync();
  u32 n = ARG(1), ps = ARG(2), stride = ARG(3);
  GSlot s;
  u32 at = gpu_uniform_room(&s, n * stride);
  for (u32 i = 0; i < n; i++) memcpy((void *)(at + i * stride), (void *)M32(ps, i * 4), stride);
  slice_out(ARG(0), s);
  RETN(4, ARG(0));
}
HAND(bfb490) {
  ENTER;
  u32 p = ARG(1);
  gs.slots[ARG(0) & 31] = {PT(GBuf, p, 0), M32(p, 4), M32(p, 8)};
  RETN(2, 0);
}
HAND(bfb070) {
  ENTER;
  sync();
  gpu_uniform(&gs.slots[ARG(0) & 31], (void *)ARG(1), ARG(2));
  RETN(3, 0);
}
HAND(bfb580) {
  ENTER;
  sync();
  u32 i = ARG(0) & 31, t = ARG(1), s = ARG(2);
  gs.tex[i] = t ? PT(GTex, t, 0x54) : 0;
  if (s) {
    gs.smp[i].filter = M8(s, 0);
    gs.smp[i].address = M8(s, 1);
    gs.smp[i].aniso = M32(s, 4) ? M32(s, 4) : M32(ecx, 0x1c);
    gs.smp[i].compare = M8(s, 8);
    gs.smp[i].border = M8(s, 9);
  }
  RETN(3, 0);
}
HAND(bfb7f0) { ENTER; sync(); u32 t = ARG(1); gs.img[ARG(0) & 31] = t ? PT(GTex, t, 0x54) : 0; RETN(2, 0); }
HAND(bfb540) {
  ENTER;
  u32 i = ARG(0) & 7;
  gs.vb[i] = ARG(1) ? PT(GBuf, ARG(1), 0x3c) : 0;
  gs.stride[i] = ARG(2);
  RETN(3, 0);
}
HAND(bfb830) {
  ENTER;
  sync();
  u32 a = ARG(0), d = M32(a, 0), s = M32(a, 4);
  u32 w = M32(a, 0x28), h = M32(a, 0x2c);
  if (!w) w = low(M32(s, 0x34), M32(a, 0x14));
  if (!h) h = low(M32(s, 0x38), M32(a, 0x14));
  gpu_texture_copy(PT(GTex, d, 0x54), M32(a, 8), M32(a, 0x10), M32(a, 0x18), M32(a, 0x1c), PT(GTex, s, 0x54), M32(a, 0xc), M32(a, 0x14), M32(a, 0x20), M32(a, 0x24), w, h);
  RETN(1, 0);
}
HAND(bfb8e0) {
  ENTER;
  u32 r = ARG(0), b = ARG(1), d = ARG(2);
  gs.cull = M8(r, 0);
  gs.bias = M32(r, 4);
  gs.noclip = M8(r, 8);
  gs.mask = M32(b, 0);
  gs.blend = M32(b, 4);
  gs.a2c = M8(b, 8);
  gs.func = M8(d, 0);
  gs.write = M8(d, 1);
  gs.stencil = M8(d, 2);
  RETN(3, 0);
}
static void geometry(u32 g) {
  gs.attrs = gs.streams = 0;
  gs.ib = 0;
  if (!g) return;
  u32 l = M32(g, 0x2c), n = M32(g, 0x4c);
  for (u32 e = M32(l, 0x2c); e < M32(l, 0x30) && gs.attrs < 16; e += 0x14) {
    u32 sem = M32(e, 12), idx = M32(e, 16);
    static const u8 base[] = {0, 1, 2, 4, 12};
    u32 loc = sem < 5 ? base[sem] + idx : 15;
    gs.attr[gs.attrs++] = {M32(e, 0), M32(e, 4), M32(e, 8), loc};
    if (sem == 4) gs.step[M32(e, 0) & 7] = 1;
  }
  gs.streams = n > 8 ? 8 : n;
  for (u32 i = 0; i < gs.streams; i++) {
    gs.vb[i] = PT(GBuf, M32(g, 0x34 + i * 8), 0x3c);
    gs.stride[i] = M32(M32(l, 0x38), i * 4);
  }
  if (u32 b = M32(g, 0x44)) {
    gs.ib = PT(GBuf, b, 0x3c);
    gs.isize = M32(g, 0x50);
  }
}
HAND(bfbbb0) {
  ENTER;
  sync();
  memset(gs.step, 0, sizeof gs.step);
  geometry(ARG(0));
  gs.prim = ARG(1);
  gpu_draw(gs.ib != 0, ARG(2), ARG(3), ARG(4), ARG(5) ? ARG(5) : 1, ARG(6));
  RETN(7, 0);
}
HAND(bfbef0) {
  ENTER;
  sync();
  geometry(0);
  gs.prim = ARG(0);
  gpu_draw_indirect(PT(GBuf, ARG(1), 0x3c), ARG(2));
  RETN(3, 0);
}
HAND(bfbf90) { ENTER; sync(); gpu_compute(); RET(0); }
HAND(bfbfc0) { ENTER; sync(); gpu_compute_end(); unbind(); RET(0); }
HAND(bfc060) {
  ENTER;
  sync();
  u32 g = group_size, x = g & 0x7ff, y = g >> 11 & 0x7ff, z = g >> 22;
  auto up = [](u32 n, u32 s) { return s ? (n + s - 1) / s : n; };
  gpu_dispatch(up(ARG(0), x), up(ARG(1), y), up(ARG(2), z));
  RETN(3, 0);
}
HAND(bfc110) { ENTER; RETN(2, 0); }
HAND(bfc160) { ENTER; RET(0); }
extern "C" void gfx_after(void) {
  if (gpu_presented()) gpu_frame();
}

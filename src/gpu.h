#pragma once
#include "rt.h"
enum { BU_MAP_READ = 1, BU_COPY_SRC = 4, BU_COPY_DST = 8, BU_INDEX = 16, BU_VERTEX = 32, BU_UNIFORM = 64, BU_STORAGE = 128, BU_INDIRECT = 256 };
enum { TU_COPY_SRC = 1, TU_COPY_DST = 2, TU_TEXTURE = 4, TU_STORAGE = 8, TU_TARGET = 16 };
enum { D_1D, D_2D, D_2DA, D_CUBE, D_CUBEA, D_3D };
enum { F_NONE, F_R8, F_RG8, F_RGBA8, F_RGBA16UI, F_RGBA32UI, F_RG16, F_R16F, F_RG16F, F_RGBA16F, F_R32F, F_RG32F, F_RGBA32F, F_R16I, F_R32I, F_BC1, F_BC2, F_BC3, F_ETC2, F_ETC2A, F_ASTC4, F_ASTC6, F_ASTC8,
  F_D16, F_D24, F_D24S8, F_D32F, F_D32FS8, F_RGB10A2, F_RG11B10F, F_BC4, F_BC5 };
typedef struct {
  u32 features, maxTexture, maxUniform;
  char name[128];
} GpuInfo;
struct GBuf {
  u32 id, uid, size, usage, epoch;
};
struct GTex {
  u32 id, uid, type, fmt, w, h, d, mips, layers, samples, usage, epoch;
  u32 nviews;
  u32 cap;
  struct { u32 key, id; } *views;
};
struct GShader {
  u32 id, uid, stage;
  u32 uniform, storage, writable, texture, sampler, compare, image, attributes, outputs;
  u32 size[16];
  u32 kind[32];
};
struct GSampler {
  u8 filter, address, compare, border;
  u32 aniso;
};
struct GSlot {
  GBuf *buf;
  u32 offset, size;
};
struct GAttr {
  u32 stream, offset, fmt, loc;
};
struct GAttach {
  GTex *tex;
  u32 layer, mip;
  GTex *resolve;
  u32 rlayer, rmip;
  u32 clear;
  float color[4];
};
struct GState {
  GShader *vs, *ps, *cs;
  GSlot slots[32];
  GTex *tex[32];
  GSampler smp[32];
  GTex *img[32];
  u32 attrs;
  GAttr attr[16];
  u32 streams;
  u32 stride[8];
  u32 step[8];
  GBuf *vb[8];
  GBuf *ib;
  u32 isize;
  u32 cull, noclip;
  i32 bias;
  u32 mask, blend, a2c;
  u32 func, write, stencil;
  u32 prim;
  u32 vp[4], sc[4];
};
extern GpuInfo gpu_info;
extern GState gs;
void gpu_start(void);
void gpu_check(void);
bool gpu_here(void);
bool gpu_real(void);
GBuf *gpu_buffer(u32 size, u32 usage);
void gpu_buffer_free(GBuf *b);
void gpu_buffer_write(GBuf *b, u32 off, const void *p, u32 n, bool whole);
bool gpu_buffer_read(GBuf *b, u32 off, void *p, u32 n);
GTex *gpu_texture(u32 type, u32 fmt, u32 w, u32 h, u32 d, u32 mips, u32 layers, u32 samples, u32 usage);
void gpu_texture_free(GTex *t);
void gpu_texture_write(GTex *t, u32 layer, u32 mip, const u32 *box, const void *p);
GBuf *gpu_texture_fetch(GTex *t, u32 layer, u32 mip, u32 *pitch);
bool gpu_texture_read(GTex *t, u32 layer, u32 mip, void *p);
void gpu_read(GBuf *b, u32 n, void *p, u32 *flag);
bool gpu_read_wait(GBuf *b, u32 n, void *p);
bool gpu_presented(void);
void gpu_frame(void);
void gpu_texture_copy(GTex *d, u32 dl, u32 dm, u32 dx, u32 dy, GTex *s, u32 sl, u32 sm, u32 sx, u32 sy, u32 w, u32 h);
void gpu_mips(GTex *t);
GShader *gpu_shader(u32 stage, const u8 *p, u32 n);
void gpu_shader_free(GShader *s);
void gpu_pass(u32 n, const GAttach *c, const GAttach *depth, u32 clear, float z, u32 st, u32 w, u32 h);
void gpu_pass_end(void);
bool gpu_in_pass(void);
void gpu_resolve_depth(GTex *s, u32 sl, u32 sm, GTex *d, u32 dl, u32 dm);
void gpu_uniform(GSlot *out, const void *p, u32 n);
u32 gpu_uniform_room(GSlot *out, u32 n);
void gpu_draw(u32 indexed, u32 first, i32 base, u32 count, u32 instances, u32 baseInstance);
void gpu_draw_indirect(GBuf *b, u32 off);
void gpu_compute(void);
void gpu_compute_end(void);
void gpu_dispatch(u32 x, u32 y, u32 z);
void gpu_submit(void);
void gpu_present(GTex *t);
u32 gpu_row(u32 fmt, u32 w);
u32 gpu_rows(u32 fmt, u32 h);
bool gpu_depth(u32 fmt);

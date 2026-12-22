#include "web.h"
#include <stdlib.h>
#define TLS_START 0x574dbe0u
#define TLS_END 0x574dd28u
#define TLS_INDEX 0x3ee01a8u
static __thread u32 my_block, my_tls;
void rt_thread_init(u32 stack) {
  u32 n = TLS_END - TLS_START;
  my_block = (u32)calloc(1, 0x2000);
  u32 st = (u32)malloc(stack + 0x100);
  u32 top = (st + stack) & ~63u;
  my_tls = (u32)calloc(1, n + 64);
  memcpy(P(my_tls), P(TLS_START), n);
  g_fs = my_block;
  M32(g_fs, 0) = 0xffffffff;
  M32(g_fs, 4) = top;
  M32(g_fs, 8) = st;
  M32(g_fs, 0x18) = g_fs;
  M32(g_fs, 0x24) = thread_id();
  M32(g_fs, 0x2c) = g_fs + 0x800;
  M32(g_fs, 0x800) = my_tls;
  CPU->cw = 0x27f;
  CPU->mxcsr = 0x1f80;
  g_esp = top - 0x40;
}
void rt_thread_free(void) {
  free((void *)M32(g_fs, 8));
  free((void *)my_tls);
}
void rt_tls_callbacks(u32 reason) {
  u32 cb[2] = {0x269d519, 0x269d5a9};
  for (int i = 0; i < 2; i++) rt_call(cb[i], 0, 0, 3, 0x400000, reason, 0);
}

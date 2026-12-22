#include "web.h"
#include <unistd.h>
u32 f_b57a00(u32, u32), f_b57a30(u32, u32);
HAND(18a5ac0) {
  ENTER;
  const char *s = str_get(ecx);
  char hid[31];
  if (edx & 0xff) {
    u32 n = M32(ecx, 0x10);
    for (u32 i = 0; i < 30; i++) hid[i] = (n ? s[i % n] : 0) + (i ? (i & 1 ? 0xde : 0x9e) + i : 0x1e);
    hid[30] = 0;
    s = hid;
  }
  u32 t = M32(0, 0x41b51d4);
  if (!t) t = rt_callf(f_b57a00, 0, 0, 0);
  RET(rt_callf(f_b57a30, t, 0, 1, (u32)s));
}
HAND(1e2f8f0) { ENTER; str_new(0x43316bc, ""); RET(0x43316bc); }
HAND(762310) { ENTER; RET(0); }
u32 f_e9ed10(u32, u32), f_f767d0(u32, u32);
HAND(ee9d40) {
  ENTER;
  u32 s = ARG(0);
  u8 b[36] = {5, 0};
  u32 f[8] = {M32(ecx, 0x34), M32(ecx, 0x30), rt_callf(f_f767d0, 0, 0, 0), M32(ecx, 0x38), M32(ecx, 0x3c), M32(ecx, 0x40), 0, M32(ecx, 0x44)};
  for (int i = 0; i < 8; i++) {
    u32 v = __builtin_bswap32(f[i]);
    memcpy(b + 2 + 4 * i, &v, 4);
  }
  rt_callf(f_e9ed10, s, 0, 2, (u32)b, 34);
  RETN(1, 1);
}
u32 f_170a710(u32, u32);
HAND(122e5c0) {
  ENTER;
  u32 p = ARG(0);
  float now = *(float *)(p + 0x1e8), top = *(float *)(p + 0x1ec), v = v_f(g_x2) * now;
  *(double *)(ecx + 0x40) = 0;
  if (v < 1) v = 1;
  if (v > top) v = top;
  if (v != now) {
    g_x2 = v_wf(g_x2, v);
    rt_callf(f_170a710, p, 0, 1, p);
  }
  RETN(1, 0);
}
HAND(fbd770) {
  ENTER;
  u32 s = ARG(0);
  u8 b[46] = {6, 1};
  u32 f[11] = {M32(ecx, 0x34), M32(ecx, 0x30), M32(ecx, 0x38), M32(ecx, 0x3c), M32(ecx, 0x40), rt_callf(f_f767d0, 0, 0, 0), M32(ecx, 0x44), M32(ecx, 0x48), M32(ecx, 0x4c), 0, M32(ecx, 0x50)};
  for (int i = 0; i < 11; i++) {
    u32 v = __builtin_bswap32(f[i]);
    memcpy(b + 2 + 4 * i, &v, 4);
  }
  rt_callf(f_e9ed10, s, 0, 2, (u32)b, 46);
  RETN(1, 1);
}
HAND(bc4020) {
  ENTER;
  u32 v;
  getentropy(&v, 4);
  RET(v);
}
HAND(bc5d30) { ENTER; M8(ecx, 0x9c) = 1; RET(0); }

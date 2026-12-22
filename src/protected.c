#include "web.h"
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

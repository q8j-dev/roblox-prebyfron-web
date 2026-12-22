#include "vfs.h"
u32 f_425900(u32, u32);
HAND(25fed50) {
  ENTER;
  if (M32(0x3EDF774, 0)) RET(0);
  M32(0x3EDF774, 0) = 1;
  M32(0x433AF78, 0) = M32(0x433AF7C, 0) = 0;
  u32 a = rt_callf(f_425900, 0, 0, 1, 0x433AF70);
  M32(0x433AF74, 0) = g_edx;
  M32(0x433AF70, 0) = a | 0x400;
  RET(0);
}
HAND(4d4910) { ENTER; M32(0x3F2AF88, 0) = 0xc001; RET(0); }
HAND(74dfd0) { ENTER; RETN(1, 0); }
HAND(74e6b0) { ENTER; RET(str_new(ecx, "0, 574, 0, 5740446")); }
HAND(7263c0) { ENTER; RETN(1, 0); }
HAND(b60e40) { ENTER; RET(str_new(ecx, "RobloxPlayerBeta.exe")); }
HAND(b609a0) { ENTER; M32(ecx, 0) = M32(ecx, 4) = M32(ecx, 8) = 0; RET(ecx); }
HAND(1d71a90) { ENTER; M8(0x42644a4, 0) = 0; RET(0); }
HAND(74eed0) { ENTER; RET(0); }
HAND(751450) { ENTER; M32(ecx, 0x10) = 0; RETN(1, 1); }
HAND(751770) { ENTER; u32 o = ARG(0); str_new(o, "0.574.0.5740446"); RETN(1, o); }
u32 f_719860(u32, u32);
static u32 token_copy(u32 o, u32 p, u32 n) {
  M32(o, 0) = M32(o, 16) = 0;
  M32(o, 20) = 15;
  rt_callf(f_719860, o, 0, 2, p, n);
  M8(o, 24) = 1;
  return o;
}
HAND(aa9cd0) { ENTER; RET(token_copy(ecx, ARG(0), ARG(1))); }
HAND(aa9dd0) { ENTER; RET(token_copy(ecx, ARG(0), ARG(1))); }
HAND(728150) { ENTER; RET(1); }
HAND(727c20) { ENTER; RET(str_new(ecx, "")); }
HAND(6f4bd0) { ENTER; RET(0); }
HAND(b5a180) { ENTER; RET(0); }
HAND(b5a2e0) { ENTER; RET(0); }
HAND(6f4430) { ENTER; RET(0); }
HAND(754440) { ENTER; RET(1); }
HAND(6edad0) { ENTER; RET(0); }
HAND(aad600) { ENTER; RET(str_new(ecx, "en-US")); }
u32 f_ab24e0(u32, u32), f_269d184(u32, u32), f_269d13a(u32, u32), f_73d220(u32, u32);
static void static_once(u32 guard, u32 object, Fn make) {
  rt_callf(f_269d184, 0, 0, 1, guard);
  if (M32(guard, 0) != 0xffffffff) return;
  rt_callf(make, object, 0, 0);
  rt_callf(f_269d13a, 0, 0, 1, guard);
}
HAND(ab28d0) {
  ENTER;
  if (M32(0x42B0C10, 0) == 0 || M32(0x42B0C10, 0) == 0xffffffff) static_once(0x42B0C10, 0x42B0C18, f_ab24e0);
  if (M32(0x42B0CFC, 0) == 0 || M32(0x42B0CFC, 0) == 0xffffffff) static_once(0x42B0CFC, 0x42B0D00, f_ab24e0);
  RET(0x42B0C18);
}
HAND(ab1f40) { ENTER; RETN(1, rt_callf(f_73d220, ecx, 0, 1, ARG(0))); }
HAND(1d7b4e0) {
  ENTER;
  char path[VPATH];
  if (M32(ecx, 0)) RETN(2, 0);
  u32 s = ARG(0);
  u32 h = vfs_open(path_w(M32(s, 20) < 8 ? s : M32(s, 0), path), VR);
  if (!h) RETN(2, 0);
  if (!vfs_size(h)) {
    vfs_close(h);
    RETN(2, 0);
  }
  M32(ecx, 0) = vfs_data(h);
  M32(ecx, 4) = (u32)vfs_size(h);
  M32(ecx, 8) = h;
  M32(ecx, 12) = 0;
  RETN(2, 1);
}
HAND(1d7a6d0) { ENTER; M32(ecx, 0) = M32(ecx, 16) = 0; M32(ecx, 20) = 7; RET(ecx); }

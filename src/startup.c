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

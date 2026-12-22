#include "web.h"
HAND(1db5590) {
  ENTER;
  if (!ecx) RET(31);
  M32(ecx, 0) = 2;
  RET(0);
}
HAND(1db0090) { ENTER; M32(ecx, 0) = 0x1f80; RET(0); }

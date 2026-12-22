#include "web.h"
HAND(18a5ac0) {
  ENTER;
  if (edx & 0xff) {
    web_log("padded name for %s", str_get(ecx));
    rt_vmtrap(0x18a5ac0, 1);
  }
  u32 t = M32(0, 0x41b51d4);
  if (!t) t = rt_callf(f_b57a00, 0, 0, 0);
  RET(rt_callf(f_b57a30, t, 0, 1, (u32)str_get(ecx)));
}

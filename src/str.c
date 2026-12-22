#include "vfs.h"
u32 f_719860(u32, u32);
void str_set(u32 p, const char *s) {
  u32 n = (u32)strlen(s);
  g_esp -= 0x40;
  rt_callf(f_719860, p, 0, 2, (u32)s, n);
  g_esp += 0x40;
}
u32 str_new(u32 p, const char *s) {
  M8(p, 0) = 0;
  M32(p, 16) = 0;
  M32(p, 20) = 15;
  str_set(p, s);
  return p;
}
u32 f_719010(u32, u32);
u32 wstr_new(u32 p, const char *s) {
  u16 b[1040];
  u32 n = put_w((u32)b, 1040, s);
  M16(p, 0) = 0;
  M32(p, 16) = 0;
  M32(p, 20) = 7;
  g_esp -= 0x40;
  rt_callf(f_719010, p, 0, 2, (u32)b, n ? n - 1 : 0);
  g_esp += 0x40;
  return p;
}
const char *str_get(u32 p) { return (const char *)(M32(p, 20) >= 16 ? M32(p, 0) : p); }

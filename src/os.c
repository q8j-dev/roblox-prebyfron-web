#include "vfs.h"
#include <ctype.h>
#include <emscripten.h>
#include <emscripten/heap.h>
#include <errno.h>
#include <malloc.h>
#include <stdio.h>
#include <stdlib.h>
#include <strings.h>
#include <time.h>
#include <unistd.h>
#include <wctype.h>

static void split(u32 o, i64 t, u32 ms) {
  time_t s = (time_t)t;
  struct tm m;
  gmtime_r(&s, &m);
  u32 v[8] = {(u32)m.tm_year + 1900, (u32)m.tm_mon + 1, (u32)m.tm_wday, (u32)m.tm_mday, (u32)m.tm_hour, (u32)m.tm_min, (u32)m.tm_sec, ms};
  for (int i = 0; i < 8; i++) M16(o, 2 * i) = (u16)v[i];
}
void time_split(u64 t, u32 o) { split(o, (i64)(t / 10000000) - 11644473600ll, (u32)(t / 10000 % 1000)); }
void time_date_parts(u32 o) { time_split(time_date(), o); }
u64 time_join(u32 s) {
  struct tm m = {0};
  m.tm_year = M16(s, 0) - 1900;
  m.tm_mon = M16(s, 2) - 1;
  m.tm_mday = M16(s, 6);
  m.tm_hour = M16(s, 8);
  m.tm_min = M16(s, 10);
  m.tm_sec = M16(s, 12);
  return ((u64)timegm(&m) + 11644473600ull) * 10000000ull + M16(s, 14) * 10000ull;
}
static u32 mem_used(void) { return (u32)sbrk(0) - 0x5D00000; }
void mem_usage(u32 p, u32 n) {
  memset(P(p), 0, n);
  M32(p, 12) = mem_used();
  if (n >= 44) M32(p, 40) = M32(p, 12);
}
void mem_limits(u32 p) {
  M64(p, 8) = 4096ull << 20;
  M64(p, 16) = (4096ull << 20) - mem_used();
}
HAND(b67320) {
  ENTER;
  u8 g[16];
  char b[64];
  random_bytes((u32)g, 16);
  g[6] = (g[6] & 15) | 0x40;
  g[8] = (g[8] & 63) | 0x80;
  int n = snprintf(b, sizeof b, "{%02X%02X%02X%02X-%02X%02X-%02X%02X-%02X%02X-%02X%02X%02X%02X%02X%02X}", g[0], g[1], g[2], g[3], g[4], g[5], g[6], g[7], g[8], g[9], g[10], g[11], g[12], g[13], g[14], g[15]);
  if (!(edx & 0xff)) b[n - 1] = 0;
  str_new(ecx, edx & 0xff ? b : b + 1);
  RET(ecx);
}
HAND(268954c) { ENTER; RET(4); }
HAND(1cb4880) { ENTER; random_bytes(ARG(0), ARG(1)); RET(1); }
HAND(6f2710) { ENTER; RETN(1, 0); }
HAND(1a445e0) { ENTER; RET(0); }
HAND(e43350) { ENTER; str_new(ARG(0), "8192"); RETN(1, ARG(0)); }
HAND(e42e80) { ENTER; str_new(ARG(0), "4096"); RETN(1, ARG(0)); }
HAND(e43180) { ENTER; str_new(ARG(0), (const char *)0x295c9f0); RETN(1, ARG(0)); }
HAND(b65920) { ENTER; M32(ecx, 0) = M32(ecx, 4) = M32(ecx, 8) = 0; RET(ecx); }

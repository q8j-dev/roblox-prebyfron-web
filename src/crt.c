#include "vfs.h"
#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <wctype.h>
#include <emscripten.h>
#include <pthread.h>
#include <emscripten/threading.h>

HAND(26a8f42) { ENTER; RET(0); }
HAND(26c9228) { ENTER; RET(0); }
HAND(26c9a7a) { ENTER; RET(1); }
HAND(268b74b) { ENTER; RET(0); }
HAND(269d078) {
  ENTER;
  lock_init(0x3EE0188);
  M32(0x3EE0184, 0) = event_new(0, 1, 0, 0);
  RET(0);
}
HAND(269e590) { ENTER; RET(1); }
HAND(269e609) { ENTER; RET(0); }
HAND(269e475) { ENTER; web_log("fast fail %x", ARG(0)); rt_trap(0x269e475); }
HAND(26a92a1) { ENTER; web_log("runtime check failed %x %x locale %x", ARG(0), ARG(1), M32(0x3EE0894, 0)); rt_trap(0x26a92a1); }
HAND(26a94ca) { ENTER; web_log("invalid parameter"); rt_trap(0x26a94ca); }
HAND(26b206e) { ENTER; RET(0); }
HAND(26b201b) {
  ENTER;
  web_log("client exit %d", (int)ARG(0));
  rt_backtrace();
  emscripten_force_exit((int)ARG(0));
  __builtin_trap();
}
char client_args[4096] = "\"" CLIENT_EXE "\"";
HAND(26b1b08) {
  ENTER;
  static u16 w[4096];
  put_w((u32)w, 4096, client_args);
  M32(0x3EE05BC, 0) = (u32)client_args;
  M32(0x3EE05C0, 0) = (u32)w;
  RET(1);
}
HAND(26d162b) { ENTER; RET(heap_alloc(0, 8, 4)); }
HAND(26d16cb) { ENTER; RET(heap_alloc(0, 8, 4)); }
HAND(26d0eb4) { ENTER; RET(0); }
HAND(26cbf2b) {
  ENTER;
  M32(0x3EE0BA0, 0) = 0;
  M32(0x3EE0BA4, 0) = 0;
  M32(0x3EE0BA8, 0) = 0;
  RET(0);
}
HAND(26c7b35) {
  ENTER;
  RET((u32)malloc(ARG(0) ? ARG(0) : 1));
}
HAND(26c74d2) {
  ENTER;
  free((void *)ARG(0));
  RET(0);
}

static u16 ctype1(u32 c) {
  u16 r = 0;
  if (iswupper(c)) r |= 1;
  if (iswlower(c)) r |= 2;
  if (iswdigit(c)) r |= 4;
  if (iswspace(c)) r |= 8;
  if (iswpunct(c)) r |= 0x10;
  if (iswcntrl(c)) r |= 0x20;
  if (c == ' ' || c == '\t') r |= 0x40;
  if (c < 128 && isxdigit((int)c)) r |= 0x80;
  if (iswalpha(c)) r |= 0x100;
  return r | 0x200;
}
HAND(268934b) { ENTER; RET(ctype1(ARG(0) & 0xffff)); }
HAND(268936b) {
  ENTER;
  u32 a = ARG(0), e = ARG(1), o = ARG(2);
  for (; a < e; a += 2, o += 2) M16(o, 0) = ctype1(M16(a, 0));
  RET(e);
}
HAND(26cf359) {
  ENTER;
  u32 s = ARG(2), n = ARG(3), o = ARG(4);
  for (u32 i = 0; i < n; i++) M16(o, 2 * i) = ctype1(M8(s, i));
  RET(1);
}
static u32 mapw(u32 fl, u32 s, i32 n, u32 d, i32 dn) {
  if (n < 0) {
    n = 0;
    while (M16(s, 2 * n)) n++;
    n++;
  }
  if (!dn) return (u32)n;
  if (dn < n) {
    err_set(122);
    return 0;
  }
  for (i32 i = 0; i < n; i++) {
    u32 c = M16(s, 2 * i);
    M16(d, 2 * i) = (u16)(fl & 0x100 ? towlower(c) : fl & 0x200 ? towupper(c) : c);
  }
  return (u32)n;
}
static u32 cmpw(u32 fl, u32 a, i32 an, u32 b, i32 bn) {
  for (i32 i = 0;; i++) {
    u32 x = i == an ? 0 : M16(a, 2 * i), y = i == bn ? 0 : M16(b, 2 * i);
    int ex = i == an || (an < 0 && !x), ey = i == bn || (bn < 0 && !y);
    if (ex || ey) return ex && ey ? 2 : ex ? 1 : 3;
    if (fl & 1) x = towlower(x), y = towlower(y);
    if (x != y) return x < y ? 1 : 3;
  }
}
HAND(26c93ca) { ENTER; RETN(9, cmpw(ARG(1), ARG(2), (i32)ARG(3), ARG(4), (i32)ARG(5))); }
HAND(26c9792) { ENTER; RETN(9, mapw(ARG(1), ARG(2), (i32)ARG(3), ARG(4), (i32)ARG(5))); }
HAND(269cc64) { ENTER; RET(cmpw(ARG(1), ARG(2), (i32)ARG(3), ARG(4), (i32)ARG(5))); }
HAND(26c971b) { ENTER; RETN(1, 0); }
HAND(26c9694) { ENTER; RETN(2, 0); }
HAND(26c4c2e) { ENTER; RET(0x3CE9390); }
HAND(269c9c8) { ENTER; RET(0); }
HAND(26b25ac) { ENTER; RET(0); }

#include "web.h"
#include <stdio.h>
#include <stdlib.h>
u32 f_269ff50(u32, u32);
u32 f_26a0570(u32, u32);
u32 f_26b1a90(u32, u32);
u32 f_719860(u32, u32);
u32 f_79f380(u32, u32);
static int bad;
static void check(const char *n, int ok) {
  printf("%s %s\n", ok ? "pass" : "FAIL", n);
  bad += !ok;
}
int test_main(void) {
  u8 *a = malloc(5000), *b = malloc(5000), *c = malloc(5000);
  int ok = 1;
  for (int i = 0; i < 5000; i++) a[i] = rand();
  for (int n = 0; n < 700; n += 13)
    for (int o = 0; o < 17; o += 3) {
      memset(b, 0, 5000);
      memset(c, 0, 5000);
      rt_callf(f_269ff50, 0, 0, 3, (u32)b + o, (u32)a + 5, n);
      memcpy(c + o, a + 5, n);
      ok &= !memcmp(b, c, 5000);
    }
  check("memcpy", ok);
  memcpy(b, a, 5000);
  memcpy(c, a, 5000);
  for (int n = 1; n < 900; n += 37) {
    rt_callf(f_269ff50, 0, 0, 3, (u32)b + 9, (u32)b + 2, n);
    memmove(c + 9, c + 2, n);
    rt_callf(f_269ff50, 0, 0, 3, (u32)b + 1000, (u32)b + 1011, n);
    memmove(c + 1000, c + 1011, n);
  }
  check("memmove overlap", !memcmp(b, c, 5000));
  ok = 1;
  for (int n = 0; n < 600; n += 7) {
    rt_callf(f_26a0570, 0, 0, 3, (u32)b + (n & 7), 0x5a, n);
    memset(c + (n & 7), 0x5a, n);
    ok &= !memcmp(b, c, 5000);
  }
  check("memset", ok);
  strcpy((char *)a, "hello world");
  strcpy((char *)b, "hello there");
  check("strncmp equal", rt_callf(f_26b1a90, 0, 0, 3, (u32)a, (u32)b, 6) == 0);
  check("strncmp greater", (i32)rt_callf(f_26b1a90, 0, 0, 3, (u32)a, (u32)b, 11) > 0);
  g_x0 = v_wf((V){0, 0, 0, 0}, 2.25f);
  rt_callf(f_79f380, 0, 0, 0);
  check("sqrtf", v_f(g_x0) == 1.5f);
  return bad;
}

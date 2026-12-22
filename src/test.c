#include "crypto.h"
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
static int hx(u32 k, const char *want) {
  Hash h;
  u8 d[32];
  char o[65];
  hash_init(&h, k);
  hash_add(&h, "local test", 10);
  hash_add(&h, " message", 8);
  u32 n = hash_end(&h, d);
  for (u32 i = 0; i < n; i++) sprintf(o + 2 * i, "%02x", d[i]);
  return !strcmp(o, want);
}
static int signature(void) {
  u8 s[512];
  int n = b64_decode("vdDgbQZRdYK12cO9NJbpbFeOlaSJ7iXn0LjRDnX7aRPDQdLQrZtXE357y5dpHVRH4pmwslCEcPgRwFLuIHUbNNSMoMtWRyPwO2AuoshSETJWtdxRDgg9LntfGn83EcfUOJTXrDoXS+/OtAMFjvBJm0VmolwftUMybLyalmjT4bqEOXihvVoxhrnxb5VhLtySmAQk8u/ks1VpxW7I8mMR5iVQMe3x2yvZdk5jqdoUyS2yVYWM/SvcDJHeR6Ccg6Se9GG6L6fQNHvEMZnNcJBE8jg/OAqvcLxeFQUnN9g7MAD+3u+k7LhEDi4uVMJAu5GkU6TC5VFzI3DD83emN+nTiA==", s, sizeof s);
  return rsa_check_sha1(our_key, "local test message", 18, s, (u32)n) && !rsa_check_sha1(our_key, "local test messagf", 18, s, (u32)n);
}
int test_main(void) {
  check("md5", hx(5, "eb06f35af0a5bb6e2e12db568a112230"));
  check("sha1", hx(1, "554ac9679e25e0beebdf913100703ece0f935b65"));
  check("sha256", hx(2, "a52108db76b80945a25fa51639db3c1c6f42e1f5a559269cb18552969d517c22"));
  check("rsa signature", signature());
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

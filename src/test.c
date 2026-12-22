#include "crypto.h"
#include <stdio.h>
#include <stdlib.h>
u32 f_269ff50(u32, u32);
u32 f_26a0570(u32, u32);
u32 f_26b1a90(u32, u32);
u32 f_719860(u32, u32);
u32 f_79f380(u32, u32);
u32 f_1cbe4a0(u32, u32), f_1cbe690(u32, u32), f_1ca9a10(u32, u32), f_1cba5a0(u32, u32), f_1cb8e90(u32, u32), f_1cb95a0(u32, u32), f_1cb7040(u32, u32), f_1cb87c0(u32, u32), f_1cb8910(u32, u32);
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
static void unhex(const char *s, u8 *o) {
  for (; *s; s += 2) sscanf(s, "%2hhx", o++);
}
static int hexed(const u8 *p, u32 n, const char *want) {
  char o[200];
  for (u32 i = 0; i < n; i++) sprintf(o + 2 * i, "%02x", p[i]);
  if (!strcmp(o, want)) return 1;
  printf("got %s\n", o);
  return 0;
}
static void curve(void) {
  static u8 st[208], d[64], pk[32], sig[64];
  static const char *text = "local test message";
  memcpy(st, (void *)0x2a4b5a0, 64);
  rt_callf(f_1cbe4a0, (u32)st, (u32)text, 2, 18, 0);
  rt_callf(f_1cbe690, (u32)st, (u32)d, 0);
  check("sha512", hexed(d, 64, "ff9b9da42a99be72f094cafefd8f852ebca4d6c1538e0debaa354a0dca8e3d16d7a8377a8a81b4070a2ccd0752ad644d4d9e1287ba7fa2d57add2f16e0ec3095"));
  rt_callf(f_1cba5a0, (u32)d, 0, 0);
  check("scalar reduce", hexed(d, 32, "bb8efc7208a9e4ed391557214bac7e5983fb20b859b7e56bbd37db77d34f3406"));
  unhex("6ba6293a3ef391421e6a3b4f540da7c1e970a195e98ea7a09c61990d829bc0f2", pk);
  unhex("8c32ab05d8aea538408b37f7246bb2d1e93da017c9441f7ebeabf2c166c745dec5eec72352a898b76ea798e90088efe594f6f066af0f8ed45f31dd2878d4a90b", sig);
  check("ed25519", rt_callf(f_1ca9a10, (u32)sig, (u32)text, 4, 18, 0, (u32)pk, (u32)sig) == 0);
}
int test_main(void) {
  curve();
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

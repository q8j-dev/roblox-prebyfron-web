#include "crypto.h"
#include <stdlib.h>
static u32 rl(u32 x, int n) { return x << n | x >> (32 - n); }
static u32 rr(u32 x, int n) { return x >> n | x << (32 - n); }
static u32 be(const u8 *p) { return (u32)p[0] << 24 | p[1] << 16 | p[2] << 8 | p[3]; }
static void md5(u32 *h, const u8 *p) {
  static const u8 r[16] = {7, 12, 17, 22, 5, 9, 14, 20, 4, 11, 16, 23, 6, 10, 15, 21};
  static u32 k[64];
  if (!k[63])
    for (int i = 0; i < 64; i++) k[i] = (u32)(u64)(fabs(sin(i + 1)) * 4294967296.0);
  u32 a = h[0], b = h[1], c = h[2], d = h[3], w[16];
  memcpy(w, p, 64);
  for (int i = 0; i < 64; i++) {
    u32 f;
    int g;
    if (i < 16) f = (b & c) | (~b & d), g = i;
    else if (i < 32) f = (d & b) | (~d & c), g = (5 * i + 1) & 15;
    else if (i < 48) f = b ^ c ^ d, g = (3 * i + 5) & 15;
    else f = c ^ (b | ~d), g = (7 * i) & 15;
    u32 t = d;
    d = c;
    c = b;
    b += rl(a + f + k[i] + w[g], r[(i / 16) * 4 + (i & 3)]);
    a = t;
  }
  h[0] += a; h[1] += b; h[2] += c; h[3] += d;
}
static void sha1(u32 *h, const u8 *p) {
  u32 w[80], a = h[0], b = h[1], c = h[2], d = h[3], e = h[4];
  for (int i = 0; i < 16; i++) w[i] = be(p + 4 * i);
  for (int i = 16; i < 80; i++) w[i] = rl(w[i - 3] ^ w[i - 8] ^ w[i - 14] ^ w[i - 16], 1);
  for (int i = 0; i < 80; i++) {
    u32 f, k;
    if (i < 20) f = (b & c) | (~b & d), k = 0x5a827999;
    else if (i < 40) f = b ^ c ^ d, k = 0x6ed9eba1;
    else if (i < 60) f = (b & c) | (b & d) | (c & d), k = 0x8f1bbcdc;
    else f = b ^ c ^ d, k = 0xca62c1d6;
    u32 t = rl(a, 5) + f + e + k + w[i];
    e = d; d = c; c = rl(b, 30); b = a; a = t;
  }
  h[0] += a; h[1] += b; h[2] += c; h[3] += d; h[4] += e;
}
static const u32 K2[64] = {
  0x428a2f98,0x71374491,0xb5c0fbcf,0xe9b5dba5,0x3956c25b,0x59f111f1,0x923f82a4,0xab1c5ed5,0xd807aa98,0x12835b01,0x243185be,0x550c7dc3,0x72be5d74,0x80deb1fe,0x9bdc06a7,0xc19bf174,
  0xe49b69c1,0xefbe4786,0x0fc19dc6,0x240ca1cc,0x2de92c6f,0x4a7484aa,0x5cb0a9dc,0x76f988da,0x983e5152,0xa831c66d,0xb00327c8,0xbf597fc7,0xc6e00bf3,0xd5a79147,0x06ca6351,0x14292967,
  0x27b70a85,0x2e1b2138,0x4d2c6dfc,0x53380d13,0x650a7354,0x766a0abb,0x81c2c92e,0x92722c85,0xa2bfe8a1,0xa81a664b,0xc24b8b70,0xc76c51a3,0xd192e819,0xd6990624,0xf40e3585,0x106aa070,
  0x19a4c116,0x1e376c08,0x2748774c,0x34b0bcb5,0x391c0cb3,0x4ed8aa4a,0x5b9cca4f,0x682e6ff3,0x748f82ee,0x78a5636f,0x84c87814,0x8cc70208,0x90befffa,0xa4506ceb,0xbef9a3f7,0xc67178f2};
static void sha2(u32 *h, const u8 *p) {
  u32 w[64], s[8];
  for (int i = 0; i < 16; i++) w[i] = be(p + 4 * i);
  for (int i = 16; i < 64; i++)
    w[i] = w[i - 16] + (rr(w[i - 15], 7) ^ rr(w[i - 15], 18) ^ w[i - 15] >> 3) + w[i - 7] + (rr(w[i - 2], 17) ^ rr(w[i - 2], 19) ^ w[i - 2] >> 10);
  memcpy(s, h, 32);
  for (int i = 0; i < 64; i++) {
    u32 a = s[0], e = s[4];
    u32 t = s[7] + (rr(e, 6) ^ rr(e, 11) ^ rr(e, 25)) + ((e & s[5]) ^ (~e & s[6])) + K2[i] + w[i];
    u32 u = (rr(a, 2) ^ rr(a, 13) ^ rr(a, 22)) + ((a & s[1]) ^ (a & s[2]) ^ (s[1] & s[2]));
    memmove(s + 1, s, 28);
    s[4] += t;
    s[0] = t + u;
  }
  for (int i = 0; i < 8; i++) h[i] += s[i];
}
static void block(Hash *c, const u8 *p) { (c->kind == 5 ? md5 : c->kind == 1 ? sha1 : sha2)(c->h, p); }
void hash_init(Hash *c, u32 kind) {
  static const u32 a[5] = {0x67452301, 0xefcdab89, 0x98badcfe, 0x10325476, 0xc3d2e1f0};
  static const u32 b[8] = {0x6a09e667, 0xbb67ae85, 0x3c6ef372, 0xa54ff53a, 0x510e527f, 0x9b05688c, 0x1f83d9ab, 0x5be0cd19};
  memset(c, 0, sizeof *c);
  c->kind = kind;
  if (kind == 2) memcpy(c->h, b, 32); else memcpy(c->h, a, 20);
}
void hash_add(Hash *c, const void *v, u32 n) {
  const u8 *p = v;
  c->len += n;
  while (n) {
    u32 k = 64 - c->n;
    if (k > n) k = n;
    memcpy(c->b + c->n, p, k);
    c->n += k;
    p += k;
    n -= k;
    if (c->n == 64) block(c, c->b), c->n = 0;
  }
}
u32 hash_end(Hash *c, u8 *o) {
  u64 bits = c->len * 8;
  u8 z = 0x80, l[8];
  hash_add(c, &z, 1);
  z = 0;
  while (c->n != 56) hash_add(c, &z, 1);
  for (int i = 0; i < 8; i++) l[i] = (u8)(c->kind == 5 ? bits >> 8 * i : bits >> (56 - 8 * i));
  hash_add(c, l, 8);
  u32 n = c->kind == 5 ? 16 : c->kind == 1 ? 20 : 32;
  for (u32 i = 0; i < n; i++) o[i] = (u8)(c->kind == 5 ? c->h[i / 4] >> 8 * (i & 3) : c->h[i / 4] >> (24 - 8 * (i & 3)));
  return n;
}

int b64_decode(const char *s, u8 *o, int max) {
  u32 v = 0;
  int b = 0, n = 0;
  for (; *s && *s != '='; s++) {
    int c = *s;
    int d = c >= 'A' && c <= 'Z' ? c - 'A' : c >= 'a' && c <= 'z' ? c - 71 : c >= '0' && c <= '9' ? c + 4 : c == '+' || c == '-' ? 62 : c == '/' || c == '_' ? 63 : -1;
    if (d < 0) continue;
    v = v << 6 | (u32)d;
    b += 6;
    if (b >= 8 && n < max) b -= 8, o[n++] = (u8)(v >> b);
  }
  return n;
}
#define L 64
static int cmp(const u32 *a, const u32 *b, int n) {
  while (n--)
    if (a[n] != b[n]) return a[n] < b[n] ? -1 : 1;
  return 0;
}
static void mulmod(u32 *r, const u32 *a, const u32 *b, const u32 *m, int n) {
  u32 t[L + 1] = {0};
  for (int i = n * 32 - 1; i >= 0; i--) {
    u32 c = 0;
    for (int k = 0; k <= n; k++) {
      u32 x = t[k];
      t[k] = x << 1 | c;
      c = x >> 31;
    }
    if (a[i / 32] >> (i & 31) & 1) {
      u64 y = 0;
      for (int k = 0; k <= n; k++) {
        y += (u64)t[k] + (k < n ? b[k] : 0);
        t[k] = (u32)y;
        y >>= 32;
      }
    }
    while (t[n] || cmp(t, m, n) >= 0) {
      i64 y = 0;
      for (int k = 0; k <= n; k++) {
        y += (i64)t[k] - (k < n ? m[k] : 0);
        t[k] = (u32)y;
        y >>= 32;
      }
    }
  }
  memcpy(r, t, (size_t)n * 4);
}
static const u8 *der(const u8 *p, u32 *n, int *tag) {
  *tag = *p++;
  u32 l = *p++;
  if (l & 0x80) {
    u32 k = l & 127;
    for (l = 0; k--;) l = l << 8 | *p++;
  }
  *n = l;
  return p;
}
int rsa_check_sha1(const char *pem, const void *msg, u32 mn, const u8 *sig, u32 sn) {
  static const u8 pre[15] = {0x30, 0x21, 0x30, 9, 6, 5, 0x2b, 0x0e, 3, 2, 0x1a, 5, 0, 4, 0x14};
  u8 d[1024], em[256], h[20];
  char body[2048];
  const char *s = strstr(pem, "KEY-----");
  s = s ? s + 8 : pem;
  int k = 0;
  while (*s && *s != '-' && k < 2047) body[k++] = *s++;
  body[k] = 0;
  if (b64_decode(body, d, sizeof d) < 64) return 0;
  u32 n;
  int tag;
  const u8 *p = der(d, &n, &tag);
  p = der(p, &n, &tag);
  p = der(p + n, &n, &tag);
  if (tag != 3) return 0;
  p = der(p + 1, &n, &tag);
  p = der(p, &n, &tag);
  while (n && !*p) p++, n--;
  if (n > 256 || (n & 3) || sn != n) return 0;
  int w = (int)n / 4;
  u32 m[L] = {0}, b[L] = {0}, r[L] = {0}, e = 0;
  for (u32 i = 0; i < n; i++) {
    m[(n - 1 - i) / 4] |= (u32)p[i] << 8 * ((n - 1 - i) & 3);
    b[(n - 1 - i) / 4] |= (u32)sig[i] << 8 * ((n - 1 - i) & 3);
  }
  u32 en;
  p = der(p + n, &en, &tag);
  while (en--) e = e << 8 | *p++;
  if (cmp(b, m, w) >= 0) return 0;
  r[0] = 1;
  for (int i = 31; i >= 0; i--) {
    mulmod(r, r, r, m, w);
    if (e >> i & 1) mulmod(r, r, b, m, w);
  }
  for (u32 i = 0; i < n; i++) em[i] = (u8)(r[(n - 1 - i) / 4] >> 8 * ((n - 1 - i) & 3));
  Hash c;
  hash_init(&c, 1);
  hash_add(&c, msg, mn);
  hash_end(&c, h);
  if (em[0] || em[1] != 1 || em[n - 36] || memcmp(em + n - 35, pre, 15) || memcmp(em + n - 20, h, 20)) return 0;
  for (u32 i = 2; i < n - 36; i++)
    if (em[i] != 0xff) return 0;
  return 1;
}

static u32 state(u32 o, u32 kind) {
  if (!M32(o, 16)) M32(o, 16) = (u32)malloc(sizeof(Hash));
  hash_init((Hash *)M32(o, 16), kind);
  M8(o, 4) = 1;
  M8(o, 5) = 0;
  return 0;
}
HAND(529770) { ENTER; RET(0); }
HAND(b618f0) { ENTER; RET(state(ecx, 5)); }
HAND(b61930) { ENTER; RET(state(ecx, 1)); }
HAND(b61970) {
  ENTER;
  hash_add((Hash *)M32(ecx, 16), P(ARG(0)), ARG(1));
  RETN(2, 1);
}
HAND(b61990) {
  ENTER;
  u8 d[32];
  u32 n = hash_end((Hash *)M32(ecx, 16), d);
  if (n > M32(ecx, 12)) n = M32(ecx, 12);
  memcpy(P(M32(ecx, 8)), d, n);
  RET(1);
}
u32 f_1cc1690(u32, u32);
HAND(b617c0) {
  ENTER;
  free((void *)M32(ecx, 16));
  M32(ecx, 16) = 0;
  M32(ecx, 0) = 0x37AE108;
  memset(P(M32(ecx, 8)), 0, M32(ecx, 12));
  if (ARG(0) & 1) rt_callf(f_1cc1690, 0, 0, 1, ecx);
  RETN(1, ecx);
}
u32 f_1cc64e0(u32, u32);
HAND(b61420) {
  ENTER;
  u32 kind = ecx & 255, msg = edx, sig = ARG(0);
  u8 s[1024];
  int n = b64_decode(str_get(sig), s, sizeof s);
  const char *key = (const char *)M32(0x2966544, 4 * kind);
  if (kind < 5 && rsa_check_sha1(key, str_get(msg), M32(msg, 16), s, (u32)n)) RET(0);
  web_log("bad signature, key %u, %d bytes, message %.200s", kind, n, str_get(msg));
  rt_callf(f_1cc64e0, 0, 0, 1, (u32) "CryptVerifySignature Error");
  RET(0);
}
const char our_key[] =
  "-----BEGIN PUBLIC KEY-----\n"
  "MIIBIjANBgkqhkiG9w0BAQEFAAOCAQ8AMIIBCgKCAQEAwpHSOiN9aoMNccqOFBUs\n"
  "pY825mLYkxdHjU71AUKXjtpJg+aWHWgRcEg9IcRprABtDiX5AiFUIBlKslhOstQD\n"
  "1MUaoeTAzdWsIaIp6AF1wZyg8ZSg7ilA7Px0g3FBEyTloXBzAB9zGXnj6RbmUDvK\n"
  "+kNfsNPt5W00lNwgqB7rtO8Jb5SaZwh6f9kfgoJ9REgTcjktJVVbANXzIZKYwHZi\n"
  "9+YuOruXvlyTTeR8JU9Q5Nna5VzVhpibrzuwSm/XbJhbPXOlDXit0YW4LJmPBlSf\n"
  "Gq0cPCiFOoLayCNN71wDBX3m55Cy7NLJp9IFc/WGL51MhW1adsPfZHEezPkIrM6a\n"
  "nQIDAQAB\n"
  "-----END PUBLIC KEY-----\n"
  ;

#include "web.h"
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <emscripten.h>
#include <emscripten/threading.h>
#include <emscripten/console.h>
#include <time.h>

void web_log(const char *fmt, ...) {
  char b[2048];
  va_list a;
  va_start(a, fmt);
  vsnprintf(b, sizeof b, fmt, a);
  va_end(a);
  emscripten_err(b);
}

void web_stack(void);
void rt_backtrace(void) {
  u32 fs = g_fs;
  web_log("tid %x esp %x ecx? last fs0 %x", thread_id(), g_esp, fs ? M32(fs, 0) : 0);
  u32 sp = g_esp, n = 0;
  char line[1200];
  int k = 0;
  for (u32 i = 0; i < 4096 && n < 40; i++) {
    u32 v = M32(sp + 4 * i, 0);
    if (v > 0x401005 && v < 0x28b5500 && (M8(v - 5, 0) == 0xe8 || M8(v - 2, 0) == 0xff || M8(v - 3, 0) == 0xff || M8(v - 6, 0) == 0xff)) {
      k += snprintf(line + k, sizeof line - k, "%x ", v);
      n++;
    }
  }
  web_log("guest stack: %s", k ? line : "");
}

EM_JS(void, web_stack_id, (u32 id), {
  const k = Error.stackTraceLimit;
  Error.stackTraceLimit = 200;
  const s = new Error().stack.split('at ').slice(1).map((l) => l.split(' ')[0].split('.').pop()).filter((n) => n && !/^(web_stack|rt_|die)/.test(n));
  Error.stackTraceLimit = k;
  err('stack ' + id.toString(16) + ': ' + s.join(' < '));
});
void web_stack(void) { web_stack_id(thread_id()); }
static _Noreturn void die(void) {
  rt_backtrace();
  web_stack();
  emscripten_force_exit(3);
  __builtin_trap();
}
_Noreturn void rt_trap(u32 a) { web_log("TRAP at %x", a); die(); }
_Noreturn void rt_vmtrap(u32 f, u32 t) { web_log("VM entry %x from function %x", t, f); die(); }
_Noreturn void rt_badjmp(u32 a, u32 v) { web_log("bad jump table index %u at %x", v, a); die(); }
_Noreturn void rt_divz(u32 a) { web_log("divide by zero at %x", a); die(); }
_Noreturn void rt_import(const char *n) { web_log("untranslated windows call %s", n); die(); }
_Noreturn void rt_badcall(u32 t) { web_log("indirect call to unknown target %x", t); die(); }

static u32 near_va[64];
static u32 near_ix[64];
static u32 near_n;

u32 rt_icall(u32 t, u32 ecx, u32 edx) {
  if (__builtin_expect(t < 0x401000 || t >= 0x6000000, 0)) rt_badcall(t);
  u32 w = M32(t, 0);
  if (__builtin_expect((w >> 20) != TAG, 0)) {
    for (u32 i = 0; i < near_n; i++)
      if (near_va[i] == t) return ((Fn)near_ix[i])(ecx, edx);
    rt_badcall(t);
  }
  return ((Fn)(w & 0xfffff))(ecx, edx);
}

void rt_link(void) {
  for (u32 i = 0; i < fn_count; i++) {
    u32 a = fn_table[i].va, x = (u32)fn_table[i].fn;
    if (x >> 20) abort();
    int close = (i && a - fn_table[i - 1].va < 4) || (i + 1 < fn_count && fn_table[i + 1].va - a < 4);
    if (close) {
      near_va[near_n] = a;
      near_ix[near_n++] = x;
    } else
      M32(a, 0) = TAG << 20 | x;
  }
  u32 p = 0x5C1C000;
  for (u32 i = 0; i < imp_count; i++) {
    M32(p, 0) = TAG << 20 | (u32)imp_table[i].fn;
    M32(imp_table[i].slot, 0) = p;
    p += 4;
  }
}

u32 rt_call(u32 va, u32 ecx, u32 edx, int n, ...) {
  u32 s = g_esp, e = s - 4 * n - 4;
  va_list a;
  va_start(a, n);
  for (int i = 0; i < n; i++) M32(e, 4 + 4 * i) = va_arg(a, u32);
  va_end(a);
  M32(e, 0) = 0;
  g_esp = e;
  u32 r = rt_icall(va, ecx, edx);
  g_esp = s;
  return r;
}

u32 rt_callf(Fn f, u32 ecx, u32 edx, int n, ...) {
  u32 s = g_esp, e = s - 4 * n - 4;
  va_list a;
  va_start(a, n);
  for (int i = 0; i < n; i++) M32(e, 4 + 4 * i) = va_arg(a, u32);
  va_end(a);
  M32(e, 0) = 0;
  g_esp = e;
  u32 r = f(ecx, edx);
  g_esp = s;
  return r;
}

u64 rt_rdtsc(void) { return (u64)(emscripten_get_now() * 3000000.0); }
void rt_pause(void) { thread_yield(); }
void rt_cpuid(u32 leaf, u32 sub, u32 *o) {
  o[0] = o[1] = o[2] = o[3] = 0;
  if (leaf == 0) {
    o[0] = 7;
    o[1] = 0x756e6547;
    o[3] = 0x49656e69;
    o[2] = 0x6c65746e;
  } else if (leaf == 1) {
    o[0] = 0x000506e3;
    o[1] = 0x00100800;
    o[2] = 1u << 0 | 1u << 9 | 1u << 19;
    o[3] = 1u << 0 | 1u << 4 | 1u << 8 | 1u << 15 | 1u << 24 | 1u << 25 | 1u << 26;
  } else if (leaf == 0x80000000u)
    o[0] = 0x80000001u;
}

void rep_movs(u32 d, u32 s, u32 n, u32 df, u32 sz) {
  if (!n) return;
  if (df) {
    for (u32 i = 0; i < n; i += sz)
      for (u32 k = 0; k < sz; k++) M8(d - i + k, 0) = M8(s - i + k, 0);
    return;
  }
  if (d - s >= n) {
    memmove(P(d), P(s), n);
    return;
  }
  for (u32 i = 0; i < n; i++) M8(d + i, 0) = M8(s + i, 0);
}
void rep_stos1(u32 d, u32 v, u32 n, u32 df) { memset(P(df ? d - n + 1 : d), (int)(v & 255), n); }
void rep_stos2(u32 d, u32 v, u32 n, u32 df) { for (u32 i = 0; i < n; i++) M16(df ? d - 2 * i : d + 2 * i, 0) = (u16)v; }
void rep_stos4(u32 d, u32 v, u32 n, u32 df) {
  if (!v && !df) memset(P(d), 0, n * 4);
  else for (u32 i = 0; i < n; i++) M32(df ? d - 4 * i : d + 4 * i, 0) = v;
}

double fp_ld80(u32 a) {
  u64 m = M64(a, 0);
  u16 e = M16(a, 8);
  int x = e & 0x7fff;
  if (!x && !m) return e >> 15 ? -0.0 : 0.0;
  if (x == 0x7fff) return (m << 1) ? __builtin_nan("") : (e >> 15 ? -__builtin_inf() : __builtin_inf());
  double v = ldexp((double)m, x - 16383 - 63);
  return e >> 15 ? -v : v;
}
void fp_st80(u32 a, double v) {
  u64 b;
  memcpy(&b, &v, 8);
  u16 s = (u16)(b >> 48 & 0x8000);
  int e = b >> 52 & 0x7ff;
  u64 f = b & 0xfffffffffffffull;
  if (e == 0x7ff) {
    M64(a, 0) = 1ull << 63 | f << 11;
    M16(a, 8) = s | 0x7fff;
  } else if (!e && !f) {
    M64(a, 0) = 0;
    M16(a, 8) = s;
  } else {
    if (!e) {
      int z = __builtin_clzll(f);
      f <<= z;
      e = 12 - z;
    } else
      f = 1ull << 63 | f << 11;
    M64(a, 0) = f;
    M16(a, 8) = s | (u16)(e - 1023 + 16383);
  }
}
void fp_com(double a, double b) {
  u16 w = CPU->sw & ~0x4700;
  if (a != a || b != b) w |= 0x4500;
  else if (a < b) w |= 0x100;
  else if (a == b) w |= 0x4000;
  CPU->sw = w;
}
void fp_xam(void) {
  double v = ST(0);
  u16 w = CPU->sw & ~0x4700;
  if (__builtin_signbit(v)) w |= 0x200;
  if (v != v) w |= 0x100;
  else if (__builtin_isinf(v)) w |= 0x500;
  else if (v == 0) w |= 0x4000;
  else w |= 0x400;
  CPU->sw = w;
}
u16 fp_getsw(void) { return (CPU->sw & ~0x3800) | (CPU->top & 7) << 11; }
double fp_rnd(double v) {
  switch (CPU->cw >> 10 & 3) {
    case 0: return __builtin_rint(v);
    case 1: return __builtin_floor(v);
    case 2: return __builtin_ceil(v);
    default: return __builtin_trunc(v);
  }
}
static i64 toi(double v) { return v >= -9223372036854775808.0 && v < 9223372036854775808.0 ? (i64)v : INT64_MIN; }
i64 fp_round(double v) { return toi(fp_rnd(v)); }
i64 fp_trunc(double v) { return toi(__builtin_trunc(v)); }

V S_pmaddubsw(V a, V b) {
  v16u8 x = (v16u8)a;
  v16i8 y = (v16i8)b;
  v8i16 r;
  for (int i = 0; i < 8; i++) {
    int t = x[2 * i] * y[2 * i] + x[2 * i + 1] * y[2 * i + 1];
    r[i] = t > 32767 ? 32767 : t < -32768 ? -32768 : t;
  }
  return (V)r;
}
V S_mpsadbw(V a, V b, int n) {
  v16u8 x = (v16u8)a, y = (v16u8)b;
  v8u16 r;
  int ao = n & 4, bo = (n & 3) * 4;
  for (int i = 0; i < 8; i++) {
    int s = 0;
    for (int k = 0; k < 4; k++) s += abs(x[ao + i + k] - y[bo + k]);
    r[i] = s;
  }
  return (V)r;
}
V S_psadbw(V a, V b) {
  v16u8 x = (v16u8)a, y = (v16u8)b;
  u32 r[2] = {0, 0};
  for (int i = 0; i < 16; i++) r[i >> 3] += abs(x[i] - y[i]);
  return (V){r[0], 0, r[1], 0};
}
#define SIGNF(n, t, c) V S_##n(V a, V b) { t x = (t)a, y = (t)b; for (int i = 0; i < c; i++) x[i] = y[i] < 0 ? -x[i] : y[i] ? x[i] : 0; return (V)x; }
SIGNF(psignb, v16i8, 16)
SIGNF(psignw, v8i16, 8)
SIGNF(psignd, v4i32, 4)
static int sat16(int v) { return v > 32767 ? 32767 : v < -32768 ? -32768 : v; }
V S_phaddsw(V a, V b) {
  v8i16 x = (v8i16)a, y = (v8i16)b, r;
  for (int i = 0; i < 4; i++) {
    r[i] = sat16(x[2 * i] + x[2 * i + 1]);
    r[i + 4] = sat16(y[2 * i] + y[2 * i + 1]);
  }
  return (V)r;
}
V S_phsubw(V a, V b) {
  v8i16 x = (v8i16)a, y = (v8i16)b, r;
  for (int i = 0; i < 4; i++) {
    r[i] = x[2 * i] - x[2 * i + 1];
    r[i + 4] = y[2 * i] - y[2 * i + 1];
  }
  return (V)r;
}
V S_phminposuw(V a, V b) {
  v8u16 y = (v8u16)b;
  u32 m = 0x10000, k = 0;
  (void)a;
  for (u32 i = 0; i < 8; i++)
    if (y[i] < m) m = y[i], k = i;
  return (V){m | k << 16, 0, 0, 0};
}

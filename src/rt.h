#pragma once
#include <stdint.h>
#include <math.h>
#include <string.h>
typedef uint8_t u8;
typedef uint16_t u16;
typedef uint32_t u32;
typedef uint64_t u64;
typedef int8_t i8;
typedef int16_t i16;
typedef int32_t i32;
typedef int64_t i64;
typedef u32 V __attribute__((vector_size(16)));
typedef u32 Vu __attribute__((vector_size(16), aligned(1), may_alias));
typedef u8 v16u8 __attribute__((vector_size(16)));
typedef u16 v8u16 __attribute__((vector_size(16)));
typedef u64 v2u64 __attribute__((vector_size(16)));
typedef i8 v16i8 __attribute__((vector_size(16)));
typedef i16 v8i16 __attribute__((vector_size(16)));
typedef i32 v4i32 __attribute__((vector_size(16)));
typedef i64 v2i64 __attribute__((vector_size(16)));
typedef float v4f __attribute__((vector_size(16)));
typedef double v2d __attribute__((vector_size(16)));
typedef u16 u16a __attribute__((aligned(1), may_alias));
typedef u32 u32a __attribute__((aligned(1), may_alias));
typedef u64 u64a __attribute__((aligned(1), may_alias));
typedef float f32a __attribute__((aligned(1), may_alias));
typedef double f64a __attribute__((aligned(1), may_alias));

#ifdef __cplusplus
extern "C" {
#endif

#ifdef __wasm__
#define P(a) ((u8 *)(u32)(a))
#define GREG(n) extern __attribute__((address_space(1))) u32 g_##n
#else
#define MEMBASE 0x1000000000ull
#define P(a) ((u8 *)(MEMBASE + (u32)(a)))
#define GREG(n) extern __thread u32 g_##n
#endif
GREG(eax); GREG(ecx); GREG(edx); GREG(ebx); GREG(esp); GREG(ebp); GREG(esi); GREG(edi); GREG(fs);

#define RG(r) ({ u32 z_ = g_##r; __asm__("" : "=r"(z_) : "0"(z_)); z_; })
#define SGV(r, v) do { u32 z_ = (v); __asm__("" : "=r"(z_) : "0"(z_)); g_##r = z_; } while (0);
#define SG(r) SGV(r, r)

typedef struct {
  V x[8];
  double st[8];
  u32 top;
  u32 efl;
  u32 mxcsr;
  u16 sw;
  u16 cw;
  u32 lastcall;
} Cpu;
#ifdef __wasm__
#define CPU ((Cpu *)(g_fs + 0x1000))
#else
#define CPU ((Cpu *)P(g_fs + 0x1000))
#endif
#define g_x0 (CPU->x[0])
#define g_x1 (CPU->x[1])
#define g_x2 (CPU->x[2])
#define g_x3 (CPU->x[3])
#define g_x4 (CPU->x[4])
#define g_x5 (CPU->x[5])
#define g_x6 (CPU->x[6])
#define g_x7 (CPU->x[7])
#define g_efl (CPU->efl)
#define g_mxcsr (CPU->mxcsr)
#define fp_sw (CPU->sw)
#define fp_cw (CPU->cw)

#define M8(b, d) (*(P(b) + (d)))
#define M16(b, d) (*(u16a *)(P(b) + (d)))
#define M32(b, d) (*(u32a *)(P(b) + (d)))
#define M64(b, d) (*(u64a *)(P(b) + (d)))
#define MF(b, d) (*(f32a *)(P(b) + (d)))
#define MD(b, d) (*(f64a *)(P(b) + (d)))
#define MV(b, d) (*(Vu *)(P(b) + (d)))

typedef u32 (*Fn)(u32, u32);
typedef u32 (*Body)(u32, u32, u32);
typedef struct { u32 va; Fn fn; } FnEnt;
typedef struct { u32 slot; const char *name; Fn fn; } ImpEnt;
extern const FnEnt fn_table[];
extern const u32 fn_count;
extern const ImpEnt imp_table[];
extern const u32 imp_count;

#define TAG 0xF5Au
u32 rt_icall(u32 t, u32 ecx, u32 edx);
#define ICALL(t, c, d) rt_icall(t, c, d)
u32 eh_run(Body b, const u32 *entries, int funclet, u32 ecx, u32 edx);

_Noreturn void rt_trap(u32 a);
_Noreturn void rt_vmtrap(u32 f, u32 t);
_Noreturn void rt_badjmp(u32 a, u32 v);
_Noreturn void rt_divz(u32 a);
#define TRAP(a) rt_trap(a)
#define VMTRAP(f, t) rt_vmtrap(f, t)
#define BADJMP(a, v) rt_badjmp(a, v)
#define DIVZ(a) rt_divz(a)
u64 rt_rdtsc(void);
void rt_cpuid(u32 leaf, u32 sub, u32 *out);
void rt_pause(void);
#define PAUSE() rt_pause()
#define FENCE() __atomic_thread_fence(__ATOMIC_SEQ_CST)

#define ECALL(f, pop) { u32 f(u32, u32); SG(ebx); SG(esi); SG(edi); SG(ebp); esp -= 4; M32(esp, 0) = 0; g_esp = esp; eax = f(ecx, edx); esp += 4 + (pop); ecx = RG(ecx); edx = RG(edx); }
#ifdef RETADDR
#define CP(a) esp -= 4; M32(esp, 0) = a;
#else
#define CP(a) esp -= 4;
#endif

#define HAND(va) u32 f_##va(u32 ecx, u32 edx)

#define AT(t, w, a) ((t *)P(a))
#define AXCHG8(a, v) __atomic_exchange_n(AT(u8, 8, a), (u8)(v), __ATOMIC_SEQ_CST)
#define AXCHG16(a, v) __atomic_exchange_n(AT(u16, 16, a), (u16)(v), __ATOMIC_SEQ_CST)
#define AXCHG32(a, v) __atomic_exchange_n(AT(u32, 32, a), (v), __ATOMIC_SEQ_CST)
#define ATOPS(N, op) \
  static inline u8 N##8(u32 a, u32 v) { return __atomic_fetch_##op(AT(u8, 8, a), (u8)v, __ATOMIC_SEQ_CST); } \
  static inline u16 N##16(u32 a, u32 v) { return __atomic_fetch_##op(AT(u16, 16, a), (u16)v, __ATOMIC_SEQ_CST); } \
  static inline u32 N##32(u32 a, u32 v) { return __atomic_fetch_##op(AT(u32, 32, a), v, __ATOMIC_SEQ_CST); }
ATOPS(AADD, add)
ATOPS(ASUB, sub)
ATOPS(AAND, and)
ATOPS(AOR, or)
ATOPS(AXOR, xor)
#define ACASF(w) \
  static inline u##w ACAS##w(u32 a, u##w e, u##w n) { \
    __atomic_compare_exchange_n(AT(u##w, w, a), &e, n, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); \
    return e; \
  }
ACASF(8)
ACASF(16)
ACASF(32)
ACASF(64)

static inline int parity(u8 v) { return !(__builtin_popcount(v) & 1); }

void rep_movs(u32 d, u32 s, u32 n, u32 df, u32 sz);
void rep_stos1(u32 d, u32 v, u32 n, u32 df);
void rep_stos2(u32 d, u32 v, u32 n, u32 df);
void rep_stos4(u32 d, u32 v, u32 n, u32 df);

#define ST(i) (CPU->st[(CPU->top + (i)) & 7])
static inline void fp_push(double v) { Cpu *c = CPU; u32 t = (c->top - 1) & 7; c->top = t; c->st[t] = v; }
static inline void fp_pop(void) { Cpu *c = CPU; c->top = (c->top + 1) & 7; }
double fp_ld80(u32 a);
void fp_st80(u32 a, double v);
void fp_com(double a, double b);
void fp_xam(void);
u16 fp_getsw(void);
double fp_rnd(double v);
i64 fp_round(double v);
i64 fp_trunc(double v);
static inline i32 fp_i32(i64 v) { return v < INT32_MIN || v > INT32_MAX ? INT32_MIN : (i32)v; }
#include "sse.h"

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __wasm__
#include <wasm_simd128.h>
#endif
#define SI static inline __attribute__((always_inline))
#define SH(a, b, ...) __builtin_shufflevector(a, b, __VA_ARGS__)
SI V v_d(u32 a) { return (V){a, 0, 0, 0}; }
SI V v_q(u64 a) { return (V)(v2u64){a, 0}; }
SI V v_ss(V a, V b) { return SH(a, b, 4, 1, 2, 3); }
SI V v_sd(V a, V b) { return SH(a, b, 4, 5, 2, 3); }
SI u64 v_lo64(V a) { return ((v2u64)a)[0]; }
SI u64 v_hi64(V a) { return ((v2u64)a)[1]; }
SI V v_setlo(V a, u64 v) { v2u64 t = (v2u64)a; t[0] = v; return (V)t; }
SI V v_sethi(V a, u64 v) { v2u64 t = (v2u64)a; t[1] = v; return (V)t; }
SI float v_f(V a) { return ((v4f)a)[0]; }
SI double v_g(V a) { return ((v2d)a)[0]; }
SI V v_wf(V a, float v) { v4f t = (v4f)a; t[0] = v; return (V)t; }
SI V v_wd(V a, double v) { v2d t = (v2d)a; t[0] = v; return (V)t; }
SI int v_zero(V a) { v2u64 t = (v2u64)a; return (t[0] | t[1]) == 0; }

#define FOP(n, op) \
  SI V S_##n##ss(V a, V b) { return v_wf(a, v_f(a) op v_f(b)); } \
  SI V S_##n##sd(V a, V b) { return v_wd(a, v_g(a) op v_g(b)); } \
  SI V S_##n##ps(V a, V b) { return (V)((v4f)a op (v4f)b); } \
  SI V S_##n##pd(V a, V b) { return (V)((v2d)a op (v2d)b); }
FOP(add, +)
FOP(sub, -)
FOP(mul, *)
FOP(div, /)
SI V v_sel(V m, V a, V b) { return (m & a) | (~m & b); }
SI V S_minss(V a, V b) { return v_wf(a, v_f(a) < v_f(b) ? v_f(a) : v_f(b)); }
SI V S_maxss(V a, V b) { return v_wf(a, v_f(a) > v_f(b) ? v_f(a) : v_f(b)); }
SI V S_minsd(V a, V b) { return v_wd(a, v_g(a) < v_g(b) ? v_g(a) : v_g(b)); }
SI V S_maxsd(V a, V b) { return v_wd(a, v_g(a) > v_g(b) ? v_g(a) : v_g(b)); }
SI V S_minps(V a, V b) { return v_sel((V)((v4f)a < (v4f)b), a, b); }
SI V S_maxps(V a, V b) { return v_sel((V)((v4f)a > (v4f)b), a, b); }
SI V S_minpd(V a, V b) { return v_sel((V)((v2d)a < (v2d)b), a, b); }
SI V S_maxpd(V a, V b) { return v_sel((V)((v2d)a > (v2d)b), a, b); }
SI V S_sqrtss(V a, V b) { return v_wf(a, __builtin_sqrtf(v_f(b))); }
SI V S_sqrtsd(V a, V b) { return v_wd(a, __builtin_sqrt(v_g(b))); }
SI V S_sqrtps(V a, V b) { v4f t = (v4f)b; (void)a; return (V)(v4f){__builtin_sqrtf(t[0]), __builtin_sqrtf(t[1]), __builtin_sqrtf(t[2]), __builtin_sqrtf(t[3])}; }
SI V S_sqrtpd(V a, V b) { v2d t = (v2d)b; (void)a; return (V)(v2d){__builtin_sqrt(t[0]), __builtin_sqrt(t[1])}; }
SI V S_rcpss(V a, V b) { return v_wf(a, 1.0f / v_f(b)); }
SI V S_rsqrtss(V a, V b) { return v_wf(a, 1.0f / __builtin_sqrtf(v_f(b))); }
SI V S_rcpps(V a, V b) { (void)a; return (V)((v4f){1, 1, 1, 1} / (v4f)b); }
SI V S_rsqrtps(V a, V b) { return (V)((v4f){1, 1, 1, 1} / (v4f)S_sqrtps(a, b)); }
SI V S_and(V a, V b) { return a & b; }
#define S_andps S_and
#define S_andpd S_and
#define S_pand S_and
SI V S_andn(V a, V b) { return ~a & b; }
#define S_andnps S_andn
#define S_andnpd S_andn
#define S_pandn S_andn
SI V S_or(V a, V b) { return a | b; }
#define S_orps S_or
#define S_orpd S_or
#define S_por S_or
SI V S_xor(V a, V b) { return a ^ b; }
#define S_xorps S_xor
#define S_xorpd S_xor
#define S_pxor S_xor
SI V S_unpcklps(V a, V b) { return SH(a, b, 0, 4, 1, 5); }
SI V S_unpckhps(V a, V b) { return SH(a, b, 2, 6, 3, 7); }
SI V S_unpcklpd(V a, V b) { return SH(a, b, 0, 1, 4, 5); }
SI V S_unpckhpd(V a, V b) { return SH(a, b, 2, 3, 6, 7); }
#define S_punpckldq S_unpcklps
#define S_punpckhdq S_unpckhps
#define S_punpcklqdq S_unpcklpd
#define S_punpckhqdq S_unpckhpd
#define S_movlhps S_unpcklpd
SI V S_movhlps(V a, V b) { return SH(a, b, 6, 7, 2, 3); }
SI V S_punpcklbw(V a, V b) { return (V)SH((v16u8)a, (v16u8)b, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23); }
SI V S_punpckhbw(V a, V b) { return (V)SH((v16u8)a, (v16u8)b, 8, 24, 9, 25, 10, 26, 11, 27, 12, 28, 13, 29, 14, 30, 15, 31); }
SI V S_punpcklwd(V a, V b) { return (V)SH((v8u16)a, (v8u16)b, 0, 8, 1, 9, 2, 10, 3, 11); }
SI V S_punpckhwd(V a, V b) { return (V)SH((v8u16)a, (v8u16)b, 4, 12, 5, 13, 6, 14, 7, 15); }
SI V S_movsldup(V a, V b) { (void)a; return SH(b, b, 0, 0, 2, 2); }
SI V S_movshdup(V a, V b) { (void)a; return SH(b, b, 1, 1, 3, 3); }
SI V S_movddup(V a, V b) { (void)a; return SH(b, b, 0, 1, 0, 1); }

SI i32 S_ttd(double v) { return v > -2147483649.0 && v < 2147483648.0 ? (i32)v : INT32_MIN; }
SI u32 S_tt(double v) { return (u32)S_ttd(v); }
SI u32 S_rr(double v) { return (u32)S_ttd(__builtin_rint(v)); }
SI V S_cvtsi2ss(V a, i32 v) { return v_wf(a, (float)v); }
SI V S_cvtsi2sd(V a, i32 v) { return v_wd(a, (double)v); }
SI V S_cvtss2sd(V a, V b) { return v_wd(a, (double)v_f(b)); }
SI V S_cvtsd2ss(V a, V b) { return v_wf(a, (float)v_g(b)); }
SI V S_cvtdq2ps(V a, V b) { (void)a; return (V)__builtin_convertvector((v4i32)b, v4f); }
SI V S_cvttps2dq(V a, V b) { v4f t = (v4f)b; (void)a; return (V){S_tt(t[0]), S_tt(t[1]), S_tt(t[2]), S_tt(t[3])}; }
SI V S_cvtps2dq(V a, V b) { v4f t = (v4f)b; (void)a; return (V){S_rr(t[0]), S_rr(t[1]), S_rr(t[2]), S_rr(t[3])}; }
SI V S_cvtdq2pd(V a, V b) { v4i32 t = (v4i32)b; (void)a; return (V)(v2d){(double)t[0], (double)t[1]}; }
SI V S_cvtpd2ps(V a, V b) { v2d t = (v2d)b; (void)a; return (V)(v4f){(float)t[0], (float)t[1], 0, 0}; }
SI V S_cvtps2pd(V a, V b) { v4f t = (v4f)b; (void)a; return (V)(v2d){(double)t[0], (double)t[1]}; }
SI V S_cvttpd2dq(V a, V b) { v2d t = (v2d)b; (void)a; return (V){S_tt(t[0]), S_tt(t[1]), 0, 0}; }
SI V S_cvtpd2dq(V a, V b) { v2d t = (v2d)b; (void)a; return (V){S_rr(t[0]), S_rr(t[1]), 0, 0}; }
SI V S_haddps(V a, V b) { return (V)((v4f)SH(a, b, 0, 2, 4, 6) + (v4f)SH(a, b, 1, 3, 5, 7)); }
SI V S_haddpd(V a, V b) { return (V)((v2d)S_unpcklpd(a, b) + (v2d)S_unpckhpd(a, b)); }
SI V S_addsubps(V a, V b) { return (V)((v4f)a + (v4f)(b ^ (V){0x80000000u, 0, 0x80000000u, 0})); }

#define IOP(n, t, op) SI V S_##n(V a, V b) { return (V)((t)a op (t)b); }
IOP(paddb, v16u8, +)
IOP(paddw, v8u16, +)
IOP(paddd, V, +)
IOP(paddq, v2u64, +)
IOP(psubb, v16u8, -)
IOP(psubw, v8u16, -)
IOP(psubd, V, -)
IOP(psubq, v2u64, -)
IOP(pmullw, v8u16, *)
IOP(pmulld, V, *)
IOP(pcmpeqb, v16u8, ==)
IOP(pcmpeqw, v8u16, ==)
IOP(pcmpeqd, V, ==)
IOP(pcmpeqq, v2u64, ==)
IOP(pcmpgtb, v16i8, >)
IOP(pcmpgtw, v8i16, >)
IOP(pcmpgtd, v4i32, >)
#define SAT(n, t, f) SI V S_##n(V a, V b) { return (V)f((t)a, (t)b); }
SAT(paddsb, v16i8, __builtin_elementwise_add_sat)
SAT(paddsw, v8i16, __builtin_elementwise_add_sat)
SAT(paddusb, v16u8, __builtin_elementwise_add_sat)
SAT(paddusw, v8u16, __builtin_elementwise_add_sat)
SAT(psubsb, v16i8, __builtin_elementwise_sub_sat)
SAT(psubsw, v8i16, __builtin_elementwise_sub_sat)
SAT(psubusb, v16u8, __builtin_elementwise_sub_sat)
SAT(psubusw, v8u16, __builtin_elementwise_sub_sat)
SAT(pminub, v16u8, __builtin_elementwise_min)
SAT(pmaxub, v16u8, __builtin_elementwise_max)
SAT(pminuw, v8u16, __builtin_elementwise_min)
SAT(pmaxuw, v8u16, __builtin_elementwise_max)
SAT(pminud, V, __builtin_elementwise_min)
SAT(pmaxud, V, __builtin_elementwise_max)
SAT(pminsb, v16i8, __builtin_elementwise_min)
SAT(pmaxsb, v16i8, __builtin_elementwise_max)
SAT(pminsw, v8i16, __builtin_elementwise_min)
SAT(pmaxsw, v8i16, __builtin_elementwise_max)
SAT(pminsd, v4i32, __builtin_elementwise_min)
SAT(pmaxsd, v4i32, __builtin_elementwise_max)
SI V S_pabsb(V a, V b) { (void)a; return (V)__builtin_elementwise_abs((v16i8)b); }
SI V S_pabsw(V a, V b) { (void)a; return (V)__builtin_elementwise_abs((v8i16)b); }
SI V S_pabsd(V a, V b) { (void)a; return (V)__builtin_elementwise_abs((v4i32)b); }
typedef i32 v8i32 __attribute__((vector_size(32)));
typedef u32 v8u32 __attribute__((vector_size(32)));
typedef u16 v16u16 __attribute__((vector_size(32)));
#ifdef __wasm__
SI V S_pmulhw(V a, V b) { return (V)wasm_i16x8_shuffle(wasm_i32x4_extmul_low_i16x8((v128_t)a, (v128_t)b), wasm_i32x4_extmul_high_i16x8((v128_t)a, (v128_t)b), 1, 3, 5, 7, 9, 11, 13, 15); }
#else
SI V S_pmulhw(V a, V b) { return (V)__builtin_convertvector((__builtin_convertvector((v8i16)a, v8i32) * __builtin_convertvector((v8i16)b, v8i32)) >> 16, v8i16); }
#endif
#ifdef __wasm__
SI V S_pmulhuw(V a, V b) { return (V)wasm_i16x8_shuffle(wasm_u32x4_extmul_low_u16x8((v128_t)a, (v128_t)b), wasm_u32x4_extmul_high_u16x8((v128_t)a, (v128_t)b), 1, 3, 5, 7, 9, 11, 13, 15); }
#else
SI V S_pmulhuw(V a, V b) { return (V)__builtin_convertvector((__builtin_convertvector((v8u16)a, v8u32) * __builtin_convertvector((v8u16)b, v8u32)) >> 16, v8u16); }
#endif
#ifdef __wasm__
SI V S_pmulhrsw(V a, V b) { return (V)wasm_i16x8_q15mulr_sat((v128_t)a, (v128_t)b); }
#else
SI V S_pmulhrsw(V a, V b) { return (V)__builtin_convertvector((((__builtin_convertvector((v8i16)a, v8i32) * __builtin_convertvector((v8i16)b, v8i32)) >> 14) + 1) >> 1, v8i16); }
#endif
SI V S_pmuludq(V a, V b) { return (V)(((v2u64)a & 0xffffffffull) * ((v2u64)b & 0xffffffffull)); }
SI V S_pmuldq(V a, V b) { v4i32 x = (v4i32)a, y = (v4i32)b; return (V)(v2i64){(i64)x[0] * y[0], (i64)x[2] * y[2]}; }
#ifdef __wasm__
SI V S_pmaddwd(V a, V b) { return (V)wasm_i32x4_dot_i16x8((v128_t)a, (v128_t)b); }
#else
SI V S_pmaddwd(V a, V b) {
  v8i32 r = __builtin_convertvector((v8i16)a, v8i32) * __builtin_convertvector((v8i16)b, v8i32);
  return (V)(SH(r, r, 0, 2, 4, 6) + SH(r, r, 1, 3, 5, 7));
}
#endif
V S_pmaddubsw(V a, V b);
V S_mpsadbw(V a, V b, int n);
V S_psadbw(V a, V b);
#ifdef __wasm__
SI V S_packsswb(V a, V b) { return (V)wasm_i8x16_narrow_i16x8((v128_t)a, (v128_t)b); }
#else
V S_packsswb(V a, V b);
#endif
#ifdef __wasm__
SI V S_packssdw(V a, V b) { return (V)wasm_i16x8_narrow_i32x4((v128_t)a, (v128_t)b); }
#else
V S_packssdw(V a, V b);
#endif
#ifdef __wasm__
SI V S_packuswb(V a, V b) { return (V)wasm_u8x16_narrow_i16x8((v128_t)a, (v128_t)b); }
#else
V S_packuswb(V a, V b);
#endif
#ifdef __wasm__
SI V S_packusdw(V a, V b) { return (V)wasm_u16x8_narrow_i32x4((v128_t)a, (v128_t)b); }
#else
V S_packusdw(V a, V b);
#endif
#ifdef __wasm__
SI V S_pshufb(V a, V b) { return (V)wasm_i8x16_swizzle((v128_t)a, wasm_v128_and((v128_t)b, wasm_i8x16_splat((char)0x8f))); }
#else
V S_pshufb(V a, V b);
#endif
V S_psignb(V a, V b);
V S_psignw(V a, V b);
V S_psignd(V a, V b);
V S_phaddsw(V a, V b);
V S_phsubw(V a, V b);
V S_phminposuw(V a, V b);
SI V S_phaddw(V a, V b) { return (V)(SH((v8u16)a, (v8u16)b, 0, 2, 4, 6, 8, 10, 12, 14) + SH((v8u16)a, (v8u16)b, 1, 3, 5, 7, 9, 11, 13, 15)); }
SI V S_phaddd(V a, V b) { return SH(a, b, 0, 2, 4, 6) + SH(a, b, 1, 3, 5, 7); }
#ifdef __wasm__
SI V S_pavgb(V a, V b) { return (V)wasm_u8x16_avgr((v128_t)a, (v128_t)b); }
#else
SI V S_pavgb(V a, V b) { return (V)__builtin_convertvector((__builtin_convertvector((v16u8)a, v16u16) + __builtin_convertvector((v16u8)b, v16u16) + 1) >> 1, v16u8); }
#endif
#ifdef __wasm__
SI V S_pavgw(V a, V b) { return (V)wasm_u16x8_avgr((v128_t)a, (v128_t)b); }
#else
SI V S_pavgw(V a, V b) { return (V)__builtin_convertvector((__builtin_convertvector((v8u16)a, v8u32) + __builtin_convertvector((v8u16)b, v8u32) + 1) >> 1, v8u16); }
#endif
SI V S_pmovzxbw(V a, V b) { (void)a; return S_punpcklbw(b, (V){0, 0, 0, 0}); }
SI V S_pmovzxwd(V a, V b) { (void)a; return S_punpcklwd(b, (V){0, 0, 0, 0}); }
SI V S_pmovzxdq(V a, V b) { (void)a; return S_unpcklps(b, (V){0, 0, 0, 0}); }
SI V S_pmovzxbd(V a, V b) { return S_pmovzxwd(a, S_pmovzxbw(a, b)); }
SI V S_pmovsxbw(V a, V b) { (void)a; return (V)((v8i16)S_punpcklbw(b, b) >> 8); }
SI V S_pmovsxwd(V a, V b) { (void)a; return (V)((v4i32)S_punpcklwd(b, b) >> 16); }
SI V S_pmovsxbd(V a, V b) { return S_pmovsxwd(a, S_pmovsxbw(a, b)); }
SI V S_pmovsxdq(V a, V b) { v4i32 t = (v4i32)b; (void)a; return (V)(v2i64){(i64)t[0], (i64)t[1]}; }

SI V S_psllw(V a, u64 n) { return n > 15 ? (V){0, 0, 0, 0} : (V)((v8u16)a << (u16)n); }
SI V S_pslld(V a, u64 n) { return n > 31 ? (V){0, 0, 0, 0} : a << (u32)n; }
SI V S_psllq(V a, u64 n) { return n > 63 ? (V){0, 0, 0, 0} : (V)((v2u64)a << n); }
SI V S_psrlw(V a, u64 n) { return n > 15 ? (V){0, 0, 0, 0} : (V)((v8u16)a >> (u16)n); }
SI V S_psrld(V a, u64 n) { return n > 31 ? (V){0, 0, 0, 0} : a >> (u32)n; }
SI V S_psrlq(V a, u64 n) { return n > 63 ? (V){0, 0, 0, 0} : (V)((v2u64)a >> n); }
SI V S_psraw(V a, u64 n) { return (V)((v8i16)a >> (i16)(n > 15 ? 15 : n)); }
SI V S_psrad(V a, u64 n) { return (V)((v4i32)a >> (i32)(n > 31 ? 31 : n)); }
SI V v_bytes(V a, V b, u32 n) {
  u8 t[48];
  V z = {0, 0, 0, 0};
  memcpy(t, &b, 16);
  memcpy(t + 16, &a, 16);
  memcpy(t + 32, &z, 16);
  V r;
  if (n > 31) n = 32;
  memcpy(&r, t + n, 16);
  return r;
}
#define S_palignr(a, b, n) v_bytes(a, b, n)
SI V S_psrldq(V a, u32 n) { return v_bytes((V){0, 0, 0, 0}, a, n > 16 ? 16 : n); }
SI V S_pslldq(V a, u32 n) { return n > 15 ? (V){0, 0, 0, 0} : v_bytes(a, (V){0, 0, 0, 0}, 16 - n); }

#define S_shufps(a, b, n) SH(a, b, (n) & 3, (n) >> 2 & 3, ((n) >> 4 & 3) + 4, ((n) >> 6 & 3) + 4)
#define S_pshufd(a, b, n) SH(b, b, (n) & 3, (n) >> 2 & 3, (n) >> 4 & 3, (n) >> 6 & 3)
#define S_shufpd(a, b, n) ((V)SH((v2u64)(a), (v2u64)(b), (n) & 1, ((n) >> 1 & 1) + 2))
#define S_pshuflw(a, b, n) ((V)SH((v8u16)(b), (v8u16)(b), (n) & 3, (n) >> 2 & 3, (n) >> 4 & 3, (n) >> 6 & 3, 4, 5, 6, 7))
#define S_pshufhw(a, b, n) ((V)SH((v8u16)(b), (v8u16)(b), 0, 1, 2, 3, ((n) & 3) + 4, ((n) >> 2 & 3) + 4, ((n) >> 4 & 3) + 4, ((n) >> 6 & 3) + 4))
#define BL(n, i, c) (((n) >> (i) & 1) ? (i) + (c) : (i))
#define S_pblendw(a, b, n) ((V)SH((v8u16)(a), (v8u16)(b), BL(n, 0, 8), BL(n, 1, 8), BL(n, 2, 8), BL(n, 3, 8), BL(n, 4, 8), BL(n, 5, 8), BL(n, 6, 8), BL(n, 7, 8)))
#define S_blendps(a, b, n) SH(a, b, BL(n, 0, 4), BL(n, 1, 4), BL(n, 2, 4), BL(n, 3, 4))
#define S_blendpd(a, b, n) ((V)SH((v2u64)(a), (v2u64)(b), BL(n, 0, 2), BL(n, 1, 2)))
SI V S_blendvps(V a, V b, V m) { return v_sel((V)((v4i32)m >> 31), b, a); }
SI V S_blendvpd(V a, V b, V m) { return v_sel((V)((v2i64)m >> 63), b, a); }
SI V S_pblendvb(V a, V b, V m) { return v_sel((V)((v16i8)m >> 7), b, a); }
SI double v_rnd1(double v, int m) {
  switch (m & 7) {
    case 0: return __builtin_rint(v);
    case 1: return __builtin_floor(v);
    case 2: return __builtin_ceil(v);
    case 3: return __builtin_trunc(v);
    default: return __builtin_rint(v);
  }
}
SI V S_roundss(V a, V b, int n) { return v_wf(a, (float)v_rnd1(v_f(b), n)); }
SI V S_roundsd(V a, V b, int n) { return v_wd(a, v_rnd1(v_g(b), n)); }
SI V S_roundps(V a, V b, int n) { v4f t = (v4f)b; (void)a; return (V)(v4f){(float)v_rnd1(t[0], n), (float)v_rnd1(t[1], n), (float)v_rnd1(t[2], n), (float)v_rnd1(t[3], n)}; }
SI V S_roundpd(V a, V b, int n) { v2d t = (v2d)b; (void)a; return (V)(v2d){v_rnd1(t[0], n), v_rnd1(t[1], n)}; }
#define CMPF(name, t) \
  SI V name(V a, V b, int n) { \
    t x = (t)a, y = (t)b; \
    switch (n & 7) { \
      case 0: return (V)(x == y); \
      case 1: return (V)(x < y); \
      case 2: return (V)(x <= y); \
      case 3: return (V)((x != x) | (y != y)); \
      case 4: return (V)(x != y); \
      case 5: return ~(V)(x < y); \
      case 6: return ~(V)(x <= y); \
      default: return ~(V)((x != x) | (y != y)); \
    } \
  }
CMPF(S_cmpps, v4f)
CMPF(S_cmppd, v2d)
SI V S_cmpss(V a, V b, int n) { return v_ss(a, S_cmpps(a, b, n)); }
SI V S_cmpsd(V a, V b, int n) { return v_sd(a, S_cmppd(a, b, n)); }
SI V S_insertps(V a, V b, int n) { a[n >> 4 & 3] = b[0]; for (int i = 0; i < 4; i++) if (n >> i & 1) a[i] = 0; return a; }
SI V S_insertpsr(V a, V b, int n) { a[n >> 4 & 3] = b[n >> 6 & 3]; for (int i = 0; i < 4; i++) if (n >> i & 1) a[i] = 0; return a; }
SI V S_dpps(V a, V b, int n) {
  v4f p = (v4f)a * (v4f)b;
  float s = (n & 16 ? p[0] : 0) + (n & 32 ? p[1] : 0) + ((n & 64 ? p[2] : 0) + (n & 128 ? p[3] : 0));
  return (V)(v4f){n & 1 ? s : 0, n & 2 ? s : 0, n & 4 ? s : 0, n & 8 ? s : 0};
}
SI V S_dppd(V a, V b, int n) {
  v2d p = (v2d)a * (v2d)b;
  double s = (n & 16 ? p[0] : 0) + (n & 32 ? p[1] : 0);
  return (V)(v2d){n & 1 ? s : 0, n & 2 ? s : 0};
}
SI u32 S_movmskps(V a) { return a[0] >> 31 | a[1] >> 31 << 1 | a[2] >> 31 << 2 | a[3] >> 31 << 3; }
SI u32 S_movmskpd(V a) { return a[1] >> 31 | a[3] >> 31 << 1; }
#ifdef __wasm__
SI u32 S_pmovmskb(V a) { return wasm_i8x16_bitmask((v128_t)a); }
#else
SI u32 S_pmovmskb(V a) { v16u8 t = (v16u8)a; u32 r = 0; for (int i = 0; i < 16; i++) r |= (u32)(t[i] >> 7) << i; return r; }
#endif

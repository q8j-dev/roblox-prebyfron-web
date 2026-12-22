#include "rt.h"
#ifdef __wasm__
#define D(n) __attribute__((address_space(1))) u32 g_##n
#else
#define D(n) __thread u32 g_##n
#endif
D(eax); D(ecx); D(edx); D(ebx); D(esp); D(ebp); D(esi); D(edi); D(fs);

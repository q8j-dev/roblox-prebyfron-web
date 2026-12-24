#include "web.h"
u32 f_23c99e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L23c99e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283fe8du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xb4u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x2cu,0)=edx;
M32(ebp-0x18u,0)=ecx;
ebx=M32(ebp,8);
edi=ebx;
eax=M32(ebp,12);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+0xfu;
M32(ebp-0x4u,0)=0x0u;
TRAP(0x23c9a1c);
}
u32 f_23cc5a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=0,ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L23cc5a0:;
{u32 a=M32(edi*8+0xfac5ffffu,0),b=ebp;u32 r=a&b;(void)r;}
{u32 t=(eax+edi),c=0?1:0;u8 b=(u8)ecx,a=M8(t,0);u8 r=(u8)(a+b+c);M8(t,0)=r;}
edi=M32(ebp-0x54u,0);
TRAP(0x23cc5ad);
}
u32 f_23cf920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L23cf920:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283ff20u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x168u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x64u,0)=edx;
M32(ebp-0x60u,0)=ecx;
ecx=M32(ebp,8);
edi=ecx;
ebx=M32(ebp,12);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+0xfu;
M32(ebp-0x4u,0)=0x0u;
TRAP(0x23cf95c);
}

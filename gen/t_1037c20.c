#include "web.h"
u32 f_c588b0(u32,u32);
u32 f_1037c20(u32,u32);
u32 f_1037ce0(u32,u32);
u32 f_1037d80(u32,u32);
u32 f_1cd7ff0(u32,u32);
u32 f_1037c20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;V x1={0,0,0,0};V x2={0,0,0,0};double da=0,db=0;
L1037c20:;
x2=x0;
x1=(V){0,0,0,0};
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1037c4a;}
L1037c2b:;
x2=S_xorps(x2,MV(0x399a9d0u,0));
x0=x2;
g_x0=x0;CP(0x1037c3a)g_esp=esp;f_1037c20(0,0);esp+=4;x0=g_x0;
x1=v_d(M32(0x39907e8u,0));
x1=S_subss(x1,x0);
x0=x1;
esp+=4;g_x0=x0;return eax;
L1037c4a:;
x0=v_d(M32(0x398fd88u,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1037ca9;}
L1037c57:;
x0=v_d(M32(0x398fc00u,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1037c79;}
L1037c64:;
x2=S_mulss(x2,v_d(M32(0x398fedcu,0)));
x0=v_d(M32(0x3990188u,0));
x0=S_subss(x0,x2);
esp+=4;g_x0=x0;return eax;
L1037c79:;
x0=v_d(M32(0x3990934u,0));
x1=x2;
x1=S_mulss(x1,v_d(M32(0x399079cu,0)));
x0=S_subss(x0,x1);
x0=S_mulss(x0,x2);
x0=S_subss(x0,v_d(M32(0x39908a0u,0)));
x0=S_mulss(x0,x2);
x0=S_addss(x0,v_d(M32(0x3990608u,0)));
esp+=4;g_x0=x0;return eax;
L1037ca9:;
{double a=v_f(x2),b=MF(0x398fe6cu,0);da=a;db=b;}
if((!(da>=db))){goto L1037cb6;}
L1037cb2:;
x0=(V){0,0,0,0};
esp+=4;g_x0=x0;return eax;
L1037cb6:;
x0=v_d(M32(0x3990b4cu,0));
x1=x2;
x1=S_mulss(x1,v_d(M32(0x3990ac0u,0)));
x0=S_subss(x0,x1);
x0=S_mulss(x0,x2);
x0=S_subss(x0,v_d(M32(0x3990a94u,0)));
esp+=4;g_x0=x0;return eax;
}
u32 f_1037ce0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};double da=0,db=0;
L1037ce0:;
x4=x0;
esp-=4;M32(esp,0)=ecx;
x1=v_d(M32(0x3990f7cu,0));
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto L1037d00;}
L1037cf1:;
x1=v_d(M32(0x3991078u,0));
x1=S_subss(x1,x4);
x4=x1;
L1037d00:;
{double a=v_f(x4),b=MF(0x3990184u,0);da=a;db=b;}
if((!(da>db))){goto L1037d47;}
L1037d09:;
x1=v_d(M32(0x3990980u,0));
x0=x4;
SG(eax);SG(ebx);g_x0=x0;g_x1=x1;CP(0x1037d19)g_esp=esp;eax=f_c588b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
x4=x0;
{double a=v_f(x4),b=MF(0x3990930u,0);da=a;db=b;}
if((!(da>db))){goto L1037d2f;}
L1037d25:;
x4=S_subss(x4,v_d(M32(0x3990980u,0)));
goto L1037d47;
L1037d2f:;
{double a=v_f(x4),b=MF(0x3990184u,0);da=a;db=b;}
if((!(da>db))){goto L1037d47;}
L1037d38:;
x0=v_d(M32(0x39907e8u,0));
x0=S_subss(x0,x4);
x4=x0;
L1037d47:;
x0=v_d(M32(0x398fe6cu,0));
x3=x4;
x3=S_mulss(x3,x4);
x2=x0;
x1=x3;
x3=S_mulss(x3,v_d(M32(0x398fa7cu,0)));
x1=S_mulss(x1,v_d(M32(0x398f97cu,0)));
x2=S_subss(x2,x1);
x2=S_mulss(x2,x3);
x0=S_subss(x0,x2);
x0=S_mulss(x0,x4);
ecx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);g_x0=x0;return eax;
}
u32 f_1037d80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};double da=0,db=0;
L1037d80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
x1=v_d(M32(edx,12));
esp=esp-0x24u;
x0=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
esp-=4;M32(esp,0)=esi;
esi=ecx;
if((!(da>db))){goto L1037db6;}
L1037d96:;
x0=MV(edx,0);
edx=(ebp-0x20u);
x1=MV(0x399d4f0u,0);
x1=S_mulps(x1,x0);
MV(ebp-0x20u,0)=x1;
SG(eax);SG(ebx);CP(0x1037daf)g_esp=esp;eax=f_1037d80(ecx,edx);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1037db6:;
x0=x1;
g_x0=x0;CP(0x1037dbe)g_esp=esp;f_1037c20(0,0);esp+=4;x0=g_x0;
x3=v_d(M32(edx,0));
x2=x0;
x0=v_d(M32(0x398f7b0u,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
x4=v_d(M32(edx,4));
x5=v_d(M32(edx,8));
M32(ebp-0x8u,0)=x3[0];
M32(ebp-0xcu,0)=x4[0];
M32(ebp-0x10u,0)=x5[0];
if((!(da>db))){goto L1037e27;}
L1037deb:;
x1=v_d(M32(0x398fe6cu,0));
eax=esi;
x2=S_mulss(x2,x2);
x2=S_mulss(x2,v_d(M32(0x398fa7cu,0)));
x1=S_subss(x1,x2);
x0=x1;
x3=S_mulss(x3,x1);
x0=S_mulss(x0,x4);
x1=S_mulss(x1,x5);
M32(esi,0)=x3[0];
M32(esi,4)=x0[0];
M32(esi,8)=x1[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1037e27:;
x1=x2;
x0=x2;
x1=S_addss(x1,x2);
M32(ebp-0x4u,0)=x1[0];
SG(eax);SG(ebx);g_x0=x0;CP(0x1037e3b)g_esp=esp;eax=f_1037ce0(ecx,0);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_d(M32(ebp-0x4u,0));
eax=esi;
x1=S_divss(x1,x0);
x0=v_d(M32(ebp-0x8u,0));
x0=S_mulss(x0,x1);
M32(esi,0)=x0[0];
x0=v_d(M32(ebp-0xcu,0));
x0=S_mulss(x0,x1);
M32(esi,4)=x0[0];
x0=v_d(M32(ebp-0x10u,0));
x0=S_mulss(x0,x1);
M32(esi,8)=x0[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1037e80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1037e80:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3ef6770u;
esp-=4;M32(esp,0)=0x380c3ccu;
SG(edi);CP(0x1037e98)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1037ea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1037ea0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3cecefcu;
esp-=4;M32(esp,0)=0x380c3e8u;
SG(edi);CP(0x1037eb8)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1037ec0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1037ec0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3cecf10u;
esp-=4;M32(esp,0)=0x380c394u;
SG(edi);CP(0x1037ed8)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1037ee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1037ee0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3cecf14u;
esp-=4;M32(esp,0)=0x380c3b0u;
SG(edi);CP(0x1037ef8)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1037f00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1037f00:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3cecf18u;
esp-=4;M32(esp,0)=0x380c56cu;
SG(edi);CP(0x1037f18)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1037f20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1037f20:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3cecf1cu;
esp-=4;M32(esp,0)=0x380c594u;
SG(edi);CP(0x1037f38)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1037f40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1037f40:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3cecf00u;
esp-=4;M32(esp,0)=0x380c524u;
SG(edi);CP(0x1037f58)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1037f60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1037f60:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3cecf04u;
esp-=4;M32(esp,0)=0x380c548u;
SG(edi);CP(0x1037f78)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1037f80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1037f80:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3cecf08u;
esp-=4;M32(esp,0)=0x380c4dcu;
SG(edi);CP(0x1037f98)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1037fa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1037fa0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3cecf0cu;
esp-=4;M32(esp,0)=0x380c500u;
SG(edi);CP(0x1037fb8)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1037fc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1037fc0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3cecee4u;
esp-=4;M32(esp,0)=0x380c484u;
SG(edi);CP(0x1037fd8)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1037fe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1037fe0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3ef676cu;
esp-=4;M32(esp,0)=0x380c4b0u;
SG(edi);CP(0x1037ff8)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}

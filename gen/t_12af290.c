#include "web.h"
u32 f_6f90b0(u32,u32);
u32 f_7076b0(u32,u32);
u32 f_719470(u32,u32);
u32 f_719a00(u32,u32);
u32 f_7223a0(u32,u32);
u32 f_72c810(u32,u32);
u32 f_79f380(u32,u32);
u32 f_7f0770(u32,u32);
u32 f_801ef0(u32,u32);
u32 f_8025c0(u32,u32);
u32 f_802b90(u32,u32);
u32 f_828680(u32,u32);
u32 f_8287f0(u32,u32);
u32 f_922c90(u32,u32);
u32 f_b67580(u32,u32);
u32 f_c8d620(u32,u32);
u32 f_d00000(u32,u32);
u32 f_de2890(u32,u32);
u32 f_de4050(u32,u32);
u32 f_de6b70(u32,u32);
u32 f_12a0110(u32,u32);
u32 f_12a35d0(u32,u32);
u32 f_12afa90(u32,u32);
u32 f_1802dc0(u32,u32);
u32 f_18231b0(u32,u32);
u32 f_1823330(u32,u32);
u32 f_182d440(u32,u32);
u32 f_182d5c0(u32,u32);
u32 f_182da40(u32,u32);
u32 f_1830e70(u32,u32);
u32 f_18561e0(u32,u32);
u32 f_1857b40(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc64e0(u32,u32);
u32 f_1ebc5c0(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_12af290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L12af290:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x38u;
{u8 a=M8(ebp,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
M32(esp,4)=eax;
esi=ecx;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,56));
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M8(esp,12)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,60));
M16(esp,14)=0x0u;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
M8(esp,16)=0x0u;
M32(esp,20)=0x0u;
M8(esp,13)=(u8)eax;
if((fa==fb)){goto L12af2fa;}
L12af2e3:;
eax=M32(esi,536);
ecx=M32(eax,908);
ecx=M32(ecx,880);
SG(ebx);CP(0x12af2fa)g_esp=esp;eax=f_1802dc0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L12af2fa:;
ecx=M32(esi,536);
x0=(V){0,0,0,0};
eax=M32(ebp,64);
M32(esp,24)=0x0u;
M32(esp,44)=0x0u;
M32(esp,48)=0x0u;
M32(esp,52)=0x7f800000u;
M8(esp,56)=0x0u;
M32(esp,60)=0x700u;
MV(esp,28)=x0;
ecx=M32(ecx,908);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12af358;}
L12af342:;
edx=(esp+24);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
eax=(ebp+16);
esp-=4;M32(esp,0)=eax;
CP(0x12af356)g_esp=esp;eax=f_1823330(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
goto L12af36b;
L12af358:;
eax=(esp+24);
esp-=4;M32(esp,0)=eax;
eax=(esp+12);
esp-=4;M32(esp,0)=eax;
eax=(ebp+16);
esp-=4;M32(esp,0)=eax;
CP(0x12af36b)g_esp=esp;eax=f_18231b0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L12af36b:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L12af3b5;}
L12af36f:;
esi=M32(ebp,40);
edx=M32(ebp,44);
x0=v_q(M64(esp,28));
eax=M32(esp,24);
ecx=M32(esp,48);
M32(esi,0)=eax;
eax=M32(esp,36);
M64(edi,0)=v_lo64(x0);
x0=v_q(M64(esp,40));
M64(edx,0)=v_lo64(x0);
M32(edx,8)=ecx;
edx=M32(ebp,48);
ecx=M32(esp,60);
M32(edi,8)=eax;
M32(edx,0)=ecx;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L12af3be;}
L12af3ab:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=68;SG(ecx);SG(edx);return eax;
L12af3b5:;
eax=M32(ebp,40);
M32(eax,0)=0x0u;
L12af3be:;
x2=v_d(M32(ebp,16));
x1=v_d(M32(ebp,20));
x0=v_d(M32(ebp,24));
x2=S_addss(x2,v_d(M32(ebp,28)));
x1=S_addss(x1,v_d(M32(ebp,32)));
x0=S_addss(x0,v_d(M32(ebp,36)));
x2=S_unpcklps(x2,x1);
M32(esp,16)=x0[0];
eax=M32(esp,16);
M64(edi,0)=v_lo64(x2);
M32(edi,8)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=68;SG(ecx);SG(edx);return eax;
}
u32 f_12af400(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L12af400:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x277d6fdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x88u;
edx=M32(ebx,20);
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(ebp-0x98u);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esi,536);esp-=4;M32(esp,0)=t;}
CP(0x12af44a)g_esp=esp;eax=f_18561e0(ecx,edx);esp+=4;
eax=M32(esi,536);
esp=esp+0x4u;
ecx=M32(eax,908);
ecx=M32(ecx,880);
SG(ebx);CP(0x12af464)g_esp=esp;eax=f_1802dc0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=(V){0,0,0,0};
M32(ebp-0x68u,0)=0x0u;
MV(ebp-0x64u,0)=x0;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0x7f800000u;
M8(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0x700u;
MV(ebp-0x40u,0)=x0;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x7f800000u;
M8(ebp-0x24u,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=M32(esi,536);
esi=M32(ebx,12);
ecx=M32(eax,908);
eax=M32(esi,8);
x0=v_q(M64(esi,0));
M32(ebp-0x80u,0)=eax;
eax=M32(ebx,16);
M64(ebp-0x88u,0)=v_lo64(x0);
x0=v_q(M64(eax,0));
eax=M32(eax,8);
M32(ebp-0x74u,0)=eax;
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x98u);
M64(ebp-0x7cu,0)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x88u);
esp-=4;M32(esp,0)=eax;
CP(0x12af50e)g_esp=esp;eax=f_18231b0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L12af5ff;}
L12af516:;
x2=MV(ebp-0x64u,0);
x0=MV(ebp-0x54u,0);
x3=v_d(M32(esi,4));
x4=v_d(M32(esi,0));
x1=v_d(M32(esi,8));
x4=S_subss(x4,x2);
MV(ebp-0x30u,0)=x0;
x0=x2;
x0=S_shufps(x0,x2,85);
x3=S_subss(x3,x0);
x4=S_mulss(x4,x4);
MV(ebp-0x40u,0)=x2;
x2=S_shufps(x2,x2,170);
x3=S_mulss(x3,x3);
x1=S_subss(x1,x2);
x3=S_addss(x3,x4);
x1=S_mulss(x1,x1);
x3=S_addss(x3,x1);
x0=x3;
g_x0=x0;CP(0x12af567)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x68u,0);
M32(ebp-0x1cu,0)=x0[0];
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12af584;}
L12af573:;
edx=M32(edx,388);
eax=(edx-0x70u);
{u32 a=edx;u32 r=0-a;edx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
edx=edx&eax;
goto L12af586;
L12af584:;
edx=0;
L12af586:;
ecx=(ebp-0x70u);
CP(0x12af58e)g_esp=esp;eax=f_7f0770(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=esi|0xffffffffu;
edx=M32(eax,0);
ecx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
edi=M32(ebp-0x6cu,0);
M32(ebp-0x18u,0)=edx;
M32(ebp-0x14u,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12af5cf;}
L12af5b0:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L12af5cf;}
L12af5b9:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x12af5bf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L12af5cf;}
L12af5c8:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x12af5cf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L12af5cf:;
eax=M32(ebp-0x44u,0);
ecx=M32(ebx,8);
M32(ebp-0x20u,0)=eax;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
CP(0x12af5e1)g_esp=esp;eax=f_802b90(ecx,0);esp+=8;edx=RG(edx);
edi=M32(ebp-0x14u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L12af615;}
L12af5e8:;
eax=ecx;
L12af5ea:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L12af5ff:;
ecx=M32(ebx,8);
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
CP(0x12af60b)g_esp=esp;eax=f_802b90(ecx,0);esp+=8;edx=RG(edx);
edi=M32(ebp-0x14u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12af5e8;}
L12af612:;
esi=esi|0xffffffffu;
L12af615:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L12af5e8;}
L12af61e:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x12af624)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L12af633;}
L12af62c:;
edx=M32(edi,0);
ecx=edi;
{u32 t=M32(edx,4);CP(0x12af633)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L12af633:;
eax=M32(ebx,8);
goto L12af5ea;
}
u32 f_12af640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L12af640:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x277d71du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x60u;
x0=(V){0,0,0,0};
M32(ebp-0x3cu,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
MV(ebp-0x38u,0)=x0;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x7f800000u;
M8(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x700u;
MV(ebp-0x6cu,0)=x0;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x54u,0)=0x7f800000u;
M8(ebp-0x50u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
esi=M32(ebp,16);
M32(ebp-0x4u,0)=0x0u;
eax=M32(ecx,536);
ecx=(ebp-0x3cu);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,908);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x12af6df)g_esp=esp;eax=f_182d5c0(ecx,0);esp+=24;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L12af7cd;}
L12af6e7:;
x2=MV(ebp-0x38u,0);
x0=MV(ebp-0x28u,0);
x3=v_d(M32(esi,4));
x4=v_d(M32(esi,0));
x1=v_d(M32(esi,8));
x4=S_subss(x4,x2);
MV(ebp-0x5cu,0)=x0;
x0=x2;
x0=S_shufps(x0,x2,85);
x3=S_subss(x3,x0);
x4=S_mulss(x4,x4);
MV(ebp-0x6cu,0)=x2;
x2=S_shufps(x2,x2,170);
x3=S_mulss(x3,x3);
x1=S_subss(x1,x2);
x3=S_addss(x3,x4);
x1=S_mulss(x1,x1);
x3=S_addss(x3,x1);
x0=x3;
g_x0=x0;CP(0x12af738)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x3cu,0);
M32(ebp-0x48u,0)=x0[0];
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12af755;}
L12af744:;
edx=M32(edx,388);
eax=(edx-0x70u);
{u32 a=edx;u32 r=0-a;edx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
edx=edx&eax;
goto L12af757;
L12af755:;
edx=0;
L12af757:;
ecx=(ebp-0x14u);
CP(0x12af75f)g_esp=esp;eax=f_7f0770(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=esi|0xffffffffu;
edx=M32(eax,0);
ecx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
edi=M32(ebp-0x10u,0);
M32(ebp-0x44u,0)=edx;
M32(ebp-0x40u,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12af7a0;}
L12af781:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L12af7a0;}
L12af78a:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x12af790)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L12af7a0;}
L12af799:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x12af7a0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L12af7a0:;
eax=M32(ebp-0x18u,0);
ecx=M32(ebp,8);
M32(ebp-0x4cu,0)=eax;
eax=(ebp-0x6cu);
esp-=4;M32(esp,0)=eax;
CP(0x12af7b2)g_esp=esp;eax=f_802b90(ecx,0);esp+=8;edx=RG(edx);
edi=M32(ebp-0x40u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L12af7e3;}
L12af7b9:;
edi=M32(esp,0);esp+=4;
eax=ecx;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
L12af7cd:;
ecx=M32(ebp,8);
eax=(ebp-0x6cu);
esp-=4;M32(esp,0)=eax;
CP(0x12af7d9)g_esp=esp;eax=f_802b90(ecx,0);esp+=8;edx=RG(edx);
edi=M32(ebp-0x40u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12af7b9;}
L12af7e0:;
esi=esi|0xffffffffu;
L12af7e3:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L12af7b9;}
L12af7ec:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x12af7f2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L12af801;}
L12af7fa:;
edx=M32(edi,0);
ecx=edi;
{u32 t=M32(edx,4);CP(0x12af801)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L12af801:;
ecx=M32(ebp-0xcu,0);
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
u32 f_12af820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L12af820:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x277d73du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esi=ecx;
ecx=(ebp-0x24u);
CP(0x12af849)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
x3=v_d(M32(ebp,20));
ecx=(ebp-0x24u);
M32(ebp-0x4u,0)=0x0u;
eax=M32(esi,536);
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,908);
g_x3=x3;CP(0x12af86d)g_esp=esp;eax=f_182d440(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L12af8aa;}
L12af871:;
eax=M32(ebp,8);
x0=MV(ebp-0x24u,0);
esi=M32(esp,0);esp+=4;
M32(eax,0)=0x0u;
M32(eax,16)=0x0u;
M32(eax,20)=0x0u;
MV(eax,0)=x0;
x0=v_q(M64(ebp-0x14u,0));
M64(eax,16)=v_lo64(x0);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L12af8aa:;
esi=M32(ebp,8);
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x10u,0);
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L12af8fd;}
L12af8d3:;
ecx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L12af8ed;}
L12af8e0:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L12af910;}
L12af8ed:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x12af8fa)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L12af8fd:;
ecx=M32(ebp-0xcu,0);
eax=esi;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L12af910:;
SG(ebx);SG(edi);CP(0x12af915)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x12af915);
}
u32 f_12af920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L12af920:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,536);
ecx=M32(eax,908);
ebp=M32(esp,0);esp+=4;
goto L182dad0;
L182dad0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2720a30u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esp=esp-0x8u;
ebx=ecx;
edx=esp;
M32(ebp-0x10u,0)=ebx;
eax=edi;
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(edi,16);
if((ca<cb)){goto L182db08;}
L182db06:;
eax=M32(edi,0);
L182db08:;
M32(edx,0)=eax;
M32(edx,4)=esi;
CP(0x182db12)g_esp=esp;eax=f_b67580(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L182dcf5;}
L182db1d:;
esp-=4;M32(esp,0)=edi;
ecx=(ebp+8);
esp-=4;M32(esp,0)=ecx;
ecx=(ebx+1200);
CP(0x182db2d)g_esp=esp;eax=f_72c810(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,0);
{u32 a=eax,b=M32(ebx,1204);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L182dcf5;}
L182db3b:;
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=edi;
esi=M32(edi,16);
if((ca<cb)){goto L182db48;}
L182db46:;
edx=M32(edi,0);
L182db48:;
ecx=0;
ebx=0x811c9dc5u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L182db64;}
L182db53:;
eax=M8(ecx+edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax^ebx;
ebx=eax*0x1000193u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L182db53;}
L182db64:;
ecx=M32(ebp-0x10u,0);
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=(ecx+1200);
CP(0x182db78)g_esp=esp;eax=f_7076b0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
esi=M32(eax,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L182dbed;}
L182db7f:;
edx=M32(ebp-0x10u,0);
ecx=M32(edx,1224);
eax=M32(edx,1212);
ecx=ecx&ebx;
ecx=(eax+ecx*8);
eax=M32(ecx,0);
{u32 a=M32(ecx,4),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L182dbb3;}
L182db9a:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L182dbab;}
L182db9e:;
eax=M32(edx,1204);
M32(ecx,0)=eax;
M32(ecx,4)=eax;
goto L182dbbb;
L182dbab:;
eax=M32(esi,4);
M32(ecx,4)=eax;
goto L182dbbb;
L182dbb3:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L182dbbb;}
L182dbb7:;
eax=M32(esi,0);
M32(ecx,0)=eax;
L182dbbb:;
ecx=M32(esi,0);
{u32 t=(edx+1208);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(esi,4);
M32(eax,0)=ecx;
eax=M32(esi,4);
M32(ecx,4)=eax;
ecx=(esi+8);
SG(ebx);SG(edi);CP(0x182dbd6)g_esp=esp;eax=f_1830e70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x182dbe3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L182dbed:;
eax=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=edi;
eax=M32(eax,876);
esi=M32(eax,384);
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
ecx=(esi+1304);
M32(ebp,8)=ecx;
CP(0x182dc0f)g_esp=esp;eax=f_72c810(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,0);
{u32 a=eax,b=M32(esi,1308);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L182dcf5;}
L182dc1d:;
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=edi;
esi=M32(edi,16);
if((ca<cb)){goto L182dc2a;}
L182dc28:;
edx=M32(edi,0);
L182dc2a:;
ecx=0;
ebx=0x811c9dc5u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L182dc46;}
L182dc35:;
eax=M8(ecx+edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax^ebx;
ebx=eax*0x1000193u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L182dc35;}
L182dc46:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x182dc56)g_esp=esp;eax=f_7076b0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
esi=M32(eax,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L182dce0;}
L182dc61:;
ecx=M32(edi,24);
eax=M32(edi,12);
ecx=ecx&ebx;
ecx=(eax+ecx*8);
eax=M32(ecx,0);
{u32 a=M32(ecx,4),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L182dc89;}
L182dc73:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L182dc81;}
L182dc77:;
eax=M32(edi,4);
M32(ecx,0)=eax;
M32(ecx,4)=eax;
goto L182dc91;
L182dc81:;
eax=M32(esi,4);
M32(ecx,4)=eax;
goto L182dc91;
L182dc89:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L182dc91;}
L182dc8d:;
eax=M32(esi,0);
M32(ecx,0)=eax;
L182dc91:;
ecx=M32(esi,0);
{u32 t=(edi+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(esi,4);
M32(eax,0)=ecx;
eax=M32(esi,4);
M32(ecx,4)=eax;
ecx=(esi+32);
SG(ebx);CP(0x182dca9)g_esp=esp;eax=f_182da40(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,28);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L182dcbe;}
L182dcb1:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(esi+8);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x182dcbe)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L182dcbe:;
M32(esi,24)=0x0u;
M32(esi,28)=0xfu;
M8(esi,8)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x182dcdd)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L182dce0:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L182dcf5:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_12af940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
L12af940:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0x38u;
{u8 a=M8(0x3d09be8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
if((fa==fb)){goto L12af9ba;}
L12af956:;
esi=M32(ebp,16);
edx=(esp+60);
x0=v_d(M32(esi,4));
ecx=(esi+4);
eax=esi;
{double a=v_f(x0),b=MF(esi,0);da=a;db=b;}
x0=v_d(M32(esi,8));
if((da>db)){eax=ecx;}
x1=v_d(M32(eax,0));
eax=(esi+8);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(esp,60)=x1[0];
x1=v_d(M32(0x3cef42cu,0));
if((da>db)){edx=eax;}
x1=S_cvtdq2ps(x1,x1);
x0=v_d(M32(edx,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L12af9c4;}
L12af999:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esi=M32(ebp,8);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=esi;
CP(0x12af9b0)g_esp=esp;eax=f_12afa90(ecx,0);esp+=28;edx=RG(edx);
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
L12af9ba:;
esp-=4;M32(esp,0)=0x3845f04u;
SG(ebx);SG(edi);CP(0x12af9c4)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x12af9c4);
L12af9c4:;
ecx=esi;
CP(0x12af9cb)g_esp=esp;eax=f_d00000(ecx,0);esp+=4;edx=RG(edx);x0=g_x0;
{u32 t=M32(0x3cef42cu,0);esp-=4;M32(esp,0)=t;}
x0=S_cvtss2sd(x0,x0);
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3845f60u;
SG(ebx);SG(edi);CP(0x12af9e7)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x12af9e7);
}
u32 f_12af9f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
L12af9f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0x40u;
edx=ecx;
{u8 a=M8(0x3d09be8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L12afa62;}
L12afa04:;
eax=M32(0x3cef42cu,0);
x2=v_d(M32(ebp,16));
x1=x2;
x1=S_addss(x1,x2);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L12afa6c;}
L12afa21:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(esp+20);
CP(0x12afa2d)g_esp=esp;eax=f_828680(ecx,0);esp+=8;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
eax=(esp+8);
M32(esp,8)=x1[0];
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
M32(esp,16)=x1[0];
esp-=4;M32(esp,0)=eax;
eax=ecx;
M32(esp,24)=x1[0];
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=edx;
CP(0x12afa59)g_esp=esp;eax=f_12afa90(ecx,0);esp+=28;edx=RG(edx);
eax=M32(ebp,8);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
L12afa62:;
esp-=4;M32(esp,0)=0x3845f40u;
SG(ebx);SG(edi);CP(0x12afa6c)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x12afa6c);
L12afa6c:;
esp-=4;M32(esp,0)=eax;
x0=S_cvtps2pd(x0,x2);
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3845fd8u;
SG(ebx);SG(edi);CP(0x12afa82)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x12afa82);
}
u32 f_12afa90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L12afa90:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xffffffc0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x277d75du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x228u;
esp-=4;M32(esp,0)=esi;
x0=(V){0,0,0,0};
M32(ebp-0x44u,0)=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xc8u,0)=0x0u;
x2=(V){0,0,0,0};
MV(ebp-0x78u,0)=x0;
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x60u,0)=0x7f800000u;
M8(ebp-0x5cu,0)=0x0u;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0x0u;
eax=M32(ebx,16);
edi=M32(ebx,24);
M32(ebp-0x4u,0)=0x0u;
x0=MV(eax,0);
x1=v_d(M32(edi,4));
x3=v_d(M32(edi,0));
MV(ebp-0x88u,0)=x0;
MV(ebp-0xf8u,0)=x0;
x0=MV(eax,16);
x3=S_mulss(x3,x3);
MV(ebp-0xa0u,0)=x0;
MV(ebp-0xe8u,0)=x0;
x0=MV(eax,32);
x1=S_mulss(x1,x1);
MV(ebp-0xb0u,0)=x0;
MV(ebp-0xd8u,0)=x0;
x0=v_d(M32(edi,8));
x3=S_addss(x3,x1);
x0=S_mulss(x0,x0);
x3=S_addss(x3,x0);
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
M32(ebp-0x48u,0)=x3[0];
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L12afb93;}
L12afb74:;
ecx=M32(ebx,8);
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
CP(0x12afb80)g_esp=esp;eax=f_802b90(ecx,0);esp+=8;edx=RG(edx);
edi=M32(ebp-0x4cu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12afe35;}
L12afb8b:;
esi=esi|0xffffffffu;
goto L12afe17;
L12afb93:;
esi=M32(ebx,20);
ecx=esi;
CP(0x12afb9d)g_esp=esp;eax=f_c8d620(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L12afe5a;}
L12afba5:;
ecx=edi;
CP(0x12afbac)g_esp=esp;eax=f_c8d620(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L12afe64;}
L12afbb4:;
x1=v_d(M32(0x3cef428u,0));
x0=v_d(M32(ebp-0x48u,0));
x1=S_cvtdq2ps(x1,x1);
x1=S_mulss(x1,x1);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L12afe6e;}
L12afbd1:;
ecx=(ebp-0xf8u);
CP(0x12afbdc)g_esp=esp;eax=f_de4050(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L12afc0f;}
L12afbe0:;
CP(0x12afbe5)g_esp=esp;eax=f_de2890(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0xd8u,0);
MV(ebp-0xb0u,0)=x0;
x0=MV(ebp-0xe8u,0);
MV(ebp-0xa0u,0)=x0;
x0=MV(ebp-0xf8u,0);
MV(ebp-0x88u,0)=x0;
L12afc0f:;
ecx=(ebp-0xf8u);
CP(0x12afc1a)g_esp=esp;eax=f_de6b70(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L12afe90;}
L12afc22:;
x2=v_q(M64(esi,0));
ecx=(ebp-0x180u);
x1=v_d(M32(esi,8));
x0=MV(ebp-0x88u,0);
eax=(eax&0xffffff00u)|(u8)(M8(ebx,12));
M8(ebp-0x144u,0)=(u8)eax;
eax=(ebp-0x200u);
MV(ebp-0x200u,0)=x0;
M32(ebp-0x1c0u,0)=0x0u;
x0=MV(ebp-0xa0u,0);
M32(ebp-0x170u,0)=eax;
x2=S_movlhps(x2,x1);
MV(ebp-0x1f0u,0)=x0;
x0=MV(ebp-0xb0u,0);
MV(ebp-0x1d0u,0)=x2;
MV(ebp-0x1e0u,0)=x0;
CP(0x12afc89)g_esp=esp;eax=f_1ebc5c0(ecx,0);esp+=4;
eax=M32(ebp-0x44u,0);
ecx=(ebp-0xb0u);
edx=M32(ebx,28);
eax=M32(eax,536);
esp-=4;M32(esp,0)=eax;
esi=M32(eax,908);
CP(0x12afca7)g_esp=esp;eax=f_18561e0(ecx,edx);esp+=4;
ecx=M32(esi,880);
esp=esp+0x4u;
SG(ebx);CP(0x12afcb5)g_esp=esp;eax=f_1802dc0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,864);
edx=(ebp-0x180u);
M32(ebp-0xc4u,0)=eax;
ecx=(ebp-0xc4u);
eax=M32(esi,868);
M32(ebp-0xc0u,0)=eax;
eax=M32(esi,872);
M32(ebp-0xbcu,0)=eax;
eax=M32(esi,876);
M32(ebp-0xb8u,0)=eax;
eax=M32(ebp-0x44u,0);
eax=M32(eax,536);
eax=M32(eax,520);
M32(ebp-0xb4u,0)=eax;
eax=(ebp-0xb0u);
x2=v_q(M64(edi,0));
x1=v_d(M32(edi,8));
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xa0u);
x2=S_movlhps(x2,x1);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xf0u);
MV(ebp-0xa0u,0)=x2;
esp-=4;M32(esp,0)=eax;
CP(0x12afd33)g_esp=esp;eax=f_1857b40(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
esi=esi|0xffffffffu;
x0=MV(eax,16);
x1=MV(eax,0);
MV(ebp-0x110u,0)=x0;
x0=v_q(M64(eax,32));
eax=x1[0];
MV(ebp-0x120u,0)=x1;
M64(ebp-0x100u,0)=v_lo64(x0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12afe04;}
L12afd67:;
x0=MV(ebp-0x11cu,0);
eax=M32(eax,388);
MV(ebp-0x78u,0)=x0;
x0=MV(ebp-0x10cu,0);
MV(ebp-0x68u,0)=x0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12afe4d;}
L12afd8b:;
ecx=(eax-0x70u);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12afe4d;}
L12afd96:;
eax=(ebp-0x80u);
ecx=ecx+0x4u;
esp-=4;M32(esp,0)=eax;
CP(0x12afda2)g_esp=esp;eax=f_8025c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=0;
ecx=M32(eax,0);
M32(ebp-0x44u,0)=ecx;
ecx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
edi=M32(ebp-0x7cu,0);
M32(ebp-0x48u,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12afde2;}
L12afdc3:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L12afde2;}
L12afdcc:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x12afdd2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L12afde2;}
L12afddb:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x12afde2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L12afde2:;
edi=M32(ebp-0x44u,0);
L12afde5:;
eax=M32(ebp-0x48u,0);
x0=v_d(M32(ebp-0x104u,0));
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0xfcu,0);
M32(ebp-0x50u,0)=edi;
M32(ebp-0x58u,0)=eax;
M32(ebp-0x54u,0)=x0[0];
L12afe04:;
ecx=M32(ebx,8);
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
CP(0x12afe10)g_esp=esp;eax=f_802b90(ecx,0);esp+=8;edx=RG(edx);
edi=M32(ebp-0x4cu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12afe35;}
L12afe17:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L12afe35;}
L12afe20:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x12afe26)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L12afe35;}
L12afe2e:;
edx=M32(edi,0);
ecx=edi;
{u32 t=M32(edx,4);CP(0x12afe35)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L12afe35:;
ecx=M32(ebp-0xcu,0);
eax=M32(ebx,8);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=28;SG(edx);return eax;
L12afe4d:;
edi=0;
M32(ebp-0x48u,0)=0x0u;
ecx=0;
goto L12afde5;
L12afe5a:;
esp-=4;M32(esp,0)=0x3845facu;
SG(ebx);SG(edi);CP(0x12afe64)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x12afe64);
L12afe64:;
esp-=4;M32(esp,0)=0x3846314u;
SG(ebx);SG(edi);CP(0x12afe6e)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x12afe6e);
L12afe6e:;
{u32 t=M32(0x3cef428u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x12afe7c)g_esp=esp;eax=f_8287f0(ecx,0);esp+=4;ecx=RG(ecx);x0=g_x0;
x0=S_cvtss2sd(x0,x0);
esp-=4;M32(esp,0)=ecx;
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x38462d0u;
SG(ebx);SG(edi);CP(0x12afe90)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x12afe90);
L12afe90:;
esp-=4;M32(esp,0)=0x3846390u;
SG(ebx);SG(edi);CP(0x12afe9a)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x12afe9a);
}
u32 f_12afea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L12afea0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26fb475u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x1u;
eax=M32(ebp,8);
ebx=M32(eax,4);
ebx=ebx-M32(eax,0);
eax=M32(ebp,16);
{u32 n=3;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(ebp-0x14u,0)=ebx;
ecx=M32(eax,4);
ecx=ecx-M32(eax,0);
eax=0x38e38e39u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L12b005b;}
L12afef4:;
edi=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12afff0;}
L12afefe:;
ebx=0;
L12aff00:;
eax=M32(ebp,8);
eax=M32(eax,0);
esi=M32(eax+edi*8,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12aff48;}
L12aff0c:;
esi=M32(esi,12);
CP(0x12aff14)g_esp=esp;eax=f_12a35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L12b0095;}
L12aff33:;
eax=M32(ebp,16);
eax=M32(eax,0);
esi=M32(ebx+eax,0);
SG(ebx);CP(0x12aff40)g_esp=esp;eax=f_12a0110(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L12b0067;}
L12aff48:;
{u32 a=edi;u32 r=a+1;edi=r;}
ebx=ebx+0x48u;
{u32 a=edi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L12aff00;}
L12aff51:;
M32(ebp-0x10u,0)=0x0u;
edi=0;

L12aff60:;
eax=M32(ebp,8);
eax=M32(eax,0);
eax=M32(eax+edi*8,0);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12affe2;}
L12aff6f:;
esi=M32(eax,12);
CP(0x12aff77)g_esp=esp;eax=f_12a35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
edx=M16(esi,512);
ebx=0;
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp,16);
if((fa<=fb)){ebx=M32(ebp-0x18u,0);}
eax=M32(eax,0);
eax=eax+M32(ebp-0x10u,0);
M32(ebp-0x18u,0)=eax;
esi=M32(eax,0);
SG(ebx);CP(0x12affa8)g_esp=esp;eax=f_12a0110(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L12b0051;}
L12affb0:;
eax=M32(ebp-0x18u,0);
edx=0;
{u32 a=M32(eax,4),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(eax+8);
eax=M32(ebp,24);
if((fa==fb)){ecx=edx;}
{u32 b=edx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L12affd7;}
L12affc5:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L12affe2;}
L12affca:;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
{u32 t=M32(eax,312);CP(0x12affd5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L12affe2;
L12affd7:;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
{u32 t=M32(eax,316);CP(0x12affe2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L12affe2:;
{u32 t=(ebp-0x10u),b=0x48u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L12aff60;}
L12afff0:;
esi=M32(ebp,12);
edi=edi|0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12b0019;}
L12afffa:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L12b0019;}
L12b0003:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x12b0009)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L12b0019;}
L12b0012:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x12b0019)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L12b0019:;
esi=M32(ebp,20);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12b003e;}
L12b0020:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L12b003e;}
L12b0029:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x12b002f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L12b003e;}
L12b0037:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x12b003e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L12b003e:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
L12b0051:;
esp-=4;M32(esp,0)=0x376a2e0u;
SG(ebx);SG(edi);CP(0x12b005b)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x12b005b);
L12b005b:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x3846348u;
SG(ebx);SG(edi);CP(0x12b0067)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x12b0067);
L12b0067:;
esp-=4;M32(esp,0)=edi;
ecx=(ebp+16);
CP(0x12b0070)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
ecx=eax;
CP(0x12b0077)g_esp=esp;eax=f_801ef0(ecx,0);esp+=8;edx=RG(edx);
ecx=eax;
CP(0x12b007e)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
ecx=M32(eax,4);
CP(0x12b0086)g_esp=esp;eax=f_6f90b0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
eax=(edi+1);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x38463c0u;
SG(ebx);SG(edi);CP(0x12b0095)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x12b0095);
L12b0095:;
esp-=4;M32(esp,0)=edi;
ecx=(ebp+8);
CP(0x12b009e)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
ecx=eax;
CP(0x12b00a5)g_esp=esp;eax=f_922c90(ecx,0);esp+=8;
ecx=eax;
CP(0x12b00ac)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
ecx=eax;
edx=M32(eax,0);
{u32 t=M32(edx,20);CP(0x12b00b3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=eax;
CP(0x12b00ba)g_esp=esp;eax=f_6f90b0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
eax=(edi+1);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3846400u;
SG(ebx);SG(edi);CP(0x12b00c9)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x12b00c9);
}

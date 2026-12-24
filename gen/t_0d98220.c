#include "web.h"
u32 f_6f5260(u32,u32);
u32 f_6f5290(u32,u32);
u32 f_707ce0(u32,u32);
u32 f_70c030(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_719a00(u32,u32);
u32 f_73d220(u32,u32);
u32 f_7753e0(u32,u32);
u32 f_79f380(u32,u32);
u32 f_79f7e0(u32,u32);
u32 f_802a40(u32,u32);
u32 f_828460(u32,u32);
u32 f_852300(u32,u32);
u32 f_8e4de0(u32,u32);
u32 f_9077c0(u32,u32);
u32 f_907870(u32,u32);
u32 f_9b57c0(u32,u32);
u32 f_9d80e0(u32,u32);
u32 f_a25980(u32,u32);
u32 f_a45d70(u32,u32);
u32 f_a54f60(u32,u32);
u32 f_a9dd60(u32,u32);
u32 f_b55720(u32,u32);
u32 f_b55a30(u32,u32);
u32 f_bb2250(u32,u32);
u32 f_bb3890(u32,u32);
u32 f_bb9510(u32,u32);
u32 f_bb9580(u32,u32);
u32 f_c37b10(u32,u32);
u32 f_c37c30(u32,u32);
u32 f_c47d60(u32,u32);
u32 f_ca6650(u32,u32);
u32 f_cab0c0(u32,u32);
u32 f_cd1e80(u32,u32);
u32 f_d8dba0(u32,u32);
u32 f_d8dc10(u32,u32);
u32 f_d8dcb0(u32,u32);
u32 f_d8def0(u32,u32);
u32 f_d8e020(u32,u32);
u32 f_d8e070(u32,u32);
u32 f_d8e590(u32,u32);
u32 f_d8ea70(u32,u32);
u32 f_d8ecf0(u32,u32);
u32 f_d8ed50(u32,u32);
u32 f_d8f410(u32,u32);
u32 f_d8f6f0(u32,u32);
u32 f_d8f770(u32,u32);
u32 f_d8fb40(u32,u32);
u32 f_d90090(u32,u32);
u32 f_d900f0(u32,u32);
u32 f_d91020(u32,u32);
u32 f_d933f0(u32,u32);
u32 f_d94cd0(u32,u32);
u32 f_d96660(u32,u32);
u32 f_d96cb0(u32,u32);
u32 f_d97f80(u32,u32);
u32 f_d98b70(u32,u32);
u32 f_d99bc0(u32,u32);
u32 f_d99c50(u32,u32);
u32 f_d9a1b0(u32,u32);
u32 f_d9b2c0(u32,u32);
u32 f_d9b300(u32,u32);
u32 f_d9d5c0(u32,u32);
u32 f_d9dfd0(u32,u32);
u32 f_d9ec90(u32,u32);
u32 f_da0e20(u32,u32);
u32 f_da2f20(u32,u32);
u32 f_da5190(u32,u32);
u32 f_da76e0(u32,u32);
u32 f_da7770(u32,u32);
u32 f_da79b0(u32,u32);
u32 f_de2450(u32,u32);
u32 f_de97e0(u32,u32);
u32 f_10d34b0(u32,u32);
u32 f_1238630(u32,u32);
u32 f_123a830(u32,u32);
u32 f_129d4a0(u32,u32);
u32 f_129d600(u32,u32);
u32 f_1316310(u32,u32);
u32 f_1364bb0(u32,u32);
u32 f_14156d0(u32,u32);
u32 f_1443080(u32,u32);
u32 f_1443900(u32,u32);
u32 f_17f2e70(u32,u32);
u32 f_18a2e20(u32,u32);
u32 f_1a25740(u32,u32);
u32 f_1a259e0(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cec7d0(u32,u32);
u32 f_1cecac0(u32,u32);
u32 f_269d019(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_d98220(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ld98220:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x108u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,40);
M32(ebp-0x64u,0)=ecx;
eax=(eax&0xffffff00u)|(u8)(M8(edi,268));
M8(ebp-0xcu,0)=(u8)eax;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld98259;}
Ld98251:;
edx=M32(ecx,4);
esi=M32(ecx,20);
goto Ld9825d;
Ld98259:;
edx=0;
esi=0;
Ld9825d:;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
eax=(ecx+36);
{u32 t=M32(ebx,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,36);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=(ecx+24);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,64);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,56);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,52);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x108u);
CP(0xd98293)g_esp=esp;eax=f_d96660(ecx,0);esp+=68;ecx=RG(ecx);
eax=M32(ebx,12);
x1=v_d(M32(0x399a9d0u,0));
esi=M32(ebx,28);
edi=M32(ebx,16);
esi=esi+esi;
x0=v_d(M32(eax,0));
x0=S_xorps(x0,x1);
x3=v_d(M32(0x3990ef8u,0));
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(eax,4));
x0=S_xorps(x0,x1);
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(eax,8));
eax=(ebp-0x18u);
x0=S_xorps(x0,x1);
M32(ebp-0x10u,0)=x0[0];
x0=v_d(esi);
x0=S_cvtdq2ps(x0,x0);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x108u);
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
g_x3=x3;CP(0xd982f4)g_esp=esp;eax=f_d96cb0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
x3=v_d(M32(0x398fae0u,0));
x0=v_d(esi);
x0=S_cvtdq2ps(x0,x0);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x108u);
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
g_x3=x3;CP(0xd9831b)g_esp=esp;eax=f_d96cb0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,20);
x1=v_d(M32(0x399a9d0u,0));
x3=v_d(M32(0x398fae0u,0));
ecx=M32(ebx,8);
x0=v_d(M32(eax,0));
x0=S_xorps(x0,x1);
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(eax,4));
x0=S_xorps(x0,x1);
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(eax,8));
eax=M32(ebx,12);
x0=S_xorps(x0,x1);
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(eax,0));
x0=S_mulss(x0,x3);
x0=S_addss(x0,v_d(M32(ecx,0)));
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(eax,4));
x0=S_mulss(x0,x3);
x0=S_addss(x0,v_d(M32(ecx,4)));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(eax,8));
x0=S_mulss(x0,x3);
x0=S_addss(x0,v_d(M32(ecx,8)));
M32(ebp-0x1cu,0)=x0[0];
x3=v_d(M32(0x3990ef8u,0));
eax=(ebp-0x18u);
x0=v_d(esi);
x0=S_cvtdq2ps(x0,x0);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x108u);
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
g_x3=x3;CP(0xd983ba)g_esp=esp;eax=f_d96cb0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebx,20);
x1=v_d(M32(0x398fae0u,0));
eax=M32(ebx,8);
x3=x1;
esp-=4;M32(esp,0)=ecx;
x0=v_d(M32(ecx,0));
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(eax,0)));
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(ecx,4));
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(eax,4)));
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(ecx,8));
ecx=(ebp-0x108u);
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(eax,8)));
eax=M32(ebx,12);
M32(ebp-0x10u,0)=x0[0];
x0=v_d(esi);
x0=S_cvtdq2ps(x0,x0);
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
g_x3=x3;CP(0xd98423)g_esp=esp;eax=f_d96cb0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebx,28);
esi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ld9870e;}
Ld98430:;
x5=v_d(M32(0x398fae0u,0));
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld98441;}
Ld9843c:;
x4=(V){0,0,0,0};
goto Ld9844f;
Ld98441:;
eax=(esi+esi);
x4=v_d(eax);
x4=S_cvtdq2ps(x4,x4);
x4=S_subss(x4,x5);
Ld9844f:;
eax=M32(ebx,8);
x7=x4;
x7=S_mulss(x7,v_d(M32(edi,0)));
x0=x4;
x0=S_mulss(x0,v_d(M32(edi,4)));
x4=S_mulss(x4,v_d(M32(edi,8)));
x7=S_addss(x7,v_d(M32(eax,0)));
x0=S_addss(x0,v_d(M32(eax,4)));
x4=S_addss(x4,v_d(M32(eax,8)));
M32(ebp-0x40u,0)=x7[0];
M32(ebp-0x8u,0)=x0[0];
M32(ebp-0x44u,0)=x4[0];
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld984ab;}
Ld98487:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld984ab;}
Ld9848b:;
x6=v_d(M32(0x398fc00u,0));
M32(ebp-0x4u,0)=x6[0];
Ld98498:;
M32(ebp-0x48u,0)=x5[0];
Ld9849d:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld984c6;}
Ld984a1:;
x0=(V){0,0,0,0};
M32(ebp-0xcu,0)=x0[0];
goto Ld984cb;
Ld984ab:;
x6=x5;
M32(ebp-0x4u,0)=x6[0];
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld98498;}
Ld984b7:;
x0=(V){0,0,0,0};
M32(ebp-0x4u,0)=x6[0];
M32(ebp-0x48u,0)=x0[0];
goto Ld9849d;
Ld984c6:;
M32(ebp-0xcu,0)=x5[0];
Ld984cb:;
eax=M32(ebx,12);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x6[0];
ecx=(ebp-0x108u);
esp-=4;M32(esp,0)=edi;
x3=v_d(M32(eax,0));
x2=v_d(M32(eax,4));
x0=x3;
x0=S_xorps(x0,MV(0x399a9d0u,0));
x1=v_d(M32(eax,8));
eax=(ebp-0x18u);
M32(ebp-0x18u,0)=x0[0];
x0=x2;
x0=S_xorps(x0,MV(0x399a9d0u,0));
M32(ebp-0x14u,0)=x0[0];
x0=x1;
x0=S_xorps(x0,MV(0x399a9d0u,0));
x3=S_mulss(x3,x5);
esp-=4;M32(esp,0)=eax;
x2=S_mulss(x2,x5);
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
x1=S_mulss(x1,x5);
x3=S_addss(x3,x7);
x2=S_addss(x2,v_d(M32(ebp-0x8u,0)));
M32(ebp-0x10u,0)=x0[0];
x1=S_addss(x1,x4);
M32(ebp-0x24u,0)=x3[0];
x3=v_d(M32(0x3990f78u,0));
M32(ebp-0x20u,0)=x2[0];
M32(ebp-0x1cu,0)=x1[0];
g_x3=x3;CP(0xd98553)g_esp=esp;eax=f_d96cb0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,12);
x2=v_d(M32(0x398fae0u,0));
ecx=M32(ebx,20);
x3=v_d(M32(0x3990108u,0));
x1=v_d(M32(eax,0));
x1=S_mulss(x1,x2);
esp-=4;M32(esp,0)=ecx;
x0=v_d(M32(ecx,0));
x0=S_mulss(x0,x2);
x1=S_addss(x1,v_d(M32(ebp-0x40u,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(ecx,4));
x0=S_mulss(x0,x2);
M32(ebp-0x3cu,0)=x1[0];
x1=v_d(M32(eax,4));
x1=S_mulss(x1,x2);
x1=S_addss(x1,v_d(M32(ebp-0x8u,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(ecx,8));
x0=S_mulss(x0,x2);
ecx=(ebp-0x108u);
M32(ebp-0x38u,0)=x1[0];
x1=v_d(M32(eax,8));
x1=S_mulss(x1,x2);
x1=S_addss(x1,v_d(M32(ebp-0x44u,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x4u,0));
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x34u,0)=x1[0];
g_x3=x3;CP(0xd985e3)g_esp=esp;eax=f_d96cb0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,12);
x1=v_d(M32(ebp-0x48u,0));
x0=x1;
esp-=4;M32(esp,0)=ecx;
x0=S_mulss(x0,v_d(M32(eax,0)));
x0=S_addss(x0,v_d(M32(ebp-0x40u,0)));
M32(ebp-0x30u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(eax,4)));
x0=S_addss(x0,v_d(M32(ebp-0x8u,0)));
M32(ebp-0x2cu,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(eax,8)));
x0=S_addss(x0,v_d(M32(ebp-0x44u,0)));
M32(ebp-0x28u,0)=x0[0];
x3=v_d(M32(0x39902dcu,0));
ecx=(ebp-0x108u);
M32(esp,0)=0x3e800000u;
x3=S_subss(x3,x1);
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
g_x3=x3;CP(0xd98647)g_esp=esp;eax=f_d96cb0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,12);
x5=v_d(M32(0x399a9d0u,0));
x6=v_d(M32(ebp-0xcu,0));
x4=v_d(M32(ebp-0x4u,0));
x1=v_d(M32(eax,0));
x2=v_d(M32(eax,4));
x0=x1;
x3=v_d(M32(eax,8));
x0=S_xorps(x0,x5);
M32(ebp-0x54u,0)=x0[0];
eax=(ebp-0x54u);
x0=x2;
x1=S_mulss(x1,x6);
esp-=4;M32(esp,0)=ecx;
x0=S_xorps(x0,x5);
x2=S_mulss(x2,x6);
ecx=(ebp-0x108u);
M32(esp,0)=0x3e800000u;
M32(ebp-0x50u,0)=x0[0];
x0=x3;
x1=S_addss(x1,v_d(M32(ebp-0x40u,0)));
x2=S_addss(x2,v_d(M32(ebp-0x8u,0)));
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
x0=S_xorps(x0,x5);
x3=S_mulss(x3,x6);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4cu,0)=x0[0];
x0=x4;
x0=S_mulss(x0,v_d(M32(edi,0)));
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
x3=S_addss(x3,v_d(M32(ebp-0x44u,0)));
x1=S_addss(x1,x0);
x0=x4;
x4=S_mulss(x4,v_d(M32(edi,8)));
x0=S_mulss(x0,v_d(M32(edi,4)));
x3=S_addss(x3,x4);
M32(ebp-0x60u,0)=x1[0];
x2=S_addss(x2,x0);
M32(ebp-0x58u,0)=x3[0];
x3=v_d(M32(0x39902dcu,0));
x3=S_subss(x3,x6);
M32(ebp-0x5cu,0)=x2[0];
x3=S_xorps(x3,x5);
g_x3=x3;CP(0xd98702)g_esp=esp;eax=f_d96cb0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebx,28);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ld98430;}
Ld9870e:;
eax=M32(ebx,32);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld98b37;}
Ld9871a:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ld98b37;}
Ld98723:;
x6=v_d(M32(0x398fcacu,0));
edx=0;
esi=M32(ebx,20);
M32(ebp-0xcu,0)=edx;
Ld98733:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld9873e;}
Ld98737:;
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x1u);
goto Ld98754;
Ld9873e:;
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=M8(ebx,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld9874f;}
Ld98748:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa>=(i32)fb)?1:0));
goto Ld98754;
Ld9874f:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
Ld98754:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld9878b;}
Ld98758:;
x1=v_d(M32(0x399a9d0u,0));
eax=(ebp-0x60u);
x0=v_d(M32(edi,0));
x0=S_xorps(x0,x1);
M32(ebp-0x60u,0)=x0[0];
x0=v_d(M32(edi,4));
x0=S_xorps(x0,x1);
M32(ebp-0x5cu,0)=x0[0];
x0=v_d(M32(edi,8));
x0=S_xorps(x0,x1);
M32(ebp-0x58u,0)=x0[0];
goto Ld987a6;
Ld9878b:;
eax=M32(edi,8);
x0=v_q(M64(edi,0));
M32(ebp-0x8cu,0)=eax;
eax=(ebp-0x94u);
M64(ebp-0x94u,0)=v_lo64(x0);
Ld987a6:;
x0=v_q(M64(eax,0));
x1=v_d(M32(edi,0));
x2=v_d(M32(edi,4));
x1=S_addss(x1,x1);
x3=v_d(M32(edi,8));
x2=S_addss(x2,x2);
eax=M32(eax,8);
x3=S_addss(x3,x3);
M64(ebp-0x24u,0)=v_lo64(x0);
x0=v_d(edx);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebx,8);
x0=S_cvtdq2ps(x0,x0);
x4=x0;
x5=x0;
x4=S_mulss(x4,x1);
x5=S_mulss(x5,x2);
x0=S_mulss(x0,x3);
x4=S_addss(x4,v_d(M32(eax,0)));
x5=S_addss(x5,v_d(M32(eax,4)));
x0=S_addss(x0,v_d(M32(eax,8)));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Ld98806;}
Ld987fd:;
x2=(V){0,0,0,0};
x3=(V){0,0,0,0};
x1=(V){0,0,0,0};
Ld98806:;
eax=M32(ebx,12);
x1=S_addss(x1,x4);
x2=S_addss(x2,x5);
x5=v_d(M32(ebp-0x20u,0));
x3=S_addss(x3,x0);
x4=v_d(M32(eax,8));
x0=v_d(M32(eax,4));
x7=v_d(M32(eax,0));
x5=S_subss(x5,x0);
M32(ebp-0x4u,0)=x4[0];
x4=v_d(M32(ebp-0x24u,0));
M32(ebp-0x8u,0)=x0[0];
x4=S_subss(x4,x7);
x5=S_mulss(x5,x6);
x4=S_mulss(x4,x6);
x6=v_d(M32(ebp-0x1cu,0));
x6=S_subss(x6,v_d(M32(eax,8)));
x6=S_mulss(x6,v_d(M32(0x398fcacu,0)));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld98867;}
Ld9885d:;
x0=v_d(M32(0x3990f4cu,0));
goto Ld9886f;
Ld98867:;
x0=v_d(M32(0x398fe6cu,0));
Ld9886f:;
x7=S_addss(x7,v_d(M32(ebp-0x24u,0)));
x4=S_mulss(x4,x0);
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=ecx;
x5=S_mulss(x5,x0);
ecx=(ebp-0x108u);
M32(esp,0)=0x401e6452u;
x6=S_mulss(x6,x0);
esp-=4;M32(esp,0)=eax;
x0=v_d(M32(ebp-0x8u,0));
eax=(ebp-0x3cu);
x0=S_addss(x0,v_d(M32(ebp-0x20u,0)));
M32(ebp-0x3cu,0)=x4[0];
x4=S_mulss(x4,v_d(M32(0x398fa30u,0)));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x38u,0)=x5[0];
eax=(ebp-0x30u);
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(ebp-0x4u,0));
x0=S_addss(x0,v_d(M32(ebp-0x1cu,0)));
M32(ebp-0x34u,0)=x6[0];
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=x0[0];
x0=x7;
x0=S_mulss(x0,v_d(M32(0x398fcacu,0)));
x7=S_mulss(x7,v_d(M32(0x398fa30u,0)));
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(ebp-0x8u,0));
x0=S_mulss(x0,v_d(M32(0x398fcacu,0)));
x7=S_addss(x7,x1);
x1=v_d(M32(ebp-0x8u,0));
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(ebp-0x4u,0));
x0=S_mulss(x0,v_d(M32(0x398fcacu,0)));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(esi,0));
x0=S_mulss(x0,v_d(M32(0x398f9b4u,0)));
x7=S_addss(x7,x0);
x0=v_d(M32(esi,4));
x0=S_mulss(x0,v_d(M32(0x398f9b4u,0)));
x7=S_subss(x7,x4);
x4=v_d(M32(0x398fa30u,0));
x1=S_mulss(x1,x4);
x5=S_mulss(x5,x4);
x1=S_addss(x1,x2);
x6=S_mulss(x6,x4);
M32(ebp-0x30u,0)=x7[0];
x1=S_addss(x1,x0);
x0=v_d(M32(esi,8));
x0=S_mulss(x0,v_d(M32(0x398f9b4u,0)));
x1=S_subss(x1,x5);
M32(ebp-0x2cu,0)=x1[0];
x1=v_d(M32(ebp-0x4u,0));
x1=S_mulss(x1,x4);
x1=S_addss(x1,x3);
x3=v_d(M32(0x398fae0u,0));
x1=S_addss(x1,x0);
x1=S_subss(x1,x6);
M32(ebp-0x28u,0)=x1[0];
g_x3=x3;CP(0xd98993)g_esp=esp;eax=f_d96cb0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
x1=v_d(M32(0x399a9d0u,0));
x0=v_d(M32(ebp-0x3cu,0));
x0=S_xorps(x0,x1);
M32(ebp-0x54u,0)=x0[0];
x0=v_d(M32(ebp-0x38u,0));
x0=S_xorps(x0,x1);
M32(ebp-0x50u,0)=x0[0];
x0=v_d(M32(ebp-0x34u,0));
x0=S_xorps(x0,x1);
x1=v_d(M32(0x398fa30u,0));
M32(ebp-0x4cu,0)=x0[0];
x0=v_d(M32(esi,0));
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(ebp-0x30u,0)));
M32(ebp-0x70u,0)=x0[0];
x0=v_d(M32(esi,4));
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(ebp-0x2cu,0)));
M32(ebp-0x6cu,0)=x0[0];
x0=v_d(M32(esi,8));
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(ebp-0x28u,0)));
x3=v_d(M32(0x3990ef8u,0));
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=0x401e6452u;
ecx=(ebp-0x108u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x54u);
M32(ebp-0x68u,0)=x0[0];
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
g_x3=x3;CP(0xd98a29)g_esp=esp;eax=f_d96cb0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
x1=v_d(M32(0x399a9d0u,0));
eax=(ebp-0x18u);
x0=v_d(M32(esi,0));
x3=v_d(M32(0x3990ed0u,0));
x0=S_xorps(x0,x1);
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x7cu,0)=x0[0];
ecx=(ebp-0x108u);
x0=v_d(M32(esi,4));
M32(esp,0)=0x401e6452u;
x0=S_xorps(x0,x1);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x78u,0)=x0[0];
eax=(ebp-0x7cu);
x0=v_d(M32(esi,8));
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
x0=S_xorps(x0,x1);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x74u,0)=x0[0];
g_x3=x3;CP(0xd98a7e)g_esp=esp;eax=f_d96cb0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
x3=v_d(M32(0x398fa30u,0));
eax=(ebp-0x18u);
x1=v_d(M32(esi,0));
x2=v_d(M32(0x398fae0u,0));
x0=v_d(M32(ebp-0x3cu,0));
x1=S_mulss(x1,x3);
esp-=4;M32(esp,0)=ecx;
x0=S_mulss(x0,x2);
ecx=(ebp-0x108u);
M32(esp,0)=0x401e6452u;
x1=S_addss(x1,v_d(M32(ebp-0x30u,0)));
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x88u);
esp-=4;M32(esp,0)=eax;
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x38u,0));
x0=S_mulss(x0,x2);
M32(ebp-0x88u,0)=x1[0];
x1=v_d(M32(esi,4));
x1=S_mulss(x1,x3);
x1=S_addss(x1,v_d(M32(ebp-0x2cu,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x34u,0));
x0=S_mulss(x0,x2);
M32(ebp-0x84u,0)=x1[0];
x1=v_d(M32(esi,8));
x1=S_mulss(x1,x3);
x3=v_d(M32(0x3990ed0u,0));
x1=S_addss(x1,v_d(M32(ebp-0x28u,0)));
x1=S_addss(x1,x0);
M32(ebp-0x80u,0)=x1[0];
g_x3=x3;CP(0xd98b1a)g_esp=esp;eax=f_d96cb0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0xcu,0);
ecx=M32(ebx,28);
{u32 a=edx;u32 r=a+1;edx=r;}
x6=v_d(M32(0x398fcacu,0));
eax=M32(ebx,32);
M32(ebp-0xcu,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ld98733;}
Ld98b37:;
ecx=M32(ebp-0x64u,0);
eax=M32(ebp-0xf8u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ecx,52)=eax;
eax=M32(ebp-0xf4u,0);
M32(ecx,60)=eax;
eax=M32(ebp-0xf0u,0);
M32(ecx,56)=eax;
eax=M32(ebp-0xecu,0);
M32(ecx,64)=eax;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=48;SG(edx);return eax;
}
u32 f_d98b70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ld98b70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x48u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(ebp,8);
CP(0xd98b85)g_esp=esp;eax=f_1364bb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M8(ebp,10);
M32(esp,16)=eax;
eax=M32(ebp,8);
edx=(u8)eax;
edx=edx^0x811c9dc5u;
esi=edx*0x1000193u;
edx=(u8)(eax>>8);
eax=M8(ebp,11);
esi=esi^edx;
edx=esi*0x1000193u;
edx=edx^ecx;
ecx=edx*0x1000193u;
ecx=ecx^eax;
eax=0;
esi=ecx*0x1000193u;
{u8 a=M8(0x3cf925cu,0),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){esi=eax;}
eax=M32(ebp,24);
M32(esp,12)=esi;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld98c0f;}
Ld98bd5:;
esi=M32(ebp,8);
ecx=esi;
eax=M32(esi,0);
eax=M32(eax,244);
{u32 t=eax;CP(0xd98be4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld98c0b;}
Ld98be9:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,24);
ecx=edi;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0xd98c03)g_esp=esp;eax=f_d900f0(ecx,edx);esp+=28;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(edx);return eax;
Ld98c0b:;
esi=M32(esp,12);
Ld98c0f:;
ecx=M32(ebp,8);
eax=M32(ecx,196);
x0=v_q(M64(eax,488));
M64(esp,20)=v_lo64(x0);
eax=M32(eax,496);
M32(esp,28)=eax;
eax=M32(esp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld98f67;}
Ld98c3c:;
esi=M32(eax,12);
CP(0xd98c44)g_esp=esp;eax=f_907870(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
ecx=0;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,16);
if((fa<=fb)){ecx=eax;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld98e52;}
Ld98c6e:;
eax=M32(ecx,132);
x0=v_q(M64(ecx,124));
M32(esp,40)=eax;
eax=M32(ecx,184);
{u32 a=eax;u32 r=a-1;eax=r;}
M64(esp,32)=v_lo64(x0);
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld99337;}
Ld98c93:;
switch(eax){case 0:goto Ld98c9a;case 1:goto Ld98de4;case 2:goto Ld98d08;case 3:goto Ld98d76;case 4:goto Ld99337;case 5:goto Ld98c9a;case 6:goto Ld98fc0;case 7:goto Ld98f81;case 8:goto Ld98fff;case 9:goto Ld9903e;case 10:goto Ld99284;case 11:goto Ld992c3;case 12:goto Ld99337;case 13:goto Ld99302;case 14:goto Ld9931f;default:BADJMP(0xd98c93,eax);}
Ld98c9a:;
x0=v_d(M32(ecx,100));
eax=(esp+32);
x1=v_d(M32(0x399a940u,0));
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
esi=M32(ebp,8);
x0=S_andps(x0,x1);
x0=S_mulss(x0,v_d(M32(esp,24)));
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
M32(esp,56)=x0[0];
x0=v_d(M32(ecx,104));
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
x0=S_andps(x0,x1);
x0=S_mulss(x0,v_d(M32(esp,40)));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+68);
M32(esp,72)=x0[0];
x0=v_d(M32(ecx,108));
ecx=edi;
x0=S_andps(x0,x1);
x0=S_mulss(x0,v_d(M32(esp,52)));
esp-=4;M32(esp,0)=eax;
M32(esp,80)=x0[0];
CP(0xd98d00)g_esp=esp;eax=f_d94cd0(ecx,0);esp+=32;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(edx);return eax;
Ld98d08:;
x0=v_d(M32(ecx,100));
eax=(esp+32);
x1=v_d(M32(0x399a940u,0));
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
esi=M32(ebp,8);
x0=S_andps(x0,x1);
x0=S_mulss(x0,v_d(M32(esp,24)));
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
M32(esp,56)=x0[0];
x0=v_d(M32(ecx,104));
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
x0=S_andps(x0,x1);
x0=S_mulss(x0,v_d(M32(esp,40)));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+68);
M32(esp,72)=x0[0];
x0=v_d(M32(ecx,108));
ecx=edi;
x0=S_andps(x0,x1);
x0=S_mulss(x0,v_d(M32(esp,52)));
esp-=4;M32(esp,0)=eax;
M32(esp,80)=x0[0];
CP(0xd98d6e)g_esp=esp;eax=f_d933f0(ecx,0);esp+=32;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(edx);return eax;
Ld98d76:;
x0=v_d(M32(ecx,100));
eax=(esp+32);
x1=v_d(M32(0x399a940u,0));
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
esi=M32(ebp,8);
x0=S_andps(x0,x1);
x0=S_mulss(x0,v_d(M32(esp,24)));
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
M32(esp,56)=x0[0];
x0=v_d(M32(ecx,104));
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
x0=S_andps(x0,x1);
x0=S_mulss(x0,v_d(M32(esp,40)));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+68);
M32(esp,72)=x0[0];
x0=v_d(M32(ecx,108));
ecx=edi;
x0=S_andps(x0,x1);
x0=S_mulss(x0,v_d(M32(esp,52)));
esp-=4;M32(esp,0)=eax;
M32(esp,80)=x0[0];
CP(0xd98ddc)g_esp=esp;eax=f_da0e20(ecx,0);esp+=32;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(edx);return eax;
Ld98de4:;
x0=v_d(M32(ecx,100));
eax=(esp+32);
x1=v_d(M32(0x399a940u,0));
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
esi=M32(ebp,8);
x0=S_andps(x0,x1);
x0=S_mulss(x0,v_d(M32(esp,24)));
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
M32(esp,56)=x0[0];
x0=v_d(M32(ecx,104));
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
x0=S_andps(x0,x1);
x0=S_mulss(x0,v_d(M32(esp,40)));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+68);
M32(esp,72)=x0[0];
x0=v_d(M32(ecx,108));
ecx=edi;
x0=S_andps(x0,x1);
x0=S_mulss(x0,v_d(M32(esp,52)));
esp-=4;M32(esp,0)=eax;
M32(esp,80)=x0[0];
CP(0xd98e4a)g_esp=esp;eax=f_da2f20(ecx,0);esp+=32;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(edx);return eax;
Ld98e52:;
esi=M32(eax,12);
CP(0xd98e5a)g_esp=esp;eax=f_bb9510(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
ecx=0;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,16);
if((fa<=fb)){ecx=eax;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld98eec;}
Ld98e80:;
x0=v_d(M32(ecx,100));
eax=(ecx+124);
x1=v_d(M32(0x399a940u,0));
esi=M32(ebp,8);
x0=S_andps(x0,x1);
x0=S_mulss(x0,v_d(M32(esp,20)));
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
M32(esp,56)=x0[0];
x0=v_d(M32(ecx,104));
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
x0=S_andps(x0,x1);
x0=S_mulss(x0,v_d(M32(esp,40)));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+68);
M32(esp,72)=x0[0];
x0=v_d(M32(ecx,108));
ecx=edi;
x0=S_andps(x0,x1);
x0=S_mulss(x0,v_d(M32(esp,52)));
esp-=4;M32(esp,0)=eax;
M32(esp,80)=x0[0];
CP(0xd98ee4)g_esp=esp;eax=f_d94cd0(ecx,0);esp+=32;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(edx);return eax;
Ld98eec:;
ecx=eax;
CP(0xd98ef3)g_esp=esp;eax=f_bb9580(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld99337;}
Ld98efb:;
x0=v_d(M32(eax,100));
ecx=edi;
x1=v_d(M32(0x399a940u,0));
esi=M32(ebp,8);
x0=S_andps(x0,x1);
x0=S_mulss(x0,v_d(M32(esp,20)));
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
M32(esp,56)=x0[0];
x0=v_d(M32(eax,104));
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
x0=S_andps(x0,x1);
x0=S_mulss(x0,v_d(M32(esp,40)));
esp-=4;M32(esp,0)=esi;
M32(esp,68)=x0[0];
x0=v_d(M32(eax,108));
eax=eax+0x7cu;
x0=S_andps(x0,x1);
x0=S_mulss(x0,v_d(M32(esp,48)));
esp-=4;M32(esp,0)=eax;
eax=(esp+68);
esp-=4;M32(esp,0)=eax;
M32(esp,80)=x0[0];
g_x4=x4;CP(0xd98f5f)g_esp=esp;eax=f_d9ec90(ecx,0);esp+=32;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(edx);return eax;
Ld98f67:;
eax=M32(ecx,0);
eax=M32(eax,244);
{u32 t=eax;CP(0xd98f71)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld99337;}
Ld98f7a:;
switch(eax){case 0:goto Ld98fc0;case 1:goto Ld98f81;case 2:goto Ld98fff;case 3:goto Ld9903e;case 4:goto Ld99284;case 5:goto Ld992c3;case 6:goto Ld99337;case 7:goto Ld99302;case 8:goto Ld9931f;default:BADJMP(0xd98f7a,eax);}
Ld98f81:;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
eax=(esp+48);
M32(esp,48)=0x0u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esi=M32(ebp,8);
ecx=edi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(esp,64)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+44);
M32(esp,76)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0xd98fb8)g_esp=esp;eax=f_d94cd0(ecx,0);esp+=32;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(edx);return eax;
Ld98fc0:;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
eax=(esp+48);
M32(esp,48)=0x0u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esi=M32(ebp,8);
ecx=edi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(esp,64)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+44);
M32(esp,76)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0xd98ff7)g_esp=esp;eax=f_d933f0(ecx,0);esp+=32;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(edx);return eax;
Ld98fff:;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
eax=(esp+48);
M32(esp,48)=0x0u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esi=M32(ebp,8);
ecx=edi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(esp,64)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+44);
M32(esp,76)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0xd99036)g_esp=esp;eax=f_da0e20(ecx,0);esp+=32;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(edx);return eax;
Ld9903e:;
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,8);
edx=M32(eax,288);
if((fa!=fb)){goto Ld99337;}
Ld99051:;
x2=v_d(M32(esp,20));
x0=v_d(M32(0x399a940u,0));
x6=x2;
x3=v_d(M32(esp,24));
x6=S_andps(x6,x0);
x4=v_d(M32(esp,28));
x1=x3;
x1=S_andps(x1,x0);
x5=x4;
{double a=v_f(x6),b=v_f(x1);da=a;db=b;}
x5=S_andps(x5,x0);
if((!(da>db))){goto Ld991c8;}
Ld99086:;
{double a=v_f(x6),b=v_f(x5);da=a;db=b;}
ecx=0x2u;
M32(esp,16)=0x0u;
if((da>db)){ecx=M32(esp,16);}
{u32 b=0x0u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto Ld99115;}
Ld990a0:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto Ld991d1;}
Ld990a9:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld99337;}
Ld990b2:;
x0=x4;
M32(esp,72)=0xbf800000u;
x4=S_mulss(x4,v_d(M32(0x398fc00u,0)));
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
x0=S_xorps(x0,MV(0x399a9d0u,0));
x4=S_addss(x4,v_d(M32(0x398f858u,0)));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
esp-=4;M32(esp,0)=eax;
eax=(esp+32);
M32(esp,88)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(esp,76)=0x0u;
M32(esp,80)=0x3f800000u;
M32(esp,52)=0x0u;
M32(esp,56)=x0[0];
eax=S_tt(v_f(x4));
goto Ld9922f;
Ld99115:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
x0=x2;
M32(esp,52)=0x0u;
x2=S_mulss(x2,v_d(M32(0x398fc00u,0)));
ecx=edi;
esp-=4;M32(esp,0)=eax;
x0=S_xorps(x0,MV(0x399a9d0u,0));
eax=(esp+32);
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
esp-=4;M32(esp,0)=eax;
x2=S_addss(x2,v_d(M32(0x398f858u,0)));
esp-=4;M32(esp,0)=edx;
M32(esp,68)=0xbf800000u;
M32(esp,72)=0x0u;
M32(esp,52)=0x3f800000u;
eax=S_tt(v_f(x2));
M32(esp,56)=0x0u;
M32(esp,60)=0x0u;
M32(esp,76)=0x0u;
M32(esp,80)=0x0u;
M32(esp,84)=0xbf800000u;
M32(esp,92)=0x0u;
M32(esp,88)=x0[0];
esp-=4;M32(esp,0)=eax;
eax=(esp+68);
M32(esp,100)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(esp+60);
esp-=4;M32(esp,0)=eax;
eax=(esp+88);
esp-=4;M32(esp,0)=eax;
eax=(esp+104);
esp-=4;M32(esp,0)=eax;
CP(0xd991c0)g_esp=esp;eax=f_d97f80(ecx,0);esp+=44;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(edx);return eax;
Ld991c8:;
{double a=v_f(x1),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto Ld990b2;}
Ld991d1:;
x0=x3;
M32(esp,72)=0x0u;
x3=S_mulss(x3,v_d(M32(0x398fc00u,0)));
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
x0=S_xorps(x0,MV(0x399a9d0u,0));
x3=S_addss(x3,v_d(M32(0x398f858u,0)));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
esp-=4;M32(esp,0)=eax;
eax=(esp+32);
M32(esp,88)=0x3f800000u;
esp-=4;M32(esp,0)=eax;
M32(esp,76)=0x3f800000u;
M32(esp,80)=0x0u;
M32(esp,52)=x0[0];
M32(esp,56)=0x0u;
eax=S_tt(v_f(x3));
Ld9922f:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=(esp+92);
M32(esp,56)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(esp+84);
M32(esp,80)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(esp+76);
M32(esp,80)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(esp+68);
M32(esp,80)=0x3f800000u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
M32(esp,96)=0x0u;
M32(esp,108)=0x0u;
CP(0xd9927c)g_esp=esp;eax=f_d97f80(ecx,0);esp+=44;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(edx);return eax;
Ld99284:;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
eax=(esp+72);
M32(esp,72)=0x0u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esi=M32(ebp,8);
ecx=edi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(esp,88)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+44);
M32(esp,100)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0xd992bb)g_esp=esp;eax=f_da2f20(ecx,0);esp+=32;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(edx);return eax;
Ld992c3:;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
eax=(esp+72);
M32(esp,72)=0x0u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esi=M32(ebp,8);
ecx=edi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(esp,88)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+44);
M32(esp,100)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0xd992fa)g_esp=esp;eax=f_da5190(ecx,0);esp+=32;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(edx);return eax;
Ld99302:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esi=M32(ebp,8);
ecx=edi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0xd99317)g_esp=esp;eax=f_d9a1b0(ecx,edx);esp+=24;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(edx);return eax;
Ld9931f:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esi=M32(ebp,8);
ecx=edi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0xd99337)g_esp=esp;eax=f_d9b300(ecx,edx);esp+=28;edx=RG(edx);
Ld99337:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(edx);return eax;
}
u32 f_d99380(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ld99380:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273a0efu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x58u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
M32(ebp-0x24u,0)=0x0u;
esi=M32(eax,0);
eax=M32(0x42bd0e0u,0);
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x28u,0)=ebx;
M32(ebp-0x14u,0)=esi;
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld99a82;}
Ld993c8:;
{u32 t=M32(0x42bd0ecu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x60u);
{u32 t=M32(0x42bd0e8u,0);esp-=4;M32(esp,0)=t;}
CP(0xd993dc)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(esi,180);
eax=M32(0x40c31b8u,0);
M32(ebp-0x18u,0)=ecx;
M32(esi,180)=eax;
M32(ebp-0x2cu,0)=ecx;
ecx=edi;
M8(ebp-0x4u,0)=0x2u;
CP(0xd99405)g_esp=esp;eax=f_1364bb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(0x42bd0f0u,0);
esi=eax;
eax=M32(ebp-0x14u,0);
M32(ebp-0x1cu,0)=esi;
{u32 a=ecx,b=M32(eax,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld99adb;}
Ld9941f:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9945d;}
Ld99423:;
esi=M32(esi,12);
CP(0xd9942b)g_esp=esp;eax=f_907870(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
ecx=0;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x1cu,0);
if((fa<=fb)){ecx=eax;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld994c1;}
Ld99450:;
{u32 a=M32(ecx,184),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld994f0;}
Ld9945d:;
esi=M32(edi,12);
CP(0xd99465)g_esp=esp;eax=f_9077c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
esi=0;
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){esi=edi;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld997bd;}
Ld9948b:;
{u32 a=M32(esi,412),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld9967a;}
Ld99498:;
ecx=M32(ebp-0x14u,0);
eax=M32(0x42d5408u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld99b4e;}
Ld994ac:;
eax=M32(esi,412);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esi=0x3d1e298u;
if(!((i32)fr==0)){esi=eax;}
goto Ld99680;
Ld994c1:;
esi=M32(eax,12);
CP(0xd994c9)g_esp=esp;eax=f_c37b10(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
ecx=0;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){ecx=M32(ebp-0x1cu,0);}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9945d;}
Ld994f0:;
eax=(ecx+160);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9951b;}
Ld99500:;
ecx=(ebp-0x38u);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0xd9950b)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(ebp-0x38u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1u;
if((fa==fb)){goto Ld9951e;}
Ld99516:;
M8(ebp-0xdu,0)=(u8)eax;
goto Ld99522;
Ld9951b:;
eax=M32(ebp-0x24u,0);
Ld9951e:;
M8(ebp-0xdu,0)=0x0u;
Ld99522:;
esi=esi|0xffffffffu;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld9954e;}
Ld99529:;
ecx=M32(ebp-0x34u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9954e;}
Ld99530:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld9954e;}
Ld99539:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xd9953d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x34u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld9954e;}
Ld99549:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xd9954e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Ld9954e:;
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld995e1;}
Ld99558:;
ecx=M32(ebp,8);
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
CP(0xd99564)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x5u;
ecx=M32(ebp-0x1cu,0);
{u32 a=M32(ecx,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld99588;}
Ld99571:;
eax=M32(ebp-0x38u,0);
eax=M32(eax,1752);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld99588;}
Ld9957e:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0xd99588)g_esp=esp;eax=f_10d34b0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
Ld99588:;
M8(ebp-0x4u,0)=0x2u;
ecx=M32(ebp-0x34u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld995b1;}
Ld99593:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld995b1;}
Ld9959c:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xd995a0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x34u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld995b1;}
Ld995ac:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xd995b1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Ld995b1:;
{u8 a=M8(0x3cf95c4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld995e1;}
Ld995ba:;
ecx=M32(ebp,8);
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
CP(0xd995c6)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x6u;
edx=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x40u,0);
CP(0xd995d5)g_esp=esp;eax=f_a45d70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x40u);
M8(ebp-0x4u,0)=0x2u;
CP(0xd995e1)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Ld995e1:;
x0=v_d(M32(ebp,20));
edx=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
ecx=(ebp-0x20u);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3d06198u;
CP(0xd99600)g_esp=esp;eax=f_da7770(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ebp-0x20u);
eax=0x42bd0f4u;
if((fa==fb)){ecx=eax;}
esp=esp+0x8u;
edx=esp;
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
eax=M32(ecx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9962c;}
Ld99628:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Ld9962c:;
eax=M32(ecx,0);
M32(edx,0)=eax;
eax=M32(ecx,4);
ecx=ebx;
M32(edx,4)=eax;
CP(0xd9963d)g_esp=esp;eax=f_d8dc10(ecx,edx);esp+=12;edx=RG(edx);
edi=M32(ebp-0x1cu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld99662;}
Ld99644:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld99662;}
Ld9964d:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xd99653)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto Ld99662;}
Ld9965b:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xd99662)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld99662:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x18u,0);
M32(eax,180)=ecx;
M32(ebp-0x4u,0)=0x7u;
goto Ld99a5b;
Ld9967a:;
esi=esi+0x154u;
Ld99680:;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld996a3;}
Ld99687:;
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0xd99692)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(ebp-0x40u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x4u;
if((fa==fb)){goto Ld996a6;}
Ld9969d:;
M8(ebp-0xdu,0)=0x1u;
goto Ld996aa;
Ld996a3:;
eax=M32(ebp-0x24u,0);
Ld996a6:;
M8(ebp-0xdu,0)=0x0u;
Ld996aa:;
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld996b6;}
Ld996ae:;
ecx=(ebp-0x40u);
CP(0xd996b6)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Ld996b6:;
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld99722;}
Ld996bc:;
ecx=M32(ebp,8);
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
CP(0xd996c8)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x8u;
{u32 a=M32(esi,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld996e7;}
Ld996d2:;
eax=M32(ebp-0x40u,0);
ecx=M32(eax,1752);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld996e7;}
Ld996df:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
CP(0xd996e7)g_esp=esp;eax=f_10d34b0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
Ld996e7:;
ecx=(ebp-0x40u);
M8(ebp-0x4u,0)=0x2u;
CP(0xd996f3)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u8 a=M8(0x3cf95c4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld99722;}
Ld996fc:;
ecx=M32(ebp,8);
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
CP(0xd99708)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x9u;
edx=esi;
ecx=M32(ebp-0x40u,0);
CP(0xd99716)g_esp=esp;eax=f_a45d70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x40u);
M8(ebp-0x4u,0)=0x2u;
CP(0xd99722)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Ld99722:;
x0=v_d(M32(ebp,20));
edx=esi;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
ecx=(ebp-0x20u);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3d06198u;
CP(0xd99740)g_esp=esp;eax=f_da7770(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ebp-0x20u);
eax=0x42bd0f4u;
if((fa==fb)){ecx=eax;}
esp=esp+0x8u;
edx=esp;
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
eax=M32(ecx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9976c;}
Ld99768:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Ld9976c:;
eax=M32(ecx,0);
M32(edx,0)=eax;
eax=M32(ecx,4);
ecx=ebx;
M32(edx,4)=eax;
CP(0xd9977d)g_esp=esp;eax=f_d8dc10(ecx,edx);esp+=12;edx=RG(edx);
edi=M32(ebp-0x1cu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld997a5;}
Ld99784:;
esi=esi|0xffffffffu;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld997a5;}
Ld99790:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xd99796)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto Ld997a5;}
Ld9979e:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xd997a5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld997a5:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x18u,0);
M32(eax,180)=ecx;
M32(ebp-0x4u,0)=0xau;
goto Ld99a5b;
Ld997bd:;
{u8 a=M8(edi,204),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld9989b;}
Ld997ca:;
ecx=M32(edi,56);
CP(0xd997d2)g_esp=esp;eax=f_8e4de0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9989b;}
Ld997dc:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,8);
ecx=(ebp-0x50u);
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0xd997ee)g_esp=esp;eax=f_d8e590(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
M8(ebp-0x4u,0)=0xbu;
{u32 a=M32(ebp-0x40u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld9988f;}
Ld997ff:;
ecx=M32(esi,1752);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld99814;}
Ld99809:;
esp-=4;M32(esp,0)=0x1u;
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
CP(0xd99814)g_esp=esp;eax=f_10d34b0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
Ld99814:;
{u8 a=M8(0x3cf95c4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld99827;}
Ld9981d:;
edx=(ebp-0x50u);
ecx=esi;
CP(0xd99827)g_esp=esp;eax=f_a45d70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
Ld99827:;
x0=v_d(M32(ebp,20));
edx=(ebp-0x50u);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
ecx=(ebp-0x20u);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3d06198u;
CP(0xd99846)g_esp=esp;eax=f_da7770(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp-0x20u);
ecx=0x42bd0f4u;
if((fa==fb)){eax=ecx;}
esp=esp+0x8u;
ecx=esp;
esp-=4;M32(esp,0)=eax;
CP(0xd99860)g_esp=esp;eax=f_6f5290(ecx,0);esp+=8;edx=RG(edx);
ecx=ebx;
CP(0xd99867)g_esp=esp;eax=f_d8dc10(ecx,edx);esp+=12;edx=RG(edx);
ecx=(ebp-0x20u);
CP(0xd9986f)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(ebp-0x50u);
SG(ebx);SG(edi);CP(0xd99877)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x18u,0);
M32(eax,180)=ecx;
M32(ebp-0x4u,0)=0xcu;
goto Ld99a5b;
Ld9988f:;
ecx=(ebp-0x50u);
M8(ebp-0x4u,0)=0x2u;
SG(ebx);SG(edi);CP(0xd9989b)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Ld9989b:;
{u8 a=M8(edi,204),b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld99931;}
Ld998a8:;
esp-=4;M32(esp,0)=0x37c7038u;
ecx=(ebp-0x50u);
CP(0xd998b5)g_esp=esp;eax=f_7753e0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(ebp,20));
edx=(ebp-0x50u);
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xdu;
ecx=(ebp-0x20u);
M32(esp,0)=x0[0];
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3d06198u;
CP(0xd998d8)g_esp=esp;eax=f_da7770(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x3cu,0);
esp=esp+0x10u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld998f0;}
Ld998e3:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xd998f0)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Ld998f0:;
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp-0x20u);
ecx=0x42bd0f4u;
if((fa==fb)){eax=ecx;}
esp=esp-0x8u;
ecx=esp;
esp-=4;M32(esp,0)=eax;
CP(0xd9990a)g_esp=esp;eax=f_6f5290(ecx,0);esp+=8;edx=RG(edx);
ecx=ebx;
CP(0xd99911)g_esp=esp;eax=f_d8dc10(ecx,edx);esp+=12;edx=RG(edx);
ecx=(ebp-0x20u);
CP(0xd99919)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x18u,0);
M32(eax,180)=ecx;
M32(ebp-0x4u,0)=0xeu;
goto Ld99a5b;
Ld99931:;
ecx=edi;
CP(0xd99938)g_esp=esp;eax=f_bb3890(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld99a2d;}
Ld99940:;
{u8 a=M8(eax,448),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld99a2d;}
Ld9994d:;
x0=v_d(M32(ebp,20));
edx=(eax+452);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
ecx=(ebp-0x40u);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3d061c8u;
CP(0xd9996f)g_esp=esp;eax=f_da79b0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x40u,0);
esp=esp+0x10u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld99a25;}
Ld9997d:;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
CP(0xd99986)g_esp=esp;eax=f_d8dcb0(ecx,0);esp+=8;edx=RG(edx);
edi=M32(ebp-0x34u,0);
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
M32(ebx,8)=0x0u;
M32(ebx,12)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld999af;}
Ld999a8:;
{u32 a=AADD32((edi+4),1);u32 r=a+1;(void)r;}
edi=M32(ebp-0x34u,0);
Ld999af:;
ecx=M32(ebx,12);
esi=esi|0xffffffffu;
eax=M32(ebp-0x38u,0);
M32(ebx,8)=eax;
M32(ebp-0x1cu,0)=ecx;
M32(ebx,12)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld999e6;}
Ld999c5:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld999e3;}
Ld999ce:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xd999d2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x1cu,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld999e3;}
Ld999de:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xd999e3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld999e3:;
edi=M32(ebp-0x34u,0);
Ld999e6:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld99a08;}
Ld999ea:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld99a08;}
Ld999f3:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xd999f9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto Ld99a08;}
Ld99a01:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xd99a08)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld99a08:;
ecx=(ebp-0x40u);
CP(0xd99a10)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x18u,0);
M32(eax,180)=ecx;
M32(ebp-0x4u,0)=0xfu;
goto Ld99a5b;
Ld99a25:;
ecx=(ebp-0x40u);
CP(0xd99a2d)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Ld99a2d:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x18u,0);
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
M32(ebx,8)=0x0u;
M32(ebx,12)=0x0u;
M32(eax,180)=ecx;
M32(ebp-0x4u,0)=0x10u;
Ld99a5b:;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x60u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xd99a6c)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
eax=ebx;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Ld99a82:;
esp-=4;M32(esp,0)=0x42bd0e0u;
CP(0xd99a8c)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bd0e0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld993c8;}
Ld99a9c:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d6cccu;
esp-=4;M32(esp,0)=0x377faf0u;
M32(ebp-0x4u,0)=0x0u;
CP(0xd99ab4)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bd0e8u,0)=eax;
M32(0x42bd0ecu,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42bd0e0u;
CP(0xd99ad3)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ld993c8;
Ld99adb:;
esp-=4;M32(esp,0)=0x42bd0f0u;
CP(0xd99ae5)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bd0f0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld9941f;}
Ld99af5:;
esp-=4;M32(esp,0)=0x244u;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0xd99b03)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld99ba5;}
Ld99b0e:;
M32(ebp-0x34u,0)=eax;
ecx=eax;
M8(ebp-0x4u,0)=0x4u;
CP(0xd99b1c)g_esp=esp;eax=f_9d80e0(ecx,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x42bd0f4u;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0xd99b2b)g_esp=esp;eax=f_da76e0(ecx,edx);esp+=8;edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=0x2859e10u;
CP(0xd99b35)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=0x42bd0f0u;
CP(0xd99b46)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ld9941f;
Ld99b4e:;
esp-=4;M32(esp,0)=0x42d5408u;
CP(0xd99b58)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42d5408u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld994ac;}
Ld99b68:;
esp-=4;M32(esp,0)=0x28764a0u;
M32(0x3d1e298u,0)=0x0u;
M32(0x3d1e2a8u,0)=0x0u;
M32(0x3d1e2acu,0)=0xfu;
CP(0xd99b90)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x42d5408u;
CP(0xd99b9d)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ld994ac;
Ld99ba5:;
ecx=(ebp-0x44u);
CP(0xd99bad)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
CP(0xd99bbb)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xd99bbb);
}
u32 f_d99bc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ld99bc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=ecx;
ecx=M32(ebp,32);
M32(edx,0)=eax;
eax=M32(ebp,16);
M32(edx,4)=eax;
eax=M32(ebp,12);
M32(edx,8)=eax;
eax=M32(ebp,20);
M32(edx,12)=eax;
eax=M32(ebp,24);
M32(edx,16)=eax;
eax=M32(ebp,28);
M32(edx,20)=eax;
eax=M32(ebp,40);
M32(edx,48)=eax;
eax=M32(ebp,36);
M32(edx,56)=eax;
M32(edx,72)=eax;
eax=edx;
M32(edx,24)=0x7f7fffffu;
M32(edx,28)=0x7f7fffffu;
M32(edx,32)=0x7f7fffffu;
M32(edx,36)=0xff7fffffu;
M32(edx,40)=0xff7fffffu;
M32(edx,44)=0xff7fffffu;
M32(edx,52)=ecx;
M32(edx,60)=0x0u;
M32(edx,64)=0x0u;
M32(edx,68)=ecx;
M32(edx,76)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=40;SG(edx);return eax;
}
u32 f_d99c50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ld99c50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x4u,0)=edi;
{u32 a=M32(edi,76),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld99cbf;}
Ld99c65:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld99cba;}
Ld99c69:;
edi=M32(ebx,56);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld99c80;}
Ld99c70:;
ecx=M32(edi,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld99c82;}
Ld99c77:;
CP(0xd99c7c)g_esp=esp;eax=f_802a40(ecx,0);esp+=4;ecx=RG(ecx);
edi=eax;
goto Ld99c82;
Ld99c80:;
edi=ebx;
Ld99c82:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld99cb7;}
Ld99c86:;
esi=M32(edi,12);
SG(ebx);SG(ebp);SG(esi);CP(0xd99c8e)g_esp=esp;eax=f_18a2e20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);ebp=RG(ebp);esi=RG(esi);x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld99cb7;}
Ld99ca9:;
ecx=edi;
SG(ebx);CP(0xd99cb0)g_esp=esp;eax=f_c47d60(ecx,0);esp+=4;edx=RG(edx);
edi=M32(ebp-0x4u,0);
eax=M32(eax,0);
goto Ld99cbc;
Ld99cb7:;
edi=M32(ebp-0x4u,0);
Ld99cba:;
eax=0;
Ld99cbc:;
M32(edi,76)=eax;
Ld99cbf:;
ecx=M32(ebp,24);
eax=M32(ebp,20);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld99d3a;}
Ld99cca:;
{u32 a=M32(eax,72),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld99d3a;}
Ld99cd0:;
ecx=ebx;
CP(0xd99cd7)g_esp=esp;eax=f_1364bb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(u8)ebx;
esi=eax;
eax=M8(ebp,11);
ecx=ecx^0x811c9dc5u;
edx=ecx*0x1000193u;
ecx=(u8)(ebx>>8);
edx=edx^ecx;
ecx=M8(ebp,10);
edx=edx*0x1000193u;
edx=edx^ecx;
ecx=edx*0x1000193u;
ecx=ecx^eax;
eax=ecx*0x1000193u;
ecx=0;
{u8 a=M8(0x3cf925cu,0),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=ecx;}
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,24);
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xd99d31)g_esp=esp;eax=f_d91020(ecx,0);esp+=36;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(edx);return eax;
Ld99d3a:;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0xd99d4f)g_esp=esp;eax=f_d98b70(ecx,0);esp+=32;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(edx);return eax;
}
u32 f_d99d60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ld99d60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x7cu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esp+16);
CP(0xd99d75)g_esp=esp;eax=f_d8dba0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
eax=(esp+24);
M32(esp,12)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=(esp+24);
M32(esp,28)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp+8);
M32(esp,36)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xd99dab)g_esp=esp;eax=f_d94cd0(ecx,0);esp+=32;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
}
u32 f_d99dc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
Ld99dc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esi=ecx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=M32(esi,60);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edi=M32(esi,52);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ebx=M32(esi,56);
M32(ebp-0x4u,0)=eax;
eax=M32(esi,64);
M32(ebp-0x8u,0)=eax;
eax=M32(esi,68);
M32(ebp-0xcu,0)=eax;
eax=M32(esi,72);
M32(ebp-0x10u,0)=eax;
CP(0xd99dff)g_esp=esp;eax=f_d99c50(ecx,edx);esp+=28;edx=RG(edx);
{u32 a=M32(esi,52),b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld99e1c;}
Ld99e08:;
{u32 a=M32(esi,68),b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld99e1c;}
Ld99e11:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(edx);return eax;
Ld99e1c:;
eax=M32(ebp-0x4u,0);
M32(esi,60)=eax;
eax=M32(ebp-0x8u,0);
M32(esi,64)=eax;
eax=M32(ebp-0xcu,0);
M32(esi,68)=eax;
eax=M32(ebp-0x10u,0);
M32(esi,52)=edi;
edi=M32(esp,0);esp+=4;
M32(esi,56)=ebx;
M32(esi,72)=eax;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(edx);return eax;
}
u32 f_d99e50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ld99e50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=(ebx+4);
M32(ebx,0)=0x0u;
CP(0xd99e66)g_esp=esp;eax=f_852300(ecx,0);esp+=4;
edi=M32(ebp,16);
eax=(eax&0xffffff00u)|(u8)(M8(ebp,12));
M32(ebx,52)=0x0u;
M32(ebx,56)=0x0u;
M32(ebx,60)=0x0u;
M32(ebx,64)=0x0u;
M32(ebx,72)=0xffffffffu;
M32(ebx,76)=0x6u;
M32(ebx,80)=0x0u;
M32(ebx,84)=0x0u;
M32(ebx,88)=0x0u;
M32(ebx,92)=0xffffffffu;
M32(ebx,100)=0x0u;
M8(ebx,68)=0x0u;
M16(ebx,108)=0x0u;
M8(ebx,110)=(u8)eax;
esi=M32(edi,12);
CP(0xd99ece)g_esp=esp;eax=f_9077c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
esi=0;
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp,24);
if((fa<=fb)){esi=edi;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld99f14;}
Ld99ef3:;
ecx=esi;
CP(0xd99efa)g_esp=esp;eax=f_129d600(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ebp,24);
if(!((i32)fr==0)){goto Ld99f14;}
Ld99f01:;
{u32 a=M32(esi,380),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld99f14;}
Ld99f0a:;
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Ld99f14;}
Ld99f0e:;
M32(ebx,0)=0x80u;
Ld99f14:;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld99f1e;}
Ld99f18:;
{u32 t=(ebx),b=0x100u;M32(t,0)=(u32)(M32(t,0)|b);}
Ld99f1e:;
ecx=M32(ebp,8);
eax=M32(ebp,28);
M32(ebx,72)=eax;
eax=M32(ebp,32);
M32(ebx,76)=eax;
eax=M8(ecx,2193);
M8(ebx,108)=(u8)eax;
eax=M8(ecx,2192);
edi=M32(esp,0);esp+=4;
M8(ebx,109)=(u8)eax;
eax=ebx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(ecx);SG(edx);return eax;
}
u32 f_d99f50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ld99f50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=(ebx+4);
CP(0xd99f66)g_esp=esp;eax=f_852300(ecx,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,12));
M8(ebx,110)=(u8)eax;
eax=M32(ebp,28);
ecx=eax;
{u32 b=0x2u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
M32(ebx,52)=0x0u;
M32(ebx,56)=0x0u;
M32(ebx,60)=0x0u;
M32(ebx,64)=0x0u;
M32(ebx,72)=0xffffffffu;
M32(ebx,76)=0x6u;
M32(ebx,80)=0x0u;
M32(ebx,84)=0x0u;
M32(ebx,88)=0x0u;
M32(ebx,92)=0xffffffffu;
M32(ebx,100)=0x0u;
M16(ebx,108)=0x0u;
M32(esp,28)=ecx;
if(((i32)fr==0)){goto Ld99fd4;}
Ld99fcd:;
ecx=0x2u;
goto Ld99fea;
Ld99fd4:;
{u8 a=(u8)eax,b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld99fdf;}
Ld99fd8:;
ecx=0x1u;
goto Ld99fea;
Ld99fdf:;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
ecx=0x0u;
ecx=(ecx&0xffffff00u)|(u8)((!((i8)fr==0)?1:0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
Ld99fea:;
edi=M32(ebp,16);
esi=0x630u;
edx=0x1u;
eax=M32(edi,196);
{u16 a=M16(eax,536),b=(u16)esi;u16 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp,8);
if((fa==fb)){ecx=edx;}
M32(esp,36)=ecx;
ecx=M32(esi,132);
eax=M32(ecx,0);
{u32 t=M32(eax,68);CP(0xd9a019)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=0x8u;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,80));
eax=0;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
M8(esp,19)=(u8)ecx;
ecx=0x20u;
if(!((i8)fr==0)){eax=edx;}
edx=0x100u;
M32(esp,32)=eax;
eax=M32(edi,196);
{u16 a=M16(eax,536),b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
edx=0x0u;
if((fa==fb)){ecx=edx;}
M32(esp,24)=ecx;
ecx=edi;
CP(0xd9a05a)g_esp=esp;eax=f_129d600(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(esp,24);
if(!((i32)fr==0)){eax=ecx;}
M32(esp,24)=eax;
eax=M32(esi,1892);
esi=M32(edi,12);
{u32 a=ecx,b=M32(eax,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0xffffffc0u;
eax=eax+0x40u;
M32(esp,20)=eax;
CP(0xd9a086)g_esp=esp;eax=f_9077c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
esi=0;
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){esi=edi;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9a0cd;}
Ld9a0a8:;
ecx=esi;
CP(0xd9a0af)g_esp=esp;eax=f_129d600(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld9a0d1;}
Ld9a0b7:;
{u32 a=M32(esi,380),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld9a0d1;}
Ld9a0bf:;
{u32 a=M32(esp,28),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld9a0d1;}
Ld9a0c5:;
edx=edx|0x80u;
goto Ld9a0d1;
Ld9a0cd:;
edx=M32(esp,20);
Ld9a0d1:;
edx=edx|M32(esp,24);
eax=M32(esp,36);
ecx=edx;
ecx=ecx|M32(esp,32);
ecx=ecx|eax;
{u8 a=M8(ebp,28),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld9a0fb;}
Ld9a0e7:;
ecx=0;
{u8 a=M8(esp,19),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
ecx=(ecx*8+256);
ecx=ecx|edx;
ecx=ecx|eax;
Ld9a0fb:;
edx=M32(ebp,32);
x1=(V){0,0,0,0};
eax=(eax&0xffffff00u)|(u8)(M8(ebp,36));
M32(ebx,0)=ecx;
M8(ebx,68)=(u8)eax;
x0=v_d(M32(edx,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Ld9a148;}
Ld9a116:;
x0=v_d(M32(edx,4));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Ld9a148;}
Ld9a124:;
x0=v_d(M32(edx,8));
x1=v_d(M32(0x398fe6cu,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Ld9a148;}
Ld9a13a:;
x0=v_d(M32(edx,12));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Ld9a154;}
Ld9a148:;
ecx=ecx|0x4u;
M32(ebx,0)=ecx;
x0=MV(edx,0);
MV(ebx,52)=x0;
Ld9a154:;
eax=M32(ebp,24);
x0=MV(eax,0);
MV(ebx,4)=x0;
x0=MV(eax,16);
MV(ebx,20)=x0;
x0=MV(eax,32);
eax=M32(ebp,40);
MV(ebx,36)=x0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9a18a;}
Ld9a175:;
x0=MV(eax,0);
MV(ebx,72)=x0;
x0=MV(eax,16);
MV(ebx,88)=x0;
eax=M32(eax,32);
M32(ebx,104)=eax;
Ld9a18a:;
ecx=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2193));
M8(ebx,108)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2192));
M8(ebx,109)=(u8)eax;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=40;SG(edx);return eax;
}
u32 f_d9a1b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ld9a1b0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273a12cu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x118u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
M32(ebp-0x38u,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(M8(0x3ef68f4u,0));
M32(ebp-0x30u,0)=ecx;
esi=M32(edi,12);
M8(ebp-0x21u,0)=(u8)eax;
CP(0xd9a201)g_esp=esp;eax=f_a9dd60(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
ecx=0;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){ecx=edi;}
M32(ebp-0x2cu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9b25a;}
Ld9a22a:;
eax=M32(ebx,20);
edx=M32(eax,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9a238;}
Ld9a234:;
{u32 a=AADD32((edx+4),1);u32 r=a+1;(void)r;}
Ld9a238:;
edi=M32(eax,8);
eax=M32(eax,12);
M32(ebp-0x88u,0)=edi;
M32(ebp-0xdcu,0)=edi;
M32(ebp-0xb4u,0)=eax;
M32(ebp-0xd8u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
esi=edi;
M32(ebp-0x44u,0)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld9a35c;}
Ld9a26a:;
eax=(ebp-0xd4u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xd9a276)g_esp=esp;eax=f_1238630(ecx,edx);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x1u;
ecx=0x1u;
esi=M32(ebp-0x2cu,0);
M32(ebp-0x38u,0)=ecx;
{u32 a=M32(eax,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld9a2a6;}
Ld9a289:;
eax=(ebp-0x9cu);
ecx=esi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xd9a297)g_esp=esp;eax=f_1238630(ecx,edx);esp+=8;edx=RG(edx);
ecx=(edi+3);
M8(ebp-0x11u,0)=0x1u;
eax=M32(eax,0);
{u8 a=M8(eax,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld9a2aa;}
Ld9a2a6:;
M8(ebp-0x11u,0)=0x0u;
Ld9a2aa:;
{u8 a=(u8)ecx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld9a2c3;}
Ld9a2af:;
ecx=ecx&0xfffffffdu;
M32(ebp-0x38u,0)=ecx;
ecx=(ebp-0x9cu);
CP(0xd9a2c0)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x38u,0);
Ld9a2c3:;
M32(ebp-0x4u,0)=0x0u;
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld9a2da;}
Ld9a2cf:;
ecx=(ebp-0xd4u);
CP(0xd9a2da)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Ld9a2da:;
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld9b22f;}
Ld9a2e4:;
eax=(ebp-0x9cu);
ecx=esi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xd9a2f2)g_esp=esp;eax=f_1238630(ecx,edx);esp+=8;edx=RG(edx);
esi=M32(ebp-0xb4u,0);
edi=M32(eax,0);
ecx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
eax=ecx;
M32(ebp-0x88u,0)=edi;
M32(ebp-0xdcu,0)=edi;
M32(ebp-0xb4u,0)=eax;
M32(ebp-0xd8u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9a349;}
Ld9a328:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld9a349;}
Ld9a332:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xd9a338)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld9a349;}
Ld9a342:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xd9a349)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld9a349:;
ecx=(ebp-0x9cu);
CP(0xd9a354)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x2cu,0);
esi=edi;
M32(ebp-0x44u,0)=esi;
Ld9a35c:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9b22f;}
Ld9a364:;
{u8 a=M8(ebp-0x21u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,16);
if((fa==fb)){goto Ld9a3ae;}
Ld9a36d:;
{u32 a=M32(eax,0),b=0x100u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld9a3ae;}
Ld9a375:;
CP(0xd9a37a)g_esp=esp;eax=f_1316310(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x30u,0);
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld9a393;}
Ld9a385:;
eax=M32(ebx,8);
esp-=4;M32(esp,0)=eax;
CP(0xd9a38e)g_esp=esp;eax=f_d9d5c0(ecx,0);esp+=12;edx=RG(edx);
goto Ld9b22f;
Ld9a393:;
esi=M32(ebp-0x2cu,0);
eax=M32(esi,312);
eax=eax+0x10u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,8);
esp-=4;M32(esp,0)=eax;
CP(0xd9a3a9)g_esp=esp;eax=f_d9dfd0(ecx,0);esp+=16;edx=RG(edx);
goto Ld9b22f;
Ld9a3ae:;
eax=M32(ebx,8);
eax=(eax&0xffffff00u)|(u8)(M8(eax,268));
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(ebp-0x30u,0);
ecx=M32(eax,52);
M32(ebp-0x5cu,0)=ecx;
ecx=M32(eax,60);
M32(ebp-0x74u,0)=ecx;
ecx=M32(eax,56);
eax=M32(eax,64);
M32(ebp-0x64u,0)=ecx;
ecx=esi;
M32(ebp-0x70u,0)=eax;
CP(0xd9a3dc)g_esp=esp;eax=f_14156d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebx,12);
ecx=eax;
M32(ebp-0x6cu,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld9a430;}
Ld9a3e8:;
ecx=ecx+M32(ebp-0x5cu,0);
eax=M32(ebp-0x30u,0);
M32(eax,52)=ecx;
ecx=M32(esi,104);
ecx=ecx-M32(esi,100);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+M32(ebp-0x74u,0);
M32(eax,60)=ecx;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld9a4bf;}
Ld9a40b:;
ecx=M32(ebp-0x30u,0);
eax=M32(ebp-0x64u,0);
eax=eax+M32(ebp-0x6cu,0);
M32(ecx,56)=eax;
eax=M32(esi,104);
eax=eax-M32(esi,100);
esi=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+M32(ebp-0x70u,0);
M32(esi,64)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
goto Ld9a4c2;
Ld9a430:;
eax=M32(edx,128);
esi=M32(ebp-0x30u,0);
eax=(eax+eax*2);
ecx=M32(edi+eax*4,152);
ecx=ecx-M32(edi+eax*4,148);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+M32(ebp-0x5cu,0);
M32(esi,52)=ecx;
eax=M32(edx,128);
eax=(eax+eax*2);
ecx=M32(edi+eax*4,224);
ecx=ecx-M32(edi+eax*4,220);
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+M32(ebp-0x74u,0);
M32(esi,60)=ecx;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld9a4c2;}
Ld9a47a:;
eax=M32(edx,128);
eax=(eax+eax*2);
ecx=M32(edi+eax*4,152);
ecx=ecx-M32(edi+eax*4,148);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+M32(ebp-0x64u,0);
M32(esi,56)=ecx;
eax=M32(edx,128);
eax=(eax+eax*2);
ecx=M32(edi+eax*4,224);
ecx=ecx-M32(edi+eax*4,220);
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+M32(ebp-0x70u,0);
M32(esi,64)=ecx;
goto Ld9a4c2;
Ld9a4bf:;
esi=M32(ebp-0x30u,0);
Ld9a4c2:;
ecx=M32(esi,0);
M32(ebp-0x68u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9b22f;}
Ld9a4cf:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld9a4e4;}
Ld9a4d3:;
eax=M32(esi,20);
M32(ebp-0x60u,0)=eax;
eax=M32(esi,4);
M32(ebp-0xb0u,0)=eax;
goto Ld9a4f5;
Ld9a4e4:;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0xb0u,0)=0x0u;
Ld9a4f5:;
ecx=M32(ebx,8);
esp=esp-0x8u;
eax=M32(esi,16);
M32(ebp-0x48u,0)=eax;
eax=M32(ecx,196);
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
x0=v_q(M64(eax,488));
eax=M32(eax,496);
esp-=4;M32(esp,0)=edx;
edx=ecx;
M64(ebp-0xa0u,0)=v_lo64(x0);
ecx=(ebp-0x18u);
M32(ebp-0x98u,0)=eax;
CP(0xd9a533)g_esp=esp;eax=f_d8ecf0(ecx,edx);esp+=4;
esp=esp+0x14u;
ecx=(ebp-0x3cu);
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,76);esp-=4;M32(esp,0)=t;}
esi=M32(ebx,8);
edx=esi;
CP(0xd9a549)g_esp=esp;eax=f_d8ed50(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(esi,12);
esp=esp+0x8u;
CP(0xd9a554)g_esp=esp;eax=f_bb2250(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
ecx=0;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x2cu,0);
if((fa<=fb)){ecx=M32(ebx,8);}
M32(ebp-0xc4u,0)=ecx;
edx=(edx&0xffffff00u)|(u8)(M8(eax,440));
M8(ebp-0x31u,0)=(u8)edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9a5a6;}
Ld9a589:;
ecx=M32(ebx,16);
M32(ebp-0x28u,0)=0x96a19affu;
esi=M32(ebp-0x28u,0);
M32(ebp-0x18u,0)=esi;
{u8 a=M8(ecx,0),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld9a5a9;}
Ld9a59e:;
M8(ebp-0x18u,0)=0xa1u;
M8(ebp-0x16u,0)=0xffu;
Ld9a5a6:;
esi=M32(ebp-0x18u,0);
Ld9a5a9:;
ecx=(ebp-0xacu);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0xd9a5b7)g_esp=esp;eax=f_123a830(ecx,0);esp+=8;
ecx=M32(ebp-0x30u,0);
edx=M32(ecx,76);
ecx=M32(ebx,8);
SG(ebx);CP(0xd9a5c5)g_esp=esp;eax=f_ca6650(ecx,edx);esp+=4;
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x30u,0);
ecx=M32(eax,76);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9a5dd;}
Ld9a5d2:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,1332));
M8(ebp-0x58u,0)=(u8)ecx;
goto Ld9a5e1;
Ld9a5dd:;
M8(ebp-0x58u,0)=0x0u;
Ld9a5e1:;
eax=M32(ebx,8);
x2=(V){0,0,0,0};
x4=v_d(M32(0x398fe6cu,0));
x1=v_d(M32(0x398fc00u,0));
M32(ebp-0x7cu,0)=x4[0];
eax=M32(eax,196);
edx=M16(eax,536);
eax=M32(ebp-0x28u,0);
M32(ebp-0x38u,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9a625;}
Ld9a613:;
M32(ebp-0x80u,0)=x2[0];
M32(ebp-0x84u,0)=x2[0];
goto Ld9a6cf;
Ld9a625:;
eax=M32(ebx,24);
ecx=eax;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=9;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx&0x3fu;
eax=eax&0x3fu;
{u32 a=edx,b=0x100u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld9a6ab;}
Ld9a63e:;
{u32 a=edx,b=0x110u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld9a6ab;}
Ld9a646:;
{u32 a=edx,b=0x350u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld9a6b1;}
Ld9a64e:;
{u32 a=edx,b=0x210u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld9a6b1;}
Ld9a656:;
x0=v_d(M32(ebp-0xa0u,0));
x0=S_addss(x0,v_d(M32(ebp-0x9cu,0)));
x3=v_d(M32(eax*4+0x29a47a0u,0));
x3=S_addss(x3,x3);
x0=S_addss(x0,v_d(M32(ebp-0x98u,0)));
x3=S_subss(x3,x4);
x0=S_mulss(x0,x1);
x1=v_d(M32(ecx*4+0x29a47a0u,0));
x1=S_addss(x1,x1);
x3=S_mulss(x3,x0);
x1=S_subss(x1,x4);
M32(ebp-0x84u,0)=x3[0];
x1=S_mulss(x1,x0);
M32(ebp-0x80u,0)=x1[0];
goto Ld9a6cc;
Ld9a6ab:;
ecx=ecx&0xfffffffeu;
eax=eax&0xfffffffeu;
Ld9a6b1:;
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
M32(ebp-0x80u,0)=x0[0];
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(ebp-0x84u,0)=x0[0];
Ld9a6cc:;
eax=M32(ebp-0x28u,0);
Ld9a6cf:;
edx=M32(ebx,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9a6db;}
Ld9a6d6:;
x0=x4;
goto Ld9a6f6;
Ld9a6db:;
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x38u,0);
edx=eax;
CP(0xd9a6e8)g_esp=esp;eax=f_d8f770(ecx,edx);esp+=4;x0=g_x0;
x4=v_d(M32(ebp-0x7cu,0));
esp=esp+0x4u;
edx=M32(ebx,12);
x2=(V){0,0,0,0};
Ld9a6f6:;
M32(ebp-0x38u,0)=x0[0];
x0=x4;
x0=S_divss(x0,v_d(M32(ebp-0xa0u,0)));
eax=M32(ebp-0x2cu,0);
M32(ebp-0xc8u,0)=x0[0];
x0=x4;
x0=S_divss(x0,v_d(M32(ebp-0x9cu,0)));
x4=S_divss(x4,v_d(M32(ebp-0x98u,0)));
M32(ebp-0xccu,0)=x0[0];
x0=v_q(M64(eax,320));
eax=M32(eax,328);
M32(ebp-0x4cu,0)=eax;
eax=M32(ebx,8);
M64(ebp-0x54u,0)=v_lo64(x0);
M32(ebp-0x7cu,0)=x4[0];
eax=M32(eax,196);
x0=v_q(M64(eax,488));
eax=M32(eax,496);
M64(ebp-0xc0u,0)=v_lo64(x0);
x0=v_d(M32(ebp-0x54u,0));
{double a=v_f(x0),b=MF(ebp-0xc0u,0);da=a;db=b;}
M32(ebp-0xb8u,0)=eax;
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Ld9a7a6;}
Ld9a77e:;
x0=v_d(M32(ebp-0x50u,0));
{double a=v_f(x0),b=MF(ebp-0xbcu,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Ld9a7a6;}
Ld9a790:;
x0=v_d(M32(ebp-0x4cu,0));
{double a=v_f(x0),b=MF(ebp-0xb8u,0);da=a;db=b;}
M8(ebp-0x11u,0)=0x0u;
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Ld9a7aa;}
Ld9a7a6:;
M8(ebp-0x11u,0)=0x1u;
Ld9a7aa:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9a7cd;}
Ld9a7ae:;
eax=M32(edx,128);
eax=(eax+eax*2);
ecx=M32(edi+eax*4,152);
ecx=ecx-M32(edi+eax*4,148);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x6cu,0)=ecx;
goto Ld9a7d0;
Ld9a7cd:;
ecx=M32(ebp-0x6cu,0);
Ld9a7d0:;
M32(ebp-0x28u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9ae91;}
Ld9a7df:;
ecx=M32(ebp-0x64u,0);
eax=M32(ebp-0x3cu,0);
x0=v_d(M32(ebp-0xa4u,0));
x1=v_d(M32(ebp-0xa8u,0));
x3=v_d(M32(ebp-0xacu,0));
ecx=(ecx+ecx*2);
M32(ebp-0x2cu,0)=eax;
ecx=(ecx+2);
eax=M32(ebp-0xb0u,0);
x7=v_d(M32(0x399a9d0u,0));
M32(ebp-0x94u,0)=0x0u;
M32(ebp-0xe0u,0)=x0[0];
ecx=(eax+ecx*8);
M32(ebp-0xd0u,0)=x1[0];
eax=M32(ebp-0x68u,0);
M32(ebp-0x58u,0)=ecx;
ecx=M32(ebp-0x5cu,0);
M32(ebp-0x98u,0)=x3[0];
ecx=(ecx+ecx*8);
eax=(eax+ecx*4);
eax=eax+0x4u;
M32(ebp-0x68u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x15u,0));
M8(ebp-0x21u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x3au,0));
M8(ebp-0x3du,0)=(u8)eax;
eax=M32(ebp-0x2cu,0);

Ld9a860:;
ecx=edi;
{u32 a=M32(ecx,4),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ld9aa50;}
Ld9a86c:;
{u8 a=M8(0x3d0bb20u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld9aa50;}
Ld9a879:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9a895;}
Ld9a87d:;
ecx=M32(edx,128);
edx=M32(ebp-0x28u,0);
ecx=(ecx+ecx*2);
ecx=M32(edi+ecx*4,148);
ecx=M32(ecx+edx*4,0);
goto Ld9a898;
Ld9a895:;
ecx=M32(ebp-0x28u,0);
Ld9a898:;
{u32 a=M32(ebp-0xc4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(ecx+ecx*2);
M32(ebp-0x3cu,0)=ecx;
x5=x3;
ecx=M32(edi,28);
x4=x0;
x3=x1;
M32(ebp-0x18u,0)=esi;
x5=S_mulss(x5,v_d(M32(ecx+edx*4,0)));
x3=S_mulss(x3,v_d(M32(ecx+edx*4,4)));
x4=S_mulss(x4,v_d(M32(ecx+edx*4,8)));
ecx=M32(edi,40);
MV(ebp-0xf0u,0)=x5;
MV(ebp-0x110u,0)=x3;
x0=v_q(M64(ecx+edx*4,0));
ecx=M32(ecx+edx*4,8);
M32(ebp-0xb8u,0)=ecx;
ecx=M32(edi,88);
M64(ebp-0xc0u,0)=v_lo64(x0);
MV(ebp-0x100u,0)=x4;
x0=v_q(M64(ecx+edx*4,0));
ecx=M32(ecx+edx*4,8);
M64(ebp-0x54u,0)=v_lo64(x0);
M32(ebp-0x4cu,0)=ecx;
if((fa!=fb)){goto Ld9a93c;}
Ld9a90a:;
{u8 a=M8(ebp-0x31u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld9a93c;}
Ld9a910:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld9a93c;}
Ld9a916:;
ecx=M32(edi,52);
edx=M32(ebp-0x28u,0);
ecx=M32(ecx+edx*4,0);
M32(ebp-0x18u,0)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x21u,0));
M8(ebp-0x15u,0)=(u8)ecx;
ecx=M32(ebx,16);
{u8 a=M8(ecx,0),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld9a93c;}
Ld9a930:;
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x18u,0));
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x16u,0));
M8(ebp-0x18u,0)=(u8)ecx;
M8(ebp-0x16u,0)=(u8)edx;
Ld9a93c:;
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x3cu,0);
edx=(ecx*8);
ecx=M32(edi,76);
x1=v_d(M32(ecx+edx,0));
x0=v_d(M32(ecx+edx,4));
M32(ebp-0x1cu,0)=x1[0];
M32(ebp-0x20u,0)=x0[0];
if((fa==fb)){goto Ld9a9db;}
Ld9a964:;
edx=edi;
x1=(V){0,0,0,0};
edi=M32(ebp-0x3cu,0);
x0=(V){0,0,0,0};
M32(ebp-0x1cu,0)=x1[0];
M32(ebp-0x20u,0)=x0[0];
ecx=M32(edx,64);
ecx=M8(ecx+edi,0);
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld9a9db;}
Ld9a985:;
switch(ecx){case 0:goto Ld9a98c;case 1:goto Ld9a9a3;case 2:goto Ld9a9ad;case 3:goto Ld9a9c0;case 4:goto Ld9a9a8;case 5:goto Ld9a9b8;case 6:goto Ld9a9c5;case 7:goto Ld9ab47;case 8:goto Ld9ab4f;case 9:goto Ld9ab59;case 10:goto Ld9ab6c;case 11:goto Ld9ab54;case 12:goto Ld9ab64;case 13:goto Ld9ab71;case 14:goto Ld9aba4;case 15:goto Ld9af10;case 16:goto Ld9af39;case 17:goto Ld9aba4;case 18:goto Ld9af10;case 19:goto Ld9af39;default:BADJMP(0xd9a985,ecx);}
Ld9a98c:;
ecx=M32(edx,76);
edx=(edi*8);
x1=v_d(M32(ecx+edx,0));
x0=v_d(M32(ecx+edx,4));
goto Ld9a9d1;
Ld9a9a3:;
x1=x4;
goto Ld9a9c8;
Ld9a9a8:;
x1=x4;
goto Ld9a9cb;
Ld9a9ad:;
x1=x5;
x0=x4;
x1=S_xorps(x1,x7);
goto Ld9a9ce;
Ld9a9b8:;
x1=x5;
x0=x4;
goto Ld9a9ce;
Ld9a9c0:;
x1=x5;
goto Ld9a9cb;
Ld9a9c5:;
x1=x5;
Ld9a9c8:;
x1=S_xorps(x1,x7);
Ld9a9cb:;
x0=x3;
Ld9a9ce:;
x0=S_xorps(x0,x7);
Ld9a9d1:;
M32(ebp-0x1cu,0)=x1[0];
M32(ebp-0x20u,0)=x0[0];
Ld9a9db:;
edx=M32(ebx,12);
Ld9a9de:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9af4b;}
Ld9a9e6:;
edi=M32(edx,12);
CP(0xd9a9ee)g_esp=esp;eax=f_cab0c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(edi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
ecx=0;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebx,12);
if((fa<=fb)){ecx=edx;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9ab92;}
Ld9aa17:;
x0=v_d(M32(ebp-0x1cu,0));
x0=S_addss(x0,v_d(M32(ecx,200)));
x0=S_divss(x0,v_d(M32(ecx,192)));
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(ebp-0x20u,0));
x0=S_addss(x0,v_d(M32(ecx,204)));
x0=S_divss(x0,v_d(M32(ecx,196)));
M32(ebp-0x20u,0)=x0[0];
goto Ld9abd5;
Ld9aa50:;
ecx=M32(ecx,16);
M32(ebp-0x3cu,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9aa76;}
Ld9aa5a:;
ecx=M32(edx,128);
ecx=(ecx+ecx*2);
ecx=M32(edi+ecx*4,148);
edi=M32(ebp-0x28u,0);
edi=M32(ecx+edi*4,0)*0x54u;
edi=edi+M32(ebp-0x3cu,0);
goto Ld9aa7e;
Ld9aa76:;
edi=M32(ebp-0x94u,0);
edi=edi+ecx;
Ld9aa7e:;
{u32 a=M32(ebp-0xc4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x5=x3;
x5=S_mulss(x5,v_d(M32(edi,0)));
x4=x0;
ecx=M32(edi,20);
x0=v_q(M64(edi,12));
x3=x1;
x3=S_mulss(x3,v_d(M32(edi,4)));
M32(ebp-0xb8u,0)=ecx;
x4=S_mulss(x4,v_d(M32(edi,8)));
ecx=M32(edi,64);
M64(ebp-0xc0u,0)=v_lo64(x0);
x0=v_q(M64(edi,56));
MV(ebp-0xf0u,0)=x5;
M32(ebp-0x4cu,0)=ecx;
MV(ebp-0x110u,0)=x3;
M32(ebp-0x18u,0)=esi;
MV(ebp-0x100u,0)=x4;
M64(ebp-0x54u,0)=v_lo64(x0);
if((fa!=fb)){goto Ld9ab16;}
Ld9aadc:;
{u8 a=M8(ebp-0x31u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld9ab16;}
Ld9aae2:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld9ab16;}
Ld9aae6:;
eax=M32(ebp-0x94u,0);
ecx=M32(ebp-0x3cu,0);
ecx=M32(ecx+eax,24);
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x21u,0));
M32(ebp-0x18u,0)=ecx;
ecx=M32(ebx,16);
M8(ebp-0x15u,0)=(u8)eax;
eax=M32(ebp-0x2cu,0);
{u8 a=M8(ecx,0),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld9ab16;}
Ld9ab07:;
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x18u,0));
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x16u,0));
M8(ebp-0x16u,0)=(u8)edx;
edx=M32(ebx,12);
M8(ebp-0x18u,0)=(u8)ecx;
Ld9ab16:;
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x1=v_d(M32(edi,32));
x0=v_d(M32(edi,36));
M32(ebp-0x1cu,0)=x1[0];
M32(ebp-0x20u,0)=x0[0];
if((fa==fb)){goto Ld9a9de;}
Ld9ab34:;
ecx=M8(edi,28);
x6=(V){0,0,0,0};
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld9ab7d;}
Ld9ab40:;
switch(ecx){case 0:goto Ld9ab47;case 1:goto Ld9ab4f;case 2:goto Ld9ab59;case 3:goto Ld9ab6c;case 4:goto Ld9ab54;case 5:goto Ld9ab64;case 6:goto Ld9ab71;case 7:goto Ld9aba4;case 8:goto Ld9af10;case 9:goto Ld9af39;case 10:goto Ld9aba4;case 11:goto Ld9af10;case 12:goto Ld9af39;default:BADJMP(0xd9ab40,ecx);}
Ld9ab47:;
x6=x1;
x2=x0;
goto Ld9ab7d;
Ld9ab4f:;
x6=x4;
goto Ld9ab74;
Ld9ab54:;
x6=x4;
goto Ld9ab77;
Ld9ab59:;
x6=x5;
x2=x4;
x6=S_xorps(x6,x7);
goto Ld9ab7a;
Ld9ab64:;
x6=x5;
x2=x4;
goto Ld9ab7a;
Ld9ab6c:;
x6=x5;
goto Ld9ab77;
Ld9ab71:;
x6=x5;
Ld9ab74:;
x6=S_xorps(x6,x7);
Ld9ab77:;
x2=x3;
Ld9ab7a:;
x2=S_xorps(x2,x7);
Ld9ab7d:;
x1=x6;
x0=x2;
M32(ebp-0x1cu,0)=x1[0];
M32(ebp-0x20u,0)=x0[0];
goto Ld9a9de;
Ld9ab92:;
eax=M32(edx,128);
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld9abd5;}
Ld9ab9d:;
switch(eax){case 0:goto Ld9aba4;case 1:goto Ld9af10;case 2:goto Ld9af39;case 3:goto Ld9aba4;case 4:goto Ld9af10;case 5:goto Ld9af39;default:BADJMP(0xd9ab9d,eax);}
Ld9aba4:;
x1=v_d(M32(ebp-0x1cu,0));
x1=S_mulss(x1,v_d(M32(ebp-0x7cu,0)));
Ld9abae:;
x1=S_addss(x1,v_d(M32(0x398fc00u,0)));
M32(ebp-0x1cu,0)=x1[0];
x1=v_d(M32(ebp-0x20u,0));
x1=S_mulss(x1,v_d(M32(ebp-0xccu,0)));
Ld9abc8:;
x1=S_addss(x1,v_d(M32(0x398fc00u,0)));
M32(ebp-0x20u,0)=x1[0];
Ld9abd5:;
eax=M32(ebp-0x2cu,0);
Ld9abd8:;
ecx=M32(ebx,16);
x0=MV(ebp-0x110u,0);
edi=M32(ebp-0x68u,0);
x4=MV(ebp-0xf0u,0);
x5=MV(ecx,4);
x1=MV(ecx,20);
x0=S_shufps(x0,x0,0);
x3=x5;
x3=S_shufps(x3,x1,197);
x2=MV(ecx,36);
x3=S_shufps(x3,x3,248);
x3=S_mulps(x3,x0);
x0=x5;
x0=S_shufps(x0,x1,172);
x4=S_shufps(x4,x4,0);
x0=S_mulps(x0,x4);
x7=v_d(M32(ebp-0xc0u,0));
x6=v_d(M32(ebp-0x54u,0));
x7=S_shufps(x7,x7,0);
x3=S_addps(x3,x0);
x6=S_shufps(x6,x6,0);
x0=x5;
x0=S_shufps(x0,x1,90);
x1=MV(ebp-0x100u,0);
x0=S_shufps(x0,x2,8);
x1=S_shufps(x1,x1,0);
x0=S_mulps(x0,x1);
x2=S_shufps(x2,x2,57);
x3=S_addps(x3,x0);
x3=S_addps(x3,x2);
x2=MV(ecx,16);
x1=x3;
M32(ebp-0xacu,0)=x3[0];
x1=S_shufps(x1,x3,170);
x0=x3;
x0=S_shufps(x0,x3,85);
M32(ebp-0xa8u,0)=x0[0];
MV(ebp-0x110u,0)=x0;
x0=v_d(M32(ebp-0xbcu,0));
MV(ebp-0xf0u,0)=x3;
x3=x5;
x0=S_shufps(x0,x0,0);
x3=S_unpcklps(x3,x2);
M32(ebp-0xa4u,0)=x1[0];
x4=x3;
MV(ebp-0x120u,0)=x1;
x1=v_d(M32(ecx,32));
x3=S_shufps(x3,x2,244);
x4=S_shufps(x4,x1,78);
x1=v_d(M32(ecx,36));
x0=S_mulps(x0,x4);
x7=S_mulps(x7,x3);
x5=S_unpckhps(x5,x2);
x5=S_shufps(x5,x1,68);
x6=S_mulps(x6,x3);
x7=S_addps(x7,x0);
x3=MV(ebp-0xf0u,0);
x0=v_d(M32(ebp-0xb8u,0));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x5);
MV(ebp-0x100u,0)=x5;
x7=S_addps(x7,x0);
x0=v_d(M32(ebp-0x50u,0));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x4);
x5=x7;
x1=x7;
x5=S_shufps(x5,x7,170);
x6=S_addps(x6,x0);
x1=S_shufps(x1,x7,85);
x0=v_d(M32(ebp-0x4cu,0));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,MV(ebp-0x100u,0));
M32(edi-0x4u,0)=x3[0];
x3=MV(ebp-0x110u,0);
x6=S_addps(x6,x0);
M32(edi,0)=x3[0];
x2=x6;
x0=x6;
x2=S_shufps(x2,x6,170);
x0=S_shufps(x0,x6,85);
{u32 a=M32(ebp-0xb0u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x3=MV(ebp-0x120u,0);
M8(ebp-0x89u,0)=0x0u;
M8(ebp-0x8du,0)=0xfeu;
M32(edi,4)=x3[0];
x4=v_d(M32(0x3990bfcu,0));
x7=S_mulss(x7,x4);
x1=S_mulss(x1,x4);
x7=S_addss(x7,v_d(M32(0x3990c00u,0)));
x3=v_d(M32(ebp-0x1cu,0));
x5=S_mulss(x5,x4);
x6=S_mulss(x6,x4);
ecx=S_tt(v_f(x7));
x7=v_d(M32(0x3990c00u,0));
M8(ebp-0x8cu,0)=(u8)ecx;
x1=S_addss(x1,x7);
x5=S_addss(x5,x7);
x0=S_mulss(x0,x4);
x6=S_addss(x6,x7);
x2=S_mulss(x2,x4);
ecx=S_tt(v_f(x1));
x1=v_d(M32(ebp-0x20u,0));
x0=S_addss(x0,x7);
M8(ebp-0x8bu,0)=(u8)ecx;
x2=S_addss(x2,x7);
ecx=S_tt(v_f(x5));
M8(ebp-0x8au,0)=(u8)ecx;
ecx=M32(ebp-0x8cu,0);
M32(edi,8)=ecx;
ecx=M32(ebp-0x18u,0);
M32(edi,20)=x3[0];
M32(edi,24)=x1[0];
M32(edi,12)=ecx;
ecx=S_tt(v_f(x6));
M32(edi,16)=eax;
M8(ebp-0x90u,0)=(u8)ecx;
ecx=S_tt(v_f(x0));
M8(ebp-0x8fu,0)=(u8)ecx;
ecx=S_tt(v_f(x2));
M8(ebp-0x8eu,0)=(u8)ecx;
ecx=M32(ebp-0x90u,0);
M32(edi,28)=ecx;
edi=M32(ebp-0x58u,0);
if((fa==fb)){goto Ld9ae47;}
Ld9ae0f:;
x0=v_q(M64(ebp-0xacu,0));
ecx=M32(ebp-0xa4u,0);
M64(edi-0x10u,0)=v_lo64(x0);
M32(edi-0x8u,0)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x3du,0));
M8(ebp-0x76u,0)=(u8)ecx;
ecx=M8(ebp-0x15u,0);
M8(ebp-0x78u,0)=(u8)eax;
M8(ebp-0x77u,0)=(u8)(eax>>8);
M8(ebp-0x75u,0)=(u8)ecx;
ecx=M32(ebp-0x78u,0);
M32(edi,0)=x3[0];
M32(edi,4)=x1[0];
M32(edi-0x4u,0)=ecx;
Ld9ae47:;
ecx=M32(ebp-0x28u,0);
edi=edi+0x18u;
{u32 t=(ebp-0x68u),b=0x24u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 t=(ebp-0x94u),b=0x54u;M32(t,0)=(u32)(M32(t,0)+b);}
x2=(V){0,0,0,0};
x7=v_d(M32(0x399a9d0u,0));
x0=v_d(M32(ebp-0xe0u,0));
x1=v_d(M32(ebp-0xd0u,0));
x3=v_d(M32(ebp-0x98u,0));
M32(ebp-0x58u,0)=edi;
edi=M32(ebp-0x88u,0);
M32(ebp-0x28u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x6cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld9a860;}
Ld9ae91:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld9af71;}
Ld9ae99:;
ecx=M32(ebp-0x44u,0);
eax=M32(ecx,104);
esi=M32(ecx,100);
eax=eax-esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9b009;}
Ld9aeaf:;
eax=M32(ebp-0x60u,0);
edi=M32(ebp-0x70u,0);
ecx=M32(ebp-0x48u,0);
edi=(eax+edi*2);
eax=M32(ebp-0x74u,0);
eax=(ecx+eax*2);
ecx=M32(ebp-0x44u,0);
M32(ebp-0x38u,0)=eax;

Ld9aed0:;
eax=(eax&0xffff0000u)|(u16)(M16(esi+edx*4,0));
esi=M32(ebp-0x38u,0);
eax=(eax&0xffff0000u)|(u16)((u16)eax+M16(ebp-0x5cu,0));
{u32 a=M32(ebp-0x60u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M16(esi,0)=(u16)eax;
if((fa==fb)){goto Ld9aef2;}
Ld9aee4:;
eax=M32(ecx,100);
eax=(eax&0xffff0000u)|(u16)(M16(eax+edx*4,0));
eax=(eax&0xffff0000u)|(u16)((u16)eax+M16(ebp-0x64u,0));
M16(edi,0)=(u16)eax;
Ld9aef2:;
eax=M32(ecx,104);
esi=esi+0x2u;
M32(ebp-0x38u,0)=esi;
{u32 a=edx;u32 r=a+1;edx=r;}
esi=M32(ecx,100);
edi=edi+0x2u;
eax=eax-esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld9aed0;}
Ld9af0b:;
goto Ld9b009;
Ld9af10:;
x1=v_d(M32(ebp-0x1cu,0));
x1=S_mulss(x1,v_d(M32(ebp-0xc8u,0)));
x1=S_addss(x1,v_d(M32(0x398fc00u,0)));
M32(ebp-0x1cu,0)=x1[0];
x1=v_d(M32(ebp-0x20u,0));
x1=S_mulss(x1,v_d(M32(ebp-0x7cu,0)));
goto Ld9abc8;
Ld9af39:;
x1=v_d(M32(ebp-0x1cu,0));
x1=S_mulss(x1,v_d(M32(ebp-0xc8u,0)));
goto Ld9abae;
Ld9af4b:;
x1=S_mulss(x1,v_d(M32(ebp-0x38u,0)));
x0=S_mulss(x0,v_d(M32(ebp-0x38u,0)));
x1=S_addss(x1,v_d(M32(ebp-0x80u,0)));
x0=S_addss(x0,v_d(M32(ebp-0x84u,0)));
M32(ebp-0x1cu,0)=x1[0];
M32(ebp-0x20u,0)=x0[0];
goto Ld9abd8;
Ld9af71:;
eax=M32(edx,128);
edx=0;
ecx=M32(ebp-0x88u,0);
esi=(eax+eax*2);
eax=M32(ecx+esi*4,224);
edi=M32(ecx+esi*4,220);
eax=eax-edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9b009;}
Ld9af99:;
ecx=M32(ebp-0x70u,0);
eax=M32(ebp-0x60u,0);
eax=(eax+ecx*2);
ecx=M32(ebp-0x48u,0);
M32(ebp-0x44u,0)=eax;
eax=M32(ebp-0x74u,0);
eax=(ecx+eax*2);
ecx=M32(ebp-0x88u,0);
M32(ebp-0x48u,0)=eax;

Ld9afc0:;
eax=(eax&0xffff0000u)|(u16)(M16(edi+edx*4,0));
edi=M32(ebp-0x48u,0);
eax=(eax&0xffff0000u)|(u16)((u16)eax+M16(ebp-0x5cu,0));
{u32 a=M32(ebp-0x60u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M16(edi,0)=(u16)eax;
if((fa==fb)){goto Ld9afe9;}
Ld9afd4:;
eax=M32(ecx+esi*4,220);
edi=M32(ebp-0x44u,0);
eax=(eax&0xffff0000u)|(u16)(M16(eax+edx*4,0));
eax=(eax&0xffff0000u)|(u16)((u16)eax+M16(ebp-0x64u,0));
M16(edi,0)=(u16)eax;
Ld9afe9:;
eax=M32(ecx+esi*4,224);
{u32 a=edx;u32 r=a+1;edx=r;}
edi=M32(ecx+esi*4,220);
eax=eax-edi;
{u32 t=(ebp-0x48u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x44u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld9afc0;}
Ld9b009:;
edx=M32(ebx,16);
x1=(V){0,0,0,0};
eax=M32(ebx,8);
x4=MV(edx,4);
eax=M32(eax,196);
x2=MV(edx,20);
x3=MV(edx,36);
x5=x4;
x7=v_d(M32(edx,8));
x5=S_shufps(x5,x2,197);
x0=x4;
x0=S_shufps(x0,x2,172);
x0=S_mulps(x0,x1);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x1);
x4=S_shufps(x4,x2,90);
x4=S_shufps(x4,x3,8);
x4=S_mulps(x4,x1);
x5=S_addps(x5,x0);
x1=v_d(M32(0x399a940u,0));
x3=S_shufps(x3,x3,57);
x7=S_andps(x7,x1);
x6=v_d(M32(edx,16));
x6=S_andps(x6,x1);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x0=x5;
MV(ebp-0x100u,0)=x5;
x0=S_shufps(x0,x5,170);
MV(ebp-0xf0u,0)=x0;
x0=x5;
x0=S_shufps(x0,x5,85);
MV(ebp-0x120u,0)=x0;
x0=v_q(M64(eax,488));
eax=M32(eax,496);
M64(ebp-0xacu,0)=v_lo64(x0);
x0=v_d(M32(0x398fc00u,0));
x4=v_d(M32(ebp-0xacu,0));
x2=v_d(M32(ebp-0xa8u,0));
x4=S_mulss(x4,x0);
M32(ebp-0xa4u,0)=eax;
x3=v_d(M32(ebp-0xa4u,0));
x2=S_mulss(x2,x0);
eax=M32(ebp-0x30u,0);
x3=S_mulss(x3,x0);
x0=v_d(M32(edx,4));
x0=S_andps(x0,x1);
x7=S_mulss(x7,x2);
x0=S_mulss(x0,x4);
x5=v_d(M32(edx,32));
x6=S_mulss(x6,x4);
x5=S_andps(x5,x1);
x7=S_addss(x7,x0);
x5=S_mulss(x5,x2);
x0=v_d(M32(edx,12));
x0=S_andps(x0,x1);
x0=S_mulss(x0,x3);
x7=S_addss(x7,x0);
x0=v_d(M32(edx,20));
x0=S_andps(x0,x1);
x0=S_mulss(x0,x2);
x6=S_addss(x6,x0);
x0=v_d(M32(edx,24));
x0=S_andps(x0,x1);
x0=S_mulss(x0,x3);
x6=S_addss(x6,x0);
x0=v_d(M32(edx,28));
x0=S_andps(x0,x1);
x0=S_mulss(x0,x4);
x4=MV(ebp-0x120u,0);
x5=S_addss(x5,x0);
x0=v_d(M32(edx,36));
x0=S_andps(x0,x1);
x0=S_mulss(x0,x3);
x3=v_d(M32(ebp-0x100u,0));
x3=S_subss(x3,x7);
x5=S_addss(x5,x0);
x0=x4;
x0=S_subss(x0,x6);
M32(ebp-0x54u,0)=x3[0];
M32(ebp-0x50u,0)=x0[0];
{double a=v_f(x0),b=MF(eax,28);da=a;db=b;}
esi=(eax+28);
edi=(eax+32);
eax=(ebp-0x50u);
ecx=(ebp-0x4cu);
edx=(ebp-0x54u);
x2=v_d(M32(ebp-0xf0u,0));
x4=S_addss(x4,x6);
x2=S_subss(x2,x5);
if((da>db)){eax=esi;}
{double a=v_f(x2),b=MF(edi,0);da=a;db=b;}
M32(ebp-0x4cu,0)=x2[0];
x1=v_d(M32(eax,0));
if((da>db)){ecx=edi;}
x0=v_d(M32(ecx,0));
ecx=M32(ebp-0x30u,0);
ecx=ecx+0x18u;
{double a=v_f(x3),b=MF(ecx,0);da=a;db=b;}
x3=MV(ebp-0x100u,0);
x3=S_addss(x3,x7);
if((da>db)){edx=ecx;}
eax=M32(edx,0);
M32(ecx,0)=eax;
eax=(ebp-0x50u);
M32(esi,0)=x1[0];
esi=M32(ebp-0x30u,0);
x1=MV(ebp-0xf0u,0);
esi=esi+0x24u;
M32(edi,0)=x0[0];
ecx=(esi+4);
x0=v_d(M32(ecx,0));
x1=S_addss(x1,x5);
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
edx=(esi+8);
x0=v_d(M32(edx,0));
M32(ebp-0x54u,0)=x3[0];
if((da>db)){eax=ecx;}
M32(ebp-0x50u,0)=x4[0];
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
x0=v_d(M32(esi,0));
M32(ebp-0x4cu,0)=x1[0];
x2=v_d(M32(eax,0));
eax=(ebp-0x4cu);
if((da>db)){eax=edx;}
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
x1=v_d(M32(eax,0));
eax=(ebp-0x54u);
if((da>db)){eax=esi;}
eax=M32(eax,0);
M32(esi,0)=eax;
M32(ecx,0)=x2[0];
M32(edx,0)=x1[0];
Ld9b22f:;
esi=M32(ebp-0xb4u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9b25a;}
Ld9b239:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld9b25a;}
Ld9b245:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xd9b24b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Ld9b25a;}
Ld9b253:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xd9b25a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld9b25a:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
}
u32 f_d9b2c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
Ld9b2c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
eax=M32(esi,0);
M32(edi,0)=eax;
eax=0;
M32(esi,0)=0x0u;
{u32 a=M32(edi,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ld9b2f8;}
Ld9b2d9:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);

Ld9b2e0:;
ecx=M32(ebx,0);
edx=M32(ecx+eax*4,0);
ecx=M32(ebp,8);
ecx=M32(ecx,0);
{u8 a=M8(edx+ecx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld9b2f2;}
Ld9b2f0:;
{u32 t=(esi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
Ld9b2f2:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld9b2e0;}
Ld9b2f7:;
ebx=M32(esp,0);esp+=4;
Ld9b2f8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_d9b300(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ld9b300:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x2a8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
M32(ebp-0x30u,0)=ecx;
esi=M32(edi,12);
CP(0xd9b32c)g_esp=esp;eax=f_9077c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M16(esi,512);
ecx=0;
edx=M16(eax,512);
eax=M16(eax,514);
esi=esi-edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){ecx=edi;}
M32(ebp-0x54u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9d5af;}
Ld9b355:;
{u8 a=M8(0x3ef68f4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebx,20);
if((fa==fb)){goto Ld9b3ab;}
Ld9b361:;
{u32 a=M32(esi,0),b=0x100u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld9b3ab;}
Ld9b369:;
CP(0xd9b36e)g_esp=esp;eax=f_1316310(ecx,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=esi;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld9b38a;}
Ld9b374:;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x30u,0);
CP(0xd9b37f)g_esp=esp;eax=f_d9d5c0(ecx,0);esp+=12;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=28;SG(edx);return eax;
Ld9b38a:;
ecx=M32(ebp-0x54u,0);
eax=M32(ecx,312);
eax=eax+0x10u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x30u,0);
CP(0xd9b3a0)g_esp=esp;eax=f_d9dfd0(ecx,0);esp+=16;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=28;SG(edx);return eax;
Ld9b3ab:;
eax=M32(ebx,24);
edi=M32(eax,0);
M32(ebp-0x44u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9d547;}
Ld9b3bb:;
eax=M32(edi,0);
{u32 a=eax,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld9d547;}
Ld9b3c6:;
ecx=edi;
CP(0xd9b3cd)g_esp=esp;eax=f_1a25740(ecx,0);esp+=4;
ecx=edi;
M8(ebp-0x2u,0)=(u8)eax;
CP(0xd9b3d7)g_esp=esp;eax=f_1a259e0(ecx,0);esp+=4;edx=RG(edx);
{u8 a=M8(ebp-0x2u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0xcu,0)=eax;
if((fa==fb)){goto Ld9b3e8;}
Ld9b3e0:;
ecx=M32(edi,100);
esi=M32(ecx,4);
goto Ld9b3fe;
Ld9b3e8:;
ecx=M32(edi,28);
eax=0x2aaaaaabu;
ecx=ecx-M32(edi,24);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
Ld9b3fe:;
eax=0;
M32(ebp-0x8u,0)=esi;
M32(ebp-0x28u,0)=eax;
edx=0;
M32(ebp-0x20u,0)=eax;
M8(ebp-0x1u,0)=(u8)eax;
eax=M32(ebx,20);
M32(ebp-0xecu,0)=edx;
M32(ebp-0x78u,0)=edx;
M32(ebp-0x74u,0)=edx;
{u8 a=M8(eax,108),b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld9b48d;}
Ld9b422:;
{u8 a=M8(eax,109),b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld9b48d;}
Ld9b427:;
ecx=M32(ebx,8);
CP(0xd9b42f)g_esp=esp;eax=f_cd1e80(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x34u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9b48a;}
Ld9b436:;
ecx=M32(eax,0);
edx=M32(ecx,236);
ecx=(ebp-0x128u);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
{u32 t=edx;CP(0xd9b449)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(eax,0);
eax=M32(eax,4);
M32(ebp-0xecu,0)=ecx;
M32(ebp-0x78u,0)=ecx;
M32(ebp-0x74u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9b48a;}
Ld9b45e:;
ecx=M32(ebp-0x34u,0);
edx=(ebp-0x128u);
eax=esi;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x20u,0)=eax;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,240);
{u32 t=eax;CP(0xd9b47a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M8(ebp-0x1u,0)=0x1u;
ecx=M32(eax,4);
eax=M32(eax,0);
esi=M32(eax+ecx*4-0x4u,0);
M32(ebp-0x8u,0)=esi;
Ld9b48a:;
eax=M32(ebx,20);
Ld9b48d:;
ecx=M32(ebx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9b564;}
Ld9b498:;
{u8 a=M8(ebp-0x2u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=(edi+272);
eax=M32(ecx,128);
eax=(eax+eax*2);
esi=(esi+eax*4);
M32(ebp-0x8cu,0)=eax;
M32(ebp-0x34u,0)=esi;
if((fa==fb)){goto Ld9b4d9;}
Ld9b4b9:;
eax=M32(edi+eax*4,488);
ecx=M32(ebp-0x34u,0);
esi=M32(eax,4);
edx=esi;
M32(ebp-0x8u,0)=esi;
M32(ebp-0x10u,0)=esi;
CP(0xd9b4d3)g_esp=esp;eax=f_d90090(ecx,edx);esp+=4;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0xcu,0)=eax;
goto Ld9b516;
Ld9b4d9:;
ecx=M32(edi+eax*4,132);
ecx=ecx-M32(edi+eax*4,128);
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(esi,4);
ecx=ecx-M32(esi,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0xcu,0)=eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
M32(ebp-0x8u,0)=esi;
M32(ebp-0x10u,0)=esi;
Ld9b516:;
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld9b6c1;}
Ld9b520:;
eax=M32(ebp-0x8cu,0);
edx=(ebp-0x20u);
eax=eax+0x56u;
ecx=(ebp-0x10u);
eax=(edi+eax*4);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
CP(0xd9b53c)g_esp=esp;eax=f_d9b2c0(ecx,edx);esp+=4;
eax=M32(ebx,16);
esp=esp+0x8u;
ecx=M32(ebp-0x20u,0);
esi=M32(ebp-0x10u,0);
M32(ebp-0x28u,0)=ecx;
eax=M32(eax,128);
M32(ebp+eax*4-0x288u,0)=ecx;
M32(ebp+eax*4-0x2a0u,0)=esi;
goto Ld9b6be;
Ld9b564:;
{u8 a=M8(eax,0),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld9b6c1;}
Ld9b56d:;
esi=(edi+276);
M32(ebp-0x8u,0)=0x0u;
edi=M32(ebp-0x8u,0);
eax=0;
M32(ebp-0xcu,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x58u,0)=eax;


Ld9b5a0:;
ecx=(ebp-0x2a0u);
ecx=ecx+eax;
{u8 a=M8(0x3d15da0u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=ecx;
if((fa==fb)){goto Ld9b619;}
Ld9b5b4:;
{u8 a=M8(ebp-0x2u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld9b5d8;}
Ld9b5ba:;
eax=M32(esi,212);
edx=M32(eax,4);
edi=edi+edx;
M32(ecx,0)=edx;
ecx=(esi-0x4u);
CP(0xd9b5cf)g_esp=esp;eax=f_d90090(ecx,edx);esp+=4;
ecx=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
goto Ld9b658;
Ld9b5d8:;
ecx=M32(esi,0);
eax=0x2aaaaaabu;
ecx=ecx-M32(esi-0x4u,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x1cu,0);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
M32(ebp-0x1cu,0)=ecx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ecx,0)=eax;
edi=edi+eax;
ecx=M32(esi-0x90u,0);
eax=0x66666667u;
ecx=ecx-M32(esi-0x94u,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x1cu,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
goto Ld9b658;
Ld9b619:;
ecx=M32(esi,0);
eax=0x2aaaaaabu;
ecx=ecx-M32(esi-0x4u,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x1cu,0);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ecx,0)=eax;
edi=edi+eax;
ecx=M32(esi-0x90u,0);
eax=0x66666667u;
ecx=ecx-M32(esi-0x94u,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x1cu,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
M32(ebp-0x1cu,0)=ecx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
Ld9b658:;
{u32 t=(ebp-0xcu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld9b697;}
Ld9b661:;
eax=M32(ebp-0x10u,0);
esi=(ebp-0x288u);
esi=esi+M32(ebp-0x58u,0);
eax=eax+0x44u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x78u);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0xd9b67c)g_esp=esp;eax=f_d9b2c0(ecx,edx);esp+=4;
edx=M32(ebp-0x28u,0);
esp=esp+0x8u;
edx=edx+M32(esi,0);
ecx=M32(ebp-0x1cu,0);
esi=M32(ebp-0x10u,0);
M32(ebp-0x28u,0)=edx;
edx=M32(ebp-0x20u,0);
edx=edx+M32(ecx,0);
M32(ebp-0x20u,0)=edx;
goto Ld9b69a;
Ld9b697:;
edx=M32(ebp-0x20u,0);
Ld9b69a:;
eax=M32(ebp-0x58u,0);
esi=esi+0xcu;
eax=eax+0x4u;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x58u,0)=eax;
{u32 a=eax,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ld9b5a0;}
Ld9b6b2:;
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=edi;
M32(ebp-0x8u,0)=edi;
if((fa!=fb)){esi=edx;}
Ld9b6be:;
M32(ebp-0x8u,0)=esi;
Ld9b6c1:;
eax=M32(ebx,8);
edx=M32(ebp-0x30u,0);
edi=M32(ebp-0x30u,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax,268));
ecx=M32(edx,60);
M8(ebp-0x3u,0)=(u8)eax;
eax=M32(edx,52);
M32(ebp-0x3cu,0)=eax;
eax=M32(edx,56);
edx=M32(edx,64);
M32(ebp-0x68u,0)=eax;
eax=M32(ebp-0xcu,0);
eax=eax+M32(ebp-0x3cu,0);
M32(edi,52)=eax;
eax=(esi+esi*2);
esi=M32(ebp-0xcu,0);
M32(ebp-0x34u,0)=eax;
eax=eax+ecx;
{u8 a=M8(ebp-0x3u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x80u,0)=ecx;
ecx=edi;
edi=M32(ebp-0x44u,0);
M32(ebp-0x94u,0)=edx;
M32(ecx,60)=eax;
if((fa==fb)){goto Ld9b720;}
Ld9b710:;
eax=M32(ebp-0x68u,0);
eax=eax+esi;
M32(ecx,56)=eax;
eax=M32(ebp-0x34u,0);
eax=eax+edx;
M32(ecx,64)=eax;
Ld9b720:;
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld9d5af;}
Ld9b729:;
edx=M32(ebp-0x54u,0);
ecx=(ebp-0x20u);
esp=esp-0x8u;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
CP(0xd9b73f)g_esp=esp;eax=f_d8ecf0(ecx,edx);esp+=4;
eax=M32(ebp-0x30u,0);
ecx=(ebp-0x70u);
edx=M32(ebp-0x54u,0);
esp=esp+0x14u;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,76);esp-=4;M32(esp,0)=t;}
CP(0xd9b756)g_esp=esp;eax=f_d8ed50(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(ebp-0x54u,0);
ecx=(ebp-0xdcu);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0xd9b768)g_esp=esp;eax=f_d8f410(ecx,edx);esp+=4;
eax=M32(ebp-0x20u,0);
esp=esp+0x10u;
x0=v_d(M32(0x398f84cu,0));
ecx=(u8)eax;
M32(ebp-0x10u,0)=eax;
eax=(u8)(eax>>8);
edx=M32(ebx,20);
x1=v_d(ecx);
edx=edx+0x4u;
{u8 a=M8(ebp-0x3u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x1=S_cvtdq2ps(x1,x1);
ecx=M32(ebp-0x30u,0);
M32(ebp-0x1cu,0)=edx;
x1=S_mulss(x1,x0);
M32(ebp-0x138u,0)=x1[0];
x1=v_d(eax);
eax=M8(ebp-0x1eu,0);
x1=S_cvtdq2ps(x1,x1);
x1=S_mulss(x1,x0);
M32(ebp-0x134u,0)=x1[0];
x1=v_d(eax);
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1du,0));
x1=S_cvtdq2ps(x1,x1);
M8(ebp-0x59u,0)=(u8)eax;
eax=(u8)eax;
x1=S_mulss(x1,x0);
M32(ebp-0x130u,0)=x1[0];
x1=v_d(eax);
eax=M32(ecx,0);
x1=S_cvtdq2ps(x1,x1);
M32(ebp-0x20u,0)=eax;
eax=M32(ecx,16);
M32(ebp-0x48u,0)=eax;
x1=S_mulss(x1,x0);
M32(ebp-0x12cu,0)=x1[0];
if((fa==fb)){goto Ld9b806;}
Ld9b7f5:;
eax=M32(ecx,20);
M32(ebp-0x50u,0)=eax;
eax=M32(ecx,4);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp-0x48u,0);
goto Ld9b814;
Ld9b806:;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
Ld9b814:;
x1=v_d(M32(ebp-0xd4u,0));
x2=v_d(M32(ebp-0xd8u,0));
x3=v_d(M32(ebp-0xdcu,0));
M32(ebp-0x8cu,0)=eax;
M32(ebp-0xe4u,0)=x1[0];
M32(ebp-0xe8u,0)=x2[0];
M32(ebp-0xccu,0)=x3[0];
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9b912;}
Ld9b852:;
x0=x3;
eax=(ebp-0xdcu);
x0=S_mulss(x0,v_d(M32(edi,84)));
ecx=(ebp-0x270u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xfcu);
esp-=4;M32(esp,0)=eax;
M32(ebp-0xdcu,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(edi,88)));
M32(ebp-0xd8u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(edi,92)));
M32(ebp-0xd4u,0)=x0[0];
x0=x3;
x0=S_mulss(x0,v_d(M32(edi,72)));
M32(ebp-0xfcu,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(edi,76)));
M32(ebp-0xf8u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(edi,80)));
M32(ebp-0xf4u,0)=x0[0];
CP(0xd9b8cb)g_esp=esp;eax=f_9b57c0(ecx,0);esp+=12;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x250u);
ecx=edx;
esp-=4;M32(esp,0)=eax;
CP(0xd9b8da)g_esp=esp;eax=f_de97e0(ecx,0);esp+=12;
eax=M32(ebp-0x30u,0);
esi=(eax+36);
edi=(eax+24);
edx=esi;
eax=(ebp-0x250u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0xd9b8f3)g_esp=esp;eax=f_d8e070(ecx,edx);esp+=4;
esp=esp+0x4u;
eax=(ebp-0x244u);
edx=esi;
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0xd9b906)g_esp=esp;eax=f_d8e070(ecx,edx);esp+=4;
edi=M32(ebp-0x44u,0);
esp=esp+0x4u;
esi=M32(ebp-0xcu,0);
ecx=M32(ebp-0x30u,0);
Ld9b912:;
eax=M32(ebx,20);
M32(ebp-0x7cu,0)=0x0u;
{u8 a=M8(eax,109),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)(M8(eax,110));
M8(ebp-0x11u,0)=(u8)edx;
if((fa==fb)){goto Ld9b941;}
Ld9b928:;
eax=M32(ebx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9b941;}
Ld9b92f:;
{u8 a=M8(eax,288),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld9b941;}
Ld9b938:;
eax=M32(eax,292);
M32(ebp-0x7cu,0)=eax;
Ld9b941:;
edx=M32(ecx,76);
ecx=M32(ebx,8);
SG(ebx);CP(0xd9b94c)g_esp=esp;eax=f_ca6650(ecx,edx);esp+=4;
M32(ebp-0xb4u,0)=eax;
eax=M32(ebp-0x30u,0);
ecx=M32(eax,76);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9b967;}
Ld9b95c:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,1332));
M8(ebp-0x38u,0)=(u8)ecx;
goto Ld9b96b;
Ld9b967:;
M8(ebp-0x38u,0)=0x0u;
Ld9b96b:;
eax=M32(ebx,8);
edx=M32(ebx,16);
eax=M32(eax,196);
eax=M16(eax,536);
M32(ebp-0x13cu,0)=eax;
ecx=eax;
M32(ebp-0x1c8u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld9c613;}
Ld9b994:;
eax=M32(ebx,20);
{u8 a=M8(eax,0),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Ld9c605;}
Ld9b9a0:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9c317;}
Ld9b9a8:;
eax=M32(ebp-0x68u,0);
ecx=0;
edx=M32(ebp-0x2cu,0);
x1=v_d(M32(0x3990bfcu,0));
x4=v_d(M32(0x398fe6cu,0));
eax=(eax+eax*2);
x5=v_d(M32(0x398f7b0u,0));
x0=v_d(M32(0x3990c00u,0));
eax=(eax+2);
eax=(edx+eax*8);
M32(ebp-0xb4u,0)=ecx;
edx=M32(ebp-0x20u,0);
M32(ebp-0x58u,0)=eax;
eax=M32(ebp-0x3cu,0);
M32(ebp-0x38u,0)=esi;
M32(ebp-0x6cu,0)=x1[0];
M32(ebp-0x88u,0)=x4[0];
eax=(eax+eax*8);
M32(ebp-0xb8u,0)=x5[0];
eax=(eax+1);
M32(ebp-0x9cu,0)=x0[0];
eax=(edx+eax*4);
M32(ebp-0x10u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x6eu,0));
M8(ebp-0x21u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x6fu,0));
M8(ebp-0x2u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x70u,0));
M8(ebp-0x3u,0)=(u8)eax;

Ld9ba30:;
edx=M32(edi,0);
x2=x1;
x0=v_d(M32(ebp-0xccu,0));
edx=edx+ecx;
ecx=(ebp-0x1b0u);
M32(ebp-0xb0u,0)=edx;
x0=S_mulss(x0,v_d(M32(edx,0)));
eax=M8(edx,32);
MV(ebp-0x210u,0)=x0;
M32(ebp-0xacu,0)=x0[0];
x0=v_d(M32(ebp-0xe8u,0));
x0=S_mulss(x0,v_d(M32(edx,4)));
MV(ebp-0x200u,0)=x0;
M32(ebp-0xa8u,0)=x0[0];
x0=v_d(M32(ebp-0xe4u,0));
x0=S_mulss(x0,v_d(M32(edx,8)));
MV(ebp-0x1f0u,0)=x0;
M32(ebp-0xa4u,0)=x0[0];
x0=v_d(eax);
eax=M8(edx,33);
x0=S_cvtdq2ps(x0,x0);
M32(ebp-0x1b0u,0)=x0[0];
x0=v_d(eax);
eax=M8(edx,34);
x0=S_cvtdq2ps(x0,x0);
M32(ebp-0x1acu,0)=x0[0];
x0=v_d(eax);
eax=M8(edx,35);
x0=S_cvtdq2ps(x0,x0);
M32(ebp-0x1a8u,0)=x0[0];
x0=v_d(eax);
eax=(ebp-0x268u);
x0=S_cvtdq2ps(x0,x0);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x1a4u,0)=x0[0];
g_x2=x2;CP(0xd9baee)g_esp=esp;eax=f_de2450(ecx,0);esp+=8;
x3=v_d(M32(edx,12));
esi=eax;
x1=v_d(M32(edx,16));
x2=v_d(M32(edx,20));
x0=v_d(M32(esi,12));
x0=S_subss(x0,x4);
M32(ebp-0xc8u,0)=x0[0];
x0=v_d(M32(ebp-0xccu,0));
x0=S_addss(x0,x5);
x3=S_divss(x3,x0);
M32(ebp-0x4cu,0)=x0[0];
x0=v_d(M32(ebp-0xe8u,0));
x0=S_addss(x0,x5);
M32(ebp-0x34u,0)=x3[0];
x1=S_divss(x1,x0);
M32(ebp-0x84u,0)=x0[0];
x0=v_d(M32(ebp-0xe4u,0));
x0=S_addss(x0,x5);
M32(ebp-0x8cu,0)=x1[0];
x2=S_divss(x2,x0);
M32(ebp-0x98u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
M32(ebp-0x40u,0)=x2[0];
x0=S_addss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xd9bb89)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x4=v_d(M32(ebp-0x88u,0));
x1=x4;
x3=v_d(M32(esi,0));
x1=S_divss(x1,x0);
x3=S_subss(x3,x4);
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0x34u,0)));
x3=S_divss(x3,v_d(M32(ebp-0x4cu,0)));
MV(ebp-0x120u,0)=x0;
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0x8cu,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x40u,0)));
MV(ebp-0xe0u,0)=x0;
MV(ebp-0x100u,0)=x1;
x1=v_d(M32(esi,4));
x2=v_d(M32(esi,8));
x1=S_subss(x1,x4);
x2=S_subss(x2,x4);
M32(ebp-0x34u,0)=x3[0];
x1=S_divss(x1,v_d(M32(ebp-0x84u,0)));
x2=S_divss(x2,v_d(M32(ebp-0x98u,0)));
x0=x1;
M32(ebp-0x8cu,0)=x1[0];
x0=S_mulss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
M32(ebp-0x40u,0)=x2[0];
x0=S_addss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xd9bc28)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x7=v_d(M32(ebp-0x88u,0));
x7=S_divss(x7,x0);
x0=x7;
x2=x7;
x0=S_mulss(x0,v_d(M32(ebp-0x34u,0)));
x2=S_mulss(x2,v_d(M32(ebp-0x8cu,0)));
x7=S_mulss(x7,v_d(M32(ebp-0x40u,0)));
MV(ebp-0x170u,0)=x0;
MV(ebp-0x160u,0)=x2;
MV(ebp-0x1a0u,0)=x7;
if((fa!=fb)){goto Ld9bf07;}
Ld9bc6b:;
esi=M32(ebp-0x7cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9bda0;}
Ld9bc76:;
x3=MV(esi,68);
eax=(ebp-0xc4u);
ecx=esi;
x1=MV(esi,84);
esp-=4;M32(esp,0)=eax;
x5=MV(ebp-0x210u,0);
x4=x3;
x4=S_shufps(x4,x1,172);
eax=(ebp-0x148u);
x2=MV(esi,100);
esp-=4;M32(esp,0)=eax;
x6=MV(ebp-0x1f0u,0);
x5=S_shufps(x5,x5,0);
x0=x3;
x4=S_mulps(x4,x5);
x5=MV(ebp-0x200u,0);
x0=S_shufps(x0,x1,197);
x0=S_shufps(x0,x0,248);
x5=S_shufps(x5,x5,0);
x0=S_mulps(x0,x5);
x3=S_shufps(x3,x1,90);
x3=S_shufps(x3,x2,8);
x6=S_shufps(x6,x6,0);
x4=S_addps(x4,x0);
x3=S_mulps(x3,x6);
x2=S_shufps(x2,x2,57);
x4=S_addps(x4,x3);
x4=S_addps(x4,x2);
x1=x4;
M32(ebp-0xc4u,0)=x4[0];
x0=x4;
x1=S_shufps(x1,x4,170);
x0=S_shufps(x0,x4,85);
M32(ebp-0xc0u,0)=x0[0];
M32(ebp-0xbcu,0)=x1[0];
CP(0xd9bd0e)g_esp=esp;eax=f_a54f60(ecx,0);esp+=12;
x4=MV(esi,116);
x2=MV(esi,132);
x0=v_q(M64(eax,0));
x6=x4;
x3=MV(esi,148);
eax=M32(eax,8);
M64(ebp-0xc4u,0)=v_lo64(x0);
x1=x4;
x0=v_d(M32(ebp-0xc0u,0));
x6=S_shufps(x6,x2,197);
x0=S_shufps(x0,x0,0);
x6=S_shufps(x6,x6,248);
x6=S_mulps(x6,x0);
M32(ebp-0xbcu,0)=eax;
x0=v_d(M32(ebp-0xc4u,0));
x7=MV(ebp-0x1a0u,0);
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(ebp-0xbcu,0));
x4=S_shufps(x4,x2,90);
x4=S_shufps(x4,x3,8);
x0=S_shufps(x0,x0,0);
x6=S_addps(x6,x1);
x4=S_mulps(x4,x0);
x3=S_shufps(x3,x3,57);
x6=S_addps(x6,x4);
x6=S_addps(x6,x3);
x3=x6;
x4=x6;
x3=S_shufps(x3,x6,170);
x4=S_shufps(x4,x6,85);
goto Ld9bdb5;
Ld9bda0:;
x6=MV(ebp-0x210u,0);
x3=MV(ebp-0x1f0u,0);
x4=MV(ebp-0x200u,0);
Ld9bdb5:;
eax=M32(ebp-0x1cu,0);
x6=S_shufps(x6,x6,0);
x4=S_shufps(x4,x4,0);
x3=S_shufps(x3,x3,0);
x5=MV(eax,0);
x1=MV(eax,16);
x2=x5;
x7=S_shufps(x7,x7,0);
x2=S_shufps(x2,x1,172);
x0=x5;
x0=S_shufps(x0,x1,197);
x0=S_shufps(x0,x0,248);
x0=S_mulps(x0,x4);
x4=x5;
x2=S_mulps(x2,x6);
MV(ebp-0x230u,0)=x2;
x6=MV(ebp-0x230u,0);
x2=MV(eax,32);
x6=S_addps(x6,x0);
x0=x5;
x0=S_shufps(x0,x1,90);
x0=S_shufps(x0,x2,8);
x0=S_mulps(x0,x3);
x2=S_shufps(x2,x2,57);
x6=S_addps(x6,x0);
x6=S_addps(x6,x2);
x2=MV(eax,12);
x4=S_unpcklps(x4,x2);
x5=S_unpckhps(x5,x2);
x0=x6;
x0=S_shufps(x0,x6,170);
x1=x6;
MV(ebp-0x190u,0)=x0;
M32(ebp-0xa4u,0)=x0[0];
x3=x4;
x0=MV(ebp-0xe0u,0);
x1=S_shufps(x1,x6,85);
MV(ebp-0x220u,0)=x1;
M32(ebp-0xa8u,0)=x1[0];
x1=v_d(M32(eax,28));
x4=S_shufps(x4,x2,244);
x2=MV(ebp-0x120u,0);
x0=S_shufps(x0,x0,0);
x3=S_shufps(x3,x1,78);
x1=v_d(M32(eax,32));
x0=S_mulps(x0,x3);
x2=S_shufps(x2,x2,0);
x2=S_mulps(x2,x4);
x5=S_shufps(x5,x1,68);
x7=S_mulps(x7,x5);
x2=S_addps(x2,x0);
MV(ebp-0x230u,0)=x6;
x0=MV(ebp-0x100u,0);
M32(ebp-0xacu,0)=x6[0];
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x5);
x2=S_addps(x2,x0);
x1=x2;
MV(ebp-0x120u,0)=x2;
x1=S_shufps(x1,x2,170);
x0=x2;
x0=S_shufps(x0,x2,85);
MV(ebp-0x100u,0)=x1;
x1=MV(ebp-0x160u,0);
MV(ebp-0xe0u,0)=x0;
x0=MV(ebp-0x170u,0);
x1=S_shufps(x1,x1,0);
x0=S_shufps(x0,x0,0);
x1=S_mulps(x1,x3);
x0=S_mulps(x0,x4);
x0=S_addps(x0,x1);
x0=S_addps(x0,x7);
x1=x0;
MV(ebp-0x170u,0)=x0;
x2=x0;
x1=S_shufps(x1,x0,170);
x2=S_shufps(x2,x0,85);
goto Ld9c098;
Ld9bf07:;
{u32 a=M32(ebp-0x7cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x6=MV(ebp-0x1f0u,0);
x4=MV(ebp-0x200u,0);
x5=MV(ebp-0x210u,0);
M32(ebp-0x190u,0)=x6[0];
M32(ebp-0x220u,0)=x4[0];
M32(ebp-0x230u,0)=x5[0];
if((fa!=fb)){goto Ld9c0a6;}
Ld9bf3e:;
eax=M32(ebp-0x1cu,0);
x5=S_shufps(x5,x5,0);
x4=S_shufps(x4,x4,0);
x6=S_shufps(x6,x6,0);
x7=MV(eax,0);
x1=MV(eax,16);
x2=MV(eax,32);
x0=x7;
x3=x7;
x0=S_shufps(x0,x1,197);
x0=S_shufps(x0,x0,248);
x0=S_mulps(x0,x4);
x3=S_shufps(x3,x1,172);
x3=S_mulps(x3,x5);
x3=S_addps(x3,x0);
x0=x7;
x0=S_shufps(x0,x1,90);
x0=S_shufps(x0,x2,8);
x0=S_mulps(x0,x6);
x1=v_d(M32(eax,28));
x2=S_shufps(x2,x2,57);
x3=S_addps(x3,x0);
x0=MV(ebp-0xe0u,0);
x0=S_shufps(x0,x0,0);
x3=S_addps(x3,x2);
x2=MV(eax,12);
x6=x3;
MV(ebp-0x250u,0)=x3;
x5=x3;
x6=S_shufps(x6,x3,170);
x5=S_shufps(x5,x3,85);
M32(ebp-0xacu,0)=x3[0];
x3=x7;
x3=S_unpcklps(x3,x2);
x7=S_unpckhps(x7,x2);
x4=x3;
x3=S_shufps(x3,x2,244);
x2=MV(ebp-0x120u,0);
x2=S_shufps(x2,x2,0);
x4=S_shufps(x4,x1,78);
x1=v_d(M32(eax,32));
x0=S_mulps(x0,x4);
x2=S_mulps(x2,x3);
x7=S_shufps(x7,x1,68);
M32(ebp-0xa8u,0)=x5[0];
M32(ebp-0xa4u,0)=x6[0];
x2=S_addps(x2,x0);
M32(ebp-0x190u,0)=x6[0];
x0=MV(ebp-0x100u,0);
M32(ebp-0x220u,0)=x5[0];
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x7);
x2=S_addps(x2,x0);
x0=x2;
MV(ebp-0x120u,0)=x2;
x0=S_shufps(x0,x2,85);
x1=x2;
MV(ebp-0xe0u,0)=x0;
x0=MV(ebp-0x160u,0);
x1=S_shufps(x1,x2,170);
x2=MV(ebp-0x170u,0);
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x4);
x2=S_shufps(x2,x2,0);
x2=S_mulps(x2,x3);
MV(ebp-0x100u,0)=x1;
x2=S_addps(x2,x0);
x0=MV(ebp-0x1a0u,0);
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x7);
x2=S_addps(x2,x0);
x0=x2;
MV(ebp-0x170u,0)=x2;
x1=x2;
x0=S_shufps(x0,x2,85);
x1=S_shufps(x1,x2,170);
x2=x0;
x0=v_d(M32(ebp-0x250u,0));
MV(ebp-0x230u,0)=x0;
Ld9c098:;
MV(ebp-0x1a0u,0)=x1;
MV(ebp-0x160u,0)=x2;
Ld9c0a6:;
edx=M32(ebp-0x13cu,0);
ecx=0x630u;
esi=M32(ebp-0xb0u,0);
{u16 a=(u16)edx,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld9c0c9;}
Ld9c0bc:;
eax=M8(ebp-0x59u,0);
x1=v_d(eax);
x1=S_cvtdq2ps(x1,x1);
goto Ld9c0dc;
Ld9c0c9:;
eax=M8(esi,39);
x1=v_d(eax);
x1=S_cvtdq2ps(x1,x1);
x1=S_mulss(x1,v_d(M32(ebp-0x12cu,0)));
Ld9c0dc:;
eax=M8(esi,36);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(ebp-0x138u,0)));
eax=S_tt(v_f(x0));
M8(ebp-0x64u,0)=(u8)eax;
eax=M8(esi,37);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(ebp-0x134u,0)));
eax=S_tt(v_f(x0));
M8(ebp-0x63u,0)=(u8)eax;
eax=M8(esi,38);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(ebp-0x130u,0)));
eax=S_tt(v_f(x0));
M8(ebp-0x62u,0)=(u8)eax;
eax=S_tt(v_f(x1));
M32(ebp-0x34u,0)=eax;
M8(ebp-0x61u,0)=(u8)eax;
if((fa!=fb)){goto Ld9c13e;}
Ld9c136:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,39));
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
M8(ebp-0x6du,0)=(u8)eax;
Ld9c13e:;
x0=v_d(M32(esi,24));
edx=(ebp-0x78u);
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
M32(ebp-0x78u,0)=x0[0];
ecx=(ebp-0x128u);
x0=v_d(M32(esi,28));
M32(ebp-0x74u,0)=x0[0];
CP(0xd9c163)g_esp=esp;eax=f_d8def0(ecx,edx);esp+=4;
edx=M32(ebp-0x10u,0);
ecx=eax;
x0=MV(ebp-0x230u,0);
esp=esp+0x4u;
{u32 a=M32(ebp-0x2cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x1=v_d(M32(ebp-0x6cu,0));
M32(edx-0x4u,0)=x0[0];
x0=MV(ebp-0x220u,0);
M8(ebp-0x5du,0)=0x0u;
M32(edx,0)=x0[0];
x0=MV(ebp-0x190u,0);
M32(edx,4)=x0[0];
x0=MV(ebp-0x120u,0);
x2=v_d(M32(ebp-0x9cu,0));
x0=S_mulss(x0,x1);
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
x0=MV(ebp-0xe0u,0);
M8(ebp-0x60u,0)=(u8)eax;
x0=S_mulss(x0,x1);
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
x0=MV(ebp-0x100u,0);
M8(ebp-0x5fu,0)=(u8)eax;
x0=S_mulss(x0,x1);
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
x0=MV(ebp-0x170u,0);
M8(ebp-0x5eu,0)=(u8)eax;
eax=M32(ebp-0x60u,0);
x0=S_mulss(x0,x1);
M32(edx,8)=eax;
eax=M32(ecx,0);
M32(edx,20)=eax;
eax=M32(ecx,4);
x0=S_addss(x0,x2);
M32(edx,24)=eax;
eax=M32(ebp-0x64u,0);
M32(edx,12)=eax;
eax=M32(ebp-0x70u,0);
M32(edx,16)=eax;
eax=S_tt(v_f(x0));
x0=MV(ebp-0x160u,0);
M8(ebp-0x54u,0)=(u8)eax;
x0=S_mulss(x0,x1);
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
x0=MV(ebp-0x1a0u,0);
M8(ebp-0x53u,0)=(u8)eax;
x0=S_mulss(x0,x1);
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
x0=v_d(M32(ebp-0xc8u,0));
x0=S_mulss(x0,x1);
M8(ebp-0x52u,0)=(u8)eax;
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
M8(ebp-0x51u,0)=(u8)eax;
eax=M32(ebp-0x54u,0);
M32(edx,28)=eax;
if((fa==fb)){goto Ld9c2df;}
Ld9c263:;
x0=v_d(M32(esi,24));
edx=(ebp-0x178u);
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
M32(ebp-0x178u,0)=x0[0];
ecx=(ebp-0x108u);
x0=v_d(M32(esi,28));
M32(ebp-0x174u,0)=x0[0];
CP(0xd9c291)g_esp=esp;eax=f_d8def0(ecx,edx);esp+=4;
esi=M32(ebp-0x58u,0);
esp=esp+0x4u;
x0=v_q(M64(ebp-0xacu,0));
ecx=M32(ebp-0xa4u,0);
x1=v_d(M32(ebp-0x6cu,0));
edx=M32(ebp-0x10u,0);
M64(esi-0x10u,0)=v_lo64(x0);
M32(esi-0x8u,0)=ecx;
ecx=M32(eax,0);
M32(esi,0)=ecx;
eax=M32(eax,4);
M32(esi,4)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x3u,0));
M8(ebp-0x18u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x2u,0));
M8(ebp-0x17u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x21u,0));
M8(ebp-0x16u,0)=(u8)eax;
eax=M32(ebp-0x34u,0);
M8(ebp-0x15u,0)=(u8)eax;
eax=M32(ebp-0x18u,0);
M32(esi-0x4u,0)=eax;
goto Ld9c2e2;
Ld9c2df:;
esi=M32(ebp-0x58u,0);
Ld9c2e2:;
ecx=M32(ebp-0xb4u,0);
edx=edx+0x24u;
x4=v_d(M32(ebp-0x88u,0));
esi=esi+0x18u;
x5=v_d(M32(ebp-0xb8u,0));
ecx=ecx+0x28u;
{u32 t=(ebp-0x38u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x10u,0)=edx;
M32(ebp-0x58u,0)=esi;
M32(ebp-0xb4u,0)=ecx;
if((fa!=fb)){goto Ld9ba30;}
Ld9c317:;
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld9c40b;}
Ld9c321:;
ecx=0;
M32(ebp-0x10u,0)=ecx;
{u32 a=M32(ebp-0x28u,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ld9c4c8;}
Ld9c32f:;
eax=M32(ebp-0x94u,0);
esi=0;
edx=M32(ebp-0x50u,0);
eax=eax+0x2u;
edi=M32(ebp-0x48u,0);
edi=edi+0x4u;
eax=(edx+eax*2);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp-0x80u,0);
eax=(edi+eax*2);
edi=M32(ebp-0x44u,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x28u,0);

Ld9c360:;
edx=M32(ebp-0xecu,0);
{u8 a=M8(ecx+edx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld9c3f7;}
Ld9c370:;
eax=M32(ebp-0x3cu,0);
edx=M32(ebp-0x18u,0);
ecx=(u16)eax;
eax=M32(edi,24);
eax=M16(esi+eax,0);
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)ecx);
M16(edx-0x4u,0)=(u16)eax;
eax=M32(edi,24);
eax=M16(esi+eax,4);
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)ecx);
M16(edx-0x2u,0)=(u16)eax;
eax=M32(edi,24);
eax=M16(esi+eax,8);
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)ecx);
{u32 a=M32(ebp-0x50u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=edx;
M16(ecx,0)=(u16)eax;
if((fa==fb)){goto Ld9c3e4;}
Ld9c3ac:;
eax=M32(ebp-0x68u,0);
edx=M32(ebp-0x2cu,0);
ecx=(u16)eax;
eax=M32(edi,24);
eax=M16(esi+eax,0);
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)ecx);
M16(edx-0x4u,0)=(u16)eax;
eax=M32(edi,24);
eax=M16(esi+eax,4);
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)ecx);
M16(edx-0x2u,0)=(u16)eax;
eax=M32(edi,24);
eax=M16(esi+eax,8);
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)ecx);
ecx=edx;
M16(ecx,0)=(u16)eax;
goto Ld9c3e7;
Ld9c3e4:;
ecx=M32(ebp-0x2cu,0);
Ld9c3e7:;
{u32 t=(ebp-0x18u),b=0x6u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+0x6u;
eax=M32(ebp-0x28u,0);
M32(ebp-0x2cu,0)=ecx;
ecx=M32(ebp-0x10u,0);
Ld9c3f7:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esi=esi+0xcu;
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld9c360;}
Ld9c406:;
goto Ld9c4c8;
Ld9c40b:;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld9c4c8;}
Ld9c415:;
eax=M32(ebp-0x94u,0);
esi=0;
edx=M32(ebp-0x50u,0);
eax=eax+0x2u;
edi=M32(ebp-0x48u,0);
ecx=M32(ebp-0x8u,0);
edi=edi+0x4u;
M32(ebp-0x38u,0)=ecx;
eax=(edx+eax*2);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp-0x80u,0);
eax=(edi+eax*2);
edi=M32(ebp-0x44u,0);
M32(ebp-0x18u,0)=eax;
Ld9c441:;
eax=M32(ebp-0x3cu,0);
edx=M32(ebp-0x18u,0);
ecx=(u16)eax;
eax=M32(edi,24);
eax=M16(esi+eax,0);
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)ecx);
M16(edx-0x4u,0)=(u16)eax;
eax=M32(edi,24);
eax=M16(esi+eax,4);
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)ecx);
M16(edx-0x2u,0)=(u16)eax;
eax=M32(edi,24);
eax=M16(esi+eax,8);
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)ecx);
{u32 a=M32(ebp-0x50u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=edx;
M16(ecx,0)=(u16)eax;
if((fa==fb)){goto Ld9c4b3;}
Ld9c47d:;
eax=M32(ebp-0x68u,0);
edx=M32(ebp-0x2cu,0);
ecx=(u16)eax;
eax=M32(edi,24);
eax=M16(esi+eax,0);
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)ecx);
M16(edx-0x4u,0)=(u16)eax;
eax=M32(edi,24);
eax=M16(esi+eax,4);
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)ecx);
M16(edx-0x2u,0)=(u16)eax;
eax=M32(edi,24);
eax=M16(esi+eax,8);
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)ecx);
ecx=edx;
M16(ecx,0)=(u16)eax;
Ld9c4b3:;
{u32 t=(ebp-0x18u),b=0x6u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi+0xcu;
{u32 t=(ebp-0x2cu),b=0x6u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x38u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld9c441;}
Ld9c4c8:;
edx=M32(ebp-0x7cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9d5af;}
Ld9c4d3:;
eax=M32(ebp-0x30u,0);
esi=M32(eax,48);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9d5af;}
Ld9c4e1:;
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld9d5af;}
Ld9c4eb:;
eax=M32(esi,0);
edi=M32(ebp-0x20u,0);
ecx=(eax+eax*2);
eax=M32(esi,24);
esi=(eax+ecx*4);
ecx=M32(ebp-0x3cu,0);
M32(ebp-0x38u,0)=esi;
eax=(ecx+ecx*8);
edi=(edi+eax*4);
eax=(ecx+ecx*2);
M32(ebp-0xb8u,0)=edi;
eax=(esi+eax*4);
ecx=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x24u;
esp-=4;M32(esp,0)=edi;
CP(0xd9c523)g_esp=esp;eax=f_a25980(ecx,edx);esp+=24;
ecx=M32(ebp-0x30u,0);
edx=M32(ebp-0x48u,0);
eax=M32(ecx,48);
M8(eax,8)=0x1u;
esi=M32(ecx,48);
edi=M32(esi,0);
eax=M32(esi,12);
ecx=(edi+edi*2);
ecx=(eax+ecx*4);
eax=M32(esi,36);
{u32 b=edi,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto Ld9c557;}
Ld9c545:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x38u,0);
{u32 t=M32(ebp-0x80u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xd9c555)g_esp=esp;eax=f_1cec7d0(ecx,edx);esp+=4;edx=RG(edx);
goto Ld9c567;
Ld9c557:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x38u,0);
{u32 t=M32(ebp-0x80u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xd9c567)g_esp=esp;eax=f_1cecac0(ecx,edx);esp+=4;edx=RG(edx);
Ld9c567:;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9d5af;}
Ld9c575:;
eax=M32(ebp-0xb8u,0);
edx=M32(ebp-0x1cu,0);
eax=eax+0x8u;
Ld9c581:;
x4=MV(edx,0);
x2=MV(edx,16);
x0=v_d(M32(eax-0x4u,0));
x5=x4;
x3=MV(edx,32);
x5=S_shufps(x5,x2,197);
x1=x4;
x0=S_shufps(x0,x0,0);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
x0=v_d(M32(eax-0x8u,0));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(eax,0));
x4=S_shufps(x4,x2,90);
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x1);
x4=S_shufps(x4,x3,8);
x4=S_mulps(x4,x0);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x0=x5;
M32(eax-0x8u,0)=x5[0];
x1=x5;
x0=S_shufps(x0,x5,85);
x1=S_shufps(x1,x5,170);
M32(eax-0x4u,0)=x0[0];
M32(eax,0)=x1[0];
eax=eax+0x24u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld9c581;}
Ld9c5fa:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=28;SG(edx);return eax;
Ld9c605:;
ecx=0;
M32(ebp-0x34u,0)=0x6u;
M32(ebp-0x44u,0)=ecx;
goto Ld9c62a;
Ld9c613:;
ecx=M32(edx,128);
M32(ebp-0x44u,0)=ecx;
eax=(ecx+1);
M32(ebp-0x34u,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Ld9d5af;}
Ld9c62a:;
eax=(ecx+ecx*2);
M32(ebp-0xb8u,0)=0x100u;
eax=(eax*4+0x29a48a8u);
M32(ebp-0x1b4u,0)=0x110u;
M32(ebp-0xb0u,0)=eax;
ecx=(ecx+11);
eax=(ecx+ecx*2);
M32(ebp-0x1b8u,0)=0x350u;
ecx=M32(ebp-0x38u,0);
esi=(edi+eax*4);
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x6eu,0));
M8(ebp-0x8du,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x6fu,0));
M8(ebp-0x9du,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x70u,0));
M8(ebp-0x21u,0)=(u8)eax;
eax=M32(ebp-0x44u,0);
M32(ebp-0x28u,0)=esi;
M32(ebp-0x174u,0)=ecx;

Ld9c690:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0xb4u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x128u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
edx=eax;
CP(0xd9c6a8)g_esp=esp;eax=f_d8fb40(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebx,16);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9c716;}
Ld9c6b2:;
esi=M32(eax,12);
CP(0xd9c6ba)g_esp=esp;eax=f_cab0c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld9c6fc;}
Ld9c6d5:;
edx=M32(ebx,16);
ecx=(ebp-0x78u);
CP(0xd9c6e0)g_esp=esp;eax=f_d8f6f0(ecx,edx);esp+=4;
x0=v_d(M32(ebp-0x74u,0));
esi=M32(ebp-0x28u,0);
M32(ebp-0x64u,0)=x0[0];
x0=v_d(M32(ebp-0x78u,0));
M32(ebp-0x8u,0)=x0[0];
goto Ld9c82e;
Ld9c6fc:;
x0=v_d(M32(0x398fc00u,0));
esi=M32(ebp-0x28u,0);
M32(ebp-0x8u,0)=x0[0];
M32(ebp-0x78u,0)=x0[0];
goto Ld9c824;
Ld9c716:;
{u32 a=M32(ebp-0xb4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x54u,0);
eax=M32(eax,196);
ecx=M16(eax,536);
x0=v_q(M64(eax,488));
eax=M32(eax,496);
M32(ebp-0x40u,0)=ecx;
edx=(u16)ecx;
M64(ebp-0x15cu,0)=v_lo64(x0);
M32(ebp-0x154u,0)=eax;
if((fa==fb)){goto Ld9c763;}
Ld9c751:;
x0=(V){0,0,0,0};
M32(ebp-0x8u,0)=x0[0];
M32(ebp-0x78u,0)=x0[0];
goto Ld9c824;
Ld9c763:;
ecx=M32(ebx,28);
eax=ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax&0x3fu;
ecx=ecx&0x3fu;
{u16 a=(u16)edx,b=M16(ebp-0xb8u,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld9c806;}
Ld9c781:;
{u16 a=(u16)edx,b=M16(ebp-0x1b4u,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld9c806;}
Ld9c78a:;
{u16 a=(u16)edx,b=M16(ebp-0x1b8u,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld9c80c;}
Ld9c793:;
edx=0x210u;
{u16 a=M16(ebp-0x40u,0),b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld9c80c;}
Ld9c79e:;
x0=v_d(M32(ebp-0x15cu,0));
x0=S_addss(x0,v_d(M32(ebp-0x158u,0)));
x2=v_d(M32(eax*4+0x29a47a0u,0));
x1=v_d(M32(ecx*4+0x29a47a0u,0));
x2=S_addss(x2,x2);
x1=S_addss(x1,x1);
x0=S_addss(x0,v_d(M32(ebp-0x154u,0)));
x2=S_subss(x2,v_d(M32(0x398fe6cu,0)));
x1=S_subss(x1,v_d(M32(0x398fe6cu,0)));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x2=S_mulss(x2,x0);
x1=S_mulss(x1,x0);
M32(ebp-0x8u,0)=x2[0];
M32(ebp-0x78u,0)=x2[0];
M32(ebp-0x64u,0)=x1[0];
M32(ebp-0x74u,0)=x1[0];
goto Ld9c82e;
Ld9c806:;
eax=eax&0xfffffffeu;
ecx=ecx&0xfffffffeu;
Ld9c80c:;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(ebp-0x8u,0)=x0[0];
M32(ebp-0x78u,0)=x0[0];
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
Ld9c824:;
M32(ebp-0x74u,0)=x0[0];
M32(ebp-0x64u,0)=x0[0];
Ld9c82e:;
x3=v_d(M32(0x398f7b0u,0));
eax=M32(ebp-0xb0u,0);
x0=v_d(M32(ebp-0xccu,0));
x0=S_addss(x0,x3);
x2=v_d(M32(eax-0x8u,0));
x1=v_d(M32(eax-0x4u,0));
x2=S_divss(x2,x0);
x0=v_d(M32(ebp-0xe8u,0));
x0=S_addss(x0,x3);
M32(ebp-0x4cu,0)=x2[0];
x1=S_divss(x1,x0);
x0=v_d(M32(ebp-0xe4u,0));
x0=S_addss(x0,x3);
M32(ebp-0x40u,0)=x1[0];
x3=v_d(M32(eax,0));
x3=S_divss(x3,x0);
x0=x1;
x0=S_mulss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
M32(ebp-0x84u,0)=x3[0];
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xd9c8ae)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(ebx,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x6=v_d(M32(0x398fe6cu,0));
x6=S_divss(x6,x0);
if((fa==fb)){goto Ld9c8e9;}
Ld9c8c0:;
M32(ebp-0x11cu,0)=0x0u;
eax=(ebp-0x11cu);
M32(ebp-0x118u,0)=0x0u;
M32(ebp-0x114u,0)=0x0u;
goto Ld9c977;
Ld9c8e9:;
eax=M32(ebp-0x1cu,0);
x4=MV(eax,0);
x0=v_d(M32(eax,28));
x3=MV(eax,12);
x1=x0;
x2=x4;
x0=x6;
x2=S_unpcklps(x2,x3);
x0=S_mulss(x0,v_d(M32(ebp-0x40u,0)));
x5=x2;
x5=S_shufps(x5,x1,78);
x1=v_d(M32(eax,32));
eax=(ebp-0x148u);
x0=S_shufps(x0,x0,0);
x5=S_mulps(x5,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(ebp-0x4cu,0)));
x6=S_mulss(x6,v_d(M32(ebp-0x84u,0)));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
x4=S_unpckhps(x4,x3);
x4=S_shufps(x4,x1,68);
x6=S_shufps(x6,x6,0);
x5=S_addps(x5,x2);
x4=S_mulps(x4,x6);
x5=S_addps(x5,x4);
x1=x5;
M32(ebp-0x148u,0)=x5[0];
x0=x5;
x1=S_shufps(x1,x5,170);
x0=S_shufps(x0,x5,85);
M32(ebp-0x144u,0)=x0[0];
M32(ebp-0x140u,0)=x1[0];
Ld9c977:;
x0=v_q(M64(eax,0));
eax=M32(eax,8);
ecx=M32(esi,144);
ecx=ecx-M32(esi,140);
M32(ebp-0x164u,0)=eax;
eax=(esi+140);
M32(ebp-0x40u,0)=eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M64(ebp-0x16cu,0)=v_lo64(x0);
ecx=M32(esi,0);
ecx=ecx-M32(esi-0x4u,0);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x60u,0)=eax;
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
{u8 a=M8(0x3d15da0u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0xcu,0)=ecx;
if((fa==fb)){goto Ld9ca0d;}
Ld9c9d6:;
{u8 a=M8(ebp-0x2u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld9c9fb;}
Ld9c9dc:;
eax=M32(esi,356);
ecx=(esi+140);
eax=M32(eax,4);
edx=eax;
M32(ebp-0x60u,0)=eax;
CP(0xd9c9f5)g_esp=esp;eax=f_d90090(ecx,edx);esp+=4;
ecx=(eax+1);
M32(ebp-0xcu,0)=ecx;
Ld9c9fb:;
{u32 a=M32(ebp-0x60u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld9ca0d;}
Ld9ca01:;
M32(ebp-0xcu,0)=0x0u;
goto Ld9d1a1;
Ld9ca0d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9d1a1;}
Ld9ca15:;
eax=M32(ebp-0x68u,0);
edx=0;
edi=M32(ebp-0x2cu,0);
x0=v_d(M32(ebp-0x124u,0));
M32(ebp-0x9cu,0)=x0[0];
x0=v_d(M32(ebp-0x128u,0));
eax=(eax+eax*2);
eax=(eax+2);
M32(ebp-0xc8u,0)=x0[0];
x0=v_d(M32(ebp-0x164u,0));
eax=(edi+eax*8);
edi=M32(ebp-0x20u,0);
M32(ebp-0x6cu,0)=eax;
eax=M32(ebp-0x3cu,0);
M32(ebp-0x1d4u,0)=x0[0];
x0=v_d(M32(ebp-0x168u,0));
M32(ebp-0x1d0u,0)=x0[0];
x0=v_d(M32(ebp-0x16cu,0));
eax=(eax+eax*8);
eax=(eax+1);
M32(ebp-0x84u,0)=edx;
eax=(edi+eax*4);
M32(ebp-0x4cu,0)=ecx;
edi=M32(ebp-0x10u,0);
M32(ebp-0x98u,0)=eax;
M32(ebp-0x1ccu,0)=x0[0];

Ld9caa0:;
ecx=M32(esi-0x4u,0);
ecx=ecx+edx;
{u32 a=M32(ebx,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x38u,0)=ecx;
if((fa==fb)){goto Ld9cab5;}
Ld9caae:;
esi=edi;
goto Ld9cb47;
Ld9cab5:;
eax=0x630u;
{u16 a=M16(ebp-0x13cu,0),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld9cad0;}
Ld9cac3:;
eax=M8(ebp-0x59u,0);
x1=v_d(eax);
x1=S_cvtdq2ps(x1,x1);
goto Ld9cae3;
Ld9cad0:;
eax=M8(ecx,39);
x1=v_d(eax);
x1=S_cvtdq2ps(x1,x1);
x1=S_mulss(x1,v_d(M32(ebp-0x12cu,0)));
Ld9cae3:;
eax=M8(ecx,38);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(ebp-0x130u,0)));
eax=S_tt(v_f(x0));
esi=(u8)eax;
eax=S_tt(v_f(x1));
eax=(u8)eax;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi|eax;
eax=M8(ecx,37);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(ebp-0x134u,0)));
eax=S_tt(v_f(x0));
eax=(u8)eax;
esi=esi|eax;
eax=M8(ecx,36);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(ebp-0x138u,0)));
eax=S_tt(v_f(x0));
eax=(u8)eax;
esi=esi|eax;
Ld9cb47:;
x0=v_d(M32(ebp-0xccu,0));
x0=S_mulss(x0,v_d(M32(ecx,0)));
M32(ebp-0x104u,0)=esi;
x2=v_d(M32(0x398f7b0u,0));
x3=v_d(M32(ecx,12));
MV(ebp-0x210u,0)=x0;
M32(ebp-0xacu,0)=x0[0];
x0=v_d(M32(ebp-0xe8u,0));
x0=S_mulss(x0,v_d(M32(ecx,4)));
x1=v_d(M32(ecx,16));
MV(ebp-0x220u,0)=x0;
M32(ebp-0xa8u,0)=x0[0];
x0=v_d(M32(ebp-0xe4u,0));
x0=S_mulss(x0,v_d(M32(ecx,8)));
MV(ebp-0x190u,0)=x0;
M32(ebp-0xa4u,0)=x0[0];
x0=v_d(M32(ebp-0xccu,0));
x0=S_addss(x0,x2);
x3=S_divss(x3,x0);
x0=v_d(M32(ebp-0xe8u,0));
x0=S_addss(x0,x2);
M32(ebp-0x1bcu,0)=x3[0];
x1=S_divss(x1,x0);
x0=v_d(M32(ebp-0xe4u,0));
x0=S_addss(x0,x2);
M32(ebp-0x1c0u,0)=x1[0];
x2=v_d(M32(ecx,20));
x2=S_divss(x2,x0);
x0=x1;
x0=S_mulss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
M32(ebp-0x1c4u,0)=x2[0];
x0=S_addss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xd9cc21)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x7=v_d(M32(0x398fe6cu,0));
x7=S_divss(x7,x0);
x3=x7;
x2=x7;
x3=S_mulss(x3,v_d(M32(ebp-0x1bcu,0)));
x2=S_mulss(x2,v_d(M32(ebp-0x1c0u,0)));
x7=S_mulss(x7,v_d(M32(ebp-0x1c4u,0)));
MV(ebp-0x270u,0)=x3;
MV(ebp-0x1a0u,0)=x2;
MV(ebp-0x250u,0)=x7;
if((fa!=fb)){goto Ld9cea9;}
Ld9cc6a:;
ecx=M32(ebp-0x7cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9cda0;}
Ld9cc75:;
x3=MV(ecx,68);
eax=(ebp-0xc4u);
x1=MV(ecx,84);
esp-=4;M32(esp,0)=eax;
x5=MV(ebp-0x210u,0);
x4=x3;
x4=S_shufps(x4,x1,172);
eax=(ebp-0x22cu);
x2=MV(ecx,100);
esp-=4;M32(esp,0)=eax;
x6=MV(ebp-0x190u,0);
x5=S_shufps(x5,x5,0);
x0=x3;
x4=S_mulps(x4,x5);
x5=MV(ebp-0x220u,0);
x0=S_shufps(x0,x1,197);
x0=S_shufps(x0,x0,248);
x5=S_shufps(x5,x5,0);
x0=S_mulps(x0,x5);
x3=S_shufps(x3,x1,90);
x3=S_shufps(x3,x2,8);
x6=S_shufps(x6,x6,0);
x4=S_addps(x4,x0);
x3=S_mulps(x3,x6);
x2=S_shufps(x2,x2,57);
x4=S_addps(x4,x3);
x4=S_addps(x4,x2);
x1=x4;
M32(ebp-0xc4u,0)=x4[0];
x0=x4;
x1=S_shufps(x1,x4,170);
x0=S_shufps(x0,x4,85);
M32(ebp-0xc0u,0)=x0[0];
M32(ebp-0xbcu,0)=x1[0];
CP(0xd9cd0b)g_esp=esp;eax=f_a54f60(ecx,0);esp+=12;
x7=MV(ebp-0x250u,0);
x0=v_q(M64(eax,0));
eax=M32(eax,8);
M32(ebp-0xbcu,0)=eax;
eax=M32(ebp-0x7cu,0);
M64(ebp-0xc4u,0)=v_lo64(x0);
x0=v_d(M32(ebp-0xc4u,0));
x0=S_shufps(x0,x0,0);
x4=MV(eax,116);
x2=MV(eax,132);
x3=MV(eax,148);
x6=x4;
x1=x4;
x6=S_shufps(x6,x2,172);
x6=S_mulps(x6,x0);
x0=v_d(M32(ebp-0xc0u,0));
x1=S_shufps(x1,x2,197);
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x1,248);
x1=S_mulps(x1,x0);
x0=v_d(M32(ebp-0xbcu,0));
x4=S_shufps(x4,x2,90);
x4=S_shufps(x4,x3,8);
x0=S_shufps(x0,x0,0);
x6=S_addps(x6,x1);
x4=S_mulps(x4,x0);
x3=S_shufps(x3,x3,57);
x6=S_addps(x6,x4);
x6=S_addps(x6,x3);
x3=x6;
x4=x6;
x3=S_shufps(x3,x6,170);
x4=S_shufps(x4,x6,85);
goto Ld9cdb5;
Ld9cda0:;
x6=MV(ebp-0x210u,0);
x3=MV(ebp-0x190u,0);
x4=MV(ebp-0x220u,0);
Ld9cdb5:;
eax=M32(ebp-0x1cu,0);
x6=S_shufps(x6,x6,0);
x4=S_shufps(x4,x4,0);
x3=S_shufps(x3,x3,0);
x5=MV(eax,0);
x1=MV(eax,16);
x2=x5;
x7=S_shufps(x7,x7,0);
x2=S_shufps(x2,x1,172);
x0=x5;
x0=S_shufps(x0,x1,197);
x2=S_mulps(x2,x6);
x0=S_shufps(x0,x0,248);
x0=S_mulps(x0,x4);
MV(ebp-0x200u,0)=x2;
x6=MV(ebp-0x200u,0);
x2=MV(eax,32);
x6=S_addps(x6,x0);
x0=x5;
x0=S_shufps(x0,x1,90);
x0=S_shufps(x0,x2,8);
x0=S_mulps(x0,x3);
x3=MV(eax,12);
x2=S_shufps(x2,x2,57);
x6=S_addps(x6,x0);
x6=S_addps(x6,x2);
x2=x5;
x2=S_unpcklps(x2,x3);
x4=x2;
x5=S_unpckhps(x5,x3);
x2=S_shufps(x2,x3,244);
x0=x6;
M32(ebp-0xacu,0)=x6[0];
x0=S_shufps(x0,x6,170);
x1=x6;
MV(ebp-0x1b0u,0)=x0;
x1=S_shufps(x1,x6,85);
M32(ebp-0xa4u,0)=x0[0];
x0=MV(ebp-0x1a0u,0);
MV(ebp-0x1f0u,0)=x1;
M32(ebp-0xa8u,0)=x1[0];
x1=v_d(M32(eax,28));
x4=S_shufps(x4,x1,78);
x1=v_d(M32(eax,32));
x0=S_shufps(x0,x0,0);
x4=S_mulps(x4,x0);
x0=MV(ebp-0x270u,0);
x5=S_shufps(x5,x1,68);
x0=S_shufps(x0,x0,0);
x2=S_mulps(x2,x0);
x5=S_mulps(x5,x7);
x4=S_addps(x4,x2);
x4=S_addps(x4,x5);
x7=x4;
x2=x4;
x7=S_shufps(x7,x4,170);
x3=x4;
x2=S_shufps(x2,x4,85);
goto Ld9cfe2;
Ld9cea9:;
{u32 a=M32(ebp-0x7cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x6=MV(ebp-0x190u,0);
x0=MV(ebp-0x220u,0);
x5=MV(ebp-0x210u,0);
M32(ebp-0x1b0u,0)=x6[0];
M32(ebp-0x1f0u,0)=x0[0];
M32(ebp-0x200u,0)=x5[0];
if((fa!=fb)){goto Ld9cfdb;}
Ld9cee0:;
eax=M32(ebp-0x1cu,0);
x0=S_shufps(x0,x0,0);
x5=S_shufps(x5,x5,0);
x6=S_shufps(x6,x6,0);
x7=MV(eax,0);
x1=MV(eax,16);
x2=MV(eax,32);
x3=x7;
x3=S_shufps(x3,x1,197);
x3=S_shufps(x3,x3,248);
x3=S_mulps(x3,x0);
x0=x7;
x0=S_shufps(x0,x1,172);
x0=S_mulps(x0,x5);
x3=S_addps(x3,x0);
x0=x7;
x0=S_shufps(x0,x1,90);
x0=S_shufps(x0,x2,8);
x0=S_mulps(x0,x6);
x1=v_d(M32(eax,28));
x2=S_shufps(x2,x2,57);
x3=S_addps(x3,x0);
x0=MV(ebp-0x1a0u,0);
x0=S_shufps(x0,x0,0);
x3=S_addps(x3,x2);
x2=x7;
x6=x3;
MV(ebp-0x190u,0)=x3;
x6=S_shufps(x6,x3,170);
x5=x3;
x5=S_shufps(x5,x3,85);
M32(ebp-0xacu,0)=x3[0];
x3=MV(eax,12);
M32(ebp-0xa4u,0)=x6[0];
x2=S_unpcklps(x2,x3);
x4=x2;
x7=S_unpckhps(x7,x3);
x4=S_shufps(x4,x1,78);
x1=v_d(M32(eax,32));
x4=S_mulps(x4,x0);
x0=MV(ebp-0x270u,0);
x2=S_shufps(x2,x3,244);
x0=S_shufps(x0,x0,0);
x2=S_mulps(x2,x0);
x0=MV(ebp-0x250u,0);
x7=S_shufps(x7,x1,68);
x4=S_addps(x4,x2);
x0=S_shufps(x0,x0,0);
x7=S_mulps(x7,x0);
M32(ebp-0x1b0u,0)=x6[0];
x6=v_d(M32(ebp-0x190u,0));
M32(ebp-0xa8u,0)=x5[0];
x4=S_addps(x4,x7);
M32(ebp-0x1f0u,0)=x5[0];
x7=x4;
x2=x4;
x7=S_shufps(x7,x4,170);
x3=x4;
x2=S_shufps(x2,x4,85);
goto Ld9cfe2;
Ld9cfdb:;
x6=MV(ebp-0x200u,0);
Ld9cfe2:;
ecx=M32(ebp-0x38u,0);
eax=0x630u;
{u16 a=M16(ebp-0x1c8u,0),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld9cffb;}
Ld9cff3:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,39));
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
M8(ebp-0x6du,0)=(u8)eax;
Ld9cffb:;
{u32 a=M32(ebp-0x2cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x98u,0);
x0=v_d(M32(ebp-0x9cu,0));
x0=S_mulss(x0,v_d(M32(ecx,28)));
M8(ebp-0x15u,0)=0x0u;
x1=v_d(M32(ebp-0xc8u,0));
x1=S_mulss(x1,v_d(M32(ecx,24)));
M8(ebp-0x85u,0)=0xfeu;
x5=v_d(M32(ebp-0x8u,0));
x4=v_d(M32(ebp-0x64u,0));
M32(edx-0x4u,0)=x6[0];
x0=S_addss(x0,x4);
x6=MV(ebp-0x1f0u,0);
x1=S_addss(x1,x5);
M32(edx,0)=x6[0];
x6=MV(ebp-0x1b0u,0);
M32(edx,4)=x6[0];
x6=v_d(M32(0x3990bfcu,0));
x3=S_mulss(x3,x6);
x2=S_mulss(x2,x6);
x3=S_addss(x3,v_d(M32(0x3990c00u,0)));
x7=S_mulss(x7,x6);
eax=S_tt(v_f(x3));
x3=v_d(M32(0x3990c00u,0));
M8(ebp-0x18u,0)=(u8)eax;
x2=S_addss(x2,x3);
x7=S_addss(x7,x3);
eax=S_tt(v_f(x2));
M8(ebp-0x17u,0)=(u8)eax;
eax=S_tt(v_f(x7));
M8(ebp-0x16u,0)=(u8)eax;
eax=M32(ebp-0x18u,0);
M32(edx,8)=eax;
eax=M32(ebp-0x70u,0);
M32(edx,24)=x0[0];
x0=v_d(M32(ebp-0x1ccu,0));
x0=S_mulss(x0,x6);
M32(edx,20)=x1[0];
M32(edx,16)=eax;
x0=S_addss(x0,x3);
M32(edx,12)=esi;
esi=M32(ebp-0x6cu,0);
eax=S_tt(v_f(x0));
x0=v_d(M32(ebp-0x1d0u,0));
x0=S_mulss(x0,x6);
M8(ebp-0x88u,0)=(u8)eax;
x0=S_addss(x0,x3);
eax=S_tt(v_f(x0));
x0=v_d(M32(ebp-0x1d4u,0));
x0=S_mulss(x0,x6);
M8(ebp-0x87u,0)=(u8)eax;
x0=S_addss(x0,x3);
eax=S_tt(v_f(x0));
M8(ebp-0x86u,0)=(u8)eax;
eax=M32(ebp-0x88u,0);
M32(edx,28)=eax;
if((fa==fb)){goto Ld9d176;}
Ld9d10e:;
x2=v_d(M32(ebp-0xc8u,0));
x2=S_mulss(x2,v_d(M32(ecx,24)));
eax=M32(ebp-0xa4u,0);
x1=v_d(M32(ebp-0x9cu,0));
x1=S_mulss(x1,v_d(M32(ecx,28)));
x0=v_q(M64(ebp-0xacu,0));
x2=S_addss(x2,x5);
M64(esi-0x10u,0)=v_lo64(x0);
M32(esi-0x8u,0)=eax;
x1=S_addss(x1,x4);
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x21u,0));
M8(ebp-0x58u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x9du,0));
M8(ebp-0x57u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x8du,0));
M8(ebp-0x56u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x101u,0));
M8(ebp-0x55u,0)=(u8)eax;
eax=M32(ebp-0x58u,0);
M32(esi,0)=x2[0];
M32(esi,4)=x1[0];
M32(esi-0x4u,0)=eax;
Ld9d176:;
edx=edx+0x24u;
esi=esi+0x18u;
M32(ebp-0x98u,0)=edx;
edx=M32(ebp-0x84u,0);
edx=edx+0x28u;
M32(ebp-0x6cu,0)=esi;
{u32 t=(ebp-0x4cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
esi=M32(ebp-0x28u,0);
M32(ebp-0x84u,0)=edx;
if((fa!=fb)){goto Ld9caa0;}
Ld9d1a1:;
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x80u,0);
M32(ebp-0x9cu,0)=esi;
if((fa==fb)){goto Ld9d2ae;}
Ld9d1b4:;
ecx=M32(ebp-0x44u,0);
edx=0;
eax=M32(ebp+ecx*4-0x2a0u,0);
M32(ebp-0x60u,0)=eax;
{u32 a=M32(ebp+ecx*4-0x288u,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ld9d37e;}
Ld9d1d0:;
ecx=0;
M32(ebp-0x6cu,0)=ecx;

Ld9d1e0:;
eax=M32(ebp-0x28u,0);
esi=M32(ebp-0xecu,0);
eax=M32(eax,212);
eax=M32(eax+edx*4,0);
{u8 a=M8(esi+eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x80u,0);
if((fa==fb)){goto Ld9d292;}
Ld9d1ff:;
eax=M32(ebp-0x40u,0);
edi=M32(ebp-0x48u,0);
eax=M32(eax,0);
x0=v_q(M64(eax+ecx,0));
eax=M32(eax+ecx,8);
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x3cu,0);
ecx=(u16)eax;
M64(ebp-0xfcu,0)=v_lo64(x0);
eax=M32(ebp-0xfcu,0);
eax=eax+ecx;
M16(edi+esi*2,0)=(u16)eax;
eax=M32(ebp-0xf8u,0);
eax=eax+ecx;
M16(edi+esi*2,2)=(u16)eax;
eax=M32(ebp-0x4cu,0);
eax=eax+ecx;
ecx=edi;
edi=M32(ebp-0x94u,0);
M16(ecx+esi*2,4)=(u16)eax;
esi=esi+0x3u;
{u32 a=M32(ebp-0x50u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x80u,0)=esi;
if((fa==fb)){goto Ld9d28f;}
Ld9d258:;
eax=M32(ebp-0x68u,0);
esi=M32(ebp-0x50u,0);
ecx=(u16)eax;
eax=M32(ebp-0xfcu,0);
eax=eax+ecx;
M16(esi+edi*2,0)=(u16)eax;
eax=M32(ebp-0xf8u,0);
eax=eax+ecx;
M16(esi+edi*2,2)=(u16)eax;
eax=M32(ebp-0x4cu,0);
eax=eax+ecx;
ecx=esi;
M16(ecx+edi*2,4)=(u16)eax;
edi=edi+0x3u;
M32(ebp-0x94u,0)=edi;
Ld9d28f:;
ecx=M32(ebp-0x6cu,0);
Ld9d292:;
eax=M32(ebp-0x44u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+0xcu;
M32(ebp-0x6cu,0)=ecx;
{u32 a=edx,b=M32(ebp+eax*4-0x288u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld9d1e0;}
Ld9d2a9:;
goto Ld9d37e;
Ld9d2ae:;
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9d37e;}
Ld9d2b9:;
ecx=0;
M32(ebp-0x98u,0)=eax;
M32(ebp-0x84u,0)=ecx;

Ld9d2d0:;
eax=M32(ebp-0x40u,0);
edi=M32(ebp-0x48u,0);
edx=M32(ebp-0x8cu,0);
eax=M32(eax,0);
x0=v_q(M64(eax+ecx,0));
eax=M32(eax+ecx,8);
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x3cu,0);
ecx=(u16)eax;
M64(ebp-0xdcu,0)=v_lo64(x0);
eax=M32(ebp-0xdcu,0);
eax=eax+ecx;
M16(edi+esi*2,0)=(u16)eax;
eax=M32(ebp-0xd8u,0);
eax=eax+ecx;
M16(edx+esi*2,2)=(u16)eax;
eax=M32(ebp-0x4cu,0);
edx=M32(ebp-0x50u,0);
eax=eax+ecx;
ecx=edi;
edi=M32(ebp-0x94u,0);
M16(ecx+esi*2,4)=(u16)eax;
esi=esi+0x3u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9d35f;}
Ld9d32d:;
eax=M32(ebp-0x68u,0);
ecx=(u16)eax;
eax=M32(ebp-0xdcu,0);
eax=eax+ecx;
M16(edx+edi*2,0)=(u16)eax;
eax=M32(ebp-0xd8u,0);
eax=eax+ecx;
M16(edx+edi*2,2)=(u16)eax;
eax=M32(ebp-0x4cu,0);
eax=eax+ecx;
M16(edx+edi*2,4)=(u16)eax;
edi=edi+0x3u;
M32(ebp-0x94u,0)=edi;
Ld9d35f:;
ecx=M32(ebp-0x84u,0);
ecx=ecx+0xcu;
{u32 t=(ebp-0x98u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x84u,0)=ecx;
if((fa!=fb)){goto Ld9d2d0;}
Ld9d37b:;
M32(ebp-0x80u,0)=esi;
Ld9d37e:;
{u32 a=M32(ebp-0x7cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld9d4b9;}
Ld9d388:;
eax=M32(ebp-0x30u,0);
edx=M32(eax,48);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9d4b9;}
Ld9d396:;
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld9d4b9;}
Ld9d3a0:;
eax=M32(edx,0);
esi=M32(ebp-0x20u,0);
ecx=(eax+eax*2);
eax=M32(edx,24);
edx=(eax+ecx*4);
ecx=M32(ebp-0x3cu,0);
M32(ebp-0x40u,0)=edx;
eax=(ecx+ecx*8);
esi=(esi+eax*4);
eax=(ecx+ecx*2);
M32(ebp-0x104u,0)=esi;
ecx=M32(ebp-0x7cu,0);
eax=(edx+eax*4);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x24u;
esp-=4;M32(esp,0)=esi;
CP(0xd9d3d8)g_esp=esp;eax=f_a25980(ecx,edx);esp+=24;
ecx=M32(ebp-0x30u,0);
eax=M32(ecx,48);
M8(eax,8)=0x1u;
edx=M32(ecx,48);
esi=M32(edx,0);
eax=M32(edx,12);
ecx=(esi+esi*2);
ecx=(eax+ecx*4);
eax=M32(edx,36);
edx=M32(ebp-0x48u,0);
{u32 b=esi,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto Ld9d40f;}
Ld9d3fa:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x60u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x40u,0);
{u32 t=M32(ebp-0x9cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xd9d40d)g_esp=esp;eax=f_1cec7d0(ecx,edx);esp+=4;edx=RG(edx);
goto Ld9d422;
Ld9d40f:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x60u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x40u,0);
{u32 t=M32(ebp-0x9cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xd9d422)g_esp=esp;eax=f_1cecac0(ecx,edx);esp+=4;edx=RG(edx);
Ld9d422:;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9d4bc;}
Ld9d430:;
eax=M32(ebp-0x104u,0);
edx=M32(ebp-0x1cu,0);
eax=eax+0x8u;

Ld9d440:;
x4=MV(edx,0);
x2=MV(edx,16);
x0=v_d(M32(eax-0x4u,0));
x5=x4;
x3=MV(edx,32);
x5=S_shufps(x5,x2,197);
x1=x4;
x0=S_shufps(x0,x0,0);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
x0=v_d(M32(eax-0x8u,0));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(eax,0));
x4=S_shufps(x4,x2,90);
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x1);
x4=S_shufps(x4,x3,8);
x4=S_mulps(x4,x0);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x0=x5;
M32(eax-0x8u,0)=x5[0];
x1=x5;
x0=S_shufps(x0,x5,85);
x1=S_shufps(x1,x5,170);
M32(eax-0x4u,0)=x0[0];
M32(eax,0)=x1[0];
eax=eax+0x24u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld9d440;}
Ld9d4b9:;
ecx=M32(ebp-0xcu,0);
Ld9d4bc:;
{u8 a=M8(0x3d15da0u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x28u,0);
if((fa==fb)){goto Ld9d4cd;}
Ld9d4c8:;
{u32 t=(ebp-0x3cu),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
goto Ld9d4e9;
Ld9d4cd:;
ecx=M32(esi,0);
eax=0x66666667u;
ecx=ecx-M32(esi-0x4u,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0xcu,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 t=(ebp-0x3cu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
Ld9d4e9:;
{u8 a=M8(ebp-0x3u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld9d516;}
Ld9d4ef:;
{u8 a=M8(0x3d15da0u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld9d4fd;}
Ld9d4f8:;
{u32 t=(ebp-0x68u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
goto Ld9d516;
Ld9d4fd:;
ecx=M32(esi,0);
eax=0x66666667u;
ecx=ecx-M32(esi-0x4u,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 t=(ebp-0x68u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
Ld9d516:;
eax=M32(ebp-0x44u,0);
esi=esi+0xcu;
{u32 t=(ebp-0xb0u),b=0xcu;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax;u32 r=a+1;eax=r;}
edx=M32(ebx,16);
ecx=M32(ebp-0x174u,0);
M32(ebp-0x44u,0)=eax;
M32(ebp-0x28u,0)=esi;
{u32 a=eax,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ld9c690;}
Ld9d53c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=28;SG(edx);return eax;
Ld9d547:;
{u32 a=M32(ecx,356),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld9d5af;}
Ld9d550:;
eax=M32(ecx,196);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebx,28);esp-=4;M32(esp,0)=t;}
M32(ebp-0x148u,0)=0x0u;
M32(ebp-0x144u,0)=0x0u;
M32(ebp-0x140u,0)=0x0u;
x0=v_q(M64(eax,488));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
M64(ebp-0x11cu,0)=v_lo64(x0);
eax=M32(eax,496);
M32(ebp-0x114u,0)=eax;
eax=(ebp-0x148u);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x30u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x11cu);
esp-=4;M32(esp,0)=eax;
CP(0xd9d5af)g_esp=esp;eax=f_d94cd0(ecx,0);esp+=32;ecx=RG(ecx);edx=RG(edx);
Ld9d5af:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=28;SG(edx);return eax;
}
u32 f_d9d5c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ld9d5c0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x128u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0xc0u,0)=edi;
edx=(edx&0xffffff00u)|(u8)(M8(esi,268));
M8(ebp-0x19u,0)=(u8)edx;
eax=M32(edi,52);
ecx=M32(edi,60);
esi=M32(edi,64);
M32(ebp-0x5cu,0)=eax;
eax=eax+0x18u;
M32(ebp-0x2cu,0)=ecx;
ecx=M32(edi,56);
M32(edi,52)=eax;
eax=M32(ebp-0x2cu,0);
eax=eax+0x24u;
M32(ebp-0x30u,0)=esi;
esi=M32(ebx,8);
M32(ebp-0x64u,0)=ecx;
M32(edi,60)=eax;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld9d62f;}
Ld9d620:;
eax=(ecx+24);
M32(edi,56)=eax;
eax=M32(ebp-0x30u,0);
eax=eax+0x24u;
M32(edi,64)=eax;
Ld9d62f:;
ecx=esi*0x343fdu;
edx=0;
M32(ebp-0x18u,0)=0xffu;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
M8(ebp-0x21u,0)=0xffu;
{u32 t=M32(edi,76);esp-=4;M32(esp,0)=t;}
ecx=ecx+0x269ec3u;
eax=ecx;
ecx=ecx*0x343fdu;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x7fffu;
{u32 d=M32(ebp-0x18u,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xd9d65e);eax=(u32)(n/d);edx=(u32)(n%d);}
ecx=ecx+0x269ec3u;
eax=ecx*0x343fdu;
M8(ebp-0x1au,0)=(u8)edx;
edx=0;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x7fffu;
eax=eax+0x269ec3u;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x7fffu;
{u32 d=M32(ebp-0x18u,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xd9d688);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=ecx;
ecx=(ebp-0x20u);
M8(ebp-0x24u,0)=(u8)edx;
edx=0;
{u32 d=M32(ebp-0x18u,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xd9d695);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1au,0));
M8(ebp-0x23u,0)=(u8)edx;
edx=esi;
M8(ebp-0x22u,0)=(u8)eax;
CP(0xd9d6a8)g_esp=esp;eax=f_d8ed50(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(esi,196);
esp=esp+0x8u;
x1=v_d(M32(0x398f97cu,0));
eax=eax+0x1e8u;
ecx=(eax+4);
edx=0x29642d8u;
esi=(eax+8);
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
x0=v_d(M32(ecx,0));
if((da>db)){edx=eax;}
eax=0x29642dcu;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
x0=v_d(M32(esi,0));
if((da>db)){eax=ecx;}
ecx=0x29642e0u;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){ecx=esi;}
esi=M32(edi,0);
M32(ebp-0x8u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9dfbb;}
Ld9d6fe:;
{u8 a=M8(ebp-0x19u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld9d70f;}
Ld9d704:;
esi=M32(edi,20);
M32(ebp-0x60u,0)=esi;
esi=M32(edi,4);
goto Ld9d714;
Ld9d70f:;
esi=0;
M32(ebp-0x60u,0)=esi;
Ld9d714:;
x1=v_d(M32(edx,0));
M32(ebp-0x70u,0)=esi;
esi=M32(ebx,12);
x2=v_d(M32(ecx,0));
edi=M32(edi,16);
x0=v_d(M32(esi,4));
M32(ebp-0x94u,0)=x0[0];
x0=v_d(M32(esi,16));
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(esi,28));
M32(ebp-0x4cu,0)=x0[0];
x0=v_d(M32(esi,20));
M32(ebp-0xa0u,0)=x0[0];
x0=v_d(M32(esi,32));
M32(ebp-0xa8u,0)=x0[0];
x0=v_d(M32(esi,12));
x5=MV(esi,4);
M32(ebp-0x9cu,0)=x0[0];
x0=v_d(M32(esi,24));
x6=x5;
x3=MV(esi,20);
M32(ebp-0xa4u,0)=x0[0];
x0=v_d(M32(esi,36));
M32(ebp-0xacu,0)=x0[0];
x0=v_d(M32(0x398fc00u,0));
x1=S_mulss(x1,x0);
x2=S_mulss(x2,x0);
M32(ebp-0x98u,0)=x1[0];
x1=v_d(M32(eax,0));
x1=S_mulss(x1,x0);
x0=(V){0,0,0,0};
x4=MV(esi,36);
x0=S_subss(x0,x1);
x6=S_shufps(x6,x3,197);
x6=S_shufps(x6,x6,248);
x7=v_d(M32(esi,8));
M32(ebp-0x74u,0)=x1[0];
x1=x5;
M32(ebp-0x68u,0)=x2[0];
x2=(V){0,0,0,0};
x2=S_subss(x2,v_d(M32(ebp-0x68u,0)));
x0=S_shufps(x0,x0,0);
x6=S_mulps(x6,x0);
x0=(V){0,0,0,0};
x0=S_subss(x0,v_d(M32(ebp-0x98u,0)));
x1=S_shufps(x1,x3,172);
x5=S_shufps(x5,x3,90);
x3=v_d(M32(ebp-0xa8u,0));
x5=S_shufps(x5,x4,8);
x0=S_shufps(x0,x0,0);
x1=S_mulps(x1,x0);
x0=v_d(M32(eax,0));
x2=S_shufps(x2,x2,0);
x5=S_mulps(x5,x2);
x2=v_d(M32(ebp-0xa4u,0));
x6=S_addps(x6,x1);
x1=v_d(M32(ebp-0x9cu,0));
x4=S_shufps(x4,x4,57);
x3=S_mulss(x3,x0);
x6=S_addps(x6,x5);
M32(ebp-0xc4u,0)=x7[0];
M32(ebp-0x44u,0)=x3[0];
x6=S_addps(x6,x4);
x5=x6;
MV(ebp-0x90u,0)=x6;
x4=x6;
x5=S_shufps(x5,x6,170);
x4=S_shufps(x4,x6,85);
x6=x7;
x7=x0;
x6=S_mulss(x6,x0);
x0=v_d(M32(ecx,0));
x7=S_mulss(x7,v_d(M32(ebp-0xa0u,0)));
x1=S_mulss(x1,x0);
x2=S_mulss(x2,x0);
x0=S_mulss(x0,v_d(M32(ebp-0xacu,0)));
M32(ebp-0x38u,0)=x1[0];
M32(ebp-0x34u,0)=x2[0];
M32(ebp-0xcu,0)=x0[0];
x0=MV(ebp-0x90u,0);
M32(ebp-0x128u,0)=x0[0];
x0=S_addss(x0,x1);
esi=M32(ebp-0x60u,0);
x1=x4;
eax=M32(ebp-0x30u,0);
x1=S_addss(x1,x7);
M32(ebp-0x124u,0)=x4[0];
esi=esi+0x4u;
M32(ebp-0x120u,0)=x5[0];
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0x11cu,0)=x0[0];
x0=x4;
x0=S_addss(x0,x2);
M32(ebp-0x28u,0)=0xfe7f7fu;
x2=v_d(M32(ebp-0x90u,0));
eax=(esi+eax*2);
x2=S_addss(x2,x6);
M32(ebp-0x10cu,0)=x1[0];
x1=S_addss(x1,v_d(M32(ebp-0x34u,0)));
M32(ebp-0x3cu,0)=0xfe7f7f7fu;
M32(ebp-0x118u,0)=x0[0];
x0=x5;
x0=S_addss(x0,v_d(M32(ebp-0xcu,0)));
M32(ebp-0x110u,0)=x2[0];
x2=S_addss(x2,v_d(M32(ebp-0x38u,0)));
M32(ebp-0x100u,0)=x1[0];
x1=v_d(M32(ebp-0x4cu,0));
M32(ebp-0x114u,0)=x0[0];
x0=x5;
x0=S_addss(x0,x3);
M32(ebp-0x14u,0)=0xfe7f7fu;
x3=v_d(M32(ebp-0x94u,0));
M32(ebp-0x104u,0)=x2[0];
x2=v_d(M32(ebp-0x18u,0));
M32(ebp-0x50u,0)=0xfe7f7f7fu;
M32(ebp-0x108u,0)=x0[0];
x0=S_addss(x0,v_d(M32(ebp-0xcu,0)));
M32(ebp-0x54u,0)=0xfe7f7fu;
M32(ebp-0x58u,0)=0xfe7f7f7fu;
M32(ebp-0x6cu,0)=0xfe7f7fu;
M32(ebp-0x40u,0)=0x37d2544u;
M32(ebp-0xfcu,0)=x0[0];
x0=v_d(M32(edx,0));
x3=S_mulss(x3,x0);
x2=S_mulss(x2,x0);
x3=S_addss(x3,v_d(M32(ebp-0x90u,0)));
x1=S_mulss(x1,x0);
x2=S_addss(x2,x4);
x0=x3;
M32(ebp-0xf8u,0)=x3[0];
x0=S_addss(x0,v_d(M32(ebp-0x38u,0)));
x1=S_addss(x1,x5);
M32(ebp-0xf4u,0)=x2[0];
x3=S_addss(x3,x6);
M32(ebp-0xecu,0)=x0[0];
x0=x2;
x0=S_addss(x0,v_d(M32(ebp-0x34u,0)));
M32(ebp-0xf0u,0)=x1[0];
x2=S_addss(x2,x7);
M32(ebp-0xe0u,0)=x3[0];
x3=S_addss(x3,v_d(M32(ebp-0x38u,0)));
M32(ebp-0xe8u,0)=x0[0];
x0=x1;
x1=S_addss(x1,v_d(M32(ebp-0x44u,0)));
x0=S_addss(x0,v_d(M32(ebp-0xcu,0)));
M32(ebp-0xdcu,0)=x2[0];
x2=S_addss(x2,v_d(M32(ebp-0x34u,0)));
M32(ebp-0xd4u,0)=x3[0];
M32(ebp-0xd8u,0)=x1[0];
x1=S_addss(x1,v_d(M32(ebp-0xcu,0)));
M32(ebp-0xcu,0)=eax;
eax=M32(ebp-0x2cu,0);
eax=eax+0x2u;
M32(ebp-0xe4u,0)=x0[0];
M32(ebp-0xd0u,0)=x2[0];
M32(ebp-0xccu,0)=x1[0];
M32(ebp-0x44u,0)=0xfe7f7f7fu;
eax=(edi+eax*2);
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0x64u,0);
eax=(eax+eax*2);
eax=(eax*8+68);
eax=eax+M32(ebp-0x70u,0);
ecx=M32(ebp-0x8u,0);
edx=M32(ebp-0x28u,0);
ecx=ecx+0x64u;
esi=M32(ebp-0x3cu,0);
M32(ebp-0x4u,0)=eax;
eax=M32(ebp-0x5cu,0);
eax=(eax+eax*8);
eax=(ecx+eax*4);
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0x20u,0);

Ld9da90:;
{u32 a=M32(ebp-0x70u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x40u,0);
edi=M32(ecx-0x4u,0);
ecx=(edi+edi*2);
edi=M32(ebp-0x8u,0);
x0=v_q(M64(ebp+ecx*4-0x128u,0));
M32(ebp-0xb0u,0)=ecx;
M64(edi-0x64u,0)=v_lo64(x0);
edi=M32(ebp+ecx*4-0x120u,0);
ecx=M32(ebp-0x8u,0);
M32(ecx-0x5cu,0)=edi;
edi=ecx;
ecx=M32(ebp-0x24u,0);
M32(edi-0x58u,0)=edx;
edx=M32(ebp-0x40u,0);
M32(edi-0x4cu,0)=0x0u;
M32(edi-0x48u,0)=0x0u;
M32(edi-0x54u,0)=ecx;
edx=M32(edx,0);
M32(edi-0x50u,0)=eax;
M32(edi-0x44u,0)=esi;
edx=(edx+edx*2);
x0=v_q(M64(ebp+edx*4-0x128u,0));
M64(edi-0x40u,0)=v_lo64(x0);
M32(ebp-0xb4u,0)=edx;
edx=M32(ebp+edx*4-0x120u,0);
M32(edi-0x38u,0)=edx;
edx=M32(ebp-0x8u,0);
edi=M32(ebp-0x14u,0);
M32(edx-0x34u,0)=edi;
edi=M32(ebp-0x8u,0);
M32(edx-0x28u,0)=0x0u;
M32(edx-0x24u,0)=0x0u;
M32(edx-0x30u,0)=ecx;
M32(edx-0x2cu,0)=eax;
edx=M32(ebp-0x50u,0);
M32(edi-0x20u,0)=edx;
edx=M32(ebp-0x40u,0);
edx=M32(edx,4);
edi=(edx+edx*2);
edx=M32(ebp-0x8u,0);
x0=v_q(M64(ebp+edi*4-0x128u,0));
M32(ebp-0xb8u,0)=edi;
M64(edx-0x1cu,0)=v_lo64(x0);
edx=M32(ebp+edi*4-0x120u,0);
edi=M32(ebp-0x8u,0);
M32(edi-0x14u,0)=edx;
edx=M32(ebp-0x54u,0);
M32(edi-0x10u,0)=edx;
edx=edi;
M32(edx-0x4u,0)=0x0u;
M32(edx,0)=0x0u;
M32(edx-0xcu,0)=ecx;
M32(edx-0x8u,0)=eax;
edx=M32(ebp-0x58u,0);
M32(edi,4)=edx;
edx=M32(ebp-0x40u,0);
edx=M32(edx,8);
edi=(edx+edx*2);
edx=M32(ebp-0x8u,0);
x0=v_q(M64(ebp+edi*4-0x128u,0));
M32(ebp-0xbcu,0)=edi;
M64(edx,8)=v_lo64(x0);
edx=M32(ebp+edi*4-0x120u,0);
edi=M32(ebp-0x8u,0);
M32(edi,16)=edx;
edx=M32(ebp-0x6cu,0);
M32(edi,20)=edx;
edx=edi;
M32(edx,32)=0x0u;
M32(edx,36)=0x0u;
M32(edx,24)=ecx;
M32(edx,28)=eax;
edx=M32(ebp-0x44u,0);
M32(edi,40)=edx;
if((fa==fb)){goto Ld9dd02;}
Ld9dbcf:;
ecx=M32(ebp-0xb0u,0);
esi=M32(ebp-0x4u,0);
M8(ebp-0x2cu,0)=(u8)eax;
M8(ebp-0x2bu,0)=(u8)(eax>>8);
x0=v_q(M64(ebp+ecx*4-0x128u,0));
M64(esi-0x44u,0)=v_lo64(x0);
esi=M32(ebp+ecx*4-0x120u,0);
ecx=M32(ebp-0x4u,0);
M8(ebp-0x29u,0)=0xffu;
M8(ebp-0x30u,0)=(u8)eax;
M8(ebp-0x2fu,0)=(u8)(eax>>8);
M32(ecx-0x3cu,0)=esi;
esi=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x1eu,0));
M8(ebp-0x2au,0)=(u8)ecx;
ecx=M32(ebp-0x4u,0);
M32(esi-0x34u,0)=0x0u;
M32(esi-0x30u,0)=0x0u;
esi=M32(ebp-0x2cu,0);
M32(ecx-0x38u,0)=esi;
ecx=M32(ebp-0xb4u,0);
esi=M32(ebp-0x4u,0);
M8(ebp-0x2du,0)=0xffu;
M8(ebp-0x34u,0)=(u8)eax;
x0=v_q(M64(ebp+ecx*4-0x128u,0));
M64(esi-0x2cu,0)=v_lo64(x0);
esi=M32(ebp+ecx*4-0x120u,0);
ecx=M32(ebp-0x4u,0);
M8(ebp-0x33u,0)=(u8)(eax>>8);
M8(ebp-0x31u,0)=0xffu;
M8(ebp-0x38u,0)=(u8)eax;
M32(ecx-0x24u,0)=esi;
esi=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x1eu,0));
M8(ebp-0x2eu,0)=(u8)ecx;
ecx=M32(ebp-0x4u,0);
M32(esi-0x1cu,0)=0x0u;
M32(esi-0x18u,0)=0x0u;
esi=M32(ebp-0x30u,0);
M32(ecx-0x20u,0)=esi;
ecx=M32(ebp-0xb8u,0);
esi=M32(ebp-0x4u,0);
M8(ebp-0x37u,0)=(u8)(eax>>8);
M8(ebp-0x35u,0)=0xffu;
x0=v_q(M64(ebp+ecx*4-0x128u,0));
M64(esi-0x14u,0)=v_lo64(x0);
esi=M32(ebp+ecx*4-0x120u,0);
ecx=M32(ebp-0x4u,0);
M32(ecx-0xcu,0)=esi;
esi=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x1eu,0));
M8(ebp-0x32u,0)=(u8)ecx;
ecx=M32(ebp-0x4u,0);
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0x0u;
esi=M32(ebp-0x34u,0);
M32(ecx-0x8u,0)=esi;
ecx=M32(ebp-0xbcu,0);
esi=M32(ebp-0x4u,0);
x0=v_q(M64(ebp+ecx*4-0x128u,0));
M64(esi,4)=v_lo64(x0);
esi=M32(ebp+ecx*4-0x120u,0);
ecx=M32(ebp-0x4u,0);
M32(ecx,12)=esi;
esi=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x1eu,0));
M8(ebp-0x36u,0)=(u8)ecx;
ecx=M32(ebp-0x4u,0);
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
esi=M32(ebp-0x38u,0);
M32(ecx,16)=esi;
Ld9dd02:;
edx=M32(ebp-0x48u,0);
eax=M32(ebp-0x10u,0);
ecx=M32(ebp-0x5cu,0);
esi=M32(ebp-0x3cu,0);
edi=(ecx+eax*4);
M16(edx-0x4u,0)=(u16)edi;
{u32 a=edi;u32 r=a+1;edi=r;}
M16(edx-0x2u,0)=(u16)edi;
edi=(eax*4+2);
edi=edi+ecx;
ecx=eax;
M16(edx,0)=(u16)edi;
eax=edx;
M16(edx,2)=(u16)edi;
edi=M32(ebp-0x5cu,0);
{u32 a=edi;u32 r=a+1;edi=r;}
edi=(edi+ecx*4);
M16(eax,4)=(u16)edi;
eax=ecx;
edi=(eax*4+3);
eax=M32(ebp-0x20u,0);
edi=edi+M32(ebp-0x5cu,0);
{u32 a=M32(ebp-0x60u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M16(edx,6)=(u16)edi;
edx=M32(ebp-0x28u,0);
if((fa==fb)){goto Ld9dda6;}
Ld9dd55:;
eax=M32(ebp-0xcu,0);
esi=ecx;
edx=M32(ebp-0x64u,0);
ecx=(edx+esi*4);
M16(eax-0x4u,0)=(u16)ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M16(eax-0x2u,0)=(u16)ecx;
ecx=(esi*4+2);
ecx=ecx+edx;
edx=esi;
M16(eax,0)=(u16)ecx;
esi=eax;
M16(eax,2)=(u16)ecx;
eax=edx;
ecx=(edx*4+1);
edx=M32(ebp-0x28u,0);
ecx=ecx+M32(ebp-0x64u,0);
M16(esi,4)=(u16)ecx;
ecx=(eax*4+3);
ecx=ecx+M32(ebp-0x64u,0);
eax=esi;
esi=M32(ebp-0x3cu,0);
M16(eax,6)=(u16)ecx;
eax=M32(ebp-0x20u,0);
Ld9dda6:;
{u32 t=(ebp-0x10u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(ebp-0x8u),b=0x90u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x4u),b=0x60u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x40u),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x48u),b=0xcu;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0xcu),b=0xcu;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=M32(ebp-0x10u,0),b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld9da90;}
Ld9ddca:;
eax=M32(ebx,12);
x1=(V){0,0,0,0};
x7=v_d(M32(ebp-0x94u,0));
esi=M32(ebp-0xc0u,0);
x4=MV(eax,4);
x2=MV(eax,20);
edi=(esi+36);
esi=esi+0x18u;
x3=MV(eax,36);
eax=(ebp-0x88u);
x6=x4;
x0=x4;
x6=S_shufps(x6,x2,197);
ecx=(esi+4);
x0=S_shufps(x0,x2,172);
edx=(esi+8);
x0=S_mulps(x0,x1);
x4=S_shufps(x4,x2,90);
x4=S_shufps(x4,x3,8);
x4=S_mulps(x4,x1);
x6=S_shufps(x6,x6,248);
x6=S_mulps(x6,x1);
x1=v_d(M32(ebp-0xc4u,0));
x2=v_d(M32(ebp-0xa0u,0));
x3=S_shufps(x3,x3,57);
x6=S_addps(x6,x0);
x0=v_d(M32(0x399a940u,0));
x1=S_andps(x1,x0);
x7=S_andps(x7,x0);
x1=S_mulss(x1,v_d(M32(ebp-0x74u,0)));
x2=S_andps(x2,x0);
x2=S_mulss(x2,v_d(M32(ebp-0x74u,0)));
x6=S_addps(x6,x4);
x6=S_addps(x6,x3);
x3=v_d(M32(ebp-0x98u,0));
x7=S_mulss(x7,x3);
x7=S_addss(x7,x1);
x4=x6;
x1=v_d(M32(ebp-0x9cu,0));
x5=x6;
x1=S_andps(x1,x0);
x4=S_shufps(x4,x6,85);
x1=S_mulss(x1,v_d(M32(ebp-0x68u,0)));
x5=S_shufps(x5,x6,170);
x7=S_addss(x7,x1);
x1=v_d(M32(ebp-0x18u,0));
x1=S_andps(x1,x0);
x1=S_mulss(x1,x3);
x1=S_addss(x1,x2);
x2=v_d(M32(ebp-0xa4u,0));
x2=S_andps(x2,x0);
x2=S_mulss(x2,v_d(M32(ebp-0x68u,0)));
x1=S_addss(x1,x2);
x2=v_d(M32(ebp-0x4cu,0));
x2=S_andps(x2,x0);
x2=S_mulss(x2,x3);
x3=v_d(M32(ebp-0xa8u,0));
x3=S_andps(x3,x0);
M32(ebp-0x18u,0)=x1[0];
x3=S_mulss(x3,v_d(M32(ebp-0x74u,0)));
x2=S_addss(x2,x3);
x3=v_d(M32(ebp-0xacu,0));
x3=S_andps(x3,x0);
x0=x4;
x3=S_mulss(x3,v_d(M32(ebp-0x68u,0)));
x0=S_subss(x0,x1);
x2=S_addss(x2,x3);
x3=x6;
{double a=v_f(x0),b=MF(ecx,0);da=a;db=b;}
x3=S_subss(x3,x7);
M32(ebp-0x88u,0)=x0[0];
M32(ebp-0x4cu,0)=x2[0];
x2=x5;
x2=S_subss(x2,v_d(M32(ebp-0x4cu,0)));
if((da>db)){eax=ecx;}
M32(ebp-0x8cu,0)=x3[0];
{double a=v_f(x2),b=MF(edx,0);da=a;db=b;}
M32(ebp-0x84u,0)=x2[0];
x1=v_d(M32(eax,0));
eax=(ebp-0x84u);
if((da>db)){eax=edx;}
x0=v_d(M32(eax,0));
x6=S_addss(x6,x7);
{double a=v_f(x3),b=MF(esi,0);da=a;db=b;}
eax=(ebp-0x8cu);
x4=S_addss(x4,v_d(M32(ebp-0x18u,0)));
x5=S_addss(x5,v_d(M32(ebp-0x4cu,0)));
if((da>db)){eax=esi;}
eax=M32(eax,0);
M32(esi,0)=eax;
eax=(ebp-0x88u);
M32(ecx,0)=x1[0];
ecx=(edi+4);
M32(edx,0)=x0[0];
edx=(edi+8);
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
x0=v_d(M32(edx,0));
M32(ebp-0x8cu,0)=x6[0];
if((da>db)){eax=ecx;}
M32(ebp-0x88u,0)=x4[0];
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
x0=v_d(M32(edi,0));
M32(ebp-0x84u,0)=x5[0];
x2=v_d(M32(eax,0));
eax=(ebp-0x84u);
if((da>db)){eax=edx;}
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
x1=v_d(M32(eax,0));
eax=(ebp-0x8cu);
if((da>db)){eax=edi;}
eax=M32(eax,0);
M32(edi,0)=eax;
M32(ecx,0)=x2[0];
M32(edx,0)=x1[0];
Ld9dfbb:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_d9dfd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ld9dfd0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273a150u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x158u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x80u,0)=edi;
eax=(esi+196);
M32(ebp-0x58u,0)=esi;
M32(ebp-0xa8u,0)=eax;
eax=M32(eax,0);
{u8 a=M8(eax,538),b=0x6u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld9ea3e;}
Ld9e031:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,268));
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(edi,52);
M32(ebp-0x84u,0)=eax;
eax=M32(edi,60);
M32(ebp-0xa4u,0)=eax;
eax=M32(edi,56);
M32(ebp-0x88u,0)=eax;
eax=M32(edi,64);
M32(ebp-0xa0u,0)=eax;
eax=M32(ebx,12);
ecx=eax;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld9e079;}
Ld9e077:;
ecx=M32(eax,0);
Ld9e079:;
edx=M32(eax,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3766da3u;
CP(0xd9e088)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Ld9ea3e;}
Ld9e093:;
edx=M32(ebx,12);
eax=(ebp-0x164u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xe0u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x12u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xf4u);
CP(0xd9e0bc)g_esp=esp;eax=f_17f2e70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x1cu;
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld9ea33;}
Ld9e0d0:;
eax=M32(ebp-0xf0u,0);
edx=M32(ebp-0xf4u,0);
M32(ebp-0x7cu,0)=eax;
M32(ebp-0x44u,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9e128;}
Ld9e0e6:;
ecx=M32(edi,52);
edx=edx+0x4u;
esi=M32(edi,60);
M32(ebp-0x20u,0)=eax;
Ld9e0f2:;
ecx=ecx+M32(edx,0);
M32(edi,52)=ecx;
eax=M32(edx,20);
eax=eax-M32(edx,16);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=esi+eax;
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,60)=esi;
if((fa==fb)){goto Ld9e11c;}
Ld9e10b:;
eax=M32(edx,0);
{u32 t=(edi+56),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edx,20);
eax=eax-M32(edx,16);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(edi+64),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
Ld9e11c:;
edx=edx+0x60u;
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld9e0f2;}
Ld9e125:;
esi=M32(ebp-0x58u,0);
Ld9e128:;
eax=M32(edi,0);
M32(ebp-0xacu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9ea33;}
Ld9e138:;
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld9e14c;}
Ld9e13e:;
eax=M32(edi,20);
M32(ebp-0x78u,0)=eax;
eax=M32(edi,4);
M32(ebp-0x74u,0)=eax;
goto Ld9e15a;
Ld9e14c:;
M32(ebp-0x78u,0)=0x0u;
M32(ebp-0x74u,0)=0x0u;
Ld9e15a:;
eax=M32(edi,16);
ecx=(ebp-0x18u);
M32(ebp-0x90u,0)=eax;
edx=esi;
eax=M32(ebx,16);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,76);esp-=4;M32(esp,0)=t;}
CP(0xd9e174)g_esp=esp;eax=f_d8ed50(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebx,16);
esp=esp+0x8u;
edi=M32(esi,12);
x0=v_d(M32(eax,4));
M32(ebp-0xc4u,0)=x0[0];
x0=v_d(M32(eax,16));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(eax,28));
M32(ebp-0x64u,0)=x0[0];
x0=v_d(M32(eax,8));
M32(ebp-0x60u,0)=x0[0];
x0=v_d(M32(eax,20));
M32(ebp-0xb4u,0)=x0[0];
x0=v_d(M32(eax,32));
M32(ebp-0xbcu,0)=x0[0];
x0=v_d(M32(eax,12));
M32(ebp-0xb0u,0)=x0[0];
x0=v_d(M32(eax,24));
M32(ebp-0xb8u,0)=x0[0];
x0=v_d(M32(eax,36));
M32(ebp-0xc0u,0)=x0[0];
x0=v_d(M32(0x398fe6cu,0));
M32(ebp-0x6cu,0)=x0[0];
M32(ebp-0x68u,0)=x0[0];
M32(ebp-0x70u,0)=x0[0];
CP(0xd9e205)g_esp=esp;eax=f_9077c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(edi,512);
x5=v_d(M32(0x398f97cu,0));
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
if((fa<=fb)){eax=esi;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9e2b1;}
Ld9e232:;
ecx=M32(eax,196);
x0=v_q(M64(eax,320));
ecx=ecx+0x1e8u;
eax=M32(eax,328);
edx=(ecx+4);
M64(ebp-0x38u,0)=v_lo64(x0);
edi=(ecx+8);
M32(ebp-0x30u,0)=eax;
eax=0x29642d8u;
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
x0=v_d(M32(edx,0));
if((da>db)){eax=ecx;}
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
x4=v_d(M32(eax,0));
eax=0x29642dcu;
x4=S_divss(x4,v_d(M32(ebp-0x38u,0)));
if((da>db)){eax=edx;}
x0=v_d(M32(edi,0));
M32(ebp-0x6cu,0)=x4[0];
x4=v_d(M32(eax,0));
eax=0x29642e0u;
x4=S_divss(x4,v_d(M32(ebp-0x34u,0)));
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
M32(ebp-0x68u,0)=x4[0];
if((da>db)){eax=edi;}
x0=v_d(M32(eax,0));
x0=S_divss(x0,v_d(M32(ebp-0x30u,0)));
goto Ld9e38e;
Ld9e2b1:;
edi=M32(esi,12);
CP(0xd9e2b9)g_esp=esp;eax=f_a9dd60(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(edi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
ecx=0;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){ecx=esi;}
M32(ebp-0x3cu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9e393;}
Ld9e2e2:;
ecx=M32(ecx,196);
eax=0x29642d8u;
x4=v_d(M32(0x398f97cu,0));
ecx=ecx+0x1e8u;
x3=v_d(M32(0x398f76cu,0));
edi=(ecx+8);
x2=v_d(M32(0x3990e64u,0));
edx=(ecx+4);
x1=x3;
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
x0=x2;
if((da>db)){eax=ecx;}
ecx=M32(ebp-0x3cu,0);
x1=S_maxss(x1,v_d(M32(ecx,320)));
x0=S_minss(x0,x1);
x1=v_d(M32(eax,0));
eax=0x29642dcu;
x1=S_divss(x1,x0);
x0=v_d(M32(edx,0));
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
x0=x3;
M32(ebp-0x6cu,0)=x1[0];
x0=S_maxss(x0,v_d(M32(ecx,324)));
if((da>db)){eax=edx;}
x1=x2;
x3=S_maxss(x3,v_d(M32(ecx,328)));
x1=S_minss(x1,x0);
x0=v_d(M32(eax,0));
eax=0x29642e0u;
x2=S_minss(x2,x3);
x0=S_divss(x0,x1);
M32(ebp-0x68u,0)=x0[0];
x0=v_d(M32(edi,0));
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
if((da>db)){eax=edi;}
x0=v_d(M32(eax,0));
x0=S_divss(x0,x2);
Ld9e38e:;
M32(ebp-0x70u,0)=x0[0];
Ld9e393:;
{u32 a=M32(ebp-0x7cu,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x3cu,0)=0x0u;
if((fa<=fb)){goto Ld9e7f3;}
Ld9e3a4:;
eax=M32(ebp-0x18u,0);
edi=0;
M32(ebp-0x8cu,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x16u,0));
M32(ebp-0x24u,0)=edi;
M8(ebp-0x12u,0)=(u8)eax;

Ld9e3c0:;
ecx=esi*0x343fdu;
edx=0;
esi=0xffu;
M32(ebp-0x18u,0)=0x0u;
ecx=ecx+0x269ec3u;
eax=ecx;
ecx=ecx*0x343fdu;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x7fffu;
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xd9e3ea);eax=(u32)(n/d);edx=(u32)(n%d);}
ecx=ecx+0x269ec3u;
M8(ebp-0x25u,0)=(u8)edx;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=0;
eax=eax&0x7fffu;
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xd9e401);eax=(u32)(n/d);edx=(u32)(n%d);}
esi=ecx*0x343fdu;
ecx=0xffu;
M8(ebp-0x11u,0)=(u8)edx;
edx=0;
esi=esi+0x269ec3u;
eax=esi;
M32(ebp-0x58u,0)=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x7fffu;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xd9e426);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
M8(ebp-0x40u,0)=(u8)edx;
edx=M32(ebp-0x44u,0);
M8(ebp-0x3fu,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x25u,0));
M8(ebp-0x3eu,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)ecx);
{u32 a=M32(edx+edi,4),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(ebp-0x3du,0)=(u8)eax;
if((fa<=fb)){goto Ld9e70a;}
Ld9e44a:;
eax=M32(ebp-0x88u,0);
x0=(V){0,0,0,0};
eax=eax+M32(ebp-0x48u,0);
x5=(V){0,0,0,0};
esi=M32(ebp-0x74u,0);
ecx=M32(ebp-0xacu,0);
x6=MV(0x3994a30u,0);
eax=(eax+eax*2);
MV(ebp-0xe0u,0)=x6;
eax=(eax+2);
M32(ebp-0x2cu,0)=0x0u;
edi=(esi+eax*8);
eax=M32(ebp-0x84u,0);
eax=eax+M32(ebp-0x48u,0);
esi=M32(ebp-0x24u,0);
MV(ebp-0x120u,0)=x0;
x0=MV(0x37d63c0u,0);
eax=(eax+eax*8);
eax=(eax+1);
MV(ebp-0x130u,0)=x0;
eax=(ecx+eax*4);
ecx=M32(ebp-0x40u,0);
M32(ebp-0x1cu,0)=eax;
Ld9e4b0:;
edx=M32(edx+esi,0);
eax=M32(ebp-0x2cu,0);
x3=MV(edx+eax,0);
edx=M32(ebp-0x44u,0);
x4=x3;
x0=x3;
eax=M32(ebx,16);
x0=S_mulps(x0,MV(edx+esi,48));
x4=S_mulps(x4,MV(edx+esi,32));
x3=S_mulps(x3,MV(edx+esi,64));
x7=MV(eax,4);
x2=x4;
x4=S_unpckhps(x4,x0);
x2=S_unpcklps(x2,x0);
x1=x3;
x1=S_unpcklps(x1,x5);
x0=x6;
x0=S_andps(x0,x3);
x5=x7;
x0=v_sd(x0,x4);
x4=x2;
x4=S_movlhps(x4,x1);
x1=S_movhlps(x1,x2);
x4=S_addps(x4,x1);
x1=v_d(M32(ebp-0x68u,0));
x2=MV(eax,20);
x3=MV(eax,36);
x4=S_addps(x4,x0);
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x4=S_addps(x4,MV(edx+esi,80));
x0=x4;
x0=S_shufps(x0,x4,85);
x1=S_mulss(x1,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(ebp-0x6cu,0)));
x1=S_shufps(x1,x1,0);
x5=S_mulps(x5,x1);
x1=x7;
x1=S_shufps(x1,x2,172);
x0=S_shufps(x0,x0,0);
x1=S_mulps(x1,x0);
x0=v_d(M32(ebp-0x70u,0));
x4=S_shufps(x4,x4,170);
x0=S_mulss(x0,x4);
x5=S_addps(x5,x1);
x1=x7;
x1=S_shufps(x1,x2,90);
x2=x7;
x1=S_shufps(x1,x3,8);
x0=S_shufps(x0,x0,0);
x1=S_mulps(x1,x0);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x1);
x1=v_d(M32(eax,32));
x5=S_addps(x5,x3);
x3=MV(eax,16);
x2=S_unpcklps(x2,x3);
x4=x2;
x7=S_unpckhps(x7,x3);
x4=S_shufps(x4,x1,78);
x6=x5;
x4=S_mulps(x4,MV(ebp-0x120u,0));
x1=v_d(M32(eax,36));
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,MV(ebp-0x120u,0));
x7=S_shufps(x7,x1,68);
x7=S_mulps(x7,MV(ebp-0x130u,0));
x4=S_addps(x4,x2);
MV(ebp-0x110u,0)=x5;
x0=MV(ebp-0x110u,0);
x6=S_shufps(x6,x5,170);
x5=S_shufps(x5,x0,85);
M32(ebp-0x38u,0)=x0[0];
x4=S_addps(x4,x7);
M32(ebp-0x34u,0)=x5[0];
M32(ebp-0x30u,0)=x6[0];
x1=x4;
x0=x4;
x1=S_shufps(x1,x4,170);
x0=S_shufps(x0,x4,85);
{u32 a=M32(ebp-0x74u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x1cu,0);
x2=MV(ebp-0x110u,0);
esi=M32(ebp-0x1cu,0);
M8(ebp-0x49u,0)=0x0u;
M32(edx-0x4u,0)=x2[0];
M32(edx,0)=x5[0];
M32(edx,4)=x6[0];
x2=v_d(M32(0x3990bfcu,0));
x3=v_d(M32(0x3990c00u,0));
x4=S_mulss(x4,x2);
eax=M32(ebp-0x8cu,0);
x0=S_mulss(x0,x2);
M8(ebp-0x4du,0)=0xfeu;
x4=S_addss(x4,x3);
x1=S_mulss(x1,x2);
x0=S_addss(x0,x3);
x1=S_addss(x1,x3);
edx=S_tt(v_f(x4));
M32(ebp-0x94u,0)=edx;
M8(ebp-0x4cu,0)=(u8)edx;
edx=S_tt(v_f(x0));
M32(ebp-0x98u,0)=edx;
M8(ebp-0x4bu,0)=(u8)edx;
edx=S_tt(v_f(x1));
M8(ebp-0x4au,0)=(u8)edx;
M32(ebp-0x9cu,0)=edx;
edx=M32(ebp-0x4cu,0);
M32(esi,8)=edx;
edx=esi;
M32(edx,20)=0x0u;
M32(edx,24)=0x0u;
M32(edx,12)=ecx;
M32(edx,16)=eax;
edx=M32(ebp-0x94u,0);
M8(ebp-0x50u,0)=(u8)edx;
edx=M32(ebp-0x98u,0);
M8(ebp-0x4fu,0)=(u8)edx;
edx=M32(ebp-0x9cu,0);
M8(ebp-0x4eu,0)=(u8)edx;
edx=M32(ebp-0x50u,0);
M32(esi,28)=edx;
esi=M32(ebp-0x24u,0);
if((fa==fb)){goto Ld9e6dc;}
Ld9e6a7:;
x0=v_q(M64(ebp-0x38u,0));
edx=M32(ebp-0x30u,0);
M64(edi-0x10u,0)=v_lo64(x0);
M32(edi-0x8u,0)=edx;
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x12u,0));
M8(ebp-0x52u,0)=(u8)edx;
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x3du,0));
M8(ebp-0x54u,0)=(u8)eax;
M8(ebp-0x53u,0)=(u8)(eax>>8);
M8(ebp-0x51u,0)=(u8)edx;
edx=M32(ebp-0x54u,0);
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi-0x4u,0)=edx;
Ld9e6dc:;
edx=M32(ebp-0x44u,0);
edi=edi+0x18u;
{u32 t=(ebp-0x18u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
x5=(V){0,0,0,0};
{u32 t=(ebp-0x1cu),b=0x24u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x2cu),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x18u,0);
x6=MV(ebp-0xe0u,0);
{u32 a=eax,b=M32(edx+esi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld9e4b0;}
Ld9e704:;
esi=M32(ebp-0x58u,0);
edi=M32(ebp-0x24u,0);
Ld9e70a:;
eax=M32(edx+edi,24);
ecx=0;
M32(ebp-0x1cu,0)=eax;
eax=M32(edx+edi,20);
M32(ebp-0x24u,0)=eax;
eax=M32(edx+edi,24);
eax=eax-M32(edx+edi,20);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9e7c7;}
Ld9e72d:;
eax=M32(ebp-0x5cu,0);
eax=eax+M32(ebp-0xa0u,0);
esi=M32(ebp-0x78u,0);
eax=(esi+eax*2);
esi=M32(ebp-0x90u,0);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp-0x5cu,0);
eax=eax+M32(ebp-0xa4u,0);
eax=(esi+eax*2);
esi=M32(ebp-0x24u,0);
M32(ebp-0x18u,0)=eax;

Ld9e760:;
eax=(eax&0xffff0000u)|(u16)(M16(esi+ecx*4,0));
edx=M32(ebp-0x48u,0);
esi=(u16)edx;
edx=M32(ebp-0x44u,0);
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)esi);
esi=M32(ebp-0x18u,0);
eax=(eax&0xffff0000u)|(u16)((u16)eax+M16(ebp-0x84u,0));
{u32 a=M32(ebp-0x78u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M16(esi,0)=(u16)eax;
if((fa==fb)){goto Ld9e7a4;}
Ld9e783:;
eax=M32(edx+edi,20);
edx=M32(ebp-0x48u,0);
esi=(u16)edx;
edx=M32(ebp-0x44u,0);
eax=(eax&0xffff0000u)|(u16)(M16(eax+ecx*4,0));
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)esi);
esi=M32(ebp-0x2cu,0);
eax=(eax&0xffff0000u)|(u16)((u16)eax+M16(ebp-0x88u,0));
M16(esi,0)=(u16)eax;
Ld9e7a4:;
eax=M32(edx+edi,24);
{u32 a=ecx;u32 r=a+1;ecx=r;}
esi=M32(edx+edi,20);
{u32 t=(ebp-0x18u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x2cu),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x1cu,0)=eax;
eax=eax-esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld9e760;}
Ld9e7c1:;
M32(ebp-0x24u,0)=esi;
esi=M32(ebp-0x58u,0);
Ld9e7c7:;
eax=M32(ebp-0x1cu,0);
eax=eax-M32(ebp-0x24u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp-0x5cu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x48u,0);
eax=eax+M32(edx+edi,4);
edi=edi+0x60u;
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x24u,0)=edi;
M32(ebp-0x3cu,0)=eax;
{u32 a=eax,b=M32(ebp-0x7cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld9e3c0;}
Ld9e7f3:;
eax=M32(ebx,16);
x1=(V){0,0,0,0};
edi=0x29642d8u;
esi=M32(ebp-0x80u,0);
x4=MV(eax,4);
x2=MV(eax,20);
x3=MV(eax,36);
eax=M32(ebp-0xa8u,0);
x7=x4;
x0=x4;
x7=S_shufps(x7,x2,197);
x0=S_shufps(x0,x2,172);
eax=M32(eax,0);
x0=S_mulps(x0,x1);
eax=eax+0x1e8u;
ecx=(eax+4);
x7=S_shufps(x7,x7,248);
edx=(eax+8);
x7=S_mulps(x7,x1);
x4=S_shufps(x4,x2,90);
x2=v_d(M32(0x398f97cu,0));
x4=S_shufps(x4,x3,8);
x7=S_addps(x7,x0);
x4=S_mulps(x4,x1);
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
x0=v_d(M32(ecx,0));
x7=S_addps(x7,x4);
x1=v_d(M32(0x398fc00u,0));
if((da>db)){edi=eax;}
x3=S_shufps(x3,x3,57);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=0x29642dcu;
x0=v_d(M32(edx,0));
x7=S_addps(x7,x3);
x4=v_d(M32(edi,0));
if((da>db)){eax=ecx;}
x4=S_mulss(x4,x1);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
x0=v_d(M32(0x399a940u,0));
x6=x7;
x3=v_d(M32(eax,0));
x5=x7;
x6=S_shufps(x6,x7,170);
eax=0x29642e0u;
x3=S_mulss(x3,x1);
if((da>db)){eax=edx;}
MV(ebp-0xe0u,0)=x6;
x2=v_d(M32(eax,0));
x6=v_d(M32(ebp-0xc4u,0));
x2=S_mulss(x2,x1);
x6=S_andps(x6,x0);
x1=v_d(M32(ebp-0x60u,0));
x1=S_andps(x1,x0);
x6=S_mulss(x6,x4);
x1=S_mulss(x1,x3);
x5=S_shufps(x5,x7,85);
x1=S_addss(x1,x6);
x6=v_d(M32(ebp-0xb0u,0));
x6=S_andps(x6,x0);
x6=S_mulss(x6,x2);
x1=S_addss(x1,x6);
x6=v_d(M32(ebp-0xb4u,0));
x6=S_andps(x6,x0);
x6=S_mulss(x6,x3);
M32(ebp-0x60u,0)=x1[0];
x1=v_d(M32(ebp-0x20u,0));
x1=S_andps(x1,x0);
x1=S_mulss(x1,x4);
x1=S_addss(x1,x6);
x6=v_d(M32(ebp-0xb8u,0));
x6=S_andps(x6,x0);
x6=S_mulss(x6,x2);
x1=S_addss(x1,x6);
M32(ebp-0x20u,0)=x1[0];
x1=v_d(M32(ebp-0x64u,0));
x1=S_andps(x1,x0);
x1=S_mulss(x1,x4);
x4=v_d(M32(ebp-0xbcu,0));
x4=S_andps(x4,x0);
x4=S_mulss(x4,x3);
x3=v_d(M32(ebp-0xc0u,0));
x1=S_addss(x1,x4);
x4=v_d(M32(ebp-0x20u,0));
edi=(esi+32);
x6=MV(ebp-0xe0u,0);
eax=(ebp-0x34u);
esi=esi+0x1cu;
x3=S_andps(x3,x0);
ecx=(ebp-0x30u);
x0=x5;
x3=S_mulss(x3,x2);
edx=(ebp-0x38u);
x0=S_subss(x0,x4);
x2=x6;
x5=S_addss(x5,x4);
x1=S_addss(x1,x3);
x3=x7;
x3=S_subss(x3,v_d(M32(ebp-0x60u,0)));
x7=S_addss(x7,v_d(M32(ebp-0x60u,0)));
{double a=v_f(x0),b=MF(esi,0);da=a;db=b;}
x2=S_subss(x2,x1);
M32(ebp-0x34u,0)=x0[0];
M32(ebp-0x38u,0)=x3[0];
if((da>db)){eax=esi;}
M32(ebp-0x64u,0)=x1[0];
x6=S_addss(x6,v_d(M32(ebp-0x64u,0)));
{double a=v_f(x2),b=MF(edi,0);da=a;db=b;}
M32(ebp-0x30u,0)=x2[0];
x1=v_d(M32(eax,0));
if((da>db)){ecx=edi;}
x0=v_d(M32(ecx,0));
ecx=M32(ebp-0x80u,0);
ecx=ecx+0x18u;
{double a=v_f(x3),b=MF(ecx,0);da=a;db=b;}
if((da>db)){edx=ecx;}
eax=M32(edx,0);
M32(ecx,0)=eax;
eax=(ebp-0x34u);
M32(esi,0)=x1[0];
esi=M32(ebp-0x80u,0);
esi=esi+0x24u;
M32(edi,0)=x0[0];
x0=v_d(M32(esi,4));
ecx=(esi+4);
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
edx=(esi+8);
x0=v_d(M32(edx,0));
M32(ebp-0x38u,0)=x7[0];
if((da>db)){eax=ecx;}
M32(ebp-0x34u,0)=x5[0];
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
x0=v_d(M32(esi,0));
M32(ebp-0x30u,0)=x6[0];
x2=v_d(M32(eax,0));
eax=(ebp-0x30u);
if((da>db)){eax=edx;}
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
x1=v_d(M32(eax,0));
eax=(ebp-0x38u);
if((da>db)){eax=esi;}
eax=M32(eax,0);
M32(esi,0)=eax;
M32(ecx,0)=x2[0];
M32(edx,0)=x1[0];
Ld9ea33:;
ecx=(ebp-0xf4u);
SG(ebx);CP(0xd9ea3e)g_esp=esp;eax=f_c37c30(ecx,edx);esp+=4;edx=RG(edx);
Ld9ea3e:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_d9ea60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Ld9ea60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=0x50u;
M32(ebp-0x4u,0)=esi;
SG(ebx);CP(0xd9ea73)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9eb12;}
Ld9ea7e:;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x0u;
M32(eax,16)=0x0u;
M32(eax,20)=0x0u;
M32(eax,24)=0x7f7fffffu;
M32(eax,28)=0x7f7fffffu;
M32(eax,32)=0x7f7fffffu;
M32(eax,36)=0xff7fffffu;
M32(eax,40)=0xff7fffffu;
M32(eax,44)=0xff7fffffu;
M32(eax,48)=0x0u;
M32(eax,52)=0x0u;
M32(eax,56)=0x0u;
M32(eax,60)=0x0u;
M32(eax,64)=0x0u;
M32(eax,68)=0x0u;
M32(eax,72)=0x0u;
M32(eax,76)=0x0u;
M32(esi,0)=eax;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Ld9eb12:;
ecx=(ebp-0x14u);
CP(0xd9eb1a)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
CP(0xd9eb28)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xd9eb28);
}
u32 f_d9eb30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Ld9eb30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
edi=edx;
esp-=4;M32(esp,0)=0x50u;
M32(ebp-0x4u,0)=esi;
SG(ebx);CP(0xd9eb46)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9eb71;}
Ld9eb4d:;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
ecx=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0xd9eb67)g_esp=esp;eax=f_d99bc0(ecx,0);esp+=40;edx=RG(edx);
M32(esi,0)=eax;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Ld9eb71:;
ecx=(ebp-0x14u);
CP(0xd9eb79)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
CP(0xd9eb87)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xd9eb87);
}
u32 f_d9eb90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ld9eb90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=edx;
edi=ecx;
if((fa!=fb)){goto Ld9ec5e;}
Ld9eba5:;
esi=M32(ebx,12);
CP(0xd9ebad)g_esp=esp;eax=f_cab0c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M16(esi,512);
ecx=0;
edx=M16(eax,512);
eax=M16(eax,514);
esi=esi-edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){ecx=ebx;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9ec5e;}
Ld9ebd3:;
eax=M32(ecx,128);
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld9ec49;}
Ld9ebde:;
switch(eax){case 0:goto Ld9ebe5;case 1:goto Ld9ec13;case 2:goto Ld9ec40;case 3:goto Ld9ebe5;case 4:goto Ld9ec13;case 5:goto Ld9ec40;default:BADJMP(0xd9ebde,eax);}
Ld9ebe5:;
eax=M32(ebp,8);
x0=v_d(M32(eax,8));
Ld9ebed:;
x0=S_divss(x0,v_d(M32(ecx,192)));
M32(edi,0)=x0[0];
x0=v_d(M32(eax,4));
eax=edi;
x0=S_divss(x0,v_d(M32(ecx,196)));
M32(edi,4)=x0[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Ld9ec13:;
eax=M32(ebp,8);
x0=v_d(M32(eax,0));
x0=S_divss(x0,v_d(M32(ecx,192)));
M32(edi,0)=x0[0];
x0=v_d(M32(eax,8));
eax=edi;
x0=S_divss(x0,v_d(M32(ecx,196)));
M32(edi,4)=x0[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Ld9ec40:;
eax=M32(ebp,8);
x0=v_d(M32(eax,0));
goto Ld9ebed;
Ld9ec49:;
M32(edi,0)=0x0u;
eax=edi;
M32(edi,4)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Ld9ec5e:;
M32(edi,0)=0x3f800000u;
eax=edi;
M32(edi,4)=0x3f800000u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_d9ec90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ld9ec90:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x3c8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,16);
M32(ebp-0x5cu,0)=ecx;
eax=(eax&0xffffff00u)|(u8)(M8(edi,268));
M8(ebp-0x5u,0)=(u8)eax;
eax=M32(ecx,52);
M32(ebp-0x88u,0)=eax;
eax=M32(ecx,60);
M32(ebp-0x3cu,0)=eax;
eax=M32(ecx,56);
M32(ebp-0x90u,0)=eax;
eax=M32(ecx,64);
ecx=(ebp-0x50u);
M32(ebp-0x18u,0)=eax;
eax=M32(ebx,8);
x2=v_d(M32(eax,0));
x1=v_d(M32(eax,8));
x0=v_d(M32(eax,4));
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
M32(ebp-0xe0u,0)=x1[0];
eax=M32(ebp-0xe0u,0);
M32(ebp-0x4cu,0)=eax;
eax=(ebp-0x4cu);
if((!(da>db))){eax=ecx;}
M32(ebp-0xd4u,0)=x0[0];
x0=S_unpcklps(x0,x2);
ecx=0x72u;
M64(ebp-0x54u,0)=v_lo64(x0);
M32(ebp-0x10u,0)=x2[0];
x0=v_d(M32(eax,0));
eax=M32(ebx,20);
edx=(ecx-0x5au);
M32(ebp-0xd8u,0)=x0[0];
esi=(ecx-0x42u);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9ed79;}
Ld9ed3c:;
ecx=M32(eax,128);
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld9ed4e;}
Ld9ed47:;
switch(ecx){case 0:goto Ld9ed6f;case 1:goto Ld9ed63;case 2:goto Ld9ed4e;case 3:goto Ld9ed6f;case 4:goto Ld9ed63;case 5:goto Ld9f0c8;case 6:goto Ld9f14e;case 7:goto Ld9f160;case 8:goto Ld9f172;case 9:goto Ld9f220;default:BADJMP(0xd9ed47,ecx);}
Ld9ed4e:;
eax=0x55555556u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld9ed6f;}
Ld9ed63:;
ecx=0x1du;
edx=0;
esi=(ecx-0x5u);
goto Ld9ed79;
Ld9ed6f:;
ecx=0xeu;
esi=0;
edx=(ecx-0x8u);
Ld9ed79:;
edi=M32(ebp-0x5cu,0);
eax=M32(ebp-0x88u,0);
eax=eax+ecx;
M32(edi,52)=eax;
eax=(esi+edx*2);
edx=(eax+eax*2);
esi=edi;
eax=M32(ebp-0x3cu,0);
edi=M32(ebx,16);
eax=eax+edx;
{u8 a=M8(ebp-0x5u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,60)=eax;
if((fa==fb)){goto Ld9edb3;}
Ld9eda0:;
eax=M32(ebp-0x90u,0);
eax=eax+ecx;
M32(esi,56)=eax;
eax=M32(ebp-0x18u,0);
eax=eax+edx;
M32(esi,64)=eax;
Ld9edb3:;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lda0a11;}
Ld9edbc:;
esi=M32(ebx,24);
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
edx=edi;
CP(0xd9edcf)g_esp=esp;eax=f_d8ea70(ecx,edx);esp+=4;
esp=esp+0xcu;
{u8 a=M8(esi,0),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld9edf1;}
Ld9edd7:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x2au,0));
M8(ebp-0x30u,0)=(u8)eax;
eax=M32(ebp-0x2cu,0);
M8(ebp-0x2eu,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x29u,0));
M8(ebp-0x2fu,0)=(u8)(eax>>8);
M8(ebp-0x2du,0)=(u8)eax;
esi=M32(ebp-0x30u,0);
goto Ld9edf4;
Ld9edf1:;
esi=M32(ebp-0x2cu,0);
Ld9edf4:;
eax=M32(ebx,24);
ecx=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x5cu,0);
edx=edi;
M32(ebp-0x58u,0)=esi;
M32(ebp-0x60u,0)=esi;
{u32 t=M32(eax,76);esp-=4;M32(esp,0)=t;}
CP(0xd9ee0e)g_esp=esp;eax=f_d8ed50(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebx,24);
esp=esp+0x8u;
x0=v_d(M32(ebp-0xd8u,0));
x5=v_d(M32(0x398fc00u,0));
x4=v_d(M32(0x398fe6cu,0));
x1=v_d(M32(eax,16));
x2=v_d(M32(0x3990f4cu,0));
x0=S_mulss(x0,x5);
M32(ebp-0x104u,0)=x1[0];
x1=v_d(M32(eax,4));
M32(ebp-0xdcu,0)=x0[0];
x0=v_d(M32(eax,28));
M32(ebp-0x10cu,0)=x0[0];
M32(ebp-0x140u,0)=x0[0];
x0=v_d(M32(eax,32));
M32(ebp-0x100u,0)=x1[0];
x1=v_d(M32(eax,20));
M32(ebp-0x108u,0)=x0[0];
M32(ebp-0x134u,0)=x0[0];
x0=v_d(M32(eax,36));
M32(ebp-0x30u,0)=x1[0];
x1=v_d(M32(eax,8));
M32(ebp-0x19cu,0)=x0[0];
x0=v_d(M32(eax,24));
M32(ebp-0x2cu,0)=x1[0];
x1=v_d(M32(0x3990e88u,0));
M32(ebp-0x198u,0)=x0[0];
x3=x1;
x0=v_d(M32(eax,12));
x3=S_subss(x3,x4);
eax=M32(ebp-0x5cu,0);
M32(ebp-0x1a0u,0)=x0[0];
x0=(V){0,0,0,0};
x2=S_subss(x2,x0);
x1=S_subss(x1,x0);
eax=M32(eax,76);
x3=S_subss(x3,x0);
M32(ebp-0x48u,0)=eax;
x2=S_subss(x2,x0);
x1=S_subss(x1,x4);
M32(ebp-0x44u,0)=x3[0];
M32(ebp-0x38u,0)=x2[0];
M32(ebp-0x64u,0)=x1[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld9ef05;}
Ld9ef01:;
edx=0;
goto Ld9ef72;
Ld9ef05:;
ecx=edi;
CP(0xd9ef0c)g_esp=esp;eax=f_129d4a0(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x48u,0);
esp-=4;M32(esp,0)=eax;
eax=M32(edi,196);
eax=M16(eax,536);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x34u,0)=eax;
CP(0xd9ef26)g_esp=esp;eax=f_1443900(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld9ef5f;}
Ld9ef2c:;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x48u,0);
SG(eax);SG(ebx);CP(0xd9ef37)g_esp=esp;eax=f_1443080(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9ef5f;}
Ld9ef3d:;
eax=M32(ebp-0x34u,0);
{u32 a=M32(edx,108),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld9ef5d;}
Ld9ef45:;
ecx=M32(edx,56);
eax=M32(ebp-0x48u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld9ef5f;}
Ld9ef4f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9ef5d;}
Ld9ef53:;
esp-=4;M32(esp,0)=eax;
CP(0xd9ef59)g_esp=esp;eax=f_828460(ecx,0);esp+=8;ecx=RG(ecx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Ld9ef5f;}
Ld9ef5d:;
edx=0;
Ld9ef5f:;
x4=v_d(M32(0x398fe6cu,0));
x0=(V){0,0,0,0};
x5=v_d(M32(0x398fc00u,0));
Ld9ef72:;
eax=M32(ebp-0x5cu,0);
eax=M32(eax,76);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9ef89;}
Ld9ef7c:;
{u8 a=M8(eax,1332),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0x6u,0)=0x1u;
if((fa!=fb)){goto Ld9ef8d;}
Ld9ef89:;
M8(ebp-0x6u,0)=0x0u;
Ld9ef8d:;
eax=M32(ebx,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9efc1;}
Ld9ef94:;
edx=eax;
ecx=(ebp-0x268u);
CP(0xd9efa1)g_esp=esp;eax=f_d8f6f0(ecx,edx);esp+=4;
x4=v_d(M32(0x398fe6cu,0));
x0=v_d(M32(eax,0));
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(eax,4));
M32(ebp-0x20u,0)=x0[0];
goto Ld9f220;
Ld9efc1:;
eax=M32(edi,196);
eax=M16(eax,536);
M32(ebp-0x34u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9f000;}
Ld9efd5:;
eax=M32(edx,100);
ecx=(edx+100);
M32(ebp-0x1cu,0)=x0[0];
M32(ebp-0x20u,0)=x0[0];
eax=M32(eax,12);
{u32 t=eax;CP(0xd9efea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
fp_push(1.0);
ST(1)=ST(0)/ST(1);fp_pop();
MF(ebp-0x28u,0)=(float)ST(0);fp_pop();
x0=v_d(M32(ebp-0x28u,0));
M32(ebp-0x4u,0)=x0[0];
goto Ld9f225;
Ld9f000:;
eax=M32(ebx,28);
ecx=eax;
esi=M32(ebp-0x34u,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=9;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx&0x3fu;
edx=(u16)esi;
eax=eax&0x3fu;
M32(ebp-0x28u,0)=0x100u;
{u16 a=(u16)edx,b=M16(ebp-0x28u,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld9f097;}
Ld9f024:;
M32(ebp-0x28u,0)=0x110u;
{u16 a=(u16)edx,b=M16(ebp-0x28u,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld9f097;}
Ld9f031:;
M32(ebp-0x28u,0)=0x350u;
{u16 a=(u16)edx,b=M16(ebp-0x28u,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld9f09d;}
Ld9f03e:;
edx=0x210u;
{u16 a=(u16)esi,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld9f09d;}
Ld9f048:;
x0=v_d(M32(ebp-0xd4u,0));
x0=S_addss(x0,v_d(M32(ebp-0x10u,0)));
x1=v_d(M32(ecx*4+0x29a47a0u,0));
x2=v_d(M32(eax*4+0x29a47a0u,0));
x1=S_addss(x1,x1);
x2=S_addss(x2,x2);
x0=S_addss(x0,v_d(M32(ebp-0xe0u,0)));
x1=S_subss(x1,x4);
x2=S_subss(x2,x4);
x0=S_mulss(x0,x5);
x1=S_mulss(x1,x0);
x2=S_mulss(x2,x0);
M32(ebp-0x1cu,0)=x1[0];
M32(ebp-0x20u,0)=x2[0];
goto Ld9f0b5;
Ld9f097:;
ecx=ecx&0xfffffffeu;
eax=eax&0xfffffffeu;
Ld9f09d:;
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(ebp-0x20u,0)=x0[0];
Ld9f0b5:;
{u8 a=M8(ebp-0x6u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,196);
eax=M16(eax,536);
if((fa==fb)){goto Ld9f0da;}
Ld9f0c8:;
x0=v_d(M32(0x398fa30u,0));
M32(ebp-0x4u,0)=x0[0];
goto Ld9f225;
Ld9f0da:;
{u32 a=eax,b=0x410u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld9f184;}
Ld9f0e5:;
if((fa==fb)){goto Ld9f14e;}
Ld9f0e7:;
{u32 a=eax,b=0x310u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld9f132;}
Ld9f0ee:;
if((fa==fb)){goto Ld9f14e;}
Ld9f0f0:;
{u32 a=eax,b=0x120u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld9f10c;}
Ld9f0f7:;
if((fa==fb)){goto Ld9f220;}
Ld9f0fd:;
{u32 b=0x100u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld9f0c8;}
Ld9f104:;
eax=eax-0x10u;
goto Ld9f220;
Ld9f10c:;
{u32 b=0x200u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld9f1b8;}
Ld9f117:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld9f220;}
Ld9f120:;
x0=v_d(M32(0x398fa30u,0));
M32(ebp-0x4u,0)=x0[0];
goto Ld9f225;
Ld9f132:;
eax=eax-0x314u;
{u32 a=eax,b=0x7cu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld9f220;}
Ld9f140:;
eax=M8(eax+0xda0bccu,0);
switch(eax){case 0:goto Ld9f0c8;case 1:goto Ld9f14e;case 2:goto Ld9f160;case 3:goto Ld9f172;case 4:goto Ld9f220;default:BADJMP(0xd9f147,eax);}
Ld9f14e:;
x0=v_d(M32(0x398f9f4u,0));
M32(ebp-0x4u,0)=x0[0];
goto Ld9f225;
Ld9f160:;
x0=v_d(M32(0x398fa60u,0));
M32(ebp-0x4u,0)=x0[0];
goto Ld9f225;
Ld9f172:;
x0=v_d(M32(0x398f9c0u,0));
M32(ebp-0x4u,0)=x0[0];
goto Ld9f225;
Ld9f184:;
{u32 a=eax,b=0x540u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld9f1de;}
Ld9f18b:;
if((fa==fb)){goto Ld9f0c8;}
Ld9f191:;
{u32 a=eax,b=0x504u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld9f1c7;}
Ld9f198:;
if((fa==fb)){goto Ld9f0c8;}
Ld9f19e:;
eax=eax-0x420u;
{u32 a=eax,b=0xe0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld9f220;}
Ld9f1aa:;
eax=M8(eax+0xda0c5cu,0);
switch(eax){case 0:goto Ld9f1b8;case 1:goto Ld9f14e;case 2:goto Ld9f160;case 3:goto Ld9f220;default:BADJMP(0xd9f1b1,eax);}
Ld9f1b8:;
x0=v_d(M32(0x398fab0u,0));
M32(ebp-0x4u,0)=x0[0];
goto Ld9f225;
Ld9f1c7:;
{u32 b=0x510u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld9f14e;}
Ld9f1ce:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld9f160;}
Ld9f1d3:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld9f0c8;}
Ld9f1dc:;
goto Ld9f220;
Ld9f1de:;
{u32 a=eax,b=0x610u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld9f205;}
Ld9f1e5:;
if((fa==fb)){goto Ld9f0c8;}
Ld9f1eb:;
eax=eax-0x550u;
{u32 a=eax,b=0xb0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld9f220;}
Ld9f1f7:;
eax=M8(eax+0xda0d4cu,0);
switch(eax){case 0:goto Ld9f0c8;case 1:goto Ld9f14e;case 2:goto Ld9f220;default:BADJMP(0xd9f1fe,eax);}
Ld9f205:;
{u32 b=0x620u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld9f218;}
Ld9f20c:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld9f218;}
Ld9f211:;
eax=eax-0xd0u;
goto Ld9f220;
Ld9f218:;
x4=v_d(M32(0x398fae0u,0));
Ld9f220:;
M32(ebp-0x4u,0)=x4[0];
Ld9f225:;
x1=v_d(M32(ebp-0x44u,0));
eax=(ebp-0x2c8u);
x3=v_d(M32(0x39905bcu,0));
x4=x1;
x6=v_d(M32(ebp-0x64u,0));
x5=(V){0,0,0,0};
x7=v_d(M32(ebp-0x38u,0));
x4=S_addss(x4,x5);
M32(ebp-0x204u,0)=x1[0];
x0=x6;
x0=S_addss(x0,x3);
M32(ebp-0x208u,0)=x7[0];
x1=S_addss(x1,x3);
M32(ebp-0x200u,0)=x6[0];
x2=x7;
M32(ebp-0x328u,0)=0xbf800000u;
x6=S_addss(x6,x5);
M32(ebp-0x1f8u,0)=x4[0];
x7=S_addss(x7,x3);
M32(ebp-0x1d4u,0)=x4[0];
M32(ebp-0x1f4u,0)=x0[0];
x2=S_addss(x2,x5);
M32(ebp-0x1ecu,0)=x1[0];
ecx=0x6u;
x1=S_addss(x1,x5);
M32(ebp-0x324u,0)=0x80000000u;
M32(ebp-0x1e8u,0)=x6[0];
M32(ebp-0x1d8u,0)=x7[0];
x7=S_addss(x7,x5);
M32(ebp-0x1d0u,0)=x6[0];
M32(ebp-0x1fcu,0)=x2[0];
M32(ebp-0x44u,0)=x1[0];
x1=x6;
x0=v_d(M32(ebp-0x44u,0));
x6=S_addss(x6,x5);
M32(ebp-0x1e0u,0)=x0[0];
x1=S_addss(x1,x3);
x0=x4;
M32(ebp-0x1f0u,0)=x2[0];
x0=S_addss(x0,x5);
M32(ebp-0x1ccu,0)=x7[0];
x4=S_addss(x4,x3);
M32(ebp-0x1c0u,0)=x7[0];
M32(ebp-0x1b8u,0)=x6[0];
x2=S_addss(x2,x5);
x7=S_addss(x7,x5);
M32(ebp-0x1dcu,0)=x1[0];
x6=S_addss(x6,x3);
M32(ebp-0x1c4u,0)=x1[0];
M32(ebp-0x1c8u,0)=x0[0];
x0=MV(0x399a9e0u,0);
MV(ebp-0x368u,0)=x0;
M32(ebp-0x370u,0)=0x0u;
x0=MV(0x399d2c0u,0);
MV(ebp-0x358u,0)=x0;
M32(ebp-0x36cu,0)=0x0u;
x0=MV(0x399aa00u,0);
MV(ebp-0x348u,0)=x0;
x0=MV(0x399a9a0u,0);
MV(ebp-0x338u,0)=x0;
x0=MV(0x3999e80u,0);
MV(ebp-0x3b0u,0)=x0;
x0=MV(0x399a9f0u,0);
M32(ebp-0x1bcu,0)=x4[0];
x4=S_addss(x4,x5);
MV(ebp-0x3a0u,0)=x0;
x0=MV(0x399d2b0u,0);
MV(ebp-0x390u,0)=x0;
x0=MV(0x3999960u,0);
M32(ebp-0x1e4u,0)=x2[0];
M32(ebp-0x1b4u,0)=x7[0];
M32(ebp-0x1b0u,0)=x4[0];
M32(ebp-0x1acu,0)=x6[0];
MV(ebp-0x380u,0)=x0;

Ld9f400:;
M32(eax-0x8u,0)=0x0u;
eax=(eax+12);
M32(eax-0x10u,0)=0x0u;
M32(eax-0xcu,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld9f400;}
Ld9f41d:;
{u8 a=M8(ebp-0x5u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x4=v_d(M32(0x399a9d0u,0));
x7=v_d(M32(ebp-0x104u,0));
x0=v_d(M32(ebp-0x100u,0));
x1=v_d(M32(ebp-0x30u,0));
x3=v_d(M32(ebp-0x2cu,0));
x2=v_d(M32(ebp-0x2cu,0));
ecx=M32(ebp-0x134u,0);
x2=S_xorps(x2,x4);
eax=M32(ebp-0x140u,0);
x0=S_unpcklps(x0,x7);
x3=S_unpcklps(x3,x1);
x1=S_xorps(x1,x4);
M64(ebp-0x2d0u,0)=v_lo64(x0);
x0=v_d(M32(ebp-0x108u,0));
x2=S_unpcklps(x2,x1);
x0=S_xorps(x0,x4);
M32(ebp-0xe0u,0)=x0[0];
x1=x7;
x0=v_d(M32(ebp-0x10cu,0));
x1=S_xorps(x1,x4);
M64(ebp-0x2b8u,0)=v_lo64(x2);
x0=S_xorps(x0,x4);
x2=v_d(M32(ebp-0x100u,0));
M32(ebp-0x2bcu,0)=ecx;
x2=S_xorps(x2,x4);
x4=v_d(M32(ebp-0x20u,0));
M32(ebp-0x298u,0)=ecx;
M32(ebp-0x28cu,0)=ecx;
ecx=M32(ebp-0x5cu,0);
M32(ebp-0x2c8u,0)=eax;
eax=M32(ebp-0xe0u,0);
M32(ebp-0x2b0u,0)=eax;
edx=M32(ecx,0);
M32(ebp-0xe0u,0)=x0[0];
eax=M32(ebp-0xe0u,0);
x2=S_unpcklps(x2,x1);
M64(ebp-0x2c4u,0)=v_lo64(x3);
M64(ebp-0x2a0u,0)=v_lo64(x3);
M64(ebp-0x294u,0)=v_lo64(x3);
x3=v_d(M32(ebp-0x1cu,0));
M64(ebp-0x2acu,0)=v_lo64(x2);
M32(ebp-0x2a4u,0)=eax;
M32(ebp-0x7cu,0)=0x0u;
if((fa==fb)){goto Ld9f523;}
Ld9f515:;
eax=M32(ecx,4);
edi=M32(ecx,20);
M32(ebp-0x84u,0)=eax;
goto Ld9f535;
Ld9f523:;
edi=0;
M32(ebp-0x1cu,0)=x3[0];
M32(ebp-0x84u,0)=edi;
M32(ebp-0x20u,0)=x4[0];
Ld9f535:;
esi=M32(ebp-0x84u,0);
eax=0;
M32(ebp-0x74u,0)=eax;
eax=M32(ebp-0x90u,0);
ecx=M32(ecx,16);
x0=v_d(M32(ebp-0x54u,0));
x6=v_d(M32(0x398fa7cu,0));
eax=(eax+eax*2);
M32(ebp-0x28u,0)=x0[0];
esi=(esi+eax*8);
x0=v_q(M64(ebp-0x1b4u,0));
eax=M32(ebp-0x88u,0);
M64(ebp-0x2f8u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x1c0u,0));
M64(ebp-0x2f0u,0)=v_lo64(x0);
eax=(eax+eax*8);
x0=v_q(M64(ebp-0x1ccu,0));
edx=(edx+eax*4);
M64(ebp-0x2e0u,0)=v_lo64(x0);
eax=(esi+16);
x0=v_q(M64(ebp-0x1d8u,0));
M32(ebp-0x70u,0)=eax;
eax=(edx+4);
M32(ebp-0x80u,0)=eax;
eax=M32(ebp-0x3cu,0);
eax=eax+0x2u;
M64(ebp-0x2e8u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x1e4u,0));
M64(ebp-0x300u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x1f0u,0));
eax=(ecx+eax*2);
M64(ebp-0x268u,0)=v_lo64(x0);
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0x18u,0);
eax=eax+0x2u;
x0=v_q(M64(ebp-0x1fcu,0));
M32(ebp-0x34u,0)=edi;
M64(ebp-0x308u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x208u,0));
eax=(edi+eax*2);
M32(ebp-0x6cu,0)=esi;
M32(ebp-0x8cu,0)=eax;
edi=0;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x5du,0));
M8(ebp-0x6u,0)=(u8)eax;
eax=M32(ebp-0x14u,0);
esi=M32(ebp-0x58u,0);
M32(ebp-0xccu,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x12u,0));
M8(ebp-0x5u,0)=(u8)eax;
eax=M32(g_fs,44);
M32(ebp-0x184u,0)=eax;
eax=M32(ebp-0x1acu,0);
M32(ebp-0x170u,0)=eax;
eax=M32(ebp-0x1b8u,0);
M32(ebp-0x164u,0)=eax;
eax=M32(ebp-0x1c4u,0);
M32(ebp-0x16cu,0)=eax;
eax=M32(ebp-0x1d0u,0);
M32(ebp-0x168u,0)=eax;
eax=M32(ebp-0x1dcu,0);
M32(ebp-0x174u,0)=eax;
eax=M32(ebp-0x1e8u,0);
M32(ebp-0x180u,0)=eax;
eax=M32(ebp-0x1f4u,0);
M32(ebp-0x178u,0)=eax;
eax=M32(ebp-0x200u,0);
M32(ebp-0x68u,0)=edx;
M32(ebp-0x94u,0)=edi;
M32(ebp-0x17cu,0)=eax;
M64(ebp-0x2d8u,0)=v_lo64(x0);

Ld9f6b0:;
eax=M32(ebx,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9f6ed;}
Ld9f6b7:;
eax=M32(eax,128);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld9f6e0;}
Ld9f6c2:;
switch(eax){case 0:goto Ld9f6c9;case 1:goto Ld9f6d0;case 2:goto Ld9f6e0;case 3:goto Ld9f6d7;case 4:goto Ld9f6de;default:BADJMP(0xd9f6c2,eax);}
Ld9f6c9:;
eax=0x1u;
goto Ld9f6e0;
Ld9f6d0:;
eax=0x3u;
goto Ld9f6e0;
Ld9f6d7:;
eax=0x4u;
goto Ld9f6e0;
Ld9f6de:;
eax=0;
Ld9f6e0:;
ecx=M32(ebp-0x74u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lda07e8;}
Ld9f6eb:;
goto Ld9f6f0;
Ld9f6ed:;
ecx=M32(ebp-0x74u,0);
Ld9f6f0:;
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(edx+edx*2);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lda008d;}
Ld9f704:;
eax=M32(ebp-0x184u,0);
ecx=M32(eax,0);
eax=M32(0x42bd0fcu,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lda0a1c;}
Ld9f71d:;
goto Ld9f722;
Ld9f71f:;
x5=(V){0,0,0,0};
Ld9f722:;
eax=M32(ebp-0x74u,0);
ecx=M32(ebx,20);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
edx=edx&0x74u;
M32(ebp-0x9cu,0)=edx;
eax=M32(edx+0x42bd168u,0);
x0=v_q(M64(edx+0x42bd160u,0));
M32(ebp-0x224u,0)=eax;
eax=M32(ebp-0x88u,0);
eax=eax+M32(ebp-0x7cu,0);
M32(ebp-0xf0u,0)=eax;
eax=M32(ebp-0x90u,0);
eax=eax+M32(ebp-0x7cu,0);
M64(ebp-0x22cu,0)=v_lo64(x0);
M32(ebp-0xf4u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9f789;}
Ld9f773:;
M32(ebp-0x254u,0)=0x3f800000u;
M32(ebp-0x250u,0)=0x3f800000u;
goto Ld9f7a1;
Ld9f789:;
x0=v_d(M32(ebp-0xd8u,0));
M32(ebp-0x24cu,0)=x0[0];
M32(ebp-0x248u,0)=x0[0];
Ld9f7a1:;
x3=v_d(M32(ebp-0x228u,0));
eax=(ebp-0x24cu);
x2=v_d(M32(ebp-0x224u,0));
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
esi=M32(ebp-0x58u,0);
ecx=(ebp-0x254u);
if(!((i32)fr==0)){eax=ecx;}
{double a=v_f(x3),b=v_f(x5);da=a;db=b;}
x0=v_d(M32(eax,0));
M32(ebp-0xa0u,0)=x0[0];
x0=v_d(M32(eax,4));
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
M32(ebp-0xa4u,0)=x0[0];
MV(ebp-0x160u,0)=x3;
MV(ebp-0x220u,0)=x2;
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Ld9f806;}
Ld9f7f5:;
{double a=v_f(x2),b=v_f(x5);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Ld9f806;}
Ld9f7fe:;
x1=x3;
x6=x2;
goto Ld9f83c;
Ld9f806:;
x0=x2;
x1=x3;
x0=S_mulss(x0,x2);
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xd9f81d)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
x6=x1;
x1=S_mulss(x1,v_d(M32(ebp-0x160u,0)));
x6=S_mulss(x6,v_d(M32(ebp-0x220u,0)));
Ld9f83c:;
x5=v_d(M32(ebp-0x22cu,0));
x0=v_d(M32(ebp-0xd4u,0));
eax=M32(ebx,24);
x0=S_mulss(x0,x5);
ecx=M32(ebx,12);
x4=v_d(M32(ebp-0xdcu,0));
x7=MV(eax,4);
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x2=MV(eax,20);
x6=S_mulss(x6,v_d(M32(ebp-0xdcu,0)));
x3=MV(eax,36);
x6=S_addss(x6,v_d(M32(ecx,8)));
MV(ebp-0x120u,0)=x5;
x5=v_d(M32(ecx,4));
x5=S_subss(x5,x0);
x4=S_mulss(x4,x1);
x1=x7;
x0=x7;
x6=S_shufps(x6,x6,0);
x4=S_addss(x4,v_d(M32(ecx,0)));
x0=S_shufps(x0,x2,172);
x1=S_shufps(x1,x2,197);
x5=S_shufps(x5,x5,0);
x1=S_shufps(x1,x1,248);
x5=S_mulps(x5,x1);
x4=S_shufps(x4,x4,0);
x0=S_mulps(x0,x4);
x1=v_d(M32(eax,32));
x4=MV(ebp-0x220u,0);
x5=S_addps(x5,x0);
x0=x7;
x0=S_shufps(x0,x2,90);
x2=x7;
x0=S_shufps(x0,x3,8);
x0=S_mulps(x0,x6);
x3=S_shufps(x3,x3,57);
x4=S_shufps(x4,x4,0);
MV(ebp-0x220u,0)=x4;
x5=S_addps(x5,x0);
x5=S_addps(x5,x3);
x3=MV(eax,16);
x2=S_unpcklps(x2,x3);
x0=x5;
MV(ebp-0x130u,0)=x5;
x0=S_shufps(x0,x5,170);
x6=x5;
MV(ebp-0x280u,0)=x0;
M32(ebp-0x230u,0)=x0[0];
x0=MV(ebp-0x120u,0);
x0=S_xorps(x0,MV(0x399a9d0u,0));
x0=S_shufps(x0,x0,0);
MV(ebp-0x120u,0)=x0;
x0=MV(ebp-0x160u,0);
x6=S_shufps(x6,x5,85);
x0=S_shufps(x0,x0,0);
MV(ebp-0x160u,0)=x0;
x0=v_d(M32(ebp-0xa0u,0));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
M32(ebp-0x238u,0)=x5[0];
x5=x2;
x5=S_shufps(x5,x1,78);
x0=S_addss(x0,v_d(M32(ebp-0x1cu,0)));
x5=S_mulps(x5,MV(ebp-0x120u,0));
x1=v_d(M32(eax,36));
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,MV(ebp-0x160u,0));
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
x7=S_unpckhps(x7,x3);
x7=S_shufps(x7,x1,68);
x5=S_addps(x5,x2);
x7=S_mulps(x7,x4);
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(ebp-0xa4u,0));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x5=S_addps(x5,x7);
M32(ebp-0x234u,0)=x6[0];
x0=S_addss(x0,v_d(M32(ebp-0x20u,0)));
x4=x5;
x3=x5;
x4=S_shufps(x4,x5,170);
x3=S_shufps(x3,x5,85);
{u32 a=M32(ebp-0x84u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x1=v_d(M32(ebp+edi-0x2ccu,0));
x2=v_d(M32(ebp+edi-0x2c8u,0));
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
ecx=M32(ebp-0x68u,0);
x7=MV(ebp-0x130u,0);
M8(ebp-0xadu,0)=0x0u;
M32(ebp-0x38u,0)=x0[0];
x0=v_d(M32(ebp+edi-0x2d0u,0));
edi=M32(ebp-0x80u,0);
M32(ecx,0)=x7[0];
edx=M32(ebp-0x68u,0);
M8(ebp-0xb1u,0)=0xfeu;
M32(edi,0)=x6[0];
x6=MV(ebp-0x280u,0);
M32(ecx,8)=x6[0];
x6=v_d(M32(0x3990bfcu,0));
x7=v_d(M32(0x3990c00u,0));
x5=S_mulss(x5,x6);
x3=S_mulss(x3,x6);
x5=S_addss(x5,x7);
x4=S_mulss(x4,x6);
x3=S_addss(x3,x7);
x0=S_mulss(x0,x6);
x4=S_addss(x4,x7);
x1=S_mulss(x1,x6);
eax=S_tt(v_f(x5));
x0=S_addss(x0,x7);
x2=S_mulss(x2,x6);
M8(ebp-0xb0u,0)=(u8)eax;
x1=S_addss(x1,x7);
eax=S_tt(v_f(x3));
x3=v_d(M32(ebp-0x10u,0));
x2=S_addss(x2,x7);
M8(ebp-0xafu,0)=(u8)eax;
eax=S_tt(v_f(x4));
x4=v_d(M32(ebp-0x38u,0));
M8(ebp-0xaeu,0)=(u8)eax;
eax=M32(ebp-0xb0u,0);
M32(ecx,12)=eax;
eax=M32(ebp-0xccu,0);
M32(ecx,24)=x3[0];
M32(ecx,28)=x4[0];
M32(ecx,16)=esi;
M32(ecx,20)=eax;
ecx=S_tt(v_f(x0));
M8(ebp-0xb4u,0)=(u8)ecx;
ecx=S_tt(v_f(x1));
M8(ebp-0xb3u,0)=(u8)ecx;
ecx=S_tt(v_f(x2));
M8(ebp-0xb2u,0)=(u8)ecx;
ecx=M32(ebp-0xb4u,0);
M32(edx,32)=ecx;
edx=M32(ebp-0x9cu,0);
if((fa==fb)){goto Ld9fb2d;}
Ld9fada:;
ecx=M32(ebp-0x6cu,0);
esi=M32(ebp-0x6cu,0);
x0=v_q(M64(ebp-0x238u,0));
M8(ebp-0xb8u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x5u,0));
M64(ecx,0)=v_lo64(x0);
ecx=M32(ebp-0x230u,0);
M32(esi,8)=ecx;
ecx=M32(ebp-0x70u,0);
M8(ebp-0xb6u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x6u,0));
M8(ebp-0xb7u,0)=(u8)(eax>>8);
M8(ebp-0xb5u,0)=(u8)eax;
eax=M32(ebp-0xb8u,0);
M32(ecx,0)=x3[0];
M32(ecx,4)=x4[0];
M32(esi,12)=eax;
esi=M32(ebp-0x58u,0);
goto Ld9fb30;
Ld9fb2d:;
ecx=M32(ebp-0x70u,0);
Ld9fb30:;
eax=M32(ebp-0x7cu,0);
edi=edi+0x24u;
{u32 t=(ebp-0x68u),b=0x414u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 t=(ebp-0x6cu),b=0x2b8u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+0x18u;
M32(ebp-0xa8u,0)=eax;
eax=eax+0x1cu;
M32(ebp-0x98u,0)=edi;
edi=edi+0x3f0u;
M32(ebp-0x3cu,0)=ecx;
ecx=ecx+0x2a0u;
M32(ebp-0x70u,0)=ecx;
ecx=(edx+0x42bd138u);
M32(ebp-0x10u,0)=0x4u;
M32(ebp-0x7cu,0)=eax;
M32(ebp-0x80u,0)=edi;
M32(ebp-0x38u,0)=ecx;

Ld9fb80:;
x0=v_q(M64(ecx-0x38u,0));
x1=v_d(M32(ecx-0x4u,0));
x2=v_d(M32(ecx,0));
x1=S_addss(x1,x1);
x3=v_d(M32(0x398fa7cu,0));
x2=S_addss(x2,x2);
eax=M32(ecx-0x30u,0);
M64(ebp-0x244u,0)=v_lo64(x0);
x0=v_d(M32(ecx-0x8u,0));
ecx=M32(ebp-0x3cu,0);
x0=S_addss(x0,x0);
x1=S_mulss(x1,x3);
edi=ecx;
ecx=ecx+0xa8u;
M32(ebp-0x23cu,0)=eax;
x2=S_mulss(x2,x3);
eax=M32(ebp-0x98u,0);
edx=eax;
x0=S_mulss(x0,x3);
eax=eax+0xfcu;
M32(ebp-0x60u,0)=edx;
M32(ebp-0xfcu,0)=x1[0];
x1=v_d(M32(ebp-0x23cu,0));
M32(ebp-0xf8u,0)=x0[0];
x0=v_d(M32(ebp-0x244u,0));
M32(ebp-0x78u,0)=x2[0];
x2=v_d(M32(ebp-0x240u,0));
M32(ebp-0x64u,0)=0x7u;
M32(ebp-0x3cu,0)=ecx;
M32(ebp-0x98u,0)=eax;
M32(ebp-0x18u,0)=x1[0];
M32(ebp-0x14u,0)=x2[0];
M32(ebp-0x24u,0)=x0[0];

Ld9fc30:;
x0=(V){0,0,0,0};
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Ld9fc4d;}
Ld9fc3c:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Ld9fc4d;}
Ld9fc45:;
x0=x2;
x6=x1;
goto Ld9fc85;
Ld9fc4d:;
x0=x1;
x0=S_mulss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xd9fc64)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
edx=M32(ebp-0x60u,0);
x6=v_d(M32(ebp-0x18u,0));
x0=v_d(M32(ebp-0x14u,0));
x6=S_mulss(x6,x1);
x0=S_mulss(x0,x1);
Ld9fc85:;
x4=v_d(M32(ebp-0xdcu,0));
eax=M32(ebx,24);
ecx=M32(ebx,12);
x4=S_mulss(x4,x0);
x7=MV(eax,4);
M32(ebp-0x40u,0)=x0[0];
x0=v_d(M32(ebp-0x24u,0));
x1=x7;
x0=S_mulss(x0,v_d(M32(ebp-0x28u,0)));
x5=v_d(M32(ebp-0xdcu,0));
x2=MV(eax,20);
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x4=S_addss(x4,v_d(M32(ecx,0)));
x3=MV(eax,36);
x5=S_mulss(x5,x6);
M32(ebp-0xcu,0)=x6[0];
x6=v_d(M32(ecx,4));
x6=S_subss(x6,x0);
x1=S_shufps(x1,x2,197);
x5=S_addss(x5,v_d(M32(ecx,8)));
x0=x7;
x1=S_shufps(x1,x1,248);
x0=S_shufps(x0,x2,172);
x4=S_shufps(x4,x4,0);
x0=S_mulps(x0,x4);
x6=S_shufps(x6,x6,0);
x6=S_mulps(x6,x1);
x5=S_shufps(x5,x5,0);
x6=S_addps(x6,x0);
x0=x7;
x0=S_shufps(x0,x2,90);
x2=x7;
x0=S_shufps(x0,x3,8);
x0=S_mulps(x0,x5);
x3=S_shufps(x3,x3,57);
x6=S_addps(x6,x0);
x6=S_addps(x6,x3);
x3=v_d(M32(ebp-0x40u,0));
x3=S_xorps(x3,MV(0x399a9d0u,0));
M32(ebp-0x40u,0)=x3[0];
x3=MV(eax,16);
MV(ebp-0x130u,0)=x6;
x0=x6;
x1=MV(ebp-0x130u,0);
x0=S_shufps(x0,x6,170);
x2=S_unpcklps(x2,x3);
MV(ebp-0x280u,0)=x0;
M32(ebp-0x134u,0)=x0[0];
x5=x2;
x0=v_d(M32(ebp-0x40u,0));
x6=S_shufps(x6,x1,85);
M32(ebp-0x13cu,0)=x1[0];
x1=v_d(M32(eax,32));
x5=S_shufps(x5,x1,78);
x1=v_d(M32(eax,36));
eax=M32(ebp-0x9cu,0);
x5=S_mulps(x5,MV(ebp-0x120u,0));
x2=S_shufps(x2,x3,244);
x0=S_mulss(x0,v_d(M32(eax+0x42bd16cu,0)));
x2=S_mulps(x2,MV(ebp-0x160u,0));
x0=S_addss(x0,v_d(M32(0x398fe6cu,0)));
x7=S_unpckhps(x7,x3);
x7=S_shufps(x7,x1,68);
x7=S_mulps(x7,MV(ebp-0x220u,0));
x5=S_addps(x5,x2);
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
M32(ebp-0x138u,0)=x6[0];
x5=S_addps(x5,x7);
x0=S_mulss(x0,v_d(M32(ebp-0xa0u,0)));
x0=S_addss(x0,v_d(M32(ebp-0x1cu,0)));
x4=x5;
x3=x5;
x4=S_shufps(x4,x5,170);
x3=S_shufps(x3,x5,85);
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
M32(ebp-0x40u,0)=x0[0];
x0=v_d(M32(ebp-0xcu,0));
x0=S_mulss(x0,v_d(M32(eax+0x42bd170u,0)));
x0=S_addss(x0,v_d(M32(0x398fe6cu,0)));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x0=S_mulss(x0,v_d(M32(ebp-0xa4u,0)));
{u32 a=M32(ebp-0x84u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=S_addss(x0,v_d(M32(ebp-0x20u,0)));
eax=M32(ebp-0x94u,0);
x7=MV(ebp-0x130u,0);
M8(ebp-0xb9u,0)=0x0u;
M8(ebp-0xbdu,0)=0xfeu;
x1=v_d(M32(ebp+eax-0x2ccu,0));
x2=v_d(M32(ebp+eax-0x2c8u,0));
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(ebp+eax-0x2d0u,0));
M32(edx-0x4u,0)=x7[0];
M32(edx,0)=x6[0];
x6=MV(ebp-0x280u,0);
M32(edx,4)=x6[0];
x7=v_d(M32(0x3990bfcu,0));
x5=S_mulss(x5,x7);
x0=S_mulss(x0,x7);
x5=S_addss(x5,v_d(M32(0x3990c00u,0)));
x3=S_mulss(x3,x7);
x6=v_d(M32(ebp-0xcu,0));
x1=S_mulss(x1,x7);
eax=S_tt(v_f(x5));
x5=v_d(M32(0x3990c00u,0));
x0=S_addss(x0,x5);
M8(ebp-0xbcu,0)=(u8)eax;
x3=S_addss(x3,x5);
x4=S_mulss(x4,x7);
x1=S_addss(x1,x5);
x2=S_mulss(x2,x7);
ecx=S_tt(v_f(x0));
eax=S_tt(v_f(x3));
M8(ebp-0xc0u,0)=(u8)ecx;
x3=v_d(M32(ebp-0x40u,0));
x4=S_addss(x4,x5);
ecx=S_tt(v_f(x1));
M8(ebp-0xbbu,0)=(u8)eax;
x2=S_addss(x2,x5);
eax=S_tt(v_f(x4));
M8(ebp-0xbfu,0)=(u8)ecx;
ecx=S_tt(v_f(x2));
M8(ebp-0xbau,0)=(u8)eax;
eax=M32(ebp-0xbcu,0);
M32(edx,8)=eax;
eax=M32(ebp-0xccu,0);
M32(edx,20)=x3[0];
M32(edx,24)=x6[0];
M8(ebp-0xbeu,0)=(u8)ecx;
ecx=M32(ebp-0xc0u,0);
M32(edx,12)=esi;
M32(edx,16)=eax;
M32(edx,28)=ecx;
if((fa==fb)){goto Ld9ff6e;}
Ld9ff28:;
x0=v_q(M64(ebp-0x13cu,0));
ecx=M32(ebp-0x134u,0);
M8(ebp-0xc4u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x5u,0));
M8(ebp-0xc2u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x6u,0));
M64(edi-0x10u,0)=v_lo64(x0);
M32(edi-0x8u,0)=ecx;
M8(ebp-0xc3u,0)=(u8)(eax>>8);
M8(ebp-0xc1u,0)=(u8)eax;
eax=M32(ebp-0xc4u,0);
M32(edi,0)=x3[0];
M32(edi,4)=x6[0];
M32(edi-0x4u,0)=eax;
Ld9ff6e:;
x0=v_d(M32(ebp-0xf8u,0));
edx=edx+0x24u;
x2=v_d(M32(ebp-0xfcu,0));
edi=edi+0x18u;
{u32 t=(ebp-0x64u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x1=v_d(M32(ebp-0x78u,0));
x0=S_addss(x0,v_d(M32(ebp-0x24u,0)));
x2=S_addss(x2,v_d(M32(ebp-0x14u,0)));
x1=S_addss(x1,v_d(M32(ebp-0x18u,0)));
M32(ebp-0x60u,0)=edx;
M32(ebp-0x24u,0)=x0[0];
M32(ebp-0x14u,0)=x2[0];
M32(ebp-0x18u,0)=x1[0];
if((fa!=fb)){goto Ld9fc30;}
Ld9ffb4:;
ecx=M32(ebp-0x38u,0);
ecx=ecx+0xcu;
{u32 t=(ebp-0x10u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x38u,0)=ecx;
if((fa!=fb)){goto Ld9fb80;}
Ld9ffc7:;
ecx=M32(ebp-0xa8u,0);
ecx=ecx+M32(ebp-0x88u,0);
edi=M32(ebp-0x8cu,0);
eax=ecx;
eax=eax-M32(ebp-0x88u,0);
edx=edi;
eax=eax+M32(ebp-0x90u,0);
edi=edi+0x90u;
esi=M32(ebp-0x48u,0);
M32(ebp-0x14u,0)=eax;
eax=esi;
esi=esi+0x90u;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x24u,0)=edx;
M32(ebp-0x10u,0)=0x4u;
M32(ebp-0x8cu,0)=edi;
M32(ebp-0x48u,0)=esi;
Lda0013:;
{u32 t=(ebp-0x24u),b=0x24u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=0;
edi=eax;
eax=eax+0x24u;
M32(ebp-0x78u,0)=eax;
Lda0021:;
eax=M32(ebp-0xf0u,0);
M16(edi-0x4u,0)=(u16)eax;
eax=(u16)esi;
ecx=ecx+eax;
M32(ebp-0xa8u,0)=eax;
{u32 a=M32(ebp-0x34u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M16(edi,0)=(u16)ecx;
eax=(ecx+1);
M16(edi-0x2u,0)=(u16)eax;
if((fa==fb)){goto Lda0063;}
Lda0046:;
ecx=M32(ebp-0x14u,0);
ecx=ecx+M32(ebp-0xa8u,0);
eax=M32(ebp-0xf4u,0);
M16(edx-0x4u,0)=(u16)eax;
M16(edx,0)=(u16)ecx;
eax=(ecx+1);
M16(edx-0x2u,0)=(u16)eax;
Lda0063:;
ecx=M32(ebp-0x18u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
edi=edi+0x6u;
edx=edx+0x6u;
{u32 a=esi,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lda0021;}
Lda0072:;
{u32 t=(ebp-0x14u),b=0x7u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+0x7u;
{u32 t=(ebp-0x10u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=M32(ebp-0x78u,0);
edx=M32(ebp-0x24u,0);
M32(ebp-0x18u,0)=ecx;
if((fa!=fb)){goto Lda0013;}
Lda0088:;
goto Lda07d4;
Lda008d:;
x0=v_d(M32(ebp+edi-0x368u,0));
ecx=(ebp-0xd0u);
x2=v_d(M32(ebp+edi-0x360u,0));
edx=0;
x1=v_d(M32(ebp+edi-0x364u,0));
eax=M32(ebp-0x74u,0);
x0=S_mulss(x0,x6);
x2=S_mulss(x2,x6);
eax=M32(eax*4+0x37d2524u,0);
x0=S_addss(x0,x0);
x1=S_mulss(x1,x6);
x2=S_addss(x2,x2);
eax=(eax+eax*2);
x1=S_addss(x1,x1);
M32(ebp-0xf8u,0)=x0[0];
x0=v_d(M32(ebp+edi-0x3b0u,0));
x0=S_addss(x0,x0);
M32(ebp-0x18cu,0)=x2[0];
x2=v_q(M64(ebp+eax*4-0x208u,0));
M32(ebp-0x188u,0)=x1[0];
M64(ebp-0x158u,0)=v_lo64(x2);
M64(ebp-0x54u,0)=v_lo64(x2);
M32(ebp-0xf0u,0)=x0[0];
x0=v_d(M32(ebp+edi-0x3acu,0));
x0=S_addss(x0,x0);
M32(ebp-0xa8u,0)=x0[0];
x0=v_d(M32(ebp+edi-0x3a8u,0));
edi=M32(ebp+eax*4-0x200u,0);
x0=S_addss(x0,x0);
M32(ebp-0xa0u,0)=edi;
M32(ebp-0x4cu,0)=edi;
M32(ebp-0x78u,0)=x0[0];
CP(0xda0154)g_esp=esp;eax=f_d8e020(ecx,edx);esp+=4;
ecx=M32(ebx,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lda0171;}
Lda015b:;
M32(ebp-0x288u,0)=0x3f800000u;
M32(ebp-0x284u,0)=0x3f800000u;
goto Lda0191;
Lda0171:;
x0=v_d(M32(ebp-0xd4u,0));
M32(ebp-0x25cu,0)=x0[0];
x0=v_d(M32(ebp-0xd8u,0));
M32(ebp-0x258u,0)=x0[0];
Lda0191:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x9cu,0)=0x0u;
ecx=M32(ebp-0x7cu,0);
edx=(ebp-0x288u);
eax=(ebp-0x25cu);
M32(ebp-0x98u,0)=ecx;
if(!((i32)fr==0)){eax=edx;}
edx=M32(ebp-0x70u,0);
{u32 t=(ebp-0x68u),b=0x1f8u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+0xeu;
{u32 t=(ebp-0x6cu),b=0x150u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x7cu,0)=ecx;
x0=v_d(M32(eax,0));
x1=v_d(M32(eax,4));
x3=S_addss(x3,x0);
M32(ebp-0xfcu,0)=x0[0];
x0=x4;
eax=M32(ebp-0x80u,0);
x0=S_addss(x0,x5);
ecx=(ecx&0xffff0000u)|(u16)(M16(ebp-0xd0u,0));
{u32 t=(ebp-0x80u),b=0x1f8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x70u),b=0x150u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0xf4u,0)=x1[0];
M32(ebp-0x3cu,0)=x0[0];
x0=x1;
x0=S_mulss(x0,x6);
M16(ebp-0x3eu,0)=(u16)ecx;
M32(ebp-0x194u,0)=x3[0];
M32(ebp-0x190u,0)=x0[0];
x0=MV(0x399a9d0u,0);
MV(ebp-0x280u,0)=x0;
x0=v_d(M32(ebp-0x4cu,0));
M32(ebp-0xa4u,0)=x0[0];
x0=v_d(M32(ebp-0x50u,0));
M32(ebp-0x60u,0)=x0[0];
x0=v_d(M32(ebp-0x54u,0));
M32(ebp-0x64u,0)=x0[0];

Lda0260:;
M32(ebp-0x140u,0)=edi;
edi=eax;
x1=v_d(M32(ebp-0x140u,0));
M64(ebp-0x148u,0)=v_lo64(x2);
x2=v_d(M32(ebp-0x144u,0));
x0=v_d(M32(ebp-0x148u,0));
M32(ebp-0xcu,0)=edx;
edx=edx+0x30u;
eax=eax+0x48u;
M32(ebp-0x10u,0)=x3[0];
M32(ebp-0x38u,0)=0x2u;
M32(ebp-0xecu,0)=edx;
M32(ebp-0x1a4u,0)=eax;
M32(ebp-0x24u,0)=x1[0];
M32(ebp-0x14u,0)=x2[0];
M32(ebp-0x18u,0)=x0[0];
Lda02b8:;
{double a=v_f(x2),b=v_f(x5);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lda02d2;}
Lda02c1:;
{double a=v_f(x1),b=v_f(x5);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lda02d2;}
Lda02ca:;
x7=x2;
x0=x1;
goto Lda0306;
Lda02d2:;
x0=x1;
x0=S_mulss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xda02e9)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x7=v_d(M32(0x398fe6cu,0));
x7=S_divss(x7,x0);
ecx=(ecx&0xffff0000u)|(u16)(M16(ebp-0x3eu,0));
x0=x7;
x7=S_mulss(x7,v_d(M32(ebp-0x14u,0)));
x0=S_mulss(x0,v_d(M32(ebp-0x24u,0)));
Lda0306:;
{u32 a=M32(ebx,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,24);
x5=v_d(M32(ebp-0xdcu,0));
edx=M32(ebx,12);
x5=S_mulss(x5,x0);
x6=MV(eax,4);
x2=MV(eax,20);
MV(ebp-0x130u,0)=x0;
x0=v_d(M32(ebp-0x18u,0));
x1=x6;
x0=S_mulss(x0,v_d(M32(ebp-0x28u,0)));
x4=v_d(M32(ebp-0xdcu,0));
x1=S_shufps(x1,x2,197);
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x2=v_d(M32(edx,4));
x5=S_addss(x5,v_d(M32(edx,8)));
x2=S_subss(x2,x0);
x4=S_mulss(x4,x7);
x3=MV(eax,36);
x4=S_addss(x4,v_d(M32(edx,0)));
MV(ebp-0x120u,0)=x2;
x0=MV(ebp-0x120u,0);
x2=MV(eax,20);
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x1,248);
x0=S_mulps(x0,x1);
x4=S_shufps(x4,x4,0);
x5=S_shufps(x5,x5,0);
x7=S_shufps(x7,x7,0);
MV(ebp-0x120u,0)=x0;
x0=x6;
x1=MV(ebp-0x120u,0);
x0=S_shufps(x0,x2,172);
x0=S_mulps(x0,x4);
x1=S_addps(x1,x0);
x0=x6;
x0=S_shufps(x0,x2,90);
x0=S_shufps(x0,x3,8);
x0=S_mulps(x0,x5);
x3=S_shufps(x3,x3,57);
x1=S_addps(x1,x0);
x1=S_addps(x1,x3);
x3=MV(eax,16);
x2=x1;
MV(ebp-0x120u,0)=x1;
x2=S_shufps(x2,x1,85);
x0=x1;
x0=S_shufps(x0,x1,170);
MV(ebp-0x220u,0)=x2;
M32(ebp-0xe4u,0)=x2[0];
x2=x6;
x2=S_unpcklps(x2,x3);
MV(ebp-0x3c0u,0)=x0;
M32(ebp-0xe8u,0)=x1[0];
x4=x2;
x1=v_d(M32(eax,32));
M32(ebp-0xe0u,0)=x0[0];
x0=MV(ebp-0x130u,0);
x4=S_shufps(x4,x1,78);
x4=S_mulps(x4,MV(ebp-0x280u,0));
x1=v_d(M32(eax,36));
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x7);
x7=v_d(M32(ebp-0x10u,0));
x0=S_shufps(x0,x0,0);
x6=S_unpckhps(x6,x3);
x6=S_shufps(x6,x1,68);
x4=S_addps(x4,x2);
x2=v_d(M32(ebp-0x3cu,0));
x1=x7;
x6=S_mulps(x6,x0);
x4=S_addps(x4,x6);
x0=x4;
x0=S_shufps(x0,x4,170);
MV(ebp-0x320u,0)=x0;
x0=x4;
x0=S_shufps(x0,x4,85);
MV(ebp-0x130u,0)=x0;
x0=x2;
if((fa==fb)){goto Lda047e;}
Lda046f:;
x0=v_d(M32(ebp-0xf4u,0));
x1=x2;
x0=S_subss(x0,x7);
Lda047e:;
{u32 a=M32(ebp-0x84u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x94u,0);
x5=v_d(M32(ebp-0x1cu,0));
x6=v_d(M32(ebp-0x20u,0));
x5=S_addss(x5,x1);
x3=MV(ebp-0x120u,0);
x6=S_addss(x6,x0);
x0=v_d(M32(ebp+eax-0x2d0u,0));
x1=v_d(M32(ebp+eax-0x2ccu,0));
x2=v_d(M32(ebp+eax-0x2c8u,0));
M32(edi-0x4u,0)=x3[0];
x3=MV(ebp-0x220u,0);
M8(ebp-0xc5u,0)=(u8)(ecx>>8);
x5=S_mulss(x5,v_d(M32(ebp-0x4u,0)));
M8(ebp-0xa9u,0)=0xfeu;
M32(edi,0)=x3[0];
x3=MV(ebp-0x3c0u,0);
x6=S_mulss(x6,v_d(M32(ebp-0x4u,0)));
M32(edi,4)=x3[0];
x4=S_mulss(x4,v_d(M32(0x3990bfcu,0)));
x3=MV(ebp-0x130u,0);
x4=S_addss(x4,v_d(M32(0x3990c00u,0)));
eax=S_tt(v_f(x4));
x4=v_d(M32(0x3990bfcu,0));
x3=S_mulss(x3,x4);
M8(ebp-0xc8u,0)=(u8)eax;
x0=S_mulss(x0,x4);
x3=S_addss(x3,v_d(M32(0x3990c00u,0)));
x1=S_mulss(x1,x4);
x2=S_mulss(x2,x4);
eax=S_tt(v_f(x3));
x3=MV(ebp-0x320u,0);
M8(ebp-0xc7u,0)=(u8)eax;
x3=S_mulss(x3,x4);
x3=S_addss(x3,v_d(M32(0x3990c00u,0)));
eax=S_tt(v_f(x3));
x3=v_d(M32(0x3990c00u,0));
x0=S_addss(x0,x3);
M8(ebp-0xc6u,0)=(u8)eax;
eax=M32(ebp-0xc8u,0);
x1=S_addss(x1,x3);
x2=S_addss(x2,x3);
M32(edi,8)=eax;
eax=M32(ebp-0xccu,0);
M32(edi,20)=x5[0];
edx=S_tt(v_f(x0));
M32(edi,24)=x6[0];
M8(ebp-0xacu,0)=(u8)edx;
edx=S_tt(v_f(x1));
M32(edi,12)=esi;
M32(edi,16)=eax;
M8(ebp-0xabu,0)=(u8)edx;
edx=S_tt(v_f(x2));
M8(ebp-0xaau,0)=(u8)edx;
edx=M32(ebp-0xacu,0);
M32(edi,28)=edx;
edx=M32(ebp-0xcu,0);
if((fa==fb)){goto Lda05fb;}
Lda05b9:;
eax=M32(ebp-0xcu,0);
x0=v_q(M64(ebp-0xe8u,0));
M64(edx-0x10u,0)=v_lo64(x0);
edx=M32(ebp-0xe0u,0);
M32(eax-0x8u,0)=edx;
edx=eax;
eax=M32(ebp-0xccu,0);
M8(ebp-0x44u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x5u,0));
M8(ebp-0x42u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x6u,0));
M8(ebp-0x43u,0)=(u8)(eax>>8);
M8(ebp-0x41u,0)=(u8)eax;
eax=M32(ebp-0x44u,0);
M32(edx,0)=x5[0];
M32(edx,4)=x6[0];
M32(edx-0x4u,0)=eax;
Lda05fb:;
x0=v_d(M32(ebp-0xf0u,0));
edx=edx+0x18u;
x0=S_addss(x0,v_d(M32(ebp-0x18u,0)));
x2=v_d(M32(ebp-0xa8u,0));
edi=edi+0x24u;
{u32 t=(ebp-0x38u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x5=(V){0,0,0,0};
x2=S_addss(x2,v_d(M32(ebp-0x14u,0)));
x7=S_subss(x7,v_d(M32(ebp-0xfcu,0)));
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(ebp-0x78u,0));
x0=S_addss(x0,v_d(M32(ebp-0x24u,0)));
M32(ebp-0xcu,0)=edx;
M32(ebp-0x14u,0)=x2[0];
M32(ebp-0x10u,0)=x7[0];
x1=x0;
M32(ebp-0x24u,0)=x1[0];
if((fa!=fb)){goto Lda02b8;}
Lda0654:;
eax=M32(ebp-0x9cu,0);
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lda06d8;}
Lda0663:;
x6=v_d(M32(ebp-0xf8u,0));
x4=v_d(M32(ebp-0x188u,0));
x6=S_addss(x6,v_d(M32(ebp-0x64u,0)));
x4=S_addss(x4,v_d(M32(ebp-0x60u,0)));
x3=v_d(M32(ebp-0x18cu,0));
x3=S_addss(x3,v_d(M32(ebp-0xa4u,0)));
x0=v_d(M32(ebp-0x3cu,0));
x0=S_addss(x0,v_d(M32(ebp-0x190u,0)));
M32(ebp-0x54u,0)=x6[0];
M32(ebp-0x50u,0)=x4[0];
x2=v_q(M64(ebp-0x54u,0));
M32(ebp-0x4cu,0)=x3[0];
edi=M32(ebp-0x4cu,0);
M32(ebp-0x64u,0)=x6[0];
M32(ebp-0x60u,0)=x4[0];
M32(ebp-0xa4u,0)=x3[0];
M32(ebp-0x3cu,0)=x0[0];
M32(ebp-0xa0u,0)=edi;
M64(ebp-0x158u,0)=v_lo64(x2);
goto Lda06e6;
Lda06d8:;
x2=v_q(M64(ebp-0x158u,0));
edi=M32(ebp-0xa0u,0);
Lda06e6:;
x3=v_d(M32(ebp-0x194u,0));
{u32 a=eax;u32 r=a+1;eax=r;}
edx=M32(ebp-0xecu,0);
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x9cu,0)=eax;
eax=M32(ebp-0x1a4u,0);
if((ca<cb)){goto Lda0260;}
Lda070a:;
eax=M32(ebp-0x98u,0);
edi=0;
edx=M32(ebp-0x48u,0);
ecx=M32(ebp-0x88u,0);
esi=M32(ebp-0x8cu,0);
{u32 t=(ebp-0x8cu),b=0x48u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(u16)eax;
ecx=ecx+eax;
M32(ebp-0xcu,0)=edx;
eax=edx;
M32(ebp-0x10u,0)=ecx;
edx=edx+0x48u;
M32(ebp-0x48u,0)=edx;

Lda0740:;
edx=(ecx+edi*2);
M16(eax-0x4u,0)=(u16)edx;
ecx=(ecx+edi*2);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0xecu,0)=edx;
edx=M32(ebp-0xcu,0);
M16(eax-0x2u,0)=(u16)ecx;
eax=M32(ebp-0x10u,0);
eax=(eax+edi*2);
eax=eax+0x2u;
M16(edx,0)=(u16)eax;
M16(edx,2)=(u16)eax;
eax=edx;
M16(eax,4)=(u16)ecx;
ecx=edx;
eax=M32(ebp-0xecu,0);
eax=eax+0x3u;
{u32 a=M32(ebp-0x34u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M16(ecx,6)=(u16)eax;
if((fa==fb)){goto Lda07bb;}
Lda0783:;
ecx=M32(ebp-0x98u,0);
eax=(u16)ecx;
eax=eax+M32(ebp-0x90u,0);
edx=(eax+edi*2);
ecx=(eax+1);
M16(esi-0x4u,0)=(u16)edx;
eax=(eax+edi*2);
eax=eax+0x2u;
ecx=(ecx+edi*2);
M16(esi,0)=(u16)eax;
M16(esi,2)=(u16)eax;
eax=(edx+3);
M16(esi-0x2u,0)=(u16)ecx;
M16(esi,4)=(u16)ecx;
M16(esi,6)=(u16)eax;
Lda07bb:;
eax=M32(ebp-0xcu,0);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=M32(ebp-0x10u,0);
eax=eax+0xcu;
esi=esi+0xcu;
M32(ebp-0xcu,0)=eax;
{u32 a=edi,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lda0740;}
Lda07d4:;
edi=M32(ebp-0x94u,0);
x5=(V){0,0,0,0};
x6=v_d(M32(0x398fa7cu,0));
esi=M32(ebp-0x58u,0);
Lda07e8:;
{u32 t=(ebp-0x74u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=edi+0xcu;
x3=v_d(M32(ebp-0x1cu,0));
x4=v_d(M32(ebp-0x20u,0));
M32(ebp-0x94u,0)=edi;
{u32 a=edi,b=0x48u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ld9f6b0;}
Lda0807:;
eax=M32(ebx,24);
x7=v_d(M32(ebp-0x2cu,0));
x2=MV(eax,20);
x4=MV(eax,4);
x3=MV(eax,36);
eax=M32(ebx,12);
x6=x4;
x1=x4;
x6=S_shufps(x6,x2,197);
x1=S_shufps(x1,x2,172);
x0=v_d(M32(eax,4));
x0=S_shufps(x0,x0,0);
x6=S_shufps(x6,x6,248);
x6=S_mulps(x6,x0);
x0=v_d(M32(eax,0));
x0=S_shufps(x0,x0,0);
x1=S_mulps(x1,x0);
x0=v_d(M32(eax,8));
eax=M32(ebp-0x5cu,0);
x4=S_shufps(x4,x2,90);
x6=S_addps(x6,x1);
x4=S_shufps(x4,x3,8);
x0=S_shufps(x0,x0,0);
x4=S_mulps(x4,x0);
edi=(eax+36);
esi=(eax+24);
eax=M32(ebx,8);
x0=v_d(M32(0x398fc00u,0));
x3=S_shufps(x3,x3,57);
x1=v_d(M32(eax,4));
x6=S_addps(x6,x4);
x2=v_d(M32(eax,8));
x1=S_mulss(x1,x0);
x2=S_mulss(x2,x0);
x6=S_addps(x6,x3);
x3=v_d(M32(eax,0));
x3=S_mulss(x3,x0);
x0=v_d(M32(0x399a940u,0));
x7=S_andps(x7,x0);
x7=S_mulss(x7,x1);
x5=x6;
x5=S_shufps(x5,x6,170);
x4=x6;
MV(ebp-0x320u,0)=x5;
x5=v_d(M32(ebp-0x100u,0));
x5=S_andps(x5,x0);
x4=S_shufps(x4,x6,85);
x5=S_mulss(x5,x3);
x7=S_addss(x7,x5);
x5=v_d(M32(ebp-0x1a0u,0));
x5=S_andps(x5,x0);
x5=S_mulss(x5,x2);
x7=S_addss(x7,x5);
x5=v_d(M32(ebp-0x104u,0));
x5=S_andps(x5,x0);
x5=S_mulss(x5,x3);
M32(ebp-0x2cu,0)=x7[0];
x7=v_d(M32(ebp-0x30u,0));
x7=S_andps(x7,x0);
x7=S_mulss(x7,x1);
x7=S_addss(x7,x5);
x5=v_d(M32(ebp-0x198u,0));
x5=S_andps(x5,x0);
x5=S_mulss(x5,x2);
x7=S_addss(x7,x5);
M32(ebp-0x30u,0)=x7[0];
x7=v_d(M32(ebp-0x108u,0));
x7=S_andps(x7,x0);
x7=S_mulss(x7,x1);
x1=v_d(M32(ebp-0x10cu,0));
x1=S_andps(x1,x0);
x1=S_mulss(x1,x3);
x3=x6;
x3=S_subss(x3,v_d(M32(ebp-0x2cu,0)));
x7=S_addss(x7,x1);
x1=v_d(M32(ebp-0x19cu,0));
x1=S_andps(x1,x0);
x0=x4;
x1=S_mulss(x1,x2);
M32(ebp-0x54u,0)=x3[0];
x7=S_addss(x7,x1);
x0=S_subss(x0,v_d(M32(ebp-0x30u,0)));
x5=MV(ebp-0x320u,0);
ecx=(esi+4);
edx=(esi+8);
x2=x5;
eax=(ebp-0x50u);
{double a=v_f(x0),b=MF(ecx,0);da=a;db=b;}
x2=S_subss(x2,x7);
M32(ebp-0x50u,0)=x0[0];
x4=S_addss(x4,v_d(M32(ebp-0x30u,0)));
if((da>db)){eax=ecx;}
x5=S_addss(x5,x7);
{double a=v_f(x2),b=MF(edx,0);da=a;db=b;}
M32(ebp-0x4cu,0)=x2[0];
x1=v_d(M32(eax,0));
eax=(ebp-0x4cu);
if((da>db)){eax=edx;}
{double a=v_f(x3),b=MF(esi,0);da=a;db=b;}
x0=v_d(M32(eax,0));
eax=(ebp-0x54u);
if((da>db)){eax=esi;}
eax=M32(eax,0);
M32(esi,0)=eax;
eax=(ebp-0x50u);
M32(ecx,0)=x1[0];
ecx=(edi+4);
M32(edx,0)=x0[0];
edx=(edi+8);
x0=v_d(M32(ecx,0));
x6=S_addss(x6,v_d(M32(ebp-0x2cu,0)));
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
x0=v_d(M32(edx,0));
M32(ebp-0x54u,0)=x6[0];
if((da>db)){eax=ecx;}
M32(ebp-0x50u,0)=x4[0];
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
x0=v_d(M32(edi,0));
M32(ebp-0x4cu,0)=x5[0];
x2=v_d(M32(eax,0));
eax=(ebp-0x4cu);
if((da>db)){eax=edx;}
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
x1=v_d(M32(eax,0));
eax=(ebp-0x54u);
if((da>db)){eax=edi;}
eax=M32(eax,0);
M32(edi,0)=eax;
M32(ecx,0)=x2[0];
M32(edx,0)=x1[0];
Lda0a11:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=32;SG(edx);return eax;
Lda0a1c:;
esp-=4;M32(esp,0)=0x42bd0fcu;
CP(0xda0a26)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bd0fcu,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld9f71f;}
Lda0a36:;
x0=v_q(M64(ebp-0x2f0u,0));
M64(0x42bd100u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x2e8u,0));
M64(0x42bd10cu,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x2e0u,0));
M64(0x42bd118u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x2f8u,0));
eax=M32(ebp-0x164u,0);
M64(0x42bd124u,0)=v_lo64(x0);
x0=MV(0x3994960u,0);
MV(0x42bd130u,0)=x0;
M32(0x42bd108u,0)=eax;
x0=MV(0x3999a00u,0);
eax=M32(ebp-0x168u,0);
MV(0x42bd140u,0)=x0;
M32(0x42bd114u,0)=eax;
x0=MV(0x399d2a0u,0);
eax=M32(ebp-0x16cu,0);
MV(0x42bd150u,0)=x0;
M32(0x42bd120u,0)=eax;
x0=MV(0x399cc70u,0);
eax=M32(ebp-0x170u,0);
MV(0x42bd160u,0)=x0;
M32(0x42bd12cu,0)=eax;
x0=v_q(M64(ebp-0x300u,0));
eax=M32(ebp-0x174u,0);
M64(0x42bd174u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x308u,0));
M64(0x42bd180u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x2d8u,0));
M64(0x42bd18cu,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x268u,0));
M64(0x42bd198u,0)=v_lo64(x0);
x0=MV(0x399a9e0u,0);
MV(0x42bd1a4u,0)=x0;
M32(0x42bd17cu,0)=eax;
x0=MV(0x3999a30u,0);
eax=M32(ebp-0x178u,0);
MV(0x42bd1b4u,0)=x0;
M32(0x42bd188u,0)=eax;
x0=MV(0x3999950u,0);
eax=M32(ebp-0x17cu,0);
MV(0x42bd1c4u,0)=x0;
M32(0x42bd194u,0)=eax;
x0=MV(0x3999970u,0);
eax=M32(ebp-0x180u,0);
esp-=4;M32(esp,0)=0x42bd0fcu;
M32(0x42bd170u,0)=0xbf800000u;
M32(0x42bd1a0u,0)=eax;
MV(0x42bd1d4u,0)=x0;
M32(0x42bd1e4u,0)=0xbf800000u;
CP(0xda0b9c)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ld9f71f;
}

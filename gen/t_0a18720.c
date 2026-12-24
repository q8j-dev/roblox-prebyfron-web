#include "web.h"
u32 f_704710(u32,u32);
u32 f_719260(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_79f380(u32,u32);
u32 f_7f0460(u32,u32);
u32 f_7f7cb0(u32,u32);
u32 f_828820(u32,u32);
u32 f_852300(u32,u32);
u32 f_98bba0(u32,u32);
u32 f_9b5820(u32,u32);
u32 f_9d1660(u32,u32);
u32 f_a16750(u32,u32);
u32 f_a16d50(u32,u32);
u32 f_a18720(u32,u32);
u32 f_a19c30(u32,u32);
u32 f_a1a740(u32,u32);
u32 f_a1a8d0(u32,u32);
u32 f_a1aa70(u32,u32);
u32 f_a1af10(u32,u32);
u32 f_a1b100(u32,u32);
u32 f_a1b6e0(u32,u32);
u32 f_a1ca20(u32,u32);
u32 f_a1dae0(u32,u32);
u32 f_a1de90(u32,u32);
u32 f_a1df20(u32,u32);
u32 f_a1e3f0(u32,u32);
u32 f_a1eba0(u32,u32);
u32 f_a1ed40(u32,u32);
u32 f_a1ee40(u32,u32);
u32 f_a1f3a0(u32,u32);
u32 f_a1f450(u32,u32);
u32 f_a1f510(u32,u32);
u32 f_a1f690(u32,u32);
u32 f_a1f870(u32,u32);
u32 f_a1fa30(u32,u32);
u32 f_a1fbc0(u32,u32);
u32 f_a1fc80(u32,u32);
u32 f_a1ffe0(u32,u32);
u32 f_a201b0(u32,u32);
u32 f_a20590(u32,u32);
u32 f_a20a90(u32,u32);
u32 f_b328d0(u32,u32);
u32 f_de4440(u32,u32);
u32 f_1a04ef0(u32,u32);
u32 f_1a05530(u32,u32);
u32 f_1a05610(u32,u32);
u32 f_1a056f0(u32,u32);
u32 f_1a05990(u32,u32);
u32 f_1a05ba0(u32,u32);
u32 f_1a05cb0(u32,u32);
u32 f_1a225a0(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26dff90(u32,u32);
u32 f_26e29b0(u32,u32);
u32 f_26e2b70(u32,u32);
u32 f_a18720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
La18720:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
x3=v_d(M32(ebx,20));
esp=esp-0x118u;
{double a=v_f(x3),b=MF(0x3934bb8u,0);da=a;db=b;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
if((!(da>db))){goto La18758;}
La1874e:;
x0=v_d(M32(0x398fe6cu,0));
goto La18760;
La18758:;
x0=v_d(M32(0x3990f4cu,0));
La18760:;
eax=M32(0x3d1dc5cu,0);
x1=v_d(M32(edi,24));
esi=M32(ebx,16);
x2=x1;
x2=S_mulss(x2,v_d(M32(0x398fc00u,0)));
M32(ebp-0x28u,0)=eax;
eax=(ebp-0x30u);
x1=S_mulss(x1,v_d(M32(0x398f8c4u,0)));
esp-=4;M32(esp,0)=eax;
esp=esp-0xcu;
M32(ebp-0x24u,0)=x0[0];
x0=v_q(M64(0x3d1dc54u,0));
M32(ebp-0xcu,0)=x2[0];
M64(ebp-0x30u,0)=v_lo64(x0);
M32(esp,8)=x1[0];
M32(esp,4)=x2[0];
M32(esp,0)=x3[0];
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0xa187be)g_esp=esp;eax=f_a16d50(ecx,0);esp+=32;edx=RG(edx);
eax=M32(ebx,12);
x0=v_d(M32(eax,4));
x1=v_d(M32(eax,0));
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x1=S_addss(x1,x0);
x0=v_d(M32(eax,8));
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xa187e8)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
eax=M32(ebx,12);
x0=v_d(M32(eax,0));
x0=S_mulss(x0,x1);
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(eax,4));
x0=S_mulss(x0,x1);
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(eax,8));
x0=S_mulss(x0,x1);
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(ebx,20));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xa1882a)g_esp=esp;eax=f_828820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(ebx,20));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xa18839)g_esp=esp;eax=f_9b5820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x6=v_d(M32(ebp-0x20u,0));
x5=v_d(M32(ebp-0x4u,0));
x7=x6;
x3=v_d(M32(ebp-0x8u,0));
x4=v_d(M32(0x398fe6cu,0));
x2=x3;
x1=v_d(M32(ebp-0x10u,0));
x4=S_subss(x4,x5);
x2=S_mulss(x2,x6);
x7=S_mulss(x7,x0);
x2=S_mulss(x2,x4);
x1=S_mulss(x1,x6);
x6=v_d(M32(ebp-0x8u,0));
x6=S_mulss(x6,x0);
M32(ebp-0x4u,0)=x2[0];
x2=v_d(M32(ebp-0x10u,0));
x3=S_mulss(x3,x2);
x2=S_mulss(x2,x0);
x0=v_d(M32(ebp-0x20u,0));
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x4);
x0=S_mulss(x0,x4);
x3=S_mulss(x3,x4);
x0=S_addss(x0,x5);
M32(ebp-0x20u,0)=x0[0];
M32(ebp-0x74u,0)=x0[0];
x0=x1;
x0=S_subss(x0,x6);
M32(ebp-0x14u,0)=x0[0];
M32(ebp-0x70u,0)=x0[0];
x0=x2;
x0=S_addss(x0,v_d(M32(ebp-0x4u,0)));
M32(ebp-0x18u,0)=x0[0];
M32(ebp-0x6cu,0)=x0[0];
x6=S_addss(x6,x1);
x0=v_d(M32(ebp-0x10u,0));
x0=S_mulss(x0,x0);
M32(ebp-0x68u,0)=x6[0];
x0=S_mulss(x0,x4);
x6=v_d(M32(esi,4));
x6=S_shufps(x6,x6,0);
x0=S_addss(x0,x5);
M32(ebp-0x10u,0)=x0[0];
M32(ebp-0x64u,0)=x0[0];
x0=x3;
x0=S_subss(x0,x7);
x7=S_addss(x7,x3);
x3=v_d(M32(esi,8));
x3=S_shufps(x3,x3,0);
M32(ebp-0x60u,0)=x0[0];
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(ebp-0x4u,0));
x0=S_subss(x0,x2);
M32(ebp-0x58u,0)=x7[0];
MV(ebp-0xb0u,0)=x7;
M32(ebp-0x5cu,0)=x0[0];
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(ebp-0x8u,0));
x1=MV(ebp-0x68u,0);
x0=S_mulss(x0,x0);
x0=S_mulss(x0,x4);
x4=v_d(M32(esi,0));
x4=S_shufps(x4,x4,0);
x0=S_addss(x0,x5);
M32(ebp-0x8u,0)=x0[0];
x0=MV(ebp-0x74u,0);
x5=v_d(M32(ebp-0x8u,0));
x0=S_unpcklps(x0,x1);
x2=x0;
x0=S_shufps(x0,x1,244);
x0=S_mulps(x0,x4);
x2=S_shufps(x2,x7,78);
x2=S_mulps(x2,x6);
x2=S_addps(x2,x0);
MV(ebp-0x90u,0)=x2;
x2=MV(ebp-0x74u,0);
x0=MV(ebp-0x90u,0);
x2=S_unpckhps(x2,x1);
x2=S_shufps(x2,x5,68);
x2=S_mulps(x2,x3);
x0=S_addps(x0,x2);
x1=x0;
MV(ebp-0x90u,0)=x0;
x1=S_shufps(x1,x0,170);
MV(ebp-0x110u,0)=x1;
x1=x0;
x1=S_shufps(x1,x0,85);
x0=v_d(M32(ebp-0x20u,0));
M32(ebp-0xd4u,0)=x0[0];
x0=v_d(M32(ebp-0x14u,0));
M32(ebp-0xd0u,0)=x0[0];
x0=v_d(M32(ebp-0x18u,0));
M32(ebp-0xccu,0)=x0[0];
x0=v_d(M32(ebp-0x68u,0));
M32(ebp-0xc8u,0)=x0[0];
x0=v_d(M32(ebp-0x1cu,0));
x2=MV(ebp-0xd4u,0);
M32(ebp-0xc0u,0)=x0[0];
x0=v_d(M32(ebp-0x4u,0));
MV(ebp-0x100u,0)=x1;
x1=v_d(M32(ebp-0x10u,0));
M32(ebp-0xbcu,0)=x0[0];
x0=x2;
M32(ebp-0xc4u,0)=x1[0];
x1=MV(ebp-0xc8u,0);
x0=S_unpcklps(x0,x1);
x7=x0;
x0=S_shufps(x0,MV(ebp-0xb0u,0),78);
x7=S_shufps(x7,x1,244);
x7=S_mulps(x7,x4);
x0=S_mulps(x0,x6);
MV(ebp-0x50u,0)=x7;
x4=MV(ebp-0x50u,0);
x4=S_addps(x4,x0);
x2=S_unpckhps(x2,x1);
eax=M32(ebx,12);
x2=S_shufps(x2,x5,68);
x5=v_d(M32(esi,4));
x2=S_mulps(x2,x3);
x7=v_d(M32(edi,24));
x6=x7;
x6=S_mulss(x6,v_d(M32(0x398f9f4u,0)));
x4=S_addps(x4,x2);
x2=v_d(M32(esi,8));
x2=S_mulss(x2,v_d(M32(eax,4)));
x3=x6;
x1=x6;
x0=x4;
MV(ebp-0x50u,0)=x4;
x0=S_shufps(x0,x4,170);
MV(ebp-0xf0u,0)=x0;
x0=x4;
x0=S_shufps(x0,x4,85);
x4=v_d(M32(esi,0));
x4=S_mulss(x4,v_d(M32(eax,8)));
MV(ebp-0xb0u,0)=x0;
x0=x5;
x5=S_mulss(x5,v_d(M32(eax,0)));
x0=S_mulss(x0,v_d(M32(eax,8)));
x2=S_subss(x2,x0);
x0=v_d(M32(esi,8));
x0=S_mulss(x0,v_d(M32(eax,0)));
x4=S_subss(x4,x0);
x2=S_mulss(x2,v_d(M32(ebp-0x24u,0)));
x0=v_d(M32(esi,0));
x0=S_mulss(x0,v_d(M32(eax,4)));
eax=M32(0x3d1dc5cu,0);
x4=S_mulss(x4,v_d(M32(ebp-0x24u,0)));
M32(ebp-0x28u,0)=eax;
x5=S_subss(x5,x0);
eax=M32(ebx,8);
x0=v_q(M64(0x3d1dc54u,0));
x3=S_mulss(x3,x4);
M32(ebp-0x14u,0)=x4[0];
x5=S_mulss(x5,v_d(M32(ebp-0x24u,0)));
M32(ebp-0x98u,0)=x4[0];
x4=x6;
x1=S_mulss(x1,x2);
M32(ebp-0x4u,0)=x5[0];
M32(ebp-0x94u,0)=x5[0];
x4=S_mulss(x4,x5);
x5=v_d(M32(edi,20));
x5=S_mulss(x5,v_d(M32(0x398f8f4u,0)));
M64(ebp-0x30u,0)=v_lo64(x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x5=S_addss(x5,v_d(M32(0x398fe6cu,0)));
M32(ebp-0x1cu,0)=x2[0];
M32(ebp-0x9cu,0)=x2[0];
x2=x5;
x2=S_subss(x2,v_d(M32(0x398fe6cu,0)));
x2=S_mulss(x2,x0);
x0=v_d(M32(esi,0));
x0=S_mulss(x0,v_d(M32(ebp-0xcu,0)));
x0=S_addss(x0,v_d(M32(eax,0)));
x0=S_subss(x0,x1);
x0=S_subss(x0,x1);
M32(ebp-0x18u,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(ebp-0x1cu,0)));
x1=v_d(M32(ebp-0x18u,0));
x1=S_subss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(ebp-0x14u,0)));
M32(ebp-0x3cu,0)=x1[0];
x1=v_d(M32(esi,4));
x1=S_mulss(x1,v_d(M32(ebp-0xcu,0)));
x1=S_addss(x1,v_d(M32(eax,4)));
x1=S_subss(x1,x3);
x1=S_subss(x1,x3);
x1=S_subss(x1,x0);
x0=v_d(M32(esi,8));
x0=S_mulss(x0,v_d(M32(ebp-0xcu,0)));
esi=eax;
M32(ebp-0x38u,0)=x1[0];
x0=S_addss(x0,v_d(M32(esi,8)));
x7=S_mulss(x7,v_d(M32(0x398f924u,0)));
ecx=(ebp-0x30u);
eax=M32(edi,0);
x2=S_mulss(x2,v_d(M32(ebp-0x4u,0)));
esp-=4;M32(esp,0)=ecx;
x0=S_subss(x0,x4);
x7=S_mulss(x7,x5);
esp=esp-0x8u;
ecx=(ebp-0x9cu);
x5=S_mulss(x5,x6);
x0=S_subss(x0,x4);
M32(esp,4)=x7[0];
M32(esp,0)=x5[0];
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x3cu);
esp-=4;M32(esp,0)=ecx;
x0=S_subss(x0,x2);
ecx=edi;
M32(ebp-0x34u,0)=x0[0];
{u32 t=M32(eax,40);CP(0xa18c14)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=M8(ebx,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La18dc7;}
La18c1e:;
eax=M32(ebx,12);
ecx=(ebp-0x4cu);
x7=MV(ebp-0xf0u,0);
esp-=4;M32(esp,0)=ecx;
x6=MV(ebp-0x50u,0);
x1=v_d(M32(eax,4));
x3=v_d(M32(eax,8));
x2=x1;
x5=v_d(M32(eax,0));
x0=x3;
x0=S_mulss(x0,v_d(M32(ebp-0xb0u,0)));
eax=M32(0x3d1dc5cu,0);
x4=v_d(M32(ebp-0x24u,0));
x4=S_xorps(x4,MV(0x399a9d0u,0));
x1=S_mulss(x1,x6);
M32(ebp-0x44u,0)=eax;
x2=S_mulss(x2,x7);
eax=M32(edi,0);
x3=S_mulss(x3,x6);
x2=S_subss(x2,x0);
x0=x5;
x5=S_mulss(x5,v_d(M32(ebp-0xb0u,0)));
x0=S_mulss(x0,x7);
x7=v_d(M32(edi,24));
x5=S_subss(x5,x1);
x6=x7;
x2=S_mulss(x2,x4);
x6=S_mulss(x6,v_d(M32(0x398f9f4u,0)));
x3=S_subss(x3,x0);
x0=v_q(M64(0x3d1dc54u,0));
x5=S_mulss(x5,x4);
M64(ebp-0x4cu,0)=v_lo64(x0);
x1=x6;
x3=S_mulss(x3,x4);
x0=x6;
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x4=x6;
x4=S_mulss(x4,x5);
M32(ebp-0x14u,0)=x5[0];
M32(ebp-0x34u,0)=x5[0];
x5=v_d(M32(edi,20));
x5=S_mulss(x5,v_d(M32(0x398f8f4u,0)));
x1=S_mulss(x1,x2);
x5=S_addss(x5,v_d(M32(0x398fe6cu,0)));
M32(ebp-0x1cu,0)=x2[0];
M32(ebp-0x3cu,0)=x2[0];
x2=x6;
x2=S_mulss(x2,x3);
M32(ebp-0x18u,0)=x3[0];
M32(ebp-0x38u,0)=x3[0];
x3=x5;
x3=S_subss(x3,v_d(M32(0x398fe6cu,0)));
x3=S_mulss(x3,x0);
x0=MV(ebp-0x90u,0);
x0=S_mulss(x0,v_d(M32(ebp-0xcu,0)));
x0=S_addss(x0,v_d(M32(esi,0)));
x0=S_subss(x0,x1);
x0=S_subss(x0,x1);
MV(ebp-0x90u,0)=x0;
x0=x3;
x0=S_mulss(x0,v_d(M32(ebp-0x1cu,0)));
x1=MV(ebp-0x90u,0);
x1=S_subss(x1,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(ebp-0x18u,0)));
x3=S_mulss(x3,v_d(M32(ebp-0x14u,0)));
M32(ebp-0x30u,0)=x1[0];
x1=MV(ebp-0x100u,0);
x1=S_mulss(x1,v_d(M32(ebp-0xcu,0)));
x1=S_addss(x1,v_d(M32(esi,4)));
x1=S_subss(x1,x2);
x1=S_subss(x1,x2);
x1=S_subss(x1,x0);
x0=MV(ebp-0x110u,0);
x0=S_mulss(x0,v_d(M32(ebp-0xcu,0)));
M32(ebp-0x2cu,0)=x1[0];
x0=S_addss(x0,v_d(M32(esi,8)));
x0=S_subss(x0,x4);
x0=S_subss(x0,x4);
x0=S_subss(x0,x3);
M32(ebp-0x28u,0)=x0[0];
x7=S_mulss(x7,v_d(M32(0x398f924u,0)));
ecx=(ebp-0x3cu);
esp=esp-0x8u;
x7=S_mulss(x7,x5);
x5=S_mulss(x5,x6);
M32(esp,4)=x7[0];
M32(esp,0)=x5[0];
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,40);CP(0xa18dc7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
La18dc7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
}
u32 f_a18de0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
La18de0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
x1=v_d(M32(ebp,40));
esp=esp-0x128u;
x2=v_d(M32(ebp,36));
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
if((!(da>db))){goto La18e0f;}
La18dff:;
x0=x1;
x1=x2;
M32(ebp,40)=x1[0];
M32(ebp,36)=x0[0];
La18e0f:;
esi=M32(ebp,12);
eax=M32(ebp,16);
x6=v_d(M32(esi,4));
x4=v_d(M32(eax,4));
x5=v_d(M32(eax,0));
x0=x4;
x1=v_d(M32(esi,0));
x7=v_d(M32(eax,8));
x0=S_mulss(x0,x6);
x3=x7;
x1=S_mulss(x1,x5);
MV(esp,112)=x5;
MV(esp,176)=x4;
x1=S_addss(x1,x0);
x0=x7;
x0=S_mulss(x0,v_d(M32(esi,8)));
MV(esp,144)=x7;
x1=S_addss(x1,x0);
x7=v_d(M32(ebp,20));
x0=v_d(M32(esi,0));
x2=x7;
M32(esp,48)=x7[0];
x0=S_mulss(x0,x1);
x5=S_subss(x5,x0);
x0=x6;
x0=S_mulss(x0,x1);
x4=S_subss(x4,x0);
x0=v_d(M32(esi,8));
x0=S_mulss(x0,x1);
x1=v_d(M32(ebp,28));
M32(esp,36)=x1[0];
x3=S_subss(x3,x0);
x0=x1;
x0=S_mulss(x0,x5);
x1=S_mulss(x1,x4);
x2=S_mulss(x2,x3);
x2=S_subss(x2,x0);
x2=S_mulss(x2,x6);
x6=v_d(M32(ebp,24));
x0=x6;
M32(esp,52)=x6[0];
x0=S_mulss(x0,x3);
x1=S_subss(x1,x0);
x0=x7;
x0=S_mulss(x0,x4);
x1=S_mulss(x1,v_d(M32(esi,0)));
x2=S_addss(x2,x1);
x1=x6;
x1=S_mulss(x1,x5);
x1=S_subss(x1,x0);
x1=S_mulss(x1,v_d(M32(esi,8)));
x2=S_addss(x2,x1);
x1=x7;
x1=S_mulss(x1,x5);
x0=S_cvtps2pd(x0,x2);
M64(esp,16)=v_lo64(x0);
x0=x6;
fp_push(MD(esp,16));
x0=S_mulss(x0,x4);
x1=S_addss(x1,x0);
x0=v_d(M32(esp,36));
x0=S_mulss(x0,x3);
x1=S_addss(x1,x0);
x0=S_cvtps2pd(x0,x1);
M64(esp,16)=v_lo64(x0);
fp_push(MD(esp,16));
SG(eax);SG(ebx);SG(ebp);CP(0xa18f2b)g_esp=esp;eax=f_26dff90(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
x1=v_d(M32(esi,4));
x0=v_d(M32(esi,0));
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
MF(esp,16)=(float)ST(0);fp_pop();
x0=S_addss(x0,x1);
x1=v_d(M32(esi,8));
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xa18f56)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
x0=v_d(M32(esi,0));
x0=S_mulss(x0,x1);
M32(esp,64)=x0[0];
x0=v_d(M32(esi,4));
x0=S_mulss(x0,x1);
M32(esp,40)=x0[0];
x0=v_d(M32(esi,8));
x0=S_mulss(x0,x1);
M32(esp,44)=x0[0];
x0=v_d(M32(ebp,32));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xa18f98)g_esp=esp;eax=f_828820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esp,24)=x0[0];
x0=v_d(M32(ebp,32));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xa18fa8)g_esp=esp;eax=f_9b5820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x5=x0;
x7=v_d(M32(0x398fe6cu,0));
x0=v_d(M32(esp,40));
x6=x5;
x0=S_mulss(x0,v_d(M32(esp,64)));
x1=x5;
x7=S_subss(x7,v_d(M32(esp,24)));
x5=S_mulss(x5,v_d(M32(esp,44)));
x2=x0;
M32(esp,140)=x0[0];
x0=v_d(M32(esp,44));
x0=S_mulss(x0,v_d(M32(esp,64)));
x1=S_mulss(x1,v_d(M32(esp,40)));
x4=x0;
M32(esp,56)=x0[0];
x0=v_d(M32(esp,44));
x0=S_mulss(x0,v_d(M32(esp,40)));
x2=S_mulss(x2,x7);
x3=x0;
M32(esp,68)=x0[0];
x0=v_d(M32(esp,64));
x3=S_mulss(x3,x7);
x6=S_mulss(x6,x0);
M32(esp,28)=x3[0];
x3=x0;
x3=S_mulss(x3,x0);
x4=S_mulss(x4,x7);
x0=x3;
M32(esp,32)=x3[0];
x0=S_mulss(x0,x7);
x0=S_addss(x0,v_d(M32(esp,24)));
M32(esp,76)=x0[0];
x0=x2;
x0=S_subss(x0,x5);
x5=S_addss(x5,x2);
x2=v_d(M32(esp,40));
x2=S_mulss(x2,x2);
M32(esp,80)=x0[0];
x0=x1;
x0=S_addss(x0,x4);
M32(esp,88)=x5[0];
x5=MV(esp,176);
x4=S_subss(x4,x1);
M32(esp,72)=x2[0];
x1=v_d(M32(esp,44));
M32(esp,84)=x0[0];
x0=x2;
x3=MV(esp,76);
x0=S_mulss(x0,x7);
x1=S_mulss(x1,x1);
x0=S_addss(x0,v_d(M32(esp,24)));
M32(esp,100)=x4[0];
x4=x1;
x5=S_shufps(x5,x5,0);
x4=S_mulss(x4,x7);
M32(esp,92)=x0[0];
x0=v_d(M32(esp,28));
x4=S_addss(x4,v_d(M32(esp,24)));
x0=S_subss(x0,x6);
x6=S_addss(x6,v_d(M32(esp,28)));
M32(esp,28)=x1[0];
x1=x3;
MV(esp,176)=x5;
M32(esp,96)=x0[0];
x0=MV(esp,112);
x2=MV(esp,88);
x0=S_shufps(x0,x0,0);
x1=S_unpcklps(x1,x2);
MV(esp,112)=x0;
{u8 a=M8(ebp,44),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x7=x1;
x0=MV(esp,144);
x1=S_shufps(x1,x2,244);
x1=S_mulps(x1,MV(esp,112));
x0=S_shufps(x0,x0,0);
MV(esp,144)=x0;
x0=(V){0,0,0,0};
x3=S_unpckhps(x3,x2);
x0=v_ss(x0,x6);
x7=S_shufps(x7,x0,78);
x0=x4;
x7=S_mulps(x7,x5);
x3=S_shufps(x3,x0,68);
x3=S_mulps(x3,MV(esp,144));
x7=S_addps(x7,x1);
x7=S_addps(x7,x3);
x2=x7;
MV(esp,256)=x7;
x4=x7;
x2=S_shufps(x2,x7,170);
x4=S_shufps(x4,x7,85);
MV(esp,160)=x2;
MV(esp,272)=x4;
if((fa==fb)){goto La19b15;}
La19175:;
x0=v_d(M32(ebp,36));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xa1917f)g_esp=esp;eax=f_828820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esp,24)=x0[0];
x0=v_d(M32(ebp,36));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xa1918f)g_esp=esp;eax=f_9b5820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x6=v_d(M32(0x398fe6cu,0));
x6=S_subss(x6,v_d(M32(esp,24)));
x2=v_d(M32(esp,40));
x7=v_d(M32(esp,64));
x1=v_d(M32(esp,44));
x3=v_d(M32(esp,140));
x1=S_mulss(x1,x0);
x2=S_mulss(x2,x0);
x7=S_mulss(x7,x0);
x0=v_d(M32(esp,32));
x5=v_d(M32(esp,56));
x0=S_mulss(x0,x6);
x3=S_mulss(x3,x6);
x0=S_addss(x0,v_d(M32(esp,24)));
x4=v_d(M32(esp,68));
x5=S_mulss(x5,x6);
x4=S_mulss(x4,x6);
M32(esp,76)=x0[0];
x0=x3;
x0=S_subss(x0,x1);
x1=S_addss(x1,x3);
M32(esp,80)=x0[0];
x0=x2;
x0=S_addss(x0,x5);
M32(esp,88)=x1[0];
x5=S_subss(x5,x2);
M32(esp,84)=x0[0];
x0=v_d(M32(esp,72));
x3=MV(esp,76);
x0=S_mulss(x0,x6);
M32(esp,100)=x5[0];
x1=x3;
x0=S_addss(x0,v_d(M32(esp,24)));
M32(esp,92)=x0[0];
x0=x4;
x0=S_subss(x0,x7);
x7=S_addss(x7,x4);
x4=v_d(M32(esp,28));
x4=S_mulss(x4,x6);
M32(esp,96)=x0[0];
x2=MV(esp,88);
x4=S_addss(x4,v_d(M32(esp,24)));
x1=S_unpcklps(x1,x2);
x0=x7;
x5=x1;
x3=S_unpckhps(x3,x2);
x5=S_shufps(x5,x0,78);
x5=S_mulps(x5,MV(esp,176));
x1=S_shufps(x1,x2,244);
x0=x4;
x1=S_mulps(x1,MV(esp,112));
x3=S_shufps(x3,x0,68);
x3=S_mulps(x3,MV(esp,144));
x5=S_addps(x5,x1);
x5=S_addps(x5,x3);
x0=x5;
MV(esp,192)=x5;
x0=S_shufps(x0,x5,170);
x1=x5;
x1=S_shufps(x1,x5,85);
MV(esp,224)=x0;
M32(esp,220)=x0[0];
x0=v_d(M32(ebp,40));
MV(esp,240)=x1;
M32(esp,212)=x5[0];
M32(esp,216)=x1[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xa192e5)g_esp=esp;eax=f_828820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esp,24)=x0[0];
x0=v_d(M32(ebp,40));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xa192f5)g_esp=esp;eax=f_9b5820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x6=v_d(M32(0x398fe6cu,0));
x3=x0;
x5=v_d(M32(esp,24));
x6=S_subss(x6,x5);
x2=x6;
x2=S_mulss(x2,v_d(M32(esp,140)));
x0=v_d(M32(esp,68));
x1=x3;
x0=S_mulss(x0,x6);
x4=x3;
x3=S_mulss(x3,v_d(M32(esp,44)));
x1=S_mulss(x1,v_d(M32(esp,40)));
M32(esp,68)=x0[0];
x0=x6;
x0=S_mulss(x0,v_d(M32(esp,32)));
x7=v_d(M32(esp,56));
x4=S_mulss(x4,v_d(M32(esp,64)));
x0=S_addss(x0,x5);
x7=S_mulss(x7,x6);
M32(esp,76)=x0[0];
x0=x2;
x0=S_subss(x0,x3);
x3=S_addss(x3,x2);
M32(esp,80)=x0[0];
x0=x1;
x0=S_addss(x0,x7);
M32(esp,88)=x3[0];
x7=S_subss(x7,x1);
M32(esp,84)=x0[0];
x0=x6;
x0=S_mulss(x0,v_d(M32(esp,72)));
x3=MV(esp,76);
x6=S_mulss(x6,v_d(M32(esp,28)));
x0=S_addss(x0,x5);
M32(esp,100)=x7[0];
x1=x3;
x6=S_addss(x6,x5);
M32(esp,92)=x0[0];
x0=v_d(M32(esp,68));
x0=S_subss(x0,x4);
x4=S_addss(x4,v_d(M32(esp,68)));
M32(esp,96)=x0[0];
x0=(V){0,0,0,0};
x2=MV(esp,88);
x0=v_ss(x0,x4);
x1=S_unpcklps(x1,x2);
x5=x1;
x3=S_unpckhps(x3,x2);
x5=S_shufps(x5,x0,78);
x0=x6;
x5=S_mulps(x5,MV(esp,176));
x1=S_shufps(x1,x2,244);
x1=S_mulps(x1,MV(esp,112));
x3=S_shufps(x3,x0,68);
x3=S_mulps(x3,MV(esp,144));
x5=S_addps(x5,x1);
x5=S_addps(x5,x3);
x1=x5;
MV(esp,176)=x5;
x1=S_shufps(x1,x5,85);
x0=x5;
MV(esp,112)=x1;
M32(esp,148)=x1[0];
x1=v_d(M32(esp,16));
{double a=v_f(x1),b=MF(ebp,36);da=a;db=b;}
x0=S_shufps(x0,x5,170);
MV(esp,288)=x0;
M32(esp,144)=x5[0];
M32(esp,152)=x0[0];
if((da>=db)){goto La1945b;}
La1944d:;
x0=v_d(M32(ebp,40));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto La196c5;}
La1945b:;
x1=v_d(M32(esp,48));
x1=S_mulss(x1,v_d(M32(esi,0)));
x7=v_d(M32(esi,4));
x0=v_d(M32(esp,52));
x0=S_mulss(x0,x7);
x5=v_d(M32(esp,48));
x3=v_d(M32(esp,36));
x1=S_addss(x1,x0);
x4=v_d(M32(esp,52));
x0=v_d(M32(esp,36));
x0=S_mulss(x0,v_d(M32(esi,8)));
x6=MV(esp,224);
x1=S_addss(x1,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(esi,0)));
x5=S_subss(x5,x0);
x0=x1;
x1=S_mulss(x1,v_d(M32(esi,8)));
x0=S_mulss(x0,x7);
x3=S_subss(x3,x1);
M32(esp,72)=x5[0];
x1=x6;
x4=S_subss(x4,x0);
x0=x5;
x0=S_mulss(x0,x6);
x2=x3;
M32(esp,28)=x3[0];
x2=S_mulss(x2,v_d(M32(esp,192)));
x1=S_mulss(x1,x4);
x2=S_subss(x2,x0);
M32(esp,16)=x4[0];
x0=x3;
x2=S_mulss(x2,x7);
x7=MV(esp,240);
x0=S_mulss(x0,x7);
x1=S_subss(x1,x0);
x0=v_d(M32(esp,192));
x0=S_mulss(x0,x4);
x1=S_mulss(x1,v_d(M32(esi,0)));
x2=S_addss(x2,x1);
x1=x5;
x1=S_mulss(x1,x7);
x1=S_subss(x1,x0);
x1=S_mulss(x1,v_d(M32(esi,8)));
x2=S_addss(x2,x1);
x1=x5;
x1=S_mulss(x1,v_d(M32(esp,192)));
x0=S_cvtps2pd(x0,x2);
M64(esp,56)=v_lo64(x0);
x0=x7;
fp_push(MD(esp,56));
x0=S_mulss(x0,x4);
x1=S_addss(x1,x0);
x0=x3;
x0=S_mulss(x0,x6);
x1=S_addss(x1,x0);
x0=S_cvtps2pd(x0,x1);
M64(esp,56)=v_lo64(x0);
fp_push(MD(esp,56));
SG(eax);SG(ebx);SG(ebp);CP(0xa19571)g_esp=esp;eax=f_26dff90(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
x7=MV(esp,288);
x3=v_d(M32(esp,28));
x4=v_d(M32(esp,16));
x2=x7;
x6=MV(esp,176);
x1=x3;
x5=v_d(M32(esp,72));
MD(esp,56)=ST(0);fp_pop();
x0=v_q(M64(esp,56));
x0=S_cvtpd2ps(x0,x0);
x2=S_mulss(x2,x4);
x0=S_andps(x0,MV(0x399a940u,0));
M32(esp,56)=x0[0];
x0=x3;
x0=S_mulss(x0,v_d(M32(esp,112)));
x1=S_mulss(x1,x6);
x2=S_subss(x2,x0);
x0=x7;
x0=S_mulss(x0,x5);
x2=S_mulss(x2,v_d(M32(esi,0)));
x1=S_subss(x1,x0);
x1=S_mulss(x1,v_d(M32(esi,4)));
x0=x4;
x4=S_mulss(x4,v_d(M32(esp,112)));
x2=S_addss(x2,x1);
x0=S_mulss(x0,x6);
x1=v_d(M32(esp,112));
x1=S_mulss(x1,x5);
x5=S_mulss(x5,x6);
x1=S_subss(x1,x0);
x0=(V){0,0,0,0};
x4=S_addss(x4,x5);
x1=S_mulss(x1,v_d(M32(esi,8)));
x2=S_addss(x2,x1);
x0=S_cvtss2sd(x0,x2);
M64(esp,16)=v_lo64(x0);
x0=x7;
fp_push(MD(esp,16));
x0=S_mulss(x0,x3);
x4=S_addss(x4,x0);
x0=S_cvtps2pd(x0,x4);
M64(esp,16)=v_lo64(x0);
fp_push(MD(esp,16));
SG(eax);SG(ebx);SG(ebp);CP(0xa1963b)g_esp=esp;eax=f_26dff90(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
x4=v_d(M32(esp,56));
MD(esp,16)=ST(0);fp_pop();
x1=v_q(M64(esp,16));
x1=S_cvtpd2ps(x1,x1);
x1=S_andps(x1,MV(0x399a940u,0));
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto La19697;}
La1965b:;
x3=v_d(M32(esp,192));
x2=v_d(M32(esp,240));
x0=v_d(M32(esp,224));
M32(esp,48)=x3[0];
M32(ebp,20)=x3[0];
M32(esp,52)=x2[0];
M32(ebp,24)=x2[0];
M32(esp,36)=x0[0];
M32(ebp,28)=x0[0];
La19697:;
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto La196c5;}
La1969c:;
x5=v_d(M32(esp,176));
x3=v_d(M32(esp,112));
x6=v_d(M32(esp,288));
M32(ebp,20)=x5[0];
M32(ebp,24)=x3[0];
M32(ebp,28)=x6[0];
goto La196d7;
La196c5:;
x6=v_d(M32(esp,36));
x5=v_d(M32(esp,48));
x3=v_d(M32(esp,52));
La196d7:;
x7=v_d(M32(esi,0));
x1=x5;
x1=S_mulss(x1,x7);
x0=x3;
x0=S_mulss(x0,v_d(M32(esi,4)));
x4=MV(esp,272);
x1=S_addss(x1,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(esi,8)));
x1=S_addss(x1,x0);
x0=x1;
x0=S_mulss(x0,x7);
x5=S_subss(x5,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(esi,4)));
x1=S_mulss(x1,v_d(M32(esi,8)));
x3=S_subss(x3,x0);
x6=S_subss(x6,x1);
x2=x3;
x2=S_mulss(x2,v_d(M32(esp,160)));
x0=x6;
x1=x6;
x0=S_mulss(x0,x4);
x6=S_mulss(x6,v_d(M32(esp,160)));
x2=S_subss(x2,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(esp,160)));
x2=S_mulss(x2,x7);
x7=MV(esp,256);
x1=S_mulss(x1,x7);
x1=S_subss(x1,x0);
x0=x3;
x0=S_mulss(x0,x7);
x3=S_mulss(x3,x4);
x1=S_mulss(x1,v_d(M32(esi,4)));
x2=S_addss(x2,x1);
x1=x5;
x1=S_mulss(x1,x4);
x5=S_mulss(x5,x7);
x1=S_subss(x1,x0);
x3=S_addss(x3,x5);
x1=S_mulss(x1,v_d(M32(esi,8)));
x3=S_addss(x3,x6);
x2=S_addss(x2,x1);
x0=S_cvtps2pd(x0,x2);
M64(esp,16)=v_lo64(x0);
fp_push(MD(esp,16));
x0=S_cvtps2pd(x0,x3);
M64(esp,16)=v_lo64(x0);
fp_push(MD(esp,16));
SG(eax);SG(ebx);SG(ebp);CP(0xa197b8)g_esp=esp;eax=f_26dff90(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
x1=v_d(M32(ebp,32));
{double a=v_f(x1),b=MF(ebp,36);da=a;db=b;}
MF(esp,32)=(float)ST(0);fp_pop();
if((da>db)){goto La19889;}
La197cb:;
x0=v_d(M32(ebp,40));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto La19889;}
La197d9:;
x0=(V){0,0,0,0};
{double a=v_f(x0),b=MF(esp,32);da=a;db=b;}
esp-=4;M32(esp,0)=esi;
if((!(da>db))){goto La19838;}
La197e4:;
eax=(esp+148);
esp-=4;M32(esp,0)=eax;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xa197f5)g_esp=esp;eax=f_a19c30(0,0);esp+=16;ecx=RG(ecx);x0=g_x0;
x4=v_d(M32(0x3990980u,0));
x2=x0;
x1=(V){0,0,0,0};
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto La1980b;}
La19808:;
x1=x4;
La1980b:;
x2=S_subss(x2,x1);
x1=v_d(M32(esp,32));
x0=x1;
x0=S_andps(x0,MV(0x399a940u,0));
x2=S_andps(x2,MV(0x399a940u,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto La19c02;}
La1982f:;
x1=S_addss(x1,x4);
goto La19c02;
La19838:;
eax=(esp+216);
esp-=4;M32(esp,0)=eax;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xa19849)g_esp=esp;eax=f_a19c30(0,0);esp+=16;ecx=RG(ecx);x0=g_x0;
x4=v_d(M32(0x3990980u,0));
x2=(V){0,0,0,0};
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto La1985c;}
La19859:;
x2=x4;
La1985c:;
x1=v_d(M32(esp,32));
x2=S_addss(x2,x0);
x0=x1;
x0=S_andps(x0,MV(0x399a940u,0));
x2=S_andps(x2,MV(0x399a940u,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto La19c02;}
La19880:;
x1=S_subss(x1,x4);
goto La19c02;
La19889:;
x4=MV(esp,256);
x6=v_d(M32(esi,4));
x1=x4;
x3=MV(esp,272);
x7=v_d(M32(esi,0));
x0=x6;
x5=MV(esp,160);
x0=S_mulss(x0,x3);
x1=S_mulss(x1,x7);
x2=v_d(M32(esp,224));
x1=S_addss(x1,x0);
x0=v_d(M32(esi,8));
x0=S_mulss(x0,x5);
x1=S_addss(x1,x0);
x0=x1;
x0=S_mulss(x0,x7);
x4=S_subss(x4,x0);
x0=x1;
x1=S_mulss(x1,v_d(M32(esi,8)));
x0=S_mulss(x0,x6);
x5=S_subss(x5,x1);
MV(esp,256)=x4;
x3=S_subss(x3,x0);
x0=v_d(M32(esp,240));
x0=S_mulss(x0,x5);
x1=x5;
x1=S_mulss(x1,v_d(M32(esp,192)));
x2=S_mulss(x2,x3);
MV(esp,272)=x3;
x2=S_subss(x2,x0);
MV(esp,160)=x5;
x2=S_mulss(x2,x7);
x7=MV(esp,224);
x0=x7;
x7=S_mulss(x7,x5);
x0=S_mulss(x0,x4);
x1=S_subss(x1,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(esp,192)));
x1=S_mulss(x1,x6);
x6=MV(esp,240);
x2=S_addss(x2,x1);
x1=x6;
x6=S_mulss(x6,x3);
x1=S_mulss(x1,x4);
x1=S_subss(x1,x0);
x1=S_mulss(x1,v_d(M32(esi,8)));
x2=S_addss(x2,x1);
x0=S_cvtps2pd(x0,x2);
M64(esp,16)=v_lo64(x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(esp,192)));
fp_push(MD(esp,16));
x0=S_addss(x0,x6);
x0=S_addss(x0,x7);
x0=S_cvtss2sd(x0,x0);
M64(esp,16)=v_lo64(x0);
fp_push(MD(esp,16));
SG(eax);SG(ebx);SG(ebp);CP(0xa199ad)g_esp=esp;eax=f_26dff90(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
x5=MV(esp,160);
x7=MV(esp,288);
x3=MV(esp,256);
x2=x5;
x6=MV(esp,176);
x4=MV(esp,272);
MD(esp,16)=ST(0);fp_pop();
x0=v_q(M64(esp,16));
x1=x4;
x0=S_cvtpd2ps(x0,x0);
x2=S_mulss(x2,x6);
x0=S_andps(x0,MV(0x399a940u,0));
M32(esp,28)=x0[0];
x0=x3;
x0=S_mulss(x0,x7);
x1=S_mulss(x1,x7);
x2=S_subss(x2,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(esp,112)));
x2=S_mulss(x2,v_d(M32(esi,4)));
x1=S_subss(x1,x0);
x1=S_mulss(x1,v_d(M32(esi,0)));
x2=S_addss(x2,x1);
x5=S_mulss(x5,x7);
x1=x3;
x0=x4;
x1=S_mulss(x1,v_d(M32(esp,112)));
x4=S_mulss(x4,v_d(M32(esp,112)));
x0=S_mulss(x0,x6);
x3=S_mulss(x3,x6);
x1=S_subss(x1,x0);
x0=(V){0,0,0,0};
x3=S_addss(x3,x4);
x1=S_mulss(x1,v_d(M32(esi,8)));
x3=S_addss(x3,x5);
x2=S_addss(x2,x1);
x0=S_cvtss2sd(x0,x2);
M64(esp,16)=v_lo64(x0);
x0=(V){0,0,0,0};
fp_push(MD(esp,16));
x0=S_cvtss2sd(x0,x3);
M64(esp,16)=v_lo64(x0);
fp_push(MD(esp,16));
SG(eax);SG(ebx);SG(ebp);CP(0xa19a7d)g_esp=esp;eax=f_26dff90(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
x1=v_d(M32(esp,28));
MD(esp,16)=ST(0);fp_pop();
x0=v_q(M64(esp,16));
x0=S_cvtpd2ps(x0,x0);
x0=S_andps(x0,MV(0x399a940u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(esp,16)=x0[0];
if((!(da>db))){goto La19ad4;}
La19aa3:;
esp-=4;M32(esp,0)=esi;
eax=(esp+216);
esp-=4;M32(esp,0)=eax;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xa19ab5)g_esp=esp;eax=f_a19c30(0,0);esp+=16;ecx=RG(ecx);x0=g_x0;
x1=(V){0,0,0,0};
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto La19ac5;}
La19abd:;
x1=v_d(M32(0x3990980u,0));
La19ac5:;
x1=S_addss(x1,x0);
x1=S_addss(x1,v_d(M32(esp,28)));
goto La19c02;
La19ad4:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto La19b0d;}
La19ad9:;
esp-=4;M32(esp,0)=esi;
eax=(esp+148);
esp-=4;M32(esp,0)=eax;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xa19aeb)g_esp=esp;eax=f_a19c30(0,0);esp+=16;ecx=RG(ecx);x0=g_x0;
x1=x0;
x0=(V){0,0,0,0};
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto La19afe;}
La19af6:;
x0=v_d(M32(0x3990980u,0));
La19afe:;
x1=S_subss(x1,x0);
x1=S_subss(x1,v_d(M32(esp,16)));
goto La19c02;
La19b0d:;
x1=(V){0,0,0,0};
goto La19c02;
La19b15:;
x5=v_d(M32(esp,48));
x3=v_d(M32(esp,52));
x1=x5;
x1=S_mulss(x1,v_d(M32(esi,0)));
x0=x3;
x0=S_mulss(x0,v_d(M32(esi,4)));
x6=v_d(M32(esp,36));
x1=S_addss(x1,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(esi,8)));
x1=S_addss(x1,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(esi,0)));
x5=S_subss(x5,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(esi,4)));
x1=S_mulss(x1,v_d(M32(esi,8)));
x3=S_subss(x3,x0);
x0=x4;
x6=S_subss(x6,x1);
x1=x7;
x2=S_mulss(x2,x3);
x0=S_mulss(x0,x6);
x1=S_mulss(x1,x6);
x2=S_subss(x2,x0);
x0=v_d(M32(esp,160));
x0=S_mulss(x0,x5);
x2=S_mulss(x2,v_d(M32(esi,0)));
x1=S_subss(x1,x0);
x0=x7;
x7=S_mulss(x7,x5);
x0=S_mulss(x0,x3);
x1=S_mulss(x1,v_d(M32(esi,4)));
x2=S_addss(x2,x1);
x1=x4;
x1=S_mulss(x1,x5);
x4=S_mulss(x4,x3);
x1=S_subss(x1,x0);
x0=(V){0,0,0,0};
x4=S_addss(x4,x7);
x1=S_mulss(x1,v_d(M32(esi,8)));
x2=S_addss(x2,x1);
x0=S_cvtss2sd(x0,x2);
M64(esp,16)=v_lo64(x0);
x0=MV(esp,160);
fp_push(MD(esp,16));
x0=S_mulss(x0,x6);
x4=S_addss(x4,x0);
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x4);
M64(esp,16)=v_lo64(x0);
fp_push(MD(esp,16));
SG(eax);SG(ebx);SG(ebp);CP(0xa19bf8)g_esp=esp;eax=f_26dff90(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
MF(esp,16)=(float)ST(0);fp_pop();
x1=v_d(M32(esp,16));
La19c02:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x1[0];
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0xa19c19)g_esp=esp;eax=f_a18720(ecx,0);esp+=24;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=44;SG(edx);return eax;
}
u32 f_a19c30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
La19c30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=M32(ebp,16);
eax=M32(ebp,8);
x6=v_d(M32(ecx,0));
x5=v_d(M32(eax,4));
x1=x6;
x4=v_d(M32(eax,0));
x0=v_d(M32(ecx,4));
x7=v_d(M32(ecx,8));
x3=v_d(M32(eax,8));
x0=S_mulss(x0,x5);
eax=M32(ebp,12);
x1=S_mulss(x1,x4);
x1=S_addss(x1,x0);
x0=x7;
x0=S_mulss(x0,x3);
x1=S_addss(x1,x0);
x0=x6;
x0=S_mulss(x0,x1);
x4=S_subss(x4,x0);
x0=v_d(M32(ecx,4));
x0=S_mulss(x0,x1);
x5=S_subss(x5,x0);
M32(esp,0)=x4[0];
x4=v_d(M32(eax,4));
x0=x7;
x0=S_mulss(x0,x1);
M32(esp,4)=x5[0];
x5=v_d(M32(eax,8));
x3=S_subss(x3,x0);
x2=v_d(M32(esp,4));
x2=S_mulss(x2,x5);
M32(esp,8)=x3[0];
x0=v_d(M32(esp,8));
x3=v_d(M32(eax,0));
x0=S_mulss(x0,x4);
x2=S_subss(x2,x0);
x0=v_d(M32(esp,0));
x0=S_mulss(x0,x5);
x2=S_mulss(x2,x6);
x6=v_d(M32(esp,8));
x1=x6;
x6=S_mulss(x6,x5);
x1=S_mulss(x1,x3);
x1=S_subss(x1,x0);
x0=v_d(M32(esp,4));
x0=S_mulss(x0,x3);
x1=S_mulss(x1,v_d(M32(ecx,4)));
x2=S_addss(x2,x1);
x1=v_d(M32(esp,0));
x1=S_mulss(x1,x4);
x1=S_subss(x1,x0);
x1=S_mulss(x1,x7);
x2=S_addss(x2,x1);
x1=v_d(M32(esp,4));
x1=S_mulss(x1,x4);
x0=S_cvtps2pd(x0,x2);
M64(esp,8)=v_lo64(x0);
x0=v_d(M32(esp,0));
fp_push(MD(esp,8));
x0=S_mulss(x0,x3);
x0=S_addss(x0,x1);
x0=S_addss(x0,x6);
x0=S_cvtps2pd(x0,x0);
M64(esp,8)=v_lo64(x0);
fp_push(MD(esp,8));
SG(eax);SG(ebx);SG(ebp);CP(0xa19d56)g_esp=esp;eax=f_26dff90(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
MD(esp,8)=ST(0);fp_pop();
x0=v_q(M64(esp,8));
x0=S_cvtpd2ps(x0,x0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);g_x0=x0;return eax;
}
u32 f_a19d70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
La19d70:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
x3=v_d(M32(ebx,20));
esp=esp-0xc8u;
x4=(V){0,0,0,0};
{double a=v_f(x3),b=v_f(x4);da=a;db=b;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
if((!(da>db))){goto La19da7;}
La19d9d:;
x5=v_d(M32(0x398fe6cu,0));
goto La19daf;
La19da7:;
x5=v_d(M32(0x3990f4cu,0));
La19daf:;
x0=v_d(M32(esi,24));
x1=x3;
x2=x0;
x1=S_andps(x1,MV(0x399a940u,0));
x0=S_mulss(x0,v_d(M32(0x398f9f4u,0)));
edi=M32(ebx,16);
x2=S_mulss(x2,v_d(M32(0x398fc00u,0)));
M32(ebp-0x70u,0)=x0[0];
M32(ebp-0x18u,0)=x5[0];
x0=S_divss(x0,x2);
M32(ebp-0x1cu,0)=x2[0];
x1=S_subss(x1,x0);
M32(ebp-0x8u,0)=x3[0];
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
if((!(da>=db))){goto La1a270;}
La19df9:;
eax=M32(ebx,12);
x0=x1;
x0=S_mulss(x0,x5);
x1=v_d(M32(eax,4));
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(eax,0));
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
x1=v_d(M32(eax,8));
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xa19e2f)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
eax=M32(ebx,12);
x0=v_d(M32(eax,0));
x0=S_mulss(x0,x1);
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(eax,4));
x0=S_mulss(x0,x1);
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(eax,8));
x0=S_mulss(x0,x1);
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(ebp-0x8u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xa19e71)g_esp=esp;eax=f_828820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(ebp-0x8u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xa19e80)g_esp=esp;eax=f_9b5820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x5=x0;
x6=v_d(M32(0x398fe6cu,0));
x0=v_d(M32(ebp-0x10u,0));
x7=x5;
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
x1=x5;
x6=S_subss(x6,v_d(M32(ebp-0xcu,0)));
x5=S_mulss(x5,v_d(M32(ebp-0x14u,0)));
x2=x0;
M32(ebp-0x58u,0)=x0[0];
x0=v_d(M32(ebp-0x14u,0));
x4=x0;
x1=S_mulss(x1,v_d(M32(ebp-0x10u,0)));
x0=S_mulss(x0,v_d(M32(ebp-0x10u,0)));
x4=S_mulss(x4,v_d(M32(ebp-0x4u,0)));
x3=x0;
M32(ebp-0x60u,0)=x0[0];
x0=v_d(M32(ebp-0x4u,0));
x7=S_mulss(x7,x0);
x0=S_mulss(x0,x0);
x2=S_mulss(x2,x6);
M32(ebp-0x64u,0)=x0[0];
x0=S_mulss(x0,x6);
M32(ebp-0x5cu,0)=x4[0];
x4=S_mulss(x4,x6);
x0=S_addss(x0,v_d(M32(ebp-0xcu,0)));
x3=S_mulss(x3,x6);
M32(ebp-0x40u,0)=x0[0];
x0=x2;
x0=S_subss(x0,x5);
x5=S_addss(x5,x2);
M32(ebp-0x3cu,0)=x0[0];
x0=x1;
x0=S_addss(x0,x4);
M32(ebp-0x34u,0)=x5[0];
x4=S_subss(x4,x1);
M32(ebp-0x38u,0)=x0[0];
x0=v_d(M32(ebp-0x10u,0));
x0=S_mulss(x0,x0);
M32(ebp-0x28u,0)=x4[0];
x4=v_d(M32(ebp-0x14u,0));
M32(ebp-0x68u,0)=x0[0];
x0=S_mulss(x0,x6);
x4=S_mulss(x4,x4);
x0=S_addss(x0,v_d(M32(ebp-0xcu,0)));
M32(ebp-0x6cu,0)=x4[0];
M32(ebp-0x30u,0)=x0[0];
x0=x3;
x0=S_subss(x0,x7);
x7=S_addss(x7,x3);
M32(ebp-0x2cu,0)=x0[0];
x3=MV(ebp-0x40u,0);
x2=MV(ebp-0x34u,0);
x0=v_d(M32(edi,8));
x1=x3;
x5=v_d(M32(edi,4));
x0=S_shufps(x0,x0,0);
MV(ebp-0x50u,0)=x0;
x1=S_unpcklps(x1,x2);
x0=x1;
x4=S_mulss(x4,x6);
x6=v_d(M32(edi,0));
MV(ebp-0x80u,0)=x0;
x0=(V){0,0,0,0};
x4=S_addss(x4,v_d(M32(ebp-0xcu,0)));
x0=v_ss(x0,x7);
x5=S_shufps(x5,x5,0);
x7=MV(ebp-0x80u,0);
x7=S_shufps(x7,x0,78);
x6=S_shufps(x6,x6,0);
x1=S_shufps(x1,x2,244);
x0=x4;
x7=S_mulps(x7,x5);
x1=S_mulps(x1,x6);
x3=S_unpckhps(x3,x2);
x3=S_shufps(x3,x0,68);
x3=S_mulps(x3,MV(ebp-0x50u,0));
x7=S_addps(x7,x1);
MV(ebp-0x90u,0)=x5;
MV(ebp-0xa0u,0)=x6;
x7=S_addps(x7,x3);
x0=x7;
MV(ebp-0x80u,0)=x7;
x0=S_shufps(x0,x7,170);
MV(ebp-0xc0u,0)=x0;
x0=x7;
x0=S_shufps(x0,x7,85);
MV(ebp-0xb0u,0)=x0;
x0=v_d(M32(ebp-0x8u,0));
x0=S_addss(x0,v_d(M32(ebx,20)));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
M32(ebp-0xcu,0)=x0[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xa1a014)g_esp=esp;eax=f_828820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x54u,0)=x0[0];
x0=v_d(M32(ebp-0xcu,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xa1a023)g_esp=esp;eax=f_9b5820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x6=v_d(M32(ebp-0x4u,0));
x2=v_d(M32(ebp-0x54u,0));
x1=v_d(M32(0x398fe6cu,0));
x7=v_d(M32(ebp-0x10u,0));
x1=S_subss(x1,x2);
x3=v_d(M32(ebp-0x58u,0));
x6=S_mulss(x6,x0);
x5=v_d(M32(ebp-0x5cu,0));
x7=S_mulss(x7,x0);
M32(ebp-0x4u,0)=x6[0];
x6=v_d(M32(ebp-0x14u,0));
x6=S_mulss(x6,x0);
x0=v_d(M32(ebp-0x64u,0));
x0=S_mulss(x0,x1);
x4=v_d(M32(ebp-0x60u,0));
x3=S_mulss(x3,x1);
x0=S_addss(x0,x2);
x5=S_mulss(x5,x1);
x4=S_mulss(x4,x1);
M32(ebp-0x40u,0)=x0[0];
x0=x3;
x0=S_subss(x0,x6);
x6=S_addss(x6,x3);
M32(ebp-0x3cu,0)=x0[0];
x0=x7;
x0=S_addss(x0,x5);
M32(ebp-0x34u,0)=x6[0];
x6=v_d(M32(ebp-0x4u,0));
M32(ebp-0x38u,0)=x0[0];
x0=v_d(M32(ebp-0x68u,0));
x0=S_mulss(x0,x1);
x0=S_addss(x0,x2);
M32(ebp-0x30u,0)=x0[0];
x0=x4;
x0=S_subss(x0,x6);
M32(ebp-0x2cu,0)=x0[0];
x3=MV(ebp-0x40u,0);
eax=M32(ebx,12);
x5=S_subss(x5,x7);
x6=S_addss(x6,x4);
x7=v_d(M32(eax,0));
M32(ebp-0x28u,0)=x5[0];
x5=v_d(M32(ebp-0x6cu,0));
x0=x6;
x5=S_mulss(x5,x1);
x1=x3;
x6=v_d(M32(eax,8));
x5=S_addss(x5,x2);
x2=MV(ebp-0x34u,0);
x1=S_unpcklps(x1,x2);
x4=x1;
x3=S_unpckhps(x3,x2);
x4=S_shufps(x4,x0,78);
x0=x5;
x4=S_mulps(x4,MV(ebp-0x90u,0));
x3=S_shufps(x3,x0,68);
x0=x6;
x3=S_mulps(x3,MV(ebp-0x50u,0));
x5=v_d(M32(eax,4));
x1=S_shufps(x1,x2,244);
x1=S_mulps(x1,MV(ebp-0xa0u,0));
eax=M32(0x3d1dc5cu,0);
M32(ebp-0x44u,0)=eax;
eax=M32(ebx,8);
x4=S_addps(x4,x1);
x4=S_addps(x4,x3);
x3=x5;
x1=x4;
x6=S_mulss(x6,x4);
x1=S_shufps(x1,x4,170);
x2=x4;
x2=S_shufps(x2,x4,85);
x0=S_mulss(x0,x2);
x3=S_mulss(x3,x1);
x5=S_mulss(x5,x4);
x3=S_subss(x3,x0);
x4=v_d(M32(ebp-0x1cu,0));
x0=x7;
x7=S_mulss(x7,x2);
x2=v_d(M32(esi,20));
x2=S_mulss(x2,v_d(M32(0x398f8f4u,0)));
x0=S_mulss(x0,x1);
x7=S_subss(x7,x5);
x2=S_addss(x2,v_d(M32(0x398fe6cu,0)));
x3=S_mulss(x3,v_d(M32(ebp-0x18u,0)));
x6=S_subss(x6,x0);
x0=v_q(M64(0x3d1dc54u,0));
x7=S_mulss(x7,v_d(M32(ebp-0x18u,0)));
M64(ebp-0x4cu,0)=v_lo64(x0);
x1=x2;
x0=v_d(M32(ebp-0x70u,0));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x1=S_subss(x1,v_d(M32(0x398fe6cu,0)));
x6=S_mulss(x6,v_d(M32(ebp-0x18u,0)));
M32(ebp-0x8cu,0)=x3[0];
M32(ebp-0x84u,0)=x7[0];
x1=S_mulss(x1,x0);
x0=MV(ebp-0x80u,0);
x0=S_mulss(x0,x4);
x3=S_mulss(x3,x1);
x0=S_addss(x0,v_d(M32(eax,0)));
M32(ebp-0x88u,0)=x6[0];
x6=S_mulss(x6,x1);
x7=S_mulss(x7,x1);
x0=S_subss(x0,x3);
M32(ebp-0x7cu,0)=x0[0];
x0=MV(ebp-0xb0u,0);
x0=S_mulss(x0,x4);
x0=S_addss(x0,v_d(M32(eax,4)));
x0=S_subss(x0,x6);
M32(ebp-0x78u,0)=x0[0];
x0=MV(ebp-0xc0u,0);
x0=S_mulss(x0,x4);
x0=S_addss(x0,v_d(M32(eax,8)));
eax=M32(esi,0);
x0=S_subss(x0,x7);
M32(ebp-0x74u,0)=x0[0];
x0=v_d(M32(esi,24));
ecx=(ebp-0x4cu);
x0=S_mulss(x0,v_d(M32(0x398f97cu,0)));
esp-=4;M32(esp,0)=ecx;
esp=esp-0x8u;
ecx=(ebp-0x8cu);
x0=S_mulss(x0,x2);
x2=S_mulss(x2,v_d(M32(ebp-0x70u,0)));
M32(esp,4)=x0[0];
M32(esp,0)=x2[0];
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x7cu);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,40);CP(0xa1a26b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x2=v_d(M32(ebp-0x1cu,0));
La1a270:;
eax=M32(0x3d1dc5cu,0);
ecx=esi;
x0=v_q(M64(0x3d1dc54u,0));
M32(ebp-0x44u,0)=eax;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,12);
esp=esp-0xcu;
M64(ebp-0x4cu,0)=v_lo64(x0);
x0=v_d(M32(esi,24));
x0=S_mulss(x0,v_d(M32(0x398f8c4u,0)));
M32(esp,8)=x0[0];
x0=v_d(M32(ebp-0x8u,0));
M32(esp,4)=x2[0];
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0xa1a2be)g_esp=esp;eax=f_a16d50(ecx,0);esp+=32;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}
u32 f_a1a2d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};
La1a2d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
eax=M32(0x3d1dca4u,0);
edx=ecx;
ecx=M32(ebp,12);
x0=v_q(M64(0x3d1dc9cu,0));
M32(ebp-0x10u,0)=eax;
x3=v_d(M32(edx,24));
eax=M32(ebp,8);
x2=x3;
x2=S_mulss(x2,v_d(M32(0x398fb0cu,0)));
x3=S_mulss(x3,v_d(M32(0x398ff0cu,0)));
x1=x2;
M64(ebp-0x18u,0)=v_lo64(x0);
x1=S_mulss(x1,v_d(M32(ecx,0)));
x0=v_d(M32(eax,0));
x0=S_subss(x0,x1);
x1=x2;
x1=S_mulss(x1,v_d(M32(ecx,4)));
x2=S_mulss(x2,v_d(M32(ecx,8)));
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(eax,4));
x0=S_subss(x0,x1);
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(eax,8));
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
x0=S_subss(x0,x2);
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0xcu);
ecx=edx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=x0[0];
g_x3=x3;CP(0xa1a358)g_esp=esp;eax=f_a1a740(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_a1a360(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};
La1a360:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
x1=v_d(M32(0x398fc00u,0));
edx=ecx;
x0=v_d(M32(0x3d1dc9cu,0));
x0=S_mulss(x0,x1);
ecx=M32(ebp,12);
x3=v_d(M32(edx,24));
eax=M32(ebp,8);
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(0x3d1dca0u,0));
x0=S_mulss(x0,x1);
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(0x3d1dca4u,0));
x0=S_mulss(x0,x1);
x1=x3;
x1=S_mulss(x1,v_d(M32(0x398fb0cu,0)));
M32(ebp-0x4u,0)=x0[0];
x3=S_mulss(x3,v_d(M32(0x398ff0cu,0)));
x0=x1;
x0=S_mulss(x0,v_d(M32(ecx,0)));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(ebp-0x18u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(ecx,4)));
x0=S_addss(x0,v_d(M32(eax,4)));
M32(ebp-0x14u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(ecx,8)));
x1=S_addss(x1,x1);
x0=S_addss(x0,v_d(M32(eax,8)));
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
x3=S_subss(x3,x1);
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x18u);
M32(ebp-0x10u,0)=x0[0];
esp-=4;M32(esp,0)=eax;
ecx=edx;
g_x3=x3;CP(0xa1a40d)g_esp=esp;eax=f_a1a8d0(ecx,0);esp+=16;edx=RG(edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_a1a420(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};
La1a420:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=ecx;
x1=v_d(M32(ecx,24));
edx=(ebp-0x28u);
x2=v_d(M32(ecx,20));
x3=x1;
x1=S_mulss(x1,v_d(M32(0x398fa60u,0)));
eax=M32(0x3d1dc8cu,0);
x3=S_mulss(x3,v_d(M32(0x398f9ccu,0)));
x2=S_mulss(x2,v_d(M32(0x398f8f4u,0)));
x1=S_addss(x1,x1);
ebx=M32(ebp,16);
x0=v_q(M64(0x3d1dc84u,0));
x2=S_addss(x2,v_d(M32(0x398fe6cu,0)));
esi=M32(ebp,8);
x1=S_addss(x1,x3);
edi=M32(ebp,12);
M64(ebp-0x28u,0)=v_lo64(x0);
esp-=4;M32(esp,0)=edx;
x0=x1;
M32(ebp-0xcu,0)=x1[0];
x0=S_subss(x0,x3);
M32(ebp-0x20u,0)=eax;
eax=M32(ecx,0);
edx=(ebp-0x1cu);
esp-=4;M32(esp,0)=edx;
x1=x2;
x1=S_mulss(x1,x3);
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x10u,0)=x0[0];
x0=S_mulss(x0,x2);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x8u,0)=x3[0];
M32(ebp-0x1cu,0)=x1[0];
M32(ebp-0x18u,0)=x0[0];
M32(ebp-0x14u,0)=x1[0];
{u32 t=M32(eax,32);CP(0xa1a4bf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x3=v_d(M32(ebp,20));
edx=(ebp-0x34u);
x3=S_mulss(x3,v_d(M32(0x398fc00u,0)));
ecx=M32(ebp-0x4u,0);
x2=v_d(M32(ebp-0xcu,0));
x0=v_q(M64(0x3d1dc84u,0));
x3=S_mulss(x3,x2);
eax=M32(0x3d1dc8cu,0);
x2=S_mulss(x2,v_d(M32(0x3934bb8u,0)));
M32(ebp-0x2cu,0)=eax;
x1=x3;
M64(ebp-0x34u,0)=v_lo64(x0);
x1=S_mulss(x1,v_d(M32(edi,0)));
eax=M32(ecx,0);
x0=x2;
x0=S_mulss(x0,v_d(M32(ebx,0)));
x1=S_addss(x1,v_d(M32(esi,0)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(ebx,4)));
x2=S_mulss(x2,v_d(M32(ebx,8)));
M32(ebp-0x28u,0)=x1[0];
x1=x3;
x1=S_mulss(x1,v_d(M32(edi,4)));
x3=S_mulss(x3,v_d(M32(edi,8)));
x1=S_addss(x1,v_d(M32(esi,4)));
x3=S_addss(x3,v_d(M32(esi,8)));
x1=S_addss(x1,x0);
x0=v_d(M32(ecx,20));
x0=S_mulss(x0,v_d(M32(0x398f8f4u,0)));
x3=S_addss(x3,x2);
x2=v_d(M32(ebp-0x10u,0));
x0=S_addss(x0,v_d(M32(0x398fe6cu,0)));
M32(ebp-0x24u,0)=x1[0];
M32(ebp-0x20u,0)=x3[0];
x1=x0;
x2=S_mulss(x2,x0);
x1=S_mulss(x1,v_d(M32(ebp-0x8u,0)));
M32(ebp-0x18u,0)=x2[0];
M32(ebp-0x1cu,0)=x1[0];
M32(ebp-0x14u,0)=x1[0];
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x1cu);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edx=(ebp-0x28u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,32);CP(0xa1a58e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x4=v_d(M32(ebp,20));
edx=(ebp-0x34u);
x4=S_mulss(x4,v_d(M32(0x398fae0u,0)));
ecx=M32(ebp-0x4u,0);
x2=v_d(M32(ebp-0xcu,0));
x2=S_mulss(x2,v_d(M32(0x398fc00u,0)));
eax=M32(0x3d1dc8cu,0);
x4=S_mulss(x4,v_d(M32(ebp-0xcu,0)));
esp-=4;M32(esp,0)=edx;
x0=v_q(M64(0x3d1dc84u,0));
edx=(ebp-0x28u);
M64(ebp-0x34u,0)=v_lo64(x0);
x3=x2;
x1=x4;
M32(ebp-0x2cu,0)=eax;
x1=S_mulss(x1,v_d(M32(edi,0)));
x0=x2;
eax=M32(ecx,0);
x0=S_mulss(x0,v_d(M32(ebx,0)));
esp-=4;M32(esp,0)=edx;
x1=S_addss(x1,v_d(M32(esi,0)));
x3=S_addss(x3,v_d(M32(ebp-0x8u,0)));
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edx=(ebp-0x1cu);
M32(ebp,16)=x2[0];
x1=S_addss(x1,x0);
M32(ebp,20)=x4[0];
x0=x2;
M32(ebp,12)=x3[0];
x0=S_mulss(x0,v_d(M32(ebx,4)));
esp-=4;M32(esp,0)=edx;
M32(ebp-0x1cu,0)=x1[0];
x1=x4;
x1=S_mulss(x1,v_d(M32(edi,4)));
x1=S_addss(x1,v_d(M32(esi,4)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(ebx,8)));
M32(ebp-0x18u,0)=x1[0];
x1=x4;
x1=S_mulss(x1,v_d(M32(edi,8)));
x1=S_addss(x1,v_d(M32(esi,8)));
x1=S_addss(x1,x0);
x0=x3;
M32(ebp-0x14u,0)=x1[0];
x1=v_d(M32(ecx,20));
x1=S_mulss(x1,v_d(M32(0x398f8f4u,0)));
x1=S_addss(x1,v_d(M32(0x398fe6cu,0)));
x0=S_mulss(x0,x1);
x1=S_mulss(x1,v_d(M32(ebp-0x8u,0)));
M32(ebp-0x28u,0)=x0[0];
M32(ebp-0x24u,0)=x1[0];
M32(ebp-0x20u,0)=x1[0];
{u32 t=M32(eax,32);CP(0xa1a676)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x3=v_d(M32(ebp,20));
x0=v_q(M64(0x3d1dc84u,0));
x1=x3;
x1=S_mulss(x1,v_d(M32(edi,0)));
eax=M32(0x3d1dc8cu,0);
x2=v_d(M32(ebp,16));
M64(ebp-0x34u,0)=v_lo64(x0);
x0=x2;
x1=S_addss(x1,v_d(M32(esi,0)));
x0=S_mulss(x0,v_d(M32(ebx,0)));
M32(ebp-0x2cu,0)=eax;
x1=S_subss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(ebx,4)));
M32(ebp-0x1cu,0)=x1[0];
x1=x3;
x1=S_mulss(x1,v_d(M32(edi,4)));
x1=S_addss(x1,v_d(M32(esi,4)));
ecx=M32(ebp-0x4u,0);
x1=S_subss(x1,x0);
x3=S_mulss(x3,v_d(M32(edi,8)));
edx=(ebp-0x34u);
esp-=4;M32(esp,0)=edx;
x2=S_mulss(x2,v_d(M32(ebx,8)));
edx=(ebp-0x28u);
eax=M32(ecx,0);
x0=v_d(M32(ecx,20));
x0=S_mulss(x0,v_d(M32(0x398f8f4u,0)));
esp-=4;M32(esp,0)=edx;
x3=S_addss(x3,v_d(M32(esi,8)));
M32(ebp-0x18u,0)=x1[0];
edx=(ebp-0x1cu);
x0=S_addss(x0,v_d(M32(0x398fe6cu,0)));
x1=v_d(M32(ebp,12));
esp-=4;M32(esp,0)=ebx;
x3=S_subss(x3,x2);
esp-=4;M32(esp,0)=edi;
x1=S_mulss(x1,x0);
esp-=4;M32(esp,0)=edx;
x0=S_mulss(x0,v_d(M32(ebp-0x8u,0)));
M32(ebp-0x14u,0)=x3[0];
M32(ebp-0x28u,0)=x1[0];
M32(ebp-0x24u,0)=x0[0];
M32(ebp-0x20u,0)=x0[0];
{u32 t=M32(eax,32);CP(0xa1a72e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
}
u32 f_a1a740(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
La1a740:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
x2=v_d(M32(ecx,24));
edx=(ebp-0x14u);
x0=x2;
eax=M32(ecx,0);
x0=S_mulss(x0,v_d(M32(0x398fab0u,0)));
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
x3=S_subss(x3,x0);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
x2=S_mulss(x2,v_d(M32(0x398f8f4u,0)));
esp=esp-0x8u;
M32(ebp-0x4u,0)=ecx;
x1=x3;
M32(ebp-0x8u,0)=x3[0];
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
x0=x1;
x0=S_mulss(x0,v_d(M32(ebx,0)));
x0=S_addss(x0,v_d(M32(edi,0)));
M32(ebp-0x14u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(ebx,4)));
x1=S_mulss(x1,v_d(M32(ebx,8)));
x0=S_addss(x0,v_d(M32(edi,4)));
x1=S_addss(x1,v_d(M32(edi,8)));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(ecx,20));
x0=S_mulss(x0,v_d(M32(0x398f8f4u,0)));
M32(ebp-0xcu,0)=x1[0];
x0=S_addss(x0,v_d(M32(0x398fe6cu,0)));
x2=S_mulss(x2,x0);
x0=S_mulss(x0,x3);
M32(esp,4)=x2[0];
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,36);CP(0xa1a7e6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x4u,0);
x1=v_d(M32(ebx,0));
x5=v_d(M32(ebp-0x8u,0));
x3=v_d(M32(ebx,4));
x6=v_d(M32(ecx,20));
x6=S_mulss(x6,v_d(M32(0x398f8f4u,0)));
eax=M32(ecx,0);
x7=v_d(M32(ecx,24));
x0=x7;
x4=v_d(M32(ebx,8));
x0=S_mulss(x0,v_d(M32(0x398fab0u,0)));
x6=S_addss(x6,v_d(M32(0x398fe6cu,0)));
x7=S_mulss(x7,v_d(M32(0x398f97cu,0)));
x2=x0;
M32(ebp,12)=x0[0];
x2=S_mulss(x2,v_d(M32(0x398fc00u,0)));
x0=x6;
x7=S_mulss(x7,x6);
x0=S_subss(x0,v_d(M32(0x398fe6cu,0)));
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp=esp-0x8u;
x2=S_mulss(x2,x0);
x0=x1;
x0=S_mulss(x0,x5);
x1=S_mulss(x1,x2);
x0=S_addss(x0,v_d(M32(edi,0)));
M32(esp,4)=x7[0];
x0=S_subss(x0,x1);
M32(ebp-0x14u,0)=x0[0];
x0=x3;
x0=S_mulss(x0,x5);
x3=S_mulss(x3,x2);
x0=S_addss(x0,v_d(M32(edi,4)));
x0=S_subss(x0,x3);
M32(ebp-0x10u,0)=x0[0];
x0=x4;
x0=S_mulss(x0,x5);
x4=S_mulss(x4,x2);
x0=S_addss(x0,v_d(M32(edi,8)));
x0=S_subss(x0,x4);
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(ebp,12));
x0=S_mulss(x0,x6);
M32(esp,0)=x0[0];
edx=(ebp-0x14u);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,40);CP(0xa1a8ba)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_a1a8d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
La1a8d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
x2=v_d(M32(ecx,24));
edx=(ebp-0x14u);
x0=x2;
eax=M32(ecx,0);
x0=S_mulss(x0,v_d(M32(0x398fab0u,0)));
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
x3=S_subss(x3,x0);
x2=S_mulss(x2,v_d(M32(0x398f8f4u,0)));
M32(ebp-0x4u,0)=ecx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
x1=x3;
x2=S_mulss(x2,v_d(M32(0x398ff0cu,0)));
esp=esp-0x8u;
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
M32(ebp-0x8u,0)=x3[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(ebx,0)));
x0=S_addss(x0,v_d(M32(edi,0)));
M32(ebp-0x14u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(ebx,4)));
x1=S_mulss(x1,v_d(M32(ebx,8)));
x0=S_addss(x0,v_d(M32(edi,4)));
x1=S_addss(x1,v_d(M32(edi,8)));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(ecx,20));
x0=S_mulss(x0,v_d(M32(0x398f8f4u,0)));
M32(ebp-0xcu,0)=x1[0];
x0=S_addss(x0,v_d(M32(0x398fe6cu,0)));
x2=S_mulss(x2,x0);
x0=S_mulss(x0,x3);
M32(esp,4)=x2[0];
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,36);CP(0xa1a97e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x4u,0);
x1=v_d(M32(ebx,0));
x6=v_d(M32(ebp-0x8u,0));
x3=v_d(M32(ebx,4));
x7=v_d(M32(ecx,24));
x5=v_d(M32(ecx,20));
x0=x7;
x0=S_mulss(x0,v_d(M32(0x398fab0u,0)));
eax=M32(ecx,0);
x5=S_mulss(x5,v_d(M32(0x398f8f4u,0)));
x0=S_mulss(x0,v_d(M32(0x398ff0cu,0)));
x5=S_addss(x5,v_d(M32(0x398fe6cu,0)));
x4=v_d(M32(ebx,8));
x2=x0;
M32(ebp,12)=x0[0];
x2=S_mulss(x2,v_d(M32(0x398fc00u,0)));
x0=x5;
x7=S_mulss(x7,v_d(M32(0x398f97cu,0)));
x0=S_subss(x0,v_d(M32(0x398fe6cu,0)));
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
x7=S_mulss(x7,v_d(M32(0x398ff0cu,0)));
esp=esp-0x8u;
x2=S_mulss(x2,x0);
x0=x1;
x0=S_mulss(x0,x6);
x1=S_mulss(x1,x2);
x0=S_addss(x0,v_d(M32(edi,0)));
x7=S_mulss(x7,x5);
x0=S_subss(x0,x1);
M32(ebp-0x14u,0)=x0[0];
x0=x3;
x0=S_mulss(x0,x6);
x3=S_mulss(x3,x2);
x0=S_addss(x0,v_d(M32(edi,4)));
x0=S_subss(x0,x3);
M32(ebp-0x10u,0)=x0[0];
x0=x4;
x0=S_mulss(x0,x6);
x4=S_mulss(x4,x2);
x0=S_addss(x0,v_d(M32(edi,8)));
x0=S_subss(x0,x4);
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(ebp,12));
edx=(ebp-0x14u);
x0=S_mulss(x0,x5);
M32(esp,4)=x7[0];
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,40);CP(0xa1aa62)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_a1aa70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
La1aa70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
ecx=(ebp-0x14u);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
x7=v_d(M32(esi,24));
x6=v_d(M32(esi,20));
x0=x7;
x0=S_mulss(x0,v_d(M32(0x398fb0cu,0)));
esp=esp-0x8u;
x3=v_d(M32(edi,0));
x4=v_d(M32(edi,4));
x1=x3;
x6=S_mulss(x6,v_d(M32(0x398f8f4u,0)));
x1=S_mulss(x1,x0);
x7=S_mulss(x7,v_d(M32(0x398f9f4u,0)));
x6=S_addss(x6,v_d(M32(0x398fe6cu,0)));
x5=v_d(M32(edi,8));
M32(ebp,16)=x1[0];
x1=x4;
x1=S_mulss(x1,x0);
x2=x6;
x2=S_subss(x2,v_d(M32(0x398fe6cu,0)));
M32(ebp-0x4u,0)=x1[0];
x1=x5;
x1=S_mulss(x1,x0);
x0=x7;
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
M32(ebp-0x8u,0)=x1[0];
x1=v_d(M32(eax,0));
x1=S_subss(x1,v_d(M32(ebp,16)));
x2=S_mulss(x2,x0);
x0=x3;
x0=S_mulss(x0,x7);
x3=S_mulss(x3,x2);
x1=S_subss(x1,x0);
x0=x4;
x0=S_mulss(x0,x7);
x4=S_mulss(x4,x2);
x1=S_subss(x1,x3);
M32(ebp-0x14u,0)=x1[0];
x1=v_d(M32(eax,4));
x1=S_subss(x1,v_d(M32(ebp-0x4u,0)));
x1=S_subss(x1,x0);
x0=x5;
x0=S_mulss(x0,x7);
x5=S_mulss(x5,x2);
x1=S_subss(x1,x4);
M32(ebp-0x10u,0)=x1[0];
x1=v_d(M32(eax,8));
x1=S_subss(x1,v_d(M32(ebp-0x8u,0)));
eax=M32(esi,0);
x1=S_subss(x1,x0);
x0=v_d(M32(esi,24));
x0=S_mulss(x0,v_d(M32(0x398f924u,0)));
x0=S_mulss(x0,x6);
x1=S_subss(x1,x5);
x6=S_mulss(x6,x7);
M32(esp,4)=x0[0];
M32(ebp-0xcu,0)=x1[0];
M32(esp,0)=x6[0];
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,40);CP(0xa1ab90)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=M8(ebp,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1acae;}
La1ab9a:;
x5=v_d(M32(esi,20));
ecx=(ebp-0x14u);
x5=S_mulss(x5,v_d(M32(0x398f8f4u,0)));
eax=M32(ebp,12);
x6=v_d(M32(esi,24));
x6=S_mulss(x6,v_d(M32(0x398f9f4u,0)));
x5=S_addss(x5,v_d(M32(0x398fe6cu,0)));
x0=v_d(M32(0x399a9d0u,0));
x2=v_d(M32(edi,0));
x3=v_d(M32(edi,4));
x2=S_xorps(x2,x0);
x4=v_d(M32(edi,8));
x3=S_xorps(x3,x0);
x4=S_xorps(x4,x0);
M32(ebp-0x14u,0)=x2[0];
x1=x5;
M32(ebp-0x10u,0)=x3[0];
x1=S_subss(x1,v_d(M32(0x398fe6cu,0)));
x0=x6;
M32(ebp-0xcu,0)=x4[0];
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
x1=S_mulss(x1,x0);
esp=esp-0x8u;
x0=v_d(M32(ebp,16));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(ebp,16)=x0[0];
x0=x2;
x7=v_d(M32(ebp,16));
x0=S_mulss(x0,x6);
x2=S_mulss(x2,x1);
x7=S_subss(x7,x0);
x0=x7;
x7=v_d(M32(esi,24));
x0=S_subss(x0,x2);
x7=S_mulss(x7,v_d(M32(0x398f924u,0)));
x2=v_d(M32(ebp-0x4u,0));
x2=S_addss(x2,v_d(M32(eax,4)));
x7=S_mulss(x7,x5);
M32(ebp-0x20u,0)=x0[0];
x0=x3;
x0=S_mulss(x0,x6);
x3=S_mulss(x3,x1);
x2=S_subss(x2,x0);
x5=S_mulss(x5,x6);
x0=x4;
M32(esp,4)=x7[0];
x0=S_mulss(x0,x6);
x2=S_subss(x2,x3);
x4=S_mulss(x4,x1);
M32(esp,0)=x5[0];
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x20u);
M32(ebp-0x1cu,0)=x2[0];
x2=v_d(M32(ebp-0x8u,0));
x2=S_addss(x2,v_d(M32(eax,8)));
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
x2=S_subss(x2,x0);
x2=S_subss(x2,x4);
M32(ebp-0x18u,0)=x2[0];
{u32 t=M32(eax,40);CP(0xa1acae)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
La1acae:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
}
u32 f_a1acc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
La1acc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x44u;
x0=v_q(M64(0x3d1dc3cu,0));
M64(esp,56)=v_lo64(x0);
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
eax=M32(0x3d1dc44u,0);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
x0=v_d(M32(ebx,24));
x0=S_mulss(x0,v_d(M32(0x398f8c4u,0)));
edi=M32(ebp,8);
M32(esp,76)=eax;
M32(esp,40)=x0[0];
x0=v_d(M32(esi,0));
x2=x0;
M32(esp,28)=x0[0];
x0=v_d(M32(esi,4));
x2=S_subss(x2,v_d(M32(edi,0)));
x1=x0;
M32(esp,32)=x0[0];
x1=S_subss(x1,v_d(M32(edi,4)));
x0=v_d(M32(esi,8));
x3=x0;
M32(esp,36)=x0[0];
x3=S_subss(x3,v_d(M32(edi,8)));
M32(esp,16)=x2[0];
x0=x1;
M32(esp,20)=x1[0];
x0=S_mulss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
M32(esp,24)=x3[0];
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xa1ad69)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(0x398fe6cu,0));
x3=x0;
x0=(V){0,0,0,0};
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto La1ae38;}
La1ad80:;
x1=x2;
x0=v_d(M32(esp,16));
x1=S_divss(x1,x3);
eax=M32(ebx,0);
ecx=(esp+68);
esp-=4;M32(esp,0)=ecx;
esp=esp-0x8u;
ecx=(esp+56);
x0=S_mulss(x0,x1);
M32(esp,56)=x0[0];
x0=v_d(M32(esp,32));
x0=S_mulss(x0,x1);
M32(esp,60)=x0[0];
x0=v_d(M32(esp,36));
x0=S_mulss(x0,x1);
x1=v_d(M32(edi,0));
x1=S_addss(x1,v_d(M32(esp,40)));
M32(esp,64)=x0[0];
x0=v_d(M32(0x398fc00u,0));
x1=S_mulss(x1,x0);
M32(esp,68)=x1[0];
x1=v_d(M32(edi,4));
x1=S_addss(x1,v_d(M32(esp,44)));
x1=S_mulss(x1,x0);
M32(esp,72)=x1[0];
x1=v_d(M32(edi,8));
x1=S_addss(x1,v_d(M32(esp,48)));
x1=S_mulss(x1,x0);
x0=v_d(M32(ebx,20));
x0=S_mulss(x0,v_d(M32(0x398f8f4u,0)));
M32(esp,76)=x1[0];
x0=S_addss(x0,x2);
x0=S_mulss(x0,v_d(M32(esp,52)));
M32(esp,4)=x0[0];
M32(esp,0)=x3[0];
esp-=4;M32(esp,0)=ecx;
ecx=(esp+72);
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
{u32 t=M32(eax,36);CP(0xa1ae38)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
La1ae38:;
x1=v_d(M32(esi,4));
x1=S_subss(x1,v_d(M32(edi,4)));
x2=v_d(M32(esi,0));
x2=S_subss(x2,v_d(M32(edi,0)));
x3=v_d(M32(esi,8));
x3=S_subss(x3,v_d(M32(edi,8)));
x0=x1;
M32(esp,36)=x1[0];
x0=S_mulss(x0,x1);
x1=x2;
M32(esp,40)=x2[0];
x1=S_mulss(x1,x2);
M32(esp,32)=x3[0];
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xa1ae88)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u8 a=M8(ebp,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1aef9;}
La1ae8e:;
x1=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto La1aef9;}
La1ae96:;
x1=v_d(M32(0x398fe6cu,0));
ecx=ebx;
x1=S_divss(x1,x0);
eax=M32(0x3d1dc44u,0);
M32(esp,76)=eax;
eax=(esp+68);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
x0=x1;
x0=S_mulss(x0,v_d(M32(esp,44)));
esp-=4;M32(esp,0)=eax;
eax=(esp+64);
esp-=4;M32(esp,0)=eax;
M32(esp,68)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(esp,48)));
esp-=4;M32(esp,0)=esi;
x1=S_mulss(x1,v_d(M32(esp,48)));
esp-=4;M32(esp,0)=edi;
M32(esp,80)=x0[0];
x0=v_q(M64(0x3d1dc3cu,0));
M32(esp,84)=x1[0];
M64(esp,88)=v_lo64(x0);
CP(0xa1aef9)g_esp=esp;eax=f_a1aa70(ecx,edx);esp+=24;edx=RG(edx);
La1aef9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}
u32 f_a1af10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};
La1af10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
x0=v_q(M64(0x3d1dc54u,0));
edx=ecx;
ecx=M32(ebp,12);
eax=M32(0x3d1dc5cu,0);
M64(ebp-0x18u,0)=v_lo64(x0);
x3=v_d(M32(edx,20));
x3=S_mulss(x3,v_d(M32(0x398f8f4u,0)));
M32(ebp-0x10u,0)=eax;
x4=v_d(M32(edx,24));
eax=M32(ebp,8);
x5=x4;
x3=S_addss(x3,v_d(M32(0x398fe6cu,0)));
x5=S_mulss(x5,v_d(M32(0x398fb0cu,0)));
esp-=4;M32(esp,0)=esi;
x4=S_mulss(x4,v_d(M32(0x398f9d8u,0)));
esi=(ebp-0x18u);
esp-=4;M32(esp,0)=esi;
x2=x5;
x0=x3;
x0=S_subss(x0,v_d(M32(0x398fe6cu,0)));
x2=S_mulss(x2,v_d(M32(0x398fc00u,0)));
esp=esp-0x8u;
x4=S_mulss(x4,x3);
x2=S_mulss(x2,x0);
x0=v_d(M32(eax,0));
x5=S_mulss(x5,x3);
x1=x2;
M32(esp,4)=x4[0];
x1=S_mulss(x1,v_d(M32(ecx,0)));
M32(esp,0)=x5[0];
esp-=4;M32(esp,0)=ecx;
x0=S_subss(x0,x1);
x1=x2;
x1=S_mulss(x1,v_d(M32(ecx,4)));
x2=S_mulss(x2,v_d(M32(ecx,8)));
ecx=(ebp-0xcu);
esp-=4;M32(esp,0)=ecx;
M32(ebp-0xcu,0)=x0[0];
ecx=edx;
x0=v_d(M32(eax,4));
x0=S_subss(x0,x1);
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(eax,8));
eax=M32(edx,0);
x0=S_subss(x0,x2);
M32(ebp-0x4u,0)=x0[0];
{u32 t=M32(eax,40);CP(0xa1afde)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_a1aff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
La1aff0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
x0=v_q(M64(0x3d1dc54u,0));
edx=ecx;
ecx=M32(ebp,12);
eax=M32(0x3d1dc5cu,0);
M64(ebp-0x1cu,0)=v_lo64(x0);
x6=v_d(M32(edx,20));
x6=S_mulss(x6,v_d(M32(0x398f8f4u,0)));
M32(ebp-0x14u,0)=eax;
x7=v_d(M32(edx,24));
x2=v_d(M32(ecx,0));
x0=x7;
x0=S_mulss(x0,v_d(M32(0x398fb0cu,0)));
eax=M32(ebp,8);
x6=S_addss(x6,v_d(M32(0x398fe6cu,0)));
x4=v_d(M32(ecx,4));
M32(ebp-0x4u,0)=x0[0];
x3=x0;
x3=S_mulss(x3,v_d(M32(0x398fc00u,0)));
esp-=4;M32(esp,0)=esi;
x1=v_d(M32(eax,0));
esi=(ebp-0x1cu);
x0=x6;
x5=v_d(M32(ecx,8));
x0=S_subss(x0,v_d(M32(0x398fe6cu,0)));
x7=S_mulss(x7,v_d(M32(0x398f9d8u,0)));
esp-=4;M32(esp,0)=esi;
esp=esp-0x8u;
x3=S_mulss(x3,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
x2=S_mulss(x2,x3);
x1=S_subss(x1,x0);
x7=S_mulss(x7,x6);
x0=x4;
x4=S_mulss(x4,x3);
M32(esp,4)=x7[0];
x1=S_subss(x1,x2);
x2=v_d(M32(ebp-0x4u,0));
x0=S_mulss(x0,x2);
M32(ebp-0x10u,0)=x1[0];
x1=v_d(M32(eax,4));
x1=S_subss(x1,x0);
x0=x5;
x0=S_mulss(x0,x2);
x5=S_mulss(x5,x3);
x1=S_subss(x1,x4);
x2=S_mulss(x2,x6);
M32(esp,0)=x2[0];
M32(ebp-0xcu,0)=x1[0];
x1=v_d(M32(eax,8));
eax=M32(edx,0);
x1=S_subss(x1,x0);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x10u);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
x1=S_subss(x1,x5);
M32(ebp-0x8u,0)=x1[0];
{u32 t=M32(eax,40);CP(0xa1b0f0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_a1b100(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
La1b100:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x40u;
x0=v_q(M64(0x3d1dc54u,0));
eax=M32(0x3d1dc5cu,0);
M64(esp,52)=v_lo64(x0);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,68)=eax;
eax=M32(ebp,12);
x0=v_d(M32(edi,24));
x0=S_mulss(x0,v_d(M32(0x398f924u,0)));
M32(esp,32)=x0[0];
x0=v_d(M32(eax,0));
x2=x0;
M32(esp,20)=x0[0];
x0=v_d(M32(eax,4));
x2=S_subss(x2,v_d(M32(esi,0)));
x1=x0;
M32(esp,24)=x0[0];
x1=S_subss(x1,v_d(M32(esi,4)));
x0=v_d(M32(eax,8));
x3=x0;
M32(esp,28)=x0[0];
x3=S_subss(x3,v_d(M32(esi,8)));
M32(esp,8)=x2[0];
x0=x1;
M32(esp,12)=x1[0];
x0=S_mulss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
M32(esp,16)=x3[0];
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xa1b1a8)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=x0;
{double a=v_f(x3),b=MF(0x3934bb8u,0);da=a;db=b;}
if((!(da>db))){goto La1b279;}
La1b1b8:;
x1=v_d(M32(0x398fe6cu,0));
ecx=(esp+60);
x1=S_divss(x1,x3);
eax=M32(edi,0);
esp-=4;M32(esp,0)=ecx;
ecx=(esp+40);
esp=esp-0x8u;
x0=v_d(M32(esp,20));
x0=S_mulss(x0,x1);
M32(esp,48)=x0[0];
x0=v_d(M32(esp,24));
x0=S_mulss(x0,x1);
M32(esp,52)=x0[0];
x0=v_d(M32(esp,28));
x0=S_mulss(x0,x1);
x1=v_d(M32(esi,0));
x1=S_addss(x1,v_d(M32(esp,32)));
M32(esp,56)=x0[0];
x0=v_d(M32(0x398fc00u,0));
x1=S_mulss(x1,x0);
M32(esp,60)=x1[0];
x1=v_d(M32(esi,4));
x1=S_addss(x1,v_d(M32(esp,36)));
x1=S_mulss(x1,x0);
M32(esp,64)=x1[0];
x1=v_d(M32(esi,8));
x1=S_addss(x1,v_d(M32(esp,40)));
x1=S_mulss(x1,x0);
x0=v_d(M32(edi,20));
x0=S_mulss(x0,v_d(M32(0x398f8f4u,0)));
M32(esp,68)=x1[0];
x0=S_addss(x0,v_d(M32(0x398fe6cu,0)));
x0=S_mulss(x0,v_d(M32(esp,44)));
M32(esp,4)=x0[0];
M32(esp,0)=x3[0];
esp-=4;M32(esp,0)=ecx;
ecx=(esp+64);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,36);CP(0xa1b279)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
La1b279:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_a1b290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3=g_x3;
La1b290:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
x0=v_d(M32(ebx,24));
x0=S_mulss(x0,v_d(M32(0x398fb0cu,0)));
edi=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
x3=S_subss(x3,x0);
x0=x3;
M32(ebp-0x4u,0)=x3[0];
x0=S_mulss(x0,v_d(M32(edi,0)));
x0=S_addss(x0,v_d(M32(esi,0)));
M32(ebp-0x10u,0)=x0[0];
x0=x3;
x0=S_mulss(x0,v_d(M32(edi,4)));
x0=S_addss(x0,v_d(M32(esi,4)));
M32(ebp-0xcu,0)=x0[0];
x0=x3;
x0=S_mulss(x0,v_d(M32(edi,8)));
x0=S_addss(x0,v_d(M32(esi,8)));
M32(ebp-0x8u,0)=x0[0];
CP(0xa1b2f5)g_esp=esp;eax=f_a1b100(ecx,0);esp+=12;
x1=v_d(M32(ebp-0x4u,0));
eax=(ebp-0x10u);
x0=x1;
ecx=ebx;
x0=S_mulss(x0,v_d(M32(edi,0)));
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
x0=S_addss(x0,v_d(M32(esi,0)));
M32(ebp-0x10u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(edi,4)));
x1=S_mulss(x1,v_d(M32(edi,8)));
x0=S_addss(x0,v_d(M32(esi,4)));
x1=S_addss(x1,v_d(M32(esi,8)));
M32(ebp-0xcu,0)=x0[0];
M32(ebp-0x8u,0)=x1[0];
CP(0xa1b337)g_esp=esp;eax=f_a1af10(ecx,0);esp+=12;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_a1b340(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};
La1b340:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
eax=M32(0x3d1dc8cu,0);
edx=ecx;
ecx=M32(ebp,12);
x0=v_q(M64(0x3d1dc84u,0));
M32(ebp-0x10u,0)=eax;
x3=v_d(M32(edx,24));
eax=M32(ebp,8);
x2=x3;
x2=S_mulss(x2,v_d(M32(0x398fb0cu,0)));
x3=S_mulss(x3,v_d(M32(0x398ff0cu,0)));
x1=x2;
M64(ebp-0x18u,0)=v_lo64(x0);
x1=S_mulss(x1,v_d(M32(ecx,0)));
x0=v_d(M32(eax,0));
x0=S_subss(x0,x1);
x1=x2;
x1=S_mulss(x1,v_d(M32(ecx,4)));
x2=S_mulss(x2,v_d(M32(ecx,8)));
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(eax,4));
x0=S_subss(x0,x1);
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(eax,8));
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
x0=S_subss(x0,x2);
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0xcu);
ecx=edx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=x0[0];
g_x3=x3;CP(0xa1b3c8)g_esp=esp;eax=f_a1a740(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_a1b3d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};
La1b3d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
x1=v_d(M32(0x398fc00u,0));
edx=ecx;
x0=v_d(M32(0x3d1dc84u,0));
x0=S_mulss(x0,x1);
ecx=M32(ebp,12);
x3=v_d(M32(edx,24));
eax=M32(ebp,8);
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(0x3d1dc88u,0));
x0=S_mulss(x0,x1);
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(0x3d1dc8cu,0));
x0=S_mulss(x0,x1);
x1=x3;
x1=S_mulss(x1,v_d(M32(0x398fb0cu,0)));
M32(ebp-0x4u,0)=x0[0];
x3=S_mulss(x3,v_d(M32(0x398ff0cu,0)));
x0=x1;
x0=S_mulss(x0,v_d(M32(ecx,0)));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(ebp-0x18u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(ecx,4)));
x0=S_addss(x0,v_d(M32(eax,4)));
M32(ebp-0x14u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(ecx,8)));
x1=S_addss(x1,x1);
x0=S_addss(x0,v_d(M32(eax,8)));
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
x3=S_subss(x3,x1);
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x18u);
M32(ebp-0x10u,0)=x0[0];
esp-=4;M32(esp,0)=eax;
ecx=edx;
g_x3=x3;CP(0xa1b47d)g_esp=esp;eax=f_a1a8d0(ecx,0);esp+=16;edx=RG(edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_a1b490(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;double da=0,db=0;
La1b490:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x34u;
x0=x3;
x0=S_mulss(x0,v_d(M32(0x39907e8u,0)));
esp-=4;M32(esp,0)=esi;
esi=ecx;
x0=S_divss(x0,v_d(M32(0x3990c50u,0)));
x1=v_d(M32(esi,24));
x1=S_mulss(x1,v_d(M32(0x398fc9cu,0)));
M32(esp,12)=x0[0];
x0=S_cvtss2sd(x0,x0);
M32(esp,8)=x1[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xa1b4d1)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(esp,12));
x0=S_cvtsd2ss(x0,x0);
x0=S_mulss(x0,v_d(M32(esp,8)));
M32(esp,16)=x0[0];
x0=S_cvtps2pd(x0,x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xa1b4ef)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,12);
x4=(V){0,0,0,0};
x5=v_d(M32(0x399a9d0u,0));
x4=S_cvtsd2ss(x4,x0);
x1=v_d(M32(eax,0));
x0=(V){0,0,0,0};
x4=S_mulss(x4,v_d(M32(esp,8)));
x1=S_xorps(x1,x5);
x2=v_d(M32(eax,4));
x3=v_d(M32(eax,8));
x2=S_xorps(x2,x5);
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
x3=S_xorps(x3,x5);
M32(esp,20)=x1[0];
M32(esp,24)=x2[0];
M32(esp,28)=x3[0];
if((!(da>db))){goto La1b556;}
La1b538:;
x1=S_xorps(x1,x5);
x2=S_xorps(x2,x5);
x3=S_xorps(x3,x5);
M32(esp,20)=x1[0];
x4=S_xorps(x4,x5);
M32(esp,24)=x2[0];
M32(esp,28)=x3[0];
La1b556:;
eax=M32(0x3d1dc98u,0);
ecx=(esp+44);
x0=v_q(M64(0x3d1dc90u,0));
M64(esp,44)=v_lo64(x0);
M32(esp,52)=eax;
eax=M32(ebp,8);
x1=S_mulss(x1,x4);
esp-=4;M32(esp,0)=ecx;
x2=S_mulss(x2,x4);
ecx=(esp+24);
esp=esp-0x8u;
x0=v_d(M32(eax,0));
x0=S_subss(x0,x1);
x3=S_mulss(x3,x4);
x1=v_d(M32(esi,20));
x1=S_mulss(x1,v_d(M32(0x398f8f4u,0)));
M32(esp,44)=x0[0];
x0=v_d(M32(eax,4));
x1=S_addss(x1,v_d(M32(0x398fe6cu,0)));
x0=S_subss(x0,x2);
M32(esp,48)=x0[0];
x0=v_d(M32(eax,8));
eax=M32(esi,0);
x0=S_subss(x0,x3);
M32(esp,52)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(esp,28)));
x1=S_mulss(x1,x4);
M32(esp,4)=x0[0];
M32(esp,0)=x1[0];
esp-=4;M32(esp,0)=ecx;
ecx=(esp+48);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,44);CP(0xa1b5ee)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_a1b600(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};
La1b600:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
x0=v_q(M64(0x3d1dc54u,0));
edx=ecx;
ecx=M32(ebp,12);
eax=M32(0x3d1dc5cu,0);
M64(ebp-0x24u,0)=v_lo64(x0);
x3=v_d(M32(edx,24));
x2=x3;
M32(ebp-0x1cu,0)=eax;
x2=S_mulss(x2,v_d(M32(0x398fc9cu,0)));
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=(ebp-0x24u);
x1=x2;
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
esp-=4;M32(esp,0)=esi;
esi=(ebp-0xcu);
esp-=4;M32(esp,0)=esi;
x0=x1;
x0=S_mulss(x0,v_d(M32(ecx,0)));
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
x0=S_addss(x0,v_d(M32(eax,0)));
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x18u,0)=x0[0];
x0=x1;
x1=S_mulss(x1,v_d(M32(ecx,8)));
x0=S_mulss(x0,v_d(M32(ecx,4)));
ecx=(ebp-0x18u);
esp-=4;M32(esp,0)=ecx;
x1=S_addss(x1,v_d(M32(eax,8)));
ecx=edx;
x0=S_addss(x0,v_d(M32(eax,4)));
eax=M32(edx,0);
M32(ebp-0x10u,0)=x1[0];
x1=v_d(M32(edx,20));
x1=S_mulss(x1,v_d(M32(0x398f8f4u,0)));
M32(ebp-0x14u,0)=x0[0];
x0=x3;
x0=S_mulss(x0,v_d(M32(0x398f9f4u,0)));
x1=S_addss(x1,v_d(M32(0x398fe6cu,0)));
x3=S_mulss(x3,v_d(M32(0x398f8a4u,0)));
x2=S_mulss(x2,x1);
x0=S_mulss(x0,x1);
x3=S_mulss(x3,x1);
M32(ebp-0xcu,0)=x2[0];
M32(ebp-0x8u,0)=x0[0];
M32(ebp-0x4u,0)=x3[0];
{u32 t=M32(eax,32);CP(0xa1b6ca)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_a1b6e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};
La1b6e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
x0=v_q(M64(0x3d1dc90u,0));
edx=ecx;
ecx=M32(ebp,12);
eax=M32(0x3d1dc98u,0);
M64(ebp-0x24u,0)=v_lo64(x0);
x3=v_d(M32(edx,24));
x2=x3;
M32(ebp-0x1cu,0)=eax;
x2=S_mulss(x2,v_d(M32(0x398fc9cu,0)));
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=(ebp-0x24u);
x1=x2;
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
esp-=4;M32(esp,0)=esi;
esi=(ebp-0xcu);
esp-=4;M32(esp,0)=esi;
x0=x1;
x0=S_mulss(x0,v_d(M32(ecx,0)));
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
x0=S_addss(x0,v_d(M32(eax,0)));
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x18u,0)=x0[0];
x0=x1;
x1=S_mulss(x1,v_d(M32(ecx,8)));
x0=S_mulss(x0,v_d(M32(ecx,4)));
ecx=(ebp-0x18u);
esp-=4;M32(esp,0)=ecx;
x1=S_addss(x1,v_d(M32(eax,8)));
ecx=edx;
x0=S_addss(x0,v_d(M32(eax,4)));
eax=M32(edx,0);
M32(ebp-0x10u,0)=x1[0];
x1=v_d(M32(edx,20));
x1=S_mulss(x1,v_d(M32(0x398f8f4u,0)));
M32(ebp-0x14u,0)=x0[0];
x0=x3;
x0=S_mulss(x0,v_d(M32(0x398f9f4u,0)));
x1=S_addss(x1,v_d(M32(0x398fe6cu,0)));
x3=S_mulss(x3,v_d(M32(0x398f8a4u,0)));
x2=S_mulss(x2,x1);
x0=S_mulss(x0,x1);
x3=S_mulss(x3,x1);
M32(ebp-0xcu,0)=x2[0];
M32(ebp-0x8u,0)=x0[0];
M32(ebp-0x4u,0)=x3[0];
{u32 t=M32(eax,32);CP(0xa1b7aa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);return eax;
}
u32 f_a1b7c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
La1b7c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edi=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0xa1b7dd)g_esp=esp;eax=f_a1b6e0(ecx,0);esp+=16;ecx=RG(ecx);
esi=M32(ebp,16);
ecx=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0xa1b7ec)g_esp=esp;eax=f_a1b6e0(ecx,0);esp+=16;ecx=RG(ecx);
eax=M32(ebp,12);
x3=v_d(M32(esi,0));
x1=v_d(M32(esi,8));
x2=x3;
x5=v_d(M32(esi,4));
x4=v_d(M32(eax,0));
x7=v_d(M32(eax,8));
x0=x4;
x6=v_d(M32(eax,4));
x0=S_mulss(x0,x1);
x2=S_mulss(x2,x7);
x1=S_mulss(x1,x6);
x2=S_subss(x2,x0);
x0=x5;
x0=S_mulss(x0,x7);
x7=S_mulss(x7,v_d(M32(esi,8)));
x2=S_mulss(x2,v_d(M32(ebx,4)));
x1=S_subss(x1,x0);
x0=x3;
x0=S_mulss(x0,x6);
x1=S_mulss(x1,v_d(M32(ebx,0)));
x2=S_addss(x2,x1);
x1=x4;
x1=S_mulss(x1,x5);
x4=S_mulss(x4,x3);
x1=S_subss(x1,x0);
x5=S_mulss(x5,x6);
x4=S_addss(x4,x5);
x1=S_mulss(x1,v_d(M32(ebx,8)));
x2=S_addss(x2,x1);
x4=S_addss(x4,x7);
x0=S_cvtps2pd(x0,x2);
M64(esp,16)=v_lo64(x0);
fp_push(MD(esp,16));
x0=S_cvtps2pd(x0,x4);
M64(esp,16)=v_lo64(x0);
fp_push(MD(esp,16));
SG(eax);SG(ebx);SG(ebp);CP(0xa1b888)g_esp=esp;eax=f_26dff90(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
MF(esp,16)=(float)ST(0);fp_pop();
x3=v_d(M32(esp,16));
x2=(V){0,0,0,0};
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto La1b8a2;}
La1b89a:;
x2=v_d(M32(0x3990980u,0));
La1b8a2:;
eax=M32(0x3d1dc98u,0);
x2=S_addss(x2,x3);
x0=v_q(M64(0x3d1dc90u,0));
ecx=edi;
x1=v_d(M32(edi,24));
M32(esp,24)=eax;
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
esp=esp-0xcu;
M64(esp,32)=v_lo64(x0);
x0=x1;
x1=S_mulss(x1,v_d(M32(0x398fb8cu,0)));
x0=S_mulss(x0,v_d(M32(0x398f8c4u,0)));
M32(esp,8)=x0[0];
M32(esp,4)=x1[0];
M32(esp,0)=x2[0];
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0xa1b8fc)g_esp=esp;eax=f_a16d50(ecx,0);esp+=32;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}
u32 f_a1b910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
La1b910:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x4cu;
x0=v_q(M64(0x3d1dc90u,0));
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
M64(esp,68)=v_lo64(x0);
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(0x3d1dc98u,0);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
M32(esp,84)=eax;
x0=v_d(M32(esi,24));
x1=x0;
x0=S_mulss(x0,v_d(M32(0x398f8a4u,0)));
x1=S_mulss(x1,v_d(M32(0x398fab0u,0)));
M32(esp,36)=x1[0];
x1=x0;
x1=S_mulss(x1,v_d(M32(edi,0)));
x1=S_addss(x1,v_d(M32(ebx,0)));
x2=x1;
M32(esp,24)=x1[0];
x2=S_subss(x2,v_d(M32(ebx,0)));
x1=x0;
x0=S_mulss(x0,v_d(M32(edi,8)));
x1=S_mulss(x1,v_d(M32(edi,4)));
x0=S_addss(x0,v_d(M32(ebx,8)));
M32(esp,16)=x2[0];
x1=S_addss(x1,v_d(M32(ebx,4)));
x3=x0;
M32(esp,32)=x0[0];
x3=S_subss(x3,v_d(M32(ebx,8)));
M32(esp,28)=x1[0];
x1=S_subss(x1,v_d(M32(ebx,4)));
M32(esp,20)=x3[0];
x0=x1;
M32(esp,12)=x1[0];
x0=S_mulss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xa1b9d5)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(0x398fe6cu,0));
x4=x0;
x1=v_d(M32(0x398fc00u,0));
x0=(V){0,0,0,0};
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto La1baa4;}
La1b9f4:;
x0=x3;
x2=v_d(M32(esp,16));
x0=S_divss(x0,x4);
eax=M32(esi,0);
ecx=(esp+76);
esp-=4;M32(esp,0)=ecx;
esp=esp-0x8u;
ecx=(esp+64);
x2=S_mulss(x2,x0);
M32(esp,64)=x2[0];
x2=v_d(M32(esp,24));
x2=S_mulss(x2,x0);
M32(esp,68)=x2[0];
x2=v_d(M32(esp,32));
x2=S_mulss(x2,x0);
x0=v_d(M32(esp,36));
x0=S_addss(x0,v_d(M32(ebx,0)));
M32(esp,72)=x2[0];
x0=S_mulss(x0,x1);
M32(esp,76)=x0[0];
x0=v_d(M32(esp,40));
x0=S_addss(x0,v_d(M32(ebx,4)));
x0=S_mulss(x0,x1);
M32(esp,80)=x0[0];
x0=v_d(M32(esp,44));
x0=S_addss(x0,v_d(M32(ebx,8)));
x0=S_mulss(x0,x1);
M32(esp,84)=x0[0];
x0=v_d(M32(esi,20));
x0=S_mulss(x0,v_d(M32(0x398f8f4u,0)));
x0=S_addss(x0,x3);
x0=S_mulss(x0,v_d(M32(esp,48)));
M32(esp,4)=x0[0];
M32(esp,0)=x4[0];
esp-=4;M32(esp,0)=ecx;
ecx=(esp+80);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,36);CP(0xa1baa4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
La1baa4:;
x4=v_d(M32(esi,24));
x0=v_q(M64(0x3d1dc90u,0));
x3=x4;
x3=S_mulss(x3,v_d(M32(0x398f8a4u,0)));
eax=M32(0x3d1dc98u,0);
x7=v_d(M32(edi,0));
x5=v_d(M32(edi,4));
M64(esp,76)=v_lo64(x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(0x398f9f4u,0)));
M32(esp,84)=eax;
x4=S_mulss(x4,v_d(M32(0x398f9acu,0)));
x6=v_d(M32(edi,8));
M32(esp,48)=x0[0];
x0=x5;
x4=S_addss(x4,x3);
x5=S_mulss(x5,x3);
x5=S_addss(x5,v_d(M32(ebx,4)));
x7=S_mulss(x7,x4);
x0=S_mulss(x0,x4);
x7=S_addss(x7,v_d(M32(ebx,0)));
M32(esp,24)=x5[0];
x0=S_addss(x0,v_d(M32(ebx,4)));
M32(esp,12)=x7[0];
x7=v_d(M32(edi,0));
x1=x0;
M32(esp,20)=x0[0];
x7=S_mulss(x7,x3);
x1=S_subss(x1,x5);
x0=x6;
x6=S_mulss(x6,x3);
x7=S_addss(x7,v_d(M32(ebx,0)));
x0=S_mulss(x0,x4);
x6=S_addss(x6,v_d(M32(ebx,8)));
M32(esp,32)=x1[0];
x0=S_addss(x0,v_d(M32(ebx,8)));
M32(esp,16)=x7[0];
x7=v_d(M32(esp,12));
x7=S_subss(x7,v_d(M32(esp,16)));
M32(esp,40)=x6[0];
x2=x0;
M32(esp,44)=x0[0];
x0=x1;
x2=S_subss(x2,x6);
x0=S_mulss(x0,x1);
x1=x7;
M32(esp,36)=x7[0];
x1=S_mulss(x1,x7);
M32(esp,28)=x2[0];
x0=S_addss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xa1bba6)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x4=x0;
x0=(V){0,0,0,0};
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto La1bc74;}
La1bbb5:;
x2=v_d(M32(0x398fe6cu,0));
ecx=(esp+76);
x2=S_divss(x2,x4);
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
esp=esp-0x8u;
ecx=(esp+76);
x0=x2;
x1=x2;
x0=S_mulss(x0,v_d(M32(esp,44)));
x1=S_mulss(x1,v_d(M32(esp,48)));
M32(esp,80)=x0[0];
x0=v_d(M32(esp,24));
x0=S_addss(x0,v_d(M32(esp,28)));
M32(esp,76)=x1[0];
x1=v_d(M32(0x398fc00u,0));
x2=S_mulss(x2,v_d(M32(esp,40)));
x0=S_mulss(x0,x1);
M32(esp,84)=x2[0];
M32(esp,64)=x0[0];
x0=v_d(M32(esp,36));
x0=S_addss(x0,v_d(M32(esp,32)));
x0=S_mulss(x0,x1);
M32(esp,68)=x0[0];
x0=v_d(M32(esp,52));
x0=S_addss(x0,v_d(M32(esp,56)));
x0=S_mulss(x0,x1);
M32(esp,72)=x0[0];
x0=v_d(M32(esi,20));
x0=S_mulss(x0,v_d(M32(0x398f8f4u,0)));
x0=S_addss(x0,v_d(M32(0x398fe6cu,0)));
x0=S_mulss(x0,v_d(M32(esp,60)));
M32(esp,4)=x0[0];
M32(esp,0)=x4[0];
esp-=4;M32(esp,0)=ecx;
ecx=(esp+68);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,36);CP(0xa1bc74)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
La1bc74:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_a1bc80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
La1bc80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x70u;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
x1=v_d(M32(eax,4));
edi=ecx;
ecx=M32(ebp,16);
x6=x1;
x7=v_d(M32(eax,0));
M32(esp,32)=x1[0];
x4=x7;
x0=v_d(M32(edi,24));
x1=v_d(M32(eax,8));
x3=v_d(M32(ecx,0));
x5=x1;
x2=v_d(M32(ecx,4));
M32(esp,24)=x0[0];
x0=S_mulss(x0,v_d(M32(0x398fb8cu,0)));
x4=S_subss(x4,v_d(M32(esi,0)));
x6=S_subss(x6,v_d(M32(esi,4)));
x3=S_mulss(x3,x0);
x2=S_mulss(x2,x0);
M32(esp,20)=x0[0];
M32(esp,36)=x1[0];
x1=v_d(M32(ecx,8));
x1=S_mulss(x1,x0);
x0=x3;
x0=S_addss(x0,v_d(M32(esi,0)));
x5=S_subss(x5,v_d(M32(esi,8)));
x3=S_addss(x3,x7);
M32(esp,28)=x7[0];
M32(esp,16)=x4[0];
M32(esp,8)=x6[0];
M32(esp,48)=x0[0];
x0=x2;
x0=S_addss(x0,v_d(M32(esi,4)));
x2=S_addss(x2,v_d(M32(eax,4)));
M32(esp,12)=x5[0];
M32(esp,60)=x3[0];
M32(esp,52)=x0[0];
x0=x1;
x0=S_addss(x0,v_d(M32(esi,8)));
x1=S_addss(x1,v_d(M32(eax,8)));
M32(esp,64)=x2[0];
M32(esp,56)=x0[0];
x0=x6;
M32(esp,68)=x1[0];
x1=x4;
x1=S_mulss(x1,x4);
x0=S_mulss(x0,x6);
x0=S_addss(x0,x1);
x1=x5;
x1=S_mulss(x1,x5);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xa1bd7d)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x6=v_d(M32(0x398fb8cu,0));
x4=x0;
x0=v_d(M32(esp,20));
x5=(V){0,0,0,0};
x3=v_d(M32(0x398fe6cu,0));
x1=x0;
x1=S_mulss(x1,x6);
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto La1bfef;}
La1bda9:;
{double a=v_f(x4),b=MF(0x398f76cu,0);da=a;db=b;}
esi=M32(ebp,16);
if((!(da>db))){goto La1bdec;}
La1bdb5:;
x0=x3;
x1=v_d(M32(esp,16));
x0=S_divss(x0,x4);
x1=S_mulss(x1,x0);
M32(esp,16)=x1[0];
x1=v_d(M32(esp,8));
x1=S_mulss(x1,x0);
M32(esp,8)=x1[0];
x1=v_d(M32(esp,12));
x1=S_mulss(x1,x0);
M32(esp,12)=x1[0];
La1bdec:;
x1=v_d(M32(esp,24));
La1bdf2:;
x0=v_d(M32(edi,20));
x0=S_mulss(x0,v_d(M32(0x398f8f4u,0)));
eax=M32(edi,0);
x1=S_mulss(x1,v_d(M32(0x398f924u,0)));
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
x0=S_addss(x0,x3);
esp-=4;M32(esp,0)=ecx;
ecx=(esp+56);
x0=S_mulss(x0,x1);
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,28);CP(0xa1be24)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x1=v_d(M32(edi,20));
x1=S_mulss(x1,v_d(M32(0x398f8f4u,0)));
eax=M32(edi,0);
x0=v_d(M32(edi,24));
x0=S_mulss(x0,v_d(M32(0x398f924u,0)));
x1=S_addss(x1,v_d(M32(0x398fe6cu,0)));
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=(esp+68);
x1=S_mulss(x1,x0);
M32(esp,0)=x1[0];
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,28);CP(0xa1be5f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x0=v_d(M32(esi,0));
x0=S_mulss(x0,v_d(M32(esp,16)));
x1=v_d(M32(esi,4));
x1=S_mulss(x1,v_d(M32(esp,8)));
x1=S_addss(x1,x0);
x0=v_d(M32(esp,12));
x0=S_mulss(x0,v_d(M32(esi,8)));
x1=S_addss(x1,x0);
x0=v_q(M64(0x3990260u,0));
x1=S_andps(x1,MV(0x399a940u,0));
M32(esp,36)=x1[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xa1bea1)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
{double a=v_f(x0),b=MF(esp,36);da=a;db=b;}
if((!(da>db))){goto La1c129;}
La1beb0:;
x1=v_d(M32(esp,64));
x1=S_subss(x1,v_d(M32(esp,52)));
x0=v_d(M32(edi,24));
x0=S_mulss(x0,v_d(M32(0x398f8c4u,0)));
x2=v_d(M32(esp,60));
x2=S_subss(x2,v_d(M32(esp,48)));
x3=v_d(M32(esp,68));
x3=S_subss(x3,v_d(M32(esp,56)));
M32(esp,24)=x0[0];
x0=x1;
x0=S_mulss(x0,x1);
M32(esp,32)=x1[0];
x1=x2;
x1=S_mulss(x1,x2);
M32(esp,36)=x2[0];
M32(esp,28)=x3[0];
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xa1bf1b)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x4=x0;
x1=(V){0,0,0,0};
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto La1c788;}
La1bf2a:;
x2=v_d(M32(0x398fe6cu,0));
ecx=(esp+84);
x2=S_divss(x2,x4);
eax=M32(edi,0);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
x1=x2;
x0=x2;
x1=S_mulss(x1,v_d(M32(esp,40)));
esp=esp-0x8u;
x0=S_mulss(x0,v_d(M32(esp,44)));
M32(esp,96)=x1[0];
x1=v_d(M32(esp,72));
x1=S_addss(x1,v_d(M32(esp,60)));
M32(esp,100)=x0[0];
x0=v_d(M32(0x398fc00u,0));
x2=S_mulss(x2,v_d(M32(esp,40)));
x1=S_mulss(x1,x0);
M32(esp,104)=x2[0];
M32(esp,84)=x1[0];
x1=v_d(M32(esp,76));
x1=S_addss(x1,v_d(M32(esp,64)));
x1=S_mulss(x1,x0);
M32(esp,88)=x1[0];
x1=v_d(M32(esp,80));
x1=S_addss(x1,v_d(M32(esp,68)));
x1=S_mulss(x1,x0);
x0=v_d(M32(edi,20));
x0=S_mulss(x0,v_d(M32(0x398f8f4u,0)));
M32(esp,92)=x1[0];
x0=S_addss(x0,v_d(M32(0x398fe6cu,0)));
x0=S_mulss(x0,v_d(M32(esp,36)));
M32(esp,4)=x0[0];
M32(esp,0)=x4[0];
esp-=4;M32(esp,0)=ecx;
ecx=(esp+88);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,36);CP(0xa1bfe7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(ecx);SG(edx);return eax;
La1bfef:;
{double a=v_f(x4),b=v_f(x5);da=a;db=b;}
eax=M32(ebp,16);
x2=x1;
x7=v_d(M32(eax,4));
x2=S_subss(x2,x4);
x2=S_divss(x2,x1);
x1=x3;
x2=S_mulss(x2,v_d(M32(0x398fc00u,0)));
x2=S_mulss(x2,x6);
x6=v_d(M32(eax,0));
x1=S_subss(x1,x2);
x2=S_addss(x2,x3);
x1=S_mulss(x1,x0);
x0=x6;
x2=S_mulss(x2,v_d(M32(esp,20)));
x0=S_mulss(x0,x1);
x6=S_mulss(x6,x2);
x0=S_addss(x0,v_d(M32(esi,0)));
x6=S_addss(x6,v_d(M32(esp,28)));
M32(esp,48)=x0[0];
x0=x7;
x0=S_mulss(x0,x1);
x7=S_mulss(x7,x2);
x0=S_addss(x0,v_d(M32(esi,4)));
M32(esp,60)=x6[0];
x7=S_addss(x7,v_d(M32(esp,32)));
M32(esp,52)=x0[0];
x0=v_d(M32(eax,8));
x0=S_mulss(x0,x1);
M32(esp,64)=x7[0];
x0=S_addss(x0,v_d(M32(esi,8)));
esi=eax;
M32(esp,56)=x0[0];
x0=v_d(M32(esi,8));
x0=S_mulss(x0,x2);
x0=S_addss(x0,v_d(M32(esp,36)));
M32(esp,68)=x0[0];
if((!(da>db))){goto La1c0d3;}
La1c09a:;
x0=x3;
x1=v_d(M32(esp,16));
x0=S_divss(x0,x4);
x1=S_mulss(x1,x0);
M32(esp,16)=x1[0];
x1=v_d(M32(esp,8));
x1=S_mulss(x1,x0);
M32(esp,8)=x1[0];
x1=v_d(M32(esp,12));
x1=S_mulss(x1,x0);
M32(esp,12)=x1[0];
goto La1c0d6;
La1c0d3:;
x4=(V){0,0,0,0};
La1c0d6:;
x1=v_d(M32(edi,24));
x0=x1;
x0=S_mulss(x0,v_d(M32(0x398f77cu,0)));
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto La1bdf2;}
La1c0ef:;
x0=v_q(M64(esi,0));
eax=M32(esi,8);
M64(esp,84)=v_lo64(x0);
M32(esp,92)=eax;
x0=v_d(M32(esp,92));
M32(esp,12)=x0[0];
x0=v_d(M32(esp,88));
M32(esp,8)=x0[0];
x0=v_d(M32(esp,84));
M32(esp,16)=x0[0];
goto La1bdf2;
La1c129:;
x4=v_d(M32(esi,8));
x5=v_d(M32(esp,12));
x0=x4;
x0=S_mulss(x0,v_d(M32(esp,8)));
x6=v_d(M32(esi,4));
x2=v_d(M32(esi,0));
x4=S_mulss(x4,v_d(M32(esp,16)));
x5=S_mulss(x5,x6);
x6=S_mulss(x6,v_d(M32(esp,16)));
x5=S_subss(x5,x0);
x0=v_d(M32(esp,12));
x0=S_mulss(x0,x2);
x2=S_mulss(x2,v_d(M32(esp,8)));
x4=S_subss(x4,x0);
M32(esp,36)=x5[0];
x1=x5;
M32(esp,84)=x5[0];
x2=S_subss(x2,x6);
x1=S_mulss(x1,x5);
x0=x4;
M32(esp,32)=x4[0];
x0=S_mulss(x0,x4);
M32(esp,88)=x4[0];
M32(esp,28)=x2[0];
x0=S_addss(x0,x1);
M32(esp,92)=x2[0];
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xa1c1b8)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x5=x0;
x4=(V){0,0,0,0};
{double a=v_f(x5),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto La1c1fb;}
La1c1c3:;
x2=v_d(M32(0x398fe6cu,0));
x2=S_divss(x2,x5);
x1=x2;
x0=x2;
x1=S_mulss(x1,v_d(M32(esp,36)));
x0=S_mulss(x0,v_d(M32(esp,32)));
x2=S_mulss(x2,v_d(M32(esp,28)));
M32(esp,84)=x1[0];
M32(esp,88)=x0[0];
M32(esp,92)=x2[0];
goto La1c1fe;
La1c1fb:;
x5=(V){0,0,0,0};
La1c1fe:;
x7=v_d(M32(esp,8));
eax=(esp+84);
x6=v_d(M32(esp,12));
{double a=v_f(x5),b=v_f(x4);da=a;db=b;}
esi=M32(ebp,24);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
ecx=(esp+80);
x5=v_d(M32(esp,28));
x0=x6;
x5=S_mulss(x5,v_d(M32(0x398fc00u,0)));
x4=x7;
if((!(da>db))){eax=M32(ebp,20);}
x1=v_d(M32(edi,20));
x1=S_mulss(x1,v_d(M32(0x398f8f4u,0)));
x0=S_mulss(x0,v_d(M32(eax,4)));
x4=S_mulss(x4,v_d(M32(eax,8)));
x6=S_mulss(x6,v_d(M32(eax,0)));
x4=S_subss(x4,x0);
x7=S_mulss(x7,v_d(M32(eax,0)));
x0=v_d(M32(esp,56));
M32(esp,28)=x5[0];
x1=S_addss(x1,v_d(M32(0x398fe6cu,0)));
x4=S_mulss(x4,x5);
x5=v_d(M32(esp,24));
x0=S_addss(x0,x4);
x4=S_addss(x4,v_d(M32(esp,68)));
M32(esp,80)=x0[0];
x0=x5;
x0=S_mulss(x0,v_d(M32(eax,8)));
x5=S_mulss(x5,v_d(M32(eax,4)));
eax=M32(edi,0);
x6=S_subss(x6,x0);
M32(esp,92)=x4[0];
x0=v_d(M32(esp,60));
x5=S_subss(x5,x7);
x6=S_mulss(x6,v_d(M32(esp,28)));
x5=S_mulss(x5,v_d(M32(esp,28)));
x0=S_addss(x0,x6);
x6=S_addss(x6,v_d(M32(esp,72)));
M32(esp,84)=x0[0];
x0=v_d(M32(esp,64));
x0=S_addss(x0,x5);
M32(esp,96)=x6[0];
x5=S_addss(x5,v_d(M32(esp,76)));
M32(esp,88)=x0[0];
x0=v_d(M32(edi,24));
x0=S_mulss(x0,v_d(M32(0x398f924u,0)));
M32(esp,100)=x5[0];
x1=S_mulss(x1,x0);
M32(esp,0)=x1[0];
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,28);CP(0xa1c300)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x1=v_d(M32(edi,20));
x1=S_mulss(x1,v_d(M32(0x398f8f4u,0)));
eax=M32(edi,0);
x0=v_d(M32(edi,24));
x0=S_mulss(x0,v_d(M32(0x398f924u,0)));
esp-=4;M32(esp,0)=esi;
x1=S_addss(x1,v_d(M32(0x398fe6cu,0)));
esp-=4;M32(esp,0)=ecx;
ecx=(esp+92);
x1=S_mulss(x1,x0);
M32(esp,0)=x1[0];
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,28);CP(0xa1c339)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x0=v_d(M32(edi,24));
x0=S_mulss(x0,v_d(M32(0x398f8c4u,0)));
M32(esp,24)=x0[0];
x0=v_d(M32(esp,72));
x2=x0;
M32(esp,20)=x0[0];
x0=v_d(M32(esp,76));
x2=S_subss(x2,v_d(M32(esp,48)));
x1=x0;
M32(esp,16)=x0[0];
x1=S_subss(x1,v_d(M32(esp,52)));
M32(esp,36)=x2[0];
M32(esp,32)=x1[0];
x0=v_d(M32(esp,80));
x3=x0;
M32(esp,12)=x0[0];
x3=S_subss(x3,v_d(M32(esp,56)));
x0=x1;
x0=S_mulss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
M32(esp,28)=x3[0];
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xa1c3bf)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x4=x0;
x1=(V){0,0,0,0};
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto La1c4b0;}
La1c3ce:;
x2=v_d(M32(0x398fe6cu,0));
ecx=(esp+96);
x2=S_divss(x2,x4);
eax=M32(edi,0);
esp-=4;M32(esp,0)=esi;
esp=esp-0x8u;
x1=x2;
x0=x2;
x1=S_mulss(x1,v_d(M32(esp,48)));
x0=S_mulss(x0,v_d(M32(esp,44)));
M32(esp,108)=x1[0];
x1=v_d(M32(esp,84));
x1=S_addss(x1,v_d(M32(esp,60)));
M32(esp,112)=x0[0];
x0=v_d(M32(0x398fc00u,0));
x2=S_mulss(x2,v_d(M32(esp,40)));
x1=S_mulss(x1,x0);
M32(esp,116)=x2[0];
M32(esp,120)=x1[0];
x1=v_d(M32(esp,88));
x1=S_addss(x1,v_d(M32(esp,64)));
x1=S_mulss(x1,x0);
M32(esp,124)=x1[0];
x1=v_d(M32(esp,92));
x1=S_addss(x1,v_d(M32(esp,68)));
x1=S_mulss(x1,x0);
x0=v_d(M32(edi,20));
x0=S_mulss(x0,v_d(M32(0x398f8f4u,0)));
M32(esp,128)=x1[0];
x0=S_addss(x0,v_d(M32(0x398fe6cu,0)));
x0=S_mulss(x0,v_d(M32(esp,36)));
M32(esp,4)=x0[0];
M32(esp,0)=x4[0];
esp-=4;M32(esp,0)=ecx;
ecx=(esp+124);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,36);CP(0xa1c48c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x0=v_d(M32(esp,80));
M32(esp,12)=x0[0];
x0=v_d(M32(esp,76));
M32(esp,16)=x0[0];
x0=v_d(M32(esp,72));
M32(esp,20)=x0[0];
La1c4b0:;
x0=v_d(M32(edi,24));
x0=S_mulss(x0,v_d(M32(0x398f8c4u,0)));
M32(esp,44)=x0[0];
x0=v_d(M32(esp,84));
x2=x0;
M32(esp,24)=x0[0];
x0=v_d(M32(esp,88));
x2=S_subss(x2,v_d(M32(esp,60)));
x1=x0;
M32(esp,8)=x0[0];
x1=S_subss(x1,v_d(M32(esp,64)));
x0=v_d(M32(esp,92));
x3=x0;
M32(esp,28)=x0[0];
x3=S_subss(x3,v_d(M32(esp,68)));
M32(esp,36)=x2[0];
x0=x1;
M32(esp,32)=x1[0];
x0=S_mulss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
M32(esp,40)=x3[0];
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xa1c536)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x4=x0;
x0=(V){0,0,0,0};
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto La1c64d;}
La1c545:;
x2=v_d(M32(0x398fe6cu,0));
ecx=(esp+108);
x2=S_divss(x2,x4);
eax=M32(edi,0);
esp-=4;M32(esp,0)=esi;
esp=esp-0x8u;
x0=x2;
x1=x2;
x0=S_mulss(x0,v_d(M32(esp,44)));
x1=S_mulss(x1,v_d(M32(esp,48)));
M32(esp,124)=x0[0];
x0=v_d(M32(esp,96));
x0=S_addss(x0,v_d(M32(esp,72)));
M32(esp,120)=x1[0];
x1=v_d(M32(0x398fc00u,0));
x2=S_mulss(x2,v_d(M32(esp,52)));
x0=S_mulss(x0,x1);
M32(esp,128)=x2[0];
M32(esp,108)=x0[0];
x0=v_d(M32(esp,100));
x0=S_addss(x0,v_d(M32(esp,76)));
x0=S_mulss(x0,x1);
M32(esp,112)=x0[0];
x0=v_d(M32(esp,104));
x0=S_addss(x0,v_d(M32(esp,80)));
x0=S_mulss(x0,x1);
M32(esp,116)=x0[0];
x0=v_d(M32(edi,20));
x0=S_mulss(x0,v_d(M32(0x398f8f4u,0)));
x0=S_addss(x0,v_d(M32(0x398fe6cu,0)));
x0=S_mulss(x0,v_d(M32(esp,56)));
M32(esp,4)=x0[0];
M32(esp,0)=x4[0];
esp-=4;M32(esp,0)=ecx;
ecx=(esp+112);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,36);CP(0xa1c603)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x0=v_d(M32(esp,80));
x2=v_d(M32(esp,92));
x1=v_d(M32(esp,88));
M32(esp,12)=x0[0];
x0=v_d(M32(esp,76));
M32(esp,16)=x0[0];
x0=v_d(M32(esp,72));
M32(esp,20)=x0[0];
x0=v_d(M32(esp,84));
M32(esp,28)=x2[0];
M32(esp,8)=x1[0];
M32(esp,24)=x0[0];
goto La1c65f;
La1c64d:;
x0=v_d(M32(esp,84));
x1=v_d(M32(esp,88));
x2=v_d(M32(esp,92));
La1c65f:;
x3=v_d(M32(edi,24));
x3=S_mulss(x3,v_d(M32(0x398f8c4u,0)));
x1=S_subss(x1,v_d(M32(esp,16)));
x2=S_subss(x2,v_d(M32(esp,12)));
M32(esp,32)=x3[0];
x3=x0;
x3=S_subss(x3,v_d(M32(esp,20)));
x0=x1;
M32(esp,40)=x1[0];
x0=S_mulss(x0,x1);
x1=x3;
M32(esp,44)=x3[0];
x1=S_mulss(x1,x3);
M32(esp,36)=x2[0];
x0=S_addss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xa1c6bb)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x4=x0;
x0=(V){0,0,0,0};
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto La1c788;}
La1c6ca:;
x2=v_d(M32(0x398fe6cu,0));
ecx=(esp+108);
x2=S_divss(x2,x4);
eax=M32(edi,0);
esp-=4;M32(esp,0)=esi;
esp=esp-0x8u;
x0=x2;
x1=x2;
x0=S_mulss(x0,v_d(M32(esp,52)));
x1=S_mulss(x1,v_d(M32(esp,56)));
M32(esp,124)=x0[0];
x0=v_d(M32(esp,36));
x0=S_addss(x0,v_d(M32(esp,32)));
M32(esp,120)=x1[0];
x1=v_d(M32(0x398fc00u,0));
x2=S_mulss(x2,v_d(M32(esp,48)));
x0=S_mulss(x0,x1);
M32(esp,128)=x2[0];
M32(esp,108)=x0[0];
x0=v_d(M32(esp,20));
x0=S_addss(x0,v_d(M32(esp,28)));
x0=S_mulss(x0,x1);
M32(esp,112)=x0[0];
x0=v_d(M32(esp,40));
x0=S_addss(x0,v_d(M32(esp,24)));
x0=S_mulss(x0,x1);
M32(esp,116)=x0[0];
x0=v_d(M32(edi,20));
x0=S_mulss(x0,v_d(M32(0x398f8f4u,0)));
x0=S_addss(x0,v_d(M32(0x398fe6cu,0)));
x0=S_mulss(x0,v_d(M32(esp,44)));
M32(esp,4)=x0[0];
M32(esp,0)=x4[0];
esp-=4;M32(esp,0)=ecx;
ecx=(esp+112);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,36);CP(0xa1c788)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
La1c788:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(ecx);SG(edx);return eax;
}
u32 f_a1c790(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
La1c790:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x44u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
x2=x3;
esp-=4;M32(esp,0)=esi;
x3=v_q(M64(0x3d1dc54u,0));
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
eax=M32(0x3d1dc5cu,0);
x4=v_d(M32(esi,24));
x0=x4;
M64(esp,68)=v_lo64(x3);
x0=S_mulss(x0,v_d(M32(0x398fb0cu,0)));
M32(esp,76)=eax;
x4=S_mulss(x4,v_d(M32(0x398f924u,0)));
x2=S_subss(x2,x0);
M32(esp,40)=x4[0];
x1=x2;
M32(esp,12)=x2[0];
x1=S_mulss(x1,v_d(M32(edi,4)));
x0=x2;
x0=S_mulss(x0,v_d(M32(edi,0)));
x1=S_addss(x1,v_d(M32(ebx,4)));
x2=S_mulss(x2,v_d(M32(edi,8)));
x0=S_addss(x0,v_d(M32(ebx,0)));
x2=S_addss(x2,v_d(M32(ebx,8)));
M32(esp,32)=x1[0];
x1=S_subss(x1,v_d(M32(ebx,4)));
x3=x0;
M32(esp,28)=x0[0];
x3=S_subss(x3,v_d(M32(ebx,0)));
M32(esp,36)=x2[0];
x2=S_subss(x2,v_d(M32(ebx,8)));
x0=x1;
M32(esp,20)=x1[0];
x0=S_mulss(x0,x1);
x1=x3;
M32(esp,16)=x3[0];
x1=S_mulss(x1,x3);
M32(esp,24)=x2[0];
x0=S_addss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xa1c85f)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(0x398fe6cu,0));
x4=x0;
{double a=v_f(x4),b=MF(0x3934bb8u,0);da=a;db=b;}
x2=v_d(M32(0x398fc00u,0));
if((!(da>db))){goto La1c92f;}
La1c87f:;
x1=x3;
x0=v_d(M32(esp,16));
x1=S_divss(x1,x4);
eax=M32(esi,0);
ecx=(esp+68);
esp-=4;M32(esp,0)=ecx;
esp=esp-0x8u;
ecx=(esp+56);
x0=S_mulss(x0,x1);
M32(esp,56)=x0[0];
x0=v_d(M32(esp,32));
x0=S_mulss(x0,x1);
M32(esp,60)=x0[0];
x0=v_d(M32(esp,36));
x0=S_mulss(x0,x1);
M32(esp,64)=x0[0];
x0=v_d(M32(esp,40));
x0=S_addss(x0,v_d(M32(ebx,0)));
x0=S_mulss(x0,x2);
M32(esp,68)=x0[0];
x0=v_d(M32(esp,44));
x0=S_addss(x0,v_d(M32(ebx,4)));
x0=S_mulss(x0,x2);
M32(esp,72)=x0[0];
x0=v_d(M32(esp,48));
x0=S_addss(x0,v_d(M32(ebx,8)));
x0=S_mulss(x0,x2);
M32(esp,76)=x0[0];
x0=v_d(M32(esi,20));
x0=S_mulss(x0,v_d(M32(0x398f8f4u,0)));
x0=S_addss(x0,x3);
x0=S_mulss(x0,v_d(M32(esp,52)));
M32(esp,4)=x0[0];
M32(esp,0)=x4[0];
esp-=4;M32(esp,0)=ecx;
ecx=(esp+72);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,36);CP(0xa1c92f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
La1c92f:;
x4=v_d(M32(esi,20));
ecx=(esp+68);
x4=S_mulss(x4,v_d(M32(0x398f8f4u,0)));
eax=M32(0x3d1dc5cu,0);
x6=v_d(M32(esi,24));
x0=v_q(M64(0x3d1dc54u,0));
x7=x6;
x4=S_addss(x4,v_d(M32(0x398fe6cu,0)));
x7=S_mulss(x7,v_d(M32(0x398fb0cu,0)));
esp-=4;M32(esp,0)=ecx;
x2=v_d(M32(edi,0));
ecx=(esp+60);
M64(esp,72)=v_lo64(x0);
esp=esp-0x8u;
x3=v_d(M32(edi,4));
x0=x4;
x0=S_subss(x0,v_d(M32(0x398fe6cu,0)));
x1=x7;
x5=v_d(M32(edi,8));
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
M32(esp,88)=eax;
x6=S_mulss(x6,v_d(M32(0x398f9d8u,0)));
eax=M32(esi,0);
x1=S_mulss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(esp,24)));
x2=S_mulss(x2,x1);
x0=S_addss(x0,v_d(M32(ebx,0)));
x6=S_mulss(x6,x4);
x7=S_mulss(x7,x4);
x0=S_subss(x0,x2);
M32(esp,4)=x6[0];
M32(esp,0)=x7[0];
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
M32(esp,76)=x0[0];
ecx=esi;
x0=x3;
x3=S_mulss(x3,x1);
x0=S_mulss(x0,v_d(M32(esp,32)));
x0=S_addss(x0,v_d(M32(ebx,4)));
x0=S_subss(x0,x3);
M32(esp,80)=x0[0];
x0=x5;
x0=S_mulss(x0,v_d(M32(esp,32)));
x5=S_mulss(x5,x1);
x0=S_addss(x0,v_d(M32(ebx,8)));
x0=S_subss(x0,x5);
M32(esp,84)=x0[0];
{u32 t=M32(eax,40);CP(0xa1ca16)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_a1ca20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
La1ca20:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x20u;
eax=M32(ebx,8);
edx=ecx;
ecx=M32(ebx,12);
x3=MV(eax,32);
x2=v_d(M32(ecx,8));
x6=MV(eax,0);
x5=MV(eax,16);
x2=S_movlhps(x2,x2);
x0=x3;
x2=v_setlo(x2,M64(ecx,0));
x1=x6;
x0=S_shufps(x0,x3,57);
x2=S_subps(x2,x0);
x1=S_shufps(x1,x5,79);
MV(ebp-0x20u,0)=x0;
x1=S_shufps(x1,x1,56);
MV(ebp-0x10u,0)=x5;
x4=x2;
x0=x2;
x0=S_shufps(x0,x2,0);
x4=S_shufps(x4,x2,85);
x0=S_mulps(x0,x6);
x4=S_mulps(x4,x1);
x2=S_shufps(x2,x2,170);
x4=S_addps(x4,x0);
x0=x5;
x0=S_shufps(x0,x3,78);
x2=S_mulps(x2,x0);
x0=(V){0,0,0,0};
x4=S_addps(x4,x2);
x7=x4;
x5=x4;
x7=S_shufps(x7,x4,170);
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
x5=S_shufps(x5,x4,85);
if((!(da>db))){goto La1cb92;}
La1cab6:;
x1=v_d(M32(0x398fe6cu,0));
x0=x6;
x2=MV(eax,16);
x1=S_divss(x1,x7);
x0=S_shufps(x0,x2,197);
x2=v_d(M32(0x3990f10u,0));
x5=S_mulss(x5,x2);
x0=S_shufps(x0,x0,248);
x4=S_mulss(x4,x2);
x5=S_mulss(x5,x1);
x4=S_mulss(x4,x1);
x5=S_shufps(x5,x5,0);
x5=S_mulps(x5,x0);
x0=x6;
x0=S_shufps(x0,MV(ebp-0x10u,0),172);
x4=S_shufps(x4,x4,0);
x4=S_mulps(x4,x0);
x0=MV(eax,16);
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
x6=S_shufps(x6,x0,90);
x5=S_addps(x5,x4);
x0=MV(eax,32);
eax=M32(edx,0);
esp-=4;M32(esp,0)=ecx;
x6=S_shufps(x6,x0,8);
ecx=(ebp-0xcu);
x0=x7;
x0=S_mulss(x0,x2);
x0=S_mulss(x0,x1);
x0=S_shufps(x0,x0,0);
x6=S_mulps(x6,x0);
x5=S_addps(x5,x6);
x5=S_addps(x5,MV(ebp-0x20u,0));
x1=x5;
M32(ebp-0xcu,0)=x5[0];
x1=S_shufps(x1,x5,170);
x0=x5;
M32(ebp-0x4u,0)=x1[0];
x1=v_d(M32(edx,24));
x1=S_mulss(x1,v_d(M32(0x398fa60u,0)));
x0=S_shufps(x0,x5,85);
M32(ebp-0x8u,0)=x0[0];
x1=S_mulss(x1,v_d(M32(0x398fb0cu,0)));
x0=v_d(M32(edx,20));
x0=S_mulss(x0,v_d(M32(0x398f8f4u,0)));
x1=S_mulss(x1,x2);
x0=S_addss(x0,v_d(M32(0x398fe6cu,0)));
x1=S_divss(x1,x7);
x1=S_mulss(x1,x0);
M32(esp,0)=x1[0];
esp-=4;M32(esp,0)=ecx;
ecx=edx;
{u32 t=M32(eax,28);CP(0xa1cb92)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
La1cb92:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_a1cba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;double da=0,db=0;
La1cba0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0xa8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=(esp+128);
esi=ecx;
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0xa1cbc2)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(edi,132));
x0=S_shufps(x0,x0,0);
ecx=M32(ebp,12);
x4=MV(eax,0);
x2=MV(eax,16);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
x0=v_d(M32(edi,128));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(edi,136));
x0=S_shufps(x0,x0,0);
x4=S_shufps(x4,x2,90);
edi=M32(ebp,16);
x5=S_addps(x5,x1);
x3=MV(eax,32);
x4=S_shufps(x4,x3,8);
x4=S_mulps(x4,x0);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
MV(esp,48)=x5;
x0=x5;
x0=S_shufps(x0,x5,170);
MV(esp,96)=x0;
x0=x5;
x0=S_shufps(x0,x5,85);
MV(esp,80)=x0;
x0=(V){0,0,0,0};
M32(esp,32)=x0[0];
M32(esp,24)=x0[0];
M32(esp,28)=x0[0];
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La1ce92;}
La1cc61:;
eax=(esp+128);
esp-=4;M32(esp,0)=eax;
CP(0xa1cc6e)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x2=MV(eax,16);
x4=MV(eax,0);
x3=MV(eax,32);
eax=M32(ebp,12);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x0=v_d(M32(eax,132));
x0=S_shufps(x0,x0,0);
x5=S_mulps(x5,x0);
x0=v_d(M32(eax,128));
x1=S_shufps(x1,x2,172);
x0=S_shufps(x0,x0,0);
x1=S_mulps(x1,x0);
x0=v_d(M32(eax,136));
x4=S_shufps(x4,x2,90);
x2=v_d(M32(esp,80));
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x1);
x4=S_shufps(x4,x3,8);
x4=S_mulps(x4,x0);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x4=v_d(M32(esp,48));
x5=S_addps(x5,x3);
x3=v_d(M32(esp,96));
x0=x5;
x4=S_subss(x4,x5);
x0=S_shufps(x0,x5,85);
x1=x5;
x2=S_subss(x2,x0);
x1=S_shufps(x1,x5,170);
x3=S_subss(x3,x1);
x1=x4;
M32(esp,40)=x4[0];
x1=S_mulss(x1,x4);
x0=x2;
M32(esp,36)=x2[0];
x0=S_mulss(x0,x2);
M32(esp,64)=x3[0];
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xa1cd30)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(esi,24));
x1=x0;
x2=S_mulss(x2,v_d(M32(0x398fa60u,0)));
x0=(V){0,0,0,0};
M32(esp,32)=x0[0];
M32(esp,24)=x0[0];
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
M32(esp,44)=x2[0];
M32(esp,28)=x0[0];
if((!(da>db))){goto La1ce92;}
La1cd64:;
x1=S_divss(x1,x2);
x0=v_d(M32(0x399a9d0u,0));
x4=v_d(M32(esp,36));
x3=v_d(M32(edi,8));
x2=v_d(M32(edi,20));
x3=S_xorps(x3,x0);
x7=v_d(M32(esp,64));
x2=S_xorps(x2,x0);
M32(esp,32)=x1[0];
x5=x7;
x1=v_d(M32(edi,32));
x1=S_xorps(x1,x0);
x5=S_mulss(x5,x2);
x0=x4;
x7=S_mulss(x7,x3);
x0=S_mulss(x0,x1);
x4=S_mulss(x4,x3);
x5=S_subss(x5,x0);
x0=v_d(M32(esp,40));
x6=x0;
x0=S_mulss(x0,x2);
x6=S_mulss(x6,x1);
x4=S_subss(x4,x0);
M32(esp,28)=x5[0];
x1=x5;
x6=S_subss(x6,x7);
x1=S_mulss(x1,x5);
M32(esp,36)=x4[0];
x0=x6;
M32(esp,24)=x6[0];
x0=S_mulss(x0,x6);
x0=S_addss(x0,x1);
x1=x4;
x1=S_mulss(x1,x4);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xa1ce01)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x5=v_d(M32(0x398fe6cu,0));
x6=x0;
x3=v_d(M32(esp,28));
x0=(V){0,0,0,0};
{double a=v_f(x6),b=v_f(x0);da=a;db=b;}
x4=v_d(M32(esp,24));
x2=v_d(M32(esp,36));
if((!(da>db))){goto La1ce3b;}
La1ce26:;
x1=x5;
x1=S_divss(x1,x6);
x3=S_mulss(x3,x1);
x4=S_mulss(x4,x1);
x2=S_mulss(x2,x1);
goto La1ce3e;
La1ce3b:;
x6=(V){0,0,0,0};
La1ce3e:;
{double a=v_f(x6),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto La1ce56;}
La1ce47:;
x3=v_d(M32(edi,4));
x4=v_d(M32(edi,16));
x2=v_d(M32(edi,28));
La1ce56:;
x0=v_d(M32(esp,44));
x0=S_mulss(x0,v_d(M32(0x398fb8cu,0)));
x5=S_subss(x5,v_d(M32(esp,32)));
x0=S_mulss(x0,x5);
x1=x0;
x1=S_mulss(x1,x3);
M32(esp,32)=x1[0];
x1=x0;
x1=S_mulss(x1,x4);
x0=S_mulss(x0,x2);
M32(esp,24)=x1[0];
M32(esp,28)=x0[0];
La1ce92:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,12));
ecx=esi;
M8(esp,44)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,15));
M8(esp,23)=(u8)eax;
eax=M32(esi,8);
M32(esp,40)=eax;
eax=M32(esi,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,20);CP(0xa1ceb0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x1u;
M8(esi,15)=0x0u;
{u32 t=M32(eax,16);CP(0xa1cebd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,12);CP(0xa1cec4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0xa1cece)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x3793ac4u;
ecx=esi;
SG(ebx);SG(edi);CP(0xa1ceda)g_esp=esp;eax=f_a16750(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(0x3d1dc60u,0));
ecx=esi;
eax=M32(0x3d1dc68u,0);
M64(esp,68)=v_lo64(x0);
x0=MV(esp,48);
x0=S_addss(x0,v_d(M32(esp,32)));
M32(esp,76)=eax;
eax=(esp+68);
esp-=4;M32(esp,0)=eax;
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
M32(esp,56)=x0[0];
x0=MV(esp,88);
esp-=4;M32(esp,0)=edi;
x0=S_addss(x0,v_d(M32(esp,36)));
M32(esp,64)=x0[0];
x0=MV(esp,108);
x0=S_addss(x0,v_d(M32(esp,40)));
M32(esp,68)=x0[0];
CP(0xa1cf36)g_esp=esp;eax=f_a1ca20(ecx,0);esp+=16;edx=RG(edx);
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La1d03f;}
La1cf41:;
ecx=(esp+128);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0xa1cf50)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=ecx;
x4=MV(eax,0);
x2=MV(eax,16);
x0=v_d(M32(ecx,132));
x5=x4;
x3=MV(eax,32);
eax=M32(esi,0);
x0=S_shufps(x0,x0,0);
x1=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
x0=v_d(M32(ecx,128));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(ecx,136));
ecx=esi;
x0=S_shufps(x0,x0,0);
x4=S_shufps(x4,x2,90);
x4=S_shufps(x4,x3,8);
x5=S_addps(x5,x1);
x4=S_mulps(x4,x0);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x0=x5;
MV(esp,100)=x5;
x0=S_shufps(x0,x5,170);
MV(esp,116)=x0;
x0=x5;
x0=S_shufps(x0,x5,85);
MV(esp,84)=x0;
{u32 t=M32(eax,8);CP(0xa1cfd7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x3793b30u;
ecx=esi;
SG(ebx);SG(edi);CP(0xa1cfe3)g_esp=esp;eax=f_a16750(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(0x42bde50u,0));
ecx=esi;
eax=M32(0x42bde58u,0);
M64(esp,68)=v_lo64(x0);
x0=MV(esp,96);
x0=S_subss(x0,v_d(M32(esp,32)));
M32(esp,76)=eax;
eax=(esp+68);
esp-=4;M32(esp,0)=eax;
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
M32(esp,56)=x0[0];
x0=MV(esp,88);
x0=S_subss(x0,v_d(M32(esp,32)));
esp-=4;M32(esp,0)=edi;
M32(esp,64)=x0[0];
x0=MV(esp,124);
x0=S_subss(x0,v_d(M32(esp,40)));
M32(esp,68)=x0[0];
CP(0xa1d03f)g_esp=esp;eax=f_a1ca20(ecx,0);esp+=16;edx=RG(edx);
La1d03f:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,8);CP(0xa1d048)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=(eax&0xffffff00u)|(u8)(M8(esp,23));
ecx=esi;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
M8(esi,15)=(u8)eax;
eax=M32(esi,0);
{u32 t=M32(eax,20);CP(0xa1d05a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);CP(0xa1d065)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,12);CP(0xa1d06c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_a1d080(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};
La1d080:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x44u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esp+24);
CP(0xa1d095)g_esp=esp;eax=f_852300(ecx,0);esp+=4;
eax=M32(ebp,8);
ecx=M32(esi,28);
x2=v_d(M32(esi,20));
{u32 t=M32(esi,32);esp-=4;M32(esp,0)=t;}
x0=v_q(M64(eax,0));
x1=x2;
eax=M32(eax,8);
M64(esp,64)=v_lo64(x0);
x0=MV(0x29a4dd4u,0);
M32(esp,72)=eax;
eax=M32(0x29a4df4u,0);
MV(esp,28)=x0;
M32(esp,60)=eax;
x0=MV(0x29a4de4u,0);
esp-=4;M32(esp,0)=0x0u;
MV(esp,48)=x0;
eax=M32(ecx,0);
x0=x2;
M32(esp,28)=0x3f800000u;
edx=M32(eax,104);
eax=M32(ebp,16);
x0=S_mulss(x0,v_d(M32(eax,4)));
x1=S_mulss(x1,v_d(M32(eax,0)));
x2=S_mulss(x2,v_d(M32(eax,8)));
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
M32(esp,24)=x0[0];
eax=(esp+36);
x0=v_d(M32(ebp,12));
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=eax;
M32(esp,28)=x1[0];
M32(esp,36)=x2[0];
{u32 t=edx;CP(0xa1d124)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_a1d130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
La1d130:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x4cu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esp+32);
CP(0xa1d145)g_esp=esp;eax=f_852300(ecx,0);esp+=4;
eax=M32(ebp,8);
ecx=M32(esi,28);
{u32 t=M32(esi,32);esp-=4;M32(esp,0)=t;}
x0=v_q(M64(eax,0));
eax=M32(eax,8);
M32(esp,80)=eax;
eax=M32(ebp,12);
M64(esp,72)=v_lo64(x0);
esp-=4;M32(esp,0)=0x0u;
x7=v_d(M32(eax,0));
x6=v_d(M32(eax,4));
x3=v_d(M32(eax,8));
eax=M32(ebp,16);
M32(esp,40)=x7[0];
M32(esp,52)=x6[0];
M32(esp,64)=x3[0];
x1=v_d(M32(eax,8));
x5=v_d(M32(eax,4));
x2=x1;
x4=v_d(M32(eax,0));
x0=x5;
x0=S_mulss(x0,x3);
x2=S_mulss(x2,x6);
M32(esp,68)=x1[0];
M32(esp,56)=x5[0];
x2=S_subss(x2,x0);
x1=S_mulss(x1,x7);
x0=x4;
M32(esp,44)=x4[0];
x0=S_mulss(x0,x3);
x5=S_mulss(x5,x7);
x0=S_subss(x0,x1);
x4=S_mulss(x4,x6);
M32(esp,48)=x2[0];
x2=v_d(M32(esi,20));
x5=S_subss(x5,x4);
x1=x2;
M32(esp,60)=x0[0];
x0=x2;
M32(esp,72)=x5[0];
eax=M32(ecx,0);
M32(esp,36)=0x3f800000u;
edx=M32(eax,96);
eax=M32(ebp,24);
x0=S_mulss(x0,v_d(M32(eax,4)));
x1=S_mulss(x1,v_d(M32(eax,0)));
x2=S_mulss(x2,v_d(M32(eax,8)));
eax=M32(ebp,20);
M32(esp,28)=x0[0];
M32(esp,24)=x1[0];
x1=v_d(M32(0x398fc00u,0));
x0=v_d(M32(eax,0));
x0=S_mulss(x0,x1);
M32(esp,32)=x2[0];
M32(esp,12)=x0[0];
x0=v_d(M32(eax,4));
x0=S_mulss(x0,x1);
M32(esp,16)=x0[0];
x0=v_d(M32(eax,8));
eax=(esp+24);
esp-=4;M32(esp,0)=eax;
eax=(esp+16);
x0=S_mulss(x0,x1);
esp-=4;M32(esp,0)=eax;
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
M32(esp,32)=x0[0];
{u32 t=edx;CP(0xa1d269)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
u32 f_a1d270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};
La1d270:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x64u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esp+56);
CP(0xa1d285)g_esp=esp;eax=f_852300(ecx,0);esp+=4;
eax=M32(ebp,8);
edx=(esp+4);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(esp+24);
M32(esp,8)=0x3f800000u;
M32(esp,12)=0x0u;
x0=v_q(M64(eax,0));
eax=M32(eax,8);
M64(esp,96)=v_lo64(x0);
M32(esp,104)=eax;
M32(esp,16)=0x0u;
CP(0xa1d2c1)g_esp=esp;eax=f_de4440(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esi,28);
esp=esp+0x4u;
x2=v_d(M32(esi,20));
x1=x2;
x0=MV(eax,0);
{u32 t=M32(esi,32);esp-=4;M32(esp,0)=t;}
MV(esp,60)=x0;
esp-=4;M32(esp,0)=0x0u;
x0=MV(eax,16);
MV(esp,80)=x0;
eax=M32(eax,32);
M32(esp,96)=eax;
x0=x2;
eax=M32(ecx,0);
M32(esp,24)=0x3f800000u;
edx=M32(eax,120);
eax=M32(ebp,24);
x0=S_mulss(x0,v_d(M32(eax,4)));
x1=S_mulss(x1,v_d(M32(eax,0)));
x2=S_mulss(x2,v_d(M32(eax,8)));
eax=(esp+12);
esp-=4;M32(esp,0)=eax;
esp=esp-0x8u;
M32(esp,28)=x0[0];
x0=v_d(M32(ebp,16));
eax=(esp+76);
M32(esp,24)=x1[0];
M32(esp,32)=x2[0];
M32(esp,4)=x0[0];
x0=v_d(M32(ebp,20));
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0xa1d343)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
u32 f_a1d350(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
La1d350:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x70u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=(esp+72);
CP(0xa1d366)g_esp=esp;eax=f_852300(ecx,0);esp+=4;
eax=M32(ebp,8);
esi=M32(ebp,12);
x0=v_q(M64(eax,0));
x1=v_d(M32(esi,4));
eax=M32(eax,8);
M64(esp,108)=v_lo64(x0);
x0=v_d(M32(esi,0));
x1=S_mulss(x1,x1);
M32(esp,116)=eax;
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
x1=v_d(M32(esi,8));
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xa1d3a4)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
eax=(esp+8);
x1=S_divss(x1,x0);
edx=(esp+20);
M32(esp,20)=0x3f800000u;
ecx=(esp+36);
M32(esp,24)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(esp,32)=0x0u;
x0=v_d(M32(esi,0));
x0=S_mulss(x0,x1);
M32(esp,12)=x0[0];
x0=v_d(M32(esi,4));
x0=S_mulss(x0,x1);
M32(esp,16)=x0[0];
x0=v_d(M32(esi,8));
x0=S_mulss(x0,x1);
M32(esp,20)=x0[0];
CP(0xa1d406)g_esp=esp;eax=f_de4440(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(edi,28);
esp=esp+0x4u;
x2=v_d(M32(edi,20));
x1=x2;
x0=MV(eax,0);
{u32 t=M32(edi,32);esp-=4;M32(esp,0)=t;}
MV(esp,76)=x0;
esp-=4;M32(esp,0)=0x0u;
x0=MV(eax,16);
MV(esp,96)=x0;
eax=M32(eax,32);
M32(esp,112)=eax;
x0=x2;
eax=M32(ecx,0);
M32(esp,40)=0x3f800000u;
edx=M32(eax,132);
eax=M32(ebp,24);
x0=S_mulss(x0,v_d(M32(eax,4)));
x1=S_mulss(x1,v_d(M32(eax,0)));
x2=S_mulss(x2,v_d(M32(eax,8)));
eax=(esp+28);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp=esp-0x8u;
M32(esp,48)=x0[0];
x0=v_d(M32(ebp,16));
eax=(esp+96);
M32(esp,44)=x1[0];
M32(esp,52)=x2[0];
M32(esp,4)=x0[0];
x0=v_d(M32(ebp,20));
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0xa1d48d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
u32 f_a1d4a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
La1d4a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x70u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=(esp+72);
CP(0xa1d4b6)g_esp=esp;eax=f_852300(ecx,0);esp+=4;
eax=M32(ebp,8);
esi=M32(ebp,12);
x0=v_q(M64(eax,0));
x1=v_d(M32(esi,4));
eax=M32(eax,8);
M64(esp,108)=v_lo64(x0);
x0=v_d(M32(esi,0));
x1=S_mulss(x1,x1);
M32(esp,116)=eax;
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
x1=v_d(M32(esi,8));
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xa1d4f4)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
eax=(esp+8);
x1=S_divss(x1,x0);
edx=(esp+20);
M32(esp,20)=0x3f800000u;
ecx=(esp+36);
M32(esp,24)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(esp,32)=0x0u;
x0=v_d(M32(esi,0));
x0=S_mulss(x0,x1);
M32(esp,12)=x0[0];
x0=v_d(M32(esi,4));
x0=S_mulss(x0,x1);
M32(esp,16)=x0[0];
x0=v_d(M32(esi,8));
x0=S_mulss(x0,x1);
M32(esp,20)=x0[0];
CP(0xa1d556)g_esp=esp;eax=f_de4440(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(edi,28);
esp=esp+0x4u;
x2=v_d(M32(edi,20));
x1=x2;
x0=MV(eax,0);
{u32 t=M32(edi,32);esp-=4;M32(esp,0)=t;}
MV(esp,76)=x0;
esp-=4;M32(esp,0)=0x0u;
x0=MV(eax,16);
MV(esp,96)=x0;
eax=M32(eax,32);
M32(esp,112)=eax;
x0=x2;
eax=M32(ecx,0);
M32(esp,40)=0x3f800000u;
edx=M32(eax,132);
eax=M32(ebp,24);
x0=S_mulss(x0,v_d(M32(eax,4)));
x1=S_mulss(x1,v_d(M32(eax,0)));
x2=S_mulss(x2,v_d(M32(eax,8)));
eax=(esp+28);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp=esp-0x8u;
M32(esp,48)=x0[0];
x0=v_d(M32(ebp,16));
eax=(esp+96);
M32(esp,44)=x1[0];
M32(esp,52)=x2[0];
M32(esp,4)=x0[0];
x0=v_d(M32(ebp,20));
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0xa1d5dd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
u32 f_a1d5f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
La1d5f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x64u;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=ecx;
x0=v_q(M64(eax,0));
eax=M32(eax,8);
M64(esp,40)=v_lo64(x0);
x0=(V){0,0,0,0};
x2=v_d(M32(esp,44));
x2=S_mulss(x2,x0);
M32(esp,48)=eax;
x1=v_d(M32(esp,48));
x1=S_mulss(x1,x0);
x3=x2;
M32(esp,8)=x2[0];
x2=v_d(M32(esp,40));
x2=S_mulss(x2,x0);
x3=S_subss(x3,x1);
M32(esp,32)=x1[0];
x1=v_d(M32(esp,48));
x1=S_subss(x1,x2);
M32(esp,28)=x2[0];
x2=S_subss(x2,v_d(M32(esp,44)));
M32(esp,16)=x3[0];
x0=x1;
M32(esp,20)=x1[0];
x0=S_mulss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
M32(esp,24)=x2[0];
x0=S_addss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xa1d68e)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(esp,28));
x1=S_subss(x1,v_d(M32(esp,32)));
x2=v_d(M32(esp,8));
x3=v_d(M32(esp,48));
x3=S_subss(x3,x2);
M32(esp,36)=x0[0];
x2=S_subss(x2,v_d(M32(esp,40)));
x0=x1;
M32(esp,28)=x1[0];
x0=S_mulss(x0,x1);
x1=x3;
M32(esp,12)=x3[0];
x1=S_mulss(x1,x3);
M32(esp,8)=x2[0];
x0=S_addss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xa1d6ea)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(esp,36));
x2=x0;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
x0=v_d(M32(0x398fe6cu,0));
if((!(da>db))){goto La1d77b;}
La1d700:;
x0=S_divss(x0,x1);
x1=v_d(M32(esp,24));
x3=v_d(M32(esp,20));
x2=v_d(M32(esp,16));
x1=S_mulss(x1,x0);
x3=S_mulss(x3,x0);
x2=S_mulss(x2,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(esp,44)));
x4=x3;
x4=S_mulss(x4,v_d(M32(esp,48)));
M32(esp,24)=x1[0];
x1=S_mulss(x1,v_d(M32(esp,40)));
x4=S_subss(x4,x0);
M32(esp,16)=x2[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(esp,48)));
x1=S_subss(x1,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(esp,40)));
M32(esp,28)=x1[0];
x1=x2;
x1=S_mulss(x1,v_d(M32(esp,44)));
x1=S_subss(x1,x0);
M32(esp,8)=x1[0];
goto La1d7f4;
La1d77b:;
x0=S_divss(x0,x2);
x2=v_d(M32(esp,8));
x1=v_d(M32(esp,28));
x4=v_d(M32(esp,12));
x1=S_mulss(x1,x0);
x2=S_mulss(x2,x0);
x4=S_mulss(x4,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(esp,48)));
x3=x2;
x3=S_mulss(x3,v_d(M32(esp,44)));
M32(esp,28)=x1[0];
x1=S_mulss(x1,v_d(M32(esp,40)));
x3=S_subss(x3,x0);
M32(esp,8)=x2[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(esp,40)));
M32(esp,16)=x3[0];
x3=x4;
x3=S_mulss(x3,v_d(M32(esp,48)));
x3=S_subss(x3,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(esp,44)));
x1=S_subss(x1,x0);
M32(esp,24)=x1[0];
La1d7f4:;
ecx=(esp+56);
M32(esp,20)=x3[0];
M32(esp,12)=x4[0];
CP(0xa1d809)g_esp=esp;eax=f_852300(ecx,0);esp+=4;
eax=M32(ebp,8);
ecx=M32(esi,28);
x1=v_d(M32(esp,48));
x2=v_d(M32(esi,20));
x0=v_q(M64(eax,0));
eax=M32(eax,8);
M64(esp,92)=v_lo64(x0);
x0=v_d(M32(esp,12));
M32(esp,56)=x0[0];
x0=v_d(M32(esp,28));
M32(esp,68)=x0[0];
x0=v_d(M32(esp,8));
{u32 t=M32(esi,32);esp-=4;M32(esp,0)=t;}
M32(esp,84)=x0[0];
x0=v_d(M32(esp,20));
M32(esp,64)=x0[0];
x0=v_d(M32(esp,24));
M32(esp,76)=x0[0];
x0=v_d(M32(esp,28));
M32(esp,88)=x0[0];
x0=v_d(M32(esp,44));
M32(esp,68)=x0[0];
x0=v_d(M32(esp,48));
M32(esp,104)=eax;
M32(esp,80)=x0[0];
x0=x2;
M32(esp,92)=x1[0];
x1=x2;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x0u;
M32(esp,60)=0x3f800000u;
edx=M32(eax,112);
eax=M32(ebp,20);
x0=S_mulss(x0,v_d(M32(eax,4)));
x1=S_mulss(x1,v_d(M32(eax,0)));
x2=S_mulss(x2,v_d(M32(eax,8)));
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
M32(esp,56)=x0[0];
eax=(esp+68);
x0=v_d(M32(ebp,16));
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=eax;
M32(esp,60)=x1[0];
M32(esp,68)=x2[0];
{u32 t=edx;CP(0xa1d8e3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_a1d8f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};
La1d8f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
eax=M32(ebp,16);
x1=v_d(M32(ecx,20));
edx=M32(ebp,12);
x1=S_shufps(x1,x1,0);
x0=MV(eax,0);
esp-=4;M32(esp,0)=ecx;
eax=(esp+4);
x1=S_mulps(x1,x0);
x0=v_d(M32(ebp,20));
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,28);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
MV(esp,12)=x1;
CP(0xa1d92e)g_esp=esp;eax=f_b328d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_a1d940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

La1d940:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,28);
edx=M32(ebp,8);
M32(ecx,8)=edx;
M32(eax,24)=edx;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_a1d960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
La1d960:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,8));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La1d974;}
La1d96a:;
{u8 a=M8(ecx,13),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La1d974;}
La1d96f:;
M8(ecx,12)=(u8)eax;
goto La1d97c;
La1d974:;
M8(ecx,12)=0x1u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La1d98d;}
La1d97c:;
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La1d98d;}
La1d982:;
M32(ecx,32)=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
La1d98d:;
M32(ecx,32)=0x6u;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_a1d9a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
La1d9a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
edx=M32(ecx,4);
{u32 a=edx,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1d9be;}
La1d9ac:;
eax=M32(ebp,8);
eax=M32(eax,0);
M32(edx,0)=eax;
eax=(edx+4);
M32(ecx,4)=eax;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
La1d9be:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0xa1d9c7)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_a1d9d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
La1d9d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,4);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1d9f0;}
La1d9de:;
edx=M32(ebp,8);
ecx=(eax+4);
M32(esi,4)=ecx;
edx=M32(edx,0);
M32(eax,0)=edx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
La1d9f0:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0xa1d9f9)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_a1da00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
La1da00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
x0=v_q(M64(ebp,20));
eax=M32(ebp,28);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M64(ebp-0xcu,0)=v_lo64(x0);
edx=M32(edi,12);
esi=(edi+12);
M32(esi,4)=edx;
M32(ebp-0x4u,0)=eax;
{u32 a=edx,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1da39;}
La1da28:;
x0=v_d(M32(ebp,20));
eax=(edx+4);
M32(edx,0)=x0[0];
M32(esi,4)=eax;
goto La1da45;
La1da39:;
eax=(ebp-0xcu);
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0xa1da45)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
La1da45:;
eax=M32(esi,4);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1da5e;}
La1da4d:;
x0=v_d(M32(ebp-0x8u,0));
M32(eax,0)=x0[0];
eax=eax+0x4u;
M32(esi,4)=eax;
goto La1da6a;
La1da5e:;
ecx=(ebp-0x8u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xa1da6a)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
La1da6a:;
eax=M32(esi,4);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1da83;}
La1da72:;
x0=v_d(M32(ebp-0x4u,0));
M32(eax,0)=x0[0];
eax=eax+0x4u;
M32(esi,4)=eax;
goto La1da8f;
La1da83:;
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xa1da8f)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
La1da8f:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x32u;
CP(0xa1da9f)g_esp=esp;eax=f_a1e3f0(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(edx);return eax;
}
u32 f_a1dab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;
La1dab0:;
x0=x1;
eax=ecx;
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(edx,0)));
M32(ecx,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(edx,4)));
x1=S_mulss(x1,v_d(M32(edx,8)));
M32(ecx,4)=x0[0];
M32(ecx,8)=x1[0];
esp+=4;return eax;
}
u32 f_a1dae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;
La1dae0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=esi;
M32(esp,20)=0x447a0000u;
esi=ecx;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
M32(esp,20)=0x44fa0000u;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
CP(0xa1db09)g_esp=esp;eax=f_1a05cb0(ecx,0);esp+=12;
x1=v_d(M32(0x3990aa0u,0));
g_x1=x1;CP(0xa1db16)g_esp=esp;eax=f_1a05610(ecx,0);esp+=4;edx=RG(edx);
{u8 a=M8(esi,192),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1db2d;}
La1db1f:;
M8(esi,192)=0x0u;
M8(esi,499)=0x1u;
La1db2d:;
{u8 a=M8(esi,193),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1db44;}
La1db36:;
M8(esi,193)=0x1u;
M8(esi,499)=0x1u;
La1db44:;
x0=v_d(M32(0x3d1dc60u,0));
esp=esp-0x10u;
M32(esp,32)=x0[0];
eax=esp;
x0=v_d(M32(0x3d1dc64u,0));
ecx=esi;
M32(esp,36)=x0[0];
x0=v_d(M32(0x3d1dc68u,0));
M32(esp,40)=x0[0];
M32(esp,44)=0x3f800000u;
x0=MV(esp,32);
MV(eax,0)=x0;
CP(0xa1db8a)g_esp=esp;eax=f_1a05990(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp=esp-0x10u;
x0=(V){0,0,0,0};
eax=esp;
ecx=esi;
MV(eax,0)=x0;
CP(0xa1db9c)g_esp=esp;eax=f_1a05ba0(ecx,0);esp+=20;ecx=RG(ecx);
{u8 a=M8(0x3d1339cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1dbb1;}
La1dba5:;
eax=M32(esi,568);
eax=M8(eax,24);
goto La1dbcc;
La1dbb1:;
{u32 a=M32(esi,108),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1dbd6;}
La1dbb7:;
eax=M8(esi,271);
M32(esi,108)=0x4u;
M8(esi,498)=0x1u;
La1dbcc:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x4u;
ecx=esi;
CP(0xa1dbd6)g_esp=esp;eax=f_1a056f0(ecx,0);esp+=12;edx=RG(edx);
La1dbd6:;
{u32 a=M32(esi,184),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1dbf0;}
La1dbdf:;
M32(esi,184)=0x2u;
M8(esi,499)=0x1u;
La1dbf0:;
{u32 a=M32(esi,188),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1dc0a;}
La1dbf9:;
M32(esi,188)=0x2u;
M8(esi,499)=0x1u;
La1dc0a:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_a1dc10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;
La1dc10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270e436u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x20u,0)=edi;
eax=(edi+24);
M32(edi,8)=0x0u;
M32(edi,12)=0x0u;
ecx=eax;
M32(edi,16)=0x0u;
M32(edi,20)=0x0u;
M32(ebp-0x10u,0)=eax;
CP(0xa1dc5c)g_esp=esp;eax=f_1a04ef0(ecx,edx);esp+=4;edx=RG(edx);
ebx=(edi+616);
M32(ebp-0x4u,0)=0x0u;
ecx=ebx;
CP(0xa1dc70)g_esp=esp;eax=f_1a04ef0(ecx,edx);esp+=4;edx=RG(edx);
eax=(edi+1208);
M8(ebp-0x4u,0)=0x1u;
ecx=eax;
M32(ebp-0x14u,0)=eax;
CP(0xa1dc84)g_esp=esp;eax=f_1a04ef0(ecx,edx);esp+=4;edx=RG(edx);
eax=(edi+1800);
M8(ebp-0x4u,0)=0x2u;
ecx=eax;
M32(ebp-0x18u,0)=eax;
CP(0xa1dc98)g_esp=esp;eax=f_1a04ef0(ecx,edx);esp+=4;edx=RG(edx);
esi=(edi+2392);
M8(ebp-0x4u,0)=0x3u;
ecx=esi;
CP(0xa1dca9)g_esp=esp;eax=f_1a04ef0(ecx,edx);esp+=4;edx=RG(edx);
edi=edi+0xba8u;
M8(ebp-0x4u,0)=0x4u;
ecx=edi;
CP(0xa1dcba)g_esp=esp;eax=f_1a04ef0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x10u,0);
M8(ebp-0x4u,0)=0x5u;
CP(0xa1dcc6)g_esp=esp;eax=f_a1dae0(ecx,0);esp+=4;
eax=M32(ebp-0x10u,0);
{u32 a=M32(eax,184),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1dce3;}
La1dcd2:;
M32(eax,184)=0x2u;
M8(eax,499)=0x1u;
La1dce3:;
ecx=M32(ebp-0x14u,0);
CP(0xa1dceb)g_esp=esp;eax=f_a1dae0(ecx,0);esp+=4;
eax=M32(ebp-0x14u,0);
{u32 a=M32(eax,184),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1dd08;}
La1dcf7:;
M32(eax,184)=0x0u;
M8(eax,499)=0x1u;
La1dd08:;
ecx=M32(ebp-0x18u,0);
CP(0xa1dd10)g_esp=esp;eax=f_a1dae0(ecx,0);esp+=4;
eax=M32(ebp-0x18u,0);
{u32 a=M32(eax,184),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1dd2d;}
La1dd1c:;
M32(eax,184)=0x1u;
M8(eax,499)=0x1u;
La1dd2d:;
ecx=edi;
CP(0xa1dd34)g_esp=esp;eax=f_a1dae0(ecx,0);esp+=4;
{u32 a=M32(edi,184),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1dd4e;}
La1dd3d:;
M32(edi,184)=0x1u;
M8(edi,499)=0x1u;
La1dd4e:;
M32(ebp-0x18u,0)=0x447a0000u;
ecx=edi;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x1cu,0)=0x43fa0000u;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
CP(0xa1dd69)g_esp=esp;eax=f_1a05cb0(ecx,0);esp+=12;
{u8 a=M8(edi,192),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1dd80;}
La1dd72:;
M8(edi,192)=0x1u;
M8(edi,499)=0x1u;
La1dd80:;
{u8 a=M8(edi,193),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1dd97;}
La1dd89:;
M8(edi,193)=0x0u;
M8(edi,499)=0x1u;
La1dd97:;
ecx=esi;
CP(0xa1dd9e)g_esp=esp;eax=f_a1dae0(ecx,0);esp+=4;
{u32 a=M32(esi,184),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1ddb8;}
La1dda7:;
M32(esi,184)=0x1u;
M8(esi,499)=0x1u;
La1ddb8:;
x0=v_d(M32(0x3d1dc9cu,0));
esp=esp-0x10u;
eax=esp;
ecx=esi;
M32(eax,0)=x0[0];
x0=v_d(M32(0x3d1dca0u,0));
M32(eax,4)=x0[0];
x0=v_d(M32(0x3d1dca4u,0));
M32(eax,8)=x0[0];
M32(eax,12)=0x3f800000u;
CP(0xa1ddf1)g_esp=esp;eax=f_1a05990(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x18u,0)=0x447a0000u;
ecx=esi;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x1cu,0)=0x43fa0000u;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
CP(0xa1de0c)g_esp=esp;eax=f_1a05cb0(ecx,0);esp+=12;
{u8 a=M8(esi,192),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1de23;}
La1de15:;
M8(esi,192)=0x1u;
M8(esi,499)=0x1u;
La1de23:;
{u8 a=M8(esi,193),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1de3a;}
La1de2c:;
M8(esi,193)=0x0u;
M8(esi,499)=0x1u;
La1de3a:;
ecx=ebx;
CP(0xa1de41)g_esp=esp;eax=f_a1dae0(ecx,0);esp+=4;
{u32 a=M32(ebx,184),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1de5b;}
La1de4a:;
M32(ebx,184)=0x0u;
M8(ebx,499)=0x1u;
La1de5b:;
x1=v_d(M32(0x3990a60u,0));
ecx=ebx;
g_x1=x1;CP(0xa1de6a)g_esp=esp;eax=f_1a05610(ecx,0);esp+=4;edx=RG(edx);
eax=M32(ebp-0x20u,0);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_a1de90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
La1de90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,24);
esp-=4;M32(esp,0)=esi;
{u32 a=M32(eax,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La1deb2;}
La1de9d:;
eax=M32(ebp,8);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);g_x4=x4;return eax;
La1deb2:;
esi=M32(ebp,16);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0xa1debd)g_esp=esp;eax=f_1a05530(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebp,20);
x0=v_d(M32(esi,132));
x2=v_d(M32(eax,0));
x1=v_d(M32(eax,4));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto La1deeb;}
La1deda:;
x0=v_d(M32(esi,136));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto La1defb;}
La1deeb:;
M32(esi,132)=x2[0];
M32(esi,136)=x1[0];
La1defb:;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,176);CP(0xa1df0c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);g_x4=x4;return eax;
}
u32 f_a1df20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
La1df20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x48u;
eax=M32(ebp,12);
x6=v_d(M32(0x3990a00u,0));
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esp+68);
x0=v_d(M32(eax,0));
x0=S_subss(x0,v_d(M32(0x3934bb8u,0)));
x1=v_d(M32(eax,4));
eax=(esp+60);
x1=S_subss(x1,x6);
esp-=4;M32(esp,0)=edi;
x4=x0;
M32(esp,12)=x0[0];
x4=S_addss(x4,v_d(M32(esi,8)));
x2=x0;
M32(esp,20)=x1[0];
x2=S_addss(x2,v_d(M32(esi,16)));
x0=MV(0x3998a20u,0);
x5=x1;
x5=S_addss(x5,v_d(M32(esi,12)));
x4=S_subss(x4,x6);
x3=x1;
x3=S_addss(x3,v_d(M32(esi,20)));
x2=S_addss(x2,x6);
MV(esp,32)=x0;
x5=S_subss(x5,x6);
M32(esp,64)=x4[0];
x3=S_addss(x3,x6);
{double a=v_f(x2),b=v_f(x4);da=a;db=b;}
M32(esp,68)=x5[0];
M32(esp,72)=x2[0];
if((!(da>db))){eax=ecx;}
M32(esp,76)=x3[0];
{double a=v_f(x3),b=v_f(x5);da=a;db=b;}
ecx=(esp+76);
x1=v_d(M32(eax,0));
eax=(esp+68);
M32(esp,48)=x1[0];
if((!(da>db))){eax=ecx;}
ecx=(esp+72);
{double a=v_f(x4),b=v_f(x2);da=a;db=b;}
x0=v_d(M32(eax,0));
eax=(esp+64);
M32(esp,52)=x0[0];
if((!(da>db))){eax=ecx;}
ecx=(esp+76);
{double a=v_f(x5),b=v_f(x3);da=a;db=b;}
x0=v_d(M32(eax,0));
eax=(esp+68);
M32(esp,56)=x0[0];
if((!(da>db))){eax=ecx;}
ecx=M32(ebp,8);
x0=v_d(M32(eax,0));
eax=(esp+32);
esp-=4;M32(esp,0)=eax;
eax=(esp+52);
M32(esp,64)=x0[0];
esp-=4;M32(esp,0)=eax;
CP(0xa1e01f)g_esp=esp;eax=f_1a225a0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,800);
ecx=(esi+616);
x1=(V){0,0,0,0};
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto La1e03f;}
La1e033:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto La1e04b;}
La1e038:;
x1=v_d(M32(esi,8));
goto La1e04b;
La1e03f:;
x1=v_d(M32(esi,8));
x1=S_xorps(x1,MV(0x399a9d0u,0));
La1e04b:;
x0=v_d(M32(esp,12));
edi=M32(ebp,16);
x0=S_addss(x0,x1);
eax=(edi+120);
esp-=4;M32(esp,0)=eax;
M32(esp,52)=x0[0];
eax=(esp+52);
x0=v_d(M32(esp,24));
x0=S_addss(x0,v_d(M32(0x3990e88u,0)));
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
M32(esp,72)=x0[0];
CP(0xa1e089)g_esp=esp;eax=f_a1de90(0,0);esp+=24;edx=RG(edx);x4=g_x4;
x2=v_d(M32(esp,36));
x1=(V){0,0,0,0};
x0=v_d(M32(esp,32));
x2=S_addss(x2,x1);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(esp,24)=x2[0];
if((da>db)){goto La1e0ad;}
La1e0a7:;
x0=v_ss(x0,x1);
goto La1e0b1;
La1e0ad:;
x0=v_ss(x0,x0);
La1e0b1:;
eax=M32(esi,3168);
ecx=(esi+2984);
M32(esp,28)=x0[0];
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto La1e0d4;}
La1e0c8:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto La1e0e0;}
La1e0cd:;
x1=v_d(M32(esi,8));
goto La1e0e0;
La1e0d4:;
x1=v_d(M32(esi,8));
x1=S_xorps(x1,MV(0x399a9d0u,0));
La1e0e0:;
x0=v_d(M32(esp,12));
eax=(edi+72);
x0=S_addss(x0,x1);
esp-=4;M32(esp,0)=eax;
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(esp,64)=x0[0];
eax=(esp+48);
x0=x2;
x0=S_xorps(x0,MV(0x399a9d0u,0));
x0=S_addss(x0,v_d(M32(esp,36)));
esp-=4;M32(esp,0)=eax;
M32(esp,72)=x0[0];
CP(0xa1e11d)g_esp=esp;eax=f_a1de90(0,0);esp+=24;edx=RG(edx);x4=g_x4;
x1=v_d(M32(esp,24));
x1=S_addss(x1,v_d(M32(esp,36)));
x0=v_d(M32(esp,32));
x2=v_d(M32(esp,28));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
M32(esp,24)=x1[0];
if((da>db)){goto La1e146;}
La1e140:;
x0=v_ss(x0,x2);
goto La1e14a;
La1e146:;
x0=v_ss(x0,x0);
La1e14a:;
eax=M32(esi,2576);
ecx=(esi+2392);
M32(esp,28)=x0[0];
x2=(V){0,0,0,0};
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto La1e170;}
La1e164:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto La1e17c;}
La1e169:;
x2=v_d(M32(esi,8));
goto La1e17c;
La1e170:;
x2=v_d(M32(esi,8));
x2=S_xorps(x2,MV(0x399a9d0u,0));
La1e17c:;
x0=v_d(M32(esp,12));
eax=(edi+96);
x0=S_addss(x0,x2);
esp-=4;M32(esp,0)=eax;
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(esp,64)=x0[0];
eax=(esp+48);
x0=x1;
x0=S_xorps(x0,MV(0x399a9d0u,0));
x0=S_addss(x0,v_d(M32(esp,36)));
esp-=4;M32(esp,0)=eax;
M32(esp,72)=x0[0];
CP(0xa1e1b9)g_esp=esp;eax=f_a1de90(0,0);esp+=24;edx=RG(edx);x4=g_x4;
x1=v_d(M32(esp,24));
x1=S_addss(x1,v_d(M32(esp,36)));
x0=v_d(M32(esp,32));
x2=v_d(M32(esp,28));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
M32(esp,24)=x1[0];
if((da>db)){goto La1e1e2;}
La1e1dc:;
x0=v_ss(x0,x2);
goto La1e1e6;
La1e1e2:;
x0=v_ss(x0,x0);
La1e1e6:;
{u8 a=M8(ebp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,28)=x0[0];
if((fa==fb)){goto La1e327;}
La1e1f6:;
x3=v_d(M32(esp,20));
eax=(edi+24);
x2=v_d(M32(esp,12));
x0=x1;
x3=S_subss(x3,v_d(M32(0x3990a00u,0)));
x2=S_addss(x2,v_d(M32(esi,4)));
x0=S_xorps(x0,MV(0x399a9d0u,0));
esp-=4;M32(esp,0)=eax;
eax=(esp+52);
x3=S_addss(x3,x0);
x0=x2;
M32(esp,16)=x2[0];
x0=S_subss(x0,v_d(M32(0x3990a00u,0)));
esp-=4;M32(esp,0)=eax;
eax=(esi+1208);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(esp,64)=x0[0];
eax=(esp+80);
x0=x3;
M32(esp,36)=x3[0];
x0=S_subss(x0,v_d(M32(0x3934bb8u,0)));
esp-=4;M32(esp,0)=eax;
M32(esp,72)=x0[0];
CP(0xa1e268)g_esp=esp;eax=f_a1de90(0,0);esp+=24;edx=RG(edx);x4=g_x4;
x0=v_d(M32(eax,0));
x0=S_addss(x0,v_d(M32(0x3990a00u,0)));
M32(esp,32)=x0[0];
x0=v_d(M32(eax,4));
eax=(edi+48);
M32(esp,48)=x0[0];
x0=v_d(M32(esp,12));
x0=S_addss(x0,v_d(M32(0x3990a00u,0)));
esp-=4;M32(esp,0)=eax;
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
eax=(esi+1800);
M32(esp,20)=x0[0];
x0=v_d(M32(esp,28));
x0=S_addss(x0,v_d(M32(0x3934bb8u,0)));
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=(esp+80);
esp-=4;M32(esp,0)=eax;
M32(esp,36)=x0[0];
CP(0xa1e2ca)g_esp=esp;eax=f_a1de90(0,0);esp+=24;edx=RG(edx);x4=g_x4;
x1=v_d(M32(esp,32));
x4=v_d(M32(eax,0));
x4=S_addss(x4,v_d(M32(0x3990a00u,0)));
x2=v_d(M32(eax,4));
x4=S_addss(x4,x1);
x0=x4;
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x4=S_maxss(x4,v_d(M32(esp,28)));
x1=S_subss(x1,x0);
x0=v_d(M32(esp,48));
M32(esi,4)=x1[0];
x1=(V){0,0,0,0};
x2=S_addss(x2,x1);
x0=S_addss(x0,x1);
x2=S_maxss(x2,x0);
x2=S_addss(x2,v_d(M32(0x3990a00u,0)));
x2=S_addss(x2,v_d(M32(esp,24)));
goto La1e3b3;
La1e327:;
eax=M32(esi,208);
ecx=(esi+24);
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto La1e341;}
La1e335:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto La1e34f;}
La1e33a:;
x0=v_d(M32(esi,8));
goto La1e352;
La1e341:;
x0=v_d(M32(esi,8));
x0=S_xorps(x0,MV(0x399a9d0u,0));
goto La1e352;
La1e34f:;
x0=(V){0,0,0,0};
La1e352:;
x2=v_d(M32(esp,12));
eax=(esp+48);
x2=S_addss(x2,x0);
x0=x1;
x0=S_xorps(x0,MV(0x399a9d0u,0));
x0=S_addss(x0,v_d(M32(esp,20)));
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=(esp+48);
M32(esp,64)=x2[0];
esp-=4;M32(esp,0)=eax;
M32(esp,72)=x0[0];
CP(0xa1e38c)g_esp=esp;eax=f_a1de90(0,0);esp+=24;edx=RG(edx);x4=g_x4;
x2=v_d(M32(esp,24));
x0=v_d(M32(esp,32));
x1=v_d(M32(esp,28));
x2=S_addss(x2,v_d(M32(esp,36)));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto La1e3af;}
La1e3a9:;
x4=v_ss(x4,x1);
goto La1e3b3;
La1e3af:;
x4=v_ss(x4,x0);
La1e3b3:;
x1=x4;
x0=x2;
x1=S_mulss(x1,v_d(M32(0x3990f10u,0)));
edi=M32(esp,0);esp+=4;
x0=S_xorps(x0,MV(0x399a9d0u,0));
M32(esi,12)=x0[0];
x0=S_addss(x0,x2);
M32(esi,8)=x1[0];
x1=S_addss(x1,x4);
M32(esi,20)=x0[0];
M32(esi,16)=x1[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}
u32 f_a1e3f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
La1e3f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270e45du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x58u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=0x63u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1e41d;}
La1e418:;
{u32 a=ebx,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La1e435;}
La1e41d:;
edx=M32(esi,0);
eax=M32(esi,4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1e435;}
La1e426:;
{u32 a=M32(edx,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1e4b9;}
La1e42e:;
edx=edx+0x54u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La1e426;}
La1e435:;
esp-=4;M32(esp,0)=0x54u;
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0xa1e442)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x3cu,0)=0x0u;
esp=esp+0xcu;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x60u,0)=0xau;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0xfu;
M8(ebp-0x24u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x60u);
ecx=M32(esi,4);
esp-=4;M32(esp,0)=eax;
{u32 a=ecx,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1e4a3;}
La1e498:;
CP(0xa1e49d)g_esp=esp;eax=f_a1ed40(ecx,0);esp+=8;edx=RG(edx);
{u32 t=(esi+4),b=0x54u;M32(t,0)=(u32)(M32(t,0)+b);}
goto La1e4ab;
La1e4a3:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0xa1e4ab)g_esp=esp;eax=f_a1eba0(ecx,0);esp+=12;edx=RG(edx);
La1e4ab:;
ecx=(ebp-0x60u);
SG(ebx);CP(0xa1e4b3)g_esp=esp;eax=f_9d1660(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
edx=M32(esi,4);
edx=edx-0x54u;
La1e4b9:;
esi=M32(ebp,20);
ecx=0x14u;
eax=M32(esi,4);
eax=eax-M32(esi,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
edi=0;
M32(edx,32)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La1e4f0;}
La1e4d7:;
ecx=M32(esi,0);
esi=(edx+12);

La1e4e0:;
eax=M32(ecx,0);
ecx=(ecx+4);
M32(esi,0)=eax;
esi=(esi+4);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(edx,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La1e4e0;}
La1e4f0:;
eax=M32(ebp,12);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(edx,4)=eax;
eax=M32(ebp,16);
M32(edx,0)=ebx;
esi=M32(esp,0);esp+=4;
M32(edx,8)=eax;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);g_x2=x2;g_x4=x4;g_x7=x7;return eax;
}
u32 f_a1e520(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
La1e520:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270e48bu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xfe0u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
eax=0x30c30c31u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=M32(ebx,4);
edx=ecx;
edi=M32(ebx,0);
edx=edx-edi;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebp-0x14u,0)=ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
{u32 a=esi,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto La1e577;}
La1e565:;
M8(ebp-0x1cu,0)=0x0u;
edx=ecx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0xa1e575)g_esp=esp;eax=f_a1ee40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto La1e5d1;
La1e577:;
eax=esi;
ecx=esi;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx-eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xfe8u);
SG(ebx);CP(0xa1e58e)g_esp=esp;eax=f_a1f3a0(ecx,edx);esp+=8;
edx=M32(ebp-0x14u,0);
ecx=edi;
M8(ebp-0x1cu,0)=0x0u;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(ebp-0xfe4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xfe8u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0xa1e5b3)g_esp=esp;eax=f_a1f450(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=M32(ebp-0xfe4u,0),b=0x30u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto La1e5d4;}
La1e5bf:;
M32(ebp-0x4u,0)=0x1u;
{u32 t=M32(ebp-0xfe8u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xa1e5d1)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
La1e5d1:;
esp=esp+0x4u;
La1e5d4:;
edi=M32(ebx,0);
edx=(edx&0xffffff00u)|(u8)(0);
esi=M32(ebx,4);
eax=edi;
M8(ebp-0xdu,0)=(u8)edx;
M32(ebp-0x1cu,0)=esi;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1e601;}
La1e5e7:;
ecx=M32(eax,0);
{u32 a=ecx,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1e5f3;}
La1e5ee:;
{u32 a=ecx,b=0x63u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La1e5fc;}
La1e5f3:;
eax=eax+0x54u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La1e5e7;}
La1e5fa:;
goto La1e601;
La1e5fc:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
M8(ebp-0xdu,0)=(u8)edx;
La1e601:;
M32(ebp-0xb0u,0)=0x0u;
M32(ebp-0x98u,0)=0x0u;
M32(ebp-0x80u,0)=0x0u;
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0xa0u,0)=0x0u;
M32(ebp-0x9cu,0)=0xfu;
M8(ebp-0xb0u,0)=0x0u;
M32(ebp-0x88u,0)=0x0u;
M32(ebp-0x84u,0)=0xfu;
M8(ebp-0x98u,0)=0x0u;
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0x6cu,0)=0xfu;
M8(ebp-0x80u,0)=0x0u;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x54u,0)=0xfu;
M8(ebp-0x68u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0xfu;
M8(ebp-0x50u,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0xfu;
M8(ebp-0x38u,0)=0x0u;
ecx=0;
M32(ebp-0x4u,0)=0x2u;
ebx=0;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x14u,0)=ebx;
{u8 a=M8(ebp,20),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1e812;}
La1e6c9:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La1e812;}
La1e6d1:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1e8ef;}
La1e6d9:;
esi=(edi+76);

La1e6e0:;
eax=M32(edi,0);
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La1e719;}
La1e6e7:;
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto La1e700;}
La1e6ee:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x295e7a8u;
ecx=(ebp-0x68u);
CP(0xa1e6fd)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x14u,0);
La1e700:;
{u32 a=M32(esi,4),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(esi-0x10u);
edx=M32(esi,0);
if((ca<cb)){goto La1e70d;}
La1e70b:;
eax=M32(eax,0);
La1e70d:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x14u,0)=ecx;
ecx=(ebp-0x68u);
goto La1e7f2;
La1e719:;
{u32 a=eax,b=0x14u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La1e790;}
La1e71e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto La1e731;}
La1e722:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x295e7a8u;
ecx=(ebp-0x50u);
CP(0xa1e731)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
La1e731:;
esp-=4;M32(esp,0)=0x9u;
esp-=4;M32(esp,0)=0x3793ba0u;
ecx=(ebp-0x50u);
CP(0xa1e740)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=M32(esi-0x14u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(esi-0x28u);
if((ca<cb)){goto La1e74b;}
La1e749:;
edx=M32(edx,0);
La1e74b:;
ecx=edx;
eax=(ecx+1);
M32(ebp,20)=eax;
La1e753:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La1e753;}
La1e75a:;
ecx=ecx-M32(ebp,20);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x50u);
CP(0xa1e767)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto La1e77b;}
La1e76c:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x376ac94u;
ecx=(ebp-0x50u);
CP(0xa1e77b)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
La1e77b:;
{u32 a=M32(esi,4),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(esi-0x10u);
edx=M32(esi,0);
if((ca<cb)){goto La1e788;}
La1e786:;
eax=M32(eax,0);
La1e788:;
{u32 t=(ebp-0x18u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=(ebp-0x50u);
goto La1e7f2;
La1e790:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto La1e7b5;}
La1e794:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x295e7a8u;
ecx=(ebp-0x98u);
CP(0xa1e7a6)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x295e7a8u;
ecx=(ebp-0x80u);
CP(0xa1e7b5)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
La1e7b5:;
{u32 a=M32(esi-0x14u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(esi-0x28u);
if((ca<cb)){goto La1e7c0;}
La1e7be:;
eax=M32(eax,0);
La1e7c0:;
{u32 t=M32(esi-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x98u);
esp-=4;M32(esp,0)=eax;
CP(0xa1e7cf)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x295ff2cu;
ecx=(ebp-0x98u);
CP(0xa1e7e1)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=M32(esi,4),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(esi-0x10u);
edx=M32(esi,0);
if((ca<cb)){goto La1e7ee;}
La1e7ec:;
eax=M32(eax,0);
La1e7ee:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=(ebp-0x80u);
La1e7f2:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0xa1e7f9)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x18u,0);
edi=edi+0x54u;
esi=esi+0x54u;
{u32 a=edi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La1e6e0;}
La1e80b:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto La1e8f5;
La1e812:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1e8cf;}
La1e81a:;
esi=(edi+76);

La1e820:;
eax=M32(edi,0);
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1e88d;}
La1e827:;
{u32 a=eax,b=0x63u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1e88d;}
La1e82c:;
{u32 a=eax,b=0x14u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La1e8c0;}
La1e835:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto La1e848;}
La1e839:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x295e7a8u;
ecx=(ebp-0x50u);
CP(0xa1e848)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
La1e848:;
esp-=4;M32(esp,0)=0x9u;
esp-=4;M32(esp,0)=0x3793ba0u;
ecx=(ebp-0x50u);
CP(0xa1e857)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=M32(esi-0x14u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(esi-0x28u);
if((ca<cb)){goto La1e862;}
La1e860:;
edx=M32(edx,0);
La1e862:;
ecx=edx;
eax=(ecx+1);
M32(ebp-0x14u,0)=eax;

La1e870:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La1e870;}
La1e877:;
ecx=ecx-M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x50u);
CP(0xa1e884)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x18u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=ecx;
goto La1e8c0;
La1e88d:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto La1e8a3;}
La1e891:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x295e7a8u;
ecx=(ebp-0xb0u);
CP(0xa1e8a3)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
La1e8a3:;
{u32 a=M32(esi,4),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(esi-0x10u);
if((ca<cb)){goto La1e8ae;}
La1e8ac:;
eax=M32(eax,0);
La1e8ae:;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xb0u);
esp-=4;M32(esp,0)=eax;
CP(0xa1e8bc)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x18u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
La1e8c0:;
edi=edi+0x54u;
esi=esi+0x54u;
{u32 a=edi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La1e820;}
La1e8cf:;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp-0xdu,0));
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La1e8e5;}
La1e8d6:;
esp-=4;M32(esp,0)=0xdu;
esp-=4;M32(esp,0)=0x3793b90u;
ecx=(ebp-0x38u);
CP(0xa1e8e5)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
La1e8e5:;
{u8 a=M8(ebp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1e8f3;}
La1e8eb:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La1e8f3;}
La1e8ef:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto La1e8f5;
La1e8f3:;
eax=(eax&0xffffff00u)|(u8)(0);
La1e8f5:;
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xb0u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0xa1e90b)g_esp=esp;eax=f_a1df20(ecx,0);esp+=20;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La1e94f;}
La1e91a:;
ecx=M32(ebp-0x38u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La1e938;}
La1e927:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La1ea90;}
La1e938:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0xa1e945)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
La1e94f:;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La1e98c;}
La1e957:;
ecx=M32(ebp-0x50u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La1e975;}
La1e964:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La1ea90;}
La1e975:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0xa1e982)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
La1e98c:;
eax=M32(ebp-0x54u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La1e9c9;}
La1e994:;
ecx=M32(ebp-0x68u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La1e9b2;}
La1e9a1:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La1ea90;}
La1e9b2:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0xa1e9bf)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
La1e9c9:;
eax=M32(ebp-0x6cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La1ea06;}
La1e9d1:;
ecx=M32(ebp-0x80u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La1e9ef;}
La1e9de:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La1ea90;}
La1e9ef:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0xa1e9fc)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
La1ea06:;
eax=M32(ebp-0x84u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La1ea45;}
La1ea11:;
ecx=M32(ebp-0x98u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La1ea2e;}
La1ea21:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La1ea90;}
La1ea2e:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0xa1ea3b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
La1ea45:;
eax=M32(ebp-0x9cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La1ea7d;}
La1ea50:;
ecx=M32(ebp-0xb0u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La1ea6d;}
La1ea60:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La1ea90;}
La1ea6d:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0xa1ea7a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
La1ea7d:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
La1ea90:;
SG(ebx);SG(edi);CP(0xa1ea95)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xa1ea95);
}
u32 f_a1eba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
La1eba0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270d960u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
eax=0x30c30c31u;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
edx=edi;
M32(ebp-0x18u,0)=ebx;
edx=edx-M32(ebx,0);
ecx=M32(ebx,4);
ecx=ecx-M32(ebx,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x30c30c31u;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x30c30c3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1ed2b;}
La1ebfc:;
ecx=M32(ebx,8);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx-M32(ebx,0);
M32(ebp-0x10u,0)=eax;
eax=0x30c30c31u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x30c30c3u;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto La1ec74;}
La1ec25:;
ecx=0x30c30c3u;
La1ec2a:;
eax=ecx*0x54u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x1cu,0)=eax;
SG(ebx);CP(0xa1ec36)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
eax=esi*0x54u;
M32(ebp,8)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=eax+ecx;
ecx=eax;
M32(ebp-0x14u,0)=eax;
CP(0xa1ec50)g_esp=esp;eax=f_a1ed40(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebx,4);
esi=M32(ebx,0);
ecx=M32(ebp,8);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La1ec8d;}
La1ec5c:;
edi=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1ecc5;}
La1ec62:;
esp-=4;M32(esp,0)=esi;
CP(0xa1ec68)g_esp=esp;eax=f_a1ed40(ecx,0);esp+=8;edx=RG(edx);
esi=esi+0x54u;
ecx=ecx+0x54u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La1ec62;}
La1ec72:;
goto La1ecc5;
La1ec74:;
eax=(edx+ecx);
ecx=M32(ebp-0x10u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
{u32 a=ecx,b=0x30c30c3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La1ed30;}
La1ec8b:;
goto La1ec2a;
La1ec8d:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1eca1;}
La1ec91:;
esp-=4;M32(esp,0)=esi;
CP(0xa1ec97)g_esp=esp;eax=f_a1ed40(ecx,0);esp+=8;edx=RG(edx);
esi=esi+0x54u;
ecx=ecx+0x54u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La1ec91;}
La1eca1:;
esi=M32(ebp-0x14u,0);
eax=M32(ebx,4);
esi=esi+0x54u;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1ecc5;}
La1ecae:;
esi=esi-edi;
ebx=eax;
La1ecb2:;
esp-=4;M32(esp,0)=edi;
ecx=(esi+edi);
CP(0xa1ecbb)g_esp=esp;eax=f_a1ed40(ecx,0);esp+=8;edx=RG(edx);
edi=edi+0x54u;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La1ecb2;}
La1ecc2:;
ebx=M32(ebp-0x18u,0);
La1ecc5:;
esi=M32(ebx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La1ecff;}
La1eccb:;
edi=M32(ebx,4);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1ece0;}
La1ecd2:;
ecx=esi;
SG(ebx);CP(0xa1ecd9)g_esp=esp;eax=f_9d1660(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esi=esi+0x54u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La1ecd2;}
La1ece0:;
esi=M32(ebx,0);
eax=0x30c30c31u;
ecx=M32(ebx,8);
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xa1ecff)g_esp=esp;eax=f_7f0460(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
La1ecff:;
ecx=M32(ebp-0x10u,0)*0x54u;
eax=M32(ebp,8);
M32(ebx,0)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=ecx+eax;
M32(ebx,4)=ecx;
ecx=M32(ebp-0x1cu,0);
ecx=ecx+eax;
eax=M32(ebp-0x14u,0);
M32(ebx,8)=ecx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
La1ed2b:;
CP(0xa1ed30)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xa1ed30);
La1ed30:;
CP(0xa1ed35)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xa1ed35);
}
u32 f_a1ed40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
La1ed40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
eax=M32(edx,0);
M32(ecx,0)=eax;
eax=M32(edx,4);
M32(ecx,4)=eax;
eax=M32(edx,8);
M32(ecx,8)=eax;
x0=MV(edx,12);
MV(ecx,12)=x0;
eax=M32(edx,28);
M32(ecx,28)=eax;
eax=M32(edx,32);
M32(ecx,32)=eax;
eax=ecx;
M32(ecx,36)=0x0u;
M32(ecx,52)=0x0u;
M32(ecx,56)=0x0u;
x0=MV(edx,36);
MV(ecx,36)=x0;
x0=v_q(M64(edx,52));
M64(ecx,52)=v_lo64(x0);
M32(edx,52)=0x0u;
M32(edx,56)=0xfu;
M8(edx,36)=0x0u;
M32(ecx,60)=0x0u;
M32(ecx,76)=0x0u;
M32(ecx,80)=0x0u;
x0=MV(edx,60);
MV(ecx,60)=x0;
x0=v_q(M64(edx,76));
M64(ecx,76)=v_lo64(x0);
M32(edx,76)=0x0u;
M32(edx,80)=0xfu;
M8(edx,60)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_a1ee40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
La1ee40:;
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
esp-=4;M32(esp,0)=0x270e4a0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xb0u;
esp-=4;M32(esp,0)=esi;
esi=edx;
edx=ecx;
M32(ebp-0x34u,0)=esi;
M32(ebp-0x30u,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1f373;}
La1ee86:;
eax=(edx+84);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1f373;}
La1ee94:;
ecx=(edx+140);
M32(ebp-0x2cu,0)=ecx;

La1eea0:;
esi=M32(eax,0);
edi=eax;
x0=MV(ecx-0x2cu,0);
eax=M32(ecx-0x34u,0);
M32(ebp-0x20u,0)=eax;
eax=M32(ecx-0x30u,0);
MV(ebp-0x94u,0)=x0;
M32(ebp-0x24u,0)=eax;
x0=MV(ecx-0x14u,0);
eax=M32(ecx-0x1cu,0);
M32(ebp-0x84u,0)=eax;
eax=M32(ecx-0x18u,0);
MV(ebp-0xb0u,0)=x0;
M32(ebp-0x1cu,0)=esi;
MV(ebp-0x7cu,0)=x0;
M32(ebp-0x28u,0)=eax;
x0=v_q(M64(ecx-0x4u,0));
M32(ecx-0x4u,0)=0x0u;
M32(ecx,0)=0xfu;
M8(ecx-0x14u,0)=0x0u;
M64(ebp-0x40u,0)=v_lo64(x0);
M64(ebp-0x6cu,0)=v_lo64(x0);
x0=MV(ecx,4);
MV(ebp-0xc0u,0)=x0;
MV(ebp-0x64u,0)=x0;
x0=v_q(M64(ecx,20));
M32(ecx,20)=0x0u;
M32(ecx,24)=0xfu;
M8(ecx,4)=0x0u;
M64(ebp-0x48u,0)=v_lo64(x0);
M64(ebp-0x54u,0)=v_lo64(x0);
{u32 a=esi,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto La1f060;}
La1ef34:;
edi=M32(ebp-0x30u,0);
eax=(ecx+28);
edx=M32(ebp-0x18u,0);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0xa1ef45)g_esp=esp;eax=f_a1f690(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x20u,0);
esp=esp+0x4u;
x0=MV(ebp-0x94u,0);
M32(edi,4)=eax;
eax=M32(ebp-0x24u,0);
M32(edi,8)=eax;
eax=M32(ebp-0x28u,0);
M32(edi,0)=esi;
esi=(edi+36);
MV(edi,12)=x0;
x0=v_d(M32(ebp-0x84u,0));
M32(edi,28)=x0[0];
M32(edi,32)=eax;
eax=(ebp-0x7cu);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1efe9;}
La1ef7e:;
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La1efba;}
La1ef86:;
ecx=M32(esi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La1efa3;}
La1ef90:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La1f388;}
La1efa1:;
ecx=edx;
La1efa3:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xa1efb0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
La1efba:;
x0=MV(ebp-0xb0u,0);
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
MV(esi,0)=x0;
M32(ebp-0x14u,0)=0xfu;
x0=v_q(M64(ebp-0x40u,0));
M64(esi,16)=v_lo64(x0);
M8(ebp-0x7cu,0)=0x0u;
goto La1efef;
La1efe9:;
eax=M32(ebp-0x68u,0);
M32(ebp-0x14u,0)=eax;
La1efef:;
esi=(edi+60);
eax=(ebp-0x64u);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1f2dc;}
La1effd:;
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La1f039;}
La1f005:;
ecx=M32(esi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La1f022;}
La1f00f:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La1f388;}
La1f020:;
ecx=edx;
La1f022:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xa1f02f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
La1f039:;
x0=MV(ebp-0xc0u,0);
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
MV(esi,0)=x0;
x0=v_q(M64(ebp-0x48u,0));
M64(esi,16)=v_lo64(x0);
goto La1f319;
La1f060:;
eax=M32(ecx-0x8cu,0);
edx=(ecx-0x8cu);
M32(ebp-0x14u,0)=edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto La1f1cb;}
La1f077:;
esi=(ecx-0x54u);

La1f080:;
M32(edi,0)=eax;
ecx=(edi+36);
eax=M32(esi-0x34u,0);
M32(edi,4)=eax;
eax=M32(esi-0x30u,0);
M32(edi,8)=eax;
eax=M32(esi-0x2cu,0);
M32(edi,12)=eax;
eax=M32(esi-0x28u,0);
M32(edi,16)=eax;
eax=M32(esi-0x24u,0);
M32(edi,20)=eax;
eax=M32(esi-0x20u,0);
M32(edi,24)=eax;
eax=M32(esi-0x1cu,0);
M32(edi,28)=eax;
eax=M32(esi-0x18u,0);
M32(edi,32)=eax;
eax=(esi-0x14u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1f131;}
La1f0bc:;
eax=M32(ecx,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La1f0fe;}
La1f0c4:;
ecx=M32(ecx,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La1f0e1;}
La1f0ce:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La1f388;}
La1f0df:;
ecx=edx;
La1f0e1:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xa1f0ee)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
ecx=(edi+36);
edx=M32(ebp-0x14u,0);
esp=esp+0x4u;
La1f0fe:;
M32(ecx,16)=0x0u;
M32(ecx,20)=0xfu;
M8(ecx,0)=0x0u;
x0=MV(esi-0x14u,0);
MV(ecx,0)=x0;
x0=v_q(M64(esi-0x4u,0));
M64(ecx,16)=v_lo64(x0);
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
La1f131:;
edi=edi+0x3cu;
eax=(esi+4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1f1b1;}
La1f13b:;
edx=M32(edi,20);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La1f17c;}
La1f143:;
ecx=M32(edi,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La1f162;}
La1f14f:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La1f388;}
La1f160:;
ecx=edx;
La1f162:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0xa1f16f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
eax=(esi+4);
La1f17c:;
edx=M32(ebp-0x14u,0);
M32(edi,16)=0x0u;
M32(edi,20)=0xfu;
M8(edi,0)=0x0u;
x0=MV(eax,0);
MV(edi,0)=x0;
x0=v_q(M64(eax,16));
M64(edi,16)=v_lo64(x0);
M32(esi,20)=0x0u;
M32(esi,24)=0xfu;
M8(eax,0)=0x0u;
La1f1b1:;
eax=M32(edx-0x54u,0);
edi=edx;
edx=edx-0x54u;
esi=esi-0x54u;
M32(ebp-0x14u,0)=edx;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto La1f080;}
La1f1c8:;
esi=M32(ebp-0x1cu,0);
La1f1cb:;
eax=M32(ebp-0x20u,0);
x0=MV(ebp-0x94u,0);
M32(edi,4)=eax;
eax=M32(ebp-0x24u,0);
M32(edi,8)=eax;
eax=M32(ebp-0x28u,0);
M32(edi,0)=esi;
esi=(edi+36);
MV(edi,12)=x0;
x0=v_d(M32(ebp-0x84u,0));
M32(edi,28)=x0[0];
M32(edi,32)=eax;
eax=(ebp-0x7cu);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1f26c;}
La1f201:;
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La1f23d;}
La1f209:;
ecx=M32(esi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La1f226;}
La1f213:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La1f388;}
La1f224:;
ecx=edx;
La1f226:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0xa1f233)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
La1f23d:;
x0=MV(ebp-0xb0u,0);
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
MV(esi,0)=x0;
M32(ebp-0x14u,0)=0xfu;
x0=v_q(M64(ebp-0x40u,0));
M64(esi,16)=v_lo64(x0);
M8(ebp-0x7cu,0)=0x0u;
goto La1f272;
La1f26c:;
eax=M32(ebp-0x68u,0);
M32(ebp-0x14u,0)=eax;
La1f272:;
edi=edi+0x3cu;
eax=(ebp-0x64u);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1f2dc;}
La1f27c:;
eax=M32(edi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La1f2b8;}
La1f284:;
ecx=M32(edi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La1f2a1;}
La1f28e:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La1f388;}
La1f29f:;
ecx=edx;
La1f2a1:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0xa1f2ae)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
La1f2b8:;
x0=MV(ebp-0xc0u,0);
M32(edi,16)=0x0u;
M32(edi,20)=0xfu;
MV(edi,0)=x0;
x0=v_q(M64(ebp-0x48u,0));
M64(edi,16)=v_lo64(x0);
goto La1f319;
La1f2dc:;
eax=M32(ebp-0x50u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La1f319;}
La1f2e4:;
ecx=M32(ebp-0x64u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La1f302;}
La1f2f1:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La1f388;}
La1f302:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0xa1f30f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
La1f319:;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La1f352;}
La1f321:;
ecx=M32(ebp-0x7cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La1f33b;}
La1f32e:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La1f388;}
La1f33b:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0xa1f348)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
La1f352:;
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x2cu,0);
eax=eax+0x54u;
esi=M32(ebp-0x34u,0);
ecx=ecx+0x54u;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x2cu,0)=ecx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1f373;}
La1f36b:;
edx=M32(ebp-0x30u,0);
goto La1eea0;
La1f373:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
La1f388:;
SG(ebx);SG(edi);CP(0xa1f38d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xa1f38d);
}
u32 f_a1f3a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
La1f3a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=0x7fffffffu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=edi;
if(((i32)fa<(i32)fb)){eax=esi;}
edi=ecx;
{u32 a=esi,b=0x30u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La1f3d4;}
La1f3cf:;
ebx=(edi+4);
goto La1f41d;
La1f3d4:;
esi=eax;
{u32 a=eax,b=0x30c30c3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La1f403;}
La1f3dd:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto La1f403;}
La1f3e1:;
eax=esi*0x54u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xa1f3f1)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La1f439;}
La1f3ff:;
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;zf=((i32)r==0);}
if(!zf){goto La1f3e1;}
La1f403:;
eax=0;
ebx=(edi+4);
La1f408:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xa1f415)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
esi=0x30u;
La1f41d:;
eax=(edi+8);
La1f420:;
M32(edi,0)=eax;
eax=edi;
M32(ebx,0)=esi;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
La1f439:;
ebx=(edi+4);
{u32 a=esi,b=0x30u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto La1f408;}
La1f441:;
goto La1f420;
}
u32 f_a1f450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
La1f450:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=edx;
M32(esp,16)=eax;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 a=esi,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto La1f47e;}
La1f46f:;
CP(0xa1f474)g_esp=esp;eax=f_a1ee40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
La1f47e:;
eax=esi;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi-eax;
M32(esp,20)=eax;
eax=M32(ebp,16);
ebx=esi*0x54u;
ebx=ebx+edi;
edx=ebx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto La1f4bc;}
La1f496:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0xa1f49f)g_esp=esp;eax=f_a1f870(ecx,edx);esp+=4;
edx=M32(esp,32);
esp=esp+0xcu;
ecx=ebx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
CP(0xa1f4b7)g_esp=esp;eax=f_a1f870(ecx,edx);esp+=4;
esp=esp+0xcu;
goto La1f4e1;
La1f4bc:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0xa1f4c6)g_esp=esp;eax=f_a1f450(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edx=M32(esp,40);
ecx=ebx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
CP(0xa1f4de)g_esp=esp;eax=f_a1f450(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x20u;
La1f4e1:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edx=ebx;
ecx=edi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
CP(0xa1f4fc)g_esp=esp;eax=f_a1fa30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_a1f510(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
La1f510:;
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
esp-=4;M32(esp,0)=0x26e4e10u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x8u;
edx=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=(ecx+36);
M32(ebp-0x14u,0)=ecx;
eax=M32(edx,0);
edi=(edx+36);
M32(ecx,0)=eax;
eax=M32(edx,4);
M32(ecx,4)=eax;
eax=M32(edx,8);
M32(ecx,8)=eax;
eax=M32(edx,12);
M32(ecx,12)=eax;
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(edx,20);
M32(ecx,20)=eax;
eax=M32(edx,24);
M32(ecx,24)=eax;
eax=M32(edx,28);
M32(ecx,28)=eax;
eax=M32(edx,32);
M32(ecx,32)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1f5f9;}
La1f585:;
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La1f5c7;}
La1f58d:;
ecx=M32(esi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La1f5aa;}
La1f597:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La1f680;}
La1f5a8:;
ecx=edx;
La1f5aa:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xa1f5b7)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x14u,0);
esp=esp+0x4u;
edx=M32(ebx,8);
M32(ebp-0x4u,0)=0xffffffffu;
La1f5c7:;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
x0=MV(edi,0);
MV(esi,0)=x0;
x0=v_q(M64(edi,16));
M64(esi,16)=v_lo64(x0);
M32(edi,16)=0x0u;
M32(edi,20)=0xfu;
M8(edi,0)=0x0u;
La1f5f9:;
edi=(edx+60);
esi=(ecx+60);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1f669;}
La1f603:;
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La1f637;}
La1f60b:;
ecx=M32(esi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La1f624;}
La1f615:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La1f680;}
La1f622:;
ecx=edx;
La1f624:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xa1f631)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x14u,0);
esp=esp+0x4u;
La1f637:;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
x0=MV(edi,0);
MV(esi,0)=x0;
x0=v_q(M64(edi,16));
M64(esi,16)=v_lo64(x0);
M32(edi,16)=0x0u;
M32(edi,20)=0xfu;
M8(edi,0)=0x0u;
La1f669:;
eax=ecx;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
La1f680:;
SG(ebx);SG(edi);CP(0xa1f685)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xa1f685);
}
u32 f_a1f690(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
La1f690:;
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
esp-=4;M32(esp,0)=0x26e86e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
eax=edx;
M32(ebp-0x18u,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1f82c;}
La1f6ce:;
ecx=M32(ebx,8);
edi=(eax+56);
eax=eax-ecx;
eax=eax-0x38u;
M32(ebp-0x20u,0)=eax;
esi=(ecx+56);

La1f6e0:;
esi=esi-0x54u;
edi=edi-0x54u;
eax=eax+esi;
ecx=ecx-0x54u;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x14u,0)=ecx;
eax=M32(eax,0);
M32(ecx,0)=eax;
eax=M32(edi-0x34u,0);
M32(esi-0x34u,0)=eax;
eax=M32(edi-0x30u,0);
M32(esi-0x30u,0)=eax;
eax=M32(edi-0x2cu,0);
M32(esi-0x2cu,0)=eax;
eax=M32(edi-0x28u,0);
M32(esi-0x28u,0)=eax;
eax=M32(edi-0x24u,0);
M32(esi-0x24u,0)=eax;
eax=M32(edi-0x20u,0);
M32(esi-0x20u,0)=eax;
eax=M32(edi-0x1cu,0);
M32(esi-0x1cu,0)=eax;
eax=M32(edi-0x18u,0);
M32(esi-0x18u,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1f799;}
La1f729:;
eax=M32(esi,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La1f765;}
La1f730:;
ecx=M32(esi-0x14u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La1f74e;}
La1f73b:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La1f858;}
La1f74c:;
ecx=edx;
La1f74e:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xa1f75b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
La1f765:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
x0=MV(edi-0x14u,0);
MV(esi-0x14u,0)=x0;
x0=v_q(M64(edi-0x4u,0));
M64(esi-0x4u,0)=v_lo64(x0);
M32(edi-0x4u,0)=0x0u;
M32(edi,0)=0xfu;
M8(edi-0x14u,0)=0x0u;
La1f799:;
eax=(esi+4);
ecx=(edi+4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1f819;}
La1f7a3:;
edx=M32(esi,24);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La1f7e7;}
La1f7ab:;
ecx=M32(eax,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La1f7ca;}
La1f7b7:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La1f858;}
La1f7c8:;
ecx=edx;
La1f7ca:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xa1f7d7)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
eax=(esi+4);
ecx=(edi+4);
La1f7e7:;
M32(esi,20)=0x0u;
M32(esi,24)=0xfu;
M8(eax,0)=0x0u;
x0=MV(ecx,0);
MV(eax,0)=x0;
x0=v_q(M64(ecx,16));
M64(eax,16)=v_lo64(x0);
M32(edi,20)=0x0u;
M32(edi,24)=0xfu;
M8(ecx,0)=0x0u;
La1f819:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1f842;}
La1f821:;
ecx=M32(ebp-0x14u,0);
eax=M32(ebp-0x20u,0);
goto La1f6e0;
La1f82c:;
eax=M32(ebx,8);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
La1f842:;
ecx=M32(ebp-0xcu,0);
eax=M32(ebp-0x14u,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
La1f858:;
SG(ebx);SG(edi);CP(0xa1f85d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xa1f85d);
}
u32 f_a1f870(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
La1f870:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270e4b0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
M32(ebp-0x18u,0)=edx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x10u,0)=esi;
eax=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
{u32 a=ebx,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto La1f8c9;}
La1f8a3:;
esi=(ebx-0x21u);
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}

La1f8b0:;
edx=(eax+2688);
ecx=eax;
esp-=4;M32(esp,0)=edi;
CP(0xa1f8be)g_esp=esp;eax=f_a1ee40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto La1f8b0;}
La1f8c6:;
esi=M32(ebp-0x10u,0);
La1f8c9:;
edx=M32(ebp-0x18u,0);
ecx=eax;
esp-=4;M32(esp,0)=edi;
CP(0xa1f8d4)g_esp=esp;eax=f_a1ee40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=ebx,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto La1fa15;}
La1f8e0:;
edi=esi;
ecx=ebx;
esi=M32(ebp,12);

La1f8f0:;
ecx=ecx+0xffffffe0u;
edx=(edi+2688);
eax=0x20u;
M32(ebp-0x1cu,0)=edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=edx;
if(((i32)fa<(i32)fb)){eax=ecx;}
ecx=ecx-eax;
eax=eax+0x20u;
eax=eax*0x54u;
M32(ebp-0x20u,0)=ecx;
eax=eax+edi;
M32(ebp-0x14u,0)=eax;
La1f918:;
eax=M32(ebx,0);
ecx=esi;
esi=(ecx+84);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto La1f94c;}
La1f923:;
esp-=4;M32(esp,0)=ebx;
CP(0xa1f929)g_esp=esp;eax=f_a1ed40(ecx,0);esp+=8;edx=RG(edx);
ebx=ebx+0x54u;
{u32 a=ebx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La1f918;}
La1f931:;
ebx=M32(ebp-0x1cu,0);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1f975;}
La1f938:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0xa1f940)g_esp=esp;eax=f_a1ed40(ecx,0);esp+=8;edx=RG(edx);
edi=edi+0x54u;
esi=esi+0x54u;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La1f938;}
La1f94a:;
goto La1f975;
La1f94c:;
esp-=4;M32(esp,0)=edi;
CP(0xa1f952)g_esp=esp;eax=f_a1ed40(ecx,0);esp+=8;edx=RG(edx);
edi=edi+0x54u;
eax=esi;
{u32 a=edi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La1f918;}
La1f95c:;
edi=M32(ebp-0x14u,0);
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1f975;}
La1f963:;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0xa1f96b)g_esp=esp;eax=f_a1ed40(ecx,0);esp+=8;edx=RG(edx);
ebx=ebx+0x54u;
esi=esi+0x54u;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La1f963;}
La1f975:;
ecx=M32(ebp-0x20u,0);
ebx=M32(ebp-0x14u,0);
edi=ebx;
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto La1f8f0;}
La1f986:;
edi=M32(ebp-0x18u,0);
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1f9a0;}
La1f98d:;
esi=esi-ebx;

La1f990:;
esp-=4;M32(esp,0)=ebx;
ecx=(esi+ebx);
CP(0xa1f999)g_esp=esp;eax=f_a1ed40(ecx,0);esp+=8;edx=RG(edx);
ebx=ebx+0x54u;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La1f990;}
La1f9a0:;
ecx=M32(ebp,8);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ebx=M32(ebp,12);
edi=ecx*0x54u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x40u;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
edi=edi+ebx;
edx=edi;
CP(0xa1f9bd)g_esp=esp;eax=f_a1fbc0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp,8);
esi=0x80u;
esp=esp+0x10u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto La1fa03;}
La1f9cc:;

La1f9d0:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x18u,0);
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0xa1f9e1)g_esp=esp;eax=f_a1fbc0(ecx,edx);esp+=4;edx=RG(edx);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
esi=esi+esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
edx=edi;
ecx=ebx;
CP(0xa1f9f7)g_esp=esp;eax=f_a1fbc0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp,8);
esi=esi+esi;
esp=esp+0x20u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto La1f9d0;}
La1fa03:;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1fa15;}
La1fa07:;
ecx=ebx;
SG(ebx);CP(0xa1fa0e)g_esp=esp;eax=f_9d1660(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
ebx=ebx+0x54u;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La1fa07;}
La1fa15:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_a1fa30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
La1fa30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x64u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
esi=ecx;
ecx=M32(ebp,8);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1fb5d;}
La1fa4b:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1fb5d;}
La1fa53:;
eax=M32(edi,0);
edx=M32(ebp,12);
La1fa58:;
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto La1fa6b;}
La1fa5c:;
esi=esi+0x54u;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La1fa58;}
La1fa64:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
La1fa6b:;
ebx=M32(ebp,16);

La1fa70:;
M32(esp,16)=ecx;
ecx=ecx-0x54u;
M32(esp,20)=ebx;
{u32 a=ebx;u32 r=a-1;ebx=r;}
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1fb2e;}
La1fa84:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edi-0x54u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto La1fa70;}
La1fa8b:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La1fac4;}
La1fa90:;
esp-=4;M32(esp,0)=esi;
ecx=(esp+28);
CP(0xa1fa9a)g_esp=esp;eax=f_a1ed40(ecx,0);esp+=8;edx=RG(edx);
edx=M32(esp,16);
eax=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0xa1faaa)g_esp=esp;eax=f_a1ffe0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
ecx=eax;
CP(0xa1fab4)g_esp=esp;eax=f_a1f510(ecx,0);esp+=8;edx=RG(edx);
ecx=(esp+24);
SG(ebx);CP(0xa1fabd)g_esp=esp;eax=f_9d1660(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
La1fac4:;
eax=M32(esp,20);
ecx=M32(ebp,24);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto La1faf0;}
La1facf:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto La1faf0;}
La1fad3:;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
edx=edi;
ecx=esi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
CP(0xa1fae6)g_esp=esp;eax=f_a201b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
La1faf0:;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto La1fb11;}
La1faf7:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edx=edi;
ecx=esi;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
CP(0xa1fb07)g_esp=esp;eax=f_a20590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
La1fb11:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
edx=edi;
CP(0xa1fb24)g_esp=esp;eax=f_a20a90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
La1fb2e:;
esp-=4;M32(esp,0)=edi;
ecx=(esp+28);
CP(0xa1fb38)g_esp=esp;eax=f_a1ed40(ecx,0);esp+=8;edx=RG(edx);
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
edx=edi;
ecx=esi;
CP(0xa1fb45)g_esp=esp;eax=f_a1f690(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
eax=(esp+24);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0xa1fb54)g_esp=esp;eax=f_a1f510(ecx,0);esp+=8;edx=RG(edx);
ecx=(esp+24);
SG(ebx);CP(0xa1fb5d)g_esp=esp;eax=f_9d1660(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
La1fb5d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_a1fb70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
La1fb70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d90u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,4);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1fba2;}
La1fb94:;
ecx=esi;
SG(ebx);CP(0xa1fb9b)g_esp=esp;eax=f_9d1660(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esi=esi+0x54u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La1fb94;}
La1fba2:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_a1fbc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
La1fbc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
eax=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
M32(ebp-0x8u,0)=edx;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La1fc14;}
La1fbde:;
edx=ebx*0x54u;
M32(ebp,12)=edx;
La1fbe4:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edx=edx+eax;
esi=esi-ebx;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=ebx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x4u,0);
if(((i32)fa<(i32)fb)){eax=esi;}
edi=eax*0x54u;
esi=esi-eax;
edi=edi+edx;
esp-=4;M32(esp,0)=edi;
CP(0xa1fc03)g_esp=esp;eax=f_a1fc80(ecx,edx);esp+=4;
edx=M32(ebp,12);
esp=esp+0xcu;
M32(ebp-0x4u,0)=edi;
ecx=eax;
eax=edi;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La1fbe4;}
La1fc14:;
edx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0xa1fc1f)g_esp=esp;eax=f_a1ffe0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_a1fc30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
La1fc30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
edi=edx;
ecx=M32(ebp,8);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1fc65;}
La1fc55:;
esp-=4;M32(esp,0)=esi;
CP(0xa1fc5b)g_esp=esp;eax=f_a1ed40(ecx,0);esp+=8;edx=RG(edx);
esi=esi+0x54u;
ecx=ecx+0x54u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La1fc55;}
La1fc65:;
eax=ecx;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_a1fc80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
La1fc80:;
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
esp-=4;M32(esp,0)=0x26e89a0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x18u;
eax=M32(ebx,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x24u,0)=edx;
esi=(eax+60);
M32(ebp-0x14u,0)=ecx;
edi=(eax+36);
M32(ebp-0x20u,0)=edx;
eax=ecx;
edx=edx+0x38u;
M32(ebp-0x1cu,0)=edx;
ecx=(eax+56);
M32(ebp-0x18u,0)=ecx;
La1fcd1:;
ecx=M32(ebp-0x20u,0);
eax=M32(eax,0);
ecx=M32(ecx,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x28u,0)=ecx;
ecx=M32(ebp-0x18u,0);
if(((i32)fa<=(i32)fb)){goto La1fe45;}
La1fce6:;
ecx=M32(ebx,12);
eax=M32(ebp-0x28u,0);
M32(ecx,0)=eax;
eax=M32(edx-0x34u,0);
M32(ecx,4)=eax;
eax=M32(edx-0x30u,0);
M32(ecx,8)=eax;
eax=M32(edx-0x2cu,0);
M32(ecx,12)=eax;
eax=M32(edx-0x28u,0);
M32(ecx,16)=eax;
eax=M32(edx-0x24u,0);
M32(ecx,20)=eax;
eax=M32(edx-0x20u,0);
M32(ecx,24)=eax;
eax=M32(edx-0x1cu,0);
M32(ecx,28)=eax;
eax=M32(edx-0x18u,0);
M32(ecx,32)=eax;
eax=(edx-0x14u);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1fd97;}
La1fd25:;
eax=M32(edi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La1fd64;}
La1fd2d:;
ecx=M32(edi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La1fd4a;}
La1fd37:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La1ffcb;}
La1fd48:;
ecx=edx;
La1fd4a:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xa1fd57)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x1cu,0);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
La1fd64:;
M32(edi,16)=0x0u;
M32(edi,20)=0xfu;
M8(edi,0)=0x0u;
x0=MV(edx-0x14u,0);
MV(edi,0)=x0;
x0=v_q(M64(edx-0x4u,0));
M64(edi,16)=v_lo64(x0);
M32(edx-0x4u,0)=0x0u;
M32(edx,0)=0xfu;
M8(edx-0x14u,0)=0x0u;
La1fd97:;
eax=(edx+4);
M32(ebp-0x28u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1fe16;}
La1fda1:;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La1fde4;}
La1fda7:;
eax=M32(esi,20);
ecx=M32(esi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La1fdc7;}
La1fdb4:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La1ffcb;}
La1fdc5:;
ecx=edx;
La1fdc7:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xa1fdd4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x1cu,0);
esp=esp+0x4u;
eax=M32(ebp-0x28u,0);
M32(ebp-0x4u,0)=0xffffffffu;
La1fde4:;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
x0=MV(eax,0);
MV(esi,0)=x0;
x0=v_q(M64(eax,16));
M64(esi,16)=v_lo64(x0);
M32(edx,20)=0x0u;
M32(edx,24)=0xfu;
M8(eax,0)=0x0u;
La1fe16:;
ecx=M32(ebp-0x20u,0);
edx=edx+0x54u;
eax=M32(ebx,12);
ecx=ecx+0x54u;
eax=eax+0x54u;
M32(ebp-0x20u,0)=ecx;
edi=edi+0x54u;
M32(ebx,12)=eax;
esi=esi+0x54u;
M32(ebp-0x1cu,0)=edx;
{u32 a=ecx,b=M32(ebx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1ffa1;}
La1fe3d:;
eax=M32(ebp-0x14u,0);
goto La1fcd1;
La1fe45:;
edx=M32(ebx,12);
M32(edx,0)=eax;
eax=M32(ecx-0x34u,0);
M32(edx,4)=eax;
eax=M32(ecx-0x30u,0);
M32(edx,8)=eax;
eax=M32(ecx-0x2cu,0);
M32(edx,12)=eax;
eax=M32(ecx-0x28u,0);
M32(edx,16)=eax;
eax=M32(ecx-0x24u,0);
M32(edx,20)=eax;
eax=M32(ecx-0x20u,0);
M32(edx,24)=eax;
eax=M32(ecx-0x1cu,0);
M32(edx,28)=eax;
eax=M32(ecx-0x18u,0);
M32(edx,32)=eax;
eax=(ecx-0x14u);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1fef3;}
La1fe81:;
eax=M32(edi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La1fec0;}
La1fe89:;
ecx=M32(edi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La1fea6;}
La1fe93:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La1ffcb;}
La1fea4:;
ecx=edx;
La1fea6:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xa1feb3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x18u,0);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
La1fec0:;
M32(edi,16)=0x0u;
M32(edi,20)=0xfu;
M8(edi,0)=0x0u;
x0=MV(ecx-0x14u,0);
MV(edi,0)=x0;
x0=v_q(M64(ecx-0x4u,0));
M64(edi,16)=v_lo64(x0);
M32(ecx-0x4u,0)=0x0u;
M32(ecx,0)=0xfu;
M8(ecx-0x14u,0)=0x0u;
La1fef3:;
eax=(ecx+4);
M32(ebp-0x28u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1ff73;}
La1fefd:;
edx=M32(esi,20);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La1ff41;}
La1ff05:;
ecx=M32(esi,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La1ff24;}
La1ff11:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La1ffcb;}
La1ff22:;
ecx=edx;
La1ff24:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0xa1ff31)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x18u,0);
esp=esp+0x4u;
eax=M32(ebp-0x28u,0);
M32(ebp-0x4u,0)=0xffffffffu;
La1ff41:;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
x0=MV(eax,0);
MV(esi,0)=x0;
x0=v_q(M64(eax,16));
M64(esi,16)=v_lo64(x0);
M32(ecx,20)=0x0u;
M32(ecx,24)=0xfu;
M8(eax,0)=0x0u;
La1ff73:;
edx=M32(ebp-0x14u,0);
ecx=ecx+0x54u;
eax=M32(ebx,12);
edx=edx+0x54u;
eax=eax+0x54u;
M32(ebp-0x14u,0)=edx;
edi=edi+0x54u;
M32(ebx,12)=eax;
esi=esi+0x54u;
M32(ebp-0x18u,0)=ecx;
{u32 a=edx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La1ffa9;}
La1ff96:;
edx=M32(ebp-0x1cu,0);
eax=M32(ebp-0x14u,0);
goto La1fcd1;
La1ffa1:;
edx=M32(ebp-0x24u,0);
ecx=M32(ebp-0x14u,0);
goto La1ffaf;
La1ffa9:;
edx=M32(ebx,8);
ecx=M32(ebp-0x20u,0);
La1ffaf:;
esp-=4;M32(esp,0)=eax;
CP(0xa1ffb5)g_esp=esp;eax=f_a1ffe0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
La1ffcb:;
SG(ebx);SG(edi);CP(0xa1ffd0)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xa1ffd0);
}
u32 f_a1ffe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
La1ffe0:;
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
esp-=4;M32(esp,0)=0x26e86e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
eax=ecx;
M32(ebp-0x14u,0)=edx;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La20181;}
La20021:;
edi=(eax+56);
M32(ebp-0x18u,0)=ecx;
eax=eax-ecx;
esi=(ecx+56);
eax=eax-0x38u;
M32(ebp-0x1cu,0)=eax;
La20032:;
eax=M32(esi+eax,0);
M32(ecx,0)=eax;
eax=M32(edi-0x34u,0);
M32(esi-0x34u,0)=eax;
eax=M32(edi-0x30u,0);
M32(esi-0x30u,0)=eax;
eax=M32(edi-0x2cu,0);
M32(esi-0x2cu,0)=eax;
eax=M32(edi-0x28u,0);
M32(esi-0x28u,0)=eax;
eax=M32(edi-0x24u,0);
M32(esi-0x24u,0)=eax;
eax=M32(edi-0x20u,0);
M32(esi-0x20u,0)=eax;
eax=M32(edi-0x1cu,0);
M32(esi-0x1cu,0)=eax;
eax=M32(edi-0x18u,0);
M32(esi-0x18u,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La200de;}
La2006b:;
eax=M32(esi,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La200aa;}
La20072:;
ecx=M32(esi-0x14u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La20090;}
La2007d:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La20196;}
La2008e:;
ecx=edx;
La20090:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xa2009d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x14u,0);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
La200aa:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
x0=MV(edi-0x14u,0);
MV(esi-0x14u,0)=x0;
x0=v_q(M64(edi-0x4u,0));
M64(esi-0x4u,0)=v_lo64(x0);
M32(edi-0x4u,0)=0x0u;
M32(edi,0)=0xfu;
M8(edi-0x14u,0)=0x0u;
La200de:;
eax=(esi+4);
ecx=(edi+4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La20161;}
La200e8:;
edx=M32(esi,24);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La2012c;}
La200f0:;
ecx=M32(eax,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La2010f;}
La200fc:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La20196;}
La2010d:;
ecx=edx;
La2010f:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xa2011c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
eax=(esi+4);
ecx=(edi+4);
La2012c:;
edx=M32(ebp-0x14u,0);
M32(esi,20)=0x0u;
M32(esi,24)=0xfu;
M8(eax,0)=0x0u;
x0=MV(ecx,0);
MV(eax,0)=x0;
x0=v_q(M64(ecx,16));
M64(eax,16)=v_lo64(x0);
M32(edi,20)=0x0u;
M32(edi,24)=0xfu;
M8(ecx,0)=0x0u;
La20161:;
ecx=M32(ebp-0x18u,0);
esi=esi+0x54u;
eax=M32(ebp-0x1cu,0);
ecx=ecx+0x54u;
eax=eax+esi;
M32(ebp-0x18u,0)=ecx;
edi=edi+0x54u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La20181;}
La20179:;
eax=M32(ebp-0x1cu,0);
goto La20032;
La20181:;
eax=ecx;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
La20196:;
SG(ebx);SG(edi);CP(0xa2019b)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xa2019b);
}

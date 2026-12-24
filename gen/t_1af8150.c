#include "web.h"
u32 f_1af3070(u32,u32);
u32 f_1af4c40(u32,u32);
u32 f_1af4e90(u32,u32);
u32 f_1af5ef0(u32,u32);
u32 f_1af62e0(u32,u32);
u32 f_1af6780(u32,u32);
u32 f_1af6cb0(u32,u32);
u32 f_1af7c40(u32,u32);
u32 f_1af8150(u32,u32);
u32 f_1af8300(u32,u32);
u32 f_1af8660(u32,u32);
u32 f_1af8890(u32,u32);
u32 f_1af8ab0(u32,u32);
u32 f_1af8f00(u32,u32);
u32 f_1af9e10(u32,u32);
u32 f_1afa030(u32,u32);
u32 f_1afa610(u32,u32);
u32 f_1afac90(u32,u32);
u32 f_1afaf00(u32,u32);
u32 f_1afcfc0(u32,u32);
u32 f_1afd3c0(u32,u32);
u32 f_1afd450(u32,u32);
u32 f_1afd650(u32,u32);
u32 f_1aff240(u32,u32);
u32 f_1aff830(u32,u32);
u32 f_1affa50(u32,u32);
u32 f_1b00640(u32,u32);
u32 f_1b00830(u32,u32);
u32 f_1b00950(u32,u32);
u32 f_1b00a10(u32,u32);
u32 f_1b00a60(u32,u32);
u32 f_269e2e0(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a9157(u32,u32);
u32 f_26af6c9(u32,u32);
u32 f_26b1701(u32,u32);
u32 f_26bdc30(u32,u32);
u32 f_26e26c0(u32,u32);
u32 f_26e29b0(u32,u32);
u32 f_26e2b70(u32,u32);
u32 f_26e2fb0(u32,u32);
u32 f_1af8150(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1af8150:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,0);
eax=esi;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,12);
ebx=(edx+eax*4);
eax=M32(ecx,8);
eax=(eax+esi*4);
M32(ebp-0x4u,0)=eax;
esi=(ebx+12);
eax=(edx+8);
edx=edx-edi;
M32(ebp-0x8u,0)=eax;

L1af8180:;
ecx=M32(edi,0);
esi=esi-0x10u;
eax=M32(edi,4);
x2=v_d(M32(ebx+ecx*4,0));
x0=v_d(M32(ebx+eax*4,4));
x5=v_d(M32(ebx+eax*4,0));
x3=v_d(M32(ebx+ecx*4,4));
eax=M32(ebp-0x4u,0);
x3=S_subss(x3,x0);
M32(ebp-0x10u,0)=x2[0];
x2=S_addss(x2,x5);
M32(ebp-0xcu,0)=x0[0];
x7=v_d(M32(eax,4));
x1=v_d(M32(eax,0));
x0=x7;
x7=S_mulss(x7,x2);
x4=x1;
eax=M32(ebp-0x8u,0);
x4=S_mulss(x4,x2);
x2=v_d(M32(ebp-0xcu,0));
x2=S_addss(x2,v_d(M32(ebx+ecx*4,4)));
x0=S_mulss(x0,x3);
x1=S_mulss(x1,x3);
x2=S_mulss(x2,v_d(M32(0x398fc00u,0)));
x4=S_addss(x4,x0);
x7=S_subss(x7,x1);
x1=v_d(M32(ebp-0x10u,0));
x1=S_subss(x1,x5);
x0=x4;
x0=S_addss(x0,x2);
x2=S_subss(x2,x4);
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
M32(edx+edi,0)=x0[0];
x0=x7;
x0=S_addss(x0,x1);
M32(esi-0x4u,0)=x2[0];
x7=S_subss(x7,x1);
M32(eax-0x4u,0)=x0[0];
M32(esi,0)=x7[0];
ecx=M32(edi,8);
eax=M32(edi,12);
edi=edi+0x10u;
x1=v_d(M32(ebx+ecx*4,0));
x0=v_d(M32(ebx+eax*4,4));
x5=v_d(M32(ebx+eax*4,0));
x3=v_d(M32(ebx+ecx*4,4));
eax=M32(ebp-0x4u,0);
x3=S_subss(x3,x0);
M32(ebp-0xcu,0)=x1[0];
x1=S_addss(x1,x5);
M32(ebp-0x10u,0)=x0[0];
x2=v_d(M32(eax,8));
x7=v_d(M32(eax,12));
x0=x2;
x4=x7;
x2=S_mulss(x2,x3);
eax=eax+0x10u;
x7=S_mulss(x7,x1);
M32(ebp-0x4u,0)=eax;
x0=S_mulss(x0,x1);
x1=v_d(M32(ebp-0xcu,0));
x7=S_subss(x7,x2);
x2=v_d(M32(ebp-0x10u,0));
x1=S_subss(x1,x5);
x2=S_addss(x2,v_d(M32(ebx+ecx*4,4)));
ecx=M32(ebp-0x8u,0);
x4=S_mulss(x4,x3);
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
x2=S_mulss(x2,v_d(M32(0x398fc00u,0)));
x4=S_addss(x4,x0);
x0=x4;
x0=S_addss(x0,x2);
x2=S_subss(x2,x4);
M32(ecx,0)=x0[0];
x0=x7;
x0=S_addss(x0,x1);
M32(esi-0xcu,0)=x2[0];
x7=S_subss(x7,x1);
M32(ecx,4)=x0[0];
ecx=ecx+0x10u;
M32(esi-0x8u,0)=x7[0];
M32(ebp-0x8u,0)=ecx;
eax=(esi-0xcu);
ecx=(edx+edi);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1af8180;}
L1af82f0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1af8300(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1af8300:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
eax=ecx;
x2=v_d(M32(0x399a9d0u,0));
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=esi;
esi=edx;
edx=M32(eax,0);
eax=edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0xcu,0)=eax;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=(esi-0x1cu);
M32(ebp-0x10u,0)=edx;
ecx=(ecx+eax*4);
eax=eax+edx;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=(edx+eax*4);
eax=M32(ebp-0x10u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edi;
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0x4u,0);
eax=M32(eax,8);
eax=eax+M32(ebp-0x8u,0);

L1af8350:;
x1=v_d(M32(ecx,8));
edx=edx-0x10u;
x0=v_d(M32(ecx,0));
x1=S_xorps(x1,x2);
x1=S_mulss(x1,v_d(M32(eax,12)));
x0=S_mulss(x0,v_d(M32(eax,8)));
x1=S_subss(x1,x0);
M32(edx,0)=x1[0];
x1=v_d(M32(ecx,0));
x1=S_mulss(x1,v_d(M32(eax,12)));
x0=v_d(M32(eax,8));
x0=S_mulss(x0,v_d(M32(ecx,8)));
x1=S_subss(x1,x0);
M32(edx,4)=x1[0];
x1=v_d(M32(ecx,24));
x0=v_d(M32(ecx,16));
x1=S_xorps(x1,x2);
x1=S_mulss(x1,v_d(M32(eax,4)));
x0=S_mulss(x0,v_d(M32(eax,0)));
x1=S_subss(x1,x0);
M32(edx,8)=x1[0];
x1=v_d(M32(eax,4));
x0=v_d(M32(ecx,24));
x1=S_mulss(x1,v_d(M32(ecx,16)));
ecx=ecx-0x20u;
x0=S_mulss(x0,v_d(M32(eax,0)));
eax=eax+0x10u;
x1=S_subss(x1,x0);
M32(edx,12)=x1[0];
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1af8350;}
L1af83d6:;
eax=M32(ebp-0xcu,0);
edx=edi;
ecx=M32(ebp-0x4u,0);
eax=eax+0xfffffff8u;
ecx=M32(ecx,8);
eax=(esi+eax*4);
ecx=ecx+M32(ebp-0x8u,0);

L1af83f0:;
x1=v_d(M32(eax,24));
ecx=ecx-0x10u;
x0=v_d(M32(eax,16));
x1=S_mulss(x1,v_d(M32(ecx,8)));
x0=S_mulss(x0,v_d(M32(ecx,12)));
x1=S_addss(x1,x0);
M32(edx,0)=x1[0];
x1=v_d(M32(eax,16));
x1=S_mulss(x1,v_d(M32(ecx,8)));
x0=v_d(M32(eax,24));
x0=S_mulss(x0,v_d(M32(ecx,12)));
x1=S_subss(x1,x0);
M32(edx,4)=x1[0];
x1=v_d(M32(eax,0));
x1=S_mulss(x1,v_d(M32(ecx,4)));
x0=v_d(M32(ecx,0));
x0=S_mulss(x0,v_d(M32(eax,8)));
x1=S_addss(x1,x0);
M32(edx,8)=x1[0];
x1=v_d(M32(eax,0));
x0=v_d(M32(ecx,4));
x0=S_mulss(x0,v_d(M32(eax,8)));
eax=eax-0x20u;
x1=S_mulss(x1,v_d(M32(ecx,0)));
x1=S_subss(x1,x0);
M32(edx,12)=x1[0];
edx=edx+0x10u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1af83f0;}
L1af846c:;
ecx=M32(ebp-0xcu,0);
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ecx;
esi=(ecx*4);
ecx=M32(ebp-0x4u,0);
eax=eax+esi;
edx=eax;
M32(ebp-0x14u,0)=eax;
CP(0x1af8489)g_esp=esp;eax=f_1af7c40(ecx,edx);esp+=4;
edx=M32(ebp,8);
esp=esp+0x4u;
ecx=M32(ebp-0x4u,0);
CP(0x1af8497)g_esp=esp;eax=f_1af8150(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
eax=M32(ebp-0x4u,0);
edx=M32(ebp,8);
x2=v_d(M32(0x399a9d0u,0));
M32(ebp-0xcu,0)=edi;
ecx=M32(eax,8);
ecx=ecx+esi;
edx=edx+0xcu;
esi=edi;
L1af84b2:;
x1=v_d(M32(ecx,4));
esi=esi-0x10u;
x1=S_mulss(x1,v_d(M32(edx-0xcu,0)));
eax=M32(ebp-0xcu,0);
x0=v_d(M32(edx-0x8u,0));
x0=S_mulss(x0,v_d(M32(ecx,0)));
x1=S_subss(x1,x0);
M32(esi,12)=x1[0];
x1=v_d(M32(edx-0x8u,0));
x1=S_mulss(x1,v_d(M32(ecx,4)));
x0=v_d(M32(ecx,0));
x0=S_mulss(x0,v_d(M32(edx-0xcu,0)));
x1=S_addss(x1,x0);
x1=S_xorps(x1,x2);
M32(eax,0)=x1[0];
x1=v_d(M32(edx-0x4u,0));
x1=S_mulss(x1,v_d(M32(ecx,12)));
x0=v_d(M32(edx,0));
x0=S_mulss(x0,v_d(M32(ecx,8)));
x1=S_subss(x1,x0);
M32(esi,8)=x1[0];
x1=v_d(M32(edx-0x4u,0));
x1=S_mulss(x1,v_d(M32(ecx,8)));
x0=v_d(M32(edx,0));
x0=S_mulss(x0,v_d(M32(ecx,12)));
x1=S_addss(x1,x0);
x1=S_xorps(x1,x2);
M32(eax,4)=x1[0];
x1=v_d(M32(edx,4));
x1=S_mulss(x1,v_d(M32(ecx,20)));
x0=v_d(M32(edx,8));
x0=S_mulss(x0,v_d(M32(ecx,16)));
x1=S_subss(x1,x0);
M32(esi,4)=x1[0];
x1=v_d(M32(edx,8));
x1=S_mulss(x1,v_d(M32(ecx,20)));
x0=v_d(M32(edx,4));
x0=S_mulss(x0,v_d(M32(ecx,16)));
x1=S_addss(x1,x0);
x1=S_xorps(x1,x2);
M32(eax,8)=x1[0];
x1=v_d(M32(edx,12));
x1=S_mulss(x1,v_d(M32(ecx,28)));
x0=v_d(M32(ecx,24));
x0=S_mulss(x0,v_d(M32(edx,16)));
x1=S_subss(x1,x0);
M32(esi,0)=x1[0];
x1=v_d(M32(ecx,24));
x0=v_d(M32(edx,16));
x1=S_mulss(x1,v_d(M32(edx,12)));
edx=edx+0x20u;
x0=S_mulss(x0,v_d(M32(ecx,28)));
ecx=ecx+0x20u;
x1=S_addss(x1,x0);
x1=S_xorps(x1,x2);
M32(eax,12)=x1[0];
eax=eax+0x10u;
M32(ebp-0xcu,0)=eax;
eax=(edx-0xcu);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1af84b2;}
L1af85bd:;
edx=M32(ebp-0x8u,0);
ecx=edi;
eax=M32(ebp,8);
edx=edx+0x8u;
esi=M32(ebp-0x10u,0);
edx=edx+eax;
esi=esi+0x2u;
esi=(eax+esi*4);
L1af85d3:;
x0=v_d(M32(ecx-0x4u,0));
esi=(esi-0x10u);
ecx=ecx-0x10u;
M32(esi,4)=x0[0];
x0=S_xorps(x0,x2);
edx=(edx+16);
M32(edx-0x18u,0)=x0[0];
eax=(edx-0x8u);
x0=v_d(M32(ecx,8));
M32(esi,0)=x0[0];
x0=S_xorps(x0,x2);
M32(edx-0x14u,0)=x0[0];
x0=v_d(M32(ecx,4));
M32(esi-0x4u,0)=x0[0];
x0=S_xorps(x0,x2);
M32(edx-0x10u,0)=x0[0];
x0=v_d(M32(ecx,0));
M32(esi-0x8u,0)=x0[0];
x0=S_xorps(x0,x2);
M32(edx-0xcu,0)=x0[0];
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1af85d3;}
L1af8629:;
edx=M32(ebp-0x14u,0);
ecx=edi;

L1af8630:;
eax=M32(edi,12);
edi=(edi+16);
ecx=ecx-0x10u;
M32(ecx,0)=eax;
eax=M32(edi-0x8u,0);
M32(ecx,4)=eax;
eax=M32(edi-0xcu,0);
M32(ecx,8)=eax;
eax=M32(edi-0x10u,0);
M32(ecx,12)=eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1af8630;}
L1af8651:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1af8660(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1af8660:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
eax=ecx;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x1cu,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(eax,0);
ecx=eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edi=eax;
M32(ebp-0x20u,0)=ecx;
ecx=eax;
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
M32(ebp-0x4u,0)=edi;
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x28u,0)=eax;
esp=(esp-eax)&0xfffffff0u;
ecx=M32(ebp-0x10u,0);
eax=(edi*4);
esi=esp;
M32(ebp-0x24u,0)=eax;
edi=(eax+esi);
eax=M32(ebp-0x4u,0);
eax=eax+M32(ebp-0x20u,0);
M32(ebp-0x18u,0)=edi;
edx=(ecx+eax*4);
ecx=0;
eax=(edx+4);
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0x1cu,0);
eax=M32(eax,8);
eax=eax+M32(ebp-0x24u,0);
{u32 a=M32(ebp-0xcu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af871e;}
L1af86c8:;
esi=M32(ebp-0x8u,0);

L1af86d0:;
x2=v_d(M32(esi,8));
edx=edx-0x10u;
eax=eax-0x8u;
x3=v_d(M32(edx,8));
x3=S_addss(x3,v_d(M32(esi,0)));
x2=S_addss(x2,v_d(M32(edx,0)));
esi=esi+0x10u;
x0=x3;
x0=S_mulss(x0,v_d(M32(eax,0)));
x1=x2;
x1=S_mulss(x1,v_d(M32(eax,4)));
x1=S_addss(x1,x0);
M32(edi+ecx*4,0)=x1[0];
x2=S_mulss(x2,v_d(M32(eax,0)));
x3=S_mulss(x3,v_d(M32(eax,4)));
x2=S_subss(x2,x3);
M32(edi+ecx*4,4)=x2[0];
ecx=ecx+0x2u;
{u32 a=ecx,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af86d0;}
L1af871e:;
esi=M32(ebp-0x4u,0);
edi=M32(ebp-0x10u,0);
M32(ebp-0x8u,0)=esi;
edi=edi+0x4u;
esi=M32(ebp-0xcu,0);
{u32 t=(ebp-0x8u),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 a=ecx,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af878e;}
L1af8735:;
esi=M32(ebp-0x18u,0);

L1af8740:;
x3=v_d(M32(edx-0x8u,0));
edx=edx-0x10u;
x3=S_subss(x3,v_d(M32(edi,0)));
eax=eax-0x8u;
x2=v_d(M32(edx,0));
x2=S_subss(x2,v_d(M32(edi,8)));
x0=x3;
edi=edi+0x10u;
x0=S_mulss(x0,v_d(M32(eax,0)));
x1=x2;
x1=S_mulss(x1,v_d(M32(eax,4)));
x1=S_addss(x1,x0);
M32(esi+ecx*4,0)=x1[0];
x2=S_mulss(x2,v_d(M32(eax,0)));
x3=S_mulss(x3,v_d(M32(eax,4)));
x2=S_subss(x2,x3);
M32(esi+ecx*4,4)=x2[0];
ecx=ecx+0x2u;
{u32 a=ecx,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af8740;}
L1af878e:;
edx=M32(ebp-0x10u,0);
esi=esp;
edx=edx+M32(ebp-0x28u,0);
M32(ebp-0x28u,0)=edx;
edx=M32(ebp-0x18u,0);
{u32 a=ecx,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af8806;}
L1af87a1:;
x4=v_d(M32(0x399a9d0u,0));
esi=M32(ebp-0x28u,0);

L1af87b0:;
x3=v_d(M32(esi-0x8u,0));
esi=esi-0x10u;
x3=S_xorps(x3,x4);
eax=eax-0x8u;
x3=S_subss(x3,v_d(M32(edi,0)));
x2=v_d(M32(esi,0));
x2=S_xorps(x2,x4);
x2=S_subss(x2,v_d(M32(edi,8)));
x0=x3;
edi=edi+0x10u;
x0=S_mulss(x0,v_d(M32(eax,0)));
x1=x2;
x1=S_mulss(x1,v_d(M32(eax,4)));
x1=S_addss(x1,x0);
M32(edx+ecx*4,0)=x1[0];
x2=S_mulss(x2,v_d(M32(eax,0)));
x3=S_mulss(x3,v_d(M32(eax,4)));
x2=S_subss(x2,x3);
M32(edx+ecx*4,4)=x2[0];
ecx=ecx+0x2u;
{u32 a=ecx,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af87b0;}
L1af8804:;
esi=esp;
L1af8806:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebp-0x1cu,0);
ecx=edi;
CP(0x1af8813)g_esp=esp;eax=f_1af7c40(ecx,edx);esp+=4;
esp=esp+0x4u;
edx=esi;
ecx=edi;
CP(0x1af881f)g_esp=esp;eax=f_1af8150(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
eax=M32(edi,8);
ecx=0;
edx=M32(ebp-0x24u,0);
eax=eax+edx;
edx=edx+M32(ebp,8);
{u32 a=M32(ebp-0x20u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af8885;}
L1af8831:;
x1=v_d(M32(eax,0));
edx=edx-0x4u;
x1=S_mulss(x1,v_d(M32(esi,0)));
x0=v_d(M32(eax,4));
x0=S_mulss(x0,v_d(M32(esi,4)));
x1=S_addss(x1,x0);
x1=S_mulss(x1,v_d(M32(edi,16)));
edi=M32(ebp,8);
M32(edi+ecx*4,0)=x1[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
x1=v_d(M32(eax,4));
x0=v_d(M32(eax,0));
eax=eax+0x8u;
x1=S_mulss(x1,v_d(M32(esi,0)));
edi=M32(ebp-0x1cu,0);
x0=S_mulss(x0,v_d(M32(esi,4)));
esi=esi+0x8u;
x1=S_subss(x1,x0);
x1=S_mulss(x1,v_d(M32(edi,16)));
M32(edx,0)=x1[0];
{u32 a=ecx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af8831;}
L1af8885:;
esp=(ebp-0x30u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1af8890(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1af8890:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x38u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
edx=ecx;
ecx=ecx*edi;
M32(ebp-0x4u,0)=edi;
M32(ebp-0x20u,0)=edx;
M32(ebp-0x30u,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af8910;}
L1af88ac:;
esi=M32(ebp,12);
edi=(edx*8);
eax=(edx*4);
M32(ebp-0x14u,0)=edi;
edx=M32(ebp,8);
M32(ebp-0x10u,0)=eax;
eax=edx;
ecx=(edx+ecx*4);
edx=esi;
edx=edx+0xfffffffcu;
edi=edi+edx;
edx=M32(ebp-0x4u,0);
M32(ebp-0xcu,0)=edx;
edx=M32(ebp-0x20u,0);

L1af88e0:;
x0=v_d(M32(ecx,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(esi,0)=x0[0];
x0=v_d(M32(eax,0));
x0=S_subss(x0,v_d(M32(ecx,0)));
esi=esi+M32(ebp-0x14u,0);
eax=eax+M32(ebp-0x10u,0);
ecx=ecx+M32(ebp-0x10u,0);
M32(edi,0)=x0[0];
edi=edi+M32(ebp-0x14u,0);
{u32 t=(ebp-0xcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af88e0;}
L1af890a:;
edi=M32(ebp-0x4u,0);
ecx=M32(ebp-0x30u,0);
L1af8910:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af8a9e;}
L1af8919:;
if((fa==fb)){goto L1af8a3d;}
L1af891f:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af8a38;}
L1af8927:;
esi=M32(ebp,8);
eax=(edx*4);
edi=M32(ebp-0x4u,0);
M32(ebp-0x28u,0)=eax;
eax=(edx*8);
M32(ebp-0x24u,0)=eax;
eax=(esi+ecx*4);
M32(ebp-0x2cu,0)=edi;
ecx=M32(ebp,12);
M32(ebp-0x14u,0)=eax;
eax=(edx*8);
eax=eax+ecx;
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0x14u,0);
edi=M32(ebp-0x8u,0);
M32(ebp-0xcu,0)=esi;
L1af8965:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af8a13;}
L1af896e:;
ecx=M32(ebp-0xcu,0);
esi=edi;
edi=M32(ebp-0x10u,0);
M32(ebp-0x38u,0)=eax;
eax=M32(ebp,16);
eax=eax+0x4u;
M32(ebp-0x18u,0)=eax;
eax=(edx-0x3u);
edx=M32(ebp-0x38u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x1cu,0)=eax;

L1af8990:;
eax=M32(ebp-0x18u,0);
edx=edx+0x8u;
ecx=ecx+0x8u;
edi=edi+0x8u;
esi=esi-0x8u;
x4=v_d(M32(edx,0));
x1=v_d(M32(eax,0));
x0=x4;
x4=S_mulss(x4,v_d(M32(eax-0x4u,0)));
x5=v_d(M32(edx-0x4u,0));
x5=S_mulss(x5,v_d(M32(eax-0x4u,0)));
eax=eax+0x8u;
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x0=S_mulss(x0,x1);
M32(ebp-0x18u,0)=eax;
x1=S_mulss(x1,v_d(M32(edx-0x4u,0)));
x5=S_addss(x5,x0);
x4=S_subss(x4,x1);
x0=x4;
x0=S_addss(x0,v_d(M32(ecx,0)));
M32(edi,0)=x0[0];
x0=x5;
x4=S_subss(x4,v_d(M32(ecx,0)));
M32(esi,0)=x4[0];
x0=S_addss(x0,v_d(M32(ecx-0x4u,0)));
M32(edi-0x4u,0)=x0[0];
x0=v_d(M32(ecx-0x4u,0));
x0=S_subss(x0,x5);
M32(esi-0x4u,0)=x0[0];
if((fa!=fb)){goto L1af8990;}
L1af8a04:;
edx=M32(ebp-0x20u,0);
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x10u,0);
esi=M32(ebp-0xcu,0);
edi=M32(ebp-0x8u,0);
L1af8a13:;
edi=edi+M32(ebp-0x24u,0);
esi=esi+M32(ebp-0x28u,0);
ecx=ecx+M32(ebp-0x24u,0);
eax=eax+M32(ebp-0x28u,0);
{u32 t=(ebp-0x2cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x8u,0)=edi;
M32(ebp-0xcu,0)=esi;
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x14u,0)=eax;
if((fa!=fb)){goto L1af8965;}
L1af8a35:;
edi=M32(ebp-0x4u,0);
L1af8a38:;
{u8 a=(u8)edx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1af8a9e;}
L1af8a3d:;
esi=(edx-0x1u);
M32(ebp-0x38u,0)=esi;
esi=esi+M32(ebp-0x30u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af8a9e;}
L1af8a4a:;
x1=v_d(M32(0x399a9d0u,0));
eax=(edx*8);
M32(ebp-0x34u,0)=eax;
eax=(edx*4);
M32(ebp-0x30u,0)=eax;
eax=M32(ebp,12);
ecx=(eax+edx*4);
eax=M32(ebp-0x38u,0);
edx=M32(ebp,8);
edx=(edx+eax*4);
eax=M32(ebp,8);
esi=(eax+esi*4);

L1af8a80:;
x0=v_d(M32(esi,0));
esi=esi+M32(ebp-0x30u,0);
x0=S_xorps(x0,x1);
M32(ecx,0)=x0[0];
eax=M32(edx,0);
edx=edx+M32(ebp-0x30u,0);
M32(ecx-0x4u,0)=eax;
ecx=ecx+M32(ebp-0x34u,0);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af8a80;}
L1af8a9e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x4=x4;return eax;
}
u32 f_1af8ab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1af8ab0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x5cu;
eax=edx;
edx=ecx;
esp-=4;M32(esp,0)=ebx;
ecx=ecx*eax;
ebx=0;
M32(ebp-0xcu,0)=eax;
M32(ebp-0x48u,0)=edx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af8b82;}
L1af8ad9:;
eax=M32(ebp-0x4u,0);
ecx=(edi+ecx*4);
M32(ebp-0x14u,0)=ecx;
eax=(eax+eax*2);
eax=(edi+eax*4);
M32(ebp-0x10u,0)=eax;
eax=M32(ebp-0x4u,0);
eax=(edi+eax*8);
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0xcu,0);
M32(ebp-0x38u,0)=eax;
eax=(edx*4);
L1af8b01:;
esi=M32(ebp-0x10u,0);
x1=v_d(M32(edi+ebx*4,0));
x2=v_d(M32(esi,0));
x2=S_addss(x2,v_d(M32(ecx,0)));
ecx=M32(ebp-0x8u,0);
esi=M32(ebp,12);
x1=S_addss(x1,v_d(M32(ecx,0)));
ecx=(ebx*4);
eax=eax+ecx;
x0=x1;
x1=S_subss(x1,x2);
x0=S_addss(x0,x2);
M32(esi+ecx*4,0)=x0[0];
ecx=(ecx+edx*2);
M32(esi+eax*4-0x4u,0)=x1[0];
eax=M32(ebp-0x8u,0);
x0=v_d(M32(edi+ebx*4,0));
ebx=ebx+edx;
x0=S_subss(x0,v_d(M32(eax,0)));
eax=M32(ebp-0x10u,0);
M32(esi+ecx*4-0x4u,0)=x0[0];
x0=v_d(M32(eax,0));
eax=M32(ebp-0x14u,0);
x0=S_subss(x0,v_d(M32(eax,0)));
eax=(edx*4);
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x10u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
M32(esi+ecx*4,0)=x0[0];
ecx=M32(ebp-0x14u,0);
ecx=ecx+eax;
{u32 t=(ebp-0x38u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x14u,0)=ecx;
if((fa!=fb)){goto L1af8b01;}
L1af8b7f:;
eax=M32(ebp-0xcu,0);
L1af8b82:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af8ef0;}
L1af8b8b:;
if((fa==fb)){goto L1af8e23;}
L1af8b91:;
ecx=0;
M32(ebp-0x4cu,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af8e1a;}
L1af8b9e:;
ebx=(edx+edx);
M32(ebp-0x50u,0)=eax;
M32(ebp-0x3cu,0)=ebx;
ebx=(edx+edx*2);
M32(ebp-0x58u,0)=ebx;
ebx=(edx*4);
ebx=ebx-edx;
M32(ebp-0x14u,0)=ecx;
{u32 a=ebx;u32 r=0-a;ebx=r;}
eax=0;
M32(ebp-0x5cu,0)=ebx;
ebx=M32(ebp-0x4u,0);
edi=(ebx+ebx*2);
M32(ebp-0x38u,0)=edi;
edi=M32(ebp,8);

L1af8bd0:;
esi=M32(ebp,12);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af8df9;}
L1af8bdf:;
eax=M32(ebp-0x3cu,0);
eax=eax+ecx;
edx=M32(ebp,20);
eax=(esi+eax*4);
M32(ebp-0x28u,0)=eax;
eax=(esi+ecx*4);
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x3cu,0);
eax=(ecx+eax*2);
eax=(esi+eax*4);
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x28u,0);
M32(ebp-0x2cu,0)=eax;
eax=ecx;
eax=eax-M32(ebp-0x14u,0);
esi=(edi+eax*4);
eax=eax+ebx;
M32(ebp-0x20u,0)=esi;
esi=M32(ebp,24);
M32(ebp-0x34u,0)=esi;
eax=(edi+eax*4);
esi=M32(ebp,16);
M32(ebp-0x18u,0)=eax;
esi=esi+0x4u;
eax=(ebx+ebx);
M32(ebp-0x54u,0)=esi;
eax=eax-M32(ebp-0x14u,0);
eax=eax+ecx;
ebx=M32(ebp-0x28u,0);
eax=(edi+eax*4);
M32(ebp-0x10u,0)=eax;
eax=M32(ebp-0x38u,0);
eax=eax+ecx;
ecx=edx;
edx=edx-M32(ebp,24);
ecx=ecx-M32(ebp,16);
M32(ebp-0x44u,0)=edx;
eax=(edi+eax*4);
edi=edx;
edx=M32(ebp-0x54u,0);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp,24);
eax=eax-M32(ebp,16);
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0x48u,0);
esi=M32(ebp-0x8u,0);
eax=(eax-0x3u);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x40u,0)=eax;

L1af8c70:;
{u32 t=(ebp-0x18u),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=ebx-0x8u;
x4=v_d(M32(edx-0x4u,0));
eax=M32(ebp-0x18u,0);
x0=x4;
{u32 t=(ebp-0x10u),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
x2=v_d(M32(ecx+edx,0));
{u32 t=(ebp-0x1cu),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
x4=S_mulss(x4,v_d(M32(eax,0)));
{u32 t=(ebp-0x20u),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
x3=v_d(M32(eax-0x4u,0));
x5=v_d(M32(eax,0));
eax=M32(ebp-0x10u,0);
x5=S_mulss(x5,v_d(M32(edx,0)));
{u32 t=(ebp-0x24u),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
x0=S_mulss(x0,x3);
{u32 t=(ebp-0x2cu),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
x3=S_mulss(x3,v_d(M32(edx,0)));
{u32 t=(ebp-0x30u),b=0x8u;M32(t,0)=(u32)(M32(t,0)-b);}
x5=S_addss(x5,x0);
x4=S_subss(x4,x3);
x3=v_d(M32(eax-0x4u,0));
eax=M32(ebp-0x34u,0);
x0=x3;
x1=v_d(M32(edi+eax,0));
edi=M32(ebp-0x10u,0);
x0=S_mulss(x0,x1);
M32(ebp-0x8u,0)=x4[0];
x4=x2;
x7=v_d(M32(edi,0));
edi=M32(ebp-0x1cu,0);
x4=S_mulss(x4,x7);
x2=S_mulss(x2,x3);
x3=v_d(M32(edi-0x4u,0));
x4=S_addss(x4,x0);
x0=x3;
x7=S_mulss(x7,x1);
x0=S_mulss(x0,v_d(M32(eax,0)));
x3=S_mulss(x3,v_d(M32(esi+edx,0)));
x7=S_subss(x7,x2);
M32(ebp-0x54u,0)=x4[0];
x4=v_d(M32(edi,0));
x6=x4;
x4=S_mulss(x4,v_d(M32(eax,0)));
eax=M32(ebp-0x20u,0);
x6=S_mulss(x6,v_d(M32(esi+edx,0)));
x4=S_subss(x4,x3);
x1=v_d(M32(eax-0x4u,0));
x6=S_addss(x6,x0);
x3=v_d(M32(eax,0));
eax=M32(ebp-0x24u,0);
x2=x1;
x2=S_addss(x2,v_d(M32(ebp-0x54u,0)));
x1=S_subss(x1,v_d(M32(ebp-0x54u,0)));
M32(ebp-0x28u,0)=x6[0];
x6=S_addss(x6,x5);
x0=v_d(M32(ebp-0x28u,0));
x0=S_subss(x0,x5);
x5=x4;
M32(ebp-0x28u,0)=x0[0];
x0=v_d(M32(ebp-0x8u,0));
x5=S_addss(x5,x0);
x0=S_subss(x0,x4);
x4=x3;
x4=S_addss(x4,x7);
x3=S_subss(x3,x7);
M32(ebp-0x8u,0)=x0[0];
x0=x2;
x0=S_addss(x0,x6);
M32(eax-0x4u,0)=x0[0];
x0=x4;
x0=S_addss(x0,x5);
M32(eax,0)=x0[0];
x0=x1;
x0=S_subss(x0,v_d(M32(ebp-0x8u,0)));
x1=S_addss(x1,v_d(M32(ebp-0x8u,0)));
eax=M32(ebp-0x2cu,0);
M32(ebx-0x4u,0)=x0[0];
x0=v_d(M32(ebp-0x28u,0));
x0=S_subss(x0,x3);
M32(ebx,0)=x0[0];
x3=S_addss(x3,v_d(M32(ebp-0x28u,0)));
{u32 t=(ebp-0x34u),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
x2=S_subss(x2,x6);
edi=M32(ebp-0x44u,0);
x5=S_subss(x5,x4);
M32(eax-0x4u,0)=x1[0];
edx=edx+0x8u;
{u32 t=(ebp-0x40u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(eax,0)=x3[0];
eax=M32(ebp-0x30u,0);
M32(eax-0x4u,0)=x2[0];
M32(eax,0)=x5[0];
if((fa!=fb)){goto L1af8c70;}
L1af8ded:;
edx=M32(ebp-0x48u,0);
esi=M32(ebp,12);
ebx=M32(ebp-0x4u,0);
eax=M32(ebp-0x14u,0);
L1af8df9:;
ecx=M32(ebp-0x4cu,0);
edi=M32(ebp-0x5cu,0);
ecx=ecx+edx;
eax=eax+M32(ebp-0x58u,0);
{u32 t=(ebp-0x38u),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x50u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edi=M32(ebp,8);
M32(ebp-0x4cu,0)=ecx;
M32(ebp-0x14u,0)=eax;
if((fa!=fb)){goto L1af8bd0;}
L1af8e1a:;
{u8 a=(u8)edx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1af8ef0;}
L1af8e23:;
eax=M32(ebp-0x4u,0);
ecx=(eax-0x1u);
ecx=ecx+edx;
{u32 a=M32(ebp-0xcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x8u,0)=ecx;
eax=(ecx+eax*2);
M32(ebp-0x5cu,0)=eax;
if(((i32)fa<=(i32)fb)){goto L1af8ef0;}
L1af8e3e:;
eax=edx;
x3=v_d(M32(0x398fcb0u,0));
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(edx*4);
M32(ebp-0x50u,0)=eax;
ebx=(ecx+esi);
eax=M32(ebp-0x8u,0);
x4=v_d(M32(0x3990f24u,0));
M32(ebp-0x54u,0)=ecx;
eax=(edi+eax*4);
M32(ebp-0x58u,0)=eax;
eax=M32(ebp-0x5cu,0);
eax=(edi+eax*4);
M32(ebp-0x38u,0)=eax;
eax=(edx+edx*2);
edx=(esi+eax*4);
esi=M32(ebp-0x4u,0);
eax=M32(ebp-0x8u,0);
eax=eax+esi;
{u32 t=(ebp-0x8u),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
esi=M32(ebp-0x8u,0);
eax=(edi+eax*4);
esi=(edi+esi*4);
edi=M32(ebp-0x58u,0);
L1af8e92:;
x1=v_d(M32(edi,0));
ecx=M32(ebp-0x38u,0);
x2=x1;
x1=S_subss(x1,v_d(M32(ecx,0)));
x2=S_addss(x2,v_d(M32(ecx,0)));
ecx=M32(ebp-0x54u,0);
edi=edi+ecx;
{u32 t=(ebp-0x38u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
x1=S_mulss(x1,x3);
x2=S_mulss(x2,x4);
x0=x1;
x0=S_addss(x0,v_d(M32(esi,0)));
M32(ebx-0x4u,0)=x0[0];
x0=v_d(M32(esi,0));
esi=esi+ecx;
x0=S_subss(x0,x1);
M32(edx-0x4u,0)=x0[0];
x0=x2;
x0=S_subss(x0,v_d(M32(eax,0)));
M32(ebx,0)=x0[0];
x2=S_addss(x2,v_d(M32(eax,0)));
ebx=ebx+M32(ebp-0x50u,0);
eax=eax+ecx;
M32(edx,0)=x2[0];
edx=edx+M32(ebp-0x50u,0);
{u32 t=(ebp-0xcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af8e92;}
L1af8ef0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1af8f00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;u32 fr=0;
L1af8f00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x5cu;
x1=v_d(M32(0x3990980u,0));
eax=edx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
x0=v_d(eax);
edi=ecx;
x0=S_cvtdq2ps(x0,x0);
M32(ebp-0xcu,0)=eax;
M32(ebp-0x4u,0)=edi;
x1=S_divss(x1,x0);
x0=S_cvtps2pd(x0,x1);
M64(ebp-0x58u,0)=v_lo64(x0);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1af8f33)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
M32(ebp-0x5cu,0)=x0[0];
x0=v_q(M64(ebp-0x58u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1af8f46)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
edx=edi;
ebx=M32(ebp,8);
x7=(V){0,0,0,0};
edx=edx*ebx;
x7=S_cvtsd2ss(x7,x0);
eax=(ecx+1);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x8u,0)=eax;
eax=(edi-0x1u);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x24u,0)=eax;
eax=edi;
eax=eax*ecx;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x14u,0)=eax;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1af9302;}
L1af8f7c:;
edx=M32(ebp,12);
eax=0;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af8fe0;}
L1af8f86:;
esi=M32(ebp,12);
ebx=M32(ebp,24);
eax=M32(ebp,32);
esi=(esi-0x4u);
edx=(ebx+12);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ebx=ebx-eax;
ecx=(eax+4);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(esi*4);
M32(ebp-0x40u,0)=eax;

L1af8fb0:;
eax=M32(edx-0xcu,0);
ecx=(ecx+16);
M32(ecx-0x14u,0)=eax;
edx=(edx+16);
eax=M32(ebx+ecx-0x10u,0);
M32(ecx-0x10u,0)=eax;
eax=M32(edx-0x14u,0);
M32(ecx-0xcu,0)=eax;
eax=M32(edx-0x10u,0);
M32(ecx-0x8u,0)=eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af8fb0;}
L1af8fd4:;
eax=M32(ebp-0x40u,0);
ebx=M32(ebp,8);
edx=M32(ebp,12);
ecx=M32(ebp-0xcu,0);
L1af8fe0:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af9003;}
L1af8fe4:;
ecx=M32(ebp,32);
esi=M32(ebp,24);
esi=esi-M32(ebp,32);
edx=edx-eax;
ecx=(ecx+eax*4);
L1af8ff2:;
eax=M32(ecx+esi,0);
ecx=(ecx+4);
M32(ecx-0x4u,0)=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af8ff2;}
L1af9000:;
ecx=M32(ebp-0xcu,0);
L1af9003:;
eax=0;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af90ab;}
L1af900e:;
edx=(ecx-0x1u);
M32(ebp-0x18u,0)=edx;
L1af9014:;
eax=eax+M32(ebp-0x10u,0);
esi=M32(ebp,28);
ecx=eax;
M32(ebp-0x3cu,0)=eax;
eax=0;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af906e;}
L1af9026:;
edx=(ebx-0x4u);
ebx=M32(ebp,20);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
eax=(edx*4);
M32(ebp-0x40u,0)=eax;

L1af9040:;
eax=M32(ebx+ecx*4,0);
M32(esi+ecx*4,0)=eax;
ecx=ecx+edi;
eax=M32(ebx+ecx*4,0);
M32(esi+ecx*4,0)=eax;
ecx=ecx+edi;
eax=M32(ebx+ecx*4,0);
M32(esi+ecx*4,0)=eax;
ecx=ecx+edi;
eax=M32(ebx+ecx*4,0);
M32(esi+ecx*4,0)=eax;
ecx=ecx+edi;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af9040;}
L1af9065:;
eax=M32(ebp-0x40u,0);
edx=M32(ebp-0x18u,0);
ebx=M32(ebp,8);
L1af906e:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af9099;}
L1af9072:;
edx=M32(ebp,8);
ecx=(esi+ecx*4);
esi=M32(ebp,20);
ebx=(edi*4);
esi=esi-M32(ebp,28);
edx=edx-eax;
L1af9087:;
eax=M32(esi+ecx,0);
M32(ecx,0)=eax;
ecx=ecx+ebx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af9087;}
L1af9093:;
edx=M32(ebp-0x18u,0);
ebx=M32(ebp,8);
L1af9099:;
eax=M32(ebp-0x3cu,0);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(ebp-0x18u,0)=edx;
if((fa!=fb)){goto L1af9014;}
L1af90a8:;
ecx=M32(ebp-0xcu,0);
L1af90ab:;
eax=edi;
ebx=0;
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ebp-0x1cu,0)=eax;
edx=eax;
eax=M32(ebp,8);
{u32 a=M32(ebp-0x24u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af99a0;}
L1af90c2:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af91c9;}
L1af90cb:;
eax=M32(ebp-0x10u,0);
ecx=(edi*4);
ebx=M32(ebp,28);
edi=M32(ebp-0xcu,0);
ebx=ebx-ecx;
esi=(eax*4);
eax=M32(ebp,36);
M32(ebp-0x30u,0)=esi;
eax=(eax+edx*4);
edx=M32(ebp,20);
edx=edx-ecx;
eax=eax+0xfffffffcu;
edx=edx-0x4u;
{u32 a=edi;u32 r=a-1;edi=r;}
M32(ebp-0x1cu,0)=edi;

L1af9100:;
edi=M32(ebp-0x4u,0);
ebx=ebx+esi;
edx=edx+esi;
M32(ebp-0x34u,0)=ebx;
eax=eax+ecx;
M32(ebp-0x38u,0)=edx;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=eax;
if(((i32)fa<=(i32)fb)){goto L1af91bc;}
L1af911c:;
eax=ebx;
ebx=M32(ebp,8);
M32(ebp-0x28u,0)=ebx;
L1af9124:;
eax=eax+ecx;
edx=edx+ecx;
M32(ebp-0x40u,0)=eax;
M32(ebp-0x3cu,0)=edx;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af91a4;}
L1af9133:;
ebx=M32(ebp,28);
esi=eax;
ebx=ebx-M32(ebp,20);
eax=edx;
ecx=M32(ebp-0x20u,0);
edx=(edi-0x3u);
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}

L1af9150:;
x1=v_d(M32(eax,8));
eax=eax+0x8u;
x1=S_mulss(x1,v_d(M32(ecx,4)));
ecx=ecx+0x8u;
esi=esi+0x8u;
x0=v_d(M32(eax,4));
x0=S_mulss(x0,v_d(M32(ecx,0)));
x1=S_addss(x1,x0);
M32(ebx+eax,0)=x1[0];
x1=v_d(M32(ecx-0x4u,0));
x0=v_d(M32(eax,0));
x1=S_mulss(x1,v_d(M32(eax,4)));
x0=S_mulss(x0,v_d(M32(ecx,0)));
x1=S_subss(x1,x0);
M32(esi,0)=x1[0];
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af9150;}
L1af9194:;
eax=M32(ebp-0x40u,0);
ecx=(edi*4);
edx=M32(ebp-0x3cu,0);
ebx=M32(ebp-0x28u,0);
L1af91a4:;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
M32(ebp-0x28u,0)=ebx;
if((fa!=fb)){goto L1af9124;}
L1af91b0:;
eax=M32(ebp-0x20u,0);
edx=M32(ebp-0x38u,0);
ebx=M32(ebp-0x34u,0);
esi=M32(ebp-0x30u,0);
L1af91bc:;
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af9100;}
L1af91c6:;
ecx=M32(ebp-0xcu,0);
L1af91c9:;
edx=M32(ebp-0x10u,0);
esi=edx;
esi=esi*ecx;
L1af91d1:;
{u32 a=M32(ebp-0x8u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af9302;}
L1af91db:;
ecx=M32(ebp,20);
eax=(edx*4);
edi=M32(ebp-0x8u,0);
edx=ecx;
M32(ebp-0x4cu,0)=eax;
ebx=(ecx+esi*4);
ecx=M32(ebp,28);
{u32 a=esi;u32 r=a-1;esi=r;}
esi=(ecx+esi*4);
ecx=ecx+0xfffffffcu;
{u32 a=edi;u32 r=a-1;edi=r;}
M32(ebp-0x2cu,0)=edi;

L1af9200:;
edi=M32(ebp-0x4u,0);
edx=edx+eax;
ecx=ecx+eax;
M32(ebp-0x44u,0)=edx;
ebx=ebx-eax;
M32(ebp-0x30u,0)=ecx;
esi=esi-eax;
M32(ebp-0x48u,0)=ebx;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x28u,0)=esi;
if(((i32)fa<=(i32)fb)){goto L1af92f8;}
L1af9221:;
eax=(edi*4);
M32(ebp-0x38u,0)=ebx;
M32(ebp-0x50u,0)=eax;
ecx=edx;
eax=M32(ebp,8);
edx=M32(ebp-0x30u,0);
M32(ebp-0x34u,0)=eax;
eax=(edi*4);
M32(ebp-0x40u,0)=ecx;
M32(ebp-0x3cu,0)=edx;
M32(ebp-0x20u,0)=esi;

L1af9250:;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af92cb;}
L1af9255:;
eax=edx;
esi=ecx;
edx=M32(ebp,20);
edx=edx-M32(ebp,28);
ecx=M32(ebp-0x20u,0);
M32(ebp-0x54u,0)=edx;
edx=(edi-0x3u);
edi=M32(ebp-0x54u,0);
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}

L1af9270:;
x0=v_d(M32(ecx,8));
ecx=ecx+0x8u;
x0=S_addss(x0,v_d(M32(eax,8)));
eax=eax+0x8u;
esi=esi+0x8u;
ebx=ebx+0x8u;
M32(eax+edi,0)=x0[0];
x0=v_d(M32(eax,4));
x0=S_subss(x0,v_d(M32(ecx,4)));
M32(edi+ecx,0)=x0[0];
x0=v_d(M32(ecx,4));
x0=S_addss(x0,v_d(M32(eax,4)));
M32(esi,0)=x0[0];
x0=v_d(M32(ecx,0));
x0=S_subss(x0,v_d(M32(eax,0)));
M32(ebx,0)=x0[0];
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af9270;}
L1af92b9:;
edi=M32(ebp-0x4u,0);
eax=M32(ebp-0x50u,0);
ecx=M32(ebp-0x40u,0);
edx=M32(ebp-0x3cu,0);
ebx=M32(ebp-0x38u,0);
esi=M32(ebp-0x20u,0);
L1af92cb:;
ecx=ecx+eax;
edx=edx+eax;
ebx=ebx+eax;
M32(ebp-0x40u,0)=ecx;
esi=esi+eax;
M32(ebp-0x3cu,0)=edx;
{u32 t=(ebp-0x34u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x38u,0)=ebx;
M32(ebp-0x20u,0)=esi;
if((fa!=fb)){goto L1af9250;}
L1af92e9:;
eax=M32(ebp-0x4cu,0);
ebx=M32(ebp-0x48u,0);
edx=M32(ebp-0x44u,0);
esi=M32(ebp-0x28u,0);
ecx=M32(ebp-0x30u,0);
L1af92f8:;
{u32 t=(ebp-0x2cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af9200;}
L1af9302:;
ebx=M32(ebp,12);
eax=0;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af935a;}
L1af930c:;
esi=M32(ebp,24);
eax=M32(ebp,32);
ebx=eax;
ebx=ebx-esi;
ecx=(esi+4);
esi=M32(ebp,12);
edx=(eax+12);
esi=(esi-0x4u);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(esi*4);
M32(ebp-0x54u,0)=eax;
L1af9330:;
eax=M32(edx-0xcu,0);
ecx=(ecx+16);
M32(ecx-0x14u,0)=eax;
edx=(edx+16);
eax=M32(ebx+ecx-0x10u,0);
M32(ecx-0x10u,0)=eax;
eax=M32(edx-0x14u,0);
M32(ecx-0xcu,0)=eax;
eax=M32(edx-0x10u,0);
M32(ecx-0x8u,0)=eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af9330;}
L1af9354:;
eax=M32(ebp-0x54u,0);
ebx=M32(ebp,12);
L1af935a:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af937e;}
L1af935e:;
edx=M32(ebp,24);
esi=M32(ebp,32);
esi=esi-edx;
ecx=(edx+eax*4);
edx=ebx;
edx=edx-eax;

L1af9370:;
eax=M32(esi+ecx,0);
ecx=(ecx+4);
M32(ecx-0x4u,0)=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af9370;}
L1af937e:;
eax=M32(ebp-0xcu,0);
edx=0;
ecx=M32(ebp-0x8u,0);
eax=eax*ebx;
M32(ebp-0x44u,0)=eax;
esi=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af967e;}
L1af9397:;
eax=edi;
ebx=(edi*4);
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ebp-0x54u,0)=eax;
eax=M32(ebp-0x10u,0);
edi=M32(ebp-0x54u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x50u,0)=eax;
eax=M32(ebp,28);
eax=eax-ebx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebp-0x20u,0)=ecx;

L1af93c0:;
ecx=M32(ebp-0x10u,0);
edx=edx+ecx;
eax=eax+M32(ebp-0x50u,0);
esi=esi-ecx;
edi=edi+ecx;
M32(ebp-0x4cu,0)=edx;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x20u,0);
M32(ebp-0x54u,0)=eax;
M32(ebp-0x48u,0)=esi;
if(((i32)fa<=(i32)fb)){goto L1af9425;}
L1af93de:;
ecx=eax;
eax=edi;
eax=eax-edx;
edx=M32(ebp,20);
eax=eax+esi;
esi=M32(ebp,28);
edx=edx-esi;
eax=(esi+eax*4);
esi=M32(ebp,8);
L1af93f4:;
x0=v_d(M32(eax+ebx,0));
eax=eax+ebx;
x0=S_addss(x0,v_d(M32(ecx+ebx,0)));
ecx=ecx+ebx;
M32(edx+ecx,0)=x0[0];
x0=v_d(M32(eax,0));
x0=S_subss(x0,v_d(M32(ecx,0)));
M32(edx+eax,0)=x0[0];
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af93f4;}
L1af9419:;
eax=M32(ebp-0x54u,0);
edx=M32(ebp-0x4cu,0);
esi=M32(ebp-0x48u,0);
ecx=M32(ebp-0x20u,0);
L1af9425:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
M32(ebp-0x20u,0)=ecx;
if((fa!=fb)){goto L1af93c0;}
L1af942d:;
eax=M32(ebp-0xcu,0);
x4=(V){0,0,0,0};
ecx=M32(ebp,12);
{u32 a=eax;u32 r=a-1;eax=r;}
x6=v_d(M32(0x398fe6cu,0));
eax=eax*ecx;
ebx=(ecx*4);
ecx=M32(ebp,32);
esi=ecx;
M32(ebp-0x3cu,0)=ebx;
M32(ebp-0x40u,0)=eax;
eax=M32(ebp-0x44u,0);
edx=(ecx+eax*4);
ecx=M32(ebp-0x8u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebp-0x20u,0)=ecx;
L1af9461:;
x3=x6;
x0=x4;
x3=S_mulss(x3,v_d(M32(ebp-0x5cu,0)));
esi=esi+ebx;
edx=edx-ebx;
eax=0;
x4=S_mulss(x4,v_d(M32(ebp-0x5cu,0)));
M32(ebp-0x1cu,0)=esi;
x0=S_mulss(x0,x7);
M32(ebp-0x18u,0)=edx;
x6=S_mulss(x6,x7);
x3=S_subss(x3,x0);
x4=S_addss(x4,x6);
x6=x3;
{u32 a=M32(ebp,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af94dc;}
L1af9495:;
edi=M32(ebp,24);
ebx=ebx+edi;
ecx=M32(ebp-0x40u,0);
ecx=(edi+ecx*4);
L1af94a0:;
edi=M32(ebp,24);
x0=x3;
x0=S_mulss(x0,v_d(M32(ebx,0)));
ebx=ebx+0x4u;
x0=S_addss(x0,v_d(M32(edi+eax*4,0)));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,0)=x0[0];
x0=x4;
x0=S_mulss(x0,v_d(M32(ecx,0)));
esi=esi+0x4u;
ecx=ecx+0x4u;
M32(edx,0)=x0[0];
edx=edx+0x4u;
{u32 a=eax,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af94a0;}
L1af94d0:;
ebx=M32(ebp-0x3cu,0);
esi=M32(ebp-0x1cu,0);
edx=M32(ebp-0x18u,0);
ecx=M32(ebp-0x20u,0);
L1af94dc:;
{u32 a=M32(ebp-0x8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
x5=x3;
x1=x4;
if(((i32)fa<=(i32)fb)){goto L1af958d;}
L1af94ec:;
ecx=M32(ebp,24);
eax=M32(ebp-0x40u,0);
edi=(ebx+ecx);
ecx=(ecx+eax*4);
eax=M32(ebp-0x8u,0);
eax=eax+0xfffffffeu;
M32(ebp-0x38u,0)=eax;
L1af9501:;
x2=x5;
x0=x1;
x2=S_mulss(x2,x3);
ecx=ecx-ebx;
edi=edi+ebx;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=S_mulss(x0,x4);
M32(ebp-0x54u,0)=ecx;
x5=S_mulss(x5,x4);
x2=S_subss(x2,x0);
x1=S_mulss(x1,x3);
x1=S_addss(x1,x5);
x5=x2;
if(((i32)fa<=(i32)fb)){goto L1af9578;}
L1af952f:;
ebx=M32(ebp,12);
eax=edx;
edx=ecx;
ecx=esi;
esi=edi;

L1af9540:;
x0=x2;
x0=S_mulss(x0,v_d(M32(esi,0)));
esi=esi+0x4u;
x0=S_addss(x0,v_d(M32(ecx,0)));
M32(ecx,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(edx,0)));
ecx=ecx+0x4u;
edx=edx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af9540;}
L1af956f:;
ecx=M32(ebp-0x54u,0);
eax=M32(ebp-0x38u,0);
ebx=M32(ebp-0x3cu,0);
L1af9578:;
esi=M32(ebp-0x1cu,0);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
edx=M32(ebp-0x18u,0);
M32(ebp-0x38u,0)=eax;
if((fa!=fb)){goto L1af9501;}
L1af958a:;
ecx=M32(ebp-0x20u,0);
L1af958d:;
esi=M32(ebp-0x1cu,0);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
edx=M32(ebp-0x18u,0);
M32(ebp-0x20u,0)=ecx;
if((fa!=fb)){goto L1af9461;}
L1af959f:;
edi=M32(ebp,12);
esi=M32(ebp-0x8u,0);
edx=M32(ebp,24);
{u32 a=esi;u32 r=a-1;esi=r;}
edx=edx+0x8u;
M32(ebp-0x20u,0)=esi;
eax=(edi*4);
ebx=0;
M32(ebp-0x54u,0)=eax;

L1af95c0:;
edx=edx+eax;
ebx=ebx+edi;
ecx=0;
M32(ebp-0x40u,0)=edx;
eax=ebx;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af9640;}
L1af95d0:;
eax=M32(ebp,32);
esi=(edi-0x4u);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=eax+0x8u;
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(esi*4);
edi=(ecx+ebx);
M32(ebp-0x5cu,0)=edi;

L1af95f0:;
x0=v_d(M32(edx-0x8u,0));
x0=S_addss(x0,v_d(M32(eax-0x8u,0)));
M32(eax-0x8u,0)=x0[0];
x0=v_d(M32(edx-0x4u,0));
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(edx,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(edx,4));
edx=edx+0x10u;
x0=S_addss(x0,v_d(M32(eax,4)));
M32(eax,4)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af95f0;}
L1af9634:;
eax=M32(ebp-0x5cu,0);
edx=M32(ebp-0x40u,0);
esi=M32(ebp-0x20u,0);
edi=M32(ebp,12);
L1af9640:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af966c;}
L1af9644:;
edx=M32(ebp,24);
esi=M32(ebp,32);
eax=(edx+eax*4);

L1af9650:;
x0=v_d(M32(eax,0));
eax=eax+0x4u;
x0=S_addss(x0,v_d(M32(esi+ecx*4,0)));
M32(esi+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af9650;}
L1af9666:;
edx=M32(ebp-0x40u,0);
esi=M32(ebp-0x20u,0);
L1af966c:;
eax=M32(ebp-0x54u,0);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
M32(ebp-0x20u,0)=esi;
if((fa!=fb)){goto L1af95c0;}
L1af967b:;
edi=M32(ebp-0x4u,0);
L1af967e:;
esi=M32(ebp,8);
eax=0;
M32(ebp-0x20u,0)=eax;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af9bfa;}
L1af968e:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af9753;}
L1af9696:;

L1af96a0:;
ebx=M32(ebp,16);
ecx=eax;
M32(ebp,12)=0x0u;
edx=eax;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af9707;}
L1af96b3:;
esi=esi+0xfffffffcu;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(esi*4);
M32(ebp,12)=eax;
L1af96c4:;
eax=M32(ebp,28);
eax=M32(eax+ecx*4,0);
ecx=ecx+edi;
M32(ebx+edx*4,0)=eax;
edx=edx+M32(ebp-0x14u,0);
eax=M32(ebp,28);
eax=M32(eax+ecx*4,0);
ecx=ecx+edi;
M32(ebx+edx*4,0)=eax;
edx=edx+M32(ebp-0x14u,0);
eax=M32(ebp,28);
eax=M32(eax+ecx*4,0);
ecx=ecx+edi;
M32(ebx+edx*4,0)=eax;
edx=edx+M32(ebp-0x14u,0);
eax=M32(ebp,28);
eax=M32(eax+ecx*4,0);
ecx=ecx+edi;
M32(ebx+edx*4,0)=eax;
edx=edx+M32(ebp-0x14u,0);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af96c4;}
L1af9701:;
eax=M32(ebp-0x20u,0);
esi=M32(ebp,8);
L1af9707:;
{u32 a=M32(ebp,12),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af9747;}
L1af970c:;
eax=M32(ebp-0x14u,0);
edx=(ebx+edx*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi-M32(ebp,12);
M32(ebp-0x5cu,0)=eax;
eax=(edi*4);
ebx=M32(ebp-0x5cu,0);
M32(ebp-0x54u,0)=eax;
eax=M32(ebp,28);
edi=M32(ebp-0x54u,0);
ecx=(eax+ecx*4);
L1af9731:;
eax=M32(ecx,0);
ecx=ecx+edi;
M32(edx,0)=eax;
edx=edx+ebx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af9731;}
L1af973e:;
edi=M32(ebp-0x4u,0);
eax=M32(ebp-0x20u,0);
esi=M32(ebp,8);
L1af9747:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af96a0;}
L1af9753:;
ebx=M32(ebp,16);
L1af9756:;
esi=M32(ebp-0x10u,0);
edx=(edi+edi);
eax=M32(ebp-0x8u,0);
ecx=esi;
ecx=ecx*M32(ebp-0xcu,0);
M32(ebp-0x20u,0)=edx;
M32(ebp-0x40u,0)=ecx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af9809;}
L1af9774:;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=(esi*4);
M32(ebp-0x5cu,0)=edx;
edx=M32(ebp,28);
M32(ebp-0x44u,0)=eax;
esi=(edx+ecx*4);
ecx=ebx;
ebx=M32(ebp-0x8u,0);
{u32 a=ebx;u32 r=a-1;ebx=r;}
M32(ebp,12)=ebx;
L1af9793:;
ecx=ecx+M32(ebp-0x5cu,0);
edx=edx+eax;
edi=M32(ebp-0x4u,0);
esi=esi-eax;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x48u,0)=ecx;
M32(ebp-0x4cu,0)=edx;
M32(ebp-0x50u,0)=esi;
if(((i32)fa<=(i32)fb)){goto L1af97f2;}
L1af97ac:;
ebx=(edi*4);
edi=M32(ebp,8);
M32(ebp-0x54u,0)=ebx;

L1af97c0:;
eax=M32(edx,0);
ebx=M32(ebp-0x14u,0);
edx=edx+M32(ebp-0x54u,0);
M32(ecx-0x4u,0)=eax;
eax=M32(esi,0);
esi=esi+M32(ebp-0x54u,0);
M32(ecx,0)=eax;
eax=(ebx*4);
ecx=ecx+eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af97c0;}
L1af97e0:;
edi=M32(ebp-0x4u,0);
esi=M32(ebp-0x50u,0);
edx=M32(ebp-0x4cu,0);
ecx=M32(ebp-0x48u,0);
eax=M32(ebp-0x44u,0);
ebx=M32(ebp,12);
L1af97f2:;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
M32(ebp,12)=ebx;
if((fa!=fb)){goto L1af9793;}
L1af97fa:;
ebx=M32(ebp,16);
edx=(edi+edi);
ecx=M32(ebp-0x40u,0);
esi=M32(ebp-0x10u,0);
eax=M32(ebp-0x8u,0);
L1af9809:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1af9e08;}
L1af9812:;
edi=M32(ebp-0x24u,0);
{u32 a=edi,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af9cd8;}
L1af981e:;
eax=0;
{u32 a=M32(ebp-0x8u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af9e08;}
L1af982a:;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+0x2u;
M32(ebp-0x5cu,0)=edx;
ebx=ebx+0xfffffff8u;
edx=M32(ebp,28);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(ebp-0x24u,0)=ebx;
ebx=M32(ebp-0x8u,0);
M32(ebp-0x40u,0)=esi;
esi=(edx+ecx*4);
edx=edx+0x8u;
M32(ebp-0x28u,0)=0x4u;
{u32 a=ebx;u32 r=a-1;ebx=r;}
ecx=(eax-0x2u);
M32(ebp-0x2cu,0)=ebx;
ebx=M32(ebp-0x28u,0);

L1af9860:;
edi=M32(ebp-0x5cu,0);
{u32 t=(ebp-0x24u),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+M32(ebp-0x20u,0);
ebx=ebx-M32(ebp-0x20u,0);
eax=eax+M32(ebp-0x20u,0);
edx=edx+M32(ebp-0x40u,0);
esi=esi-M32(ebp-0x40u,0);
edi=M32(ebp-0x4u,0);
M32(ebp-0x30u,0)=ecx;
M32(ebp-0x28u,0)=ebx;
M32(ebp-0x34u,0)=eax;
M32(ebp-0x4cu,0)=edx;
M32(ebp-0x50u,0)=esi;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af998f;}
L1af9890:;
eax=M32(ebp-0x24u,0);
ecx=ebx;
ebx=M32(ebp-0x30u,0);
M32(ebp,12)=eax;
eax=(edi-0x3u);
edi=M32(ebp,12);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x18u,0)=edx;
M32(ebp-0x1cu,0)=ebx;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x38u,0)=eax;
L1af98b3:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x18u,0);
if(((i32)fa<=(i32)fb)){goto L1af9956;}
L1af98c0:;
eax=M32(ebp-0x14u,0);
ecx=edx;
esi=M32(ebp,12);
edx=M32(ebp-0x10u,0);
edi=(eax*4);
eax=M32(ebp-0x4u,0);
M32(ebp-0x54u,0)=edi;
edi=M32(ebp,16);
ebx=(eax*4);
eax=M32(ebp-0xcu,0);
eax=eax+M32(ebp-0x1cu,0);
eax=eax+M32(ebp-0x34u,0);
eax=(edi+eax*4);
edi=M32(ebp,8);
M32(ebp-0x3cu,0)=edi;
edi=M32(ebp-0x54u,0);

L1af9900:;
x0=v_d(M32(edx-0x4u,0));
x0=S_addss(x0,v_d(M32(ecx-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(ecx-0x4u,0));
x0=S_subss(x0,v_d(M32(edx-0x4u,0)));
M32(esi-0x4u,0)=x0[0];
x0=v_d(M32(edx,0));
x0=S_addss(x0,v_d(M32(ecx,0)));
M32(eax,0)=x0[0];
eax=eax+edi;
x0=v_d(M32(edx,0));
edx=edx+ebx;
x0=S_subss(x0,v_d(M32(ecx,0)));
ecx=ecx+ebx;
M32(esi,0)=x0[0];
esi=esi+edi;
{u32 t=(ebp-0x3cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af9900;}
L1af9944:;
eax=M32(ebp-0x38u,0);
ecx=M32(ebp-0xcu,0);
edx=M32(ebp-0x18u,0);
ebx=M32(ebp-0x1cu,0);
esi=M32(ebp-0x10u,0);
edi=M32(ebp,12);
L1af9956:;
ebx=ebx-0x2u;
edi=edi-0x8u;
edx=edx+0x8u;
M32(ebp-0x1cu,0)=ebx;
esi=esi+0x8u;
M32(ebp,12)=edi;
ecx=ecx+0x4u;
M32(ebp-0x18u,0)=edx;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x10u,0)=esi;
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x38u,0)=eax;
if((fa!=fb)){goto L1af98b3;}
L1af9980:;
eax=M32(ebp-0x34u,0);
esi=M32(ebp-0x50u,0);
ecx=M32(ebp-0x30u,0);
edx=M32(ebp-0x4cu,0);
ebx=M32(ebp-0x28u,0);
L1af998f:;
{u32 t=(ebp-0x2cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af9860;}
L1af9999:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1af99a0:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af9aa4;}
L1af99a9:;
eax=M32(ebp,36);
ecx=(edi*4);
M32(ebp-0x28u,0)=ecx;
esi=(edx-0x1u);
ecx=M32(ebp-0xcu,0);
eax=(eax+edx*4);
eax=eax+0xfffffffcu;
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebp-0x18u,0)=ecx;
ecx=(edi*4);

L1af99d0:;
ebx=ebx+M32(ebp-0x10u,0);
edx=edx+edi;
esi=esi+edi;
M32(ebp-0x38u,0)=edx;
eax=eax+ecx;
M32(ebp-0x30u,0)=esi;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x34u,0)=ebx;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af9a97;}
L1af99ee:;
ecx=eax;
eax=esi;
esi=M32(ebp,28);
eax=eax-edx;
eax=eax+ebx;
ebx=(edi-0x3u);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=1;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=(esi+4);
edx=edx+eax;
eax=eax+M32(ebp,20);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x20u,0)=ebx;

L1af9a10:;
edi=M32(ebp-0x4u,0);
ecx=(ecx+8);
edx=edx+0x8u;
eax=eax+0x8u;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x40u,0)=edx;
M32(ebp-0x3cu,0)=eax;
if(((i32)fa<=(i32)fb)){goto L1af9a7c;}
L1af9a28:;
ebx=esi;
esi=M32(ebp,8);
ebx=ebx-M32(ebp,20);
L1af9a30:;
x1=v_d(M32(eax,0));
x0=v_d(M32(eax,4));
x1=S_mulss(x1,v_d(M32(ecx-0x4u,0)));
x0=S_mulss(x0,v_d(M32(ecx,0)));
x1=S_addss(x1,x0);
M32(eax+ebx,0)=x1[0];
x0=v_d(M32(eax,0));
x1=v_d(M32(ecx-0x4u,0));
x1=S_mulss(x1,v_d(M32(eax,4)));
eax=eax+M32(ebp-0x28u,0);
x0=S_mulss(x0,v_d(M32(ecx,0)));
x1=S_subss(x1,x0);
M32(edx,0)=x1[0];
edx=edx+M32(ebp-0x28u,0);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af9a30;}
L1af9a70:;
edx=M32(ebp-0x40u,0);
eax=M32(ebp-0x3cu,0);
ebx=M32(ebp-0x20u,0);
esi=M32(ebp,28);
L1af9a7c:;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
M32(ebp-0x20u,0)=ebx;
if((fa!=fb)){goto L1af9a10;}
L1af9a84:;
edx=M32(ebp-0x38u,0);
ecx=(edi*4);
ebx=M32(ebp-0x34u,0);
esi=M32(ebp-0x30u,0);
eax=M32(ebp-0x2cu,0);
L1af9a97:;
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af99d0;}
L1af9aa1:;
eax=M32(ebp,8);
L1af9aa4:;
edx=M32(ebp-0x10u,0);
ecx=0;
esi=edx;
esi=esi*M32(ebp-0xcu,0);
{u32 a=M32(ebp-0x24u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af91d1;}
L1af9ab8:;
{u32 a=M32(ebp-0x8u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af9302;}
L1af9ac2:;
ebx=M32(ebp,28);
eax=(edx*4);
edx=M32(ebp,20);
M32(ebp-0x28u,0)=eax;
eax=(edi*4);
ebx=ebx-eax;
M32(ebp-0x18u,0)=eax;
edx=edx-eax;
ebx=ebx-0x4u;
eax=M32(ebp-0x8u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x3cu,0)=eax;

L1af9af0:;
edx=edx+M32(ebp-0x28u,0);
ecx=ecx+M32(ebp-0x10u,0);
ebx=ebx+M32(ebp-0x28u,0);
M32(ebp-0x40u,0)=edx;
edx=M32(ebp-0x10u,0);
esi=esi-edx;
{u32 t=(ebp-0x1cu),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=ecx;
M32(ebp-0x38u,0)=ecx;
M32(ebp-0x54u,0)=ebx;
M32(ebp-0x50u,0)=esi;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af9be6;}
L1af9b18:;
ecx=M32(ebp-0x40u,0);
eax=(edi-0x3u);
edi=M32(ebp-0x1cu,0);
esi=esi-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x30u,0)=esi;
M32(ebp-0x34u,0)=eax;

L1af9b30:;
esi=M32(ebp-0x30u,0);
edx=edx+0x2u;
edi=edi+0x2u;
M32(ebp-0x4cu,0)=edx;
ecx=ecx+0x8u;
M32(ebp-0x20u,0)=edi;
ebx=ebx+0x8u;
M32(ebp-0x44u,0)=ecx;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x48u,0)=ebx;
if(((i32)fa<=(i32)fb)){goto L1af9bcb;}
L1af9b51:;
eax=(edi+esi);
edx=ecx;
esi=M32(ebp,20);
ecx=ebx;
ebx=M32(ebp,28);
edi=M32(ebp,8);
ebx=ebx+0xfffffffcu;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi+eax;
M32(ebp-0x2cu,0)=edi;
edi=M32(ebp-0x20u,0);
eax=eax+ebx;
ebx=M32(ebp,20);
ebx=ebx-M32(ebp,28);
L1af9b77:;
eax=eax+M32(ebp-0x18u,0);
ecx=ecx+M32(ebp-0x18u,0);
edx=edx+M32(ebp-0x18u,0);
esi=esi+M32(ebp-0x18u,0);
{u32 t=(ebp-0x2cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x0=v_d(M32(eax,0));
x0=S_addss(x0,v_d(M32(ecx,0)));
M32(ecx+ebx,0)=x0[0];
x0=v_d(M32(ecx,4));
x0=S_subss(x0,v_d(M32(eax,4)));
M32(eax+ebx,0)=x0[0];
x0=v_d(M32(ecx,4));
x0=S_addss(x0,v_d(M32(eax,4)));
M32(edx,0)=x0[0];
x0=v_d(M32(eax,0));
x0=S_subss(x0,v_d(M32(ecx,0)));
M32(esi,0)=x0[0];
if((fa!=fb)){goto L1af9b77;}
L1af9bbf:;
eax=M32(ebp-0x34u,0);
ecx=M32(ebp-0x44u,0);
ebx=M32(ebp-0x48u,0);
edx=M32(ebp-0x4cu,0);
L1af9bcb:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x34u,0)=eax;
if((fa!=fb)){goto L1af9b30;}
L1af9bd7:;
edi=M32(ebp-0x4u,0);
esi=M32(ebp-0x50u,0);
ecx=M32(ebp-0x38u,0);
ebx=M32(ebp-0x54u,0);
eax=M32(ebp-0x3cu,0);
L1af9be6:;
edx=M32(ebp-0x40u,0);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x3cu,0)=eax;
if((fa!=fb)){goto L1af9af0;}
L1af9bf5:;
goto L1af9302;
L1af9bfa:;
ebx=M32(ebp,16);
ecx=0;
M32(ebp,12)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af9756;}
L1af9c0a:;
edx=M32(ebp,28);
edx=edx+0x8u;
M32(ebp-0x40u,0)=esi;
M32(ebp-0x1cu,0)=edx;
edx=(ebx+8);
M32(ebp-0x18u,0)=edx;

L1af9c20:;
edx=eax;
esi=ecx;
eax=0;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af9c82;}
L1af9c2b:;
ebx=M32(ebp-0x20u,0);
esi=(edi-0x4u);
ecx=M32(ebp-0x18u,0);
edx=M32(ebp-0x1cu,0);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(esi*4);
ebx=ebx+eax;
M32(ebp-0x5cu,0)=eax;
eax=eax+M32(ebp,12);
M32(ebp-0x54u,0)=ebx;
ebx=M32(ebp,16);
M32(ebp-0x50u,0)=eax;
L1af9c53:;
eax=M32(edx-0x8u,0);
ecx=(ecx+16);
M32(ecx-0x18u,0)=eax;
edx=(edx+16);
eax=M32(edx-0x14u,0);
M32(ecx-0x14u,0)=eax;
eax=M32(edx-0x10u,0);
M32(ecx-0x10u,0)=eax;
eax=M32(edx-0xcu,0);
M32(ecx-0xcu,0)=eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af9c53;}
L1af9c76:;
eax=M32(ebp-0x5cu,0);
ecx=M32(ebp,12);
edx=M32(ebp-0x54u,0);
esi=M32(ebp-0x50u,0);
L1af9c82:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af9ca5;}
L1af9c86:;
ecx=(ebx+esi*4);
esi=M32(ebp,28);
edx=(esi+edx*4);
esi=edi;
esi=esi-eax;
L1af9c93:;
eax=M32(edx,0);
edx=(edx+4);
M32(ecx,0)=eax;
ecx=(ecx+4);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af9c93;}
L1af9ca2:;
ecx=M32(ebp,12);
L1af9ca5:;
esi=M32(ebp-0x14u,0);
edx=(edi*4);
{u32 t=(ebp-0x1cu),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+esi;
eax=M32(ebp-0x20u,0);
eax=eax+edi;
M32(ebp,12)=ecx;
edx=(esi*4);
M32(ebp-0x20u,0)=eax;
{u32 t=(ebp-0x18u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x40u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af9c20;}
L1af9cd3:;
goto L1af9756;
L1af9cd8:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af9e08;}
L1af9ce1:;
eax=(esi*4);
ecx=ecx+0x2u;
esi=M32(ebp,28);
M32(ebp-0x24u,0)=eax;
eax=(edx*4);
M32(ebp,12)=eax;
edx=(ebx+8);
eax=(esi+ecx*4);
esi=esi+0x8u;
ecx=(ebx-0x8u);
ebx=M32(ebp-0x8u,0);
{u32 a=ebx;u32 r=a-1;ebx=r;}
M32(ebp-0x20u,0)=ebx;
ebx=M32(ebp-0x24u,0);
L1af9d11:;
ecx=ecx+M32(ebp,12);
esi=esi+ebx;
edx=edx+M32(ebp,12);
eax=eax-ebx;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x4u,0);
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x54u,0)=edx;
M32(ebp-0x50u,0)=esi;
M32(ebp-0x2cu,0)=eax;
if(((i32)fa<=(i32)fb)){goto L1af9dfe;}
L1af9d34:;
eax=(edi*4);
M32(ebp-0x40u,0)=edx;
M32(ebp-0x5cu,0)=eax;
ebx=esi;
eax=M32(ebp-0x14u,0);
esi=M32(ebp-0x28u,0);
M32(ebp-0x38u,0)=esi;
ecx=(eax*4);
eax=M32(ebp,8);
M32(ebp-0x3cu,0)=ecx;
ecx=M32(ebp-0x2cu,0);
M32(ebp-0x30u,0)=eax;
eax=(edi*4);
M32(ebp-0x34u,0)=ecx;

L1af9d70:;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af9dd6;}
L1af9d75:;
edi=edi+0xfffffffdu;
eax=ebx;
{u32 n=1;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}

L1af9d80:;
x0=v_d(M32(eax-0x4u,0));
x0=S_addss(x0,v_d(M32(ecx-0x4u,0)));
M32(edx-0x4u,0)=x0[0];
x0=v_d(M32(eax-0x4u,0));
x0=S_subss(x0,v_d(M32(ecx-0x4u,0)));
M32(esi-0x4u,0)=x0[0];
x0=v_d(M32(ecx,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(edx,0)=x0[0];
edx=edx+0x8u;
x0=v_d(M32(ecx,0));
ecx=ecx+0x8u;
x0=S_subss(x0,v_d(M32(eax,0)));
eax=eax+0x8u;
M32(esi,0)=x0[0];
esi=esi-0x8u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af9d80;}
L1af9dc7:;
edi=M32(ebp-0x4u,0);
esi=M32(ebp-0x38u,0);
edx=M32(ebp-0x40u,0);
ecx=M32(ebp-0x34u,0);
eax=M32(ebp-0x5cu,0);
L1af9dd6:;
edx=edx+M32(ebp-0x3cu,0);
ecx=ecx+eax;
esi=esi+M32(ebp-0x3cu,0);
ebx=ebx+eax;
{u32 t=(ebp-0x30u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x40u,0)=edx;
M32(ebp-0x38u,0)=esi;
M32(ebp-0x34u,0)=ecx;
if((fa!=fb)){goto L1af9d70;}
L1af9def:;
eax=M32(ebp-0x2cu,0);
edx=M32(ebp-0x54u,0);
esi=M32(ebp-0x50u,0);
ecx=M32(ebp-0x28u,0);
ebx=M32(ebp-0x24u,0);
L1af9dfe:;
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af9d11;}
L1af9e08:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1af9e10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2=g_x2;V x3=g_x3;V x4=g_x4;V x7=g_x7;u32 fa=0,fb=0;u32 fr=0;
L1af9e10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(esp,36)=ebx;
ecx=0x1u;
M32(esp,20)=ebx;
eax=M32(esi,4);
edx=ebx;
M32(esp,44)=eax;
M32(esp,16)=ecx;
M32(esp,40)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afa01e;}
L1af9e49:;
{u32 a=eax;u32 r=a+1;eax=r;}
eax=(esi+eax*4);
M32(esp,24)=eax;
L1af9e51:;
M32(esp,32)=ecx;
ecx=M32(eax,0);
eax=edx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1af9e5a);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(esp,28)=eax;
eax=ebx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esp,40);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1af9e64);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=M32(esp,28);
ebx=eax;
eax=eax*edx;
ecx=ecx*ebx;
M32(esp,40)=eax;
eax=0x1u;
{u32 t=(esp+20),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(esp,24);
eax=eax-M32(esp,16);
M32(esp,16)=eax;
{u32 a=M32(ecx,0),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1af9f25;}
L1af9e96:;
esi=M32(esp,20);
ecx=M32(ebp,12);
ecx=(ecx+esi*4);
esi=M32(esp,24);
ecx=ecx+0xfffffffcu;
{u32 a=M32(esi,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp,8);
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
if((fa==fb)){goto L1af9f09;}
L1af9eb2:;
esi=M32(esp,36);
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){esi=eax;}
eax=M32(esp,28);
M32(esp,36)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
esi=M32(ebp,8);
if(((i32)fr==0)){goto L1af9eea;}
L1af9ecb:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
edx=M32(eax,0);
g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1af9edc)g_esp=esp;eax=f_1af8f00(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x20u;
ecx=0;
M32(esp,16)=ecx;
goto L1af9f7c;
L1af9eea:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
edx=M32(eax,0);
g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1af9efb)g_esp=esp;eax=f_1af8f00(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ecx=0x1u;
esp=esp+0x20u;
M32(esp,16)=ecx;
goto L1af9f7c;
L1af9f09:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af9f19;}
L1af9f0d:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1af9f14)g_esp=esp;eax=f_1af8890(ecx,edx);esp+=4;x4=g_x4;
esp=esp+0xcu;
goto L1af9f78;
L1af9f19:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x1af9f20)g_esp=esp;eax=f_1af8890(ecx,edx);esp+=4;x4=g_x4;
esp=esp+0xcu;
goto L1af9f78;
L1af9f25:;
ecx=M32(esp,20);
eax=(ebx-0x1u);
esi=M32(ebp,12);
ecx=ecx+ebx;
edx=M32(esp,28);
eax=eax+ecx;
eax=(esi+eax*4);
esi=esi-0x4u;
{u32 a=M32(esp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=eax;
ecx=(esi+ecx*4);
esi=M32(ebp,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,12);
if((fa==fb)){goto L1af9f60;}
L1af9f4f:;
edx=M32(esp,28);
{u32 a=edx;u32 r=a-1;edx=r;}
eax=(ecx+edx*4);
edx=M32(esp,36);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
goto L1af9f6e;
L1af9f60:;
esi=M32(esp,28);
{u32 a=esi;u32 r=a-1;esi=r;}
eax=(ecx+esi*4);
esi=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
L1af9f6e:;
ecx=ebx;
CP(0x1af9f75)g_esp=esp;eax=f_1af8ab0(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x14u;
L1af9f78:;
ecx=M32(esp,16);
L1af9f7c:;
eax=M32(esp,28);
edx=eax;
ebx=M32(esp,36);
M32(esp,40)=eax;
eax=M32(esp,24);
eax=eax-0x4u;
{u32 t=(esp+44);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esp,24)=eax;
if((fa!=fb)){goto L1af9e51;}
L1af9fa0:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1afa01e;}
L1af9fa5:;
eax=0;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af9fff;}
L1af9fac:;
eax=(ebx-0x4u);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=(esi+12);
esi=esi-edi;
ecx=(edi+4);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,40)=esi;
ebx=esi;
M32(esp,44)=eax;
esi=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,32)=eax;

L1af9fd0:;
eax=M32(edx-0xcu,0);
ecx=(ecx+16);
M32(ecx-0x14u,0)=eax;
edx=(edx+16);
eax=M32(ebx+ecx-0x10u,0);
M32(ecx-0x10u,0)=eax;
eax=M32(edx-0x14u,0);
M32(ecx-0xcu,0)=eax;
eax=M32(edx-0x10u,0);
M32(ecx-0x8u,0)=eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af9fd0;}
L1af9ff4:;
esi=M32(ebp,8);
ebx=M32(esp,36);
eax=M32(esp,32);
L1af9fff:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afa01e;}
L1afa003:;
esi=esi-edi;
ecx=(edi+eax*4);
ebx=ebx-eax;

L1afa010:;
eax=M32(esi+ecx,0);
ecx=(ecx+4);
M32(ecx-0x4u,0)=eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1afa010;}
L1afa01e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1afa030(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L1afa030:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=ecx;
ecx=0;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=M32(ebp,12);}
esi=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){esi=M32(ebp,20);}
eax=M32(edx+ecx*4,0);
eax=M32(eax*4+0x29e02c8u,0);
M32(ebp,20)=eax;
eax=M32(edx+esi*4,0);
eax=M32(eax*4+0x29e02c8u,0);
M32(ebp-0x8u,0)=eax;
eax=M32(ebp,8);
ebx=M32(eax+edi*4,0);
edi=M32(eax+esi*4,0);
ecx=M32(eax+ecx*4,0);
eax=ebx;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
M32(ebp-0x10u,0)=ebx;
esi=(edx+eax);
eax=ecx;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=eax+edx;
edx=esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx-eax;
eax=ecx;
M32(ebp,16)=edx;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+M32(ebp,16);
M32(ebp,12)=eax;
eax=edi;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
ecx=(edx+eax);
eax=ebx;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ebx=eax;
eax=edi;
edx=(u32)((i32)eax>>31);
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
eax=eax-edx;
ebx=ebx-ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=ebx+esi;
M32(ebp-0xcu,0)=eax;
esi=M32(ebp-0x4u,0);
edx=(eax+ebx);
eax=M32(ebp,16);
M32(ebp,8)=edx;
edx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afa0e2;}
L1afa0d8:;
ecx=eax;
edx=eax;
eax=0;
edi=esi;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L1afa0e2:;
edi=M32(ebp,12);
M32(ebp,16)=0x0u;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afa196;}
L1afa0f4:;
eax=edi;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afa16f;}
L1afa0fd:;
ecx=M32(ebp,20);
eax=(esi+8);
edi=edi-edx;
eax=(eax+edx*4);
edi=edi-0x4u;
ecx=ecx+0x8u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
esi=(edi*4);
M32(ebp,16)=esi;
edx=edx+esi;
esi=M32(ebp-0x4u,0);
L1afa121:;
x0=v_d(M32(ecx-0x8u,0));
ecx=(ecx+16);
x0=S_mulss(x0,v_d(M32(eax-0x8u,0)));
eax=(eax+16);
M32(eax-0x18u,0)=x0[0];
x0=v_d(M32(ecx-0x14u,0));
x0=S_mulss(x0,v_d(M32(eax-0x14u,0)));
M32(eax-0x14u,0)=x0[0];
x0=v_d(M32(ecx-0x10u,0));
x0=S_mulss(x0,v_d(M32(eax-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=v_d(M32(ecx-0xcu,0));
x0=S_mulss(x0,v_d(M32(eax-0xcu,0)));
M32(eax-0xcu,0)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1afa121;}
L1afa168:;
edi=M32(ebp,12);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afa196;}
L1afa16f:;
eax=M32(ebp,16);
ecx=M32(ebp,20);
eax=(ecx+eax*4);

L1afa180:;
x0=v_d(M32(eax,0));
eax=(eax+4);
x0=S_mulss(x0,v_d(M32(esi+edx*4,0)));
M32(esi+edx*4,0)=x0[0];
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afa180;}
L1afa196:;
ecx=M32(ebp-0xcu,0);
edi=M32(ebp,8);
eax=(ecx-0x1u);
M32(ebp,16)=eax;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afa257;}
L1afa1aa:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afa231;}
L1afa1b3:;
edx=M32(ebp-0x8u,0);
ecx=(ebx+2);
edi=edi-ebx;
ecx=(esi+ecx*4);
esi=M32(ebp-0x4u,0);
edi=edi-0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
edx=(edx+eax*4);
edx=edx+0xfffffff8u;
eax=(edi*4);
ebx=ebx+eax;
{u32 t=(ebp+16),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}

L1afa1e0:;
x0=v_d(M32(edx,8));
edx=(edx-0x10u);
x0=S_mulss(x0,v_d(M32(ecx-0x8u,0)));
ecx=(ecx+16);
M32(ecx-0x18u,0)=x0[0];
x0=v_d(M32(edx,20));
x0=S_mulss(x0,v_d(M32(ecx-0x14u,0)));
M32(ecx-0x14u,0)=x0[0];
x0=v_d(M32(ecx-0x10u,0));
x0=S_mulss(x0,v_d(M32(edx,16)));
M32(ecx-0x10u,0)=x0[0];
x0=v_d(M32(edx,12));
x0=S_mulss(x0,v_d(M32(ecx-0xcu,0)));
M32(ecx-0xcu,0)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1afa1e0;}
L1afa227:;
edi=M32(ebp,8);
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afa257;}
L1afa22e:;
eax=M32(ebp,16);
L1afa231:;
ecx=M32(ebp-0x8u,0);
eax=(ecx+eax*4);

L1afa240:;
x0=v_d(M32(esi+ebx*4,0));
eax=(eax-0x4u);
x0=S_mulss(x0,v_d(M32(eax,4)));
M32(esi+ebx*4,0)=x0[0];
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afa240;}
L1afa257:;
eax=M32(ebp-0x10u,0);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afa269;}
L1afa25e:;
eax=eax-ebx;
edi=(esi+ebx*4);
ecx=eax;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L1afa269:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1afa270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L1afa270:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esp-=4;M32(esp,0)=0x28u;
esp-=4;M32(esp,0)=0x1u;
M32(ebp-0x8u,0)=ebx;
CP(0x1afa287)g_esp=esp;eax=f_26b1701(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
esp=esp+0x8u;
edx=0x18u;
ecx=ebx;
M32(edi,36)=0x1u;
CP(0x1afa29f)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=0x564342u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1afa5c5;}
L1afa2aa:;
edx=0x10u;
ecx=ebx;
CP(0x1afa2b6)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=0x18u;
M32(ebp-0xcu,0)=eax;
ecx=ebx;
M32(edi,0)=eax;
CP(0x1afa2c7)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
M32(ebp-0x4u,0)=esi;
M32(edi,4)=esi;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1afa5c5;}
L1afa2d8:;
ecx=M32(ebp-0xcu,0);
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1afa2e6;}
L1afa2e1:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;zf=((i32)r==0);}
if(!zf){goto L1afa2e1;}
L1afa2e6:;
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1afa2f5;}
L1afa2ec:;

L1afa2f0:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;zf=((i32)r==0);}
if(!zf){goto L1afa2f0;}
L1afa2f5:;
eax=(ecx+edx);
{u32 a=eax,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1afa5c5;}
L1afa301:;
edx=0x1u;
ecx=ebx;
CP(0x1afa30d)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1afa457;}
L1afa316:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1afa5c5;}
L1afa31f:;
edx=(eax+5);
ecx=ebx;
CP(0x1afa329)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
{u32 b=0x1u,a=ebx;u32 r=a+b;ebx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1afa5c5;}
L1afa334:;
esp-=4;M32(esp,0)=esi;
CP(0x1afa33a)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x18u,0)=eax;
esp=esp+0x4u;
M32(edi,8)=eax;
esi=0;
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afa3b7;}
L1afa34c:;
ecx=(ebx-0x1u);
M32(ebp-0x10u,0)=ecx;
L1afa352:;
{u32 b=esi,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
edx=0x0u;
M32(ebp-0x14u,0)=eax;
if((fa==fb)){goto L1afa365;}
L1afa35e:;

L1afa360:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;zf=((i32)r==0);}
if(!zf){goto L1afa360;}
L1afa365:;
ecx=M32(ebp-0x8u,0);
CP(0x1afa36d)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1afa5c5;}
L1afa378:;
ecx=M32(ebp-0x10u,0);
{u32 a=ecx,b=0x1fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1afa5c5;}
L1afa384:;
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1afa5c5;}
L1afa38d:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afa3ab;}
L1afa391:;
eax=(edx-0x1u);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1afa5c5;}
L1afa39f:;
eax=M32(ebp-0x18u,0);
L1afa3a2:;
M8(eax+esi,0)=(u8)ebx;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1afa3a2;}
L1afa3ab:;
eax=M32(ebp-0x4u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x10u,0)=ecx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afa352;}
L1afa3b7:;
ebx=M32(ebp-0x8u,0);
L1afa3ba:;
edx=0x4u;
ecx=ebx;
CP(0x1afa3c6)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
M32(ebp-0x18u,0)=eax;
M32(edi,12)=eax;
{u32 b=0x0u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1afa5bc;}
L1afa3d7:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1afa3e5;}
L1afa3dc:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1afa5c5;}
L1afa3e5:;
edx=0x20u;
ecx=ebx;
CP(0x1afa3f1)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=0x20u;
M32(edi,16)=eax;
ecx=ebx;
CP(0x1afa400)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=0x4u;
M32(edi,20)=eax;
ecx=ebx;
CP(0x1afa40f)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=0x1u;
ecx=ebx;
M32(ebp-0x14u,0)=eax;
M32(edi,24)=eax;
CP(0x1afa422)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,28)=eax;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1afa5c5;}
L1afa42e:;
eax=M32(ebp-0x18u,0);
esi=0;
M32(ebp-0x8u,0)=esi;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1afa538;}
L1afa43f:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1afa550;}
L1afa448:;
esi=M32(ebp-0x4u,0);
esi=esi*M32(ebp-0xcu,0);
M32(ebp-0x8u,0)=esi;
goto L1afa550;
L1afa457:;
edx=0x1u;
ecx=ebx;
CP(0x1afa463)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebx,16);
M32(ebp-0x10u,0)=eax;
eax=M32(ebx,4);
eax=eax+0x7u;
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
eax=eax+edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx-eax;
eax=0;
ecx=ecx-M32(ebx,0);
{u32 a=M32(ebp-0x10u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=(eax*4+1);
eax=eax*esi;
eax=eax+0x7u;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1afa5c5;}
L1afa49c:;
esp-=4;M32(esp,0)=esi;
CP(0x1afa4a2)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x8u,0)=eax;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,8)=eax;
if((fa==fb)){goto L1afa501;}
L1afa4b1:;
M32(ebp-0x10u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afa3ba;}
L1afa4c0:;
edx=0x1u;
ecx=ebx;
CP(0x1afa4cc)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1afa4e9;}
L1afa4d0:;
edx=0x5u;
ecx=ebx;
CP(0x1afa4dc)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1afa5c5;}
L1afa4e5:;
{u8 a=(u8)eax;u8 r=a+1;eax=(eax&0xffffff00u)|(u8)(r);}
goto L1afa4eb;
L1afa4e9:;
eax=(eax&0xffffff00u)|(u8)(0);
L1afa4eb:;
ecx=M32(ebp-0x10u,0);
edx=M32(ebp-0x8u,0);
M8(ecx+edx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afa4c0;}
L1afa4fc:;
goto L1afa3ba;
L1afa501:;
esi=0;
{u32 a=M32(ebp-0x4u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afa3ba;}
L1afa50c:;

L1afa510:;
edx=0x5u;
ecx=ebx;
CP(0x1afa51c)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1afa5c5;}
L1afa525:;
ecx=M32(edi,8);
{u8 a=(u8)eax;u8 r=a+1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi+ecx,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afa510;}
L1afa533:;
goto L1afa3ba;
L1afa538:;
{u32 a=M32(ebp-0xcu,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1afa544;}
L1afa53d:;
esi=0;
M32(ebp-0x8u,0)=esi;
goto L1afa550;
L1afa544:;
ecx=edi;
g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1afa54b)g_esp=esp;eax=f_1af4e90(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
M32(ebp-0x8u,0)=eax;
L1afa550:;
eax=M32(ebx,4);
ecx=M32(ebx,16);
eax=eax+0x7u;
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
eax=eax+edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx-eax;
eax=M32(ebp-0x14u,0);
ecx=ecx-M32(ebx,0);
eax=eax*esi;
eax=eax+0x7u;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1afa5c5;}
L1afa576:;
eax=(esi*4);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=eax;
CP(0x1afa586)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,32)=eax;
esp=esp+0x4u;
eax=M32(ebp-0x8u,0);
esi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afa5ad;}
L1afa595:;
edx=M32(edi,24);
ecx=ebx;
CP(0x1afa59f)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,32);
M32(ecx+esi*4,0)=eax;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afa595;}
L1afa5ab:;
goto L1afa5af;
L1afa5ad:;
if(((i32)fr==0)){goto L1afa5bc;}
L1afa5af:;
eax=M32(edi,32);
ecx=M32(ebp-0x18u,0);
{u32 a=M32(ecx+eax-0x4u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1afa5c5;}
L1afa5bc:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1afa5c5:;
{u32 a=M32(edi,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1afa603;}
L1afa5cb:;
eax=M32(edi,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1afa5db;}
L1afa5d2:;
esp-=4;M32(esp,0)=eax;
CP(0x1afa5d8)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1afa5db:;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1afa5eb;}
L1afa5e2:;
esp-=4;M32(esp,0)=eax;
CP(0x1afa5e8)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1afa5eb:;
x0=(V){0,0,0,0};
MV(edi,0)=x0;
esp-=4;M32(esp,0)=edi;
MV(edi,16)=x0;
M64(edi,32)=v_lo64(x0);
CP(0x1afa600)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1afa603:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1afa610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1afa610:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=edx;
ecx=ebx;
M32(ebp-0x8u,0)=ebx;
M32(ebp-0x4u,0)=edi;
esi=M32(edi,40);
edx=M32(edi,36);
M32(ebp-0xcu,0)=esi;
CP(0x1afa633)g_esp=esp;eax=f_1b00950(ecx,edx);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1afa679;}
L1afa637:;
ecx=M32(edi,32);
ecx=M32(ecx+eax*4,0);
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1afa65f;}
L1afa644:;
eax=M32(ebp-0x4u,0);
edi=ecx;
{u32 n=15;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
ecx=ecx&0x7fffu;
edi=edi&0x7fffu;
ebx=M32(eax,8);
ebx=ebx-ecx;
goto L1afa681;
L1afa65f:;
eax=M32(edi,28);
edx=(u32)(i32)(i8)M8(eax+ecx-0x1u,0);
ecx=ebx;
CP(0x1afa66e)g_esp=esp;eax=f_1b00a10(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x10u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1afa679:;
eax=M32(ebp-0x4u,0);
edi=0;
ebx=M32(eax,8);
L1afa681:;
ecx=M32(ebp-0x8u,0);
edx=esi;
CP(0x1afa68b)g_esp=esp;eax=f_1b00950(ecx,edx);esp+=4;
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1afa6ae;}
L1afa691:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afa786;}
L1afa69a:;
ecx=M32(ebp-0x8u,0);
{u32 a=esi;u32 r=a-1;esi=r;}
edx=esi;
M32(ebp-0xcu,0)=esi;
CP(0x1afa6a8)g_esp=esp;eax=f_1b00950(ecx,edx);esp+=4;
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1afa691;}
L1afa6ae:;
{u32 n=16;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=edx;
eax=edx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx^eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx&0xff00ffu;
ecx=ecx^edx;
edx=ecx;
eax=ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx^eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx&0xf0f0f0fu;
edx=edx^ecx;
ecx=edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(edx*4);
ecx=ecx^eax;
eax=(edx*4);
ecx=ecx&0x33333333u;
ecx=ecx^eax;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(ecx+ecx);
edx=edx^eax;
eax=(ecx+ecx);
edx=edx&0x55555555u;
edx=edx^eax;
eax=ebx;
eax=eax-edi;
M32(ebp-0x10u,0)=edx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afa760;}
L1afa71c:;
ecx=M32(ebp-0x4u,0);
esi=M32(ebp-0x10u,0);
edx=M32(ecx,20);
M32(ebp-0x14u,0)=edx;

L1afa730:;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x10u,0)=0x0u;
ecx=(eax+edi);
edx=M32(edx+ecx*4,0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=eax;
if((fa>fb)){ecx=M32(ebp-0x10u,0);}
edi=edi+ecx;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp-0x14u,0);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
ebx=ebx-ecx;
eax=ebx;
eax=eax-edi;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1afa730;}
L1afa75d:;
esi=M32(ebp-0xcu,0);
L1afa760:;
eax=M32(ebp-0x4u,0);
ecx=M32(eax,28);
edx=(u32)(i32)(i8)M8(ecx+edi,0);
ecx=M32(ebp-0x8u,0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1afa77f;}
L1afa771:;
CP(0x1afa776)g_esp=esp;eax=f_1b00a10(ecx,edx);esp+=4;edx=RG(edx);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1afa77f:;
edx=esi;
CP(0x1afa786)g_esp=esp;eax=f_1b00a10(ecx,edx);esp+=4;edx=RG(edx);
L1afa786:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1afa790(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1afa790:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(ebx,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afa9e9;}
L1afa7a6:;
eax=M32(ebp,20);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebx,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1afa7aa);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=eax;
M32(ebp-0x8u,0)=esi;
eax=(esi*4);
esp=(esp-eax)&0xfffffff0u;
eax=(esi*4);
edi=esp;
esp=(esp-eax)&0xfffffff0u;
M32(ebp-0x18u,0)=0x0u;
eax=esp;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afa999;}
L1afa7dc:;
edi=edi-eax;
M32(ebp-0x4u,0)=eax;
M32(ebp-0x10u,0)=edi;
L1afa7e4:;
edi=M32(ebx,40);
edx=M32(ebx,36);
ecx=M32(ebp,16);
M32(ebp-0x14u,0)=edi;
CP(0x1afa7f5)g_esp=esp;eax=f_1b00950(ecx,edx);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1afa82b;}
L1afa7f9:;
ecx=M32(ebx,32);
ecx=M32(ecx+eax*4,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1afa81b;}
L1afa803:;
eax=M32(ebx,8);
esi=ecx;
{u32 n=15;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=ecx&0x7fffu;
esi=esi&0x7fffu;
eax=eax-ecx;
goto L1afa830;
L1afa81b:;
eax=M32(ebx,28);
esi=(ecx-0x1u);
edx=(u32)(i32)(i8)M8(eax+ecx-0x1u,0);
goto L1afa91e;
L1afa82b:;
eax=M32(ebx,8);
esi=0;
L1afa830:;
ecx=M32(ebp,16);
edx=edi;
M32(ebp-0xcu,0)=eax;
CP(0x1afa83d)g_esp=esp;eax=f_1b00950(ecx,edx);esp+=4;
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1afa860;}
L1afa843:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afa95b;}
L1afa84c:;
ecx=M32(ebp,16);
{u32 a=edi;u32 r=a-1;edi=r;}
edx=edi;
M32(ebp-0x14u,0)=edi;
CP(0x1afa85a)g_esp=esp;eax=f_1b00950(ecx,edx);esp+=4;
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1afa843;}
L1afa860:;
{u32 n=16;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=edx;
eax=edx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx^eax;
ecx=ecx&0xff00ffu;
ecx=ecx^edx;
edx=ecx;
eax=ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx^eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx&0xf0f0f0fu;
edx=edx^ecx;
ecx=edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(edx*4);
ecx=ecx^eax;
eax=(edx*4);
ecx=ecx&0x33333333u;
ecx=ecx^eax;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(ecx+ecx);
edx=edx^eax;
eax=(ecx+ecx);
edx=edx&0x55555555u;
edx=edx^eax;
M32(ebp-0x1cu,0)=edx;
edx=M32(ebp-0xcu,0);
edx=edx-esi;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afa913;}
L1afa8cf:;
ecx=M32(ebx,20);
ebx=M32(ebp-0xcu,0);
edi=M32(ebp-0x1cu,0);
M32(ebp-0x20u,0)=ecx;

L1afa8e0:;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp-0x1cu,0)=0x0u;
eax=(edx+esi);
ecx=M32(ecx+eax*4,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edx;
if((fa>fb)){eax=M32(ebp-0x1cu,0);}
esi=esi+eax;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp-0x20u,0);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&edx;
ebx=ebx-eax;
edx=ebx;
edx=edx-esi;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1afa8e0;}
L1afa90d:;
edi=M32(ebp-0x14u,0);
ebx=M32(ebp,8);
L1afa913:;
eax=M32(ebx,28);
edx=(u32)(i32)(i8)M8(eax+esi,0);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1afa975;}
L1afa91e:;
ecx=M32(ebp,16);
CP(0x1afa926)g_esp=esp;eax=f_1b00a10(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(ebp-0x4u,0);
eax=M32(ebp-0x10u,0);
M32(eax+edx,0)=esi;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1afa98c;}
L1afa934:;
ecx=M32(ebx,0);
eax=M32(ebx,16);
ecx=ecx*esi;
eax=(eax+ecx*4);
ecx=M32(ebp-0x18u,0);
M32(edx,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(ebp-0x8u,0);
edx=edx+0x4u;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x4u,0)=edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afa7e4;}
L1afa959:;
goto L1afa99b;
L1afa95b:;
eax=M32(ebp-0x10u,0);
ecx=M32(ebp-0x4u,0);
M32(eax+ecx,0)=0xffffffffu;
eax=eax|0xffffffffu;
esp=(ebp-0x30u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1afa975:;
ecx=M32(ebp,16);
edx=edi;
CP(0x1afa97f)g_esp=esp;eax=f_1b00a10(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x4u,0);
eax=M32(ebp-0x10u,0);
M32(ecx+eax,0)=0xffffffffu;
L1afa98c:;
eax=eax|0xffffffffu;
esp=(ebp-0x30u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1afa999:;
eax=esi;
L1afa99b:;
esi=0;
edi=0;
{u32 a=M32(ebx,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afa9e9;}
L1afa9a3:;
ecx=0;
{u32 a=esi,b=M32(ebp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afa9d8;}
L1afa9aa:;
edx=M32(ebp,12);
ebx=M32(ebp-0x8u,0);
L1afa9b0:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afa9d2;}
L1afa9b4:;
eax=esp;
eax=M32(eax+ecx*4,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=v_d(M32(eax+edi*4,0));
eax=(ecx+esi);
x0=S_addss(x0,v_d(M32(edx,0)));
M32(edx,0)=x0[0];
edx=edx+0x4u;
{u32 a=eax,b=M32(ebp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afa9b0;}
L1afa9d2:;
ebx=M32(ebp,8);
eax=M32(ebp-0x8u,0);
L1afa9d8:;
ecx=(eax*4);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 t=(ebp+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi+eax;
{u32 a=edi,b=M32(ebx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afa9a3;}
L1afa9e9:;
eax=0;
esp=(ebp-0x30u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1afaa00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1afaa00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=M32(edi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afac52;}
L1afaa16:;
esi=0;
M32(ebp-0x4u,0)=esi;
{u32 a=M32(ebp,20),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afac52;}
L1afaa24:;
eax=M32(edi,40);
edx=M32(edi,36);
ecx=M32(ebp,16);
M32(ebp-0x8u,0)=eax;
CP(0x1afaa35)g_esp=esp;eax=f_1b00950(ecx,edx);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1afaa6b;}
L1afaa39:;
ecx=M32(edi,32);
ecx=M32(ecx+eax*4,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1afaa5b;}
L1afaa43:;
eax=M32(edi,8);
ebx=ecx;
{u32 n=15;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ecx=ecx&0x7fffu;
ebx=ebx&0x7fffu;
eax=eax-ecx;
goto L1afaa70;
L1afaa5b:;
eax=M32(edi,28);
ebx=(ecx-0x1u);
edx=(u32)(i32)(i8)M8(eax+ecx-0x1u,0);
goto L1afab65;
L1afaa6b:;
eax=M32(edi,8);
ebx=0;
L1afaa70:;
edx=M32(ebp-0x8u,0);
ecx=M32(ebp,16);
M32(ebp-0xcu,0)=eax;
CP(0x1afaa7e)g_esp=esp;eax=f_1b00950(ecx,edx);esp+=4;
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1afaaa4;}
L1afaa84:;
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afac84;}
L1afaa90:;
ecx=M32(ebp,16);
{u32 a=eax;u32 r=a-1;eax=r;}
edx=eax;
M32(ebp-0x8u,0)=eax;
CP(0x1afaa9e)g_esp=esp;eax=f_1b00950(ecx,edx);esp+=4;
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1afaa84;}
L1afaaa4:;
{u32 n=16;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=edx;
eax=edx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx^eax;
ecx=ecx&0xff00ffu;
ecx=ecx^edx;
edx=ecx;
eax=ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx^eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx&0xf0f0f0fu;
edx=edx^ecx;
ecx=edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(edx*4);
ecx=ecx^eax;
eax=(edx*4);
ecx=ecx&0x33333333u;
ecx=ecx^eax;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(ecx+ecx);
edx=edx^eax;
eax=(ecx+ecx);
edx=edx&0x55555555u;
edx=edx^eax;
M32(ebp-0x10u,0)=edx;
edx=M32(ebp-0xcu,0);
edx=edx-ebx;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afab53;}
L1afab13:;
ecx=M32(edi,20);
edi=M32(ebp-0xcu,0);
esi=M32(ebp-0x10u,0);
M32(ebp-0x14u,0)=ecx;

L1afab20:;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp-0x10u,0)=0x0u;
eax=(edx+ebx);
ecx=M32(ecx+eax*4,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edx;
if((fa>fb)){eax=M32(ebp-0x10u,0);}
ebx=ebx+eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp-0x14u,0);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&edx;
edi=edi-eax;
edx=edi;
edx=edx-ebx;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1afab20;}
L1afab4d:;
esi=M32(ebp-0x4u,0);
edi=M32(ebp,8);
L1afab53:;
eax=M32(edi,28);
edx=(u32)(i32)(i8)M8(eax+ebx,0);
eax=M32(ebp-0x8u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1afac7a;}
L1afab65:;
ecx=M32(ebp,16);
CP(0x1afab6d)g_esp=esp;eax=f_1b00a10(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1afac84;}
L1afab76:;
ecx=M32(edi,0);
eax=M32(edi,16);
edx=M32(ebp,20);
ecx=ecx*ebx;
ebx=(eax+ecx*4);
eax=edx;
eax=eax-esi;
ecx=0;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afac22;}
L1afab93:;
edx=M32(ebp,12);
eax=(esi+3);
edx=(edx+esi*4);
edx=edx+0x8u;

L1afaba0:;
{u32 a=ecx,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afac68;}
L1afaba8:;
x0=v_d(M32(ebx+ecx*4,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_addss(x0,v_d(M32(edx-0x8u,0)));
M32(edx-0x8u,0)=x0[0];
{u32 a=ecx,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afac64;}
L1afabc0:;
x0=v_d(M32(ebx+ecx*4,0));
esi=(eax-0x1u);
x0=S_addss(x0,v_d(M32(edx-0x4u,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x14u,0)=esi;
esi=M32(ebp-0x4u,0);
M32(edx-0x4u,0)=x0[0];
{u32 a=ecx,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afac5f;}
L1afabe1:;
x0=v_d(M32(ebx+ecx*4,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_addss(x0,v_d(M32(edx,0)));
M32(edx,0)=x0[0];
{u32 a=ecx,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afac5b;}
L1afabf3:;
x0=v_d(M32(ebx+ecx*4,0));
eax=eax+0x4u;
x0=S_addss(x0,v_d(M32(edx,4)));
M32(ebp-0x14u,0)=eax;
esi=esi+0x4u;
eax=M32(ebp,20);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0xfffffffdu;
M32(ebp-0x4u,0)=esi;
M32(edx,4)=x0[0];
edx=edx+0x10u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x14u,0);
if(((i32)fa<(i32)fb)){goto L1afaba0;}
L1afac1f:;
edx=M32(ebp,20);
L1afac22:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afac52;}
L1afac26:;
eax=(ebx+ecx*4);
ebx=M32(ebp,12);

L1afac30:;
{u32 a=ecx,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afaa24;}
L1afac38:;
x0=v_d(M32(eax,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_addss(x0,v_d(M32(ebx+esi*4,0)));
eax=eax+0x4u;
M32(ebx+esi*4,0)=x0[0];
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x4u,0)=esi;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afac30;}
L1afac52:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1afac5b:;
esi=eax;
goto L1afac65;
L1afac5f:;
esi=M32(ebp-0x14u,0);
goto L1afac65;
L1afac64:;
{u32 a=esi;u32 r=a+1;esi=r;}
L1afac65:;
M32(ebp-0x4u,0)=esi;
L1afac68:;
{u32 a=esi,b=M32(ebp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afaa24;}
L1afac71:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1afac7a:;
ecx=M32(ebp,16);
edx=eax;
CP(0x1afac84)g_esp=esp;eax=f_1b00a10(ecx,edx);esp+=4;edx=RG(edx);
L1afac84:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1afac90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L1afac90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x1cu,0)=edi;
{u32 a=M32(edi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afaee7;}
L1afacab:;
esi=0;
M32(ebp-0x4u,0)=esi;
{u32 a=M32(ebp,12),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afaef6;}
L1afacb9:;

L1afacc0:;
eax=M32(edi,40);
edx=M32(edi,36);
ecx=M32(ebp,8);
M32(ebp-0x8u,0)=eax;
CP(0x1afacd1)g_esp=esp;eax=f_1b00950(ecx,edx);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1afad07;}
L1afacd5:;
ecx=M32(edi,32);
ecx=M32(ecx+eax*4,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1afacf7;}
L1afacdf:;
eax=M32(edi,8);
ebx=ecx;
{u32 n=15;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ecx=ecx&0x7fffu;
ebx=ebx&0x7fffu;
eax=eax-ecx;
goto L1afad0c;
L1afacf7:;
eax=M32(edi,28);
ebx=(ecx-0x1u);
edx=(u32)(i32)(i8)M8(eax+ecx-0x1u,0);
goto L1afae05;
L1afad07:;
eax=M32(edi,8);
ebx=0;
L1afad0c:;
edx=M32(ebp-0x8u,0);
ecx=M32(ebp,8);
M32(ebp-0xcu,0)=eax;
CP(0x1afad1a)g_esp=esp;eax=f_1b00950(ecx,edx);esp+=4;
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1afad40;}
L1afad20:;
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afaedd;}
L1afad2c:;
ecx=M32(ebp,8);
{u32 a=eax;u32 r=a-1;eax=r;}
edx=eax;
M32(ebp-0x8u,0)=eax;
CP(0x1afad3a)g_esp=esp;eax=f_1b00950(ecx,edx);esp+=4;
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1afad20;}
L1afad40:;
{u32 n=16;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=edx;
eax=edx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx^eax;
ecx=ecx&0xff00ffu;
ecx=ecx^edx;
edx=ecx;
eax=ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx^eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx&0xf0f0f0fu;
edx=edx^ecx;
ecx=edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(edx*4);
ecx=ecx^eax;
eax=(edx*4);
ecx=ecx&0x33333333u;
ecx=ecx^eax;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(ecx+ecx);
edx=edx^eax;
eax=(ecx+ecx);
edx=edx&0x55555555u;
edx=edx^eax;
M32(ebp-0x14u,0)=edx;
edx=M32(ebp-0xcu,0);
edx=edx-ebx;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afadf3;}
L1afadaf:;
ecx=M32(edi,20);
edi=M32(ebp-0xcu,0);
esi=M32(ebp-0x14u,0);
M32(ebp-0x18u,0)=ecx;

L1afadc0:;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp-0x14u,0)=0x0u;
eax=(ebx+edx);
ecx=M32(ecx+eax*4,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edx;
if((fa>fb)){eax=M32(ebp-0x14u,0);}
ebx=ebx+eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp-0x18u,0);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&edx;
edi=edi-eax;
edx=edi;
edx=edx-ebx;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1afadc0;}
L1afaded:;
esi=M32(ebp-0x4u,0);
edi=M32(ebp-0x1cu,0);
L1afadf3:;
eax=M32(edi,28);
edx=(u32)(i32)(i8)M8(eax+ebx,0);
eax=M32(ebp-0x8u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1afaed3;}
L1afae05:;
ecx=M32(ebp,8);
CP(0x1afae0d)g_esp=esp;eax=f_1b00a10(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1afaedd;}
L1afae16:;
ecx=M32(edi,0);
eax=M32(edi,16);
ecx=ecx*ebx;
ebx=(eax+ecx*4);
eax=M32(ebp,12);
eax=eax-esi;
ecx=0;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afae85;}
L1afae2d:;
edx=M32(ebp-0x10u,0);
eax=(esi+3);
edx=edx+0x8u;
M32(ebp-0x8u,0)=eax;
edx=(edx+esi*4);

L1afae40:;
{u32 a=ecx,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afaec1;}
L1afae44:;
eax=M32(ebx+ecx*4,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(edx-0x8u,0)=eax;
{u32 a=ecx,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afaebd;}
L1afae4f:;
eax=M32(ebx+ecx*4,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(edx-0x4u,0)=eax;
eax=M32(ebp-0x8u,0);
{u32 a=ecx,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afaeb8;}
L1afae5d:;
eax=M32(ebx+ecx*4,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(edx,0)=eax;
{u32 a=ecx,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afaeb3;}
L1afae67:;
eax=M32(ebx+ecx*4,0);
esi=esi+0x4u;
{u32 t=(ebp-0x8u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(edx,4)=eax;
edx=edx+0x10u;
eax=M32(ebp,12);
eax=eax+0xfffffffdu;
M32(ebp-0x4u,0)=esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afae40;}
L1afae85:;
{u32 a=esi,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afaef6;}
L1afae8a:;
edx=(ebx+ecx*4);
ebx=M32(ebp-0x10u,0);
L1afae90:;
{u32 a=ecx,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afacc0;}
L1afae98:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebx+esi*4,0)=eax;
edx=edx+0x4u;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x4u,0)=esi;
{u32 a=esi,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afae90;}
L1afaeaa:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1afaeb3:;
esi=M32(ebp-0x8u,0);
goto L1afaebe;
L1afaeb8:;
esi=(eax-0x1u);
goto L1afaebe;
L1afaebd:;
{u32 a=esi;u32 r=a+1;esi=r;}
L1afaebe:;
M32(ebp-0x4u,0)=esi;
L1afaec1:;
{u32 a=esi,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afacc0;}
L1afaeca:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1afaed3:;
ecx=M32(ebp,8);
edx=eax;
CP(0x1afaedd)g_esp=esp;eax=f_1b00a10(ecx,edx);esp+=4;edx=RG(edx);
L1afaedd:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1afaee7:;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afaef6;}
L1afaeee:;
ecx=eax;
edi=edx;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L1afaef6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1afaf00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1afaf00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x24u,0)=edx;
M32(ebp-0x4u,0)=edi;
M32(ebp-0x14u,0)=0x0u;
{u32 a=M32(edi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afb0ff;}
L1afaf22:;
esi=M32(ebp,8);
eax=M32(ebp,20);
eax=(esi+eax);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp,12);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1afaf2c);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp-0xcu,0)=eax;
eax=esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp,12);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1afaf35);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ebx=eax;
M32(ebp-0x18u,0)=eax;
{u32 a=ebx,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afb0ff;}
L1afaf46:;
edx=M32(ebp-0x4u,0);
edi=M32(edi,40);
ecx=M32(ebp,16);
M32(ebp-0x10u,0)=edi;
edx=M32(edx,36);
CP(0x1afaf5a)g_esp=esp;eax=f_1b00950(ecx,edx);esp+=4;
edx=eax;
eax=M32(ebp-0x4u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1afaf97;}
L1afaf63:;
ecx=M32(eax,32);
ecx=M32(ecx+edx*4,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1afaf85;}
L1afaf6d:;
eax=M32(eax,8);
esi=ecx;
{u32 n=15;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=ecx&0x7fffu;
esi=esi&0x7fffu;
eax=eax-ecx;
goto L1afaf9c;
L1afaf85:;
edi=eax;
esi=(ecx-0x1u);
eax=M32(edi,28);
edx=(u32)(i32)(i8)M8(eax+ecx-0x1u,0);
goto L1afb094;
L1afaf97:;
eax=M32(eax,8);
esi=0;
L1afaf9c:;
ecx=M32(ebp,16);
edx=edi;
M32(ebp-0x8u,0)=eax;
CP(0x1afafa9)g_esp=esp;eax=f_1b00950(ecx,edx);esp+=4;
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1afafcd;}
L1afafaf:;

L1afafb0:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afb112;}
L1afafb9:;
ecx=M32(ebp,16);
{u32 a=edi;u32 r=a-1;edi=r;}
edx=edi;
M32(ebp-0x10u,0)=edi;
CP(0x1afafc7)g_esp=esp;eax=f_1b00950(ecx,edx);esp+=4;
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1afafb0;}
L1afafcd:;
{u32 n=16;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=edx;
eax=edx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx^eax;
ecx=ecx&0xff00ffu;
ecx=ecx^edx;
edx=ecx;
eax=ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx^eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx&0xf0f0f0fu;
edx=edx^ecx;
ecx=edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(edx*4);
ecx=ecx^eax;
eax=(edx*4);
ecx=ecx&0x33333333u;
ecx=ecx^eax;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(ecx+ecx);
edx=edx^eax;
eax=(ecx+ecx);
edx=edx&0x55555555u;
edx=edx^eax;
M32(ebp-0x1cu,0)=edx;
edx=M32(ebp-0x8u,0);
edx=edx-esi;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afb083;}
L1afb03c:;
eax=M32(ebp-0x4u,0);
ebx=M32(ebp-0x8u,0);
edi=M32(ebp-0x1cu,0);
ecx=M32(eax,20);
M32(ebp-0x20u,0)=ecx;

L1afb050:;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp-0x1cu,0)=0x0u;
eax=(edx+esi);
ecx=M32(ecx+eax*4,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edx;
if((fa>fb)){eax=M32(ebp-0x1cu,0);}
esi=esi+eax;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp-0x20u,0);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&edx;
ebx=ebx-eax;
edx=ebx;
edx=edx-esi;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1afb050;}
L1afb07d:;
edi=M32(ebp-0x10u,0);
ebx=M32(ebp-0x18u,0);
L1afb083:;
eax=M32(ebp-0x4u,0);
eax=M32(eax,28);
edx=(u32)(i32)(i8)M8(eax+esi,0);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1afb108;}
L1afb091:;
edi=M32(ebp-0x4u,0);
L1afb094:;
ecx=M32(ebp,16);
CP(0x1afb09c)g_esp=esp;eax=f_1b00a10(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1afb112;}
L1afb0a1:;
ecx=M32(edi,0);
eax=M32(edi,16);
ecx=ecx*esi;
edx=0;
esi=M32(ebp-0x14u,0);
ecx=(eax+ecx*4);
eax=M32(ebp-0xcu,0);
M32(ebp-0x20u,0)=ecx;
L1afb0b7:;
{u32 a=edx,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afb0f1;}
L1afb0bb:;
eax=M32(ebp-0x24u,0);
x0=v_d(M32(ecx+edx*4,0));
ecx=(esi+1);
{u32 a=ecx,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(eax+esi*4,0);
x0=S_addss(x0,v_d(M32(eax+ebx*4,0)));
M32(eax+ebx*4,0)=x0[0];
eax=(ebx+1);
if((fa!=fb)){eax=ebx;}
esi=0;
{u32 a=edx;u32 r=a+1;edx=r;}
ebx=eax;
{u32 a=ecx,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0xcu,0);
if((fa!=fb)){esi=ecx;}
ecx=M32(ebp-0x20u,0);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afb0b7;}
L1afb0f1:;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x18u,0)=ebx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afaf46;}
L1afb0ff:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1afb108:;
ecx=M32(ebp,16);
edx=edi;
CP(0x1afb112)g_esp=esp;eax=f_1b00a10(ecx,edx);esp+=4;edx=RG(edx);
L1afb112:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1afb120(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1afb120:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1afb13e;}
L1afb12b:;
esp-=4;M32(esp,0)=0x60u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1afb135)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=esi;
CP(0x1afb13b)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
L1afb13e:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1afb150(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1afb150:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1afb1a2;}
L1afb15b:;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1afb18f;}
L1afb162:;
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1afb171;}
L1afb168:;
esp-=4;M32(esp,0)=eax;
CP(0x1afb16e)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1afb171:;
eax=M32(esi,8);
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1afb184;}
L1afb17b:;
esp-=4;M32(esp,0)=eax;
CP(0x1afb181)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1afb184:;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
CP(0x1afb18c)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1afb18f:;
x0=(V){0,0,0,0};
MV(esi,0)=x0;
esp-=4;M32(esp,0)=esi;
MV(esi,16)=x0;
CP(0x1afb19f)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1afb1a2:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1afb1b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1afb1b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(eax,28);
esp-=4;M32(esp,0)=0x60u;
M32(ebp-0x8u,0)=eax;
CP(0x1afb1c9)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp,12);
esp=esp+0x4u;
edx=0x8u;
ecx=edi;
ebx=eax;
CP(0x1afb1dd)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
edx=0x10u;
ecx=edi;
M32(ebx,0)=esi;
CP(0x1afb1ed)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=0x10u;
M32(ebp,8)=eax;
ecx=edi;
M32(ebx,4)=eax;
CP(0x1afb1ff)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=0x6u;
M32(ebp-0x4u,0)=eax;
ecx=edi;
M32(ebx,8)=eax;
CP(0x1afb211)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=0x8u;
M32(ebx,12)=eax;
ecx=edi;
CP(0x1afb220)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=0x4u;
M32(ebx,16)=eax;
ecx=edi;
CP(0x1afb22f)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebx,20)=eax;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afb28f;}
L1afb238:;
{u32 a=M32(ebp,8),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afb28f;}
L1afb23e:;
{u32 a=M32(ebp-0x4u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afb28f;}
L1afb244:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afb28f;}
L1afb249:;
esi=0;
edi=(ebx+24);

L1afb250:;
ecx=M32(ebp,12);
edx=0x8u;
CP(0x1afb25d)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1afb28f;}
L1afb263:;
ecx=M32(ebp-0x8u,0);
{u32 a=eax,b=M32(ecx,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afb28f;}
L1afb26b:;
eax=M32(ecx+eax*4,1824);
{u32 a=M32(eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1afb28f;}
L1afb278:;
{u32 a=M32(eax,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afb28f;}
L1afb27d:;
{u32 a=esi;u32 r=a+1;esi=r;}
edi=edi+0x4u;
{u32 a=esi,b=M32(ebx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afb250;}
L1afb286:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1afb28f:;
esp-=4;M32(esp,0)=0x60u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
CP(0x1afb299)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=ebx;
CP(0x1afb29f)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1afb2b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};
L1afb2b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x1u;
CP(0x1afb2bd)g_esp=esp;eax=f_26b1701(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp,12);
esi=eax;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x2u;
ecx=M32(edx,0);
M32(esi,4)=ecx;
ecx=M32(edx,8);
M32(esi,0)=ecx;
M32(esi,20)=edx;
CP(0x1afb2d8)g_esp=esp;eax=f_26b1701(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
M32(esi,8)=eax;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1afb2f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L1afb2f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=M32(ebx,20);
ecx=(edi+4);
edx=M32(esi,12);
CP(0x1afb30d)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afb427;}
L1afb315:;
ecx=M32(esi,12);
edx=0;
x1=v_d(eax);
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
x1=S_cvtdq2ps(x1,x1);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
eax=M32(esi,20);
x1=S_divss(x1,x0);
x0=v_d(M32(esi,16));
x0=S_cvtdq2ps(x0,x0);
x1=S_mulss(x1,x0);
M32(ebp-0x8u,0)=x1[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1afb355;}
L1afb34c:;

L1afb350:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;zf=((i32)r==0);}
if(!zf){goto L1afb350;}
L1afb355:;
ecx=(edi+4);
CP(0x1afb35d)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1afb427;}
L1afb366:;
{u32 a=eax,b=M32(esi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afb427;}
L1afb36f:;
eax=M32(esi+eax*4,24);
ecx=edi;
x0=(V){0,0,0,0};
M32(ebp,12)=x0[0];
edx=(eax*8);
edx=edx-eax;
eax=M32(ecx,64);
eax=M32(eax,4);
eax=M32(eax,28);
eax=M32(eax,2848);
esi=(eax+edx*8);
edx=M32(ebx,4);
edx=edx+M32(esi,0);
M32(ebp-0x4u,0)=esi;
edx=(edx*4+4);
CP(0x1afb3ac)g_esp=esp;eax=f_1af3070(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
edi=eax;
ecx=esi;
eax=M32(ebp,8);
edx=edi;
eax=eax+0x4u;
esp-=4;M32(esp,0)=eax;
CP(0x1afb3c1)g_esp=esp;eax=f_1afac90(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1afb427;}
L1afb3c9:;
ecx=M32(ebx,4);
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afb414;}
L1afb3d2:;
esi=ecx;
x0=(V){0,0,0,0};
L1afb3d7:;
edx=0;
ecx=esi;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afb403;}
L1afb3df:;

L1afb3e0:;
ecx=esi;
esi=M32(ebp-0x4u,0);
{u32 a=edx,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afb403;}
L1afb3e9:;
x0=S_addss(x0,v_d(M32(edi+eax*4,0)));
{u32 a=edx;u32 r=a+1;edx=r;}
M32(edi+eax*4,0)=x0[0];
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(ebx,4);
esi=ecx;
x0=v_d(M32(ebp,12));
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afb3e0;}
L1afb403:;
x0=v_d(M32(edi+eax*4-0x4u,0));
esi=ecx;
M32(ebp,12)=x0[0];
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afb3d7;}
L1afb414:;
x0=v_d(M32(ebp-0x8u,0));
eax=edi;
M32(edi+ecx*4,0)=x0[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1afb427:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1afb430(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;u32 fr=0;
L1afb430:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,28);
eax=M32(esi,8);
ecx=M32(esi,20);
M32(esp,40)=ecx;
{u32 a=M32(eax+edi*4,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1afb631;}
L1afb459:;
x1=v_d(M32(ecx,4));
eax=M32(ebx,64);
x1=S_cvtdq2ps(x1,x1);
eax=M32(eax,4);
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
eax=M32(eax,28);
x0=x1;
M32(esp,36)=x1[0];
eax=M32(eax+edi*4,0);
x0=S_mulss(x0,x1);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
x0=S_mulss(x0,v_d(M32(0x398f74cu,0)));
M32(esp,32)=eax;
x0=S_cvtps2pd(x0,x0);
g_x0=x0;CP(0x1afb49b)g_esp=esp;eax=f_26e26c0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_mulsd(x0,v_q(M64(0x39905d0u,0)));
x1=v_d(M32(esp,36));
x1=S_mulss(x1,v_d(M32(0x398f7f4u,0)));
M64(esp,48)=v_lo64(x0);
x0=S_cvtps2pd(x0,x1);
g_x0=x0;CP(0x1afb4bf)g_esp=esp;eax=f_26e26c0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_mulsd(x0,v_q(M64(0x3990750u,0)));
eax=M32(esp,32);
x1=v_q(M64(esp,48));
x1=S_addsd(x1,x0);
x0=v_d(M32(esp,36));
x0=S_mulss(x0,v_d(M32(0x398f7b0u,0)));
eax=(eax*4+4);
esp-=4;M32(esp,0)=eax;
x0=S_cvtps2pd(x0,x0);
x1=S_addsd(x1,x0);
x0=v_d(M32(esi,0));
x0=S_cvtdq2pd(x0,x0);
x0=S_divsd(x0,x1);
x0=S_cvtpd2ps(x0,x0);
M32(esp,48)=x0[0];
CP(0x1afb50d)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,8);
esp=esp+0x4u;
M32(ecx+edi*4,0)=eax;
ecx=0;
eax=M32(esp,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afb61c;}
L1afb524:;
x0=v_d(eax);
ebx=0;
x0=S_cvtdq2ps(x0,x0);
M32(esp,48)=x0[0];
L1afb533:;
eax=M32(esp,40);
x1=(V){0,0,0,0};
x1=S_cvtsi2ss(x1,(i32)M32(eax,4));
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
x1=S_divss(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)ebx);
x1=S_mulss(x1,x0);
x0=x1;
M32(esp,36)=x1[0];
x0=S_mulss(x0,x1);
x0=S_mulss(x0,v_d(M32(0x398f74cu,0)));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;CP(0x1afb573)g_esp=esp;eax=f_26e26c0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_mulsd(x0,v_q(M64(0x39905d0u,0)));
x1=v_d(M32(esp,36));
x1=S_mulss(x1,v_d(M32(0x398f7f4u,0)));
M64(esp,56)=v_lo64(x0);
x0=S_cvtps2pd(x0,x1);
g_x0=x0;CP(0x1afb597)g_esp=esp;eax=f_26e26c0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_mulsd(x0,v_q(M64(0x3990750u,0)));
esp=esp-0x8u;
x1=v_q(M64(esp,64));
x1=S_addsd(x1,x0);
x0=v_d(M32(esp,44));
x0=S_mulss(x0,v_d(M32(0x398f7b0u,0)));
x0=S_cvtps2pd(x0,x0);
x1=S_addsd(x1,x0);
x0=v_d(M32(esp,52));
x0=S_cvtps2pd(x0,x0);
x1=S_mulsd(x1,x0);
M64(esp,64)=v_lo64(x1);
fp_push(MD(esp,64));
MD(esp,0)=ST(0);fp_pop();
CP(0x1afb5e0)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,0);
esp=esp+0x8u;
x0=v_d(M32(esp,48));
MD(esp,56)=ST(0);fp_pop();
edx=S_tt(MD(esp,56));
ecx=(eax-0x1u);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi,8);
if(((i32)fa<(i32)fb)){ecx=edx;}
eax=M32(eax+edi*4,0);
M32(eax+ebx*4,0)=ecx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=M32(esp,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afb533;}
L1afb611:;
M32(esp,48)=ebx;
ebx=M32(ebp,8);
ecx=M32(esp,48);
L1afb61c:;
eax=M32(esi,8);
eax=M32(eax+edi*4,0);
M32(eax+ecx*4,0)=0xffffffffu;
eax=M32(esp,32);
M32(esi+edi*4,12)=eax;
L1afb631:;
edx=M32(ebp,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1afb682;}
L1afb638:;
edi=M32(esp,40);
esp=esp-0x8u;
eax=M32(esi,4);
ecx=M32(ebx,28);
x0=v_d(M32(edi,16));
x0=S_cvtdq2ps(x0,x0);
M32(esp,4)=x0[0];
x0=v_d(M32(edx+eax*4,0));
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=M32(esi,8);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+ecx*4,12);esp-=4;M32(esp,0)=t;}
edx=M32(edx+ecx*4,0);
ecx=M32(ebp,20);
g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1afb673)g_esp=esp;eax=f_1b00640(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1afb682:;
eax=M32(ebx,28);
eax=M32(esi+eax*4,12);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
CP(0x1afb697)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1afb6b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1afb6b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1afb6d1;}
L1afb6bb:;
esp-=4;M32(esp,0)=0xc88u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1afb6c8)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=esi;
CP(0x1afb6ce)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
L1afb6d1:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1afb6e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 zf=0;
L1afb6e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
{u32 a=M32(ebx,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afb709;}
L1afb6f2:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
CP(0x1afb6fc)g_esp=esp;eax=f_1b00830(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,0);
esp=esp+0xcu;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=0x4u;
goto L1afb710;
L1afb709:;
eax=0;
ecx=0x1u;
L1afb710:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1afb718)g_esp=esp;eax=f_1b00830(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=M32(ebx,1156),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x1u;
if(((i32)fa<=(i32)fb)){goto L1afb7ba;}
L1afb72a:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
CP(0x1afb732)g_esp=esp;eax=f_1b00830(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,1156);
esp-=4;M32(esp,0)=0x8u;
{u32 a=eax;u32 r=a-1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1afb742)g_esp=esp;eax=f_1b00830(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(ebx,1156),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afb7c5;}
L1afb755:;
edi=(ebx+2184);

L1afb760:;
eax=M32(ebp,8);
ecx=0x0u;
eax=M32(eax,4);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1afb775;}
L1afb770:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;zf=((i32)r==0);}
if(!zf){goto L1afb770;}
L1afb775:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edi-0x400u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1afb782)g_esp=esp;eax=f_1b00830(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,8);
esp=esp+0xcu;
ecx=0x0u;
eax=M32(eax,4);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1afb79a;}
L1afb795:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;zf=((i32)r==0);}
if(!zf){goto L1afb795;}
L1afb79a:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1afb7a3)g_esp=esp;eax=f_1b00830(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x4u,0);
esp=esp+0xcu;
{u32 a=edx;u32 r=a+1;edx=r;}
edi=edi+0x4u;
M32(ebp-0x4u,0)=edx;
{u32 a=edx,b=M32(ebx,1156);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afb760;}
L1afb7b8:;
goto L1afb7c5;
L1afb7ba:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1afb7c2)g_esp=esp;eax=f_1b00830(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
L1afb7c5:;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1afb7cf)g_esp=esp;eax=f_1b00830(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=M32(ebx,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afb7fd;}
L1afb7d7:;
eax=M32(ebp,8);
edi=0;
{u32 a=M32(eax,4),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afb7fd;}
L1afb7e1:;
ebx=ebx+0x4u;
L1afb7e4:;
esp-=4;M32(esp,0)=0x4u;
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1afb7ee)g_esp=esp;eax=f_1b00830(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,8);
ebx=(ebx+4);
{u32 a=edi;u32 r=a+1;edi=r;}
esp=esp+0xcu;
{u32 a=edi,b=M32(eax,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afb7e4;}
L1afb7fd:;
eax=M32(ebp,12);
ebx=0;
{u32 a=M32(eax,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afb83d;}
L1afb806:;
edi=(eax+1092);

L1afb810:;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1afb81a)g_esp=esp;eax=f_1b00830(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x8u;
{u32 t=M32(edi-0x40u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1afb825)g_esp=esp;eax=f_1b00830(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x8u;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1afb82f)g_esp=esp;eax=f_1b00830(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,12);
edi=(edi+4);
{u32 a=ebx;u32 r=a+1;ebx=r;}
esp=esp+0x24u;
{u32 a=ebx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afb810;}
L1afb83d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1afb850(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L1afb850:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0xc88u;
esp-=4;M32(esp,0)=0x1u;
CP(0x1afb865)g_esp=esp;eax=f_26b1701(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(ebp,8);
esp=esp+0x8u;
edi=eax;
{u32 a=M32(esi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi,28);
M32(ebp-0xcu,0)=eax;
if(((i32)fa<=(i32)fb)){goto L1afb8a1;}
L1afb879:;
ebx=M32(ebp,12);
edx=0x1u;
ecx=ebx;
CP(0x1afb888)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1afb8a1;}
L1afb88c:;
if(((i32)fr==0)){goto L1afb8c4;}
L1afb88e:;
edx=0x4u;
ecx=ebx;
CP(0x1afb89a)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(edi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1afb8ca;}
L1afb8a1:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1afb8bb;}
L1afb8a5:;
esp-=4;M32(esp,0)=0xc88u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x1afb8b2)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=edi;
CP(0x1afb8b8)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
L1afb8bb:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1afb8c4:;
M32(edi,0)=0x1u;
L1afb8ca:;
edx=0x1u;
ecx=ebx;
CP(0x1afb8d6)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1afb8a1;}
L1afb8da:;
if(((i32)fr==0)){goto L1afb99f;}
L1afb8e0:;
edx=0x8u;
ecx=ebx;
CP(0x1afb8ec)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(edi,1156)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afb8a1;}
L1afb8f7:;
eax=(edi+2184);
M32(ebp-0x8u,0)=0x0u;
M32(ebp-0x4u,0)=eax;
goto L1afb913;
L1afb910:;
esi=M32(ebp,8);
L1afb913:;
eax=M32(esi,4);
edx=0x0u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1afb925;}
L1afb920:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;zf=((i32)r==0);}
if(!zf){goto L1afb920;}
L1afb925:;
ecx=ebx;
CP(0x1afb92c)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
edx=0x0u;
eax=M32(ebp-0x4u,0);
M32(eax-0x400u,0)=esi;
eax=M32(ebp,8);
ecx=M32(eax,4);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1afb94c;}
L1afb947:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;zf=((i32)r==0);}
if(!zf){goto L1afb947;}
L1afb94c:;
ecx=ebx;
CP(0x1afb953)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x4u,0);
M32(edx,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1afb8a1;}
L1afb960:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1afb8a1;}
L1afb968:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1afb8a1;}
L1afb970:;
ecx=M32(ebp,8);
ecx=M32(ecx,4);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afb8a1;}
L1afb97e:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afb8a1;}
L1afb986:;
ecx=M32(ebp-0x8u,0);
edx=edx+0x4u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x4u,0)=edx;
M32(ebp-0x8u,0)=ecx;
{u32 a=ecx,b=M32(edi,1156);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afb910;}
L1afb99f:;
edx=0x2u;
ecx=ebx;
CP(0x1afb9ab)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1afb8a1;}
L1afb9b3:;
ecx=M32(edi,0);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afb9fd;}
L1afb9ba:;
eax=M32(ebp,8);
esi=0;
{u32 a=M32(eax,4),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afb9fd;}
L1afb9c4:;
ebx=(edi+4);

L1afb9d0:;
ecx=M32(ebp,12);
edx=0x4u;
CP(0x1afb9dd)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebx,0)=eax;
ecx=M32(edi,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afb8a1;}
L1afb9e9:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1afb8a1;}
L1afb9f1:;
eax=M32(ebp,8);
{u32 a=esi;u32 r=a+1;esi=r;}
ebx=ebx+0x4u;
{u32 a=esi,b=M32(eax,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afb9d0;}
L1afb9fd:;
ebx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afba6c;}
L1afba03:;
esi=(edi+1092);

L1afba10:;
ecx=M32(ebp,12);
edx=0x8u;
CP(0x1afba1d)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,12);
edx=0x8u;
CP(0x1afba2a)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(esi-0x40u,0)=eax;
{u32 a=eax,b=M32(ecx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afb8a1;}
L1afba39:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1afb8a1;}
L1afba41:;
ecx=M32(ebp,12);
edx=0x8u;
CP(0x1afba4e)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(esi,0)=eax;
{u32 a=eax,b=M32(ecx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afb8a1;}
L1afba5c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1afb8a1;}
L1afba64:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
esi=esi+0x4u;
{u32 a=ebx,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afba10;}
L1afba6c:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1afba80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1afba80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x68u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,64);
edi=M32(eax,4);
eax=M32(eax,104);
M32(ebp-0x8u,0)=eax;
eax=M32(ebx,104);
esi=M32(edi,4);
ecx=M32(edi,28);
M32(ebp-0x44u,0)=eax;
eax=M32(ebx,36);
M32(ebp-0x34u,0)=eax;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=esi;
M32(ebp-0x4u,0)=edi;
M32(ebp-0x24u,0)=ecx;
esp=(esp-eax)&0xfffffff0u;
edx=esi;
M32(ebp-0x54u,0)=esp;
ecx=ebx;
CP(0x1afbac6)g_esp=esp;eax=f_1af3070(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(edi,4);
ecx=ebx;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x50u,0)=eax;
CP(0x1afbad6)g_esp=esp;eax=f_1af3070(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(edi,4);
esi=eax;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ebx;
M32(ebp-0x30u,0)=esi;
CP(0x1afbae8)g_esp=esp;eax=f_1af3070(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0x44u,0);
x0=v_d(M32(eax,4));
eax=M32(edi,4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x40u,0)=x0[0];
esp=(esp-eax)&0xfffffff0u;
edx=M32(ebx,28);
eax=M32(ebp-0x24u,0);
ecx=M32(ebp-0x44u,0);
M32(ebp-0x28u,0)=esp;
M32(ebp-0x5cu,0)=edx;
eax=M32(eax+edx*4,544);
M32(ebp-0xcu,0)=eax;
eax=edx;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
M32(ebp-0x38u,0)=0x0u;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0x2u;
eax=eax+M32(ecx,8);
ecx=M32(ebp-0x8u,0);
eax=eax*0x34u;
eax=eax+M32(ecx,56);
M32(ebx,40)=edx;
{u32 a=M32(edi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=eax;
if(((i32)fa<=(i32)fb)){goto L1afbe3f;}
L1afbb48:;
eax=M32(ebp-0x34u,0);
x1=v_d(M32(0x39908ecu,0));
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
x1=S_divss(x1,x0);
edx=(eax*4+7);
eax=(ecx+4);
edx=edx&0xfffffff8u;
M32(ebp-0x10u,0)=eax;
eax=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x20u,0)=edx;
M32(ebp-0x4cu,0)=eax;
eax=esi;
esi=M32(ebp-0x50u,0);
eax=eax-esi;
esi=esi-esp;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x3cu,0)=esi;
esi=esp;
M32(ebp-0x18u,0)=x1[0];
L1afbb93:;
ecx=M32(ebp-0x38u,0);
eax=M32(ebx,0);
eax=M32(eax+ecx*4,0);
ecx=M32(ebx,72);
M32(ebp-0x2cu,0)=eax;
eax=(ecx+edx);
{u32 a=eax,b=M32(ebx,76);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afbbe6;}
L1afbba9:;
{u32 a=M32(ebx,68),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1afbbd2;}
L1afbbaf:;
esp-=4;M32(esp,0)=0x8u;
CP(0x1afbbb6)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x20u,0);
ecx=eax;
eax=M32(ebx,72);
esp=esp+0x4u;
{u32 t=(ebx+80),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebx,84);
M32(ecx,4)=eax;
eax=M32(ebx,68);
M32(ecx,0)=eax;
M32(ebx,84)=ecx;
L1afbbd2:;
esp-=4;M32(esp,0)=edx;
M32(ebx,76)=edx;
CP(0x1afbbdb)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x20u,0);
esp=esp+0x4u;
M32(ebx,68)=eax;
ecx=0;
L1afbbe6:;
edi=M32(ebp-0x1cu,0);
eax=(ecx+edx);
edx=M32(ebp-0x20u,0);
M32(ebx,72)=eax;
eax=M32(ebx,68);
eax=eax+ecx;
ecx=M32(ebp-0x3cu,0);
ecx=ecx+esi;
M32(ecx+edi,0)=eax;
ecx=M32(ebx,72);
edi=M32(ebp-0x4u,0);
eax=(ecx+edx);
{u32 a=eax,b=M32(ebx,76);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afbc4a;}
L1afbc0d:;
{u32 a=M32(ebx,68),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1afbc36;}
L1afbc13:;
esp-=4;M32(esp,0)=0x8u;
CP(0x1afbc1a)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x20u,0);
ecx=eax;
eax=M32(ebx,72);
esp=esp+0x4u;
{u32 t=(ebx+80),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebx,84);
M32(ecx,4)=eax;
eax=M32(ebx,68);
M32(ecx,0)=eax;
M32(ebx,84)=ecx;
L1afbc36:;
esp-=4;M32(esp,0)=edx;
M32(ebx,76)=edx;
CP(0x1afbc3f)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x20u,0);
esp=esp+0x4u;
M32(ebx,68)=eax;
ecx=0;
L1afbc4a:;
x0=v_d(M32(ebp-0x18u,0));
eax=(ecx+edx);
M32(ebx,72)=eax;
eax=M32(ebx,68);
eax=eax+ecx;
M32(ebp-0x58u,0)=x0[0];
ecx=M32(ebp-0x3cu,0);
edx=M32(ebp-0x10u,0);
M32(ecx+esi,0)=eax;
eax=M32(ebp-0x58u,0);
eax=eax&0x7fffffffu;
ecx=M32(ebp-0x2cu,0);
{u32 t=M32(ebx,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,28);esp-=4;M32(esp,0)=t;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
x0=S_cvtpd2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x398f764u,0)));
x0=S_subss(x0,v_d(M32(0x3990ce4u,0)));
x0=S_cvtps2pd(x0,x0);
x0=S_addsd(x0,v_q(M64(0x3990250u,0)));
x0=S_cvtpd2ps(x0,x0);
M32(ebp-0x60u,0)=x0[0];
CP(0x1afbcc0)g_esp=esp;eax=f_1afa030(ecx,edx);esp+=4;
eax=M32(ebp-0x3cu,0);
edx=M32(ebp-0x8u,0);
{u32 t=M32(eax+esi,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebx,28);
ecx=M32(edx+eax*4,12);
edx=M32(ebp-0x2cu,0);
ecx=M32(ecx,0);
CP(0x1afbcda)g_esp=esp;eax=f_1af8660(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
eax=M32(ebx,28);
esp=esp+0x14u;
ecx=(eax+eax*2);
eax=M32(ebp-0x8u,0);
{u32 a=M32(eax+ecx*4,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1afbd09;}
L1afbced:;
edx=M32(eax+ecx*4,24);
{u32 t=M32(eax+ecx*4,28);esp-=4;M32(esp,0)=t;}
ecx=M32(eax+ecx*4,20);
eax=(edx+ecx*4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=M32(ebp-0x2cu,0);
g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1afbd06)g_esp=esp;eax=f_1af9e10(ecx,edx);esp+=4;
esp=esp+0xcu;
L1afbd09:;
edx=M32(ebp-0x2cu,0);
ecx=0x1u;
x3=v_d(M32(0x398f764u,0));
x4=v_d(M32(0x3990ce4u,0));
x2=v_d(M32(ebp-0x60u,0));
x0=v_d(M32(edx,0));
M32(ebp-0x58u,0)=x0[0];
eax=M32(ebp-0x58u,0);
eax=eax&0x7fffffffu;
x5=v_q(M64(0x3990250u,0));
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x0=S_mulss(x0,x3);
x0=S_subss(x0,x4);
x0=S_addss(x0,x2);
x0=S_cvtps2pd(x0,x0);
x0=S_addsd(x0,x5);
x0=S_cvtpd2ps(x0,x0);
M32(edx,0)=x0[0];
M32(esi,0)=x0[0];
{u32 a=M32(ebp-0x4cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afbe0e;}
L1afbd7f:;
edi=M32(ebp-0x4cu,0);


L1afbd90:;
x1=v_d(M32(edx+ecx*4,4));
x0=v_d(M32(edx+ecx*4,0));
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
M32(ebp-0x60u,0)=x0[0];
x0=(V){0,0,0,0};
eax=M32(ebp-0x60u,0);
eax=eax&0x7fffffffu;
x0=S_cvtsi2sd(x0,(i32)eax);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=(ecx+1);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
x0=S_cvtpd2ps(x0,x0);
x0=S_mulss(x0,x3);
x0=S_subss(x0,x4);
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x0=S_addss(x0,x2);
x0=S_cvtps2pd(x0,x0);
x0=S_addsd(x0,x5);
x1=S_cvtpd2ps(x1,x0);
M32(edx+eax*4,0)=x1[0];
x0=v_d(M32(esi,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1afbe04;}
L1afbdfd:;
x0=x1;
M32(esi,0)=x1[0];
L1afbe04:;
ecx=ecx+0x2u;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afbd90;}
L1afbe0b:;
edi=M32(ebp-0x4u,0);
L1afbe0e:;
x1=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1afbe1f;}
L1afbe16:;
x0=(V){0,0,0,0};
M32(esi,0)=0x0u;
L1afbe1f:;
x0=S_maxss(x0,v_d(M32(ebp-0x40u,0)));
eax=M32(ebp-0x38u,0);
esi=esi+0x4u;
edx=M32(ebp-0x20u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x38u,0)=eax;
M32(ebp-0x40u,0)=x0[0];
{u32 a=eax,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afbb93;}
L1afbe3f:;
eax=M32(ebp-0x34u,0);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
edx=M32(ebx,72);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x34u,0)=eax;
esi=(eax*4+7);
esi=esi&0xfffffff8u;
eax=(edx+esi);
{u32 a=eax,b=M32(ebx,76);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afbe94;}
L1afbe5f:;
{u32 a=M32(ebx,68),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1afbe83;}
L1afbe65:;
esp-=4;M32(esp,0)=0x8u;
CP(0x1afbe6c)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,72);
esp=esp+0x4u;
{u32 t=(ebx+80),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebx,84);
M32(eax,4)=ecx;
ecx=M32(ebx,68);
M32(eax,0)=ecx;
M32(ebx,84)=eax;
L1afbe83:;
esp-=4;M32(esp,0)=esi;
M32(ebx,76)=esi;
CP(0x1afbe8c)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebx,68)=eax;
edx=0;
L1afbe94:;
eax=M32(ebx,68);
ecx=(edx+esi);
eax=eax+edx;
M32(ebx,72)=ecx;
M32(ebp-0x3cu,0)=eax;
eax=(ecx+esi);
{u32 a=eax,b=M32(ebx,76);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afbedf;}
L1afbeaa:;
{u32 a=M32(ebx,68),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1afbece;}
L1afbeb0:;
esp-=4;M32(esp,0)=0x8u;
CP(0x1afbeb7)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,72);
esp=esp+0x4u;
{u32 t=(ebx+80),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebx,84);
M32(eax,4)=ecx;
ecx=M32(ebx,68);
M32(eax,0)=ecx;
M32(ebx,84)=eax;
L1afbece:;
esp-=4;M32(esp,0)=esi;
M32(ebx,76)=esi;
CP(0x1afbed7)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebx,68)=eax;
ecx=0;
L1afbedf:;
eax=(esi+ecx);
M32(ebx,72)=eax;
eax=M32(ebx,68);
eax=eax+ecx;
ecx=0;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x58u,0)=ecx;
{u32 a=M32(edi,4),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afc43a;}
L1afbefb:;
eax=M32(ebp-0x28u,0);
edx=M32(ebp-0x50u,0);
esi=M32(ebp-0x48u,0);
edx=edx-eax;
eax=eax-esi;
M32(ebp-0x20u,0)=esi;
M32(ebp-0x68u,0)=edx;
M32(ebp-0x28u,0)=eax;
L1afbf11:;
eax=M32(ebp-0xcu,0);
edi=M32(ebp-0x4u,0);
eax=M32(eax+ecx*4,4);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp-0x28u,0);
eax=eax+esi;
eax=M32(edx+eax,0);
M32(ebp-0x4cu,0)=eax;
eax=M32(ebx,0);
eax=M32(eax+ecx*4,0);
ecx=M32(ebp-0x34u,0);
M32(ebp-0x18u,0)=eax;
eax=(eax+ecx*4);
ecx=M32(ebx,72);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x5cu,0);
M32(ebx,40)=eax;
eax=(ecx+64);
{u32 a=eax,b=M32(ebx,76);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afbf85;}
L1afbf4b:;
{u32 a=M32(ebx,68),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1afbf6f;}
L1afbf51:;
esp-=4;M32(esp,0)=0x8u;
CP(0x1afbf58)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,72);
esp=esp+0x4u;
{u32 t=(ebx+80),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebx,84);
M32(eax,4)=ecx;
ecx=M32(ebx,68);
M32(eax,0)=ecx;
M32(ebx,84)=eax;
L1afbf6f:;
esp-=4;M32(esp,0)=0x40u;
M32(ebx,76)=0x40u;
CP(0x1afbf7d)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebx,68)=eax;
ecx=0;
L1afbf85:;
eax=(ecx+64);
M32(ebx,72)=eax;
eax=M32(ebx,68);
esp-=4;M32(esp,0)=0x3cu;
eax=eax+ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(esi,0)=eax;
CP(0x1afbf9c)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x34u,0);
esp=esp+0xcu;
edx=M32(ebp-0x1cu,0);
eax=0;
x1=v_d(M32(0x398f764u,0));
x2=v_d(M32(0x3990ce4u,0));
x3=v_q(M64(0x3990250u,0));
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afc110;}
L1afbfc8:;
eax=M32(ebp-0x4cu,0);
esi=(edx+4);
ecx=ecx+0xfffffffcu;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=(eax+12);
eax=eax-edx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x60u,0)=eax;
ebx=eax;
eax=(ecx*4);
M32(ebp-0x64u,0)=eax;

L1afbff0:;
x0=v_d(M32(edi-0xcu,0));
M32(ebp-0x10u,0)=x0[0];
x0=(V){0,0,0,0};
eax=M32(ebp-0x10u,0);
eax=eax&0x7fffffffu;
x0=S_cvtsi2sd(x0,(i32)eax);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x0=S_mulss(x0,x1);
x0=S_subss(x0,x2);
x0=S_cvtps2pd(x0,x0);
x0=S_addsd(x0,x3);
x0=S_cvtpd2ps(x0,x0);
M32(esi-0x4u,0)=x0[0];
x0=v_d(M32(ebx+esi,0));
M32(ebp-0x10u,0)=x0[0];
x0=(V){0,0,0,0};
eax=M32(ebp-0x10u,0);
eax=eax&0x7fffffffu;
x0=S_cvtsi2sd(x0,(i32)eax);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x0=S_mulss(x0,x1);
x0=S_subss(x0,x2);
x0=S_cvtps2pd(x0,x0);
x0=S_addsd(x0,x3);
x0=S_cvtpd2ps(x0,x0);
M32(esi,0)=x0[0];
x0=v_d(M32(edi-0x4u,0));
M32(ebp-0x10u,0)=x0[0];
x0=(V){0,0,0,0};
eax=M32(ebp-0x10u,0);
eax=eax&0x7fffffffu;
x0=S_cvtsi2sd(x0,(i32)eax);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x0=S_mulss(x0,x1);
x0=S_subss(x0,x2);
x0=S_cvtps2pd(x0,x0);
x0=S_addsd(x0,x3);
x0=S_cvtpd2ps(x0,x0);
M32(esi,4)=x0[0];
x0=v_d(M32(edi,0));
edi=edi+0x10u;
M32(ebp-0x10u,0)=x0[0];
x0=(V){0,0,0,0};
eax=M32(ebp-0x10u,0);
eax=eax&0x7fffffffu;
x0=S_cvtsi2sd(x0,(i32)eax);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x0=S_mulss(x0,x1);
x0=S_subss(x0,x2);
x0=S_cvtps2pd(x0,x0);
x0=S_addsd(x0,x3);
x0=S_cvtpd2ps(x0,x0);
M32(esi,8)=x0[0];
esi=esi+0x10u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1afbff0;}
L1afc101:;
ebx=M32(ebp,8);
edi=M32(ebp-0x4u,0);
esi=M32(ebp-0x20u,0);
eax=M32(ebp-0x64u,0);
ecx=M32(ebp-0x34u,0);
L1afc110:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afc16d;}
L1afc114:;
edi=M32(ebp-0x4cu,0);
ecx=(edx+eax*4);
edi=edi-edx;
edx=M32(ebp-0x34u,0);
edx=edx-eax;
L1afc121:;
x0=v_d(M32(ecx+edi,0));
M32(ebp-0x10u,0)=x0[0];
eax=M32(ebp-0x10u,0);
eax=eax&0x7fffffffu;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x0=S_mulss(x0,x1);
x0=S_subss(x0,x2);
x0=S_cvtps2pd(x0,x0);
x0=S_addsd(x0,x3);
x0=S_cvtpd2ps(x0,x0);
M32(ecx,0)=x0[0];
ecx=ecx+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1afc121;}
L1afc16a:;
edi=M32(ebp-0x4u,0);
L1afc16d:;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x14u,0);
CP(0x1afc17b)g_esp=esp;eax=f_1af5ef0(ecx,edx);esp+=4;
eax=M32(ebp-0x28u,0);
x3=v_d(M32(ebp-0x40u,0));
edx=M32(ebp-0x18u,0);
ecx=M32(ebp-0x14u,0);
x0=v_d(M32(eax+esi,0));
M32(esp,0)=x0[0];
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
g_x3=x3;CP(0x1afc19b)g_esp=esp;eax=f_1af62e0(ecx,edx);esp+=4;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x3cu,0);
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x14u,0);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
CP(0x1afc1b4)g_esp=esp;eax=f_1af6780(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0xcu,0);
esp=esp+0x1cu;
ecx=M32(ebp-0x2cu,0);
ecx=M32(eax+ecx*4,1028);
eax=M32(ebp-0x24u,0);
{u32 a=M32(eax+ecx*4,800),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1afc478;}
L1afc1d5:;
eax=M32(ebp-0x8u,0);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
edx=M32(eax,48);
edx=M32(edx+ecx*4,0);
ecx=ebx;
CP(0x1afc1eb)g_esp=esp;eax=f_1aff240(ecx,edx);esp+=4;
ecx=M32(esi,0);
esp=esp+0x8u;
M32(ecx,28)=eax;
ecx=ebx;
CP(0x1afc1fa)g_esp=esp;eax=f_1af4c40(ecx,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1afc421;}
L1afc202:;
eax=M32(esi,0);
{u32 a=M32(eax,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1afc421;}
L1afc20e:;
eax=M32(ebp-0x14u,0);
M32(ebp-0x64u,0)=0x0u;
ecx=M32(eax,0);
eax=M32(eax,4);
M32(ebp-0x10u,0)=ecx;
x2=v_d(M32(eax,20));
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afc284;}
L1afc229:;
ecx=M32(ebp-0x38u,0);
edx=ecx;
eax=M32(ebp-0x3cu,0);
edi=M32(ebp-0x64u,0);
eax=eax-ecx;
M32(ebp-0x60u,0)=eax;
eax=M32(ebp-0x18u,0);
ebx=M32(ebp-0x60u,0);
eax=eax-ecx;
M32(ebp-0x4cu,0)=eax;
esi=eax;
L1afc246:;
eax=M32(ebp-0x14u,0);
ecx=M32(eax,4);
eax=M32(eax,12);
x1=v_d(M32(ecx,108));
eax=M32(eax,8);
x0=v_d(M32(eax+edi*4,0));
{u32 a=edi;u32 r=a+1;edi=r;}
x0=S_addss(x0,v_d(M32(ebx+edx,0)));
x1=S_minss(x1,x0);
x0=x2;
x0=S_addss(x0,v_d(M32(edx,0)));
x1=S_maxss(x1,x0);
M32(esi+edx,0)=x1[0];
edx=edx+0x4u;
{u32 a=edi,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afc246;}
L1afc27e:;
ebx=M32(ebp,8);
esi=M32(ebp-0x20u,0);
L1afc284:;
ecx=M32(ebp-0x2cu,0);
eax=M32(ebp-0xcu,0);
edx=M32(ebp-0x8u,0);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax+ecx*4,1028);
ecx=ebx;
edx=M32(edx,48);
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
edx=M32(edx+eax*4,0);
CP(0x1afc2a7)g_esp=esp;eax=f_1aff240(ecx,edx);esp+=4;
ecx=M32(esi,0);
esp=esp+0x8u;
esi=0;
M32(ecx,56)=eax;
eax=M32(ebp-0x14u,0);
ecx=M32(eax,0);
eax=M32(eax,4);
M32(ebp-0x4cu,0)=ecx;
x2=v_d(M32(eax,12));
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afc31a;}
L1afc2c5:;
ecx=M32(ebp-0x38u,0);
edx=ecx;
eax=M32(ebp-0x3cu,0);
eax=eax-ecx;
M32(ebp-0x64u,0)=eax;
eax=M32(ebp-0x18u,0);
edi=M32(ebp-0x64u,0);
eax=eax-ecx;
M32(ebp-0x60u,0)=eax;
ebx=eax;

L1afc2e0:;
eax=M32(ebp-0x14u,0);
ecx=M32(eax,4);
eax=M32(eax,12);
x1=v_d(M32(ecx,108));
eax=M32(eax,0);
x0=v_d(M32(eax+esi*4,0));
{u32 a=esi;u32 r=a+1;esi=r;}
x0=S_addss(x0,v_d(M32(edx+edi,0)));
x1=S_minss(x1,x0);
x0=x2;
x0=S_addss(x0,v_d(M32(edx,0)));
x1=S_maxss(x1,x0);
M32(edx+ebx,0)=x1[0];
edx=edx+0x4u;
{u32 a=esi,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afc2e0;}
L1afc317:;
ebx=M32(ebp,8);
L1afc31a:;
ecx=M32(ebp-0x2cu,0);
eax=M32(ebp-0xcu,0);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax+ecx*4,1028);
ecx=M32(ebp-0x8u,0);
edx=M32(ecx,48);
ecx=ebx;
edx=M32(edx+eax*4,0);
CP(0x1afc33d)g_esp=esp;eax=f_1aff240(ecx,edx);esp+=4;
edi=M32(ebp-0x20u,0);
esp=esp+0x8u;
M32(ebp-0x4cu,0)=0x4u;
esi=0x10000u;
ecx=M32(edi,0);
M32(ecx,0)=eax;
L1afc353:;
ecx=M32(edi,0);
eax=0x92492493u;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+esi;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,28);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0xcu,0);
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x2cu,0);
eax=M32(eax+ecx*4,1028);
ecx=M32(ebp-0x8u,0);
edx=M32(ecx,48);
ecx=ebx;
edx=M32(edx+eax*4,0);
CP(0x1afc38b)g_esp=esp;eax=f_1aff830(ecx,edx);esp+=4;
edx=M32(ebp-0x4cu,0);
esi=esi+0x10000u;
ecx=M32(edi,0);
esp=esp+0xcu;
M32(edx+ecx,0)=eax;
edx=edx+0x4u;
M32(ebp-0x4cu,0)=edx;
{u32 a=esi,b=0x70000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afc353;}
L1afc3aa:;
edi=M32(ebp-0x4u,0);
esi=0x10000u;
M32(ebp-0x4cu,0)=0x20u;

L1afc3c0:;
eax=M32(ebp-0x20u,0);
ecx=M32(eax,0);
eax=0x92492493u;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+esi;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,56);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0xcu,0);
{u32 t=M32(ecx,28);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x2cu,0);
eax=M32(eax+ecx*4,1028);
ecx=M32(ebp-0x8u,0);
edx=M32(ecx,48);
ecx=ebx;
edx=M32(edx+eax*4,0);
CP(0x1afc3fc)g_esp=esp;eax=f_1aff830(ecx,edx);esp+=4;
ecx=M32(ebp-0x20u,0);
esi=esi+0x10000u;
edx=M32(ebp-0x4cu,0);
esp=esp+0xcu;
ecx=M32(ecx,0);
M32(edx+ecx,0)=eax;
edx=edx+0x4u;
M32(ebp-0x4cu,0)=edx;
{u32 a=esi,b=0x70000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afc3c0;}
L1afc41e:;
esi=M32(ebp-0x20u,0);
L1afc421:;
ecx=M32(ebp-0x58u,0);
esi=esi+0x4u;
edx=M32(ebp-0x68u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x58u,0)=ecx;
M32(ebp-0x20u,0)=esi;
{u32 a=ecx,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afbf11;}
L1afc43a:;
eax=M32(ebp-0x44u,0);
x0=v_d(M32(ebp-0x40u,0));
M32(eax,4)=x0[0];
esi=M32(edi,4);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=esi;
esp=(esp-eax)&0xfffffff0u;
eax=esi;
M32(ebp-0x3cu,0)=esp;
esp=(esp-eax)&0xfffffff0u;
eax=M32(ebx,64);
M32(ebp-0x40u,0)=esp;
eax=M32(eax,104);
{u32 b=0x50u,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1afc485;}
L1afc46c:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1afc485;}
L1afc471:;
eax=0x1u;
goto L1afc487;
L1afc478:;
eax=eax|0xffffffffu;
esp=(ebp-0x74u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1afc485:;
eax=0;
L1afc487:;
ecx=0;
edx=0x7u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){edx=ecx;}
M32(ebp-0x38u,0)=edx;
L1afc496:;
eax=M32(ebp-0x44u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esi=M32(eax+edx*4,12);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x28u,0)=esi;
CP(0x1afc4aa)g_esp=esp;eax=f_1b00830(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x8u,0);
{u32 t=M32(eax,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1afc4b9)g_esp=esp;eax=f_1b00830(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
{u32 a=M32(ebx,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1afc4db;}
L1afc4c2:;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1afc4cd)g_esp=esp;eax=f_1b00830(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebx,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1afc4d8)g_esp=esp;eax=f_1b00830(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
L1afc4db:;
eax=M32(edi,4);
M32(ebp-0x58u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afc565;}
L1afc4ed:;
edx=M32(ebp-0xcu,0);
ebx=M32(ebp-0x54u,0);
esi=M32(ebp-0x48u,0);
eax=M32(ebp-0x30u,0);
M32(ebp-0x4cu,0)=ebx;
ecx=(edx+4);
ebx=esi;
M32(ebp-0x34u,0)=ecx;
eax=eax-esi;
{u32 t=(ebp-0x4cu),b=ebx;M32(t,0)=(u32)(M32(t,0)-b);}
ebx=M32(ebp,8);
M32(ebp-0x68u,0)=eax;

L1afc510:;
{u32 t=M32(eax+esi,0);esp-=4;M32(esp,0)=t;}
eax=M32(esi,0);
edi=M32(ebp-0x38u,0);
ecx=M32(ecx,0);
{u32 t=M32(eax+edi*4,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x8u,0);
ecx=M32(edx+ecx*4,1028);
edx=ebx;
eax=M32(eax,48);
{u32 t=M32(eax+ecx*4,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x28u,0);
CP(0x1afc537)g_esp=esp;eax=f_1affa50(ecx,edx);esp+=4;
ecx=M32(ebp-0x4cu,0);
esi=(esi+4);
edi=M32(ebp-0x4u,0);
esp=esp+0xcu;
edx=M32(ebp-0xcu,0);
M32(ecx+esi-0x4u,0)=eax;
eax=M32(ebp-0x58u,0);
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+0x4u;
M32(ebp-0x58u,0)=eax;
{u32 a=eax,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x68u,0);
M32(ebp-0x34u,0)=ecx;
if(((i32)fa<(i32)fb)){goto L1afc510;}
L1afc562:;
eax=M32(edi,4);
L1afc565:;
ecx=M32(ebx,28);
edx=M32(ebp-0x24u,0);
ecx=ecx+0x36u;
esp-=4;M32(esp,0)=eax;
esi=M32(ebp-0xcu,0);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-ecx;
edx=(edx+2868);
ecx=M32(ebp-0x38u,0);
eax=eax+ecx;
{u32 t=M32(edx+eax*4-0xb34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
CP(0x1afc59d)g_esp=esp;eax=f_1af6cb0(ecx,edx);esp+=4;
eax=0;
esp=esp+0x1cu;
M32(ebp-0x20u,0)=eax;
{u32 a=M32(esi,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afc6ef;}
L1afc5ad:;
esi=esi+0x444u;
M32(ebp-0x4cu,0)=esi;
L1afc5b6:;
ecx=M32(ebp-0x4u,0);
edx=0;
esi=M32(esi,0);
edi=0;
M32(ebp-0x2cu,0)=edx;
M32(ebp-0x58u,0)=esi;
{u32 a=M32(ecx,4),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afc636;}
L1afc5ca:;
ebx=M32(ebp-0x54u,0);
edx=M32(ebp-0x30u,0);
ebx=ebx-edx;
esi=M32(ebp-0xcu,0);
ecx=M32(ebp-0x40u,0);
esi=esi+0x4u;
eax=M32(ebp-0x20u,0);
M32(ebp-0x68u,0)=ebx;
ebx=M32(ebp-0x3cu,0);
ebx=ebx-ecx;
M32(ebp-0x64u,0)=ebx;

L1afc5f0:;
{u32 a=M32(esi,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1afc61e;}
L1afc5f4:;
ebx=M32(ebp-0x68u,0);
M32(ecx,0)=0x0u;
eax=M32(ecx,0);
{u32 a=M32(ebx+edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=0x1u;
if((fa!=fb)){eax=ebx;}
ebx=M32(ebp-0x64u,0);
{u32 t=(ebp-0x2cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ecx,0)=eax;
eax=M32(edx,0);
M32(ebx+ecx,0)=eax;
ecx=ecx+0x4u;
eax=M32(ebp-0x20u,0);
L1afc61e:;
ebx=M32(ebp-0x4u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0x4u;
edx=edx+0x4u;
{u32 a=edi,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afc5f0;}
L1afc62d:;
ebx=M32(ebp,8);
edx=M32(ebp-0x2cu,0);
esi=M32(ebp-0x58u,0);
L1afc636:;
eax=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax+esi*4,1312);
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
ecx=M32(eax*4+0x29d23bcu,0);
eax=M32(ebp-0x8u,0);
eax=M32(eax,52);
{u32 t=M32(eax+esi*4,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,20);
esp-=4;M32(esp,0)=ebx;
{u32 t=eax;CP(0x1afc65d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=M32(ebp-0x20u,0);
ecx=0;
M32(ebp-0x68u,0)=eax;
esp=esp+0x14u;
eax=M32(ebp-0x4u,0);
edx=0;
{u32 a=M32(eax,4),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afc6a0;}
L1afc672:;
esi=M32(ebp-0xcu,0);
ebx=M32(ebp-0x3cu,0);
esi=esi+0x4u;

L1afc680:;
{u32 a=M32(esi,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1afc691;}
L1afc684:;
eax=M32(ebp-0x30u,0);
eax=M32(eax+ecx*4,0);
M32(ebx+edx*4,0)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M32(ebp-0x4u,0);
L1afc691:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esi=esi+0x4u;
{u32 a=ecx,b=M32(eax,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afc680;}
L1afc69a:;
ebx=M32(ebp,8);
esi=M32(ebp-0x58u,0);
L1afc6a0:;
eax=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax+esi*4,1312);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(eax*4+0x29d23bcu,0);
eax=M32(ebp-0x8u,0);
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,52);
{u32 t=M32(eax+esi*4,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,24);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1afc6ce)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp-0x20u,0);
esp=esp+0x20u;
ecx=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
esi=M32(ebp-0x4cu,0);
esi=esi+0x4u;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x4cu,0)=esi;
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afc5b6;}
L1afc6ec:;
edi=M32(ebp-0x4u,0);
L1afc6ef:;
edx=M32(ebp-0x38u,0);
ecx=ebx;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x38u,0)=edx;
CP(0x1afc6fd)g_esp=esp;eax=f_1af4c40(ecx,0);esp+=4;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0x7u;
eax=eax+0x7u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afc496;}
L1afc70f:;
eax=0;
esp=(ebp-0x74u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1afc720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1afc720:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,64);
edx=M32(eax,4);
eax=M32(eax,104);
M32(ebp-0x8u,0)=eax;
eax=M32(ecx,28);
ebx=M32(edx,28);
M32(ebp-0x4u,0)=edx;
M32(ebp-0x18u,0)=ebx;
eax=M32(ebx+eax*4,0);
M32(ecx,36)=eax;
edi=M32(edx,4);
M32(ebp-0x24u,0)=eax;
esi=(edi*4);
eax=esi;
esp=(esp-eax)&0xfffffff0u;
eax=esi;
M32(ebp-0xcu,0)=esp;
esp=(esp-eax)&0xfffffff0u;
eax=esi;
M32(ebp-0x20u,0)=esp;
esp=(esp-eax)&0xfffffff0u;
ebx=esp;
eax=esi;
M32(ebp-0x1cu,0)=ebx;
esp=(esp-eax)&0xfffffff0u;
ecx=M32(ebp,12);
edx=esp;
esi=0;
M32(ebp-0x28u,0)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
edi=M32(ebp,8);
if(((i32)fr<=0)){goto L1afc7fc;}
L1afc78f:;
eax=M32(ebp-0x24u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x10u,0)=eax;
eax=edx;
eax=eax-ebx;
M32(ebp-0x14u,0)=eax;
L1afc7a1:;
eax=M32(ecx+esi*4,4);
ecx=M32(ecx+eax*4,1028);
eax=M32(ebp-0x18u,0);
eax=M32(eax+ecx*4,800);
edx=M32(eax*4+0x29d23c8u,0);
eax=M32(ebp-0x8u,0);
eax=M32(eax,48);
{u32 t=M32(eax+ecx*4,0);esp-=4;M32(esp,0)=t;}
eax=M32(edx,20);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1afc7cc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x14u,0);
edx=(ebx+esi*4);
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
M32(edx+ecx,0)=eax;
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
M32(edx,0)=ecx;
eax=M32(edi,0);
{u32 t=M32(eax+esi*4,0);esp-=4;M32(esp,0)=t;}
CP(0x1afc7ed)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x4u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=M32(ebp,12);
esp=esp+0x14u;
{u32 a=esi,b=M32(eax,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afc7a1;}
L1afc7fc:;
edx=0;
{u32 a=M32(ecx,1156),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afc845;}
L1afc806:;
ecx=ecx+0x888u;

L1afc810:;
esi=M32(ecx-0x400u,0);
{u32 a=M32(ebx+esi*4,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1afc824;}
L1afc81c:;
eax=M32(ecx,0);
{u32 a=M32(ebx+eax*4,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1afc834;}
L1afc824:;
M32(ebx+esi*4,0)=0x1u;
eax=M32(ecx,0);
M32(ebx+eax*4,0)=0x1u;
L1afc834:;
eax=M32(ebp,12);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+0x4u;
{u32 a=edx,b=M32(eax,1156);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afc810;}
L1afc843:;
ecx=eax;
L1afc845:;
eax=0;
M32(ebp-0x10u,0)=eax;
{u32 a=M32(ecx,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afc8ed;}
L1afc852:;
ecx=ecx+0x444u;
M32(ebp-0x14u,0)=ecx;

L1afc860:;
edx=M32(ebp-0x4u,0);
ecx=0;
esi=0;
{u32 a=M32(edx,4),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afc8a8;}
L1afc86c:;
edi=M32(ebp-0x20u,0);
edx=M32(ebp-0xcu,0);
edi=edi-edx;
L1afc874:;
ebx=M32(ebp,12);
{u32 a=M32(ebx+ecx*4,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp-0x1cu,0);
if((fa!=fb)){goto L1afc89c;}
L1afc880:;
eax=0;
{u32 a=M32(ebx+ecx*4,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
{u32 a=esi;u32 r=a+1;esi=r;}
M32(edi+edx,0)=eax;
eax=M32(ebp,8);
eax=M32(eax,0);
eax=M32(eax+ecx*4,0);
M32(edx,0)=eax;
edx=edx+0x4u;
eax=M32(ebp-0x10u,0);
L1afc89c:;
ebx=M32(ebp-0x4u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afc874;}
L1afc8a5:;
edi=M32(ebp,8);
L1afc8a8:;
ecx=M32(ebp-0x14u,0);
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,0);
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax+ecx*4,1312);
edx=M32(eax*4+0x29d23bcu,0);
eax=M32(ebp-0x8u,0);
eax=M32(eax,52);
{u32 t=M32(eax+ecx*4,0);esp-=4;M32(esp,0)=t;}
eax=M32(edx,28);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1afc8d4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x10u,0);
esp=esp+0x14u;
ecx=M32(ebp,12);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 t=(ebp-0x14u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afc860;}
L1afc8ed:;
esi=M32(ecx,1156);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){goto L1afc98d;}
L1afc8fc:;
eax=M32(ebp-0x24u,0);
ebx=(esi+546);
edx=(u32)((i32)eax>>31);
ebx=(ecx+ebx*4);
eax=eax-edx;
x2=(V){0,0,0,0};
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp,8)=eax;
L1afc913:;
edx=M32(edi,0);
ecx=M32(ebx-0x400u,0);
eax=M32(ebx,0);
ecx=M32(edx+ecx*4,0);
eax=M32(edx+eax*4,0);
edx=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afc982;}
L1afc92a:;
eax=eax-ecx;

L1afc930:;
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
x1=v_d(M32(eax+ecx,0));
if((!(da>db))){goto L1afc95d;}
L1afc93e:;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1afc94e;}
L1afc943:;
x0=S_subss(x0,x1);
M32(eax+ecx,0)=x0[0];
goto L1afc97a;
L1afc94e:;
x1=S_addss(x1,x0);
M32(eax+ecx,0)=x0[0];
M32(ecx,0)=x1[0];
goto L1afc97a;
L1afc95d:;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1afc96d;}
L1afc962:;
x1=S_addss(x1,x0);
M32(eax+ecx,0)=x1[0];
goto L1afc97a;
L1afc96d:;
M32(eax+ecx,0)=x0[0];
x0=S_subss(x0,x1);
M32(ecx,0)=x0[0];
L1afc97a:;
ecx=ecx+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1afc930;}
L1afc982:;
ebx=ebx-0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L1afc913;}
L1afc98a:;
ecx=M32(ebp,12);
L1afc98d:;
ebx=M32(ebp-0x4u,0);
esi=0;
eax=M32(ebx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afc9e4;}
L1afc999:;

L1afc9a0:;
eax=M32(ecx+esi*4,4);
ecx=M32(ecx+eax*4,1028);
eax=M32(ebp-0x18u,0);
eax=M32(eax+ecx*4,800);
edx=M32(eax*4+0x29d23c8u,0);
eax=M32(edi,0);
{u32 t=M32(eax+esi*4,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x28u,0);
{u32 t=M32(eax+esi*4,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x8u,0);
eax=M32(eax,48);
{u32 t=M32(eax+ecx*4,0);esp-=4;M32(esp,0)=t;}
eax=M32(edx,24);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1afc9d6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebx,4);
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=M32(ebp,12);
esp=esp+0x10u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afc9a0;}
L1afc9e4:;
esi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afca10;}
L1afc9ea:;

L1afc9f0:;
eax=M32(edi,0);
ecx=M32(ebp-0x8u,0);
edx=M32(eax+esi*4,0);
eax=M32(edi,28);
esp-=4;M32(esp,0)=edx;
ecx=M32(ecx+eax*4,12);
ecx=M32(ecx,0);
CP(0x1afca07)g_esp=esp;eax=f_1af8300(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=esi;u32 r=a+1;esi=r;}
esp=esp+0x4u;
{u32 a=esi,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afc9f0;}
L1afca10:;
eax=0;
esp=(ebp-0x34u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1afca20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1afca20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1afca41;}
L1afca2b:;
esp-=4;M32(esp,0)=0xb18u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1afca38)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=esi;
CP(0x1afca3e)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
L1afca41:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1afca50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1afca50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1afcac0;}
L1afca5b:;
esp-=4;M32(esp,0)=edi;
edi=0;
{u32 a=M32(esi,4),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afca7c;}
L1afca63:;
eax=M32(esi,20);
eax=M32(eax+edi*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1afca76;}
L1afca6d:;
esp-=4;M32(esp,0)=eax;
CP(0x1afca73)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1afca76:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afca63;}
L1afca7c:;
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
CP(0x1afca84)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=0;
esp=esp+0x4u;
{u32 a=M32(esi,24),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afcaa4;}
L1afca8e:;

L1afca90:;
eax=M32(esi,28);
{u32 t=M32(eax+edi*4,0);esp-=4;M32(esp,0)=t;}
CP(0x1afca9b)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=edi;u32 r=a+1;edi=r;}
esp=esp+0x4u;
{u32 a=edi,b=M32(esi,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afca90;}
L1afcaa4:;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
CP(0x1afcaac)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x2cu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1afcab6)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=esi;
CP(0x1afcabc)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x14u;
edi=M32(esp,0);esp+=4;
L1afcac0:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1afcad0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L1afcad0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x18u;
edi=0;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x1afcae9)g_esp=esp;eax=f_1b00830(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x18u;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x1afcaf4)g_esp=esp;eax=f_1b00830(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,8);
esp-=4;M32(esp,0)=0x18u;
{u32 a=eax;u32 r=a-1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x1afcb01)g_esp=esp;eax=f_1b00830(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,12);
esp-=4;M32(esp,0)=0x6u;
{u32 a=eax;u32 r=a-1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x1afcb0e)g_esp=esp;eax=f_1b00830(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x8u;
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x1afcb19)g_esp=esp;eax=f_1b00830(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x3cu;
M32(ebp-0x4u,0)=edi;
{u32 a=M32(esi,12),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afcbc5;}
L1afcb28:;
esi=esi+0x18u;

L1afcb30:;
eax=M32(esi,0);
ecx=0;
edx=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1afcb6c;}
L1afcb3a:;

L1afcb40:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;zf=((i32)r==0);}
if(!zf){goto L1afcb40;}
L1afcb45:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afcb6c;}
L1afcb4a:;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
CP(0x1afcb53)g_esp=esp;eax=f_1b00830(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ebx;
CP(0x1afcb5d)g_esp=esp;eax=f_1b00830(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esi,0);
esp=esp+0x18u;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=0x5u;
goto L1afcb71;
L1afcb6c:;
eax=0x4u;
L1afcb71:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
CP(0x1afcb79)g_esp=esp;eax=f_1b00830(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,0);
esp=esp+0xcu;
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1afcb8f;}
L1afcb84:;
eax=ecx;
eax=eax&0x1u;
edx=edx+eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;zf=((i32)r==0);}
if(!zf){goto L1afcb84;}
L1afcb8f:;
eax=M32(ebp-0x4u,0);
edi=edi+edx;
ecx=M32(ebp,8);
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi+0x4u;
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=M32(ecx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afcb30;}
L1afcba3:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afcbc5;}
L1afcba7:;
esi=(ecx+280);

L1afcbb0:;
esp-=4;M32(esp,0)=0x8u;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x1afcbba)g_esp=esp;eax=f_1b00830(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
esi=(esi+4);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1afcbb0;}
L1afcbc5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1afcbd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L1afcbd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0xb18u;
esp-=4;M32(esp,0)=0x1u;
edi=0;
CP(0x1afcbe7)g_esp=esp;eax=f_26b1701(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp,8);
edx=(edi+24);
esi=M32(ebp,12);
ebx=eax;
esp=esp+0x8u;
M32(ebp-0x4u,0)=ebx;
eax=M32(ecx,28);
ecx=esi;
M32(ebp,8)=eax;
CP(0x1afcc05)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=(edi+24);
M32(ebx,0)=eax;
ecx=esi;
CP(0x1afcc11)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=(edi+24);
M32(ebx,4)=eax;
ecx=esi;
CP(0x1afcc1e)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=(edi+6);
ecx=esi;
M32(ebx,8)=eax;
CP(0x1afcc2c)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=(edi+8);
ecx=esi;
M32(ebp-0xcu,0)=eax;
M32(ebx,12)=eax;
CP(0x1afcc3d)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebx,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1afcd71;}
L1afcc48:;
M32(ebp-0x8u,0)=edi;
{u32 a=M32(ebp-0xcu,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afcccf;}
L1afcc50:;
eax=(ebx+24);
M32(ebp-0xcu,0)=eax;
goto L1afcc63;
L1afcc60:;
esi=M32(ebp,12);
L1afcc63:;
edx=0x3u;
ecx=esi;
CP(0x1afcc6f)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,12);
edx=0x1u;
esi=eax;
CP(0x1afcc7e)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1afcd71;}
L1afcc86:;
if(((i32)fr==0)){goto L1afcca2;}
L1afcc88:;
ecx=M32(ebp,12);
edx=0x5u;
CP(0x1afcc95)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1afcd71;}
L1afcc9d:;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi|eax;
L1afcca2:;
edx=M32(ebp-0xcu,0);
ecx=0;
M32(edx,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1afccbb;}
L1afccad:;

L1afccb0:;
eax=esi;
eax=eax&0x1u;
ecx=ecx+eax;
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;zf=((i32)r==0);}
if(!zf){goto L1afccb0;}
L1afccbb:;
eax=M32(ebp-0x8u,0);
edx=edx+0x4u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0xcu,0)=edx;
edi=edi+ecx;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=M32(ebx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afcc60;}
L1afcccf:;
esi=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afccfe;}
L1afccd5:;
ebx=ebx+0x118u;

L1afcce0:;
ecx=M32(ebp,12);
edx=0x8u;
CP(0x1afcced)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1afcd6e;}
L1afccf1:;
M32(ebx,0)=eax;
{u32 a=esi;u32 r=a+1;esi=r;}
ebx=ebx+0x4u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afcce0;}
L1afccfb:;
ebx=M32(ebp-0x4u,0);
L1afccfe:;
ecx=M32(ebp,8);
eax=M32(ebx,20);
esi=M32(ecx,24);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afcd71;}
L1afcd0b:;
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afcd3b;}
L1afcd11:;
edx=(ebx+280);
L1afcd17:;
eax=M32(edx,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afcd71;}
L1afcd1d:;
ebx=M32(ebp,8);
eax=M32(ebx+eax*4,1824);
ebx=M32(ebp-0x4u,0);
{u32 a=M32(eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1afcd71;}
L1afcd30:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+0x4u;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afcd17;}
L1afcd38:;
eax=M32(ebx,20);
L1afcd3b:;
ecx=M32(ebp,8);
edx=0x1u;
eax=M32(ecx+eax*4,1824);
ecx=M32(eax,0);
edi=M32(eax,4);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afcd71;}
L1afcd53:;
esi=M32(ebx,12);
L1afcd56:;
edx=edx*esi;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1afcd71;}
L1afcd5d:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1afcd56;}
L1afcd62:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ebx,16)=edx;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1afcd6e:;
ebx=M32(ebp-0x4u,0);
L1afcd71:;
esp-=4;M32(esp,0)=0xb18u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
CP(0x1afcd7e)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=ebx;
CP(0x1afcd84)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1afcd90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L1afcd90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x2cu;
esp-=4;M32(esp,0)=0x1u;
CP(0x1afcda2)g_esp=esp;eax=f_26b1701(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp,8);
edx=eax;
M32(ebp-0x4u,0)=edx;
ebx=0;
esp-=4;M32(esp,0)=0x4u;
M32(ebp-0xcu,0)=ebx;
edi=0;
ecx=M32(ecx,4);
eax=M32(ecx,28);
ecx=M32(ebp,12);
M32(edx,0)=ecx;
M32(ebp-0x24u,0)=eax;
esi=M32(ecx,12);
M32(edx,4)=esi;
edx=M32(eax,2848);
eax=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=esi;
M32(ebp,8)=esi;
M32(eax,12)=edx;
eax=M32(ecx,20);
ecx=(eax*8);
ecx=ecx-eax;
eax=(edx+ecx*8);
ecx=M32(ebp-0x4u,0);
M32(ecx,16)=eax;
eax=M32(eax,0);
M32(ebp-0x14u,0)=eax;
CP(0x1afcdf6)g_esp=esp;eax=f_26b1701(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
esp=esp+0x10u;
eax=M32(ebp-0x4u,0);
M32(ebp-0x18u,0)=ecx;
M32(eax,20)=ecx;
eax=0;
M32(ebp-0x20u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afcede;}
L1afce11:;
esi=M32(ebp,12);
edx=M32(ebp,8);
esi=esi+0x18u;
M32(ebp-0x10u,0)=esi;

L1afce20:;
ecx=(eax*4);
eax=M32(esi+ecx,0);
esi=0;
M32(ebp-0x8u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1afceca;}
L1afce37:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;zf=((i32)r==0);}
if(!zf){goto L1afce37;}
L1afce3c:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1afceca;}
L1afce44:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=esi;
esp-=4;M32(esp,0)=0x4u;
if(((i32)fa<=(i32)fb)){eax=edi;}
esp-=4;M32(esp,0)=esi;
M32(ebp-0x1cu,0)=eax;
CP(0x1afce56)g_esp=esp;eax=f_26b1701(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x8u,0);
esp=esp+0x8u;
edx=M32(ebp-0x18u,0);
edi=0;
M32(ecx+edx,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afcec4;}
L1afce68:;
edx=M32(ebp,12);
eax=(edi+1);
edx=edx+0x118u;
ebx=(edx+ebx*4);
edx=M32(ebp-0x10u,0);

L1afce80:;
{u32 a=M32(edx+ecx,0),b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1afceba;}
L1afce85:;
ecx=M32(ebx,0);
{u32 t=(ebp-0xcu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edx=(ecx*8);
edx=edx-ecx;
ecx=M32(ebp-0x24u,0);
ebx=ebx+0x4u;
ecx=M32(ecx,2848);
edx=(ecx+edx*8);
ecx=M32(ebp-0x8u,0);
M32(ebp-0x28u,0)=edx;
edx=M32(ebp-0x18u,0);
ecx=M32(ecx+edx,0);
edx=M32(ebp-0x28u,0);
M32(ecx+edi*4,0)=edx;
ecx=M32(ebp-0x8u,0);
edx=M32(ebp-0x10u,0);
L1afceba:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afce80;}
L1afcec1:;
ebx=M32(ebp-0xcu,0);
L1afcec4:;
edx=M32(ebp,8);
edi=M32(ebp-0x1cu,0);
L1afceca:;
eax=M32(ebp-0x20u,0);
esi=M32(ebp-0x10u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afce20;}
L1afcedc:;
goto L1afcee0;
L1afcede:;
edx=esi;
L1afcee0:;
eax=M32(ebp-0x4u,0);
esi=0x1u;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x1cu,0)=esi;
M32(eax,24)=0x1u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afcf0e;}
L1afcef9:;
ecx=ebx;

L1afcf00:;
esi=esi*edx;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1afcf00;}
L1afcf08:;
M32(ebp-0x1cu,0)=esi;
M32(eax,24)=esi;
L1afcf0e:;
ecx=(esi*4);
M32(eax,8)=edi;
esp-=4;M32(esp,0)=ecx;
CP(0x1afcf1e)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
edi=0;
eax=M32(ebp-0x4u,0);
esp=esp+0x4u;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x20u,0)=edi;
M32(eax,28)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afcfb0;}
L1afcf35:;
eax=esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp,8);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1afcf38);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=(ebx*4);
M32(ebp-0x10u,0)=eax;
M32(ebp-0xcu,0)=edx;
L1afcf48:;
ebx=(ecx+edi*4);
M32(ebp-0x28u,0)=eax;
esi=edi;
M32(ebp-0x24u,0)=ebx;
esp-=4;M32(esp,0)=edx;
M32(ebp,12)=esi;
CP(0x1afcf5c)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebx,0)=eax;
esp=esp+0x4u;
ebx=0;
{u32 a=M32(ebp-0x14u,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afcf9b;}
L1afcf68:;
edi=M32(ebp-0x28u,0);

L1afcf70:;
eax=esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1afcf73);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=eax;
eax=edi;
edx=(u32)((i32)eax>>31);
ecx=esi;
{i32 d=(i32)M32(ebp,8);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1afcf7c);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=ecx*edi;
edi=eax;
eax=M32(ebp-0x24u,0);
{u32 t=(ebp+12),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(eax,0);
M32(ecx+ebx*4,0)=esi;
{u32 a=ebx;u32 r=a+1;ebx=r;}
esi=M32(ebp,12);
{u32 a=ebx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afcf70;}
L1afcf98:;
edi=M32(ebp-0x20u,0);
L1afcf9b:;
ecx=M32(ebp-0x18u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebp-0x10u,0);
edx=M32(ebp-0xcu,0);
M32(ebp-0x20u,0)=edi;
{u32 a=edi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afcf48;}
L1afcfad:;
eax=M32(ebp-0x4u,0);
L1afcfb0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1afcfc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1afcfc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x70u;
eax=ecx;
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
M32(ebp-0x8u,0)=eax;
edx=M32(eax,52);
ebx=0;
ecx=M32(eax,48);
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
M32(ebp-0xcu,0)=edx;
edx=M32(eax,44);
eax=edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x10u,0)=esi;
M32(ebp-0x4u,0)=edi;
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x18u,0)=edx;
M32(ebp-0x1cu,0)=eax;
MV(ebp-0x50u,0)=x0;
MV(ebp-0x40u,0)=x0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afd10a;}
L1afd006:;
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1afd095;}
L1afd012:;
edx=eax;
M32(ebp-0x14u,0)=esi;
esi=M32(ebp-0x1cu,0);
eax=(ebp-0x50u);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=(eax+edi*4);
M32(ebp-0x28u,0)=edx;
edx=(ebp-0x50u);
{u32 t=(ebp-0x14u),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
edx=M32(ebp-0x28u,0);
M32(ebp-0x24u,0)=edi;
L1afd031:;
edi=M32(ebp-0x14u,0);
eax=eax-0x4u;
M32(ebp-0x1cu,0)=eax;
eax=M32(edi+eax,0);
eax=eax-ecx;
eax=eax+edx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0xcu,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1afd042);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=eax;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afd058;}
L1afd04b:;
eax=esi;
eax=eax-ecx;
eax=(eax*2-0x1u);
goto L1afd05e;
L1afd058:;
eax=ecx;
eax=eax-esi;
eax=eax+eax;
L1afd05e:;
edi=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1afd069;}
L1afd065:;
eax=0;
goto L1afd070;
L1afd069:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afd070;}
L1afd06d:;
eax=(edi-0x1u);
L1afd070:;
ecx=ecx*M32(ebp-0xcu,0);
edx=M32(ebp-0x28u,0);
ebx=ebx*edi;
ebx=ebx+eax;
eax=M32(ebp-0x8u,0);
ecx=ecx+M32(eax,48);
{u32 t=(ebp-0x24u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=M32(ebp-0x1cu,0);
M32(eax,0)=ecx;
ecx=M32(ebp-0x20u,0);
if((fa!=fb)){goto L1afd031;}
L1afd090:;
edx=M32(ebp-0x18u,0);
goto L1afd104;
L1afd095:;
ecx=esi;
eax=(ebp-0x50u);
esi=(ebp-0x50u);
ecx=ecx-esi;
eax=(eax+edi*4);
esi=edi;
M32(ebp-0x28u,0)=ecx;
edi=M32(ebp-0x1cu,0);

L1afd0b0:;
edx=M32(ebp-0x8u,0);
eax=eax-0x4u;
M32(ebp-0x24u,0)=eax;
ecx=M32(eax+ecx,0);
ecx=ecx-M32(edx,48);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afd0d3;}
L1afd0c3:;
eax=edi;
eax=eax-ecx;
ecx=(eax*2-0x1u);
eax=M32(ebp-0x24u,0);
goto L1afd0d7;
L1afd0d3:;
ecx=ecx-edi;
ecx=ecx+ecx;
L1afd0d7:;
edx=M32(ebp-0x18u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1afd0e2;}
L1afd0de:;
ecx=0;
goto L1afd0e9;
L1afd0e2:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afd0e9;}
L1afd0e6:;
ecx=(edx-0x1u);
L1afd0e9:;
edi=M32(ebp-0x28u,0);
ebx=ebx*edx;
ebx=ebx+ecx;
ecx=M32(eax+edi,0);
edi=M32(ebp-0x1cu,0);
M32(eax,0)=ecx;
ecx=M32(ebp-0x28u,0);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1afd0b0;}
L1afd101:;
ecx=M32(ebp-0x20u,0);
L1afd104:;
edi=M32(ebp-0x4u,0);
esi=M32(ebp-0x10u,0);
L1afd10a:;
eax=M32(ebp-0x8u,0);
eax=M32(eax,12);
eax=M32(eax,8);
M32(ebp-0x14u,0)=eax;
{u8 a=M8(eax+ebx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa>(i8)fb)){goto L1afd304;}
L1afd120:;
eax=eax|0xffffffffu;
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx*M32(ebp-0xcu,0);
x4=(V){0,0,0,0};
M32(ebp-0x28u,0)=eax;
x5=(V){0,0,0,0};
eax=M32(ebp-0x8u,0);
MV(ebp-0x70u,0)=x4;
edx=edx+ecx;
ecx=M32(eax,4);
eax=0;
M32(ebp-0x24u,0)=edx;
M32(ebp-0x30u,0)=ecx;
M32(ebp-0x18u,0)=eax;
MV(ebp-0x60u,0)=x5;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afd304;}
L1afd154:;


L1afd160:;
ecx=M32(ebp-0x14u,0);
{u8 a=M8(ecx+eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<=(i8)fb)){goto L1afd2b9;}
L1afd16d:;
edx=0;
ecx=0;
M32(ebp-0x1cu,0)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afd21b;}
L1afd17c:;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1afd21b;}
L1afd185:;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afd21b;}
L1afd192:;
eax=edi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L1afd1a0;}
L1afd19b:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L1afd1a0:;
edi=edi-eax;
edx=(ebp-0x70u);
M32(ebp-0x20u,0)=edi;
edx=edx-esi;
edi=(ebp-0x60u);
eax=esi;
edi=edi-esi;
x3=(V){0,0,0,0};
M32(ebp-0x1cu,0)=edi;
x2=(V){0,0,0,0};
edi=M32(ebp-0x20u,0);
esi=M32(ebp-0x1cu,0);
L1afd1c0:;
x0=MV(eax,0);
ecx=ecx+0x8u;
eax=(eax+32);
x1=MV(edx+eax-0x20u,0);
x1=S_psubd(x1,x0);
x0=MV(eax-0x10u,0);
x1=S_pmulld(x1,x1);
x3=S_paddd(x3,x1);
x1=MV(esi+eax-0x20u,0);
x1=S_psubd(x1,x0);
x1=S_pmulld(x1,x1);
x2=S_paddd(x2,x1);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afd1c0;}
L1afd1f5:;
esi=M32(ebp-0x10u,0);
x2=S_paddd(x2,x3);
x0=x2;
x0=S_psrldq(x0,8);
x2=S_paddd(x2,x0);
x0=x2;
x0=S_psrldq(x0,4);
x2=S_paddd(x2,x0);
edx=x2[0];
M32(ebp-0x1cu,0)=edx;
L1afd21b:;
eax=M32(ebp-0x4u,0);
edi=0;
M32(ebp-0x20u,0)=edi;
M32(ebp-0x8u,0)=edi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afd299;}
L1afd22a:;
eax=eax-ecx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afd286;}
L1afd231:;
edx=M32(ebp-0x4u,0);
eax=(ebp-0x6cu);
edx=edx-ecx;
edi=(esi+ecx*4);
edx=edx-0x2u;
eax=eax-esi;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x2cu,0)=eax;
ecx=(ecx+edx*2);

L1afd250:;
eax=M32(esi+edi-0x4u,0);
edi=(edi+8);
eax=eax-M32(edi-0x8u,0);
eax=eax*eax;
{u32 t=(ebp-0x20u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi+edi-0x8u,0);
eax=eax-M32(edi-0x4u,0);
eax=eax*eax;
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1afd250;}
L1afd272:;
eax=M32(ebp-0x8u,0);
esi=M32(ebp-0x10u,0);
edi=M32(ebp-0x20u,0);
edx=M32(ebp-0x1cu,0);
M32(ebp-0x8u,0)=eax;
{u32 a=ecx,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afd295;}
L1afd286:;
eax=M32(ebp+ecx*4-0x70u,0);
eax=eax-M32(esi+ecx*4,0);
eax=eax*eax;
edx=edx+eax;
eax=M32(ebp-0x8u,0);
L1afd295:;
eax=eax+edi;
edx=edx+eax;
L1afd299:;
ecx=M32(ebp-0x28u,0);
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1afd2a5;}
L1afd2a1:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afd2b3;}
L1afd2a5:;
ebx=M32(ebp-0x18u,0);
MV(ebp-0x50u,0)=x4;
M32(ebp-0x28u,0)=edx;
MV(ebp-0x40u,0)=x5;
L1afd2b3:;
edx=M32(ebp-0x24u,0);
edi=M32(ebp-0x4u,0);
L1afd2b9:;
eax=0;
{u32 a=M32(ebp-0x70u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afd2d5;}
L1afd2c0:;
ecx=(ebp-0x70u);
L1afd2c3:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,0)=0x0u;
ecx=(ebp-0x70u);
{u32 a=M32(ecx+eax*4,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx+eax*4);
if(((i32)fa>=(i32)fb)){goto L1afd2c3;}
L1afd2d5:;
ecx=(ebp-0x70u);
ecx=(ecx+eax*4);
eax=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1afd2e7;}
L1afd2e1:;
eax=eax+M32(ebp-0xcu,0);
esi=M32(ebp-0x10u,0);
L1afd2e7:;
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ecx,0)=eax;
eax=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afd304;}
L1afd2f7:;
x5=MV(ebp-0x60u,0);
x4=MV(ebp-0x70u,0);
goto L1afd160;
L1afd304:;
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afd3af;}
L1afd30d:;
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afd3af;}
L1afd317:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1afd3a0;}
L1afd320:;
eax=(ebp+edi*4-0x54u);
edx=(edi-0x1u);
edx=(esi+edx*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1afd335;}
L1afd32e:;
eax=(ebp-0x50u);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1afd3a0;}
L1afd335:;
eax=edi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L1afd343;}
L1afd33e:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L1afd343:;
edx=edi;
edx=edx-eax;

L1afd350:;
x1=MV(esi,0);
x0=MV(ebp+ecx*4-0x50u,0);
x1=S_psubd(x1,x0);
x0=MV(ebp+ecx*4-0x40u,0);
MV(esi,0)=x1;
x1=MV(esi,16);
x1=S_psubd(x1,x0);
x0=MV(ebp+ecx*4-0x30u,0);
MV(esi,16)=x1;
x1=MV(esi,32);
x1=S_psubd(x1,x0);
x0=MV(ebp+ecx*4-0x20u,0);
ecx=ecx+0x10u;
MV(esi,32)=x1;
x1=MV(esi,48);
x1=S_psubd(x1,x0);
MV(esi,48)=x1;
esi=esi+0x40u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afd350;}
L1afd39c:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afd3af;}
L1afd3a0:;
eax=M32(ebp+ecx*4-0x50u,0);
esi=(esi+4);
{u32 t=(esi-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afd3a0;}
L1afd3af:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1afd3c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1afd3c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=M32(ebp,16);
ecx=0;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
edx=(u32)((i32)eax>>31);
M32(ebp-0x4u,0)=ecx;
esi=M32(ebx,0);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1afd3d6);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp-0x8u,0)=esi;
M32(ebp,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afd445;}
L1afd3e2:;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
L1afd3e6:;
edx=edi;
ecx=ebx;
CP(0x1afd3ef)g_esp=esp;eax=f_1afcfc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1afd422;}
L1afd3f5:;
eax=M32(ebx,12);
{u32 a=esi,b=M32(eax,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afd422;}
L1afd3fd:;
eax=M32(eax,8);
eax=(u32)(i32)(i8)M8(eax+esi,0);
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,20);
{u32 t=M32(eax+esi*4,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1afd413)g_esp=esp;eax=f_1b00830(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,12);
esp=esp+0xcu;
eax=M32(eax,8);
ecx=(u32)(i32)(i8)M8(eax+esi,0);
goto L1afd424;
L1afd422:;
ecx=0;
L1afd424:;
edx=M32(ebp-0x8u,0);
eax=M32(ebp-0x4u,0);
eax=eax+ecx;
M32(ebp-0x4u,0)=eax;
ecx=(edx*4);
edi=edi+ecx;
{u32 t=(ebp+20);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1afd3e6;}
L1afd43e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1afd445:;
esi=M32(esp,0);esp+=4;
eax=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1afd450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1afd450:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x4u,0)=edi;
ecx=M32(edi,0);
M32(ebp-0x1cu,0)=ecx;
eax=M32(ecx,12);
ebx=M32(ecx,8);
M32(ebp-0x28u,0)=eax;
eax=M32(edi,16);
M32(ebp-0x10u,0)=ebx;
eax=M32(eax,0);
M32(ebp-0x8u,0)=eax;
eax=M32(ecx,4);
eax=eax-M32(ecx,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1afd480);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=eax;
eax=0;
M32(ebp-0x14u,0)=esi;
M32(ebp-0xcu,0)=eax;
{u32 a=M32(edi,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afd646;}
L1afd495:;
ecx=M32(ebp,12);

L1afd4a0:;
ebx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afd639;}
L1afd4aa:;

L1afd4b0:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1afd558;}
L1afd4b8:;
M32(ebp-0x18u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afd558;}
L1afd4c3:;
ecx=M32(ebp,16);
eax=M32(ecx+eax*4,0);
ecx=0x1u;
esi=M32(eax+ebx*4,0);
{u32 a=M32(ebp-0x8u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afd4f9;}
L1afd4d6:;
edi=M32(ebp-0x8u,0);
edx=(ebx+1);
edx=(eax+edx*4);

L1afd4e0:;
esi=esi*M32(ebp-0x28u,0);
eax=(ecx+ebx);
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afd4ee;}
L1afd4ec:;
esi=esi+M32(edx,0);
L1afd4ee:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+0x4u;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afd4e0;}
L1afd4f6:;
edi=M32(ebp-0x4u,0);
L1afd4f9:;
edi=M32(edi,16);
{u32 a=esi,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afd542;}
L1afd501:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1afd538;}
L1afd505:;
eax=M32(edi,12);
{u32 a=esi,b=M32(eax,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afd538;}
L1afd50d:;
eax=M32(eax,8);
eax=(u32)(i32)(i8)M8(eax+esi,0);
esp-=4;M32(esp,0)=eax;
eax=M32(edi,20);
{u32 t=M32(eax+esi*4,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
CP(0x1afd523)g_esp=esp;eax=f_1b00830(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,12);
esp=esp+0xcu;
edi=M32(ebp-0x4u,0);
eax=M32(eax,8);
eax=(u32)(i32)(i8)M8(eax+esi,0);
{u32 t=(edi+36),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1afd545;
L1afd538:;
edi=M32(ebp-0x4u,0);
eax=0;
{u32 t=(edi+36),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1afd545;
L1afd542:;
edi=M32(ebp-0x4u,0);
L1afd545:;
eax=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afd4c3;}
L1afd555:;
esi=M32(ebp-0x14u,0);
L1afd558:;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=0x0u;
if(((i32)fa<=(i32)fb)){goto L1afd61f;}
L1afd569:;
edx=M32(ebp-0x8u,0);
ecx=ebx;
ecx=ecx*M32(ebp-0x10u,0);
edi=M32(ebp-0x10u,0);
M32(ebp-0x24u,0)=ecx;
L1afd578:;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afd630;}
L1afd580:;
eax=M32(ebp-0x1cu,0);
eax=M32(eax,0);
eax=eax+ecx;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x30u,0)=eax;
if(((i32)fa<=(i32)fb)){goto L1afd60a;}
L1afd590:;
ecx=M32(ebp-0xcu,0);
edx=0x1u;
eax=M32(ebp,8);
esi=M32(ebp,16);
edi=M32(ebp,12);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
eax=eax-esi;
M32(ebp-0x34u,0)=edx;
M32(ebp-0x2cu,0)=eax;

L1afd5b0:;
eax=M32(esi,0);
ecx=M32(eax+ebx*4,0);
eax=M32(ebp-0x1cu,0);
{u32 a=M32(eax+ecx*4,24),b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1afd5f6;}
L1afd5be:;
eax=M32(ebp-0x4u,0);
eax=M32(eax,20);
eax=M32(eax+ecx*4,0);
ecx=M32(ebp-0xcu,0);
eax=M32(eax+ecx*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1afd5f6;}
L1afd5d1:;
ecx=M32(ebp-0x30u,0);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x2cu,0);
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
eax=M32(esi+eax,0);
eax=(eax+ecx*4);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
CP(0x1afd5ea)g_esp=esp;eax=f_1afd3c0(0,0);esp+=4;
ecx=M32(ebp-0x4u,0);
esp=esp+0x10u;
edx=M32(ebp-0x34u,0);
{u32 t=(ecx+32),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L1afd5f6:;
esi=esi+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1afd5b0;}
L1afd5fe:;
ecx=M32(ebp-0x24u,0);
edx=M32(ebp-0x8u,0);
esi=M32(ebp-0x14u,0);
edi=M32(ebp-0x10u,0);
L1afd60a:;
eax=M32(ebp-0x18u,0);
ecx=ecx+edi;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x24u,0)=ecx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afd578;}
L1afd61f:;
edi=M32(ebp-0x4u,0);
eax=M32(ebp-0xcu,0);
ecx=M32(ebp,12);
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afd4b0;}
L1afd630:;
edi=M32(ebp-0x4u,0);
eax=M32(ebp-0xcu,0);
ecx=M32(ebp,12);
L1afd639:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afd4a0;}
L1afd646:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1afd650(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1afd650:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x34u;
eax=edx;
edx=ecx;
M32(ebp-0x10u,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ecx=M32(eax,0);
eax=M32(eax,16);
esi=M32(edx,36);
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ebx=M32(ecx,8);
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
eax=M32(ecx,4);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x8u,0)=edx;
if(((i32)fa>=(i32)fb)){eax=esi;}
M32(ebp-0x20u,0)=ecx;
eax=eax-M32(ecx,0);
M32(ebp-0x14u,0)=ebx;
M32(ebp-0x30u,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afd8a9;}
L1afd68d:;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1afd68e);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ebx=M32(ebp,12);
M32(ebp-0x18u,0)=eax;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax+edi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1afd69a);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=eax;
eax=(ebx*4);
esp=(esp-eax)&0xfffffff0u;
edi=0;
M32(ebp-0x1cu,0)=esp;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afd71c;}
L1afd6b3:;
edx=M32(ebp-0x8u,0);
esi=(esi*4+7);
esi=esi&0xfffffff8u;
L1afd6c0:;
ecx=M32(edx,72);
eax=(ecx+esi);
{u32 a=eax,b=M32(edx,76);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afd706;}
L1afd6cb:;
{u32 a=M32(edx,68),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1afd6f2;}
L1afd6d1:;
esp-=4;M32(esp,0)=0x8u;
CP(0x1afd6d8)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x8u,0);
esp=esp+0x4u;
ecx=M32(edx,72);
{u32 t=(edx+80),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(edx,84);
M32(eax,4)=ecx;
ecx=M32(edx,68);
M32(eax,0)=ecx;
M32(edx,84)=eax;
L1afd6f2:;
esp-=4;M32(esp,0)=esi;
M32(edx,76)=esi;
CP(0x1afd6fb)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x8u,0);
esp=esp+0x4u;
ecx=0;
M32(edx,68)=eax;
L1afd706:;
eax=(ecx+esi);
M32(edx,72)=eax;
eax=M32(edx,68);
eax=eax+ecx;
ecx=M32(ebp-0x1cu,0);
M32(ecx+edi*4,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afd6c0;}
L1afd71c:;
eax=M32(ebp-0x10u,0);
esi=0;
M32(ebp-0x4u,0)=esi;
{u32 a=M32(eax,8),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afd8a9;}
L1afd72d:;
ecx=M32(ebp-0x18u,0);
L1afd730:;
edi=0;
M32(ebp-0x24u,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afd89c;}
L1afd73d:;
edx=0;
M32(ebp-0xcu,0)=edx;
L1afd742:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1afd7bd;}
L1afd746:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afd7ba;}
L1afd74a:;
goto L1afd753;
L1afd750:;
eax=M32(ebp-0x10u,0);
L1afd753:;
edi=M32(eax,16);
{u32 a=M32(edi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afd8a9;}
L1afd760:;
edx=M32(ebp-0x8u,0);
ecx=edi;
edx=(edx+4);
CP(0x1afd76d)g_esp=esp;eax=f_1afa610(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1afd8a9;}
L1afd775:;
ecx=M32(edi,24);
edx=M32(ecx+eax*4,0);
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1afd8a9;}
L1afd784:;
eax=M32(ebp-0x20u,0);
{u32 a=edx,b=M32(eax,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afd8a9;}
L1afd790:;
eax=M32(ebp-0x10u,0);
edi=M32(ebp-0x1cu,0);
eax=M32(eax,28);
ecx=M32(edi+esi*4,0);
eax=M32(eax+edx*4,0);
edx=M32(ebp-0xcu,0);
M32(edx+ecx,0)=eax;
eax=M32(edi+esi*4,0);
{u32 a=M32(edx+eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1afd8a9;}
L1afd7b2:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afd750;}
L1afd7b7:;
edi=M32(ebp-0x24u,0);
L1afd7ba:;
esi=M32(ebp-0x4u,0);
L1afd7bd:;
ebx=0;
{u32 a=M32(ebp-0x30u,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afd881;}
L1afd7c8:;
eax=M32(ebp,12);
ecx=edi;
ecx=ecx*M32(ebp-0x14u,0);
edx=M32(ebp-0x14u,0);
M32(ebp-0x28u,0)=ecx;
L1afd7d7:;
{u32 a=edi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afd87e;}
L1afd7e0:;
edi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afd865;}
L1afd7ea:;
eax=M32(ebp-0x1cu,0);
ecx=esi;
esi=M32(ebp,8);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax-esi;
M32(ebp-0x2cu,0)=edx;
M32(ebp-0x34u,0)=eax;
L1afd801:;
eax=M32(eax+esi,0);
ecx=M32(ebp-0xcu,0);
eax=M32(eax+ecx,0);
ecx=M32(eax+ebx*4,0);
eax=M32(ebp-0x20u,0);
{u32 a=M32(eax+ecx*4,24),b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1afd850;}
L1afd816:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,20);
eax=M32(eax+ecx*4,0);
ecx=M32(ebp-0x4u,0);
edx=M32(eax+ecx*4,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1afd84d;}
L1afd829:;
eax=M32(ebp-0x20u,0);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
eax=M32(ebp-0x8u,0);
ecx=ecx+M32(ebp-0x28u,0);
eax=eax+0x4u;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,0);
eax=(eax+ecx*4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,16);CP(0x1afd845)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1afd8a9;}
L1afd84d:;
edx=M32(ebp-0x2cu,0);
L1afd850:;
eax=M32(ebp-0x34u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0x4u;
{u32 a=edi,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afd801;}
L1afd85c:;
eax=M32(ebp,12);
ecx=M32(ebp-0x28u,0);
edx=M32(ebp-0x14u,0);
L1afd865:;
edi=M32(ebp-0x24u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
esi=M32(ebp-0x4u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=ecx+edx;
M32(ebp-0x24u,0)=edi;
M32(ebp-0x28u,0)=ecx;
{u32 a=ebx,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afd7d7;}
L1afd87e:;
edx=M32(ebp-0xcu,0);
L1afd881:;
ebx=M32(ebp,12);
edx=edx+0x4u;
eax=M32(ebp-0x10u,0);
esi=M32(ebp-0x4u,0);
M32(ebp-0xcu,0)=edx;
{u32 a=edi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afd742;}
L1afd899:;
ecx=M32(ebp-0x18u,0);
L1afd89c:;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x4u,0)=esi;
{u32 a=esi,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afd730;}
L1afd8a9:;
eax=0;
esp=(ebp-0x40u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1afd8c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1afd8c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,24);
edx=0;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afd912;}
L1afd8ce:;
edi=M32(ebp,16);
ecx=edi;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
ebx=ebx-edi;

L1afd8e0:;
{u32 a=M32(ebx+ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1afd8ec;}
L1afd8e6:;
eax=M32(ecx,0);
M32(edi+edx*4,0)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
L1afd8ec:;
ecx=ecx+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1afd8e0;}
L1afd8f4:;
ebx=M32(esp,0);esp+=4;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1afd912;}
L1afd8f9:;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=0x1afa790u;
esp-=4;M32(esp,0)=edx;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
CP(0x1afd90b)g_esp=esp;eax=f_1afd650(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1afd912:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1afd920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1afd920:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,28);
edx=0;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afd971;}
L1afd92e:;
edi=M32(ebp,20);
ecx=edi;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,24);
ebx=ebx-edi;

L1afd940:;
{u32 a=M32(ebx+ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1afd94c;}
L1afd946:;
eax=M32(ecx,0);
M32(edi+edx*4,0)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
L1afd94c:;
ecx=ecx+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1afd940;}
L1afd954:;
ebx=M32(esp,0);esp+=4;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1afd971;}
L1afd959:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edx;
edx=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
CP(0x1afd96a)g_esp=esp;eax=f_1afd450(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1afd971:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1afd980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1afd980:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,24);
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=0;
esp-=4;M32(esp,0)=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afdc9a;}
L1afd996:;
edi=M32(ebp,16);
ecx=edi;
esi=M32(ebp,20);
esi=esi-edi;
L1afd9a0:;
{u32 a=M32(esi+ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1afd9ac;}
L1afd9a6:;
eax=M32(ecx,0);
M32(edi+ebx*4,0)=eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
L1afd9ac:;
ecx=ecx+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1afd9a0;}
L1afd9b4:;
M32(ebp-0x8u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1afdc9a;}
L1afd9bf:;
ecx=M32(ebp,12);
ebx=(ebx*4+7);
esi=M32(ebp,8);
ebx=ebx&0xfffffff8u;
ecx=M32(ecx,0);
M32(ebp-0x10u,0)=ecx;
eax=M32(ecx,12);
edi=M32(ecx,8);
M32(ebp-0x28u,0)=eax;
eax=M32(ecx,4);
eax=eax-M32(ecx,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1afd9e3);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=M32(esi,72);
edx=eax;
M32(ebp-0xcu,0)=edi;
M32(ebp,24)=edx;
eax=(ecx+ebx);
{u32 a=eax,b=M32(esi,76);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afda30;}
L1afd9f8:;
{u32 a=M32(esi,68),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1afda1c;}
L1afd9fe:;
esp-=4;M32(esp,0)=0x8u;
CP(0x1afda05)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,72);
esp=esp+0x4u;
{u32 t=(esi+80),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esi,84);
M32(eax,4)=ecx;
ecx=M32(esi,68);
M32(eax,0)=ecx;
M32(esi,84)=eax;
L1afda1c:;
esp-=4;M32(esp,0)=ebx;
M32(esi,76)=ebx;
CP(0x1afda25)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,24);
esp=esp+0x4u;
M32(esi,68)=eax;
ecx=0;
L1afda30:;
x1=v_q(M64(0x3990850u,0));
eax=(ecx+ebx);
x0=v_d(edi);
ebx=0;
x0=S_cvtdq2pd(x0,x0);
M32(esi,72)=eax;
eax=M32(esi,68);
eax=eax+ecx;
ecx=M32(ebp-0x8u,0);
M32(ebp-0x14u,0)=eax;
x1=S_divsd(x1,x0);
x5=S_cvtpd2ps(x5,x1);
M32(ebp-0x24u,0)=x5[0];
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afdaec;}
L1afda68:;
edi=(edx*4+7);
edi=edi&0xfffffff8u;
L1afda72:;
ecx=M32(esi,72);
eax=(ecx+edi);
{u32 a=eax,b=M32(esi,76);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afdab5;}
L1afda7d:;
{u32 a=M32(esi,68),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1afdaa1;}
L1afda83:;
esp-=4;M32(esp,0)=0x8u;
CP(0x1afda8a)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,72);
esp=esp+0x4u;
{u32 t=(esi+80),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esi,84);
M32(eax,4)=ecx;
ecx=M32(esi,68);
M32(eax,0)=ecx;
M32(esi,84)=eax;
L1afdaa1:;
esp-=4;M32(esp,0)=edi;
M32(esi,76)=edi;
CP(0x1afdaaa)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,24);
esp=esp+0x4u;
M32(esi,68)=eax;
ecx=0;
L1afdab5:;
eax=(ecx+edi);
M32(esi,72)=eax;
eax=M32(esi,68);
eax=eax+ecx;
ecx=M32(ebp-0x14u,0);
M32(ecx+ebx*4,0)=eax;
ecx=(edx*4);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1afdad6)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x8u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
edx=M32(ebp,24);
esp=esp+0xcu;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afda72;}
L1afdae4:;
x5=v_d(M32(ebp-0x24u,0));
edi=M32(ebp-0xcu,0);
L1afdaec:;
edx=0;
M32(ebp-0x20u,0)=edx;
{u32 a=M32(ebp,24),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afdc8a;}
L1afdafa:;
esi=M32(ebp-0x10u,0);
ebx=0;
M32(ebp-0x24u,0)=ebx;
L1afdb02:;
eax=M32(esi,0);
eax=eax+ebx;
M32(ebp-0x18u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afdc78;}
L1afdb11:;
eax=M32(ebp,16);
edx=M32(ebp-0x14u,0);
edx=edx-eax;
M32(ebp-0x4u,0)=eax;
M32(ebp-0x2cu,0)=edx;
M32(ebp-0x1cu,0)=ecx;
L1afdb22:;
esi=0;
ebx=0;
edx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afdc09;}
L1afdb30:;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1afdbe7;}
L1afdb39:;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afdbe7;}
L1afdb46:;
ecx=M32(eax,0);
eax=edi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L1afdb56;}
L1afdb51:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L1afdb56:;
esi=edi;
x1=(V){0,0,0,0};
esi=esi-eax;
x3=(V){0,0,0,0};
eax=M32(ebp-0x18u,0);
x2=(V){0,0,0,0};
x4=(V){0,0,0,0};
eax=(ecx+eax*4);

L1afdb70:;
x0=MV(eax,0);
edx=edx+0x8u;
eax=(eax+32);
x0=S_pabsd(x0,x0);
x4=S_paddd(x4,x0);
x1=S_pmaxsd(x1,x0);
x0=MV(eax-0x10u,0);
x0=S_pabsd(x0,x0);
x2=S_paddd(x2,x0);
x3=S_pmaxsd(x3,x0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afdb70;}
L1afdb9d:;
x2=S_paddd(x2,x4);
x1=S_pmaxsd(x1,x3);
x0=x1;
x0=S_psrldq(x0,8);
x1=S_pmaxsd(x1,x0);
x0=x1;
x0=S_psrldq(x0,4);
x1=S_pmaxsd(x1,x0);
esi=x1[0];
x0=x2;
x0=S_psrldq(x0,8);
x2=S_paddd(x2,x0);
x0=x2;
x0=S_psrldq(x0,4);
x2=S_paddd(x2,x0);
ebx=x2[0];
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afdc09;}
L1afdbe4:;
eax=M32(ebp-0x4u,0);
L1afdbe7:;
ecx=M32(eax,0);
eax=M32(ebp-0x18u,0);
eax=eax+edx;
edi=edi-edx;
ecx=(ecx+eax*4);
L1afdbf3:;
eax=M32(ecx,0);
ecx=(ecx+4);
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){esi=eax;}
ebx=ebx+eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1afdbf3;}
L1afdc09:;
x0=v_d(ebx);
ecx=0;
ebx=M32(ebp-0x28u,0);
x0=S_cvtdq2ps(x0,x0);
{u32 a=ebx;u32 r=a-1;ebx=r;}
x0=S_mulss(x0,x5);
edi=S_tt(v_f(x0));
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afdc4a;}
L1afdc22:;
eax=M32(ebp-0x10u,0);
eax=eax+0xa18u;

L1afdc30:;
{u32 a=esi,b=M32(eax-0x100u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1afdc42;}
L1afdc38:;
edx=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1afdc4a;}
L1afdc3e:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afdc4a;}
L1afdc42:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x4u;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afdc30;}
L1afdc4a:;
eax=M32(ebp-0x4u,0);
edx=M32(ebp-0x2cu,0);
edi=M32(ebp-0xcu,0);
eax=M32(edx+eax,0);
edx=M32(ebp-0x20u,0);
M32(eax+edx*4,0)=ecx;
eax=M32(ebp-0x4u,0);
eax=eax+0x4u;
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=eax;
if((fa!=fb)){goto L1afdb22;}
L1afdc6f:;
ecx=M32(ebp-0x8u,0);
esi=M32(ebp-0x10u,0);
ebx=M32(ebp-0x24u,0);
L1afdc78:;
{u32 a=edx;u32 r=a+1;edx=r;}
ebx=ebx+edi;
M32(ebp-0x20u,0)=edx;
M32(ebp-0x24u,0)=ebx;
{u32 a=edx,b=M32(ebp,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afdb02;}
L1afdc8a:;
eax=M32(ebp,12);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
{u32 t=(eax+40);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebp-0x14u,0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1afdc9a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1afdcb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1afdcb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,24);
edx=0;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afdd02;}
L1afdcbe:;
edi=M32(ebp,16);
ecx=edi;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
ebx=ebx-edi;

L1afdcd0:;
{u32 a=M32(ebx+ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1afdcdc;}
L1afdcd6:;
eax=M32(ecx,0);
M32(edi+edx*4,0)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
L1afdcdc:;
ecx=ecx+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1afdcd0;}
L1afdce4:;
ebx=M32(esp,0);esp+=4;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1afdd02;}
L1afdce9:;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=0x1afaa00u;
esp-=4;M32(esp,0)=edx;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
CP(0x1afdcfb)g_esp=esp;eax=f_1afd650(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1afdd02:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1afdd10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1afdd10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
edx=0;
ecx=0;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,24);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afdfa2;}
L1afdd27:;
esi=M32(ebp,20);
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1afddc0;}
L1afdd33:;
x5=MV(0x3994ac0u,0);
eax=edi;
x6=MV(0x399e390u,0);
eax=eax&0xfffffff8u;
x3=(V){0,0,0,0};
x4=(V){0,0,0,0};
x2=(V){0,0,0,0};

L1afdd50:;
x1=MV(esi+ecx*4,0);
x0=x5;
x1=S_pcmpeqd(x1,x4);
x0=S_paddd(x0,x3);
x1=S_pandn(x1,x6);
x0=S_pand(x0,x1);
x1=S_pandn(x1,x3);
x0=S_por(x0,x1);
x1=MV(esi+ecx*4,16);
ecx=ecx+0x8u;
x3=x0;
x0=x5;
x1=S_pcmpeqd(x1,x4);
x0=S_paddd(x0,x2);
x1=S_pandn(x1,x6);
x0=S_pand(x0,x1);
x1=S_pandn(x1,x2);
x0=S_por(x0,x1);
x2=x0;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afdd50;}
L1afdd9c:;
x2=S_paddd(x2,x3);
x0=x2;
x0=S_psrldq(x0,8);
x2=S_paddd(x2,x0);
x0=x2;
x0=S_psrldq(x0,4);
x2=S_paddd(x2,x0);
edx=x2[0];
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afddd1;}
L1afddc0:;
{u32 a=M32(esi+ecx*4,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(edx+1);
if((fa==fb)){eax=edx;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=eax;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afddc0;}
L1afddd1:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1afdfa2;}
L1afddd9:;
edx=M32(ebp,12);
esi=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
edx=M32(edx,0);
M32(ebp-0x14u,0)=edx;
eax=M32(edx,12);
ecx=M32(edx,8);
M32(ebp-0x10u,0)=eax;
eax=M32(edx,4);
eax=eax-M32(edx,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1afddf4);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=M32(esi,72);
M32(ebp-0xcu,0)=ecx;
ebx=eax;
M32(ebp-0x1cu,0)=ebx;
ecx=(edx+8);
{u32 a=ecx,b=M32(esi,76);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afde43;}
L1afde09:;
{u32 a=M32(esi,68),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1afde2d;}
L1afde0f:;
esp-=4;M32(esp,0)=0x8u;
CP(0x1afde16)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,72);
esp=esp+0x4u;
{u32 t=(esi+80),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esi,84);
M32(eax,4)=ecx;
ecx=M32(esi,68);
M32(eax,0)=ecx;
M32(esi,84)=eax;
L1afde2d:;
esp-=4;M32(esp,0)=0x8u;
M32(esi,76)=0x8u;
CP(0x1afde3b)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(esi,68)=eax;
edx=0;
L1afde43:;
ecx=M32(esi,68);
eax=(edx+8);
edx=edx+ecx;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x4u,0)=edx;
edx=(ebx*4);
ebx=(edx+7);
M32(esi,72)=eax;
ebx=ebx&0xfffffff8u;
M32(ebp,24)=edx;
eax=eax+ebx;
{u32 a=eax,b=M32(esi,76);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afdea3;}
L1afde6b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1afde8d;}
L1afde6f:;
esp-=4;M32(esp,0)=0x8u;
CP(0x1afde76)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,72);
esp=esp+0x4u;
{u32 t=(esi+80),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esi,84);
M32(eax,4)=ecx;
ecx=M32(esi,68);
M32(eax,0)=ecx;
M32(esi,84)=eax;
L1afde8d:;
esp-=4;M32(esp,0)=ebx;
M32(esi,76)=ebx;
CP(0x1afde96)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,24);
esp=esp+0x4u;
M32(esi,68)=eax;
eax=0;
goto L1afdea6;
L1afdea3:;
eax=M32(ebp-0x18u,0);
L1afdea6:;
ecx=M32(esi,68);
ecx=ecx+eax;
eax=eax+ebx;
M32(esi,72)=eax;
eax=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
M32(eax,0)=ecx;
CP(0x1afdebe)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x14u,0);
esp=esp+0xcu;
M32(ebp-0x18u,0)=0x0u;
eax=M32(eax,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1afdece);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,24)=eax;
if(((i32)fa<=(i32)fb)){goto L1afdf92;}
L1afdedd:;
ecx=M32(ebp-0x10u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebp-0x24u,0)=ecx;
L1afdee4:;
ecx=0;
ebx=0;
esi=0;
M32(ebp-0x8u,0)=ebx;
{u32 a=M32(ebp-0xcu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afdf52;}
L1afdef2:;
edx=M32(ebp,16);
edx=M32(edx,0);
M32(ebp-0x20u,0)=edx;

L1afdf00:;
eax=M32(edx+eax*4,0);
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){esi=eax;}
M32(ebp-0x10u,0)=esi;
esi=0x1u;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afdf3b;}
L1afdf19:;
ebx=M32(ebp,24);

L1afdf20:;
eax=M32(ebp,16);
eax=M32(eax+esi*4,0);
eax=M32(eax+ebx*4,0);
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ecx=eax;}
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afdf20;}
L1afdf38:;
ebx=M32(ebp-0x8u,0);
L1afdf3b:;
eax=M32(ebp,24);
ebx=ebx+edi;
esi=M32(ebp-0x10u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=M32(ebp-0x20u,0);
M32(ebp,24)=eax;
M32(ebp-0x8u,0)=ebx;
{u32 a=ebx,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afdf00;}
L1afdf52:;
ebx=M32(ebp-0x24u,0);
edx=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afdf77;}
L1afdf5b:;
eax=M32(ebp-0x14u,0);
eax=eax+0xa18u;
L1afdf63:;
{u32 a=esi,b=M32(eax-0x100u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1afdf6f;}
L1afdf6b:;
{u32 a=ecx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afdf77;}
L1afdf6f:;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax+0x4u;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afdf63;}
L1afdf77:;
eax=M32(ebp-0x4u,0);
ecx=M32(eax,0);
eax=M32(ebp-0x18u,0);
M32(ecx+eax*4,0)=edx;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
eax=M32(ebp,24);
if(((i32)fa<(i32)fb)){goto L1afdee4;}
L1afdf92:;
eax=M32(ebp,12);
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
{u32 t=(eax+40);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebp-0x4u,0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1afdfa2:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1afdfb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1afdfb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,28);
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,36);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
edi=eax;
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edx=edi;
edx=edx*ebx;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
CP(0x1afdfd5)g_esp=esp;eax=f_1af3070(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
M32(ebp-0x10u,0)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afe06d;}
L1afdfe2:;
eax=M32(ebp,20);
edx=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,24);
eax=eax-esi;
ecx=ecx-esi;
M32(ebp,20)=eax;
M32(ebp-0x4u,0)=ecx;
ecx=0;
M32(ebp,12)=edx;

L1afe000:;
ebx=M32(eax+esi,0);
eax=(ecx+1);
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
eax=0;
M32(ebp-0xcu,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afe039;}
L1afe017:;
ecx=M32(ebp,28);
edx=M32(ebp-0x4u,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+esi;
esi=ecx;
L1afe024:;
ecx=M32(ebx+eax*4,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(edx,0)=ecx;
edx=edx+esi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afe024;}
L1afe030:;
esi=M32(ebp,24);
ecx=M32(ebp-0xcu,0);
edx=M32(ebp,12);
L1afe039:;
eax=M32(ebp,20);
esi=esi+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(ebp,24)=esi;
M32(ebp,12)=edx;
if((fa!=fb)){goto L1afe000;}
L1afe04a:;
esi=M32(esp,0);esp+=4;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1afe06d;}
L1afe04f:;
edx=M32(ebp,16);
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x1afe064)g_esp=esp;eax=f_1afd450(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1afe06d:;
edi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1afe080(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1afe080:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
edx=M32(eax,0);
eax=M32(eax,16);
M32(ebp-0xcu,0)=edx;
ecx=M32(edi,36);
ecx=ecx*M32(ebp,24);
esi=M32(eax,0);
eax=M32(edx,4);
ebx=M32(edx,8);
M32(ebp-0x10u,0)=ebx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=esi;
if(((i32)fa>=(i32)fb)){eax=ecx;}
eax=eax-M32(edx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afe215;}
L1afe0bd:;
edx=(u32)((i32)eax>>31);
ecx=edi;
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1afe0c0);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp-0x14u,0)=eax;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax+esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1afe0c9);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=eax;
CP(0x1afe0d5)g_esp=esp;eax=f_1af3070(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
ecx=0;
eax=M32(ebp,24);
M32(ebp-0x1cu,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afe0f1;}
L1afe0e3:;
edx=M32(ebp,20);
L1afe0e6:;
{u32 a=M32(edx+ecx*4,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1afe0f1;}
L1afe0ec:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afe0e6;}
L1afe0f1:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1afe215;}
L1afe0f9:;
ebx=M32(ebp,12);
ecx=0;
M32(ebp-0x4u,0)=ecx;
{u32 a=M32(ebx,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afe215;}
L1afe10a:;
edx=M32(ebp-0x14u,0);

L1afe110:;
edi=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afe208;}
L1afe11a:;
eax=esi;
M32(ebp-0x8u,0)=esi;

L1afe120:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1afe17c;}
L1afe124:;
esi=M32(ebx,16);
{u32 a=M32(esi,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afe215;}
L1afe130:;
edx=M32(ebp,8);
ecx=esi;
edx=(edx+4);
CP(0x1afe13d)g_esp=esp;eax=f_1afa610(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1afe215;}
L1afe145:;
ecx=M32(esi,24);
ecx=M32(ecx+eax*4,0);
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1afe215;}
L1afe154:;
eax=M32(ebp-0xcu,0);
{u32 a=ecx,b=M32(eax,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afe215;}
L1afe160:;
eax=M32(ebx,28);
eax=M32(eax+ecx*4,0);
ecx=M32(ebp-0x8u,0);
M32(ecx,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1afe215;}
L1afe173:;
ecx=M32(ebp-0x4u,0);
eax=M32(ebp-0x8u,0);
edx=M32(ebp-0x14u,0);
L1afe17c:;
esi=0;
{u32 a=M32(ebp-0x18u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afe1f7;}
L1afe183:;
ebx=edi;
ebx=ebx*M32(ebp-0x10u,0);

L1afe190:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afe1f4;}
L1afe194:;
eax=M32(eax,0);
edx=M32(eax+esi*4,0);
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(ebp-0xcu,0);
{u32 a=M32(ecx+edx*4,24),b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=M32(ebp-0x4u,0);
if(((i32)fr==0)){goto L1afe1e4;}
L1afe1ac:;
eax=M32(ebp,12);
eax=M32(eax,20);
eax=M32(eax+edx*4,0);
ecx=M32(eax+ecx*4,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1afe1e1;}
L1afe1bc:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,8);
edx=M32(ebp,16);
eax=eax+0x4u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0xcu,0);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
eax=M32(eax,0);
eax=eax+ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1afe1d9)g_esp=esp;eax=f_1afaf00(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1afe215;}
L1afe1e1:;
ecx=M32(ebp-0x4u,0);
L1afe1e4:;
ebx=ebx+M32(ebp-0x10u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(ebp-0x8u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
edx=M32(ebp-0x14u,0);
{u32 a=esi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afe190;}
L1afe1f4:;
ebx=M32(ebp,12);
L1afe1f7:;
eax=eax+0x4u;
M32(ebp-0x8u,0)=eax;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afe120;}
L1afe205:;
esi=M32(ebp-0x1cu,0);
L1afe208:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x4u,0)=ecx;
{u32 a=ecx,b=M32(ebx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afe110;}
L1afe215:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1afe220(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1afe220:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1afe241;}
L1afe22b:;
esp-=4;M32(esp,0)=0x460u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1afe238)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=esi;
CP(0x1afe23e)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
L1afe241:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1afe250(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1afe250:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1afe271;}
L1afe25b:;
esp-=4;M32(esp,0)=0x520u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1afe268)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=esi;
CP(0x1afe26e)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
L1afe271:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1afe280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L1afe280:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esp-=4;M32(esp,0)=0x5u;
M32(ebp-0x8u,0)=0x0u;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
eax=M32(edi,840);
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x14u,0)=eax;
CP(0x1afe2a9)g_esp=esp;eax=f_1b00830(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(ebp-0x4u,0)=0x0u;
eax=eax|0xffffffffu;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afe2eb;}
L1afe2bb:;
ecx=(edi+4);
M32(ebp-0xcu,0)=ecx;
L1afe2c1:;
esp-=4;M32(esp,0)=0x4u;
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
esi=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x1afe2cd)g_esp=esp;eax=f_1b00830(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0xcu;
edx=M32(ebp-0x4u,0);
eax=M32(ecx,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){eax=esi;}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+0x4u;
M32(ebp-0x4u,0)=edx;
M32(ebp-0xcu,0)=ecx;
{u32 a=edx,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afe2c1;}
L1afe2eb:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afe386;}
L1afe2f7:;
eax=(edi+320);
M32(ebp-0x4u,0)=eax;
esi=(edi+192);
L1afe306:;
eax=M32(esi-0x40u,0);
esp-=4;M32(esp,0)=0x3u;
{u32 a=eax;u32 r=a-1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x1afe313)g_esp=esp;eax=f_1b00830(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x2u;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x1afe31d)g_esp=esp;eax=f_1b00830(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1afe333;}
L1afe325:;
esp-=4;M32(esp,0)=0x8u;
{u32 t=M32(esi,64);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x1afe330)g_esp=esp;eax=f_1b00830(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
L1afe333:;
ecx=M32(esi,0);
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0xcu,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afe376;}
L1afe347:;
edi=M32(ebp-0x4u,0);

L1afe350:;
eax=M32(edi,0);
esp-=4;M32(esp,0)=0x8u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x1afe35c)g_esp=esp;eax=f_1b00830(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0xcu,0);
edi=(edi+4);
ecx=M32(esi,0);
eax=0x1u;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp=esp+0xcu;
M32(ebp-0xcu,0)=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afe350;}
L1afe376:;
{u32 t=(ebp-0x4u),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi+0x4u;
{u32 t=(ebp-0x10u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1afe306;}
L1afe383:;
edi=M32(ebp,8);
L1afe386:;
eax=M32(edi,832);
esp-=4;M32(esp,0)=0x2u;
{u32 a=eax;u32 r=a-1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x1afe396)g_esp=esp;eax=f_1b00830(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x14u,0);
esp=esp+0xcu;
ecx=0;
{u32 b=0xffffffffu,a=esi;u32 r=a+b;esi=r;fa=a;fb=b;fr=r;}
eax=esi;
if(((i32)fr==0)){goto L1afe3bf;}
L1afe3a5:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;zf=((i32)r==0);}
if(!zf){goto L1afe3a5;}
L1afe3aa:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
CP(0x1afe3b3)g_esp=esp;eax=f_1b00830(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
ecx=0;
L1afe3b8:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;zf=((i32)r==0);}
if(!zf){goto L1afe3b8;}
L1afe3bd:;
goto L1afe3ce;
L1afe3bf:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
CP(0x1afe3c9)g_esp=esp;eax=f_1b00830(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
ecx=0;
L1afe3ce:;
esi=0;
M32(ebp-0x4u,0)=ecx;
edx=0;
M32(ebp-0x10u,0)=esi;
{u32 a=M32(edi,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afe444;}
L1afe3dc:;
eax=(edi+4);
M32(ebp-0xcu,0)=eax;
L1afe3e2:;
eax=M32(eax,0);
ebx=M32(ebp-0x8u,0);
ebx=ebx+M32(edi+eax*4,128);
eax=ebx;
M32(ebp-0x8u,0)=ebx;
ebx=M32(ebp,12);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afe430;}
L1afe3fa:;
esi=(edi+844);
edi=eax;
edi=edi-edx;
esi=(esi+edx*4);
edx=edx+edi;
M32(ebp-0x14u,0)=edx;

L1afe410:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x1afe419)g_esp=esp;eax=f_1b00830(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esi=(esi+4);
esp=esp+0xcu;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1afe410;}
L1afe427:;
edx=M32(ebp-0x14u,0);
edi=M32(ebp,8);
esi=M32(ebp-0x10u,0);
L1afe430:;
eax=M32(ebp-0xcu,0);
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=M32(ebp-0x4u,0);
eax=eax+0x4u;
M32(ebp-0x10u,0)=esi;
M32(ebp-0xcu,0)=eax;
{u32 a=esi,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afe3e2;}
L1afe444:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1afe450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1afe450:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=M32(eax,0);
eax=M32(ebp,12);
ecx=M32(eax,0);
eax=M32(edx,0);
eax=eax-M32(ecx,0);
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1afe470(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1afe470:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x11cu;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(eax,28);
edi=0;
esp-=4;M32(esp,0)=0x460u;
esp-=4;M32(esp,0)=0x1u;
M32(ebp-0xcu,0)=eax;
esi=esi|0xffffffffu;
CP(0x1afe496)g_esp=esp;eax=f_26b1701(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=M32(ebp,12);
edx=(edi+5);
esp=esp+0x8u;
M32(ebp,8)=eax;
ecx=ebx;
x0=v_d(eax);
x7=S_pshufd(x7,x0,0);
CP(0x1afe4b2)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,8);
M32(ebp-0x4u,0)=edi;
M32(ecx,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afe4f8;}
L1afe4be:;
ecx=ecx+0x4u;
M32(ebp-0x8u,0)=ecx;
L1afe4c4:;
edx=0x4u;
ecx=ebx;
CP(0x1afe4d0)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x8u,0);
M32(ecx,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1afe813;}
L1afe4dd:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){eax=esi;}
ecx=ecx+0x4u;
esi=eax;
M32(ebp-0x8u,0)=ecx;
eax=M32(ebp-0x4u,0);
ecx=M32(ebp,8);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afe4c4;}
L1afe4f8:;
eax=(esi+1);
M32(ebp-0x10u,0)=edi;
M32(ebp-0x18u,0)=eax;
edx=0x2u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afe5eb;}
L1afe50e:;
eax=(ecx+320);
esi=(ecx+256);
M32(ebp-0x4u,0)=eax;
M32(ebp-0x8u,0)=esi;
L1afe520:;
edx=0x3u;
ecx=ebx;
CP(0x1afe52c)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=0x2u;
ecx=ebx;
M32(esi-0x80u,0)=eax;
CP(0x1afe53c)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
M32(ebp-0x14u,0)=ecx;
M32(esi-0x40u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1afe813;}
L1afe54c:;
if(((i32)fr==0)){goto L1afe55f;}
L1afe54e:;
edx=0x8u;
ecx=ebx;
CP(0x1afe55a)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x14u,0);
M32(esi,0)=eax;
L1afe55f:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1afe813;}
L1afe569:;
edx=M32(ebp-0xcu,0);
{u32 a=eax,b=M32(edx,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afe813;}
L1afe575:;
eax=0x1u;
edi=0;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afe5cc;}
L1afe582:;
esi=M32(ebp-0x4u,0);

L1afe590:;
edx=0x8u;
ecx=ebx;
CP(0x1afe59c)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esi,0)=eax;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afe813;}
L1afe5a8:;
ecx=M32(ebp-0xcu,0);
{u32 a=eax,b=M32(ecx,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afe813;}
L1afe5b4:;
ecx=M32(ebp-0x8u,0);
eax=0x1u;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0x4u;
ecx=M32(ecx-0x40u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afe590;}
L1afe5c9:;
esi=M32(ebp-0x8u,0);
L1afe5cc:;
eax=M32(ebp-0x10u,0);
esi=esi+0x4u;
{u32 t=(ebp-0x4u),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x10u,0)=eax;
M32(ebp-0x8u,0)=esi;
{u32 a=eax,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afe520;}
L1afe5e6:;
edi=0;
edx=(edi+2);
L1afe5eb:;
ecx=ebx;
CP(0x1afe5f2)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,8);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=0x4u;
M32(ecx,832)=eax;
ecx=ebx;
CP(0x1afe608)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,8);
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1afe816;}
L1afe615:;
ecx=0;
esi=0;
M32(ebp-0xcu,0)=ecx;
{u32 a=M32(edx,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afe69a;}
L1afe620:;
eax=(edx+4);
M32(ebp-0x4u,0)=eax;

L1afe630:;
eax=M32(eax,0);
edi=edi+M32(edx+eax*4,128);
M32(ebp-0x10u,0)=edi;
{u32 a=edi,b=0x3fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1afe816;}
L1afe645:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afe689;}
L1afe649:;
edi=(esi+211);
edi=(edx+edi*4);
L1afe652:;
ecx=M32(ebp,12);
edx=ebx;
CP(0x1afe65c)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1afe813;}
L1afe666:;
edx=0x1u;
ecx=ebx;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afe813;}
L1afe677:;
{u32 a=esi;u32 r=a+1;esi=r;}
edi=edi+0x4u;
{u32 a=esi,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afe652;}
L1afe680:;
edi=M32(ebp-0x10u,0);
edx=M32(ebp,8);
ecx=M32(ebp-0xcu,0);
L1afe689:;
eax=M32(ebp-0x4u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x4u;
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x4u,0)=eax;
{u32 a=ecx,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afe630;}
L1afe69a:;
ecx=ebx;
M32(edx,836)=0x0u;
eax=0x1u;
edi=edi+0x2u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=0;
M32(edx,840)=eax;
M32(ebp-0x14u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afe7c2;}
L1afe6c3:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1afe7aa;}
L1afe6cc:;
x5=MV(0x3994d50u,0);
eax=edi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L1afe6e1;}
L1afe6dc:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L1afe6e1:;
x6=MV(0x3996b40u,0);
ecx=edi;
ecx=ecx-eax;
ebx=0xe0u;
eax=0x2u;
M32(ebp-0x18u,0)=ecx;
edi=ecx;
x4=v_d(eax);

L1afe700:;
x0=v_d(esi);
eax=(ebx-0xbu);
x0=S_pshufd(x0,x0,0);
ecx=(ebx-0x2u);
x0=S_paddd(x0,x6);
x2=v_d(ebx);
x0=S_pslld(x0,v_lo64(x4));
edx=(ebx-0x3u);
x1=v_d(ecx);
x0=S_paddd(x0,x7);
x3=v_d(edx);
MV(ebp+esi*4-0x11cu,0)=x0;
x0=v_d(eax);
eax=(ebx-0x7u);
x0=S_pshufd(x0,x0,0);
x0=S_paddd(x0,x5);
x1=S_punpckldq(x1,x2);
x0=S_pslld(x0,v_lo64(x4));
x0=S_paddd(x0,x7);
MV(ebp+esi*4-0x10cu,0)=x0;
x0=v_d(eax);
eax=(ebx-0x1u);
x0=S_pshufd(x0,x0,0);
ebx=ebx+0x10u;
x0=S_paddd(x0,x5);
x0=S_pslld(x0,v_lo64(x4));
x0=S_paddd(x0,x7);
MV(ebp+esi*4-0xfcu,0)=x0;
x0=v_d(eax);
x3=S_punpckldq(x3,x0);
x3=S_punpckldq(x3,x1);
x3=S_pslld(x3,v_lo64(x4));
x3=S_paddd(x3,x7);
MV(ebp+esi*4-0xecu,0)=x3;
esi=esi+0x10u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afe700;}
L1afe7a0:;
edi=M32(ebp-0x14u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afe7c2;}
L1afe7a7:;
edx=M32(ebp,8);
L1afe7aa:;
eax=(esi+209);
eax=(edx+eax*4);
L1afe7b3:;
M32(ebp+esi*4-0x11cu,0)=eax;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=eax+0x4u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afe7b3;}
L1afe7c2:;
esp-=4;M32(esp,0)=0x1afe450u;
esp-=4;M32(esp,0)=0x4u;
eax=(ebp-0x11cu);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1afe7d6)g_esp=esp;eax=f_26bdc30(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=0x1u;
esp=esp+0x10u;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afe809;}
L1afe7e2:;


L1afe7f0:;
eax=M32(ebp+edx*4-0x120u,0);
ecx=M32(ebp+edx*4-0x11cu,0);
eax=M32(eax,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1afe813;}
L1afe804:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afe7f0;}
L1afe809:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1afe813:;
edx=M32(ebp,8);
L1afe816:;
esp-=4;M32(esp,0)=0x460u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
CP(0x1afe823)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=ecx;
CP(0x1afe82c)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1afe840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1afe840:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x138u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,12);
esp-=4;M32(esp,0)=0x520u;
esp-=4;M32(esp,0)=0x1u;
M32(ebp-0x4u,0)=0x0u;
x0=v_d(edi);
x0=S_pshufd(x0,x0,0);
M32(ebp-0xcu,0)=0x0u;
MV(ebp-0x30u,0)=x0;
CP(0x1afe888)g_esp=esp;eax=f_26b1701(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(edi,840);
edx=eax;
esp=esp+0x8u;
M32(ebp-0x10u,0)=edx;
esi=0;
eax=0;
M32(edx,1288)=ecx;
ecx=M32(edi,0);
M32(edx,1296)=edi;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afe8f5;}
L1afe8ad:;
eax=M32(edi,0);
ecx=(edi+8);
eax=eax+0xfffffffeu;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x18u,0)=eax;
eax=eax+eax;
edx=M32(ebp-0x18u,0);
M32(ebp-0x8u,0)=eax;
L1afe8c3:;
eax=M32(ecx-0x4u,0);
ecx=(ecx+8);
esi=esi+M32(edi+eax*4,128);
eax=M32(ecx-0x8u,0);
M32(ebp-0x4u,0)=esi;
esi=M32(ebp-0xcu,0);
esi=esi+M32(edi+eax*4,128);
M32(ebp-0xcu,0)=esi;
esi=M32(ebp-0x4u,0);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1afe8c3;}
L1afe8eb:;
edx=M32(ebp-0x10u,0);
esi=0;
eax=M32(ebp-0x8u,0);
ecx=M32(edi,0);
L1afe8f5:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afe904;}
L1afe8f9:;
eax=M32(edi+eax*4,4);
esi=M32(edi+eax*4,128);
L1afe904:;
eax=M32(ebp-0x4u,0);
edi=0;
eax=eax+M32(ebp-0xcu,0);
esi=esi+eax;
M32(ebp-0x18u,0)=esi;
esi=esi+0x2u;
M32(ebp-0x14u,0)=esi;
M32(edx,1284)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afea2f;}
L1afe925:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1afea07;}
L1afe92e:;
x6=MV(0x3994d50u,0);
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L1afe943;}
L1afe93e:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L1afe943:;
x7=MV(0x3996b40u,0);
ecx=esi;
x5=MV(ebp-0x30u,0);
ecx=ecx-eax;
eax=0x2u;
M32(ebp-0x8u,0)=ecx;
esi=0xe0u;
x4=v_d(eax);
L1afe963:;
x0=v_d(edi);
eax=(esi-0xbu);
x0=S_pshufd(x0,x0,0);
ecx=(esi-0x2u);
x0=S_paddd(x0,x7);
x2=v_d(esi);
x0=S_pslld(x0,v_lo64(x4));
edx=(esi-0x3u);
x1=v_d(ecx);
x0=S_paddd(x0,x5);
x3=v_d(edx);
MV(ebp+edi*4-0x138u,0)=x0;
x0=v_d(eax);
eax=(esi-0x7u);
x0=S_pshufd(x0,x0,0);
x0=S_paddd(x0,x6);
x1=S_punpckldq(x1,x2);
x0=S_pslld(x0,v_lo64(x4));
x0=S_paddd(x0,x5);
MV(ebp+edi*4-0x128u,0)=x0;
x0=v_d(eax);
eax=(esi-0x1u);
x0=S_pshufd(x0,x0,0);
esi=esi+0x10u;
x0=S_paddd(x0,x6);
x0=S_pslld(x0,v_lo64(x4));
x0=S_paddd(x0,x5);
MV(ebp+edi*4-0x118u,0)=x0;
x0=v_d(eax);
x3=S_punpckldq(x3,x0);
x3=S_punpckldq(x3,x1);
x3=S_pslld(x3,v_lo64(x4));
x3=S_paddd(x3,x5);
MV(ebp+edi*4-0x108u,0)=x3;
edi=edi+0x10u;
{u32 a=edi,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afe963;}
L1afea04:;
esi=M32(ebp-0x14u,0);
L1afea07:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afea2f;}
L1afea0b:;
eax=M32(ebx,12);
eax=(eax+edi*4);
eax=eax+0x344u;

L1afea20:;
M32(ebp+edi*4-0x138u,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax+0x4u;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afea20;}
L1afea2f:;
esp-=4;M32(esp,0)=0x1afe450u;
esp-=4;M32(esp,0)=0x4u;
eax=(ebp-0x138u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1afea43)g_esp=esp;eax=f_26bdc30(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebx,12);
esp=esp+0x10u;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afea7c;}
L1afea4f:;
eax=M32(ebp-0x10u,0);
eax=eax+0x104u;
edi=eax;

L1afea60:;
eax=M32(ebp+ecx*4-0x138u,0);
edi=(edi+4);
eax=eax-edx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax-0x344u;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi-0x4u,0)=eax;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afea60;}
L1afea7c:;
edi=M32(ebp-0x10u,0);
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afeaa4;}
L1afea85:;
edx=(edi+260);

L1afea90:;
eax=M32(edx,0);
edx=(edx+4);
M32(edi+eax*4,520)=ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afea90;}
L1afeaa1:;
edx=M32(ebx,12);
L1afeaa4:;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afeac6;}
L1afeaaa:;

L1afeab0:;
eax=M32(edi+ecx*4,260);
eax=M32(edx+eax*4,836);
M32(edi+ecx*4,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afeab0;}
L1afeac6:;
eax=M32(edx,832);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1afeb07;}
L1afead2:;
switch(eax){case 0:goto L1afead9;case 1:goto L1afeae5;case 2:goto L1afeaf1;case 3:goto L1afeafd;default:BADJMP(0x1afead2,eax);}
L1afead9:;
M32(edi,1292)=0x100u;
goto L1afeb07;
L1afeae5:;
M32(edi,1292)=0x80u;
goto L1afeb07;
L1afeaf1:;
M32(edi,1292)=0x56u;
goto L1afeb07;
L1afeafd:;
M32(edi,1292)=0x40u;
L1afeb07:;
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afebbd;}
L1afeb11:;
eax=(edi+780);
edx=0x2u;
M32(ebp-0x8u,0)=eax;
eax=M32(ebx,12);
eax=eax+0x34cu;
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x4u,0)=eax;

L1afeb30:;
edi=M32(edi,1288);
esi=0;
ecx=0;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x14u,0)=0x1u;
M32(ebp-0xcu,0)=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afeb8f;}
L1afeb4f:;
edx=M32(ebx,12);
edx=edx+0x344u;
L1afeb58:;
eax=M32(edx,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afeb6d;}
L1afeb5e:;
edi=M32(ebp-0x4u,0);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0xcu,0);
if(((i32)fa>=(i32)fb)){goto L1afeb6d;}
L1afeb68:;
M32(ebp-0x20u,0)=ecx;
esi=eax;
L1afeb6d:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afeb83;}
L1afeb71:;
edi=M32(ebp-0x4u,0);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0xcu,0);
if(((i32)fa<=(i32)fb)){goto L1afeb83;}
L1afeb7b:;
edi=eax;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0xcu,0)=edi;
L1afeb83:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+0x4u;
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afeb58;}
L1afeb8c:;
edx=M32(ebp-0x1cu,0);
L1afeb8f:;
ecx=M32(ebp-0x8u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M32(ebp-0x20u,0);
{u32 t=(ebp-0x4u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(ebp-0x10u,0);
M32(ecx,252)=eax;
eax=M32(ebp-0x14u,0);
M32(ecx,0)=eax;
ecx=ecx+0x4u;
eax=(edx-0x2u);
M32(ebp-0x8u,0)=ecx;
M32(ebp-0x1cu,0)=edx;
{u32 a=eax,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afeb30;}
L1afebbd:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1afebe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1afebe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x34u;
eax=M32(ebp,20);
esp-=4;M32(esp,0)=ebx;
ebx=0;
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
M32(ebp-0xcu,0)=0x0u;
M32(esi,8)=ebx;
M32(esi,12)=ebx;
M32(esi,16)=ebx;
M32(esi,20)=ebx;
M32(esi,24)=ebx;
M32(esi,28)=ebx;
M32(esi,32)=ebx;
M32(esi,36)=ebx;
M32(esi,40)=ebx;
M32(esi,44)=ebx;
M32(esi,48)=ebx;
M32(esi,52)=ebx;
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x4u,0)=ebx;
M32(ebp-0x20u,0)=ebx;
M32(ebp-0x24u,0)=ebx;
M32(ebp-0x28u,0)=ebx;
M32(ebp-0x2cu,0)=ebx;
M32(ebp-0x30u,0)=ebx;
M32(ebp-0x34u,0)=ebx;
M32(esi,0)=ecx;
M32(esi,4)=edi;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afec65;}
L1afec5f:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp,12)=eax;
goto L1afec67;
L1afec65:;
eax=edi;
L1afec67:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1afed21;}
L1afec6f:;
eax=M32(ebp-0x8u,0);
esi=(edx+ecx*4);
x2=v_d(M32(0x39909c8u,0));
eax=eax-edx;
x3=v_d(M32(0x3990cfcu,0));
M32(ebp-0x8u,0)=eax;

L1afec90:;
x1=v_d(M32(eax+esi,0));
x0=x1;
x0=S_mulss(x0,x2);
x0=S_addss(x0,x3);
eax=S_tt(v_f(x0));
{u32 a=eax,b=0x3ffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afecb2;}
L1afecab:;
eax=0x3ffu;
goto L1afecb8;
L1afecb2:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1afed0b;}
L1afecb6:;
if(((i32)fr==0)){goto L1afed0b;}
L1afecb8:;
x0=v_d(M32(esi,0));
edx=ecx;
edx=edx*ecx;
edi=eax;
ebx=eax;
edi=edi*eax;
ebx=ebx*ecx;
M32(ebp,8)=edx;
edx=M32(ebp,24);
x0=S_addss(x0,v_d(M32(edx,1112)));
edx=M32(ebp,8);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1afecf9;}
L1afece1:;
{u32 t=(ebp-0x1cu),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=M32(ebp-0x4u,0);
{u32 t=(ebp-0xcu),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x10u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x14u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x18u),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x4u,0)=ebx;
goto L1afed0e;
L1afecf9:;
{u32 t=(ebp-0x20u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x24u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x28u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x2cu),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x30u),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x34u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1afed0b:;
ebx=M32(ebp-0x4u,0);
L1afed0e:;
eax=M32(ebp-0x8u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
esi=esi+0x4u;
{u32 a=ecx,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afec90;}
L1afed1e:;
esi=M32(ebp,16);
L1afed21:;
eax=M32(ebp-0xcu,0);
M32(esi,8)=eax;
eax=M32(ebp-0x10u,0);
M32(esi,12)=eax;
eax=M32(ebp-0x14u,0);
M32(esi,16)=eax;
eax=M32(ebp-0x18u,0);
M32(esi,20)=eax;
eax=M32(ebp-0x1cu,0);
M32(esi,24)=eax;
eax=M32(ebp-0x20u,0);
M32(esi,32)=eax;
eax=M32(ebp-0x24u,0);
M32(esi,36)=eax;
eax=M32(ebp-0x28u,0);
M32(esi,40)=eax;
eax=M32(ebp-0x2cu,0);
M32(esi,44)=eax;
eax=M32(ebp-0x30u,0);
M32(esi,48)=eax;
eax=M32(ebp-0x34u,0);
edi=M32(esp,0);esp+=4;
M32(esi,28)=ebx;
M32(esi,52)=eax;
eax=ebx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1afed70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1afed70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
x1=v_q(M64(0x3990480u,0));
x2=(V){0,0,0,0};
esp-=4;M32(esp,0)=ebx;
ebx=edx;
x4=(V){0,0,0,0};
edx=M32(ecx,0);
x6=(V){0,0,0,0};
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=(ebx*8);
M32(ebp-0x10u,0)=edx;
eax=eax-ebx;
x5=(V){0,0,0,0};
x7=(V){0,0,0,0};
x3=(V){0,0,0,0};
eax=M32(ecx+eax*8-0x34u,0);
M32(ebp-0x8u,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1afee8c;}
L1afedb2:;
eax=M32(ebp,16);
edi=(ecx+28);
L1afedb8:;
edx=M32(edi,0);
x1=(V){0,0,0,0};
esi=M32(edi,24);
x0=(V){0,0,0,0};
ecx=(esi+edx);
x1=S_cvtsi2ss(x1,(i32)ecx);
ecx=(edx+1);
x0=S_cvtsi2ss(x0,(i32)ecx);
x1=S_mulss(x1,v_d(M32(eax,1108)));
x1=S_divss(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)M32(edi,4));
x2=S_cvtps2pd(x2,x1);
x1=(V){0,0,0,0};
x1=S_cvtsi2sd(x1,(i32)M32(edi-0x14u,0));
x2=S_addsd(x2,v_q(M64(0x3990480u,0)));
x1=S_mulsd(x1,x2);
x1=S_addsd(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)M32(edi,8));
x4=S_addsd(x4,x1);
x1=(V){0,0,0,0};
x1=S_cvtsi2sd(x1,(i32)M32(edi-0x10u,0));
x1=S_mulsd(x1,x2);
x1=S_addsd(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)M32(edi,12));
x6=S_addsd(x6,x1);
x1=(V){0,0,0,0};
x1=S_cvtsi2sd(x1,(i32)M32(edi-0xcu,0));
x1=S_mulsd(x1,x2);
x1=S_addsd(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)M32(edi,20));
x5=S_addsd(x5,x1);
x1=(V){0,0,0,0};
x1=S_cvtsi2sd(x1,(i32)M32(edi-0x4u,0));
edi=edi+0x38u;
x1=S_mulsd(x1,x2);
x1=S_addsd(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)esi);
x7=S_addsd(x7,x1);
x1=(V){0,0,0,0};
x1=S_cvtsi2sd(x1,(i32)edx);
x1=S_mulsd(x1,x2);
x1=S_addsd(x1,x0);
x3=S_addsd(x3,x1);
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1afedb8;}
L1afee7e:;
x1=v_q(M64(0x3990480u,0));
x2=(V){0,0,0,0};
edx=M32(ebp-0x10u,0);
L1afee8c:;
edi=M32(ebp,8);
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1afeecd;}
L1afee95:;
x0=(V){0,0,0,0};
x3=S_addsd(x3,x1);
x0=S_cvtsi2sd(x0,(i32)edx);
eax=edx;
eax=eax*edx;
x4=S_addsd(x4,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)ecx);
ecx=ecx*edx;
x6=S_addsd(x6,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)eax);
x5=S_addsd(x5,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)ecx);
x7=S_addsd(x7,x0);
L1afeecd:;
esi=M32(ebp,12);
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1afef11;}
L1afeed6:;
ebx=M32(ebp-0x8u,0);
x3=S_addsd(x3,x1);
x0=(V){0,0,0,0};
eax=ebx;
eax=eax*ebx;
x0=S_cvtsi2sd(x0,(i32)ebx);
x4=S_addsd(x4,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)ecx);
ecx=ecx*ebx;
x6=S_addsd(x6,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)eax);
x5=S_addsd(x5,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)ecx);
x7=S_addsd(x7,x0);
L1afef11:;
x1=x3;
x0=x4;
x1=S_mulsd(x1,x5);
x0=S_mulsd(x0,x4);
x1=S_subsd(x1,x0);
{double a=v_g(x1),b=v_g(x2);da=a;db=b;}
if((!(da>db))){goto L1aff006;}
L1afef2d:;
x5=S_mulsd(x5,x6);
x0=x7;
esp=esp-0x8u;
x3=S_mulsd(x3,x7);
x6=S_mulsd(x6,x4);
x0=S_mulsd(x0,x4);
x3=S_subsd(x3,x6);
x5=S_subsd(x5,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)edx);
x3=S_divsd(x3,x1);
x5=S_divsd(x5,x1);
x0=S_mulsd(x0,x3);
M64(ebp-0x24u,0)=v_lo64(x5);
M64(ebp-0x1cu,0)=v_lo64(x3);
x0=S_addsd(x0,x5);
x0=S_addsd(x0,v_q(M64(0x39902e0u,0)));
M64(ebp-0x14u,0)=v_lo64(x0);
fp_push(MD(ebp-0x14u,0));
MD(esp,0)=ST(0);fp_pop();
CP(0x1afef84)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
CP(0x1afef89)g_esp=esp;eax=f_269e2e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=(V){0,0,0,0};
ebx=eax;
x0=S_cvtsi2sd(x0,(i32)M32(ebp-0x8u,0));
M32(edi,0)=ebx;
x0=S_mulsd(x0,v_q(M64(ebp-0x1cu,0)));
x0=S_addsd(x0,v_q(M64(ebp-0x24u,0)));
x0=S_addsd(x0,v_q(M64(0x39902e0u,0)));
M64(ebp-0x24u,0)=v_lo64(x0);
fp_push(MD(ebp-0x24u,0));
MD(esp,0)=ST(0);fp_pop();
CP(0x1afefb7)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
CP(0x1afefbf)g_esp=esp;eax=f_269e2e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
M32(esi,0)=ecx;
{u32 a=ebx,b=0x3ffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afefd6;}
L1afefcb:;
M32(edi,0)=0x3ffu;
ebx=0x3ffu;
L1afefd6:;
{u32 a=ecx,b=0x3ffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1afefe9;}
L1afefde:;
M32(esi,0)=0x3ffu;
ecx=0x3ffu;
L1afefe9:;
eax=M32(edi,0);
edx=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){eax=edx;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M32(edi,0)=eax;
eax=M32(esi,0);
if(((i32)fr<0)){eax=edx;}
M32(esi,0)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1aff006:;
M32(edi,0)=0x0u;
eax=0x1u;
edi=M32(esp,0);esp+=4;
M32(esi,0)=0x0u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}

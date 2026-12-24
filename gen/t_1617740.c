#include "web.h"
u32 f_719470(u32,u32);
u32 f_719860(u32,u32);
u32 f_719a00(u32,u32);
u32 f_726b00(u32,u32);
u32 f_726c80(u32,u32);
u32 f_af5590(u32,u32);
u32 f_1617450(u32,u32);
u32 f_162e350(u32,u32);
u32 f_16791d0(u32,u32);
u32 f_1a225a0(u32,u32);
u32 f_1a22900(u32,u32);
u32 f_1b2d550(u32,u32);
u32 f_1b2d910(u32,u32);
u32 f_1b2da40(u32,u32);
u32 f_1b2e020(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_1617740(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1617740:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27bdbfbu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x108u;
eax=M32(0x3d1068cu,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
M32(ebp-0x114u,0)=0x376930cu;
esp-=4;M32(esp,0)=0x3d10674u;
ecx=(ebp-0x104u);
M32(ebp-0x2cu,0)=esi;
M32(ebp-0x110u,0)=0x2u;
M32(ebp-0x10cu,0)=eax;
M32(ebp-0x108u,0)=0x0u;
CP(0x161779e)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0xe8u,0)=0x0u;
M8(ebp-0xe0u,0)=0x0u;
ecx=(ebp-0xdcu);
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x16177be)g_esp=esp;eax=f_726b00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x114u,0)=0x37692fcu;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
eax=M32(esi,4);
M32(ebp-0x44u,0)=0x0u;
M8(ebp-0x44u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L16177f7;}
L16177e8:;
edi=0;
edx=0xfu;
M32(ebp-0x34u,0)=edi;
M32(ebp-0x30u,0)=edx;
goto L1617817;
L16177f7:;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x44u);
M32(ebp-0x34u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x30u,0)=0xfu;
CP(0x1617811)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x30u,0);
edi=M32(ebp-0x34u,0);
L1617817:;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x2u;
ecx=esp;
eax=(ebp-0x44u);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){eax=M32(ebp-0x44u,0);}
esp=esp-0x8u;
M32(ecx,4)=edi;
edx=esp;
M32(ecx,0)=eax;
ecx=0x29adb88u;
edi=(ecx+1);

L1617840:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1617840;}
L1617847:;
ecx=ecx-edi;
M32(edx,0)=0x29adb88u;
M32(edx,4)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xdcu);
SG(ebx);CP(0x161785e)g_esp=esp;eax=f_1b2d550(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1617899;}
L161786a:;
ecx=M32(ebp-0x44u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1617888;}
L1617877:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L16179fa;}
L1617888:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x1617892)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
L1617899:;
ecx=(ebp-0xdcu);
SG(ebx);CP(0x16178a4)g_esp=esp;eax=f_1b2da40(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0xdcu);
SG(ebx);CP(0x16178af)g_esp=esp;eax=f_1b2d910(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x114u);
SG(ebx);CP(0x16178ba)g_esp=esp;eax=f_1b2e020(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
M8(ebp-0x28u,0)=0x0u;
M8(ebp-0x4u,0)=0x4u;
{u8 a=M8(0x3d106d0u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esi,0);
if((fa==fb)){goto L16178f3;}
L16178e2:;
{u32 a=M32(ecx,1596),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L16178f3;}
L16178eb:;
eax=(ecx+1580);
goto L161790f;
L16178f3:;
eax=M32(ecx,752);
ecx=ecx+0x2f0u;
eax=M32(eax,4);
{u32 t=eax;CP(0x1617904)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=(ebp-0x10u);
M32(ebp-0x10u,0)=eax;
SG(ebx);SG(edi);CP(0x161790f)g_esp=esp;eax=f_162e350(ecx,0);esp+=4;edx=RG(edx);edi=RG(edi);
L161790f:;
ecx=(ebp-0x28u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L161792b;}
L1617916:;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(eax,16);
if((ca<cb)){goto L1617921;}
L161791f:;
eax=M32(eax,0);
L1617921:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x28u);
CP(0x161792b)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
L161792b:;
edi=M32(esi,4);
eax=(ebp-0x28u);
esi=M32(esi,8);
esp=esp-0x8u;
{u32 a=M32(ebp-0x14u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=esp;
ecx=M32(ebp-0x18u,0);
if((ca>=cb)){eax=M32(ebp-0x28u,0);}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(edx,0)=eax;
M32(edx,4)=ecx;
CP(0x1617950)g_esp=esp;eax=f_af5590(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L161797c;}
L1617957:;
eax=M32(ebp-0x2cu,0);
edx=M32(ebp-0x18u,0);
{u32 t=M32(eax,12);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
eax=(ebp-0x28u);
esp=esp-0x8u;
{u32 a=M32(ebp-0x14u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=esp;
if((ca>=cb)){eax=M32(ebp-0x28u,0);}
M32(esi,0)=eax;
M32(esi,4)=edx;
SG(ebx);CP(0x161797c)g_esp=esp;eax=f_1617450(ecx,edx);esp+=16;edx=RG(edx);
L161797c:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L16179af;}
L1617988:;
ecx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L16179a2;}
L1617995:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L16179ff;}
L16179a2:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x16179ac)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L16179af:;
ecx=(ebp-0xdcu);
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
M8(ebp-0x28u,0)=0x0u;
SG(ebx);CP(0x16179cc)g_esp=esp;eax=f_726c80(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0xf0u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L16179ea;}
L16179d7:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x104u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x104u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x16179ea)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L16179ea:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L16179fa:;
SG(ebx);SG(edi);CP(0x16179ff)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x16179ff);
L16179ff:;
SG(ebx);SG(edi);CP(0x1617a04)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1617a04);
}
u32 f_1617a10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1617a10:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(ebx,8);
esp-=4;M32(esp,0)=ebx;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1617a5b;}
L1617a49:;
edx=0;
eax=0xfu;
M32(ebp-0x28u,0)=edx;
M32(ebp-0x18u,0)=edx;
M32(ebp-0x14u,0)=eax;
goto L1617a82;
L1617a5b:;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x28u);
M32(ebp-0x28u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
CP(0x1617a7c)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x14u,0);
edx=M32(ebp-0x28u,0);
L1617a82:;
esi=esi+0x5e4u;
ecx=(ebp-0x28u);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1617ad5;}
L1617a8f:;
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1617aa2;}
L1617a97:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1617aa2)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1617aa2:;
x0=MV(ebp-0x28u,0);
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
MV(esi,0)=x0;
x0=v_q(M64(ebp-0x18u,0));
M64(esi,16)=v_lo64(x0);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1617ad5:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1617b01;}
L1617ada:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=edx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1617af1;}
L1617ae4:;
edx=M32(edx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1617b15;}
L1617af1:;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1617afe)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1617b01:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1617b15:;
SG(ebx);SG(edi);CP(0x1617b1a)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1617b1a);
}
u32 f_1617b20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
L1617b20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x58u;
{u8 a=M8(0x3d1047cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1617d74;}
L1617b36:;
x1=v_d(M32(0x3cef780u,0));
edx=(esp+28);
x7=v_d(M32(ecx,780));
x0=v_d(M32(0x398fe6cu,0));
x5=x7;
x5=S_subss(x5,v_d(M32(ecx,772)));
x1=S_cvtdq2ps(x1,x1);
x3=x5;
M32(esp,12)=x5[0];
x1=S_mulss(x1,v_d(M32(0x398f80cu,0)));
x6=v_d(M32(ecx,776));
x2=v_d(M32(ecx,784));
x0=S_subss(x0,x1);
x3=S_mulss(x3,x1);
x4=v_d(M32(0x3cef784u,0));
x2=S_subss(x2,x6);
x4=S_cvtdq2ps(x4,x4);
x0=S_mulss(x0,x5);
x5=v_d(M32(0x398fc00u,0));
x4=S_mulss(x4,v_d(M32(0x398f80cu,0)));
x0=S_mulss(x0,x5);
x4=S_mulss(x4,x2);
eax=S_tt(v_f(x0));
M32(esp,4)=x3[0];
M32(esp,8)=x4[0];
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_addss(x0,x3);
x7=S_subss(x7,x0);
x0=v_d(M32(0x3cef78cu,0));
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x398f80cu,0)));
x0=S_mulss(x0,x2);
eax=S_tt(v_f(x0));
x0=v_d(eax);
eax=S_tt(v_f(x3));
x0=S_cvtdq2ps(x0,x0);
eax=(u32)(i32)(i16)eax;
x3=v_d(eax);
x0=S_addss(x0,x4);
eax=S_tt(v_f(x4));
x6=S_subss(x6,x0);
x0=(V){0,0,0,0};
eax=(u32)(i32)(i16)eax;
x3=S_cvtdq2ps(x3,x3);
x4=v_d(eax);
eax=(esp+20);
x3=S_addss(x3,x7);
x7=S_addss(x7,x0);
x4=S_cvtdq2ps(x4,x4);
{double a=v_f(x3),b=v_f(x7);da=a;db=b;}
x4=S_addss(x4,x6);
M32(esp,28)=x3[0];
x6=S_addss(x6,x0);
M32(esp,20)=x7[0];
if((!(da>db))){eax=edx;}
edx=(esp+32);
M32(esp,32)=x4[0];
{double a=v_f(x4),b=v_f(x6);da=a;db=b;}
M32(esp,24)=x6[0];
x2=v_d(M32(eax,0));
eax=(esp+24);
if((!(da>db))){eax=edx;}
M32(esp,36)=x2[0];
{double a=v_f(x7),b=v_f(x3);da=a;db=b;}
edx=(esp+28);
x1=v_d(M32(eax,0));
eax=(esp+20);
M32(esp,40)=x1[0];
if((!(da>db))){eax=edx;}
edx=(esp+32);
{double a=v_f(x6),b=v_f(x4);da=a;db=b;}
x0=v_d(M32(eax,0));
eax=(esp+24);
M32(esp,44)=x0[0];
if((!(da>db))){eax=edx;}
x0=v_d(M32(eax,0));
M32(esp,48)=x0[0];
x0=v_d(M32(esp,4));
x0=S_mulss(x0,x5);
x0=S_addss(x0,x2);
M32(esp,20)=x0[0];
eax=(esp+68);
x0=v_d(M32(esp,8));
x0=S_mulss(x0,x5);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=(esp+44);
M32(esp,92)=0x0u;
x0=S_addss(x0,x1);
M32(esp,36)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(esp+40);
M32(esp,44)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
M32(esp,44)=x0[0];
eax=(esp+72);
x0=MV(0x3994850u,0);
MV(esp,88)=x0;
esp-=4;M32(esp,0)=0x2u;
x0=v_d(M32(0x3d1dc60u,0));
M32(esp,76)=x0[0];
x0=v_d(M32(0x3d1dc64u,0));
M32(esp,80)=x0[0];
x0=v_d(M32(0x3d1dc68u,0));
M32(esp,84)=x0[0];
x0=v_d(M32(0x3cef788u,0));
x0=S_cvtdq2ps(x0,x0);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x42bdfbcu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
x0=S_mulss(x0,v_d(M32(0x398f80cu,0)));
eax=(esp+64);
M32(esp,108)=0x3f800000u;
x0=S_mulss(x0,v_d(M32(esp,56)));
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=eax;
eax=(ecx+1508);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
eax=(esp+64);
esp-=4;M32(esp,0)=eax;
CP(0x1617d74)g_esp=esp;eax=f_1a22900(ecx,edx);esp+=60;ecx=RG(ecx);edx=RG(edx);
L1617d74:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1617d80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1617d80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27bdc25u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x88u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u8 a=M8(esi,1487),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L16180cd;}
L1617dae:;
x1=v_d(M32(0x3cef770u,0));
x0=v_d(M32(0x398f80cu,0));
x3=v_d(M32(esi,780));
x3=S_subss(x3,v_d(M32(esi,772)));
x7=v_d(M32(0x3cef768u,0));
x6=v_d(M32(0x3cef76cu,0));
x1=S_cvtdq2ps(x1,x1);
x2=v_d(M32(esi,784));
x1=S_mulss(x1,x0);
x2=S_subss(x2,v_d(M32(esi,776)));
x7=S_cvtdq2ps(x7,x7);
x1=S_mulss(x1,x3);
x7=S_mulss(x7,x0);
M32(ebp-0x28u,0)=x1[0];
x1=v_d(M32(0x3cef774u,0));
x1=S_cvtdq2ps(x1,x1);
x6=S_cvtdq2ps(x6,x6);
x1=S_mulss(x1,x0);
x6=S_mulss(x6,x0);
x0=x1;
x5=v_d(M32(esi,780));
x0=S_mulss(x0,x3);
x7=S_mulss(x7,x3);
eax=S_tt(v_f(x0));
x1=S_mulss(x1,x2);
x4=v_d(M32(esi,784));
x6=S_mulss(x6,x2);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
eax=S_tt(v_f(x7));
ecx=S_tt(v_f(x1));
eax=(u32)(i32)(i16)eax;
x0=S_addss(x0,x7);
M32(ebp-0x20u,0)=x7[0];
x3=v_d(eax);
eax=S_tt(v_f(x6));
x5=S_subss(x5,x0);
M32(ebp-0x24u,0)=x6[0];
x0=v_d(ecx);
ecx=(ebp-0x18u);
x0=S_cvtdq2ps(x0,x0);
eax=(u32)(i32)(i16)eax;
x2=v_d(eax);
eax=(ebp-0x10u);
x0=S_addss(x0,x6);
x2=S_cvtdq2ps(x2,x2);
x4=S_subss(x4,x0);
x0=(V){0,0,0,0};
x3=S_cvtdq2ps(x3,x3);
x2=S_addss(x2,x4);
x4=S_addss(x4,x0);
x3=S_addss(x3,x5);
x5=S_addss(x5,x0);
M32(ebp-0x18u,0)=x2[0];
{double a=v_f(x2),b=v_f(x4);da=a;db=b;}
M32(ebp-0x1cu,0)=x3[0];
M32(ebp-0x14u,0)=x5[0];
if((!(da>db))){eax=ecx;}
M32(ebp-0x10u,0)=x4[0];
{double a=v_f(x3),b=v_f(x5);da=a;db=b;}
ecx=(ebp-0x1cu);
x1=v_d(M32(eax,0));
eax=(ebp-0x14u);
M32(ebp-0x34u,0)=x1[0];
if((!(da>db))){eax=ecx;}
ecx=(ebp-0x18u);
{double a=v_f(x4),b=v_f(x2);da=a;db=b;}
x0=v_d(M32(eax,0));
eax=(ebp-0x10u);
M32(ebp-0x38u,0)=x0[0];
if((!(da>db))){eax=ecx;}
ecx=(ebp-0x1cu);
{double a=v_f(x5),b=v_f(x3);da=a;db=b;}
x1=v_d(M32(eax,0));
eax=(ebp-0x14u);
M32(ebp-0x2cu,0)=x1[0];
if((!(da>db))){eax=ecx;}
x0=v_d(M32(eax,0));
M32(ebp-0x30u,0)=x0[0];
x0=MV(0x3998a20u,0);
MV(ebp-0x60u,0)=x0;
ecx=M32(ebp,8);
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
CP(0x1617f1c)g_esp=esp;eax=f_1a225a0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
x3=v_d(M32(ebp-0x20u,0));
x2=v_d(M32(ebp-0x24u,0));
x3=S_mulss(x3,v_d(M32(0x398fc00u,0)));
M32(ebp-0x78u,0)=0x0u;
x2=S_mulss(x2,v_d(M32(0x398fc00u,0)));
M32(ebp-0x68u,0)=0x0u;
x1=v_d(M32(ebp-0x38u,0));
x0=v_d(M32(ebp-0x34u,0));
x1=S_addss(x1,x3);
x0=S_addss(x0,x2);
M32(ebp-0x64u,0)=0xfu;
M8(ebp-0x78u,0)=0x0u;
M32(ebp-0x14u,0)=x1[0];
M32(ebp-0x10u,0)=x0[0];
ecx=0x29adb6cu;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0xfu;
M8(ebp-0x50u,0)=0x0u;
edx=(ecx+1);
L1617f93:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1617f93;}
L1617f9a:;
ecx=ecx-edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x29adb6cu;
ecx=(ebp-0x50u);
CP(0x1617faa)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=(ebp-0x78u);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x50u);
ecx=esi;
SG(ebx);CP(0x1617fbc)g_esp=esp;eax=f_16791d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(0x3994850u,0);
eax=(ebp-0x8cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x38u);
M32(ebp-0x7cu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
M32(ebp-0x1cu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x11u;
MV(ebp-0x8cu,0)=x0;
eax=(ebp-0x60u);
M32(ebp-0x18u,0)=0x0u;
x0=v_d(M32(0x3d1dc60u,0));
esp-=4;M32(esp,0)=0x42bdfbcu;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x60u,0)=x0[0];
eax=(ebp-0x14u);
x0=v_d(M32(0x3d1dc64u,0));
M32(ebp-0x5cu,0)=x0[0];
x0=v_d(M32(0x3d1dc68u,0));
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
M32(ebp-0x58u,0)=x0[0];
x0=v_d(M32(ebp-0x28u,0));
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x78u);
M32(ebp-0x54u,0)=0x3f800000u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x94u);
esp-=4;M32(esp,0)=eax;
CP(0x161804f)g_esp=esp;eax=f_1a22900(ecx,edx);esp+=60;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1618082;}
L161805b:;
ecx=M32(ebp-0x50u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1618075;}
L1618068:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L16180de;}
L1618075:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x161807f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1618082:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x64u,0);
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0xfu;
M8(ebp-0x50u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L16180cd;}
L16180a3:;
ecx=M32(ebp-0x78u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L16180bd;}
L16180b0:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L16180de;}
L16180bd:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x16180ca)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L16180cd:;
ecx=M32(ebp-0xcu,0);
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L16180de:;
SG(ebx);SG(edi);CP(0x16180e3)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x16180e3);
}

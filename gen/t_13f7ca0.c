#include "web.h"
u32 f_719470(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719a00(u32,u32);
u32 f_726b00(u32,u32);
u32 f_726c80(u32,u32);
u32 f_10abcf0(u32,u32);
u32 f_1b2d210(u32,u32);
u32 f_1b2d6b0(u32,u32);
u32 f_1b2d910(u32,u32);
u32 f_1b2da40(u32,u32);
u32 f_1b2e020(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_13f7ca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};double da=0,db=0;
L13f7ca0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
x0=(V){0,0,0,0};
x1=v_d(M32(eax,4));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L13f7d24;}
L13f7cb3:;
eax=M32(ebp,16);
ecx=M32(ebp,12);
x1=v_d(M32(eax,4));
x2=v_d(M32(ecx,12));
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L13f7e5b;}
L13f7ccc:;
x3=v_d(M32(ecx,8));
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((!(da>=db))){goto L13f7cfa;}
L13f7cda:;
x1=x0;
x0=v_d(M32(eax,4));
L13f7ce2:;
x0=S_subss(x0,x2);
x1=S_subss(x1,x3);
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
ebp=M32(esp,0);esp+=4;
esp+=16;g_x0=x0;return eax;
L13f7cfa:;
x0=v_d(M32(eax,8));
x3=v_d(M32(ecx,0));
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L13f7e5b;}
L13f7d0c:;
x0=S_subss(x0,x3);
x1=S_subss(x1,x2);
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
ebp=M32(esp,0);esp+=4;
esp+=16;g_x0=x0;return eax;
L13f7d24:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L13f7d7f;}
L13f7d29:;
ecx=M32(ebp,16);
eax=M32(ebp,12);
x0=v_d(M32(ecx,12));
x2=v_d(M32(eax,4));
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L13f7e5b;}
L13f7d42:;
x1=v_d(M32(ecx,0));
x3=v_d(M32(eax,8));
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
if((da>=db)){goto L13f7ce2;}
L13f7d50:;
x1=v_d(M32(ecx,8));
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L13f7e5b;}
L13f7d62:;
x0=v_d(M32(ecx,12));
x1=S_subss(x1,v_d(M32(eax,0)));
x0=S_subss(x0,x2);
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
ebp=M32(esp,0);esp+=4;
esp+=16;g_x0=x0;return eax;
L13f7d7f:;
x1=v_d(M32(eax,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L13f7df4;}
L13f7d88:;
ecx=M32(ebp,12);
eax=M32(ebp,16);
x2=v_d(M32(ecx,8));
x1=v_d(M32(eax,0));
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L13f7e5b;}
L13f7da0:;
x0=v_d(M32(eax,12));
x3=v_d(M32(ecx,4));
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((!(da>=db))){goto L13f7dc7;}
L13f7daf:;
x0=S_subss(x0,x3);
x1=S_subss(x1,x2);
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
ebp=M32(esp,0);esp+=4;
esp+=16;g_x0=x0;return eax;
L13f7dc7:;
x0=v_d(M32(ecx,12));
{double a=v_f(x0),b=MF(eax,4);da=a;db=b;}
if((!(da>=db))){goto L13f7e5b;}
L13f7dd6:;
x0=v_d(M32(eax,4));
x1=S_subss(x1,x2);
x0=S_subss(x0,v_d(M32(ecx,12)));
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
ebp=M32(esp,0);esp+=4;
esp+=16;g_x0=x0;return eax;
L13f7df4:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L13f7e5b;}
L13f7df9:;
ecx=M32(ebp,16);
eax=M32(ebp,12);
x2=v_d(M32(ecx,8));
x4=v_d(M32(eax,0));
{double a=v_f(x4),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L13f7e5b;}
L13f7e0d:;
x0=v_d(M32(ecx,12));
{double a=v_f(x0),b=MF(eax,4);da=a;db=b;}
x1=v_d(M32(ecx,4));
x3=v_d(M32(eax,12));
if((!(da>=db))){goto L13f7e3d;}
L13f7e22:;
x1=S_subss(x1,x3);
x2=S_subss(x2,x4);
x1=S_mulss(x1,x1);
x2=S_mulss(x2,x2);
x1=S_addss(x1,x2);
x0=x1;
ebp=M32(esp,0);esp+=4;
esp+=16;g_x0=x0;return eax;
L13f7e3d:;
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L13f7e5b;}
L13f7e42:;
x0=S_subss(x0,v_d(M32(eax,4)));
x2=S_subss(x2,x4);
x0=S_mulss(x0,x0);
x2=S_mulss(x2,x2);
x0=S_addss(x0,x2);
ebp=M32(esp,0);esp+=4;
esp+=16;g_x0=x0;return eax;
L13f7e5b:;
x0=v_d(M32(0x3990f4cu,0));
ebp=M32(esp,0);esp+=4;
esp+=16;g_x0=x0;return eax;
}
u32 f_13f7e70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L13f7e70:;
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
esp-=4;M32(esp,0)=0x2796623u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xf0u;
M32(ebp-0x2cu,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0xfu;
M8(ebp-0x2cu,0)=0x0u;
SG(ebx);CP(0x13f7ec2)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x38675f4u,0);
M32(ebp-0x1cu,0)=0x14u;
esp=esp+0x4u;
M32(ebp-0x18u,0)=0x1fu;
MV(eax,0)=x0;
ecx=M32(0x3867604u,0);
M32(eax,16)=ecx;
M8(eax,20)=0x0u;
M32(ebp-0x2cu,0)=eax;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x2cu);
M32(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0x13f7f01)g_esp=esp;eax=f_10abcf0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0xcu;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L13f7f48;}
L13f7f13:;
ecx=M32(ebp-0x2cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L13f7f31;}
L13f7f20:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L13f8068;}
L13f7f31:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x13f7f3e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L13f7f48:;
{u32 a=M32(0x3ef69d4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L13f8057;}
L13f7f55:;
eax=M32(0x3d0b8b4u,0);
ecx=(ebp-0xf0u);
esp-=4;M32(esp,0)=0x3d0b89cu;
M32(ebp-0x100u,0)=0x376930cu;
M32(ebp-0xfcu,0)=0x2u;
M32(ebp-0xf8u,0)=eax;
M32(ebp-0xf4u,0)=0x0u;
CP(0x13f7f8e)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0xd4u,0)=0x0u;
M8(ebp-0xccu,0)=0x0u;
ecx=(ebp-0xc8u);
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x13f7fae)g_esp=esp;eax=f_726b00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x100u,0)=0x37692fcu;
M32(ebp-0x34u,0)=0x0u;
esp=esp-0x8u;
M32(ebp-0x4u,0)=0x4u;
eax=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x38442a0u;
ecx=(ebp-0xc8u);
M32(eax,0)=0x386760cu;
M32(eax,4)=0xbu;
SG(ebx);CP(0x13f7fe9)g_esp=esp;eax=f_1b2d6b0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0xc8u);
SG(ebx);CP(0x13f7ff4)g_esp=esp;eax=f_1b2d910(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0xc8u);
SG(ebx);CP(0x13f7fff)g_esp=esp;eax=f_1b2da40(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp-0x8u;
eax=esp;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xc8u);
M32(eax,0)=0x37ad22cu;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
M32(eax,4)=0x6u;
CP(0x13f8023)g_esp=esp;eax=f_1b2d210(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x100u);
SG(ebx);CP(0x13f802e)g_esp=esp;eax=f_1b2e020(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0xc8u);
SG(ebx);CP(0x13f8039)g_esp=esp;eax=f_726c80(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0xdcu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L13f8057;}
L13f8044:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0xf0u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xf0u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x13f8057)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L13f8057:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L13f8068:;
SG(ebx);SG(edi);CP(0x13f806d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x13f806d);
}

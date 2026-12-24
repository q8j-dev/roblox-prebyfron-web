#include "web.h"
u32 f_719260(u32,u32);
u32 f_719860(u32,u32);
u32 f_719a00(u32,u32);
u32 f_73eae0(u32,u32);
u32 f_1a477f0(u32,u32);
u32 f_1a47a30(u32,u32);
u32 f_1a487a0(u32,u32);
u32 f_1a4c030(u32,u32);
u32 f_1a4c090(u32,u32);
u32 f_1a4c1b0(u32,u32);
u32 f_1a4c710(u32,u32);
u32 f_1a4c780(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_269d730(u32,u32);
u32 f_269d7e0(u32,u32);
u32 f_269f330(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26b04f8(u32,u32);
u32 f_26b3300(u32,u32);
u32 f_26bb76a(u32,u32);
u32 imp_kernel32_FormatMessageA(u32,u32);
u32 f_1a47990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1a47990:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e655du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esi=ecx;
ecx=(ebp-0x24u);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1a479bc)g_esp=esp;eax=f_1a4c030(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x8u;
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(eax,16);
if((ca<cb)){goto L1a479d1;}
L1a479cf:;
eax=M32(eax,0);
L1a479d1:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1a479da)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a47a13;}
L1a479e9:;
ecx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a47a03;}
L1a479f6:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a47a26;}
L1a47a03:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1a47a10)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1a47a13:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1a47a26:;
SG(ebx);SG(edi);CP(0x1a47a2b)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1a47a2b);
}
u32 f_1a47a30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1a47a30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e69adu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x48u);
esi=ecx;
esp-=4;M32(esp,0)=0x376f24cu;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1a47a61)g_esp=esp;eax=f_73eae0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
M32(ebp-0x28u,0)=0x0u;
ecx=(ebp-0x28u);
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
M8(ebp-0x28u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
CP(0x1a47a8a)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x28u);
{u32 a=M32(ebp-0x14u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=esi;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
if((ca>=cb)){eax=M32(ebp-0x28u,0);}
esp-=4;M32(esp,0)=eax;
CP(0x1a47aa7)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a47ae0;}
L1a47ab6:;
ecx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a47ad0;}
L1a47ac3:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a47af3;}
L1a47ad0:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1a47add)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1a47ae0:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);return eax;
L1a47af3:;
SG(ebx);SG(edi);CP(0x1a47af8)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1a47af8);
}
u32 f_1a47b00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1a47b00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e655du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esi=ecx;
ecx=(ebp-0x24u);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1a47b2c)g_esp=esp;eax=f_1a4c090(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x8u;
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(eax,16);
if((ca<cb)){goto L1a47b41;}
L1a47b3f:;
eax=M32(eax,0);
L1a47b41:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1a47b4a)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a47b83;}
L1a47b59:;
ecx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a47b73;}
L1a47b66:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a47b96;}
L1a47b73:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1a47b80)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1a47b83:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);return eax;
L1a47b96:;
SG(ebx);SG(edi);CP(0x1a47b9b)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1a47b9b);
}
u32 f_1a47ba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1a47ba0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,0)=0x0u;
M32(eax,16)=0x0u;
M32(eax,20)=0x0u;
x0=MV(ecx,0);
MV(eax,0)=x0;
x0=v_q(M64(ecx,16));
M64(eax,16)=v_lo64(x0);
M32(ecx,20)=0xfu;
M32(ecx,16)=0x0u;
M8(ecx,0)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1a47be0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a47be0:;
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
esp-=4;M32(esp,0)=0x27e63ebu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x550u;
eax=M32(ebx,16);
M32(ebp-0x14u,0)=ecx;
M32(ecx,0)=eax;
eax=(ecx+4);
esp-=4;M32(esp,0)=esi;
M32(eax,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x40u,0)=eax;
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
edi=(ecx+28);
M32(ebp-0x4u,0)=0x0u;
M32(edi,0)=0x0u;
M32(edi,16)=0x0u;
M32(edi,20)=0xfu;
M8(edi,0)=0x0u;
M8(ebp-0x4u,0)=0x1u;
{u8 a=M8(0x3ef6d90u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a47dd3;}
L1a47c6b:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x4304364u,0);
M32(ebp-0x18u,0)=ecx;
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1a47fbb;}
L1a47c87:;
esi=M32(0x4304370u,0);
edi=M32(0x4304374u,0);
CP(0x1a47c98)g_esp=esp;eax=f_1a4c1b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xf4240u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1a47ca6)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(0x4304378u,0);
{u32 b=esi,a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x18u,0);
{u32 c=(ca<cb)?1:0;u32 b=edi,a=edx;u32 r=(u32)(a-b-c);edx=r;}
M32(ebp-0x20u,0)=eax;
M32(ebp-0x24u,0)=edx;
{u32 a=ecx,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1a48005;}
L1a47cc5:;
edi=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=0x1u;
edi=edi+0x1cu;
esp-=4;M32(esp,0)=0x37b2114u;
ecx=edi;
CP(0x1a47cd9)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3e8u;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
CP(0x1a47ceb)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp=esp-0x18u;
esi=eax;
eax=edx;
M32(ebp-0x1cu,0)=esi;
ecx=esp;
M32(ebp-0x18u,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x1a47d01)g_esp=esp;eax=f_1a4c030(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x4u;
ecx=(ebp-0x5cu);
SG(edi);CP(0x1a47d0c)g_esp=esp;eax=f_1a487a0(ecx,edx);esp+=4;
esp=esp+0x1cu;
M8(ebp-0x4u,0)=0x2u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(eax,16);
if((ca<cb)){goto L1a47d1e;}
L1a47d1c:;
eax=M32(eax,0);
L1a47d1e:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x1a47d27)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x295ff2cu;
ecx=edi;
CP(0x1a47d35)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp-0x18u;
esi=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3e8u;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
CP(0x1a47d4c)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x20u,0);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x24u,0);
{u32 c=(ca<cb)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a-b-c);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);SG(edi);CP(0x1a47d5f)g_esp=esp;eax=f_1a4c030(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x4u;
ecx=(ebp-0x3cu);
SG(edi);CP(0x1a47d6a)g_esp=esp;eax=f_1a487a0(ecx,edx);esp+=4;
esp=esp+0x1cu;
M8(ebp-0x4u,0)=0x3u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(eax,16);
if((ca<cb)){goto L1a47d7c;}
L1a47d7a:;
eax=M32(eax,0);
L1a47d7c:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x1a47d85)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x38fda20u;
ecx=edi;
CP(0x1a47d93)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a47da8;}
L1a47d9b:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1a47da8)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1a47da8:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x48u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a47dd3;}
L1a47dc6:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1a47dd3)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1a47dd3:;
{u8 a=M8(0x3ef6d91u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a47e08;}
L1a47ddc:;
eax=thread_id();
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x37b2114u;
ecx=edi;
esi=eax;
CP(0x1a47df2)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=esi;
ecx=edi;
SG(ebx);SG(edi);CP(0x1a47dfa)g_esp=esp;eax=f_1a47a30(ecx,0);esp+=8;ecx=RG(ecx);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x38fda20u;
ecx=eax;
CP(0x1a47e08)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1a47e08:;
esi=M32(ebx,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a47e88;}
L1a47e0f:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x377467cu;
ecx=edi;
CP(0x1a47e1d)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=0x2fu;
esp-=4;M32(esp,0)=esi;
CP(0x1a47e25)g_esp=esp;eax=f_269f330(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x5cu;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x1cu,0)=eax;
CP(0x1a47e30)g_esp=esp;eax=f_269f330(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x1cu,0);
esp=esp+0x10u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1a47e40;}
L1a47e3a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1a47e47;}
L1a47e3e:;
goto L1a47e4a;
L1a47e40:;
esi=(ecx+1);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a47e4a;}
L1a47e47:;
esi=(eax+1);
L1a47e4a:;
ecx=esi;
edx=(ecx+1);

L1a47e50:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1a47e50;}
L1a47e57:;
ecx=ecx-edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1a47e62)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x295ff2cu;
ecx=edi;
CP(0x1a47e70)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
ecx=edi;
SG(ebx);SG(edi);CP(0x1a47e7a)g_esp=esp;eax=f_1a477f0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x38faae8u;
ecx=eax;
CP(0x1a47e88)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1a47e88:;
esi=M32(ebx,20);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a47fa3;}
L1a47e93:;
edi=M32(ebx,24);
eax=(ebp-0x560u);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x30u,0)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=0x38fda24u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x2cu,0)=0x400u;
M32(ebp-0x28u,0)=0x0u;
M8(ebp-0x560u,0)=0x0u;
SG(ebx);SG(edi);CP(0x1a47ec3)g_esp=esp;eax=f_1a4c710(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto L1a47f54;}
L1a47ecf:;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1a47f85;}
L1a47ed8:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x100u;
eax=(ebp-0x160u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x400u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x1200u;
CP(0x1a47ef7)g_esp=esp;eax=imp_kernel32_FormatMessageA(ecx,edx);esp=RG(esp);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a47f85;}
L1a47f01:;
ecx=M8(ebp+esi-0x161u,0);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1a47f0f)g_esp=esp;eax=f_26b3300(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a47f23;}
L1a47f16:;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
M8(ebp+esi-0x160u,0)=0x0u;
if((fa!=fb)){goto L1a47f01;}
L1a47f23:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x376ac94u;
ecx=(ebp-0x30u);
CP(0x1a47f32)g_esp=esp;eax=f_1a4c780(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x160u);
edx=eax;
esi=(ecx+1);

L1a47f40:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1a47f40;}
L1a47f47:;
ecx=ecx-esi;
eax=(ebp-0x160u);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
goto L1a47f7f;
L1a47f54:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x376ac94u;
ecx=(ebp-0x30u);
CP(0x1a47f63)g_esp=esp;eax=f_1a4c780(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
esi=eax;
SG(ebp);CP(0x1a47f6b)g_esp=esp;eax=f_26bb76a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);
edx=eax;
esp=esp+0x4u;
edi=(edx+1);
L1a47f73:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1a47f73;}
L1a47f7a:;
edx=edx-edi;
ecx=esi;
esp-=4;M32(esp,0)=edx;
L1a47f7f:;
esp-=4;M32(esp,0)=eax;
CP(0x1a47f85)g_esp=esp;eax=f_1a4c780(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1a47f85:;
ecx=M32(ebp-0x30u,0);
edx=ecx;
esi=(edx+1);

L1a47f90:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1a47f90;}
L1a47f97:;
edx=edx-esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x40u,0);
CP(0x1a47fa3)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
L1a47fa3:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;return eax;
L1a47fbb:;
esp-=4;M32(esp,0)=0x4304364u;
CP(0x1a47fc5)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x4304364u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a47c87;}
L1a47fd5:;
CP(0x1a47fda)g_esp=esp;eax=f_1a4c1b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xf4240u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1a47fe8)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x4304364u;
M32(0x4304370u,0)=eax;
M32(0x4304374u,0)=edx;
CP(0x1a47ffd)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1a47c87;
L1a48005:;
esp-=4;M32(esp,0)=0x4304378u;
CP(0x1a4800f)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x4304378u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a47cc5;}
L1a4801f:;
esp-=4;M32(esp,0)=0x0u;
CP(0x1a48026)g_esp=esp;eax=f_26b04f8(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(0x4304368u,0)=eax;
esp-=4;M32(esp,0)=0x4304378u;
CP(0x1a48038)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1a47cc5;
}

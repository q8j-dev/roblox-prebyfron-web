#include "web.h"
u32 f_6f77f0(u32,u32);
u32 f_6fae90(u32,u32);
u32 f_6fb700(u32,u32);
u32 f_6fce70(u32,u32);
u32 f_70b910(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_719860(u32,u32);
u32 f_af1f60(u32,u32);
u32 f_af2270(u32,u32);
u32 f_10f4720(u32,u32);
u32 f_10f7f30(u32,u32);
u32 f_11003d0(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_26886df(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_10f7740(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L10f7740:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2763d30u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x110u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x50u,0)=edi;
M32(ebp-0x18u,0)=0x0u;
M16(ebp-0x10u,0)=0x6225u;
M8(ebp-0xeu,0)=0x0u;
M16(ebp-0x14u,0)=0x4225u;
M8(ebp-0x12u,0)=0x0u;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x10u);
esi=0x1u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x18u,0)=esi;
edx=(ecx+1);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
L10f77c5:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L10f77c5;}
L10f77cc:;
ecx=ecx-edx;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x34u);
CP(0x10f77db)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4u,0)=0x1u;
if((fa!=fb)){goto L10f7806;}
L10f77e8:;
ecx=(ebp-0x14u);
edx=(ecx+1);

L10f77f0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L10f77f0;}
L10f77f7:;
ecx=ecx-edx;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x34u);
CP(0x10f7806)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
L10f7806:;
{u32 a=M32(ebp-0x20u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x34u);
eax=M32(ebp-0x24u,0);
x0=(V){0,0,0,0};
if((ca>=cb)){ecx=M32(ebp-0x34u,0);}
eax=eax+ecx;
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x14u,0)=eax;
eax=0;
M64(ebp-0x114u,0)=v_lo64(x0);
M64(ebp-0x10cu,0)=v_lo64(x0);
M64(ebp-0x100u,0)=v_lo64(x0);
M64(ebp-0xf8u,0)=v_lo64(x0);
M32(ebp,8)=eax;


L10f7850:;
M32(ebp-0x104u,0)=eax;
M32(ebp-0xf0u,0)=0x3769210u;
M32(ebp-0x98u,0)=0x0u;
M32(ebp-0x78u,0)=0x0u;
M32(ebp-0x74u,0)=0x0u;
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0xa0u,0)=0x29490b8u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0xecu);
M8(ebp-0x4u,0)=0x2u;
esi=esi|0x2u;
ecx=(ebp-0xf0u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=esi;
SG(ebx);CP(0x10f78a9)g_esp=esp;eax=f_6fb700(ecx,edx);esp+=16;edx=RG(edx);
M32(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0xf0u,0);
eax=M32(eax,4);
M32(ebp+eax-0xf0u,0)=0x376921cu;
eax=M32(ebp-0xf0u,0);
ecx=M32(eax,4);
eax=(ecx-0x50u);
M32(ebp+ecx-0xf4u,0)=eax;
ecx=(ebp-0xecu);
SG(ebx);CP(0x10f78e2)g_esp=esp;eax=f_6fce70(ecx,edx);esp+=4;edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0xecu,0)=0x296062cu;
M32(ebp-0xb4u,0)=0x0u;
M32(ebp-0xb0u,0)=0x4u;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
M8(ebp-0x4u,0)=0x4u;
eax=M32(ebp-0xf0u,0);
M8(ebp-0x58u,0)=0x0u;
eax=M32(eax,4);
esi=M32(ebp+eax-0xb8u,0);
CP(0x10f7920)g_esp=esp;eax=f_af2270(0,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xf0u,0);
esp=esp+0x4u;
ecx=M32(ecx,4);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
esi=(ebp-0x114u);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
edx=(edx&0xffffff00u)|(u8)(M8(ebp+ecx-0xb0u,0));
ecx=(ebp+ecx-0xf0u);
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x11cu);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x10f795b)g_esp=esp;eax=f_af1f60(ecx,edx);esp+=36;edx=RG(edx);
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xecu);
CP(0x10f796a)g_esp=esp;eax=f_6fae90(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x18u,0);
esi=esi|0x4u;
M32(ebp-0x18u,0)=esi;
M8(ebp-0x4u,0)=0x5u;
eax=M32(edi,4);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L10f79bd;}
L10f797f:;
M32(eax,0)=0x0u;
M32(eax,16)=0x0u;
M32(eax,20)=0x0u;
x0=MV(ebp-0x4cu,0);
MV(eax,0)=x0;
x0=v_q(M64(ebp-0x3cu,0));
M64(eax,16)=v_lo64(x0);
eax=0xfu;
{u32 t=(edi+4),b=0x18u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=eax;
M8(ebp-0x4cu,0)=0x0u;
goto L10f79cc;
L10f79bd:;
ecx=(ebp-0x4cu);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x10f79c9)g_esp=esp;eax=f_70b910(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x38u,0);
L10f79cc:;
M8(ebp-0x4u,0)=0x4u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10f7a00;}
L10f79d5:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10f79f3;}
L10f79e2:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L10f7ace;}
L10f79f3:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x10f79fd)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L10f7a00:;
eax=M32(ebp-0xf0u,0);
eax=M32(eax,4);
M32(ebp+eax-0xf0u,0)=0x376921cu;
eax=M32(ebp-0xf0u,0);
ecx=M32(eax,4);
eax=(ecx-0x50u);
M32(ebp+ecx-0xf4u,0)=eax;
ecx=(ebp-0xecu);
SG(ebx);SG(edi);CP(0x10f7a32)g_esp=esp;eax=f_6f77f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0xf0u,0);
eax=M32(eax,4);
M32(ebp+eax-0xf0u,0)=0x29490c0u;
eax=M32(ebp-0xf0u,0);
ecx=M32(eax,4);
eax=(ecx-0x8u);
M32(ebp+ecx-0xf4u,0)=eax;
eax=(ebp-0xa0u);
M8(ebp-0x4u,0)=0x7u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0xa0u,0)=0x2949030u;
SG(ebx);CP(0x10f7a73)g_esp=esp;eax=f_26886df(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0x4u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,8)=eax;
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L10f7850;}
L10f7a86:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10f7abc;}
L10f7a92:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10f7aac;}
L10f7a9f:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L10f7ace;}
L10f7aac:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x10f7ab9)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L10f7abc:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L10f7ace:;
SG(ebx);SG(edi);CP(0x10f7ad3)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x10f7ad3);
}
u32 f_10f7ae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L10f7ae0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2763d30u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x110u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x50u,0)=edi;
M32(ebp-0x18u,0)=0x0u;
M16(ebp-0x10u,0)=0x6125u;
M8(ebp-0xeu,0)=0x0u;
M16(ebp-0x14u,0)=0x4125u;
M8(ebp-0x12u,0)=0x0u;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x10u);
esi=0x1u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x18u,0)=esi;
edx=(ecx+1);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
L10f7b65:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L10f7b65;}
L10f7b6c:;
ecx=ecx-edx;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x34u);
CP(0x10f7b7b)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4u,0)=0x1u;
if((fa!=fb)){goto L10f7ba6;}
L10f7b88:;
ecx=(ebp-0x14u);
edx=(ecx+1);

L10f7b90:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L10f7b90;}
L10f7b97:;
ecx=ecx-edx;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x34u);
CP(0x10f7ba6)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
L10f7ba6:;
{u32 a=M32(ebp-0x20u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x34u);
eax=M32(ebp-0x24u,0);
x0=(V){0,0,0,0};
if((ca>=cb)){ecx=M32(ebp-0x34u,0);}
eax=eax+ecx;
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x14u,0)=eax;
eax=0;
M64(ebp-0x114u,0)=v_lo64(x0);
M64(ebp-0x10cu,0)=v_lo64(x0);
M64(ebp-0x104u,0)=v_lo64(x0);
M64(ebp-0xf8u,0)=v_lo64(x0);
M32(ebp,8)=eax;


L10f7bf0:;
M32(ebp-0xfcu,0)=eax;
M32(ebp-0xf0u,0)=0x3769210u;
M32(ebp-0x98u,0)=0x0u;
M32(ebp-0x78u,0)=0x0u;
M32(ebp-0x74u,0)=0x0u;
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0xa0u,0)=0x29490b8u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0xecu);
M8(ebp-0x4u,0)=0x2u;
esi=esi|0x2u;
ecx=(ebp-0xf0u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=esi;
SG(ebx);CP(0x10f7c49)g_esp=esp;eax=f_6fb700(ecx,edx);esp+=16;edx=RG(edx);
M32(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0xf0u,0);
eax=M32(eax,4);
M32(ebp+eax-0xf0u,0)=0x376921cu;
eax=M32(ebp-0xf0u,0);
ecx=M32(eax,4);
eax=(ecx-0x50u);
M32(ebp+ecx-0xf4u,0)=eax;
ecx=(ebp-0xecu);
SG(ebx);CP(0x10f7c82)g_esp=esp;eax=f_6fce70(ecx,edx);esp+=4;edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0xecu,0)=0x296062cu;
M32(ebp-0xb4u,0)=0x0u;
M32(ebp-0xb0u,0)=0x4u;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
M8(ebp-0x4u,0)=0x4u;
eax=M32(ebp-0xf0u,0);
M8(ebp-0x58u,0)=0x0u;
eax=M32(eax,4);
esi=M32(ebp+eax-0xb8u,0);
CP(0x10f7cc0)g_esp=esp;eax=f_af2270(0,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xf0u,0);
esp=esp+0x4u;
ecx=M32(ecx,4);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
esi=(ebp-0x114u);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
edx=(edx&0xffffff00u)|(u8)(M8(ebp+ecx-0xb0u,0));
ecx=(ebp+ecx-0xf0u);
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x11cu);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x10f7cfb)g_esp=esp;eax=f_af1f60(ecx,edx);esp+=36;edx=RG(edx);
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xecu);
CP(0x10f7d0a)g_esp=esp;eax=f_6fae90(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x18u,0);
esi=esi|0x4u;
M32(ebp-0x18u,0)=esi;
M8(ebp-0x4u,0)=0x5u;
eax=M32(edi,4);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L10f7d5d;}
L10f7d1f:;
M32(eax,0)=0x0u;
M32(eax,16)=0x0u;
M32(eax,20)=0x0u;
x0=MV(ebp-0x4cu,0);
MV(eax,0)=x0;
x0=v_q(M64(ebp-0x3cu,0));
M64(eax,16)=v_lo64(x0);
eax=0xfu;
{u32 t=(edi+4),b=0x18u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=eax;
M8(ebp-0x4cu,0)=0x0u;
goto L10f7d6c;
L10f7d5d:;
ecx=(ebp-0x4cu);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x10f7d69)g_esp=esp;eax=f_70b910(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x38u,0);
L10f7d6c:;
M8(ebp-0x4u,0)=0x4u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10f7da0;}
L10f7d75:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10f7d93;}
L10f7d82:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L10f7e6e;}
L10f7d93:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x10f7d9d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L10f7da0:;
eax=M32(ebp-0xf0u,0);
eax=M32(eax,4);
M32(ebp+eax-0xf0u,0)=0x376921cu;
eax=M32(ebp-0xf0u,0);
ecx=M32(eax,4);
eax=(ecx-0x50u);
M32(ebp+ecx-0xf4u,0)=eax;
ecx=(ebp-0xecu);
SG(ebx);SG(edi);CP(0x10f7dd2)g_esp=esp;eax=f_6f77f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0xf0u,0);
eax=M32(eax,4);
M32(ebp+eax-0xf0u,0)=0x29490c0u;
eax=M32(ebp-0xf0u,0);
ecx=M32(eax,4);
eax=(ecx-0x8u);
M32(ebp+ecx-0xf4u,0)=eax;
eax=(ebp-0xa0u);
M8(ebp-0x4u,0)=0x7u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0xa0u,0)=0x2949030u;
SG(ebx);CP(0x10f7e13)g_esp=esp;eax=f_26886df(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0x4u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,8)=eax;
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L10f7bf0;}
L10f7e26:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10f7e5c;}
L10f7e32:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10f7e4c;}
L10f7e3f:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L10f7e6e;}
L10f7e4c:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x10f7e59)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L10f7e5c:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L10f7e6e:;
SG(ebx);SG(edi);CP(0x10f7e73)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x10f7e73);
}
u32 f_10f7e80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L10f7e80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x4u,0)=esi;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
SG(ebx);CP(0x10f7ea0)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10f7edf;}
L10f7ea9:;
edx=M32(ebp,8);
M32(ecx,0)=ecx;
M32(ecx,4)=ecx;
M32(ecx,8)=ecx;
M16(ecx,12)=0x101u;
M32(esi,0)=ecx;
eax=M32(edx,0);
M32(esi,0)=eax;
eax=M32(edx,4);
M32(edx,0)=ecx;
ecx=M32(esi,4);
M32(esi,4)=eax;
M32(edx,4)=ecx;
eax=(eax&0xffff0000u)|(u16)(M16(edx,8));
M16(esi,8)=(u16)eax;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L10f7edf:;
ecx=(ebp-0x10u);
CP(0x10f7ee7)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x10f7ef5)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x10f7ef5);
}
u32 f_10f7f00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L10f7f00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
eax=(esp);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x10f7f15)g_esp=esp;eax=f_11003d0(ecx,edx);esp+=12;
ecx=M32(eax,0);
eax=M32(ebp,8);
M32(eax,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_10f7f30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L10f7f30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7730u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
eax=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=eax;
{u8 a=M8(esi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L10f7f97;}
L10f7f5a:;
ebx=M32(ebp,8);

L10f7f60:;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
ecx=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x10f7f6b)g_esp=esp;eax=f_10f7f30(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edi=esi;
esi=M32(esi,0);
ecx=(edi+20);
SG(ebx);CP(0x10f7f77)g_esp=esp;eax=f_10f4720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x10f7f84)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x10u,0);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=M8(esi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L10f7f60;}
L10f7f97:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_10f7fb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L10f7fb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(esi,0);
edx=M32(esi,4);
M32(edi,0)=eax;
M32(edi,4)=edx;
eax=M32(esi,12);
ecx=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10f7fe8;}
L10f7fe4:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L10f7fe8:;
esi=M32(edi,12);
M32(edi,8)=ecx;
M32(edi,12)=eax;
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10f801e;}
L10f7ffc:;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L10f801e;}
L10f8008:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x10f800f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L10f801e;}
L10f8017:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,8);CP(0x10f801e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L10f801e:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}

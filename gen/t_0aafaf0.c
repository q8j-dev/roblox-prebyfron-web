#include "web.h"
u32 f_707ce0(u32,u32);
u32 f_719860(u32,u32);
u32 f_719a00(u32,u32);
u32 f_74cc30(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc3060(u32,u32);
u32 f_1cc9310(u32,u32);
u32 f_1cc9390(u32,u32);
u32 f_1cc93e0(u32,u32);
u32 f_1cc95c0(u32,u32);
u32 f_1cc9730(u32,u32);
u32 f_26885d0(u32,u32);
u32 f_269d019(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_aafaf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Laafaf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271423au;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xb0u;
{u8 a=M8(0x3cfa184u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x6cu,0)=ebx;
if((fa==fb)){goto Laafb59;}
Laafb22:;
M32(ebp-0x10u,0)=0x38f28cau;
eax=(esi+64);
ecx=M32(ebp-0x10u,0);
ecx=ecx-0x152ee2u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Laafb3d;}
Laafb3b:;
eax=M32(eax,0);
Laafb3d:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M16(0x3cfa184u,0);
edx=0x376eeb0u;
esp-=4;M32(esp,0)=eax;
CP(0xaafb56)g_esp=esp;eax=f_1cc3060(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x14u;
Laafb59:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lab0023;}
Laafb63:;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0xfu;
M8(ebp-0x58u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0xfu;
M8(ebp-0x40u,0)=0x0u;
eax=(esi+64);
M8(ebp-0x4u,0)=0x1u;
edx=M32(eax,16);
esp=esp-0x8u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=esp;
if((ca<cb)){goto Laafbb3;}
Laafbb1:;
eax=M32(eax,0);
Laafbb3:;
M32(ecx,0)=eax;
M32(ecx,4)=edx;
ecx=(ebp-0x64u);
SG(ebx);CP(0xaafbc0)g_esp=esp;eax=f_1cc9730(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M8(ebp-0x4u,0)=0x2u;
ecx=M32(ebp-0x5cu,0);
{u32 a=M32(ecx,48),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Laaff93;}
Laafbd4:;
{u8 a=M8(ebp-0x60u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Laaff93;}
Laafbde:;
eax=M32(ebp-0x64u,0);
{u16 a=M16(eax,14),b=0x3u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Laaff93;}
Laafbec:;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x64u);
CP(0xaafbf8)g_esp=esp;eax=f_1cc9310(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp+12);
SG(ebx);CP(0xaafc04)g_esp=esp;eax=f_1cc9390(ecx,edx);esp+=8;edx=RG(edx);
eax=(ebp+8);
M8(ebp-0x4u,0)=0x3u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp+12);
SG(ebx);CP(0xaafc14)g_esp=esp;eax=f_1cc93e0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x4u;
edi=M32(ebp,8);
esi=M32(ebp-0x68u,0);
eax=M32(edi,0);
{u32 a=M32(esi,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Laafe04;}
Laafc28:;
ebx=0x1000u;

Laafc30:;
eax=M32(esi,0);
{u32 b=0x10u,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
M32(ebp-0xa4u,0)=eax;
M8(ebp-0xa0u,0)=(((i32)fr==0)?1:0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Laafc56;}
Laafc46:;
eax=(eax&0xffff0000u)|(u16)(M16(eax,14));
{u32 n=10;u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Laafc56;}
Laafc52:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto Laafc58;
Laafc56:;
eax=(eax&0xffffff00u)|(u8)(0);
Laafc58:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Laafdf4;}
Laafc60:;
eax=(ebp-0x84u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xa4u);
SG(ebx);SG(edi);CP(0xaafc72)g_esp=esp;eax=f_74cc30(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x5u;
ecx=M32(esi,0);
{u16 a=M16(ecx,14),b=(u16)ebx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto Laafc8b;}
Laafc7e:;
eax=(u32)(i32)(i8)M8(ecx,13);
edx=0xdu;
edx=edx-eax;
goto Laafc90;
Laafc8b:;
edx=M32(ecx,0);
ecx=M32(ecx,8);
Laafc90:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x28u);
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
CP(0xaafcaf)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
{u32 a=M32(ebp-0x14u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x28u);
ebx=M32(ebp-0x28u,0);
edx=M32(ebp-0x18u,0);
if((ca>=cb)){ecx=ebx;}
esp-=4;M32(esp,0)=0x7u;
esp-=4;M32(esp,0)=0x295e798u;
CP(0xaafccb)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp,15)=(u8)eax;
esp=esp+0x8u;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Laafd08;}
Laafcd9:;
ecx=(eax+1);
eax=ebx;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Laafcf7;}
Laafce6:;
ebx=M32(ebx-0x4u,0);
eax=eax-ebx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lab01c3;}
Laafcf7:;
esp-=4;M32(esp,0)=ebx;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0xaafd01)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x5u;
Laafd08:;
{u8 a=M8(ebp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Laafd16;}
Laafd0e:;
ecx=(ebp-0x58u);
goto Laafdb6;
Laafd16:;
ecx=M32(esi,0);
eax=0x1000u;
{u16 a=M16(ecx,14),b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto Laafd30;}
Laafd23:;
eax=(u32)(i32)(i8)M8(ecx,13);
edx=0xdu;
edx=edx-eax;
goto Laafd35;
Laafd30:;
edx=M32(ecx,0);
ecx=M32(ecx,8);
Laafd35:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x28u);
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
CP(0xaafd54)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
{u32 a=M32(ebp-0x14u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x28u);
ebx=M32(ebp-0x28u,0);
edx=M32(ebp-0x18u,0);
if((ca>=cb)){ecx=ebx;}
esp-=4;M32(esp,0)=0x13u;
esp-=4;M32(esp,0)=0x379fa30u;
CP(0xaafd70)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp,15)=(u8)eax;
esp=esp+0x8u;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Laafdad;}
Laafd7e:;
ecx=(eax+1);
eax=ebx;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Laafd9c;}
Laafd8b:;
ebx=M32(ebx-0x4u,0);
eax=eax-ebx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lab01c3;}
Laafd9c:;
esp-=4;M32(esp,0)=ebx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0xaafda6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x5u;
Laafdad:;
{u8 a=M8(ebp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Laafdd0;}
Laafdb3:;
ecx=(ebp-0x40u);
Laafdb6:;
{u32 a=M32(ebp-0x70u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x84u);
{u32 t=M32(ebp-0x74u,0);esp-=4;M32(esp,0)=t;}
if((ca>=cb)){eax=M32(ebp-0x84u,0);}
esp-=4;M32(esp,0)=eax;
CP(0xaafdd0)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
Laafdd0:;
M8(ebp-0x4u,0)=0x4u;
eax=M32(ebp-0x70u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Laafdef;}
Laafddc:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x84u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x84u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xaafdef)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Laafdef:;
ebx=0x1000u;
Laafdf4:;
{u32 t=(esi),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,0);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Laafc30;}
Laafe01:;
ebx=M32(ebp-0x6cu,0);
Laafe04:;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0xaafe0e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0xaafe18)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
M8(ebp-0x4u,0)=0x2u;
{u32 a=M32(ebp-0x48u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Laaff90;}
Laafe29:;
{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Laaff90;}
Laafe33:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x42b0c00u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lab0154;}
Laafe4c:;
{u32 a=M32(ebp-0x44u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x58u);
esi=M32(0x3d1cfb0u,0);
edx=0x3d1cfa0u;
if((ca>=cb)){ecx=M32(ebp-0x58u,0);}
{u32 a=M32(0x3d1cfb4u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edx=M32(0x3d1cfa0u,0);}
{u32 a=esi,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Laafed4;}
Laafe75:;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Laafe91;}
Laafe7a:;

Laafe80:;
eax=M32(edx,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Laafe96;}
Laafe86:;
edx=edx+0x4u;
ecx=ecx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Laafe80;}
Laafe91:;
{u32 a=esi,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Laafeca;}
Laafe96:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u8 a=(u8)eax,b=M8(ecx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Laafec3;}
Laafe9c:;
{u32 a=esi,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Laafeca;}
Laafea1:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,1));
{u8 a=(u8)eax,b=M8(ecx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Laafec3;}
Laafea9:;
{u32 a=esi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Laafeca;}
Laafeae:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,2));
{u8 a=(u8)eax,b=M8(ecx,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Laafec3;}
Laafeb6:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Laafeca;}
Laafebb:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,3));
{u8 a=(u8)eax,b=M8(ecx,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto Laafeca;}
Laafec3:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
goto Laafecc;
Laafeca:;
eax=0;
Laafecc:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Laafed4;}
Laafed0:;
eax=(eax&0xffffff00u)|(u8)(0);
goto Laafed6;
Laafed4:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
Laafed6:;
ecx=M32(ebx,36);
M8(ebp,12)=(u8)eax;
M8(ebp,8)=0x1u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lab01be;}
Laafee8:;
eax=M32(ecx,0);
edx=(ebp-0x40u);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x58u);
esp-=4;M32(esp,0)=edx;
edx=(ebp+12);
esp-=4;M32(esp,0)=edx;
edx=(ebp+8);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0xaafefd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x5cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Laaff0a;}
Laaff04:;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0xaaff0a)g_esp=esp;eax=f_1cc95c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
Laaff0a:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Laaff41;}
Laaff16:;
ecx=M32(ebp-0x40u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Laaff34;}
Laaff23:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lab01c3;}
Laaff34:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xcu;
SG(ebx);CP(0xaaff3e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Laaff41:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x44u,0);
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0xfu;
M8(ebp-0x40u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lab0141;}
Laaff66:;
ecx=M32(ebp-0x58u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Laaff84;}
Laaff73:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lab01c3;}
Laaff84:;
M32(ebp-0x4u,0)=0xdu;
goto Lab0138;
Laaff90:;
ecx=M32(ebp-0x5cu,0);
Laaff93:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Laaff9d;}
Laaff97:;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0xaaff9d)g_esp=esp;eax=f_1cc95c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
Laaff9d:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Laaffd4;}
Laaffa9:;
ecx=M32(ebp-0x40u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Laaffc7;}
Laaffb6:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lab01c3;}
Laaffc7:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xeu;
SG(ebx);CP(0xaaffd1)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Laaffd4:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x44u,0);
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0xfu;
M8(ebp-0x40u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lab0023;}
Laafff5:;
ecx=M32(ebp-0x58u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lab0013;}
Lab0002:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lab01c3;}
Lab0013:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0xfu;
SG(ebx);CP(0xab0020)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lab0023:;
M32(ebp-0xbcu,0)=0x0u;
M32(ebp-0xa8u,0)=0xfu;
M32(ebp-0xacu,0)=0x0u;
M8(ebp-0xbcu,0)=0x0u;
M32(ebp-0x4u,0)=0x11u;
M32(ebp-0x9cu,0)=0x0u;
M32(ebp-0x88u,0)=0xfu;
M32(ebp-0x8cu,0)=0x0u;
M8(ebp-0x9cu,0)=0x0u;
M8(ebp-0x4u,0)=0x13u;
ecx=M32(ebx,36);
M8(ebp,12)=0x0u;
M8(ebp,8)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lab01c8;}
Lab008b:;
eax=M32(ecx,0);
edx=(ebp-0xbcu);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x9cu);
esp-=4;M32(esp,0)=edx;
edx=(ebp+12);
esp-=4;M32(esp,0)=edx;
edx=(ebp+8);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0xab00a6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0x11u;
eax=M32(ebp-0x88u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lab00e3;}
Lab00b5:;
ecx=M32(ebp-0x9cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lab00d6;}
Lab00c5:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lab01cd;}
Lab00d6:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x14u;
SG(ebx);CP(0xab00e0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lab00e3:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0xa8u,0);
M32(ebp-0x8cu,0)=0x0u;
M32(ebp-0x88u,0)=0xfu;
M8(ebp-0x9cu,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lab0141;}
Lab0110:;
ecx=M32(ebp-0xbcu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lab0131;}
Lab0120:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lab01cd;}
Lab0131:;
M32(ebp-0x4u,0)=0x15u;
Lab0138:;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0xab013e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lab0141:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
Lab0154:;
esp-=4;M32(esp,0)=0x42b0c00u;
CP(0xab015e)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42b0c00u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Laafe4c;}
Lab016e:;
eax=M32(0x376eeb8u,0);
x0=v_q(M64(0x376eeb0u,0));
M32(0x3d1cfa8u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x376eebcu,0));
M16(0x3d1cfacu,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x376eebeu,0));
esp-=4;M32(esp,0)=0x2850940u;
M64(0x3d1cfa0u,0)=v_lo64(x0);
M8(0x3d1cfaeu,0)=(u8)eax;
CP(0xab01a8)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42b0c00u;
M8(ebp-0x4u,0)=0x2u;
CP(0xab01b6)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
goto Laafe4c;
Lab01be:;
CP(0xab01c3)g_esp=esp;eax=f_26885d0(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xab01c3);
Lab01c3:;
SG(ebx);SG(edi);CP(0xab01c8)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xab01c8);
Lab01c8:;
CP(0xab01cd)g_esp=esp;eax=f_26885d0(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xab01cd);
Lab01cd:;
SG(ebx);SG(edi);CP(0xab01d2)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xab01d2);
}

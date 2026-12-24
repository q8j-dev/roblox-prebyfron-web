#include "web.h"
u32 f_6fd1c0(u32,u32);
u32 f_704710(u32,u32);
u32 f_7189c0(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_719470(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719860(u32,u32);
u32 f_719a00(u32,u32);
u32 f_735b80(u32,u32);
u32 f_745300(u32,u32);
u32 f_745c70(u32,u32);
u32 f_7753b0(u32,u32);
u32 f_7fcd70(u32,u32);
u32 f_8d1580(u32,u32);
u32 f_9e9280(u32,u32);
u32 f_b3b770(u32,u32);
u32 f_c2eb70(u32,u32);
u32 f_c59d10(u32,u32);
u32 f_c5b1d0(u32,u32);
u32 f_c5b240(u32,u32);
u32 f_c5b300(u32,u32);
u32 f_c5b4d0(u32,u32);
u32 f_c5fa30(u32,u32);
u32 f_c627c0(u32,u32);
u32 f_c64240(u32,u32);
u32 f_c67fc0(u32,u32);
u32 f_c6a2e0(u32,u32);
u32 f_10ca270(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc6540(u32,u32);
u32 f_1ccf6a0(u32,u32);
u32 f_25db350(u32,u32);
u32 f_269eefe(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_c5f5e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lc5f5e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x272f885u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
{u8 a=M8(0x3cfd7bcu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
if((fa==fb)){goto Lc5f637;}
Lc5f609:;
{u32 a=M32(esi,476),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc5f637;}
Lc5f612:;
CP(0xc5f617)g_esp=esp;eax=f_25db350(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
{u8 a=M8(0x3cfd79cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc5f637;}
Lc5f620:;
{u32 a=eax,b=M32(esi,476);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc5f637;}
Lc5f628:;
edx=0x3766da3u;
ecx=0x37ca210u;
SG(ebx);CP(0xc5f637)g_esp=esp;eax=f_1ccf6a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lc5f637:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x38u);
CP(0xc5f642)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x20u,0)=0x8u;
ecx=(ebp-0x38u);
M32(ebp-0x4u,0)=0x0u;
CP(0xc5f655)g_esp=esp;eax=f_8d1580(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
ecx=eax;
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx+0x9e3779c1u;
ecx=ecx+edx;
ecx=ecx^eax;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
ecx=(esi+8);
CP(0xc5f67a)g_esp=esp;eax=f_c6a2e0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lc5f684;}
Lc5f681:;
eax=M32(esi,12);
Lc5f684:;
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc5f6ef;}
Lc5f689:;
esi=(eax+36);
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
edi=M32(ebp,8);
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=esi;
M8(ebp-0x4u,0)=0x1u;
CP(0xc5f6ad)g_esp=esp;eax=f_c5b300(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
M32(edi,8)=esi;
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc5f6d8;}
Lc5f6b7:;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc5f6d8;}
Lc5f6c3:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc5f6c9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto Lc5f6d8;}
Lc5f6d1:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc5f6d8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc5f6d8:;
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc5f73f;}
Lc5f6e0:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xc5f6ed)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto Lc5f73f;
Lc5f6ef:;
edi=M32(ebp,8);
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x24u,0);
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc5f73f;}
Lc5f715:;
ecx=M32(ebp-0x38u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc5f72f;}
Lc5f722:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc5f754;}
Lc5f72f:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xc5f73c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lc5f73f:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
Lc5f754:;
SG(ebx);SG(edi);CP(0xc5f759)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xc5f759);
}
u32 f_c5f760(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lc5f760:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x272f8d3u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x98u;
{u8 a=M8(0x3cfd7bcu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
if((fa==fb)){goto Lc5f7ba;}
Lc5f78c:;
{u32 a=M32(edi,476),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc5f7ba;}
Lc5f795:;
CP(0xc5f79a)g_esp=esp;eax=f_25db350(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
{u8 a=M8(0x3cfd79cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc5f7ba;}
Lc5f7a3:;
{u32 a=eax,b=M32(edi,476);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc5f7ba;}
Lc5f7ab:;
edx=0x3766da3u;
ecx=0x37ca210u;
SG(ebx);CP(0xc5f7ba)g_esp=esp;eax=f_1ccf6a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lc5f7ba:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x4cu);
CP(0xc5f7c5)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x34u,0)=0x8u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x30u);
M32(ebp-0x4u,0)=0x0u;
CP(0xc5f7db)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x18u,0)=0x8u;
ecx=(ebp-0xa4u);
CP(0xc5f7ea)g_esp=esp;eax=f_c5b1d0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
ecx=(edi+8);
CP(0xc5f7ff)g_esp=esp;eax=f_c67fc0(ecx,0);esp+=16;edx=RG(edx);
ecx=(ebp-0xa4u);
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xc5f80e)g_esp=esp;eax=f_c5b240(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp-0x10u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x14u,0);
esi=M32(ebp,20);
ebx=(eax+36);
if((fa!=fb)){goto Lc5f843;}
Lc5f81d:;
eax=M32(eax,104);
ecx=0x41bd278u;
edx=(edx&0xffffff00u)|(u8)(M8(ebx,84));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
eax=M32(ecx,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc5f85b;}
Lc5f833:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lc5f8de;}
Lc5f83b:;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
SG(ebx);CP(0xc5f843)g_esp=esp;eax=f_c64240(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
Lc5f843:;
{u32 t=(edi+208);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=esi;
CP(0xc5f850)g_esp=esp;eax=f_c59d10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=(edi+212),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
goto Lc5f8de;
Lc5f85b:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lc5f87c;}
Lc5f85f:;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
SG(ebx);CP(0xc5f867)g_esp=esp;eax=f_c64240(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 t=(edi+208);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=esi;
CP(0xc5f874)g_esp=esp;eax=f_c59d10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=(edi+212),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
goto Lc5f8b1;
Lc5f87c:;
ecx=esi;
CP(0xc5f883)g_esp=esp;eax=f_c59d10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(edi,212);
ecx=0x41bd278u;
esi=esi+eax;
eax=M32(ebp-0x14u,0);
M32(edi,212)=esi;
eax=M32(eax,104);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
CP(0xc5f8a6)g_esp=esp;eax=f_c59d10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi-eax;
M32(edi,212)=esi;
esi=M32(ebp,20);
Lc5f8b1:;
ecx=ebx;
CP(0xc5f8b8)g_esp=esp;eax=f_c5b4d0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0xa4u);
CP(0xc5f8c3)g_esp=esp;eax=f_c5b1d0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
M8(ebp-0x4u,0)=0x3u;
CP(0xc5f8cf)g_esp=esp;eax=f_c5fa30(ecx,edx);esp+=8;edx=RG(edx);
ecx=(ebp-0xa4u);
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xc5f8de)g_esp=esp;eax=f_c5b240(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
Lc5f8de:;
eax=(ebp-0x4cu);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc5f8f8;}
Lc5f8e5:;
{u32 a=M32(ebp-0x38u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=ebx;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
if((ca>=cb)){eax=M32(ebp-0x4cu,0);}
esp-=4;M32(esp,0)=eax;
CP(0xc5f8f8)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
Lc5f8f8:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x34u,0));
edi=(ebx+28);
M8(ebx,24)=(u8)eax;
eax=(ebp-0x30u);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc5f91b;}
Lc5f908:;
{u32 a=M32(ebp-0x1cu,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=edi;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
if((ca>=cb)){eax=M32(ebp-0x30u,0);}
esp-=4;M32(esp,0)=eax;
CP(0xc5f91b)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
Lc5f91b:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x18u,0));
ecx=(ebp-0x14u);
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=esi;
M8(edi,24)=(u8)eax;
SG(ebx);CP(0xc5f92c)g_esp=esp;eax=f_c2eb70(ecx,0);esp+=12;edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
edi=M32(ebx,72);
esi=esi|0xffffffffu;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x10u,0);
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
M32(ebx,68)=eax;
M32(ebx,72)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc5f995;}
Lc5f950:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc5f96f;}
Lc5f959:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc5f95f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc5f96f;}
Lc5f968:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc5f96f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc5f96f:;
edi=M32(ebp-0x10u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc5f995;}
Lc5f976:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc5f995;}
Lc5f97f:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc5f985)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc5f995;}
Lc5f98e:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc5f995)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lc5f995:;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
eax=(ebp-0x14u);
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0xc5f9b5)g_esp=esp;eax=f_c5b300(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
edi=M32(ebp-0x10u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc5f9da;}
Lc5f9bc:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc5f9da;}
Lc5f9c5:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc5f9cb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto Lc5f9da;}
Lc5f9d3:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc5f9da)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc5f9da:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc5f9ef;}
Lc5f9e2:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xc5f9ef)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lc5f9ef:;
ecx=M32(ebp-0x38u,0);
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc5fa16;}
Lc5fa09:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x4cu);
SG(ebx);SG(edi);CP(0xc5fa16)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lc5fa16:;
ecx=M32(ebp-0xcu,0);
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
}
u32 f_c5fa30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lc5fa30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=ecx;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc5fa55;}
Lc5fa42:;
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edi;
if((ca<cb)){goto Lc5fa4c;}
Lc5fa4a:;
eax=M32(edi,0);
Lc5fa4c:;
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0xc5fa55)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
Lc5fa55:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,24));
esi=(edi+28);
M8(ebx,24)=(u8)eax;
eax=(ebx+28);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc5fa7a;}
Lc5fa65:;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=esi;
if((ca<cb)){goto Lc5fa6f;}
Lc5fa6d:;
ecx=M32(esi,0);
Lc5fa6f:;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0xc5fa7a)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
Lc5fa7a:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,24));
esi=(ebx+56);
M8(ebx,52)=(u8)eax;
eax=(edi+56);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc5fb9a;}
Lc5fa8e:;
ecx=M32(eax,4);
eax=M32(eax,0);
edx=M32(esi,0);
M32(ebp-0x4u,0)=ecx;
ecx=ecx-eax;
M32(ebp-0x8u,0)=eax;
eax=M32(esi,4);
eax=eax-edx;
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc5fb7b;}
Lc5fab0:;
edx=M32(esi,8);
edx=edx-M32(esi,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc5fb57;}
Lc5fac0:;
{u32 a=ecx,b=0x1fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc5fbf6;}
Lc5facc:;
eax=edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp,8)=eax;
eax=0x1fffffffu;
eax=eax-M32(ebp,8);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc5fae8;}
Lc5fadf:;
M32(ebp,8)=0x1fffffffu;
goto Lc5faf3;
Lc5fae8:;
edx=edx+M32(ebp,8);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=ecx;}
M32(ebp,8)=edx;
Lc5faf3:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc5fb2c;}
Lc5faf9:;
edx=M32(esi,4);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0xc5fb04)g_esp=esp;eax=f_735b80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,0);
esp=esp+0x4u;
eax=M32(esi,8);
eax=eax-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xc5fb18)g_esp=esp;eax=f_6fd1c0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
Lc5fb2c:;
eax=M32(ebp,8);
{u32 a=eax,b=0x1fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc5fbfb;}
Lc5fb3a:;
esi=(eax*8);
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xc5fb47)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebx,56)=eax;
esp=esp+0x4u;
M32(ebx,60)=eax;
eax=eax+esi;
M32(ebx,64)=eax;
eax=0;
Lc5fb57:;
ecx=M32(ebp-0x8u,0);
{u32 t=M32(ebx,56);esp-=4;M32(esp,0)=t;}
esi=(ecx+eax*8);
edx=esi;
CP(0xc5fb67)g_esp=esp;eax=f_b3b770(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 t=M32(ebx,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0xc5fb76)g_esp=esp;eax=f_7fcd70(0,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebx,60)=eax;
goto Lc5fb9a;
Lc5fb7b:;
esi=(edx+ecx*8);
ecx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=edx;
edx=M32(ebp-0x4u,0);
CP(0xc5fb8a)g_esp=esp;eax=f_b3b770(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(ebx,60);
ecx=esi;
CP(0xc5fb94)g_esp=esp;eax=f_735b80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebx,60)=esi;
Lc5fb9a:;
eax=M32(edi,72);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc5fba5;}
Lc5fba1:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lc5fba5:;
esi=M32(ebx,72);
ecx=M32(edi,72);
eax=M32(edi,68);
M32(ebx,68)=eax;
M32(ebx,72)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc5fbd9;}
Lc5fbb8:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc5fbd9;}
Lc5fbc2:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc5fbc8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc5fbd9;}
Lc5fbd2:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc5fbd9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc5fbd9:;
eax=M32(edi,76);
M32(ebx,76)=eax;
eax=M32(edi,80);
M32(ebx,80)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,84));
edi=M32(esp,0);esp+=4;
M8(ebx,84)=(u8)eax;
eax=ebx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
Lc5fbf6:;
CP(0xc5fbfb)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xc5fbfb);
Lc5fbfb:;
CP(0xc5fc00)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xc5fc00);
}
u32 f_c5fc10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lc5fc10:;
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
esp-=4;M32(esp,0)=0x272f915u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x30u;
esp-=4;M32(esp,0)=esi;
edx=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=edx;
edi=edi|0xffffffffu;
M32(ebp-0x4u,0)=0x2u;
{u32 a=M32(ebx,12),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc5fe13;}
Lc5fc5a:;
ecx=M32(ebx,24);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lc5fd35;}
Lc5fc65:;
ecx=M32(ebx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc5fd88;}
Lc5fc70:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x24u;
M16(ebp-0x2cu,0)=0x1u;
M8(ebp-0x37u,0)=0x0u;
eax=M32(eax,4);
eax=M32(eax+ecx,56);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x18u,0)=eax;
M8(ebp-0x38u,0)=(((i32)fr==0)?1:0);
SG(ebx);CP(0xc5fc93)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc5fee4;}
Lc5fca1:;
M32(ebp-0x24u,0)=eax;
M8(ebp-0x4u,0)=0x3u;
esi=(eax+12);
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
M32(eax,4)=0x1u;
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
M32(eax,8)=0x1u;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
M32(eax,0)=0x378f118u;
M8(ebp-0x1cu,0)=0x0u;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
CP(0xc5fcec)g_esp=esp;eax=f_9e9280(ecx,0);esp+=24;edx=RG(edx);
eax=M32(ebp-0x20u,0);
ecx=(ebx+24);
M8(ebp-0x4u,0)=0x2u;
M32(ebp-0x24u,0)=eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x28u,0)=esi;
CP(0xc5fd05)g_esp=esp;eax=f_745c70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(ebp-0x24u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc5fd2b;}
Lc5fd0c:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc5fd2b;}
Lc5fd15:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc5fd1b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc5fd2b;}
Lc5fd24:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc5fd2b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc5fd2b:;
ecx=M32(ebx,24);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc5fd88;}
Lc5fd32:;
edx=M32(ebp-0x14u,0);
Lc5fd35:;
{u32 a=M32(ecx,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc5fd88;}
Lc5fd3b:;
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc5fd43;}
Lc5fd41:;
ecx=M32(ecx,0);
Lc5fd43:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(0x29a444cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc5fd88;}
Lc5fd4d:;
eax=M32(ecx,4);
{u32 a=eax,b=M32(0x29a4450u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc5fd88;}
Lc5fd58:;
eax=M32(ecx,8);
{u32 a=eax,b=M32(0x29a4454u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc5fd88;}
Lc5fd63:;
esi=M32(ebx,8);
eax=(ebx+24);
esp-=4;M32(esp,0)=eax;
ecx=(esi*8+60);
ecx=ecx+edx;
CP(0xc5fd78)g_esp=esp;eax=f_745300(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
M32(eax+esi*4,84)=0x2u;
goto Lc5fe5e;
Lc5fd88:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=0x18u;
M32(eax+ecx*4,84)=0x0u;
SG(ebx);CP(0xc5fd9d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc5fefa;}
Lc5fdab:;
M32(eax,4)=0x1u;
esi=(eax+12);
M32(eax,8)=0x1u;
x0=(V){0,0,0,0};
M32(eax,0)=0x37ca7e0u;
eax=(esi+4);
M32(esi,0)=0x2947c64u;
esp-=4;M32(esp,0)=eax;
M64(eax,0)=v_lo64(x0);
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x3cu,0)=0x37ca090u;
M8(ebp-0x38u,0)=0x1u;
CP(0xc5fde7)g_esp=esp;eax=f_269eefe(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x20u,0);
esp=esp+0x8u;
ecx=M32(ebx,8);
M32(ebp-0x24u,0)=eax;
eax=(ebp-0x28u);
M32(esi,0)=0x2947c88u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x14u,0);
eax=eax+0x60u;
M32(ebp-0x28u,0)=esi;
ecx=(eax+ecx*8);
CP(0xc5fe0e)g_esp=esp;eax=f_745c70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(ebp-0x24u,0);
goto Lc5fe3b;
Lc5fe13:;
eax=M32(ebx,8);
esi=M32(ebx,36);
M32(edx+eax*4,84)=0x0u;
ecx=(edx+eax*8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc5fe2c;}
Lc5fe28:;
{u32 a=AADD32((esi+4),1);u32 r=a+1;(void)r;}
Lc5fe2c:;
eax=M32(ebx,32);
esi=M32(ecx,100);
M32(ecx,96)=eax;
eax=M32(ebx,36);
M32(ecx,100)=eax;
Lc5fe3b:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc5fe5e;}
Lc5fe3f:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc5fe5e;}
Lc5fe48:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc5fe4e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc5fe5e;}
Lc5fe57:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc5fe5e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc5fe5e:;
esi=M32(ebx,20);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc5fe84;}
Lc5fe65:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc5fe84;}
Lc5fe6e:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc5fe74)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc5fe84;}
Lc5fe7d:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc5fe84)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc5fe84:;
esi=M32(ebx,28);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc5feaa;}
Lc5fe8b:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc5feaa;}
Lc5fe94:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc5fe9a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc5feaa;}
Lc5fea3:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc5feaa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc5feaa:;
esi=M32(ebx,36);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc5fecf;}
Lc5feb1:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc5fecf;}
Lc5feba:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc5fec0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Lc5fecf;}
Lc5fec8:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc5fecf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc5fecf:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=36;SG(edx);return eax;
Lc5fee4:;
ecx=(ebp-0x40u);
CP(0xc5feec)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
CP(0xc5fefa)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
Lc5fefa:;
ecx=(ebp-0x34u);
CP(0xc5ff02)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0xc5ff10)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xc5ff10);
}
u32 f_c5ff20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lc5ff20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x272f991u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xa4u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0x24u,0)=ebx;
edx=0;
M32(ebp-0x1cu,0)=edi;
esi=(ebx+84);
M32(ebp-0x18u,0)=edx;
M32(ebp-0x20u,0)=esi;
Lc5ff56:;
eax=0x1u;
ecx=edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=M32(ebx,48),b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc602f0;}
Lc5ff68:;
{u32 a=M32(esi,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc602f0;}
Lc5ff71:;
{u32 a=M32(ebx,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc6031b;}
Lc5ff7b:;
M32(esi,0)=0x1u;
eax=0;
ecx=M32(ebx,4);
edi=0;
M32(ebp-0x68u,0)=eax;
M32(ebp-0x64u,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc5ffa0;}
Lc5ff92:;
eax=M32(ebx,0);
edi=ecx;
M32(ebp-0x68u,0)=eax;
M32(ebp-0x64u,0)=edi;
{u32 a=AADD32((ecx+8),1);u32 r=a+1;(void)r;}
Lc5ffa0:;
esi=0;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc5ffc3;}
Lc5ffb7:;
esi=edi;
M32(ebp-0x48u,0)=eax;
M32(ebp-0x44u,0)=esi;
{u32 a=AADD32((edi+8),1);u32 r=a+1;(void)r;}
Lc5ffc3:;
M32(ebp-0x40u,0)=edx;
M8(ebp-0x4u,0)=0x1u;
ebx=ebx+0x14u;
edx=(edx&0xffffff00u)|(u8)(M8(edx+0x37ca7f0u,0));
ecx=ebx;
M8(ebp-0x11u,0)=(u8)edx;
edx=0xbu;
{u32 a=M32(ebx,16),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=M32(ebx,16);}
{u32 a=M32(ebx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc5ffec;}
Lc5ffea:;
ecx=M32(ebx,0);
Lc5ffec:;
esp-=4;M32(esp,0)=0xbu;
esp-=4;M32(esp,0)=0x377db88u;
CP(0xc5fff8)g_esp=esp;eax=f_7189c0(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lc60156;}
Lc60003:;
{u32 a=M32(ebx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x18u,0);
if((ca<cb)){goto Lc6000e;}
Lc6000c:;
ebx=M32(ebx,0);
Lc6000e:;
{u32 t=M32(eax*4+0x37ca800u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0xacu);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x37ca084u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xc60027)g_esp=esp;eax=f_1cc6540(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x4cu,0)=0xfu;
M32(ebp-0x50u,0)=0x0u;
M8(ebp-0x60u,0)=0x0u;
ecx=0;
eax=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc60054;}
Lc6004b:;
ecx=M32(ebp-0x48u,0);
eax=esi;
{u32 a=AADD32((eax+8),1);u32 r=a+1;(void)r;}
Lc60054:;
M32(ebp-0x8cu,0)=eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x88u,0)=eax;
eax=(ebp-0x94u);
M32(ebp-0x94u,0)=0x37ca75cu;
M32(ebp-0x90u,0)=ecx;
M32(ebp-0x70u,0)=eax;
eax=(ebp-0xacu);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x3cu);
CP(0xc6008f)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(ebp-0x3cu);
CP(0xc60097)g_esp=esp;eax=f_7753b0(ecx,0);esp+=4;edx=RG(edx);
eax=(ebp-0x60u);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
x2=v_d(M32(0x3990b6cu,0));
eax=(ebp-0x94u);
esp=esp-0x8u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3d06508u;
esp-=4;M32(esp,0)=0x3d06138u;
esp-=4;M32(esp,0)=eax;
eax=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
g_x2=x2;CP(0xc600ce)g_esp=esp;eax=f_10ca270(ecx,edx);esp+=48;edx=RG(edx);
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc600e3;}
Lc600d6:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xc600e3)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lc600e3:;
ecx=M32(ebp-0x70u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc60116;}
Lc600fc:;
eax=M32(ecx,0);
edx=M32(eax,16);
eax=(ebp-0x94u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0xc6010f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x70u,0)=0x0u;
Lc60116:;
M8(ebp-0x4u,0)=0x2u;
eax=M32(ebp-0x4cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc60292;}
Lc60126:;
ecx=M32(ebp-0x60u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc60144;}
Lc60133:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc60327;}
Lc60144:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0xc6014e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lc60292;
Lc60156:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc6016c;}
Lc6015d:;
{u8 a=(u8)eax,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc6016c;}
Lc60161:;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc6016c;}
Lc60165:;
esp-=4;M32(esp,0)=0x3d06138u;
goto Lc60171;
Lc6016c:;
esp-=4;M32(esp,0)=0x3d06168u;
Lc60171:;
ecx=(ebp-0xacu);
CP(0xc6017c)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
ecx=(ebp-0x3cu);
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0xc6018b)g_esp=esp;eax=f_c627c0(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x4cu,0)=0xfu;
M32(ebp-0x50u,0)=0x0u;
M8(ebp-0x60u,0)=0x0u;
ecx=0;
eax=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc601b5;}
Lc601ac:;
ecx=M32(ebp-0x48u,0);
eax=esi;
{u32 a=AADD32((eax+8),1);u32 r=a+1;(void)r;}
Lc601b5:;
M32(ebp-0x8cu,0)=eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x88u,0)=eax;
eax=(ebp-0x94u);
M32(ebp-0x94u,0)=0x37ca75cu;
M32(ebp-0x90u,0)=ecx;
M32(ebp-0x70u,0)=eax;
ecx=M32(ebp,8);
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0xcu;
x2=v_d(M32(0x3990b6cu,0));
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xacu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x94u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
g_x2=x2;CP(0xc60213)g_esp=esp;eax=f_10ca270(ecx,edx);esp+=48;edx=RG(edx);
ecx=M32(ebp-0x70u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc60234;}
Lc6021a:;
eax=M32(ecx,0);
edx=M32(eax,16);
eax=(ebp-0x94u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0xc6022d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x70u,0)=0x0u;
Lc60234:;
M8(ebp-0x4u,0)=0x9u;
eax=M32(ebp-0x4cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc6026b;}
Lc60240:;
ecx=M32(ebp-0x60u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc6025e;}
Lc6024d:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc60327;}
Lc6025e:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xdu;
SG(ebx);CP(0xc60268)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lc6026b:;
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc60280;}
Lc60273:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xc60280)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lc60280:;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
Lc60292:;
eax=M32(ebp-0x98u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc602b0;}
Lc6029d:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0xacu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xacu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xc602b0)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lc602b0:;
{u32 t=(ebp-0x1cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc602c8;}
Lc602b7:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc602c8;}
Lc602c1:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc602c8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc602c8:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc602e4;}
Lc602d3:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc602e4;}
Lc602dd:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc602e4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lc602e4:;
edx=M32(ebp-0x18u,0);
ebx=M32(ebp-0x24u,0);
esi=M32(ebp-0x20u,0);
edi=M32(ebp-0x1cu,0);
Lc602f0:;
{u32 a=edx;u32 r=a+1;edx=r;}
esi=esi+0x4u;
M32(ebp-0x18u,0)=edx;
M32(ebp-0x20u,0)=esi;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc5ff56;}
Lc60303:;
{u32 t=(ebx+56);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=edi;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
Lc6031b:;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(esi,0)=0x0u;
M32(ebp-0x1cu,0)=edi;
goto Lc602f0;
Lc60327:;
SG(ebx);SG(edi);CP(0xc6032c)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xc6032c);
}

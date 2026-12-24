#include "web.h"
u32 f_6f2cb0(u32,u32);
u32 f_6f5300(u32,u32);
u32 f_6f5410(u32,u32);
u32 f_6f5510(u32,u32);
u32 f_6f77f0(u32,u32);
u32 f_6f8bd0(u32,u32);
u32 f_6fae90(u32,u32);
u32 f_704d80(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_718fa0(u32,u32);
u32 f_7196c0(u32,u32);
u32 f_73d6f0(u32,u32);
u32 f_73e480(u32,u32);
u32 f_aac970(u32,u32);
u32 f_bd6370(u32,u32);
u32 f_ccf2c0(u32,u32);
u32 f_cd0014(u32,u32);
u32 f_cd009d(u32,u32);
u32 f_cd1900(u32,u32);
u32 f_cd1980(u32,u32);
u32 f_cd1ab0(u32,u32);
u32 f_d516f0(u32,u32);
u32 f_d51f10(u32,u32);
u32 f_de1200(u32,u32);
u32 f_de14f0(u32,u32);
u32 f_de17b0(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1ccee80(u32,u32);
u32 f_26886df(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_ccf2c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
Lccf2c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2734b35u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x1cu,0)=ecx;
eax=M32(ebx,48);
ecx=eax;
esi=M32(ebx,52);
edx=esi;
edi=M32(ebx,56);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x14u,0)=edi;
CP(0xccf300)g_esp=esp;eax=f_bd6370(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(ebp,8)=eax;
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xccf312)g_esp=esp;eax=f_de1200(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp,12);
esi=M32(eax,4);
ecx=M32(eax,16);
edx=M32(eax,8);
M32(eax,4)=0x0u;
eax=M32(eax,12);
M32(edi,12)=eax;
eax=M32(edi,4);
M32(edi,16)=ecx;
M32(edi,8)=edx;
M32(edi,4)=esi;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xccf344)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x1u;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x30u,0)=0x37d83acu;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
SG(ebx);CP(0xccf368)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x10u,0);
esp=esp+0x8u;
eax=eax+0xfffffffdu;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=eax,b=0x14u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lccf3cf;}
Lccf37d:;
eax=M8(eax+0xccf554u,0);
switch(eax){case 0:goto Lccf4ac;case 1:goto Lccf38b;case 2:goto Lccf434;case 3:goto Lccf3cf;default:BADJMP(0xccf384,eax);}
Lccf38b:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xccf393)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lccf518;}
Lccf3a0:;
M32(ebp,12)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x2u;
ecx=ebx;
edx=M32(ebx,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
edx=M32(edx,12);
{u32 t=edx;CP(0xccf3bb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lccf3e4;}
Lccf3bf:;
M32(ebp-0x4u,0)=0x3u;
Lccf3c6:;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xccf3cc)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lccf3cf:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
Lccf3e4:;
ebx=M32(ebp-0x10u,0);
edx=esi;
ecx=M32(edi,4);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
CP(0xccf3fa)g_esp=esp;eax=f_d516f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u8 a=M8(ebp,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lccf40f;}
Lccf403:;
{u32 a=ebx,b=0x12u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lccf40f;}
Lccf408:;
ecx=edi;
CP(0xccf40f)g_esp=esp;eax=f_de14f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
Lccf40f:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0xccf41c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
Lccf434:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xccf43c)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lccf52e;}
Lccf449:;
M32(ebp,16)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x5u;
ecx=M32(ebx,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
edx=M32(ecx,12);
ecx=ebx;
{u32 t=edx;CP(0xccf464)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lccf474;}
Lccf468:;
M32(ebp-0x4u,0)=0x6u;
goto Lccf3c6;
Lccf474:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(edi,4);
edx=esi;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
CP(0xccf487)g_esp=esp;eax=f_d51f10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0xccf494)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
Lccf4ac:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
eax=M32(eax,12);
esp-=4;M32(esp,0)=0x0u;
{u32 t=eax;CP(0xccf4bf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lccf3cf;}
Lccf4c7:;
eax=M32(ebp-0x1cu,0);
eax=M32(eax,148);
ecx=M32(eax,132);
eax=M32(ecx,0);
{u32 t=M32(eax,68);CP(0xccf4db)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=M8(eax,80),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lccf503;}
Lccf4e1:;
esi=M32(edi,12);
esi=esi*M32(edi,16);
eax=M32(edi,4);
edi=M32(edi,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lccf503;}
Lccf4f2:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,2));
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
M8(eax,0)=(u8)ecx;
M8(eax,2)=(u8)edx;
eax=eax+edi;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto Lccf4f2;}
Lccf503:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
Lccf518:;
ecx=(ebp-0x28u);
CP(0xccf520)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0xccf52e)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
Lccf52e:;
ecx=(ebp-0x3cu);
CP(0xccf536)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
CP(0xccf544)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
eax=(eax&0xffffff00u)|M8(esi,0);esi+=(df?-1:1);
TRAP(0xccf545);
}
u32 f_ccf570(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lccf570:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2734b83u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x128u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x0u;
esi=ecx;
ecx=(ebp-0x84u);
esp-=4;M32(esp,0)=0x0u;
SG(ebx);CP(0xccf5a3)g_esp=esp;eax=f_de1200(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x84u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0xccf5be)g_esp=esp;eax=f_ccf2c0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lccf5c9;}
Lccf5c2:;
ebx=(ebx&0xffffff00u)|(u8)(0);
goto Lccf772;
Lccf5c9:;
M32(ebp-0x5cu,0)=0xfu;
eax=M32(0x37d8708u,0);
ecx=M32(0x37d870cu,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x60u,0)=0x8u;
M32(ebp-0x70u,0)=eax;
M32(ebp-0x6cu,0)=ecx;
M8(ebp-0x68u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
M8(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0x0u;
M8(ebp-0x28u,0)=0x1u;
M8(ebp-0x58u,0)=0x0u;
eax=(ebp-0x70u);
M8(ebp-0x4u,0)=0x3u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2u;
ecx=(ebp-0x84u);
M32(ebp-0x44u,0)=0x1u;
M8(ebp-0x48u,0)=0x0u;
SG(ebx);SG(edi);CP(0xccf649)g_esp=esp;eax=f_de17b0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,8);
{u32 a=M32(edx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(edx,16);
if((ca<cb)){goto Lccf657;}
Lccf655:;
edx=M32(edx,0);
Lccf657:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x24u);
CP(0xccf660)g_esp=esp;eax=f_1ccee80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x4u;
eax=(ebp-0x24u);
{u32 a=M32(ebp-0x10u,0),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=ecx;
if((ca>=cb)){eax=M32(ebp-0x24u,0);}
ecx=(ebp-0x134u);
esp-=4;M32(esp,0)=0x22u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xccf67e)g_esp=esp;eax=f_6f5300(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x134u,0);
eax=M32(eax,4);
M32(ebp+eax-0x134u,0)=0x2960788u;
eax=M32(ebp-0x134u,0);
ecx=M32(eax,4);
eax=(ecx-0x68u);
M32(ebp+ecx-0x138u,0)=eax;
M8(ebp-0x4u,0)=0x6u;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lccf6be;}
Lccf6b1:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xccf6be)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lccf6be:;
eax=0;
M32(ebp-0x14u,0)=0x0u;
M16(ebp-0x24u,0)=(u16)eax;
eax=M32(ebp-0x134u,0);
M32(ebp-0x10u,0)=0x7u;
eax=M32(eax,4);
{u8 a=M8(ebp+eax-0x128u,0),b=0x6u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lccf6e9;}
Lccf6e5:;
ebx=(ebx&0xffffff00u)|(u8)(0);
goto Lccf702;
Lccf6e9:;
eax=M32(ebp-0x2cu,0);
ecx=(ebp-0x134u);
eax=eax+M32(ebp-0x3cu,0);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
CP(0xccf700)g_esp=esp;eax=f_6f8bd0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lccf702:;
ecx=(ebp-0x134u);
SG(ebx);CP(0xccf70d)g_esp=esp;eax=f_6f2cb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x9u;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xccf719)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x5cu,0);
esp=esp+0x4u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lccf760;}
Lccf739:;
ecx=M32(ebp-0x70u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lccf753;}
Lccf746:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lccf7b0;}
Lccf753:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xau;
SG(ebx);CP(0xccf75d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lccf760:;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x5cu,0)=0xfu;
M8(ebp-0x70u,0)=0x0u;
Lccf772:;
M32(ebp-0x4u,0)=0xbu;
{u32 t=M32(ebp-0x80u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x84u,0)=0x37d83acu;
M32(ebp-0x78u,0)=0x0u;
M32(ebp-0x74u,0)=0x0u;
SG(ebx);CP(0xccf799)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
Lccf7b0:;
SG(ebx);SG(edi);CP(0xccf7b5)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xccf7b5);
}
u32 f_ccf7c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
Lccf7c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2734bc3u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x120u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
M32(ebp-0x1cu,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x114u);
M32(ebp-0x40u,0)=ebx;
SG(ebx);CP(0xccf7f9)g_esp=esp;eax=f_6f5410(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ebx,148);
eax=M32(eax,1872);
{u8 a=M8(eax,35),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lccfc1d;}
Lccf816:;
eax=M32(ebx,72);
esi=M32(eax,0);
M32(ebp-0x20u,0)=esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lccfec6;}
Lccf826:;

Lccf830:;
edx=0x37d03d8u;
ecx=(ebp-0x104u);
CP(0xccf840)g_esp=esp;eax=f_73d6f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(esi,24);
edi=eax;
eax=(esi+8);
ecx=0x7fffffffu;
ecx=ecx-edx;
M32(ebp-0x64u,0)=eax;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcd0093;}
Lccf85b:;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=eax;
if((ca<cb)){goto Lccf865;}
Lccf863:;
ecx=M32(eax,0);
Lccf865:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x37d03d0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x60u);
CP(0xccf87a)g_esp=esp;eax=f_704d80(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x1u;
edx=(ebp-0x60u);
{u32 a=M32(ebp-0x4cu,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=edi;
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
if((ca>=cb)){edx=M32(ebp-0x60u,0);}
CP(0xccf893)g_esp=esp;eax=f_73e480(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=0x37b1be8u;
ecx=eax;
CP(0xccf8a2)g_esp=esp;eax=f_73d6f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x4cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lccf8dd;}
Lccf8ae:;
ecx=M32(ebp-0x60u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lccf8cc;}
Lccf8bb:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lcd0098;}
Lccf8cc:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xccf8d6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
Lccf8dd:;
edx=M32(esi,72);
ebx=0;
ecx=M32(esi,68);
eax=edx;
eax=eax-ecx;
M32(ebp-0x10u,0)=ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lccf98b;}
Lccf8f7:;

Lccf900:;
ecx=M32(ecx+ebx*4,0);
eax=0x38e38e39u;
M32(ebp-0x24u,0)=ecx;
ebx=M32(ecx,0);
ecx=M32(ecx,4);
ecx=ecx-ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto Lccf95f;}
Lccf920:;
edi=0;
esi=edi;
Lccf924:;
eax=(ebx+edi);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x37d03c8u;
eax=(ebp-0x104u);
esp-=4;M32(esp,0)=eax;
CP(0xccf939)g_esp=esp;eax=f_cd1900(0,0);esp+=16;
eax=M32(ebp-0x24u,0);
edi=(edi+36);
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=M32(eax,4);
ebx=M32(eax,0);
ecx=ecx-ebx;
eax=0x38e38e39u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lccf924;}
Lccf95c:;
esi=M32(ebp-0x20u,0);
Lccf95f:;
edx=0x295e7a8u;
ecx=(ebp-0x104u);
CP(0xccf96f)g_esp=esp;eax=f_73d6f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(esi,72);
eax=edx;
ebx=M32(ebp-0x10u,0);
ecx=M32(esi,68);
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=eax-ecx;
M32(ebp-0x10u,0)=ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lccf900;}
Lccf98b:;
eax=edx;
ebx=0;
eax=eax-ecx;
M32(ebp-0x14u,0)=ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lccfa8b;}
Lccf99f:;

Lccf9a0:;
ecx=M32(ecx+ebx*4,0);
edx=0;
M32(ebp-0x24u,0)=ecx;
eax=0x38e38e39u;
M32(ebp-0x10u,0)=edx;
ebx=M32(ecx,0);
ecx=M32(ecx,4);
ecx=ecx-ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto Lccfa5f;}
Lccf9c9:;
esi=M32(ebp-0x24u,0);
edi=0;

Lccf9d0:;
eax=M8(ebx+edi,12);
eax=eax-0x7fu;
x3=v_d(M32(0x3990bfcu,0));
x2=v_d(eax);
eax=M8(ebx+edi,13);
eax=eax-0x7fu;
x2=S_cvtdq2ps(x2,x2);
x1=v_d(eax);
eax=M8(ebx+edi,14);
eax=eax-0x7fu;
x1=S_cvtdq2ps(x1,x1);
x0=v_d(eax);
eax=(ebp-0x30u);
x0=S_cvtdq2ps(x0,x0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x37d03ccu;
eax=(ebp-0x104u);
esp-=4;M32(esp,0)=eax;
x2=S_divss(x2,x3);
x1=S_divss(x1,x3);
x0=S_divss(x0,x3);
M32(ebp-0x30u,0)=x2[0];
M32(ebp-0x2cu,0)=x1[0];
M32(ebp-0x28u,0)=x0[0];
CP(0xccfa35)g_esp=esp;eax=f_cd1900(0,0);esp+=16;
ecx=M32(esi,4);
edi=(edi+36);
ebx=M32(esi,0);
eax=0x38e38e39u;
{u32 t=(ebp-0x10u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=ecx-ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(ebp-0x10u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lccf9d0;}
Lccfa5c:;
esi=M32(ebp-0x20u,0);
Lccfa5f:;
edx=0x295e7a8u;
ecx=(ebp-0x104u);
CP(0xccfa6f)g_esp=esp;eax=f_73d6f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(esi,72);
eax=edx;
ebx=M32(ebp-0x14u,0);
ecx=M32(esi,68);
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=eax-ecx;
M32(ebp-0x14u,0)=ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lccf9a0;}
Lccfa8b:;
edx=edx-ecx;
ebx=0;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x14u,0)=ebx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lccfb43;}
Lccfa9d:;

Lccfaa0:;
ecx=M32(ecx+ebx*4,0);
eax=0x38e38e39u;
M32(ebp-0x10u,0)=ecx;
ebx=M32(ecx,0);
ecx=M32(ecx,4);
ecx=ecx-ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto Lccfb19;}
Lccfac0:;
edi=0;
esi=edi;
Lccfac4:;
x1=v_d(M32(0x398fe6cu,0));
eax=(ebp-0x48u);
x1=S_subss(x1,v_d(M32(ebx+edi,28)));
x0=v_d(M32(ebx+edi,24));
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x104u);
M32(ebp-0x48u,0)=x0[0];
esp-=4;M32(esp,0)=eax;
M32(ebp-0x44u,0)=x1[0];
CP(0xccfaf3)g_esp=esp;eax=f_cd1980(0,0);esp+=16;
eax=M32(ebp-0x10u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
edi=edi+0x24u;
ecx=M32(eax,4);
ebx=M32(eax,0);
ecx=ecx-ebx;
eax=0x38e38e39u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lccfac4;}
Lccfb16:;
esi=M32(ebp-0x20u,0);
Lccfb19:;
edx=0x295e7a8u;
ecx=(ebp-0x104u);
CP(0xccfb29)g_esp=esp;eax=f_73d6f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esi,72);
ebx=M32(ebp-0x14u,0);
ecx=M32(esi,68);
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=eax-ecx;
M32(ebp-0x14u,0)=ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lccfaa0;}
Lccfb43:;
edx=0x37d03c0u;
ecx=(ebp-0x104u);
CP(0xccfb53)g_esp=esp;eax=f_73d6f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x64u,0);
{u32 a=M32(edx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(edx,16);
if((ca<cb)){goto Lccfb61;}
Lccfb5f:;
edx=M32(edx,0);
Lccfb61:;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0xccfb69)g_esp=esp;eax=f_73e480(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=0x37b1be8u;
ecx=eax;
CP(0xccfb78)g_esp=esp;eax=f_73d6f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esi,72);
edx=0;
ecx=M32(esi,68);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x14u,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lccfc05;}
Lccfb8c:;

Lccfb90:;
ebx=M32(ecx+edx*4,0);
edi=0;
eax=M32(ebx,16);
eax=eax-M32(ebx,12);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;zf=((i32)r==0);}
if(zf){goto Lccfbc6;}
Lccfb9f:;
esi=M32(ebp-0x1cu,0);
Lccfba2:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x104u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0xccfbb4)g_esp=esp;eax=f_cd1ab0(ecx,0);esp+=24;ecx=RG(ecx);
eax=M32(ebx,16);
edi=edi+0x3u;
eax=eax-M32(ebx,12);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lccfba2;}
Lccfbc3:;
esi=M32(ebp-0x20u,0);
Lccfbc6:;
edx=0x295e7a8u;
ecx=(ebp-0x104u);
CP(0xccfbd6)g_esp=esp;eax=f_73d6f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebx,4);
eax=0x38e38e39u;
ecx=ecx-M32(ebx,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(esi,68);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(ebp-0x14u,0);
{u32 t=(ebp-0x1cu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M32(esi,72);
eax=eax-ecx;
M32(ebp-0x14u,0)=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lccfb90;}
Lccfc05:;
ecx=M32(ebp-0x40u,0);
eax=M32(esi,0);
esi=eax;
M32(ebp-0x20u,0)=esi;
{u32 a=eax,b=M32(ecx,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lccf830;}
Lccfc18:;
goto Lccfec6;
Lccfc1d:;
esi=M32(ebx,136);
{u32 a=esi,b=M32(ebx,140);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lccfec6;}
Lccfc2f:;

Lccfc30:;
edx=0x37d03d8u;
ecx=(ebp-0x104u);
CP(0xccfc40)g_esp=esp;eax=f_73d6f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=M32(esi,44),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(esi+24);
ecx=M32(edx,16);
if((ca<cb)){goto Lccfc4e;}
Lccfc4c:;
edx=M32(edx,0);
Lccfc4e:;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0xccfc56)g_esp=esp;eax=f_73e480(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=0x37b1be8u;
ecx=eax;
CP(0xccfc65)g_esp=esp;eax=f_73d6f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=M32(esi,0);
ecx=0;
M32(ebp-0x10u,0)=ecx;
eax=0x38e38e39u;
ecx=M32(esi,4);
ecx=ecx-ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto Lccfcbe;}
Lccfc84:;
edi=0;
Lccfc86:;
eax=(edi+ebx);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x37d03c8u;
eax=(ebp-0x104u);
esp-=4;M32(esp,0)=eax;
CP(0xccfc9b)g_esp=esp;eax=f_cd1900(0,0);esp+=16;
ecx=M32(esi,4);
edi=(edi+36);
ebx=M32(esi,0);
eax=0x38e38e39u;
{u32 t=(ebp-0x10u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=ecx-ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(ebp-0x10u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lccfc86;}
Lccfcbe:;
edx=0x295e7a8u;
ecx=(ebp-0x104u);
CP(0xccfcce)g_esp=esp;eax=f_73d6f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=M32(esi,0);
ecx=0;
M32(ebp-0x10u,0)=ecx;
eax=0x38e38e39u;
ecx=M32(esi,4);
ecx=ecx-ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto Lccfd8c;}
Lccfcf1:;
edi=0;


Lccfd00:;
eax=M8(edi+ebx,12);
eax=eax-0x7fu;
x3=v_d(M32(0x3990bfcu,0));
x2=v_d(eax);
eax=M8(edi+ebx,13);
eax=eax-0x7fu;
x2=S_cvtdq2ps(x2,x2);
x1=v_d(eax);
eax=M8(edi+ebx,14);
eax=eax-0x7fu;
x1=S_cvtdq2ps(x1,x1);
x0=v_d(eax);
eax=(ebp-0x30u);
x0=S_cvtdq2ps(x0,x0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x37d03ccu;
eax=(ebp-0x104u);
esp-=4;M32(esp,0)=eax;
x2=S_divss(x2,x3);
x1=S_divss(x1,x3);
x0=S_divss(x0,x3);
M32(ebp-0x30u,0)=x2[0];
M32(ebp-0x2cu,0)=x1[0];
M32(ebp-0x28u,0)=x0[0];
CP(0xccfd65)g_esp=esp;eax=f_cd1900(0,0);esp+=16;
ecx=M32(esi,4);
edi=(edi+36);
ebx=M32(esi,0);
eax=0x38e38e39u;
{u32 t=(ebp-0x10u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=ecx-ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(ebp-0x10u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lccfd00;}
Lccfd8c:;
edx=0x295e7a8u;
ecx=(ebp-0x104u);
CP(0xccfd9c)g_esp=esp;eax=f_73d6f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esi,0);
ecx=0;
M32(ebp-0x10u,0)=ecx;
eax=0x38e38e39u;
ecx=M32(esi,4);
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto Lccfe14;}
Lccfdbb:;
ebx=0;

Lccfdc0:;
x1=v_d(M32(0x398fe6cu,0));
eax=(ebp-0x48u);
x1=S_subss(x1,v_d(M32(ebx+edi,28)));
x0=v_d(M32(ebx+edi,24));
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x104u);
M32(ebp-0x48u,0)=x0[0];
esp-=4;M32(esp,0)=eax;
M32(ebp-0x44u,0)=x1[0];
CP(0xccfdef)g_esp=esp;eax=f_cd1980(0,0);esp+=16;
ecx=M32(esi,4);
eax=0x38e38e39u;
edi=M32(esi,0);
ebx=ebx+0x24u;
{u32 t=(ebp-0x10u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x10u,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lccfdc0;}
Lccfe14:;
edx=0x295e7a8u;
ecx=(ebp-0x104u);
CP(0xccfe24)g_esp=esp;eax=f_73d6f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=0x37d03c0u;
ecx=(ebp-0x104u);
CP(0xccfe34)g_esp=esp;eax=f_73d6f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(esi,48);
{u32 a=M32(edx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(edx,16);
if((ca<cb)){goto Lccfe42;}
Lccfe40:;
edx=M32(edx,0);
Lccfe42:;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0xccfe4a)g_esp=esp;eax=f_73e480(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=0x37b1be8u;
ecx=eax;
CP(0xccfe59)g_esp=esp;eax=f_73d6f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esi,16);
edi=0;
eax=eax-M32(esi,12);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;zf=((i32)r==0);}
ebx=M32(ebp-0x1cu,0);
if(zf){goto Lccfe89;}
Lccfe68:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x104u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0xccfe7a)g_esp=esp;eax=f_cd1ab0(ecx,0);esp+=24;ecx=RG(ecx);
eax=M32(esi,16);
edi=edi+0x3u;
eax=eax-M32(esi,12);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lccfe68;}
Lccfe89:;
edx=0x295e7a8u;
ecx=(ebp-0x104u);
CP(0xccfe99)g_esp=esp;eax=f_73d6f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(esi,4);
eax=0x38e38e39u;
ecx=ecx-M32(esi,0);
esi=esi+0x34u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
ebx=ebx+eax;
eax=M32(ebp-0x40u,0);
M32(ebp-0x1cu,0)=ebx;
{u32 a=esi,b=M32(eax,140);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lccfc30;}
Lccfec6:;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){SG(ebx);SG(ebp);SG(edi);g_esp=esp;eax=f_cd0014(ecx,edx);esp+=12;edx=RG(edx);ebx=RG(ebx);ebp=RG(ebp);esi=RG(esi);edi=RG(edi);SG(edx);SG(ebx);SG(ebp);SG(esi);SG(edi);return eax;}
Lccfed0:;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
eax=(ebp-0x12cu);
M8(ebp-0x4u,0)=0x3u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xfcu);
CP(0xccfeff)g_esp=esp;eax=f_6fae90(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x60u);
M8(ebp-0x4u,0)=0x4u;
esi=M32(ebp-0x11cu,0);
ecx=(ebp-0xfcu);
esp-=4;M32(esp,0)=eax;
CP(0xccff18)g_esp=esp;eax=f_6fae90(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M8(ebp-0x4u,0)=0x5u;
eax=(ebp-0x3cu);
{u32 a=M32(ebp-0x4cu,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
if((ca>=cb)){ecx=M32(ebp-0x60u,0);}
edx=esi;
CP(0xccff35)g_esp=esp;eax=f_aac970(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x4u;
esp=esp+0x8u;
eax=M32(ebp-0x4cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lccff6f;}
Lccff44:;
ecx=M32(ebp-0x60u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lccff62;}
Lccff51:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lcd0098;}
Lccff62:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0xccff6c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lccff6f:;
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x118u,0);
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0xfu;
M8(ebp-0x60u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lccffc2;}
Lccff90:;
ecx=M32(ebp-0x12cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lccffb1;}
Lccffa0:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lcd0098;}
Lccffb1:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0xccffbb)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x3u;
Lccffc2:;
{u32 a=M32(ebp-0x28u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(ebp-0x3cu);
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
if((ca>=cb)){edx=M32(ebp-0x3cu,0);}
ecx=M32(ebp,8);
CP(0xccffd8)g_esp=esp;eax=f_73e480(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x0u;
esp=esp+0x4u;
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcd0023;}
Lccffe7:;
ecx=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcd0005;}
Lccfff4:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){SG(ebx);SG(edi);g_esp=esp;eax=f_cd009d(ecx,edx);esp=RG(esp);edx=RG(edx);SG(edx);SG(ebx);SG(ebp);SG(esi);SG(edi);return eax;}
Lcd0005:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0xcd000f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lcd0023;
Lcd0023:;
eax=M32(ebp-0x114u,0);
eax=M32(eax,4);
M32(ebp+eax-0x114u,0)=0x2960780u;
eax=M32(ebp-0x114u,0);
ecx=M32(eax,4);
eax=(ecx-0x68u);
M32(ebp+ecx-0x118u,0)=eax;
ecx=(ebp-0xfcu);
SG(ebx);SG(edi);CP(0xcd0055)g_esp=esp;eax=f_6f77f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0xf4u);
CP(0xcd0060)g_esp=esp;eax=f_6f5510(ecx,0);esp+=4;edx=RG(edx);
eax=(ebp-0xacu);
M32(ebp-0x4u,0)=0x9u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0xacu,0)=0x2949030u;
SG(ebx);CP(0xcd007d)g_esp=esp;eax=f_26886df(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);SG(ebx);SG(ebp);SG(esi);SG(edi);return eax;
Lcd0093:;
CP(0xcd0098)g_esp=esp;eax=f_7196c0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xcd0098);
Lcd0098:;
SG(ebx);SG(edi);CP(0xcd009d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xcd009d);
}

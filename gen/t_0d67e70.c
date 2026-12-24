#include "web.h"
u32 f_6f5260(u32,u32);
u32 f_6fcbe0(u32,u32);
u32 f_6fcfc0(u32,u32);
u32 f_73d220(u32,u32);
u32 f_79f7e0(u32,u32);
u32 f_7ed7e0(u32,u32);
u32 f_7f0b30(u32,u32);
u32 f_7f7cb0(u32,u32);
u32 f_7fa740(u32,u32);
u32 f_828770(u32,u32);
u32 f_8823b0(u32,u32);
u32 f_897930(u32,u32);
u32 f_9077c0(u32,u32);
u32 f_9078b0(u32,u32);
u32 f_9f5e50(u32,u32);
u32 f_9fe740(u32,u32);
u32 f_a354e0(u32,u32);
u32 f_a36070(u32,u32);
u32 f_a39ef0(u32,u32);
u32 f_b55720(u32,u32);
u32 f_b55780(u32,u32);
u32 f_b55970(u32,u32);
u32 f_b55a30(u32,u32);
u32 f_b55aa0(u32,u32);
u32 f_c3cdf0(u32,u32);
u32 f_c6e130(u32,u32);
u32 f_ca6310(u32,u32);
u32 f_cbbfe0(u32,u32);
u32 f_cbc440(u32,u32);
u32 f_cbfc90(u32,u32);
u32 f_cc65c0(u32,u32);
u32 f_cc6df0(u32,u32);
u32 f_cc7e70(u32,u32);
u32 f_cc8af0(u32,u32);
u32 f_d3f310(u32,u32);
u32 f_d58740(u32,u32);
u32 f_d58e70(u32,u32);
u32 f_d59180(u32,u32);
u32 f_d59360(u32,u32);
u32 f_d59500(u32,u32);
u32 f_d5b1c0(u32,u32);
u32 f_d5c3c0(u32,u32);
u32 f_d5d470(u32,u32);
u32 f_d639d0(u32,u32);
u32 f_d64cc0(u32,u32);
u32 f_d657a0(u32,u32);
u32 f_d65ab0(u32,u32);
u32 f_d67970(u32,u32);
u32 f_d67a10(u32,u32);
u32 f_d69f30(u32,u32);
u32 f_d6a1c0(u32,u32);
u32 f_d6e960(u32,u32);
u32 f_d6f890(u32,u32);
u32 f_d6fb80(u32,u32);
u32 f_d6fcf0(u32,u32);
u32 f_d734a0(u32,u32);
u32 f_d73a50(u32,u32);
u32 f_129d600(u32,u32);
u32 f_1a2d9c0(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc2c80(u32,u32);
u32 f_1cef440(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
static u32 b_d67e70(u32 ecx,u32 edx,u32 entry){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
switch(entry){case 0:break;case 0xd69312:ebp=RG(ebp);goto Ld69312;case 0xd693f2:ebp=RG(ebp);goto Ld693f2;}
Ld67e70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273920du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x584u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(eax,0);
edi=ecx;
eax=M32(0x42bcf40u,0);
M32(ebp-0x10u,0)=esp;
M32(ebp-0x2cu,0)=edi;
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld69cef;}
Ld67eb2:;
{u32 t=M32(0x42bcf4cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xa4u);
{u32 t=M32(0x42bcf48u,0);esp-=4;M32(esp,0)=t;}
CP(0xd67ec9)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x1u;
eax=M32(0x42bcf50u,0);
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld69d45;}
Ld67ee1:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(0x42bcf5cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x42bcf58u,0);esp-=4;M32(esp,0)=t;}
CP(0xd67ef6)g_esp=esp;eax=f_b55aa0(ecx,0);esp+=4;edx=RG(edx);
eax=M32(0x40c3054u,0);
esp=esp+0x10u;
{u32 a=M32(edi,196),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esi,180);
if((fa!=fb)){eax=M32(0x40c3058u,0);}
M32(ebp-0x88u,0)=ecx;
M32(esi,180)=eax;
M32(ebp-0xb0u,0)=ecx;
M32(ebp-0x18u,0)=0x0u;
esi=0;
M32(ebp-0x38u,0)=esi;
M32(ebp-0x84u,0)=esi;
ecx=(ebp-0xacu);
esp-=4;M32(esp,0)=ecx;
ecx=(edi+200);
CP(0xd67f48)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x6u;
{u8 a=M8(0x3cfd84cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0x11u,0)=0x0u;
if((fa==fb)){goto Ld68190;}
Ld67f5d:;
eax=M32(ebp-0xacu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld68179;}
Ld67f6b:;
{u8 a=M8(eax,1412),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld68179;}
Ld67f78:;
eax=M32(g_fs,44);
M8(ebp-0x11u,0)=0x1u;
edx=M32(eax,0);
eax=M32(0x40c305cu,0);
ecx=M32(edx,180);
M32(ebp-0x34u,0)=ecx;
M32(edx,180)=eax;
M32(ebp-0x114u,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
eax=M32(edi,212);
M32(ebp-0x24u,0)=eax;
M32(edi,212)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld67fcf;}
Ld67fb5:;
ecx=eax;
SG(ebx);CP(0xd67fbc)g_esp=esp;eax=f_d6fcf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0xd67fc8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x7u;
Ld67fcf:;
esp=esp-0x8u;
ecx=esp;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
{u32 a=M32(edi,204),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld67fff;}
Ld67fea:;
eax=M32(edi,200);
M32(ecx,0)=eax;
eax=M32(edi,204);
M32(ecx,4)=eax;
{u32 a=AADD32((eax+8),1);u32 r=a+1;(void)r;}
Ld67fff:;
ecx=(ebp-0x590u);
CP(0xd6800a)g_esp=esp;eax=f_1a2d9c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x590u);
M8(ebp-0x4u,0)=0x9u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x220u);
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0xd68024)g_esp=esp;eax=f_d657a0(ecx,edx);esp+=16;edx=RG(edx);
M8(ebp-0x4u,0)=0xau;
eax=M32(ebp-0x220u,0);
{u32 a=M32(edi,280),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld680b5;}
Ld68036:;
M32(edi,280)=eax;
ecx=(ebp-0x220u);
eax=(ebp-0x590u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1bcu);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xd68055)g_esp=esp;eax=f_d65ab0(ecx,0);esp+=12;edx=RG(edx);
ecx=(edi+268);
M32(ebp-0x24u,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld68098;}
Ld68062:;
CP(0xd68067)g_esp=esp;eax=f_d6f890(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x24u,0);
ecx=M32(edx,0);
M32(edi,268)=ecx;
eax=M32(edx,4);
M32(edi,272)=eax;
eax=M32(edx,8);
M32(edi,276)=eax;
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
M32(edx,8)=0x0u;
Ld68098:;
ecx=(ebp-0x1bcu);
CP(0xd680a3)g_esp=esp;eax=f_d6f890(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0xacu,0);
ecx=M32(ebp-0x218u,0);
M32(eax,1364)=ecx;
Ld680b5:;
{u8 a=M8(edi,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld680e1;}
Ld680bb:;
eax=M32(edi,60);
edi=M32(edi,56);
M32(ebp-0x24u,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld680de;}
Ld680c8:;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld680d7;}
Ld680ce:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0xd680d4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x24u,0);
Ld680d7:;
edi=edi+0x4u;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld680c8;}
Ld680de:;
edi=M32(ebp-0x2cu,0);
Ld680e1:;
eax=M32(edi,56);
ecx=(edi+56);
M32(ecx,4)=eax;
eax=M32(edi,272);
edi=M32(edi,268);
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x28u,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld68139;}
Ld68100:;
edx=M32(ebp-0x2cu,0);
esi=ecx;
Ld68105:;
eax=M32(edx,60);
ecx=M32(edi,0);
M32(ebp-0x120u,0)=ecx;
{u32 a=eax,b=M32(edx,64);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld6811d;}
Ld68115:;
M32(eax,0)=ecx;
{u32 t=(edx+60),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Ld6812f;
Ld6811d:;
ecx=(ebp-0x120u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xd6812c)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x2cu,0);
Ld6812f:;
edi=edi+0x4u;
{u32 a=edi,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld68105;}
Ld68137:;
esi=0;
Ld68139:;
edi=M32(ebp-0x2cu,0);
ecx=(ebp-0x204u);
M8(edi,68)=0x1u;
SG(ebx);SG(edi);CP(0xd6814b)g_esp=esp;eax=f_c3cdf0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x20cu);
SG(ebx);CP(0xd68156)g_esp=esp;eax=f_9fe740(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x590u);
SG(ebx);CP(0xd68161)g_esp=esp;eax=f_c6e130(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x34u,0);
M8(ebp-0x4u,0)=0x6u;
edx=M32(g_fs,44);
ecx=M32(edx,0);
M32(ecx,180)=eax;
goto Ld68190;
Ld68179:;
eax=M32(edi,8);
M8(ebp-0x11u,0)=0x0u;
{u8 a=M8(eax,2194),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld68190;}
Ld68189:;
ecx=edi;
CP(0xd68190)g_esp=esp;eax=f_d67970(ecx,edx);esp+=4;edx=RG(edx);
Ld68190:;
eax=M32(edi,120);
ecx=(edi+120);
eax=M32(eax,116);
{u32 t=eax;CP(0xd6819b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ST(0)=ST(0)+(double)MF(0x3990b60u,0);
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x50u,0)=0x0u;
MF(ebp-0x20u,0)=(float)ST(0);fp_pop();
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x58u);
M8(ebp-0x4u,0)=0xbu;
x3=v_d(M32(ebp-0x20u,0));
ecx=edi;
esp-=4;M32(esp,0)=eax;
g_x3=x3;CP(0xd681d0)g_esp=esp;eax=f_d67a10(ecx,0);esp+=12;edx=RG(edx);
M8(ebp-0x24u,0)=(u8)eax;
ecx=edi;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x11cu);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xd681ec)g_esp=esp;eax=f_d639d0(ecx,edx);esp+=20;
ecx=(ebp-0x84u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld68207;}
Ld681f6:;
esi=M32(eax,0);
M32(ebp-0x38u,0)=esi;
M32(eax,0)=0x0u;
M32(ebp-0x84u,0)=esi;
Ld68207:;
eax=M32(ebp-0x11cu,0);
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld6822e;}
Ld68214:;
ecx=eax;
SG(ebx);SG(edi);CP(0xd6821b)g_esp=esp;eax=f_d6fb80(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
M8(ebp-0x4u,0)=0xdu;
SG(ebx);CP(0xd68227)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xbu;
Ld6822e:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,228));
eax=M32(edi,164);
eax=eax-M32(edi,160);
x0=v_d(M32(ebp-0x20u,0));
edx=M32(edi,8);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp=esp-0x8u;
ecx=esp;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
{u32 a=M32(edi,204),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld68284;}
Ld6826f:;
eax=M32(edi,200);
M32(ecx,0)=eax;
eax=M32(edi,204);
M32(ecx,4)=eax;
{u32 a=AADD32((eax+8),1);u32 r=a+1;(void)r;}
Ld68284:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x4b4u);
SG(ebx);CP(0xd68291)g_esp=esp;eax=f_d58e70(ecx,0);esp+=36;edx=RG(edx);
eax=(ebp-0x4b0u);
M32(ebp-0x74u,0)=0x0u;
M32(ebp-0x78u,0)=eax;
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0x6cu,0)=0x0u;
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x60u,0)=0x0u;
M8(ebp-0x4u,0)=0x10u;
{u8 a=M8(edi,228),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld6835b;}
Ld682d5:;
esp=esp-0xcu;
ecx=(ebp-0x4b4u);
esp-=4;M32(esp,0)=0x0u;
CP(0xd682e5)g_esp=esp;eax=f_d59360(ecx,0);esp+=20;edx=RG(edx);
esp-=4;M32(esp,0)=0x1u;
ecx=(ebp-0x74u);
SG(ebx);CP(0xd682ef)g_esp=esp;eax=f_897930(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x1u;
ecx=(ebp-0x68u);
SG(ebx);CP(0xd682f9)g_esp=esp;eax=f_897930(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x70u,0);
M32(ebp-0x10cu,0)=0xffffffffu;
{u32 a=eax,b=M32(ebp-0x6cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld68319;}
Ld6830b:;
M32(eax,0)=0xffffffffu;
eax=eax+0x4u;
M32(ebp-0x70u,0)=eax;
goto Ld68329;
Ld68319:;
ecx=(ebp-0x10cu);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x74u);
CP(0xd68329)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Ld68329:;
eax=M32(ebp-0x64u,0);
M32(ebp-0x108u,0)=0x0u;
{u32 a=eax,b=M32(ebp-0x60u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld68349;}
Ld6833b:;
M32(eax,0)=0x0u;
eax=eax+0x4u;
M32(ebp-0x64u,0)=eax;
goto Ld6836f;
Ld68349:;
ecx=(ebp-0x108u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x68u);
CP(0xd68359)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto Ld6836f;
Ld6835b:;
esp-=4;M32(esp,0)=0x10u;
ecx=(ebp-0x74u);
SG(ebx);CP(0xd68365)g_esp=esp;eax=f_897930(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
ecx=(ebp-0x68u);
SG(ebx);CP(0xd6836f)g_esp=esp;eax=f_897930(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
Ld6836f:;
edx=M32(g_fs,44);
eax=M32(0x42bcf60u,0);
M32(ebp-0x90u,0)=0x0u;
M8(ebp-0x24u,0)=0x0u;
ecx=M32(edx,0);
M8(ebp-0x5cu,0)=0x0u;
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld69d8a;}
Ld6839b:;
{u32 t=M32(0x42bcf6cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xf4u);
{u32 t=M32(0x42bcf68u,0);esp-=4;M32(esp,0)=t;}
CP(0xd683b2)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(edi+240);
M8(ebp-0x4u,0)=0x12u;
eax=M32(ecx,0);
M32(ecx,4)=eax;
edx=M32(ecx,16);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ecx,12);
CP(0xd683cd)g_esp=esp;eax=f_d3f310(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(edi,252);
ecx=(edi+240);
M32(ecx,16)=eax;
esp=esp+0x4u;
eax=M32(edi,164);
eax=eax-M32(edi,160);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x4cu,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld68b4d;}
Ld683fd:;

Ld68400:;
edx=M32(g_fs,44);
eax=M32(0x42bcf70u,0);
ecx=M32(edx,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld69dda;}
Ld6841a:;
{u32 t=M32(0x42bcf7cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x130u);
{u32 t=M32(0x42bcf78u,0);esp-=4;M32(esp,0)=t;}
CP(0xd68431)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x4cu,0);
M8(ebp-0x4u,0)=0x14u;
edi=M32(edi,160);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=edi;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld6849e;}
Ld68454:;
{u8 a=M8(0x3cffec4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld6846c;}
Ld6845d:;
ecx=(eax+40);
CP(0xd68465)g_esp=esp;eax=f_9f5e50(ecx,0);esp+=4;edx=RG(edx);
ecx=eax;
M32(ebp-0x44u,0)=eax;
goto Ld68472;
Ld6846c:;
ecx=M32(eax,36);
M32(ebp-0x44u,0)=ecx;
Ld68472:;
{u8 a=M8(ebp-0x5cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld6849e;}
Ld68478:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld6849e;}
Ld6847c:;
eax=M32(ecx,0);
eax=M32(eax,224);
{u32 t=eax;CP(0xd68486)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld6849e;}
Ld6848a:;
eax=M32(ebp-0x44u,0);
{u8 a=M8(eax,288),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld6849e;}
Ld68496:;
M8(ebp-0x5cu,0)=0x1u;
M8(ebp-0x24u,0)=0x1u;
Ld6849e:;
eax=M32(edi,0);
M8(ebp-0x39u,0)=0x0u;
M32(ebp-0x28u,0)=eax;
edi=M32(eax,12);
CP(0xd684af)g_esp=esp;eax=f_9077c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(edi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
ecx=0;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x18u,0);
if((fa<=fb)){ecx=M32(ebp-0x28u,0);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld68604;}
Ld684d9:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld68604;}
Ld684e1:;
{u8 a=M8(ecx,417),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld684f2;}
Ld684ea:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,416));
goto Ld68507;
Ld684f2:;
edx=M32(ecx,412);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld68501;}
Ld684fc:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,32));
goto Ld68507;
Ld68501:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,408));
Ld68507:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld68604;}
Ld6850f:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld68604;}
Ld68517:;
ecx=M32(eax,0);
edx=M32(ebp-0x4cu,0);
eax=(edx*8);
ecx=ecx+eax;
eax=M32(ecx,0);
M32(esi,200)=eax;
eax=M32(ecx,4);
M32(esi,192)=eax;
edi=M32(esi,200);
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld68560;}
Ld68541:;
eax=M32(ebp-0x18u,0);
eax=M32(eax,48);
edi=M32(eax+edi*8,0);
eax=M32(edi,0);
{u8 a=M8(eax,216),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld6855c;}
Ld68555:;
ecx=edi;
SG(ebx);SG(edi);CP(0xd6855c)g_esp=esp;eax=f_a354e0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
Ld6855c:;
eax=M32(edi,0);
goto Ld68562;
Ld68560:;
eax=0;
Ld68562:;
M32(esi,188)=eax;
{u8 a=M8(0x3cfff5cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld685ee;}
Ld68571:;
M32(esi,204)=0x0u;
{u8 a=M8(0x3cfff44u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld685ee;}
Ld68584:;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld685ee;}
Ld6858a:;
ecx=M32(ebp-0x40u,0);
eax=M32(ecx,0);
ecx=(edi+172);
M32(ebp-0x110u,0)=eax;
eax=(ebp-0x110u);
esp-=4;M32(esp,0)=eax;
CP(0xd685a7)g_esp=esp;eax=f_a39ef0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=(eax+4);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 b=ecx,a=eax;u32 r=a&b;eax=r;fr=r;}
if(((i32)fr==0)){goto Ld685ee;}
Ld685b2:;
eax=M32(eax,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld685ee;}
Ld685b9:;
eax=eax*0x34u;
eax=eax+M32(edi,160);
ecx=M32(eax,36);
eax=M32(edi,52);
edi=M32(eax+ecx*4,0);
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld685ee;}
Ld685d0:;
eax=M32(esi,200);
ecx=M32(ebp-0x18u,0);
edx=(eax+eax*2);
eax=M32(ecx,88);
ecx=(edi+edi*2);
eax=M32(eax+edx*4,0);
eax=(eax+ecx*8);
M32(esi,204)=eax;
Ld685ee:;
eax=M32(ebp-0x4cu,0);
M32(esi,184)=eax;
{u32 a=M32(esi,188),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0x7cu,0)=0x1u;
if((fa!=fb)){goto Ld68608;}
Ld68604:;
M8(ebp-0x7cu,0)=0x0u;
Ld68608:;
edi=M32(ebp-0x2cu,0);
eax=M32(edi,8);
{u8 a=M8(edi,228),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=(eax&0xffffff00u)|(u8)(M8(eax,2194));
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x7cu,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x39u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4b0u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x40u,0);
edx=M32(eax,0);
CP(0xd68637)g_esp=esp;eax=f_ca6310(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
M32(ebp-0x48u,0)=eax;
{u8 a=M8(edi,232),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld6864e;}
Ld68646:;
eax=eax|0x80u;
M32(ebp-0x48u,0)=eax;
Ld6864e:;
ecx=M32(ebp-0x40u,0);
esi=0x630u;
ecx=M32(ecx,0);
edx=M32(ecx,196);
{u16 a=M16(edx,536),b=(u16)esi;u16 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x38u,0);
if((fa!=fb)){goto Ld6867c;}
Ld6866a:;
CP(0xd6866f)g_esp=esp;eax=f_129d600(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ebp-0x48u,0);
if(!((i32)fr==0)){goto Ld6867c;}
Ld68676:;
eax=eax|0x2u;
M32(ebp-0x48u,0)=eax;
Ld6867c:;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0xffffff01u;
M32(ebp-0x94u,0)=eax;
eax=M32(ebp-0x40u,0);
ecx=M32(eax,0);
CP(0xd68693)g_esp=esp;eax=f_129d600(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld686a1;}
Ld68697:;
{u8 a=M8(ebp-0x48u,0),b=0x4u;u8 r=a&b;(void)r;fr=r;}
M8(ebp-0x19u,0)=0x1u;
if(!((i8)fr==0)){goto Ld686a5;}
Ld686a1:;
M8(ebp-0x19u,0)=0x0u;
Ld686a5:;
eax=M32(ebp-0x40u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=(edi+240);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0xd686b8)g_esp=esp;eax=f_1cef440(ecx,0);esp+=16;ecx=RG(ecx);
ecx=M32(ebp-0x40u,0);
M32(ebp-0x28u,0)=eax;
edx=M32(ecx,0);
eax=M32(edx,196);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld686cf;}
Ld686ca:;
eax=M32(eax,40);
goto Ld686d1;
Ld686cf:;
eax=0;
Ld686d1:;
{u8 a=M8(edi,228),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=eax;
if((fa!=fb)){goto Ld6880f;}
Ld686e1:;
{u8 a=M8(0x3cfff04u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld686fa;}
Ld686ea:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld686fa;}
Ld686ee:;
{u32 a=eax,b=M32(ebp-0x90u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld6880f;}
Ld686fa:;
x0=MV(0x399d9c0u,0);
ecx=(ebp-0x160u);
MV(ebp-0x178u,0)=x0;
M32(ebp-0x168u,0)=0xff7fffffu;
M32(ebp-0x164u,0)=0xff7fffffu;
M32(ebp-0x17cu,0)=edx;
CP(0xd6872d)g_esp=esp;eax=f_7f0b30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x4b4u);
M8(ebp-0x4u,0)=0x15u;
CP(0xd68741)g_esp=esp;eax=f_d59500(ecx,0);esp+=16;edx=RG(edx);
M8(ebp-0x4u,0)=0x14u;
ecx=M32(ebp-0x15cu,0);
M32(ebp-0x180u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld68764;}
Ld68755:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld68764;}
Ld6875f:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xd68764)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Ld68764:;
eax=M32(ebp-0x3b4u,0);
{u32 a=eax,b=M32(ebp-0x3b0u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld68790;}
Ld68772:;
x0=MV(ebp-0x180u,0);
MV(eax,0)=x0;
x0=MV(ebp-0x170u,0);
MV(eax,16)=x0;
{u32 t=(ebp-0x3b4u),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Ld687a3;
Ld68790:;
ecx=(ebp-0x180u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x3b8u);
CP(0xd687a3)g_esp=esp;eax=f_d73a50(ecx,0);esp+=12;edx=RG(edx);
Ld687a3:;
eax=M32(ebp-0x20u,0);
M32(ebp-0x90u,0)=eax;
eax=M32(ebp-0x70u,0);
M32(ebp-0x100u,0)=0xffffffffu;
{u32 a=eax,b=M32(ebp-0x6cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld687cc;}
Ld687be:;
M32(eax,0)=0xffffffffu;
eax=eax+0x4u;
M32(ebp-0x70u,0)=eax;
goto Ld687dc;
Ld687cc:;
ecx=(ebp-0x100u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x74u);
CP(0xd687dc)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Ld687dc:;
eax=M32(ebp-0x64u,0);
M32(ebp-0x104u,0)=0x0u;
{u32 a=eax,b=M32(ebp-0x60u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld687fc;}
Ld687ee:;
M32(eax,0)=0x0u;
eax=eax+0x4u;
M32(ebp-0x64u,0)=eax;
goto Ld6880c;
Ld687fc:;
ecx=(ebp-0x104u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x68u);
CP(0xd6880c)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Ld6880c:;
ecx=M32(ebp-0x40u,0);
Ld6880f:;
eax=M32(ebp-0x3b4u,0);
eax=eax-M32(ebp-0x3b8u,0);
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x34u,0)=eax;
if(((i32)fa<(i32)fb)){goto Ld6882e;}
Ld68828:;
edx=M32(ebp-0x68u,0);
{u32 t=(edx+eax*4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
Ld6882e:;
edi=0;
{u8 a=M8(ebp-0x94u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld6885c;}
Ld68839:;
eax=M32(ecx,0);
ecx=0x620u;
eax=M32(eax,196);
{u16 a=M16(eax,536),b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
eax=edi;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=eax+0x8u;
M32(ebp-0x28u,0)=eax;
edi=eax;
goto Ld68868;
Ld6885c:;
{u8 a=M8(ebp-0x19u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=0x5u;
if((fa!=fb)){edi=eax;}
Ld68868:;
x0=(V){0,0,0,0};
MV(ebp-0xccu,0)=x0;
eax=M32(ebp-0x4cu,0);
M8(ebp-0x4u,0)=0x16u;
edx=M32(ebp-0x58u,0);
ecx=(eax+eax*4);
{u8 a=M8(edx+ecx*4,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld688f6;}
Ld68886:;
eax=M32(edx+ecx*4,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld68892;}
Ld6888e:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Ld68892:;
eax=M32(edx+ecx*4,0);
M32(ebp-0x28u,0)=eax;
M32(ebp-0xccu,0)=eax;
eax=M32(edx+ecx*4,4);
M32(ebp-0x20u,0)=eax;
M32(ebp-0xc8u,0)=eax;
eax=M32(edx+ecx*4,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld688b7;}
Ld688b3:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Ld688b7:;
eax=M32(edx+ecx*4,8);
ecx=M32(edx+ecx*4,12);
M32(ebp-0xc4u,0)=eax;
M32(ebp-0xb4u,0)=ecx;
M32(ebp-0xc0u,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld6890b;}
Ld688d5:;
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld6890b;}
Ld688db:;
ecx=M32(ebp-0x2cu,0);
eax=(ebp-0xccu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
CP(0xd688ee)g_esp=esp;eax=f_d69f30(ecx,edx);esp+=16;edx=RG(edx);
ecx=M32(ebp-0xb4u,0);
goto Ld6890b;
Ld688f6:;
ecx=M32(ebp-0xc0u,0);
eax=M32(ebp-0xc8u,0);
M32(ebp-0xb4u,0)=ecx;
M32(ebp-0x20u,0)=eax;
Ld6890b:;
eax=M32(ebp-0x40u,0);
x3=v_d(M32(0x398fe6cu,0));
x1=x3;
x0=x3;
eax=M32(eax,0);
{u32 a=M32(eax,248),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x1=S_subss(x1,v_d(M32(eax,236)));
x0=S_subss(x0,v_d(M32(eax,228)));
if(((i32)fa<=(i32)fb)){goto Ld68941;}
Ld68937:;
x2=v_d(M32(0x398fc00u,0));
goto Ld68944;
Ld68941:;
x2=x3;
Ld68944:;
x1=S_mulss(x1,x0);
x0=x3;
x1=S_mulss(x1,x2);
x0=S_subss(x0,x1);
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto Ld68995;}
Ld68958:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x4cu,0);
ecx=(ebp-0xccu);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x4b4u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xd68980)g_esp=esp;eax=f_d5b1c0(ecx,0);esp+=48;edx=RG(edx);
ecx=M32(ebp-0xc0u,0);
eax=M32(ebp-0xc8u,0);
M32(ebp-0xb4u,0)=ecx;
M32(ebp-0x20u,0)=eax;
Ld68995:;
eax=M32(ebp-0x40u,0);
eax=M32(eax,0);
{u8 a=M8(eax,204),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld68ab5;}
Ld689a7:;
eax=M32(eax,48);
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld68ab5;}
Ld689b5:;
{u8 a=M8(ebp-0x39u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld68ab5;}
Ld689bf:;
ecx=M32(ebp-0x48u,0);
edx=0;
ecx=ecx&0x281u;
M32(ebp-0x28u,0)=edx;
ecx=ecx|0x2u;
M32(ebp-0x48u,0)=ecx;
ecx=M32(eax,0);
eax=M32(eax,4);
eax=eax-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld68aaf;}
Ld689e5:;

Ld689f0:;
eax=M32(ecx+edx*8,0);
M32(ebp-0xbcu,0)=eax;
edi=M32(eax,12);
CP(0xd68a01)g_esp=esp;eax=f_9078b0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(edi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
ecx=0;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){ecx=M32(ebp-0xbcu,0);}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld68a93;}
Ld68a27:;
x2=v_d(M32(0x398fe6cu,0));
x0=x2;
x1=x2;
x0=S_subss(x0,v_d(M32(ecx,168)));
x1=S_subss(x1,v_d(M32(ecx,172)));
x1=S_mulss(x1,x0);
x0=x2;
x0=S_subss(x0,x1);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto Ld68a93;}
Ld68a55:;
{u8 a=M8(ebp-0x94u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld68a69;}
Ld68a5e:;
{u8 a=M8(ebp-0x19u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=0x2u;
if((fa==fb)){goto Ld68a6e;}
Ld68a69:;
eax=0x9u;
Ld68a6e:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x40u,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x4b4u);
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xd68a93)g_esp=esp;eax=f_d5b1c0(ecx,0);esp+=48;edx=RG(edx);
Ld68a93:;
eax=M32(ebp-0x30u,0);
edx=M32(ebp-0x28u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x28u,0)=edx;
ecx=M32(eax,0);
eax=M32(eax,4);
eax=eax-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld689f0;}
Ld68aaf:;
ecx=M32(ebp-0xb4u,0);
Ld68ab5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld68adc;}
Ld68ab9:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld68adc;}
Ld68ac3:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xd68ac7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xb4u,0);
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld68adc;}
Ld68ad7:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xd68adc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld68adc:;
edi=M32(ebp-0x20u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld68b04;}
Ld68ae3:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld68b04;}
Ld68aed:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xd68af3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld68b04;}
Ld68afd:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xd68b04)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld68b04:;
M8(ebp-0x4u,0)=0x17u;
{u32 t=M32(ebp-0x124u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x128u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x12cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x130u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xd68b25)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
edi=M32(ebp-0x2cu,0);
esp=esp+0x10u;
ecx=M32(ebp-0x4cu,0);
M8(ebp-0x4u,0)=0x12u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x4cu,0)=ecx;
eax=M32(edi,164);
eax=eax-M32(edi,160);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld68400;}
Ld68b4d:;
M8(ebp-0x4u,0)=0x18u;
{u32 t=M32(ebp-0xe8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xecu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xf0u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xf4u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xd68b6e)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
M8(ebp-0x4u,0)=0x10u;
esp=esp+0x10u;
eax=M32(edi,8);
{u8 a=M8(eax,2194),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld694cc;}
Ld68b85:;
M8(ebp-0x4u,0)=0x19u;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld68b95;}
Ld68b90:;
edx=(eax+48);
goto Ld68b97;
Ld68b95:;
edx=0;
Ld68b97:;
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
{u32 a=M32(edi,196),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,228));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0xbcu);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x4b4u);
SG(ebx);CP(0xd68bc2)g_esp=esp;eax=f_d5d470(ecx,edx);esp+=32;edx=RG(edx);
edi=edi+0x108u;
ecx=eax;
M32(ebp-0x24u,0)=edi;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld68bfc;}
Ld68bd1:;
eax=M32(ecx,0);
M32(ecx,0)=0x0u;
ecx=M32(edi,0);
M32(ebp-0x30u,0)=ecx;
M32(edi,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld68bfc;}
Ld68be4:;
SG(ebx);CP(0xd68be9)g_esp=esp;eax=f_d58740(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
M8(ebp-0x4u,0)=0x1au;
SG(ebx);CP(0xd68bf5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x19u;
Ld68bfc:;
eax=M32(ebp-0xbcu,0);
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld68c23;}
Ld68c09:;
ecx=eax;
SG(ebx);CP(0xd68c10)g_esp=esp;eax=f_d58740(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
M8(ebp-0x4u,0)=0x1bu;
SG(ebx);CP(0xd68c1c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x19u;
Ld68c23:;
eax=M32(edi,0);
edx=M32(ebp-0x39cu,0);
edx=edx-M32(ebp-0x3a0u,0);
ecx=M32(eax,24);
M32(ebp-0x5cu,0)=ecx;
ecx=(eax+84);
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
CP(0xd68c51)g_esp=esp;eax=f_a36070(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x3b4u,0);
eax=eax-M32(ebp-0x3b8u,0);
ecx=M32(edi,0);
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+0x48u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x30u,0)=eax;
CP(0xd68c6e)g_esp=esp;eax=f_d6e960(ecx,0);esp+=8;edx=RG(edx);
edx=0;
Ld68c70:;
M32(ebp-0x7cu,0)=edx;
{u32 a=edx,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld68df5;}
Ld68c7c:;
eax=M32(ebp-0x3b8u,0);
esi=M32(ebp-0x7cu,0)*0x2cu;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(eax+edx,4);
eax=M32(edi,0);
M32(ebp-0x20u,0)=esi;
eax=M32(eax,72);
M32(eax+esi,0)=ecx;
ecx=M32(ebp-0x3b8u,0);
eax=M32(ecx+edx,16);
x0=v_q(M64(ecx+edx,8));
M32(ebp-0xdcu,0)=eax;
eax=M32(ecx+edx,28);
M32(ebp-0xd0u,0)=eax;
eax=M32(edi,0);
M64(ebp-0xe4u,0)=v_lo64(x0);
x0=v_q(M64(ecx+edx,20));
M64(ebp-0xd8u,0)=v_lo64(x0);
eax=M32(eax,72);
x0=MV(ebp-0xe4u,0);
MV(eax+esi,8)=x0;
x0=v_q(M64(ebp-0xd4u,0));
M64(eax+esi,24)=v_lo64(x0);
eax=M32(ebp-0x3b8u,0);
ecx=M32(eax+edx,0);
eax=M32(edi,0);
eax=M32(eax,72);
M32(eax+esi,32)=ecx;
eax=M32(edi,0);
eax=M32(eax,72);
eax=M32(eax+esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld68d56;}
Ld68d0b:;
edi=M32(eax,196);
eax=(edi+48);
{u32 a=edi;u32 r=0-a;edi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edi=r;}
edi=edi&eax;
ecx=edi;
CP(0xd68d21)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(edi,168);
edx=(ebp-0x1ecu);
MV(ebp-0x1ecu,0)=x0;
x0=MV(edi,184);
MV(ebp-0x1dcu,0)=x0;
x0=MV(edi,200);
edi=M32(ebp-0x24u,0);
MV(ebp-0x1ccu,0)=x0;
goto Ld68d81;
Ld68d56:;
ecx=(ebp-0x1b0u);
CP(0xd68d61)g_esp=esp;eax=f_828770(ecx,0);esp+=4;
M32(ebp-0x18cu,0)=0x0u;
edx=ecx;
M32(ebp-0x188u,0)=0x0u;
M32(ebp-0x184u,0)=0x0u;
Ld68d81:;
ecx=M32(edi,0);
esi=M32(ebp-0x20u,0);
x0=MV(edx,0);
eax=M32(ecx,72);
eax=M32(eax+esi,32);
eax=(eax+eax*2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ecx,84);
MV(eax,0)=x0;
x0=MV(edx,16);
MV(eax,16)=x0;
x0=MV(edx,32);
MV(eax,32)=x0;
eax=M32(edi,0);
edx=M32(eax,72);
eax=esi;
ecx=M32(edx+eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld68dc2;}
Ld68dba:;
ecx=M32(ecx,196);
goto Ld68dc4;
Ld68dc2:;
ecx=0;
Ld68dc4:;
esi=M32(ebp-0x20u,0);
M32(edx+eax,4)=ecx;
eax=M32(edi,0);
edx=M32(ebp-0x7cu,0);
ecx=M32(eax,72);
eax=M32(ebp-0x74u,0);
eax=M32(eax+edx*4,0);
M32(ecx+esi,36)=eax;
eax=M32(edi,0);
ecx=M32(eax,72);
eax=M32(ebp-0x68u,0);
eax=M32(eax+edx*4,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ecx+esi,40)=eax;
esi=M32(ebp-0x38u,0);
goto Ld68c70;
Ld68df5:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld68edb;}
Ld68e00:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld68e23;}
Ld68e04:;
eax=M32(edi,0);
ecx=(ebp-0x4b4u);
esp-=4;M32(esp,0)=ecx;
eax=eax+0x54u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0xd68e1b)g_esp=esp;eax=f_d64cc0(0,0);esp+=20;edx=RG(edx);
ecx=M32(ebp-0x18u,0);
goto Ld68ec0;
Ld68e23:;
edx=M32(ebp-0x3a8u,0);
ecx=(eax+12);
edx=edx-M32(ebp-0x3acu,0);
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
CP(0xd68e49)g_esp=esp;eax=f_a36070(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x18u,0);
edx=0;
M32(ebp-0x20u,0)=edx;
eax=0x2aaaaaabu;
edx=M32(ecx,16);
edx=edx-M32(ecx,12);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto Ld68ec0;}
Ld68e6a:;
edx=0;

Ld68e70:;
eax=M32(ebp-0x3acu,0);
{u32 t=(ebp-0x20u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
x0=MV(edx+eax,0);
x1=MV(edx+eax,16);
x2=MV(edx+eax,32);
eax=M32(ecx,12);
MV(eax+edx,0)=x0;
MV(eax+edx,16)=x1;
MV(eax+edx,32)=x2;
ecx=M32(ebp-0x18u,0);
edx=edx+0x30u;
M32(ebp-0x30u,0)=edx;
eax=0x2aaaaaabu;
edx=M32(ecx,16);
edx=edx-M32(ecx,12);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(ebp-0x30u,0);
{u32 a=M32(ebp-0x20u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld68e70;}
Ld68ec0:;
x0=v_d(M32(ebp-0x2d0u,0));
eax=(ebp-0x18u);
M32(ecx,60)=x0[0];
ecx=M32(edi,0);
esp-=4;M32(esp,0)=eax;
ecx=ecx+0x60u;
SG(ebx);CP(0xd68edb)g_esp=esp;eax=f_d734a0(ecx,edx);esp+=8;
Ld68edb:;
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x4b0u);
CP(0xd68eea)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x80u);
CP(0xd68ef2)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x80u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld692b4;}
Ld68efd:;
eax=M32(ebp-0x2cu,0);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xb8u);
esp-=4;M32(esp,0)=ecx;
eax=M32(eax,8);
ecx=M32(eax,1812);
CP(0xd68f16)g_esp=esp;eax=f_cc6df0(ecx,0);esp+=12;edx=RG(edx);
ecx=(ebp-0xb8u);
edi=M32(eax,0);
M32(ebp-0x44u,0)=edi;
CP(0xd68f26)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(ebp-0x8cu);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x4b0u);
CP(0xd68f38)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=0;
ecx=0;
edx=0;
M32(ebp-0x34u,0)=eax;
M32(ebp-0x28u,0)=ecx;
{u32 a=M32(ebp-0x88u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld68f64;}
Ld68f4c:;
eax=M32(ebp-0x88u,0);
ecx=eax;
edx=M32(ebp-0x8cu,0);
M32(ebp-0x34u,0)=eax;
M32(ebp-0x28u,0)=ecx;
{u32 a=AADD32((ecx+8),1);u32 r=a+1;(void)r;}
Ld68f64:;
M32(ebp-0x30u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld68f75;}
Ld68f6f:;
{u32 a=AADD32((ecx+8),1);u32 r=a+1;(void)r;}
goto Ld68f7a;
Ld68f75:;
edx=M32(ebp-0x30u,0);
eax=edx;
Ld68f7a:;
M32(edi,16)=edx;
edx=M32(edi,20);
M32(edi,20)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld68f9b;}
Ld68f87:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld68f9b;}
Ld68f91:;
eax=M32(edx,0);
ecx=edx;
{u32 t=M32(eax,4);CP(0xd68f98)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x28u,0);
Ld68f9b:;
{u32 a=M32(ebp-0x34u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld68fb0;}
Ld68fa1:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld68fb0;}
Ld68fab:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xd68fb0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld68fb0:;
ecx=(ebp-0x8cu);
CP(0xd68fbb)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x2cu,0);
M32(edi,12)=eax;
ecx=M32(eax,160);
eax=M32(eax,164);
eax=eax-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld68fd8;}
Ld68fd6:;
eax=M32(ecx,0);
Ld68fd8:;
esp-=4;M32(esp,0)=eax;
CP(0xd68fde)g_esp=esp;eax=f_cc65c0(ecx,edx);esp+=8;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld69014;}
Ld68fe2:;
eax=M32(edi,8);
edx=M32(eax,120);
eax=M32(0x3ef6404u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=M32(edx,12);
if(!((i32)fr==0)){ecx=eax;}
eax=(ebp-0x28u);
{u32 a=M32(edx,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x28u,0)=ecx;
if((ca<cb)){eax=edx;}
eax=M32(eax,0);
M32(ebp-0x28u,0)=eax;
{u32 a=M32(edi,64),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld69014;}
Ld6900a:;
M32(edi,64)=eax;
M8(edi,630)=0x1u;
Ld69014:;
ecx=(edi+148);
SG(ebx);CP(0xd6901f)g_esp=esp;eax=f_7fa740(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,180);
x0=(V){0,0,0,0};
M32(edi,184)=eax;
eax=M32(edi,192);
M32(edi,196)=eax;
MV(edi,104)=x0;
M32(ebp-0x38u,0)=0x0u;
MV(edi,120)=x0;
M64(edi,136)=v_lo64(x0);
Ld69051:;
eax=M32(ebp-0x2cu,0);
eax=M32(eax,264);
edx=M32(eax,48);
ecx=M32(eax,52);
eax=0x4ec4ec4fu;
ecx=ecx-edx;
M32(ebp-0x30u,0)=edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x38u,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld6922c;}
Ld69081:;
eax=ecx*0x68u;
M32(ebp-0x94u,0)=ecx;
eax=eax+M32(ebp-0x30u,0);
{u8 a=M8(0x3cfdec8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x90u,0)=eax;
edx=M32(eax,40);
M32(ebp-0x34u,0)=edx;
edx=M32(eax,12);
M32(ebp-0x20u,0)=edx;
edx=M32(eax,20);
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
M32(ebp-0x24u,0)=edx;
M8(ebp-0x19u,0)=(u8)eax;
if((fa==fb)){goto Ld690f0;}
Ld690b3:;
esi=M32(ebp-0x44u,0);
M32(ebp-0x30u,0)=0x3b1b7cau;
edi=M32(ebp-0x30u,0);
edi=edi-0x34d48au;
esi=M32(esi,48);
CP(0xd690ce)g_esp=esp;eax=f_cbc440(ecx,edx);esp+=4;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=M16(0x3cfdec8u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xd690e4)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(ebp-0x84u,0);
esp=esp+0x18u;
edi=M32(ebp-0x44u,0);
Ld690f0:;
eax=(ebp-0x94u);
ecx=(edi+148);
esp-=4;M32(esp,0)=eax;
CP(0xd69102)g_esp=esp;eax=f_cc7e70(ecx,0);esp+=8;
ecx=M32(ebp-0x34u,0);
M32(eax,12)=ecx;
ecx=M32(ebp-0x94u,0);
M32(eax,0)=ecx;
ecx=M32(ebp-0x24u,0);
M32(eax,4)=ecx;
ecx=M32(ebp-0x20u,0);
M32(eax,8)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x19u,0));
M8(eax,16)=(u8)ecx;
eax=M32(ebp-0x90u,0);
{u8 a=M8(eax,1),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld69224;}
Ld69132:;
edi=0;
Ld69134:;
M32(ebp-0x34u,0)=edi;
{u32 a=edi,b=M32(eax,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld69221;}
Ld69140:;
ecx=M32(ebp-0x2cu,0);
eax=M32(eax,28);
eax=eax+edi;
ecx=M32(ecx,264);
edx=(eax+eax*2);
ecx=M32(ecx,60);
{u32 a=M32(ecx+edx*4,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld69215;}
Ld6915f:;
{u8 a=M8(0x3cfdec8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ecx+edx*4,0);
M32(ebp-0xdcu,0)=eax;
eax=M32(ebp-0x38u,0);
M32(ebp-0xd8u,0)=eax;
eax=M32(ecx+edx*4,4);
M32(ebp-0xd4u,0)=eax;
eax=M32(ecx+edx*4,8);
M32(ebp-0xd0u,0)=eax;
if((fa==fb)){goto Ld691dd;}
Ld6918e:;
esi=M32(ebp-0x44u,0);
M32(ebp-0x30u,0)=0x3b59054u;
edi=M32(ebp-0x30u,0);
edi=edi-0x38a894u;
esi=M32(esi,48);
CP(0xd691a9)g_esp=esp;eax=f_cbc440(ecx,edx);esp+=4;
{u32 t=M32(ebp-0xd0u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xd4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xd8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xdcu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=M16(0x3cfdec8u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xd691d1)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(ebp-0x84u,0);
esp=esp+0x20u;
edi=M32(ebp-0x34u,0);
Ld691dd:;
ecx=M32(ebp-0x44u,0);
ecx=ecx+0xb4u;
eax=M32(ecx,4);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld69208;}
Ld691ee:;
x0=MV(ebp-0xdcu,0);
MV(eax,0)=x0;
{u32 t=(ecx+4),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebp-0x90u,0);
goto Ld69134;
Ld69208:;
edx=(ebp-0xdcu);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0xd69215)g_esp=esp;eax=f_cc8af0(ecx,0);esp+=12;edx=RG(edx);
Ld69215:;
eax=M32(ebp-0x90u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
goto Ld69134;
Ld69221:;
edi=M32(ebp-0x44u,0);
Ld69224:;
{u32 t=(ebp-0x38u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto Ld69051;
Ld6922c:;
eax=M32(ebp-0x2cu,0);
ecx=M32(eax,264);
eax=M32(ecx,0);
M32(ebp-0x158u,0)=eax;
M32(ebp-0x154u,0)=0x18u;
M32(ebp-0x150u,0)=0x24u;
eax=M32(ecx,24);
M32(ebp-0x14cu,0)=eax;
eax=M32(ecx,8);
M32(ebp-0x148u,0)=eax;
M32(ebp-0x144u,0)=0x18u;
M32(ebp-0x140u,0)=0x2cu;
eax=M32(ecx,28);
M32(ebp-0x13cu,0)=eax;
eax=M32(ecx,16);
M32(ebp-0x138u,0)=eax;
eax=M32(ecx,40);
ecx=M32(ebp,8);
M32(ebp-0x134u,0)=eax;
eax=M32(ecx,4);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp-0x158u);
ecx=edi;
M8(ebp,8)=((fa==fb)?1:0);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xd692b0)g_esp=esp;eax=f_cbfc90(ecx,edx);esp+=12;edx=RG(edx);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld692ca;}
Ld692b4:;
edi=M32(ebp-0x2cu,0);
ecx=edi;
CP(0xd692be)g_esp=esp;eax=f_d6a1c0(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x4u,0)=0x10u;
goto Ld69a08;
Ld692ca:;
edi=M32(ebp-0x2cu,0);
M32(ebp-0x4u,0)=0x10u;
goto Ld69a08;
Ld69312:;
M32(ebp-0x4u,0)=0x10u;
ecx=M32(ebp-0x68u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld6932f;}
Ld69320:;
eax=M32(ebp-0x60u,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xd6932f)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Ld6932f:;
ecx=M32(ebp-0x74u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld69345;}
Ld69336:;
eax=M32(ebp-0x6cu,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xd69345)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Ld69345:;
ecx=(ebp-0x4b4u);
SG(ebx);CP(0xd69350)g_esp=esp;eax=f_d59180(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x58u);
VMTRAP(0xd67e70,0xd6e260);
ecx=(ebp-0xacu);
CP(0xd69363)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x84u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld69381;}
Ld6936d:;
ecx=esi;
SG(ebx);SG(edi);CP(0xd69374)g_esp=esp;eax=f_d6fb80(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x20u;
SG(ebx);CP(0xd6937e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ld69381:;
esi=M32(ebp-0x18u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld6939c;}
Ld69388:;
ecx=esi;
SG(ebx);CP(0xd6938f)g_esp=esp;eax=f_d6fcf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x21u;
SG(ebx);CP(0xd69399)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ld6939c:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(ebp-0xb0u,0);
M32(ecx,180)=eax;
M32(ebp-0x4u,0)=0x22u;
{u32 t=M32(ebp-0x98u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x9cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xa0u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xa4u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xd693d4)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x10u;
eax=0;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
Ld693f2:;
M32(ebp-0x4u,0)=0x10u;
ecx=M32(ebp-0x68u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld6940f;}
Ld69400:;
eax=M32(ebp-0x60u,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xd6940f)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Ld6940f:;
ecx=M32(ebp-0x74u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld69425;}
Ld69416:;
eax=M32(ebp-0x6cu,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xd69425)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Ld69425:;
ecx=(ebp-0x4b4u);
SG(ebx);CP(0xd69430)g_esp=esp;eax=f_d59180(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x58u);
VMTRAP(0xd67e70,0xd6e260);
ecx=(ebp-0xacu);
CP(0xd69443)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x84u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld69461;}
Ld6944d:;
ecx=esi;
SG(ebx);SG(edi);CP(0xd69454)g_esp=esp;eax=f_d6fb80(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x1du;
SG(ebx);CP(0xd6945e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ld69461:;
esi=M32(ebp-0x18u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld6947c;}
Ld69468:;
ecx=esi;
SG(ebx);CP(0xd6946f)g_esp=esp;eax=f_d6fcf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x1eu;
SG(ebx);CP(0xd69479)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ld6947c:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(ebp-0xb0u,0);
M32(ecx,180)=eax;
M32(ebp-0x4u,0)=0x1fu;
{u32 t=M32(ebp-0x98u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x9cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xa0u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xa4u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xd694b4)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x10u;
eax=0;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
Ld694cc:;
edx=M32(g_fs,44);
eax=M32(0x42bcf80u,0);
ecx=M32(edx,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld69e2a;}
Ld694e6:;
{u32 t=M32(0x42bcf8cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xf4u);
{u32 t=M32(0x42bcf88u,0);esp-=4;M32(esp,0)=t;}
CP(0xd694fd)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld6953d;}
Ld69503:;
edx=M32(ebp-0x2cu,0);
edi=0;
eax=M32(edx,60);
ecx=M32(edx,56);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld69537;}
Ld69517:;
ecx=M32(ecx+edi*4,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld69527;}
Ld6951e:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0xd69524)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x2cu,0);
Ld69527:;
eax=M32(edx,60);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=M32(edx,56);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld69517;}
Ld69537:;
edi=M32(ebp-0x2cu,0);
M32(edi,60)=ecx;
Ld6953d:;
M8(ebp-0x4u,0)=0x24u;
{u32 t=M32(ebp-0xe8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xecu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xf0u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xf4u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xd6955e)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
esp=esp+0x10u;
M8(ebp-0x4u,0)=0x10u;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx^0x1u);
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld69577;}
Ld69572:;
eax=eax+0x30u;
goto Ld69579;
Ld69577:;
eax=0;
Ld69579:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x4b4u);
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0xd69591)g_esp=esp;eax=f_d5c3c0(ecx,edx);esp+=32;edx=RG(edx);
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x5cu,0)=eax;
if((fa==fb)){goto Ld696c0;}
Ld6959e:;
eax=M32(ebp-0xacu,0);
ecx=M32(ebp-0x68u,0);
eax=M32(eax,1364);
M32(ebp-0x78u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld695c3;}
Ld695b4:;
eax=M32(ebp-0x60u,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xd695c3)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Ld695c3:;
ecx=M32(ebp-0x74u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld695d9;}
Ld695ca:;
eax=M32(ebp-0x6cu,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xd695d9)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Ld695d9:;
ecx=(ebp-0x4b4u);
SG(ebx);CP(0xd695e4)g_esp=esp;eax=f_d59180(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(ebp-0x58u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld69641;}
Ld695eb:;
eax=M32(ebp-0x54u,0);
M32(ebp,8)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld6960f;}
Ld695f5:;
{u8 a=M8(edi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld69605;}
Ld695fb:;
ecx=edi;
CP(0xd69602)g_esp=esp;eax=f_7ed7e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,8);
Ld69605:;
edi=edi+0x14u;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld695f5;}
Ld6960c:;
edi=M32(ebp-0x58u,0);
Ld6960f:;
ecx=M32(ebp-0x50u,0);
eax=0x66666667u;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0xd6962c)g_esp=esp;eax=f_6fcfc0(0,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x50u,0)=0x0u;
Ld69641:;
ecx=(ebp-0xacu);
CP(0xd6964c)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld69664;}
Ld69650:;
ecx=esi;
SG(ebx);SG(edi);CP(0xd69657)g_esp=esp;eax=f_d6fb80(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x27u;
SG(ebx);CP(0xd69661)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ld69664:;
esi=M32(ebp-0x18u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld6967f;}
Ld6966b:;
ecx=esi;
SG(ebx);CP(0xd69672)g_esp=esp;eax=f_d6fcf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x28u;
SG(ebx);CP(0xd6967c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ld6967f:;
edx=M32(g_fs,44);
ecx=M32(ebp-0x88u,0);
eax=M32(edx,0);
M32(eax,180)=ecx;
M32(ebp-0x4u,0)=0x29u;
{u32 t=M32(ebp-0x98u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x9cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xa0u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xa4u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xd696b8)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
eax=M32(ebp-0x78u,0);
goto Ld69cd9;
Ld696c0:;
ecx=M32(ebp-0x39cu,0);
eax=(edi+172);
ecx=ecx-M32(ebp-0x3a0u,0);
M32(ebp-0x28u,0)=eax;
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=(edi+172);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
CP(0xd696f2)g_esp=esp;eax=f_a36070(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x39cu,0);
ecx=(edi+184);
edx=edx-M32(ebp-0x3a0u,0);
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
CP(0xd6971b)g_esp=esp;eax=f_a36070(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x3b4u,0);
edi=edi+0x94u;
eax=eax-M32(ebp-0x3b8u,0);
ecx=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0x88u,0)=edi;
CP(0xd6973e)g_esp=esp;eax=f_d6e960(ecx,0);esp+=8;edx=RG(edx);
eax=M32(edi,0);
ecx=0;
M32(ebp-0x20u,0)=ecx;
ecx=M32(edi,4);
M32(ebp-0x24u,0)=eax;
ecx=ecx-eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto Ld69901;}
Ld69764:;
ecx=M32(ebp-0x68u,0);
edx=0;
eax=M32(ebp-0x74u,0);
esi=0;
eax=eax-ecx;
M32(ebp-0x7cu,0)=edx;
M32(ebp,8)=ecx;
M32(ebp-0x78u,0)=eax;

Ld69780:;
eax=M32(ebp-0x3b8u,0);
ecx=M32(ebp-0x24u,0);
eax=M32(edx+eax,4);
M32(esi+ecx,0)=eax;
ecx=M32(ebp-0x3b8u,0);
x0=v_q(M64(edx+ecx,8));
eax=M32(edx+ecx,16);
M32(ebp-0xf4u,0)=eax;
eax=M32(edx+ecx,28);
M32(ebp-0xe8u,0)=eax;
eax=M32(edi,0);
M64(ebp-0xfcu,0)=v_lo64(x0);
x0=v_q(M64(edx+ecx,20));
M64(ebp-0xf0u,0)=v_lo64(x0);
x0=MV(ebp-0xfcu,0);
MV(eax+esi,8)=x0;
x0=v_q(M64(ebp-0xecu,0));
M64(eax+esi,24)=v_lo64(x0);
eax=M32(ebp-0x3b8u,0);
ecx=M32(edx+eax,0);
eax=M32(edi,0);
M32(eax+esi,32)=ecx;
eax=M32(edi,0);
eax=M32(eax+esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld69848;}
Ld697fa:;
edi=M32(eax,196);
eax=(edi+48);
{u32 a=edi;u32 r=0-a;edi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edi=r;}
edi=edi&eax;
ecx=edi;
CP(0xd69810)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(edi,168);
ecx=(ebp-0x1ecu);
MV(ebp-0x1ecu,0)=x0;
x0=MV(edi,184);
MV(ebp-0x1dcu,0)=x0;
x0=MV(edi,200);
edi=M32(ebp-0x88u,0);
MV(ebp-0x1ccu,0)=x0;
goto Ld69871;
Ld69848:;
ecx=(ebp-0x1b0u);
CP(0xd69853)g_esp=esp;eax=f_828770(ecx,0);esp+=4;
M32(ebp-0x18cu,0)=0x0u;
M32(ebp-0x188u,0)=0x0u;
M32(ebp-0x184u,0)=0x0u;
Ld69871:;
eax=M32(edi,0);
edx=M32(ebp-0x28u,0);
x0=MV(ecx,0);
eax=M32(eax+esi,32);
eax=(eax+eax*2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(edx,0);
MV(eax,0)=x0;
x0=MV(ecx,16);
MV(eax,16)=x0;
x0=MV(ecx,32);
MV(eax,32)=x0;
ecx=M32(edi,0);
eax=M32(ecx+esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld698a9;}
Ld698a1:;
eax=M32(eax,196);
goto Ld698ab;
Ld698a9:;
eax=0;
Ld698ab:;
M32(ecx+esi,4)=eax;
ecx=M32(ebp,8);
eax=M32(ebp-0x78u,0);
{u32 t=(ebp-0x7cu),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x20u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(eax+ecx,0);
eax=M32(edi,0);
M32(eax+esi,36)=ecx;
eax=M32(ebp,8);
{u32 t=(ebp+8),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(eax,0);
eax=M32(edi,0);
M32(eax+esi,40)=ecx;
esi=esi+0x2cu;
eax=M32(edi,0);
ecx=M32(edi,4);
ecx=ecx-eax;
M32(ebp-0x24u,0)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(ebp-0x7cu,0);
{u32 a=M32(ebp-0x20u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld69780;}
Ld698fe:;
esi=M32(ebp-0x38u,0);
Ld69901:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld699ce;}
Ld6990c:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld6992c;}
Ld69910:;
eax=(ebp-0x4b4u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0xd69924)g_esp=esp;eax=f_d64cc0(0,0);esp+=20;edx=RG(edx);
ecx=M32(ebp-0x18u,0);
goto Ld699be;
Ld6992c:;
edx=M32(ebp-0x3a8u,0);
ecx=(eax+12);
edx=edx-M32(ebp-0x3acu,0);
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
CP(0xd69952)g_esp=esp;eax=f_a36070(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x18u,0);
eax=0x2aaaaaabu;
edx=M32(ecx,16);
edx=edx-M32(ecx,12);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto Ld699be;}
Ld6996e:;
edi=0;
esi=0;
Ld69972:;
eax=M32(ebp-0x3acu,0);
edi=(edi+48);
{u32 a=esi;u32 r=a+1;esi=r;}
x0=MV(edi+eax-0x30u,0);
x1=MV(edi+eax-0x20u,0);
x2=MV(edi+eax-0x10u,0);
eax=M32(ecx,12);
MV(eax+edi-0x30u,0)=x0;
MV(eax+edi-0x20u,0)=x1;
MV(eax+edi-0x10u,0)=x2;
ecx=M32(ebp-0x18u,0);
eax=0x2aaaaaabu;
edx=M32(ecx,16);
edx=edx-M32(ecx,12);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld69972;}
Ld699bb:;
esi=M32(ebp-0x38u,0);
Ld699be:;
x0=v_d(M32(ebp-0x2d0u,0));
M32(ecx,60)=x0[0];
eax=M32(ebp-0x18u,0);
Ld699ce:;
edi=M32(ebp-0x2cu,0);
ecx=(ebp-0x18u);
edx=(edi+212);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld69a08;}
Ld699de:;
ecx=M32(edx,0);
M32(ebp-0x18u,0)=0x0u;
M32(ebp,8)=ecx;
M32(edx,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld69a08;}
Ld699f0:;
SG(ebx);CP(0xd699f5)g_esp=esp;eax=f_d6fcf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M8(ebp-0x4u,0)=0x2au;
SG(ebx);CP(0xd69a01)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x10u;
Ld69a08:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x42bcf90u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld69e7a;}
Ld69a21:;
ecx=M32(edi,60);
ecx=ecx-M32(edi,56);
eax=M32(edi,164);
eax=eax-M32(edi,160);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x37d5f08u;
{u32 t=M32(0x42bcf9cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x42bcf98u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xd69a51)g_esp=esp;eax=f_b55970(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(g_fs,44);
esp=esp+0x14u;
eax=M32(0x42bcfa0u,0);
ecx=M32(edx,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld69ec3;}
Ld69a6e:;
ecx=M32(ebp-0x5cu,0);
eax=(ecx+ecx*8);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x37d5ef4u;
{u32 t=M32(0x42bcfacu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x42bcfa8u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xd69a92)g_esp=esp;eax=f_b55970(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x68u,0);
esp=esp+0x14u;
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld69bce;}
Ld69aa2:;
eax=M32(ebp-0xacu,0);
eax=M32(eax,1364);
M32(ebp-0x88u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld69ac7;}
Ld69ab8:;
eax=M32(ebp-0x60u,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xd69ac7)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Ld69ac7:;
ecx=M32(ebp-0x74u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld69add;}
Ld69ace:;
eax=M32(ebp-0x6cu,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xd69add)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Ld69add:;
ecx=(ebp-0x4b4u);
SG(ebx);CP(0xd69ae8)g_esp=esp;eax=f_d59180(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(ebp-0x58u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld69b4c;}
Ld69aef:;
eax=M32(ebp-0x54u,0);
M32(ebp,8)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld69b1a;}
Ld69af9:;

Ld69b00:;
{u8 a=M8(edi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld69b10;}
Ld69b06:;
ecx=edi;
CP(0xd69b0d)g_esp=esp;eax=f_7ed7e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,8);
Ld69b10:;
edi=edi+0x14u;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld69b00;}
Ld69b17:;
edi=M32(ebp-0x58u,0);
Ld69b1a:;
ecx=M32(ebp-0x50u,0);
eax=0x66666667u;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0xd69b37)g_esp=esp;eax=f_6fcfc0(0,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x50u,0)=0x0u;
Ld69b4c:;
ecx=(ebp-0xacu);
CP(0xd69b57)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld69b6f;}
Ld69b5b:;
ecx=esi;
SG(ebx);SG(edi);CP(0xd69b62)g_esp=esp;eax=f_d6fb80(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x2fu;
SG(ebx);CP(0xd69b6c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ld69b6f:;
esi=M32(ebp-0x18u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld69b8a;}
Ld69b76:;
ecx=esi;
SG(ebx);CP(0xd69b7d)g_esp=esp;eax=f_d6fcf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x30u;
SG(ebx);CP(0xd69b87)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ld69b8a:;
edx=M32(g_fs,44);
eax=M32(ebp-0xb0u,0);
ecx=M32(edx,0);
M32(ecx,180)=eax;
M32(ebp-0x4u,0)=0x31u;
{u32 t=M32(ebp-0x98u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x9cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xa0u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xa4u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xd69bc3)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
eax=M32(ebp-0x88u,0);
goto Ld69cd9;
Ld69bce:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld69be1;}
Ld69bd2:;
eax=M32(ebp-0x60u,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xd69be1)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Ld69be1:;
ecx=M32(ebp-0x74u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld69bf7;}
Ld69be8:;
eax=M32(ebp-0x6cu,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xd69bf7)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Ld69bf7:;
ecx=(ebp-0x4b4u);
SG(ebx);CP(0xd69c02)g_esp=esp;eax=f_d59180(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(ebp-0x58u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld69c5f;}
Ld69c09:;
eax=M32(ebp-0x54u,0);
M32(ebp,8)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld69c2d;}
Ld69c13:;
{u8 a=M8(edi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld69c23;}
Ld69c19:;
ecx=edi;
CP(0xd69c20)g_esp=esp;eax=f_7ed7e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,8);
Ld69c23:;
edi=edi+0x14u;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld69c13;}
Ld69c2a:;
edi=M32(ebp-0x58u,0);
Ld69c2d:;
ecx=M32(ebp-0x50u,0);
eax=0x66666667u;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0xd69c4a)g_esp=esp;eax=f_6fcfc0(0,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x50u,0)=0x0u;
Ld69c5f:;
ecx=(ebp-0xacu);
CP(0xd69c6a)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld69c82;}
Ld69c6e:;
ecx=esi;
SG(ebx);SG(edi);CP(0xd69c75)g_esp=esp;eax=f_d6fb80(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x34u;
SG(ebx);CP(0xd69c7f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ld69c82:;
esi=M32(ebp-0x18u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld69c9d;}
Ld69c89:;
ecx=esi;
SG(ebx);CP(0xd69c90)g_esp=esp;eax=f_d6fcf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x35u;
SG(ebx);CP(0xd69c9a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ld69c9d:;
edx=M32(g_fs,44);
eax=M32(ebp-0xb0u,0);
ecx=M32(edx,0);
M32(ecx,180)=eax;
M32(ebp-0x4u,0)=0x36u;
{u32 t=M32(ebp-0x98u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x9cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xa0u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xa4u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xd69cd6)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
eax=M32(ebp-0x5cu,0);
Ld69cd9:;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
Ld69cef:;
esp-=4;M32(esp,0)=0x42bcf40u;
CP(0xd69cf9)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bcf40u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld67eb2;}
Ld69d09:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d5f30u;
esp-=4;M32(esp,0)=0x377faf0u;
M32(ebp-0x4u,0)=0x0u;
CP(0xd69d21)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42bcf40u;
M32(0x42bcf48u,0)=eax;
M32(0x42bcf4cu,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0xd69d3d)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
goto Ld67eb2;
Ld69d45:;
esp-=4;M32(esp,0)=0x42bcf50u;
CP(0xd69d4f)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bcf50u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld67ee1;}
Ld69d5f:;
ecx=0x37d5f30u;
M8(ebp-0x4u,0)=0x2u;
CP(0xd69d6d)g_esp=esp;eax=f_cbbfe0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42bcf50u;
M32(0x42bcf58u,0)=eax;
M32(0x42bcf5cu,0)=edx;
CP(0xd69d82)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ld67ee1;
Ld69d8a:;
esp-=4;M32(esp,0)=0x42bcf60u;
CP(0xd69d94)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bcf60u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld6839b;}
Ld69da4:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d5f20u;
esp-=4;M32(esp,0)=0x377faf0u;
M8(ebp-0x4u,0)=0x11u;
CP(0xd69db9)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42bcf60u;
M32(0x42bcf68u,0)=eax;
M32(0x42bcf6cu,0)=edx;
M8(ebp-0x4u,0)=0x10u;
CP(0xd69dd2)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
goto Ld6839b;
Ld69dda:;
esp-=4;M32(esp,0)=0x42bcf70u;
CP(0xd69de4)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bcf70u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld6841a;}
Ld69df4:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37986b4u;
esp-=4;M32(esp,0)=0x377faf0u;
M8(ebp-0x4u,0)=0x13u;
CP(0xd69e09)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42bcf70u;
M32(0x42bcf78u,0)=eax;
M32(0x42bcf7cu,0)=edx;
M8(ebp-0x4u,0)=0x12u;
CP(0xd69e22)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
goto Ld6841a;
Ld69e2a:;
esp-=4;M32(esp,0)=0x42bcf80u;
CP(0xd69e34)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bcf80u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld694e6;}
Ld69e44:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x3775d78u;
esp-=4;M32(esp,0)=0x377faf0u;
M8(ebp-0x4u,0)=0x23u;
CP(0xd69e59)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42bcf80u;
M32(0x42bcf88u,0)=eax;
M32(0x42bcf8cu,0)=edx;
M8(ebp-0x4u,0)=0x10u;
CP(0xd69e72)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
goto Ld694e6;
Ld69e7a:;
esp-=4;M32(esp,0)=0x42bcf90u;
CP(0xd69e84)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bcf90u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld69a21;}
Ld69e94:;
ecx=0x377faf0u;
M8(ebp-0x4u,0)=0x2bu;
CP(0xd69ea2)g_esp=esp;eax=f_b55780(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42bcf90u;
M32(0x42bcf98u,0)=eax;
M32(0x42bcf9cu,0)=edx;
M8(ebp-0x4u,0)=0x10u;
CP(0xd69ebb)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ld69a21;
Ld69ec3:;
esp-=4;M32(esp,0)=0x42bcfa0u;
CP(0xd69ecd)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bcfa0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld69a6e;}
Ld69edd:;
ecx=0x377faf0u;
M8(ebp-0x4u,0)=0x2cu;
CP(0xd69eeb)g_esp=esp;eax=f_b55780(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42bcfa0u;
M32(0x42bcfa8u,0)=eax;
M32(0x42bcfacu,0)=edx;
M8(ebp-0x4u,0)=0x10u;
CP(0xd69f04)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ld69a6e;
}
static const u32 e_d67e70[]={0xd69312,0xd693f2,0};
u32 f_d67e70(u32 ecx,u32 edx){return eh_run(b_d67e70,e_d67e70,0,ecx,edx);}

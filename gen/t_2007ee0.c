#include "web.h"
u32 f_2008440(u32,u32);
u32 f_2008460(u32,u32);
u32 f_2008750(u32,u32);
u32 f_20c2e70(u32,u32);
u32 f_20d5f00(u32,u32);
u32 f_20d6020(u32,u32);
u32 f_20e4c60(u32,u32);
u32 f_2007ee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2007ee0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=ecx;
ecx=M32(esi,12);
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x2007ef1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
ecx=(esi+68);
CP(0x2007efd)g_esp=esp;eax=f_2008460(ecx,0);esp+=8;edx=RG(edx);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2007f10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2007f10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ecx,12);
eax=M32(ecx,0);
ebp=M32(esp,0);esp+=4;
{u32 t=M32(eax,8);g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
}
u32 f_2007f20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2007f20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ecx,12);
eax=M32(ecx,0);
ebp=M32(esp,0);esp+=4;
{u32 t=M32(eax,12);g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
}
u32 f_2007f30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2007f30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2817f28u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x24u,0)=ebx;
M32(ebp-0x4u,0)=0x0u;
esi=0;
M32(ebp-0x14u,0)=esi;
eax=0;
M8(ebp-0x4u,0)=0x2u;
M32(ebp-0x10u,0)=eax;
{u8 a=M8(ebx,56),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2007fc6;}
L2007f6d:;
eax=M32(ebx,12);
edx=(ebp-0x1cu);
M32(ebp-0x10u,0)=eax;
ecx=(ebp-0x20u);
eax=M32(ebx,64);
M32(ebp-0x1cu,0)=eax;
eax=(ebp+212);
esp-=4;M32(esp,0)=eax;
eax=(ebx+8);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x2007f93)g_esp=esp;eax=f_2008750(ecx,edx);esp+=4;edx=RG(edx);
ecx=eax;
esp=esp+0xcu;
eax=0;
M32(ebp-0x10u,0)=eax;
eax=(ebp-0x14u);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2007fb2;}
L2007fa4:;
esi=M32(ecx,0);
M32(ecx,0)=0x0u;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x10u,0)=esi;
L2007fb2:;
ecx=M32(ebp-0x20u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2007fc0;}
L2007fb9:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,8);CP(0x2007fc0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L2007fc0:;
M32(ebp,212)=esi;
L2007fc6:;
ebx=M32(ebx,12);
esp=esp-0x60u;
ecx=esp;
M32(ebp-0x20u,0)=esp;
eax=M32(ebx,0);
edi=M32(eax,20);
eax=(ebp+244);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x2007fe2)g_esp=esp;eax=f_20d5f00(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp=esp-0xecu;
M8(ebp-0x4u,0)=0x3u;
eax=(ebp+8);
ecx=esp;
esp-=4;M32(esp,0)=eax;
CP(0x2007ff7)g_esp=esp;eax=f_20c2e70(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=ebx;
M8(ebp-0x4u,0)=0x2u;
{u32 t=edi;CP(0x2007fff)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(ebp-0x10u,0);
edi=eax;
M32(ebp-0x18u,0)=edi;
eax=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2008046;}
L200800d:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2008046;}
L2008011:;
ecx=M32(ebp-0x24u,0);
eax=(ebp-0x18u);
ecx=ecx+0x4cu;
esp-=4;M32(esp,0)=eax;
CP(0x2008020)g_esp=esp;eax=f_2008440(ecx,0);esp+=8;
edx=eax;
ecx=(ebp-0x14u);
eax=ebx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2008043;}
L200802b:;
ecx=M32(edx,0);
esi=0;
eax=0;
M32(edx,0)=ebx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2008043;}
L2008037:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,8);CP(0x200803e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(ebp-0x18u,0);
goto L2008053;
L2008043:;
edi=M32(ebp-0x18u,0);
L2008046:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2008053;}
L200804a:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,8);CP(0x2008053)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L2008053:;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(ebp,240);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2008066;}
L2008061:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x2008066)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L2008066:;
M8(ebp-0x4u,0)=0x5u;
ecx=M32(ebp,228);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2008079;}
L2008074:;
edx=M32(ecx,0);
{u32 t=M32(edx,4);CP(0x2008079)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L2008079:;
ecx=(ebp+8);
SG(ebx);CP(0x2008081)g_esp=esp;eax=f_20e4c60(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp+244);
SG(ebx);CP(0x200808c)g_esp=esp;eax=f_20d6020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=336;g_esp=esp;SG(edx);return eax;
}

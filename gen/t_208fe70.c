#include "web.h"
u32 f_7011a0(u32,u32);
u32 f_70f350(u32,u32);
u32 f_70f3b0(u32,u32);
u32 f_70fa50(u32,u32);
u32 f_7189c0(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_208fe70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L208fe70:;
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
esp-=4;M32(esp,0)=0x2705acdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,12);
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
edi=ecx;
CP(0x208feb0)g_esp=esp;eax=f_7011a0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(eax,0));
eax=M32(eax,8);
M64(ebp-0x2cu,0)=v_lo64(x0);
M32(ebp-0x14u,0)=eax;
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L208ff12;}
L208fec5:;
edx=M32(eax,32);
eax=eax+0x10u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L208fed3;}
L208fed1:;
eax=M32(eax,0);
L208fed3:;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=esi;
if((ca<cb)){goto L208fedd;}
L208fedb:;
ecx=M32(esi,0);
L208fedd:;
esp-=4;M32(esp,0)=edx;
edx=M32(esi,16);
esp-=4;M32(esp,0)=eax;
CP(0x208fee7)g_esp=esp;eax=f_7189c0(ecx,edx);esp+=4;ecx=RG(ecx);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L208ff12;}
L208fef1:;
eax=M32(ebx,8);
ecx=M32(ebp-0x14u,0);
M32(eax,0)=ecx;
M8(eax,4)=0x0u;
L208fefd:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
L208ff12:;
{u32 a=M32(edi,4),b=0x5555555u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20900d2;}
L208ff1f:;
eax=M32(edi,0);
M32(ebp-0x14u,0)=eax;
M32(ebp-0x20u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x30u;
M32(ebp-0x1cu,0)=0x0u;
SG(ebx);CP(0x208ff3c)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20900bc;}
L208ff4c:;
M32(ecx,16)=0x0u;
M32(ecx,32)=0x0u;
M32(ecx,36)=0x0u;
x0=MV(esi,0);
edx=M32(ebp-0x2cu,0);
MV(ecx,16)=x0;
x0=v_q(M64(esi,16));
M64(ecx,32)=v_lo64(x0);
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
eax=M32(esi,24);
M32(esi,24)=0x0u;
M32(ecx,40)=eax;
eax=M32(esi,28);
M32(esi,28)=0x0u;
M32(ecx,44)=eax;
eax=M32(ebp-0x14u,0);
M32(ecx,0)=eax;
M32(ecx,4)=eax;
M32(ecx,8)=eax;
M16(ecx,12)=0x0u;
eax=M32(edi,0);
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp-0x14u,0)=eax;
M32(ecx,4)=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L208ffda;}
L208ffc0:;
M32(eax,0)=ecx;
M32(eax,4)=ecx;
M32(eax,8)=ecx;
eax=M32(ebx,8);
M8(ecx,12)=0x1u;
M32(eax,0)=ecx;
M8(eax,4)=0x1u;
goto L208fefd;
L208ffda:;
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L208ffed;}
L208ffe0:;
M32(edx,8)=ecx;
{u32 a=edx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L208fff5;}
L208ffe8:;
M32(eax,8)=ecx;
goto L208fff5;
L208ffed:;
M32(edx,0)=ecx;
{u32 a=edx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L208fff5;}
L208fff3:;
M32(eax,0)=ecx;
L208fff5:;
eax=M32(ecx,4);
esi=ecx;
{u8 a=M8(eax,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20900a4;}
L2090004:;
eax=M32(esi,4);
edx=M32(eax,4);
ecx=M32(edx,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2090048;}
L2090010:;
ecx=M32(edx,8);
{u8 a=M8(ecx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L209004e;}
L2090019:;
{u32 a=esi,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2090028;}
L209001e:;
esi=eax;
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x2090028)g_esp=esp;eax=f_70f3b0(ecx,0);esp+=8;edx=RG(edx);
L2090028:;
eax=M32(esi,4);
ecx=edi;
M8(eax,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
CP(0x2090046)g_esp=esp;eax=f_70f350(ecx,0);esp+=8;edx=RG(edx);
goto L2090094;
L2090048:;
{u8 a=M8(ecx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2090068;}
L209004e:;
M8(eax,12)=0x1u;
M8(ecx,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
esi=M32(eax,4);
goto L2090094;
L2090068:;
{u32 a=esi,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2090076;}
L209006c:;
esi=eax;
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x2090076)g_esp=esp;eax=f_70f350(ecx,0);esp+=8;edx=RG(edx);
L2090076:;
eax=M32(esi,4);
ecx=edi;
M8(eax,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
CP(0x2090094)g_esp=esp;eax=f_70f3b0(ecx,0);esp+=8;edx=RG(edx);
L2090094:;
eax=M32(esi,4);
{u8 a=M8(eax,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2090004;}
L20900a1:;
ecx=M32(ebp-0x18u,0);
L20900a4:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,4);
M8(eax,12)=0x1u;
eax=M32(ebx,8);
M32(eax,0)=ecx;
M8(eax,4)=0x1u;
goto L208fefd;
L20900bc:;
ecx=(ebp-0x38u);
CP(0x20900c4)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
CP(0x20900d2)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L20900d2:;
CP(0x20900d7)g_esp=esp;eax=f_70fa50(0,0);esp=RG(esp);
TRAP(0x20900d7);
}

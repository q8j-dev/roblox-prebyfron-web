#include "web.h"
u32 f_6fcbe0(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_758e60(u32,u32);
u32 f_9de9d0(u32,u32);
u32 f_1a48280(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_200bb40(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_200fe60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L200fe60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e34fdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x54u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x4u;
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
SG(ebx);CP(0x200fe9c)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L201006d;}
L200fea9:;
eax=(ebp+8);
M32(ebp-0x18u,0)=0x0u;
eax=M32(eax,0);
ecx=(ebp-0x18u);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=(esi+4);
ecx=M32(ebp,8);
M32(ebp-0x3cu,0)=esi;
M32(ebp-0x34u,0)=edi;
if((fa!=fb)){goto L200fed0;}
L200fec8:;
M32(esi,0)=0x0u;
goto L200fed2;
L200fed0:;
M32(esi,0)=ecx;
L200fed2:;
eax=edi;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L200ff05;}
L200fee2:;
eax=M32(ebp-0x10u,0);
ecx=M32(ebp,12);
M32(eax,304)=ecx;
eax=eax+0xa4u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x3cu);
CP(0x200fefc)g_esp=esp;eax=f_9de9d0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x34u,0);
esi=M32(ebp-0x3cu,0);
eax=M32(ebp-0x38u,0);
L200ff05:;
ecx=esi;
M32(ebp-0x18u,0)=esi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L200ffc3;}
L200ff12:;
eax=M32(ebp-0x10u,0);
eax=eax+0x168u;
M32(ebp-0x20u,0)=eax;

L200ff20:;
ecx=M32(ecx,0);
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x1cu,0)=ecx;
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x54u);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x200ff37)g_esp=esp;eax=f_758e60(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x4cu,0);
eax=M32(ebp-0x14u,0);
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L200ff48;}
L200ff43:;
{u32 a=eax,b=M32(ecx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L200ff51;}
L200ff48:;
ecx=M32(ebp-0x10u,0);
ecx=M32(ecx,360);
L200ff51:;
edx=M32(ebp-0x10u,0);
{u32 a=ecx,b=M32(edx,360);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L200fffa;}
L200ff60:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,20);
CP(0x200ff6b)g_esp=esp;eax=f_200bb40(ecx,edx);esp+=8;edx=RG(edx);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp+11);
M32(ebp-0x48u,0)=0x3961560u;
esp-=4;M32(esp,0)=0x3961a24u;
M32(ebp-0x40u,0)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3961ab4u;
esp-=4;M32(esp,0)=0x3e99u;
esp-=4;M32(esp,0)=0x3961560u;
esp-=4;M32(esp,0)=0x3961d10u;
M32(ebp-0x44u,0)=0x3e99u;
M32(ebp-0x28u,0)=0x3961ab4u;
CP(0x200ffab)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x18u,0);
esp=esp+0x1cu;
eax=M32(ebp-0x20u,0);
ecx=ecx+0x4u;
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L200ff20;}
L200ffc3:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2010059;}
L200ffd2:;
edi=edi-esi;
ecx=esi;
{u32 n=2;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=(edi*4);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2010049;}
L200ffe7:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2010083;}
L200fff8:;
goto L2010049;
L200fffa:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3961a40u;
esp-=4;M32(esp,0)=0x3e72u;
esp-=4;M32(esp,0)=0x3961560u;
esp-=4;M32(esp,0)=0x38fd6c0u;
M32(ebp-0x54u,0)=0x3961560u;
M32(ebp-0x50u,0)=0x3e72u;
CP(0x2010022)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x14u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2010035;}
L2010029:;
edi=edi-esi;
{u32 n=2;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x2010035)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L2010035:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(ecx);SG(edx);return eax;
L2010049:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x2010056)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2010059:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(ecx);SG(edx);return eax;
L201006d:;
ecx=(ebp-0x60u);
CP(0x2010075)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
CP(0x2010083)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L2010083:;
SG(ebx);SG(edi);CP(0x2010088)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x2010088);
}

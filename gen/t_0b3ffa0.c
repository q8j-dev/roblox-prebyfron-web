#include "web.h"
u32 f_719860(u32,u32);
u32 f_aa91d0(u32,u32);
u32 f_af3620(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_b3ffa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb3ffa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271dfb0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xa0u;
eax=M32(ebp,8);
M32(ebp-0x50u,0)=ecx;
M32(ebp-0x1cu,0)=0x3766da3u;
M32(ebp-0x18u,0)=0x0u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(eax,16);
if((ca<cb)){goto Lb3ffdd;}
Lb3ffdb:;
eax=M32(eax,0);
Lb3ffdd:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x10u,0)=edx;
esp-=4;M32(esp,0)=edi;
Lb3ffe5:;
esp-=4;M32(esp,0)=0x3du;
eax=(ebp-0x9cu);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x14u);
CP(0xb3fff6)g_esp=esp;eax=f_aa91d0(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(eax,4);
esi=M32(eax,0);
M32(ebp,8)=ecx;
M32(ebp-0x18u,0)=ecx;
ecx=M32(eax,8);
eax=M32(eax,12);
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb4017b;}
Lb40018:;
esp-=4;M32(esp,0)=0x2cu;
eax=(ebp-0xacu);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x14u);
CP(0xb40029)g_esp=esp;eax=f_aa91d0(ecx,0);esp+=12;edx=RG(edx);
ecx=eax;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0xfu;
M8(ebp-0x4cu,0)=0x0u;
edx=M32(ecx,0);
edi=M32(ecx,4);
eax=M32(ecx,8);
ecx=M32(ecx,12);
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x18u,0)=edi;
M32(ebp-0x54u,0)=ecx;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x10u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb4006c;}
Lb40062:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x4cu);
CP(0xb4006c)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
Lb4006c:;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb4009c;}
Lb40090:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=esi;
CP(0xb4009c)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
Lb4009c:;
x0=MV(ebp-0x34u,0);
M8(ebp-0x34u,0)=0x0u;
MV(ebp-0x84u,0)=x0;
x0=v_q(M64(ebp-0x24u,0));
M64(ebp-0x74u,0)=v_lo64(x0);
x0=MV(ebp-0x4cu,0);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
MV(ebp-0x6cu,0)=x0;
M8(ebp-0x4cu,0)=0x0u;
x0=v_q(M64(ebp-0x3cu,0));
M64(ebp-0x5cu,0)=v_lo64(x0);
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0xfu;
ecx=M32(ebp-0x50u,0);
eax=(ebp-0x84u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x8cu);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
CP(0xb40101)g_esp=esp;eax=f_af3620(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x58u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb40138;}
Lb4010d:;
ecx=M32(ebp-0x6cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb40127;}
Lb4011a:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb4018d;}
Lb40127:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0xb40131)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Lb40138:;
eax=M32(ebp-0x70u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4016a;}
Lb40140:;
ecx=M32(ebp-0x84u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4015d;}
Lb40150:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb4018d;}
Lb4015d:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0xb40167)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lb4016a:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=M32(ebp-0x54u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb3ffe5;}
Lb4017b:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
Lb4018d:;
SG(ebx);SG(edi);CP(0xb40192)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xb40192);
}

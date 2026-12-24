#include "web.h"
u32 f_719a00(u32,u32);
u32 f_7269f0(u32,u32);
u32 f_16773f0(u32,u32);
u32 f_1677470(u32,u32);
u32 f_167f070(u32,u32);
u32 f_1677f80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1677f80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27c2a6du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x58u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ecx=(esi+124);
SG(ebx);SG(edi);CP(0x1677fa8)g_esp=esp;eax=f_16773f0(ecx,edx);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L16780e8;}
L1677fb0:;
{u32 a=M32(esi,440),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x1a8u;
eax=0x170u;
if((fa!=fb)){eax=ecx;}
ecx=M32(eax+esi,24);
eax=eax+esi;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1677fd2;}
L1677fcf:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
goto L1677fd5;
L1677fd2:;
ecx=M32(eax,16);
L1677fd5:;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1677fdd;}
L1677fdb:;
eax=M32(eax,0);
L1677fdd:;
M32(ebp-0x14u,0)=eax;
eax=(ebp-0x64u);
M32(ebp-0x10u,0)=ecx;
ecx=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
CP(0x1677fef)g_esp=esp;eax=f_7269f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x10u,0)=eax;
ecx=(esi+368);
M32(ebp-0x4u,0)=0x0u;
edx=M32(ecx,24);
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L167800a;}
L1678007:;
{u32 a=edx;u32 r=a-1;edx=r;}
goto L167800d;
L167800a:;
edx=M32(ecx,16);
L167800d:;
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1678015;}
L1678013:;
ecx=M32(ecx,0);
L1678015:;
eax=(ebp-0x4cu);
M32(ebp-0x1cu,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x1cu);
M32(ebp-0x18u,0)=edx;
CP(0x1678027)g_esp=esp;eax=f_7269f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
ecx=(esi+488);
M8(ebp-0x4u,0)=0x1u;
edx=M32(ecx,24);
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L167803e;}
L167803b:;
{u32 a=edx;u32 r=a-1;edx=r;}
goto L1678041;
L167803e:;
edx=M32(ecx,16);
L1678041:;
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1678049;}
L1678047:;
ecx=M32(ecx,0);
L1678049:;
eax=(ebp-0x34u);
M32(ebp-0x1cu,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x1cu);
M32(ebp-0x18u,0)=edx;
CP(0x167805b)g_esp=esp;eax=f_7269f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x2u;
ecx=(esi+124);
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x167806c)g_esp=esp;eax=f_1677470(ecx,edx);esp+=16;edx=RG(edx);
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1678081;}
L1678074:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1678081)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1678081:;
eax=M32(ebp-0x38u,0);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L16780a8;}
L167809b:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x16780a8)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L16780a8:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x50u,0);
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0xfu;
M8(ebp-0x4cu,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L16780d6;}
L16780c9:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x64u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x64u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x16780d6)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L16780d6:;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x50u,0)=0xfu;
M8(ebp-0x64u,0)=0x0u;
L16780e8:;
{u8 a=M8(0x3d11308u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L16780fc;}
L16780f1:;
ecx=(esi+164);
SG(edi);CP(0x16780fc)g_esp=esp;eax=f_167f070(ecx,edx);esp+=4;edx=RG(edx);
L16780fc:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}

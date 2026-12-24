#include "web.h"
u32 f_79f7e0(u32,u32);
u32 f_79f9a0(u32,u32);
u32 f_79fa50(u32,u32);
u32 f_84fa60(u32,u32);
u32 f_b55720(u32,u32);
u32 f_b55780(u32,u32);
u32 f_b55970(u32,u32);
u32 f_b55a30(u32,u32);
u32 f_b690a0(u32,u32);
u32 f_b69d40(u32,u32);
u32 f_b6a500(u32,u32);
u32 f_b80690(u32,u32);
u32 f_c6f700(u32,u32);
u32 f_c6fdb0(u32,u32);
u32 f_c76bc0(u32,u32);
u32 f_c76bf0(u32,u32);
u32 f_1cc3060(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_c6f690(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lc6f690:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
{u8 a=M8(0x3d079f0u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp,12));
esp-=4;M32(esp,0)=esi;
esi=ecx;
if((fa==fb)){goto Lc6f6df;}
Lc6f6a9:;
M32(esp,12)=0x45bfd42u;
ecx=M32(esp,12);
eax=(eax&0xffff0000u)|(u16)(M16(0x3d079f0u,0));
ecx=ecx-0xdf50f2u;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M16(esp,20)=(u16)eax;
esp-=4;M32(esp,0)=0x0u;
eax=(u8)ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
CP(0xc6f6dc)g_esp=esp;eax=f_1cc3060(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x14u;
Lc6f6df:;
eax=(ebp+8);
ecx=(esi+88);
esp-=4;M32(esp,0)=eax;
eax=(esp+20);
esp-=4;M32(esp,0)=eax;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lc6f6f2;}
Lc6f6ef:;
ecx=(esi+56);
Lc6f6f2:;
CP(0xc6f6f7)g_esp=esp;eax=f_84fa60(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_c6f700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lc6f700:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2730b39u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
{u32 a=ecx,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc6f855;}
Lc6f722:;
switch(ecx){case 0:goto Lc6f729;case 1:goto Lc6f75b;case 2:goto Lc6f78d;case 3:goto Lc6f7bf;case 4:goto Lc6f7f1;case 5:goto Lc6f823;default:BADJMP(0xc6f722,ecx);}
Lc6f729:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x42bb928u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lc6f887;}
Lc6f742:;
eax=M32(0x42bb930u,0);
edx=M32(0x42bb934u,0);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lc6f75b:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x42bb938u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lc6f8d9;}
Lc6f774:;
eax=M32(0x42bb940u,0);
edx=M32(0x42bb944u,0);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lc6f78d:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x42bb948u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lc6f92b;}
Lc6f7a6:;
eax=M32(0x42bb950u,0);
edx=M32(0x42bb954u,0);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lc6f7bf:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x42bb958u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lc6f97d;}
Lc6f7d8:;
eax=M32(0x42bb960u,0);
edx=M32(0x42bb964u,0);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lc6f7f1:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x42bb968u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lc6f9cf;}
Lc6f80a:;
eax=M32(0x42bb970u,0);
edx=M32(0x42bb974u,0);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lc6f823:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x42bb978u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lc6fa21;}
Lc6f83c:;
eax=M32(0x42bb980u,0);
edx=M32(0x42bb984u,0);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lc6f855:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x42bb988u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lc6fa73;}
Lc6f86e:;
eax=M32(0x42bb990u,0);
edx=M32(0x42bb994u,0);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lc6f887:;
esp-=4;M32(esp,0)=0x42bb928u;
CP(0xc6f891)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bb928u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc6f742;}
Lc6f8a1:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37cab64u;
esp-=4;M32(esp,0)=0x377faf0u;
M32(ebp-0x4u,0)=0x0u;
CP(0xc6f8b9)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bb930u,0)=eax;
M32(0x42bb934u,0)=edx;
esp-=4;M32(esp,0)=0x42bb928u;
CP(0xc6f8d1)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lc6f742;
Lc6f8d9:;
esp-=4;M32(esp,0)=0x42bb938u;
CP(0xc6f8e3)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bb938u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc6f774;}
Lc6f8f3:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37cab58u;
esp-=4;M32(esp,0)=0x377faf0u;
M32(ebp-0x4u,0)=0x1u;
CP(0xc6f90b)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bb940u,0)=eax;
M32(0x42bb944u,0)=edx;
esp-=4;M32(esp,0)=0x42bb938u;
CP(0xc6f923)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lc6f774;
Lc6f92b:;
esp-=4;M32(esp,0)=0x42bb948u;
CP(0xc6f935)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bb948u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc6f7a6;}
Lc6f945:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37cab80u;
esp-=4;M32(esp,0)=0x377faf0u;
M32(ebp-0x4u,0)=0x2u;
CP(0xc6f95d)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bb950u,0)=eax;
M32(0x42bb954u,0)=edx;
esp-=4;M32(esp,0)=0x42bb948u;
CP(0xc6f975)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lc6f7a6;
Lc6f97d:;
esp-=4;M32(esp,0)=0x42bb958u;
CP(0xc6f987)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bb958u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc6f7d8;}
Lc6f997:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37cab6cu;
esp-=4;M32(esp,0)=0x377faf0u;
M32(ebp-0x4u,0)=0x3u;
CP(0xc6f9af)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bb960u,0)=eax;
M32(0x42bb964u,0)=edx;
esp-=4;M32(esp,0)=0x42bb958u;
CP(0xc6f9c7)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lc6f7d8;
Lc6f9cf:;
esp-=4;M32(esp,0)=0x42bb968u;
CP(0xc6f9d9)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bb968u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc6f80a;}
Lc6f9e9:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37cb044u;
esp-=4;M32(esp,0)=0x377faf0u;
M32(ebp-0x4u,0)=0x4u;
CP(0xc6fa01)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bb970u,0)=eax;
M32(0x42bb974u,0)=edx;
esp-=4;M32(esp,0)=0x42bb968u;
CP(0xc6fa19)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lc6f80a;
Lc6fa21:;
esp-=4;M32(esp,0)=0x42bb978u;
CP(0xc6fa2b)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bb978u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc6f83c;}
Lc6fa3b:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37cb03cu;
esp-=4;M32(esp,0)=0x377faf0u;
M32(ebp-0x4u,0)=0x5u;
CP(0xc6fa53)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bb980u,0)=eax;
M32(0x42bb984u,0)=edx;
esp-=4;M32(esp,0)=0x42bb978u;
CP(0xc6fa6b)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lc6f83c;
Lc6fa73:;
esp-=4;M32(esp,0)=0x42bb988u;
CP(0xc6fa7d)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bb988u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc6f86e;}
Lc6fa8d:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x3770408u;
esp-=4;M32(esp,0)=0x377faf0u;
M32(ebp-0x4u,0)=0x6u;
CP(0xc6faa5)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bb990u,0)=eax;
M32(0x42bb994u,0)=edx;
esp-=4;M32(esp,0)=0x42bb988u;
CP(0xc6fabd)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lc6f86e;
}
u32 f_c6fae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Lc6fae0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2730b89u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x50u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(eax,0);
eax=M32(0x42bb998u,0);
M32(ebp-0x28u,0)=edi;
M32(ebp-0x20u,0)=ecx;
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lc6fcb8;}
Lc6fb1f:;
eax=M8(0x3cfbd94u,0);
ecx=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x42bb9a4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x42bb9a0u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xc6fb3b)g_esp=esp;eax=f_79f9a0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
esi=0;
M32(ebp-0x4u,0)=0x1u;
ebx=0;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x1cu,0)=ebx;

Lc6fb50:;
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc6fb61;}
Lc6fb55:;
ecx=edi;
CP(0xc6fb5c)g_esp=esp;eax=f_c6fdb0(ecx,edx);esp+=4;edx=RG(edx);
goto Lc6fc26;
Lc6fb61:;
esi=(ebx+86);
esi=(ebx+esi*2);
{u32 a=M32(edi+esi*4,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=(edi+esi*4);
M32(ebp-0x18u,0)=esi;
if(((i32)fa<=(i32)fb)){goto Lc6fc23;}
Lc6fb78:;
ecx=ebx;
CP(0xc6fb7f)g_esp=esp;eax=f_c6f700(ecx,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x38u);
CP(0xc6fb89)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x18u,0);
edi=0;
M8(ebp-0x4u,0)=0x2u;
esi=M32(esi,0);
eax=M32(eax,4);
eax=(esi+eax*4);
M32(ebp-0x24u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc6fbc6;}
Lc6fba1:;
ebx=edi;
Lc6fba3:;
edi=M32(esi,0);
ecx=edi;
eax=M32(edi,0);
{u32 t=M32(eax,72);CP(0xc6fbac)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,100);CP(0xc6fbb3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=esi+0x4u;
ebx=ebx+eax;
{u32 a=esi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc6fba3;}
Lc6fbbd:;
M32(ebp-0x10u,0)=ebx;
ebx=M32(ebp-0x1cu,0);
edi=M32(ebp-0x10u,0);
Lc6fbc6:;
ecx=M32(ebp-0x20u,0);
esi=M32(ebp-0x14u,0);
eax=M32(0x42bb9a8u,0);
esi=esi+edi;
M32(ebp-0x14u,0)=esi;
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lc6fd15;}
Lc6fbe2:;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x37cb054u;
{u32 t=M32(0x42bb9b4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x42bb9b0u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xc6fbff)g_esp=esp;eax=f_b55970(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x14u;
M8(ebp-0x4u,0)=0x4u;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xc6fc17)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
edi=M32(ebp-0x28u,0);
esp=esp+0x10u;
M8(ebp-0x4u,0)=0x1u;
goto Lc6fc26;
Lc6fc23:;
esi=M32(ebp-0x14u,0);
Lc6fc26:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x1cu,0)=ebx;
{u32 a=ebx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lc6fb50;}
Lc6fc33:;
ecx=M32(ebp-0x20u,0);
eax=M32(0x42bb9b8u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lc6fd60;}
Lc6fc47:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x37cafe0u;
{u32 t=M32(0x42bb9c4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x42bb9c0u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xc6fc5e)g_esp=esp;eax=f_b55970(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
M32(ebp-0x4u,0)=0x6u;
{u8 a=M8(ebp-0x40u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
if((fa==fb)){goto Lc6fc99;}
Lc6fc74:;
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xc6fc85)g_esp=esp;eax=f_b690a0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lc6fc99:;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xc6fca4)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lc6fcb8:;
esp-=4;M32(esp,0)=0x42bb998u;
CP(0xc6fcc2)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bb998u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc6fb1f;}
Lc6fcd2:;
M32(ebp-0x4u,0)=0x0u;
edx=0x37cb068u;
eax=M8(0x3cfbd94u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=0x377faf0u;
SG(ebx);CP(0xc6fcf1)g_esp=esp;eax=f_79fa50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42bb998u;
M32(0x42bb9a0u,0)=eax;
M32(0x42bb9a4u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0xc6fd0d)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto Lc6fb1f;
Lc6fd15:;
esp-=4;M32(esp,0)=0x42bb9a8u;
CP(0xc6fd1f)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bb9a8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc6fbe2;}
Lc6fd2f:;
edx=0;
M8(ebp-0x4u,0)=0x3u;
ecx=0x377faf0u;
SG(ebx);CP(0xc6fd3f)g_esp=esp;eax=f_b80690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42bb9a8u;
M32(0x42bb9b0u,0)=eax;
M32(0x42bb9b4u,0)=edx;
M8(ebp-0x4u,0)=0x2u;
CP(0xc6fd58)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lc6fbe2;
Lc6fd60:;
esp-=4;M32(esp,0)=0x42bb9b8u;
CP(0xc6fd6a)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bb9b8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc6fc47;}
Lc6fd7a:;
edx=0;
M8(ebp-0x4u,0)=0x5u;
ecx=0x377faf0u;
SG(ebx);CP(0xc6fd8a)g_esp=esp;eax=f_b80690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42bb9b8u;
M32(0x42bb9c0u,0)=eax;
M32(0x42bb9c4u,0)=edx;
M8(ebp-0x4u,0)=0x1u;
CP(0xc6fda3)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lc6fc47;
}
u32 f_c6fdb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lc6fdb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2730bedu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
eax=M32(ebx,716);
M32(ebp-0x18u,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=(ebx+712);
M32(ebp-0x10u,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Lc6ff80;}
Lc6fdea:;
{u32 a=eax,b=M32(0x3cec808u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(g_fs,44);
ecx=M32(eax,0);
if(((i32)fa<=(i32)fb)){goto Lc6fecd;}
Lc6fdfe:;
eax=M32(0x42bb9c8u,0);
M32(ebp-0x1cu,0)=ecx;
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lc6ff91;}
Lc6fe12:;
{u32 t=M32(0x42bb9d4u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x38u);
{u32 t=M32(0x42bb9d0u,0);esp-=4;M32(esp,0)=t;}
CP(0xc6fe26)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x10u,0);
edx=(ebp-0x14u);
esp=esp-0x10u;
M32(ebp-0x4u,0)=0x1u;
ebx=M32(ebx,760);
ecx=esp;
esi=M32(0x3cec80cu,0);
edi=M32(eax,4);
M32(ebp-0x20u,0)=esp;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=0x0u;
CP(0xc6fe58)g_esp=esp;eax=f_c76bf0(ecx,0);esp+=12;edx=RG(edx);
esp=esp-0x10u;
M8(ebp-0x4u,0)=0x2u;
ecx=esp;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
CP(0xc6fe69)g_esp=esp;eax=f_c76bc0(ecx,0);esp+=8;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
M8(ebp-0x4u,0)=0x1u;
CP(0xc6fe7c)g_esp=esp;eax=f_b6a500(ecx,edx);esp+=56;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x18u,0);
ecx=M32(ecx,760);
SG(ebx);CP(0xc6fe8b)g_esp=esp;eax=f_b69d40(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x1cu,0);
eax=M32(0x42bb9d8u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lc6ffea;}
Lc6fe9f:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x10u,0);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x37cb054u;
{u32 t=M32(0x42bb9e4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x42bb9e0u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xc6febe)g_esp=esp;eax=f_b55970(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x14u;
M32(ebp-0x4u,0)=0x4u;
goto Lc6ff6c;
Lc6fecd:;
eax=M32(0x42bb9e8u,0);
M32(ebp-0x18u,0)=ecx;
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lc70033;}
Lc6fee1:;
{u32 t=M32(0x42bb9f4u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x38u);
{u32 t=M32(0x42bb9f0u,0);esp-=4;M32(esp,0)=t;}
CP(0xc6fef5)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x6u;
ebx=0;
edi=M32(esi,0);
eax=M32(esi,4);
eax=(edi+eax*4);
M32(ebp-0x1cu,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc6ff34;}
Lc6ff0d:;

Lc6ff10:;
esi=M32(edi,0);
ecx=esi;
eax=M32(esi,0);
{u32 t=M32(eax,92);CP(0xc6ff19)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,96);CP(0xc6ff20)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,100);CP(0xc6ff27)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=edi+0x4u;
ebx=ebx+eax;
{u32 a=edi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc6ff10;}
Lc6ff31:;
esi=M32(ebp-0x10u,0);
Lc6ff34:;
ecx=M32(ebp-0x18u,0);
eax=M32(0x42bb9f8u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lc7008c;}
Lc6ff48:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x37cb054u;
{u32 t=M32(0x42bba04u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x42bba00u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xc6ff62)g_esp=esp;eax=f_b55970(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x14u;
M32(ebp-0x4u,0)=0x8u;
Lc6ff6c:;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xc6ff7d)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x10u;
Lc6ff80:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lc6ff91:;
esp-=4;M32(esp,0)=0x42bb9c8u;
CP(0xc6ff9b)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bb9c8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc6fe12;}
Lc6ffab:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37cafc8u;
esp-=4;M32(esp,0)=0x377faf0u;
M32(ebp-0x4u,0)=0x0u;
CP(0xc6ffc3)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bb9d0u,0)=eax;
M32(0x42bb9d4u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42bb9c8u;
CP(0xc6ffe2)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lc6fe12;
Lc6ffea:;
esp-=4;M32(esp,0)=0x42bb9d8u;
CP(0xc6fff4)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bb9d8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc6fe9f;}
Lc70004:;
ecx=0x377faf0u;
M8(ebp-0x4u,0)=0x3u;
CP(0xc70012)g_esp=esp;eax=f_b55780(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42bb9d8u;
M32(0x42bb9e0u,0)=eax;
M32(0x42bb9e4u,0)=edx;
M8(ebp-0x4u,0)=0x1u;
CP(0xc7002b)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lc6fe9f;
Lc70033:;
esp-=4;M32(esp,0)=0x42bb9e8u;
CP(0xc7003d)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bb9e8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc6fee1;}
Lc7004d:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37cab80u;
esp-=4;M32(esp,0)=0x377faf0u;
M32(ebp-0x4u,0)=0x5u;
CP(0xc70065)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bb9f0u,0)=eax;
M32(0x42bb9f4u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42bb9e8u;
CP(0xc70084)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lc6fee1;
Lc7008c:;
esp-=4;M32(esp,0)=0x42bb9f8u;
CP(0xc70096)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bb9f8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc6ff48;}
Lc700a6:;
edx=0;
M8(ebp-0x4u,0)=0x7u;
ecx=0x377faf0u;
SG(ebx);CP(0xc700b6)g_esp=esp;eax=f_b80690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42bb9f8u;
M32(0x42bba00u,0)=eax;
M32(0x42bba04u,0)=edx;
M8(ebp-0x4u,0)=0x6u;
CP(0xc700cf)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lc6ff48;
}

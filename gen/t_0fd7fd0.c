#include "web.h"
u32 f_6e3df0(u32,u32);
u32 f_6f5260(u32,u32);
u32 f_6f90b0(u32,u32);
u32 f_6fb5e0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_b3ce10(u32,u32);
u32 f_b40630(u32,u32);
u32 f_b408b0(u32,u32);
u32 f_b40bc0(u32,u32);
u32 f_fd5f80(u32,u32);
u32 f_fda2e0(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc64e0(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_fd7fd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lfd7fd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f9405u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x6cu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edi;
edx=(ebp+16);
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x20u);
CP(0xfd8004)g_esp=esp;eax=f_fda2e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lfd822d;}
Lfd8013:;
{u32 a=M32(ebp,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lfd822d;}
Lfd801c:;
M32(ebp-0x14u,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x78u);
SG(ebx);CP(0xfd802c)g_esp=esp;eax=f_6fb5e0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0xfu;
M8(ebp-0x58u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
M8(ebp-0x3cu,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3774700u;
ecx=(ebp-0x78u);
M8(ebp-0x4u,0)=0x4u;
CP(0xfd8063)g_esp=esp;eax=f_b408b0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x18u,0)=eax;
esi=0x3776f7cu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lfd80b6;}
Lfd806f:;
ecx=M32(ebp,8);
edx=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=0x3766da3u;
if(!((i32)fr==0)){edx=ecx;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){eax=edx;}
ecx=eax;
M32(ebp-0x14u,0)=eax;
edx=(ecx+1);

Lfd8090:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lfd8090;}
Lfd8097:;
ecx=ecx-edx;
eax=0xf000u;
edx=M32(ebp-0x14u,0);
{u32 a=ecx,b=0xf000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x18u,0);
CP(0xfd80b3)g_esp=esp;eax=f_b3ce10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
Lfd80b6:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3776f74u;
ecx=(ebp-0x78u);
CP(0xfd80c5)g_esp=esp;eax=f_b408b0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lfd8106;}
Lfd80cc:;
ecx=M32(ebp,12);
edx=0x3766da3u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){esi=ecx;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){edx=esi;}
ecx=edx;
esi=(ecx+1);
Lfd80e3:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lfd80e3;}
Lfd80ea:;
ecx=ecx-esi;
eax=0xf000u;
{u32 a=ecx,b=0xf000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x18u,0);
CP(0xfd8103)g_esp=esp;eax=f_b3ce10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
Lfd8106:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3776f6cu;
ecx=(ebp-0x78u);
SG(ebx);SG(edi);CP(0xfd8116)g_esp=esp;eax=f_b40630(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
esi=M32(0x3ee4fd0u,0);
M32(ebp-0x38u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0xfu;
M8(ebp-0x38u,0)=0x0u;
SG(ebx);CP(0xfd813c)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3776f50u,0);
M32(ebp-0x28u,0)=0x1au;
esp=esp+0x4u;
M32(ebp-0x24u,0)=0x1fu;
MV(eax,0)=x0;
x0=v_q(M64(0x3776f60u,0));
M64(eax,16)=v_lo64(x0);
ecx=(ecx&0xffff0000u)|(u16)(M16(0x3776f68u,0));
M16(eax,24)=(u16)ecx;
M8(eax,26)=0x0u;
M32(ebp-0x38u,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x38u);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x78u);
SG(ebx);CP(0xfd8189)g_esp=esp;eax=f_b40bc0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x4u;
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lfd81c4;}
Lfd8195:;
ecx=M32(ebp-0x38u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lfd81b3;}
Lfd81a2:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lfd8270;}
Lfd81b3:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0xfd81bd)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x4u;
Lfd81c4:;
{u8 a=M8(ebp,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lfd8275;}
Lfd81ce:;
x0=(V){0,0,0,0};
ecx=(ebp-0x78u);
M64(edi,0)=v_lo64(x0);
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
SG(ebx);CP(0xfd81ea)g_esp=esp;eax=f_6e3df0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x1cu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lfd8212;}
Lfd81f1:;
esi=esi|0xffffffffu;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lfd8212;}
Lfd81fd:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xfd8203)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto Lfd8212;}
Lfd820b:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xfd8212)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lfd8212:;
ecx=(ebp+16);
CP(0xfd821a)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x10u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lfd822d:;
M32(edi,0)=eax;
eax=M32(ebp-0x1cu,0);
M32(edi,4)=eax;
edi=M32(ebp,20);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lfd825d;}
Lfd823c:;
esi=esi|0xffffffffu;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lfd825d;}
Lfd8248:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xfd824e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto Lfd825d;}
Lfd8256:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xfd825d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lfd825d:;
ecx=M32(ebp-0xcu,0);
eax=M32(ebp-0x10u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lfd8270:;
SG(ebx);SG(edi);CP(0xfd8275)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xfd8275);
Lfd8275:;
CP(0xfd827a)g_esp=esp;eax=f_fd5f80(0,edx);esp+=4;
ecx=M32(eax,4);
CP(0xfd8282)g_esp=esp;eax=f_6f90b0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3776f88u;
SG(ebx);SG(edi);CP(0xfd828f)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xfd828f);
}

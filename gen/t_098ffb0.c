#include "web.h"
u32 f_6fefc0(u32,u32);
u32 f_719470(u32,u32);
u32 f_719a00(u32,u32);
u32 f_7753b0(u32,u32);
u32 f_7f5f90(u32,u32);
u32 f_7f7cb0(u32,u32);
u32 f_7f99e0(u32,u32);
u32 f_7fc470(u32,u32);
u32 f_98fdb0(u32,u32);
u32 f_997de0(u32,u32);
u32 f_1159f40(u32,u32);
u32 f_98ffb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L98ffb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27083a0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=esi;
edi=M32(esi,16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L99000b;}
L98ffdd:;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
CP(0x98ffe6)g_esp=esp;eax=f_7f5f90(0,0);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x94u);
esp-=4;M32(esp,0)=eax;
CP(0x98fff9)g_esp=esp;eax=f_7fc470(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){eax=M32(edi,4);}
{u32 a=M32(edi,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L99016b;}
L99000b:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edx=(edx&0xffffff00u)|(u8)(M8(esi,8));
ecx=(ebp-0x5cu);
ebx=M32(esi,0);
SG(edi);CP(0x99001b)g_esp=esp;eax=f_98fdb0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=eax;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x44u);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esi=M32(esi,12);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x990038)g_esp=esp;eax=f_1159f40(ecx,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=esi;
edx=eax;
M8(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x2cu);
CP(0x990047)g_esp=esp;eax=f_6fefc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x8cu);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x99005e)g_esp=esp;eax=f_7f99e0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x8cu);
M8(ebp-0x4u,0)=0x3u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x74u);
CP(0x990071)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(ebp-0x74u);
CP(0x990079)g_esp=esp;eax=f_7753b0(ecx,0);esp+=4;edx=RG(edx);
eax=ecx;
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x990087)g_esp=esp;eax=f_997de0(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L99009c;}
L99008f:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x74u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x74u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x99009c)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L99009c:;
eax=M32(ebp-0x78u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L9900b7;}
L9900a4:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x8cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x9900b7)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L9900b7:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L9900cc;}
L9900bf:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x9900cc)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L9900cc:;
eax=M32(ebp-0x30u,0);
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0xfu;
M8(ebp-0x2cu,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L9900f3;}
L9900e6:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x9900f3)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L9900f3:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x48u,0);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L990121;}
L990114:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x990121)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L990121:;
ecx=M32(ebp-0x14u,0);
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
ecx=M32(ecx,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L99016b;}
L99013d:;
eax=M32(ecx,4);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L990161;}
L990145:;
edx=M32(ebp,8);
M32(eax,0)=edx;
{u32 t=(ecx+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L990161:;
edx=(ebp+8);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x99016b)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L99016b:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}

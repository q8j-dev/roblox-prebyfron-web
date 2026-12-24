#include "web.h"
u32 f_6f63c0(u32,u32);
u32 f_704710(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_7f03d0(u32,u32);
u32 f_2160070(u32,u32);
u32 f_2160110(u32,u32);
u32 f_2160a50(u32,u32);
u32 f_215fea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L215fea0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x282df60u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=esp;
M32(ebp-0x20u,0)=edi;
eax=M32(edi,4);
eax=eax-M32(edi,0);
esi=esi-M32(edi,0);
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x3ffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2160054;}
L215fede:;
ecx=M32(edi,8);
edx=(eax+1);
ecx=ecx-M32(edi,0);
{u32 n=6;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=ecx;
M32(ebp-0x24u,0)=edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x14u,0)=eax;
eax=0x3ffffffu;
eax=eax-M32(ebp-0x14u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L215ffad;}
L215ff03:;
ecx=0x3ffffffu;
M32(ebp-0x1cu,0)=ecx;
L215ff0b:;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x28u,0)=ecx;
SG(ebx);CP(0x215ff17)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,12);
esi=esi&0xffffffc0u;
esi=esi+eax;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
esp=esp+0x4u;
M32(ebp-0x2cu,0)=esi;
eax=(esi+64);
M32(ebp-0x18u,0)=eax;
ecx=(esi+4);
eax=M32(edx,0);
M32(esi,0)=eax;
eax=(edx+4);
esp-=4;M32(esp,0)=eax;
CP(0x215ff45)g_esp=esp;eax=f_6f63c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp,12);
eax=M32(ecx,16);
M32(esi,16)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,20));
M16(esi,20)=(u16)eax;
x0=MV(ecx,24);
MV(esi,24)=x0;
x0=MV(ecx,40);
MV(esi,40)=x0;
eax=M32(ecx,56);
ecx=M32(ecx,60);
M32(esi,60)=ecx;
ecx=M32(ebp,8);
M32(esi,56)=eax;
eax=M32(edi,4);
esi=M32(edi,0);
M32(ebp,12)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L215ffcd;}
L215ff81:;
edi=M32(ebp-0x14u,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L215ff9b;}
L215ff88:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x215ff90)g_esp=esp;eax=f_2160a50(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x40u;
edi=edi+0x40u;
{u32 a=esi,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L215ff88;}
L215ff9b:;
esp-=4;M32(esp,0)=ecx;
edx=edi;
ecx=edi;
SG(ebx);CP(0x215ffa5)g_esp=esp;eax=f_2160070(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x20u,0);
esp=esp+0x4u;
goto L215ffe5;
L215ffad:;
eax=M32(ebp-0x14u,0);
eax=eax+ecx;
ecx=edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=0x3ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2160059;}
L215ffc8:;
goto L215ff0b;
L215ffcd:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x215ffd7)g_esp=esp;eax=f_2160110(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x215ffe5)g_esp=esp;eax=f_2160110(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
L215ffe5:;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2160008;}
L215ffeb:;
edx=M32(edi,4);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x215fff4)g_esp=esp;eax=f_2160070(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,0);
esp=esp+0x4u;
eax=M32(edi,8);
eax=eax-ecx;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x2160008)g_esp=esp;eax=f_7f03d0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
L2160008:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x24u,0);
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
M32(edi,0)=eax;
M32(edi,4)=ecx;
ecx=M32(ebp-0x28u,0);
ecx=ecx+eax;
eax=M32(ebp-0x2cu,0);
M32(edi,8)=ecx;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L2160054:;
CP(0x2160059)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x2160059);
L2160059:;
CP(0x216005e)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x216005e);
}

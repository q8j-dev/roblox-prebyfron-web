#include "web.h"
u32 f_908880(u32,u32);
u32 f_1057f50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L1057f50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M8(esi,12)=0x0u;
M32(esi,16)=0x10u;
M32(esi,24)=0xffffffffu;
M32(esi,28)=0x0u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1057f9e;}
L1057f90:;
M32(esi,4)=ebx;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1057f9e:;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x1057fa4)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
eax=0;
{u32 a=M32(esi,8),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1057fb0;}
L1057fab:;
M32(esi,4)=ebx;
goto L1057fb4;
L1057fb0:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1057ffe;}
L1057fb4:;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1057ff0;}
L1057fb9:;
edi=M32(esi,0);
ecx=(ebx-0x1u);
eax=0;
ecx=(edi+ecx*4);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1057fcb;}
L1057fc7:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1057ff0;}
L1057fcb:;
ecx=ebx;
ecx=ecx&0xfffffffcu;
L1057fd0:;
eax=eax+0x4u;
edx=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1057fd0;}
L1057fd9:;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax|0xffffffffu;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
eax=edx;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1057ffe;}
L1057fed:;

L1057ff0:;
ecx=M32(esi,0);
M32(ecx+eax*4,0)=0xffffffffu;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1057ff0;}
L1057ffe:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}

#include "web.h"
u32 f_718ee0(u32,u32);
u32 f_f77810(u32,u32);
u32 f_f77f60(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_f77ee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lf77ee0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,0);
{u32 a=eax,b=0x3cecd00u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf77f44;}
Lf77eec:;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
lock_enter(M32(esp,0));esp+=4;
eax=M32(esi,0);
{u32 t=(eax+4);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(esi,0);
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(eax,0);
esp-=4;M32(esp,0)=ecx;
if((fa!=fb)){goto Lf77f38;}
Lf77f04:;
lock_leave(M32(esp,0));esp+=4;
eax=M32(esi,0);
{u32 a=M32(eax,8),b=0x70u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lf77f1d;}
Lf77f12:;
{u32 t=M32(eax,12);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xf77f1a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lf77f1d:;
CP(0xf77f22)g_esp=esp;eax=f_f77810(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xf77f32)g_esp=esp;eax=f_f77f60(0,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
CP(0xf77f37)g_esp=esp;eax=f_f77810(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
Lf77f38:;
lock_leave(M32(esp,0));esp+=4;
M32(esi,0)=0x3cecd00u;
Lf77f44:;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_f77f60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 of=0;
Lf77f60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
eax=M32(0x40c3d64u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(0x40c3d60u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lf78018;}
Lf77f90:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lf7800b;}
Lf77f94:;
M32(0x40c3d64u,0)=0x10u;
eax=0x10u;
Lf77fa3:;
ecx=0;
edx=0x4u;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0xf77fb9)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf7803e;}
Lf77fc2:;
edi=M32(0x40c3d60u,0);
Lf77fc8:;
edx=M32(0x40c3d5cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf78003;}
Lf77fd2:;
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf77fed;}
Lf77fd8:;
eax=M32(edx+ecx*4,0);
M32(esi+ecx*4,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=M32(0x40c3d5cu,0);
{u32 a=ecx,b=M32(0x40c3d60u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lf77fd8;}
Lf77fed:;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xf77ffa)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(0x40c3d60u,0);
esp=esp+0x4u;
Lf78003:;
M32(0x40c3d5cu,0)=esi;
goto Lf7801e;
Lf7800b:;
{u32 b=eax,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
M32(0x40c3d64u,0)=eax;
if(!((i32)fr==0)){goto Lf77fa3;}
Lf78014:;
esi=0;
goto Lf77fc8;
Lf78018:;
esi=M32(0x40c3d5cu,0);
Lf7801e:;
eax=M32(ebp,8);
ecx=M32(ebp-0xcu,0);
eax=M32(eax,0);
M32(esi+edi*4,0)=eax;
{u32 t=(0x40c3d60u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
Lf7803e:;
ecx=(ebp-0x18u);
CP(0xf78046)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0xf78054)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xf78054);
}

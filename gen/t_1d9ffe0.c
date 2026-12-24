#include "web.h"
u32 f_1d9ffe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1d9ffe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9fff5;}
L1d9ffed:;
eax=(edx+31);
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1d9fff5:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da0003;}
L1d9fffd:;
M32(esi,0)=0x0u;
L1da0003:;
eax=M32(edi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da001a;}
L1da000a:;
{u32 a=edx,b=M32(edi,60);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da0040;}
L1da000f:;
esi=M32(esp,0);esp+=4;
eax=0x9u;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1da001a:;
edi=M32(edi,16);
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1da000f;}
L1da0023:;
{u32 a=M32(eax,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da003a;}
L1da0027:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x4u;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1da0023;}
L1da002f:;
esi=M32(esp,0);esp+=4;
eax=0x9u;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1da003a:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da0040;}
L1da003e:;
M32(esi,0)=ecx;
L1da0040:;
esi=M32(esp,0);esp+=4;
eax=0;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}

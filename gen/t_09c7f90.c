#include "web.h"
u32 f_9c6ce0(u32,u32);
u32 f_9c6d80(u32,u32);
u32 f_9c7f90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L9c7f90:;
fp_push((double)MF(0x3990e68u,0));
esp+=8;g_esp=esp;return eax;
}
u32 f_9c7fa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L9c7fa0:;
{u8 a=M8(ecx,76),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9c7fbb;}
L9c7fa6:;
{u8 a=M8(ecx,79),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9c7fbb;}
L9c7fac:;
{u8 a=M8(ecx,77),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9c7fbb;}
L9c7fb2:;
{u8 a=M8(ecx,78),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9c7fbb;}
L9c7fb8:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp+=4;g_esp=esp;return eax;
L9c7fbb:;
eax=(eax&0xffffff00u)|(u8)(0);
esp+=4;g_esp=esp;return eax;
}
u32 f_9c7fc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L9c7fc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ecx,79),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9c800c;}
L9c7fc9:;
{u8 a=M8(0x3cf8e5cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
if((fa!=fb)){goto L9c7fdb;}
L9c7fd5:;
{u8 a=M8(ecx,77),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9c8009;}
L9c7fdb:;
eax=M32(ebp,8);
ebx=(ecx-0x68u);
ecx=ebx;
M32(eax,24)=0x8u;
eax=M32(ebx,0);
edi=M32(eax,236);
CP(0x9c7ff7)g_esp=esp;eax=f_9c6d80(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=ebx;
esi=eax;
CP(0x9c8000)g_esp=esp;eax=f_9c6ce0(ecx,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=ebx;
{u32 t=edi;CP(0x9c8009)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L9c8009:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L9c800c:;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}

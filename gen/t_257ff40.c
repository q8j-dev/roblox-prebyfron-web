#include "web.h"
u32 f_257fc80(u32,u32);
u32 f_257ff40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L257ff40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
edx=(edx&0xffff00ffu)|((u32)(u8)(M8(ebp,12))<<8);
eax=(u8)(edx>>8);
edx=(edx&0xffffff00u)|(u8)((u8)(edx>>8));
M32(ebp-0x8u,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ecx=(eax+eax);
eax=M32(ebp,8);
ebx=M16(ecx+0x28dd5c8u,0);
esp-=4;M32(esp,0)=edi;
edi=0;
M8(ebp,11)=(u8)edx;
esi=M32(eax,4);
eax=M32(eax,0);
ebx=ebx*eax;
M32(ebp-0xcu,0)=eax;
eax=0x28dd7c8u;
eax=eax-ecx;
M32(ebp-0x10u,0)=esi;
ecx=M8(ebp,20);
ecx=ecx+ecx;
eax=M16(eax,0);
eax=eax*esi;
esi=M32(ebp,16);
ebx=ebx+eax;
eax=0x28dd7c8u;
eax=eax-ecx;
M32(ebp-0x4u,0)=ebx;
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,0));
eax=M16(eax,0);
M32(ebp,20)=eax;
eax=M16(ecx+0x28dd5c8u,0);
ecx=M32(ebp,20);
ecx=ecx-eax;
M32(ebp,20)=ecx;
eax=(ecx+2560);
{u32 a=M32(ebp-0x4u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2580032;}
L257ffb8:;
{u8 a=(u8)ebx,b=(u8)(edx>>8);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2580032;}
L257ffbc:;
{u8 a=(u8)(edx>>8),b=(u8)ebx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u8 a=0,b=0;u8 r=(u8)(a-b-c);ebx=(ebx&0xffff00ffu)|((u32)(u8)(r)<<8);}
ebx=(ebx&0xffff00ffu)|((u32)(u8)((u8)(ebx>>8)&0xfeu)<<8);
{u8 a=(u8)(ebx>>8);u8 r=a+1;ebx=(ebx&0xffff00ffu)|((u32)(u8)(r)<<8);}
L257ffc5:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
eax=(u8)ebx;
esp-=4;M32(esp,0)=eax;
esi=(eax+eax);
CP(0x257ffd4)g_esp=esp;eax=f_257fc80(0,0);esp+=4;
esp=esp+0x8u;
ecx=(u8)ebx;
eax=M8(eax+0x28de030u,0);
edx=eax*0xfffffe00u;
eax=M16(esi+0x28dd5c8u,0);
eax=eax*M32(ebp-0xcu,0);
edx=edx-eax;
eax=0x28dd7c8u;
eax=eax-esi;
eax=M16(eax,0);
eax=eax*M32(ebp-0x10u,0);
edx=edx-eax;
eax=M8(ebp,11);
edx=edx-M32(ebp,20);
edx=edx+M32(ebp-0x4u,0);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ecx=eax;}
if(((i32)fa<=(i32)fb)){edx=edi;}
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx+(u8)(ebx>>8));
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
edi=edx;
M8(ebp,11)=(u8)eax;
{u8 a=(u8)ebx,b=M8(ebp,12);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L257ffc5;}
L2580024:;
ecx=M32(ebp,16);
M8(ecx,0)=(u8)eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L2580032:;
eax=edi;
M8(esi,0)=(u8)edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}

#include "web.h"
u32 f_719470(u32,u32);
u32 f_9d8f30(u32,u32);
u32 f_9d9f30(u32,u32);
u32 f_9e0770(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_9dfef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L9dfef0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=(ecx+4);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
CP(0x9dfeff)g_esp=esp;eax=f_9e0770(ecx,0);esp+=8;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_9dff10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L9dff10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270c7bdu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=(esi+4);
M32(ebp,8)=edx;
M32(esi,0)=0x37916ecu;
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
{u32 a=M32(ecx,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9dff5a;}
L9dff4b:;
eax=M32(ecx,4);
M32(edx,0)=eax;
eax=M32(ecx,8);
M32(edx,4)=eax;
{u32 a=AADD32((eax+8),1);u32 r=a+1;(void)r;}
L9dff5a:;
ecx=ecx+0xcu;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=(edx+8);
CP(0x9dff6d)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_9dff80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L9dff80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7730u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esi+4);
CP(0x9dffa3)g_esp=esp;eax=f_9d9f30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9dffb9;}
L9dffa9:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x9dffb6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L9dffb9:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_9dffd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L9dffd0:;
eax=0x3d27f00u;
esp+=4;g_esp=esp;return eax;
}
u32 f_9dffe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L9dffe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ebp,8);
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=M32(eax,0);
esp-=4;M32(esp,0)=edi;
esp=esp-0x8u;
edi=ecx;
ecx=M32(ebp,20);
edx=esp;
esp=esp-0x8u;
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
eax=M32(ecx,0);
M32(edx,0)=eax;
eax=M32(ecx,4);
M32(edx,4)=eax;
edx=esp;
M32(ecx,0)=0x0u;
esp=esp-0x8u;
M32(ecx,4)=0x0u;
ecx=M32(ebp,16);
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
eax=M32(ecx,0);
M32(edx,0)=eax;
eax=M32(ecx,4);
M32(edx,4)=eax;
edx=esp;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
ecx=M32(ebp,12);
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
esp-=4;M32(esp,0)=esi;
eax=M32(ecx,0);
M32(edx,0)=eax;
eax=M32(ecx,4);
M32(edx,4)=eax;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
ecx=(edi+4);
CP(0x9e007f)g_esp=esp;eax=f_9d8f30(ecx,edx);esp+=32;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}

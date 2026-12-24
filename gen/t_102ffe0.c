#include "web.h"
u32 f_103006a(u32,u32);
u32 f_102ffe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L102ffe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2704a6du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x10u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,0);
edx=eax;
M32(ebp-0x1cu,0)=eax;
esi=M32(eax,4);
{u8 a=M8(esi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L103003e;}
L1030017:;
edi=M32(ebp,12);
eax=esi;
edi=M32(edi,0);

L1030020:;
esi=eax;
{u32 a=M32(eax,16),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L103002c;}
L1030027:;
eax=M32(eax,8);
goto L1030030;
L103002c:;
edx=eax;
eax=M32(eax,0);
L1030030:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ebx=r;}
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=ebx;
if((fa==fb)){goto L1030020;}
L103003c:;
ebx=ecx;
L103003e:;
{u8 a=M8(edx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){SG(ebx);SG(ebp);SG(esi);g_esp=esp;eax=f_103006a(ecx,edx);esp+=12;edx=RG(edx);return eax;}
L1030044:;
eax=M32(ebp,12);
eax=M32(eax,0);
{u32 a=eax,b=M32(edx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){SG(ebx);SG(ebp);SG(esi);g_esp=esp;eax=f_103006a(ecx,edx);esp+=12;edx=RG(edx);return eax;}
L103004e:;
eax=M32(ebp,8);
M32(eax,0)=edx;
M8(eax,4)=0x0u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}

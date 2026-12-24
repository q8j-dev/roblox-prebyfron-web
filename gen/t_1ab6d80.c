#include "web.h"
u32 f_1ab4c00(u32,u32);
u32 f_1ab5bd0(u32,u32);
u32 f_1ab5e00(u32,u32);
u32 f_1ab6120(u32,u32);
u32 f_1ab6670(u32,u32);
u32 f_1ab69b0(u32,u32);
u32 f_1ab6d80(u32,u32);
u32 f_1ab6fb0(u32,u32);
u32 f_1ab7580(u32,u32);
u32 f_1ab7b90(u32,u32);
u32 f_1ab7ec0(u32,u32);
u32 f_1abc7d0(u32,u32);
u32 f_1abc870(u32,u32);
u32 f_1abca00(u32,u32);
u32 f_1abca70(u32,u32);
u32 f_1abcbd0(u32,u32);
u32 f_1abcd30(u32,u32);
u32 f_1abcde0(u32,u32);
u32 f_1abce80(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1ab6d80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ab6d80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=edi;
M64(ebp-0x8u,0)=v_lo64(x0);
edx=M32(esi,0);
eax=edx;
ecx=M32(esi,4);
eax=eax&ecx;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ab6db8;}
L1ab6da1:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
CP(0x1ab6da8)g_esp=esp;eax=f_1abc870(0,0);esp+=4;
edx=(u32)((i32)eax>>31);
esp=esp+0x8u;
edi=eax;
ebx=edx;
{u32 b=0x3u,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
goto L1ab6dbe;
L1ab6db8:;
ebx=M32(ebp-0x4u,0);
edi=M32(ebp-0x8u,0);
L1ab6dbe:;
edx=M32(esi,8);
eax=edx;
ecx=M32(esi,12);
eax=eax&ecx;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ab6de2;}
L1ab6dcd:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
CP(0x1ab6dd4)g_esp=esp;eax=f_1abc870(0,0);esp+=4;
esp=esp+0x8u;
edx=(u32)((i32)eax>>31);
{u32 b=0x3u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
L1ab6de2:;
edx=M32(esi,16);
eax=edx;
ecx=M32(esi,20);
eax=eax&ecx;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ab6e06;}
L1ab6df1:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
CP(0x1ab6df8)g_esp=esp;eax=f_1abc870(0,0);esp+=4;
esp=esp+0x8u;
edx=(u32)((i32)eax>>31);
{u32 b=0x3u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
L1ab6e06:;
edx=M32(esi,24);
eax=edx;
ecx=M32(esi,28);
eax=eax&ecx;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ab6e2a;}
L1ab6e15:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
CP(0x1ab6e1c)g_esp=esp;eax=f_1abc870(0,0);esp+=4;
esp=esp+0x8u;
edx=(u32)((i32)eax>>31);
{u32 b=0x3u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
L1ab6e2a:;
edx=M32(esi,32);
eax=edx;
ecx=M32(esi,36);
eax=eax&ecx;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ab6e4e;}
L1ab6e39:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
CP(0x1ab6e40)g_esp=esp;eax=f_1abc870(0,0);esp+=4;
esp=esp+0x8u;
edx=(u32)((i32)eax>>31);
{u32 b=0x3u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
L1ab6e4e:;
edx=M32(esi,40);
eax=edx;
ecx=M32(esi,44);
eax=eax&ecx;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ab6e72;}
L1ab6e5d:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
CP(0x1ab6e64)g_esp=esp;eax=f_1abc870(0,0);esp+=4;
esp=esp+0x8u;
edx=(u32)((i32)eax>>31);
{u32 b=0x3u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
L1ab6e72:;
edx=M32(esi,48);
eax=edx;
ecx=M32(esi,52);
eax=eax&ecx;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ab6e96;}
L1ab6e81:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
CP(0x1ab6e88)g_esp=esp;eax=f_1abc870(0,0);esp+=4;
esp=esp+0x8u;
edx=(u32)((i32)eax>>31);
{u32 b=0x3u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
L1ab6e96:;
edx=M32(esi,56);
eax=edx;
ecx=M32(esi,60);
eax=eax&ecx;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ab6eba;}
L1ab6ea5:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
CP(0x1ab6eac)g_esp=esp;eax=f_1abc870(0,0);esp+=4;
esp=esp+0x8u;
edx=(u32)((i32)eax>>31);
{u32 b=0x3u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
L1ab6eba:;
edx=M32(esi,64);
eax=edx;
ecx=M32(esi,68);
eax=eax&ecx;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ab6ede;}
L1ab6ec9:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
CP(0x1ab6ed0)g_esp=esp;eax=f_1abc870(0,0);esp+=4;
esp=esp+0x8u;
edx=(u32)((i32)eax>>31);
{u32 b=0x3u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
L1ab6ede:;
edx=M32(esi,72);
eax=edx;
ecx=M32(esi,76);
eax=eax&ecx;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ab6f02;}
L1ab6eed:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
CP(0x1ab6ef4)g_esp=esp;eax=f_1abc870(0,0);esp+=4;
esp=esp+0x8u;
edx=(u32)((i32)eax>>31);
{u32 b=0x3u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
L1ab6f02:;
edx=M32(esi,80);
eax=edx;
ecx=M32(esi,84);
eax=eax&ecx;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ab6f26;}
L1ab6f11:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
CP(0x1ab6f18)g_esp=esp;eax=f_1abc870(0,0);esp+=4;
esp=esp+0x8u;
edx=(u32)((i32)eax>>31);
{u32 b=0x3u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
L1ab6f26:;
edx=M32(esi,88);
eax=edx;
ecx=M32(esi,92);
eax=eax&ecx;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ab6f4a;}
L1ab6f35:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
CP(0x1ab6f3c)g_esp=esp;eax=f_1abc870(0,0);esp+=4;
esp=esp+0x8u;
edx=(u32)((i32)eax>>31);
{u32 b=0x3u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
L1ab6f4a:;
edx=M32(esi,96);
eax=edx;
ecx=M32(esi,100);
eax=eax&ecx;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ab6f6e;}
L1ab6f59:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
CP(0x1ab6f60)g_esp=esp;eax=f_1abc870(0,0);esp+=4;
esp=esp+0x8u;
edx=(u32)((i32)eax>>31);
{u32 b=0x3u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
L1ab6f6e:;
ecx=M32(esi,104);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab6fa2;}
L1ab6f75:;
CP(0x1ab6f7a)g_esp=esp;eax=f_1ab6670(ecx,0);esp+=4;edx=RG(edx);
esi=eax;
eax=edx;
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab6f89;}
L1ab6f85:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab6f9e;}
L1ab6f89:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1ab6f90)g_esp=esp;eax=f_1abc7d0(0,0);esp+=4;
eax=eax+0x2u;
esp=esp+0x8u;
edx=(u32)((i32)eax>>31);
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
eax=M32(ebp-0x4u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a+b+c);eax=r;}
L1ab6f9e:;
{u32 b=esi,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
L1ab6fa2:;
eax=edi;
edx=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ab6fb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ab6fb0:;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,0);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1ab6fbf)g_esp=esp;eax=f_1abc870(0,0);esp+=4;
ecx=M32(ebx,28);
esp=esp+0x8u;
edx=(u32)((i32)eax>>31);
esi=eax;
edi=edx;
eax=M32(ebx,24);
{u32 b=0x3u,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab6fdb;}
L1ab6fd7:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab6ffc;}
L1ab6fdb:;
{u32 a=M32(ebx,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ab6ffc;}
L1ab6fe1:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x1ab6fe8)g_esp=esp;eax=f_1abc7d0(0,0);esp+=4;
esp=esp+0x8u;
edx=(u32)((i32)eax>>31);
{u32 b=M32(ebx,24),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebx,28),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=0x2u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edi;u32 r=(u32)(a+b+c);edi=r;}
L1ab6ffc:;
{u32 b=0x15u,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
eax=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
edx=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ab7010(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1ab7010:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ecca0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,212);
M32(esi,0)=0x3904454u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab7060;}
L1ab703c:;
ecx=M32(edi,104);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab7049;}
L1ab7043:;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1ab7049)g_esp=esp;eax=f_1ab4c00(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
L1ab7049:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1ab7056)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1ab7060:;
edi=M32(esi,216);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab7090;}
L1ab706a:;
M32(ebp-0x4u,0)=0x1u;
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1ab7079)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1ab7086)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
M32(ebp-0x4u,0)=0xffffffffu;
L1ab7090:;
ecx=esi;
SG(ebx);CP(0x1ab7097)g_esp=esp;eax=f_1ab5bd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab70ad;}
L1ab709d:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x1ab70aa)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1ab70ad:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab70d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;
L1ab70d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
CP(0x1ab70e3)g_esp=esp;eax=f_1ab7580(ecx,0);esp+=4;edx=RG(edx);
ecx=edx;
M32(esp,16)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
M32(esp,28)=ecx;
CP(0x1ab70f4)g_esp=esp;eax=f_1abc7d0(0,0);esp+=4;
{u32 a=eax;u32 r=a+1;eax=r;}
esp=esp+0x8u;
edx=(u32)((i32)eax>>31);
ecx=ebx;
esi=eax;
edi=edx;
CP(0x1ab7104)g_esp=esp;eax=f_1ab5e00(ecx,0);esp+=4;edx=RG(edx);
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(esp,16),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
edi=M32(esp,0);esp+=4;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,16),a=edx;u32 r=(u32)(a+b+c);edx=r;}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab7120(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ab7120:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1ab7137)g_esp=esp;eax=f_1ab6120(ecx,edx);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab7572;}
L1ab713f:;
ecx=ebx;
CP(0x1ab7146)g_esp=esp;eax=f_1ab7580(ecx,0);esp+=4;edx=RG(edx);
M32(esp,20)=eax;
M32(esp,16)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab7572;}
L1ab7156:;
edi=M32(esi,0);
ecx=esi;
esi=M32(edi,8);
{u32 t=esi;CP(0x1ab715f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebp,8);
ecx=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xe0u;
{u32 t=M32(edi,16);CP(0x1ab7170)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xe0u;
edx=0x1u;
ecx=esi;
CP(0x1ab7183)g_esp=esp;eax=f_1abca00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab7572;}
L1ab718e:;
edi=M32(esp,16);
edx=M32(esp,20);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x1ab719d)g_esp=esp;eax=f_1abc7d0(0,0);esp+=4;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
edx=eax;
ecx=esi;
CP(0x1ab71a8)g_esp=esp;eax=f_1abca70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab7572;}
L1ab71b3:;
eax=M32(esi,0);
ecx=esi;
eax=M32(eax,8);
{u32 t=eax;CP(0x1ab71bc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=edx;
M32(esp,32)=eax;
M32(esp,36)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ab7572;}
L1ab71ce:;
if(((i32)fr>0)){goto L1ab71d8;}
L1ab71d0:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;}
if(0){goto L1ab7572;}
L1ab71d8:;
ecx=M32(ebx,132);
eax=M32(ebx,128);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab71f8;}
L1ab71e8:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab71f8;}
L1ab71ec:;
eax=M32(ebx,200);
ecx=M32(ebx,204);
L1ab71f8:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xb0u;
ecx=esi;
CP(0x1ab7208)g_esp=esp;eax=f_1abcbd0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab7572;}
L1ab7213:;
ecx=M32(ebx,124);
eax=M32(ebx,120);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab722d;}
L1ab721d:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab722d;}
L1ab7221:;
eax=M32(ebx,176);
ecx=M32(ebx,180);
L1ab722d:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xbau;
ecx=esi;
CP(0x1ab723d)g_esp=esp;eax=f_1abcbd0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab7572;}
L1ab7248:;
ecx=M32(ebx,116);
eax=M32(ebx,112);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab7256;}
L1ab7252:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab7271;}
L1ab7256:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x54b0u;
ecx=esi;
CP(0x1ab7266)g_esp=esp;eax=f_1abcbd0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab7572;}
L1ab7271:;
ecx=M32(ebx,108);
eax=M32(ebx,104);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab727f;}
L1ab727b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab729a;}
L1ab727f:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x54bau;
ecx=esi;
CP(0x1ab728f)g_esp=esp;eax=f_1abcbd0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab7572;}
L1ab729a:;
ecx=M32(ebx,140);
eax=M32(ebx,136);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab72ae;}
L1ab72aa:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab72c9;}
L1ab72ae:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x54ccu;
ecx=esi;
CP(0x1ab72be)g_esp=esp;eax=f_1abcbd0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab7572;}
L1ab72c9:;
ecx=M32(ebx,148);
eax=M32(ebx,144);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab72dd;}
L1ab72d9:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab72f8;}
L1ab72dd:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x54ddu;
ecx=esi;
CP(0x1ab72ed)g_esp=esp;eax=f_1abcbd0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab7572;}
L1ab72f8:;
ecx=M32(ebx,156);
eax=M32(ebx,152);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab730c;}
L1ab7308:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab7327;}
L1ab730c:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x54bbu;
ecx=esi;
CP(0x1ab731c)g_esp=esp;eax=f_1abcbd0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab7572;}
L1ab7327:;
ecx=M32(ebx,164);
eax=M32(ebx,160);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab733b;}
L1ab7337:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab7356;}
L1ab733b:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x54aau;
ecx=esi;
CP(0x1ab734b)g_esp=esp;eax=f_1abcbd0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab7572;}
L1ab7356:;
ecx=M32(ebx,188);
eax=M32(ebx,184);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab736a;}
L1ab7366:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab7385;}
L1ab736a:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x53b8u;
ecx=esi;
CP(0x1ab737a)g_esp=esp;eax=f_1abcbd0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab7572;}
L1ab7385:;
ecx=M32(ebx,196);
eax=M32(ebx,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab7399;}
L1ab7395:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab73b4;}
L1ab7399:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x53c0u;
ecx=esi;
CP(0x1ab73a9)g_esp=esp;eax=f_1abcbd0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab7572;}
L1ab73b4:;
edx=M32(ebx,208);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab73d7;}
L1ab73be:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x2eb524u;
ecx=esi;
CP(0x1ab73cc)g_esp=esp;eax=f_1abcde0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab7572;}
L1ab73d7:;
x0=v_q(M64(ebx,168));
{double a=v_g(x0),b=MD(0x398f6f0u,0);da=a;db=b;}
if((!(da>db))){goto L1ab7406;}
L1ab73e9:;
x2=S_cvtpd2ps(x2,x0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x2383e3u;
ecx=esi;
g_x2=x2;CP(0x1ab73fb)g_esp=esp;eax=f_1abcd30(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab7572;}
L1ab7406:;
ecx=M32(ebx,212);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab741e;}
L1ab7410:;
esp-=4;M32(esp,0)=esi;
CP(0x1ab7416)g_esp=esp;eax=f_1ab69b0(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab7572;}
L1ab741e:;
ebx=M32(ebx,216);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab7542;}
L1ab742c:;
ecx=ebx;
CP(0x1ab7433)g_esp=esp;eax=f_1ab6fb0(ecx,0);esp+=4;edx=RG(edx);
ecx=eax;
M32(esp,28)=eax;
{u32 b=edx,a=ecx;u32 r=a|b;ecx=r;fr=r;}
M32(esp,24)=edx;
if(((i32)fr==0)){goto L1ab7542;}
L1ab7445:;
edi=M32(esi,0);
ecx=esi;
esi=M32(edi,8);
{u32 t=esi;CP(0x1ab744e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebp,8);
ecx=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x7670u;
{u32 t=M32(edi,16);CP(0x1ab745f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x7670u;
edx=0x2u;
ecx=esi;
CP(0x1ab7472)g_esp=esp;eax=f_1abca00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab7572;}
L1ab747d:;
edi=M32(esp,24);
edx=M32(esp,28);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x1ab748c)g_esp=esp;eax=f_1abc7d0(0,0);esp+=4;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
edx=eax;
ecx=esi;
CP(0x1ab7497)g_esp=esp;eax=f_1abca70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab7572;}
L1ab74a2:;
eax=M32(ebx,0);
ecx=esi;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x7671u;
CP(0x1ab74b5)g_esp=esp;eax=f_1abcbd0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab7572;}
L1ab74c0:;
ecx=M32(ebx,28);
eax=M32(ebx,24);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab74ce;}
L1ab74ca:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab74f0;}
L1ab74ce:;
edx=M32(ebx,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab74f0;}
L1ab74d5:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x7672u;
ecx=esi;
CP(0x1ab74e5)g_esp=esp;eax=f_1abce80(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab7572;}
L1ab74f0:;
x2=v_d(M32(ebx,4));
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x7673u;
g_x2=x2;CP(0x1ab7503)g_esp=esp;eax=f_1abcd30(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab7572;}
L1ab750a:;
x2=v_d(M32(ebx,8));
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x7674u;
g_x2=x2;CP(0x1ab751d)g_esp=esp;eax=f_1abcd30(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab7572;}
L1ab7524:;
x2=v_d(M32(ebx,12));
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x7675u;
g_x2=x2;CP(0x1ab7537)g_esp=esp;eax=f_1abcd30(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab7572;}
L1ab753e:;
edi=M32(esp,16);
L1ab7542:;
eax=M32(esi,0);
ecx=esi;
eax=M32(eax,8);
{u32 t=eax;CP(0x1ab754b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ab7572;}
L1ab754f:;
if(((i32)fr>0)){goto L1ab7555;}
L1ab7551:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;}
if(0){goto L1ab7572;}
L1ab7555:;
{u32 b=M32(esp,32),a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=M32(esp,36),a=edx;u32 r=(u32)(a-b-c);edx=r;}
{u32 a=eax,b=M32(esp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab7572;}
L1ab7563:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab7572;}
L1ab7567:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1ab7572:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab7580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fr=0;double da=0,db=0;
L1ab7580:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,132);
eax=M32(esi,128);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab75ab;}
L1ab759b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab75ab;}
L1ab759f:;
eax=M32(esi,200);
ecx=M32(esi,204);
L1ab75ab:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x1ab75b2)g_esp=esp;eax=f_1abc870(0,0);esp+=4;
edi=M32(esi,124);
esp=esp+0x8u;
ecx=M32(esi,120);
edx=(u32)((i32)eax>>31);
M32(ebp-0x4u,0)=eax;
M32(ebp-0x8u,0)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab75d6;}
L1ab75c6:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab75d6;}
L1ab75ca:;
ecx=M32(esi,176);
edi=M32(esi,180);
L1ab75d6:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
CP(0x1ab75dd)g_esp=esp;eax=f_1abc870(0,0);esp+=4;
ecx=M32(esi,116);
esp=esp+0x8u;
edx=(u32)((i32)eax>>31);
edi=eax;
ebx=edx;
{u32 b=M32(ebp-0x4u,0),a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
eax=M32(esi,112);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x8u,0),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 b=0x4u,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab75ff;}
L1ab75fb:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab7614;}
L1ab75ff:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x1ab7606)g_esp=esp;eax=f_1abc870(0,0);esp+=4;
esp=esp+0x8u;
edx=(u32)((i32)eax>>31);
{u32 b=0x3u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
L1ab7614:;
ecx=M32(esi,108);
eax=M32(esi,104);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab7622;}
L1ab761e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab7637;}
L1ab7622:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x1ab7629)g_esp=esp;eax=f_1abc870(0,0);esp+=4;
esp=esp+0x8u;
edx=(u32)((i32)eax>>31);
{u32 b=0x3u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
L1ab7637:;
ecx=M32(esi,140);
eax=M32(esi,136);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab764b;}
L1ab7647:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab7660;}
L1ab764b:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x1ab7652)g_esp=esp;eax=f_1abc870(0,0);esp+=4;
esp=esp+0x8u;
edx=(u32)((i32)eax>>31);
{u32 b=0x3u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
L1ab7660:;
ecx=M32(esi,148);
eax=M32(esi,144);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab7674;}
L1ab7670:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab7689;}
L1ab7674:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x1ab767b)g_esp=esp;eax=f_1abc870(0,0);esp+=4;
esp=esp+0x8u;
edx=(u32)((i32)eax>>31);
{u32 b=0x3u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
L1ab7689:;
ecx=M32(esi,156);
eax=M32(esi,152);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab769d;}
L1ab7699:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab76b2;}
L1ab769d:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x1ab76a4)g_esp=esp;eax=f_1abc870(0,0);esp+=4;
esp=esp+0x8u;
edx=(u32)((i32)eax>>31);
{u32 b=0x3u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
L1ab76b2:;
ecx=M32(esi,164);
eax=M32(esi,160);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab76c6;}
L1ab76c2:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab76db;}
L1ab76c6:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x1ab76cd)g_esp=esp;eax=f_1abc870(0,0);esp+=4;
esp=esp+0x8u;
edx=(u32)((i32)eax>>31);
{u32 b=0x3u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
L1ab76db:;
ecx=M32(esi,188);
eax=M32(esi,184);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab76ef;}
L1ab76eb:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab7704;}
L1ab76ef:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x1ab76f6)g_esp=esp;eax=f_1abc870(0,0);esp+=4;
esp=esp+0x8u;
edx=(u32)((i32)eax>>31);
{u32 b=0x3u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
L1ab7704:;
ecx=M32(esi,196);
eax=M32(esi,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab7718;}
L1ab7714:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab772d;}
L1ab7718:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x1ab771f)g_esp=esp;eax=f_1abc870(0,0);esp+=4;
esp=esp+0x8u;
edx=(u32)((i32)eax>>31);
{u32 b=0x3u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
L1ab772d:;
x0=v_q(M64(esi,168));
{double a=v_g(x0),b=MD(0x398f6f0u,0);da=a;db=b;}
if((!(da>db))){goto L1ab7745;}
L1ab773f:;
{u32 b=0x8u,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
L1ab7745:;
ecx=M32(esi,208);
M32(ebp-0x4u,0)=edi;
M32(ebp-0xcu,0)=ebx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab779b;}
L1ab7755:;
edx=ecx;
edi=(edx+1);

L1ab7760:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ab7760;}
L1ab7767:;
edx=edx-edi;
M32(ebp-0x8u,0)=edx;
edx=(ecx+1);

L1ab7770:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ab7770;}
L1ab7777:;
ecx=ecx-edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
CP(0x1ab7781)g_esp=esp;eax=f_1abc7d0(0,0);esp+=4;
edx=(u32)((i32)eax>>31);
esp=esp+0x8u;
edi=eax;
ebx=edx;
{u32 b=M32(ebp-0x8u,0),a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 b=M32(ebp-0x4u,0),a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0xcu,0),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 b=0x3u,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
L1ab779b:;
ecx=M32(esi,212);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab77d8;}
L1ab77a5:;
CP(0x1ab77aa)g_esp=esp;eax=f_1ab6d80(ecx,0);esp+=4;edx=RG(edx);
ecx=eax;
eax=edx;
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab77bc;}
L1ab77b8:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab77d4;}
L1ab77bc:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x1ab77c3)g_esp=esp;eax=f_1abc7d0(0,0);esp+=4;
ecx=M32(ebp-0xcu,0);
eax=eax+0x2u;
edx=(u32)((i32)eax>>31);
esp=esp+0x8u;
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(ebp-0x8u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a+b+c);eax=r;}
L1ab77d4:;
{u32 b=ecx,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
L1ab77d8:;
ecx=M32(esi,216);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab780f;}
L1ab77e2:;
CP(0x1ab77e7)g_esp=esp;eax=f_1ab6fb0(ecx,0);esp+=4;edx=RG(edx);
esi=eax;
eax=edx;
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab77f6;}
L1ab77f2:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab780b;}
L1ab77f6:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1ab77fd)g_esp=esp;eax=f_1abc7d0(0,0);esp+=4;
eax=eax+0x2u;
esp=esp+0x8u;
edx=(u32)((i32)eax>>31);
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
eax=M32(ebp-0xcu,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a+b+c);eax=r;}
L1ab780b:;
{u32 b=esi,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
L1ab780f:;
eax=edi;
edx=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ab7820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1ab7820:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x3904408u;
SG(ebx);CP(0x1ab7846)g_esp=esp;eax=f_1ab5bd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab785c;}
L1ab784c:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1ab7859)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1ab785c:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab7880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fr=0;
L1ab7880:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
CP(0x1ab7893)g_esp=esp;eax=f_1ab5e00(ecx,0);esp+=4;edx=RG(edx);
{u32 t=M32(esi,116);esp-=4;M32(esp,0)=t;}
M32(esp,20)=eax;
{u32 t=M32(esi,112);esp-=4;M32(esp,0)=t;}
M32(esp,28)=edx;
CP(0x1ab78a6)g_esp=esp;eax=f_1abc870(0,0);esp+=4;
ecx=M32(esi,108);
esp=esp+0x8u;
edx=(u32)((i32)eax>>31);
edi=eax;
ebx=edx;
eax=M32(esi,104);
{u32 b=0x8u,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab78c2;}
L1ab78be:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab78d7;}
L1ab78c2:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x1ab78c9)g_esp=esp;eax=f_1abc870(0,0);esp+=4;
esp=esp+0x8u;
edx=(u32)((i32)eax>>31);
{u32 b=0x3u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
L1ab78d7:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
CP(0x1ab78de)g_esp=esp;eax=f_1abc7d0(0,0);esp+=4;
esp=esp+0x8u;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=(u32)((i32)eax>>31);
{u32 b=edi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(esp,16),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
edi=M32(esp,0);esp+=4;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,16),a=edx;u32 r=(u32)(a+b+c);edx=r;}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab7900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ab7900:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x1ab7917)g_esp=esp;eax=f_1ab6120(ecx,edx);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab7a7c;}
L1ab791f:;
{u32 t=M32(ebx,116);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,112);esp-=4;M32(esp,0)=t;}
CP(0x1ab792a)g_esp=esp;eax=f_1abc870(0,0);esp+=4;
ecx=M32(ebx,108);
esp=esp+0x8u;
edx=(u32)((i32)eax>>31);
{u32 b=0x8u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
esi=edx;
M32(esp,12)=eax;
eax=M32(ebx,104);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a+b+c);esi=r;}
M32(esp,16)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab794c;}
L1ab7948:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab7967;}
L1ab794c:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x1ab7953)g_esp=esp;eax=f_1abc870(0,0);esp+=4;
esp=esp+0x8u;
edx=(u32)((i32)eax>>31);
{u32 b=0x3u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 t=(esp+12);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
M32(esp,16)=esi;
L1ab7967:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab7a7c;}
L1ab796f:;
esi=M32(edi,0);
ecx=edi;
eax=M32(esi,8);
{u32 t=eax;CP(0x1ab7978)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xe1u;
ecx=edi;
{u32 t=M32(esi,16);CP(0x1ab7986)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xe1u;
edx=0x1u;
ecx=edi;
CP(0x1ab7999)g_esp=esp;eax=f_1abca00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab7a7c;}
L1ab79a4:;
esi=M32(esp,16);
edx=M32(esp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
CP(0x1ab79b3)g_esp=esp;eax=f_1abc7d0(0,0);esp+=4;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
edx=eax;
ecx=edi;
CP(0x1ab79be)g_esp=esp;eax=f_1abca70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab7a7c;}
L1ab79c9:;
eax=M32(edi,0);
ecx=edi;
eax=M32(eax,8);
{u32 t=eax;CP(0x1ab79d2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=edx;
M32(esp,16)=eax;
M32(esp,20)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ab7a7c;}
L1ab79e4:;
if(((i32)fr>0)){goto L1ab79ee;}
L1ab79e6:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;}
if(0){goto L1ab7a7c;}
L1ab79ee:;
x2=v_q(M64(ebx,120));
ecx=edi;
x2=S_cvtpd2ps(x2,x2);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xb5u;
g_x2=x2;CP(0x1ab7a05)g_esp=esp;eax=f_1abcd30(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab7a7c;}
L1ab7a0c:;
{u32 t=M32(ebx,116);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(ebx,112);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x9fu;
CP(0x1ab7a20)g_esp=esp;eax=f_1abcbd0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab7a7c;}
L1ab7a27:;
ecx=M32(ebx,108);
eax=M32(ebx,104);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab7a35;}
L1ab7a31:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab7a4c;}
L1ab7a35:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x6264u;
ecx=edi;
CP(0x1ab7a45)g_esp=esp;eax=f_1abcbd0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab7a7c;}
L1ab7a4c:;
eax=M32(edi,0);
ecx=edi;
eax=M32(eax,8);
{u32 t=eax;CP(0x1ab7a55)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ab7a7c;}
L1ab7a59:;
if(((i32)fr>0)){goto L1ab7a5f;}
L1ab7a5b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;}
if(0){goto L1ab7a7c;}
L1ab7a5f:;
{u32 b=M32(esp,16),a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=M32(esp,20),a=edx;u32 r=(u32)(a-b-c);edx=r;}
{u32 a=eax,b=M32(esp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab7a7c;}
L1ab7a6d:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab7a7c;}
L1ab7a71:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1ab7a7c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab7a90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 of=0;
L1ab7a90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e86e0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u8 a=M8(edi,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab7b6c;}
L1ab7aba:;
esi=M32(edi,4);
ecx=0;
{u32 a=esi;u32 r=a+1;esi=r;}
edx=0x4u;
eax=esi;
M32(ebp-0x10u,0)=esi;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1ab7ae0)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab7b6c;}
L1ab7af0:;
ecx=0;
{u32 a=M32(edi,4),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ab7b05;}
L1ab7af7:;
eax=M32(edi,0);
eax=M32(eax+ecx*4,0);
M32(ebx+ecx*4,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(edi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ab7af7;}
L1ab7b05:;
M32(ebp-0x4u,0)=0x1u;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1ab7b13)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=esi;
esp=esp+0x4u;
esi=M32(edi,4);

L1ab7b20:;
eax=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab7b39;}
L1ab7b26:;
ecx=M32(ebx+eax*4,0);
{u32 a=M32(ecx,40),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab7b34;}
L1ab7b2e:;
{u32 a=M32(ecx,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ab7b69;}
L1ab7b34:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ab7b26;}
L1ab7b39:;
ecx=M32(ebp,8);
M32(ecx,40)=edx;
M32(ecx,44)=0x0u;
eax=M32(edi,4);
M32(edi,0)=ebx;
M32(ebx+eax*4,0)=ecx;
eax=M32(ebp-0x10u,0);
M32(edi,4)=eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1ab7b69:;
{u32 a=edx;u32 r=a+1;edx=r;}
goto L1ab7b20;
L1ab7b6c:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1ab7b90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ab7b90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,4);
eax=0;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab7bc4;}
L1ab7ba0:;
ecx=M32(ecx,0);
edi=M32(ebp,12);
ebx=M32(ebp,8);
M32(ebp-0x4u,0)=ecx;

L1ab7bb0:;
edx=M32(ecx,0);
{u32 a=M32(edx,40),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab7bbc;}
L1ab7bb7:;
{u32 a=M32(edx,44),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ab7bcf;}
L1ab7bbc:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+0x4u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ab7bb0;}
L1ab7bc4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1ab7bcf:;
ecx=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=M32(ecx+eax*4,0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1ab7be0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1ab7be0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1ab7bee)g_esp=esp;eax=f_1ab7b90(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(eax,48),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab7c00;}
L1ab7bf4:;
{u32 a=M32(eax,52),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab7c00;}
L1ab7bfa:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1ab7c00:;
eax=(eax&0xffffff00u)|(u8)(0);
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1ab7c10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ab7c10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=M32(ebx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab7c2d;}
L1ab7c21:;
M32(ebp-0xcu,0)=0x7u;
M32(ebp-0x8u,0)=ecx;
goto L1ab7c68;
L1ab7c2d:;
esi=ecx;
edx=(esi+1);
L1ab7c32:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ab7c32;}
L1ab7c39:;
esi=esi-edx;
edx=(ecx+1);

L1ab7c40:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ab7c40;}
L1ab7c47:;
ecx=ecx-edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
CP(0x1ab7c51)g_esp=esp;eax=f_1abc7d0(0,0);esp+=4;
edx=(u32)((i32)eax>>31);
esp=esp+0x8u;
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ecx=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=0x9u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(ebp-0xcu,0)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(ebp-0x8u,0)=ecx;
L1ab7c68:;
{u32 t=M32(ebx,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
CP(0x1ab7c73)g_esp=esp;eax=f_1abc870(0,0);esp+=4;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
edx=(u32)((i32)eax>>31);
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
edi=eax;
esi=edx;
CP(0x1ab7c83)g_esp=esp;eax=f_1abc870(0,0);esp+=4;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
edx=(u32)((i32)eax>>31);
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
CP(0x1ab7c93)g_esp=esp;eax=f_1abc870(0,0);esp+=4;
esp=esp+0x18u;
edx=(u32)((i32)eax>>31);
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 b=M32(ebp-0xcu,0),a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
M32(ebp-0x10u,0)=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x8u,0),a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 a=M32(ebx,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4u,0)=esi;
M32(ebp-0xcu,0)=0x0u;
if(((i32)fa<=(i32)fb)){goto L1ab7cdc;}
L1ab7cb4:;
esi=0;
L1ab7cb6:;
ecx=M32(ebx,32);
ecx=ecx+esi;
esp-=4;M32(esp,0)=0x0u;
CP(0x1ab7cc2)g_esp=esp;eax=f_1ab7ec0(ecx,0);esp+=8;edx=RG(edx);
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
eax=M32(ebp-0xcu,0);
{u32 t=(ebp-0x4u),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi+0xcu;
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=M32(ebx,40);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ab7cb6;}
L1ab7cd6:;
esi=M32(ebp-0x4u,0);
M32(ebp-0x10u,0)=edi;
L1ab7cdc:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x1ab7ce3)g_esp=esp;eax=f_1abc7d0(0,0);esp+=4;
M32(ebp-0x18u,0)=eax;
esp=esp+0x8u;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=(u32)((i32)eax>>31);
{u32 b=edi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(ebp-0xcu,0)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=edx;u32 r=(u32)(a+b+c);edx=r;}
esi=M32(ebp,8);
M32(ebp-0x8u,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab7ea6;}
L1ab7d00:;
eax=M32(esi,0);
ecx=esi;
eax=M32(eax,8);
{u32 t=eax;CP(0x1ab7d09)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esi,0);
ecx=esi;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x1cu,0)=edx;
esi=M32(edi,8);
{u32 t=esi;CP(0x1ab7d18)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xb6u;
{u32 t=M32(edi,16);CP(0x1ab7d27)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=M32(ebp,8);
edx=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xb6u;
ecx=edi;
CP(0x1ab7d3d)g_esp=esp;eax=f_1abca00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab7e99;}
L1ab7d48:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x18u,0);
ecx=edi;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
CP(0x1ab7d58)g_esp=esp;eax=f_1abca70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab7e99;}
L1ab7d63:;
eax=M32(ebx,0);
M32(ebp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab7e99;}
L1ab7d70:;
esi=M32(edi,0);
ecx=edi;
eax=M32(esi,8);
{u32 t=eax;CP(0x1ab7d79)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x5654u;
ecx=edi;
{u32 t=M32(esi,16);CP(0x1ab7d87)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x5654u;
edx=0x2u;
ecx=edi;
CP(0x1ab7d9a)g_esp=esp;eax=f_1abca00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab7e99;}
L1ab7da5:;
esi=M32(ebp,8);
ecx=(esi+1);

L1ab7db0:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ab7db0;}
L1ab7db7:;
esi=esi-ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1ab7dc1)g_esp=esp;eax=f_1abc7d0(0,0);esp+=4;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
edx=eax;
ecx=edi;
CP(0x1ab7dcd)g_esp=esp;eax=f_1abca70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab7e99;}
L1ab7dd8:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);CP(0x1ab7de2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab7e99;}
L1ab7dea:;
{u32 t=M32(ebx,28);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x73c4u;
CP(0x1ab7dfd)g_esp=esp;eax=f_1abcbd0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab7e99;}
L1ab7e08:;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x91u;
CP(0x1ab7e1c)g_esp=esp;eax=f_1abcbd0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab7e99;}
L1ab7e23:;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x92u;
CP(0x1ab7e37)g_esp=esp;eax=f_1abcbd0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab7e99;}
L1ab7e3e:;
esi=0;
{u32 a=M32(ebx,40),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ab7e6e;}
L1ab7e45:;
eax=0;
M32(ebp,8)=eax;

L1ab7e50:;
ecx=M32(ebx,32);
ecx=ecx+eax;
esp-=4;M32(esp,0)=edi;
CP(0x1ab7e5b)g_esp=esp;eax=f_1ab7ec0(ecx,0);esp+=8;edx=RG(edx);
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L1ab7e99;}
L1ab7e5f:;
eax=M32(ebp,8);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=eax+0xcu;
M32(ebp,8)=eax;
{u32 a=esi,b=M32(ebx,40);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ab7e50;}
L1ab7e6e:;
eax=M32(edi,0);
ecx=edi;
eax=M32(eax,8);
{u32 t=eax;CP(0x1ab7e77)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebp-0x1cu,0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ab7ea6;}
L1ab7e7e:;
ecx=M32(ebp-0x14u,0);
if(((i32)fa>(i32)fb)){goto L1ab7e87;}
L1ab7e83:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ab7ea6;}
L1ab7e87:;
{u32 b=ecx,a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=esi,a=edx;u32 r=(u32)(a-b-c);edx=r;}
esi=M32(ebp-0xcu,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab7e99;}
L1ab7e92:;
ecx=M32(ebp-0x8u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ab7eac;}
L1ab7e99:;
eax=0;
edx=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1ab7ea6:;
ecx=M32(ebp-0x8u,0);
esi=M32(ebp-0xcu,0);
L1ab7eac:;
edi=M32(esp,0);esp+=4;
eax=esi;
edx=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1ab7ec0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ab7ec0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
eax=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edx=M32(eax,0);
M32(ebp-0x14u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab7ee4;}
L1ab7ed4:;
x0=(V){0,0,0,0};
M64(ebp-0x24u,0)=v_lo64(x0);
ebx=M32(ebp-0x20u,0);
esi=M32(ebp-0x24u,0);
goto L1ab7f27;
L1ab7ee4:;
edi=edx;
ecx=(edi+1);

L1ab7ef0:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ab7ef0;}
L1ab7ef7:;
edi=edi-ecx;
ecx=(edx+1);

L1ab7f00:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ab7f00;}
L1ab7f07:;
edx=edx-ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
CP(0x1ab7f11)g_esp=esp;eax=f_1abc7d0(0,0);esp+=4;
edx=(u32)((i32)eax>>31);
esp=esp+0x8u;
esi=eax;
ebx=edx;
eax=M32(ebp-0x14u,0);
{u32 b=edi,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 b=0x1u,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
L1ab7f27:;
ecx=M32(eax,4);
M32(ebp-0x8u,0)=esi;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x10u,0)=ebx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab7f80;}
L1ab7f37:;
edi=ecx;
edx=(edi+1);

L1ab7f40:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ab7f40;}
L1ab7f47:;
edi=edi-edx;
edx=(ecx+1);

L1ab7f50:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ab7f50;}
L1ab7f57:;
ecx=ecx-edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
CP(0x1ab7f61)g_esp=esp;eax=f_1abc7d0(0,0);esp+=4;
edx=(u32)((i32)eax>>31);
esp=esp+0x8u;
esi=eax;
ebx=edx;
eax=M32(ebp-0x14u,0);
{u32 b=edi,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 b=M32(ebp-0x18u,0),a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x10u,0),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 b=0x2u,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
M32(ebp-0x8u,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
L1ab7f80:;
ecx=M32(eax,8);
M32(ebp-0x18u,0)=esi;
M32(ebp-0x10u,0)=ebx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab7fcd;}
L1ab7f8d:;
edi=ecx;
edx=(edi+1);
L1ab7f92:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ab7f92;}
L1ab7f99:;
edi=edi-edx;
edx=(ecx+1);

L1ab7fa0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ab7fa0;}
L1ab7fa7:;
ecx=ecx-edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
CP(0x1ab7fb1)g_esp=esp;eax=f_1abc7d0(0,0);esp+=4;
edx=(u32)((i32)eax>>31);
esp=esp+0x8u;
esi=eax;
ebx=edx;
{u32 b=edi,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 b=M32(ebp-0x18u,0),a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x10u,0),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 b=0x2u,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
M32(ebp-0x8u,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
L1ab7fcd:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x1ab7fd4)g_esp=esp;eax=f_1abc7d0(0,0);esp+=4;
M32(ebp-0x1cu,0)=eax;
esp=esp+0x8u;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=(u32)((i32)eax>>31);
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
esi=M32(ebp,8);
M32(ebp-0x10u,0)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(ebp-0xcu,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab8141;}
L1ab7ff1:;
eax=M32(esi,0);
ecx=esi;
eax=M32(eax,8);
{u32 t=eax;CP(0x1ab7ffa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esi,0);
ecx=esi;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x20u,0)=edx;
esi=M32(edi,8);
{u32 t=esi;CP(0x1ab8009)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x80u;
{u32 t=M32(edi,16);CP(0x1ab8018)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=M32(ebp,8);
edx=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x80u;
ecx=edi;
CP(0x1ab802e)g_esp=esp;eax=f_1abca00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab8134;}
L1ab8039:;
edx=M32(ebp-0x1cu,0);
ecx=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
CP(0x1ab8047)g_esp=esp;eax=f_1abca70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab8134;}
L1ab8052:;
ebx=M32(ebp-0x14u,0);
eax=M32(ebx,0);
M32(ebp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab8134;}
L1ab8062:;
esi=M32(edi,0);
ecx=edi;
eax=M32(esi,8);
{u32 t=eax;CP(0x1ab806b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x85u;
ecx=edi;
{u32 t=M32(esi,16);CP(0x1ab8079)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x85u;
edx=0x1u;
ecx=edi;
CP(0x1ab808c)g_esp=esp;eax=f_1abca00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab8134;}
L1ab8097:;
esi=M32(ebp,8);
ecx=(esi+1);

L1ab80a0:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ab80a0;}
L1ab80a7:;
esi=esi-ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1ab80b1)g_esp=esp;eax=f_1abc7d0(0,0);esp+=4;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
edx=eax;
ecx=edi;
CP(0x1ab80bd)g_esp=esp;eax=f_1abca70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab8134;}
L1ab80c4:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);CP(0x1ab80ce)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab8134;}
L1ab80d2:;
edx=M32(ebx,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab80ed;}
L1ab80d9:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x437cu;
ecx=edi;
CP(0x1ab80e6)g_esp=esp;eax=f_1abcde0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab8134;}
L1ab80ed:;
edx=M32(ebx,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab8109;}
L1ab80f4:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x437eu;
ecx=edi;
CP(0x1ab8102)g_esp=esp;eax=f_1abcde0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab8134;}
L1ab8109:;
eax=M32(edi,0);
ecx=edi;
eax=M32(eax,8);
{u32 t=eax;CP(0x1ab8112)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebp-0x20u,0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ab8141;}
L1ab8119:;
ecx=M32(ebp-0x18u,0);
if(((i32)fa>(i32)fb)){goto L1ab8122;}
L1ab811e:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ab8141;}
L1ab8122:;
{u32 b=ecx,a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=esi,a=edx;u32 r=(u32)(a-b-c);edx=r;}
esi=M32(ebp-0x10u,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab8134;}
L1ab812d:;
ecx=M32(ebp-0xcu,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ab8147;}
L1ab8134:;
eax=0;
edx=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1ab8141:;
ecx=M32(ebp-0xcu,0);
esi=M32(ebp-0x10u,0);
L1ab8147:;
edi=M32(esp,0);esp+=4;
eax=esi;
edx=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}

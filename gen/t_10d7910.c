#include "web.h"
u32 f_704b60(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_10d7910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L10d7910:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2761908u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
M32(edi,36)=0x0u;
esp-=4;M32(esp,0)=0x90u;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x10d7962)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10d7b3e;}
L10d796f:;
M32(esi,0)=0x381b3d0u;
eax=(ebx+16);
ecx=M32(ebx,8);
M32(esi,8)=ecx;
ecx=(esi+16);
esp-=4;M32(esp,0)=eax;
CP(0x10d7987)g_esp=esp;eax=f_704b60(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,56)=0x0u;
ecx=(esi+64);
M32(esi,60)=0x0u;
eax=M32(ebx,56);
M32(esi,56)=eax;
eax=M32(ebx,60);
M32(esi,60)=eax;
eax=(ebx+64);
esp-=4;M32(esp,0)=eax;
M32(ebx,56)=0x0u;
M32(ebx,60)=0x0u;
CP(0x10d79bb)g_esp=esp;eax=f_704b60(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,104)=0x0u;
M32(esi,108)=0x0u;
eax=M32(ebx,104);
M32(esi,104)=eax;
eax=M32(ebx,108);
M32(esi,108)=eax;
M32(ebx,104)=0x0u;
M32(ebx,108)=0x0u;
M32(esi,112)=0x0u;
M32(esi,128)=0x0u;
M32(esi,132)=0x0u;
x0=MV(ebx,112);
MV(esi,112)=x0;
x0=v_q(M64(ebx,128));
M64(esi,128)=v_lo64(x0);
eax=M32(ebx,136);
M32(ebx,132)=0xfu;
M32(ebx,128)=0x0u;
M8(ebx,112)=0x0u;
M32(esi,136)=eax;
eax=M32(ebx,140);
M32(esi,140)=eax;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebx,132);
M32(edi,36)=esi;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10d7a89;}
L10d7a5b:;
ecx=M32(ebx,112);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10d7a79;}
L10d7a68:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L10d7b54;}
L10d7a79:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x10d7a86)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L10d7a89:;
esi=M32(ebx,108);
edi=edi|0xffffffffu;
M32(ebx,128)=0x0u;
M32(ebx,132)=0xfu;
M8(ebx,112)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10d7aca;}
L10d7aab:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L10d7aca;}
L10d7ab4:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x10d7aba)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L10d7aca;}
L10d7ac3:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x10d7aca)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L10d7aca:;
ecx=M32(ebx,100);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10d7ae9;}
L10d7ad1:;
edx=M32(ecx,0);
eax=(ebx+64);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x10d7ae2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebx,100)=0x0u;
L10d7ae9:;
esi=M32(ebx,60);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10d7b0e;}
L10d7af0:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L10d7b0e;}
L10d7af9:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x10d7aff)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L10d7b0e;}
L10d7b07:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x10d7b0e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L10d7b0e:;
ecx=M32(ebx,52);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10d7b26;}
L10d7b15:;
edx=M32(ecx,0);
eax=(ebx+16);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x10d7b26)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L10d7b26:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=140;SG(edx);return eax;
L10d7b3e:;
ecx=(ebp-0x20u);
CP(0x10d7b46)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x10d7b54)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L10d7b54:;
SG(ebx);SG(edi);CP(0x10d7b59)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x10d7b59);
}
u32 f_10d7b60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L10d7b60:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2761908u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
M32(edi,36)=0x0u;
esp-=4;M32(esp,0)=0x90u;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x10d7bb2)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10d7d8e;}
L10d7bbf:;
M32(esi,0)=0x381b3ecu;
eax=(ebx+16);
ecx=M32(ebx,8);
M32(esi,8)=ecx;
ecx=(esi+16);
esp-=4;M32(esp,0)=eax;
CP(0x10d7bd7)g_esp=esp;eax=f_704b60(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,56)=0x0u;
ecx=(esi+64);
M32(esi,60)=0x0u;
eax=M32(ebx,56);
M32(esi,56)=eax;
eax=M32(ebx,60);
M32(esi,60)=eax;
eax=(ebx+64);
esp-=4;M32(esp,0)=eax;
M32(ebx,56)=0x0u;
M32(ebx,60)=0x0u;
CP(0x10d7c0b)g_esp=esp;eax=f_704b60(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,104)=0x0u;
M32(esi,108)=0x0u;
eax=M32(ebx,104);
M32(esi,104)=eax;
eax=M32(ebx,108);
M32(esi,108)=eax;
M32(ebx,104)=0x0u;
M32(ebx,108)=0x0u;
M32(esi,112)=0x0u;
M32(esi,128)=0x0u;
M32(esi,132)=0x0u;
x0=MV(ebx,112);
MV(esi,112)=x0;
x0=v_q(M64(ebx,128));
M64(esi,128)=v_lo64(x0);
eax=M32(ebx,136);
M32(ebx,132)=0xfu;
M32(ebx,128)=0x0u;
M8(ebx,112)=0x0u;
M32(esi,136)=eax;
eax=M32(ebx,140);
M32(esi,140)=eax;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebx,132);
M32(edi,36)=esi;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10d7cd9;}
L10d7cab:;
ecx=M32(ebx,112);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10d7cc9;}
L10d7cb8:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L10d7da4;}
L10d7cc9:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x10d7cd6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L10d7cd9:;
esi=M32(ebx,108);
edi=edi|0xffffffffu;
M32(ebx,128)=0x0u;
M32(ebx,132)=0xfu;
M8(ebx,112)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10d7d1a;}
L10d7cfb:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L10d7d1a;}
L10d7d04:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x10d7d0a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L10d7d1a;}
L10d7d13:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x10d7d1a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L10d7d1a:;
ecx=M32(ebx,100);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10d7d39;}
L10d7d21:;
edx=M32(ecx,0);
eax=(ebx+64);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x10d7d32)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebx,100)=0x0u;
L10d7d39:;
esi=M32(ebx,60);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10d7d5e;}
L10d7d40:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L10d7d5e;}
L10d7d49:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x10d7d4f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L10d7d5e;}
L10d7d57:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x10d7d5e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L10d7d5e:;
ecx=M32(ebx,52);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10d7d76;}
L10d7d65:;
edx=M32(ecx,0);
eax=(ebx+16);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x10d7d76)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L10d7d76:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=140;return eax;
L10d7d8e:;
ecx=(ebp-0x20u);
CP(0x10d7d96)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x10d7da4)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L10d7da4:;
SG(ebx);SG(edi);CP(0x10d7da9)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x10d7da9);
}
u32 f_10d7db0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L10d7db0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2761908u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
M32(edi,36)=0x0u;
esp-=4;M32(esp,0)=0x90u;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x10d7e02)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10d7fde;}
L10d7e0f:;
M32(esi,0)=0x381b61cu;
eax=(ebx+16);
ecx=M32(ebx,8);
M32(esi,8)=ecx;
ecx=(esi+16);
esp-=4;M32(esp,0)=eax;
CP(0x10d7e27)g_esp=esp;eax=f_704b60(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,56)=0x0u;
ecx=(esi+64);
M32(esi,60)=0x0u;
eax=M32(ebx,56);
M32(esi,56)=eax;
eax=M32(ebx,60);
M32(esi,60)=eax;
eax=(ebx+64);
esp-=4;M32(esp,0)=eax;
M32(ebx,56)=0x0u;
M32(ebx,60)=0x0u;
CP(0x10d7e5b)g_esp=esp;eax=f_704b60(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,104)=0x0u;
M32(esi,108)=0x0u;
eax=M32(ebx,104);
M32(esi,104)=eax;
eax=M32(ebx,108);
M32(esi,108)=eax;
M32(ebx,104)=0x0u;
M32(ebx,108)=0x0u;
M32(esi,112)=0x0u;
M32(esi,128)=0x0u;
M32(esi,132)=0x0u;
x0=MV(ebx,112);
MV(esi,112)=x0;
x0=v_q(M64(ebx,128));
M64(esi,128)=v_lo64(x0);
eax=M32(ebx,136);
M32(ebx,132)=0xfu;
M32(ebx,128)=0x0u;
M8(ebx,112)=0x0u;
M32(esi,136)=eax;
eax=M32(ebx,140);
M32(esi,140)=eax;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebx,132);
M32(edi,36)=esi;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10d7f29;}
L10d7efb:;
ecx=M32(ebx,112);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10d7f19;}
L10d7f08:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L10d7ff4;}
L10d7f19:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x10d7f26)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L10d7f29:;
esi=M32(ebx,108);
edi=edi|0xffffffffu;
M32(ebx,128)=0x0u;
M32(ebx,132)=0xfu;
M8(ebx,112)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10d7f6a;}
L10d7f4b:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L10d7f6a;}
L10d7f54:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x10d7f5a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L10d7f6a;}
L10d7f63:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x10d7f6a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L10d7f6a:;
ecx=M32(ebx,100);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10d7f89;}
L10d7f71:;
edx=M32(ecx,0);
eax=(ebx+64);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x10d7f82)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebx,100)=0x0u;
L10d7f89:;
esi=M32(ebx,60);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10d7fae;}
L10d7f90:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L10d7fae;}
L10d7f99:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x10d7f9f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L10d7fae;}
L10d7fa7:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x10d7fae)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L10d7fae:;
ecx=M32(ebx,52);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10d7fc6;}
L10d7fb5:;
edx=M32(ecx,0);
eax=(ebx+16);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x10d7fc6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L10d7fc6:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=140;SG(ecx);SG(edx);return eax;
L10d7fde:;
ecx=(ebp-0x20u);
CP(0x10d7fe6)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x10d7ff4)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L10d7ff4:;
SG(ebx);SG(edi);CP(0x10d7ff9)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x10d7ff9);
}

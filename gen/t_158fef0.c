#include "web.h"
u32 f_718ee0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719a00(u32,u32);
u32 f_7269f0(u32,u32);
u32 f_73d220(u32,u32);
u32 f_a02490(u32,u32);
u32 f_1587230(u32,u32);
u32 f_15876d0(u32,u32);
u32 f_1587790(u32,u32);
u32 f_158dd10(u32,u32);
u32 f_1896710(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_2688088(u32,u32);
u32 f_26883c4(u32,u32);
u32 f_268841f(u32,u32);
u32 f_2689ab7(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_158fef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L158fef0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7730u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(ebx,52);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L158ff35;}
L158ff14:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L158ff35;}
L158ff20:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x158ff26)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L158ff35;}
L158ff2e:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x158ff35)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L158ff35:;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L158ff4b;}
L158ff3b:;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x158ff48)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L158ff4b:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_158ff70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L158ff70:;
eax=0x3d497dcu;
esp+=4;g_esp=esp;return eax;
}
u32 f_158ff80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
goto L158ff80;
L1589eb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27b21b5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x44u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x10u,0)=edi;
ecx=M32(edi,0);
ecx=ecx+0x8u;
CP(0x1589ee0)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,0);
M32(ebp-0x14u,0)=eax;
if((fa!=fb)){goto L1589f54;}
L1589ef2:;
esp=esp-0x18u;
esi=esp;
esp-=4;M32(esp,0)=0x20u;
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
SG(ebx);CP(0x1589f12)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x14u,0);
esp=esp+0x4u;
M32(esi,16)=0x13u;
M32(esi,20)=0x1fu;
x0=MV(0x3897f18u,0);
MV(eax,0)=x0;
edx=(edx&0xffff0000u)|(u16)(M16(0x3897f28u,0));
M16(eax,16)=(u16)edx;
edx=(edx&0xffffff00u)|(u8)(M8(0x3897f2au,0));
M8(eax,18)=(u8)edx;
M8(eax,19)=0x0u;
M32(esi,0)=eax;
SG(ebx);SG(edi);CP(0x1589f4f)g_esp=esp;eax=f_1587230(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
goto L1589fec;
L1589f54:;
esi=(eax+216);
esp-=4;M32(esp,0)=esi;
CP(0x1589f60)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L158a11e;}
L1589f6b:;
eax=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=esi;
edi=M32(eax,304);
CP(0x1589f7a)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x10u,0);
if((fa==fb)){goto L1589fec;}
L1589f85:;
esi=M32(edi,0);
esi=esi+0xa8u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x24u,0)=esi;
CP(0x1589f96)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L158a124;}
L1589fa1:;
M8(ebp-0x4u,0)=0x2u;
eax=M32(ebp-0x30u,0);
{u32 a=M32(eax,416),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1589fc7;}
L1589fb1:;
esp-=4;M32(esp,0)=0x40db840u;
ecx=eax;
M32(eax,416)=0x4u;
SG(esi);CP(0x1589fc7)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L1589fc7:;
ecx=M32(ebp-0x30u,0);
eax=(edi+28);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(edi+4);
ecx=M32(ecx,340);
esp-=4;M32(esp,0)=eax;
CP(0x1589fdf)g_esp=esp;eax=f_a02490(ecx,edx);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x0u;
CP(0x1589fe9)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1589fec:;
esi=M32(edi,0);
esi=esi+0xd8u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x28u,0)=esi;
CP(0x1589ffd)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L158a12a;}
L158a008:;
M8(ebp-0x4u,0)=0x3u;
eax=M32(edi,0);
M32(ebp-0x14u,0)=0x3f800000u;
{u32 t=(eax+316);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
edx=M32(edi,0);
edi=(ebp-0x14u);
ecx=M32(edx,320);
eax=ecx;
eax=eax-M32(edx,316);
x0=v_d(ecx);
x1=v_d(eax);
eax=(ebp-0x18u);
x1=S_cvtdq2ps(x1,x1);
ecx=M32(0x29ad978u,0);
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x34u,0)=ecx;
ecx=edx;
x0=S_cvtdq2ps(x0,x0);
x1=S_divss(x1,x0);
{double a=v_f(x1),b=MF(0x398fe6cu,0);da=a;db=b;}
M32(ebp-0x18u,0)=x1[0];
if((!(da>db))){edi=eax;}
eax=M32(0x29ad974u,0);
M32(ebp-0x20u,0)=eax;
M32(ebp-0x38u,0)=eax;
SG(ebx);CP(0x158a070)g_esp=esp;eax=f_15876d0(ecx,0);esp+=4;edx=RG(edx);
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L158a0c3;}
L158a077:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
x0=v_d(M32(edi,0));
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
g_x0=x0;CP(0x158a086)g_esp=esp;eax=f_1587790(0,0);esp+=4;edx=RG(edx);x0=g_x0;
edi=M32(ebp-0x24u,0);
eax=(ebp-0x50u);
esp=esp+0x8u;
M32(ebp-0x20u,0)=x0[0];
ecx=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
CP(0x158a09d)g_esp=esp;eax=f_7269f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=eax;
ecx=(edi+108);
SG(ebx);CP(0x158a0ae)g_esp=esp;eax=f_158dd10(ecx,edx);esp+=12;edx=RG(edx);
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L158a0c3;}
L158a0b6:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x158a0c3)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L158a0c3:;
ecx=M32(ebp-0x10u,0);
eax=M32(ecx,0);
{u32 t=(eax+312);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(ecx,0);
eax=eax+0x108u;
esp-=4;M32(esp,0)=eax;
CP(0x158a0db)g_esp=esp;eax=f_2689ab7(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
CP(0x158a0e1)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x2cu,0);
esp=esp+0x8u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L158a10c;}
L158a0eb:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L158a10c;}
L158a0f7:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x158a0fd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L158a10c;}
L158a105:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x158a10c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L158a10c:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L158a11e:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0x158a124)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x158a124);
L158a124:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0x158a12a)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x158a12a);
L158a12a:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0x158a130)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x158a130);
L158ff80:;
ecx=ecx+0x4u;
goto L1589eb0;
}
u32 f_158ff90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L158ff90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x38u;
esi=ecx;
SG(ebx);CP(0x158ffb5)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L159002c;}
L158ffbe:;
M32(edx,0)=0x38980a8u;
ecx=M32(esi,4);
M32(edx,4)=ecx;
x0=MV(esi,8);
MV(edx,8)=x0;
x0=v_q(M64(esi,24));
M64(edx,24)=v_lo64(x0);
eax=M32(esi,32);
M32(edx,32)=eax;
eax=M32(esi,36);
M32(edx,36)=eax;
eax=M32(esi,40);
M32(edx,40)=eax;
eax=M32(esi,44);
M32(edx,44)=eax;
M32(edx,48)=0x0u;
M32(edx,52)=0x0u;
eax=M32(esi,52);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L159000d;}
L1590009:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L159000d:;
eax=M32(esi,48);
ecx=M32(ebp-0xcu,0);
M32(edx,48)=eax;
eax=M32(esi,52);
M32(edx,52)=eax;
eax=edx;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L159002c:;
ecx=(ebp-0x18u);
CP(0x1590034)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x1590042)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1590042);
}

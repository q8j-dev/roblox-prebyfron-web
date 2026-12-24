#include "web.h"
u32 f_6fcbe0(u32,u32);
u32 f_6fcf50(u32,u32);
u32 f_702020(u32,u32);
u32 f_7076b0(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_719470(u32,u32);
u32 f_719860(u32,u32);
u32 f_862400(u32,u32);
u32 f_14aed70(u32,u32);
u32 f_16a7cc0(u32,u32);
u32 f_16a9360(u32,u32);
u32 f_16ad400(u32,u32);
u32 f_16ae340(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc4ff0(u32,u32);
u32 f_1cc5130(u32,u32);
u32 f_1cc5180(u32,u32);
u32 f_2688088(u32,u32);
u32 f_26883a3(u32,u32);
u32 f_26883c4(u32,u32);
u32 f_268841f(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a0740(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26b2f10(u32,u32);
u32 f_16a7ae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L16a7ae0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4b80u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
M32(g_fs,0)=esp;
esp=esp-0x30u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(eax,16);
esp-=4;M32(esp,0)=edi;
if((ca<cb)){goto L16a7b0e;}
L16a7b0c:;
eax=M32(eax,0);
L16a7b0e:;
esp=esp-0x8u;
M32(ebp-0x14u,0)=eax;
eax=esp;
M32(ebp-0x10u,0)=ecx;
ecx=(ebp-0x14u);
M32(eax,0)=0x387cc90u;
M32(eax,4)=0x6u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x16a7b32)g_esp=esp;eax=f_14aed70(ecx,0);esp+=16;edx=RG(edx);
ebx=(esi+168);
M32(ebp-0x28u,0)=0xfu;
M32(ebp-0x10u,0)=ebx;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L16a7b5c;}
L16a7b48:;
ebx=0;
ecx=0x811c9dc5u;
edi=0;
M32(ebp,8)=ebx;
M32(ebp-0x3cu,0)=ebx;
M32(ebp-0x2cu,0)=edi;
goto L16a7ba5;
L16a7b5c:;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
M32(ebp-0x3cu,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x3cu);
M32(ebp-0x2cu,0)=0x0u;
CP(0x16a7b76)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
{u32 a=M32(ebp-0x28u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=(ebp-0x3cu);
ebx=M32(ebp-0x3cu,0);
ecx=0x811c9dc5u;
edi=M32(ebp-0x2cu,0);
if((ca>=cb)){esi=ebx;}
edx=0;
M32(ebp,8)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16a7ba5;}
L16a7b94:;
eax=M8(edx+esi,0);
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax^ecx;
ecx=eax*0x1000193u;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L16a7b94;}
L16a7ba5:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x16a7bb6)g_esp=esp;eax=f_7076b0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L16a7c5d;}
L16a7bc0:;
esi=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16a7c5d;}
L16a7bca:;
ecx=M32(ebp-0x28u,0);

L16a7bd0:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x3cu);
if((ca>=cb)){eax=ebx;}
ebx=(ebx&0xffffff00u)|(u8)(M8(eax+esi,0));
{u8 a=(u8)ebx,b=0x7bu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L16a7c16;}
L16a7be1:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=(ebp-0x3cu);
if((ca>=cb)){ebx=M32(ebp,8);}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L16a7c12;}
L16a7bef:;
eax=edi;
eax=eax-esi;
esp-=4;M32(esp,0)=eax;
eax=(ebx+esi);
esp-=4;M32(esp,0)=0x7du;
esp-=4;M32(esp,0)=eax;
CP(0x16a7bff)g_esp=esp;eax=f_26a0740(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x28u,0);
esi=eax;
esp=esp+0xcu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16a7c12;}
L16a7c0b:;
esi=esi-ebx;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L16a7c51;}
L16a7c12:;
esi=edi;
goto L16a7c51;
L16a7c16:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr<0)){goto L16a7c82;}
L16a7c1a:;
eax=(u32)(i32)(i8)(u8)ebx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x16a7c23)g_esp=esp;eax=f_26b2f10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16a7c4e;}
L16a7c2a:;
{u8 a=(u8)ebx,b=0x52u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L16a7c82;}
L16a7c2f:;
ebx=M32(ebp,8);
eax=(esi+1);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L16a7c85;}
L16a7c39:;
ecx=M32(ebp-0x28u,0);
eax=(ebp-0x3cu);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){eax=ebx;}
{u8 a=M8(eax+esi,1),b=0x24u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L16a7c85;}
L16a7c4c:;
goto L16a7c54;
L16a7c4e:;
ecx=M32(ebp-0x28u,0);
L16a7c51:;
ebx=M32(ebp,8);
L16a7c54:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L16a7bd0;}
L16a7c5d:;
M8(ebp,11)=0x0u;
L16a7c61:;
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L16a7c9b;}
L16a7c69:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ebx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L16a7c8b;}
L16a7c73:;
ebx=M32(ebx-0x4u,0);
ecx=ecx-ebx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L16a7cb1;}
L16a7c80:;
goto L16a7c8b;
L16a7c82:;
ebx=M32(ebp,8);
L16a7c85:;
M8(ebp,11)=0x1u;
goto L16a7c61;
L16a7c8b:;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x16a7c98)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L16a7c9b:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(M8(ebp,11));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L16a7cb1:;
SG(ebx);SG(edi);CP(0x16a7cb6)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x16a7cb6);
}
u32 f_16a7cc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L16a7cc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(ebx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16a7cd5;}
L16a7cd1:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L16a7cd5:;
ecx=M32(ebx,4);
eax=M32(ebx,0);
esp-=4;M32(esp,0)=edi;
edi=M32(esi,4);
M32(esi,0)=eax;
M32(esi,4)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16a7d08;}
L16a7ce7:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L16a7d08;}
L16a7cf1:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x16a7cf7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L16a7d08;}
L16a7d01:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x16a7d08)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L16a7d08:;
eax=M32(ebx,8);
M32(esi,8)=eax;
eax=M32(ebx,16);
ecx=M32(ebx,20);
M32(esi,16)=eax;
eax=(ebx+24);
M32(esi,20)=ecx;
ecx=(esi+24);
edi=M32(esp,0);esp+=4;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L16a7d37;}
L16a7d25:;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(eax,16);
if((ca<cb)){goto L16a7d30;}
L16a7d2e:;
eax=M32(eax,0);
L16a7d30:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x16a7d37)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
L16a7d37:;
eax=(ebx+48);
ecx=(esi+48);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L16a7d53;}
L16a7d41:;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(eax,16);
if((ca<cb)){goto L16a7d4c;}
L16a7d4a:;
eax=M32(eax,0);
L16a7d4c:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x16a7d53)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
L16a7d53:;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_16a7d60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L16a7d60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27c6048u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edx=M32(ebx,12);
eax=M32(ebx,108);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L16a7e60;}
L16a7d8e:;
eax=M32(ebx,108);
edi=(ebx+92);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=M32(edi,8),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L16a7da2;}
L16a7d9a:;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x16a7da2)g_esp=esp;eax=f_16ae340(ecx,0);esp+=8;
L16a7da2:;
edx=M32(edi,8);
ecx=(edx-0x1u);
ecx=ecx&M32(edi,12);
M32(edi,12)=ecx;
eax=M32(edi,16);
eax=eax+ecx;
ecx=(edx-0x1u);
ecx=ecx&eax;
eax=M32(edi,4);
esi=(ecx*4);
{u32 a=M32(esi+eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L16a7de2;}
L16a7dc8:;
esp-=4;M32(esp,0)=0x48u;
SG(ebx);CP(0x16a7dcf)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16a7ec0;}
L16a7ddc:;
eax=M32(edi,4);
M32(esi+eax,0)=ecx;
L16a7de2:;
eax=M32(edi,4);
ebx=M32(ebp,8);
esi=M32(esi+eax,0);
M32(ebp-0x10u,0)=esi;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
eax=M32(ebx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16a7e06;}
L16a7e02:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L16a7e06:;
eax=M32(ebx,0);
M32(esi,0)=eax;
eax=M32(ebx,4);
M32(esi,4)=eax;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ebx,8);
M32(esi,8)=eax;
esi=esi+0x10u;
eax=M32(ebx,16);
ecx=M32(ebx,20);
M32(ebp,8)=esi;
M32(esi,0)=eax;
eax=(ebx+24);
M32(esi,4)=ecx;
ecx=(esi+8);
esp-=4;M32(esp,0)=eax;
CP(0x16a7e3a)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(ebx+48);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+32);
CP(0x16a7e4a)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=(edi+16);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L16a7e60:;
SG(ebx);SG(edi);CP(0x16a7e65)g_esp=esp;eax=f_1cc5180(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp-=4;M32(esp,0)=esi;
CP(0x16a7e6d)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L16a7ed6;}
L16a7e74:;
CP(0x16a7e79)g_esp=esp;eax=f_1cc5130(0,edx);esp+=4;
ecx=eax;
CP(0x16a7e80)g_esp=esp;eax=f_1cc4ff0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
edi=eax;
CP(0x16a7e88)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,12);
edx=0;
eax=edi;
esi=M32(ebx,104);
esp=esp+0x4u;
{u32 d=M32(ecx,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x16a7e95);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=M32(ebx,100);
ecx=M32(ebx,96);
edx=edx+esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 a=eax;u32 r=a-1;eax=r;}
edx=edx&eax;
ecx=M32(ecx+edx*4,0);
CP(0x16a7ead)g_esp=esp;eax=f_16a7cc0(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L16a7ec0:;
ecx=(ebp-0x18u);
CP(0x16a7ec8)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x16a7ed6)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L16a7ed6:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0x16a7edc)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x16a7edc);
}
u32 f_16a7ee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L16a7ee0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27c6124u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x58u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x18u,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(ebp-0x4u,0)=0x0u;
M8(esi,8)=0x0u;
M8(esi,9)=0x0u;
M8(esi,10)=0x0u;
M8(esi,11)=0x0u;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M8(ebp-0x4u,0)=0x1u;
edi=(esi+28);
M32(ebp-0x1cu,0)=edi;
M32(edi,0)=0x0u;
esp-=4;M32(esp,0)=0x70u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
SG(ebx);CP(0x16a7f68)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16a82a4;}
L16a7f73:;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(edi,4)=eax;
M32(edi,12)=0x0u;
M32(edi,16)=0x0u;
M32(edi,20)=0x0u;
M8(ebp-0x4u,0)=0x3u;
M32(edi,24)=0x7u;
M32(edi,28)=0x8u;
M32(edi,0)=0x3f800000u;
edx=M32(edi,16);
ecx=edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x14u,0)=eax;
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L16a7ffb;}
L16a7fbb:;
esp-=4;M32(esp,0)=0x40u;
SG(ebx);CP(0x16a7fc2)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16a82ba;}
L16a7fcf:;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16a7fdf;}
L16a7fd6:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x16a7fdf)g_esp=esp;eax=f_6fcf50(0,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
L16a7fdf:;
edx=(ebx+64);
M32(edi,12)=ebx;
eax=(ebp-0x14u);
M32(edi,16)=edx;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
M32(edi,20)=edx;
CP(0x16a7ff6)g_esp=esp;eax=f_702020(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
goto L16a8009;
L16a7ffb:;
ecx=(edx+3);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16a8009;}
L16a8005:;
edi=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L16a8009:;
M8(ebp-0x4u,0)=0x4u;
edi=(esi+60);
M32(ebp-0x1cu,0)=edi;
M32(edi,0)=0x0u;
esp-=4;M32(esp,0)=0x30u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
SG(ebx);CP(0x16a802e)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16a82d0;}
L16a8039:;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(edi,4)=eax;
M32(edi,12)=0x0u;
M32(edi,16)=0x0u;
M32(edi,20)=0x0u;
M8(ebp-0x4u,0)=0x6u;
M32(edi,24)=0x7u;
M32(edi,28)=0x8u;
M32(edi,0)=0x3f800000u;
edx=M32(edi,16);
ecx=edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x10u,0)=eax;
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L16a80c1;}
L16a8081:;
esp-=4;M32(esp,0)=0x40u;
SG(ebx);CP(0x16a8088)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16a82e6;}
L16a8095:;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16a80a5;}
L16a809c:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x16a80a5)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L16a80a5:;
edx=(ebx+64);
M32(edi,12)=ebx;
eax=(ebp-0x10u);
M32(edi,16)=edx;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
M32(edi,20)=edx;
CP(0x16a80bc)g_esp=esp;eax=f_702020(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
goto L16a80cf;
L16a80c1:;
ecx=(edx+3);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16a80cf;}
L16a80cb:;
edi=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L16a80cf:;
M8(ebp-0x4u,0)=0x7u;
edi=(esi+92);
esp-=4;M32(esp,0)=0x8u;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
M32(edi,12)=0x0u;
M32(edi,16)=0x0u;
SG(ebx);CP(0x16a80ff)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16a82fc;}
L16a810a:;
M32(eax,4)=0x0u;
M32(edi,0)=eax;
M32(eax,0)=edi;
eax=(esi+112);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x16a8120)g_esp=esp;eax=f_26883a3(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(esi+160);
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0x16a812f)g_esp=esp;eax=f_16ad400(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xau;
ebx=(esi+168);
eax=(ebp-0x14u);
M32(ebp-0x1cu,0)=ebx;
ecx=ebx;
M32(ebp-0x14u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x16a8151)g_esp=esp;eax=f_862400(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0xbu;
edi=(esi+204);
esp-=4;M32(esp,0)=0x1cu;
M32(esi,200)=0x0u;
M32(ebp-0x1cu,0)=edi;
SG(ebx);CP(0x16a816f)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16a8244;}
L16a817a:;
M32(eax,4)=0x1u;
ecx=(eax+12);
M32(eax,8)=0x1u;
M32(eax,0)=0x38af824u;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
M32(ecx,0)=0x38b16dcu;
M32(ecx,12)=ebx;
M32(edi,0)=ecx;
M32(edi,4)=eax;
M32(esi,212)=0x0u;
M32(esi,216)=0x0u;
M8(ebp-0x4u,0)=0xdu;
edi=(esi+220);
esp-=4;M32(esp,0)=0x8u;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
M32(edi,12)=0x0u;
M32(edi,16)=0x0u;
SG(ebx);CP(0x16a81f4)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16a82fc;}
L16a81ff:;
M32(eax,4)=0x0u;
M32(edi,0)=eax;
M32(eax,0)=edi;
M8(ebp-0x4u,0)=0xeu;
edi=(esi+240);
esp-=4;M32(esp,0)=0x8u;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
M32(edi,12)=0x0u;
M32(edi,16)=0x0u;
SG(ebx);CP(0x16a823d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L16a8259;}
L16a8244:;
ecx=(ebp-0x64u);
CP(0x16a824c)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x64u);
goto L16a830c;
L16a8259:;
M32(eax,4)=0x0u;
M32(edi,0)=eax;
M32(eax,0)=edi;
M8(ebp-0x4u,0)=0xfu;
{u8 a=M8(0x3d11344u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L16a8291;}
L16a8271:;
esp=esp-0x18u;
ecx=esi;
eax=esp;
M32(eax,0)=0x0u;
M32(eax,20)=0xfu;
M32(eax,16)=0x0u;
CP(0x16a8291)g_esp=esp;eax=f_16a9360(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
L16a8291:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L16a82a4:;
ecx=(ebp-0x28u);
CP(0x16a82ac)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x16a82ba)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L16a82ba:;
ecx=(ebp-0x34u);
CP(0x16a82c2)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0x16a82d0)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L16a82d0:;
ecx=(ebp-0x40u);
CP(0x16a82d8)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
CP(0x16a82e6)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L16a82e6:;
ecx=(ebp-0x4cu);
CP(0x16a82ee)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
CP(0x16a82fc)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L16a82fc:;
ecx=(ebp-0x58u);
CP(0x16a8304)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x58u);
L16a830c:;
esp-=4;M32(esp,0)=eax;
CP(0x16a8312)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x16a8312);
}

#include "web.h"
u32 f_6fcbe0(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_8d82b0(u32,u32);
u32 f_927fd0(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cd0d90(u32,u32);
u32 f_1ecf410(u32,u32);
u32 f_1ecf610(u32,u32);
u32 f_1ecfb60(u32,u32);
u32 f_1ecfcf0(u32,u32);
u32 f_1ecfdf0(u32,u32);
u32 f_1ecfe80(u32,u32);
u32 f_1ed0270(u32,u32);
u32 f_1ed0430(u32,u32);
u32 f_1ed39c0(u32,u32);
u32 f_1ed3a30(u32,u32);
u32 f_1ed4520(u32,u32);
u32 f_26885d0(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_1ecf1b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ecf1b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
eax=M32(ecx,16);
x2=v_d(M32(0x39908ecu,0));
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
edx=M32(eax,0);
esi=M32(eax,4);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=edi;
edi=M32(eax,8);
x1=v_d(M32(0x398fc00u,0));
eax=(edx+33);
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
x5=v_d(eax);
eax=(edx-0x1u);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
eax=(esi+33);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(esp,20)=ecx;
x5=S_cvtdq2ps(x5,x5);
x0=S_mulss(x0,x2);
x5=S_mulss(x5,x2);
x4=v_d(eax);
eax=(esi-0x1u);
x4=S_cvtdq2ps(x4,x4);
esi=M32(ebp,12);
x5=S_addss(x5,x0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
eax=(edi+33);
x4=S_mulss(x4,x2);
x0=S_mulss(x0,x2);
x3=v_d(eax);
eax=(edi-0x1u);
x3=S_cvtdq2ps(x3,x3);
edi=0x24u;
x4=S_addss(x4,x0);
x5=S_mulss(x5,x1);
x0=v_d(eax);
eax=M32(ebp,8);
x0=S_cvtdq2ps(x0,x0);
M32(eax,0)=0x3f800000u;
M32(eax,4)=0x0u;
x3=S_mulss(x3,x2);
M32(eax,8)=0x0u;
x0=S_mulss(x0,x2);
M32(eax,12)=0x0u;
M32(eax,16)=0x3f800000u;
M32(eax,20)=0x0u;
x3=S_addss(x3,x0);
M32(eax,24)=0x0u;
M32(eax,28)=0x0u;
x4=S_mulss(x4,x1);
M32(eax,32)=0x3f800000u;
M32(eax,36)=x5[0];
x3=S_mulss(x3,x1);
M32(eax,40)=x4[0];
M32(eax,44)=x3[0];

L1ecf2b0:;
M32(esp,12)=0x4u;

L1ecf2c0:;
ebx=0x4u;
L1ecf2c5:;
eax=M32(ecx,16);
eax=M32(edi+eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ecf300;}
L1ecf2cf:;
eax=eax+0xcu;
M32(esp,16)=eax;
eax=M32(esi,4);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ecf2ed;}
L1ecf2df:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=(esi+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1ecf2ed)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1ecf2ed:;
ecx=M32(esi,4);
eax=M32(esi,0);
edx=M32(esp,16);
M32(eax+ecx*4,0)=edx;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(esp,20);
L1ecf300:;
edi=edi+0x4u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ecf2c5;}
L1ecf308:;
{u32 t=(esp+12);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ecf2c0;}
L1ecf30f:;
{u32 a=edi,b=0x124u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ecf2b0;}
L1ecf317:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1ecf320(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};
L1ecf320:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,16);
x2=v_d(M32(0x39908ecu,0));
esp-=4;M32(esp,0)=esi;
x1=v_d(M32(0x398fc00u,0));
ecx=M32(eax,0);
edx=M32(eax,4);
esi=M32(eax,8);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=(ecx+33);
x5=v_d(eax);
eax=(ecx-0x1u);
x0=v_d(eax);
eax=(edx+33);
x0=S_cvtdq2ps(x0,x0);
x5=S_cvtdq2ps(x5,x5);
x0=S_mulss(x0,x2);
x5=S_mulss(x5,x2);
x4=v_d(eax);
eax=(edx-0x1u);
x4=S_cvtdq2ps(x4,x4);
x5=S_addss(x5,x0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
eax=(esi+33);
x4=S_mulss(x4,x2);
x0=S_mulss(x0,x2);
x3=v_d(eax);
eax=(esi-0x1u);
x3=S_cvtdq2ps(x3,x3);
esi=M32(esp,0);esp+=4;
x4=S_addss(x4,x0);
x5=S_mulss(x5,x1);
x0=v_d(eax);
eax=M32(ebp,8);
x0=S_cvtdq2ps(x0,x0);
M32(eax,0)=0x3f800000u;
M32(eax,4)=0x0u;
x3=S_mulss(x3,x2);
M32(eax,8)=0x0u;
x0=S_mulss(x0,x2);
M32(eax,12)=0x0u;
M32(eax,16)=0x3f800000u;
M32(eax,20)=0x0u;
x3=S_addss(x3,x0);
M32(eax,24)=0x0u;
M32(eax,28)=0x0u;
x4=S_mulss(x4,x1);
M32(eax,32)=0x3f800000u;
M32(eax,36)=x5[0];
x3=S_mulss(x3,x1);
M32(eax,40)=x4[0];
M32(eax,44)=x3[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1ecf410(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L1ecf410:;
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
esp-=4;M32(esp,0)=0x2804f76u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x28u;
eax=M32(ebx,8);
edx=ecx;
M32(ebp-0x28u,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
x0=v_q(M64(eax,0));
M64(edx,0)=v_lo64(x0);
eax=M32(eax,8);
M32(edx,8)=eax;
M32(edx,12)=0x0u;
M32(edx,20)=0x0u;
M32(edx,24)=0x0u;
M32(edx,28)=0x0u;
M32(ebp-0x4u,0)=0x0u;
edi=(edx+36);
ecx=0x40u;
M32(edx,32)=0x0u;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
eax=(edx+292);
M32(eax,4)=0xffffffffu;
M32(eax,8)=0x0u;
M32(eax,12)=0x0u;
M32(eax,0)=0x3945730u;
M8(ebp-0x4u,0)=0x2u;
M32(edx,308)=edx;
M32(edx,16)=eax;
eax=M32(edx,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x1cu,0)=eax;
eax=M32(edx,4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x20u,0)=eax;
eax=M32(edx,8);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x24u,0)=eax;
M32(ebp-0x14u,0)=0x0u;

L1ecf4e0:;
M32(ebp-0x18u,0)=0x0u;
L1ecf4e7:;
edi=0;

L1ecf4f0:;
{u32 t=(edx+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=0x44u;
SG(ebx);CP(0x1ecf4fa)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ecf5f5;}
L1ecf507:;
ecx=M32(ebp-0x1cu,0);
ecx=ecx+M32(ebp-0x14u,0);
eax=M32(ebx,12);
M32(ebp-0x38u,0)=ecx;
ecx=M32(ebp-0x20u,0);
ecx=ecx+M32(ebp-0x18u,0);
M16(esi,4)=0x1u;
M32(esi,0)=0x3945750u;
M32(esi,8)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M32(esi,12)=0x394571cu;
M32(ebp-0x34u,0)=ecx;
x0=v_q(M64(ebp-0x38u,0));
ecx=M32(ebp-0x24u,0);
M64(esi,32)=v_lo64(x0);
ecx=ecx+edi;
x0=v_d(M32(0x39911bcu,0));
M32(esi,28)=eax;
M32(esi,40)=ecx;
M32(esi,44)=0x7f7fffffu;
M32(esi,48)=0x7f7fffffu;
M32(esi,52)=0x7f7fffffu;
M32(esi,56)=x0[0];
M32(esi,60)=x0[0];
M32(esi,64)=x0[0];
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ecf5a1;}
L1ecf58b:;
CP(0x1ecf590)g_esp=esp;eax=f_8d82b0(0,edx);esp+=4;edx=RG(edx);
x0=MV(eax,0);
MV(esi,44)=x0;
x0=v_q(M64(eax,16));
M64(esi,60)=v_lo64(x0);
L1ecf5a1:;
ecx=M32(ebp-0x18u,0);
eax=M32(ebp-0x14u,0);
edx=M32(ebp-0x28u,0);
M32(esi,24)=esi;
eax=(ecx+eax*4);
eax=(edi+eax*4);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(edx+eax*4,36)=esi;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ecf4f0;}
L1ecf5c1:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ecf4e7;}
L1ecf5ce:;
eax=M32(ebp-0x14u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ecf4e0;}
L1ecf5de:;
ecx=M32(ebp-0xcu,0);
eax=edx;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1ecf5f5:;
ecx=(ebp-0x38u);
CP(0x1ecf5fd)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
CP(0x1ecf60b)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1ecf60b);
}
u32 f_1ecf610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ecf610:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
{u32 a=M32(ecx,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
if((fa==fb)){goto L1ecf66a;}
L1ecf61d:;
eax=(ecx+36);
ebx=0;
M32(ebp-0x4u,0)=eax;
L1ecf625:;
esi=0;
edi=eax;

L1ecf630:;
eax=0;
ecx=edi;
L1ecf634:;
edx=M32(ecx,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ecf66a;}
L1ecf63a:;
{u32 a=M32(edx,8),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ecf66a;}
L1ecf640:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+0x4u;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ecf634;}
L1ecf649:;
{u32 a=esi;u32 r=a+1;esi=r;}
edi=edi+0x10u;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ecf630;}
L1ecf652:;
eax=M32(ebp-0x4u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=eax+0x40u;
M32(ebp-0x4u,0)=eax;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ecf625;}
L1ecf661:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1ecf66a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ecf680(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ecf680:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
{u32 a=M32(ecx,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
if((fa==fb)){goto L1ecf772;}
L1ecf692:;
x4=v_d(M32(0x399a940u,0));
ecx=ecx+0x24u;
x6=v_d(M32(0x398fe6cu,0));
x5=(V){0,0,0,0};
x7=v_d(M32(0x3990e68u,0));
x3=v_d(M32(0x398f77cu,0));
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x8u,0)=ecx;
L1ecf6c2:;
esi=0;
edi=ecx;
L1ecf6c6:;
edx=0;
ecx=edi;

L1ecf6d0:;
eax=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ecf743;}
L1ecf6d6:;
{u8 a=M8(eax,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ecf77a;}
L1ecf6e0:;
x1=v_d(M32(eax,56));
x2=v_d(M32(eax,60));
x2=S_subss(x2,v_d(M32(eax,48)));
x1=S_subss(x1,v_d(M32(eax,44)));
x0=v_d(M32(eax,64));
x0=S_subss(x0,v_d(M32(eax,52)));
x2=S_mulss(x2,x2);
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x2=S_addss(x2,x1);
x2=S_addss(x2,x0);
{double a=v_f(x2),b=v_f(x5);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1ecf743;}
L1ecf71b:;
x0=x2;
x2=S_andps(x2,x4);
x2=S_addss(x2,x6);
x0=S_subss(x0,x5);
{double a=v_f(x2),b=v_f(x7);da=a;db=b;}
x0=S_andps(x0,x4);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1ecf73a;}
L1ecf735:;
x2=x3;
goto L1ecf73e;
L1ecf73a:;
x2=S_mulss(x2,x3);
L1ecf73e:;
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L1ecf77a;}
L1ecf743:;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+0x4u;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ecf6d0;}
L1ecf74c:;
{u32 a=esi;u32 r=a+1;esi=r;}
edi=edi+0x10u;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ecf6c6;}
L1ecf759:;
eax=M32(ebp-0x4u,0);
ecx=M32(ebp-0x8u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+0x40u;
M32(ebp-0x4u,0)=eax;
M32(ebp-0x8u,0)=ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ecf6c2;}
L1ecf772:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ecf77a:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ecf790(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1ecf790:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
edx=M32(ecx,28);
x2=v_d(M32(0x39908ecu,0));
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=ebx;
ebx=M32(ecx,36);
x1=v_d(M32(0x398fc00u,0));
eax=(edx+32);
x5=v_d(edx);
x0=v_d(eax);
eax=M32(ebp,8);
x0=S_cvtdq2ps(x0,x0);
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,32);
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(esp,8)=ecx;
x5=S_cvtdq2ps(x5,x5);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=(esi+32);
M32(eax,0)=0x3f800000u;
esp-=4;M32(esp,0)=edi;
M32(eax,4)=0x0u;
x0=S_mulss(x0,x2);
edi=(ebx+32);
M32(eax,8)=0x0u;
x5=S_mulss(x5,x2);
M32(eax,12)=0x0u;
x4=v_d(esi);
x4=S_cvtdq2ps(x4,x4);
esi=M32(ebp,12);
M32(eax,16)=0x3f800000u;
M32(eax,20)=0x0u;
M32(eax,24)=0x0u;
x5=S_addss(x5,x0);
x3=v_d(ebx);
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
ebx=M32(esp,12);
M32(eax,28)=0x0u;
M32(eax,32)=0x3f800000u;
x4=S_mulss(x4,x2);
x0=S_mulss(x0,x2);
x3=S_cvtdq2ps(x3,x3);
x4=S_addss(x4,x0);
x5=S_mulss(x5,x1);
x0=v_d(edi);
x0=S_cvtdq2ps(x0,x0);
x3=S_mulss(x3,x2);
x0=S_mulss(x0,x2);
M32(eax,36)=x5[0];
x4=S_mulss(x4,x1);
x3=S_addss(x3,x0);
M32(eax,40)=x4[0];
x3=S_mulss(x3,x1);
M32(eax,44)=x3[0];
eax=(ebx+16);
{u32 a=ebx;u32 r=0-a;ebx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ebx=r;}
ebx=ebx&eax;
eax=M32(esi,4);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ecf89a;}
L1ecf88c:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=(esi+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1ecf89a)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1ecf89a:;
ecx=M32(esi,4);
eax=M32(esi,0);
edi=M32(esp,0);esp+=4;
M32(eax+ecx*4,0)=ebx;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1ecf8b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};
L1ecf8b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
edx=M32(ecx,28);
x2=v_d(M32(0x39908ecu,0));
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=ebx;
ebx=M32(ecx,36);
x1=v_d(M32(0x398fc00u,0));
eax=(edx+32);
x5=v_d(edx);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,32);
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
x5=S_cvtdq2ps(x5,x5);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esp-=4;M32(esp,0)=edi;
ecx=(esi+32);
M32(eax,0)=0x3f800000u;
M32(eax,4)=0x0u;
x0=S_mulss(x0,x2);
edi=(ebx+32);
M32(eax,8)=0x0u;
x5=S_mulss(x5,x2);
M32(eax,12)=0x0u;
x4=v_d(esi);
x4=S_cvtdq2ps(x4,x4);
M32(eax,16)=0x3f800000u;
M32(eax,20)=0x0u;
M32(eax,24)=0x0u;
M32(eax,28)=0x0u;
x5=S_addss(x5,x0);
x3=v_d(ebx);
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
M32(eax,32)=0x3f800000u;
x4=S_mulss(x4,x2);
x0=S_mulss(x0,x2);
x3=S_cvtdq2ps(x3,x3);
x4=S_addss(x4,x0);
x5=S_mulss(x5,x1);
x0=v_d(edi);
x0=S_cvtdq2ps(x0,x0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
x3=S_mulss(x3,x2);
x0=S_mulss(x0,x2);
x4=S_mulss(x4,x1);
x3=S_addss(x3,x0);
M32(eax,36)=x5[0];
M32(eax,40)=x4[0];
x3=S_mulss(x3,x1);
M32(eax,44)=x3[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1ecf9a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};
L1ecf9a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
x3=v_d(M32(0x39908ecu,0));
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,12);
edx=M32(ebx,16);
esi=M32(ebx,20);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=(edi+33);
M32(esp,16)=eax;
eax=(edx+33);
M32(esp,20)=eax;
ecx=(esi+33);
x0=v_q(M64(esp,16));
eax=(edx-0x1u);
edx=M32(ebp,12);
M64(esp,28)=v_lo64(x0);
x2=v_d(eax);
eax=(esi-0x1u);
x1=v_d(eax);
eax=(edi-0x1u);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x2=S_cvtdq2ps(x2,x2);
x0=S_mulss(x0,x3);
x1=S_cvtdq2ps(x1,x1);
M32(edx,0)=x0[0];
x2=S_mulss(x2,x3);
x1=S_mulss(x1,x3);
M32(edx,4)=x2[0];
M32(edx,8)=x1[0];
x0=v_d(M32(esp,20));
x2=v_d(M32(esp,24));
x0=S_cvtdq2ps(x0,x0);
x1=v_d(ecx);
x0=S_mulss(x0,x3);
ecx=M32(ebp,16);
x2=S_cvtdq2ps(x2,x2);
M32(edx,12)=x0[0];
x1=S_cvtdq2ps(x1,x1);
x2=S_mulss(x2,x3);
x1=S_mulss(x1,x3);
M32(edx,16)=x2[0];
M32(edx,20)=x1[0];
x0=v_d(M32(edx,0));
x0=S_subss(x0,v_d(M32(eax,36)));
M32(edx,0)=x0[0];
x0=v_d(M32(edx,4));
x0=S_subss(x0,v_d(M32(eax,40)));
M32(edx,4)=x0[0];
x0=v_d(M32(edx,8));
x0=S_subss(x0,v_d(M32(eax,44)));
M32(edx,8)=x0[0];
x0=v_d(M32(edx,12));
x0=S_subss(x0,v_d(M32(eax,36)));
M32(edx,12)=x0[0];
x0=v_d(M32(edx,16));
x0=S_subss(x0,v_d(M32(eax,40)));
M32(edx,16)=x0[0];
x0=x1;
x0=S_subss(x0,v_d(M32(eax,44)));
M32(edx,20)=x0[0];
eax=M32(ebx,44);
ebx=M32(esp,0);esp+=4;
x0=v_q(M64(eax,8));
M64(ecx,0)=v_lo64(x0);
eax=M32(eax,16);
M32(ecx,8)=eax;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1ecfad0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ecfad0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e69cdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=(ebp-0x38u);
M32(ebp-0x38u,0)=0x3945700u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
edi=M32(ecx,0);
ebx=M32(ecx,4);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ecfb32;}
L1ecfb0b:;

L1ecfb10:;
eax=M32(edi,0);
M32(ebp-0x10u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ecfb56;}
L1ecfb19:;
eax=M32(esi,0);
ecx=(ebp-0x10u);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,8);CP(0x1ecfb24)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebp-0x14u,0);
edi=edi+0x4u;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ecfb10;}
L1ecfb2e:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ecfb45;}
L1ecfb32:;
edx=M32(esi,0);
eax=(ebp-0x38u);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=esi;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x1ecfb45)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1ecfb45:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1ecfb56:;
CP(0x1ecfb5b)g_esp=esp;eax=f_26885d0(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1ecfb5b);
}
u32 f_1ecfb60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ecfb60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2804f9du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
eax=M32(ebp,8);
x3=v_d(M32(0x39908ecu,0));
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x14u,0)=ecx;
edx=M32(eax,8);
ecx=M32(eax,4);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=0x0u;
esi=(ecx+33);
M32(ebp-0x18u,0)=0x0u;
ebx=(edx+33);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
eax=(edi-0x1u);
x0=v_d(eax);
eax=(edi+33);
x0=S_cvtdq2ps(x0,x0);
x1=v_d(ecx);
ecx=(ebp-0x30u);
x1=S_cvtdq2ps(x1,x1);
x2=v_d(edx);
x2=S_cvtdq2ps(x2,x2);
x0=S_mulss(x0,x3);
x1=S_mulss(x1,x3);
x2=S_mulss(x2,x3);
M32(ebp-0x48u,0)=x0[0];
M32(ebp-0x44u,0)=x1[0];
M32(ebp-0x40u,0)=x2[0];
x0=v_d(eax);
eax=(ebp-0x18u);
x1=v_d(esi);
x2=v_d(ebx);
x0=S_cvtdq2ps(x0,x0);
esp-=4;M32(esp,0)=eax;
x1=S_cvtdq2ps(x1,x1);
x2=S_cvtdq2ps(x2,x2);
x0=S_mulss(x0,x3);
x1=S_mulss(x1,x3);
x2=S_mulss(x2,x3);
M32(ebp-0x3cu,0)=x0[0];
M32(ebp-0x38u,0)=x1[0];
M32(ebp-0x34u,0)=x2[0];
CP(0x1ecfc20)g_esp=esp;eax=f_927fd0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x14u,0);
edx=(ebp-0x30u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
ecx=M32(ecx,0);
edx=(ebp-0x48u);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1ecfc3b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(ebp-0x2cu,0);
esi=0;
ecx=M32(ebp-0x30u,0);
edi=edi-ecx;
{u32 n=2;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ecfc5a;}
L1ecfc4c:;
eax=M32(ebp-0x20u,0);

L1ecfc50:;
{u32 a=M32(ecx+esi*4,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ecfc5a;}
L1ecfc55:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ecfc50;}
L1ecfc5a:;
ebx=M32(ebp,8);

L1ecfc60:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ecfc90;}
L1ecfc64:;
eax=M32(ecx+esi*4,0);
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=ebx;
eax=M32(eax,8);
{u32 t=M32(eax,104);esp-=4;M32(esp,0)=t;}
CP(0x1ecfc76)g_esp=esp;eax=f_1ed0430(ecx,0);esp+=12;edx=RG(edx);
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x30u,0);
eax=eax-ecx;
edx=M32(ebp-0x20u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
L1ecfc84:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ecfc60;}
L1ecfc89:;
{u32 a=M32(ecx+esi*4,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ecfc84;}
L1ecfc8e:;
goto L1ecfc60;
L1ecfc90:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ecfcc9;}
L1ecfc9b:;
eax=M32(ebp-0x28u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ecfcb9;}
L1ecfcac:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ecfcdc;}
L1ecfcb9:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1ecfcc6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1ecfcc9:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1ecfcdc:;
SG(ebx);SG(edi);CP(0x1ecfce1)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1ecfce1);
}
u32 f_1ecfcf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1ecfcf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
edi=ecx;
x0=v_q(M64(esi,0));
eax=M32(esi,8);
M64(esp,32)=v_lo64(x0);
M32(esp,40)=eax;
CP(0x1ecfd18)g_esp=esp;eax=f_1ed0270(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(edi,4);
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1ecfd23)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=(esp+28);
esp-=4;M32(esp,0)=eax;
eax=(esp+20);
esp-=4;M32(esp,0)=eax;
ecx=(edi+20);
CP(0x1ecfd35)g_esp=esp;eax=f_1ed4520(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
ebx=M32(eax,0);
SG(ebx);SG(edi);CP(0x1ecfd3f)g_esp=esp;eax=f_1ecfdf0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x40u;
SG(ebx);CP(0x1ecfd46)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ecfdd5;}
L1ecfd53:;
x0=v_q(M64(esp,28));
esi=(edx+28);
M64(esi,0)=v_lo64(x0);
ecx=M32(esp,36);
M32(esi,8)=ecx;
M32(esi,12)=0x1u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(edx,4)=0xffffffffu;
M32(edx,8)=0x0u;
M32(edx,12)=0x0u;
M32(edx,20)=0x0u;
M32(edx,24)=0x0u;
M32(edx,0)=0x394576cu;
M32(edx,16)=0x3945758u;
M32(edx,60)=edi;
M32(edx,44)=edx;
M32(ebx,20)=esi;
ecx=M32(edi,4);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x1ecfdc4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1ecfdcc)g_esp=esp;eax=f_1ecfb60(ecx,0);esp+=8;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1ecfdd5:;
ecx=(esp+16);
CP(0x1ecfdde)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+20);
esp-=4;M32(esp,0)=eax;
CP(0x1ecfded)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1ecfded);
}
u32 f_1ecfdf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1ecfdf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esi+32);
M32(esi,292)=0x38d2898u;
CP(0x1ecfe1e)g_esp=esp;eax=f_1ed3a30(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esi,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ecfe49;}
L1ecfe25:;
eax=M32(esi,28);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x1ecfe34)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
L1ecfe49:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1ecfe56)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_1ecfe80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1ecfe80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2804fc7u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
x0=v_q(M64(esi,28));
edx=(esi+28);
eax=M32(edx,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
edi=ecx;
M64(ebp-0x1cu,0)=v_lo64(x0);
M32(ebp-0x14u,0)=eax;
CP(0x1ecfebc)g_esp=esp;eax=f_1ed0270(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(edi,4);
esp-=4;M32(esp,0)=esi;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1ecfec5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=(ebp-0x1cu);
ecx=(edi+20);
esp-=4;M32(esp,0)=eax;
CP(0x1ecfed1)g_esp=esp;eax=f_1ed39c0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x1u;
ebx=eax;
{u32 t=M32(edx,8);CP(0x1ecfedc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x138u;
SG(ebx);CP(0x1ecfee6)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ecff33;}
L1ecfeed:;
M32(ebp,8)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x1cu);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x1ecff03)g_esp=esp;eax=f_1ecf410(ecx,0);esp+=12;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
esi=eax;
M32(ebx,0)=esi;
ecx=M32(edi,4);
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
edx=M32(ecx,0);
{u32 t=M32(edx,0);CP(0x1ecff18)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1ecff20)g_esp=esp;eax=f_1ecfb60(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L1ecff33:;
ecx=(ebp-0x28u);
CP(0x1ecff3b)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x1ecff49)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1ecff49);
}
u32 f_1ecff50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ecff50:;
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
esp-=4;M32(esp,0)=0x2804ff7u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x28u;
eax=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(eax,8);
edx=M32(eax,4);
eax=M32(eax,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(edi+20);
M32(ebp-0x28u,0)=eax;
eax=(ebp-0x28u);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0x24u,0)=edx;
M32(ebp-0x20u,0)=esi;
CP(0x1ecffac)g_esp=esp;eax=f_1ed39c0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=(edx&0xffffff00u)|(u8)(0);
M32(ebp-0x18u,0)=eax;
M8(ebp-0x11u,0)=(u8)edx;
esi=M32(eax,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ecfff6;}
L1ecffba:;
esp-=4;M32(esp,0)=0x138u;
M8(ebp-0x11u,0)=0x1u;
SG(ebx);CP(0x1ecffc8)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ed0100;}
L1ecffd3:;
M32(ebp-0x1cu,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x28u);
M32(ebp-0x4u,0)=esi;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x1ecffe5)g_esp=esp;eax=f_1ecf410(ecx,0);esp+=12;edx=RG(edx);
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
esi=eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x4u,0)=0xffffffffu;
M32(eax,0)=esi;
L1ecfff6:;
eax=M32(esi,12);
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ed0021;}
L1ecfffe:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ed00e8;}
L1ed0007:;
{u32 a=M32(ebx,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ed00e8;}
L1ed0011:;
eax=(esi-0x1cu);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1ed001c)g_esp=esp;eax=f_1ecfe80(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
goto L1ed00e8;
L1ed0021:;
eax=M32(ebx,8);
ecx=M32(eax,0);
eax=M32(eax,4);
ecx=ecx&0x3u;
eax=eax&0x3u;
ecx=(eax+ecx*4);
eax=M32(ebx,8);
eax=M32(eax,8);
eax=eax&0x3u;
eax=(eax+ecx*4);
eax=(eax+9);
ecx=M32(esi+eax*4,0);
eax=(esi+eax*4);
M32(ebp-0x18u,0)=eax;
eax=M32(ecx,8);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ed0057;}
L1ed0053:;
M8(ecx,5)=0x1u;
L1ed0057:;
M8(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ed0078;}
L1ed0066:;
ecx=M32(edi,4);
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x1ed0070)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1ed0078)g_esp=esp;eax=f_1ecfb60(ecx,0);esp+=8;edx=RG(edx);
L1ed0078:;
{u32 a=M32(ebx,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ed00db;}
L1ed007e:;
eax=M32(ebp-0x18u,0);
eax=M32(eax,0);
M32(ebp-0x18u,0)=eax;
CP(0x1ed008b)g_esp=esp;eax=f_8d82b0(0,edx);esp+=4;edx=RG(edx);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x18u,0);
edx=M32(eax,8);
ecx=edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ed00a1;}
L1ed009d:;
M8(eax,5)=0x1u;
L1ed00a1:;
ecx=M32(ebp-0x1cu,0);
edx=edx|0x2u;
M32(eax,8)=edx;
M8(eax,4)=0x0u;
x0=MV(ecx,0);
MV(eax,44)=x0;
x0=v_q(M64(ecx,16));
M64(eax,60)=v_lo64(x0);
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ed00eb;}
L1ed00c6:;
ecx=esi;
CP(0x1ed00cd)g_esp=esp;eax=f_1ecf610(ecx,0);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ed00e8;}
L1ed00d1:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1ed00d9)g_esp=esp;eax=f_1ecfcf0(ecx,edx);esp+=8;edx=RG(edx);
goto L1ed00e8;
L1ed00db:;
ecx=M32(edi,4);
esp-=4;M32(esp,0)=0x4u;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
edx=M32(ecx,0);
{u32 t=M32(edx,8);CP(0x1ed00e8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1ed00e8:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
L1ed00eb:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1ed0100:;
ecx=(ebp-0x34u);
CP(0x1ed0108)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0x1ed0116)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1ed0116);
}

#include "web.h"
u32 f_6f63c0(u32,u32);
u32 f_6fcbe0(u32,u32);
u32 f_704710(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_71e5b0(u32,u32);
u32 f_71e790(u32,u32);
u32 f_71ed70(u32,u32);
u32 f_79f180(u32,u32);
u32 f_79f380(u32,u32);
u32 f_880bd0(u32,u32);
u32 f_9f9270(u32,u32);
u32 f_a539a0(u32,u32);
u32 f_a795a0(u32,u32);
u32 f_a90160(u32,u32);
u32 f_b65e10(u32,u32);
u32 f_f71750(u32,u32);
u32 f_1094a20(u32,u32);
u32 f_18ee310(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1f382e0(u32,u32);
u32 f_1f5b3e0(u32,u32);
u32 f_2065810(u32,u32);
u32 f_2065910(u32,u32);
u32 f_2067080(u32,u32);
u32 f_2067130(u32,u32);
u32 f_20672c0(u32,u32);
u32 f_2067360(u32,u32);
u32 f_20673d0(u32,u32);
u32 f_206af10(u32,u32);
u32 f_20f4c80(u32,u32);
u32 f_20f4dc0(u32,u32);
u32 f_20f4f40(u32,u32);
u32 f_20f5660(u32,u32);
u32 f_20f57d0(u32,u32);
u32 f_20f5ac0(u32,u32);
u32 f_20f5c00(u32,u32);
u32 f_20f7250(u32,u32);
u32 f_20f77f0(u32,u32);
u32 f_20f7830(u32,u32);
u32 f_20f92d0(u32,u32);
u32 f_20f93b0(u32,u32);
u32 f_20f9e70(u32,u32);
u32 f_20faa60(u32,u32);
u32 f_20fab00(u32,u32);
u32 f_20fab80(u32,u32);
u32 f_20fac40(u32,u32);
u32 f_20facd0(u32,u32);
u32 f_20fad60(u32,u32);
u32 f_20faea0(u32,u32);
u32 f_20faf20(u32,u32);
u32 f_20faf90(u32,u32);
u32 f_20fbaa0(u32,u32);
u32 f_20fbb70(u32,u32);
u32 f_20fbda0(u32,u32);
u32 f_20fc4a0(u32,u32);
u32 f_20fc730(u32,u32);
u32 f_20fcaa0(u32,u32);
u32 f_20fcc50(u32,u32);
u32 f_20fdb9a(u32,u32);
u32 f_20fde00(u32,u32);
u32 f_20fe310(u32,u32);
u32 f_20fe360(u32,u32);
u32 f_20fe610(u32,u32);
u32 f_20ff380(u32,u32);
u32 f_20ff460(u32,u32);
u32 f_20ff540(u32,u32);
u32 f_20ff5f0(u32,u32);
u32 f_2105f30(u32,u32);
u32 f_218df60(u32,u32);
u32 f_218e120(u32,u32);
u32 f_218e490(u32,u32);
u32 f_218ead0(u32,u32);
u32 f_218ecc0(u32,u32);
u32 f_218efd0(u32,u32);
u32 f_218f150(u32,u32);
u32 f_218f1c0(u32,u32);
u32 f_218f3c0(u32,u32);
u32 f_218f5f0(u32,u32);
u32 f_218f990(u32,u32);
u32 f_218fda0(u32,u32);
u32 f_2190960(u32,u32);
u32 f_2190b40(u32,u32);
u32 f_2190ca0(u32,u32);
u32 f_2191310(u32,u32);
u32 f_21916c0(u32,u32);
u32 f_2191a60(u32,u32);
u32 f_2191b00(u32,u32);
u32 f_2191ba0(u32,u32);
u32 f_2191dd0(u32,u32);
u32 f_2191ee0(u32,u32);
u32 f_21920d0(u32,u32);
u32 f_2192520(u32,u32);
u32 f_2192bf0(u32,u32);
u32 f_21e0b40(u32,u32);
u32 f_21e0db0(u32,u32);
u32 f_21e1fe0(u32,u32);
u32 f_21e2050(u32,u32);
u32 f_21e20d0(u32,u32);
u32 f_21e27d0(u32,u32);
u32 f_21e2890(u32,u32);
u32 f_21e2b70(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26bfd80(u32,u32);
u32 f_20f9250(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
L20f9250:;
x2=v_d(M32(0x398f930u,0));
edx=edx+0x8u;
esp-=4;M32(esp,0)=esi;
esi=0x2u;
L20f9261:;
eax=(ecx+128);
x1=(V){0,0,0,0};
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f927b;}
L20f926e:;

L20f9270:;
x1=S_addss(x1,v_d(M32(ecx,0)));
ecx=ecx+0x4u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f9270;}
L20f927b:;
x1=S_mulss(x1,x2);
x0=x1;
x0=S_addss(x0,v_d(M32(edx-0x8u,0)));
M32(edx-0x8u,0)=x0[0];
x0=v_d(M32(edx-0x4u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L20f929c;}
L20f9296:;
x0=v_ss(x0,x0);
goto L20f92a0;
L20f929c:;
x0=v_ss(x0,x1);
L20f92a0:;
M32(edx-0x4u,0)=x0[0];
x0=v_d(M32(edx,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L20f92b4;}
L20f92ae:;
x0=v_ss(x0,x0);
goto L20f92b8;
L20f92b4:;
x0=v_ss(x0,x1);
L20f92b8:;
ecx=eax;
M32(edx,0)=x0[0];
edx=edx+0xcu;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L20f9261;}
L20f92c6:;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_20f92d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L20f92d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ebx=ecx;
eax=M32(edx,0);
esp-=4;M32(esp,0)=edi;
edi=0x2u;
M32(esi,0)=eax;
eax=M32(edx,256);
edx=edx+0x8u;
M32(esi,4)=eax;
ecx=(edi+5);
L20f92f7:;
eax=M32(edx-0x4u,0);
edx=(edx+36);
M32(esi+edi*4,0)=eax;
edi=(edi+18);
eax=M32(edx,220);
M32(esi+edi*4-0x44u,0)=eax;
eax=M32(edx-0x24u,0);
M32(esi+edi*4-0x40u,0)=eax;
eax=M32(edx,224);
M32(esi+edi*4-0x3cu,0)=eax;
eax=M32(edx-0x20u,0);
M32(esi+edi*4-0x38u,0)=eax;
eax=M32(edx,228);
M32(esi+edi*4-0x34u,0)=eax;
eax=M32(edx-0x1cu,0);
M32(esi+edi*4-0x30u,0)=eax;
eax=M32(edx,232);
M32(esi+edi*4-0x2cu,0)=eax;
eax=M32(edx-0x18u,0);
M32(esi+edi*4-0x28u,0)=eax;
eax=M32(edx,236);
M32(esi+edi*4-0x24u,0)=eax;
eax=M32(edx-0x14u,0);
M32(esi+edi*4-0x20u,0)=eax;
eax=M32(edx,240);
M32(esi+edi*4-0x1cu,0)=eax;
eax=M32(edx-0x10u,0);
M32(esi+edi*4-0x18u,0)=eax;
eax=M32(edx,244);
M32(esi+edi*4-0x14u,0)=eax;
eax=M32(edx-0xcu,0);
M32(esi+edi*4-0x10u,0)=eax;
eax=M32(edx,248);
M32(esi+edi*4-0xcu,0)=eax;
eax=M32(edx-0x8u,0);
M32(esi+edi*4-0x8u,0)=eax;
eax=M32(edx,252);
M32(esi+edi*4-0x4u,0)=eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L20f92f7;}
L20f939e:;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x20f93a6)g_esp=esp;eax=f_20f7250(ecx,0);esp+=8;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_20f93b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L20f93b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20cu;
eax=(ebp-0x208u);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x20f93c9)g_esp=esp;eax=f_20f92d0(ecx,0);esp+=12;
ecx=M32(ebp,16);
edx=(ebp-0x108u);
eax=M32(ebp,20);
edi=M32(ebp,8);
ebx=(ecx+eax*4);
eax=0;
esi=ebx;
esi=esi-ecx;
esi=esi+0x3u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){esi=eax;}
eax=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f94a1;}
L20f93f6:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f94a1;}
L20f93ff:;
x2=MV(0x3997c80u,0);
eax=(edi-0x4u);
eax=(eax+esi*4);
M32(ebp-0x4u,0)=eax;
eax=(ebp+esi*4-0x10cu);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20f9425;}
L20f941a:;
eax=edi;
edi=edx;
{u32 a=M32(ebp-0x4u,0),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=eax;
if((ca>=cb)){goto L20f94a1;}
L20f9425:;
eax=(ecx-0x4u);
eax=(eax+esi*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20f9436;}
L20f942f:;
eax=edi;
{u32 a=M32(ebp-0x4u,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L20f94a1;}
L20f9436:;
esi=esi&0xfffffff0u;
eax=edi;
edi=0;

L20f9440:;
x0=MV(edx,0);
edi=edi+0x10u;
x1=x2;
x1=S_mulps(x1,x0);
x0=MV(ecx,0);
x0=S_subps(x0,x1);
x1=x2;
MV(eax,0)=x0;
x0=MV(edx,16);
x1=S_mulps(x1,x0);
x0=MV(ecx,16);
x0=S_subps(x0,x1);
x1=x2;
MV(eax,16)=x0;
x0=MV(edx,32);
x1=S_mulps(x1,x0);
x0=MV(ecx,32);
x0=S_subps(x0,x1);
x1=x2;
MV(eax,32)=x0;
x0=MV(edx,48);
edx=edx+0x40u;
x1=S_mulps(x1,x0);
x0=MV(ecx,48);
ecx=ecx+0x40u;
x0=S_subps(x0,x1);
MV(eax,48)=x0;
eax=eax+0x40u;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f9440;}
L20f94a1:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f94cf;}
L20f94a5:;
x2=v_d(M32(0x398f8ccu,0));
eax=eax-edx;

L20f94b0:;
x1=v_d(M32(edx,0));
x0=v_d(M32(ecx,0));
ecx=ecx+0x4u;
x1=S_mulss(x1,x2);
x0=S_subss(x0,x1);
M32(edx+eax,0)=x0[0];
edx=edx+0x4u;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f94b0;}
L20f94cf:;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f9540;}
L20f94d6:;
x1=MV(0x3997c80u,0);
edx=(ebp-0x128u);
esi=(ebp-0x118u);
edx=edx-ecx;
edi=(ebp-0x108u);
esi=esi-ecx;
edi=edi-ecx;
ebx=(ebp-0xf8u);
eax=(ecx+32);
ebx=ebx-ecx;
ecx=0x4u;
L20f9505:;
eax=(eax+64);
x0=MV(edx+eax-0x40u,0);
x0=S_mulps(x0,x1);
MV(eax-0x60u,0)=x0;
x0=MV(esi+eax-0x40u,0);
x0=S_mulps(x0,x1);
MV(eax-0x50u,0)=x0;
x0=MV(eax+edi-0x40u,0);
x0=S_mulps(x0,x1);
MV(eax-0x40u,0)=x0;
x0=MV(eax+ebx-0x40u,0);
x0=S_mulps(x0,x1);
MV(eax-0x30u,0)=x0;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L20f9505;}
L20f953d:;

L20f9540:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_20f9550(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L20f9550:;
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
esp-=4;M32(esp,0)=0x28267ceu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x150u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x24u,0)=edi;
esp-=4;M32(esp,0)=0x0u;
M8(edi,0)=0x0u;
SG(ebx);CP(0x20f9593)g_esp=esp;eax=f_2105f30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ecx=(edi+12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
M8(edi,0)=(u8)eax;
eax=M32(ebx,20);
M32(edi,4)=eax;
eax=M32(ebx,24);
M32(edi,8)=eax;
CP(0x20f95b4)g_esp=esp;eax=f_1f5b3e0(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebx,16);
ecx=(edi+436);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
M32(edi,432)=eax;
CP(0x20f95ca)g_esp=esp;eax=f_20faa60(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=(edi+448);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edi,432);esp-=4;M32(esp,0)=t;}
CP(0x20f95e3)g_esp=esp;eax=f_20faa60(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x1u;
eax=M32(edi,432);
M32(ebp-0x14u,0)=eax;
M32(edi,460)=0x0u;
M32(edi,464)=0x0u;
M32(edi,468)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f9656;}
L20f9612:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20f9c8a;}
L20f961d:;
esi=(eax*4);
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x20f962a)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x14u,0);
esp=esp+0x4u;
M32(edi,460)=eax;
eax=eax+esi;
M32(edi,468)=eax;
eax=0;
edx=M32(edi,460);
edi=edx;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x24u,0);
eax=(esi+edx);
M32(edi,464)=eax;
L20f9656:;
M8(ebp-0x4u,0)=0x5u;
eax=M32(edi,432);
M32(ebp-0x14u,0)=eax;
M32(edi,472)=0x0u;
M32(edi,476)=0x0u;
M32(edi,480)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f96c9;}
L20f9685:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20f9c8f;}
L20f9690:;
esi=(eax*4);
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x20f969d)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x14u,0);
esp=esp+0x4u;
M32(edi,472)=eax;
eax=eax+esi;
M32(edi,480)=eax;
eax=0;
edx=M32(edi,472);
edi=edx;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x24u,0);
eax=(esi+edx);
M32(edi,476)=eax;
L20f96c9:;
M8(ebp-0x4u,0)=0x8u;
eax=M32(edi,432);
M32(ebp-0x14u,0)=eax;
M32(edi,484)=0x0u;
M32(edi,488)=0x0u;
M32(edi,492)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f9767;}
L20f96f8:;
{u32 a=eax,b=0xaaaaaaau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20f9c94;}
L20f9703:;
esi=(eax+eax*2);
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x20f970f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x14u,0);
esp=esp+0x4u;
M32(edi,484)=eax;
eax=eax+esi;
M32(edi,492)=eax;
eax=M32(edi,484);

L20f9730:;
M32(eax,0)=0x4u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x0u;
M32(eax,16)=0x0u;
M32(eax,20)=0x0u;
eax=eax+0x18u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L20f9730;}
L20f9761:;
M32(edi,488)=eax;
L20f9767:;
ecx=(edi+496);
M8(ebp-0x4u,0)=0x9u;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x14u);
M32(ebp-0x14u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,432);esp-=4;M32(esp,0)=t;}
CP(0x20f9788)g_esp=esp;eax=f_a795a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x104u;
eax=(ebp-0x15cu);
M8(ebp-0x4u,0)=0xau;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x20f979f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,124);
edx=(edi+88);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(edi+124);
eax=(ebp-0x15cu);
if((ca<cb)){ecx=edx;}
esp=esp+0x8u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x3cu);
CP(0x20f97c1)g_esp=esp;eax=f_20fab00(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0xbu;
ecx=(edi+508);
{u32 t=M32(edi,432);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x20f97d8)g_esp=esp;eax=f_20f5ac0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0xdu;
esi=M32(ebp-0x3cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f9815;}
L20f97e3:;
ecx=M32(ebp-0x34u,0);
eax=0x7e07e07fu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x20f9800)g_esp=esp;eax=f_2067360(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
L20f9815:;
eax=M32(edi,124);
ecx=(edi+124);
{u32 a=eax,b=M32(edi,88);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(edi+88);
M32(ebp-0x14u,0)=0x0u;
if((ca<cb)){ecx=edx;}
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
ecx=(ebp-0x14u);
esp-=4;M32(esp,0)=ecx;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
CP(0x20f983e)g_esp=esp;eax=f_a539a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0xeu;
ecx=(edi+520);
{u32 t=M32(edi,432);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x20f9855)g_esp=esp;eax=f_18ee310(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x10u;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f9884;}
L20f9860:;
eax=M32(ebp-0x40u,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x20f986f)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
L20f9884:;
eax=M32(edi,432);
esi=0;
M32(ebp-0x14u,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f9bb5;}
L20f9897:;
edx=M32(ebx,8);
edx=edx+0x94u;
M32(ebp-0x20u,0)=edx;
L20f98a3:;
eax=(edi+4);
esp-=4;M32(esp,0)=eax;
eax=(ebx+24);
esp-=4;M32(esp,0)=eax;
eax=(ebx+12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
ecx=(edi+124);
esp-=4;M32(esp,0)=ecx;
edx=(edi+88);
ecx=(ebp-0x28u);
SG(ebx);CP(0x20f98bf)g_esp=esp;eax=f_20fad60(ecx,edx);esp+=4;ecx=RG(ecx);
ecx=M32(edi,436);
edx=eax;
eax=(esi*4);
esp=esp+0x14u;
ecx=ecx+eax;
M32(ebp-0x1cu,0)=eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f9903;}
L20f98da:;
eax=M32(edx,0);
M32(edx,0)=0x0u;
esi=M32(ecx,0);
M32(ecx,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f9903;}
L20f98ea:;
ecx=(esi+44);
CP(0x20f98f2)g_esp=esp;eax=f_20f4dc0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x11u;
SG(ebx);CP(0x20f98fc)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x10u;
L20f9903:;
esi=M32(ebp-0x28u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f9923;}
L20f990a:;
ecx=(esi+44);
CP(0x20f9912)g_esp=esp;eax=f_20f4dc0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x12u;
SG(ebx);CP(0x20f991c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x10u;
L20f9923:;
eax=(edi+4);
esp-=4;M32(esp,0)=eax;
eax=(ebx+24);
esp-=4;M32(esp,0)=eax;
eax=(ebx+12);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
eax=(edi+148);
esp-=4;M32(esp,0)=eax;
edx=(edi+112);
ecx=(ebp-0x2cu);
SG(ebx);CP(0x20f9944)g_esp=esp;eax=f_20fad60(ecx,edx);esp+=4;ecx=RG(ecx);
edx=M32(edi,448);
esp=esp+0x14u;
edx=edx+M32(ebp-0x1cu,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f997d;}
L20f9954:;
ecx=M32(eax,0);
M32(eax,0)=0x0u;
esi=M32(edx,0);
M32(edx,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f997d;}
L20f9964:;
ecx=(esi+44);
CP(0x20f996c)g_esp=esp;eax=f_20f4dc0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x13u;
SG(ebx);CP(0x20f9976)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x10u;
L20f997d:;
esi=M32(ebp-0x2cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f999d;}
L20f9984:;
ecx=(esi+44);
CP(0x20f998c)g_esp=esp;eax=f_20f4dc0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x14u;
SG(ebx);CP(0x20f9996)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x10u;
L20f999d:;
esp-=4;M32(esp,0)=0x164u;
SG(ebx);CP(0x20f99a7)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f9caf;}
L20f99b4:;
M32(ebp-0x4cu,0)=esi;
M8(ebp-0x4u,0)=0x15u;
eax=M32(edi,160);
esp-=4;M32(esp,0)=0x1u;
M32(ebp-0x18u,0)=eax;
SG(ebx);CP(0x20f99cb)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f9c99;}
L20f99d6:;
{u32 a=AADD32((0x3f2aef0u),1);u32 r=a+1;(void)r;}
M32(esi,0)=eax;
eax=M32(ebp-0x18u,0);
ecx=(ebp-0x18u);
M32(esi,4)=eax;
edx=(esi+84);
M32(esi,344)=0x3e8u;
M32(esi,348)=0x0u;
M32(esi,352)=0x0u;
x0=MV(edi,124);
M32(ebp-0x18u,0)=0x0u;
MV(esi,36)=x0;
x0=v_q(M64(edi,140));
M64(esi,52)=v_lo64(x0);
x0=MV(esi,36);
MV(esi,12)=x0;
x0=v_q(M64(esi,52));
M64(esi,28)=v_lo64(x0);
x0=MV(esi,36);
MV(esi,60)=x0;
x0=v_q(M64(esi,52));
M64(esi,76)=v_lo64(x0);
eax=M32(0x31b1e8cu,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f9a64;}
L20f9a52:;
esp-=4;M32(esp,0)=0x104u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
CP(0x20f9a5f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L20f9a75;
L20f9a64:;
ecx=0x41u;
eax=0x461c4000u;
edi=edx;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x24u,0);
L20f9a75:;
x0=v_d(M32(esi,4));
ecx=(ebp-0x30u);
x1=v_d(M32(0x398fe6cu,0));
x0=S_cvtdq2ps(x0,x0);
M8(ebp-0x4u,0)=0x10u;
x1=S_divss(x1,x0);
M32(esi,8)=x1[0];
eax=M32(edi,460);
eax=eax+M32(ebp-0x1cu,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f9aca;}
L20f9aa2:;
ecx=M32(eax,0);
M32(ebp-0x18u,0)=ecx;
M32(eax,0)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f9aee;}
L20f9aad:;
eax=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f9ac3;}
L20f9ab3:;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x17u;
SG(ebx);CP(0x20f9abd)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x18u,0);
esp=esp+0x4u;
L20f9ac3:;
M8(ebp-0x4u,0)=0x18u;
esp-=4;M32(esp,0)=ecx;
goto L20f9ae2;
L20f9aca:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f9add;}
L20f9ad0:;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x19u;
SG(ebx);CP(0x20f9ada)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L20f9add:;
M8(ebp-0x4u,0)=0x1au;
esp-=4;M32(esp,0)=esi;
L20f9ae2:;
SG(ebx);CP(0x20f9ae7)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x10u;
esp=esp+0x4u;
L20f9aee:;
esp-=4;M32(esp,0)=0x38u;
SG(ebx);CP(0x20f9af5)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f9c99;}
L20f9b02:;
M32(ebp-0x30u,0)=edx;
eax=M32(ebp-0x20u,0);
x1=v_d(M32(0x398fe6cu,0));
ecx=M32(eax,0);
M32(edx,36)=ecx;
M32(edx,44)=0x0u;
M32(edx,48)=0x0u;
M32(edx,52)=0x0u;
x0=v_q(M64(edi,148));
M64(edx,12)=v_lo64(x0);
eax=M32(edi,156);
M32(edx,20)=eax;
x0=v_q(M64(edx,12));
M64(edx,0)=v_lo64(x0);
x0=v_q(v_lo64(x0));
M64(edx,24)=v_lo64(x0);
x0=v_d(M32(edx,36));
x0=S_cvtdq2ps(x0,x0);
M32(edx,8)=eax;
M32(edx,32)=eax;
eax=(ebp-0x30u);
M8(ebp-0x4u,0)=0x10u;
x1=S_divss(x1,x0);
M32(edx,40)=x1[0];
ecx=M32(edi,472);
ecx=ecx+M32(ebp-0x1cu,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f9b8c;}
L20f9b7d:;
eax=M32(ecx,0);
M32(ecx,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f9b9d;}
L20f9b85:;
M8(ebp-0x4u,0)=0x1cu;
esp-=4;M32(esp,0)=eax;
goto L20f9b91;
L20f9b8c:;
M8(ebp-0x4u,0)=0x1du;
esp-=4;M32(esp,0)=edx;
L20f9b91:;
SG(ebx);CP(0x20f9b96)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x10u;
esp=esp+0x4u;
L20f9b9d:;
esi=M32(ebp-0x14u,0);
eax=M32(edi,432);
{u32 a=esi;u32 r=a+1;esi=r;}
edx=M32(ebp-0x20u,0);
M32(ebp-0x14u,0)=esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f98a3;}
L20f9bb5:;
edx=0;
M32(ebp-0x20u,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f9c73;}
L20f9bc2:;
ecx=0;
M32(ebp-0x1cu,0)=ecx;

L20f9bd0:;
eax=M32(edi,508);
eax=eax+ecx;
ecx=M32(eax,4);
esi=M32(eax,0);
M32(ebp-0x28u,0)=ecx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f9c5a;}
L20f9be4:;
ecx=(ebp-0x18u);
M32(ebp-0x18u,0)=0x0u;
eax=M32(ecx,0);
edx=(ebp-0x2cu);
M32(ebp-0x2cu,0)=0x0u;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f9c1a;}
L20f9bfe:;
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L20f9c1e;}
L20f9c02:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L20f9c1e;}
L20f9c0a:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L20f9c1e;}
L20f9c12:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L20f9c1e;}
L20f9c1a:;
eax=0;
goto L20f9c23;
L20f9c1e:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L20f9c23:;
M32(ebp-0x14u,0)=eax;
L20f9c26:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L20f9c3b;}
L20f9c2a:;
esp-=4;M32(esp,0)=0x104u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x20f9c36)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L20f9c46;
L20f9c3b:;
ecx=0x41u;
eax=0;
edi=esi;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L20f9c46:;
eax=M32(ebp-0x14u,0);
esi=esi+0x104u;
{u32 a=esi,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f9c26;}
L20f9c54:;
edi=M32(ebp-0x24u,0);
edx=M32(ebp-0x20u,0);
L20f9c5a:;
ecx=M32(ebp-0x1cu,0);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+0xcu;
M32(ebp-0x20u,0)=edx;
M32(ebp-0x1cu,0)=ecx;
{u32 a=edx,b=M32(edi,432);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f9bd0;}
L20f9c73:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L20f9c8a:;
CP(0x20f9c8f)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x20f9c8f);
L20f9c8f:;
CP(0x20f9c94)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x20f9c94);
L20f9c94:;
CP(0x20f9c99)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x20f9c99);
L20f9c99:;
ecx=(ebp-0x3cu);
CP(0x20f9ca1)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
CP(0x20f9caf)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L20f9caf:;
ecx=(ebp-0x58u);
CP(0x20f9cb7)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
CP(0x20f9cc5)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x20f9cc5);
}
u32 f_20f9cd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L20f9cd0:;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(edi,520);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f9d32;}
L20f9cdd:;
edx=M32(edi,524);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x20f9ce9)g_esp=esp;eax=f_9f9270(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,528);
eax=0x2aaaaaabu;
ecx=ecx-M32(edi,520);
esp=esp+0x4u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,520);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x20f9d14)g_esp=esp;eax=f_79f180(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,520)=0x0u;
M32(edi,524)=0x0u;
M32(edi,528)=0x0u;
L20f9d32:;
ecx=(edi+508);
SG(ebx);CP(0x20f9d3d)g_esp=esp;eax=f_20f5c00(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(edi,496);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f9d77;}
L20f9d47:;
eax=M32(edi,504);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x20f9d59)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,496)=0x0u;
M32(edi,500)=0x0u;
M32(edi,504)=0x0u;
L20f9d77:;
ecx=(edi+484);
SG(ebx);CP(0x20f9d82)g_esp=esp;eax=f_b65e10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(edi+472);
CP(0x20f9d8d)g_esp=esp;eax=f_20fab80(ecx,edx);esp+=4;edx=RG(edx);
ecx=(edi+460);
SG(ebx);SG(edi);CP(0x20f9d98)g_esp=esp;eax=f_20fac40(ecx,0);esp+=4;edx=RG(edx);
ecx=(edi+448);
SG(ebx);SG(edi);CP(0x20f9da3)g_esp=esp;eax=f_20facd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(edi+436);
edi=M32(esp,0);esp+=4;
SG(ebx);SG(edi);g_esp=esp;eax=f_20facd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);SG(ecx);SG(edx);return eax;
}
u32 f_20f9db0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 df=0;
L20f9db0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(esp,12)=ecx;
M32(esp,16)=ecx;
M32(esp,20)=edi;
{u32 a=M32(edi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f9dde;}
L20f9dd1:;
ecx=(esp+16);
CP(0x20f9dda)g_esp=esp;eax=f_20f9e70(ecx,0);esp+=4;
ecx=M32(esp,12);
L20f9dde:;
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f9e60;}
L20f9de3:;
esi=0;
{u32 a=M32(ecx,432),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L20f9e60;}
L20f9ded:;

L20f9df0:;
{u32 a=M32(edi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ecx,460);
ebx=M32(eax+esi*4,0);
if((fa==fb)){goto L20f9e3e;}
L20f9dff:;
eax=M32(0x31b1e8cu,0);
ecx=(esp+16);
M32(esp,16)=0x0u;
edx=(ebx+84);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f9e29;}
L20f9e17:;
esp-=4;M32(esp,0)=0x104u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
CP(0x20f9e24)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L20f9e3a;
L20f9e29:;
ecx=0x41u;
eax=0x461c4000u;
edi=edx;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp,8);
L20f9e3a:;
ecx=M32(esp,12);
L20f9e3e:;
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f9e57;}
L20f9e43:;
M32(ebx,344)=0x3e8u;
M32(ebx,348)=0x0u;
L20f9e57:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ecx,432);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f9df0;}
L20f9e60:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_20f9e70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 df=0;
L20f9e70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0;
eax=M32(ebx,0);
M32(ebp-0x8u,0)=edi;
{u32 a=M32(eax,432),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L20fa077;}
L20f9e8e:;

L20f9e90:;
eax=M32(eax,436);
ecx=M32(eax+edi*4,0);
edx=M32(ecx,16);
eax=(ecx+44);
ecx=M32(ecx,28);
esp-=4;M32(esp,0)=eax;
CP(0x20f9ea8)g_esp=esp;eax=f_218efd0(ecx,edx);esp+=4;
eax=M32(ebx,0);
esp=esp+0x4u;
eax=M32(eax,448);
ecx=M32(eax+edi*4,0);
edx=M32(ecx,16);
eax=(ecx+44);
ecx=M32(ecx,28);
esp-=4;M32(esp,0)=eax;
CP(0x20f9ec5)g_esp=esp;eax=f_218efd0(ecx,edx);esp+=4;
eax=M32(ebx,0);
esp=esp+0x4u;
eax=M32(eax,460);
esi=M32(eax+edi*4,0);
eax=M32(ebx,4);
M32(ebp-0x4u,0)=eax;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f9f1b;}
L20f9edf:;
eax=M32(0x31b1e8cu,0);
ecx=(ebp-0xcu);
M32(ebp-0xcu,0)=0x0u;
edx=(esi+84);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f9f07;}
L20f9ef5:;
esp-=4;M32(esp,0)=0x104u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
CP(0x20f9f02)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L20f9f18;
L20f9f07:;
ecx=0x41u;
eax=0x461c4000u;
edi=edx;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x8u,0);
L20f9f18:;
eax=M32(ebp-0x4u,0);
L20f9f1b:;
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f9f34;}
L20f9f20:;
M32(esi,344)=0x3e8u;
M32(esi,348)=0x0u;
L20f9f34:;
eax=M32(ebx,0);
eax=M32(eax,472);
eax=M32(eax+edi*4,0);
M32(eax,44)=0x0u;
M32(eax,48)=0x0u;
ecx=M32(ebx,0);
eax=M32(ecx,460);
x0=MV(ecx,124);
eax=M32(eax+edi*4,0);
MV(eax,36)=x0;
x0=v_q(M64(ecx,140));
M64(eax,52)=v_lo64(x0);
x0=MV(eax,36);
MV(eax,12)=x0;
x0=v_q(M64(eax,52));
M64(eax,28)=v_lo64(x0);
x0=MV(eax,36);
MV(eax,60)=x0;
x0=v_q(M64(eax,52));
M64(eax,76)=v_lo64(x0);
M32(eax,352)=0x0u;
ecx=M32(ebx,0);
eax=M32(ecx,472);
x0=v_q(M64(ecx,148));
edx=M32(eax+edi*4,0);
M64(edx,12)=v_lo64(x0);
eax=M32(ecx,156);
M32(edx,20)=eax;
x0=v_q(M64(edx,12));
M64(edx,0)=v_lo64(x0);
x0=v_q(v_lo64(x0));
M64(edx,24)=v_lo64(x0);
M32(edx,8)=eax;
M32(edx,32)=eax;
M32(edx,52)=0x0u;
ecx=M32(ebx,0);
eax=M32(ecx,436);
esi=M32(eax+edi*4,0);
edx=M32(esi,16);
eax=(esi+44);
{u32 a=M32(ecx,124),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=eax;
if((ca<cb)){edx=M32(ecx,124);}
ecx=M32(esi,28);
M32(esi,32)=edx;
M32(esi,36)=edx;
M32(esi,28)=edx;
CP(0x20fa005)g_esp=esp;eax=f_218efd0(ecx,edx);esp+=4;
ecx=M32(esi,28);
esp=esp+0x4u;
eax=M32(esi,56);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=ecx;}
M32(esi,56)=eax;
M32(esi,40)=0x0u;
ecx=M32(ebx,0);
eax=M32(ecx,448);
esi=M32(eax+edi*4,0);
eax=M32(ecx,148);
edx=M32(esi,16);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esi,28);
if((ca<cb)){edx=eax;}
eax=(esi+44);
esp-=4;M32(esp,0)=eax;
M32(esi,32)=edx;
M32(esi,36)=edx;
M32(esi,28)=edx;
CP(0x20fa04c)g_esp=esp;eax=f_218efd0(ecx,edx);esp+=4;
ecx=M32(esi,28);
esp=esp+0x4u;
eax=M32(esi,56);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=ecx;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(esi,56)=eax;
M32(esi,40)=0x0u;
eax=M32(ebx,0);
M32(ebp-0x8u,0)=edi;
{u32 a=edi,b=M32(eax,432);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f9e90;}
L20fa077:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_20fa080(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L20fa080:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x778u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esp+604);
esp-=4;M32(esp,0)=edi;
edi=(esp+1656);
M32(esp,16)=esi;
eax=M32(esi,436);
eax=M32(eax,0);
edx=M32(eax,28);
eax=M32(esi,448);
eax=M32(eax,0);
eax=M32(eax,28);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){ecx=edi;}
M32(esp,84)=ecx;
if((fa!=fb)){goto L20fa0d6;}
L20fa0c3:;
ecx=M32(ebp,8);
eax=(esp+608);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x20fa0d4)g_esp=esp;eax=f_20f5660(ecx,edx);esp+=12;
goto L20fa0f8;
L20fa0d6:;
if((fa<=fb)){goto L20fa0e5;}
L20fa0d8:;
edi=(esp+608);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
goto L20fa0f0;
L20fa0e5:;
esp-=4;M32(esp,0)=ecx;
ecx=(esp+612);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
L20fa0f0:;
ecx=M32(ebp,8);
CP(0x20fa0f8)g_esp=esp;eax=f_20f57d0(ecx,edx);esp+=20;
L20fa0f8:;
{u32 a=M32(esi,432),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,20)=0x0u;
if((fa<=fb)){goto L20faa1f;}
L20fa10d:;
eax=M32(ebp,20);
ecx=0;
esi=M32(ebp,12);
edx=0;
M32(esp,56)=eax;
M32(esp,32)=ecx;
M32(esp,48)=ecx;
M32(esp,64)=edx;
L20fa127:;
eax=M32(esi,0);
esi=M32(eax+ecx,4);
eax=eax+ecx;
edx=edx+M32(ebp,24);
M32(esp,8)=edx;
ecx=M32(eax,0);
esi=esi-ecx;
eax=0;
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
M32(esp,72)=esi;
edi=(edx+512);
if(((i32)fr==0)){ecx=eax;}
M32(esp,60)=edi;
eax=(edx+1024);
M32(esp,24)=ecx;
ecx=M32(esp,20);
M32(esp,36)=eax;
eax=(edx+768);
M32(esp,40)=eax;
eax=M32(esp,16);
eax=M32(eax,436);
eax=M32(eax+ecx*4,0);
edx=M32(eax,28);
ecx=(eax+44);
eax=M32(eax,8);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
eax=(esp+88);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
if((fa==fb)){goto L20fa199;}
L20fa192:;
CP(0x20fa197)g_esp=esp;eax=f_218ead0(ecx,edx);esp+=4;
goto L20fa19e;
L20fa199:;
CP(0x20fa19e)g_esp=esp;eax=f_218ecc0(ecx,edx);esp+=4;
L20fa19e:;
ecx=M32(esp,32);
esp=esp+0x8u;
esp=esp-0x8u;
edx=0;
eax=esp;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){ecx=edx;}
edx=(esp+96);
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
M32(esp,36)=ecx;
M32(eax,0)=ecx;
ecx=M32(esp,28);
esp-=4;M32(esp,0)=edi;
M32(eax,4)=esi;
CP(0x20fa1cc)g_esp=esp;eax=f_20f93b0(ecx,edx);esp+=4;
eax=M32(esp,32);
esp=esp+0x10u;
ecx=M32(esp,20);
eax=M32(eax,448);
eax=M32(eax+ecx*4,0);
edx=M32(eax,28);
ecx=(eax+44);
eax=M32(eax,8);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
eax=(esp+88);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
if((fa==fb)){goto L20fa1fe;}
L20fa1f7:;
CP(0x20fa1fc)g_esp=esp;eax=f_218ead0(ecx,edx);esp+=4;
goto L20fa203;
L20fa1fe:;
CP(0x20fa203)g_esp=esp;eax=f_218ecc0(ecx,edx);esp+=4;
L20fa203:;
ecx=M32(esp,32);
edx=(esp+96);
esp=esp+0x8u;
esp=esp-0x8u;
eax=esp;
M32(eax,0)=ecx;
ecx=M32(esp,24);
M32(eax,4)=esi;
eax=M32(esp,16);
eax=eax+0x100u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
CP(0x20fa22f)g_esp=esp;eax=f_20f93b0(ecx,edx);esp+=4;
ecx=M32(esp,40);
esp=esp+0x8u;
eax=esp;
M32(eax,0)=ecx;
ecx=M32(esp,16);
M32(eax,4)=esi;
CP(0x20fa246)g_esp=esp;eax=f_20fbb70(ecx,0);esp+=12;
esi=M32(esp,16);
eax=M32(esp,8);
edx=M32(esp,48);
M8(esp,15)=0x0u;
ecx=M32(esi,484);
x3=v_d(M32(eax,2072));
ecx=ecx+edx;
x3=S_addss(x3,v_d(M32(ecx,8)));
M32(ecx,8)=x3[0];
x2=v_d(M32(eax,2080));
x2=S_addss(x2,v_d(M32(ecx,12)));
{u32 t=(ecx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ecx,0);
M32(ecx,12)=x2[0];
{u32 a=M32(ecx,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fa331;}
L20fa291:;
x4=v_d(M32(0x3990b94u,0));
x1=v_d(eax);
x1=S_cvtdq2ps(x1,x1);
x0=x1;
x0=S_mulss(x0,v_d(M32(0x3990c70u,0)));
x0=S_mulss(x0,v_d(M32(0x3990c70u,0)));
x0=S_mulss(x0,x4);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L20fa31c;}
L20fa2bc:;
x1=S_mulss(x1,v_d(M32(0x3990d50u,0)));
x0=x3;
x0=S_divss(x0,x2);
x1=S_mulss(x1,v_d(M32(0x3990d50u,0)));
x1=S_mulss(x1,x4);
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L20fa2e3;}
L20fa2dc:;
eax=0x4u;
goto L20fa2f6;
L20fa2e3:;
eax=M32(ecx,20);
{u32 b=0xffffffffu,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
M32(esp,28)=0x0u;
if(((i32)fr<0)){eax=M32(esp,28);}
L20fa2f6:;
M32(ecx,20)=eax;
x1=v_d(M32(ecx,16));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L20fa307;}
L20fa303:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L20fa31c;}
L20fa307:;
x0=S_subss(x0,x1);
x0=S_mulss(x0,v_d(M32(0x398f9f4u,0)));
x0=S_addss(x0,x1);
M32(ecx,16)=x0[0];
L20fa31c:;
M32(ecx,8)=0x0u;
M32(ecx,12)=0x0u;
M32(ecx,4)=0x0u;
L20fa331:;
eax=M32(esi,484);
M32(esp,44)=eax;
x0=v_d(M32(eax+edx,16));
{double a=v_f(x0),b=MF(0x3990a34u,0);da=a;db=b;}
if((!(da>db))){goto L20fa5aa;}
L20fa34e:;
x0=S_cvtps2pd(x0,x0);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L20fa360;}
L20fa35a:;
x0=S_sqrtsd(x0,x0);
goto L20fa365;
L20fa360:;
g_x0=x0;CP(0x20fa365)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L20fa365:;
x3=v_d(M32(0x39905bcu,0));
ecx=M32(esp,20);
x0=S_cvtsd2ss(x0,x0);
eax=M32(esi,436);
eax=M32(eax+ecx*4,0);
x3=S_divss(x3,x0);
edx=M32(eax,48);
ecx=M32(eax,44);
M32(esp,52)=edx;
M32(esp,28)=ecx;
x2=x3;
x2=S_shufps(x2,x2,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fa4b7;}
L20fa39f:;

L20fa3a0:;
eax=M32(ecx,4);
edi=M32(ecx,0);
M32(esp,68)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fa4a0;}
L20fa3b1:;
esi=(edi+260);
L20fa3b7:;
ecx=0;
eax=edi;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20fa401;}
L20fa3bf:;

L20fa3c0:;
x0=MV(eax,0);
ecx=ecx+0x10u;
x1=x2;
x1=S_mulps(x1,x0);
MV(eax,0)=x1;
x0=MV(eax,16);
x1=x2;
x1=S_mulps(x1,x0);
MV(eax,16)=x1;
x0=MV(eax,32);
x1=x2;
x1=S_mulps(x1,x0);
MV(eax,32)=x1;
x0=MV(eax,48);
x1=x2;
x1=S_mulps(x1,x0);
MV(eax,48)=x1;
eax=eax+0x40u;
{u32 a=ecx,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fa3c0;}
L20fa401:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fa417;}
L20fa405:;
x0=x3;
x0=S_mulss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fa405;}
L20fa417:;
edx=(esi+260);
ecx=0;
eax=esi;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20fa466;}
L20fa425:;
x0=MV(eax,0);
ecx=ecx+0x10u;
x1=x2;
x1=S_mulps(x1,x0);
MV(eax,0)=x1;
x0=MV(eax,16);
x1=x2;
x1=S_mulps(x1,x0);
MV(eax,16)=x1;
x0=MV(eax,32);
x1=x2;
x1=S_mulps(x1,x0);
MV(eax,32)=x1;
x0=MV(eax,48);
x1=x2;
x1=S_mulps(x1,x0);
MV(eax,48)=x1;
eax=eax+0x40u;
{u32 a=ecx,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fa425;}
L20fa466:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fa482;}
L20fa46a:;

L20fa470:;
x0=x3;
x0=S_mulss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fa470;}
L20fa482:;
edi=edi+0x208u;
esi=esi+0x208u;
{u32 a=edi,b=M32(esp,68);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fa3b7;}
L20fa498:;
ecx=M32(esp,28);
edx=M32(esp,52);
L20fa4a0:;
ecx=ecx+0xcu;
M32(esp,28)=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fa3a0;}
L20fa4af:;
edi=M32(esp,60);
esi=M32(esp,16);
L20fa4b7:;
eax=M32(esi,520);
edx=0;
eax=eax+M32(esp,32);
ecx=M32(eax,0);
esi=M32(eax,4);
eax=esi;
eax=eax-ecx;
eax=eax+0x3u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){eax=edx;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20fa517;}
L20fa4db:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20fa517;}
L20fa4e0:;
eax=eax&0xfffffff0u;
L20fa4e3:;
x0=MV(ecx,0);
edx=edx+0x10u;
x0=S_mulps(x0,x2);
MV(ecx,0)=x0;
x0=MV(ecx,16);
x0=S_mulps(x0,x2);
MV(ecx,16)=x0;
x0=MV(ecx,32);
x0=S_mulps(x0,x2);
MV(ecx,32)=x0;
x0=MV(ecx,48);
x0=S_mulps(x0,x2);
MV(ecx,48)=x0;
ecx=ecx+0x40u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fa4e3;}
L20fa517:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fa532;}
L20fa51b:;

L20fa520:;
x0=x3;
x0=S_mulss(x0,v_d(M32(ecx,0)));
M32(ecx,0)=x0[0];
ecx=ecx+0x4u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fa520;}
L20fa532:;
edx=M32(esp,72);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20fa571;}
L20fa53a:;
eax=M32(esp,8);
ecx=edi;
esi=M32(esp,24);
esi=esi-eax;
ecx=ecx-eax;

L20fa550:;
x1=x3;
x1=S_mulss(x1,v_d(M32(eax,0)));
M32(eax,0)=x1[0];
x0=v_d(M32(esi+eax,0));
x0=S_subss(x0,x1);
M32(ecx+eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L20fa550;}
L20fa571:;
eax=M32(esp,44);
ecx=M32(esp,48);
esi=M32(esp,16);
M8(esp,15)=0x1u;
M32(eax+ecx,8)=0x0u;
M32(eax+ecx,12)=0x0u;
M32(eax+ecx,4)=0x0u;
M32(eax+ecx,16)=0x0u;
M32(eax+ecx,20)=0x0u;
L20fa5aa:;
esp=esp-0x8u;
eax=esp;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
M32(eax,0)=edi;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
M32(eax,4)=0x40u;
CP(0x20fa5c4)g_esp=esp;eax=f_20f4f40(ecx,0);esp+=20;
ecx=M32(esp,40);
esp=esp-0x8u;
eax=esp;
M32(eax,0)=ecx;
M32(eax,4)=0x40u;
eax=(esp+880);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x20fa5e6)g_esp=esp;eax=f_20f4f40(ecx,0);esp+=20;
edi=M32(esp,8);
eax=M32(esi,8);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
eax=(esp+1132);
edx=(edi+1804);
if((fa==fb)){goto L20fa61e;}
L20fa5ff:;
M8(esp,76)=0x0u;
ecx=edx;
{u32 t=M32(esp,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
eax=(esp+884);
esp-=4;M32(esp,0)=eax;
CP(0x20fa619)g_esp=esp;eax=f_2065810(ecx,0);esp+=4;
esp=esp+0x10u;
goto L20fa675;
L20fa61e:;
ecx=(esp+1132);
edx=edx-ecx;
ecx=0x10u;

L20fa630:;
x1=MV(eax-0x104u,0);
x0=MV(eax,0);
x1=S_mulps(x1,x1);
x0=S_mulps(x0,x0);
x0=S_addps(x0,x1);
MV(edx+eax,0)=x0;
eax=eax+0x10u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L20fa630;}
L20fa64f:;
x1=v_d(M32(esp,1128));
x0=v_d(M32(esp,1388));
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x1=S_addss(x1,x0);
M32(edi,2060)=x1[0];
L20fa675:;
eax=M32(esi,8);
ecx=(edi+1544);
edx=M32(esp,36);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L20fa6a3;}
L20fa687:;
M8(esp,80)=0x0u;
eax=(edx+260);
{u32 t=M32(esp,80);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x20fa69e)g_esp=esp;eax=f_2065810(ecx,0);esp+=4;
esp=esp+0x10u;
goto L20fa6f6;
L20fa6a3:;
eax=edx;
ecx=0x10u;

L20fa6b0:;
x1=MV(eax,0);
x0=MV(eax,260);
x1=S_mulps(x1,x1);
x0=S_mulps(x0,x0);
x0=S_addps(x0,x1);
MV(eax,520)=x0;
eax=eax+0x10u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L20fa6b0;}
L20fa6d2:;
x1=v_d(M32(edx,516));
x0=v_d(M32(edx,256));
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
M32(edi,1800)=x0[0];
L20fa6f6:;
{u8 a=M8(esp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fa785;}
L20fa701:;
edx=M32(esi,508);
ecx=(esp+1392);
edx=edx+M32(esp,32);
esp=esp-0x8u;
eax=esp;
M32(eax,0)=ecx;
ecx=(esi+8);
M32(eax,4)=0x41u;
CP(0x20fa728)g_esp=esp;eax=f_218df60(ecx,edx);esp+=4;
eax=M32(esi,460);
edi=(esp+1400);
edx=M32(esp,28);
ecx=M32(esp,64);
esi=M32(eax+edx*4,0);
eax=M32(esp,24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,1544));
eax=M32(eax,436);
eax=M32(eax+edx*4,0);
edx=M32(eax,28);
eax=esp;
M32(eax,0)=edi;
edi=M32(esp,16);
M32(eax,4)=0x41u;
eax=(esp+96);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(esp+636);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x20fa77f)g_esp=esp;eax=f_218e120(ecx,edx);esp+=36;
esi=M32(esp,16);
goto L20fa7c4;
L20fa785:;
eax=(esp+44);
M32(esp,44)=0x0u;
esp-=4;M32(esp,0)=eax;
edx=0x41u;
ecx=(esp+92);
CP(0x20fa7a0)g_esp=esp;eax=f_1094a20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,44)=0x0u;
eax=(esp+44);
edx=0x41u;
ecx=(esp+348);
esp-=4;M32(esp,0)=eax;
CP(0x20fa7c1)g_esp=esp;eax=f_1094a20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L20fa7c4:;
eax=M32(esi,436);
ecx=M32(esp,20);
esi=M32(esi,520);
esi=esi+M32(esp,32);
edi=M32(eax+ecx*4,0);
eax=(esp+88);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x20fa7ea)g_esp=esp;eax=f_218f3c0(ecx,0);esp+=12;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x20fa7f2)g_esp=esp;eax=f_218f5f0(ecx,0);esp+=8;
edi=M32(esp,16);
esi=M32(esp,20);
ecx=M32(edi,436);
eax=M32(edi,508);
eax=eax+M32(esp,32);
esp-=4;M32(esp,0)=eax;
ecx=M32(ecx+esi*4,0);
CP(0x20fa813)g_esp=esp;eax=f_218f1c0(ecx,0);esp+=8;
eax=M32(esp,8);
x0=v_d(M32(eax,2076));
{double a=v_f(x0),b=MF(eax,2072);da=a;db=b;}
if((!(da>db))){goto L20fa834;}
L20fa828:;
eax=M32(edi,496);
ecx=M32(eax+esi*4,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
goto L20fa836;
L20fa834:;
ecx=0;
L20fa836:;
eax=M32(edi,496);
M32(eax+esi*4,0)=ecx;
eax=M32(edi,496);
{u32 a=M32(eax+esi*4,0),b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L20fa864;}
L20fa84b:;
eax=M32(edi,472);
ecx=M32(eax+esi*4,0);
eax=(esp+872);
M32(esp,36)=eax;
goto L20fa955;
L20fa864:;
M32(eax+esi*4,0)=0x0u;
eax=M32(edi,448);
ecx=M32(eax+esi*4,0);
eax=M32(edi,436);
M32(esp,24)=ecx;
eax=M32(eax+esi*4,0);
esi=M32(ecx,28);
M32(esp,40)=eax;
eax=M32(eax,28);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=eax;}
M32(esp,8)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20fa948;}
L20fa89c:;
edx=M32(ecx,12);
edi=0;


L20fa8b0:;
M32(esp,28)=0x0u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20fa934;}
L20fa8c0:;
esi=0;
L20fa8c2:;
eax=M32(esp,40);
esp-=4;M32(esp,0)=0x104u;
eax=M32(eax,44);
eax=M32(edi+eax,0);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,44);
eax=M32(edi+eax,0);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
CP(0x20fa8e2)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,52);
esp=esp+0xcu;
eax=M32(eax,44);
esp-=4;M32(esp,0)=0x104u;
eax=M32(edi+eax,0);
eax=eax+0x104u;
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
eax=M32(esp,32);
eax=M32(eax,44);
eax=M32(edi+eax,0);
eax=eax+0x104u;
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
CP(0x20fa913)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,36);
esp=esp+0xcu;
eax=M32(esp,28);
esi=esi+0x208u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,28)=eax;
edx=M32(ecx,12);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20fa8c2;}
L20fa930:;
esi=M32(esp,8);
L20fa934:;
edi=edi+0xcu;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
M32(esp,8)=esi;
if((fa!=fb)){goto L20fa8b0;}
L20fa944:;
edi=M32(esp,16);
L20fa948:;
eax=M32(edi,472);
esi=M32(esp,20);
ecx=M32(eax+esi*4,0);
L20fa955:;
eax=M32(edi,448);
eax=M32(eax+esi*4,0);
edx=M32(eax,28);
eax=(esp+88);
esp-=4;M32(esp,0)=eax;
eax=M32(esp,60);
eax=M8(eax,1544);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,104);esp-=4;M32(esp,0)=t;}
CP(0x20fa983)g_esp=esp;eax=f_218e490(ecx,0);esp+=28;
eax=M32(edi,448);
esi=M32(eax+esi*4,0);
eax=(esp+88);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x20fa99b)g_esp=esp;eax=f_218f3c0(ecx,0);esp+=12;
ecx=esi;
CP(0x20fa9a2)g_esp=esp;eax=f_218f990(ecx,0);esp+=4;
ecx=M32(esp,60);
eax=(ecx+256);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fa9e9;}
L20fa9b0:;
x2=v_d(M32(0x3991174u,0));

L20fa9c0:;
x0=v_d(M32(ecx,0));
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L20fa9ce;}
L20fa9c9:;
x0=x2;
goto L20fa9de;
L20fa9ce:;
x1=v_d(M32(0x3990da8u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L20fa9de;}
L20fa9db:;
x0=x1;
L20fa9de:;
M32(ecx,0)=x0[0];
ecx=ecx+0x4u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fa9c0;}
L20fa9e9:;
eax=M32(esp,20);
edx=M32(esp,64);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(esp,32);
edx=edx+0x82cu;
{u32 t=(esp+48),b=0x18u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+0xcu;
esi=M32(ebp,12);
M32(esp,20)=eax;
M32(esp,64)=edx;
M32(esp,32)=ecx;
{u32 a=eax,b=M32(edi,432);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20fa127;}
L20faa1f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;return eax;
}
u32 f_20faa60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L20faa60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ec9d0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edi;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20faad1;}
L20faa9e:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20faae6;}
L20faaa5:;
ebx=(eax*4);
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x20faab2)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,8);
esi=eax;
M32(edi,0)=esi;
esp=esp+0x4u;
eax=0;
edx=(ebx+esi);
M32(edi,8)=edx;
edi=esi;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x10u,0);
eax=(ebx+esi);
M32(edi,4)=eax;
L20faad1:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L20faae6:;
CP(0x20faaeb)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x20faaeb);
}
u32 f_20fab00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L20fab00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
edx=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
M32(ebp-0x4u,0)=edx;
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
M32(edx,8)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20fab69;}
L20fab29:;
{u32 a=ebx,b=0xfc0fc0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20fab74;}
L20fab31:;
esi=ebx*0x104u;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x20fab3d)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x4u,0);
esp=esp+0x4u;
ecx=(esi+eax);
M32(edx,0)=eax;
M32(edx,4)=eax;
M32(edx,8)=ecx;

L20fab50:;
esi=M32(ebp,12);
edi=eax;
ecx=0x41u;
eax=eax+0x104u;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L20fab50;}
L20fab66:;
M32(edx,4)=eax;
L20fab69:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L20fab74:;
CP(0x20fab79)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x20fab79);
}
u32 f_20fab80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L20fab80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7520u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20fac18;}
L20faba3:;
ebx=M32(edi,4);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fabd4;}
L20fabaa:;

L20fabb0:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20fabcd;}
L20fabb6:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x20fabc3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L20fabcd:;
esi=esi+0x4u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fabb0;}
L20fabd4:;
eax=M32(edi,8);
ecx=M32(edi,0);
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20fabf4;}
L20fabe5:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20fac29;}
L20fabf2:;
ecx=edx;
L20fabf4:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x20fac01)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,0)=0x0u;
esp=esp+0x4u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
L20fac18:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L20fac29:;
SG(ebx);SG(edi);CP(0x20fac2e)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x20fac2e);
}
u32 f_20fac40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L20fac40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20facb1;}
L20fac61:;
edx=M32(esi,4);
esp-=4;M32(esp,0)=ecx;
CP(0x20fac6a)g_esp=esp;eax=f_20faea0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(esi,8);
esp=esp+0x4u;
ecx=M32(esi,0);
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20fac8d;}
L20fac7e:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20facc0;}
L20fac8b:;
ecx=edx;
L20fac8d:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x20fac9a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,0)=0x0u;
esp=esp+0x4u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
L20facb1:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L20facc0:;
SG(ebx);SG(edi);CP(0x20facc5)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x20facc5);
}
u32 f_20facd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L20facd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20fad41;}
L20facf1:;
edx=M32(esi,4);
esp-=4;M32(esp,0)=ecx;
CP(0x20facfa)g_esp=esp;eax=f_20faf20(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(esi,8);
esp=esp+0x4u;
ecx=M32(esi,0);
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20fad1d;}
L20fad0e:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20fad50;}
L20fad1b:;
ecx=edx;
L20fad1d:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x20fad2a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,0)=0x0u;
esp=esp+0x4u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
L20fad41:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L20fad50:;
SG(ebx);SG(edi);CP(0x20fad55)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x20fad55);
}
u32 f_20fad60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L20fad60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2826807u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3cu;
esi=edx;
M32(ebp-0x1cu,0)=ecx;
SG(ebx);CP(0x20fad8a)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20fae7b;}
L20fad98:;
M32(ebp-0x20u,0)=eax;
eax=M32(ebp,16);
ecx=M32(ebp,24);
M32(ebp-0x4u,0)=0x0u;
esi=M32(esi,0);
eax=M32(eax,0);
edx=M32(ecx,0);
ecx=M32(ebp,20);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=0x0u;
edi=M32(ecx,0);
ebx=M32(eax,0);
eax=M32(ebp,8);
eax=M32(eax,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x10u,0);
M32(eax,0)=edx;
M8(eax,4)=0x0u;
SG(ebx);CP(0x20fadd3)g_esp=esp;eax=f_2105f30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
M8(ecx,4)=(u8)eax;
eax=M32(ebp-0x18u,0);
M32(ecx,8)=edi;
edi=M32(ebp-0x10u,0);
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=ecx;
M32(edi,12)=ecx;
ecx=(ebp-0x2cu);
M32(edi,16)=esi;
esi=(edi+44);
M32(edi,20)=ebx;
M32(edi,28)=eax;
M32(edi,32)=eax;
M32(edi,36)=eax;
M32(edi,40)=0x0u;
CP(0x20fae0f)g_esp=esp;eax=f_2067080(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x1u;
ecx=esi;
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x20fae1f)g_esp=esp;eax=f_20f4c80(ecx,edx);esp+=16;
ecx=(ebp-0x2cu);
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x20fae2b)g_esp=esp;eax=f_20672c0(ecx,0);esp+=4;edx=RG(edx);
x0=v_d(M32(edi,20));
ecx=0;
x1=v_d(M32(0x398fe6cu,0));
x0=S_cvtdq2ps(x0,x0);
edx=M32(edi,16);
esp-=4;M32(esp,0)=esi;
M32(edi,56)=0x0u;
x1=S_divss(x1,x0);
M32(edi,24)=x1[0];
CP(0x20fae56)g_esp=esp;eax=f_218efd0(ecx,edx);esp+=4;
esp=esp+0x4u;
ecx=edi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(edi,28);esp-=4;M32(esp,0)=t;}
CP(0x20fae65)g_esp=esp;eax=f_218f150(ecx,0);esp+=12;
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0xcu,0);
M32(eax,0)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L20fae7b:;
ecx=(ebp-0x2cu);
CP(0x20fae83)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x20fae91)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x20fae91);
}
u32 f_20faea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L20faea0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e9a80u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=edx;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20faefe;}
L20faec4:;
edi=M32(esi,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20faef7;}
L20faeca:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20faee0;}
L20faed0:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x20faedd)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L20faee0:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x20faeed)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L20faef7:;
esi=esi+0x4u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20faec4;}
L20faefe:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_20faf20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L20faf20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e75a0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=edx;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20faf70;}
L20faf44:;
edi=M32(esi,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20faf69;}
L20faf4a:;
ecx=(edi+44);
CP(0x20faf52)g_esp=esp;eax=f_20f4dc0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x20faf5f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L20faf69:;
esi=esi+0x4u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20faf44;}
L20faf70:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_20faf90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L20faf90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ecx,0);
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L20fb027;}
L20fafa6:;
esi=M32(ebp,8);
edx=0;
eax=M32(ebp,12);
ecx=0;
edi=(esi+eax*4);
eax=edi;
eax=eax-esi;
eax=eax+0x3u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){eax=edx;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20fafed;}
L20fafc6:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20fafed;}
L20fafcb:;
eax=eax&0xfffffffeu;

L20fafd0:;
x1=v_q(M64(esi,0));
ecx=ecx+0x2u;
x0=S_cvtps2pd(x0,x1);
x0=S_sqrtpd(x0,x0);
x0=S_cvtpd2ps(x0,x0);
M64(esi,0)=v_lo64(x0);
esi=esi+0x8u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fafd0;}
L20fafed:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fb08f;}
L20faff5:;
x0=v_d(M32(esi,0));
x1=(V){0,0,0,0};
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L20fb00b;}
L20fb005:;
x0=S_sqrtsd(x0,x0);
goto L20fb010;
L20fb00b:;
g_x0=x0;CP(0x20fb010)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L20fb010:;
x0=S_cvtsd2ss(x0,x0);
M32(esi,0)=x0[0];
esi=esi+0x4u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20faff5;}
L20fb01f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L20fb027:;
edx=M32(ebp,12);
edi=0;
ecx=edx;
M32(esp,12)=edx;
ecx=ecx&0xfffffffcu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L20fb055;}
L20fb039:;

L20fb040:;
eax=M32(ebp,8);
x0=MV(eax+edi*4,0);
x0=S_sqrtps(x0,x0);
MV(eax+edi*4,0)=x0;
edi=edi+0x4u;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L20fb040;}
L20fb055:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L20fb08f;}
L20fb059:;

L20fb060:;
esi=M32(ebp,8);
x1=(V){0,0,0,0};
x0=v_d(M32(esi+edi*4,0));
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L20fb07a;}
L20fb074:;
x0=S_sqrtsd(x0,x0);
goto L20fb07f;
L20fb07a:;
g_x0=x0;CP(0x20fb07f)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L20fb07f:;
x0=S_cvtsd2ss(x0,x0);
M32(esi+edi*4,0)=x0[0];
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(esp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L20fb060;}
L20fb08f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_20fb0a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L20fb0a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x282684au;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x14u,0)=ebx;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
M32(ebx,0)=eax;
eax=M32(ebp,16);
M32(ebx,8)=eax;
eax=M32(ebp,8);
M32(ebx,4)=0x2au;
esp-=4;M32(esp,0)=edi;
esp=esp-0x8u;
x0=v_d(M32(eax,272));
x0=S_addss(x0,v_d(M32(0x3990bc0u,0)));
x0=S_mulss(x0,v_d(M32(0x398f9f4u,0)));
M32(esp,4)=x0[0];
M32(esp,0)=0x41200000u;
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x20fb105)g_esp=esp;eax=f_880bd0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ST(0)=ST(0)*(double)MF(0x3990b94u,0);
edi=(ebx+16);
esp-=4;M32(esp,0)=0xcu;
M32(ebp,12)=edi;
MF(ebx,12)=(float)ST(0);fp_pop();
SG(ebx);CP(0x20fb11b)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20fb2f4;}
L20fb126:;
M32(ebp,12)=eax;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
ecx=eax;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x20fb13b)g_esp=esp;eax=f_2067130(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(edi,0)=eax;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
ecx=(ebx+20);
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x20fb150)g_esp=esp;eax=f_2067130(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebx+32);
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x20fb160)g_esp=esp;eax=f_2067130(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(ebx,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebx,44)=0x0u;
M32(ebp-0x10u,0)=0x0u;
if((fa<=fb)){goto L20fb2df;}
L20fb178:;
ecx=(ebp+12);
M32(ebp,12)=0x0u;
eax=M32(ecx,0);
edx=(ebp+16);
M32(ebp,16)=0x0u;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fb1ae;}
L20fb192:;
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L20fb1b7;}
L20fb196:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L20fb1b7;}
L20fb19e:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L20fb1b7;}
L20fb1a6:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L20fb1b7;}
L20fb1ae:;
M32(ebp,12)=0x0u;
goto L20fb1bf;
L20fb1b7:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi|0x1u;
M32(ebp,12)=esi;
L20fb1bf:;
ecx=(ebp+16);
M32(ebp,16)=0x0u;
eax=M32(ecx,0);
edx=(ebp+8);
M32(ebp,8)=0x0u;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fb1f5;}
L20fb1d9:;
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L20fb1fe;}
L20fb1dd:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L20fb1fe;}
L20fb1e5:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L20fb1fe;}
L20fb1ed:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L20fb1fe;}
L20fb1f5:;
M32(ebp,16)=0x0u;
goto L20fb206;
L20fb1fe:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi|0x1u;
M32(ebp,16)=esi;
L20fb206:;
ecx=(ebp+8);
M32(ebp,8)=0x49742400u;
eax=M32(ecx,0);
edx=(ebp-0x14u);
M32(ebp-0x14u,0)=0x0u;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fb23c;}
L20fb220:;
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L20fb245;}
L20fb224:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L20fb245;}
L20fb22c:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L20fb245;}
L20fb234:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L20fb245;}
L20fb23c:;
M32(ebp,8)=0x0u;
goto L20fb24d;
L20fb245:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
M32(ebp,8)=eax;
L20fb24d:;
esi=0;

L20fb250:;
eax=M32(edi,0);
edi=M32(eax,0);
edi=edi+esi;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fb26e;}
L20fb25c:;
esp-=4;M32(esp,0)=0x104u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x20fb269)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L20fb277;
L20fb26e:;
ecx=0x41u;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L20fb277:;
edi=M32(ebx,20);
edi=edi+esi;
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fb294;}
L20fb282:;
esp-=4;M32(esp,0)=0x104u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x20fb28f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L20fb29d;
L20fb294:;
ecx=0x41u;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L20fb29d:;
edi=M32(ebx,32);
edi=edi+esi;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fb2ba;}
L20fb2a8:;
esp-=4;M32(esp,0)=0x104u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x20fb2b5)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L20fb2c6;
L20fb2ba:;
ecx=0x41u;
eax=0x49742400u;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L20fb2c6:;
eax=M32(ebp-0x10u,0);
edi=(ebx+16);
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi+0x104u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=M32(ebx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20fb250;}
L20fb2df:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
L20fb2f4:;
ecx=(ebp-0x20u);
CP(0x20fb2fc)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x20fb30a)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x20fb30a);
}
u32 f_20fb310(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L20fb310:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,32);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20fb34e;}
L20fb31c:;
ecx=M32(esi,40);
eax=0x7e07e07fu;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x20fb339)g_esp=esp;eax=f_2067360(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
L20fb34e:;
edi=M32(esi,20);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20fb387;}
L20fb355:;
ecx=M32(esi,28);
eax=0x7e07e07fu;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x20fb372)g_esp=esp;eax=f_2067360(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
L20fb387:;
ecx=(esi+16);
SG(ebx);CP(0x20fb38f)g_esp=esp;eax=f_20fbaa0(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_20fb3a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L20fb3a0:;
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
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x128u;
{u8 a=M8(ebx,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x28u,0)=edi;
if((fa!=fb)){goto L20fb912;}
L20fb3e3:;
eax=M32(edi,8);
ecx=eax;
x4=v_d(M32(0x398f9f4u,0));
M32(ebp-0x24u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20fb51b;}
L20fb3ff:;
esi=M32(edi,20);
edx=0;
M32(ebp-0x1cu,0)=edx;
eax=(esi+260);
M32(ebp-0x14u,0)=eax;
L20fb410:;
ecx=M32(ebx,12);
eax=esi;
ecx=ecx+edx;
M32(ebp-0x20u,0)=0x0u;
edx=esi;
M32(ebp-0x18u,0)=ecx;
{u32 a=esi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20fb4c7;}
L20fb42c:;
eax=(esi+256);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20fb43d;}
L20fb436:;
eax=esi;
goto L20fb4c7;
L20fb43d:;
eax=(ecx+256);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20fb45a;}
L20fb447:;
edi=(esi+256);
eax=esi;
{u32 a=edi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(ebp-0x28u,0);
if((ca>=cb)){goto L20fb4c7;}
L20fb457:;
ecx=M32(ebp-0x18u,0);
L20fb45a:;
x2=MV(0x3997ef0u,0);
eax=esi;
L20fb463:;
x1=MV(eax,0);
{u32 t=(ebp-0x20u),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
x0=MV(ecx,0);
x0=S_subps(x0,x1);
x0=S_mulps(x0,x2);
x0=S_addps(x0,x1);
x1=MV(eax,16);
MV(edx,0)=x0;
x0=MV(ecx,16);
x0=S_subps(x0,x1);
x0=S_mulps(x0,x2);
x0=S_addps(x0,x1);
x1=MV(eax,32);
MV(edx,16)=x0;
x0=MV(ecx,32);
x0=S_subps(x0,x1);
x0=S_mulps(x0,x2);
x0=S_addps(x0,x1);
x1=MV(eax,48);
eax=eax+0x40u;
MV(edx,32)=x0;
x0=MV(ecx,48);
ecx=ecx+0x40u;
x0=S_subps(x0,x1);
x0=S_mulps(x0,x2);
x0=S_addps(x0,x1);
MV(edx,48)=x0;
edx=edx+0x40u;
{u32 a=M32(ebp-0x20u,0),b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fb463;}
L20fb4c7:;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fb4f0;}
L20fb4cc:;
edx=edx-ecx;

L20fb4d0:;
x0=v_d(M32(ecx,0));
x0=S_subss(x0,v_d(M32(eax,0)));
x0=S_mulss(x0,x4);
x0=S_addss(x0,v_d(M32(eax,0)));
eax=eax+0x4u;
M32(ecx+edx,0)=x0[0];
ecx=ecx+0x4u;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fb4d0;}
L20fb4f0:;
edx=M32(ebp-0x24u,0);
esi=esi+0x104u;
{u32 t=(ebp-0x1cu),b=0x104u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M32(edi,8);
ecx=eax;
{u32 t=(ebp-0x14u),b=0x104u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x24u,0)=edx;
edx=M32(ebp-0x1cu,0);
if((ca<cb)){goto L20fb410;}
L20fb51b:;
{u32 a=M32(edi,44),b=0x32u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L20fb69c;}
L20fb525:;
M32(ebp-0x24u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20fb69c;}
L20fb534:;
edx=M32(edi,32);
x3=v_d(M32(0x398fd88u,0));
x2=v_d(M32(0x398fe7cu,0));
eax=(edx+260);
M32(ebp-0x14u,0)=eax;
eax=M32(edi,20);
eax=eax-edx;
M32(ebp-0x20u,0)=eax;
L20fb558:;
ecx=M32(ebp-0x20u,0);
esi=edx;
ecx=ecx+edx;
M32(ebp-0x1cu,0)=0x0u;
eax=edx;
M32(ebp-0x18u,0)=ecx;
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20fb648;}
L20fb574:;
eax=(edx+256);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20fb585;}
L20fb57e:;
eax=edx;
goto L20fb648;
L20fb585:;
eax=(ecx+256);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20fb5a6;}
L20fb58f:;
edi=(edx+256);
eax=edx;
{u32 a=edi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(ebp-0x28u,0);
if((ca>=cb)){goto L20fb648;}
L20fb5a3:;
ecx=M32(ebp-0x18u,0);
L20fb5a6:;
x6=MV(0x39995d0u,0);
eax=edx;
x7=MV(0x3997ef0u,0);
x5=MV(0x3999f70u,0);

L20fb5c0:;
x3=MV(eax,0);
{u32 t=(ebp-0x1cu),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
x0=MV(ecx,0);
x1=x6;
x1=S_mulps(x1,x0);
x2=x0;
x0=x3;
x0=S_mulps(x0,x7);
x2=S_cmpps(x2,x3,1);
x1=S_addps(x1,x0);
x0=x5;
x0=S_mulps(x0,x3);
x3=MV(eax,16);
eax=eax+0x20u;
x1=S_mulps(x1,x5);
x1=S_andps(x1,x2);
x2=S_andnps(x2,x0);
x0=MV(ecx,16);
ecx=ecx+0x20u;
x1=S_orps(x1,x2);
MV(esi,0)=x1;
x2=x0;
x1=x6;
x1=S_mulps(x1,x0);
x0=x3;
x0=S_mulps(x0,x7);
x2=S_cmpps(x2,x3,1);
x1=S_addps(x1,x0);
x0=x5;
x0=S_mulps(x0,x3);
x1=S_mulps(x1,x5);
x1=S_andps(x1,x2);
x2=S_andnps(x2,x0);
x1=S_orps(x1,x2);
MV(esi,16)=x1;
esi=esi+0x20u;
{u32 a=M32(ebp-0x1cu,0),b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fb5c0;}
L20fb638:;
x2=v_d(M32(0x398fe7cu,0));
x3=v_d(M32(0x398fd88u,0));
L20fb648:;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fb67d;}
L20fb64d:;
esi=esi-ecx;

L20fb650:;
x0=v_d(M32(eax,0));
x1=v_d(M32(ecx,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L20fb669;}
L20fb65d:;
x0=S_mulss(x0,x4);
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
L20fb669:;
x0=S_mulss(x0,x2);
eax=eax+0x4u;
M32(ecx+esi,0)=x0[0];
ecx=ecx+0x4u;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fb650;}
L20fb67d:;
eax=M32(ebp-0x24u,0);
edx=edx+0x104u;
{u32 t=(ebp-0x14u),b=0x104u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(edi,8);
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20fb558;}
L20fb69c:;
esi=M32(edi,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20fb860;}
L20fb6a7:;
{u32 t=(edi+44);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(edi,44),b=0x3e8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fb70e;}
L20fb6b3:;
M32(edi,16)=0x0u;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20fb6f2;}
L20fb6c0:;
ecx=M32(esi,8);
ecx=ecx-eax;
eax=0x7e07e07fu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x20fb6de)g_esp=esp;eax=f_2067360(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
L20fb6f2:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x20fb6ff)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
goto L20fb860;
L20fb70e:;
M32(ebp-0x1cu,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20fb860;}
L20fb71d:;
ecx=M32(edi,32);
edx=0;
x5=v_d(M32(0x398f80cu,0));
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x20u,0)=edx;
L20fb730:;
eax=M32(edi,16);
M32(ebp-0x18u,0)=0x0u;
esi=M32(eax,0);
eax=(ecx+260);
M32(ebp-0x24u,0)=eax;
esi=esi+edx;
edi=M32(ebp-0x24u,0);
eax=ecx;
{u32 a=M32(ebp-0x14u,0),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=esi;
edi=M32(ebp-0x28u,0);
edx=esi;
if((fa>fb)){goto L20fb7fe;}
L20fb75c:;
ecx=M32(ebp-0x14u,0);
eax=(ecx+256);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20fb780;}
L20fb769:;
eax=ecx;
edi=(esi+256);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=esi;
edi=M32(ebp-0x28u,0);
if((ca>=cb)){goto L20fb7fe;}
L20fb77e:;
ecx=eax;
L20fb780:;
eax=(esi+256);
edx=esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=ecx;
ecx=esi;
if((fa<=fb)){goto L20fb7fe;}
L20fb790:;
x4=MV(0x3997ba0u,0);
esi=M32(ebp-0x18u,0);

L20fb7a0:;
x3=MV(eax,0);
esi=esi+0x8u;
x0=MV(ecx,0);
x1=x3;
x1=S_subps(x1,x0);
x2=x0;
x2=S_cmpps(x2,x3,1);
x1=S_mulps(x1,x4);
x1=S_addps(x1,x0);
x0=MV(ecx,16);
ecx=ecx+0x20u;
x1=S_andps(x1,x2);
x2=S_andnps(x2,x3);
x3=MV(eax,16);
eax=eax+0x20u;
x1=S_orps(x1,x2);
x2=x0;
MV(edx,0)=x1;
x1=x3;
x1=S_subps(x1,x0);
x2=S_cmpps(x2,x3,1);
x1=S_mulps(x1,x4);
x1=S_addps(x1,x0);
x1=S_andps(x1,x2);
x2=S_andnps(x2,x3);
x1=S_orps(x1,x2);
MV(edx,16)=x1;
edx=edx+0x20u;
{u32 a=esi,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fb7a0;}
L20fb7fe:;
esi=M32(ebp-0x24u,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fb838;}
L20fb805:;
edx=edx-ecx;

L20fb810:;
x0=v_d(M32(eax,0));
x1=v_d(M32(ecx,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L20fb829;}
L20fb81d:;
x0=S_subss(x0,x1);
x0=S_mulss(x0,x5);
x0=S_addss(x0,x1);
L20fb829:;
M32(ecx+edx,0)=x0[0];
eax=eax+0x4u;
ecx=ecx+0x4u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fb810;}
L20fb838:;
eax=M32(ebp-0x1cu,0);
edx=M32(ebp-0x20u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(ebp-0x14u,0);
edx=edx+0x104u;
ecx=ecx+0x104u;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x20u,0)=edx;
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20fb730;}
L20fb860:;
edx=0;
M32(ebp-0x1cu,0)=edx;
{u32 a=M32(edi,8),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L20fb912;}
L20fb86e:;
eax=M32(edi,32);
M32(ebp-0x18u,0)=eax;
M32(ebp-0x20u,0)=edx;
esi=(eax+260);

L20fb880:;
ecx=eax;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fb8ad;}
L20fb886:;
edx=(edi+12);

L20fb890:;
x0=v_d(M32(edx,0));
eax=ecx;
{double a=v_f(x0),b=MF(ecx,0);da=a;db=b;}
if((da>db)){eax=edx;}
eax=M32(eax,0);
M32(ecx,0)=eax;
ecx=ecx+0x4u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fb890;}
L20fb8a7:;
eax=M32(ebp-0x18u,0);
edx=M32(ebp-0x1cu,0);
L20fb8ad:;
ecx=M32(edi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20fb8f0;}
L20fb8b4:;
ecx=M32(ecx,0);
ecx=ecx+M32(ebp-0x20u,0);
eax=(ecx+260);
M32(ebp-0x24u,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fb8ed;}
L20fb8c6:;
edx=(edi+12);
edi=eax;

L20fb8d0:;
x0=v_d(M32(edx,0));
eax=ecx;
{double a=v_f(x0),b=MF(ecx,0);da=a;db=b;}
if((da>db)){eax=edx;}
eax=M32(eax,0);
M32(ecx,0)=eax;
ecx=ecx+0x4u;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fb8d0;}
L20fb8e7:;
edi=M32(ebp-0x28u,0);
edx=M32(ebp-0x1cu,0);
L20fb8ed:;
eax=M32(ebp-0x18u,0);
L20fb8f0:;
{u32 t=(ebp-0x20u),b=0x104u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax+0x104u;
M32(ebp-0x1cu,0)=edx;
esi=esi+0x104u;
M32(ebp-0x18u,0)=eax;
{u32 a=edx,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20fb880;}
L20fb912:;
eax=M32(edi,16);
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L20fb922;}
L20fb91c:;
eax=(edi+32);
M32(ebp-0x28u,0)=eax;
L20fb922:;
{u32 a=M32(edi,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x1cu,0)=0x0u;
if((fa<=fb)){goto L20fba7a;}
L20fb933:;
edx=0;
esi=0;
M32(ebp-0x18u,0)=edx;
M32(ebp-0x20u,0)=esi;

L20fb940:;
ecx=M32(eax,0);
eax=M32(ebx,20);
ecx=ecx+esi;
esi=M32(edi,0);
eax=eax+edx;
M32(ebp-0x2cu,0)=eax;
eax=M32(ebx,28);
eax=eax+edx;
esp-=4;M32(esp,0)=0x104u;
M32(ebp-0x24u,0)=eax;
eax=(ebp-0x138u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x20fb968)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x14u,0)=esi;
eax=esp;
ecx=(ebp-0x138u);
M32(eax,0)=ecx;
ecx=(ebp-0x14u);
M32(eax,4)=0x41u;
CP(0x20fb987)g_esp=esp;eax=f_20faf90(ecx,0);esp+=12;
x3=(V){0,0,0,0};
eax=(ebp-0xb8u);
L20fb990:;
x3=S_addss(x3,v_d(M32(eax,0)));
eax=eax+0x4u;
ecx=(ebp-0x34u);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fb990;}
L20fb99e:;
eax=M32(ebp-0x24u,0);
ecx=0x1u;
esi=M32(ebp-0x2cu,0);
x3=S_mulss(x3,v_d(M32(0x398f928u,0)));
M32(eax,256)=0x0u;
edx=(eax+264);
M32(eax,0)=0x0u;
eax=esi;
eax=eax-M32(ebp-0x24u,0);
M32(esi,256)=0x0u;
M32(esi,0)=0x0u;
M32(ebp-0x2cu,0)=eax;

L20fb9e0:;
eax=M32(edi,4)*0x10dcdu;
edx=(edx+4);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax&0x7fffffffu;
M32(edi,4)=eax;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x2=v_d(M32(eax*4+0x31ae140u,0));
eax=eax+0x8u;
x0=x2;
eax=eax&0x1fu;
x0=S_mulss(x0,v_d(M32(ebp+ecx*4-0x138u,0)));
x2=S_mulss(x2,x3);
x1=v_d(M32(eax*4+0x31ae140u,0));
eax=M32(ebp-0x2cu,0);
M32(esi+ecx*4,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp+ecx*4-0x138u,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x1=S_mulss(x1,x3);
M32(eax+edx-0x4u,0)=x0[0];
M32(edx-0x108u,0)=x2[0];
M32(edx-0x4u,0)=x1[0];
{u32 a=ecx,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20fb9e0;}
L20fba4f:;
eax=M32(ebp-0x1cu,0);
esi=M32(ebp-0x20u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=M32(ebp-0x18u,0);
esi=esi+0x104u;
edx=edx+0x208u;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x28u,0);
M32(ebp-0x20u,0)=esi;
M32(ebp-0x18u,0)=edx;
if((ca<cb)){goto L20fb940;}
L20fba7a:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=32;return eax;
}
u32 f_20fbaa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L20fbaa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20fbb08;}
L20fbac1:;
edi=M32(esi,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20fbaf8;}
L20fbac7:;
ecx=M32(esi,8);
eax=0x7e07e07fu;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x20fbae4)g_esp=esp;eax=f_2067360(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
L20fbaf8:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x20fbb05)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L20fbb08:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_20fbb20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L20fbb20:;
M32(ecx,2064)=0x0u;
eax=ecx;
M32(ecx,2068)=0x0u;
M32(ecx,2072)=0x0u;
M32(ecx,2076)=0x0u;
M32(ecx,2080)=0x0u;
M32(ecx,2084)=0x0u;
M32(ecx,2088)=0x0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_20fbb70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
L20fbb70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
edx=M32(ebp,8);
x1=(V){0,0,0,0};
eax=M32(ebp,12);
x2=(V){0,0,0,0};
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
eax=(edx+eax*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fbba3;}
L20fbb8b:;

L20fbb90:;
x0=v_d(M32(edx,0));
edx=edx+0x4u;
x0=S_mulss(x0,x0);
x2=S_addss(x2,x0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fbb90;}
L20fbba3:;
edi=(esi+512);
M32(esi,2080)=x2[0];
eax=(esi+768);
ecx=edi;
x2=x1;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fbbd3;}
L20fbbc0:;
x0=v_d(M32(ecx,0));
ecx=ecx+0x4u;
x0=S_mulss(x0,x0);
x2=S_addss(x2,x0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fbbc0;}
L20fbbd3:;
ecx=(esi+1024);
M32(esi,2072)=x2[0];
x2=x1;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fbc03;}
L20fbbe8:;

L20fbbf0:;
x0=v_d(M32(eax,0));
eax=eax+0x4u;
x0=S_mulss(x0,x0);
x2=S_addss(x2,x0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fbbf0;}
L20fbc03:;
edx=(esi+256);
M32(esi,2076)=x2[0];
x2=x1;
eax=esi;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fbc33;}
L20fbc1a:;

L20fbc20:;
x0=v_d(M32(eax,0));
eax=eax+0x4u;
x0=S_mulss(x0,x0);
x2=S_addss(x2,x0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fbc20;}
L20fbc33:;
eax=edx;
M32(esi,2064)=x2[0];
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fbc54;}
L20fbc41:;
x0=v_d(M32(eax,0));
eax=eax+0x4u;
x0=S_mulss(x0,x0);
x1=S_addss(x1,x0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fbc41;}
L20fbc54:;
M32(esi,2068)=x1[0];
ecx=esi;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fbc97;}
L20fbc62:;
eax=(esi+4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fbc97;}
L20fbc69:;

L20fbc70:;
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=MF(ecx,0);da=a;db=b;}
if((da>db)){ecx=eax;}
eax=eax+0x4u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fbc70;}
L20fbc81:;
x1=v_d(M32(ecx,0));
eax=(esi+2084);
M32(ebp-0x4u,0)=eax;
ecx=(esi+4);
M32(eax,0)=x1[0];
goto L20fbcc4;
L20fbc97:;
x1=v_d(M32(esi,0));
eax=(esi+2084);
M32(ebp-0x4u,0)=eax;
M32(eax,0)=x1[0];
eax=esi;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fbcef;}
L20fbcae:;
edi=(esi+2084);
ecx=(esi+4);
M32(ebp-0x4u,0)=edi;
edi=(esi+512);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fbcef;}
L20fbcc4:;
edi=M32(ebp-0x4u,0);
eax=esi;

L20fbcd0:;
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=MF(ecx,0);da=a;db=b;}
if((da>db)){eax=ecx;}
ecx=ecx+0x4u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fbcd0;}
L20fbce1:;
ecx=edi;
M32(ebp-0x4u,0)=edi;
M32(ebp-0x4u,0)=ecx;
edi=(esi+512);
L20fbcef:;
x0=v_d(M32(eax,0));
x2=v_d(M32(0x399a9d0u,0));
x0=S_xorps(x0,x2);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L20fbd09;}
L20fbd03:;
x0=v_ss(x0,x1);
goto L20fbd0d;
L20fbd09:;
x0=v_ss(x0,x0);
L20fbd0d:;
eax=M32(ebp-0x4u,0);
ecx=edx;
M32(eax,0)=x0[0];
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fbd47;}
L20fbd1a:;
eax=(edx+4);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fbd47;}
L20fbd21:;
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=MF(ecx,0);da=a;db=b;}
if((da>db)){ecx=eax;}
eax=eax+0x4u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fbd21;}
L20fbd32:;
x1=v_d(M32(ecx,0));
esi=esi+0x828u;
eax=edx;
edx=edx+0x4u;
M32(esi,0)=x1[0];
goto L20fbd62;
L20fbd47:;
x1=v_d(M32(ecx,0));
esi=esi+0x828u;
eax=edx;
M32(esi,0)=x1[0];
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fbd73;}
L20fbd5b:;
edx=edx+0x4u;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fbd73;}
L20fbd62:;
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=MF(edx,0);da=a;db=b;}
if((da>db)){eax=edx;}
edx=edx+0x4u;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fbd62;}
L20fbd73:;
x0=v_d(M32(eax,0));
x0=S_xorps(x0,x2);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L20fbd85;}
L20fbd7f:;
x0=v_ss(x0,x1);
goto L20fbd89;
L20fbd85:;
x0=v_ss(x0,x0);
L20fbd89:;
edi=M32(esp,0);esp+=4;
M32(esi,0)=x0[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_20fbda0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
L20fbda0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x138u;
esp-=4;M32(esp,0)=ebx;
eax=edx;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x10u,0)=eax;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ecx=M32(eax,20);
ebx=M32(eax,0);
eax=0;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(ebp-0x8u,0)=0x0u;
esi=esi-M32(edi,20);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){eax=esi;}
eax=eax+ebx;
eax=eax+ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x20fbdd5);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M32(edi,24);
eax=eax+ebx;
esi=edx;
eax=eax+ecx;
M32(ebp-0x14u,0)=esi;
ecx=M32(ebp,12);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+ecx;
ecx=M32(ebp,16);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x20fbded);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=(ebp-0x8u);
ebx=edx;
edx=(ecx+260);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x28u,0)=ebx;
CP(0x20fbe03)g_esp=esp;eax=f_206af10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(ebp-0x1cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fbe77;}
L20fbe0c:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fc0f0;}
L20fbe14:;
ebx=M32(ebp-0x10u,0);
ebx=M32(ebx,4);

L20fbe20:;
eax=(esi+esi*2);
esi=0;
edi=M32(ebx+eax*4,0);

L20fbe30:;
edx=M32(ebp,16);
eax=(esi+edi);
x0=v_d(M32(eax,0));
edx=edx+esi;
ecx=edx;
{double a=v_f(x0),b=MF(edx,0);da=a;db=b;}
if((da>db)){ecx=eax;}
esi=esi+0x4u;
eax=M32(ecx,0);
M32(edx,0)=eax;
{u32 a=esi,b=0x104u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20fbe30;}
L20fbe53:;
eax=M32(ebp-0x10u,0);
esi=0;
edx=M32(ebp-0x14u,0);
eax=M32(eax,0);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=(edx+1);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){ecx=esi;}
esi=ecx;
M32(ebp-0x14u,0)=esi;
{u32 a=esi,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fbe20;}
L20fbe70:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L20fbe77:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fc0f0;}
L20fbe7f:;
ecx=(ebp-0x8u);
M32(ebp-0x8u,0)=0x0u;
eax=M32(ecx,0);
edx=(ebp-0x18u);
M32(ebp-0x18u,0)=0x0u;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fbeb5;}
L20fbe99:;
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L20fbeb9;}
L20fbe9d:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L20fbeb9;}
L20fbea5:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L20fbeb9;}
L20fbead:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L20fbeb9;}
L20fbeb5:;
eax=0;
goto L20fbebe;
L20fbeb9:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L20fbebe:;
M32(ebp-0x8u,0)=eax;
L20fbec1:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L20fbedc;}
L20fbec5:;
esp-=4;M32(esp,0)=0x104u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x134u);
esp-=4;M32(esp,0)=eax;
CP(0x20fbed7)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L20fbeeb;
L20fbedc:;
ecx=0x41u;
edi=(ebp-0x134u);
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L20fbeeb:;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L20fc098;}
L20fbef5:;
eax=M32(ebp-0x10u,0);
ecx=(esi+esi*2);
ebx=(ebp-0x124u);
eax=M32(eax,4);
edi=M32(eax+ecx*4,0);
eax=(ebp-0x134u);
edx=edi;
M32(ebp-0x20u,0)=edi;
edx=edx-eax;
ebx=ebx-edi;
eax=M32(ebp-0x1cu,0);
esi=(edi+32);
M32(ebp-0xcu,0)=edx;
M32(ebp-0x24u,0)=esi;
M32(ebp-0x18u,0)=eax;

L20fbf30:;
edx=(ebp-0x134u);
ecx=0;
eax=(esi+224);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp-0xcu,0);
if((fa>fb)){goto L20fbf4c;}
L20fbf45:;
eax=(ebp-0x34u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L20fbfc3;}
L20fbf4c:;
eax=esi;

L20fbf50:;
x0=MV(ebp+ecx*4-0x134u,0);
x1=MV(eax-0x20u,0);
x1=S_addps(x1,x0);
MV(ebp+ecx*4-0x134u,0)=x1;
x0=MV(ebp+ecx*4-0x124u,0);
x1=MV(eax-0x10u,0);
x1=S_addps(x1,x0);
MV(ebp+ecx*4-0x124u,0)=x1;
ecx=ecx+0x10u;
x0=MV(eax+ebx-0x10u,0);
esi=ecx;
x1=MV(eax,0);
x1=S_addps(x1,x0);
MV(eax+ebx-0x10u,0)=x1;
x0=MV(eax+ebx,0);
x1=MV(eax,16);
x1=S_addps(x1,x0);
MV(eax+ebx,0)=x1;
eax=eax+0x40u;
{u32 a=ecx,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20fbf50;}
L20fbfaa:;
{u32 a=ecx,b=0x41u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L20fc067;}
L20fbfb3:;
eax=0x41u;
eax=eax-esi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20fc043;}
L20fbfc3:;
edx=(ebp-0x134u);
eax=(ecx+2);
edx=edx-edi;
esi=(ebp-0x130u);
eax=(edi+eax*4);
esi=esi-edi;

L20fbfe0:;
x0=v_d(M32(eax-0x8u,0));
x0=S_addss(x0,v_d(M32(ebp+ecx*4-0x134u,0)));
M32(ebp+ecx*4-0x134u,0)=x0[0];
x0=v_d(M32(eax-0x4u,0));
x0=S_addss(x0,v_d(M32(ebp+ecx*4-0x130u,0)));
M32(ebp+ecx*4-0x130u,0)=x0[0];
ecx=ecx+0x4u;
x0=v_d(M32(edx+eax,0));
edi=ecx;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(edx+eax,0)=x0[0];
x0=v_d(M32(eax,4));
x0=S_addss(x0,v_d(M32(esi+eax,0)));
M32(esi+eax,0)=x0[0];
eax=eax+0x10u;
{u32 a=ecx,b=0x3eu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20fbfe0;}
L20fc038:;
edx=M32(ebp-0xcu,0);
{u32 a=edi,b=0x41u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(ebp-0x20u,0);
if((ca>=cb)){goto L20fc067;}
L20fc043:;
eax=(edx+ecx*4);
x0=v_d(M32(ebp+eax-0x134u,0));
x0=S_addss(x0,v_d(M32(ebp+ecx*4-0x134u,0)));
M32(ebp+ecx*4-0x134u,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x41u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20fc043;}
L20fc067:;
esi=M32(ebp-0x24u,0);
edi=edi+0x104u;
edx=edx+0x104u;
M32(ebp-0x20u,0)=edi;
esi=esi+0x104u;
M32(ebp-0xcu,0)=edx;
ebx=ebx-0x104u;
M32(ebp-0x24u,0)=esi;
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L20fbf30;}
L20fc095:;
ebx=M32(ebp-0x28u,0);
L20fc098:;
esi=0;

L20fc0a0:;
edx=M32(ebp,16);
eax=(ebp-0x134u);
x0=v_d(M32(ebp+esi-0x134u,0));
edx=edx+esi;
eax=eax+esi;
ecx=edx;
{double a=v_f(x0),b=MF(edx,0);da=a;db=b;}
if((da>db)){ecx=eax;}
esi=esi+0x4u;
eax=M32(ecx,0);
M32(edx,0)=eax;
{u32 a=esi,b=0x104u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20fc0a0;}
L20fc0cd:;
eax=M32(ebp-0x10u,0);
esi=0;
edx=M32(ebp-0x14u,0);
eax=M32(eax,0);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=(edx+1);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x8u,0);
if(((i32)fa>=(i32)fb)){ecx=esi;}
esi=ecx;
M32(ebp-0x14u,0)=esi;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fbec1;}
L20fc0f0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_20fc100(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L20fc100:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x118u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,36);
eax=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edi=M32(ebp,8);
M32(esp,12)=eax;
M32(esp,16)=esi;
CP(0x20fc126)g_esp=esp;eax=f_20fc4a0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(edi,537),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fc213;}
L20fc133:;
{u8 a=M8(edi,162),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fc213;}
L20fc140:;
{u8 a=M8(edi,568),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fc186;}
L20fc149:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20fc1eb;}
L20fc151:;
edi=M32(esp,12);
esi=0;

L20fc160:;
eax=M32(ebp,24);
eax=eax+esi;
esp-=4;M32(esp,0)=0x104u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,32);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
CP(0x20fc176)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
esi=esi+0x104u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L20fc160;}
L20fc184:;
goto L20fc1eb;
L20fc186:;
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
ecx=(edi+1100);
CP(0x20fc196)g_esp=esp;eax=f_20f7830(ecx,0);esp+=8;edx=RG(edx);
edi=M32(ebp,36);
eax=0;
edx=M32(ebp,32);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
esi=M32(ebp,16);
if(((i32)fr==0)){edx=eax;}
{u32 a=M32(ebp,20),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=eax;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20fc1ee;}
L20fc1b0:;
eax=M32(esp,16);
esi=esi-eax;
edx=edx-eax;

L20fc1c0:;
ecx=0x41u;

L20fc1d0:;
x0=v_d(M32(esi+eax,0));
x0=S_divss(x0,v_d(M32(eax,0)));
M32(edx+eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L20fc1d0;}
L20fc1e6:;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L20fc1c0;}
L20fc1eb:;
edi=M32(ebp,36);
L20fc1ee:;
eax=M32(ebp,32);
esp=esp-0x8u;
ecx=esp;
edx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(ecx,4)=edi;
if(((i32)fr==0)){eax=edx;}
edi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
M32(ecx,0)=eax;
ecx=M32(esp,24);
esp-=4;M32(esp,0)=edx;
goto L20fc3d3;
L20fc213:;
{u8 a=M8(edi,428),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fc233;}
L20fc21c:;
{u8 a=M8(edi,500),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fc233;}
L20fc225:;
eax=M32(esp,8);
x0=v_d(M32(eax,424));
goto L20fc23f;
L20fc233:;
eax=M32(esp,8);
x0=v_d(M32(eax,432));
L20fc23f:;
{u8 a=M8(edi,568),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=S_mulss(x0,x0);
M32(esp,16)=x0[0];
if((fa==fb)){goto L20fc28c;}
L20fc252:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20fc38d;}
L20fc25a:;
edi=M32(esp,12);
esi=0;
L20fc260:;
eax=M32(ebp,24);
eax=eax+esi;
esp-=4;M32(esp,0)=0x104u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,32);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
CP(0x20fc276)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
esi=esi+0x104u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L20fc260;}
L20fc284:;
edi=M32(ebp,8);
goto L20fc38d;
L20fc28c:;
ecx=M32(ebp,12);
esi=M32(edi,468);
edi=(esp+24);
edx=M32(ecx,4);
ecx=M32(eax,420);
esp-=4;M32(esp,0)=ecx;
eax=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(esp,16);
M32(eax,0)=edi;
eax=(esi+244);
esp-=4;M32(esp,0)=eax;
CP(0x20fc2b8)g_esp=esp;eax=f_20fbda0(ecx,edx);esp+=4;
edi=M32(ebp,8);
esp=esp+0xcu;
{u8 a=M8(edi,224),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fc303;}
L20fc2c7:;
eax=0;
x2=(V){0,0,0,0};

L20fc2d0:;
x1=v_d(M32(esi,256));
x0=v_d(M32(esp+eax*4,24));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L20fc2fd;}
L20fc2e3:;
x1=S_subss(x1,x0);
x1=S_mulss(x1,v_d(M32(esi,260)));
x0=S_subss(x0,x1);
x0=S_maxss(x0,x2);
M32(esp+eax*4,24)=x0[0];
L20fc2fd:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x41u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20fc2d0;}
L20fc303:;
x2=v_d(M32(esi,252));
ecx=(esi+444);
eax=0;
x3=(V){0,0,0,0};

L20fc320:;
x1=v_d(M32(esp+eax*4,24));
x0=x2;
x0=S_mulss(x0,v_d(M32(ecx,0)));
x1=S_subss(x1,x0);
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
if((da>db)){goto L20fc33c;}
L20fc336:;
x0=v_ss(x0,x3);
goto L20fc340;
L20fc33c:;
x0=v_ss(x0,x1);
L20fc340:;
ecx=ecx+0x4u;
M32(esp+eax*4,24)=x0[0];
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x41u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20fc320;}
L20fc34f:;
esi=M32(ebp,36);
eax=0;
ecx=M32(ebp,32);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){ecx=eax;}
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20fc38d;}
L20fc362:;
x1=v_d(M32(esp,16));

L20fc370:;
eax=0;
L20fc372:;
x0=x1;
x0=S_mulss(x0,v_d(M32(esp+eax*4,24)));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,0)=x0[0];
ecx=ecx+0x4u;
{u32 a=eax,b=0x41u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20fc372;}
L20fc388:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20fc370;}
L20fc38d:;
esi=M32(esp,8);
{u8 a=M8(esi,440),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fc3d8;}
L20fc39a:;
{u8 a=M8(edi,428),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fc3ac;}
L20fc3a3:;
{u8 a=M8(edi,500),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fc3d8;}
L20fc3ac:;
ecx=M32(ebp,36);
esp=esp-0x8u;
eax=M32(ebp,32);
edx=esp;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M32(esp,24)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
if(((i32)fr==0)){eax=M32(esp,28);}
esp-=4;M32(esp,0)=edi;
M32(edx,4)=ecx;
ecx=esi;
M32(edx,0)=eax;
esp-=4;M32(esp,0)=0x1u;
L20fc3d3:;
CP(0x20fc3d8)g_esp=esp;eax=f_20fc730(ecx,0);esp+=24;
L20fc3d8:;
{u8 a=M8(edi,224),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fc493;}
L20fc3e5:;
eax=M32(edi,1536);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=M8(edi,160),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
if((fa==fb)){goto L20fc415;}
L20fc40c:;
{double a=v_f(x0),b=MF(0x3990cacu,0);da=a;db=b;}
goto L20fc41c;
L20fc415:;
{double a=v_f(x0),b=MF(0x3990c70u,0);da=a;db=b;}
L20fc41c:;
x1=v_d(M32(0x398fe6cu,0));
ecx=(edi+1916);
edx=(edx&0xffffff00u)|(u8)(((da>=db)?1:0));
x2=(V){0,0,0,0};
eax=0;
L20fc432:;
{u8 a=M8(edi+eax,2176),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fc452;}
L20fc43c:;
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fc452;}
L20fc441:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L20fc44d;}
L20fc445:;
{u8 a=M8(edi,1645),b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fc452;}
L20fc44d:;
x0=x2;
goto L20fc455;
L20fc452:;
x0=x1;
L20fc455:;
M32(esp+eax*4,24)=x0[0];
ecx=ecx+0x4u;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x41u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20fc432;}
L20fc464:;
esi=M32(esp,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20fc493;}
L20fc46c:;
ecx=0;

L20fc470:;
edx=0;
L20fc472:;
eax=M32(ebp,32);
x0=v_d(M32(esp+edx*4,24));
{u32 a=edx;u32 r=a+1;edx=r;}
x0=S_mulss(x0,v_d(M32(eax+ecx,0)));
M32(eax+ecx,0)=x0[0];
ecx=ecx+0x4u;
{u32 a=edx,b=0x41u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20fc472;}
L20fc48e:;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L20fc470;}
L20fc493:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=36;return eax;
}
u32 f_20fc4a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;double da=0,db=0;u32 df=0;
L20fc4a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x120u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
ecx=M32(eax,4);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=ebx;
eax=M32(ecx,20);
eax=eax+M32(ecx,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ecx,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x20fc4bd);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=M32(ecx,4);
eax=(edx+edx*2);
edi=M32(ecx+eax*4,0);
ecx=M32(ecx+eax*4,4);
eax=0x7e07e07fu;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
edx=M32(ebx,420);
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
M32(ebp-0xcu,0)=edx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&edi;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L20fc6ad;}
L20fc4f7:;
eax=(ebp+8);
M32(ebp,8)=0x0u;
eax=M32(eax,0);
ecx=(ebp-0x8u);
M32(ebp-0x8u,0)=0x0u;
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fc529;}
L20fc511:;
esp-=4;M32(esp,0)=0x104u;
eax=(ebp-0x11cu);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x20fc524)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L20fc53b;
L20fc529:;
ecx=0x41u;
M32(ebp-0xcu,0)=edx;
eax=0;
edi=(ebp-0x11cu);
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L20fc53b:;
ebx=esi;
eax=(ebp-0x11cu);
ebx=ebx-eax;
edi=(ebp-0x10cu);
M32(ebp,8)=ebx;
edi=edi-esi;
L20fc550:;
edx=(esi+32);
ecx=0;
ebx=(ebp-0x11cu);
eax=(edx+224);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=M32(ebp,8);
if((fa>fb)){goto L20fc570;}
L20fc568:;
eax=(ebp-0x1cu);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L20fc5e6;}
L20fc56f:;

L20fc570:;
x0=MV(ebp+ecx*4-0x11cu,0);
x1=MV(edx-0x20u,0);
x1=S_addps(x1,x0);
MV(ebp+ecx*4-0x11cu,0)=x1;
x0=MV(ebp+ecx*4-0x10cu,0);
x1=MV(edx-0x10u,0);
x1=S_addps(x1,x0);
x0=MV(edx,0);
MV(ebp+ecx*4-0x10cu,0)=x1;
ecx=ecx+0x10u;
x1=MV(edx+edi-0x10u,0);
eax=ecx;
M32(ebp-0x8u,0)=eax;
x1=S_addps(x1,x0);
MV(edx+edi-0x10u,0)=x1;
x0=MV(edx+edi,0);
x1=MV(edx,16);
x1=S_addps(x1,x0);
MV(edx+edi,0)=x1;
edx=edx+0x40u;
{u32 a=ecx,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20fc570;}
L20fc5cd:;
{u32 a=ecx,b=0x41u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L20fc685;}
L20fc5d6:;
eax=0x41u;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20fc661;}
L20fc5e6:;
edx=(ebp-0x11cu);
eax=(ecx+2);
edx=edx-esi;
ebx=(ebp-0x118u);
eax=(esi+eax*4);
ebx=ebx-esi;

L20fc600:;
x0=v_d(M32(eax-0x8u,0));
x0=S_addss(x0,v_d(M32(ebp+ecx*4-0x11cu,0)));
M32(ebp+ecx*4-0x11cu,0)=x0[0];
x0=v_d(M32(eax-0x4u,0));
x0=S_addss(x0,v_d(M32(ebp+ecx*4-0x118u,0)));
M32(ebp+ecx*4-0x118u,0)=x0[0];
ecx=ecx+0x4u;
x0=v_d(M32(eax+edx,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax+edx,0)=x0[0];
x0=v_d(M32(eax,4));
x0=S_addss(x0,v_d(M32(eax+ebx,0)));
M32(eax+ebx,0)=x0[0];
eax=eax+0x10u;
{u32 a=ecx,b=0x3eu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20fc600;}
L20fc656:;
ebx=M32(ebp,8);
M32(ebp-0x8u,0)=ecx;
{u32 a=ecx,b=0x41u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L20fc685;}
L20fc661:;
eax=(ebx+ecx*4);
x0=v_d(M32(ebp+eax-0x11cu,0));
x0=S_addss(x0,v_d(M32(ebp+ecx*4-0x11cu,0)));
M32(ebp+ecx*4-0x11cu,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x41u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20fc661;}
L20fc685:;
ebx=ebx+0x104u;
esi=esi+0x104u;
edi=edi-0x104u;
M32(ebp,8)=ebx;
{u32 t=(ebp-0xcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L20fc550;}
L20fc6a4:;
ebx=M32(ebp-0x10u,0);
esi=(ebp-0x11cu);
L20fc6ad:;
x2=v_d(M32(0x398ff0cu,0));
ecx=(ebx+704);
edx=0;

L20fc6c0:;
x0=v_d(M32(esi+edx*4,0));
x1=v_d(M32(ecx-0x104u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L20fc6e2;}
L20fc6d2:;
M32(ecx-0x104u,0)=x0[0];
M32(ecx,0)=0x0u;
goto L20fc714;
L20fc6e2:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(ebx,244);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L20fc711;}
L20fc6ec:;
x0=v_d(M32(ebx,248));
x1=S_mulss(x1,x2);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L20fc703;}
L20fc6fd:;
x0=v_ss(x0,x1);
goto L20fc707;
L20fc703:;
x0=v_ss(x0,x0);
L20fc707:;
M32(ecx-0x104u,0)=x0[0];
goto L20fc714;
L20fc711:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,0)=eax;
L20fc714:;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+0x4u;
{u32 a=edx,b=0x41u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20fc6c0;}
L20fc71d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_20fc730(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
L20fc730:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x120u;
{u32 a=M32(ebx,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebx,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=ecx;
if((fa!=fb)){goto L20fc765;}
L20fc75a:;
eax=M32(edx,1584);
edx=M32(eax,8);
goto L20fc76b;
L20fc765:;
edx=M32(edx,468);
L20fc76b:;
eax=M32(ebx,16);
x0=(V){0,0,0,0};
esi=M32(eax,4);
eax=M32(esi,20);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(esi,4);
eax=eax+M32(esi,0);
eax=eax+edx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esi,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x20fc780);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=(edx+edx*2);
edi=M32(ecx+eax*4,0);
ecx=M32(ecx+eax*4,4);
eax=0x7e07e07fu;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ebp-0x18u,0);
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
edx=M32(eax,420);
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
M32(ebp-0x10u,0)=edx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&edi;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L20fc994;}
L20fc7ba:;
eax=(ebp-0x8u);
M32(ebp-0x8u,0)=0x0u;
eax=M32(eax,0);
ecx=(ebp-0x4u);
M32(ebp-0x4u,0)=0x0u;
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fc7ec;}
L20fc7d4:;
esp-=4;M32(esp,0)=0x104u;
eax=(ebp-0x120u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x20fc7e7)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L20fc7fe;
L20fc7ec:;
ecx=0x41u;
M32(ebp-0x10u,0)=edx;
eax=0;
edi=(ebp-0x120u);
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L20fc7fe:;
eax=esi;
ecx=(ebp-0x120u);
eax=eax-ecx;
edi=(ebp-0x110u);
edi=edi-esi;
M32(ebp-0x4u,0)=eax;
M32(ebp-0x8u,0)=edi;

L20fc820:;
edx=(esi+32);
ecx=0;
edi=(ebp-0x120u);
eax=(edx+224);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(ebp-0x8u,0);
if((fa>fb)){goto L20fc840;}
L20fc838:;
eax=(ebp-0x20u);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L20fc8b6;}
L20fc83f:;

L20fc840:;
x0=MV(ebp+ecx*4-0x120u,0);
x1=MV(edx-0x20u,0);
x1=S_addps(x1,x0);
MV(ebp+ecx*4-0x120u,0)=x1;
x0=MV(ebp+ecx*4-0x110u,0);
x1=MV(edx-0x10u,0);
x1=S_addps(x1,x0);
MV(ebp+ecx*4-0x110u,0)=x1;
ecx=ecx+0x10u;
x0=MV(edx+edi-0x10u,0);
eax=ecx;
x1=MV(edx,0);
M32(ebp-0x14u,0)=eax;
x1=S_addps(x1,x0);
MV(edx+edi-0x10u,0)=x1;
x0=MV(edx+edi,0);
x1=MV(edx,16);
x1=S_addps(x1,x0);
MV(edx+edi,0)=x1;
edx=edx+0x40u;
{u32 a=ecx,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20fc840;}
L20fc89d:;
{u32 a=ecx,b=0x41u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L20fc968;}
L20fc8a6:;
eax=0x41u;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20fc941;}
L20fc8b6:;
edx=(ebp-0x120u);
edx=edx-esi;
eax=(ecx+2);
M32(ebp-0x14u,0)=edx;
eax=(esi+eax*4);
edx=(ebp-0x11cu);
edx=edx-esi;
M32(ebp-0xcu,0)=edx;
edx=M32(ebp-0x14u,0);
edi=M32(ebp-0xcu,0);

L20fc8e0:;
x0=v_d(M32(eax-0x8u,0));
x0=S_addss(x0,v_d(M32(ebp+ecx*4-0x120u,0)));
M32(ebp+ecx*4-0x120u,0)=x0[0];
x0=v_d(M32(eax-0x4u,0));
x0=S_addss(x0,v_d(M32(ebp+ecx*4-0x11cu,0)));
M32(ebp+ecx*4-0x11cu,0)=x0[0];
ecx=ecx+0x4u;
x0=v_d(M32(eax,0));
x0=S_addss(x0,v_d(M32(edx+eax,0)));
M32(edx+eax,0)=x0[0];
x0=v_d(M32(eax,4));
x0=S_addss(x0,v_d(M32(edi+eax,0)));
M32(edi+eax,0)=x0[0];
eax=eax+0x10u;
{u32 a=ecx,b=0x3eu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20fc8e0;}
L20fc936:;
edi=M32(ebp-0x8u,0);
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=0x41u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L20fc968;}
L20fc941:;
edx=M32(ebp-0x4u,0);
L20fc944:;
eax=(edx+ecx*4);
x0=v_d(M32(ebp+eax-0x120u,0));
x0=S_addss(x0,v_d(M32(ebp+ecx*4-0x120u,0)));
M32(ebp+ecx*4-0x120u,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x41u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20fc944;}
L20fc968:;
{u32 t=(ebp-0x4u),b=0x104u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=edi-0x104u;
esi=esi+0x104u;
M32(ebp-0x8u,0)=edi;
{u32 t=(ebp-0x10u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L20fc820;}
L20fc988:;
eax=M32(ebp-0x18u,0);
esi=(ebp-0x120u);
x0=(V){0,0,0,0};
L20fc994:;
{u32 a=M32(ebx,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebx,12);
if((fa!=fb)){goto L20fc9f5;}
L20fc99d:;
edi=M32(ecx,2256);
eax=eax+0x3c4u;
ecx=M32(ecx,2244);
edi=edi+0x4u;
M32(ebp-0xcu,0)=eax;
ecx=M32(ecx,0);
x1=v_d(M32(ecx,100));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L20fca5c;}
L20fc9c4:;
esi=esi-edi;
edx=eax;
edi=edi-eax;
eax=0x41u;

L20fc9d0:;
ecx=(edi+edx);
x0=v_d(M32(ecx+esi,0));
x0=S_mulss(x0,v_d(M32(ecx,0)));
x0=S_addss(x0,v_d(M32(edx,0)));
x0=S_mulss(x0,x1);
M32(edx,0)=x0[0];
edx=edx+0x4u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L20fc9d0;}
L20fc9f0:;
eax=M32(ebp-0xcu,0);
goto L20fca5c;
L20fc9f5:;
{u8 a=M8(ecx,428),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fca11;}
L20fc9fe:;
{u8 a=M8(ecx,500),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fca11;}
L20fca07:;
x1=v_d(M32(eax,428));
goto L20fca19;
L20fca11:;
x1=v_d(M32(eax,436));
L20fca19:;
ecx=M32(ecx,2244);
eax=eax+0x3c4u;
x1=S_mulss(x1,x1);
ecx=M32(ecx,0);
x2=v_d(M32(ecx,100));
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L20fca5c;}
L20fca34:;
ecx=eax;
esi=esi-eax;
edx=0x41u;

L20fca40:;
x0=x1;
x0=S_mulss(x0,v_d(M32(esi+ecx,0)));
x0=S_addss(x0,v_d(M32(ecx,0)));
x0=S_mulss(x0,x2);
M32(ecx,0)=x0[0];
ecx=ecx+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L20fca40;}
L20fca5c:;
edi=M32(ebx,24);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20fca87;}
L20fca63:;
edx=0;
L20fca65:;
esi=0;
L20fca67:;
ecx=M32(ebx,20);
x0=v_d(M32(eax+esi*4,0));
{u32 a=esi;u32 r=a+1;esi=r;}
x0=S_addss(x0,v_d(M32(edx+ecx,0)));
M32(edx+ecx,0)=x0[0];
edx=edx+0x4u;
{u32 a=esi,b=0x41u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20fca67;}
L20fca82:;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L20fca65;}
L20fca87:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;return eax;
}
u32 f_20fcaa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L20fcaa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x11cu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ecx,4);
eax=0x7e07e07fu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x8u,0)=ecx;
esi=M32(ebx,4);
x1=x2;
esi=esi-M32(ebx,0);
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebp-0xcu,0)=x1[0];
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x4u,0)=eax;
eax=M32(ecx,20);
ecx=M32(ecx,0);
eax=eax+ecx;
eax=eax+edi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x20fcadf);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=(ecx-0x1u);
esi=edx;
edx=0;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=esi;
ecx=(esi+1);
if(((i32)fa>=(i32)fb)){ecx=edx;}
{u32 a=M32(ebp-0x4u,0),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(ecx+ecx*2);
if((fa<=fb)){goto L20fcbcc;}
L20fcb00:;
esi=M32(ebx+edx*4,0);
eax=0x7e07e07fu;
ecx=M32(ebx+edx*4,4);
esp=esp-0x8u;
ecx=ecx-esi;
edi=esp;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=0x0u;
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
esp-=4;M32(esp,0)=ecx;
M32(edi,4)=eax;
if(((i32)fr==0)){esi=ecx;}
eax=esp;
M32(edi,0)=esi;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x118u);
M32(eax,0)=ecx;
CP(0x20fcb3f)g_esp=esp;eax=f_20fcc50(ecx,0);esp+=20;
x1=v_d(M32(ebp-0xcu,0));
{double a=v_f(x1),b=MF(0x3934bb8u,0);da=a;db=b;}
ebx=M32(ebp,8);
if((!(da>db))){goto L20fcb79;}
L20fcb50:;
edx=(ebp-0x118u);
eax=ebx;
edx=edx-ebx;
ecx=0x41u;

L20fcb60:;
x0=v_d(M32(edx+eax,0));
x0=S_addss(x0,v_d(M32(eax,0)));
x0=S_mulss(x0,x1);
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L20fcb60;}
L20fcb79:;
eax=M32(ebp-0x10u,0);
esp=esp-0x8u;
edi=esp;
edx=(eax+eax*2);
eax=M32(ebp-0x8u,0);
ecx=M32(eax,4);
eax=0x7e07e07fu;
esi=M32(ecx+edx*4,0);
ecx=M32(ecx+edx*4,4);
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=0x0u;
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
esp-=4;M32(esp,0)=ecx;
M32(edi,4)=eax;
if(((i32)fr==0)){esi=ecx;}
eax=esp;
M32(edi,0)=esi;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x118u);
M32(eax,0)=ecx;
CP(0x20fcbc4)g_esp=esp;eax=f_20fcc50(ecx,0);esp+=20;
edx=(ebp-0x118u);
goto L20fcc15;
L20fcbcc:;
{double a=v_f(x1),b=MF(0x3934bb8u,0);da=a;db=b;}
edx=M32(ebx+edx*4,0);
ebx=M32(ebp,8);
if((!(da>db))){goto L20fcc09;}
L20fcbdb:;
eax=ebx;
edx=edx-ebx;
ecx=0x41u;


L20fcbf0:;
x0=v_d(M32(edx+eax,0));
x0=S_addss(x0,v_d(M32(eax,0)));
x0=S_mulss(x0,x1);
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L20fcbf0;}
L20fcc09:;
eax=M32(ebp-0x8u,0);
ecx=(esi+esi*2);
eax=M32(eax,4);
edx=M32(eax+ecx*4,0);
L20fcc15:;
ecx=0;
edx=edx-ebx;

L20fcc20:;
x0=v_d(M32(edx+ebx,0));
x0=S_addss(x0,v_d(M32(ebx,0)));
eax=M32(ebp,12);
ebx=ebx+0x4u;
M32(ecx+eax,0)=x0[0];
ecx=ecx+0x4u;
{u32 a=ecx,b=0x104u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20fcc20;}
L20fcc3f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_20fcc50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L20fcc50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,12);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
edx=(ecx+260);
M32(ebp-0x4u,0)=0x0u;
CP(0x20fcc70)g_esp=esp;eax=f_206af10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=M32(ebp,8);
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20fccaa;}
L20fcc7a:;
esi=0;
edi=ebx;

L20fcc80:;
edx=0;
L20fcc82:;
eax=M32(ebp,16);
ecx=M32(ebp,12);
x0=v_d(M32(esi+eax,0));
esi=esi+0x4u;
x0=S_addss(x0,v_d(M32(edx+ecx,0)));
M32(edx+ecx,0)=x0[0];
edx=edx+0x4u;
{u32 a=edx,b=0x104u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20fcc82;}
L20fcca5:;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L20fcc80;}
L20fccaa:;
x1=v_d(M32(0x398fe6cu,0));
x0=v_d(ebx);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=0;
x0=S_addsd(x0,v_q(M64(ebx*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
L20fccd0:;
eax=M32(ebp,12);
x0=x1;
x0=S_mulss(x0,v_d(M32(ecx+eax,0)));
M32(ecx+eax,0)=x0[0];
ecx=ecx+0x4u;
{u32 a=ecx,b=0x104u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20fccd0;}
L20fcceb:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
}
u32 f_20fcd00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L20fcd00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28268d1u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esp-=4;M32(esp,0)=0x1u;
M32(ebp-0x10u,0)=ebx;
SG(ebx);CP(0x20fcd2a)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20fd126;}
L20fcd35:;
{u32 a=AADD32((0x3f2aee8u),1);u32 r=a+1;(void)r;}
M32(ebx,0)=eax;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebx+4);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x20fcd50)g_esp=esp;eax=f_1f5b3e0(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebp,12);
ecx=0x3973c08u;
M32(ebx,424)=eax;
SG(ebx);SG(edi);CP(0x20fcd63)g_esp=esp;eax=f_1f382e0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
ecx=0x3973b74u;
eax=(eax&0xffffff00u)|(u8)((((i8)fr==0)?1:0));
M8(ebx,428)=(u8)eax;
SG(ebx);SG(edi);CP(0x20fcd78)g_esp=esp;eax=f_1f382e0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
ecx=0x3973ba8u;
M8(ebx,429)=(u8)eax;
SG(ebx);SG(edi);CP(0x20fcd88)g_esp=esp;eax=f_1f382e0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
ecx=0x3973bd0u;
eax=(eax&0xffffff00u)|(u8)((((i8)fr==0)?1:0));
M8(ebx,430)=(u8)eax;
SG(ebx);SG(edi);CP(0x20fcd9d)g_esp=esp;eax=f_1f382e0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
M32(ebp,8)=0x0u;
ecx=(ebx+456);
eax=(eax&0xffffff00u)|(u8)((((i8)fr==0)?1:0));
M8(ebx,431)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,160));
M8(ebx,432)=(u8)eax;
eax=M32(ebx,156);
M32(ebx,436)=eax;
M16(ebx,440)=0x100u;
M32(ebx,444)=0x0u;
edx=M32(ebx,424);
eax=M32(ebx,24);
M32(ebx,448)=eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
M8(ebx,452)=0x0u;
CP(0x20fce01)g_esp=esp;eax=f_a795a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebx,468)=0x0u;
M8(ebx,488)=0x0u;
M8(ebp-0x4u,0)=0x1u;
esi=(ebx+552);
eax=(eax&0xffffff00u)|(u8)(M8(ebx,197));
M8(ebx,492)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,245));
M8(ebx,493)=(u8)eax;
M32(ebx,496)=0x0u;
M8(ebx,500)=0x0u;
M32(ebx,504)=0x2710u;
M16(ebx,508)=0x0u;
M32(ebx,512)=0x2710u;
M32(ebx,516)=0x0u;
M32(ebx,520)=0x0u;
M32(ebx,524)=0x0u;
M8(ebx,528)=0x0u;
M32(ebx,532)=0x0u;
edi=M32(ebx,424);
eax=(eax&0xffffff00u)|(u8)(M8(ebx,162));
esp-=4;M32(esp,0)=ecx;
M8(ebx,536)=(u8)eax;
ecx=(ebp+8);
eax=(edi+31);
M8(ebx,537)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
M32(ebx,540)=0x0u;
M32(ebx,544)=0x0u;
M8(ebx,548)=0x0u;
M32(ebp,12)=esi;
M32(ebp,8)=0x0u;
CP(0x20fcee2)g_esp=esp;eax=f_a795a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(esi,12)=0x0u;
esp-=4;M32(esp,0)=edi;
ecx=esi;
M8(ebp-0x4u,0)=0x2u;
CP(0x20fcef5)g_esp=esp;eax=f_71e5b0(ecx,0);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
ecx=(ebp+8);
M8(ebx,568)=0x0u;
edi=(ebx+576);
M32(ebx,572)=0x1f4u;
M32(ebx,1096)=0x0u;
eax=M32(0x31b2d70u,0);
M32(ebp,8)=0x0u;
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fcf3f;}
L20fcf2d:;
esp-=4;M32(esp,0)=0x104u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x20fcf3a)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L20fcf4b;
L20fcf3f:;
ecx=0x41u;
eax=0x447a0000u;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L20fcf4b:;
eax=(ebp+8);
M32(ebp,8)=0x0u;
eax=M32(eax,0);
ecx=(ebp+12);
M32(ebp,12)=0x0u;
edi=(ebx+836);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fcf7d;}
L20fcf6b:;
esp-=4;M32(esp,0)=0xfcu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x20fcf78)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L20fcf86;
L20fcf7d:;
ecx=0x3fu;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L20fcf86:;
M32(ebx,1088)=0x447a0000u;
esi=(ebx+4);
M32(ebx,1092)=0x0u;
ecx=(ebx+1100);
{u32 t=M32(ebx,424);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
CP(0x20fcfb0)g_esp=esp;eax=f_2191ba0(ecx,edx);esp+=16;edx=RG(edx);
M8(ebp-0x4u,0)=0x4u;
ecx=(ebx+1548);
{u32 t=M32(ebx,424);esp-=4;M32(esp,0)=t;}
M32(ebx,1536)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebx,1540)=0x0u;
M8(ebx,1544)=0x0u;
CP(0x20fcfe1)g_esp=esp;eax=f_2190960(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x5u;
esi=(ebx+1648);
M8(ebx,1628)=0x0u;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,225));
esp-=4;M32(esp,0)=0x1u;
M8(ebx,1636)=0x0u;
M8(ebx,1645)=(u8)eax;
M32(ebp,8)=esi;
SG(ebx);CP(0x20fd00f)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20fd126;}
L20fd01a:;
{u32 a=AADD32((0x3f2aef8u),1);u32 r=a+1;(void)r;}
M32(esi,0)=eax;
edi=(esi+4);
M32(edi,260)=0x0u;
ecx=(ebp+8);
eax=M32(0x31b2d78u,0);
M32(ebp,8)=0x0u;
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fd055;}
L20fd043:;
esp-=4;M32(esp,0)=0x104u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x20fd050)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L20fd061;
L20fd055:;
ecx=0x41u;
eax=0x41200000u;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L20fd061:;
ecx=esi;
CP(0x20fd068)g_esp=esp;eax=f_2191ee0(ecx,edx);esp+=4;edx=RG(edx);
ecx=esi;
CP(0x20fd06f)g_esp=esp;eax=f_2191ee0(ecx,edx);esp+=4;edx=RG(edx);
M8(ebx,1644)=0x0u;
M8(ebx,1636)=0x0u;
M8(ebp-0x4u,0)=0x6u;
eax=(ebx+4);
{u32 t=M32(ebx,424);esp-=4;M32(esp,0)=t;}
ecx=(ebx+2244);
esp-=4;M32(esp,0)=eax;
CP(0x20fd096)g_esp=esp;eax=f_2191310(ecx,edx);esp+=12;edx=RG(edx);
M8(ebp-0x4u,0)=0x7u;
eax=(ebp+8);
M32(ebp,8)=0x0u;
ecx=(ebp+12);
eax=M32(eax,0);
edi=(ebx+2268);
M32(ebp,12)=0x0u;
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fd0cc;}
L20fd0ba:;
esp-=4;M32(esp,0)=0x104u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x20fd0c7)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L20fd0d5;
L20fd0cc:;
ecx=0x41u;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L20fd0d5:;
esi=M32(ebx,424);
edi=(ebx+2528);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp+8);
M32(ebp,12)=edi;
esp-=4;M32(esp,0)=ecx;
eax=(esi+31);
M32(ebp,8)=0x0u;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x20fd0fe)g_esp=esp;eax=f_a795a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(edi,12)=0x0u;
esp-=4;M32(esp,0)=esi;
ecx=edi;
M8(ebp-0x4u,0)=0x8u;
CP(0x20fd111)g_esp=esp;eax=f_71e5b0(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L20fd126:;
ecx=(ebp-0x20u);
CP(0x20fd12e)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x20fd13c)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x20fd13c);
}
u32 f_20fd140(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L20fd140:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(edi,2528);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20fd197;}
L20fd167:;
eax=M32(edi,2536);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x20fd179)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,2528)=0x0u;
M32(edi,2532)=0x0u;
M32(edi,2536)=0x0u;
L20fd197:;
ecx=(edi+2256);
SG(ebx);CP(0x20fd1a2)g_esp=esp;eax=f_2191a60(ecx,0);esp+=4;edx=RG(edx);
ecx=(edi+2244);
CP(0x20fd1ad)g_esp=esp;eax=f_2191b00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,1648);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20fd1ce;}
L20fd1b7:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x20fd1c4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L20fd1ce:;
ecx=(edi+1548);
SG(ebx);CP(0x20fd1d9)g_esp=esp;eax=f_2190b40(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(edi,1528);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20fd1e9;}
L20fd1e3:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x20fd1e9)g_esp=esp;eax=f_2191dd0(0,0);esp+=8;edx=RG(edx);
L20fd1e9:;
ecx=(edi+1160);
SG(ebx);CP(0x20fd1f4)g_esp=esp;eax=f_21e27d0(ecx,0);esp+=4;edx=RG(edx);
ecx=(edi+1104);
SG(ebx);SG(edi);CP(0x20fd1ff)g_esp=esp;eax=f_21e1fe0(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(edi,552);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20fd239;}
L20fd209:;
eax=M32(edi,560);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x20fd21b)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,552)=0x0u;
M32(edi,556)=0x0u;
M32(edi,560)=0x0u;
L20fd239:;
ecx=M32(edi,456);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20fd273;}
L20fd243:;
eax=M32(edi,464);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x20fd255)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,456)=0x0u;
M32(edi,460)=0x0u;
M32(edi,464)=0x0u;
L20fd273:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20fd289;}
L20fd279:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x20fd286)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L20fd289:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_20fd2a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L20fd2a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x158u;
eax=M32(ebp,48);
edx=0;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M8(esp,9)=(u8)edx;
ecx=M32(ebp,52);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M32(esp,28)=edi;
M32(esp,44)=ecx;
if(((i32)fr==0)){eax=edx;}
esi=(edi+2528);
M8(esp,11)=0x1u;
M32(esp,60)=esi;
if(((i32)fr==0)){goto L20fd423;}
L20fd2de:;
x7=v_d(M32(0x398fc00u,0));
eax=eax+0x818u;
x4=v_d(M32(0x3990df4u,0));
edi=0;
x6=v_d(M32(0x398f97cu,0));
x5=v_d(M32(0x3990dc8u,0));
M32(esp,12)=eax;

L20fd310:;
x2=v_d(M32(eax,8));
x3=v_d(M32(eax,0));
x0=x2;
x1=v_d(M32(eax,4));
x0=S_mulss(x0,x7);
M32(esp,16)=x3[0];
M32(esp,20)=x1[0];
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L20fd33f;}
L20fd336:;
{double a=v_f(x2),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto L20fd33f;}
L20fd33b:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
goto L20fd341;
L20fd33f:;
edx=(edx&0xffffff00u)|(u8)(0);
L20fd341:;
x0=x2;
x0=S_mulss(x0,x6);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L20fd356;}
L20fd34d:;
{double a=v_f(x2),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto L20fd356;}
L20fd352:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L20fd358;
L20fd356:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L20fd358:;
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
esi=(esp+16);
eax=(esp+20);
x0=x2;
x0=S_mulss(x0,v_d(M32(0x3990108u,0)));
if((!(da>db))){eax=esi;}
esi=M32(esp,60);
x1=v_d(M32(eax,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L20fd388;}
L20fd37e:;
{double a=v_f(x2),b=v_f(x5);da=a;db=b;}
M8(esp,8)=0x1u;
if((da>db)){goto L20fd38d;}
L20fd388:;
M8(esp,8)=0x0u;
L20fd38d:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L20fd3b5;}
L20fd391:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L20fd3b5;}
L20fd395:;
eax=M32(esi,0);
edx=edi;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=edi;
ecx=ecx&0x1fu;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esi=0x1u;
eax=eax+edx;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=esi;
{u32 a=ecx;u32 r=~a;ecx=r;}
ecx=ecx&M32(eax,0);
goto L20fd3d1;
L20fd3b5:;
eax=M32(esi,0);
edx=edi;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=edi;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx&0x1fu;
eax=eax+edx;
esi=0x1u;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=M32(eax,0);
ecx=ecx|esi;
L20fd3d1:;
{u8 a=M8(esp,9),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(eax,0)=ecx;
if((fa!=fb)){goto L20fd3ea;}
L20fd3da:;
eax=M32(esp,60);
M8(esp,9)=0x0u;
eax=M32(eax,0);
{u32 a=M32(eax+edx,0),b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20fd3ef;}
L20fd3ea:;
M8(esp,9)=0x1u;
L20fd3ef:;
{u8 a=M8(esp,11),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fd402;}
L20fd3f6:;
{u8 a=M8(esp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(esp,11)=0x1u;
if((fa!=fb)){goto L20fd407;}
L20fd402:;
M8(esp,11)=0x0u;
L20fd407:;
eax=M32(esp,12);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax+0x82cu;
M32(esp,12)=eax;
{u32 a=edi,b=M32(esp,44);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20fd310;}
L20fd41f:;
edi=M32(esp,28);
L20fd423:;
edx=M32(ebp,24);
ecx=(edi+1548);
eax=M32(ebp,20);
esp=esp-0x8u;
esi=esp;
M32(esp,28)=0x0u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){eax=M32(esp,28);}
M32(esi,0)=eax;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
eax=(esp+47);
M32(esi,4)=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
CP(0x20fd45a)g_esp=esp;eax=f_2190ca0(ecx,0);esp+=24;
{u8 a=M8(edi,162),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,8);
if((fa==fb)){goto L20fd546;}
L20fd46a:;
edx=M32(edi,1596);
esi=0;
ecx=M32(edi,1600);
ecx=ecx-edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){edx=esi;}
{u8 a=M8(eax,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(edi,1536);
if((fa==fb)){goto L20fd4c6;}
L20fd48e:;
{u8 a=M8(edi,488),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fd4ac;}
L20fd497:;
eax=M32(edi,476);
edi=M32(ebp,8);
{u32 a=eax,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,28);
if((fa==fb)){goto L20fd4c6;}
L20fd4a9:;
eax=M32(ebp,8);
L20fd4ac:;
x0=MV(eax,0);
MV(edi,472)=x0;
eax=M32(eax,16);
M32(edi,488)=eax;
M8(edi,452)=0x1u;
L20fd4c6:;
{u32 a=esi,b=0x1f4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L20fd4fe;}
L20fd4ce:;
{u8 a=M8(edi,488),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fd4fe;}
L20fd4d7:;
{u32 t=M32(edi,460);esp-=4;M32(esp,0)=t;}
eax=M32(edi,448);
ecx=(esp+24);
{u32 t=M32(edi,456);esp-=4;M32(esp,0)=t;}
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(esp,28)=eax;
CP(0x20fd4f9)g_esp=esp;eax=f_f71750(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x8u;
goto L20fd515;
L20fd4fe:;
eax=(ecx*4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(edi,456);esp-=4;M32(esp,0)=t;}
CP(0x20fd512)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L20fd515:;
ecx=M32(edi,456);
edx=ecx;
esi=M32(edi,460);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fd53e;}
L20fd527:;
ecx=ecx+0x4u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fd53e;}
L20fd52e:;

L20fd530:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=ecx;}
ecx=ecx+0x4u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fd530;}
L20fd53e:;
eax=M32(edx,0);
M32(edi,468)=eax;
L20fd546:;
eax=M32(ebp,28);
x1=(V){0,0,0,0};
edx=M32(edi,468);
M32(esp,16)=edx;
M32(esp,12)=0x0u;
esi=M32(eax,0);
eax=M32(esi,0);
eax=eax-edx;
eax=eax+M32(esi,20);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esi,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x20fd568);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M32(esi,4);
ecx=(edx+edx*2);
ecx=M32(eax+ecx*4,0);
eax=(eax&0xffffff00u)|(u8)(0);
M8(esp,8)=(u8)eax;
eax=0x2aaaaaabu;
M32(esp,48)=ecx;
esi=M32(ecx,0);
ecx=M32(ecx,4);
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
M32(esp,20)=eax;
if(((i32)fr==0)){goto L20fd60a;}
L20fd59a:;
x3=v_d(M32(edi,228));
edx=eax;
x3=S_mulss(x3,x3);
x3=S_mulss(x3,v_d(M32(0x3990b94u,0)));
L20fd5b0:;
eax=M32(esi,0);
x2=x1;
ecx=M32(esi,4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fd5d3;}
L20fd5bc:;

L20fd5c0:;
x0=v_d(M32(eax,0));
eax=eax+0x4u;
x0=S_mulss(x0,x0);
x2=S_addss(x2,x0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fd5c0;}
L20fd5d3:;
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
if((da>db)){goto L20fd5ea;}
L20fd5d8:;
eax=M32(esp,12);
esi=esi+0xcu;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,12)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20fd5b0;}
L20fd5e8:;
goto L20fd616;
L20fd5ea:;
{u32 t=(edi+1540);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
{u8 a=M8(edi,1544),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(esp,8)=(u8)ecx;
if((fa!=fb)){goto L20fd616;}
L20fd5ff:;
eax=0x1u;
M8(esp,8)=(u8)ecx;
goto L20fd618;
L20fd60a:;
eax=(edi+1540);
eax=(eax&0xffffff00u)|(u8)(0);
M8(esp,8)=(u8)eax;
L20fd616:;
eax=0;
L20fd618:;
{u32 t=(edi+1536),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edx=(esp+88);
eax=(edi+2244);
M32(esp,68)=eax;
eax=M32(eax,0);
eax=M32(eax,0);
x2=v_d(M32(eax,100));
eax=M32(ebp,28);
ecx=M32(eax,4);
esp-=4;M32(esp,0)=ecx;
eax=esp;
M32(eax,0)=edx;
eax=(edi+2268);
edx=M32(esp,20);
esp-=4;M32(esp,0)=eax;
M32(esp,28)=eax;
g_x2=x2;CP(0x20fd654)g_esp=esp;eax=f_20fcaa0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u8 a=M8(edi,224),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fd692;}
L20fd660:;
edx=(edx&0xffffff00u)|(u8)(M8(edi,452));
ecx=(edi+1632);
esi=M32(edi,468);
esp=esp-0x8u;
edi=M32(esp,28);
eax=esp;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
M32(eax,0)=edi;
M32(eax,4)=0x41u;
CP(0x20fd68e)g_esp=esp;eax=f_2192520(ecx,0);esp+=24;
edi=M32(esp,28);
L20fd692:;
{u8 a=M8(edi,440),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fd6c0;}
L20fd69b:;
ecx=(edi+1104);
CP(0x20fd6a6)g_esp=esp;eax=f_21e2050(ecx,0);esp+=4;
ecx=(edi+1160);
CP(0x20fd6b1)g_esp=esp;eax=f_21e2890(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(edi,1528);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20fd6c0;}
L20fd6bb:;
CP(0x20fd6c0)g_esp=esp;eax=f_21e0b40(ecx,0);esp+=4;edx=RG(edx);
L20fd6c0:;
edx=M32(ebp,36);
eax=(edi+1100);
esi=M32(ebp,32);
ecx=M32(ebp,40);
M32(esp,20)=eax;
eax=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
M32(esp,44)=edx;
if(((i32)fr==0)){esi=eax;}
eax=M32(ebp,44);
edi=0;
M32(esp,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ebp,12);
if(((i32)fr==0)){ecx=edi;}
edi=M32(ebp,16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
M32(esp,72)=edi;
edi=0x0u;
M32(esp,16)=ecx;
if(((i32)fr==0)){eax=edi;}
edi=M32(esp,20);
M32(esp,76)=eax;
{u32 t=(edi+432);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edi,432);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(esp,28);
if((ca<cb)){goto L20fd7e2;}
L20fd724:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
eax=(edi+2528);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=(esp+108);
esp-=4;M32(esp,0)=eax;
ecx=(edi+1160);
CP(0x20fd742)g_esp=esp;eax=f_21e2b70(ecx,0);esp+=28;
eax=M32(edi,1528);
ecx=(edi+1100);
M32(esp,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20fd7b4;}
L20fd756:;
eax=(esp+80);
esp-=4;M32(esp,0)=eax;
ecx=(ecx+60);
CP(0x20fd763)g_esp=esp;eax=f_20f77f0(ecx,0);esp+=8;
ecx=M32(esp,72);
edx=M32(esp,76);
M32(esp,64)=0x0u;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
esp=esp-0x8u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=esp;
if(((i32)fr==0)){edx=M32(esp,96);}
M32(eax,4)=ecx;
ecx=M32(esp,56);
M32(eax,0)=edx;
eax=(edi+2528);
esp-=4;M32(esp,0)=eax;
eax=(esp+124);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
CP(0x20fd7ae)g_esp=esp;eax=f_21e0db0(ecx,0);esp+=48;
ecx=(edi+1100);
L20fd7b4:;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
edx=(esp+92);
ecx=ecx+0x4u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
esp=esp-0x8u;
eax=esp;
M32(eax,0)=edx;
M32(eax,4)=0x41u;
eax=(edi+2528);
esp-=4;M32(esp,0)=eax;
CP(0x20fd7e2)g_esp=esp;eax=f_21e20d0(ecx,0);esp+=32;
L20fd7e2:;
{u32 t=M32(edi,468);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,28);
eax=(esp+84);
esp-=4;M32(esp,0)=eax;
CP(0x20fd7f5)g_esp=esp;eax=f_2065910(ecx,0);esp+=12;edx=RG(edx);
edx=M32(ebp,44);
esp=esp-0x8u;
esi=esp;
M32(esp,32)=0x0u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
edi=M32(eax,4);
ecx=M32(eax,0);
eax=M32(ebp,40);
if(((i32)fr==0)){eax=M32(esp,32);}
esp-=4;M32(esp,0)=edi;
edi=M32(esp,40);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,76);esp-=4;M32(esp,0)=t;}
M32(esi,0)=eax;
ecx=(edi+572);
M32(esi,4)=edx;
CP(0x20fd82e)g_esp=esp;eax=f_218fda0(ecx,0);esp+=24;x7=g_x7;
{u8 a=M8(edi,196),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fd979;}
L20fd83b:;
{u8 a=M8(edi,537),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fd852;}
L20fd844:;
{u8 a=M8(edi,162),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(esp,10)=0x1u;
if((fa!=fb)){goto L20fd857;}
L20fd852:;
M8(esp,10)=0x0u;
L20fd857:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,1544));
ecx=0;
esi=M32(ebp,52);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
M8(esp,38)=(u8)eax;
eax=M32(ebp,48);
if(((i32)fr==0)){eax=ecx;}
ecx=(esp+52);
M32(esp,28)=eax;
CP(0x20fd87f)g_esp=esp;eax=f_20673d0(ecx,0);esp+=8;
{u8 a=M8(esp,34),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(edi,568)=0x0u;
if((fa==fb)){goto L20fd979;}
L20fd891:;
{u8 a=M8(esp,10),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fd8e3;}
L20fd898:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20fd979;}
L20fd8a0:;
ecx=M32(esp,24);
eax=(eax&0xffffff00u)|(u8)(0);
x1=v_d(M32(0x3990d88u,0));
ecx=ecx+0x828u;
L20fd8b4:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L20fd8cb;}
L20fd8b8:;
x0=v_d(M32(ecx-0x4u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L20fd8cb;}
L20fd8c2:;
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L20fd8cd;}
L20fd8cb:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
L20fd8cd:;
ecx=ecx+0x82cu;
M8(edi,568)=(u8)eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L20fd8b4;}
L20fd8de:;
goto L20fd979;
L20fd8e3:;
eax=M32(esp,52);
x1=(V){0,0,0,0};
edx=M32(esp,48);
M32(esp,16)=x1[0];
eax=(eax+eax*2);
eax=(edx+eax*4);
M32(esp,24)=eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fd95b;}
L20fd902:;
x2=v_d(M32(0x399a940u,0));

L20fd910:;
esi=M32(edx,4);
ecx=M32(edx,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fd950;}
L20fd919:;

L20fd920:;
x0=v_d(M32(ecx,0));
eax=(esp+48);
x0=S_andps(x0,x2);
edi=(esp+16);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(esp,48)=x0[0];
if((!(da>db))){eax=edi;}
ecx=ecx+0x4u;
x1=v_d(M32(eax,0));
M32(esp,16)=x1[0];
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fd920;}
L20fd94c:;
eax=M32(esp,24);
L20fd950:;
edx=edx+0xcu;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fd910;}
L20fd957:;
edi=M32(esp,28);
L20fd95b:;
x1=S_mulss(x1,v_d(M32(esp,36)));
x1=S_mulss(x1,v_d(M32(0x3990a34u,0)));
{double a=v_f(x1),b=MF(0x3990da0u,0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
M8(edi,568)=(u8)eax;
L20fd979:;
edx=(edx&0xffff00ffu)|((u32)(u8)(M8(esp,8))<<8);
{u8 a=(u8)(edx>>8),b=(u8)(edx>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L20fd991;}
L20fd981:;
{u8 a=M8(edi,1544),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fd991;}
L20fd98a:;
ecx=0x1u;
goto L20fd993;
L20fd991:;
ecx=0;
L20fd993:;
eax=M32(edi,444);
eax=eax+ecx;
{u8 a=M8(edi,432),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,441));
M32(edi,444)=eax;
if((fa==fb)){goto L20fd9ba;}
L20fd9b0:;
{u32 a=eax,b=0x4e2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
goto L20fd9e8;
L20fd9ba:;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x1=S_cvtpd2ps(x1,x0);
x0=v_d(M32(edi,436));
x0=S_mulss(x0,v_d(M32(0x3990c7cu,0)));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
L20fd9e8:;
M8(edi,441)=(u8)eax;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L20fd9fa;}
L20fd9f2:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L20fd9fa;}
L20fd9f6:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto L20fd9fc;
L20fd9fa:;
eax=(eax&0xffffff00u)|(u8)(0);
L20fd9fc:;
M8(edi,440)=(u8)eax;
ecx=M32(edi,496);
edx=(edx&0xffffff00u)|(u8)(M8(edi,1544));
{u32 a=ecx;u32 r=a+1;ecx=r;}
esi=M32(edi,468);
M32(edi,496)=ecx;
{u8 a=(u8)(edx>>8),b=(u8)(edx>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L20fda2a;}
L20fda1f:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L20fda2a;}
L20fda23:;
eax=0x1u;
goto L20fda2c;
L20fda2a:;
eax=0;
L20fda2c:;
{u32 t=(edi+532),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u8 a=M8(esp,35),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fda51;}
L20fda39:;
{u32 a=esi,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L20fda51;}
L20fda3e:;
M8(edi,508)=0x1u;
M32(edi,504)=0x0u;
goto L20fda5b;
L20fda51:;
{u8 a=(u8)(edx>>8),b=(u8)(edx>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L20fda5b;}
L20fda55:;
{u32 t=(edi+504);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L20fda5b:;
{u8 a=M8(edi,508),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fda6c;}
L20fda64:;
{u32 a=ecx,b=0x4e2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
goto L20fda76;
L20fda6c:;
{u32 a=M32(edi,504),b=0x1d4cu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L20fda76:;
eax=(eax&0xffffff00u)|(u8)(((fa<=fb)?1:0));
{u8 a=M8(esp,9),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fdaa3;}
L20fda80:;
{u32 t=(edi+524);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M8(edi,528)=0x1u;
M32(edi,520)=0x0u;
M32(edi,512)=0x0u;
goto L20fdadc;
L20fdaa3:;
{u32 t=(edi+512);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(edi,512),b=0x1388u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L20fdabf;}
L20fdab5:;
M32(edi,524)=0x0u;
L20fdabf:;
{u8 a=(u8)(edx>>8),b=(u8)(edx>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L20fdadc;}
L20fdac3:;
{u32 t=(edi+520);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(edi,520),b=0x3a98u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L20fdadc;}
L20fdad5:;
M8(edi,528)=0x0u;
L20fdadc:;
{u8 a=M8(esp,11),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fdaef;}
L20fdae3:;
M32(edi,516)=0x0u;
goto L20fdb08;
L20fdaef:;
{u32 t=(edi+516);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(edi,516),b=0x3cu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20fdb08;}
L20fdafe:;
M32(edi,512)=0x2710u;
L20fdb08:;
{u32 a=M32(edi,520),b=0x3a98u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L20fdb1b;}
L20fdb14:;
M8(edi,509)=0x0u;
L20fdb1b:;
{u32 a=M32(edi,524),b=0x32u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L20fdb2b;}
L20fdb24:;
M8(edi,509)=0x1u;
L20fdb2b:;
{u8 a=M8(edi,492),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fdb38;}
L20fdb34:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L20fdb63;
L20fdb38:;
{u8 a=M8(edi,509),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fdb45;}
L20fdb41:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L20fdb63;
L20fdb45:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L20fdb56;}
L20fdb49:;
{u8 a=M8(edi,528),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fdb56;}
L20fdb52:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L20fdb63;
L20fdb56:;
{u32 a=M32(edi,532),b=0x5dcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa>fb)?1:0));
L20fdb63:;
M8(edi,500)=(u8)eax;
{u8 a=M8(edi,428),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(edi,1544));
if((fa==fb)){goto L20fdb86;}
L20fdb78:;
{u8 a=M8(edi,500),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(esp,10)=0x1u;
if((fa!=fb)){goto L20fdb8b;}
L20fdb86:;
M8(esp,10)=0x0u;
L20fdb8b:;
{u8 a=(u8)(edx>>8),b=(u8)(edx>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){SG(ebp);SG(edi);g_x7=x7;g_esp=esp;eax=f_20fdb9a(ecx,edx);esp+=52;edx=RG(edx);return eax;}
L20fdb8f:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){SG(ebp);SG(edi);g_x7=x7;g_esp=esp;eax=f_20fdb9a(ecx,edx);esp+=52;edx=RG(edx);return eax;}
L20fdb93:;
edx=0x1u;
goto L20fdb9c;
L20fdb9c:;
ecx=M32(edi,540);
eax=M32(edi,544);
ecx=ecx+edx;
eax=eax+edx;
M32(edi,540)=ecx;
{u8 a=M8(edi,548),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,544)=eax;
if((fa!=fb)){goto L20fdbcc;}
L20fdbc1:;
{u8 a=M8(esp,9),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fdbcc;}
L20fdbc8:;
edx=(edx&0xffffff00u)|(u8)(0);
goto L20fdbce;
L20fdbcc:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
L20fdbce:;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,548)=(u8)edx;
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
{double a=v_f(x0),b=MF(0x3990bd0u,0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L20fdc4f;}
L20fdbfa:;
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
x0=S_addsd(x0,v_q(M64(ecx*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
{double a=v_f(x0),b=MF(0x3990b68u,0);da=a;db=b;}
if((!(da>db))){goto L20fdc4f;}
L20fdc1b:;
ecx=M32(ebp,8);
eax=(edi+537);
M8(eax,0)=0x1u;
{u8 a=M8(ecx,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fdc37;}
L20fdc2d:;
ecx=eax;
M32(esp,12)=ecx;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L20fdc5e;}
L20fdc37:;
{u8 a=M8(esp,10),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=eax;
M8(eax,0)=0x1u;
M32(esp,12)=ecx;
if((fa!=fb)){goto L20fdc61;}
L20fdc47:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
M32(esp,12)=ecx;
goto L20fdc63;
L20fdc4f:;
eax=(edi+537);
M8(eax,0)=0x0u;
ecx=eax;
M32(esp,12)=eax;
L20fdc5e:;
M8(eax,0)=0x0u;
L20fdc61:;
edx=(edx&0xffffff00u)|(u8)(0);
L20fdc63:;
{u8 a=M8(edi,536),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(ecx,0)=(u8)edx;
if((fa==fb)){goto L20fdca6;}
L20fdc6e:;
{u32 t=M32(edi,564);esp-=4;M32(esp,0)=t;}
esi=M32(edi,552);
ecx=(esp+40);
M32(esp,40)=esi;
M32(esp,44)=0x0u;
CP(0x20fdc8f)g_esp=esp;eax=f_71e790(ecx,0);esp+=8;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,16);
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x20fdca3)g_esp=esp;eax=f_71ed70(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x10u;
L20fdca6:;
{u8 a=M8(edi,224),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fdcc3;}
L20fdcaf:;
ecx=(edi+1648);
CP(0x20fdcba)g_esp=esp;eax=f_21920d0(ecx,0);esp+=4;
M8(esp,16)=0x1u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L20fdcc8;}
L20fdcc3:;
M8(esp,16)=0x0u;
L20fdcc8:;
ecx=M32(edi,456);
edx=0;
eax=M32(edi,460);
esi=M32(edi,1152);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(esp,36)=eax;
eax=M32(edi,1148);
edi=M32(edi,1560);
if(((i32)fr==0)){ecx=edx;}
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
esi=esi-eax;
M32(esp,52)=ecx;
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
ecx=0;
{u32 n=3;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
M32(esp,44)=0x0u;
esp-=4;M32(esp,0)=esi;
if(((i32)fr==0)){eax=ecx;}
ecx=M32(esp,40);
M32(esp,36)=eax;
eax=0x2aaaaaabu;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,1564);
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x0u;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
edx=M32(ebp,16);
if(((i32)fr==0)){edi=eax;}
eax=M32(ebp,12);
esp=esp-0x8u;
M32(esp,88)=edi;
edi=M32(esp,52);
esi=esp;
edi=edi+0x228u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){eax=M32(esp,60);}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,100);
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
M32(esi,0)=eax;
esp-=4;M32(esp,0)=edi;
M32(esi,4)=edx;
g_x7=x7;CP(0x20fdd7b)g_esp=esp;eax=f_21916c0(ecx,0);esp+=44;
ecx=M32(esp,20);
eax=(esp+80);
esp-=4;M32(esp,0)=eax;
CP(0x20fdd89)g_esp=esp;eax=f_20f7830(ecx,0);esp+=8;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=52;return eax;
}
u32 f_20fdb9a(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L20fdb9a:;
edx=0;
ecx=M32(edi,540);
eax=M32(edi,544);
ecx=ecx+edx;
eax=eax+edx;
M32(edi,540)=ecx;
{u8 a=M8(edi,548),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,544)=eax;
if((fa!=fb)){goto L20fdbcc;}
L20fdbc1:;
{u8 a=M8(esp,9),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fdbcc;}
L20fdbc8:;
edx=(edx&0xffffff00u)|(u8)(0);
goto L20fdbce;
L20fdbcc:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
L20fdbce:;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,548)=(u8)edx;
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
{double a=v_f(x0),b=MF(0x3990bd0u,0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L20fdc4f;}
L20fdbfa:;
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
x0=S_addsd(x0,v_q(M64(ecx*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
{double a=v_f(x0),b=MF(0x3990b68u,0);da=a;db=b;}
if((!(da>db))){goto L20fdc4f;}
L20fdc1b:;
ecx=M32(ebp,8);
eax=(edi+537);
M8(eax,0)=0x1u;
{u8 a=M8(ecx,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fdc37;}
L20fdc2d:;
ecx=eax;
M32(esp,12)=ecx;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L20fdc5e;}
L20fdc37:;
{u8 a=M8(esp,10),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=eax;
M8(eax,0)=0x1u;
M32(esp,12)=ecx;
if((fa!=fb)){goto L20fdc61;}
L20fdc47:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
M32(esp,12)=ecx;
goto L20fdc63;
L20fdc4f:;
eax=(edi+537);
M8(eax,0)=0x0u;
ecx=eax;
M32(esp,12)=eax;
L20fdc5e:;
M8(eax,0)=0x0u;
L20fdc61:;
edx=(edx&0xffffff00u)|(u8)(0);
L20fdc63:;
{u8 a=M8(edi,536),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(ecx,0)=(u8)edx;
if((fa==fb)){goto L20fdca6;}
L20fdc6e:;
{u32 t=M32(edi,564);esp-=4;M32(esp,0)=t;}
esi=M32(edi,552);
ecx=(esp+40);
M32(esp,40)=esi;
M32(esp,44)=0x0u;
CP(0x20fdc8f)g_esp=esp;eax=f_71e790(ecx,0);esp+=8;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,16);
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x20fdca3)g_esp=esp;eax=f_71ed70(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x10u;
L20fdca6:;
{u8 a=M8(edi,224),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fdcc3;}
L20fdcaf:;
ecx=(edi+1648);
CP(0x20fdcba)g_esp=esp;eax=f_21920d0(ecx,0);esp+=4;
M8(esp,16)=0x1u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L20fdcc8;}
L20fdcc3:;
M8(esp,16)=0x0u;
L20fdcc8:;
ecx=M32(edi,456);
edx=0;
eax=M32(edi,460);
esi=M32(edi,1152);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(esp,36)=eax;
eax=M32(edi,1148);
edi=M32(edi,1560);
if(((i32)fr==0)){ecx=edx;}
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
esi=esi-eax;
M32(esp,52)=ecx;
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
ecx=0;
{u32 n=3;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
M32(esp,44)=0x0u;
esp-=4;M32(esp,0)=esi;
if(((i32)fr==0)){eax=ecx;}
ecx=M32(esp,40);
M32(esp,36)=eax;
eax=0x2aaaaaabu;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,1564);
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x0u;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
edx=M32(ebp,16);
if(((i32)fr==0)){edi=eax;}
eax=M32(ebp,12);
esp=esp-0x8u;
M32(esp,88)=edi;
edi=M32(esp,52);
esi=esp;
edi=edi+0x228u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){eax=M32(esp,60);}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,100);
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
M32(esi,0)=eax;
esp-=4;M32(esp,0)=edi;
M32(esi,4)=edx;
g_x7=x7;CP(0x20fdd7b)g_esp=esp;eax=f_21916c0(ecx,0);esp+=44;
ecx=M32(esp,20);
eax=(esp+80);
esp-=4;M32(esp,0)=eax;
CP(0x20fdd89)g_esp=esp;eax=f_20f7830(ecx,0);esp+=8;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=52;g_esp=esp;SG(edx);return eax;
}
u32 f_20fdda0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x7={0,0,0,0};
L20fdda0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,20)=0x0u;
ecx=(esp+16);
{u32 t=M32(edi,28);esp-=4;M32(esp,0)=t;}
esi=M32(edi,16);
M32(esp,20)=esi;
CP(0x20fddc8)g_esp=esp;eax=f_71e790(ecx,0);esp+=8;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
ecx=(esp+19);
M8(esp,19)=0x0u;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x20fdde1)g_esp=esp;eax=f_71ed70(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x10u;
M8(edi,1)=0x0u;
M32(edi,4)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_20fde00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L20fde00:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x30u;
eax=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u8 a=M8(eax,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=esi;
if((fa==fb)){goto L20fde36;}
L20fde29:;
ecx=M32(ebx,12);
{u32 t=(ecx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(ecx,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L20fde36;}
L20fde32:;
M8(eax,4)=0x0u;
L20fde36:;
esi=M32(esi,0);
x6=(V){0,0,0,0};
M32(ebp-0x14u,0)=0x0u;
eax=M32(esi,20);
eax=eax+M32(esi,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esi,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x20fde48);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M32(esi,4);
M32(ebp-0x18u,0)=eax;
edi=(edx+edx*2);
M32(ebp-0x10u,0)=edi;
edi=M32(eax+edi*4,0);
eax=0x2aaaaaabu;
ecx=M32(edi,4);
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L20fe13f;}
L20fde74:;
x7=v_d(M32(0x399a940u,0));
x5=v_d(M32(0x3990bd0u,0));
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x8u,0)=0x0u;
L20fde92:;
eax=M32(ebp-0x1cu,0);
esi=M32(eax,4);
eax=M32(esi,20);
eax=eax+M32(esi,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esi,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x20fde9e);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=M32(esi,4);
eax=(edx+edx*2);
esi=M32(ecx+eax*4,0);
ecx=M32(ecx+eax*4,4);
eax=0x7e07e07fu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&esi;
ecx=ecx+M32(ebp-0x8u,0);
M32(ebp-0xcu,0)=ecx;
esi=ecx;
edx=(ecx+260);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fdef1;}
L20fded8:;
eax=(ecx+4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fdef1;}
L20fdedf:;

L20fdee0:;
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=MF(esi,0);da=a;db=b;}
if((da>db)){esi=eax;}
eax=eax+0x4u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fdee0;}
L20fdef1:;
esi=esi-ecx;
edx=0;
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
x3=(V){0,0,0,0};
M32(ebp-0x24u,0)=esi;
eax=(esi-0xeu);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){edx=eax;}
eax=(esi-0x4u);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L20fdf29;}
L20fdf0d:;

L20fdf10:;
x0=v_d(M32(ecx+edx*4,0));
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L20fdf20;}
L20fdf1a:;
x3=v_ss(x3,x0);
goto L20fdf24;
L20fdf20:;
x3=v_ss(x3,x3);
L20fdf24:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L20fdf10;}
L20fdf29:;
eax=(esi+5);
edx=0x41u;
esi=esi+0xfu;
{u32 a=esi,b=0x41u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){esi=edx;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L20fdf59;}
L20fdf3e:;

L20fdf40:;
x0=v_d(M32(ecx+eax*4,0));
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L20fdf50;}
L20fdf4a:;
x3=v_ss(x3,x0);
goto L20fdf54;
L20fdf50:;
x3=v_ss(x3,x3);
L20fdf54:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L20fdf40;}
L20fdf59:;
eax=M32(edi,0);
edx=M32(ebp-0x4u,0);
edi=M32(edx+eax,4);
edx=M32(edx+eax,0);
esi=edx;
M32(ebp-0x20u,0)=edi;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fdfda;}
L20fdf6e:;
eax=(edx+4);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fdfda;}
L20fdf75:;
ecx=edi;
L20fdf77:;
x0=v_d(M32(edx,0));
edi=(eax+4);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fdf9c;}
L20fdf82:;
x1=v_d(M32(eax,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L20fdf8f;}
L20fdf8b:;
edx=eax;
goto L20fdfd0;
L20fdf8f:;
x0=v_d(M32(esi,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L20fdfd0;}
L20fdf98:;
esi=eax;
goto L20fdfd0;
L20fdf9c:;
x1=v_d(M32(edi,0));
x2=v_d(M32(eax,0));
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L20fdfba;}
L20fdfa9:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
x0=v_d(M32(esi,0));
if((da>db)){edx=edi;}
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L20fdfce;}
L20fdfb8:;
goto L20fdfcc;
L20fdfba:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
x0=v_d(M32(esi,0));
if((da>db)){edx=eax;}
eax=edi;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){eax=esi;}
L20fdfcc:;
esi=eax;
L20fdfce:;
eax=edi;
L20fdfd0:;
eax=eax+0x4u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fdf77;}
L20fdfd7:;
ecx=M32(ebp-0xcu,0);
L20fdfda:;
eax=M32(ebp-0x18u,0);
edi=M32(ebp-0x10u,0);
x0=v_d(M32(edx,0));
x4=v_d(M32(esi,0));
x0=S_andps(x0,x7);
x4=S_andps(x4,x7);
edx=M32(eax+edi*4,4);
x4=S_maxss(x4,x0);
esi=M32(eax+edi*4,0);
edx=edx-esi;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L20fe0d0;}
L20fe014:;
eax=M32(esi,12);
edx=M32(ebp-0x4u,0);
esi=M32(eax+edx,4);
edx=M32(eax+edx,0);
edi=edx;
M32(ebp-0x20u,0)=esi;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fe096;}
L20fe02a:;
eax=(edx+4);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fe096;}
L20fe031:;
ecx=esi;
L20fe033:;
x0=v_d(M32(edx,0));
esi=(eax+4);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fe058;}
L20fe03e:;
x1=v_d(M32(eax,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L20fe04b;}
L20fe047:;
edx=eax;
goto L20fe08c;
L20fe04b:;
x0=v_d(M32(edi,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L20fe08c;}
L20fe054:;
edi=eax;
goto L20fe08c;
L20fe058:;
x1=v_d(M32(esi,0));
x2=v_d(M32(eax,0));
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L20fe076;}
L20fe065:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
x0=v_d(M32(edi,0));
if((da>db)){edx=esi;}
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L20fe08a;}
L20fe074:;
goto L20fe088;
L20fe076:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
x0=v_d(M32(edi,0));
if((da>db)){edx=eax;}
eax=esi;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){eax=edi;}
L20fe088:;
edi=eax;
L20fe08a:;
eax=esi;
L20fe08c:;
eax=eax+0x4u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fe033;}
L20fe093:;
ecx=M32(ebp-0xcu,0);
L20fe096:;
x0=v_d(M32(edx,0));
eax=(ebp-0x20u);
x1=v_d(M32(edi,0));
edx=(ebp-0xcu);
x0=S_andps(x0,x7);
x1=S_andps(x1,x7);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
M32(ebp-0x20u,0)=x1[0];
M32(ebp-0xcu,0)=x0[0];
if((!(da>db))){eax=edx;}
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
if((da>db)){goto L20fe0c9;}
L20fe0c3:;
x4=v_ss(x4,x4);
goto L20fe0cd;
L20fe0c9:;
x4=v_ss(x4,x0);
L20fe0cd:;
edi=M32(ebp-0x10u,0);
L20fe0d0:;
edx=M32(ebp-0x24u,0);
x0=v_d(M32(ecx+edx*4,0));
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L20fe10a;}
L20fe0dc:;
{double a=v_f(x4),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto L20fe10a;}
L20fe0e1:;
x3=S_mulss(x3,x5);
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L20fe10a;}
L20fe0ea:;
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
if((!(da>db))){goto L20fe10a;}
L20fe0ef:;
ecx=M32(ebx,8);
x6=x0;
M8(ebp-0x28u,0)=0x1u;
eax=M32(ebp-0x28u,0);
M32(ecx,4)=eax;
eax=M32(ebx,12);
M32(ecx,0)=edx;
M32(eax,0)=0x0u;
L20fe10a:;
eax=M32(ebp-0x18u,0);
esi=M32(ebp-0x14u,0);
{u32 t=(ebp-0x8u),b=0x104u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 t=(ebp-0x4u),b=0xcu;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(eax+edi*4,0);
eax=0x2aaaaaabu;
M32(ebp-0x14u,0)=esi;
ecx=M32(edi,4);
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20fde92;}
L20fe13f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_20fe150(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L20fe150:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
eax=(esp+12);
esi=ecx;
M32(esp,12)=0x0u;
M32(esp,20)=esi;
esp-=4;M32(esp,0)=eax;
{u8 a=M8(edi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ebx=(esi+4);
if((fa!=fb)){goto L20fe18a;}
L20fe17e:;
ecx=ebx;
CP(0x20fe185)g_esp=esp;eax=f_20fe310(ecx,0);esp+=8;
goto L20fe25d;
L20fe18a:;
ecx=(esp+28);
CP(0x20fe193)g_esp=esp;eax=f_20fe310(ecx,0);esp+=8;
esi=M32(ebp,8);
esi=M32(esi,4);
eax=M32(esi,20);
eax=eax+M32(edi,0);
eax=eax+M32(esi,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esi,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x20fe1a1);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M32(esi,4);
ecx=(edx+edx*2);
esi=M32(eax+ecx*4,0);
ecx=M32(eax+ecx*4,4);
eax=0x7e07e07fu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=0x0u;
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
M32(esp,12)=eax;
if(((i32)fr==0)){esi=ecx;}
M32(esp,16)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20fe237;}
L20fe1d7:;
x3=v_d(M32(0x39907a8u,0));

L20fe1e0:;
x2=v_d(M32(esi,0));
edx=(esp+24);
ecx=esi;
edi=0x3fu;

L20fe1f0:;
x0=v_d(M32(ecx,8));
eax=(ecx+8);
x1=v_d(M32(ecx,4));
esi=(ecx+4);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>db)){ecx=eax;}
x0=v_d(M32(ecx,0));
x0=S_mulss(x0,x3);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L20fe215;}
L20fe213:;
{u32 t=(edx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L20fe215:;
edx=edx+0x4u;
ecx=esi;
x2=x1;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L20fe1f0;}
L20fe222:;
esi=M32(esp,16);
esi=esi+0x104u;
{u32 t=(esp+12);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esp,16)=esi;
if((fa!=fb)){goto L20fe1e0;}
L20fe237:;
edx=(esp+24);
ecx=0x3fu;
edx=edx-ebx;
L20fe242:;
{u32 a=M32(edx+ebx,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L20fe24d;}
L20fe248:;
eax=M32(ebx,0);
{u32 a=eax;u32 r=a+1;eax=r;}
goto L20fe24f;
L20fe24d:;
eax=0;
L20fe24f:;
M32(ebx,0)=eax;
ebx=ebx+0x4u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L20fe242;}
L20fe259:;
esi=M32(esp,20);
L20fe25d:;
edx=M32(esi,0);
eax=(esi+264);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
eax=(esi+256);
esp-=4;M32(esp,0)=eax;
CP(0x20fe275)g_esp=esp;eax=f_20fde00(ecx,edx);esp+=4;
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_20fe290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L20fe290:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=M32(edx,4),b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L20fe2ac;}
L20fe29f:;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
L20fe2ac:;
ecx=0x2u;
eax=(esi+12);
L20fe2b4:;
{u32 a=M32(edx+ecx*4,0),b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L20fe2dc;}
L20fe2ba:;
M32(eax,4)=0x0u;
M32(eax,0)=0x0u;
M32(eax-0x4u,0)=0x0u;
M32(eax-0x8u,0)=0x0u;
M32(eax-0xcu,0)=0x0u;
L20fe2dc:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x4u;
{u32 a=ecx,b=0x3fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20fe2b4;}
L20fe2e5:;
{u32 a=M32(edx,252),b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L20fe302;}
L20fe2ee:;
M32(esi,252)=0x0u;
M32(esi,256)=0x0u;
L20fe302:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_20fe310(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L20fe310:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=0x3fu;
esp-=4;M32(esp,0)=edi;
edi=(ebp-0x4u);
M32(ebp-0x4u,0)=0x0u;
eax=M32(esi,0);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fe346;}
L20fe32e:;
esp-=4;M32(esp,0)=0xfcu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
CP(0x20fe33b)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L20fe346:;
eax=M32(esi,0);
ecx=(ecx+4);
M32(ecx-0x4u,0)=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L20fe346;}
L20fe353:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_20fe360(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L20fe360:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
ebx=M32(eax,4);
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
ebx=ebx-edi;
M32(esp,20)=ecx;
eax=(ebx-0xcu);
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L20fe396;}
L20fe385:;
x0=v_d(M32(0x398fe6cu,0));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=36;g_x0=x0;return eax;
L20fe396:;
ecx=M32(edi,4);
eax=0x2aaaaaabu;
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ebp,8);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
{u8 a=M8(eax,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,16)=ecx;
if((fa==fb)){goto L20fe3ce;}
L20fe3b8:;
{u32 a=M32(eax,0),b=0x37u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L20fe3ce;}
L20fe3bd:;
x0=v_d(M32(0x398f80cu,0));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=36;g_x0=x0;return eax;
L20fe3ce:;
edx=(esi+260);
eax=(esi+128);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fe405;}
L20fe3de:;
ecx=(esi+132);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fe401;}
L20fe3e8:;

L20fe3f0:;
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=MF(ecx,0);da=a;db=b;}
if((da>db)){eax=ecx;}
ecx=ecx+0x4u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fe3f0;}
L20fe401:;
ecx=M32(esp,16);
L20fe405:;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=v_d(M32(eax,0));
M32(esp,36)=x0[0];
M32(esp,32)=x0[0];
if((fa==fb)){goto L20fe42c;}
L20fe41b:;
x0=S_minss(x0,v_d(M32(0x398f80cu,0)));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=36;g_x0=x0;return eax;
L20fe42c:;
x3=(V){0,0,0,0};
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20fe473;}
L20fe433:;
eax=M32(edi,0);
esi=M32(esp,16);
ecx=M32(eax,4);
edx=M32(eax,0);

L20fe440:;
x1=(V){0,0,0,0};
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fe463;}
L20fe447:;
eax=edx;

L20fe450:;
x0=v_d(M32(eax,0));
eax=eax+0x4u;
x0=S_mulss(x0,x0);
x1=S_addss(x1,x0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fe450;}
L20fe463:;
x1=S_maxss(x1,x3);
x3=x1;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L20fe440;}
L20fe46f:;
ecx=M32(esp,16);
L20fe473:;
eax=0x2aaaaaabu;
x2=(V){0,0,0,0};
{i64 r=(i64)(i32)eax*(i32)ebx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L20fe4de;}
L20fe48b:;
edi=0xcu;
ebx=(eax-0x1u);
L20fe493:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20fe4d6;}
L20fe497:;
eax=M32(ebp,16);
esi=ecx;
eax=M32(eax,0);
edx=M32(edi+eax,0);
L20fe4a1:;
ecx=M32(edx,4);
x1=(V){0,0,0,0};
eax=M32(edx,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fe4c3;}
L20fe4ad:;

L20fe4b0:;
x0=v_d(M32(eax,0));
eax=eax+0x4u;
x0=S_mulss(x0,x0);
x1=S_addss(x1,x0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fe4b0;}
L20fe4c3:;
x1=S_maxss(x1,x2);
edx=edx+0xcu;
x2=x1;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L20fe4a1;}
L20fe4d2:;
ecx=M32(esp,16);
L20fe4d6:;
edi=edi+0xcu;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L20fe493;}
L20fe4de:;
edi=M32(esp,20);
x0=v_d(M32(edi,416));
x0=S_mulss(x0,v_d(M32(0x3990b94u,0)));
x0=S_maxss(x0,x3);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L20fe505;}
L20fe4fb:;
x0=v_d(M32(0x398fe6cu,0));
goto L20fe530;
L20fe505:;
x3=S_divss(x3,x2);
x0=(V){0,0,0,0};
x1=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x3);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L20fe51f;}
L20fe519:;
x0=S_sqrtsd(x0,x0);
goto L20fe524;
L20fe51f:;
g_x0=x0;CP(0x20fe524)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L20fe524:;
x0=S_cvtsd2ss(x0,x0);
x0=S_mulss(x0,v_d(M32(edi,420)));
L20fe530:;
ecx=M32(edi,2320);
M32(esp,16)=x0[0];
M32(esp,28)=x0[0];
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x20fe549)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L20fe5c8;}
L20fe54d:;
ebx=M32(edi,428);
esi=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20fe5c8;}
L20fe559:;
ecx=M32(ebp,32);
eax=M32(ebp,24);
x3=v_d(M32(edi,408));
edi=(ecx+4);
ecx=ecx-eax;
edx=(eax+64);
M32(esp,24)=ecx;
L20fe573:;
eax=(edx-0x3cu);
x1=(V){0,0,0,0};
ecx=(edx-0x3cu);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fe58b;}
L20fe580:;
x1=S_addss(x1,v_d(M32(ecx,0)));
ecx=ecx+0x4u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fe580;}
L20fe58b:;
ecx=M32(esp,24);
x2=(V){0,0,0,0};
ecx=ecx+edx;
eax=edi;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fe5ab;}
L20fe59a:;

L20fe5a0:;
x2=S_addss(x2,v_d(M32(eax,0)));
eax=eax+0x4u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fe5a0;}
L20fe5ab:;
x0=x3;
x0=S_mulss(x0,x2);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L20fe602;}
L20fe5b7:;
{u32 a=esi;u32 r=a+1;esi=r;}
edx=edx+0x104u;
edi=edi+0x104u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20fe573;}
L20fe5c8:;
x1=v_d(M32(0x398fe6cu,0));
L20fe5d0:;
x0=v_d(M32(esp,36));
eax=(esp+28);
{double a=v_f(x0),b=MF(esp,16);da=a;db=b;}
ecx=(esp+32);
if((!(da>db))){eax=ecx;}
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L20fe5f5;}
L20fe5ef:;
x0=v_ss(x0,x0);
goto L20fe5f9;
L20fe5f5:;
x0=v_ss(x0,x1);
L20fe5f9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=36;g_x0=x0;return eax;
L20fe602:;
ecx=M32(esp,20);
x1=v_d(M32(ecx,412));
goto L20fe5d0;
}
u32 f_20fe610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
L20fe610:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x548u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x8u,0)=0x3f800000u;
eax=(ebp-0x8u);
M32(ebp-0x4u,0)=0x0u;
eax=M32(eax,0);
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
M32(ebp-0x14u,0)=ebx;
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fe650;}
L20fe63e:;
esp-=4;M32(esp,0)=0x104u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x20fe64b)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L20fe65c;
L20fe650:;
ecx=0x41u;
eax=0x3f800000u;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L20fe65c:;
eax=M32(ebp,12);
ecx=M32(ebx,2320);
eax=(eax&0xffffff00u)|(u8)(M8(eax,568));
M8(ebp,15)=(u8)eax;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x20fe675)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x2=v_d(M32(0x398fe6cu,0));
esi=(ebx+424);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x4u,0)=0x3f800000u;
edi=0x5fcu;
eax=(ebx+436);
ecx=0x2e8u;
M32(ebp-0x18u,0)=eax;
if(!((i8)fr==0)){edi=ecx;}
edx=0;


L20fe6b0:;
x1=v_d(M32(edx+eax,0));
ecx=(ebp-0x8u);
x1=S_mulss(x1,v_d(M32(edi+ebx,0)));
eax=(ebp-0x4u);
x0=v_d(M32(esi,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(ebp-0x8u,0)=x1[0];
if((da>db)){ecx=esi;}
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){eax=ecx;}
eax=M32(eax,0);
M32(ebp+edx-0x440u,0)=eax;
edx=edx+0x4u;
eax=(ebx+436);
{u32 a=edx,b=0x104u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20fe6b0;}
L20fe6f3:;
{u32 a=M32(ebx,428),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4u,0)=0x0u;
if((fa<=fb)){goto L20feb29;}
L20fe707:;
esi=0;
M32(ebp-0x1cu,0)=0x2ecu;
edx=0;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x8u,0)=edx;

L20fe720:;
ecx=M32(ebx,732);
esp=esp-0x8u;
eax=esp;
ecx=ecx+edx;
edx=(ebp-0x338u);
esp=esp-0x8u;
M32(eax,0)=edx;
M32(eax,4)=0x41u;
eax=esp;
edx=M32(ebp,20);
edx=edx+esi;
M32(eax,0)=edx;
M32(eax,4)=0x41u;
CP(0x20fe754)g_esp=esp;eax=f_2192bf0(ecx,edx);esp+=20;
x1=v_d(M32(ebx,212));
edx=(ebp-0x230u);
x3=v_d(M32(0x398fe6cu,0));
x4=x1;
x4=S_mulss(x4,v_d(M32(ebx,216)));
x5=x3;
esi=esi+M32(ebp,28);
ecx=0x3u;
eax=esi;
edx=edx-esi;
x0=x4;
x0=S_subss(x0,x1);
x5=S_divss(x5,x0);

L20fe790:;
x2=v_d(M32(eax,0));
x6=(V){0,0,0,0};
{double a=v_f(x4),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L20fe7bc;}
L20fe79c:;
x0=x4;
x1=x3;
x0=S_subss(x0,x2);
x0=S_mulss(x0,x5);
x0=S_mulss(x0,x0);
x1=S_subss(x1,x0);
x1=S_maxss(x1,x6);
x1=S_mulss(x1,x2);
goto L20fe7bf;
L20fe7bc:;
x1=x2;
L20fe7bf:;
M32(eax+edx,0)=x1[0];
eax=eax+0x4u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L20fe790;}
L20fe7cc:;
x1=v_d(M32(ebx,212));
eax=(esi+12);
x4=x1;
x5=x3;
x4=S_mulss(x4,v_d(M32(ebx,220)));
ecx=0x4u;
x0=x4;
x0=S_subss(x0,x1);
x5=S_divss(x5,x0);
L20fe7f5:;
x2=v_d(M32(eax,0));
{double a=v_f(x4),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L20fe81e;}
L20fe7fe:;
x0=x4;
x1=x3;
x0=S_subss(x0,x2);
x0=S_mulss(x0,x5);
x0=S_mulss(x0,x0);
x1=S_subss(x1,x0);
x1=S_maxss(x1,x6);
x1=S_mulss(x1,x2);
goto L20fe821;
L20fe81e:;
x1=x2;
L20fe821:;
M32(eax+edx,0)=x1[0];
eax=eax+0x4u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L20fe7f5;}
L20fe82e:;
x1=v_d(M32(ebx,212));
eax=(esi+28);
x4=x1;
x5=x3;
x4=S_mulss(x4,v_d(M32(ebx,224)));
ecx=0x3au;
x0=x4;
x0=S_subss(x0,x1);
x5=S_divss(x5,x0);
L20fe857:;
x2=v_d(M32(eax,0));
{double a=v_f(x4),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L20fe880;}
L20fe860:;
x0=x4;
x1=x3;
x0=S_subss(x0,x2);
x0=S_mulss(x0,x5);
x0=S_mulss(x0,x0);
x1=S_subss(x1,x0);
x1=S_maxss(x1,x6);
x1=S_mulss(x1,x2);
goto L20fe883;
L20fe880:;
x1=x2;
L20fe883:;
M32(edx+eax,0)=x1[0];
eax=eax+0x4u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L20fe857;}
L20fe890:;
eax=M32(ebx,708);
edi=M32(ebx,696);
eax=eax+M32(ebp-0x10u,0);
edi=edi+M32(ebp-0x10u,0);
M32(ebp-0xcu,0)=eax;
{u8 a=M8(ebp,15),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fe992;}
L20fe8ae:;
{u8 a=M8(ebp,8),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20fe8bd;}
L20fe8b3:;
x2=v_d(M32(ebx,204));
goto L20fe8c5;
L20fe8bd:;
x2=v_d(M32(ebx,208));
L20fe8c5:;
eax=0;

L20fe8d0:;
x1=v_d(M32(ebp+eax-0x230u,0));
{double a=v_f(x1),b=v_f(x6);da=a;db=b;}
if((!(da>db))){goto L20fe8e7;}
L20fe8de:;
x0=x2;
x0=S_divss(x0,x1);
goto L20fe8ea;
L20fe8e7:;
x0=x3;
L20fe8ea:;
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((da>db)){goto L20fe8f5;}
L20fe8ef:;
x0=v_ss(x0,x0);
goto L20fe8f9;
L20fe8f5:;
x0=v_ss(x0,x3);
L20fe8f9:;
M32(ebp+eax-0x128u,0)=x0[0];
eax=eax+0x4u;
{u32 a=eax,b=0x104u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20fe8d0;}
L20fe90c:;
ecx=M32(ebx,2320);
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x20fe919)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=M32(ebp-0x18u,0);
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
eax=M32(ebp-0xcu,0);
ecx=0;
edi=edi-eax;
L20fe925:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
eax=(eax+ecx*4);
x0=v_d(M32(eax+edi,0));
edx=0x600u;
if(!((i8)fr==0)){edx=M32(ebp-0x1cu,0);}
{double a=v_f(x0),b=MF(eax,0);da=a;db=b;}
if((!(da>db))){goto L20fe981;}
L20fe93d:;
eax=M32(ebp-0x14u,0);
x0=v_d(M32(ebp+ecx*4-0x128u,0));
x1=v_d(M32(edx+eax,0));
x1=S_mulss(x1,v_d(M32(esi,0)));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L20fe95d;}
L20fe957:;
x0=v_ss(x0,x0);
goto L20fe961;
L20fe95d:;
x0=v_ss(x0,x1);
L20fe961:;
x1=v_d(M32(0x398fe6cu,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L20fe974;}
L20fe96e:;
x0=v_ss(x0,x0);
goto L20fe978;
L20fe974:;
x0=v_ss(x0,x1);
L20fe978:;
M32(ebp+ecx*4-0x128u,0)=x0[0];
L20fe981:;
eax=M32(ebp-0xcu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
esi=esi+0x4u;
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20fe925;}
L20fe98d:;
ebx=M32(ebp-0x14u,0);
goto L20fe9ae;
L20fe992:;
eax=(ebp-0xcu);
M32(ebp-0xcu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x24u);
ecx=(ebp-0x128u);
CP(0x20fe9ab)g_esp=esp;eax=f_206af10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
L20fe9ae:;
ecx=M32(ebx,2320);
esi=M32(ebp,36);
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x20fe9be)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x1=v_d(M32(0x398fe6cu,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=0x4f8u;
ecx=0x80cu;
if(!((i8)fr==0)){ecx=eax;}
ecx=ecx+ebx;
eax=0;

L20fe9e0:;
x0=v_d(M32(ebp+eax-0x338u,0));
x2=x1;
x3=v_d(M32(ebp+eax-0x230u,0));
x0=S_addss(x0,x1);
x4=x3;
x5=v_d(M32(ecx-0x208u,0));
x4=S_divss(x4,x0);
x0=v_d(M32(esi+eax,0));
{double a=v_f(x4),b=v_f(x5);da=a;db=b;}
x0=S_addss(x0,x1);
x3=S_divss(x3,x0);
if((!(da>db))){goto L20fea4d;}
L20fea1a:;
x0=v_d(M32(ecx,0));
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L20fea4d;}
L20fea23:;
x1=v_d(M32(ecx-0x104u,0));
x2=x0;
x0=x1;
x1=S_subss(x1,x5);
x0=S_subss(x0,x4);
x2=S_divss(x2,x3);
x0=S_divss(x0,x1);
x1=v_d(M32(0x398fe6cu,0));
x2=S_maxss(x2,x0);
L20fea4d:;
M32(ebp+eax-0x548u,0)=x2[0];
ecx=ecx+0x4u;
eax=eax+0x4u;
{u32 a=eax,b=0x104u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20fe9e0;}
L20fea67:;
edi=M32(ebp,16);
esi=0;

L20fea70:;
edx=(ebp-0x548u);
edx=edx+esi;
eax=(ebp-0x440u);
eax=eax+esi;
ecx=edx;
x0=v_d(M32(edx,0));
{double a=v_f(x0),b=MF(eax,0);da=a;db=b;}
if((da>db)){ecx=eax;}
eax=(ebp-0x128u);
eax=eax+esi;
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=MF(ecx,0);da=a;db=b;}
x0=v_d(M32(esi+edi,0));
if((da>db)){ecx=eax;}
x1=v_d(M32(ecx,0));
ecx=(esi+edi);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=ecx;
M32(edx,0)=x1[0];
if((da>db)){eax=edx;}
esi=esi+0x4u;
eax=M32(eax,0);
M32(ecx,0)=eax;
{u32 a=esi,b=0x104u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20fea70;}
L20feac5:;
esi=M32(ebp-0x10u,0);
eax=(ebp-0x338u);
esp-=4;M32(esp,0)=0x104u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,696);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
CP(0x20feae2)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=(ebp-0x230u);
esp-=4;M32(esp,0)=0x104u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,708);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
CP(0x20feaff)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x4u,0);
esi=esi+0x104u;
edx=M32(ebp-0x8u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=edx+0x1cu;
M32(ebp-0x4u,0)=eax;
esp=esp+0xcu;
M32(ebp-0x8u,0)=edx;
M32(ebp-0x10u,0)=esi;
{u32 a=eax,b=M32(ebx,428);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20fe720;}
L20feb27:;
goto L20feb2c;
L20feb29:;
edi=M32(ebp,16);
L20feb2c:;
x0=v_d(M32(edi,4));
ecx=(edi+8);
{double a=v_f(x0),b=MF(ecx,0);da=a;db=b;}
eax=(edi+4);
edx=(edi+64);
esi=(edi+260);
if((da>db)){eax=ecx;}
x0=v_d(M32(eax,0));
eax=(esi-0x4u);
M32(edi,4)=x0[0];
M32(edi,0)=x0[0];
x1=v_d(M32(edx,0));
M32(ebp,8)=x1[0];
ecx=M32(ebp,8);
M32(ebp,8)=ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20feb88;}
L20feb69:;

L20feb70:;
x0=v_d(M32(edx,0));
ecx=(ebp+8);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){ecx=edx;}
ecx=M32(ecx,0);
M32(edx,0)=ecx;
edx=edx+0x4u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20feb70;}
L20feb88:;
eax=M32(edi,252);
ecx=(edi+116);
M32(edi,256)=eax;
x1=(V){0,0,0,0};
eax=(edi+80);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20febac;}
L20feba1:;
x1=S_addss(x1,v_d(M32(eax,0)));
eax=eax+0x4u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20feba1;}
L20febac:;
x1=S_mulss(x1,v_d(M32(0x398fa10u,0)));
M32(ebp,8)=x1[0];
eax=M32(ebp,8);
M32(ebp,8)=eax;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20febdb;}
L20febc3:;
x0=v_d(M32(ecx,0));
eax=(ebp+8);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){eax=ecx;}
eax=M32(eax,0);
M32(ecx,0)=eax;
ecx=ecx+0x4u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20febc3;}
L20febdb:;
esp-=4;M32(esp,0)=0x104u;
eax=(ebx+436);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x20febed)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebx,4);
ecx=(ebp+8);
esp=esp+0x4u;
M32(ebp,8)=eax;
eax=esp;
M32(eax,0)=edi;
M32(eax,4)=0x41u;
CP(0x20fec09)g_esp=esp;eax=f_20faf90(ecx,0);esp+=12;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=40;return eax;
}
u32 f_20fec20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L20fec20:;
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
esp-=4;M32(esp,0)=0x282697eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x140u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
esp-=4;M32(esp,0)=0x1u;
M32(ebp-0x18u,0)=esi;
SG(ebx);CP(0x20fec60)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20ff047;}
L20fec6b:;
{u32 a=AADD32((0x3f2aeecu),1);u32 r=a+1;(void)r;}
M32(esi,0)=eax;
eax=M32(ebx,12);
ecx=(esi+8);
edi=M32(ebx,8);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esi,4)=eax;
CP(0x20fec8d)g_esp=esp;eax=f_1f5b3e0(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x18u,0);
esi=M32(ebx,20);
esp-=4;M32(esp,0)=0x104u;
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,156);
M32(ecx,432)=eax;
eax=(ebp-0x14cu);
esp-=4;M32(esp,0)=eax;
M32(ecx,428)=esi;
CP(0x20fecb8)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x18u,0);
eax=(ebp-0x14cu);
esp=esp+0x8u;
ecx=ecx+0x2b8u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x20fecd1)g_esp=esp;eax=f_20fab00(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x104u;
eax=(ebp-0x14cu);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x20fece8)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x18u,0);
eax=(ebp-0x14cu);
esp=esp+0x8u;
ecx=(esi+708);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,428);esp-=4;M32(esp,0)=t;}
CP(0x20fed06)g_esp=esp;eax=f_20fab00(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x2u;
M32(esi,720)=0x4e800000u;
M8(esi,724)=0x1u;
M32(esi,728)=0x0u;
ecx=M32(edi,276);
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x38u,0)=0x41u;
M32(ebp-0x14u,0)=0x0u;
eax=(ecx-0x1u);
x0=v_d(ecx);
M32(ebp-0x34u,0)=eax;
eax=ecx;
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=ecx;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0xffffffbfu;
eax=eax+ecx;
ecx=(ebp-0x14u);
x1=S_cvtpd2ps(x1,x0);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
x0=v_d(M32(0x398fe6cu,0));
x0=S_divss(x0,x1);
M32(ebp-0x30u,0)=x0[0];
CP(0x20fed82)g_esp=esp;eax=f_a539a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x20u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x38u);
M8(ebp-0x4u,0)=0x4u;
edi=esi;
ecx=(esi+732);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,428);esp-=4;M32(esp,0)=t;}
CP(0x20feda5)g_esp=esp;eax=f_20ff460(ecx,edx);esp+=16;edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x6u;
ecx=M32(ebp-0x2cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20fedbf;}
L20fedb0:;
eax=M32(ebp-0x24u,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x20fedbf)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L20fedbf:;
eax=(edi+320);
ecx=(edi+744);
esp-=4;M32(esp,0)=eax;
CP(0x20fedd1)g_esp=esp;eax=f_20ff380(ecx,0);esp+=8;
eax=(edi+288);
ecx=(edi+1532);
esp-=4;M32(esp,0)=eax;
CP(0x20fede3)g_esp=esp;eax=f_20ff380(ecx,0);esp+=8;
M32(edi,2320)=0x0u;
M8(ebp-0x4u,0)=0x7u;
eax=(ebp-0x14u);
M32(ebp-0x14u,0)=0x3f800000u;
ecx=(ebp-0x1cu);
eax=M32(eax,0);
edx=(edi+436);
M32(ebp-0x1cu,0)=0x0u;
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20fee23;}
L20fee11:;
esp-=4;M32(esp,0)=0x104u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
CP(0x20fee1e)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L20fee34;
L20fee23:;
ecx=0x41u;
eax=0x3f800000u;
edi=edx;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x18u,0);
L20fee34:;
{u8 a=M8(edi,404),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x3cu;
if((fa==fb)){goto L20fef9e;}
L20fee43:;
SG(ebx);CP(0x20fee48)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
M32(ebp-0x14u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20ff047;}
L20fee58:;
M32(ebp-0x3cu,0)=edx;
ecx=M32(edi,428);
M8(ebp-0x4u,0)=0x9u;
esi=(edx+36);
M32(edx,0)=0x397ef70u;
x0=MV(edi,376);
M32(ebp-0x38u,0)=0x41u;
x1=v_d(M32(0x398fe6cu,0));
MV(edx,4)=x0;
M32(ebp-0x1cu,0)=0x0u;
x0=v_q(M64(edi,392));
M64(edx,20)=v_lo64(x0);
eax=M32(edi,400);
M32(edx,28)=eax;
M32(edx,32)=ecx;
ecx=M32(edx,4);
esp-=4;M32(esp,0)=ecx;
eax=(ecx-0x1u);
x0=v_d(ecx);
M32(ebp-0x34u,0)=eax;
eax=ecx;
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=ecx;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0xffffffbfu;
eax=eax+ecx;
ecx=(ebp-0x1cu);
x0=S_cvtpd2ps(x0,x0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x2cu);
x1=S_divss(x1,x0);
M32(ebp-0x30u,0)=x1[0];
CP(0x20feeec)g_esp=esp;eax=f_a539a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x20u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x38u);
M8(ebp-0x4u,0)=0xbu;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x14u,0);
ecx=esi;
{u32 t=M32(eax,32);esp-=4;M32(esp,0)=t;}
CP(0x20fef09)g_esp=esp;eax=f_20ff460(ecx,edx);esp+=16;edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x2cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20fef1f;}
L20fef10:;
eax=M32(ebp-0x24u,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x20fef1f)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L20fef1f:;
ecx=M32(ebp-0x14u,0);
x2=v_d(M32(0x398fe6cu,0));
x1=x2;
eax=M32(ecx,12);
eax=eax-M32(ecx,8);
{u32 a=eax;u32 r=a+1;eax=r;}
M8(ecx,56)=0x0u;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(ecx,20);
eax=eax-M32(ecx,16);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ecx,48)=x1[0];
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x2=S_divss(x2,x0);
M32(ecx,52)=x2[0];
edx=M32(edi,2320);
M32(edi,2320)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20ff030;}
L20fef95:;
eax=M32(edx,0);
ecx=edx;
goto L20ff02c;
L20fef9e:;
SG(ebx);CP(0x20fefa3)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20ff047;}
L20fefb0:;
M32(ebp-0x3cu,0)=esi;
edx=M32(edi,428);
M8(ebp-0x4u,0)=0xdu;
ecx=(esi+36);
M32(esi,0)=0x397ef50u;
eax=M32(edi,352);
M32(esi,4)=eax;
eax=M32(edi,356);
M32(esi,8)=eax;
eax=M32(edi,360);
M32(esi,12)=eax;
eax=M32(edi,364);
M32(esi,16)=eax;
eax=M32(edi,368);
M32(esi,20)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,372));
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
M8(esi,24)=(u8)eax;
M32(esi,28)=edx;
M8(esi,32)=0x0u;
CP(0x20ff00a)g_esp=esp;eax=f_a90160(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=(esi+48);
M8(ebp-0x4u,0)=0xeu;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
CP(0x20ff01a)g_esp=esp;eax=f_a90160(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(edi,2320);
M32(edi,2320)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20ff030;}
L20ff02a:;
eax=M32(ecx,0);
L20ff02c:;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x20ff030)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L20ff030:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=20;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L20ff047:;
ecx=(ebp-0x48u);
CP(0x20ff04f)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
CP(0x20ff05d)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x20ff05d);
}
u32 f_20ff060(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L20ff060:;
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
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,2320);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20ff08d;}
L20ff087:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x20ff08d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L20ff08d:;
ecx=(esi+732);
SG(ebx);CP(0x20ff098)g_esp=esp;eax=f_20ff540(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esi,708);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20ff0e0;}
L20ff0a2:;
ecx=M32(esi,716);
eax=0x7e07e07fu;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x20ff0c2)g_esp=esp;eax=f_2067360(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(esi,708)=0x0u;
M32(esi,712)=0x0u;
M32(esi,716)=0x0u;
L20ff0e0:;
edi=M32(esi,696);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20ff128;}
L20ff0ea:;
ecx=M32(esi,704);
eax=0x7e07e07fu;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x20ff10a)g_esp=esp;eax=f_2067360(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(esi,696)=0x0u;
M32(esi,700)=0x0u;
M32(esi,704)=0x0u;
L20ff128:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20ff13e;}
L20ff12e:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x20ff13b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L20ff13e:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_20ff160(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L20ff160:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
edx=M32(ebp,36);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ecx,2320);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,16)=ecx;
eax=M32(ebx,0);
edi=M32(eax,8);
eax=(eax&0xffffff00u)|(u8)(M8(ecx,724));
ecx=0;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,32);
esp=esp-0x8u;
esi=esp;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){eax=ecx;}
esp=esp-0x8u;
M32(esi,0)=eax;
M32(esi,4)=edx;
edx=esp;
ecx=M32(ebp,28);
esi=0;
eax=M32(ebp,24);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){eax=esi;}
M32(edx,4)=ecx;
M32(edx,0)=eax;
esp=esp-0x8u;
edx=M32(ebp,12);
ecx=0;
eax=M32(ebp,8);
esi=esp;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){eax=ecx;}
ecx=ebx;
M32(esi,0)=eax;
M32(esi,4)=edx;
{u32 t=edi;CP(0x20ff1cb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp,48);
x2=(V){0,0,0,0};
x1=(V){0,0,0,0};
M32(esp,12)=x2[0];
eax=M32(eax,0);
ebx=M32(eax,0);
edx=ebx;
edi=M32(eax,4);
M32(esp,24)=ebx;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20ff23c;}
L20ff1eb:;

L20ff1f0:;
esi=M32(edx,4);
ecx=M32(edx,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20ff231;}
L20ff1f9:;

L20ff200:;
x0=v_d(M32(ecx,0));
eax=(esp+20);
x0=S_mulss(x0,x0);
ebx=(esp+12);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
M32(esp,20)=x0[0];
x1=S_addss(x1,x0);
if((!(da>db))){eax=ebx;}
ecx=ecx+0x4u;
x2=v_d(M32(eax,0));
M32(esp,12)=x2[0];
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20ff200;}
L20ff231:;
edx=edx+0xcu;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20ff1f0;}
L20ff238:;
ebx=M32(esp,24);
L20ff23c:;
edi=edi-ebx;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)edi;eax=(u32)r;edx=(u32)((u64)r>>32);}
ebx=M32(esp,16);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
x3=v_d(M32(ebx,720));
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
x0=v_d(M32(0x3990df4u,0));
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L20ff298;}
L20ff283:;
x0=x3;
M8(esp,12)=0x1u;
x0=S_mulss(x0,v_d(M32(0x39907a8u,0)));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L20ff29d;}
L20ff298:;
M8(esp,12)=0x0u;
L20ff29d:;
ecx=M32(ebp,36);
esp=esp-0x8u;
x1=S_mulss(x1,v_d(M32(0x398f9f4u,0)));
edx=esp;
esi=0;
eax=M32(ebp,32);
x3=S_mulss(x3,v_d(M32(0x398fd88u,0)));
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
edi=M32(ebp,56);
if(((i32)fr==0)){eax=esi;}
esp=esp-0x8u;
x1=S_addss(x1,x3);
M32(ebx,720)=x1[0];
M32(edx,0)=eax;
M32(edx,4)=ecx;
edx=esp;
ecx=M32(ebp,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=M32(ebp,24);
if(((i32)fr==0)){eax=esi;}
esp=esp-0x8u;
M32(edx,0)=eax;
M32(edx,4)=ecx;
edx=esp;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=M32(ebp,8);
if(((i32)fr==0)){eax=esi;}
esi=M32(ebp,44);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
M32(edx,4)=ecx;
ecx=ebx;
M32(edx,0)=eax;
CP(0x20ff30d)g_esp=esp;eax=f_20fe610(ecx,edx);esp+=40;
eax=M32(ebp,40);
esp=esp-0x8u;
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,568));
edx=esp;
esi=0;
ecx=M32(eax,256);
eax=M32(eax,260);
M32(esp,32)=ecx;
ecx=M32(ebp,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M32(esp,36)=eax;
eax=M32(ebp,32);
if(((i32)fr==0)){eax=esi;}
M32(edx,4)=ecx;
esp=esp-0x8u;
M32(edx,0)=eax;
ecx=M32(ebp,20);
edx=esp;
eax=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,48);esp-=4;M32(esp,0)=t;}
if(((i32)fr==0)){eax=esi;}
M32(edx,4)=ecx;
ecx=M32(esp,40);
M32(edx,0)=eax;
eax=(esp+48);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x20ff369)g_esp=esp;eax=f_20fe360(ecx,0);esp+=36;x0=g_x0;
eax=M32(ebp,52);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=x0[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=56;return eax;
}
u32 f_20ff380(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L20ff380:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
x5=v_d(M32(0x39907a8u,0));
edx=0;
x4=v_d(M32(0x398fe6cu,0));
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(esi,24);
M32(edi,0)=eax;
ecx=(edi+268);
eax=M32(esi,28);
M32(edi,4)=eax;

L20ff3b0:;
{u32 a=edx,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20ff3ba;}
L20ff3b5:;
x3=(V){0,0,0,0};
goto L20ff3e3;
L20ff3ba:;
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L20ff3e0;}
L20ff3bf:;
eax=(edx-0x5u);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x3=S_cvtpd2ps(x3,x0);
x3=S_divss(x3,x5);
goto L20ff3e3;
L20ff3e0:;
x3=x4;
L20ff3e3:;
x2=x4;
x0=x3;
x0=S_mulss(x0,v_d(M32(esi,12)));
x2=S_subss(x2,x3);
{u32 a=edx;u32 r=a+1;edx=r;}
x1=x2;
x1=S_mulss(x1,v_d(M32(esi,0)));
x1=S_addss(x1,x0);
x0=x2;
M32(ecx-0x104u,0)=x1[0];
x1=x3;
x1=S_mulss(x1,v_d(M32(esi,16)));
x0=S_mulss(x0,v_d(M32(esi,4)));
x1=S_addss(x1,x0);
M32(ecx,0)=x1[0];
x3=S_mulss(x3,v_d(M32(esi,20)));
x2=S_mulss(x2,v_d(M32(esi,8)));
x3=S_addss(x3,x2);
M32(ecx,260)=x3[0];
ecx=ecx+0x4u;
{u32 a=edx,b=0x41u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20ff3b0;}
L20ff440:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_20ff460(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L20ff460:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28269a5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x10u,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
M32(ebx,8)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20ff523;}
L20ff4a2:;
{u32 a=eax,b=0x9249249u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20ff538;}
L20ff4ad:;
esi=(eax*8);
esi=esi-eax;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x20ff4bf)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
M32(ebp-0x14u,0)=ebx;
M32(ebx,0)=edi;
esp=esp+0x4u;
M32(ebx,4)=edi;
ecx=(esi+edi);
M32(ebx,8)=ecx;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x20u,0)=edi;
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x18u,0)=ebx;
esi=M32(ebp,12);
ebx=M32(ebp,8);
M8(ebp-0x4u,0)=0x1u;
edx=(esi+12);

L20ff4f0:;
eax=M32(esi,0);
ecx=(edi+12);
M32(edi,0)=eax;
eax=M32(esi,4);
M32(edi,4)=eax;
eax=M32(esi,8);
esp-=4;M32(esp,0)=edx;
M32(edi,8)=eax;
CP(0x20ff509)g_esp=esp;eax=f_6f63c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esi,24);
edx=(esi+12);
M32(edi,24)=eax;
edi=edi+0x1cu;
M32(ebp-0x1cu,0)=edi;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L20ff4f0;}
L20ff51d:;
ebx=M32(ebp-0x10u,0);
M32(ebx,4)=edi;
L20ff523:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L20ff538:;
CP(0x20ff53d)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x20ff53d);
}
u32 f_20ff540(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L20ff540:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20ff5cf;}
L20ff563:;
edx=M32(edi,4);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x20ff56c)g_esp=esp;eax=f_20ff5f0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(edi,8);
eax=0x92492493u;
esi=M32(edi,0);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
eax=(ecx*8);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20ff5ab;}
L20ff59c:;
ecx=M32(esi-0x4u,0);
esi=esi-ecx;
eax=(esi-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20ff5df;}
L20ff5a9:;
esi=ecx;
L20ff5ab:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x20ff5b8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,0)=0x0u;
esp=esp+0x4u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
L20ff5cf:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L20ff5df:;
SG(ebx);SG(edi);CP(0x20ff5e4)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x20ff5e4);
}
u32 f_20ff5f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L20ff5f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e75a0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20ff66c;}
L20ff610:;
esi=(ecx+20);
L20ff613:;
ecx=M32(esi-0x8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20ff662;}
L20ff61a:;
eax=M32(esi,0);
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20ff637;}
L20ff628:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20ff67c;}
L20ff635:;
ecx=edx;
L20ff637:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x20ff644)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
M32(esi-0x8u,0)=0x0u;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0x0u;
L20ff662:;
esi=esi+0x1cu;
eax=(esi-0x14u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20ff613;}
L20ff66c:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L20ff67c:;
SG(ebx);SG(edi);CP(0x20ff681)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x20ff681);
}
u32 f_20ff6c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L20ff6c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28269e8u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x2cu;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=0;
M32(ebp-0x14u,0)=edi;
esp-=4;M32(esp,0)=ebx;
M32(edi,0)=eax;
eax=M32(ebp,12);
M32(edi,4)=eax;
eax=M32(ebp,16);
M32(edi,8)=eax;
eax=0x1u;
{u32 q[4];rt_cpuid(eax,ecx,q);eax=q[0];ebx=q[1];ecx=q[2];edx=q[3];}
esi=ebx;
ebx=M32(esp,0);esp+=4;

ebx=(ebp-0x38u);
M32(ebx,0)=eax;
eax=0x1u;
M32(ebx,4)=esi;
M32(ebx,8)=ecx;
M32(ebx,12)=edx;
ecx=M32(ebp-0x2cu,0);
{u32 n=26;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x1u);
M8(edi,12)=(u8)ecx;
ecx=0;
esp-=4;M32(esp,0)=ebx;
{u32 q[4];rt_cpuid(eax,ecx,q);eax=q[0];ebx=q[1];ecx=q[2];edx=q[3];}
esi=ebx;
M8(edi,13)=0x0u;
ebx=M32(esp,0);esp+=4;

ebx=(ebp-0x38u);
M32(ebx,0)=eax;
M32(ebx,4)=esi;
esi=0;
M32(ebx,8)=ecx;
M32(ebx,12)=edx;
ebx=0;
eax=M32(ebp-0x2cu,0);
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
M32(ebp-0x28u,0)=ebx;
M8(edi,13)=(u8)eax;
edi=edi+0x10u;
eax=M32(ebp-0x14u,0);
M32(ebp,12)=edi;
M32(ebp-0x24u,0)=ebx;
M32(ebp-0x20u,0)=esi;
eax=M32(eax,8);
M32(ebp,8)=eax;
M32(ebp,16)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20ff7a5;}
L20ff76a:;
{u32 a=eax,b=0xffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20ff9ec;}
L20ff775:;
esi=eax;
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x20ff780)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
eax=M32(ebp,8);
esi=esi+ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x28u,0)=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x20u,0)=esi;
CP(0x20ff79c)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(ebp,16)=esi;
M32(ebp-0x24u,0)=esi;
L20ff7a5:;
M32(ebp-0x4u,0)=0x0u;
eax=0x10624dd3u;
ecx=M32(ebp-0x14u,0);
{i64 r=(i64)(i32)eax*(i32)M32(ecx,4);eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(edi,0)=0x0u;
{u32 n=10;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
M32(edi,4)=0x0u;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
M32(edi,8)=0x0u;
M32(ebp,8)=eax;
if(((i32)fr==0)){goto L20ff8ad;}
L20ff7de:;
{u32 a=eax,b=0x15555555u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20ff9f1;}
L20ff7e9:;
esi=(eax+eax*2);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x20ff7f5)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,0)=eax;
esp=esp+0x4u;
M32(edi,4)=eax;
eax=eax+esi;
M32(edi,8)=eax;
M32(ebp-0x18u,0)=edi;
edi=M32(edi,0);
eax=M32(ebp,12);
M32(ebp-0x34u,0)=edi;
M32(ebp-0x30u,0)=edi;
M32(ebp-0x2cu,0)=eax;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(ebp-0x4u,0)=0x2u;
if((fa<=fb)){goto L20ff8a7;}
L20ff821:;
eax=M32(ebp,8);
ecx=M32(ebp,16);

L20ff830:;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20ff896;}
L20ff848:;
eax=ecx;
eax=eax-ebx;
ebx=eax;
M32(ebp-0x1cu,0)=eax;
{u32 n=8;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 a=ebx,b=0xffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20ff9fb;}
L20ff860:;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x20ff869)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(edi,0)=eax;
M32(edi,4)=eax;
eax=eax+ebx;
M32(edi,8)=eax;
esi=M32(edi,0);
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x20ff884)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,16);
eax=(ebx+esi);
ebx=M32(ebp-0x28u,0);
esp=esp+0xcu;
M32(edi,4)=eax;
eax=M32(ebp,8);
L20ff896:;
edi=edi+0xcu;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x30u,0)=edi;
M32(ebp,8)=eax;
if((fa!=fb)){goto L20ff830;}
L20ff8a4:;
eax=M32(ebp,12);
L20ff8a7:;
M32(eax,4)=edi;
edi=M32(ebp,12);
L20ff8ad:;
M8(ebp-0x4u,0)=0x5u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20ff8e6;}
L20ff8b5:;
eax=M32(ebp-0x20u,0);
ecx=ebx;
eax=eax-ebx;
eax=eax&0xffffff00u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20ff8d9;}
L20ff8c8:;
ebx=M32(ebx-0x4u,0);
ecx=ecx-ebx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20ff9f6;}
L20ff8d9:;
esp-=4;M32(esp,0)=ebx;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x20ff8e3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L20ff8e6:;
esi=M32(edi,0);
ecx=0;
M32(ebp,8)=ecx;
eax=0x2aaaaaabu;
ecx=M32(edi,4);
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L20ff9d6;}
L20ff908:;
ebx=0;

L20ff910:;
eax=M32(esi+ebx,4);
edx=0;
eax=eax-M32(esi+ebx,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp,16)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20ff9b2;}
L20ff927:;
ecx=(ebp-0x1cu);
M32(ebp-0x1cu,0)=edx;
eax=M32(ecx,0);
edi=(ebp-0x18u);
M32(ebp-0x18u,0)=edx;
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20ff955;}
L20ff939:;
{u8 a=(u8)eax,b=M8(edi,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L20ff959;}
L20ff93d:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edi,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L20ff959;}
L20ff945:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edi,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L20ff959;}
L20ff94d:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edi,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L20ff959;}
L20ff955:;
eax=0;
goto L20ff95e;
L20ff959:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L20ff95e:;
ecx=0;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x18u,0)=ecx;
L20ff966:;
edi=M32(ebx+esi,0);
edi=edi+ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L20ff983;}
L20ff96f:;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x20ff97b)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,16);
esp=esp+0xcu;
goto L20ff98c;
L20ff983:;
ecx=0x40u;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L20ff98c:;
edi=M32(ebp,12);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=M32(ebp-0x18u,0);
ecx=ecx+0x100u;
M32(ebp,16)=edx;
M32(ebp-0x18u,0)=ecx;
esi=M32(edi,0);
eax=M32(ebx+esi,4);
eax=eax-M32(ebx+esi,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x1cu,0);
if((ca<cb)){goto L20ff966;}
L20ff9b2:;
ecx=M32(edi,4);
eax=0x2aaaaaabu;
{u32 t=(ebp+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ebx=ebx+0xcu;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(ebp,8),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20ff910;}
L20ff9d6:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
L20ff9ec:;
CP(0x20ff9f1)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x20ff9f1);
L20ff9f1:;
CP(0x20ff9f6)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x20ff9f6);
L20ff9f6:;
SG(ebx);SG(edi);CP(0x20ff9fb)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x20ff9fb);
L20ff9fb:;
CP(0x20ffa00)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x20ffa00);
}
u32 f_20ffa20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L20ffa20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x768u;
x0=v_d(M32(ebp,28));
edx=0;
x2=MV(0x37d63c0u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,24);
esi=(esp+1656);
M32(esp,32)=ecx;
ecx=(esp+1640);
x0=S_shufps(x0,x0,0);
ecx=ecx-edi;
MV(esp,80)=x0;
esi=esi-edi;
eax=(edi+32);
L20ffa61:;
x1=MV(eax-0x20u,0);
x0=x2;
x1=S_mulps(x1,x1);
x0=S_subps(x0,x1);
x1=MV(eax-0x10u,0);
x1=S_mulps(x1,x1);
MV(esp+edx*4,1640)=x0;
x0=x2;
x0=S_subps(x0,x1);
x1=MV(eax,0);
x1=S_mulps(x1,x1);
MV(esp+edx*4,1656)=x0;
edx=edx+0x10u;
x0=x2;
x0=S_subps(x0,x1);
x1=MV(eax,16);
x1=S_mulps(x1,x1);
MV(ecx+eax,0)=x0;
x0=x2;
x0=S_subps(x0,x1);
MV(esi+eax,0)=x0;
eax=eax+0x40u;
{u32 a=edx,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20ffa61;}
L20ffab7:;
x2=v_d(M32(0x398fe6cu,0));
{u32 a=edx,b=0x41u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L20ffb7f;}
L20ffac8:;
eax=0x41u;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20ffb60;}
L20ffad8:;
eax=(edi+8);
esi=(esp+1644);
eax=(eax+edx*4);
esi=esi-edi;

L20ffaf0:;
x1=v_d(M32(eax-0x8u,0));
x0=x2;
x1=S_mulss(x1,x1);
x0=S_subss(x0,x1);
x1=v_d(M32(eax-0x4u,0));
x1=S_mulss(x1,x1);
M32(esp+edx*4,1640)=x0[0];
x0=x2;
x0=S_subss(x0,x1);
x1=v_d(M32(eax,0));
x1=S_mulss(x1,x1);
M32(esp+edx*4,1644)=x0[0];
x0=x2;
x0=S_subss(x0,x1);
edx=edx+0x4u;
x1=v_d(M32(eax,4));
edi=edx;
x1=S_mulss(x1,x1);
M32(eax+ecx,0)=x0[0];
x0=x2;
x0=S_subss(x0,x1);
M32(esi+eax,0)=x0[0];
eax=eax+0x10u;
{u32 a=edx,b=0x3eu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20ffaf0;}
L20ffb58:;
{u32 a=edi,b=0x41u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(ebp,24);
if((ca>=cb)){goto L20ffb7f;}
L20ffb60:;
x1=v_d(M32(edi+edx*4,0));
x0=x2;
x1=S_mulss(x1,x1);
x0=S_subss(x0,x1);
M32(esp+edx*4,1640)=x0[0];
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=0x41u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20ffb60;}
L20ffb7f:;
esi=M32(esp,32);
ecx=(esp+1640);
esp=esp-0x8u;
eax=M32(esi,0);
M32(esp,44)=eax;
eax=esp;
M32(eax,0)=ecx;
ecx=(esp+44);
M32(eax,4)=0x41u;
CP(0x20ffba7)g_esp=esp;eax=f_20faf90(ecx,0);esp+=12;
x1=v_d(M32(ebp,28));
x0=v_d(M32(0x398fe6cu,0));
x1=S_mulss(x1,x1);
x0=S_subss(x0,x1);
g_x0=x0;CP(0x20ffbc1)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x0=S_mulss(x0,v_d(M32(0x398fb8cu,0)));
M32(esp,36)=0x0u;
M32(esp,48)=x0[0];
if((fa<=fb)){goto L2100546;}
L20ffbe1:;
eax=(esp+1640);
M32(esp,8)=0x0u;
edi=edi-eax;
M32(esp,28)=0x0u;
eax=(esi+13);
M32(ebp,24)=edi;
ecx=0;
M32(esp,44)=eax;
M32(esp,24)=ecx;

L20ffc10:;
esi=M32(ebp,32);
eax=(esp+96);
esi=esi+ecx;
esp-=4;M32(esp,0)=0x104u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x20ffc25)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=(esi+260);
esp-=4;M32(esp,0)=0x104u;
esp-=4;M32(esp,0)=eax;
eax=(esp+364);
esp-=4;M32(esp,0)=eax;
CP(0x20ffc41)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,36);
esp=esp+0xcu;
edx=edx+M32(ebp,8);
ecx=0;
M32(esp,612)=0x0u;
M32(esp,356)=0x0u;


L20ffc70:;
eax=(esp+1640);
eax=eax+ecx;
x1=v_d(M32(edi+eax,0));
x0=x1;
x0=S_mulss(x0,v_d(M32(esp+ecx,96)));
M32(esp+ecx,96)=x0[0];
x1=S_mulss(x1,v_d(M32(esp+ecx,356)));
M32(esp+ecx,356)=x1[0];
x1=v_d(M32(eax,0));
x0=x1;
x0=S_mulss(x0,v_d(M32(edx,0)));
x0=S_addss(x0,v_d(M32(esp+ecx,96)));
M32(esp+ecx,96)=x0[0];
x1=S_mulss(x1,v_d(M32(edx,260)));
edx=edx+0x4u;
x1=S_addss(x1,v_d(M32(esp+ecx,356)));
M32(esp+ecx,356)=x1[0];
ecx=ecx+0x4u;
{u32 a=ecx,b=0x104u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20ffc70;}
L20ffcde:;
x0=v_d(M32(esp,96));
edx=0x2u;
M32(esp,1128)=x0[0];
ecx=0x1u;
x0=v_d(M32(esp,352));
M32(esp,1132)=x0[0];

L20ffd10:;
eax=M32(esp+ecx*4,96);
edx=(edx+18);
M32(esp+edx*4,1056)=eax;
eax=M32(esp+ecx*4,356);
M32(esp+edx*4,1060)=eax;
eax=M32(esp+ecx*4,100);
M32(esp+edx*4,1064)=eax;
eax=M32(esp+ecx*4,360);
M32(esp+edx*4,1068)=eax;
eax=M32(esp+ecx*4,104);
M32(esp+edx*4,1072)=eax;
eax=M32(esp+ecx*4,364);
M32(esp+edx*4,1076)=eax;
eax=M32(esp+ecx*4,108);
M32(esp+edx*4,1080)=eax;
eax=M32(esp+ecx*4,368);
M32(esp+edx*4,1084)=eax;
eax=M32(esp+ecx*4,112);
M32(esp+edx*4,1088)=eax;
eax=M32(esp+ecx*4,372);
M32(esp+edx*4,1092)=eax;
eax=M32(esp+ecx*4,116);
M32(esp+edx*4,1096)=eax;
eax=M32(esp+ecx*4,376);
M32(esp+edx*4,1100)=eax;
eax=M32(esp+ecx*4,120);
M32(esp+edx*4,1104)=eax;
eax=M32(esp+ecx*4,380);
M32(esp+edx*4,1108)=eax;
eax=M32(esp+ecx*4,124);
M32(esp+edx*4,1112)=eax;
eax=M32(esp+ecx*4,384);
M32(esp+edx*4,1116)=eax;
eax=M32(esp+ecx*4,128);
M32(esp+edx*4,1120)=eax;
eax=M32(esp+ecx*4,388);
ecx=ecx+0x9u;
M32(esp+edx*4,1124)=eax;
{u32 a=ecx,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20ffd10;}
L20ffe03:;
ecx=M32(esp,44);
eax=(esp+1128);
esp-=4;M32(esp,0)=eax;
CP(0x20ffe14)g_esp=esp;eax=f_20f7250(ecx,0);esp+=8;edx=RG(edx);
edi=M32(ebp,40);
eax=M32(edi,0);
ecx=M32(eax,0);
eax=M32(esp,32);
ecx=ecx+M32(esp,8);
eax=M32(eax,16);
ecx=M32(ecx,0);
esi=M32(eax,0);
esi=esi+M32(esp,28);
edx=(ecx+252);
{u32 a=ecx,b=0x31ae3bcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20ffe44;}
L20ffe3c:;
{u32 a=edx,b=0x31ae1c0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L20ffe68;}
L20ffe44:;
eax=(esp+1380);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20ffe5a;}
L20ffe4f:;
eax=(esp+1128);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L20ffe68;}
L20ffe5a:;
eax=(esi+252);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20ffeb6;}
L20ffe64:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20ffeb6;}
L20ffe68:;
edx=esi;
edx=edx-0x31ae2c0u;
eax=0;
L20ffe72:;
x1=v_d(M32(eax+edx+0x31ae2c0u,0));
x1=S_mulss(x1,v_d(M32(eax+0x31ae2c0u,0)));
M32(eax+ecx,0)=x1[0];
x0=v_d(M32(esp+eax,1128));
x0=S_mulss(x0,v_d(M32(eax+0x31ae1c0u,0)));
x0=S_addss(x0,x1);
x0=S_mulss(x0,v_d(M32(0x398f8ccu,0)));
M32(eax+ecx,0)=x0[0];
eax=eax+0x4u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20ffe72;}
L20ffeb4:;
goto L20fff08;
L20ffeb6:;
x3=MV(0x3997c80u,0);
edx=esi;
edx=edx-0x31ae2c0u;
eax=0;

L20ffed0:;
x0=MV(eax+0x31ae1c0u,0);
x2=MV(esp+eax,1128);
x1=MV(edx+eax+0x31ae2c0u,0);
x2=S_mulps(x2,x0);
x0=MV(eax+0x31ae2c0u,0);
x1=S_mulps(x1,x0);
x2=S_addps(x2,x1);
x2=S_mulps(x2,x3);
MV(eax+ecx,0)=x2;
eax=eax+0x10u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20ffed0;}
L20fff08:;
esp-=4;M32(esp,0)=0x100u;
eax=(esp+1388);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x20fff1b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(edi,4);
eax=0x2aaaaaabu;
ecx=esi;
M32(esp,24)=0x1u;
ecx=ecx-M32(edi,0);
esp=esp+0xcu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L20fffe0;}
L20fff46:;
eax=M32(edi,0);
edx=0xcu;
x2=MV(esp,80);
M32(esp,20)=eax;
L20fff56:;
eax=M32(eax+edx,0);
eax=eax+M32(esp,8);
ecx=M32(eax,0);
eax=0x20u;
L20fff64:;
x0=MV(eax+ecx-0x20u,0);
x1=x2;
x1=S_mulps(x1,x0);
MV(eax+ecx-0x20u,0)=x1;
x0=MV(eax+ecx-0x10u,0);
x1=x2;
x1=S_mulps(x1,x0);
MV(eax+ecx-0x10u,0)=x1;
x0=MV(ecx+eax,0);
x1=x2;
x1=S_mulps(x1,x0);
MV(ecx+eax,0)=x1;
x0=MV(eax+ecx,16);
x1=x2;
x1=S_mulps(x1,x0);
MV(eax+ecx,16)=x1;
eax=eax+0x40u;
{u32 a=eax,b=0x120u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20fff64;}
L20fffac:;
esi=M32(edi,4);
edx=edx+0xcu;
{u32 t=(esp+12);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=esi;
ecx=ecx-M32(edi,0);
eax=0x2aaaaaabu;
M32(esp,16)=edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(esp,16);
{u32 a=M32(esp,12),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,20);
if((ca<cb)){goto L20fff56;}
L20fffe0:;
esi=esi-M32(edi,0);
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21002d9;}
L20ffffb:;
esi=M32(ebp,16);
eax=(esp+96);
esi=esi+M32(esp,24);
esp-=4;M32(esp,0)=0x104u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x2100012)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=(esi+260);
esp-=4;M32(esp,0)=0x104u;
esp-=4;M32(esp,0)=eax;
eax=(esp+364);
esp-=4;M32(esp,0)=eax;
CP(0x210002e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=v_d(M32(esp,108));
esp=esp+0xcu;
M32(esp,616)=x0[0];
edx=0x2u;
x0=v_d(M32(esp,352));
ecx=0x1u;
M32(esp,612)=0x0u;
M32(esp,356)=0x0u;
M32(esp,620)=x0[0];
L2100072:;
eax=M32(esp+ecx*4,96);
edx=(edx+18);
M32(esp+edx*4,544)=eax;
eax=M32(esp+ecx*4,356);
M32(esp+edx*4,548)=eax;
eax=M32(esp+ecx*4,100);
M32(esp+edx*4,552)=eax;
eax=M32(esp+ecx*4,360);
M32(esp+edx*4,556)=eax;
eax=M32(esp+ecx*4,104);
M32(esp+edx*4,560)=eax;
eax=M32(esp+ecx*4,364);
M32(esp+edx*4,564)=eax;
eax=M32(esp+ecx*4,108);
M32(esp+edx*4,568)=eax;
eax=M32(esp+ecx*4,368);
M32(esp+edx*4,572)=eax;
eax=M32(esp+ecx*4,112);
M32(esp+edx*4,576)=eax;
eax=M32(esp+ecx*4,372);
M32(esp+edx*4,580)=eax;
eax=M32(esp+ecx*4,116);
M32(esp+edx*4,584)=eax;
eax=M32(esp+ecx*4,376);
M32(esp+edx*4,588)=eax;
eax=M32(esp+ecx*4,120);
M32(esp+edx*4,592)=eax;
eax=M32(esp+ecx*4,380);
M32(esp+edx*4,596)=eax;
eax=M32(esp+ecx*4,124);
M32(esp+edx*4,600)=eax;
eax=M32(esp+ecx*4,384);
M32(esp+edx*4,604)=eax;
eax=M32(esp+ecx*4,128);
M32(esp+edx*4,608)=eax;
eax=M32(esp+ecx*4,388);
ecx=ecx+0x9u;
M32(esp+edx*4,612)=eax;
{u32 a=ecx,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2100072;}
L2100165:;
ecx=M32(esp,44);
eax=(esp+616);
esp-=4;M32(esp,0)=eax;
CP(0x2100176)g_esp=esp;eax=f_20f7250(ecx,0);esp+=8;edx=RG(edx);
eax=M32(edi,0);
ecx=(esp+868);
x1=v_d(M32(esp,48));
esi=0;
x1=S_mulss(x1,v_d(M32(0x398f8ccu,0)));
eax=M32(eax,12);
eax=eax+M32(esp,8);
x2=x1;
x2=S_shufps(x2,x2,0);
edx=M32(eax,0);
eax=(edx+252);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L210026f;}
L21001ad:;
ecx=(esp+616);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L210026f;}
L21001bc:;
eax=(esp+620);
edi=0x8u;
edi=edi-eax;
ecx=(esp+620);
eax=0xcu;
eax=eax-ecx;
M32(esp,16)=eax;

L21001e0:;
ecx=(esp+620);
x0=x1;
x0=S_mulss(x0,v_d(M32(ecx+esi*4-0x4u,0)));
ecx=(ecx+esi*4);
eax=(ecx+edi);
x0=S_addss(x0,v_d(M32(edx+esi*4,0)));
M32(edx+esi*4,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(ecx,0)));
x0=S_addss(x0,v_d(M32(edx+esi*4,4)));
M32(edx+esi*4,4)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(ecx,4)));
esi=esi+0x4u;
x0=S_addss(x0,v_d(M32(eax+edx,0)));
M32(eax+edx,0)=x0[0];
x0=x1;
eax=M32(esp,16);
x0=S_mulss(x0,v_d(M32(ecx,8)));
eax=eax+ecx;
x0=S_addss(x0,v_d(M32(eax+edx,0)));
M32(eax+edx,0)=x0[0];
{u32 a=esi,b=0x3du;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21001e0;}
L2100245:;
edi=M32(ebp,40);
{u32 a=esi,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21002d9;}
L2100251:;
x0=x1;
x0=S_mulss(x0,v_d(M32(esp+esi*4,616)));
x0=S_addss(x0,v_d(M32(edx+esi*4,0)));
M32(edx+esi*4,0)=x0[0];
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2100251;}
L210026d:;
goto L21002d9;
L210026f:;
eax=0;
L2100271:;
x1=MV(esp+eax,616);
x0=MV(eax+edx,0);
x1=S_mulps(x1,x2);
x1=S_addps(x1,x0);
MV(eax+edx,0)=x1;
x1=MV(esp+eax,632);
x0=MV(eax+edx,16);
x1=S_mulps(x1,x2);
x1=S_addps(x1,x0);
MV(eax+edx,16)=x1;
x1=MV(esp+eax,648);
x0=MV(edx+eax,32);
x1=S_mulps(x1,x2);
x1=S_addps(x1,x0);
MV(edx+eax,32)=x1;
x1=MV(esp+eax,664);
x0=MV(edx+eax,48);
x1=S_mulps(x1,x2);
x1=S_addps(x1,x0);
MV(edx+eax,48)=x1;
eax=eax+0x40u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2100271;}
L21002d9:;
esi=M32(ebp,40);
eax=0x2aaaaaabu;
edi=M32(edi,4);
ecx=edi;
M32(esp,16)=0x1u;
esi=M32(esi,0);
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2100486;}
L2100306:;
eax=M32(esp,32);
edx=esi;
edi=0xcu;
M32(esp,76)=edx;
M32(esp,20)=edi;
eax=M32(eax,16);
M32(esp,40)=eax;
goto L2100326;
L2100322:;
edi=M32(esp,20);
L2100326:;
eax=M32(edi+eax,0);
ecx=M32(esp,28);
ecx=ecx+eax;
M32(esp,12)=0x8u;
eax=M32(edi+edx,0);
edx=M32(esp,8);
esi=M32(edx+eax,0);
eax=0x4u;
eax=eax-ecx;
edx=(ecx+8);
M32(esp,52)=eax;
eax=0x8u;
edi=M32(esp,52);
eax=eax-ecx;
M32(esp,56)=eax;
eax=0xcu;
eax=eax-ecx;
M32(esp,60)=eax;
eax=0x10u;
eax=eax-ecx;
M32(esp,64)=eax;
eax=0x14u;
eax=eax-ecx;
M32(esp,68)=eax;
eax=0xfffffff8u;
eax=eax-ecx;
M32(esp,72)=eax;

L2100390:;
ecx=(eax+edx);
eax=M32(edx-0x8u,0);
x0=v_d(M32(ecx+esi,0));
M32(ecx+esi,0)=eax;
eax=M32(edx-0x4u,0);
M32(edx-0x8u,0)=x0[0];
x0=v_d(M32(ecx+esi,4));
M32(ecx+esi,4)=eax;
ecx=M32(esp,12);
eax=M32(edx,0);
M32(edx-0x4u,0)=x0[0];
x0=v_d(M32(ecx+esi,0));
M32(ecx+esi,0)=eax;
ecx=(edi+edx);
eax=M32(edx,4);
M32(edx,0)=x0[0];
x0=v_d(M32(ecx+esi,0));
M32(ecx+esi,0)=eax;
ecx=M32(esp,56);
eax=M32(edx,8);
ecx=ecx+edx;
M32(edx,4)=x0[0];
x0=v_d(M32(ecx+esi,0));
M32(ecx+esi,0)=eax;
ecx=M32(esp,60);
eax=M32(edx,12);
ecx=ecx+edx;
M32(edx,8)=x0[0];
x0=v_d(M32(ecx+esi,0));
M32(ecx+esi,0)=eax;
ecx=M32(esp,64);
eax=M32(edx,16);
ecx=ecx+edx;
M32(edx,12)=x0[0];
x0=v_d(M32(ecx+esi,0));
M32(ecx+esi,0)=eax;
ecx=M32(esp,68);
eax=M32(edx,20);
ecx=ecx+edx;
M32(edx,16)=x0[0];
x0=v_d(M32(ecx+esi,0));
M32(ecx+esi,0)=eax;
eax=M32(esp,12);
eax=eax+0x20u;
M32(edx,20)=x0[0];
edx=edx+0x20u;
M32(esp,12)=eax;
{u32 a=eax,b=0x108u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,72);
if((ca<cb)){goto L2100390;}
L210044f:;
eax=M32(ebp,40);
{u32 t=(esp+16);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(esp+20),b=0xcu;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(eax,4);
ecx=edi;
esi=M32(eax,0);
ecx=ecx-esi;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(esp,76);
{u32 a=M32(esp,16),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,40);
if((ca<cb)){goto L2100322;}
L2100486:;
edi=edi-esi;
M32(esp,40)=0x0u;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)edi;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L2100512;}
L21004a2:;
edi=M32(esp,40);
L21004a6:;
eax=M32(esi,0);
ecx=0;
edx=M32(esp,8);
x1=v_d(M32(0x3991174u,0));
eax=M32(edx+eax,0);

L21004c0:;
x0=v_d(M32(eax+ecx*4,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L21004cf;}
L21004ca:;
x0=x1;
goto L21004e7;
L21004cf:;
x1=v_d(M32(0x3990da8u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L21004df;}
L21004dc:;
x0=x1;
L21004df:;
x1=v_d(M32(0x3991174u,0));
L21004e7:;
M32(eax+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21004c0;}
L21004f2:;
eax=M32(ebp,40);
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0xcu;
ecx=M32(eax,4);
ecx=ecx-M32(eax,0);
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21004a6;}
L2100512:;
edx=M32(esp,36);
eax=M32(esp,32);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=M32(esp,24);
{u32 t=(esp+28),b=0x100u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+0x208u;
{u32 t=(esp+8),b=0xcu;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(ebp,24);
M32(esp,36)=edx;
M32(esp,24)=ecx;
{u32 a=edx,b=M32(eax,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20ffc10;}
L2100546:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=40;return eax;
}

#include "web.h"
u32 f_6dfbb0(u32,u32);
u32 f_6e0580(u32,u32);
u32 f_6f90c0(u32,u32);
u32 f_707ce0(u32,u32);
u32 f_718b90(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_719470(u32,u32);
u32 f_719930(u32,u32);
u32 f_719a00(u32,u32);
u32 f_760dc0(u32,u32);
u32 f_775310(u32,u32);
u32 f_b61cc0(u32,u32);
u32 f_b61d90(u32,u32);
u32 f_b97820(u32,u32);
u32 f_b97970(u32,u32);
u32 f_b97aa0(u32,u32);
u32 f_11068e0(u32,u32);
u32 f_1106f40(u32,u32);
u32 f_1107790(u32,u32);
u32 f_1107ed0(u32,u32);
u32 f_1107f20(u32,u32);
u32 f_1108030(u32,u32);
u32 f_11080b0(u32,u32);
u32 f_11081b0(u32,u32);
u32 f_1108530(u32,u32);
u32 f_1108580(u32,u32);
u32 f_1108670(u32,u32);
u32 f_1108830(u32,u32);
u32 f_1108870(u32,u32);
u32 f_11088b0(u32,u32);
u32 f_1108ad0(u32,u32);
u32 f_1108b90(u32,u32);
u32 f_1108c40(u32,u32);
u32 f_1108e90(u32,u32);
u32 f_1108fe0(u32,u32);
u32 f_1109280(u32,u32);
u32 f_1109420(u32,u32);
u32 f_1109590(u32,u32);
u32 f_1109b40(u32,u32);
u32 f_1109b80(u32,u32);
u32 f_1109be0(u32,u32);
u32 f_1109d70(u32,u32);
u32 f_1109fa0(u32,u32);
u32 f_1109fe0(u32,u32);
u32 f_110a200(u32,u32);
u32 f_110a470(u32,u32);
u32 f_110a5c0(u32,u32);
u32 f_110a6d0(u32,u32);
u32 f_110aad0(u32,u32);
u32 f_110ade0(u32,u32);
u32 f_110b820(u32,u32);
u32 f_110b8e0(u32,u32);
u32 f_110b940(u32,u32);
u32 f_110b9d0(u32,u32);
u32 f_110bab0(u32,u32);
u32 f_110bb70(u32,u32);
u32 f_110bbd0(u32,u32);
u32 f_110be20(u32,u32);
u32 f_110bef0(u32,u32);
u32 f_110c160(u32,u32);
u32 f_110c450(u32,u32);
u32 f_110c620(u32,u32);
u32 f_110c710(u32,u32);
u32 f_110c800(u32,u32);
u32 f_110cdc0(u32,u32);
u32 f_110cfd0(u32,u32);
u32 f_110d270(u32,u32);
u32 f_110d420(u32,u32);
u32 f_110d4d0(u32,u32);
u32 f_110d5c0(u32,u32);
u32 f_110d6b0(u32,u32);
u32 f_1110e30(u32,u32);
u32 f_1110fb0(u32,u32);
u32 f_11114c0(u32,u32);
u32 f_1111df0(u32,u32);
u32 f_1112020(u32,u32);
u32 f_11125a0(u32,u32);
u32 f_11128b0(u32,u32);
u32 f_11133b0(u32,u32);
u32 f_1113660(u32,u32);
u32 f_11136c0(u32,u32);
u32 f_12c6590(u32,u32);
u32 f_1a5c1a0(u32,u32);
u32 f_1a5c300(u32,u32);
u32 f_1a5e7c0(u32,u32);
u32 f_1a5f5e0(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc64e0(u32,u32);
u32 f_2688088(u32,u32);
u32 f_26883c4(u32,u32);
u32 f_268841f(u32,u32);
u32 f_269d019(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_269d730(u32,u32);
u32 f_269d7e0(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a9157(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26af6c9(u32,u32);
u32 f_26d8800(u32,u32);
u32 f_1108030(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1108030:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e705du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
ecx=(ebp-0x18u);
SG(edi);CP(0x1108053)g_esp=esp;eax=f_1107f20(ecx,edx);esp+=4;
ecx=eax;
M32(ebp-0x4u,0)=0x0u;
CP(0x1108061)g_esp=esp;eax=f_1107ed0(ecx,0);esp=RG(esp);
TRAP(0x1108061);
}
u32 f_1108070(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1108070:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
edx=(edx&0xffff0000u)|(u16)(M16(ebp,8));
eax=0x1u;
M16(ecx,0)=(u16)eax;
eax=(u16)edx;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110809d;}
L1108089:;
eax=0x16eu;
{u16 a=(u16)edx,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L11080a3;}
L1108093:;
M16(ecx,0)=(u16)edx;
eax=ecx;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L110809d:;
esp-=4;M32(esp,0)=ecx;
SG(edi);CP(0x11080a3)g_esp=esp;eax=f_1108030(0,edx);esp=RG(esp);
TRAP(0x11080a3);
L11080a3:;
esp-=4;M32(esp,0)=ecx;
SG(edi);CP(0x11080a9)g_esp=esp;eax=f_1108030(0,edx);esp=RG(esp);
TRAP(0x11080a9);
}
u32 f_11080b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L11080b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(ebp-0x8u);
esp-=4;M32(esp,0)=edi;
edx=M32(esi,0);
CP(0x11080c4)g_esp=esp;eax=f_b97aa0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=ecx;
eax=esp;
edi=0x1u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x8u);
M16(eax,0)=(u16)edi;
eax=esp;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
M16(eax,0)=(u16)edi;
CP(0x11080e0)g_esp=esp;eax=f_6dfbb0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(esi,0);
ecx=M32(ebp-0x8u,0);
{u32 a=edx,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L110810c;}
L11080ea:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L110810c;}
L11080ee:;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L110810c;}
L11080f3:;
{u32 a=ecx,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1108108;}
L11080f8:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1108108;}
L11080fc:;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1108108;}
L1108101:;
edx=edx-ecx;
eax=(u16)edx;
goto L1108174;
L1108108:;
eax=edx;
goto L1108117;
L110810c:;
eax=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L110812c;}
L1108112:;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L110812c;}
L1108117:;
{u32 a=edx,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L110812c;}
L110811c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1108131;}
L1108120:;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1108131;}
L1108125:;
{u32 a=ecx,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1108131;}
L110812a:;
goto L1108152;
L110812c:;
{u32 a=eax,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L110816f;}
L1108131:;
edx=eax;
{u32 a=ecx,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L110816f;}
L1108138:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1108141;}
L110813d:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=(fa==fb);}}
goto L1108159;
L1108141:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1108149;}
L1108145:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
goto L1108159;
L1108149:;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L110816b;}
L110814e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1108164;}
L1108152:;
eax=edx;
eax=eax-ecx;
{u32 a=eax,b=0xfffffffeu;u32 r=a-b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=(fa==fb);}}
L1108159:;
if(zf){goto L110816f;}
L110815b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L110816b;}
L110815f:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L110816f;}
L1108164:;
eax=0xffffu;
goto L1108174;
L110816b:;
eax=0;
goto L1108174;
L110816f:;
eax=0xfffeu;
L1108174:;
edx=M32(ebp,8);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(u16)eax;
M16(edx,0)=(u16)edi;
eax=(ecx+1);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110819d;}
L1108186:;
eax=0x16eu;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L11081a3;}
L1108190:;
edi=M32(esp,0);esp+=4;
M16(edx,0)=(u16)ecx;
eax=edx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L110819d:;
esp-=4;M32(esp,0)=ecx;
SG(edi);CP(0x11081a3)g_esp=esp;eax=f_1108030(0,edx);esp=RG(esp);
TRAP(0x11081a3);
L11081a3:;
esp-=4;M32(esp,0)=ecx;
SG(edi);CP(0x11081a9)g_esp=esp;eax=f_1108030(0,edx);esp=RG(esp);
TRAP(0x11081a9);
}
u32 f_11081b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L11081b0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2764de5u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
edx=M32(edi,0);
{u32 a=edx,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1108269;}
L11081ea:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1108269;}
L11081ee:;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1108269;}
L11081f3:;
esi=M32(ebx,8);
ecx=(ebp-0x1cu);
x0=(V){0,0,0,0};
MV(esi,0)=x0;
MV(esi,16)=x0;
M32(esi,32)=0x0u;
CP(0x110820f)g_esp=esp;eax=f_b97aa0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M16(ebp-0x1cu,0);
ecx=edi;
eax=eax-0x76cu;
M32(esi,20)=eax;
eax=M16(ebp-0x1au,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esi,16)=eax;
eax=M16(ebp-0x18u,0);
M32(esi,12)=eax;
eax=(ebp-0x12u);
esp-=4;M32(esp,0)=eax;
CP(0x1108235)g_esp=esp;eax=f_1107790(ecx,0);esp+=8;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=edi;
eax=M16(eax,0);
M32(esi,24)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
CP(0x1108246)g_esp=esp;eax=f_11080b0(ecx,0);esp+=8;edx=RG(edx);
M32(esi,32)=0xffffffffu;
edi=M32(esp,0);esp+=4;
ecx=M16(eax,0);
eax=esi;
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(esi,28)=ecx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1108269:;
esp-=4;M32(esp,0)=0x381d7c8u;
ecx=(ebp-0x38u);
CP(0x1108276)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=edi;
M32(ebp-0x4u,0)=0x0u;
CP(0x1108284)g_esp=esp;eax=f_11068e0(ecx,0);esp+=4;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L11082a8;}
L1108289:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L11082a1;}
L110828e:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L110829a;}
L1108293:;
eax=0x381d804u;
goto L11082ad;
L110829a:;
eax=0x381d780u;
goto L11082ad;
L11082a1:;
eax=0x381d798u;
goto L11082ad;
L11082a8:;
eax=0x381d7b0u;
L11082ad:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x38u);
CP(0x11082b6)g_esp=esp;eax=f_6f90c0(ecx,0);esp+=8;edx=RG(edx);
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x20u);
CP(0x11082c2)g_esp=esp;eax=f_718b90(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
M8(ebp-0x4u,0)=0x1u;
CP(0x11082cd)g_esp=esp;eax=f_1106f40(ecx,0);esp=RG(esp);
TRAP(0x11082cd);
}
u32 f_11082d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};
L11082d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=(esp+16);
esi=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x11082e8)g_esp=esp;eax=f_b97970(ecx,0);esp+=8;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=(esp+24);
esp-=4;M32(esp,0)=eax;
ecx=(esp+20);
CP(0x11082f6)g_esp=esp;eax=f_11081b0(ecx,0);esp+=4;edx=RG(edx);
ebx=M32(ebp,8);
ecx=(esp+20);
esp=esp+0x4u;
edx=esi;
x0=MV(eax,0);
MV(ebx,0)=x0;
x0=MV(eax,16);
eax=M32(eax,32);
MV(ebx,16)=x0;
M32(ebx,32)=eax;
CP(0x110831b)g_esp=esp;eax=f_b97820(ecx,edx);esp+=4;
edi=M32(esp,20);
esi=M32(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xd693a400u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1108331)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3938700u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
M32(ebx,8)=eax;
CP(0x1108342)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3cu;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x110834d)g_esp=esp;eax=f_26d8800(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xf4240u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
M32(ebx,4)=eax;
CP(0x110835e)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3cu;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1108369)g_esp=esp;eax=f_26d8800(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
M32(ebx,0)=eax;
eax=ebx;
esi=M32(esp,0);esp+=4;
M32(ebx,32)=0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1108380(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1108380:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x381d95cu;
{u32 t=(0x42cf118u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
SG(ebx);CP(0x11083ac)g_esp=esp;eax=f_1a5e7c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L11083c2;}
L11083b2:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x11083bf)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L11083c2:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_11083e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L11083e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(ebx,0);
SG(ebx);CP(0x11083f2)g_esp=esp;eax=f_12c6590(0,edx);esp+=4;edx=RG(edx);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1108434;}
L11083f6:;
ecx=0;
eax=(ebx+8);
{u32 a=M32(ebx,4),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L110842b;}
L1108407:;
eax=M32(edi,88);
edx=M32(edi,84);
eax=eax-edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L110842b;}
L1108416:;
ecx=M32(edx+ecx*4,0);
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L110842b;}
L110841e:;
eax=M32(edi,72);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=M32(eax+ecx*4,0);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L110842b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1108434:;
esp-=4;M32(esp,0)=0x376a2e0u;
SG(ebx);SG(edi);CP(0x110843e)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x110843e);
}
u32 f_1108440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1108440:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L11084a8;}
L110844b:;
eax=M32(ecx,88);
edx=M32(ecx,84);
eax=eax-edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L11084a8;}
L110845a:;
edi=M32(edx+edi*4,0);
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L11084a8;}
L1108462:;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x1108468)g_esp=esp;eax=f_12c6590(0,edx);esp+=4;edx=RG(edx);
esi=M32(ebp,12);
M32(esi,0)=eax;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x41e8bd4u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L11084ad;}
L1108482:;
ecx=M32(esi,4);
{u32 a=ecx,b=0x41e8bd8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L11084a4;}
L110848d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L110849d;}
L1108491:;
eax=(esi+8);
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,8);
{u32 t=eax;CP(0x110849a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L110849d:;
M32(esi,4)=0x41e8bd8u;
L11084a4:;
M32(esi,8)=edi;
esi=M32(esp,0);esp+=4;
L11084a8:;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L11084ad:;
esp-=4;M32(esp,0)=0x41e8bd4u;
CP(0x11084b7)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x41e8bd4u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1108482;}
L11084c3:;
esp-=4;M32(esp,0)=0x41e8bd4u;
M32(0x41e8bd8u,0)=0x7392b0u;
M32(0x41e8bdcu,0)=0x7392b0u;
M32(0x41e8be0u,0)=0x6e2e70u;
CP(0x11084eb)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1108482;
}
u32 f_11084f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L11084f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=M32(edi,0);
SG(ebx);CP(0x11084ff)g_esp=esp;eax=f_12c6590(0,edx);esp+=4;edx=RG(edx);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L110851b;}
L1108503:;
eax=0;
ecx=(edi+8);
{u32 a=M32(edi,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,0);esp+=4;
if((fa==fb)){ecx=eax;}
eax=M32(ebp,12);
esi=M32(esp,0);esp+=4;
ecx=M32(ecx,0);
M32(eax,0)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L110851b:;
esp-=4;M32(esp,0)=0x376a2e0u;
SG(ebx);SG(edi);CP(0x1108525)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1108525);
}
u32 f_1108530(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1108530:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(ecx,16)=0x0u;
M32(ecx,32)=0x0u;
M32(ecx,36)=0x0u;
x0=MV(eax,16);
MV(ecx,16)=x0;
x0=v_q(M64(eax,32));
M64(ecx,32)=v_lo64(x0);
M32(eax,32)=0x0u;
M32(eax,36)=0xfu;
M8(eax,16)=0x0u;
x0=MV(eax,0);
eax=ecx;
MV(ecx,0)=x0;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1108580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1108580:;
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
esp-=4;M32(esp,0)=0x2764e18u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x28u;
eax=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x1cu,0)=edi;
esi=(edi+16);
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
x0=MV(eax,0);
MV(esi,0)=x0;
x0=v_q(M64(eax,16));
M64(esi,16)=v_lo64(x0);
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esi,16);
M32(ebp-0x18u,0)=eax;
if((ca<cb)){goto L1108606;}
L1108604:;
esi=M32(esi,0);
L1108606:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x14u);
SG(ebx);CP(0x110860f)g_esp=esp;eax=f_b61cc0(ecx,edx);esp+=8;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
edx=(ebp-0x14u);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x34u);
CP(0x1108622)g_esp=esp;eax=f_b61d90(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x14u,0);
esp=esp+0x8u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1108632;}
L110862c:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1108632)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1108632:;
ecx=M32(ebp-0x20u,0);
eax=(ebp-0x34u);
edx=M32(ebp-0x34u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){eax=edx;}
x0=MV(eax,0);
MV(edi,0)=x0;
if((ca<cb)){goto L1108656;}
L1108649:;
eax=(ecx+1);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x34u);
SG(ebx);SG(edi);CP(0x1108656)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1108656:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_1108670(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1108670:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2764e51u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x10u,0)=esi;
edx=M32(eax,0);
eax=M32(0x42c4b80u,0);
{u32 a=eax,b=M32(edx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L11086ce;}
L11086a6:;
eax=M32(0x42c4b84u,0);
M32(esi,0)=eax;
eax=M32(0x42c4b84u,0);
{u32 a=AADD32((eax+40),1);u32 r=a+1;(void)r;}
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(esi,4)=0x0u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L11086ce:;
esp-=4;M32(esp,0)=0x42c4b80u;
CP(0x11086d8)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42c4b80u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L11086a6;}
L11086e4:;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
M32(ebp-0x18u,0)=0x0u;
M8(ebp-0x28u,0)=0x0u;
eax=(ebp-0x28u);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x50u);
CP(0x1108714)g_esp=esp;eax=f_1108580(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x3u;
SG(edi);CP(0x110871e)g_esp=esp;eax=f_11088b0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(0x42c4b84u,0)=eax;
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110873a;}
L110872b:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1108738)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L110873a;
L110873a:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x14u,0);
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0xfu;
M8(ebp-0x40u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1108786;}
L1108758:;
ecx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1108777;}
L1108765:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1108777;}
L1108772:;
SG(ebx);SG(edi);CP(0x1108777)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1108777);
L1108777:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x1108781)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1108786;
L1108786:;
esp-=4;M32(esp,0)=0x2867900u;
CP(0x1108790)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x42c4b80u;
CP(0x110879d)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L11086a6;
}
u32 f_11087b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L11087b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2764e6du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x34u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=ecx;
ecx=(ebp-0x3cu);
M32(ebp-0x14u,0)=esi;
CP(0x11087dc)g_esp=esp;eax=f_1108580(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(edi);CP(0x11087e9)g_esp=esp;eax=f_11088b0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(esi,0)=eax;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1108800;}
L11087f3:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1108800)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1108800:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(esi,4)=0x0u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_1108820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1108820:;
eax=M32(ecx,0);
eax=eax+0x10u;
esp+=4;return eax;
}
u32 f_1108830(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1108830:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=0;
esp-=4;M32(esp,0)=edi;
edi=(esi+16);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L110885f;}
L110883d:;

L1108840:;
edx=eax;
ecx=eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+ecx;
ecx=M32(esi,0);
ecx=ecx+0x9e3779b9u;
esi=esi+0x4u;
ecx=ecx+edx;
eax=eax^ecx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1108840;}
L110885f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_1108870(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1108870:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edi=ecx;
SG(edi);CP(0x1108884)g_esp=esp;eax=f_11088b0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(edi,0);
ebx=eax;
esi=esi+0x28u;
edx=edx|0xffffffffu;
{u32 b=edx,a=AADD32((esi),b);u32 r=a+b;(void)r;edx=a;}
{u32 a=edx;u32 r=a-1;edx=r;fr=r;}
if(!((i32)fr==0)){goto L110889c;}
L1108895:;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x110889c)g_esp=esp;eax=f_760dc0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
L110889c:;
M32(edi,0)=ebx;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_11088b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L11088b0:;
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
esp-=4;M32(esp,0)=0x2764e8du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x58u;
esp-=4;M32(esp,0)=esi;
esi=M32(0x4264a14u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x2cu,0)=esi;
M32(ebp-0x30u,0)=esi;
CP(0x11088f3)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1108ac4;}
L11088fe:;
edi=(esi+48);
M32(ebp-0x4u,0)=eax;
eax=M32(edi,12);
esi=M32(edi,0);
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x20u,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1108995;}
L1108917:;
ecx=M32(ebx,8);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x14u,0)=eax;
CP(0x1108923)g_esp=esp;eax=f_1108830(ecx,0);esp+=4;ecx=RG(ecx);
edx=M32(ebp-0x14u,0);
edi=eax;
ecx=0x1u;
L110892d:;
edi=edi&edx;
M32(ebp-0x18u,0)=ecx;
eax=(esi+edi*4);
M32(ebp-0x28u,0)=eax;
eax=M32(eax,0);
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=0xfffff000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1108992;}
L1108944:;
{u32 a=eax,b=0xffffe000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1108983;}
L110894b:;
edx=M32(ebx,8);
ecx=eax;
esi=0xcu;
L1108955:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L110896a;}
L110895b:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1108955;}
L1108966:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto L110896c;
L110896a:;
eax=(eax&0xffffff00u)|(u8)(0);
L110896c:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L110898a;}
L1108970:;
eax=M32(ebp-0x24u,0);
ecx=M32(ebp-0x18u,0);
esi=M32(ebp-0x20u,0);
edx=M32(ebp-0x14u,0);
{u32 a=eax,b=0xfffff000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1108992;}
L1108983:;
eax=ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=edi+eax;
goto L110892d;
L110898a:;
esi=M32(ebp-0x28u,0);
edi=M32(ebp-0x1cu,0);
goto L110899b;
L1108992:;
edi=M32(ebp-0x1cu,0);
L1108995:;
eax=M32(edi,12);
esi=(esi+eax*4);
L110899b:;
eax=M32(ebp-0x20u,0);
ecx=M32(edi,12);
eax=(eax+ecx*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1108a77;}
L11089ac:;
esp-=4;M32(esp,0)=0x30u;
SG(ebx);CP(0x11089b3)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1108aae;}
L11089c0:;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x68u);
CP(0x11089cb)g_esp=esp;eax=f_1108530(ecx,0);esp+=8;
M32(esi,16)=0x0u;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
x0=MV(ebp-0x58u,0);
MV(esi,16)=x0;
x0=v_q(M64(ebp-0x48u,0));
M64(esi,32)=v_lo64(x0);
x0=MV(ebp-0x68u,0);
M32(ebp-0x44u,0)=0xfu;
M32(ebp-0x48u,0)=0x0u;
M8(ebp-0x58u,0)=0x0u;
MV(esi,0)=x0;
M32(esi,40)=0x0u;
M32(esi,44)=0x0u;
eax=M32(ebp-0x44u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1108a50;}
L1108a21:;
ecx=M32(ebp-0x58u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1108a3f;}
L1108a2e:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1108aca;}
L1108a3f:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1108a49)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
L1108a50:;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x28u);
M32(ebp-0x48u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x3cu);
M32(ebp-0x44u,0)=0xfu;
esp-=4;M32(esp,0)=eax;
ecx=edi;
M8(ebp-0x58u,0)=0x0u;
M32(ebp-0x28u,0)=esi;
CP(0x1108a75)g_esp=esp;eax=f_1108ad0(ecx,0);esp+=16;edx=RG(edx);
esi=M32(eax,0);
L1108a77:;
esi=M32(esi,0);
eax=0x1u;
{u32 b=eax,a=AADD32((esi+40),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1108a8c;}
L1108a89:;
{u32 t=(esi+44);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1108a8c:;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
CP(0x1108a94)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=esi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L1108aae:;
ecx=(ebp-0x3cu);
CP(0x1108ab6)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
CP(0x1108ac4)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1108ac4:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0x1108aca)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x1108aca);
L1108aca:;
SG(ebx);SG(edi);CP(0x1108acf)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1108acf);
}
u32 f_1108ad0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1108ad0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
eax=(esp+4);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esi=ecx;
CP(0x1108aec)g_esp=esp;eax=f_1108b90(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1108b11;}
L1108af0:;
eax=M32(esi,0);
ecx=M32(esi,12);
edx=M32(esp,16);
ecx=(eax+ecx*4);
eax=M32(ebp,8);
M32(eax,0)=edx;
M8(eax,8)=0x0u;
M32(eax,4)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1108b11:;
eax=M32(esi,4);
edx=M32(esi,12);
{u32 a=eax;u32 r=a+1;eax=r;}
edi=M32(esp,16);
M32(esp,20)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(edx+edx*2);
M32(esp,16)=edi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1108b34;}
L1108b2e:;
eax=(edx+edx);
esp-=4;M32(esp,0)=eax;
goto L1108b47;
L1108b34:;
ecx=edx;
eax=edx;
ecx=ecx-M32(esi,8);
ecx=ecx-M32(esp,20);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1108b5f;}
L1108b46:;
esp-=4;M32(esp,0)=edx;
L1108b47:;
ecx=esi;
CP(0x1108b4e)g_esp=esp;eax=f_1108c40(ecx,0);esp+=8;
eax=(esp+16);
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x1108b5b)g_esp=esp;eax=f_1108b90(ecx,0);esp+=12;edx=RG(edx);
edi=M32(esp,16);
L1108b5f:;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(edi,0),b=0xfffff000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1108b6d;}
L1108b6a:;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
L1108b6d:;
eax=M32(ebx,0);
M32(edi,0)=eax;
eax=M32(esi,0);
ecx=M32(esi,12);
ecx=(eax+ecx*4);
eax=M32(ebp,8);
M32(eax,0)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M8(eax,8)=0x1u;
M32(eax,4)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1108b90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1108b90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=ecx;
M32(ebp-0x4u,0)=eax;
ecx=M32(eax,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1108bb3;}
L1108ba2:;
ecx=M32(ebp,12);
eax=(eax&0xffffff00u)|(u8)(0);
M32(ecx,0)=0x0u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1108bb3:;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=(ecx-0x1u);
esi=0;
eax=M32(eax,0);
ecx=eax;
esp-=4;M32(esp,0)=edi;
M32(ebp,8)=eax;
M32(ebp-0x8u,0)=ebx;
CP(0x1108bcd)g_esp=esp;eax=f_1108830(ecx,0);esp+=4;ecx=RG(ecx);
edi=eax;
eax=M32(ebp-0x4u,0);
edi=edi&ebx;
ebx=(esi+1);
eax=M32(eax,0);
ecx=M32(eax+edi*4,0);
edx=(eax+edi*4);
M32(ebp-0x4u,0)=eax;
{u32 a=M32(ebp,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1108c12;}
L1108be7:;
{u32 a=ecx,b=0xfffff000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1108c22;}
L1108bef:;
{u32 a=ecx,b=0xffffe000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1108bfc;}
L1108bf7:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){esi=edx;}
L1108bfc:;
eax=ebx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
edi=edi+eax;
eax=M32(ebp-0x4u,0);
edi=edi&M32(ebp-0x8u,0);
ecx=M32(eax+edi*4,0);
edx=(eax+edi*4);
{u32 a=M32(ebp,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1108be7;}
L1108c12:;
ecx=M32(ebp,12);
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(ecx,0)=edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1108c22:;
ecx=M32(ebp,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
edi=M32(esp,0);esp+=4;
if(!((i32)fr==0)){edx=esi;}
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
M32(ecx,0)=edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1108c40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L1108c40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
eax=M32(ebx,0);
esi=M32(ebx,12);
M32(ebp-0x10u,0)=eax;
eax=M32(ebp,8);
{u32 a=eax;u32 r=a-1;eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x1108c74)g_esp=esp;eax=f_6e0580(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=0x40u;
esp=esp+0x8u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
M32(ebx,12)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1108c8c;}
L1108c88:;
edi=0;
goto L1108ca6;
L1108c8c:;
eax=(ecx*4);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1108c99)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1108dd8;}
L1108ca6:;
M32(ebx,0)=edi;
M32(ebx,4)=0x0u;
M32(ebx,8)=0x0u;
eax=M32(ebx,12);
ecx=(eax*4+3);
edx=(edi+eax*4);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1108cf0;}
L1108ccd:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1108cdd;}
L1108cd6:;
eax=0xfffff000u;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L1108cdd:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1108cf0:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp,8)=0x0u;
if((fa>fb)){ecx=M32(ebp,8);}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1108d0b;}
L1108d01:;
eax=0xfffff000u;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
eax=M32(ebp-0x10u,0);
L1108d0b:;
edx=(eax+esi*4);
ecx=eax;
M32(ebp,8)=ecx;
M32(ebp-0x1cu,0)=edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1108dae;}
L1108d1e:;

L1108d20:;
edi=M32(ecx,0);
{u32 a=edi,b=0xfffff000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1108d9d;}
L1108d2a:;
{u32 a=edi,b=0xffffe000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1108d9d;}
L1108d32:;
eax=M32(ebx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1108d98;}
L1108d39:;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=edi;
esi=0;
M32(ebp-0x18u,0)=eax;
CP(0x1108d46)g_esp=esp;eax=f_1108830(ecx,0);esp+=4;ecx=RG(ecx);
edx=eax;
M32(ebp-0x14u,0)=0x1u;
edx=edx&M32(ebp-0x18u,0);
eax=M32(ebx,0);
ecx=M32(eax+edx*4,0);
eax=(eax+edx*4);
M32(ebp-0x20u,0)=edi;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1108d8f;}
L1108d61:;
{u32 a=ecx,b=0xfffff000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1108dd1;}
L1108d69:;
{u32 a=ecx,b=0xffffe000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1108d76;}
L1108d71:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){esi=eax;}
L1108d76:;
ecx=M32(ebp-0x14u,0);
eax=ecx;
edx=edx+eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx&M32(ebp-0x18u,0);
eax=M32(ebx,0);
eax=(eax+edx*4);
M32(ebp-0x14u,0)=ecx;
ecx=M32(eax,0);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1108d61;}
L1108d8f:;
edi=M32(ebp-0x20u,0);
L1108d92:;
edx=M32(ebp-0x1cu,0);
ecx=M32(ebp,8);
L1108d98:;
M32(eax,0)=edi;
{u32 t=(ebx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1108d9d:;
ecx=ecx+0x4u;
M32(ebp,8)=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1108d20;}
L1108dab:;
eax=M32(ebp-0x10u,0);
L1108dae:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1108dbb)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1108dd1:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){eax=esi;}
goto L1108d92;
L1108dd8:;
ecx=(ebp-0x2cu);
CP(0x1108de0)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x1108dee)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1108dee);
}
u32 f_1108e00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1108e00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2764eb1u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x42c4b88u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1108e41;}
L1108e2e:;
ecx=M32(ebp-0xcu,0);
eax=0x42c4b8cu;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1108e41:;
esp-=4;M32(esp,0)=0x42c4b88u;
CP(0x1108e4b)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42c4b88u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1108e2e;}
L1108e57:;
ecx=0x42c4b8cu;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);SG(edi);CP(0x1108e68)g_esp=esp;eax=f_1108e90(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=0x2867960u;
CP(0x1108e72)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x42c4b88u;
CP(0x1108e7f)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1108e2e;
}
u32 f_1108e90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1108e90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2764ee8u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x40u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=esi;
SG(ebx);SG(edi);CP(0x1108eb8)g_esp=esp;eax=f_1108670(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=(esi+8);
M32(ebp-0x4u,0)=0x0u;
SG(ebx);SG(edi);CP(0x1108ec7)g_esp=esp;eax=f_1108670(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4cu,0)=0x0u;
M8(esi,16)=0x0u;
M32(ebp-0x38u,0)=0xfu;
M32(ebp-0x3cu,0)=0x0u;
M8(ebp-0x4cu,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M32(ebp-0x24u,0)=0x0u;
M8(ebp-0x34u,0)=0x0u;
ecx=(ebp-0x1cu);
M8(ebp-0x4u,0)=0x5u;
SG(ebx);SG(edi);CP(0x1108f09)g_esp=esp;eax=f_1108670(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(esi,0);
ecx=M32(eax,0);
M32(esi,0)=ecx;
M32(eax,0)=edx;
eax=M32(eax,4);
M32(esi,4)=eax;
M8(ebp-0x4u,0)=0x6u;
ebx=ebx|0xffffffffu;
ecx=M32(ebp-0x1cu,0);
eax=ebx;
ecx=ecx+0x28u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L1108f35;}
L1108f2d:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1108f35)g_esp=esp;eax=f_760dc0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
L1108f35:;
ecx=(ebp-0x1cu);
M8(ebp-0x4u,0)=0x5u;
SG(ebx);SG(edi);CP(0x1108f41)g_esp=esp;eax=f_1108670(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(esi,8);
ecx=M32(eax,0);
M32(esi,8)=ecx;
M32(eax,0)=edx;
eax=M32(eax,4);
M32(esi,12)=eax;
M8(ebp-0x4u,0)=0x9u;
eax=M32(ebp-0x1cu,0);
eax=eax+0x28u;
{u32 b=ebx,a=AADD32((eax),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L1108f6a;}
L1108f62:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1108f6a)g_esp=esp;eax=f_760dc0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
L1108f6a:;
ecx=M32(esi,0);
ecx=ecx+0x10u;
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ecx,16);
if((ca<cb)){goto L1108f7a;}
L1108f78:;
ecx=M32(ecx,0);
L1108f7a:;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1108f85)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=esi;
if(!((i8)fr==0)){goto L1108f98;}
L1108f8e:;
{u32 t=(0x3ef6874u),b=0x200u;M32(t,0)=(u32)(M32(t,0)|b);}
L1108f98:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1108fb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1108fb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
eax=M32(edx,0);
M32(ecx,0)=eax;
{u32 a=AADD32((eax+40),1);u32 r=a+1;(void)r;}
eax=M32(edx,4);
M32(ecx,4)=eax;
eax=M32(edx,8);
M32(ecx,8)=eax;
{u32 a=AADD32((eax+40),1);u32 r=a+1;(void)r;}
eax=M32(edx,12);
M32(ecx,12)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edx,16));
M8(ecx,16)=(u8)eax;
eax=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1108fe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1108fe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2764f26u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=edx;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
SG(ebx);SG(edi);CP(0x1109017)g_esp=esp;eax=f_1108e90(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x10u,0)=0x1u;
M32(ebp-0x18u,0)=0xfu;
M32(ebp-0x1cu,0)=0x0u;
M8(ebp-0x2cu,0)=0x0u;
eax=(ebp-0x2cu);
M32(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=edi;
SG(ebx);CP(0x110904a)g_esp=esp;eax=f_1109280(ecx,edx);esp+=12;edx=RG(edx);
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1109080;}
L1109056:;
ecx=M32(ebp-0x2cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1109070;}
L1109063:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1109092;}
L1109070:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x110907d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1109080:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1109092:;
SG(ebx);SG(edi);CP(0x1109097)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1109097);
}
u32 f_11090a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L11090a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2764f26u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=edx;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
SG(ebx);SG(edi);CP(0x11090d7)g_esp=esp;eax=f_1108e90(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x10u,0)=0x1u;
M32(ebp-0x18u,0)=0xfu;
M32(ebp-0x1cu,0)=0x0u;
M8(ebp-0x2cu,0)=0x0u;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x2cu);
M32(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
SG(ebx);CP(0x110910a)g_esp=esp;eax=f_1109280(ecx,edx);esp+=12;edx=RG(edx);
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1109140;}
L1109116:;
ecx=M32(ebp-0x2cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1109130;}
L1109123:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1109152;}
L1109130:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x110913d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1109140:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1109152:;
SG(ebx);SG(edi);CP(0x1109157)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1109157);
}
u32 f_1109160(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1109160:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2764f5eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=edx;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
SG(ebx);SG(edi);CP(0x1109197)g_esp=esp;eax=f_1108e90(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x20u);
M32(ebp-0x10u,0)=0x1u;
SG(ebx);SG(edi);CP(0x11091ad)g_esp=esp;eax=f_1108670(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=edi;
SG(edi);CP(0x11091b6)g_esp=esp;eax=f_1109420(ecx,0);esp+=12;edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
eax=eax|0xffffffffu;
ecx=M32(ebp-0x20u,0);
ecx=ecx+0x28u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L11091d5;}
L11091cd:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x11091d5)g_esp=esp;eax=f_760dc0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
L11091d5:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_11091f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L11091f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2764f5eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=edx;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
SG(ebx);SG(edi);CP(0x1109227)g_esp=esp;eax=f_1108e90(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x20u);
M32(ebp-0x10u,0)=0x1u;
SG(ebx);SG(edi);CP(0x110923d)g_esp=esp;eax=f_1108670(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
ecx=edi;
SG(edi);CP(0x1109246)g_esp=esp;eax=f_1109420(ecx,0);esp+=12;edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
eax=eax|0xffffffffu;
ecx=M32(ebp-0x20u,0);
ecx=ecx+0x28u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L1109265;}
L110925d:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1109265)g_esp=esp;eax=f_760dc0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
L1109265:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1109280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1109280:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2764f95u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x70u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=M32(esi,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L11092e7;}
L11092a9:;
ecx=(ebp-0x14u);
SG(ebx);SG(edi);CP(0x11092b1)g_esp=esp;eax=f_1108670(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(edi,0);
ecx=M32(eax,0);
M32(edi,0)=ecx;
M32(eax,0)=edx;
eax=M32(eax,4);
M32(edi,4)=eax;
M32(ebp-0x4u,0)=0x0u;
eax=eax|0xffffffffu;
ecx=M32(ebp-0x14u,0);
ecx=ecx+0x28u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L11092de;}
L11092d6:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x11092de)g_esp=esp;eax=f_760dc0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
L11092de:;
M32(ebp-0x4u,0)=0xffffffffu;
goto L110933d;
L11092e7:;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x2cu);
CP(0x11092f0)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x54u);
M32(ebp-0x4u,0)=0x1u;
CP(0x1109300)g_esp=esp;eax=f_1108580(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=edi;
M8(ebp-0x4u,0)=0x2u;
CP(0x110930c)g_esp=esp;eax=f_1108870(ecx,edx);esp+=8;edx=RG(edx);
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1109321;}
L1109314:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1109321)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1109321:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110933d;}
L1109330:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x110933d)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L110933d:;
eax=M32(ebp,12);
{u32 a=M32(eax,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L110937f;}
L1109346:;
ecx=(ebp-0x14u);
SG(ebx);SG(edi);CP(0x110934e)g_esp=esp;eax=f_1108670(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(edi,8);
ecx=M32(eax,0);
M32(edi,8)=ecx;
M32(eax,0)=edx;
eax=M32(eax,4);
M32(edi,12)=eax;
M32(ebp-0x4u,0)=0x3u;
ecx=ecx|0xffffffffu;
eax=M32(ebp-0x14u,0);
eax=eax+0x28u;
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
{u32 a=ecx;u32 r=a-1;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L11093cf;}
L1109375:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x110937d)g_esp=esp;eax=f_760dc0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
goto L11093cf;
L110937f:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x44u);
CP(0x1109388)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x7cu);
M32(ebp-0x4u,0)=0x4u;
CP(0x1109398)g_esp=esp;eax=f_1108580(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(edi+8);
M8(ebp-0x4u,0)=0x5u;
CP(0x11093a5)g_esp=esp;eax=f_1108870(ecx,edx);esp+=8;edx=RG(edx);
eax=M32(ebp-0x58u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11093ba;}
L11093ad:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x6cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x6cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x11093ba)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L11093ba:;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11093cf;}
L11093c2:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x11093cf)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L11093cf:;
ecx=M32(edi,0);
eax=M32(esi,16);
ecx=ecx+0x10u;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11093df;}
L11093dd:;
esi=M32(esi,0);
L11093df:;
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ecx,16);
if((ca<cb)){goto L11093ea;}
L11093e8:;
ecx=M32(ecx,0);
L11093ea:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x11093f1)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1109402;}
L11093f8:;
{u32 t=(0x3ef6874u),b=0x200u;M32(t,0)=(u32)(M32(t,0)|b);}
L1109402:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1109420(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1109420:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e86e0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
ebx=M32(ebp,8);
ecx=ecx|0xffffffffu;
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1109470;}
L110944e:;
edx=M32(esi,0);
eax=ecx;
edx=edx+0x28u;
{u32 b=eax,a=AADD32((edx),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L1109466;}
L110945c:;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1109463)g_esp=esp;eax=f_760dc0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=ecx|0xffffffffu;
L1109466:;
eax=M32(ebx,0);
M32(esi,0)=eax;
eax=eax+0x28u;
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
L1109470:;
eax=M32(ebx,4);
edi=(esi+8);
M32(esi,4)=eax;
edx=M32(ebp,12);
M32(ebp-0x4u,0)=0x1u;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L11094a5;}
L1109487:;
eax=M32(edi,0);
eax=eax+0x28u;
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
{u32 a=ecx;u32 r=a-1;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L110949d;}
L1109493:;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x110949a)g_esp=esp;eax=f_760dc0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp,12);
L110949d:;
eax=M32(edx,0);
M32(edi,0)=eax;
{u32 a=AADD32((eax+40),1);u32 r=a+1;(void)r;}
L11094a5:;
eax=M32(edx,4);
M32(edi,4)=eax;
eax=M32(esi,0);
{u32 a=eax,b=M32(ebx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L11094bb;}
L11094b1:;
{u32 t=(0x3ef6874u),b=0x200u;M32(t,0)=(u32)(M32(t,0)|b);}
L11094bb:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_11094e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L11094e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e86e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
edi=M32(ebp,8);
ecx=ecx|0xffffffffu;
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1109531;}
L110950f:;
edx=M32(esi,0);
eax=ecx;
edx=edx+0x28u;
{u32 b=eax,a=AADD32((edx),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L1109527;}
L110951d:;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1109524)g_esp=esp;eax=f_760dc0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=ecx|0xffffffffu;
L1109527:;
eax=M32(edi,0);
M32(esi,0)=eax;
eax=eax+0x28u;
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
L1109531:;
eax=M32(edi,4);
edx=(edi+8);
M32(esi,4)=eax;
ebx=(esi+8);
M32(ebp-0x4u,0)=0x1u;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1109566;}
L1109548:;
eax=M32(ebx,0);
eax=eax+0x28u;
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
{u32 a=ecx;u32 r=a-1;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L110955e;}
L1109554:;
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x110955b)g_esp=esp;eax=f_760dc0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
edx=(edi+8);
L110955e:;
eax=M32(edx,0);
M32(ebx,0)=eax;
{u32 a=AADD32((eax+40),1);u32 r=a+1;(void)r;}
L1109566:;
eax=M32(edx,4);
ecx=M32(ebp-0xcu,0);
M32(ebx,4)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,16));
M8(esi,16)=(u8)eax;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_1109590(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1109590:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e86e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
edx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x24u);
SG(ebx);CP(0x11095ba)g_esp=esp;eax=f_1108fe0(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(ebx,0);
edi=eax;
ecx=M32(edi,0);
M32(ebx,0)=ecx;
M32(edi,0)=esi;
ecx=M32(edi,4);
M32(ebx,4)=ecx;
eax=M32(edi,8);
ecx=M32(ebx,8);
M32(ebx,8)=eax;
M32(edi,8)=ecx;
eax=M32(edi,12);
M32(ebx,12)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,16));
M8(ebx,16)=(u8)eax;
M32(ebp-0x4u,0)=0x0u;
esi=esi|0xffffffffu;
ecx=M32(ebp-0x1cu,0);
eax=esi;
ecx=ecx+0x28u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L1109603;}
L11095fb:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1109603)g_esp=esp;eax=f_760dc0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
L1109603:;
M32(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x24u,0);
eax=eax+0x28u;
{u32 b=esi,a=AADD32((eax),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
if(!((i32)fr==0)){goto L1109622;}
L110961a:;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1109622)g_esp=esp;eax=f_760dc0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
L1109622:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0x1u);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1109640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1109640:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2764fc1u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x42c4ba0u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1109681;}
L110966e:;
ecx=M32(ebp-0xcu,0);
eax=0x42c4ba4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1109681:;
esp-=4;M32(esp,0)=0x42c4ba0u;
CP(0x110968b)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42c4ba0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L110966e;}
L1109697:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x7u;
esp-=4;M32(esp,0)=0x381d980u;
ecx=0x42c4ba4u;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x11096b6)g_esp=esp;eax=f_1a5f5e0(ecx,edx);esp+=28;edx=RG(edx);
esp-=4;M32(esp,0)=0x28679e0u;
M32(0x42c4ba4u,0)=0x381d994u;
CP(0x11096ca)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x42c4ba0u;
CP(0x11096d7)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L110966e;
}
u32 f_11096e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L11096e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2764fe5u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x40u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ebx=ecx;
ecx=M32(esi,32);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1109737;}
L1109709:;
eax=M32(0x40f7af4u,0);

L1109710:;
{u32 a=M32(ecx,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L110971d;}
L1109715:;
ecx=M32(ecx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1109710;}
L110971b:;
goto L1109737;
L110971d:;
eax=(ebp+15);
ecx=ecx+0x8u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1109729)g_esp=esp;eax=f_1a5c300(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1109737;}
L110972d:;
{u8 a=M8(ebp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L11098a0;}
L1109737:;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x20u);
SG(ebx);SG(edi);CP(0x1109740)g_esp=esp;eax=f_1108e90(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0x0u;
ecx=(esi+16);
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0xfu;
M8(ebp-0x4cu,0)=0x0u;
eax=(ebp-0x4cu);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x1109770)g_esp=esp;eax=f_1a5c1a0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
edi=edi|0xffffffffu;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1109832;}
L110977b:;
edx=(ebp-0x4cu);
ecx=(ebp-0x34u);
SG(ebx);CP(0x1109786)g_esp=esp;eax=f_1108fe0(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(ebp-0x20u,0);
esi=eax;
ecx=M32(esi,0);
M32(ebp-0x20u,0)=ecx;
M32(esi,0)=edx;
ecx=M32(esi,4);
M32(ebp-0x1cu,0)=ecx;
eax=M32(esi,8);
ecx=M32(ebp-0x18u,0);
M32(ebp-0x18u,0)=eax;
M32(esi,8)=ecx;
eax=M32(esi,12);
M32(ebp-0x14u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,16));
M8(ebp-0x10u,0)=(u8)eax;
M8(ebp-0x4u,0)=0x2u;
eax=edi;
ecx=M32(ebp-0x2cu,0);
ecx=ecx+0x28u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L11097cb;}
L11097c3:;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x11097cb)g_esp=esp;eax=f_760dc0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
L11097cb:;
M8(ebp-0x4u,0)=0x3u;
eax=edi;
ecx=M32(ebp-0x34u,0);
ecx=ecx+0x28u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L11097e6;}
L11097de:;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x11097e6)g_esp=esp;eax=f_760dc0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
L11097e6:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x38u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1109821;}
L11097f2:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1109810;}
L11097ff:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L11098b2;}
L1109810:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x110981a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
L1109821:;
ecx=M32(ebx,48);
edx=(ebp-0x20u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(eax,16);CP(0x1109830)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1109865;
L1109832:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x38u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1109865;}
L110983e:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1109858;}
L110984b:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L11098b2;}
L1109858:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x1109862)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1109865:;
M32(ebp-0x4u,0)=0x6u;
eax=edi;
ecx=M32(ebp-0x18u,0);
ecx=ecx+0x28u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L1109883;}
L110987b:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1109883)g_esp=esp;eax=f_760dc0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
L1109883:;
M32(ebp-0x4u,0)=0x7u;
eax=M32(ebp-0x20u,0);
eax=eax+0x28u;
{u32 b=edi,a=AADD32((eax),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
edi=M32(esp,0);esp+=4;
if(!((i32)fr==0)){goto L11098a0;}
L1109898:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x11098a0)g_esp=esp;eax=f_760dc0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
L11098a0:;
ecx=M32(ebp-0xcu,0);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L11098b2:;
SG(ebx);SG(edi);CP(0x11098b7)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x11098b7);
}
u32 f_11098c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L11098c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f5c2du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
ecx=M32(ecx,48);
edx=(ebp-0x20u);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=M32(ebp,12);
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,12);CP(0x11098ee)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp-0x18u;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x20u,0);
ecx=esp;
eax=eax+0x10u;
M32(ebp,12)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x1109909)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(esi+16);
SG(ebx);SG(edi);CP(0x1109911)g_esp=esp;eax=f_775310(ecx,edx);esp+=28;edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
esi=esi|0xffffffffu;
ecx=M32(ebp-0x18u,0);
eax=esi;
ecx=ecx+0x28u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L1109932;}
L110992a:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1109932)g_esp=esp;eax=f_760dc0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
L1109932:;
M32(ebp-0x4u,0)=0x2u;
eax=M32(ebp-0x20u,0);
eax=eax+0x28u;
{u32 b=esi,a=AADD32((eax),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L110994e;}
L1109946:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x110994e)g_esp=esp;eax=f_760dc0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
L110994e:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1109960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1109960:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e86e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
ecx=M32(ecx,48);
edx=(ebp-0x20u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,12);CP(0x110998c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x20u,0);
edi=M32(eax,32);
M32(ebp-0x4u,0)=0x0u;
esi=esi|0xffffffffu;
ecx=M32(ebp-0x18u,0);
eax=esi;
ecx=ecx+0x28u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L11099b3;}
L11099ab:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x11099b3)g_esp=esp;eax=f_760dc0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
L11099b3:;
M32(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x20u,0);
eax=eax+0x28u;
{u32 b=esi,a=AADD32((eax),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L11099cf;}
L11099c7:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x11099cf)g_esp=esp;eax=f_760dc0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
L11099cf:;
ecx=M32(ebp-0xcu,0);
eax=(edi+20);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_11099f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L11099f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f5c2du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
ecx=M32(ecx,48);
edx=(ebp-0x20u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,12);CP(0x1109a1c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(ebp,8);
ecx=edi;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x20u,0);
eax=eax+0x10u;
esp-=4;M32(esp,0)=eax;
CP(0x1109a34)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x1u;
esi=esi|0xffffffffu;
ecx=M32(ebp-0x18u,0);
eax=esi;
ecx=ecx+0x28u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L1109a55;}
L1109a4d:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1109a55)g_esp=esp;eax=f_760dc0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
L1109a55:;
M32(ebp-0x4u,0)=0x2u;
eax=M32(ebp-0x20u,0);
eax=eax+0x28u;
{u32 b=esi,a=AADD32((eax),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L1109a71;}
L1109a69:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1109a71)g_esp=esp;eax=f_760dc0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
L1109a71:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1109a90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1109a90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f5c2du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(ebp-0x20u);
SG(ebx);SG(edi);CP(0x1109ab7)g_esp=esp;eax=f_1108e90(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp,12);
edx=(ebp-0x20u);
M32(ebp-0x4u,0)=0x0u;
CP(0x1109ac9)g_esp=esp;eax=f_1109590(ecx,edx);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1109ae0;}
L1109acd:;
ecx=M32(esi,48);
edx=(ebp-0x20u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(eax,16);CP(0x1109adc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
goto L1109ae2;
L1109ae0:;
ebx=(ebx&0xffffff00u)|(u8)(0);
L1109ae2:;
M32(ebp-0x4u,0)=0x1u;
esi=esi|0xffffffffu;
ecx=M32(ebp-0x18u,0);
eax=esi;
ecx=ecx+0x28u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L1109b03;}
L1109afb:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1109b03)g_esp=esp;eax=f_760dc0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
L1109b03:;
M32(ebp-0x4u,0)=0x2u;
eax=M32(ebp-0x20u,0);
eax=eax+0x28u;
{u32 b=esi,a=AADD32((eax),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L1109b1f;}
L1109b17:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1109b1f)g_esp=esp;eax=f_760dc0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
L1109b1f:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1109b40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;
L1109b40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xc2b2ae3du;
esp-=4;M32(esp,0)=0x27d4eb4fu;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x1109b58)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
{u32 b=M32(ebp,8),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp,12),a=edx;u32 r=(u32)(a+b+c);edx=r;}
esp-=4;M32(esp,0)=0x9e3779b1u;
{u32 n=31,b=edx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
{u32 n=31,b=ecx,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
esp-=4;M32(esp,0)=0x85ebca87u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1109b7b)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1109b80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;
L1109b80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xc2b2ae3du;
esp-=4;M32(esp,0)=0x27d4eb4fu;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x1109b98)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
esp-=4;M32(esp,0)=0x9e3779b1u;
{u32 n=31,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31,b=eax,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
esp-=4;M32(esp,0)=0x85ebca87u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
CP(0x1109bb3)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
edx=edx^M32(ebp,12);
eax=eax^M32(ebp,8);
esp-=4;M32(esp,0)=0x9e3779b1u;
esp-=4;M32(esp,0)=0x85ebca87u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1109bca)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 b=0xc2b2ae63u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x85ebca77u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1109be0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1109be0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
ebx=ecx;
esi=esi&0x1fu;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1109c7f;}
L1109bfc:;
eax=esi;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,8);
M32(ebp,12)=eax;

L1109c10:;
esp-=4;M32(esp,0)=0xc2b2ae3du;
esp-=4;M32(esp,0)=0x27d4eb4fu;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
CP(0x1109c24)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
ebx=ebx+0x8u;
esp-=4;M32(esp,0)=0x9e3779b1u;
{u32 n=31,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31,b=eax,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
esp-=4;M32(esp,0)=0x85ebca87u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
CP(0x1109c42)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
edx=edx^edi;
ecx=ecx^M32(ebp,12);
eax=ecx;
esp-=4;M32(esp,0)=0x9e3779b1u;
{u32 n=27,b=edx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
{u32 n=27,b=ecx,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
esp-=4;M32(esp,0)=0x85ebca87u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1109c64)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 b=0xc2b2ae63u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
edi=edx;
M32(ebp,12)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x85ebca77u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
esi=esi-0x8u;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1109c10;}
L1109c7d:;
goto L1109c85;
L1109c7f:;
eax=M32(ebp,8);
M32(ebp,12)=eax;
L1109c85:;
M32(ebp-0x4u,0)=edi;
ecx=ebx;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1109cda;}
L1109c8f:;
ecx=M32(ecx,0);
eax=0x9e3779b1u;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
esp-=4;M32(esp,0)=0xc2b2ae3du;
edi=eax;
ebx=ebx+0x4u;
eax=0x85ebca87u;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
esp-=4;M32(esp,0)=0x27d4eb4fu;
eax=eax^M32(ebp,12);
edi=edi+edx;
edi=edi^M32(ebp-0x4u,0);
ecx=eax;
{u32 n=23,b=edi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=23,b=eax,a=edi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edi=r;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
CP(0x1109cc7)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 b=0x9e3779f9u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
edi=edx;
M32(ebp,12)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x165667b1u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
esi=esi-0x4u;
L1109cda:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1109d24;}
L1109cde:;

L1109ce0:;
eax=M8(ebx,0);
esp-=4;M32(esp,0)=0x27d4eb2fu;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=0x165667c5u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1109cf5)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
ebx=(ebx+1);
ecx=ecx^M32(ebp,12);
edx=edx^edi;
eax=ecx;
esp-=4;M32(esp,0)=0x9e3779b1u;
{u32 n=11,b=edx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
{u32 n=11,b=ecx,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
esp-=4;M32(esp,0)=0x85ebca87u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1109d1a)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
M32(ebp,12)=eax;
edi=edx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1109ce0;}
L1109d24:;
esp-=4;M32(esp,0)=0xc2b2ae3du;
ecx=0;
esi=edi;
esp-=4;M32(esp,0)=0x27d4eb4fu;
ecx=ecx^edi;
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi^eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x1109d3f)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esi=eax;
ecx=edx;
{u32 n=29,b=ecx,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
esp-=4;M32(esp,0)=0x165667b1u;
{u32 n=29;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi^eax;
esp-=4;M32(esp,0)=0x9e3779f9u;
ecx=ecx^edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x1109d5f)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=edx;
esi=0;
edi=M32(esp,0);esp+=4;
eax=eax^ecx;
edx=edx^esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1109d70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1109d70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x3cu;
M32(ebp-0x3cu,0)=edx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=edx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1109f79;}
L1109d87:;
eax=(edx-0x1fu);
M32(ebp-0x18u,0)=0x27d4eb4fu;
eax=eax+esi;
M32(ebp-0x14u,0)=0xc2b2ae3du;
x0=(V){0,0,0,0};
M32(ebp-0x1cu,0)=eax;
M64(ebp-0x38u,0)=v_lo64(x0);
ebx=0xadc0b5d6u;
eax=M32(ebp-0x34u,0);
edi=0x60ea27eeu;
M32(ebp-0xcu,0)=eax;
eax=M32(ebp-0x38u,0);
M32(ebp-0x4u,0)=0x7a143579u;
M32(ebp-0x8u,0)=0x61c8864eu;
M32(ebp-0x10u,0)=eax;

L1109dd0:;
esp-=4;M32(esp,0)=0xc2b2ae3du;
esp-=4;M32(esp,0)=0x27d4eb4fu;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x1109de4)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
{u32 b=ebx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=edx;u32 r=(u32)(a+b+c);edx=r;}
esp-=4;M32(esp,0)=0x9e3779b1u;
{u32 n=31,b=edx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
{u32 n=31,b=ecx,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
esp-=4;M32(esp,0)=0x85ebca87u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1109e05)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0xc2b2ae3du;
esp-=4;M32(esp,0)=0x27d4eb4fu;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
ebx=eax;
edi=edx;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
CP(0x1109e1e)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
{u32 b=M32(ebp-0x18u,0),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x14u,0),a=edx;u32 r=(u32)(a+b+c);edx=r;}
esp-=4;M32(esp,0)=0x9e3779b1u;
{u32 n=31,b=edx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
{u32 n=31,b=ecx,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
esp-=4;M32(esp,0)=0x85ebca87u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1109e41)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0xc2b2ae3du;
esp-=4;M32(esp,0)=0x27d4eb4fu;
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
M32(ebp-0x18u,0)=eax;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
M32(ebp-0x14u,0)=edx;
CP(0x1109e5c)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
{u32 b=M32(ebp-0x10u,0),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0xcu,0),a=edx;u32 r=(u32)(a+b+c);edx=r;}
esp-=4;M32(esp,0)=0x9e3779b1u;
{u32 n=31,b=edx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
{u32 n=31,b=ecx,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
esp-=4;M32(esp,0)=0x85ebca87u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1109e7f)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0xc2b2ae3du;
esp-=4;M32(esp,0)=0x27d4eb4fu;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
M32(ebp-0x10u,0)=eax;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
M32(ebp-0xcu,0)=edx;
CP(0x1109e9a)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
{u32 b=M32(ebp-0x4u,0),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x8u,0),a=edx;u32 r=(u32)(a+b+c);edx=r;}
esp-=4;M32(esp,0)=0x9e3779b1u;
{u32 n=31,b=edx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
{u32 n=31,b=ecx,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
esp-=4;M32(esp,0)=0x85ebca87u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1109ebd)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x20u;
M32(ebp-0x4u,0)=eax;
M32(ebp-0x8u,0)=edx;
{u32 a=esi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1109dd0;}
L1109ecf:;
ecx=M32(ebp-0x18u,0);
eax=ebx;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x14u,0);
{u32 n=1,b=edi,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
M32(ebp-0x20u,0)=ebx;
M32(ebp-0x2cu,0)=eax;
eax=edi;
{u32 n=1,b=ebx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
ebx=edx;
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x34u,0)=eax;
eax=ecx;
{u32 n=7,b=edx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
{u32 n=7,b=ecx,a=ebx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ebx=r;}
ecx=M32(ebp-0x10u,0);
edi=ecx;
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0xcu,0);
edx=eax;
{u32 n=12,b=eax,a=edi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edi=r;}
eax=M32(ebp-0x8u,0);
{u32 n=12,b=ecx,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
ecx=M32(ebp-0x4u,0);
M32(ebp-0x28u,0)=ebx;
ebx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 n=18,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 n=18,b=ebx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 b=edi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=M32(ebp-0x24u,0),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x28u,0),a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=M32(ebp-0x2cu,0),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x34u,0),a=eax;u32 r=(u32)(a+b+c);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x1109f4f)g_esp=esp;eax=f_1109b80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1109f59)g_esp=esp;eax=f_1109b80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1109f63)g_esp=esp;eax=f_1109b80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1109f6d)g_esp=esp;eax=f_1109b80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=edx;
esp=esp+0x10u;
edx=M32(ebp-0x3cu,0);
edi=eax;
goto L1109f83;
L1109f79:;
edi=0x165667c5u;
ebx=0x27d4eb2fu;
L1109f83:;
esp-=4;M32(esp,0)=ecx;
ecx=edx;
eax=0;
{u32 b=edi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=eax;u32 r=(u32)(a+b+c);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x1109f95)g_esp=esp;eax=f_1109be0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1109fa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L1109fa0:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x58u;
esi=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1109fad)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(esi,8)=0xadc0b5d6u;
M32(esi,12)=0x60ea27eeu;
eax=0;
M32(esi,16)=0x27d4eb4fu;
M32(esi,20)=0xc2b2ae3du;
M32(esi,32)=0x7a143579u;
M32(esi,36)=0x61c8864eu;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1109fe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1109fe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
esi=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L110a1ec;}
L1109ff5:;
ecx=M32(ebp,8);
edx=M32(esi,72);
{u32 t=(esi);u32 b=ecx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ebx=(edi+ecx);
eax=(edx+ecx);
M32(ebp-0x8u,0)=ebx;
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L110a02e;}
L110a00f:;
esp-=4;M32(esp,0)=ecx;
eax=(esi+40);
eax=eax+edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x110a01c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0xcu;
{u32 t=(esi+72),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L110a02e:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L110a0b9;}
L110a036:;
eax=0x20u;
eax=eax-edx;
esp-=4;M32(esp,0)=eax;
eax=(esi+40);
eax=eax+edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x110a04a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 t=M32(esi,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
CP(0x110a05e)g_esp=esp;eax=f_1109b40(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,8)=eax;
M32(esi,12)=edx;
{u32 t=M32(esi,52);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
CP(0x110a075)g_esp=esp;eax=f_1109b40(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,16)=eax;
M32(esi,20)=edx;
{u32 t=M32(esi,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,56);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
CP(0x110a08c)g_esp=esp;eax=f_1109b40(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,24)=eax;
M32(esi,28)=edx;
{u32 t=M32(esi,68);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,64);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,32);esp-=4;M32(esp,0)=t;}
CP(0x110a0a3)g_esp=esp;eax=f_1109b40(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,32)=eax;
esp=esp+0x40u;
M32(esi,36)=edx;
edi=edi-M32(esi,72);
edi=edi+0x20u;
M32(esi,72)=0x0u;
L110a0b9:;
eax=(edi+32);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110a1d5;}
L110a0c4:;
eax=(ebx-0x20u);
ebx=eax;

L110a0d0:;
esp-=4;M32(esp,0)=0xc2b2ae3du;
esp-=4;M32(esp,0)=0x27d4eb4fu;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
CP(0x110a0e4)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
{u32 b=M32(esi,8),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esi,12),a=edx;u32 r=(u32)(a+b+c);edx=r;}
esp-=4;M32(esp,0)=0x9e3779b1u;
{u32 n=31,b=edx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
{u32 n=31,b=ecx,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
esp-=4;M32(esp,0)=0x85ebca87u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x110a107)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0xc2b2ae3du;
esp-=4;M32(esp,0)=0x27d4eb4fu;
M32(esi,8)=eax;
M32(esi,12)=edx;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
CP(0x110a122)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
{u32 b=M32(esi,16),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esi,20),a=edx;u32 r=(u32)(a+b+c);edx=r;}
esp-=4;M32(esp,0)=0x9e3779b1u;
{u32 n=31,b=edx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
{u32 n=31,b=ecx,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
esp-=4;M32(esp,0)=0x85ebca87u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x110a145)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0xc2b2ae3du;
esp-=4;M32(esp,0)=0x27d4eb4fu;
M32(esi,16)=eax;
M32(esi,20)=edx;
{u32 t=M32(edi,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
CP(0x110a160)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
{u32 b=M32(esi,24),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esi,28),a=edx;u32 r=(u32)(a+b+c);edx=r;}
esp-=4;M32(esp,0)=0x9e3779b1u;
{u32 n=31,b=edx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
{u32 n=31,b=ecx,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
esp-=4;M32(esp,0)=0x85ebca87u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x110a183)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0xc2b2ae3du;
esp-=4;M32(esp,0)=0x27d4eb4fu;
M32(esi,24)=eax;
M32(esi,28)=edx;
{u32 t=M32(edi,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,24);esp-=4;M32(esp,0)=t;}
CP(0x110a19e)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
{u32 b=M32(esi,32),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esi,36),a=edx;u32 r=(u32)(a+b+c);edx=r;}
esp-=4;M32(esp,0)=0x9e3779b1u;
{u32 n=31,b=edx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
{u32 n=31,b=ecx,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
esp-=4;M32(esp,0)=0x85ebca87u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x110a1c1)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
edi=edi+0x20u;
M32(esi,32)=eax;
M32(esi,36)=edx;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L110a0d0;}
L110a1d2:;
ebx=M32(ebp-0x8u,0);
L110a1d5:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L110a1ec;}
L110a1d9:;
ebx=ebx-edi;
eax=(esi+40);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x110a1e6)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,72)=ebx;
esp=esp+0xcu;
L110a1ec:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_110a200(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L110a200:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=ebx;
eax=M32(ebx,0);
M32(ebp-0x24u,0)=eax;
eax=M32(ebx,4);
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L110a239;}
L110a21d:;
{u32 a=M32(ebx,0),b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L110a239;}
L110a222:;
edi=M32(ebx,24);
edx=M32(ebx,28);
{u32 b=0x165667c5u,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x27d4eb2fu,a=edx;u32 r=(u32)(a+b+c);edx=r;}
goto L110a2e6;
L110a239:;
edx=M32(ebx,8);
eax=edx;
ecx=M32(ebx,12);
{u32 n=1,b=ecx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
M32(ebp-0x14u,0)=eax;
eax=ecx;
ecx=M32(ebx,20);
{u32 n=1,b=edx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
edx=M32(ebx,16);
M32(ebp-0x1cu,0)=eax;
eax=edx;
{u32 n=7,b=ecx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
M32(ebp-0xcu,0)=eax;
eax=ecx;
ecx=M32(ebx,24);
ebx=M32(ebx,28);
edi=ebx;
{u32 n=7,b=edx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
{u32 n=12,b=ecx,a=edi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edi=r;}
M32(ebp-0x10u,0)=eax;
eax=ecx;
{u32 n=12,b=ebx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0x4u,0);
ecx=M32(eax,32);
esi=ecx;
eax=M32(eax,36);
edx=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp-0x4u,0);
{u32 n=18,b=ecx,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
{u32 n=18,b=eax,a=esi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);esi=r;}
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
{u32 b=M32(ebp-0x8u,0),a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(ebp-0xcu,0),a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x10u,0),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 b=M32(ebp-0x14u,0),a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x1cu,0),a=edx;u32 r=(u32)(a+b+c);edx=r;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x110a2c0)g_esp=esp;eax=f_1109b80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x110a2ca)g_esp=esp;eax=f_1109b80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x110a2d4)g_esp=esp;eax=f_1109b80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x110a2de)g_esp=esp;eax=f_1109b80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0x10u;
eax=M32(ebx,4);
L110a2e6:;
esi=M32(ebp-0x24u,0);
{u32 b=edi,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
esp-=4;M32(esp,0)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a+b+c);eax=r;}
ecx=(ebx+40);
edx=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x110a2fb)g_esp=esp;eax=f_1109be0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_110a310(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L110a310:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=0;
M32(ebp-0x4u,0)=0x0u;
ecx=0;
M32(ebp-0x8u,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
{u32 q[4];rt_cpuid(eax,ecx,q);eax=q[0];ebx=q[1];ecx=q[2];edx=q[3];}
esi=ebx;
M32(ebp-0xcu,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
edi=(ebp-0x20u);
ebx=M32(esp,0);esp+=4;

M32(edi,0)=eax;
M32(edi,4)=esi;
M32(edi,8)=ecx;
M32(edi,12)=edx;
edi=M32(ebp-0x20u,0);
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L110a37e;}
L110a356:;
eax=0x1u;
ecx=0;
esp-=4;M32(esp,0)=ebx;
{u32 q[4];rt_cpuid(eax,ecx,q);eax=q[0];ebx=q[1];ecx=q[2];edx=q[3];}
esi=ebx;
ebx=M32(esp,0);esp+=4;

ebx=(ebp-0x20u);
M32(ebx,0)=eax;
M32(ebx,4)=esi;
M32(ebx,8)=ecx;
M32(ebx,12)=edx;
eax=M32(ebp-0x18u,0);
M32(ebp-0x4u,0)=eax;
eax=M32(ebp-0x14u,0);
M32(ebp-0x8u,0)=eax;
L110a37e:;
{u32 a=edi,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L110a3ab;}
L110a383:;
eax=0x7u;
edi=(ebp-0x20u);
ecx=0;
esp-=4;M32(esp,0)=ebx;
{u32 q[4];rt_cpuid(eax,ecx,q);eax=q[0];ebx=q[1];ecx=q[2];edx=q[3];}
esi=ebx;
ebx=M32(esp,0);esp+=4;

M32(edi,0)=eax;
M32(edi,4)=esi;
M32(edi,8)=ecx;
M32(edi,12)=edx;
eax=M32(ebp-0x1cu,0);
M32(ebp-0xcu,0)=eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x10u,0)=eax;
L110a3ab:;
eax=M32(ebp,8);
ecx=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
ecx=M32(ebp-0x8u,0);
M32(eax,4)=ecx;
ecx=M32(ebp-0xcu,0);
M32(eax,8)=ecx;
ecx=M32(ebp-0x10u,0);
M32(eax,12)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_110a3d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L110a3d0:;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,4);
esi=edi;
eax=M32(ebx,12);
edx=M32(ebx,0);
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(eax,0)=edx;
ecx=(eax+esi);
{u32 a=ecx,b=M32(ebx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=M32(ebx,16);}
edi=edi&0x7u;
M32(ebx,12)=ecx;
ecx=(esi*8);
M32(ebx,4)=edi;
edi=M32(esp,0);esp+=4;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=M32(esp,0);esp+=4;
M32(ebx,0)=edx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_110a410(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L110a410:;
edx=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(edx,4);
ebx=M32(edx,0);
{u32 n=eax&31,a=ebx;ebx=a|(1u<<n);}
esi=(eax+1);
eax=M32(edx,12);
ecx=esi;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(eax,0)=ebx;
edi=(eax+ecx);
eax=M32(edx,16);
M32(edx,12)=edi;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L110a43c;}
L110a437:;
M32(edx,12)=eax;
edi=eax;
L110a43c:;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi&0x7u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
M32(edx,4)=esi;
M32(edx,0)=ebx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110a453;}
L110a44d:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L110a453:;
eax=0;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
eax=eax-M32(edx,8);
eax=eax+edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_110a470(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L110a470:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L110a497;}
L110a480:;
x0=(V){0,0,0,0};
eax=0xffffffb8u;
MV(esi,0)=x0;
M32(esi,16)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L110a497:;
M32(esi,12)=edx;
ebx=(edx+4);
M32(esi,16)=ebx;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110a4df;}
L110a4a5:;
eax=(edi-0x4u);
eax=eax+edx;
M32(esi,8)=eax;
eax=M32(eax,0);
M32(esi,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edx+edi-0x1u,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L110a4d0;}
L110a4b9:;
eax=(u8)eax;
{u32 a=eax;if(a){ecx=31-__builtin_clz(a);}}
eax=0x8u;
eax=eax-ecx;
M32(esi,4)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L110a4d0:;
eax=eax|0xffffffffu;
M32(esi,4)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L110a4df:;
M32(esi,8)=edx;
eax=(edi-0x2u);
ecx=M8(edx,0);
M32(esi,0)=ecx;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110a534;}
L110a4ef:;
switch(eax){case 0:goto L110a529;case 1:goto L110a51e;case 2:goto L110a513;case 3:goto L110a50c;case 4:goto L110a501;case 5:goto L110a4f6;default:BADJMP(0x110a4ef,eax);}
L110a4f6:;
eax=M8(edx,6);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
M32(esi,0)=ecx;
L110a501:;
eax=M8(edx,5);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
M32(esi,0)=ecx;
L110a50c:;
eax=M8(ebx,0);
ecx=ecx+eax;
M32(esi,0)=ecx;
L110a513:;
eax=M8(edx,3);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
M32(esi,0)=ecx;
L110a51e:;
eax=M8(edx,2);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
M32(esi,0)=ecx;
L110a529:;
eax=M8(edx,1);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
M32(esi,0)=eax;
L110a534:;
eax=(eax&0xffffff00u)|(u8)(M8(edx+edi-0x1u,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L110a55d;}
L110a53c:;
eax=(u8)eax;
edx=0x8u;
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
ecx=0x4u;
edx=edx-eax;
ecx=ecx-edi;
eax=edi;
ecx=(edx+ecx*8);
M32(esi,4)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L110a55d:;
edi=M32(esp,0);esp+=4;
M32(esi,4)=0x0u;
eax=0xffffffecu;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_110a590(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L110a590:;
edx=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(edx,8);
{u32 a=esi,b=M32(edx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L110a5a2;}
L110a59b:;
eax=0x3u;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
L110a5a2:;
ecx=M32(edx,4);
eax=ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx&0x7u;
esi=esi-eax;
M32(edx,4)=ecx;
M32(edx,8)=esi;
eax=M32(esi,0);
M32(edx,0)=eax;
eax=0;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_110a5c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L110a5c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(edi,4);
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L110a5dd;}
L110a5d1:;
eax=0x3u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L110a5dd:;
ebx=M32(edi,8);
{u32 a=ebx,b=M32(edi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110a602;}
L110a5e5:;
eax=ecx;
ecx=ecx&0x7u;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ebx=ebx-eax;
M32(edi,4)=ecx;
M32(edi,8)=ebx;
eax=M32(ebx,0);
M32(edi,0)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L110a602:;
esi=M32(edi,12);
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L110a618;}
L110a609:;
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax+0x2u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L110a618:;
edx=ecx;
eax=ebx;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ebx;
eax=eax-edx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
ecx=ecx-M32(edi,12);
{u32 a=esi;u32 r=0-a;esi=r;}
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=esi;
if((ca>=cb)){ecx=edx;}
ebx=ebx-ecx;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 t=(edi+4),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
M32(edi,8)=ebx;
ecx=M32(ebx,0);
M32(edi,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_110a650(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L110a650:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M16(edx,0);
ebx=(edx+4);
eax=0x4u;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(edi,4)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L110a66f;}
L110a66a:;
ecx=(esi-0x1u);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
L110a66f:;
ecx=(edx+4);
M32(edi,12)=esi;
ecx=ecx+eax;
eax=M32(ebp,8);
M32(edi,8)=ecx;
edx=M32(ecx+eax*8,4);
esi=M32(ecx+eax*8,0);
ecx=(edx+0x8000u);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+esi;
eax=M16(ebx+eax*2,0);
M32(edi,0)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_110a6b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L110a6b0:;
eax=ecx;
edx=0xffffff88u;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
goto L110b670;
L110b670:;
{u32 a=ecx,b=0x78u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110b729;}
L110b679:;
eax=M8(ecx+0x110b7a4u,0);
switch(eax){case 0:goto L110b687;case 1:goto L110b68d;case 2:goto L110b693;case 3:goto L110b699;case 4:goto L110b69f;case 5:goto L110b6a5;case 6:goto L110b6ab;case 7:goto L110b6b1;case 8:goto L110b6ed;case 9:goto L110b6f3;case 10:goto L110b6f9;case 11:goto L110b6b7;case 12:goto L110b6bd;case 13:goto L110b6db;case 14:goto L110b6e1;case 15:goto L110b6e7;case 16:goto L110b6d5;case 17:goto L110b6c3;case 18:goto L110b6c9;case 19:goto L110b6cf;case 20:goto L110b6ff;case 21:goto L110b705;case 22:goto L110b70b;case 23:goto L110b711;case 24:goto L110b717;case 25:goto L110b71d;case 26:goto L110b723;case 27:case 28:goto L110b729;default:BADJMP(0x110b680,eax);}
L110b687:;
eax=0x381d998u;
esp+=4;return eax;
L110b68d:;
eax=0x381da9cu;
esp+=4;return eax;
L110b693:;
eax=0x381da80u;
esp+=4;return eax;
L110b699:;
eax=0x381da68u;
esp+=4;return eax;
L110b69f:;
eax=0x381da4cu;
esp+=4;return eax;
L110b6a5:;
eax=0x381da20u;
esp+=4;return eax;
L110b6ab:;
eax=0x381da04u;
esp+=4;return eax;
L110b6b1:;
eax=0x381d9dcu;
esp+=4;return eax;
L110b6b7:;
eax=0x381d9c4u;
esp+=4;return eax;
L110b6bd:;
eax=0x381dc20u;
esp+=4;return eax;
L110b6c3:;
eax=0x381dc00u;
esp+=4;return eax;
L110b6c9:;
eax=0x381dbd8u;
esp+=4;return eax;
L110b6cf:;
eax=0x381dbb0u;
esp+=4;return eax;
L110b6d5:;
eax=0x381db78u;
esp+=4;return eax;
L110b6db:;
eax=0x381db48u;
esp+=4;return eax;
L110b6e1:;
eax=0x381db1cu;
esp+=4;return eax;
L110b6e7:;
eax=0x381daf4u;
esp+=4;return eax;
L110b6ed:;
eax=0x381dd28u;
esp+=4;return eax;
L110b6f3:;
eax=0x381dd14u;
esp+=4;return eax;
L110b6f9:;
eax=0x381dce4u;
esp+=4;return eax;
L110b6ff:;
eax=0x381dcc4u;
esp+=4;return eax;
L110b705:;
eax=0x381dcacu;
esp+=4;return eax;
L110b70b:;
eax=0x381dc84u;
esp+=4;return eax;
L110b711:;
eax=0x381dc68u;
esp+=4;return eax;
L110b717:;
eax=0x381dc3cu;
esp+=4;return eax;
L110b71d:;
eax=0x381dac4u;
esp+=4;return eax;
L110b723:;
eax=0x381daacu;
esp+=4;return eax;
L110b729:;
eax=0x381d9acu;
esp+=4;return eax;
}
u32 f_110a6d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L110a6d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
eax=edx;
M32(ebp-0x14u,0)=ecx;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
esi=ecx;
M32(ebp-0x24u,0)=eax;
eax=M32(eax,0);
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x8u,0)=0x0u;
ebx=(ecx+edi);
M32(ebp-0xcu,0)=ebx;
edx=(eax+1);
M32(ebp-0x1cu,0)=edx;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L110a74e;}
L110a70a:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x20u);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=eax;
M64(ebp-0x20u,0)=v_lo64(x0);
CP(0x110a71d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x24u,0);
eax=(ebp-0x20u);
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x110a731)g_esp=esp;eax=f_110a6d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
{u32 a=eax,b=0xffffff88u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110a980;}
L110a73d:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=0xffffffecu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
if((fa>fb)){eax=ecx;}
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L110a74e:;
eax=(eax*2+2);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
CP(0x110a760)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=esi;
esp=esp+0xcu;
edi=M32(eax,0);
ecx=edi;
ecx=ecx&0xfu;
ecx=ecx+0x5u;
{u32 a=ecx,b=0xfu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L110a780;}
L110a774:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xffffffd4u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L110a780:;
eax=M32(ebp,8);
edx=0x4u;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
M32(eax,0)=ecx;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp,16)=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=ecx;
L110a79c:;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=eax;
if((fa==fb)){goto L110a859;}
L110a7a9:;
eax=edi;
{u32 a=eax;u32 r=~a;eax=r;}
eax=eax|0x80000000u;
{u32 a=eax;if(a){ebx=__builtin_ctz(a);}}
{u32 n=1;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 a=ebx,b=0xcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110a7fc;}
L110a7bc:;
eax=M32(ebp-0xcu,0);
ecx=(eax-0x7u);
L110a7c2:;
{u32 t=(ebp-0x4u),b=0x24u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110a7cf;}
L110a7ca:;
esi=esi+0x3u;
goto L110a7dd;
L110a7cf:;
esi=esi-eax;
edx=(edx+esi*8);
edx=edx+0xfffffff8u;
esi=(eax-0x4u);
edx=edx&0x1fu;
L110a7dd:;
edi=M32(esi,0);
ecx=edx;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=edi;
{u32 a=eax;u32 r=~a;eax=r;}
eax=eax|0x80000000u;
{u32 a=eax;if(a){ebx=__builtin_ctz(a);}}
eax=M32(ebp-0xcu,0);
{u32 n=1;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=(eax-0x7u);
{u32 a=ebx,b=0xcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L110a7c2;}
L110a7fc:;
eax=M32(ebp-0x4u,0);
ecx=(ebx+ebx);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edx=edx+0x2u;
edi=edi&0x3u;
edx=edx+ecx;
eax=(eax+ebx*2);
eax=eax+ebx;
edi=edi+eax;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x4u,0)=edi;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L110a93f;}
L110a821:;
ebx=M32(ebp-0xcu,0);
eax=(ebx-0x7u);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L110a846;}
L110a82b:;
ecx=edx;
eax=(ebx-0x4u);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+esi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L110a846;}
L110a839:;
esi=esi-ebx;
edx=(edx+esi*8);
edx=edx&0x1fu;
esi=(ebx-0x4u);
goto L110a850;
L110a846:;
eax=edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=esi+eax;
edx=edx&0x7u;
L110a850:;
edi=M32(esi,0);
ecx=edx;
eax=M32(ebp-0x10u,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
L110a859:;
ecx=M32(ebp,16);
ecx=ecx+ecx;
ecx=ecx-eax;
eax=M32(ebp,16);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax&edi;
M32(ebp-0x8u,0)=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L110a87c;}
L110a86e:;
ecx=M32(ebp,16);
eax=M32(ebp-0x18u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx&edi;
edx=edx+eax;
goto L110a896;
L110a87c:;
eax=M32(ebp,16);
edx=edx+M32(ebp-0x18u,0);
eax=(eax*2-0x1u);
eax=eax&edi;
ecx=eax;
ecx=ecx-M32(ebp-0x8u,0);
{u32 a=eax,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
L110a896:;
edi=M32(ebp-0x10u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ebx=M32(ebp-0x14u,0);
M32(ebp-0x8u,0)=0x0u;
eax=(ecx+edi);
edi=edi-ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){edi=eax;}
eax=edi;
edi=M32(ebp-0x4u,0);
M32(ebp-0x10u,0)=eax;
M16(ebx+edi*2,0)=(u16)ecx;
{u32 a=edi;u32 r=a+1;edi=r;}
ebx=M32(ebp-0xcu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
ecx=M32(ebp-0x8u,0);
ecx=(ecx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
M32(ebp-0x4u,0)=edi;
M32(ebp-0x8u,0)=ecx;
{u32 a=eax,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L110a8ef;}
L110a8d1:;
ecx=eax;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L110a944;}
L110a8d8:;
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x18u,0)=eax;
ecx=(eax-0x1u);
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp,16)=eax;
eax=M32(ebp-0x10u,0);
L110a8ef:;
ecx=eax;
eax=M32(ebp-0x1cu,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L110a947;}
L110a8f8:;
eax=(ebx-0x7u);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L110a927;}
L110a8ff:;
ecx=edx;
eax=(ebx-0x4u);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+esi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L110a927;}
L110a90d:;
edi=M32(ebx-0x4u,0);
esi=esi-ebx;
eax=M32(ebp-0x10u,0);
edx=(edx+esi*8);
edx=edx&0x1fu;
esi=(ebx-0x4u);
ecx=edx;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
goto L110a79c;
L110a927:;
eax=edx;
edx=edx&0x7u;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=edx;
esi=esi+eax;
eax=M32(ebp-0x10u,0);
edi=M32(esi,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
goto L110a79c;
L110a93f:;
ecx=M32(ebp-0x10u,0);
goto L110a947;
L110a944:;
eax=M32(ebp-0x1cu,0);
L110a947:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L110a958;}
L110a94c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xffffffecu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L110a958:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L110a968;}
L110a95c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xffffffd0u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L110a968:;
{u32 a=edx,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L110a94c;}
L110a96d:;
ecx=M32(ebp-0x24u,0);
eax=(edi-0x1u);
M32(ecx,0)=eax;
eax=(edx+7);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax-M32(ebp,12);
eax=eax+esi;
L110a980:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_110a990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L110a990:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(ebp,24);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L110a9ab;}
L110a99f:;
esi=0xffffffb8u;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L110a9ab:;
ebx=M32(ebp,20);
eax=M8(ebx,0);
{u32 a=eax,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110aa03;}
L110a9b8:;
esi=(eax-0x7fu);
eax=(esi+1);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,24)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110a99f;}
L110a9c8:;
{u32 a=esi,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L110aab9;}
L110a9d4:;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L110aa2c;}
L110a9da:;

L110a9e0:;
ecx=edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M8(ecx+ebx,1);
{u32 n=4;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
M8(edx+edi,0)=(u8)eax;
eax=M8(ecx+ebx,1);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
M8(edx+edi,1)=(u8)eax;
edx=edx+0x2u;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110a9e0;}
L110aa01:;
goto L110aa2c;
L110aa03:;
edx=(eax+1);
M32(ebp,24)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110a99f;}
L110aa0d:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=(ebx+1);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x110aa1e)g_esp=esp;eax=f_110ade0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0x14u;
{u32 a=esi,b=0xffffff88u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110aabe;}
L110aa2c:;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=0x34u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x110aa39)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
ebx=0;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L110aab9;}
L110aa44:;
eax=(eax&0xffffff00u)|(u8)(M8(edx+edi,0));
{u8 a=(u8)eax,b=0xcu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110aab9;}
L110aa4b:;
ecx=M32(ebp,8);
eax=(u8)eax;
{u32 t=(ecx+eax*4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx+edi,0));
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=ebx+eax;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110aa44;}
L110aa67:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L110aab9;}
L110aa6b:;
{u32 a=ebx;if(a){ecx=31-__builtin_clz(a);}}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0xcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110aab9;}
L110aa74:;
eax=M32(ebp,16);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx-ebx;
{u32 a=edx;if(a){ebx=31-__builtin_clz(a);}}
M32(eax,0)=ecx;
eax=0x1u;
{u32 a=edx;if(a){ecx=31-__builtin_clz(a);}}
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L110aab9;}
L110aa94:;
eax=M32(ebp,8);
M8(esi+edi,0)=(u8)ebx;
{u32 t=(eax+ebx*4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(eax,4);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110aab9;}
L110aaa5:;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L110aab9;}
L110aaa9:;
eax=M32(ebp,12);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(eax,0)=esi;
esi=M32(ebp,24);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L110aab9:;
esi=0xffffffecu;
L110aabe:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_110aad0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L110aad0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x34u;
eax=M32(ebp,16);
M32(esp,4)=edx;
edx=M32(ebp,8);
M32(esp,12)=ecx;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
eax=(eax+edx*2);
M32(esp,44)=ecx;
eax=eax+0x2u;
M32(esp,20)=eax;
eax=(edx+1);
M32(esp,28)=eax;
edx=0;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,12)=eax;
esp-=4;M32(esp,0)=esi;
esi=0;
ebx=(eax-0x1u);
eax=ecx;
ecx=0;
M32(esp,28)=ebx;
{u32 n=eax&31,a=ecx;ecx=a|(1u<<n);}
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=edi;
if((ca>=cb)){edx=ecx;}
edi=ebx;
ebx=M32(ebp,8);
ecx=ecx^edx;
{u32 a=eax,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edx=ecx;}
eax=(ebx*2+2);
ebx=edi;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 b=0x8u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!(0||((i32)fr==0))){goto L110adcd;}
L110ab4d:;
if(0){goto L110ab58;}
L110ab4f:;
{u32 a=eax,b=M32(ebp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110adcd;}
L110ab58:;
{u32 a=M32(ebp,8),b=0xffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110adcd;}
L110ab65:;
ecx=M32(esp,52);
{u32 a=ecx,b=0xcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L110ab7a;}
L110ab6e:;
eax=0xffffffd4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L110ab7a:;
esi=M32(esp,36);
eax=0x1u;
M16(esp,40)=(u16)ecx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
M16(esp,42)=(u16)eax;
{u32 n=(ecx&31);u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(u16)eax;
M32(esp,48)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L110abf2;}
L110ab9c:;
esi=M32(esp,24);
ebx=M32(esp,16);
esi=esi+0x6u;
ecx=M32(ebp,16);
ebx=ebx-ecx;
edx=0;
esi=(esi+edi*4);
L110abb1:;
eax=M16(ecx+ebx,0);
{u16 a=(u16)eax,b=0xffffu;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L110abc8;}
L110abbb:;
M8(esi,0)=(u8)edx;
{u32 a=edi;u32 r=a-1;edi=r;}
esi=esi-0x4u;
eax=0x1u;
goto L110abdd;
L110abc8:;
{u16 a=(u16)eax,b=M16(esp,48);u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<(i16)fb)){goto L110abda;}
L110abcf:;
eax=0;
M16(esp,42)=(u16)eax;
eax=M16(ecx+ebx,0);
L110abda:;
eax=(u16)eax;
L110abdd:;
M16(ecx,0)=(u16)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+0x2u;
{u32 a=edx,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110abb1;}
L110abea:;
ebx=M32(esp,32);
esi=M32(esp,36);
L110abf2:;
ecx=M32(esp,24);
eax=M32(esp,40);
edx=M32(esp,16);
M32(ecx,0)=eax;
eax=M32(esp,20);
ecx=eax;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L110ad05;}
L110ac13:;
eax=eax+0x3u;
edi=0;
eax=eax+ecx;
M32(esp,40)=edi;
M32(esp,48)=eax;
x0=(V){0,0,0,0};
eax=0;
M64(esp,56)=v_lo64(x0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L110aca7;}
L110ac31:;
ecx=M32(esp,56);
ebx=M32(esp,60);
M32(esp,44)=ecx;

L110ac40:;
esi=(u32)(i32)(i16)M16(edx+eax*2,0);
edx=M32(esp,28);
M32(esp,56)=esi;
M32(edi+edx,0)=ecx;
M32(edi+edx,4)=ebx;
edx=M32(esp,16);
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L110ac86;}
L110ac5c:;
edi=edi+M32(esp,28);
M32(edi,8)=ecx;
ecx=(esi-0x9u);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=(edi+8);
M32(edi,12)=ebx;
ecx=ecx&0x3ffffffeu;
edi=edi+0x10u;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
ecx=M32(esp,44);
esi=M32(esp,56);
edi=M32(esp,40);
L110ac86:;
edi=edi+esi;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 b=0x1010101u,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(esp,40)=edi;
M32(esp,44)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x1010101u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 a=eax,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110ac40;}
L110aca3:;
ebx=M32(esp,32);
L110aca7:;
edx=0;
esi=0;
{u32 a=M32(esp,20),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L110adc4;}
L110acb5:;
edi=M32(esp,28);

L110acc0:;
eax=M8(esi+edi,0);
ecx=edx;
edi=M32(esp,24);
ecx=ecx&ebx;
M8(edi+ecx*4,6)=(u8)eax;
edi=M32(esp,28);
ecx=M32(esp,48);
ecx=ecx+edx;
ecx=ecx&ebx;
eax=M8(esi+edi,1);
esi=esi+0x2u;
edi=M32(esp,24);
M8(edi+ecx*4,6)=(u8)eax;
eax=M32(esp,48);
edi=M32(esp,28);
edx=(edx+eax*2);
edx=edx&ebx;
{u32 a=esi,b=M32(esp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110acc0;}
L110acff:;
ebx=M32(esp,20);
goto L110ad82;
L110ad05:;
edx=(eax+3);
eax=0;
edx=edx+ecx;
ecx=0;
M32(esp,28)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L110ad7a;}
L110ad16:;
ecx=M32(esp,16);
ebx=0;
esi=0;
{u16 a=(u16)ebx,b=M16(ecx,0);u16 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,28);
if(((i16)fa>=(i16)fb)){goto L110ad5c;}
L110ad27:;

L110ad30:;
ebx=M32(esp,24);
M8(ebx+eax*4,6)=(u8)ecx;
eax=eax+edx;
ebx=M32(esp,32);
eax=eax&ebx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L110ad4c;}
L110ad44:;
eax=eax+edx;
eax=eax&ebx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110ad44;}
L110ad4c:;
ecx=M32(esp,16);
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(u32)(i32)(i16)M16(ecx,0);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,28);
if(((i32)fa<(i32)fb)){goto L110ad30;}
L110ad5c:;
{u32 t=(esp+16),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,28)=ecx;
{u32 a=ecx,b=M32(esp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110ad16;}
L110ad6c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L110ad7a;}
L110ad70:;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L110ad7a:;
ebx=M32(esp,20);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L110adc4;}
L110ad82:;
esi=M32(esp,24);
edi=ebx;
esi=esi+0x7u;

L110ad90:;
eax=M8(esi-0x1u,0);
esi=(esi+4);
ecx=M32(ebp,16);
edx=M16(ecx+eax*2,0);
ecx=(ecx+eax*2);
eax=(edx+1);
M16(ecx,0)=(u16)eax;
eax=edx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esp,52));
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)eax);
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
edx=(edx&0xffff0000u)|(u16)((u16)edx-(u16)ebx);
M8(esi-0x4u,0)=(u8)ecx;
M16(esi-0x7u,0)=(u16)edx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L110ad90;}
L110adc4:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L110adcd:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xffffffd2u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_110ade0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L110ade0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
eax=(ebp+20);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
edx=(ebp-0x14u);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=ecx;
ecx=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=0xffu;
CP(0x110ae0c)g_esp=esp;eax=f_110a6d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=0xffffff88u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110b664;}
L110ae18:;
ecx=M32(ebp,20);
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110b65f;}
L110ae24:;
esi=esi-eax;
edx=(eax+edi);
edi=M32(ebp-0x14u,0);
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp,12)=esi;
esi=0;
M32(ebp,8)=eax;
eax=ecx;
ecx=0;
M32(ebp-0x10u,0)=edx;
{u32 n=eax&31,a=ecx;ecx=a|(1u<<n);}
edx=0;
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=(edi*2+2);
if((ca>=cb)){edx=ecx;}
ecx=ecx^edx;
{u32 a=eax,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edx=ecx;}
{u32 b=ecx,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
ecx=M32(ebp,8);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 b=0xbu,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 n=2,b=esi,a=edi,r;r=(u32)((((u64)b<<32)|a)>>n);edi=r;}
eax=(ecx+1);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
edx=(u32)((i32)eax>>31);
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 b=0x81u,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 n=2,b=edi,a=esi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);esi=r;}
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L110b65f;}
L110ae90:;
{u32 a=edi,b=0x368u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110b65f;}
L110ae9c:;
eax=0x58u;
esi=(ebx+512);
eax=eax-ecx;
M32(ebp-0x8u,0)=esi;
ecx=ecx+0x81u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
edx=ebx;
eax=(ebx+ecx*4);
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
CP(0x110aec9)g_esp=esp;eax=f_110aad0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=0xffffff88u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110b664;}
L110aed5:;
{u16 a=M16(ebx,514),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x4u,0);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x10u,0);
if((fa==fb)){goto L110b29b;}
L110aeec:;
M32(ebp,20)=ecx;
ecx=(ebp-0x28u);
CP(0x110aef7)g_esp=esp;eax=f_110a470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=0xffffff88u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110b664;}
L110af03:;
eax=M32(ebp-0x24u,0);
esi=M16(esi,0);
edx=M32(ebp-0x28u,0);
eax=eax+esi;
ecx=eax;
M32(ebp-0x24u,0)=eax;
{u32 a=ecx;u32 r=0-a;ecx=r;}
edi=M32(esi*4+0x29a9d20u,0);
ecx=ecx&0x1fu;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=(ebp-0x28u);
edx=edx&edi;
M32(ebp,8)=edx;
CP(0x110af2e)g_esp=esp;eax=f_110a5c0(ecx,0);esp+=4;edx=RG(edx);
edx=M32(ebp-0x28u,0);
eax=(ebx+516);
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0x24u,0);
eax=eax+esi;
ecx=eax;
M32(ebp-0x24u,0)=eax;
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&0x1fu;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=(ebp-0x28u);
edx=edx&edi;
M32(ebp-0xcu,0)=edx;
CP(0x110af58)g_esp=esp;eax=f_110a5c0(ecx,0);esp+=4;edx=RG(edx);
eax=M32(ebp-0x28u,0);
edi=M32(ebp-0x20u,0);
esi=M32(ebp-0x24u,0);
M32(ebp,12)=eax;
eax=M32(ebp,20);
L110af67:;
ebx=M32(ebp-0x1cu,0);
{u32 a=esi,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L110af76;}
L110af6f:;
ebx=0x3u;
goto L110afc0;
L110af76:;
{u32 a=edi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110af89;}
L110af7b:;
eax=esi;
esi=esi&0x7u;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi-eax;
ebx=0;
goto L110afb8;
L110af89:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L110af97;}
L110af8d:;
{u32 a=esi,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ebx=r;}
ebx=ebx+0x2u;
goto L110afc0;
L110af97:;
ecx=esi;
eax=edi;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax-ecx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L110afaf;}
L110afa4:;
ecx=edi;
ecx=ecx-ebx;
ebx=0x1u;
goto L110afb1;
L110afaf:;
ebx=0;
L110afb1:;
eax=ecx*0xfffffff8u;
edi=edi-ecx;
esi=esi+eax;
L110afb8:;
edx=M32(edi,0);
eax=M32(ebp,20);
M32(ebp,12)=edx;
L110afc0:;
ecx=M32(ebp-0x4u,0);
ecx=ecx+0xfcu;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
eax=0;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L110b11e;}
L110afde:;
eax=M32(ebp,8);
ecx=M32(ebp-0x8u,0);
ebx=M32(ecx+eax*4,0);
edx=ebx;
eax=M32(ebp,12);
ecx=esi;
ecx=ecx&0x1fu;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=edx;
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&0x1fu;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(edx+esi);
edx=(u16)ebx;
edx=edx+eax;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
eax=M32(ebp,20);
M32(ebp,8)=edx;
edx=M32(ebp-0x8u,0);
M8(eax,0)=(u8)ebx;
eax=M32(ebp-0xcu,0);
ebx=M32(ebp,12);
edx=M32(edx+eax*4,0);
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=(ecx+eax);
ecx=ecx&0x1fu;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=eax&0x1fu;
ecx=eax;
eax=(u16)edx;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=M32(ebp,20);
ebx=ebx+eax;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp-0xcu,0)=ebx;
M8(ecx,1)=(u8)edx;
{u32 a=esi,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110b116;}
L110b04e:;
{u32 a=edi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110b05f;}
L110b053:;
eax=esi;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi-eax;
esi=esi&0x7u;
goto L110b086;
L110b05f:;
ebx=M32(ebp-0x1cu,0);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L110b116;}
L110b06a:;
edx=esi;
eax=edi;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110b106;}
L110b07b:;
eax=(edx*8);
edi=edi-edx;
esi=esi-eax;
L110b086:;
eax=M32(ebp,8);
ecx=M32(ebp-0x8u,0);
ebx=M32(edi,0);
M32(ebp-0x10u,0)=esi;
M32(ebp,8)=ebx;
edx=M32(ecx+eax*4,0);
eax=edx;
ecx=M32(ebp-0x10u,0);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx&0x1fu;
{u32 t=(ebp+8);u32 n=(ecx&31);u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
esi=esi+eax;
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ebp,12)=ebx;
eax=eax&0x1fu;
ecx=eax;
eax=(u16)edx;
{u32 t=(ebp+8);u32 n=(ecx&31);u32 a=M32(t,0);u32 r=(u32)((u32)a>>n);M32(t,0)=r;}
{u32 t=(ebp+8),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp,20);
ecx=M32(ebp-0x8u,0);
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M8(eax,2)=(u8)edx;
eax=M32(ebp-0xcu,0);
edx=M32(ecx+eax*4,0);
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(esi+eax);
esi=esi&0x1fu;
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ebp-0x10u,0)=ecx;
ecx=esi;
eax=eax&0x1fu;
esi=M32(ebp-0x10u,0);
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=eax;
eax=(u16)edx;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx+eax;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=M32(ebp,20);
M32(ebp-0xcu,0)=ebx;
M8(eax,3)=(u8)edx;
eax=eax+0x4u;
M32(ebp,20)=eax;
goto L110af67;
L110b106:;
eax=edi;
eax=eax-ebx;
edi=edi-eax;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi-eax;
eax=M32(edi,0);
M32(ebp,12)=eax;
L110b116:;
ecx=ecx+0x2u;
M32(ebp,20)=ecx;
goto L110b121;
L110b11e:;
ecx=M32(ebp,20);
L110b121:;
eax=M32(ebp-0x4u,0);
eax=eax+0xfdu;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110b25d;}
L110b131:;
eax=M32(ebp,8);
ecx=M32(ebp-0x8u,0);
edx=M32(ebp,12);
ebx=M32(ecx+eax*4,0);
ecx=esi;
ecx=ecx&0x1fu;
eax=ebx;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=eax;
esi=esi+eax;
{u32 a=ecx;u32 r=0-a;ecx=r;}
eax=(u16)ebx;
ecx=ecx&0x1fu;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax+edx;
edx=M32(ebp,20);
M32(ebp,8)=eax;
M8(edx,0)=(u8)ebx;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp,20)=edx;
{u32 a=esi,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110b282;}
L110b171:;
{u32 a=edi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110b187;}
L110b176:;
eax=esi;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi-eax;
esi=esi&0x7u;
edx=M32(edi,0);
M32(ebp,12)=edx;
goto L110b1c2;
L110b187:;
ecx=M32(ebp-0x1cu,0);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L110b1bf;}
L110b18e:;
edx=esi;
eax=edi;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L110b1ad;}
L110b19b:;
eax=edi;
eax=eax-ecx;
edi=edi-eax;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi-eax;
edx=M32(edi,0);
M32(ebp,12)=edx;
goto L110b1c2;
L110b1ad:;
edi=edi-edx;
eax=(edx*8);
esi=esi-eax;
edx=M32(edi,0);
M32(ebp,12)=edx;
goto L110b1c2;
L110b1bf:;
edx=M32(ebp,12);
L110b1c2:;
ecx=M32(ebp-0x4u,0);
ecx=ecx+0xfdu;
{u32 a=M32(ebp,20),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110b25d;}
L110b1d4:;
eax=M32(ebp-0xcu,0);
ecx=M32(ebp-0x8u,0);
ebx=M32(ecx+eax*4,0);
ecx=esi;
ecx=ecx&0x1fu;
eax=ebx;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=eax;
esi=esi+eax;
{u32 a=ecx;u32 r=0-a;ecx=r;}
eax=(u16)ebx;
ecx=ecx&0x1fu;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax+edx;
edx=M32(ebp,20);
M32(ebp-0xcu,0)=eax;
M8(edx,0)=(u8)ebx;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp,20)=edx;
{u32 a=esi,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110b269;}
L110b20d:;
{u32 a=edi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110b21e;}
L110b212:;
eax=esi;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi-eax;
esi=esi&0x7u;
goto L110b248;
L110b21e:;
ecx=M32(ebp-0x1cu,0);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L110b24d;}
L110b225:;
ebx=esi;
eax=edi;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
eax=eax-ebx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L110b23d;}
L110b232:;
eax=edi;
eax=eax-ecx;
edi=edi-eax;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L110b246;
L110b23d:;
edi=edi-ebx;
eax=(ebx*8);
L110b246:;
esi=esi-eax;
L110b248:;
eax=M32(edi,0);
M32(ebp,12)=eax;
L110b24d:;
eax=M32(ebp-0x4u,0);
eax=eax+0xfdu;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L110b131;}
L110b25d:;
eax=0xffffffbau;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L110b269:;
eax=M32(ebp,8);
ecx=M32(ebp-0x8u,0);
eax=(eax&0xffffff00u)|(u8)(M8(ecx+eax*4,2));
M8(edx,0)=(u8)eax;
edx=edx-M32(ebp-0x4u,0);
eax=(edx+1);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L110b282:;
eax=M32(ebp-0xcu,0);
ecx=M32(ebp-0x8u,0);
eax=(eax&0xffffff00u)|(u8)(M8(ecx+eax*4,2));
M8(edx,0)=(u8)eax;
edx=edx-M32(ebp-0x4u,0);
eax=(edx+1);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L110b29b:;
ebx=ecx;
ecx=(ebp-0x28u);
M32(ebp,8)=ebx;
CP(0x110b2a8)g_esp=esp;eax=f_110a470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=0xffffff88u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110b664;}
L110b2b4:;
eax=M32(ebp-0x24u,0);
esi=M16(esi,0);
edx=M32(ebp-0x28u,0);
eax=eax+esi;
ecx=eax;
M32(ebp-0x24u,0)=eax;
{u32 a=ecx;u32 r=0-a;ecx=r;}
edi=M32(esi*4+0x29a9d20u,0);
ecx=ecx&0x1fu;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=(ebp-0x28u);
edx=edx&edi;
M32(ebp,20)=edx;
CP(0x110b2df)g_esp=esp;eax=f_110a5c0(ecx,0);esp+=4;edx=RG(edx);
eax=M32(ebp-0x24u,0);
edx=M32(ebp-0x28u,0);
eax=eax+esi;
ecx=eax;
M32(ebp-0x24u,0)=eax;
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&0x1fu;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=(ebp-0x28u);
edx=edx&edi;
M32(ebp-0xcu,0)=edx;
CP(0x110b300)g_esp=esp;eax=f_110a5c0(ecx,0);esp+=4;edx=RG(edx);
eax=M32(ebp-0x28u,0);
edi=M32(ebp-0x20u,0);
esi=M32(ebp-0x24u,0);
M32(ebp,12)=eax;
L110b30c:;
ecx=M32(ebp-0x1cu,0);
{u32 a=esi,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L110b31b;}
L110b314:;
edx=0x3u;
goto L110b372;
L110b31b:;
{u32 a=edi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110b333;}
L110b320:;
eax=esi;
esi=esi&0x7u;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi-eax;
edx=M32(edi,0);
M32(ebp,12)=edx;
edx=0;
goto L110b372;
L110b333:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L110b344;}
L110b337:;
{u32 a=esi,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax+0x2u;
M32(ebp-0x10u,0)=eax;
goto L110b36f;
L110b344:;
edx=esi;
M32(ebp-0x10u,0)=0x0u;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=edi;
eax=eax-edx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L110b363;}
L110b358:;
edx=edi;
M32(ebp-0x10u,0)=0x1u;
edx=edx-ecx;
L110b363:;
edi=edi-edx;
eax=edx*0xfffffff8u;
edx=M32(edi,0);
esi=esi+eax;
M32(ebp,12)=edx;
L110b36f:;
edx=M32(ebp-0x10u,0);
L110b372:;
eax=M32(ebp-0x4u,0);
eax=eax+0xfcu;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
eax=0;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L110b4d2;}
L110b38f:;
eax=M32(ebp,20);
edx=M32(ebp-0x8u,0);
ebx=M32(edx+eax*4,4);
edx=ebx;
eax=M32(ebp,12);
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=esi+edx;
ecx=esi;
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&0x1fu;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&M32(edx*4+0x29a9d20u,0);
edx=M32(ebp-0xcu,0);
ecx=(u16)ebx;
ecx=ecx+eax;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
eax=M32(ebp,8);
M32(ebp,20)=ecx;
M8(eax,0)=(u8)ebx;
eax=M32(ebp-0x8u,0);
ebx=M32(ebp,12);
edx=M32(eax+edx*4,4);
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(eax+esi);
M32(ebp-0x10u,0)=ecx;
ecx=(eax+esi);
esi=M32(ebp-0x10u,0);
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&0x1fu;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx&M32(eax*4+0x29a9d20u,0);
eax=(u16)edx;
ebx=ebx+eax;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp-0xcu,0)=ebx;
ebx=M32(ebp,8);
M8(ebx,1)=(u8)edx;
{u32 a=esi,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110b4cc;}
L110b409:;
{u32 a=edi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110b41a;}
L110b40e:;
eax=esi;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi-eax;
esi=esi&0x7u;
goto L110b441;
L110b41a:;
ecx=M32(ebp-0x1cu,0);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L110b4cc;}
L110b425:;
edx=esi;
eax=edi;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110b4bc;}
L110b436:;
eax=(edx*8);
edi=edi-edx;
esi=esi-eax;
L110b441:;
eax=M32(ebp,20);
edx=M32(ebp-0x8u,0);
ebx=M32(edi,0);
M32(ebp,20)=ebx;
M32(ebp,12)=ebx;
edx=M32(edx+eax*4,4);
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi+eax;
ecx=esi;
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&0x1fu;
{u32 t=(ebp+20);u32 n=(ecx&31);u32 a=M32(t,0);u32 r=(u32)((u32)a>>n);M32(t,0)=r;}
ecx=M32(ebp,20);
ecx=ecx&M32(eax*4+0x29a9d20u,0);
eax=(u16)edx;
ecx=ecx+eax;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=M32(ebp,8);
M32(ebp,20)=ecx;
M8(eax,2)=(u8)edx;
edx=M32(ebp-0xcu,0);
eax=M32(ebp-0x8u,0);
edx=M32(eax+edx*4,4);
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi+eax;
ecx=esi;
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&0x1fu;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx&M32(eax*4+0x29a9d20u,0);
eax=(u16)edx;
ebx=ebx+eax;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp-0xcu,0)=ebx;
ebx=M32(ebp,8);
M8(ebx,3)=(u8)edx;
ebx=ebx+0x4u;
M32(ebp,8)=ebx;
goto L110b30c;
L110b4bc:;
eax=edi;
eax=eax-ecx;
edi=edi-eax;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi-eax;
eax=M32(edi,0);
M32(ebp,12)=eax;
L110b4cc:;
ebx=ebx+0x2u;
M32(ebp,8)=ebx;
L110b4d2:;
eax=M32(ebp-0x4u,0);
eax=eax+0xfdu;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110b25d;}
L110b4e2:;
eax=M32(ebp,12);
L110b4e5:;
ecx=M32(ebp,20);
edx=M32(ebp-0x8u,0);
ebx=M32(edx+ecx*4,4);
edx=ebx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=esi+edx;
ecx=esi;
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&0x1fu;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&M32(edx*4+0x29a9d20u,0);
ecx=(u16)ebx;
ecx=ecx+eax;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
M32(ebp,20)=ecx;
ecx=M32(ebp,8);
M8(ecx,0)=(u8)ebx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp,8)=ecx;
{u32 a=esi,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110b646;}
L110b523:;
{u32 a=edi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110b539;}
L110b528:;
eax=esi;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi-eax;
esi=esi&0x7u;
eax=M32(edi,0);
M32(ebp,12)=eax;
goto L110b574;
L110b539:;
edx=M32(ebp-0x1cu,0);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L110b571;}
L110b540:;
ebx=esi;
eax=edi;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
eax=eax-ebx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L110b55f;}
L110b54d:;
eax=edi;
eax=eax-edx;
edi=edi-eax;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi-eax;
eax=M32(edi,0);
M32(ebp,12)=eax;
goto L110b574;
L110b55f:;
edi=edi-ebx;
eax=(ebx*8);
esi=esi-eax;
eax=M32(edi,0);
M32(ebp,12)=eax;
goto L110b574;
L110b571:;
eax=M32(ebp,12);
L110b574:;
edx=M32(ebp-0x4u,0);
edx=edx+0xfdu;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110b25d;}
L110b585:;
edx=M32(ebp-0xcu,0);
ecx=M32(ebp-0x8u,0);
ebx=M32(ecx+edx*4,4);
edx=ebx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=esi+edx;
ecx=esi;
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&0x1fu;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&M32(edx*4+0x29a9d20u,0);
ecx=(u16)ebx;
ecx=ecx+eax;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
M32(ebp-0xcu,0)=ecx;
ecx=M32(ebp,8);
M8(ecx,0)=(u8)ebx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp,8)=ecx;
{u32 a=esi,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110b62d;}
L110b5bf:;
{u32 a=edi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110b5d5;}
L110b5c4:;
eax=esi;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi-eax;
esi=esi&0x7u;
eax=M32(edi,0);
M32(ebp,12)=eax;
goto L110b610;
L110b5d5:;
edx=M32(ebp-0x1cu,0);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L110b60d;}
L110b5dc:;
ebx=esi;
eax=edi;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
eax=eax-ebx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L110b5fb;}
L110b5e9:;
eax=edi;
eax=eax-edx;
edi=edi-eax;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi-eax;
eax=M32(edi,0);
M32(ebp,12)=eax;
goto L110b610;
L110b5fb:;
edi=edi-ebx;
eax=(ebx*8);
esi=esi-eax;
eax=M32(edi,0);
M32(ebp,12)=eax;
goto L110b610;
L110b60d:;
eax=M32(ebp,12);
L110b610:;
edx=M32(ebp-0x4u,0);
edx=edx+0xfdu;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L110b4e5;}
L110b621:;
eax=0xffffffbau;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L110b62d:;
eax=M32(ebp,20);
edx=M32(ebp-0x8u,0);
eax=(eax&0xffffff00u)|(u8)(M8(edx+eax*4,6));
M8(ecx,0)=(u8)eax;
ecx=ecx-M32(ebp-0x4u,0);
eax=(ecx+1);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L110b646:;
eax=M32(ebp-0x8u,0);
edx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax+edx*4,6));
M8(ecx,0)=(u8)eax;
ecx=ecx-M32(ebp-0x4u,0);
eax=(ecx+1);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L110b65f:;
eax=0xffffffd4u;
L110b664:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_110b820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L110b820:;
M32(ecx,30088)=0x0u;
M32(ecx,30096)=0x0u;
M32(ecx,30092)=0x0u;
M32(ecx,29880)=0x0u;
M32(ecx,30104)=0x0u;
M32(ecx,30108)=0x0u;
M32(ecx,30124)=0x0u;
M32(ecx,30128)=0x0u;
M32(ecx,30144)=0x0u;
M32(ecx,30120)=0x0u;
M32(ecx,30164)=0x0u;
M32(ecx+0x17628u,0)=0x0u;
M32(ecx,30112)=0x0u;
M32(ecx,30052)=0x0u;
M32(ecx,30136)=0x8000001u;
M32(ecx,30168)=0x0u;
M32(ecx,30056)=0x0u;
M32(ecx,30116)=0x0u;
esp+=4;return eax;
}
u32 f_110b8e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L110b8e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
ecx=0;
{u32 a=M32(ebp,12),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L110b937;}
L110b8fa:;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=0x17630u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L110b90e;}
L110b906:;
esp-=4;M32(esp,0)=esi;
{u32 t=edx;CP(0x110b909)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
goto L110b916;
L110b90e:;
CP(0x110b913)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L110b916:;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L110b937;}
L110b91c:;
x0=v_q(M64(ebp,8));
M64(ecx,30068)=v_lo64(x0);
M32(ecx,30076)=esi;
CP(0x110b934)g_esp=esp;f_110b820(ecx,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L110b937:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_110b940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L110b940:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,30092);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L110b9a1;}
L110b954:;
x0=v_q(M64(edi,27312));
eax=M32(edi,0);
ecx=M32(edi,27320);
M64(ebp-0x10u,0)=v_lo64(x0);
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp-0xcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L110b982;}
L110b974:;
esp-=4;M32(esp,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L110b98f;}
L110b979:;
esp-=4;M32(esp,0)=ecx;
{u32 t=ebx;CP(0x110b97c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x4u,0);
esp=esp+0x8u;
L110b982:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L110b997;}
L110b986:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
{u32 t=ebx;CP(0x110b98a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
goto L110b9a0;
L110b98f:;
CP(0x110b994)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L110b997:;
esp-=4;M32(esp,0)=edi;
CP(0x110b99d)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L110b9a0:;
ebx=M32(esp,0);esp+=4;
L110b9a1:;
edi=M32(esp,0);esp+=4;
M32(esi,30092)=0x0u;
M32(esi,30096)=0x0u;
M32(esi,30108)=0x0u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_110b9d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L110b9d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L110baa4;}
L110b9e1:;
{u32 a=M32(esi,30088),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L110b9f4;}
L110b9ea:;
eax=0xffffffc0u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L110b9f4:;
x0=v_q(M64(esi,30068));
esp-=4;M32(esp,0)=ebx;
ebx=M32(esi,30076);
esp-=4;M32(esp,0)=edi;
M64(ebp-0x10u,0)=v_lo64(x0);
M32(ebp-0x4u,0)=ebx;
CP(0x110ba11)g_esp=esp;eax=f_110b940(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,30124);
edi=M32(ebp-0xcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L110ba33;}
L110ba1e:;
esp-=4;M32(esp,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L110ba2b;}
L110ba23:;
esp-=4;M32(esp,0)=ebx;
{u32 t=edi;CP(0x110ba26)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
goto L110ba33;
L110ba2b:;
CP(0x110ba30)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L110ba33:;
ebx=M32(esi,30112);
M32(esi,30124)=0x0u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L110ba84;}
L110ba47:;
eax=M32(ebx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L110ba5a;}
L110ba4d:;
esp-=4;M32(esp,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L110ba69;}
L110ba52:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=edi;CP(0x110ba57)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L110ba5a:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L110ba71;}
L110ba5e:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=edi;CP(0x110ba64)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
goto L110ba7a;
L110ba69:;
CP(0x110ba6e)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L110ba71:;
esp-=4;M32(esp,0)=ebx;
CP(0x110ba77)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L110ba7a:;
M32(esi,30112)=0x0u;
L110ba84:;
esp-=4;M32(esp,0)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L110ba9a;}
L110ba89:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=edi;CP(0x110ba8e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
eax=0;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L110ba9a:;
CP(0x110ba9f)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L110baa4:;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_110bab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L110bab0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0xcu,0)=edi;
{u32 a=M32(edi,30096),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L110bb5e;}
L110bacb:;
esi=M32(edi,30112);
ecx=(ebp-0x4u);
ebx=M32(edi,29916);
esp=esp-0x8u;
edx=0x4u;
M32(ebp-0x4u,0)=ebx;
eax=M32(esi,4);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x8u,0)=eax;
CP(0x110baf1)g_esp=esp;eax=f_1109d70(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(ebp-0x8u,0);
ecx=eax;
edi=M32(esi,0);
esp=esp+0x8u;
ecx=ecx&edx;

L110bb00:;
esi=M32(edi+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L110bb0b;}
L110bb07:;
eax=0;
goto L110bb27;
L110bb0b:;
{u32 a=M32(esi,8),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L110bb15;}
L110bb11:;
eax=0;
goto L110bb27;
L110bb15:;
eax=M32(esi,4);
{u32 a=M32(eax,0),b=0xec30a437u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L110bb24;}
L110bb20:;
eax=0;
goto L110bb27;
L110bb24:;
eax=M32(eax,4);
L110bb27:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L110bb34;}
L110bb2b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L110bb34;}
L110bb2f:;
ecx=ecx&edx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
goto L110bb00;
L110bb34:;
edi=M32(ebp-0xcu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L110bb5e;}
L110bb3b:;
ecx=edi;
CP(0x110bb42)g_esp=esp;eax=f_110b940(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,29916);
M32(edi,30100)=eax;
M32(edi,30096)=esi;
M32(edi,30108)=0xffffffffu;
L110bb5e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_110bb70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L110bb70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=0;
{u32 a=M32(ebp,8),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)(((fa==fb)?1:0));
ebx=(ebx*4+1);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L110bb8f;}
L110bb87:;
eax=0xffffffb8u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L110bb8f:;
edx=M8(ebx+ecx-0x1u,0);
eax=edx;
ecx=edx;
eax=eax&0x3u;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esp-=4;M32(esp,0)=esi;
{u32 b=0x20u,a=edx;u32 r=a&b;edx=r;fr=r;}
if(((i32)fr==0)){goto L110bbad;}
L110bba4:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L110bbad;}
L110bba8:;
esi=(ecx+1);
goto L110bbaf;
L110bbad:;
esi=0;
L110bbaf:;
ecx=M32(ecx*4+0x29a9dbcu,0);
ecx=ecx+M32(eax*4+0x29a9dacu,0);
eax=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
ecx=ecx+esi;
eax=eax+ecx;
esi=M32(esp,0);esp+=4;
eax=eax+ebx;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_110bbd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L110bbd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=0;
esi=edx;
edx=M32(ebp,12);
x0=(V){0,0,0,0};
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x24u,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=(ebx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
ecx=M32(ebp,8);
ebx=(ebx*4+1);
MV(edi,0)=x0;
MV(edi,16)=x0;
M64(edi,32)=v_lo64(x0);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L110bc10;}
L110bc07:;
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L110bc10:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L110bc1e;}
L110bc14:;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L110bc1e:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L110bc6f;}
L110bc23:;
eax=M32(esi,0);
{u32 a=eax,b=0xfd2fb528u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L110bc6f;}
L110bc2c:;
eax=eax&0xfffffff0u;
{u32 a=eax,b=0x184d2a50u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L110bc63;}
L110bc36:;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L110bc47;}
L110bc3b:;
eax=0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L110bc47:;
eax=M32(esi,4);
M32(edi,0)=eax;
eax=0;
M32(edi,4)=0x0u;
M32(edi,20)=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L110bc63:;
eax=0xfffffff6u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L110bc6f:;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=esi;
CP(0x110bc79)g_esp=esp;eax=f_110bb70(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 a=M32(ebp,8),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110be09;}
L110bc85:;
M32(edi,24)=eax;
eax=(ebx+esi);
M32(ebp,8)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(eax-0x1u,0));
ecx=(u8)eax;
M32(ebp-0xcu,0)=ecx;
edx=ecx;
{u32 t=(ebp-0xcu);u32 n=2;u32 a=M32(t,0);u32 r=(u32)((u32)a>>n);M32(t,0)=r;}
edx=edx&0x3u;
{u32 t=(ebp-0xcu),b=0x1u;M32(t,0)=(u32)(M32(t,0)&b);}
M32(ebp-0x14u,0)=ecx;
{u32 t=(ebp-0x14u);u32 n=6;u32 a=M32(t,0);u32 r=(u32)((u32)a>>n);M32(t,0)=r;}
M32(ebp-0x2cu,0)=edx;
M64(ebp-0x20u,0)=v_lo64(x0);
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
M32(ebp-0x8u,0)=0xffffffffu;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L110bcd8;}
L110bccc:;
eax=0xfffffff2u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L110bcd8:;
{u32 b=0x20u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
M32(ebp-0x18u,0)=ecx;
if(!((i32)fr==0)){goto L110bd4c;}
L110bce0:;
eax=M32(ebp,8);
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
edx=(u8)eax;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx+0xau;
M8(ebp,11)=(u8)eax;
{u32 a=edx,b=0x1eu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L110bd03;}
L110bcf7:;
eax=0xfffffff0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L110bd03:;
ecx=0;
eax=0;
{u32 n=edx&31,a=ecx;ecx=a|(1u<<n);}
{u32 a=edx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){eax=ecx;}
ecx=ecx^eax;
{u32 a=edx,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x1cu,0)=ecx;
esi=ecx;
if((ca>=cb)){eax=ecx;}
M32(ebp,12)=eax;
ecx=M32(ebp,12);
eax=(eax&0xffffff00u)|(u8)(M8(ebp,11));
{u32 n=3,b=ecx,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x7u);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
eax=(u8)eax;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x110bd3c)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x1cu,0);
esi=M32(ebp-0x24u,0);
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 t=(ebp+12),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=M32(ebp-0x2cu,0);
goto L110bd55;
L110bd4c:;
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x20u,0);
M32(ebp,12)=eax;
L110bd55:;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L110bd75;}
L110bd5a:;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L110bd6c;}
L110bd5f:;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L110bd7d;}
L110bd64:;
eax=M32(ebx+esi,0);
ebx=ebx+0x4u;
goto L110bd7a;
L110bd6c:;
eax=M16(ebx+esi,0);
ebx=ebx+0x2u;
goto L110bd7a;
L110bd75:;
eax=M8(ebx+esi,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
L110bd7a:;
M32(ebp-0x10u,0)=eax;
L110bd7d:;
eax=M32(ebp-0x14u,0);
switch(eax){case 0:goto L110bdaf;case 1:goto L110bd87;case 2:goto L110bd96;case 3:goto L110bd9a;default:BADJMP(0x110bd80,eax);}
L110bd87:;
eax=M16(ebx+esi,0);
edx=(u32)((i32)eax>>31);
{u32 b=0x100u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
goto L110bda1;
L110bd96:;
edx=0;
goto L110bd9e;
L110bd9a:;
edx=M32(ebx+esi,4);
L110bd9e:;
eax=M32(ebx+esi,0);
L110bda1:;
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4u,0)=eax;
M32(ebp-0x8u,0)=edx;
if((fa==fb)){goto L110bdc5;}
L110bdad:;
goto L110bdc0;
L110bdaf:;
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L110bdc5;}
L110bdb5:;
eax=M8(ebx+esi,0);
edx=(u32)((i32)eax>>31);
M32(ebp-0x4u,0)=eax;
M32(ebp-0x8u,0)=edx;
L110bdc0:;
ecx=eax;
M32(ebp,12)=edx;
L110bdc5:;
eax=M32(ebp-0x4u,0);
M32(edi,0)=eax;
eax=M32(ebp-0x8u,0);
M32(edi,4)=eax;
eax=M32(ebp,12);
M32(edi,8)=ecx;
M32(edi,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!(0||((i32)fr==0))){goto L110bdec;}
L110bddd:;
if(0){goto L110bde7;}
L110bddf:;
{u32 a=ecx,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L110bdec;}
L110bde7:;
M32(ebp-0x2cu,0)=eax;
goto L110bdf8;
L110bdec:;
ecx=0x20000u;
M32(ebp-0x2cu,0)=0x0u;
L110bdf8:;
eax=M32(ebp-0x10u,0);
M32(edi,28)=eax;
eax=M32(ebp-0xcu,0);
M32(edi,32)=eax;
eax=0;
M32(edi,16)=ecx;
L110be09:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_110be20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L110be20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 t=M32(esi,30052);esp-=4;M32(esp,0)=t;}
ecx=(esi+29888);
esp-=4;M32(esp,0)=edi;
CP(0x110be3d)g_esp=esp;eax=f_110bbd0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=0xffffff88u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110bee6;}
L110be49:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L110be57;}
L110be4d:;
eax=0xffffffb8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L110be57:;
{u32 a=M32(esi,30116),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L110be70;}
L110be60:;
{u32 a=M32(esi,30112),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L110be70;}
L110be69:;
ecx=esi;
CP(0x110be70)g_esp=esp;eax=f_110bab0(ecx,0);esp+=4;edx=RG(edx);
L110be70:;
eax=M32(esi,29916);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L110be8c;}
L110be7a:;
{u32 a=M32(esi,30100),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L110be8c;}
L110be82:;
eax=0xffffffe0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L110be8c:;
{u32 a=M32(esi,29920),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L110becd;}
L110be95:;
{u32 a=M32(esi,30056),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L110becd;}
L110be9e:;
esp=esp-0x8u;
M32(esi,30060)=0x1u;
ecx=(esi+29960);
CP(0x110beb6)g_esp=esp;eax=f_1109fa0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u32 t=(esi+29928);u32 b=edi,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi+29932),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L110becd:;
{u32 t=(esi+29928);u32 b=edi,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
M32(esi,30060)=0x0u;
{u32 t=(esi+29932),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
eax=0;
L110bee6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_110bef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L110bef0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=edx;
M32(ebp-0x4u,0)=ecx;
ecx=M32(ecx,30052);
ebx=M32(ebx,0);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
edx=(esi+eax);
if(((i32)fr==0)){edx=esi;}
M32(ebp-0x10u,0)=esi;
eax=0;
M32(ebp-0x8u,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M32(ebp,8)=esi;
edi=M32(edi,0);
eax=(eax&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
eax=(eax*4+5);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110c137;}
L110bf38:;
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=ecx;
edx=(edx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
ecx=ebx;
edx=(edx*4+1);
CP(0x110bf4e)g_esp=esp;eax=f_110bb70(ecx,edx);esp+=4;edx=RG(edx);
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=0xffffff88u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110c13c;}
L110bf5c:;
eax=(esi+3);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110c137;}
L110bf67:;
ecx=M32(ebp-0x4u,0);
edx=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x110bf72)g_esp=esp;eax=f_110be20(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=0xffffff88u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110c13c;}
L110bf7e:;
ebx=ebx+esi;
edi=edi-esi;
L110bf82:;
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110c137;}
L110bf8b:;
ecx=M8(ebx,2);
eax=M16(ebx,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
esi=ecx;
eax=ecx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax&0x1u;
ecx=ecx&0x3u;
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(ebp-0x14u,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L110bfb5;}
L110bfae:;
edx=ecx;
M32(ebp-0xcu,0)=edx;
goto L110bfc3;
L110bfb5:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L110c12b;}
L110bfbe:;
edx=esi;
M32(ebp-0xcu,0)=esi;
L110bfc3:;
edi=edi-0x3u;
ebx=ebx+0x3u;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110c137;}
L110bfd1:;
switch(ecx){case 0:goto L110bff6;case 1:goto L110c023;case 2:goto L110bfd8;case 3:goto L110c12b;default:BADJMP(0x110bfd1,ecx);}
L110bfd8:;
eax=M32(ebp-0x8u,0);
esp=esp-0x8u;
eax=eax-M32(ebp,8);
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=edx;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x110bfef)g_esp=esp;eax=f_1110e30(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x14u;
esi=eax;
goto L110c04f;
L110bff6:;
eax=M32(ebp-0x8u,0);
ecx=M32(ebp,8);
eax=eax-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110c11d;}
L110c006:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L110c016;}
L110c00a:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L110c103;}
L110c012:;
esi=0;
goto L110c058;
L110c016:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
CP(0x110c01e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0xcu,0);
goto L110c04c;
L110c023:;
eax=M32(ebp-0x8u,0);
ecx=M32(ebp,8);
eax=eax-ecx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110c11d;}
L110c033:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L110c041;}
L110c037:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L110c103;}
L110c03f:;
goto L110c058;
L110c041:;
eax=M8(ebx,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x110c04c)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L110c04c:;
esp=esp+0xcu;
L110c04f:;
{u32 a=esi,b=0xffffff88u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110c122;}
L110c058:;
edx=M32(ebp-0x4u,0);
{u32 a=M32(edx,30060),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L110c079;}
L110c064:;
ecx=(edx+29960);
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
CP(0x110c073)g_esp=esp;eax=f_1109fe0(ecx,edx);esp+=4;
edx=M32(ebp-0x4u,0);
esp=esp+0x4u;
L110c079:;
ecx=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=(esi+ecx);
if(((i32)fr==0)){eax=ecx;}
ebx=ebx+M32(ebp-0xcu,0);
edi=edi-M32(ebp-0xcu,0);
esi=eax;
{u32 a=M32(ebp-0x14u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,8)=esi;
if((fa==fb)){goto L110bf82;}
L110c099:;
eax=M32(edx,29888);
ecx=M32(edx,29892);
M32(ebp,8)=eax;
eax=eax&ecx;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L110c0c1;}
L110c0af:;
eax=esi;
eax=eax-M32(ebp-0x10u,0);
edx=(u32)((i32)eax>>31);
{u32 a=eax,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L110c12b;}
L110c0ba:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L110c12b;}
L110c0be:;
edx=M32(ebp-0x4u,0);
L110c0c1:;
{u32 a=M32(edx,29920),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L110c0ed;}
L110c0ca:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110c111;}
L110c0cf:;
{u32 a=M32(edx,30056),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L110c0e7;}
L110c0d8:;
ecx=(edx+29960);
CP(0x110c0e3)g_esp=esp;eax=f_110a200(ecx,0);esp+=4;edx=RG(edx);
{u32 a=M32(ebx,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L110c111;}
L110c0e7:;
ebx=ebx+0x4u;
edi=edi-0x4u;
L110c0ed:;
eax=M32(ebp,12);
esi=esi-M32(ebp-0x10u,0);
M32(eax,0)=ebx;
eax=M32(ebp,16);
M32(eax,0)=edi;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L110c103:;
esi=0xffffffb6u;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L110c111:;
eax=0xffffffeau;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L110c11d:;
esi=0xffffffbau;
L110c122:;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L110c12b:;
eax=0xffffffecu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L110c137:;
eax=0xffffffb8u;
L110c13c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_110c160(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L110c160:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
eax=0;
ebx=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
M32(esp,12)=eax;
M32(esp,16)=eax;
edi=0;
eax=M32(ebp,28);
ecx=ebx;
M32(esp,20)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L110c193;}
L110c189:;
edi=M32(eax,4);
eax=M32(eax,8);
M32(esp,12)=eax;
L110c193:;
edx=M32(ebp,16);
eax=0;
{u32 a=M32(esi,30052),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=(eax*4+1);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110c348;}
L110c1b0:;
ecx=M32(ebp,12);
eax=M32(ecx,0);
eax=eax&0xfffffff0u;
{u32 a=eax,b=0x184d2a50u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L110c1f4;}
L110c1bf:;
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110c366;}
L110c1c8:;
eax=M32(ecx,4);
ecx=(eax+8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110c358;}
L110c1d6:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110c366;}
L110c1de:;
{u32 a=ecx,b=0xffffff88u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110c36b;}
L110c1e7:;
{u32 t=(ebp+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx-ecx;
M32(ebp,16)=edx;
goto L110c32a;
L110c1f4:;
eax=M32(ebp,28);
ecx=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L110c212;}
L110c1fd:;
edx=eax;
CP(0x110c204)g_esp=esp;eax=f_110c710(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=0xffffff88u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110c39d;}
L110c20d:;
goto L110c2c7;
L110c212:;
CP(0x110c217)g_esp=esp;eax=f_110c620(ecx,0);esp+=4;edx=RG(edx);
{u32 a=eax,b=0xffffff88u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110c39d;}
L110c220:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L110c2c7;}
L110c228:;
edx=M32(esp,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L110c2c7;}
L110c234:;
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L110c25a;}
L110c239:;
ecx=M32(esi,29868);
eax=edi;
eax=eax-ecx;
eax=eax+M32(esi,29872);
M32(esi,29876)=eax;
eax=(edi+edx);
M32(esi,29872)=edi;
goto L110c2bb;
L110c25a:;
{u32 a=M32(edi,0),b=0xec30a437u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L110c239;}
L110c262:;
eax=M32(edi,4);
ecx=(esi+16);
esp-=4;M32(esp,0)=edx;
edx=edi;
M32(esi,30100)=eax;
CP(0x110c276)g_esp=esp;eax=f_110c450(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=0xffffff88u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110c374;}
L110c282:;
ecx=M32(esi,29868);
edx=(eax+edi);
eax=edx;
M32(esi,29956)=0x1u;
eax=eax-ecx;
M32(esi,29952)=0x1u;
eax=eax+M32(esi,29872);
M32(esi,29876)=eax;
eax=M32(esp,12);
M32(esi,29872)=edx;
eax=eax+edi;
L110c2bb:;
M32(esi,29880)=ecx;
M32(esi,29868)=eax;
L110c2c7:;
ecx=M32(esi,29868);
edx=M32(ebp,8);
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L110c2fa;}
L110c2d4:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L110c2fa;}
L110c2d8:;
eax=ebx;
M32(esi,29880)=ecx;
eax=eax-ecx;
M32(esi,29868)=ebx;
eax=eax+M32(esi,29872);
M32(esi,29876)=eax;
M32(esi,29872)=ebx;
L110c2fa:;
eax=(ebp+16);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ebx;
CP(0x110c30c)g_esp=esp;eax=f_110bef0(ecx,edx);esp+=4;edx=RG(edx);
ecx=eax;
esp=esp+0xcu;
{u32 a=ecx,b=0xffffff88u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110c380;}
L110c316:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L110c31c;}
L110c31a:;
ebx=ebx+ecx;
L110c31c:;
{u32 t=(ebp+8),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
edx=M32(ebp,16);
M32(esp,16)=0x1u;
L110c32a:;
eax=0;
{u32 a=M32(esi,30052),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=(eax*4+1);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L110c1b0;}
L110c344:;
ecx=M32(esp,20);
L110c348:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L110c399;}
L110c34c:;
eax=0xffffffb8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L110c358:;
ecx=0xfffffff2u;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L110c366:;
ecx=0xffffffb8u;
L110c36b:;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L110c374:;
eax=0xffffffe2u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L110c380:;
eax=ecx;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L110c36b;}
L110c389:;
{u32 a=M32(esp,16),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L110c34c;}
L110c390:;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L110c399:;
ebx=ebx-ecx;
eax=ebx;
L110c39d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_110c3b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L110c3b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
x0=v_q(M64(0x29a9d14u,0));
eax=M32(0x29a9d1cu,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp=esp-0xcu;
M32(ebp-0x4u,0)=ecx;
esi=esp;
ebx=edx;
M64(esi,0)=v_lo64(x0);
M32(esi,8)=eax;
CP(0x110c3da)g_esp=esp;eax=f_110b8e0(0,0);esp+=4;edx=RG(edx);
edi=eax;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L110c3ef;}
L110c3e3:;
eax=0xffffffc0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L110c3ef:;
eax=M32(edi,30108);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L110c40d;}
L110c3fa:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L110c43d;}
L110c3fe:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L110c43d;}
L110c403:;
M32(edi,30108)=0x0u;
L110c40d:;
eax=M32(edi,30096);
L110c413:;
edx=M32(ebp-0x4u,0);
ecx=edi;
esp-=4;M32(esp,0)=eax;
esp=esp-0x8u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x110c428)g_esp=esp;eax=f_110c160(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
ecx=edi;
esi=eax;
CP(0x110c434)g_esp=esp;eax=f_110b9d0(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L110c43d:;
ecx=edi;
CP(0x110c444)g_esp=esp;eax=f_110b940(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=0;
goto L110c413;
}
u32 f_110c450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L110c450:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x118u;
eax=M32(ebp,8);
M32(ebp-0x18u,0)=edx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=(edx+eax);
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L110c609;}
L110c470:;
esp-=4;M32(esp,0)=ecx;
esi=(edx+8);
eax=ebx;
esp-=4;M32(esp,0)=0x2818u;
eax=eax-esi;
ecx=(edi+10264);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
edx=esi;
CP(0x110c48c)g_esp=esp;eax=f_11125a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=0xffffff88u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110c609;}
L110c498:;
esi=esi+eax;
M32(ebp,8)=0x1fu;
eax=ebx;
edx=(ebp+8);
eax=eax-esi;
ecx=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x110c4b6)g_esp=esp;eax=f_110a6d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=0xffffff88u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110c609;}
L110c4c5:;
eax=M32(ebp,8);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110c609;}
L110c4d1:;
ecx=M32(ebp-0x8u,0);
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110c609;}
L110c4dd:;
esp-=4;M32(esp,0)=ecx;
edx=(edi+26664);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x29a9fb4u;
esp-=4;M32(esp,0)=0x29a9dd0u;
esp-=4;M32(esp,0)=eax;
ecx=(edi+4104);
edx=(ebp-0x5cu);
CP(0x110c4ff)g_esp=esp;eax=f_110cdc0(ecx,edx);esp+=4;edx=RG(edx);
esi=esi+M32(ebp-0xcu,0);
edx=(ebp-0xcu);
eax=ebx;
M32(ebp-0xcu,0)=0x34u;
eax=eax-esi;
ecx=(ebp-0x114u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x110c521)g_esp=esp;eax=f_110a6d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x24u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=0xffffff88u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110c609;}
L110c530:;
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=0x34u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110c609;}
L110c53c:;
ecx=M32(ebp-0x8u,0);
{u32 a=ecx,b=0x9u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110c609;}
L110c548:;
esp-=4;M32(esp,0)=ecx;
edx=(edi+26664);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x29a9cdcu;
esp-=4;M32(esp,0)=0x29a9ee0u;
esp-=4;M32(esp,0)=eax;
ecx=(edi+6160);
edx=(ebp-0x114u);
CP(0x110c56d)g_esp=esp;eax=f_110cdc0(ecx,edx);esp+=4;edx=RG(edx);
esi=esi+M32(ebp-0x10u,0);
edx=(ebp-0x8u);
eax=ebx;
M32(ebp-0x8u,0)=0x23u;
eax=eax-esi;
ecx=(ebp-0xa4u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x110c58f)g_esp=esp;eax=f_110a6d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x24u;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=0xffffff88u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110c609;}
L110c59a:;
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=0x23u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110c609;}
L110c5a2:;
ecx=M32(ebp-0x10u,0);
{u32 a=ecx,b=0x9u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110c609;}
L110c5aa:;
esp-=4;M32(esp,0)=ecx;
edx=(edi+26664);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x29a9bc8u;
esp-=4;M32(esp,0)=0x29a9e50u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0xa4u);
ecx=edi;
CP(0x110c5cb)g_esp=esp;eax=f_110cdc0(ecx,edx);esp+=4;edx=RG(edx);
esi=esi+M32(ebp-0x14u,0);
esp=esp+0x18u;
eax=(esi+12);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110c609;}
L110c5d8:;
ebx=ebx-esi;
edx=0;
ebx=ebx-0xcu;
edi=edi+0x681cu;
L110c5e5:;
ecx=M32(esi,0);
esi=esi+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L110c609;}
L110c5ee:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110c609;}
L110c5f2:;
M32(edi,0)=ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
edi=edi+0x4u;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L110c5e5;}
L110c5fd:;
esi=esi-M32(ebp-0x18u,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L110c609:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xffffffe2u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_110c620(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L110c620:;
edx=ecx;
eax=0;
M32(edx,10280)=0xc00000cu;
ecx=(edx+10280);
{u32 a=M32(edx,30052),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(edx,29948)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(edx,29928)=0x0u;
M32(edx,29932)=0x0u;
M32(edx,29936)=0x0u;
M32(edx,29940)=0x0u;
eax=(eax*4+1);
M32(edx,29868)=0x0u;
M32(edx,29884)=eax;
M32(edx,29872)=0x0u;
M32(edx,29876)=0x0u;
M32(edx,29880)=0x0u;
M32(edx,29956)=0x0u;
M32(edx,29952)=0x0u;
M32(edx,30100)=0x0u;
M32(edx,29944)=0x3u;
x0=v_q(M64(0x29a9da0u,0));
M64(edx,26668)=v_lo64(x0);
eax=M32(0x29a9da8u,0);
M32(edx,26676)=eax;
eax=(edx+16);
M32(edx,0)=eax;
eax=(edx+6176);
M32(edx,4)=eax;
eax=(edx+4120);
M32(edx,8)=eax;
eax=0;
M32(edx,12)=ecx;
esp+=4;SG(edx);return eax;
}
u32 f_110c710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L110c710:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
esi=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L110c731;}
L110c71a:;
eax=M32(edi,8);
ecx=0;
eax=eax+M32(edi,4);
{u32 a=M32(esi,29880),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
M32(esi,30104)=ecx;
L110c731:;
ecx=esi;
CP(0x110c738)g_esp=esp;eax=f_110c620(ecx,0);esp+=4;edx=RG(edx);
{u32 a=eax,b=0xffffff88u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110c7f5;}
L110c741:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L110c7f3;}
L110c749:;
eax=M32(edi,27304);
M32(esi,30100)=eax;
eax=M32(edi,4);
M32(esi,29872)=eax;
eax=M32(edi,4);
M32(esi,29876)=eax;
eax=M32(edi,4);
eax=eax+M32(edi,8);
M32(esi,29880)=eax;
M32(esi,29868)=eax;
{u32 a=M32(edi,27308),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L110c7df;}
L110c782:;
eax=(edi+12);
M32(esi,29952)=0x1u;
M32(esi,0)=eax;
eax=(edi+6172);
M32(esi,4)=eax;
eax=(edi+4116);
M32(esi,8)=eax;
eax=(edi+10276);
M32(esi,29956)=0x1u;
M32(esi,12)=eax;
eax=M32(edi,26664);
M32(esi,26668)=eax;
eax=M32(edi,26668);
M32(esi,26672)=eax;
eax=M32(edi,26672);
M32(esi,26676)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L110c7df:;
M32(esi,29952)=0x0u;
M32(esi,29956)=0x0u;
L110c7f3:;
eax=0;
L110c7f5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_110c800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L110c800:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
eax=(esi+0x20040u);
{u32 a=M32(ebp,8),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L110c833;}
L110c812:;
eax=(edx+0x20020u);
M32(ecx,30192)=0x1u;
M32(ecx,30184)=eax;
eax=eax+esi;
M32(ecx,30188)=eax;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L110c833:;
{u32 a=esi,b=0x10000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L110c876;}
L110c83b:;
eax=edx;
eax=eax-esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
eax=eax+edi;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L110c85a;}
L110c84b:;
eax=eax+0xffe0u;
edx=(esi-0x10000u);
edx=edx+eax;
goto L110c85c;
L110c85a:;
edx=edx+edi;
L110c85c:;
M32(ecx,30184)=eax;
edi=M32(esp,0);esp+=4;
M32(ecx,30188)=edx;
M32(ecx,30192)=0x2u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L110c876:;
eax=(ecx+30196);
M32(ecx,30192)=0x0u;
M32(ecx,30184)=eax;
eax=eax+esi;
M32(ecx,30188)=eax;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_110c8a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L110c8a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=edx;
ecx=M32(ebp,8);
M32(ebp-0xcu,0)=ebx;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110ccc7;}
L110c8bc:;
esi=M8(ebx,0);
eax=esi;
eax=eax&0x3u;
M32(ebp-0x10u,0)=eax;
switch(eax){case 0:goto L110cb56;case 1:goto L110cc7a;case 2:goto L110c8e3;case 3:goto L110c8ce;case 4:case 5:goto L110c94e;case 6:goto L110c918;case 7:goto L110c92d;case 8:goto L110cb9b;case 9:goto L110cb74;case 10:goto L110cb9b;case 11:goto L110cb83;case 12:goto L110ccd3;case 13:goto L110cc9d;case 14:goto L110ccd3;case 15:goto L110ccac;default:BADJMP(0x110c8c7,eax);}
L110c8ce:;
{u32 a=M32(edi,29952),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L110c8e3;}
L110c8d7:;
eax=0xffffffe2u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L110c8e3:;
{u32 a=ecx,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110ccc7;}
L110c8ec:;
eax=M32(ebp,16);
ebx=M32(ebx,0);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi&0x3u;
M32(ebp,8)=0x20000u;
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4u,0)=0x0u;
if((fa>fb)){eax=M32(ebp,8);}
M32(ebp-0x8u,0)=eax;
switch(esi){case 0:case 1:goto L110c94e;case 2:goto L110c918;case 3:goto L110c92d;case 4:goto L110cb9b;case 5:goto L110cb74;case 6:goto L110cb9b;case 7:goto L110cb83;case 8:goto L110ccd3;case 9:goto L110cc9d;case 10:goto L110ccd3;case 11:goto L110ccac;default:BADJMP(0x110c911,esi);}
L110c918:;
esi=ebx;
edx=0x4u;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi&0x3fffu;
{u32 n=18;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
goto L110c974;
L110c92d:;
eax=M32(ebp-0xcu,0);
esi=ebx;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
edx=0x5u;
{u32 n=22;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
esi=esi&0x3ffffu;
eax=M8(eax,4);
{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
goto L110c971;
L110c94e:;
eax=0;
edx=0x3u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
esi=ebx;
eax=(eax&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=14;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
esi=esi&0x3ffu;
M32(ebp-0x4u,0)=eax;
ebx=ebx&0x3ffu;
L110c971:;
eax=M32(ebp-0x8u,0);
L110c974:;
M32(ebp,8)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L110c985;}
L110c97b:;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L110ccf4;}
L110c985:;
{u32 a=esi,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110ccc7;}
L110c991:;
edx=edx+ebx;
M32(ebp-0x14u,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110ccc7;}
L110c99e:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110ccf4;}
L110c9a6:;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x110c9b8)g_esp=esp;eax=f_110c800(ecx,edx);esp+=4;
edx=M32(ebp,8);
esp=esp+0x14u;
edx=edx+M32(ebp-0xcu,0);
{u32 a=M32(ebp-0x10u,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,30184);
M32(ebp-0x8u,0)=edx;
M32(ebp,8)=eax;
if((fa!=fb)){goto L110ca20;}
L110c9d3:;
ecx=M32(edi,12);
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L110c9fb;}
L110c9e2:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
edx=esi;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L110ca6a;}
L110c9ee:;
CP(0x110c9f3)g_esp=esp;eax=f_11133b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
goto L110cabf;
L110c9fb:;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
edx=esi;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L110ca13;}
L110ca06:;
CP(0x110ca0b)g_esp=esp;eax=f_11128b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
goto L110cabf;
L110ca13:;
CP(0x110ca18)g_esp=esp;eax=f_11114c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
goto L110cabf;
L110ca20:;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(edi+27308);
if((fa==fb)){goto L110ca74;}
L110ca2c:;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ecx=(edi+10280);
CP(0x110ca3c)g_esp=esp;eax=f_1110fb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=0xffffff88u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L110ca4b;}
L110ca47:;
ebx=eax;
goto L110cac1;
L110ca4b:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110ca56;}
L110ca4f:;
ebx=0xffffffb8u;
goto L110cac1;
L110ca56:;
esp-=4;M32(esp,0)=ecx;
ecx=(edi+10280);
ebx=ebx-eax;
eax=eax+M32(ebp-0x8u,0);
edx=esi;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
L110ca6a:;
CP(0x110ca6f)g_esp=esp;eax=f_1111df0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
goto L110cabf;
L110ca74:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L110ca7f;}
L110ca78:;
ebx=0xffffffbau;
goto L110cac1;
L110ca7f:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L110ca8a;}
L110ca83:;
ebx=0xffffffecu;
goto L110cac1;
L110ca8a:;
edx=ebx;
ecx=esi;
CP(0x110ca93)g_esp=esp;eax=f_11136c0(ecx,edx);esp+=4;
ecx=M32(ebp-0x8u,0);
esp=esp-0x8u;
edx=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=(edi+27308);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=(edi+10280);
if(((i32)fr==0)){goto L110cab7;}
L110cab0:;
CP(0x110cab5)g_esp=esp;eax=f_1113660(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L110cabc;
L110cab7:;
CP(0x110cabc)g_esp=esp;eax=f_1112020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L110cabc:;
esp=esp+0x18u;
L110cabf:;
ebx=eax;
L110cac1:;
{u32 a=M32(edi,30192),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L110cb18;}
L110caca:;
eax=M32(edi,30188);
eax=eax-0x10000u;
esp-=4;M32(esp,0)=0x10000u;
esp-=4;M32(esp,0)=eax;
eax=(edi+30196);
esp-=4;M32(esp,0)=eax;
CP(0x110cae7)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(edi,30184);
eax=(esi-0x10000u);
esp=esp+0xcu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
eax=(ecx+0xffe0u);
esp-=4;M32(esp,0)=eax;
CP(0x110cb04)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=(edi+30184),b=0xffe0u;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0xcu;
{u32 t=(edi+30188),b=0xffffffe0u;M32(t,0)=(u32)(M32(t,0)+b);}
L110cb18:;
{u32 a=ebx,b=0xffffff88u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110ccc7;}
L110cb21:;
{u32 a=M32(ebp-0x10u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,30184);
M32(edi,30064)=eax;
M32(edi,30080)=esi;
M32(edi,29952)=0x1u;
if((fa!=fb)){goto L110cb4c;}
L110cb43:;
ecx=(edi+10280);
M32(edi,12)=ecx;
L110cb4c:;
eax=M32(ebp-0x14u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L110cb56:;
edx=M32(ebp,16);
eax=0x20000u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=edx;
if((fa>fb)){ecx=eax;}
eax=esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x3u;
switch(eax){case 0:goto L110cb9b;case 1:goto L110cb74;case 2:goto L110cb9b;case 3:goto L110cb83;case 4:goto L110ccd3;case 5:goto L110cc9d;case 6:goto L110ccd3;case 7:goto L110ccac;default:BADJMP(0x110cb6d,eax);}
L110cb74:;
esi=M16(ebx,0);
M32(ebp-0x4u,0)=0x2u;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
goto L110cba5;
L110cb83:;
esi=M8(ebx,2);
eax=M16(ebx,0);
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
M32(ebp-0x4u,0)=0x3u;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
goto L110cba5;
L110cb9b:;
M32(ebp-0x4u,0)=0x1u;
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
L110cba5:;
eax=M32(ebp,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L110cbb4;}
L110cbac:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L110ccf4;}
L110cbb4:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110ccf4;}
L110cbbc:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
edx=eax;
ecx=edi;
CP(0x110cbcb)g_esp=esp;eax=f_110c800(ecx,edx);esp+=4;
edx=M32(ebp-0x4u,0);
esp=esp+0x14u;
ecx=M32(ebp,8);
edx=edx+esi;
eax=(edx+32);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L110cc4e;}
L110cbdd:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110ccc7;}
L110cbe5:;
ecx=M32(ebp-0x4u,0);
edx=M32(edi,30184);
ecx=ecx+ebx;
{u32 a=M32(edi,30192),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L110cc25;}
L110cbf9:;
eax=(esi-0x10000u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
CP(0x110cc07)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x4u,0);
esp=esp+0xcu;
eax=eax+0xffff0000u;
eax=eax+esi;
eax=eax+ebx;
esp-=4;M32(esp,0)=0x10000u;
esp-=4;M32(esp,0)=eax;
eax=(edi+30196);
esp-=4;M32(esp,0)=eax;
goto L110cc28;
L110cc25:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
L110cc28:;
CP(0x110cc2d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x4u,0);
esp=esp+0xcu;
ecx=M32(edi,30184);
eax=eax+esi;
M32(edi,30064)=ecx;
M32(edi,30080)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L110cc4e:;
eax=M32(ebp-0x4u,0);
eax=eax+ebx;
M32(edi,30080)=esi;
M32(edi,30064)=eax;
eax=eax+esi;
M32(edi,30188)=eax;
eax=edx;
M32(edi,30192)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L110cc7a:;
edx=M32(ebp,16);
eax=esi;
{u32 a=edx,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp,8)=0x20000u;
if((fa>fb)){edx=M32(ebp,8);}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x3u;
switch(eax){case 0:goto L110ccd3;case 1:goto L110cc9d;case 2:goto L110ccd3;case 3:goto L110ccac;default:BADJMP(0x110cc96,eax);}
L110cc9d:;
esi=M16(ebx,0);
M32(ebp,8)=0x2u;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
goto L110ccdd;
L110ccac:;
esi=M8(ebx,2);
eax=M16(ebx,0);
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
M32(ebp,8)=0x3u;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L110ccdd;}
L110ccc7:;
eax=0xffffffecu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L110ccd3:;
M32(ebp,8)=0x1u;
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
L110ccdd:;
eax=M32(ebp,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L110cce8;}
L110cce4:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L110ccf4;}
L110cce8:;
{u32 a=esi,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110ccc7;}
L110ccf0:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L110cd00;}
L110ccf4:;
eax=0xffffffbau;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L110cd00:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=eax;
ecx=edi;
CP(0x110cd11)g_esp=esp;eax=f_110c800(ecx,edx);esp+=4;
ebx=ebx+M32(ebp,8);
esp=esp+0x14u;
{u32 a=M32(edi,30192),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(edi,30184);
edx=M8(ebx,0);
if((fa!=fb)){goto L110cd4c;}
L110cd29:;
eax=(esi-0x10000u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
CP(0x110cd37)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M8(ebx,0);
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x10000u;
esp-=4;M32(esp,0)=eax;
eax=(edi+30196);
esp-=4;M32(esp,0)=eax;
goto L110cd4f;
L110cd4c:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
L110cd4f:;
CP(0x110cd54)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,30184);
esp=esp+0xcu;
M32(edi,30064)=eax;
eax=M32(ebp,8);
M32(edi,30080)=esi;
{u32 a=eax;u32 r=a+1;eax=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_110cdc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L110cdc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
eax=0x1u;
M32(ebp-0xcu,0)=edx;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
edx=eax;
ecx=M32(ebp,20);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=esi;
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(ebp,20)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 n=(ecx&31);u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=0;
M32(ebp,8)=edx;
{u32 a=edx;u32 r=a-1;edx=r;}
eax=(u16)eax;
esi=edx;
M32(ebp-0x4u,0)=ebx;
M32(ebp-0x8u,0)=edi;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x18u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L110ce61;}
L110ce03:;
edi=M32(ebp-0xcu,0);
ebx=(ebx+esi*8);
eax=M32(ebp,24);
edx=(ecx+1);
ebx=ebx+0xcu;
edi=edi-eax;
M32(ebp-0x1cu,0)=edi;

L110ce20:;
edi=M16(edi+eax,0);
{u16 a=(u16)edi,b=0xffffu;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L110ce37;}
L110ce2a:;
M32(ebx,0)=ecx;
{u32 a=esi;u32 r=a-1;esi=r;}
ebx=ebx-0x8u;
edi=0x1u;
goto L110ce46;
L110ce37:;
{u16 a=(u16)edi,b=M16(ebp-0x18u,0);u16 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,20)=0x0u;
if(((i16)fa>=(i16)fb)){edx=M32(ebp,20);}
L110ce46:;
M16(eax,0)=(u16)edi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=M32(ebp-0x1cu,0);
eax=eax+0x2u;
{u32 a=ecx,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110ce20;}
L110ce55:;
ebx=M32(ebp-0x4u,0);
edi=M32(ebp-0x8u,0);
M32(ebp,20)=edx;
edx=M32(ebp-0x10u,0);
L110ce61:;
eax=M32(ebp,20);
M32(ebx,0)=eax;
eax=M32(ebp-0x14u,0);
M32(ebx,4)=eax;
eax=M32(ebp,8);
ecx=eax;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L110cf39;}
L110ce7e:;
ebx=(eax+3);
esi=0;
ebx=ebx+ecx;
M32(ebp-0x18u,0)=esi;
x0=(V){0,0,0,0};
M32(ebp,20)=ebx;
eax=0;
M64(ebp-0x20u,0)=v_lo64(x0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L110cef4;}
L110ce99:;
ebx=M32(ebp-0x1cu,0);
edx=M32(ebp-0x20u,0);

L110cea0:;
ecx=M32(ebp-0xcu,0);
edi=M32(ebp,24);
edi=edi+esi;
ecx=(u32)(i32)(i16)M16(ecx+eax*2,0);
M32(ebp-0x1cu,0)=ecx;
M32(edi,106)=edx;
M32(edi,110)=ebx;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L110ceda;}
L110ceba:;
ecx=ecx+0xfffffff7u;
M32(edi,114)=edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=(edi+114);
ecx=ecx&0x3ffffffeu;
M32(edi,118)=ebx;
edi=edi+0x7au;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
ecx=M32(ebp-0x1cu,0);
esi=M32(ebp-0x18u,0);
L110ceda:;
esi=esi+ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 b=0x1010101u,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x18u,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x1010101u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 a=eax,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110cea0;}
L110cef1:;
edx=M32(ebp-0x10u,0);
L110cef4:;
esi=0;
edi=0;
{u32 a=M32(ebp,8),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L110cfc7;}
L110cf01:;
eax=M32(ebp,24);
ebx=M32(ebp-0x4u,0);
ecx=M8(edi+eax,106);
eax=esi;
eax=eax&edx;
M32(ebx+eax*8,12)=ecx;
eax=M32(ebp,24);
ecx=M8(edi+eax,107);
edi=edi+0x2u;
eax=M32(ebp,20);
eax=eax+esi;
eax=eax&edx;
M32(ebx+eax*8,12)=ecx;
ebx=M32(ebp,20);
esi=(esi+ebx*2);
esi=esi&edx;
{u32 a=edi,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110cf01;}
L110cf37:;
goto L110cf7c;
L110cf39:;
eax=eax+0x3u;
ebx=0;
ecx=ecx+eax;
eax=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L110cf76;}
L110cf46:;
edi=M32(ebp-0xcu,0);
edi=(u32)(i32)(i16)M16(edi+ebx*2,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L110cf70;}
L110cf51:;
edx=M32(ebp-0x4u,0);
M32(edx+eax*8,12)=ebx;
eax=eax+ecx;
edx=M32(ebp-0x10u,0);
eax=eax&edx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L110cf6b;}
L110cf63:;
eax=eax+ecx;
eax=eax&edx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110cf63;}
L110cf6b:;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L110cf51;}
L110cf70:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110cf46;}
L110cf76:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L110cfc7;}
L110cf7c:;
edi=M32(ebp-0x4u,0);
ebx=M32(ebp,8);
edi=edi+0xcu;
L110cf85:;
esi=M32(edi,0);
edi=(edi+8);
ecx=M32(ebp,24);
edx=M16(ecx+esi*2,0);
eax=(edx+1);
M16(ecx+esi*2,0)=(u16)eax;
eax=edx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x14u,0));
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)eax);
eax=M32(ebp,16);
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
edx=(edx&0xffff0000u)|(u16)((u16)edx-M16(ebp,8));
M8(edi-0x9u,0)=(u8)ecx;
M16(edi-0xcu,0)=(u16)edx;
eax=(eax&0xffffff00u)|(u8)(M8(esi+eax,0));
M8(edi-0xau,0)=(u8)eax;
eax=M32(ebp,12);
eax=M32(eax+esi*4,0);
M32(edi-0x8u,0)=eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L110cf85;}
L110cfc7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_110cfd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L110cfd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp=esp-0x74u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110d0bc;}
L110cfe9:;
switch(eax){case 0:goto L110d046;case 1:goto L110cff0;case 2:goto L110d063;case 3:goto L110d054;default:BADJMP(0x110cfe9,eax);}
L110cff0:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L110d002;}
L110cff6:;
eax=0xffffffb8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L110d002:;
eax=M32(ebp,20);
edx=M8(eax,0);
{u32 a=edx,b=M32(ebp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110d0b0;}
L110d011:;
eax=M32(ebp,28);
ecx=M32(eax+edx*4,0);
eax=M32(ebp,32);
eax=(eax&0xffffff00u)|(u8)(M8(edx+eax,0));
edx=0;
M8(esi,10)=(u8)eax;
M32(esi,4)=0x0u;
M32(esi,0)=0x0u;
M8(esi,11)=0x0u;
eax=(edx+1);
M16(esi,8)=(u16)edx;
M32(esi,12)=ecx;
M32(edi,0)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L110d046:;
eax=M32(ebp,36);
M32(edi,0)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L110d054:;
{u32 a=M32(ebp,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L110d0b0;}
L110d05a:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L110d063:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
eax=(ebp+8);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edx=(ebp+12);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x70u);
CP(0x110d078)g_esp=esp;eax=f_110a6d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
esp=esp+0xcu;
{u32 a=ebx,b=0xffffff88u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110d0b0;}
L110d082:;
ecx=M32(ebp,8);
{u32 a=ecx,b=M32(ebp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110d0b0;}
L110d08a:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,52);esp-=4;M32(esp,0)=t;}
edx=(ebp-0x70u);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x110d0a2)g_esp=esp;eax=f_110cdc0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
M32(edi,0)=esi;
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L110d0b0:;
eax=0xffffffecu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L110d0bc:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_110d0e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L110d0e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,12);
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=edx;
esp-=4;M32(esp,0)=edi;
edi=(ebx+eax);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110d261;}
L110d0fe:;
edx=M8(ebx,0);
ecx=(ebx+1);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L110d11a;}
L110d108:;
M32(esi,0)=edx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L110d261;}
L110d113:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L110d11a:;
{u32 a=edx,b=0x7fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L110d153;}
L110d11f:;
{u32 a=edx,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L110d13f;}
L110d127:;
eax=(ecx+2);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110d261;}
L110d132:;
edx=M16(ecx,0);
ecx=eax;
edx=edx+0x7f00u;
goto L110d153;
L110d13f:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L110d261;}
L110d147:;
eax=M8(ecx,0);
edx=edx+0xffffff80u;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L110d153:;
M32(esi,0)=edx;
esi=(ecx+1);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110d261;}
L110d160:;
edx=M32(ebp-0x4u,0);
esp=esp-0x8u;
ecx=M8(ecx,0);
M32(ebp,12)=ecx;
eax=(edx+27308);
esp-=4;M32(esp,0)=eax;
esp=esp-0x8u;
M32(ebp,8)=eax;
eax=edi;
eax=eax-esi;
{u32 t=M32(edx,29956);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x29a97b8u;
esp-=4;M32(esp,0)=0x29a9bc8u;
esp-=4;M32(esp,0)=0x29a9e50u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
eax=ecx;
ecx=(edx+16);
esp-=4;M32(esp,0)=0x9u;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp-=4;M32(esp,0)=0x23u;
esp-=4;M32(esp,0)=eax;
CP(0x110d1a6)g_esp=esp;eax=f_110cfd0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x38u;
{u32 a=eax,b=0xffffff88u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110d255;}
L110d1b2:;
ecx=M32(ebp-0x4u,0);
esp=esp-0x8u;
esi=esi+eax;
eax=edi;
eax=eax-esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edx=(ecx+8);
esp=esp-0x8u;
{u32 t=M32(ecx,29956);esp-=4;M32(esp,0)=t;}
ecx=ecx+0x1018u;
esp-=4;M32(esp,0)=0x29a96b0u;
esp-=4;M32(esp,0)=0x29a9fb4u;
esp-=4;M32(esp,0)=0x29a9dd0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x8u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x3u;
esp-=4;M32(esp,0)=0x1fu;
esp-=4;M32(esp,0)=eax;
CP(0x110d1f7)g_esp=esp;eax=f_110cfd0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x38u;
{u32 a=eax,b=0xffffff88u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110d255;}
L110d1ff:;
esp=esp-0x8u;
ecx=M32(ebp,12);
esi=esi+eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M32(ebp-0x4u,0);
edi=edi-esi;
ecx=ecx&0x3u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp=esp-0x8u;
edx=(eax+4);
{u32 t=M32(eax,29956);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x29a99c0u;
esp-=4;M32(esp,0)=0x29a9cdcu;
esp-=4;M32(esp,0)=0x29a9ee0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x9u;
esp-=4;M32(esp,0)=0x34u;
esp-=4;M32(esp,0)=ecx;
ecx=(eax+6176);
CP(0x110d242)g_esp=esp;eax=f_110cfd0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x38u;
{u32 a=eax,b=0xffffff88u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110d255;}
L110d24a:;
eax=eax-ebx;
eax=eax+esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L110d255:;
eax=0xffffffecu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L110d261:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xffffffb8u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_110d270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L110d270:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=ecx;
eax=eax-esi;
M32(esp,12)=edx;
M32(esp,8)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=(ecx+eax);
M32(esp,20)=edi;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L110d2b3;}
L110d299:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L110d40c;}
L110d2a1:;
esi=esi-ecx;
L110d2a3:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+ecx,0));
M8(ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110d2a3;}
L110d2ad:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L110d2b3:;
{u32 a=M32(ebp,16),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L110d317;}
L110d2b9:;
{u32 a=M32(esp,12),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L110d2f7;}
L110d2c0:;
eax=M8(esi,0);
M8(ecx,0)=(u8)eax;
eax=M8(esi,1);
M8(ecx,1)=(u8)eax;
eax=M8(esi,2);
M8(ecx,2)=(u8)eax;
eax=M8(esi,3);
M8(ecx,3)=(u8)eax;
eax=M32(esp,12);
esi=esi+M32(eax*4+0x381df10u,0);
eax=M32(esi,0);
M32(ecx,4)=eax;
eax=M32(esp,12);
esi=esi-M32(eax*4+0x381def0u,0);
goto L110d305;
L110d2f7:;
edx=M32(esi,4);
eax=M32(esi,0);
M32(ecx,4)=edx;
edx=M32(esp,16);
M32(ecx,0)=eax;
L110d305:;
eax=M32(ebp,12);
esi=esi+0x8u;
ecx=ecx+0x8u;
M32(ebp,8)=esi;
eax=eax-0x8u;
M32(ebp,12)=eax;
L110d317:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110d37f;}
L110d31b:;
{u32 a=M32(ebp,16),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=(ecx+eax);
if((fa!=fb)){goto L110d34c;}
L110d324:;
eax=ecx;
eax=eax-esi;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L110d349;}
L110d32d:;
esi=esi-ecx;

L110d330:;
eax=M32(esi+ecx,0);
edx=M32(esi+ecx,4);
M32(ecx,0)=eax;
M32(ecx,4)=edx;
ecx=ecx+0x8u;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110d330;}
L110d343:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L110d349:;
eax=M32(ebp,12);
L110d34c:;
x0=MV(esi,0);
MV(ecx,0)=x0;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L110d40c;}
L110d35b:;
ecx=ecx+0x10u;
esi=esi+0x10u;
L110d361:;
x0=MV(esi,0);
esi=(esi+32);
MV(ecx,0)=x0;
x0=MV(esi-0x10u,0);
MV(ecx,16)=x0;
ecx=ecx+0x20u;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110d361;}
L110d379:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L110d37f:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110d3f7;}
L110d383:;
eax=edx;
eax=eax-ecx;
{u32 a=M32(ebp,16),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,12)=eax;
if((fa!=fb)){goto L110d3c6;}
L110d391:;
eax=ecx;
eax=eax-esi;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L110d3c2;}
L110d39a:;
edi=esi;
esi=M32(esp,16);
edi=edi-ecx;
L110d3a2:;
eax=M32(edi+ecx,0);
edx=M32(edi+ecx,4);
M32(ecx,0)=eax;
M32(ecx,4)=edx;
ecx=ecx+0x8u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110d3a2;}
L110d3b5:;
esi=M32(ebp,8);
edi=M32(esp,20);
edx=M32(esp,16);
goto L110d3ef;
L110d3c2:;
eax=M32(esp,12);
L110d3c6:;
x0=MV(esi,0);
MV(ecx,0)=x0;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L110d3f3;}
L110d3d1:;
ecx=ecx+0x10u;
eax=(esi+16);
L110d3d7:;
x0=MV(eax,0);
eax=(eax+32);
MV(ecx,0)=x0;
x0=MV(eax-0x10u,0);
MV(ecx,16)=x0;
ecx=ecx+0x20u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110d3d7;}
L110d3ef:;
eax=M32(esp,12);
L110d3f3:;
esi=esi+eax;
ecx=edx;
L110d3f7:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L110d40c;}
L110d3fb:;

L110d400:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
esi=(esi+1);
M8(ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110d400;}
L110d40c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_110d420(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L110d420:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ebp,8);
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=(ecx+eax);
edi=edi-edx;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L110d4a8;}
L110d43a:;
{u32 a=edi,b=0xfffffff8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L110d4a8;}
L110d43f:;
eax=(esi-0x20u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110d492;}
L110d446:;
{u32 a=edi,b=0xfffffff0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L110d492;}
L110d44b:;
eax=M32(ebp,8);
x0=MV(edx,0);
eax=eax+0xffffffe0u;
MV(ecx,0)=x0;
edi=(eax+ecx);
M32(esp,12)=edi;
edi=M32(ebp,8);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L110d48a;}
L110d466:;
ecx=ecx+0x10u;
eax=(edx+16);

L110d470:;
x0=MV(eax,0);
eax=(eax+32);
MV(ecx,0)=x0;
x0=MV(eax-0x10u,0);
MV(ecx,16)=x0;
ecx=ecx+0x20u;
{u32 a=ecx,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110d470;}
L110d48a:;
edx=edx+0xffffffe0u;
ecx=(esi-0x20u);
edx=edx+edi;
L110d492:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L110d4bc;}
L110d496:;
edx=edx-ecx;
L110d498:;
eax=(eax&0xffffff00u)|(u8)(M8(edx+ecx,0));
M8(ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110d498;}
L110d4a2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L110d4a8:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L110d4bc;}
L110d4ac:;

L110d4b0:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
edx=(edx+1);
M8(ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110d4b0;}
L110d4bc:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_110d4d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L110d4d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=ecx;
ecx=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(ebp-0x4u,0)=eax;
ecx=M32(ecx,0);
M32(ebp-0x10u,0)=ecx;
ebx=(edi+eax);
eax=M32(ebp,12);
eax=eax+edi;
esi=ebx;
esi=esi-M32(ebp,16);
edi=(edx-0x20u);
edx=edx-M32(ebp-0x4u,0);
M32(ebp-0x8u,0)=edi;
edi=M32(ebp,8);
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L110d515;}
L110d509:;
eax=0xffffffbau;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L110d515:;
eax=M32(ebp,24);
eax=eax-ecx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110d5b4;}
L110d522:;
edx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x4u,0);
CP(0x110d531)g_esp=esp;eax=f_110d270(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp,20);
esp=esp+0xcu;
eax=M32(ebp-0x10u,0);
edx=M32(ebp,16);
eax=eax+edi;
M32(ecx,0)=eax;
eax=ebx;
ecx=M32(ebp,28);
eax=eax-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L110d596;}
L110d54c:;
eax=ebx;
eax=eax-M32(ebp,32);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110d5b4;}
L110d555:;
edi=M32(ebp,36);
eax=edi;
edx=M32(ebp,12);
eax=eax-ecx;
esi=esi+eax;
ecx=(esi+edx);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110d57d;}
L110d568:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x110d570)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0xcu,0);
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L110d57d:;
edi=edi-esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x110d587)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,12);
esp=esp+0xcu;
esi=M32(ebp,28);
ebx=ebx+edi;
eax=eax-edi;
goto L110d599;
L110d596:;
eax=M32(ebp,12);
L110d599:;
edx=M32(ebp-0x8u,0);
ecx=ebx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x110d5a7)g_esp=esp;eax=f_110d270(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0xcu,0);
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L110d5b4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xffffffecu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_110d5c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L110d5c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=M32(ebp,16);
edx=edx-ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
eax=eax+esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,24);
M32(ebp-0x4u,0)=eax;
ebx=(esi+ecx);
edi=M32(edi,0);
esi=esi+edi;
M32(ebp-0x8u,0)=esi;
esi=ebx;
esi=esi-M32(ebp,20);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110d6a4;}
L110d5f0:;
eax=M32(ebp,28);
edx=M32(ebp,12);
eax=eax-edi;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110d698;}
L110d600:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L110d60f;}
L110d604:;
eax=(edi+edx);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110d6a4;}
L110d60f:;
esp-=4;M32(esp,0)=edx;
edx=edi;
CP(0x110d617)g_esp=esp;eax=f_110d420(ecx,edx);esp+=4;
ecx=M32(ebp,24);
esp=esp+0x4u;
eax=M32(ebp-0x8u,0);
edx=M32(ebp,20);
M32(ecx,0)=eax;
eax=ebx;
ecx=M32(ebp,32);
eax=eax-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L110d67a;}
L110d630:;
eax=ebx;
eax=eax-M32(ebp,36);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110d698;}
L110d639:;
edi=M32(ebp,40);
eax=edi;
edx=M32(ebp,16);
eax=eax-ecx;
esi=esi+eax;
ecx=(esi+edx);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110d661;}
L110d64c:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x110d654)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x4u,0);
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L110d661:;
edi=edi-esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x110d66b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,16);
esp=esp+0xcu;
esi=M32(ebp,32);
ebx=ebx+edi;
eax=eax-edi;
goto L110d67d;
L110d67a:;
eax=M32(ebp,16);
L110d67d:;
edx=M32(ebp,8);
ecx=ebx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x110d68b)g_esp=esp;eax=f_110d270(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x4u,0);
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L110d698:;
eax=0xffffffecu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L110d6a4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xffffffbau;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_110d6b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L110d6b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(edx,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=ecx;
esi=M32(edi,4);
{u32 t=(edx+4),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(edx,4);
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&0x1fu;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=edx;
eax=eax&M32(esi*4+0x29a9d20u,0);
M32(ebx,0)=eax;
CP(0x110d6dd)g_esp=esp;eax=f_110a5c0(ecx,0);esp+=4;edx=RG(edx);
eax=(edi+8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ebx,4)=eax;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_110d6f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L110d6f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xb0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,148)=edx;
M32(esp,144)=edi;
{u32 a=M32(edi,30192),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L110d722;}
L110d717:;
ecx=M32(ebp,8);
ecx=ecx+edx;
M32(esp,48)=ecx;
goto L110d72c;
L110d722:;
eax=M32(edi,30184);
M32(esp,48)=eax;
L110d72c:;
ecx=M32(edi,29872);
esi=edx;
eax=M32(edi,30064);
edx=M32(edi,30080);
M32(esp,120)=ecx;
edx=edx+eax;
{u32 a=M32(ebp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(edi,29876);
M32(esp,128)=ecx;
ecx=M32(edi,29880);
M32(esp,16)=esi;
M32(esp,40)=eax;
M32(esp,52)=edx;
M32(esp,116)=ecx;
if((fa==fb)){goto L110de09;}
L110d773:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,12);
ecx=(esp+64);
M32(edi,29956)=0x1u;
eax=M32(edi,26668);
M32(esp,108)=eax;
eax=M32(edi,26672);
M32(esp,112)=eax;
eax=M32(edi,26676);
M32(esp,116)=eax;
CP(0x110d7aa)g_esp=esp;eax=f_110a470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=0xffffff88u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L110d7bd;}
L110d7b2:;
eax=0xffffffecu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L110d7bd:;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
edx=(esp+64);
ecx=(esp+84);
CP(0x110d7cc)g_esp=esp;eax=f_110d6b0(ecx,edx);esp+=4;
esp=esp+0x4u;
edx=(esp+60);
ecx=(esp+88);
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
CP(0x110d7df)g_esp=esp;eax=f_110d6b0(ecx,edx);esp+=4;
esp=esp+0x4u;
edx=(esp+60);
ecx=(esp+96);
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
CP(0x110d7f2)g_esp=esp;eax=f_110d6b0(ecx,edx);esp+=4;
esp=esp+0x4u;
L110d7f5:;
ecx=M32(esp,80);
eax=M32(esp,84);
esi=(eax+ecx*8);
ecx=M32(esp,96);
eax=M32(esp,100);
edi=M32(eax+ecx*8,4);
edx=(eax+ecx*8);
eax=M32(esp,92);
ecx=M32(esp,88);
M32(esp,20)=edi;
M32(esp,156)=edi;
edi=M32(esi,4);
M32(esp,44)=edi;
M32(esp,152)=edi;
edi=M32(eax+ecx*8,4);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,2));
M8(esp,11)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,2));
M8(esp,10)=(u8)ecx;
ecx=M32(esp,88);
M32(esp,36)=edx;
M32(esp,24)=edi;
edx=(edx&0xffffff00u)|(u8)(M8(eax+ecx*8,2));
M8(esp,31)=(u8)edx;
edx=M16(esi,0);
esi=M8(esi,3);
M32(esp,132)=edx;
edx=M32(esp,36);
M32(esp,36)=esi;
edi=M16(edx,0);
edx=M8(edx,3);
M32(esp,140)=edi;
edi=M16(eax+ecx*8,0);
eax=M8(eax+ecx*8,3);
ecx=(ecx&0xffffff00u)|(u8)(M8(esp,31));
M32(esp,56)=edi;
edi=M32(esp,20);
M32(esp,136)=edx;
M32(esp,124)=eax;
{u8 a=(u8)ecx,b=0x1u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L110d975;}
L110d8a3:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L110d937;}
L110d8ad:;
{u8 a=(u8)ecx,b=0x19u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110d937;}
L110d8b6:;
esi=M32(esp,64);
eax=0x20u;
ecx=(u8)ecx;
eax=eax-esi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=ecx;
if((ca>=cb)){edx=eax;}
eax=M32(esp,60);
ecx=ecx-edx;
M32(esp,32)=ecx;
ecx=esi;
ecx=ecx&0x1fu;
esi=esi+edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=edx;
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(esp,64)=esi;
ecx=ecx&0x1fu;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M32(esp,32);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(esp+60);
eax=eax+M32(esp,24);
M32(esp,12)=eax;
CP(0x110d902)g_esp=esp;eax=f_110a5c0(ecx,0);esp+=4;edx=RG(edx);
edx=M32(esp,32);
esi=M32(esp,64);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L110d96f;}
L110d90e:;
eax=M32(esp,60);
ecx=esi;
ecx=ecx&0x1fu;
esi=esi+edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=edx;
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(esp,64)=esi;
ecx=ecx&0x1fu;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M32(esp,12);
ecx=ecx+eax;
M32(esp,12)=ecx;
goto L110d9e3;
L110d937:;
edx=M32(esp,64);
eax=M32(esp,60);
esi=(u8)ecx;
ecx=edx;
ecx=ecx&0x1fu;
edx=edx+esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=esi;
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(esp,64)=edx;
ecx=ecx&0x1fu;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M32(esp,24);
ecx=ecx+eax;
M32(esp,12)=ecx;
ecx=(esp+60);
CP(0x110d96b)g_esp=esp;eax=f_110a5c0(ecx,0);esp+=4;edx=RG(edx);
esi=M32(esp,64);
L110d96f:;
ecx=M32(esp,12);
goto L110d9e3;
L110d975:;
eax=M32(esp,44);
edx=0;
esi=M32(esp,64);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edx=(edx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L110d99d;}
L110d988:;
ecx=M32(esp+edx*4,104);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
M32(esp,12)=ecx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0x4u;
eax=M32(esp+eax,104);
goto L110d9ef;
L110d99d:;
eax=M32(esp,60);
ecx=esi;
ecx=ecx&0x1fu;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=0;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx+eax;
M32(esp,64)=esi;
edx=edx+M32(esp,24);
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L110d9cf;}
L110d9bd:;
eax=M32(esp,104);
{u32 b=0xffffffffu,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
ecx=ecx+eax;
M32(esp,12)=ecx;
goto L110d9e3;
L110d9cf:;
eax=M32(esp+edx*4,104);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
ecx=ecx+eax;
M32(esp,12)=ecx;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L110d9eb;}
L110d9e3:;
eax=M32(esp,108);
M32(esp,112)=eax;
L110d9eb:;
eax=M32(esp,104);
L110d9ef:;
M32(esp,108)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esp,10));
M32(esp,104)=ecx;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L110da2d;}
L110d9ff:;
edx=(u8)eax;
ecx=esi;
eax=M32(esp,60);
ecx=ecx&0x1fu;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi+edx;
ecx=edx;
M32(esp,64)=esi;
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&0x1fu;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi+eax;
eax=(eax&0xffffff00u)|(u8)(M8(esp,10));
M32(esp,20)=edi;
M32(esp,156)=edi;
L110da2d:;
edi=M8(esp,11);
eax=(u8)eax;
eax=eax+edi;
{u32 a=eax,b=0x14u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110da49;}
L110da3c:;
ecx=(esp+60);
CP(0x110da45)g_esp=esp;eax=f_110a5c0(ecx,0);esp+=4;edx=RG(edx);
esi=M32(esp,64);
L110da49:;
{u8 a=M8(esp,11),b=0x0u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L110da7b;}
L110da50:;
eax=M32(esp,60);
ecx=esi;
ecx=ecx&0x1fu;
esi=esi+edi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=edi;
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(esp,64)=esi;
ecx=ecx&0x1fu;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M32(esp,44);
ecx=ecx+eax;
M32(esp,152)=ecx;
M32(esp,44)=ecx;
L110da7b:;
ecx=(esp+60);
CP(0x110da84)g_esp=esp;eax=f_110a5c0(ecx,0);esp+=4;edx=RG(edx);
esi=M32(esp,64);
esi=esi+M32(esp,36);
edi=M32(esp,60);
ecx=esi;
eax=M32(esp,36);
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&0x1fu;
edx=edi;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&M32(eax*4+0x29a9d20u,0);
eax=M32(esp,132);
eax=(u16)eax;
edx=edx+eax;
eax=M32(esp,136);
M32(esp,80)=edx;
ecx=(esi+eax);
M32(esp,64)=ecx;
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&0x1fu;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=(esp+60);
edi=edi&M32(eax*4+0x29a9d20u,0);
eax=M32(esp,140);
eax=(u16)eax;
edi=edi+eax;
M32(esp,96)=edi;
CP(0x110daeb)g_esp=esp;eax=f_110a5c0(ecx,0);esp+=4;edx=RG(edx);
esi=M32(esp,124);
eax=M32(esp,64);
edx=M32(esp,60);
eax=eax+esi;
edi=M32(esp,12);
ecx=eax;
x0=v_q(M64(esp,152));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&0x1fu;
M32(esp,64)=eax;
eax=M32(esp,56);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&M32(esi*4+0x29a9d20u,0);
ecx=M32(esp,44);
esi=M32(esp,16);
eax=(u16)eax;
esi=esi+ecx;
eax=eax+edx;
M64(esp,172)=v_lo64(x0);
M32(esp,88)=eax;
edx=esi;
eax=M32(esp,20);
edx=edx-edi;
eax=eax+ecx;
M32(esp,32)=esi;
ecx=ecx+M32(esp,40);
M32(esp,24)=eax;
M32(esp,124)=ecx;
M32(esp,36)=edx;
{u32 a=ecx,b=M32(esp,52);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110dd72;}
L110db62:;
ecx=M32(esp,16);
ecx=ecx+eax;
eax=M32(esp,48);
eax=eax+0xffffffe0u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110dd72;}
L110db77:;
ecx=M32(esp,48);
eax=M32(esp,24);
ecx=ecx-M32(esp,16);
eax=eax+0x20u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110dd72;}
L110db8e:;
eax=M32(esp,40);
x0=MV(eax,0);
eax=M32(esp,16);
MV(eax,0)=x0;
eax=M32(esp,44);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L110dbf0;}
L110dba5:;
edx=M32(esp,40);
ecx=(eax-0x10u);
eax=M32(esp,16);
eax=eax+0x10u;
x0=MV(edx,16);
edi=(eax+ecx);
M32(esp,56)=edi;
edi=M32(esp,12);
MV(eax,0)=x0;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L110dbec;}
L110dbca:;
ecx=M32(esp,56);
eax=eax+0x10u;
edx=edx+0x20u;
L110dbd4:;
x0=MV(edx,0);
edx=(edx+32);
MV(eax,0)=x0;
x0=MV(edx-0x10u,0);
MV(eax,16)=x0;
eax=eax+0x20u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110dbd4;}
L110dbec:;
edx=M32(esp,36);
L110dbf0:;
eax=M32(esp,124);
ecx=M32(esp,120);
M32(esp,40)=eax;
eax=esi;
eax=eax-ecx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L110dc6a;}
L110dc04:;
eax=esi;
eax=eax-M32(esp,128);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110d7b2;}
L110dc15:;
eax=M32(esp,116);
eax=eax-ecx;
ecx=M32(esp,20);
edx=edx+eax;
eax=(edx+ecx);
{u32 a=eax,b=M32(esp,116);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110dc42;}
L110dc2a:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x110dc32)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,36);
esp=esp+0xcu;
esi=M32(esp,16);
goto L110ddab;
L110dc42:;
esi=M32(esp,116);
esi=esi-edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
CP(0x110dc53)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=(esp+44),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0xcu;
eax=M32(esp,20);
edx=M32(esp,120);
eax=eax-esi;
esi=M32(esp,32);
goto L110dc71;
L110dc6a:;
eax=M32(esp,176);
L110dc71:;
M32(esp,20)=eax;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110dcb5;}
L110dc7a:;
edi=(eax+esi);
x0=MV(edx,0);
MV(esi,0)=x0;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L110dca8;}
L110dc88:;
eax=(esi+16);
ecx=(edx+16);

L110dc90:;
x0=MV(ecx,0);
ecx=(ecx+32);
MV(eax,0)=x0;
x0=MV(ecx-0x10u,0);
MV(eax,16)=x0;
eax=eax+0x20u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110dc90;}
L110dca8:;
eax=M32(esp,24);
esi=M32(esp,16);
goto L110ddab;
L110dcb5:;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L110dce9;}
L110dcba:;
eax=M8(edx,0);
M8(esi,0)=(u8)eax;
eax=M8(edx,1);
M8(esi,1)=(u8)eax;
eax=M8(edx,2);
M8(esi,2)=(u8)eax;
eax=M8(edx,3);
edx=edx+M32(edi*4+0x381df10u,0);
M8(esi,3)=(u8)eax;
eax=M32(edx,0);
edx=edx-M32(edi*4+0x381def0u,0);
M32(esi,4)=eax;
goto L110dcf3;
L110dce9:;
eax=M32(edx,0);
ecx=M32(edx,4);
M32(esi,0)=eax;
M32(esi,4)=ecx;
L110dcf3:;
eax=M32(esp,20);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L110dca8;}
L110dcfc:;
ecx=(eax-0x8u);
eax=(esi+8);
M32(esp,56)=ecx;
esi=(eax+ecx);
ecx=eax;
edi=(edx+8);
ecx=ecx-edi;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L110dd34;}
L110dd15:;
edi=edi-eax;
L110dd17:;
ecx=M32(edi+eax,0);
edx=M32(edi+eax,4);
M32(eax,0)=ecx;
M32(eax,4)=edx;
eax=eax+0x8u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110dd17;}
L110dd2a:;
eax=M32(esp,24);
esi=M32(esp,16);
goto L110ddab;
L110dd34:;
{u32 a=M32(esp,56),b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=MV(edi,0);
MV(eax,0)=x0;
if(((i32)fa<=(i32)fb)){goto L110dca8;}
L110dd45:;
eax=eax+0x10u;
ecx=(edi+16);

L110dd50:;
x0=MV(ecx,0);
ecx=(ecx+32);
MV(eax,0)=x0;
x0=MV(ecx-0x10u,0);
MV(eax,16)=x0;
eax=eax+0x20u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110dd50;}
L110dd68:;
eax=M32(esp,24);
esi=M32(esp,16);
goto L110ddab;
L110dd72:;
{u32 t=M32(esp,116);esp-=4;M32(esp,0)=t;}
esi=M32(esp,20);
eax=(esp+44);
{u32 t=M32(esp,132);esp-=4;M32(esp,0)=t;}
edx=M32(esp,56);
ecx=esi;
{u32 t=M32(esp,128);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp=esp-0xcu;
eax=esp;
M64(eax,0)=v_lo64(x0);
M32(eax,8)=edi;
CP(0x110dda8)g_esp=esp;eax=f_110d4d0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x20u;
L110ddab:;
{u32 a=eax,b=0xffffff88u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110de40;}
L110ddb4:;
esi=esi+eax;
ecx=(esp+60);
{u32 t=(ebp+20);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esp,16)=esi;
if((fa==fb)){goto L110ddce;}
L110ddc4:;
CP(0x110ddc9)g_esp=esp;eax=f_110a5c0(ecx,0);esp+=4;edx=RG(edx);
goto L110d7f5;
L110ddce:;
CP(0x110ddd3)g_esp=esp;eax=f_110a5c0(ecx,0);esp+=4;edx=RG(edx);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L110d7b2;}
L110dddc:;
ecx=M32(esp,144);
eax=M32(esp,104);
edx=M32(esp,52);
M32(ecx,26668)=eax;
eax=M32(esp,108);
M32(ecx,26672)=eax;
eax=M32(esp,112);
M32(ecx,26676)=eax;
eax=M32(esp,40);
L110de09:;
ecx=M32(esp,48);
edx=edx-eax;
ecx=ecx-esi;
M32(esp,52)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L110de24;}
L110de19:;
eax=0xffffffbau;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L110de24:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L110de37;}
L110de28:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x110de30)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
esi=esi+M32(esp,52);
L110de37:;
esi=esi-M32(esp,148);
eax=esi;
L110de40:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_110de50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L110de50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xc8u;
M32(esp,112)=ecx;
eax=M32(esp,112);
esp-=4;M32(esp,0)=esi;
esi=edx;
edx=M32(ebp,8);
edx=edx+esi;
M32(esp,188)=esi;
{u32 a=M32(ebp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(eax,29872);
M32(esp,128)=eax;
eax=M32(esp,116);
esp-=4;M32(esp,0)=edi;
M32(esp,116)=edx;
edi=esi;
esi=M32(ecx,30064);
edx=M32(eax,29876);
ecx=M32(ecx,30188);
eax=M32(eax,29880);
M32(esp,156)=edx;
edx=M32(esp,116);
M32(esp,24)=edi;
M32(esp,44)=esi;
M32(esp,124)=ecx;
M32(esp,128)=eax;
if((fa==fb)){goto L110f2af;}
L110decb:;
esi=M32(esp,120);
ecx=(esp+60);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,12);
M32(esi,29956)=0x1u;
eax=M32(esi,26668);
M32(esp,108)=eax;
eax=M32(esi,26672);
M32(esp,112)=eax;
eax=M32(esi,26676);
M32(esp,116)=eax;
CP(0x110df06)g_esp=esp;eax=f_110a470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=0xffffff88u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L110df1b;}
L110df0e:;
esi=0xffffffecu;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L110df1b:;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
edx=(esp+64);
ecx=(esp+84);
CP(0x110df2a)g_esp=esp;eax=f_110d6b0(ecx,edx);esp+=4;
esp=esp+0x4u;
edx=(esp+60);
ecx=(esp+88);
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
CP(0x110df3d)g_esp=esp;eax=f_110d6b0(ecx,edx);esp+=4;
esp=esp+0x4u;
edx=(esp+60);
ecx=(esp+96);
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
CP(0x110df50)g_esp=esp;eax=f_110d6b0(ecx,edx);esp+=4;
ecx=M32(esp,88);
esp=esp+0x4u;
eax=M32(esp,80);
esi=(ecx+eax*8);
ecx=M32(esp,100);
eax=M32(esp,96);
edi=M32(ecx+eax*8,4);
edx=(ecx+eax*8);
eax=M32(esp,88);
ecx=M32(esp,92);
M32(esp,48)=edi;
M32(esp,140)=edi;
edi=M32(esi,4);
M32(esp,40)=edi;
M32(esp,136)=edi;
edi=M32(ecx+eax*8,4);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,2));
M8(esp,15)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,2));
M8(esp,14)=(u8)ecx;
ecx=M32(esp,92);
M32(esp,52)=edx;
M32(esp,16)=edi;
edx=(edx&0xffffff00u)|(u8)(M8(ecx+eax*8,2));
M8(esp,31)=(u8)edx;
edx=M16(esi,0);
esi=M8(esi,3);
M32(esp,160)=edx;
edx=M32(esp,52);
M32(esp,36)=esi;
edi=M16(edx,0);
edx=M8(edx,3);
M32(esp,168)=edi;
edi=M16(ecx+eax*8,0);
eax=M8(ecx+eax*8,3);
M32(esp,164)=edx;
edx=(edx&0xffffff00u)|(u8)(M8(esp,31));
M32(esp,32)=edi;
edi=M32(esp,40);
M32(esp,56)=eax;
{u8 a=(u8)edx,b=0x1u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L110e0c8;}
L110e001:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L110e07e;}
L110e007:;
{u8 a=(u8)edx,b=0x19u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110e07e;}
L110e00c:;
ecx=M32(esp,64);
eax=0x20u;
eax=eax-ecx;
esi=(u8)edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=esi;
if((ca>=cb)){edx=eax;}
esi=esi-edx;
eax=(ecx+edx);
ecx=ecx&0x1fu;
M32(esp,64)=eax;
{u32 a=edx;u32 r=0-a;edx=r;}
eax=M32(esp,60);
edx=edx&0x1fu;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(esp+60);
eax=eax+M32(esp,16);
M32(esp,20)=eax;
CP(0x110e051)g_esp=esp;eax=f_110a5c0(ecx,0);esp+=4;edx=RG(edx);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L110e0af;}
L110e055:;
ecx=M32(esp,64);
eax=(esi+ecx);
ecx=ecx&0x1fu;
M32(esp,64)=eax;
{u32 a=esi;u32 r=0-a;esi=r;}
eax=M32(esp,60);
esi=esi&0x1fu;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M32(esp,20);
ecx=ecx+eax;
M32(esp,20)=ecx;
goto L110e0b3;
L110e07e:;
ecx=M32(esp,64);
edx=(u8)edx;
eax=(ecx+edx);
ecx=ecx&0x1fu;
M32(esp,64)=eax;
{u32 a=edx;u32 r=0-a;edx=r;}
eax=M32(esp,60);
edx=edx&0x1fu;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(esp+60);
eax=eax+M32(esp,16);
M32(esp,20)=eax;
CP(0x110e0af)g_esp=esp;eax=f_110a5c0(ecx,0);esp+=4;edx=RG(edx);
L110e0af:;
ecx=M32(esp,20);
L110e0b3:;
eax=M32(esp,108);
M32(esp,112)=eax;
eax=M32(esp,104);
M32(esp,108)=eax;
goto L110e14e;
L110e0c8:;
eax=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
M32(esp,52)=eax;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L110e0f2;}
L110e0d7:;
ecx=M32(esp+eax*4,104);
eax=edi;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
M32(esp,20)=ecx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0x4u;
eax=M32(esp+eax,104);
M32(esp,108)=eax;
goto L110e14e;
L110e0f2:;
ecx=M32(esp,64);
edx=M32(esp,60);
esi=M32(esp,104);
eax=(ecx+1);
ecx=ecx&0x1fu;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx+M32(esp,52);
edx=edx+M32(esp,16);
M32(esp,64)=eax;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L110e12c;}
L110e11a:;
eax=(esi-0x1u);
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
ecx=ecx+eax;
M32(esp,20)=ecx;
goto L110e142;
L110e12c:;
eax=M32(esp+edx*4,104);
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
ecx=ecx+eax;
M32(esp,20)=ecx;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L110e14a;}
L110e142:;
eax=M32(esp,108);
M32(esp,112)=eax;
L110e14a:;
M32(esp,108)=esi;
L110e14e:;
eax=(eax&0xffffff00u)|(u8)(M8(esp,14));
M32(esp,104)=ecx;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L110e18b;}
L110e15a:;
ecx=M32(esp,64);
edx=(u8)eax;
eax=(ecx+edx);
ecx=ecx&0x1fu;
M32(esp,64)=eax;
{u32 a=edx;u32 r=0-a;edx=r;}
eax=M32(esp,60);
edx=edx&0x1fu;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M32(esp,48);
ecx=ecx+eax;
eax=(eax&0xffffff00u)|(u8)(M8(esp,14));
M32(esp,140)=ecx;
L110e18b:;
esi=M8(esp,15);
eax=(u8)eax;
eax=eax+esi;
{u32 a=eax,b=0x14u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110e1a3;}
L110e19a:;
ecx=(esp+60);
CP(0x110e1a3)g_esp=esp;eax=f_110a5c0(ecx,0);esp+=4;edx=RG(edx);
L110e1a3:;
{u8 a=M8(esp,15),b=0x0u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L110e1d4;}
L110e1aa:;
ecx=M32(esp,64);
eax=(ecx+esi);
ecx=ecx&0x1fu;
M32(esp,64)=eax;
{u32 a=esi;u32 r=0-a;esi=r;}
eax=M32(esp,60);
esi=esi&0x1fu;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi+eax;
M32(esp,136)=edi;
M32(esp,40)=edi;
L110e1d4:;
ecx=(esp+60);
CP(0x110e1dd)g_esp=esp;eax=f_110a5c0(ecx,0);esp+=4;edx=RG(edx);
esi=M32(esp,36);
esi=esi+M32(esp,64);
edi=M32(esp,60);
ecx=esi;
eax=M32(esp,36);
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&0x1fu;
edx=edi;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&M32(eax*4+0x29a9d20u,0);
eax=M32(esp,160);
eax=(u16)eax;
edx=edx+eax;
eax=M32(esp,164);
M32(esp,80)=edx;
ecx=(esi+eax);
M32(esp,64)=ecx;
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&0x1fu;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=(esp+60);
edi=edi&M32(eax*4+0x29a9d20u,0);
eax=M32(esp,168);
eax=(u16)eax;
edi=edi+eax;
M32(esp,96)=edi;
CP(0x110e244)g_esp=esp;eax=f_110a5c0(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(esp,64);
eax=M32(esp,56);
ecx=ecx+eax;
edx=M32(esp,60);
x0=v_q(M64(esp,136));
M32(esp,64)=ecx;
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&0x1fu;
M64(esp,168)=v_lo64(x0);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&M32(eax*4+0x29a9d20u,0);
eax=M32(esp,32);
ecx=M32(esp,44);
eax=(u16)eax;
edx=edx+eax;
M64(esp,136)=v_lo64(x0);
eax=M32(esp,40);
M32(esp,88)=edx;
eax=eax+ecx;
edx=M32(esp,120);
{u32 a=eax,b=M32(edx,30188);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110e8f0;}
L110e2a6:;

L110e2b0:;
esi=M32(esp,136);
M64(esp,196)=v_lo64(x0);
eax=(esi+ecx);
ecx=M32(esp,124);
M32(esp,16)=eax;
eax=M32(esp,24);
edx=(esi+eax);
esi=esi+M32(esp,140);
edi=edx;
M32(esp,36)=edx;
edx=M32(esp,20);
edi=edi-edx;
M32(esp,48)=esi;
M32(esp,32)=edi;
{u32 a=M32(esp,16),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110e519;}
L110e2f7:;
ecx=M32(esp,16);
eax=eax+esi;
ecx=ecx+0xffffffe0u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110e519;}
L110e308:;
ecx=M32(esp,116);
eax=(esi+32);
ecx=ecx-M32(esp,24);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110e519;}
L110e31b:;
eax=M32(esp,44);
x0=MV(eax,0);
eax=M32(esp,24);
MV(eax,0)=x0;
eax=M32(esp,136);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L110e37c;}
L110e335:;
esi=M32(esp,44);
ecx=(eax-0x10u);
eax=M32(esp,24);
eax=eax+0x10u;
x0=MV(esi,16);
edi=(eax+ecx);
M32(esp,56)=edi;
edi=M32(esp,32);
MV(eax,0)=x0;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L110e37c;}
L110e35a:;
ecx=M32(esp,56);
eax=eax+0x10u;
esi=esi+0x20u;
L110e364:;
x0=MV(esi,0);
esi=(esi+32);
MV(eax,0)=x0;
x0=MV(esi-0x10u,0);
MV(eax,16)=x0;
eax=eax+0x20u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110e364;}
L110e37c:;
eax=M32(esp,16);
ecx=M32(esp,36);
esi=M32(esp,132);
M32(esp,44)=eax;
eax=ecx;
eax=eax-esi;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L110e40d;}
L110e397:;
eax=ecx;
eax=eax-M32(esp,156);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110df0e;}
L110e3a8:;
eax=M32(esp,128);
edx=M32(esp,140);
eax=eax-esi;
esi=M32(esp,128);
edi=edi+eax;
eax=(edi+edx);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110e3e0;}
L110e3c8:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
CP(0x110e3d0)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(esp,60);
esp=esp+0xcu;
edi=M32(esp,24);
goto L110e565;
L110e3e0:;
esi=esi-edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
CP(0x110e3ea)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,48);
esp=esp+0xcu;
eax=M32(esp,140);
ecx=ecx+esi;
edi=M32(esp,132);
eax=eax-esi;
edx=M32(esp,20);
M32(esp,36)=ecx;
goto L110e414;
L110e40d:;
eax=M32(esp,200);
L110e414:;
M32(esp,16)=eax;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110e456;}
L110e41d:;
edx=(eax+ecx);
x0=MV(edi,0);
MV(ecx,0)=x0;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L110e449;}
L110e42b:;
eax=(ecx+16);
ecx=(edi+16);
L110e431:;
x0=MV(ecx,0);
ecx=(ecx+32);
MV(eax,0)=x0;
x0=MV(ecx-0x10u,0);
MV(eax,16)=x0;
eax=eax+0x20u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110e431;}
L110e449:;
esi=M32(esp,48);
edi=M32(esp,24);
goto L110e565;
L110e456:;
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L110e48a;}
L110e45b:;
eax=M8(edi,0);
M8(ecx,0)=(u8)eax;
eax=M8(edi,1);
M8(ecx,1)=(u8)eax;
eax=M8(edi,2);
M8(ecx,2)=(u8)eax;
eax=M8(edi,3);
edi=edi+M32(edx*4+0x381df10u,0);
M8(ecx,3)=(u8)eax;
eax=M32(edi,0);
edi=edi-M32(edx*4+0x381def0u,0);
M32(ecx,4)=eax;
goto L110e49a;
L110e48a:;
edx=M32(esp,36);
ecx=M32(edi,4);
eax=M32(edi,0);
M32(edx,4)=ecx;
ecx=edx;
M32(edx,0)=eax;
L110e49a:;
eax=M32(esp,16);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L110e449;}
L110e4a3:;
eax=eax+0xfffffff8u;
edx=(ecx+8);
M32(esp,32)=eax;
edi=edi+0x8u;
esi=(edx+eax);
eax=edx;
eax=eax-edi;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L110e4e0;}
L110e4bc:;
edi=edi-edx;

L110e4c0:;
eax=M32(edx+edi,0);
ecx=M32(edx+edi,4);
M32(edx,0)=eax;
M32(edx,4)=ecx;
edx=edx+0x8u;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110e4c0;}
L110e4d3:;
esi=M32(esp,48);
edi=M32(esp,24);
goto L110e565;
L110e4e0:;
{u32 a=M32(esp,32),b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=MV(edi,0);
MV(edx,0)=x0;
if(((i32)fa<=(i32)fb)){goto L110e449;}
L110e4f1:;
edx=edx+0x10u;
eax=(edi+16);
L110e4f7:;
x0=MV(eax,0);
eax=(eax+32);
MV(edx,0)=x0;
x0=MV(eax-0x10u,0);
MV(edx,16)=x0;
edx=edx+0x20u;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110e4f7;}
L110e50f:;
esi=M32(esp,48);
edi=M32(esp,24);
goto L110e565;
L110e519:;
{u32 t=M32(esp,128);esp-=4;M32(esp,0)=t;}
edi=M32(esp,28);
eax=(esp+48);
{u32 t=M32(esp,160);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(esp,140);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,136);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp=esp-0xcu;
eax=esp;
M64(eax,0)=v_lo64(x0);
M32(eax,8)=edx;
eax=M32(esp,48);
edx=M32(esp,148);
eax=eax+0xffffffe0u;
esp-=4;M32(esp,0)=eax;
CP(0x110e560)g_esp=esp;eax=f_110d5c0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x24u;
esi=eax;
L110e565:;
{u32 a=esi,b=0xffffff88u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110f332;}
L110e56e:;
eax=M32(ebp,20);
edi=edi+esi;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(esp,24)=edi;
M32(ebp,20)=eax;
if((fa==fb)){goto L110e92f;}
L110e583:;
ecx=(esp+60);
CP(0x110e58c)g_esp=esp;eax=f_110a5c0(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(esp,84);
eax=M32(esp,80);
esi=(ecx+eax*8);
ecx=M32(esp,100);
eax=M32(esp,96);
edi=M32(ecx+eax*8,4);
edx=(ecx+eax*8);
eax=M32(esp,88);
ecx=M32(esp,92);
M32(esp,16)=edx;
M32(esp,32)=edi;
M32(esp,180)=edi;
edx=M32(ecx+eax*8,4);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,2));
M32(esp,40)=edx;
edx=M32(esp,16);
M8(esp,14)=(u8)ecx;
edi=M32(esi,4);
M32(esp,48)=edi;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,2));
M8(esp,15)=(u8)ecx;
ecx=M32(esp,92);
M32(esp,176)=edi;
edx=(edx&0xffffff00u)|(u8)(M8(ecx+eax*8,2));
M8(esp,31)=(u8)edx;
edx=M16(esi,0);
esi=M8(esi,3);
M32(esp,56)=edx;
edx=M32(esp,16);
M32(esp,36)=esi;
ecx=M16(edx,0);
M32(esp,164)=ecx;
ecx=M32(esp,92);
edx=M16(ecx+eax*8,0);
eax=M8(ecx+eax*8,3);
ecx=(ecx&0xffffff00u)|(u8)(M8(esp,31));
M32(esp,52)=edx;
edx=M32(esp,16);
M32(esp,160)=eax;
edx=M8(edx,3);
M32(esp,168)=edx;
{u8 a=(u8)ecx,b=0x1u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L110e714;}
L110e642:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L110e6d6;}
L110e64c:;
{u8 a=(u8)ecx,b=0x19u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110e6d6;}
L110e655:;
esi=M32(esp,64);
eax=0x20u;
ecx=(u8)ecx;
eax=eax-esi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=ecx;
if((ca>=cb)){edx=eax;}
eax=M32(esp,60);
ecx=ecx-edx;
M32(esp,16)=ecx;
ecx=esi;
ecx=ecx&0x1fu;
esi=esi+edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=edx;
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(esp,64)=esi;
ecx=ecx&0x1fu;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M32(esp,16);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(esp+60);
eax=eax+M32(esp,40);
M32(esp,20)=eax;
CP(0x110e6a1)g_esp=esp;eax=f_110a5c0(ecx,0);esp+=4;edx=RG(edx);
edx=M32(esp,16);
esi=M32(esp,64);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L110e70e;}
L110e6ad:;
eax=M32(esp,60);
ecx=esi;
ecx=ecx&0x1fu;
esi=esi+edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=edx;
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(esp,64)=esi;
ecx=ecx&0x1fu;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M32(esp,20);
ecx=ecx+eax;
M32(esp,20)=ecx;
goto L110e780;
L110e6d6:;
edx=M32(esp,64);
eax=M32(esp,60);
esi=(u8)ecx;
ecx=edx;
ecx=ecx&0x1fu;
edx=edx+esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=esi;
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(esp,64)=edx;
ecx=ecx&0x1fu;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M32(esp,40);
ecx=ecx+eax;
M32(esp,20)=ecx;
ecx=(esp+60);
CP(0x110e70a)g_esp=esp;eax=f_110a5c0(ecx,0);esp+=4;edx=RG(edx);
esi=M32(esp,64);
L110e70e:;
ecx=M32(esp,20);
goto L110e780;
L110e714:;
esi=M32(esp,64);
edx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
edx=(edx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L110e73a;}
L110e723:;
ecx=M32(esp+edx*4,104);
eax=edi;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
M32(esp,20)=ecx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0x4u;
eax=M32(esp+eax,104);
goto L110e78c;
L110e73a:;
eax=M32(esp,60);
ecx=esi;
ecx=ecx&0x1fu;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=0;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx+eax;
M32(esp,64)=esi;
edx=edx+M32(esp,40);
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L110e76c;}
L110e75a:;
eax=M32(esp,104);
{u32 b=0xffffffffu,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
ecx=ecx+eax;
M32(esp,20)=ecx;
goto L110e780;
L110e76c:;
eax=M32(esp+edx*4,104);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
ecx=ecx+eax;
M32(esp,20)=ecx;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L110e788;}
L110e780:;
eax=M32(esp,108);
M32(esp,112)=eax;
L110e788:;
eax=M32(esp,104);
L110e78c:;
M32(esp,108)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esp,15));
M32(esp,104)=ecx;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L110e7ca;}
L110e79c:;
edx=(u8)eax;
ecx=esi;
eax=M32(esp,60);
ecx=ecx&0x1fu;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi+edx;
ecx=edx;
M32(esp,64)=esi;
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&0x1fu;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M32(esp,32);
ecx=ecx+eax;
eax=(eax&0xffffff00u)|(u8)(M8(esp,15));
M32(esp,180)=ecx;
L110e7ca:;
edx=M8(esp,14);
eax=(u8)eax;
eax=eax+edx;
M32(esp,32)=edx;
{u32 a=eax,b=0x14u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110e7ee;}
L110e7dd:;
ecx=(esp+60);
CP(0x110e7e6)g_esp=esp;eax=f_110a5c0(ecx,0);esp+=4;edx=RG(edx);
esi=M32(esp,64);
edx=M32(esp,32);
L110e7ee:;
{u8 a=M8(esp,14),b=0x0u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L110e81c;}
L110e7f5:;
eax=M32(esp,60);
ecx=esi;
ecx=ecx&0x1fu;
esi=esi+edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=edx;
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(esp,64)=esi;
ecx=ecx&0x1fu;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi+eax;
M32(esp,176)=edi;
M32(esp,48)=edi;
L110e81c:;
ecx=(esp+60);
CP(0x110e825)g_esp=esp;eax=f_110a5c0(ecx,0);esp+=4;edx=RG(edx);
esi=M32(esp,36);
esi=esi+M32(esp,64);
edi=M32(esp,60);
ecx=esi;
eax=M32(esp,36);
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&0x1fu;
edx=edi;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&M32(eax*4+0x29a9d20u,0);
eax=M32(esp,56);
eax=(u16)eax;
edx=edx+eax;
eax=M32(esp,168);
M32(esp,80)=edx;
ecx=(esi+eax);
M32(esp,64)=ecx;
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&0x1fu;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=(esp+60);
edi=edi&M32(eax*4+0x29a9d20u,0);
eax=M32(esp,164);
eax=(u16)eax;
edi=edi+eax;
M32(esp,96)=edi;
CP(0x110e889)g_esp=esp;eax=f_110a5c0(ecx,0);esp+=4;edx=RG(edx);
eax=M32(esp,64);
esi=M32(esp,160);
eax=eax+esi;
edx=M32(esp,60);
ecx=eax;
x0=v_q(M64(esp,176));
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(esp,64)=eax;
ecx=ecx&0x1fu;
eax=M32(esp,52);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&M32(esi*4+0x29a9d20u,0);
ecx=M32(esp,44);
eax=(u16)eax;
eax=eax+edx;
M64(esp,168)=v_lo64(x0);
edx=M32(esp,120);
M32(esp,88)=eax;
eax=M32(esp,48);
eax=eax+ecx;
M64(esp,136)=v_lo64(x0);
{u32 a=eax,b=M32(edx,30188);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L110e2b0;}
L110e8f0:;
edi=M32(esp,24);
eax=M32(ebp,20);
L110e8f7:;
esi=M32(esp,140);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L110f269;}
L110e906:;
eax=M32(esp,120);
edx=M32(eax,30188);
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(esp,32)=edx;
if((fa==fb)){goto L110e974;}
L110e918:;
eax=M32(esp,116);
eax=eax-edi;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L110e93e;}
L110e922:;
esi=0xffffffbau;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L110e92f:;
x0=v_q(M64(esp,168));
ecx=M32(esp,44);
goto L110e8f7;
L110e93e:;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=edi;
CP(0x110e948)g_esp=esp;eax=f_110d420(ecx,edx);esp+=4;
ecx=M32(esp,140);
esp=esp+0x4u;
ecx=ecx-M32(esp,32);
edi=edi+M32(esp,32);
eax=M32(esp,120);
M32(esp,136)=ecx;
x0=v_q(M64(esp,136));
M32(esp,24)=edi;
goto L110e97b;
L110e974:;
ecx=M32(esp,136);
L110e97b:;
edx=(eax+30196);
M64(esp,196)=v_lo64(x0);
eax=eax+0x175f4u;
M32(esp,44)=edx;
M32(esp,124)=eax;
esi=esi+ecx;
eax=M32(esp,120);
M32(esp,48)=esi;
M32(eax,30192)=0x0u;
eax=(ecx+edi);
edi=M32(esp,20);
ecx=ecx+edx;
M32(esp,40)=eax;
eax=eax-edi;
M32(esp,56)=ecx;
M32(esp,16)=eax;
{u32 a=ecx,b=M32(esp,124);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110ec02;}
L110e9cc:;
edx=M32(esp,24);
eax=M32(esp,116);
eax=eax+0xffffffe0u;
ecx=(esi+edx);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110ec02;}
L110e9e2:;
ecx=M32(esp,116);
eax=(esi+32);
ecx=ecx-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110ec02;}
L110e9f3:;
eax=M32(esp,120);
ecx=M32(esp,136);
x0=MV(eax,30196);
MV(edx,0)=x0;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L110ea58;}
L110ea0d:;
eax=M32(esp,44);
edx=edx+0x10u;
ecx=ecx+0xfffffff0u;
x0=MV(eax,16);
edi=(edx+ecx);
M32(esp,32)=edi;
edi=M32(esp,20);
MV(edx,0)=x0;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L110ea58;}
L110ea2e:;
ecx=M32(esp,32);
edx=edx+0x10u;
eax=eax+0x20u;

L110ea40:;
x0=MV(eax,0);
eax=(eax+32);
MV(edx,0)=x0;
x0=MV(eax-0x10u,0);
MV(edx,16)=x0;
edx=edx+0x20u;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110ea40;}
L110ea58:;
eax=M32(esp,56);
edx=M32(esp,40);
ecx=M32(esp,132);
M32(esp,44)=eax;
eax=edx;
eax=eax-ecx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L110eaf7;}
L110ea77:;
eax=edx;
eax=eax-M32(esp,156);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110df0e;}
L110ea88:;
eax=M32(esp,128);
eax=eax-ecx;
ecx=M32(esp,16);
ecx=ecx+eax;
eax=M32(esp,140);
eax=eax+ecx;
{u32 a=eax,b=M32(esp,128);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110eac3;}
L110eaa9:;
{u32 t=M32(esp,140);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
CP(0x110eab7)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(esp,36);
esp=esp+0xcu;
goto L110ec43;
L110eac3:;
esi=M32(esp,128);
esi=esi-ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
CP(0x110ead4)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,52);
esp=esp+0xcu;
eax=M32(esp,140);
edx=edx+esi;
ecx=M32(esp,132);
eax=eax-esi;
esi=M32(esp,48);
M32(esp,16)=ecx;
goto L110eb02;
L110eaf7:;
eax=M32(esp,200);
ecx=M32(esp,16);
L110eb02:;
M32(esp,40)=eax;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110eb41;}
L110eb0b:;
edi=(edx+eax);
x0=MV(ecx,0);
MV(edx,0)=x0;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L110eb38;}
L110eb19:;
eax=(edx+16);
ecx=ecx+0x10u;

L110eb20:;
x0=MV(ecx,0);
ecx=(ecx+32);
MV(eax,0)=x0;
x0=MV(ecx-0x10u,0);
MV(eax,16)=x0;
eax=eax+0x20u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110eb20;}
L110eb38:;
edi=M32(esp,24);
goto L110ec43;
L110eb41:;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L110eb75;}
L110eb46:;
eax=M8(ecx,0);
M8(edx,0)=(u8)eax;
eax=M8(ecx,1);
M8(edx,1)=(u8)eax;
eax=M8(ecx,2);
M8(edx,2)=(u8)eax;
eax=M8(ecx,3);
ecx=ecx+M32(edi*4+0x381df10u,0);
M8(edx,3)=(u8)eax;
eax=M32(ecx,0);
ecx=ecx-M32(edi*4+0x381def0u,0);
M32(edx,4)=eax;
goto L110eb83;
L110eb75:;
eax=M32(ecx,0);
ecx=M32(ecx,4);
M32(edx,4)=ecx;
ecx=M32(esp,16);
M32(edx,0)=eax;
L110eb83:;
eax=M32(esp,40);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L110eb38;}
L110eb8c:;
eax=eax+0xfffffff8u;
edi=(ecx+8);
edx=edx+0x8u;
M32(esp,56)=eax;
ecx=(edx+eax);
eax=edx;
eax=eax-edi;
M32(esp,32)=ecx;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L110ebcd;}
L110eba9:;
edi=edi-edx;
esi=ecx;

L110ebb0:;
eax=M32(edx+edi,0);
ecx=M32(edx+edi,4);
M32(edx,0)=eax;
M32(edx,4)=ecx;
edx=edx+0x8u;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110ebb0;}
L110ebc3:;
esi=M32(esp,48);
edi=M32(esp,24);
goto L110ec43;
L110ebcd:;
{u32 a=M32(esp,56),b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=MV(edi,0);
MV(edx,0)=x0;
if(((i32)fa<=(i32)fb)){goto L110eb38;}
L110ebde:;
edx=edx+0x10u;
eax=(edi+16);
L110ebe4:;
x0=MV(eax,0);
eax=(eax+32);
MV(edx,0)=x0;
x0=MV(eax-0x10u,0);
MV(edx,16)=x0;
edx=edx+0x20u;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110ebe4;}
L110ebfc:;
edi=M32(esp,24);
goto L110ec43;
L110ec02:;
{u32 t=M32(esp,128);esp-=4;M32(esp,0)=t;}
edx=M32(esp,120);
eax=(esp+48);
{u32 t=M32(esp,160);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,140);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,136);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp=esp-0xcu;
eax=esp;
M64(eax,0)=v_lo64(x0);
M32(eax,8)=edi;
edi=M32(esp,56);
ecx=edi;
CP(0x110ec3e)g_esp=esp;eax=f_110d4d0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x20u;
esi=eax;
L110ec43:;
{u32 a=esi,b=0xffffff88u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110f332;}
L110ec4c:;
eax=M32(ebp,20);
edi=edi+esi;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(esp,24)=edi;
M32(ebp,20)=eax;
if((fa==fb)){goto L110ec69;}
L110ec5d:;
ecx=(esp+60);
CP(0x110ec66)g_esp=esp;eax=f_110a5c0(ecx,0);esp+=4;edx=RG(edx);
eax=M32(ebp,20);
L110ec69:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L110f269;}
L110ec71:;
ecx=M32(esp,84);
eax=M32(esp,80);
esi=(ecx+eax*8);
ecx=M32(esp,100);
eax=M32(esp,96);
edi=M32(ecx+eax*8,4);
edx=(ecx+eax*8);
eax=M32(esp,88);
ecx=M32(esp,92);
M32(esp,36)=edi;
M32(esp,180)=edi;
edi=M32(esi,4);
M32(esp,40)=edi;
M32(esp,176)=edi;
edi=M32(ecx+eax*8,4);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,2));
M8(esp,14)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,2));
M8(esp,15)=(u8)ecx;
ecx=M32(esp,92);
M32(esp,32)=edx;
M32(esp,16)=edi;
edx=(edx&0xffffff00u)|(u8)(M8(ecx+eax*8,2));
M8(esp,31)=(u8)edx;
edx=M16(esi,0);
esi=M8(esi,3);
M32(esp,56)=edx;
edx=M32(esp,32);
M32(esp,52)=esi;
edi=M16(edx,0);
edx=M8(edx,3);
M32(esp,168)=edi;
edi=M16(ecx+eax*8,0);
eax=M8(ecx+eax*8,3);
ecx=(ecx&0xffffff00u)|(u8)(M8(esp,31));
M32(esp,160)=edi;
edi=M32(esp,36);
M32(esp,32)=edx;
M32(esp,164)=eax;
{u8 a=(u8)ecx,b=0x1u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L110edf1;}
L110ed1f:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L110edb3;}
L110ed29:;
{u8 a=(u8)ecx,b=0x19u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110edb3;}
L110ed32:;
esi=M32(esp,64);
eax=0x20u;
ecx=(u8)ecx;
eax=eax-esi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=ecx;
if((ca>=cb)){edx=eax;}
eax=M32(esp,60);
ecx=ecx-edx;
M32(esp,48)=ecx;
ecx=esi;
ecx=ecx&0x1fu;
esi=esi+edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=edx;
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(esp,64)=esi;
ecx=ecx&0x1fu;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M32(esp,48);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(esp+60);
eax=eax+M32(esp,16);
M32(esp,20)=eax;
CP(0x110ed7e)g_esp=esp;eax=f_110a5c0(ecx,0);esp+=4;edx=RG(edx);
edx=M32(esp,48);
esi=M32(esp,64);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L110edeb;}
L110ed8a:;
eax=M32(esp,60);
ecx=esi;
ecx=ecx&0x1fu;
esi=esi+edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=edx;
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(esp,64)=esi;
ecx=ecx&0x1fu;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M32(esp,20);
ecx=ecx+eax;
M32(esp,20)=ecx;
goto L110ee5f;
L110edb3:;
edx=M32(esp,64);
eax=M32(esp,60);
esi=(u8)ecx;
ecx=edx;
ecx=ecx&0x1fu;
edx=edx+esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=esi;
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(esp,64)=edx;
ecx=ecx&0x1fu;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M32(esp,16);
ecx=ecx+eax;
M32(esp,20)=ecx;
ecx=(esp+60);
CP(0x110ede7)g_esp=esp;eax=f_110a5c0(ecx,0);esp+=4;edx=RG(edx);
esi=M32(esp,64);
L110edeb:;
ecx=M32(esp,20);
goto L110ee5f;
L110edf1:;
eax=M32(esp,40);
edx=0;
esi=M32(esp,64);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edx=(edx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L110ee19;}
L110ee04:;
ecx=M32(esp+edx*4,104);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
M32(esp,20)=ecx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0x4u;
eax=M32(esp+eax,104);
goto L110ee6b;
L110ee19:;
eax=M32(esp,60);
ecx=esi;
ecx=ecx&0x1fu;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=0;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx+eax;
M32(esp,64)=esi;
edx=edx+M32(esp,16);
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L110ee4b;}
L110ee39:;
eax=M32(esp,104);
{u32 b=0xffffffffu,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
ecx=ecx+eax;
M32(esp,20)=ecx;
goto L110ee5f;
L110ee4b:;
eax=M32(esp+edx*4,104);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
ecx=ecx+eax;
M32(esp,20)=ecx;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L110ee67;}
L110ee5f:;
eax=M32(esp,108);
M32(esp,112)=eax;
L110ee67:;
eax=M32(esp,104);
L110ee6b:;
M32(esp,108)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esp,15));
M32(esp,104)=ecx;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L110eea9;}
L110ee7b:;
edx=(u8)eax;
ecx=esi;
eax=M32(esp,60);
ecx=ecx&0x1fu;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi+edx;
ecx=edx;
M32(esp,64)=esi;
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&0x1fu;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi+eax;
eax=(eax&0xffffff00u)|(u8)(M8(esp,15));
M32(esp,36)=edi;
M32(esp,180)=edi;
L110eea9:;
edi=M8(esp,14);
eax=(u8)eax;
eax=eax+edi;
{u32 a=eax,b=0x14u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110eec5;}
L110eeb8:;
ecx=(esp+60);
CP(0x110eec1)g_esp=esp;eax=f_110a5c0(ecx,0);esp+=4;edx=RG(edx);
esi=M32(esp,64);
L110eec5:;
{u8 a=M8(esp,14),b=0x0u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L110eef7;}
L110eecc:;
eax=M32(esp,60);
ecx=esi;
ecx=ecx&0x1fu;
esi=esi+edi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=edi;
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(esp,64)=esi;
ecx=ecx&0x1fu;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M32(esp,40);
ecx=ecx+eax;
M32(esp,176)=ecx;
M32(esp,40)=ecx;
L110eef7:;
ecx=(esp+60);
CP(0x110ef00)g_esp=esp;eax=f_110a5c0(ecx,0);esp+=4;edx=RG(edx);
esi=M32(esp,52);
esi=esi+M32(esp,64);
edi=M32(esp,60);
ecx=esi;
eax=M32(esp,52);
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&0x1fu;
edx=edi;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&M32(eax*4+0x29a9d20u,0);
eax=M32(esp,56);
eax=(u16)eax;
edx=edx+eax;
eax=M32(esp,32);
M32(esp,80)=edx;
ecx=(eax+esi);
M32(esp,64)=ecx;
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&0x1fu;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=(esp+60);
edi=edi&M32(eax*4+0x29a9d20u,0);
eax=M32(esp,168);
eax=(u16)eax;
edi=edi+eax;
M32(esp,96)=edi;
CP(0x110ef61)g_esp=esp;eax=f_110a5c0(ecx,0);esp+=4;edx=RG(edx);
eax=M32(esp,64);
esi=M32(esp,164);
eax=eax+esi;
edx=M32(esp,60);
ecx=eax;
x0=v_q(M64(esp,176));
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(esp,64)=eax;
ecx=ecx&0x1fu;
eax=M32(esp,160);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&M32(esi*4+0x29a9d20u,0);
ecx=M32(esp,24);
esi=M32(esp,36);
eax=(u16)eax;
eax=eax+edx;
M64(esp,196)=v_lo64(x0);
edx=M32(esp,40);
esi=esi+edx;
M32(esp,88)=eax;
eax=M32(esp,44);
eax=eax+edx;
M32(esp,48)=esi;
edi=(edx+ecx);
M32(esp,56)=eax;
edx=edi;
M32(esp,16)=edi;
edi=M32(esp,20);
edx=edx-edi;
M32(esp,52)=edx;
{u32 a=eax,b=M32(esp,124);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110f205;}
L110efe1:;
eax=M32(esp,116);
ecx=ecx+esi;
eax=eax+0xffffffe0u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110f205;}
L110eff2:;
ecx=M32(esp,116);
eax=(esi+32);
ecx=ecx-M32(esp,24);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110f205;}
L110f005:;
eax=M32(esp,44);
x0=MV(eax,0);
eax=M32(esp,24);
MV(eax,0)=x0;
eax=M32(esp,40);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L110f06c;}
L110f01c:;
edx=M32(esp,44);
ecx=(eax-0x10u);
eax=M32(esp,24);
eax=eax+0x10u;
x0=MV(edx,16);
edi=(eax+ecx);
M32(esp,32)=edi;
edi=M32(esp,20);
MV(eax,0)=x0;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L110f068;}
L110f041:;
ecx=M32(esp,32);
eax=eax+0x10u;
edx=edx+0x20u;

L110f050:;
x0=MV(edx,0);
edx=(edx+32);
MV(eax,0)=x0;
x0=MV(edx-0x10u,0);
MV(eax,16)=x0;
eax=eax+0x20u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110f050;}
L110f068:;
edx=M32(esp,52);
L110f06c:;
eax=M32(esp,56);
ecx=M32(esp,16);
M32(esp,44)=eax;
eax=ecx;
eax=eax-M32(esp,132);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L110f0fd;}
L110f085:;
eax=ecx;
eax=eax-M32(esp,156);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110df0e;}
L110f096:;
eax=M32(esp,128);
eax=eax-M32(esp,132);
edx=edx+eax;
eax=M32(esp,36);
eax=eax+edx;
{u32 a=eax,b=M32(esp,128);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110f0cc;}
L110f0b5:;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
CP(0x110f0c0)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(esp,36);
esp=esp+0xcu;
goto L110f246;
L110f0cc:;
esi=M32(esp,128);
esi=esi-edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
CP(0x110f0dd)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,28);
esp=esp+0xcu;
eax=M32(esp,36);
ecx=ecx+esi;
edx=M32(esp,132);
eax=eax-esi;
esi=M32(esp,48);
M32(esp,16)=ecx;
goto L110f104;
L110f0fd:;
eax=M32(esp,200);
L110f104:;
M32(esp,36)=eax;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110f142;}
L110f10d:;
edi=(eax+ecx);
x0=MV(edx,0);
MV(ecx,0)=x0;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L110f139;}
L110f11b:;
eax=(ecx+16);
ecx=(edx+16);
L110f121:;
x0=MV(ecx,0);
ecx=(ecx+32);
MV(eax,0)=x0;
x0=MV(ecx-0x10u,0);
MV(eax,16)=x0;
eax=eax+0x20u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110f121;}
L110f139:;
edi=M32(esp,24);
goto L110f246;
L110f142:;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L110f176;}
L110f147:;
eax=M8(edx,0);
M8(ecx,0)=(u8)eax;
eax=M8(edx,1);
M8(ecx,1)=(u8)eax;
eax=M8(edx,2);
M8(ecx,2)=(u8)eax;
eax=M8(edx,3);
edx=edx+M32(edi*4+0x381df10u,0);
M8(ecx,3)=(u8)eax;
eax=M32(edx,0);
edx=edx-M32(edi*4+0x381def0u,0);
M32(ecx,4)=eax;
goto L110f186;
L110f176:;
edi=M32(esp,16);
ecx=M32(edx,4);
eax=M32(edx,0);
M32(edi,4)=ecx;
ecx=edi;
M32(edi,0)=eax;
L110f186:;
eax=M32(esp,36);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L110f139;}
L110f18f:;
eax=eax+0xfffffff8u;
edi=(edx+8);
M32(esp,52)=eax;
eax=(ecx+8);
edx=M32(esp,52);
ecx=eax;
edx=edx+eax;
ecx=ecx-edi;
M32(esp,32)=edx;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L110f1d0;}
L110f1af:;
edi=edi-eax;
esi=edx;
L110f1b3:;
ecx=M32(edi+eax,0);
edx=M32(edi+eax,4);
M32(eax,0)=ecx;
M32(eax,4)=edx;
eax=eax+0x8u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110f1b3;}
L110f1c6:;
esi=M32(esp,48);
edi=M32(esp,24);
goto L110f246;
L110f1d0:;
{u32 a=M32(esp,52),b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=MV(edi,0);
MV(eax,0)=x0;
if(((i32)fa<=(i32)fb)){goto L110f139;}
L110f1e1:;
eax=eax+0x10u;
ecx=(edi+16);
L110f1e7:;
x0=MV(ecx,0);
ecx=(ecx+32);
MV(eax,0)=x0;
x0=MV(ecx-0x10u,0);
MV(eax,16)=x0;
eax=eax+0x20u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L110f1e7;}
L110f1ff:;
edi=M32(esp,24);
goto L110f246;
L110f205:;
{u32 t=M32(esp,128);esp-=4;M32(esp,0)=t;}
edx=M32(esp,120);
eax=(esp+48);
{u32 t=M32(esp,160);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,140);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,136);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp=esp-0xcu;
eax=esp;
M64(eax,0)=v_lo64(x0);
M32(eax,8)=edi;
edi=M32(esp,56);
ecx=edi;
CP(0x110f241)g_esp=esp;eax=f_110d4d0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x20u;
esi=eax;
L110f246:;
{u32 a=esi,b=0xffffff88u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110f332;}
L110f24f:;
edi=edi+esi;
{u32 t=(ebp+20);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esp,24)=edi;
if((fa==fb)){goto L110f26f;}
L110f25b:;
ecx=(esp+60);
CP(0x110f264)g_esp=esp;eax=f_110a5c0(ecx,0);esp+=4;edx=RG(edx);
goto L110ec71;
L110f269:;
if(!((i32)fr==0)){goto L110df0e;}
L110f26f:;
ecx=(esp+60);
CP(0x110f278)g_esp=esp;eax=f_110a5c0(ecx,0);esp+=4;edx=RG(edx);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L110df0e;}
L110f281:;
ecx=M32(esp,120);
eax=M32(esp,104);
esi=M32(esp,44);
edx=M32(esp,116);
M32(ecx,26668)=eax;
eax=M32(esp,108);
M32(ecx,26672)=eax;
eax=M32(esp,112);
M32(ecx,26676)=eax;
ecx=M32(esp,124);
L110f2af:;
eax=M32(esp,120);
{u32 a=M32(eax,30192),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L110f306;}
L110f2bc:;
eax=edx;
ecx=ecx-esi;
eax=eax-edi;
M32(esp,124)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110e922;}
L110f2ce:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L110f2e8;}
L110f2d2:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x110f2da)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,128);
esp=esp+0xcu;
edi=edi+M32(esp,124);
L110f2e8:;
eax=M32(esp,120);
esi=(eax+30196);
M32(eax,30192)=0x0u;
M32(esp,44)=esi;
ecx=(eax+0x175f4u);
L110f306:;
ecx=ecx-esi;
edx=edx-edi;
M32(esp,124)=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L110e922;}
L110f316:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L110f329;}
L110f31a:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x110f322)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edi=edi+M32(esp,124);
L110f329:;
esi=edi;
esi=esi-M32(esp,192);
L110f332:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}

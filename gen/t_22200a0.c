#include "web.h"
u32 f_6fae90(u32,u32);
u32 f_6fb950(u32,u32);
u32 f_6fcbe0(u32,u32);
u32 f_70c3a0(u32,u32);
u32 f_70e820(u32,u32);
u32 f_70f350(u32,u32);
u32 f_70f3b0(u32,u32);
u32 f_70fa50(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_718fa0(u32,u32);
u32 f_719470(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719a00(u32,u32);
u32 f_72d080(u32,u32);
u32 f_72d130(u32,u32);
u32 f_72d1f0(u32,u32);
u32 f_79f2d0(u32,u32);
u32 f_7f0150(u32,u32);
u32 f_7f7cb0(u32,u32);
u32 f_8810d0(u32,u32);
u32 f_958b90(u32,u32);
u32 f_9dfa50(u32,u32);
u32 f_11c1e50(u32,u32);
u32 f_1a445c0(u32,u32);
u32 f_1a46be0(u32,u32);
u32 f_1a48280(u32,u32);
u32 f_1a5a470(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1f53160(u32,u32);
u32 f_1f638d0(u32,u32);
u32 f_1f73d30(u32,u32);
u32 f_1f7c9b0(u32,u32);
u32 f_1faa0f0(u32,u32);
u32 f_1fac480(u32,u32);
u32 f_1fac500(u32,u32);
u32 f_1fac590(u32,u32);
u32 f_1fad970(u32,u32);
u32 f_2007010(u32,u32);
u32 f_2033ea0(u32,u32);
u32 f_203cf80(u32,u32);
u32 f_203d500(u32,u32);
u32 f_203d5b0(u32,u32);
u32 f_203d8c0(u32,u32);
u32 f_205fdc0(u32,u32);
u32 f_2068e70(u32,u32);
u32 f_214eff0(u32,u32);
u32 f_216d530(u32,u32);
u32 f_218d640(u32,u32);
u32 f_21b53c0(u32,u32);
u32 f_21bc470(u32,u32);
u32 f_21dd090(u32,u32);
u32 f_21de550(u32,u32);
u32 f_21f21e0(u32,u32);
u32 f_22196e0(u32,u32);
u32 f_221ab70(u32,u32);
u32 f_22200a0(u32,u32);
u32 f_2220140(u32,u32);
u32 f_2220200(u32,u32);
u32 f_22202b0(u32,u32);
u32 f_2220370(u32,u32);
u32 f_22203d0(u32,u32);
u32 f_2220ca0(u32,u32);
u32 f_2220e20(u32,u32);
u32 f_2220ea0(u32,u32);
u32 f_2220ed0(u32,u32);
u32 f_22216d0(u32,u32);
u32 f_2221fc0(u32,u32);
u32 f_22220e0(u32,u32);
u32 f_2222220(u32,u32);
u32 f_2222430(u32,u32);
u32 f_2222530(u32,u32);
u32 f_2222640(u32,u32);
u32 f_2224430(u32,u32);
u32 f_2225040(u32,u32);
u32 f_22257e0(u32,u32);
u32 f_2225920(u32,u32);
u32 f_2225aa0(u32,u32);
u32 f_2225ea0(u32,u32);
u32 f_2225f20(u32,u32);
u32 f_2226960(u32,u32);
u32 f_2226a30(u32,u32);
u32 f_22271b0(u32,u32);
u32 f_2227d40(u32,u32);
u32 f_2227e60(u32,u32);
u32 f_2228070(u32,u32);
u32 f_268860d(u32,u32);
u32 f_269d730(u32,u32);
u32 f_269dc10(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26af6c9(u32,u32);
u32 f_26d8800(u32,u32);
u32 f_22200a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L22200a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283544bu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=esi;
edi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
CP(0x22200c9)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=esi+0x18u;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
ecx=esi;
M32(ebp,8)=esi;
CP(0x22200de)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
ecx=(esi+32);
eax=M32(edi,24);
M32(esi,24)=eax;
eax=M32(edi,28);
M32(esi,28)=eax;
eax=(edi+32);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x22200fa)g_esp=esp;eax=f_70c3a0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x10u,0);
x0=MV(ebp,12);
eax=M32(ebp,28);
MV(esi,64)=x0;
M32(esi,80)=eax;
M32(esi,84)=0x0u;
ecx=(esi+88);
M8(ebp-0x4u,0)=0x3u;
edx=edi;
CP(0x2220120)g_esp=esp;eax=f_2220370(ecx,edx);esp+=4;
ecx=edi;
CP(0x2220127)g_esp=esp;eax=f_22203d0(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M8(esi,96)=(u8)eax;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(edx);return eax;
}
u32 f_2220140(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L2220140:;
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
esp-=4;M32(esp,0)=0x2835475u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x14u,0)=edi;
CP(0x222017f)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=edi+0x18u;
M32(ebp-0x4u,0)=0x0u;
esi=esi+0x18u;
M32(ebp-0x18u,0)=edi;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x2220197)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
ecx=(edi+32);
eax=M32(esi,24);
M32(edi,24)=eax;
eax=M32(esi,28);
M32(edi,28)=eax;
eax=(esi+32);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x22201b3)g_esp=esp;eax=f_70c3a0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebx,8);
esi=M32(ebp-0x14u,0);
edi=M32(esp,0);esp+=4;
x0=MV(edx,64);
MV(esi,64)=x0;
eax=M32(edx,80);
M32(esi,80)=eax;
eax=M32(edx,84);
M32(edx,84)=0x0u;
M32(esi,84)=eax;
eax=M32(edx,88);
ecx=M32(edx,92);
M32(esi,88)=eax;
M32(esi,92)=ecx;
eax=(eax&0xffffff00u)|(u8)(M8(edx,96));
ecx=M32(ebp-0xcu,0);
M8(esi,96)=(u8)eax;
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_2220200(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2220200:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(edi,84);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222022a;}
L2220224:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x222022a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L222022a:;
eax=M32(edi,56);
esi=(edi+56);
ecx=esi;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x222023b)g_esp=esp;eax=f_70e820(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x2220249)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,44);
esp=esp+0x4u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2220261;}
L2220254:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(edi+24);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,24);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x2220261)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L2220261:;
M32(edi,40)=0x0u;
M32(edi,44)=0xfu;
M8(edi,24)=0x0u;
eax=M32(edi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2220286;}
L222027b:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x2220286)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L2220286:;
ecx=M32(ebp-0xcu,0);
M32(edi,16)=0x0u;
M32(edi,20)=0xfu;
M8(edi,0)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_22202b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L22202b0:;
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
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u8 a=M8(edi,96),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22202fe;}
L22202e9:;
eax=0;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L22202fe:;
{u32 a=M32(edi,84),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=(edi+84);
if((fa!=fb)){goto L222034c;}
L2220307:;
ecx=M32(edi,80);
esp=esp-0x10u;
x0=MV(edi,64);
eax=M32(ecx,0);
edx=M32(eax,20);
eax=esp;
MV(eax,0)=x0;
eax=(edi+24);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x2220325)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222033f;}
L2220329:;
edx=M32(eax,0);
M32(eax,0)=0x0u;
ecx=M32(esi,0);
M32(esi,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222033f;}
L2220339:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x222033f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L222033f:;
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222034c;}
L2220346:;
edx=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(edx,0);CP(0x222034c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L222034c:;
eax=M32(esi,0);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2220370(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2220370:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
esi=ecx;
ecx=edi;
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(edi,16);
if((ca<cb)){goto L2220389;}
L2220387:;
ecx=M32(edi,0);
L2220389:;
esp=esp-0x8u;
eax=esp;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
M32(eax,0)=0x37f5440u;
M32(eax,4)=0x2u;
CP(0x22203a2)g_esp=esp;eax=f_1a5a470(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L22203ba;}
L22203a9:;
eax=M32(edi,24);
M32(esi,0)=eax;
eax=esi;
M8(esi,4)=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L22203ba:;
edi=M32(esp,0);esp+=4;
M8(esi,4)=0x0u;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_22203d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L22203d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(esi,16);
if((ca<cb)){goto L22203e5;}
L22203e3:;
ecx=M32(esi,0);
L22203e5:;
esp=esp-0x8u;
eax=esp;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
M32(eax,0)=0x37f5440u;
M32(eax,4)=0x2u;
CP(0x22203fe)g_esp=esp;eax=f_1a5a470(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L222040c;}
L2220405:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L222040c:;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=esi;
edx=M32(esi,16);
if((ca<cb)){goto L2220419;}
L2220417:;
ecx=M32(esi,0);
L2220419:;
esp=esp-0x8u;
eax=esp;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
M32(eax,0)=0x3961020u;
M32(eax,4)=0xfu;
CP(0x2220432)g_esp=esp;eax=f_1a5a470(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2220440;}
L2220439:;
eax=(eax&0xffffff00u)|(u8)(0x2u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2220440:;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esi,16);
if((ca<cb)){goto L222044b;}
L2220449:;
esi=M32(esi,0);
L222044b:;
esp=esp-0x8u;
eax=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
M32(eax,0)=0x3981a1cu;
M32(eax,4)=0x3u;
CP(0x2220464)g_esp=esp;eax=f_1a5a470(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax;u8 r=0-a;eax=(eax&0xffffff00u)|(u8)(r);ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u8 a=0,b=0;u8 r=(u8)(a-b-c);eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2220480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2220480:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
esi=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
edi=(ebx+8);
ecx=edi;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x2220496)g_esp=esp;eax=f_2220e20(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(esi,4)=esi;
M32(esi,0)=esi;
M32(esi,8)=esi;
M32(edi,4)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ebx,16)=0xffffffffu;
M32(ebx,20)=0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_22204c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L22204c0:;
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
esp-=4;M32(esp,0)=0x28354edu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x110u;
M32(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
M32(ebp-0x20u,0)=ecx;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=(ecx+8);
esi=M32(eax,0);
M32(ebp-0x24u,0)=0x1u;
M32(ebp-0x1cu,0)=eax;
esi=M32(esi,0);
M32(ebp-0x18u,0)=esi;
{u8 a=M8(esi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22205b1;}
L2220536:;
eax=M8(esi,16);
ecx=M32(ebx,12);
M32(ebp-0x28u,0)=eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
CP(0x222054d)g_esp=esp;eax=f_958b90(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x30u,0);
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2220563;}
L2220556:;
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=M32(ecx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2220563;}
L222055e:;
eax=M32(ebx,12);
goto L2220568;
L2220563:;
eax=M32(ebx,12);
ecx=M32(eax,0);
L2220568:;
{u32 a=ecx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222057b;}
L222056c:;
edx=(esi+48);
ecx=ecx+0x14u;
CP(0x2220577)g_esp=esp;eax=f_1f7c9b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L222059d;}
L222057b:;
ecx=M32(edi,4);
eax=M32(ebp-0x28u,0);
M32(ebp-0x28u,0)=eax;
{u32 a=ecx,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2220591;}
L2220589:;
M32(ecx,0)=eax;
{u32 t=(edi+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L222059d;
L2220591:;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x222059d)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L222059d:;
ecx=(ebp-0x18u);
CP(0x22205a5)g_esp=esp;eax=f_6fb950(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x18u,0);
{u8 a=M8(esi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2220536;}
L22205ae:;
ecx=M32(ebp-0x20u,0);
L22205b1:;
eax=M32(edi,4);
esi=M32(edi,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22205d4;}
L22205ba:;
edi=eax;

L22205c0:;
eax=M32(ecx,0);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,24);CP(0x22205c7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x20u,0);
esi=esi+0x4u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22205c0;}
L22205d1:;
edi=M32(ebx,8);
L22205d4:;
eax=M32(ebx,12);
esi=M32(eax,0);
esi=M32(esi,0);
{u8 a=M8(esi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22207fc;}
L22205e5:;
edi=M32(ebp-0x1cu,0);
L22205e8:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,16));
ecx=edi;
M8(ebp-0x11u,0)=(u8)eax;
eax=(ebp-0x11u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
CP(0x22205fd)g_esp=esp;eax=f_214eff0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(eax,8);
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2220612;}
L2220606:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,16));
{u8 a=(u8)eax,b=M8(ecx,16);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2220612;}
L222060e:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto L2220614;
L2220612:;
eax=(eax&0xffffff00u)|(u8)(0);
L2220614:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L22207b3;}
L222061c:;
eax=M32(ebp-0x20u,0);
ecx=(ebp-0xa0u);
x0=MV(eax,32);
edi=M32(eax,28);
eax=(esi+20);
esp-=4;M32(esp,0)=eax;
MV(ebp-0xb0u,0)=x0;
CP(0x222063c)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(ebp-0x88u);
M32(ebp-0x4u,0)=0x1u;
M32(ebp-0x18u,0)=eax;
ecx=(ebp-0x88u);
eax=(esi+20);
esp-=4;M32(esp,0)=eax;
CP(0x222065b)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x68u);
eax=M32(esi,44);
M32(ebp-0x70u,0)=eax;
eax=M32(esi,48);
M32(ebp-0x6cu,0)=eax;
eax=(esi+52);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x2220677)g_esp=esp;eax=f_70c3a0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0xb0u,0);
M32(ebp-0x50u,0)=edi;
M32(ebp-0x4cu,0)=0x0u;
MV(ebp-0x60u,0)=x0;
edx=(esi+20);
M8(ebp-0x4u,0)=0x4u;
ecx=(ebp-0x48u);
CP(0x222069b)g_esp=esp;eax=f_2220370(ecx,edx);esp+=4;
ecx=(esi+20);
CP(0x22206a3)g_esp=esp;eax=f_22203d0(ecx,0);esp+=4;edx=RG(edx);
M8(ebp-0x40u,0)=(u8)eax;
M32(ebp-0x4u,0)=0x5u;
ecx=(ebp-0x118u);
eax=M32(esi,16);
M32(ebp-0x120u,0)=eax;
eax=(ebp-0xa0u);
esp-=4;M32(esp,0)=eax;
CP(0x22206c8)g_esp=esp;eax=f_2220140(ecx,edx);esp+=8;edx=RG(edx);
{u32 t=(ebp-0x24u),b=0x2u;M32(t,0)=(u32)(M32(t,0)|b);}
ecx=M32(ebp-0x1cu,0);
eax=(ebp-0x120u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x22206e3)g_esp=esp;eax=f_2220ea0(ecx,edx);esp+=12;edx=RG(edx);
ecx=(ebp-0x118u);
SG(ebx);CP(0x22206ee)g_esp=esp;eax=f_2220200(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x4cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22206fb;}
L22206f5:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x22206fb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L22206fb:;
eax=M32(ebp-0x68u,0);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
ecx=eax;
CP(0x222070c)g_esp=esp;eax=f_70e820(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x7u;
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x222071b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x0u;
esp=esp+0x4u;
eax=M32(ebp-0x74u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L222075f;}
L222072a:;
ecx=M32(ebp-0x88u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L222074b;}
L222073a:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2220813;}
L222074b:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x2220758)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
L222075f:;
eax=M32(ebp-0x8cu,0);
M32(ebp-0x78u,0)=0x0u;
M32(ebp-0x74u,0)=0xfu;
M8(ebp-0x88u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22207b0;}
L222077f:;
ecx=M32(ebp-0xa0u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L222079c;}
L222078f:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2220813;}
L222079c:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0x22207a9)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
L22207b0:;
edi=M32(ebp-0x1cu,0);
L22207b3:;
eax=M32(esi,8);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22207d9;}
L22207bc:;
eax=M32(esi,4);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22207d5;}
L22207c5:;
{u32 a=esi,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22207d5;}
L22207ca:;
esi=eax;
eax=M32(eax,4);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22207c5;}
L22207d5:;
esi=eax;
goto L22207ef;
L22207d9:;
esi=eax;
ecx=M32(esi,0);
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22207ef;}
L22207e3:;
eax=M32(ecx,0);
esi=ecx;
ecx=eax;
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22207e3;}
L22207ef:;
{u8 a=M8(esi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22205e8;}
L22207f9:;
edi=M32(ebx,8);
L22207fc:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L2220813:;
SG(ebx);SG(edi);CP(0x2220818)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x2220818);
}
u32 f_2220830(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L2220830:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283551bu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xe0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=edi,b=0x7fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22208d6;}
L2220858:;
{u32 t=M32(ecx,28);esp-=4;M32(esp,0)=t;}
x0=MV(ecx,32);
esp=esp-0x10u;
esi=(ecx+8);
eax=esp;
ecx=(ebp-0xecu);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
MV(eax,0)=x0;
SG(ebx);CP(0x2220878)g_esp=esp;eax=f_22200a0(ecx,edx);esp+=28;edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x7cu);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x84u,0)=edi;
CP(0x222088e)g_esp=esp;eax=f_2220140(ecx,edx);esp+=8;edx=RG(edx);
eax=(ebp-0x84u);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x14u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x22208a4)g_esp=esp;eax=f_2220ea0(ecx,edx);esp+=12;edx=RG(edx);
ecx=(ebp-0x7cu);
SG(ebx);CP(0x22208ac)g_esp=esp;eax=f_2220200(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0xecu);
SG(ebx);CP(0x22208b7)g_esp=esp;eax=f_2220200(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=0;
ecx=0xfffffffcu;
{u8 a=M8(ebp-0x10u,0),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L22208d6:;
ecx=M32(ebp-0xcu,0);
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_22208f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L22208f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
ecx=(esi+8);
CP(0x2220902)g_esp=esp;eax=f_2220ca0(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2220910;}
L2220906:;
eax=0xfffffffbu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L2220910:;
eax=M8(ebp,8);
{u32 a=M32(esi,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2220920;}
L2220919:;
M32(esi,16)=0xffffffffu;
L2220920:;
{u32 a=M32(esi,20),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L222092c;}
L2220925:;
M32(esi,20)=0xffffffffu;
L222092c:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2220940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L2220940:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
esi=(ecx+8);
eax=(ebp-0xcu);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x2220959)g_esp=esp;eax=f_214eff0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x4u,0);
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L222096a;}
L2220962:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,8));
{u8 a=(u8)eax,b=M8(ecx,16);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L222096c;}
L222096a:;
ecx=M32(esi,0);
L222096c:;
{u32 a=ecx,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,0);esp+=4;
if((fa!=fb)){goto L2220979;}
L2220971:;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L2220979:;
eax=(ecx+24);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2220990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2220990:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=ebx;
eax=M32(esi,0);
{u32 t=M32(eax,32);CP(0x22209a3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22209b4;}
L22209a7:;
esi=M32(esp,0);esp+=4;
eax=0xfffffffbu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L22209b4:;
{u8 a=M8(eax,96),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22209ff;}
L22209ba:;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
M8(edi,0)=0x0u;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L22209eb;}
L22209c8:;
eax=(u8)ebx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22209ee;}
L22209cf:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,32);CP(0x22209d7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(eax,84);
M32(eax,84)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22209eb;}
L22209e5:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x22209eb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L22209eb:;
M8(edi,0)=0x1u;
L22209ee:;
eax=(u8)ebx;
edi=M32(esp,0);esp+=4;
M32(esi,16)=eax;
eax=0;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L22209ff:;
esp-=4;M32(esp,0)=0x3989e18u;
esp-=4;M32(esp,0)=0xd0u;
esp-=4;M32(esp,0)=0x3989e30u;
ecx=(ebp-0xcu);
CP(0x2220a16)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
esp-=4;M32(esp,0)=0x3766da3u;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x2220a28)g_esp=esp;eax=f_1a46be0(0,edx);esp=RG(esp);
TRAP(0x2220a28);
}
u32 f_2220a30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L2220a30:;
edx=M32(ecx,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L2220a48;}
L2220a37:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,32);CP(0x2220a3d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2220a48;}
L2220a41:;
ecx=eax;
g_esp=esp;eax=f_22202b0(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
L2220a48:;
eax=0;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2220a50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2220a50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=ebx;
eax=M32(esi,0);
{u32 t=M32(eax,32);CP(0x2220a75)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2220a90;}
L2220a79:;
eax=0xfffffffbu;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L2220a90:;
ecx=M32(esi,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L2220abc;}
L2220a97:;
eax=(u8)ebx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2220abc;}
L2220a9e:;
eax=M32(esi,24);
M32(esi,24)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2220abc;}
L2220aac:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x2220ab9)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2220abc:;
ecx=M32(ebp-0xcu,0);
eax=(u8)ebx;
M32(esi,20)=eax;
eax=0;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2220ae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2220ae0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=M32(esi,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2220b15;}
L2220b04:;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L2220b15:;
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2220b4e;}
L2220b1b:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x7cu;
SG(ebx);CP(0x2220b23)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2220b60;}
L2220b2c:;
ecx=edi;
CP(0x2220b33)g_esp=esp;eax=f_21bc470(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,24);
M32(esi,24)=edi;
edi=M32(esp,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2220b4e;}
L2220b3e:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x2220b4b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2220b4e:;
eax=M32(esi,24);
ecx=M32(ebp-0xcu,0);
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L2220b60:;
ecx=(ebp-0x1cu);
CP(0x2220b68)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x2220b76)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x2220b76);
}
u32 f_2220b80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L2220b80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,32);CP(0x2220b8c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2220b9c;}
L2220b90:;
ecx=eax;
CP(0x2220b97)g_esp=esp;eax=f_22202b0(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L2220b9c:;
eax=0;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_2220bb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2220bb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,32);CP(0x2220bbc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2220bcd;}
L2220bc0:;
{u8 a=M8(eax,96),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2220bcd;}
L2220bc6:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L2220bcd:;
eax=(eax&0xffffff00u)|(u8)(0);
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_2220be0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2220be0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,0);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,32);CP(0x2220beb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2220bfb;}
L2220bef:;
{u8 a=M8(eax,96),b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2220bfb;}
L2220bf5:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L2220bfb:;
eax=(eax&0xffffff00u)|(u8)(0);
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_2220c10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2220c10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(esp,8)=ecx;
eax=M32(edi,0);
esi=M32(eax,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2220c49;}
L2220c2a:;

L2220c30:;
eax=M32(ecx,0);
edx=M32(eax,32);
eax=(eax&0xffffff00u)|(u8)(M8(esi,14));
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x2220c3b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2220c53;}
L2220c3f:;
esi=M32(esi,0);
ecx=M32(esp,8);
{u32 a=esi,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2220c30;}
L2220c49:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L2220c53:;
eax=M8(esi,14);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3989ea0u;
esp-=4;M32(esp,0)=0x942u;
esp-=4;M32(esp,0)=0x3989e30u;
esp-=4;M32(esp,0)=0x38fe498u;
M32(esp,32)=0x3989e30u;
M32(esp,36)=0x942u;
CP(0x2220c81)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x14u;
eax=0xfffffffbu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_2220ca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L2220ca0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4b80u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
eax=ecx;
M32(ebp-0x14u,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ecx=M32(eax,0);
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=ecx;
edi=ecx;
eax=M32(ecx,4);
edx=eax;
{u8 a=M8(edx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2220d01;}
L2220cd7:;
ecx=M32(ebp,8);
ebx=(ebx&0xffffff00u)|(u8)(M8(ecx,0));

L2220ce0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,16));
{u8 a=(u8)ecx,b=(u8)ebx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2220cec;}
L2220ce7:;
edx=M32(edx,8);
goto L2220cfb;
L2220cec:;
{u8 a=M8(edi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2220cf7;}
L2220cf2:;
{u8 a=(u8)ebx,b=(u8)ecx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=edx;}
L2220cf7:;
esi=edx;
edx=M32(edx,0);
L2220cfb:;
{u8 a=M8(edx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2220ce0;}
L2220d01:;
{u8 a=M8(edi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2220d09;}
L2220d07:;
eax=M32(edi,0);
L2220d09:;
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2220d28;}
L2220d0f:;
ecx=M32(ebp,8);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,0));
L2220d14:;
{u8 a=(u8)ecx,b=M8(eax,16);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2220d1f;}
L2220d19:;
edi=eax;
eax=M32(eax,0);
goto L2220d22;
L2220d1f:;
eax=M32(eax,8);
L2220d22:;
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2220d14;}
L2220d28:;
ebx=0;
eax=esi;
M32(ebp-0x18u,0)=ebx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2220d77;}
L2220d33:;
ecx=M32(eax,8);
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2220d5a;}
L2220d3d:;
ecx=M32(eax,4);
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2220d56;}
L2220d46:;
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2220d56;}
L2220d4b:;
eax=ecx;
ecx=M32(ecx,4);
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2220d46;}
L2220d56:;
eax=ecx;
goto L2220d70;
L2220d5a:;
eax=ecx;
edx=M32(eax,0);
{u8 a=M8(edx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2220d70;}
L2220d64:;
ecx=M32(edx,0);
eax=edx;
edx=ecx;
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2220d64;}
L2220d70:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2220d33;}
L2220d74:;
M32(ebp-0x18u,0)=ebx;
L2220d77:;
eax=M32(ebp-0x10u,0);
M32(ebp,8)=esi;
{u32 a=esi,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2220dbb;}
L2220d81:;
{u8 a=M8(edi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2220dbb;}
L2220d87:;
edi=M32(ebp-0x14u,0);
esi=eax;
ecx=edi;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x2220d97)g_esp=esp;eax=f_2220e20(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(esi,4)=esi;
M32(esi,0)=esi;
M32(esi,8)=esi;
M32(edi,4)=0x0u;
L2220da6:;
eax=ebx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L2220dbb:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2220da6;}
L2220dbf:;
ebx=M32(ebp-0x14u,0);
L2220dc2:;
ecx=(ebp+8);
CP(0x2220dca)g_esp=esp;eax=f_6fb950(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x2220dd2)g_esp=esp;eax=f_7f0150(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=eax;
ecx=(esi+24);
SG(ebx);CP(0x2220ddc)g_esp=esp;eax=f_2220200(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x2220de9)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
esi=M32(ebp,8);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2220dc2;}
L2220dfa:;
ecx=M32(ebp-0xcu,0);
eax=M32(ebp-0x18u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_2220e20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L2220e20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7730u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
eax=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=eax;
{u8 a=M8(esi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2220e87;}
L2220e4a:;
ebx=M32(ebp,8);

L2220e50:;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
ecx=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x2220e5b)g_esp=esp;eax=f_2220e20(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edi=esi;
esi=M32(esi,0);
ecx=(edi+24);
SG(ebx);CP(0x2220e67)g_esp=esp;eax=f_2220200(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x2220e74)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x10u,0);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=M8(esi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2220e50;}
L2220e87:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_2220ea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2220ea0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(esp+4);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x2220eb6)g_esp=esp;eax=f_2220ed0(ecx,edx);esp+=12;edx=RG(edx);
eax=M32(ebp,8);
ecx=M32(esp,0);
M32(eax,0)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esp,4));
M8(eax,4)=(u8)ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_2220ed0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2220ed0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283554du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x14u,0)=edi;
esi=M32(edi,0);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x80u;
M32(ebp-0x10u,0)=0x0u;
SG(ebx);CP(0x2220f0d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22210e4;}
L2220f1a:;
M32(ebp-0x10u,0)=ebx;
eax=M32(ebp,12);
M32(ebp-0x4u,0)=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
eax=eax+0x8u;
M8(ebx,16)=(u8)ecx;
ecx=(ebx+24);
esp-=4;M32(esp,0)=eax;
M32(ebp,12)=ecx;
CP(0x2220f3b)g_esp=esp;eax=f_2220140(ecx,edx);esp+=8;edx=RG(edx);
M32(ebx,0)=esi;
M32(ebx,4)=esi;
M32(ebx,8)=esi;
M16(ebx,12)=0x0u;
esi=(ebx+16);
M32(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x38u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x2220f5f)g_esp=esp;eax=f_214eff0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(eax,8);
x0=v_q(M64(eax,0));
M64(ebp-0x20u,0)=v_lo64(x0);
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2220fae;}
L2220f71:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)eax,b=M8(ecx,16);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2220fae;}
L2220f78:;
esi=M32(ebp,8);
M32(esi,0)=ecx;
ecx=M32(ebp,12);
M8(esi,4)=0x0u;
SG(ebx);CP(0x2220f89)g_esp=esp;eax=f_2220200(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x2220f96)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L2220fae:;
eax=M32(edi,4);
{u32 a=eax,b=0x1ffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22210fa;}
L2220fbc:;
ecx=M32(ebp-0x20u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(edi,4)=eax;
eax=M32(edi,0);
M32(ebp,12)=eax;
M32(ebx,4)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2220ff7;}
L2220fcf:;
M32(eax,0)=ebx;
M32(eax,4)=ebx;
M32(eax,8)=ebx;
eax=M32(ebp,8);
M8(ebx,12)=0x1u;
M32(eax,0)=ebx;
M8(eax,4)=0x1u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L2220ff7:;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L222100a;}
L2220ffd:;
M32(ecx,8)=ebx;
{u32 a=ecx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2221012;}
L2221005:;
M32(eax,8)=ebx;
goto L2221012;
L222100a:;
M32(ecx,0)=ebx;
{u32 a=ecx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2221012;}
L2221010:;
M32(eax,0)=ebx;
L2221012:;
eax=M32(ebx,4);
esi=ebx;
{u8 a=M8(eax,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22210be;}
L2221021:;
eax=M32(esi,4);
edx=M32(eax,4);
ecx=M32(edx,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2221065;}
L222102d:;
ecx=M32(edx,8);
{u8 a=M8(ecx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222106b;}
L2221036:;
{u32 a=esi,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2221045;}
L222103b:;
esi=eax;
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x2221045)g_esp=esp;eax=f_70f3b0(ecx,0);esp+=8;edx=RG(edx);
L2221045:;
eax=M32(esi,4);
ecx=edi;
M8(eax,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
CP(0x2221063)g_esp=esp;eax=f_70f350(ecx,0);esp+=8;edx=RG(edx);
goto L22210b1;
L2221065:;
{u8 a=M8(ecx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2221085;}
L222106b:;
M8(eax,12)=0x1u;
M8(ecx,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
esi=M32(eax,4);
goto L22210b1;
L2221085:;
{u32 a=esi,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2221093;}
L2221089:;
esi=eax;
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x2221093)g_esp=esp;eax=f_70f350(ecx,0);esp+=8;edx=RG(edx);
L2221093:;
eax=M32(esi,4);
ecx=edi;
M8(eax,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
CP(0x22210b1)g_esp=esp;eax=f_70f3b0(ecx,0);esp+=8;edx=RG(edx);
L22210b1:;
eax=M32(esi,4);
{u8 a=M8(eax,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2221021;}
L22210be:;
eax=M32(ebp,12);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=M32(eax,4);
M8(eax,12)=0x1u;
eax=M32(ebp,8);
M32(eax,0)=ebx;
M8(eax,4)=0x1u;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L22210e4:;
ecx=(ebp-0x2cu);
CP(0x22210ec)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x22210fa)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L22210fa:;
CP(0x22210ff)g_esp=esp;eax=f_70fa50(0,0);esp=RG(esp);
TRAP(0x22210ff);
}
u32 f_2221160(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2221160:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2221184;}
L222116a:;
esp-=4;M32(esp,0)=0x2e0u;
CP(0x2221174)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(eax,732)=0x0u;
M32(esi,12)=eax;
L2221184:;
M8(esi,5)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22211b2;}
L222118c:;
ecx=eax;
CP(0x2221193)g_esp=esp;eax=f_1faa0f0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esi,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22211aa;}
L222119a:;
{u32 a=M32(ecx,732),b=0x2au;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22211aa;}
L22211a3:;
edx=0;
CP(0x22211aa)g_esp=esp;eax=f_205fdc0(ecx,edx);esp+=4;ecx=RG(ecx);
L22211aa:;
M16(esi,4)=0x101u;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L22211b2:;
M8(esi,4)=0x1u;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_22211c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L22211c0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,12);
M8(esi,5)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22211ee;}
L22211ce:;
CP(0x22211d3)g_esp=esp;eax=f_1faa0f0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esi,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22211ea;}
L22211da:;
{u32 a=M32(ecx,732),b=0x2au;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22211ea;}
L22211e3:;
edx=0;
CP(0x22211ea)g_esp=esp;eax=f_205fdc0(ecx,edx);esp+=4;ecx=RG(ecx);
L22211ea:;
M8(esi,5)=0x1u;
L22211ee:;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_22211f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L22211f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x3989fc0u;
edx=M32(esi,12);
SG(ebx);CP(0x2221219)g_esp=esp;eax=f_79f2d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x2221228)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2221248;}
L2221238:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x2221245)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2221248:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2221260(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x4={0,0,0,0};
L2221260:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=M32(esi,12);
SG(ebx);CP(0x222126b)g_esp=esp;eax=f_79f2d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;
eax=M32(esi,12);
M32(eax,0)=eax;
eax=M32(esi,12);
M32(eax,4)=eax;
M32(esi,16)=0x0u;
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2221280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2221280:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22212f8;}
L2221291:;
esi=M32(ebp,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222130a;}
L2221298:;
{u32 a=M32(ebp,8),b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L22212c5;}
L222129e:;
esp-=4;M32(esp,0)=0x3989f08u;
esp-=4;M32(esp,0)=0x25au;
esp-=4;M32(esp,0)=0x3989f50u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x22212b7)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
eax=0x2u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L22212c5:;
eax=M8(edx,0);
M32(esi,4)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edx,1));
{u32 n=7;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,16)=(u8)eax;
eax=M8(edx,1);
eax=eax&0x3fu;
M32(esi,8)=eax;
ecx=M8(edx,2);
eax=M8(edx,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
M32(esi,0)=edi;
edi=M32(esp,0);esp+=4;
M32(esi,12)=ecx;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L22212f8:;
esp-=4;M32(esp,0)=0x3989f48u;
esp-=4;M32(esp,0)=0x48u;
esp-=4;M32(esp,0)=0x3989f50u;
ecx=(esp+24);
goto L222131a;
L222130a:;
esp-=4;M32(esp,0)=0x3835e34u;
esp-=4;M32(esp,0)=0x49u;
esp-=4;M32(esp,0)=0x3989f50u;
ecx=(esp+24);
L222131a:;
CP(0x222131f)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
esp-=4;M32(esp,0)=0x3766da3u;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x2221331)g_esp=esp;eax=f_1a46be0(0,edx);esp=RG(esp);
TRAP(0x2221331);
}
u32 f_2221340(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2221340:;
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
esp-=4;M32(esp,0)=0x26fa6fdu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
edx=M32(esi,4);
{u32 a=edx,b=0xfu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2221459;}
L2221380:;
{u32 a=M32(esi,8),b=0x3fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2221459;}
L222138a:;
eax=M32(esi,12);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0xfffeu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2221459;}
L2221399:;
edi=M32(ecx,12);
ecx=ecx+0xcu;
M32(ebp-0x14u,0)=ecx;
eax=M32(edi,0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22213bf;}
L22213a8:;
{u32 a=M32(eax,12),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22213b4;}
L22213ad:;
ecx=M32(eax,8);
{u32 a=ecx,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22213ce;}
L22213b4:;
ecx=M32(eax,0);
eax=ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22213a8;}
L22213bc:;
ecx=M32(ebp-0x14u,0);
L22213bf:;
{u32 a=M32(ecx,4),b=0x9249249u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222148f;}
L22213cc:;
goto L22213f7;
L22213ce:;
{u8 a=M8(eax,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22213e6;}
L22213d4:;
ecx=M32(esi,12);
edx=(eax+20);
{u32 a=ecx,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=(esi+12);
if(((i32)fa<(i32)fb)){edi=edx;}
ecx=M32(edi,0);
M32(edx,0)=ecx;
L22213e6:;
{u8 a=M8(esi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22213f0;}
L22213ec:;
M8(eax,24)=0x1u;
L22213f0:;
eax=0;
goto L222147a;
L22213f7:;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x1cu;
M32(ebp-0x18u,0)=0x0u;
SG(ebx);CP(0x222140f)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2221499;}
L222141c:;
x0=MV(esi,0);
esp-=4;M32(esp,0)=0x22216a0u;
MV(edx,8)=x0;
ecx=M32(esi,16);
M32(edx,24)=ecx;
ecx=M32(ebp-0x14u,0);
M32(ebp-0x4u,0)=0xffffffffu;
{u32 t=(ecx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edi,4);
M32(edx,0)=edi;
M32(edx,4)=eax;
M32(edi,4)=edx;
M32(eax,0)=edx;
edx=M32(ecx,4);
ecx=M32(ecx,0);
CP(0x2221452)g_esp=esp;eax=f_22216d0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
eax=0;
goto L222147a;
L2221459:;
esp-=4;M32(esp,0)=0x3989f28u;
esp-=4;M32(esp,0)=0x332u;
esp-=4;M32(esp,0)=0x3989f50u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x2221472)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
eax=0x3u;
L222147a:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L222148f:;
esp-=4;M32(esp,0)=0x376f8ccu;
CP(0x2221499)g_esp=esp;eax=f_268860d(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x2221499);
L2221499:;
ecx=(ebp-0x28u);
CP(0x22214a1)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x22214af)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x22214af);
}
u32 f_22214b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L22214b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e86e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edx=M32(ebx,12);
eax=M32(edx,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22215b2;}
L22214db:;
edi=M32(ebp,8);

L22214e0:;
esi=M32(eax,8);
ecx=M32(eax,20);
esi=esi+ecx;
ecx=(ecx&0xffffff00u)|(u8)(0);
M8(ebp,11)=(u8)ecx;
{u8 a=M8(eax,24),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2221512;}
L22214f2:;
esi=esi+M32(ebx,4);
ecx=M32(eax,0);
M32(ebp-0x10u,0)=esi;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222150f;}
L22214fe:;
ecx=ecx+0x8u;
edx=(ebp-0x10u);
{u32 a=M32(ecx,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=ecx;}
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
esi=M32(edx,0);
goto L2221512;
L222150f:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp,11));
L2221512:;
{u32 a=edi,b=M32(eax,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2221570;}
L2221517:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2221574;}
L222151b:;
edx=M32(ebp,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222153f;}
L2221522:;
ecx=M32(eax,12);
M32(edx,4)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,24));
M8(edx,16)=(u8)ecx;
ecx=M32(eax,16);
M32(edx,8)=ecx;
ecx=M32(eax,20);
M32(edx,12)=ecx;
ecx=M32(eax,8);
M32(edx,0)=ecx;
L222153f:;
{u8 a=M8(eax,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222155b;}
L2221545:;
edx=M32(ebx,8);
edx=edx+edi;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L222155b;}
L222154e:;
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
ecx=(ebx+12);
SG(ebx);CP(0x222155b)g_esp=esp;eax=f_11c1e50(ecx,0);esp+=12;edx=RG(edx);
L222155b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L2221570:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L22215a5;}
L2221574:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L22215c7;}
L2221578:;
ecx=M32(eax,4);
esi=M32(eax,0);
M32(ecx,0)=esi;
edx=M32(eax,0);
ecx=M32(eax,4);
M32(edx,4)=ecx;
{u32 t=(ebx+16);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x2221597)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
eax=esi;
goto L22215a7;
L22215a5:;
eax=M32(eax,0);
L22215a7:;
edx=M32(ebx,12);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22214e0;}
L22215b2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L22215c7:;
edx=M32(ebp,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22215eb;}
L22215ce:;
ecx=M32(eax,12);
M32(edx,4)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,24));
M8(edx,16)=(u8)ecx;
ecx=M32(eax,16);
M32(edx,8)=ecx;
ecx=M32(eax,20);
M32(edx,12)=ecx;
ecx=M32(eax,8);
M32(edx,0)=ecx;
L22215eb:;
edx=M32(eax,4);
ecx=M32(eax,0);
M32(edx,0)=ecx;
edx=M32(eax,0);
ecx=M32(eax,4);
M32(edx,4)=ecx;
{u32 t=(ebx+16);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x222160a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_2221630(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2221630:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=esi,b=0x1f40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2221665;}
L2221642:;
{u32 a=esi,b=0x3e80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2221665;}
L222164a:;
{u32 a=esi,b=0x7d00u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2221665;}
L2221652:;
{u32 a=esi,b=0xbb80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2221665;}
L222165a:;
edi=M32(esp,0);esp+=4;
eax=0x4u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L2221665:;
ecx=(esi*8);
eax=0x51eb851fu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x51eb851fu;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(edi,4)=ecx;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(edi,8)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_22216a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L22216a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
edx=M32(ecx,0);
eax=M32(esi,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22216be;}
L22216b2:;
eax=M32(ecx,4);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L22216be:;
eax=eax-edx;
{u32 a=eax,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_22216d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L22216d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x14u,0)=ecx;
eax=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L22217da;}
L22216e7:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L22217d1;}
L22216f0:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=edi;
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esp-=4;M32(esp,0)=ebx;
edx=esi;
CP(0x2221701)g_esp=esp;eax=f_22216d0(ecx,edx);esp+=4;edx=RG(edx);
edi=edi-esi;
M32(ebp-0x10u,0)=eax;
esp-=4;M32(esp,0)=ebx;
edx=edi;
ecx=(ebp-0x10u);
CP(0x2221711)g_esp=esp;eax=f_22216d0(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(ebp-0x10u,0);
M32(ebp-0x4u,0)=eax;
eax=M32(ebp-0x14u,0);
edi=M32(eax,0);
eax=(esi+8);
M32(ebp-0xcu,0)=edi;
ecx=(edi+8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=ebx;CP(0x2221729)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2221735;}
L2221730:;
M32(ebp-0x18u,0)=esi;
goto L2221756;
L2221735:;
M32(ebp-0x18u,0)=edi;
L2221738:;
edi=M32(edi,0);
M32(ebp-0xcu,0)=edi;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22217bf;}
L2221745:;
eax=(edi+8);
esp-=4;M32(esp,0)=eax;
eax=(esi+8);
esp-=4;M32(esp,0)=eax;
{u32 t=ebx;CP(0x222174f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2221738;}
L2221756:;
eax=(edi+8);
M32(ebp-0x8u,0)=esi;
M32(ebp-0x1cu,0)=eax;
edi=eax;
L2221761:;
esi=M32(esi,0);
{u32 a=esi,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2221776;}
L2221768:;
eax=(esi+8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=ebx;CP(0x222176f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2221761;}
L2221776:;
eax=M32(ebp-0x8u,0);
edi=M32(ebp-0xcu,0);
ebx=M32(ebp-0x8u,0);
edx=M32(eax,4);
M32(edx,0)=esi;
ecx=M32(esi,4);
M32(ecx,0)=edi;
eax=M32(edi,4);
M32(eax,0)=ebx;
M32(edi,4)=ecx;
ecx=ebx;
ebx=M32(ebp,8);
M32(esi,4)=edx;
M32(ecx,4)=eax;
eax=M32(ebp-0x4u,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22217c2;}
L22217a3:;
edi=M32(edi,0);
M32(ebp-0xcu,0)=edi;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22217bf;}
L22217ac:;
eax=(edi+8);
esp-=4;M32(esp,0)=eax;
eax=(esi+8);
esp-=4;M32(esp,0)=eax;
{u32 t=ebx;CP(0x22217b6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L22217a3;}
L22217bd:;
goto L2221756;
L22217bf:;
eax=M32(ebp-0x4u,0);
L22217c2:;
ecx=M32(ebp-0x14u,0);
edx=M32(ebp-0x18u,0);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(ecx,0)=edx;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L22217d1:;
eax=M32(ecx,0);
edi=M32(esp,0);esp+=4;
eax=M32(eax,0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L22217da:;
eax=M32(ecx,0);
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_22217f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L22217f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=esi;
eax=M32(esi,0);
{u32 t=M32(eax,56);CP(0x2221803)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=eax;
eax=M32(edi,16);
ecx=eax;
M32(ebp-0x4u,0)=ebx;
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L222183c;}
L2221812:;
esi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222183c;}
L2221818:;
ebx=M32(ebp,8);

L2221820:;
eax=M32(edi,4);
ecx=M32(eax+esi*4,0);
eax=M32(ebx,4);
edx=M32(ecx,0);
{u32 t=M32(eax+esi*4,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,32);CP(0x2221831)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(edi,16);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2221820;}
L2221839:;
ebx=M32(ebp-0x4u,0);
L222183c:;
esi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2221854;}
L2221842:;
eax=M32(edi,4);
esp-=4;M32(esp,0)=ebx;
ecx=M32(eax+esi*4,0);
eax=M32(ecx,0);
{u32 t=M32(eax,36);CP(0x222184e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(edi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2221842;}
L2221854:;
edx=M32(edi,20);
eax=0;
edx=edx-ebx;
{u32 a=ebx,b=M32(edi,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){eax=edx;}
M32(edi,20)=eax;
ecx=M32(edi,28);
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=ecx;
if((ca<cb)){eax=ebx;}
ecx=ecx-eax;
M32(edi,28)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2221880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2221880:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,0);
{u32 t=M32(eax,56);CP(0x222188d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(ebp,12);
ecx=esi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ebx=eax;}
eax=M32(esi,0);
M32(ebp,12)=ebx;
{u32 t=M32(eax,56);CP(0x222189f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax-ebx;
ebx=M32(ebp,8);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ebx=eax;}
edi=0;
{u32 a=M32(esi,16),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L22218c2;}
L22218b0:;
eax=M32(esi,4);
esp-=4;M32(esp,0)=ebx;
ecx=M32(eax+edi*4,0);
eax=M32(ecx,0);
{u32 t=M32(eax,40);CP(0x22218bc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22218b0;}
L22218c2:;
eax=M32(esi,0);
ecx=esi;
edi=0;
{u32 t=M32(eax,52);CP(0x22218cb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22218eb;}
L22218cf:;

L22218d0:;
eax=M32(esi,4);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
ecx=M32(eax+edi*4,0);
eax=M32(ecx,0);
{u32 t=M32(eax,52);CP(0x22218df)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 t=M32(eax,52);CP(0x22218e7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22218d0;}
L22218eb:;
ecx=M32(esi,20);
eax=M32(ebp,12);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L222190a;}
L22218f5:;
eax=M32(esi,0);
edi=(ecx+ebx);
ecx=esi;
{u32 t=M32(eax,56);CP(0x22218ff)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=eax;}
eax=M32(ebp,12);
M32(esi,20)=edi;
L222190a:;
ecx=M32(esi,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2221927;}
L2221911:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2221927;}
L2221915:;
eax=M32(esi,0);
edi=(ecx+ebx);
ecx=esi;
{u32 t=M32(eax,56);CP(0x222191f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=eax;}
M32(esi,28)=edi;
L2221927:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_2221930(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2221930:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,0);
{u32 t=M32(eax,56);CP(0x222193d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(ebp,16);
ecx=edi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ebx=eax;}
eax=M32(edi,0);
M32(ebp,16)=ebx;
{u32 t=M32(eax,56);CP(0x222194f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebp,8);
eax=eax-ebx;
ebx=M32(ebp,12);
ecx=esi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ebx=eax;}
eax=M32(esi,0);
{u32 t=M32(eax,56);CP(0x2221963)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ebx=eax;}
eax=M32(edi,16);
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2221994;}
L2221970:;
esi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2221994;}
L2221976:;
eax=M32(edi,4);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
ecx=M32(eax+esi*4,0);
eax=M32(ebp,8);
edx=M32(ecx,0);
eax=M32(eax,4);
{u32 t=M32(eax+esi*4,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,60);CP(0x222198e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(edi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2221976;}
L2221994:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_22219a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L22219a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,0);
edi=M32(eax,80);
eax=M32(esi,0);
{u32 t=M32(eax,56);CP(0x22219b7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=edi;CP(0x22219c0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_22219d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L22219d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,0);
{u32 t=M32(eax,56);CP(0x22219db)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp,8);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
M32(esi,20)=edx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_22219f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L22219f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,0);
{u32 t=M32(eax,56);CP(0x22219fb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp,8);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
M32(esi,28)=edx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_2221a10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L2221a10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x3989fe0u;
ecx=M32(esi,328);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2221a6a;}
L2221a3b:;
eax=M32(esi,336);
eax=eax-ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x2221a4c)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,328)=0x0u;
M32(esi,332)=0x0u;
M32(esi,336)=0x0u;
L2221a6a:;
ecx=(esi+308);
SG(ebx);CP(0x2221a75)g_esp=esp;eax=f_2222530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2221a8b;}
L2221a7b:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x2221a88)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2221a8b:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2221ab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 of=0;
L2221ab0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2835585u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x70u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,24);
M32(ebp-0x18u,0)=ecx;
ecx=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,0);
{u32 t=M32(eax,56);CP(0x2221adb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ebx=eax;
ebx=ebx-M32(esi,20);
esi=M32(ebp-0x18u,0);
M32(ebp-0x28u,0)=ebx;
ecx=M32(esi,20);
edx=M32(ecx,0);
{u32 t=M32(edx,16);CP(0x2221aee)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 a=ebx,b=0x4ecu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2221b0f;}
L2221af6:;
ecx=M32(esi,24);
edx=(ebx-0x4ecu);
{u32 t=M32(ecx,20);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,72);CP(0x2221b08)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(ebp-0x28u,0)=0x4ecu;
L2221b0f:;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x68u);
CP(0x2221b1a)g_esp=esp;eax=f_2222430(ecx,0);esp+=8;edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
edx=(ebp-0x68u);
ecx=M32(esi,20);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x2221b2d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x64u,0);
ecx=M32(eax,0);
eax=M32(ecx,0);
{u32 t=M32(eax,68);CP(0x2221b37)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(esi,308);
edi=(esi+308);
ecx=edi;
M32(ebp-0x38u,0)=eax;
{u32 t=M32(edx,4);CP(0x2221b4b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(edi,0);
edx=M32(ecx,20);
ecx=M32(esi,24);
{u32 t=M32(ecx,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=edx;CP(0x2221b5b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(esi,12)*0xcau;
ecx=edi;
eax=M32(edi,0);
M32(ebp-0x20u,0)=ebx;
{u32 t=M32(eax,56);CP(0x2221b6c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2221baa;}
L2221b70:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,56);CP(0x2221b77)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2221b96;}
L2221b7b:;

L2221b80:;
eax=M32(edi,0);
ecx=(ebp-0x68u);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,16);CP(0x2221b8b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,56);CP(0x2221b92)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2221b80;}
L2221b96:;
eax=M32(edi,0);
ecx=edi;
esi=M32(eax,28);
{u32 t=M32(eax,56);CP(0x2221ba0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax-ebx;
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=esi;CP(0x2221ba7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebp-0x18u,0);
L2221baa:;
ecx=(ebp-0x68u);
M32(ebp-0x4u,0)=0xffffffffu;
SG(ebx);CP(0x2221bb9)g_esp=esp;eax=f_2222530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x7cu);
CP(0x2221bc4)g_esp=esp;eax=f_2222430(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebp,12);
edx=0;
ecx=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=eax;
if(((i32)fr==0)){ecx=edx;}
M32(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x7cu);
SG(ebx);CP(0x2221be2)g_esp=esp;eax=f_2222640(ecx,edx);esp+=12;edx=RG(edx);
eax=M32(ebp-0x78u,0);
ecx=M32(eax,0);
eax=M32(ecx,0);
{u32 t=M32(eax,68);CP(0x2221bec)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=0;
M32(ebp,8)=eax;
edx=0x2u;
M32(ebp-0x14u,0)=0x0u;
edi=0;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x2221c0e)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2221f9d;}
L2221c1c:;
M32(ebp-0x50u,0)=eax;
ecx=0;
M8(ebp-0x4u,0)=0x2u;
eax=ebx;
edx=0x2u;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x2221c3b)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2221f9d;}
L2221c49:;
M32(ebp-0x54u,0)=eax;
eax=0;
M8(ebp-0x4u,0)=0x3u;
M32(ebp-0x1cu,0)=eax;
{u32 a=M32(esi,8),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2221f25;}
L2221c5e:;
ebx=(esi+328);
M32(ebp-0x34u,0)=0x4000u;

L2221c70:;
edi=M32(ebp,12);
ecx=(eax*4);
eax=M32(ebp-0x78u,0);
M32(ebp-0x30u,0)=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
ecx=M32(eax+ecx,0);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x2221c8e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,312);
eax=eax+M32(ebp-0x30u,0);
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
ecx=M32(eax,0);
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x2221ca6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x2221cb4)g_esp=esp;eax=f_2221fc0(ecx,0);esp+=16;
ecx=(u16)eax;
edx=0x4000u;
{u16 a=(u16)ecx,b=M16(ebp-0x34u,0);u16 r=a-b;(void)r;fa=a;fb=b;}
eax=ecx;
if(((i16)fa<(i16)fb)){edx=eax;}
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u16)edx;
M32(ebp-0x3cu,0)=eax;
if((fa!=fb)){goto L2221cf5;}
L2221cd1:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x2221ce2)g_esp=esp;eax=f_22220e0(ecx,0);esp+=20;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
CP(0x2221cf2)g_esp=esp;eax=f_2222220(ecx,0);esp+=16;
M32(ebp-0x14u,0)=eax;
L2221cf5:;
eax=M32(ebx,4);
ecx=eax;
edx=M32(ebx,0);
ecx=ecx-edx;
edi=M32(ebp-0x14u,0);
edi=edi+M32(ebp,8);
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x2cu,0)=edi;
M32(ebp-0x24u,0)=eax;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2221d15;}
L2221d10:;
eax=(edx+edi*2);
goto L2221d4a;
L2221d15:;
if((fa<=fb)){goto L2221d4d;}
L2221d17:;
eax=M32(ebx,8);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2221d2d;}
L2221d22:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x2221d2b)g_esp=esp;eax=f_9dfa50(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
goto L2221d4d;
L2221d2d:;
eax=edi;
eax=eax-ecx;
esi=(eax+eax);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
CP(0x2221d3f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x24u,0);
esp=esp+0xcu;
eax=eax+esi;
esi=M32(ebp-0x18u,0);
L2221d4a:;
M32(ebx,4)=eax;
L2221d4d:;
edx=M32(ebp-0x14u,0);
eax=M32(ebx,0);
ecx=(edx+edx);
eax=eax+ecx;
ecx=M32(esi,12);
ebx=ecx;
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=eax-edx;
ebx=ebx-ecx;
M32(ebp-0x40u,0)=ecx;
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ebx=eax;}
eax=M32(esi,20);
{u32 a=M32(ebp,8),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x3cu,0);
if((ca<cb)){ebx=M32(ebp,8);}
ecx=M32(ebp-0x1cu,0)*0x54u;
M32(ebp-0x4cu,0)=ebx;
ecx=ecx+M32(eax,72);
eax=(u16)esi;
ecx=M16(ecx,0);
{u16 a=(u16)ecx,b=(u16)esi;u16 r=a-b;(void)r;fa=a;fb=b;}
edx=ecx;
if(((i16)fa<(i16)fb)){edx=eax;}
eax=(u16)edx;
edx=0x4000u;
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){goto L2221f7a;}
L2221daa:;
ecx=(u32)(i32)(i16)(u16)eax;
eax=edx;
eax=eax-ecx;
edx=0;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 d=M32(ebp,8);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2221db6);eax=(u32)(n/d);edx=(u32)(n%d);}
esi=eax;
eax=0x1062u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x40u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2221dc1);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edi=eax;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=esi;}
esi=ecx;
{u32 n=6;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edx=0;
esi=esi+0x20u;
M32(ebp-0x44u,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2221e1b;}
L2221ddc:;

L2221de0:;
eax=M32(ebp,12);
eax=(u32)(i32)(i16)M16(eax+edx*2,0);
eax=eax*ecx;
ecx=M32(ebp,12);
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ecx+edx*2,0)=(u16)eax;
eax=0;
ecx=(esi+edi);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){ecx=eax;}
eax=0x4000u;
esi=ecx;
{u32 n=6;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=0x4000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ecx=eax;}
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2221de0;}
L2221e1b:;
eax=M32(ebp-0x24u,0);
edx=M32(ebp,12);
ecx=(u16)ecx;
esi=(u16)ecx;
edi=(eax+ebx*2);
{u32 n=6;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=M32(ebp,8);
edx=(edx+ebx*2);
eax=eax-ebx;
M32(ebp-0x3cu,0)=ecx;
esi=esi+0x20u;
M32(ebp-0x40u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2221e92;}
L2221e42:;
edx=edx-edi;
ebx=eax;
M32(ebp-0x48u,0)=edx;
eax=ecx;

L2221e50:;
ecx=(u32)(i32)(i16)M16(edx+edi,0);
edi=(edi+2);
eax=(u16)eax;
edx=0x4000u;
ecx=ecx*eax;
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(edi-0x2u,0)=(u16)ecx;
ecx=0;
{u32 b=M32(ebp-0x44u,0),a=esi;u32 r=a+b;esi=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){esi=ecx;}
ecx=esi;
{u32 n=6;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u16)ecx;
if(((i32)fa<(i32)fb)){edx=eax;}
eax=(u16)edx;
edx=M32(ebp-0x48u,0);
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2221e50;}
L2221e8f:;
ebx=M32(ebp-0x4cu,0);
L2221e92:;
edi=M32(ebp-0x2cu,0);
L2221e95:;
ecx=(ebx+1);
edx=0;
eax=0x4000u;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2221e9f);eax=(u32)(n/d);edx=(u32)(n%d);}
ecx=(u16)eax;
eax=0x4000u;
eax=eax-ecx;
esi=ecx;
ecx=M32(ebp-0x14u,0);
eax=(u16)eax;
M32(ebp-0x4cu,0)=eax;
eax=(ecx+ecx);
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,328);esp-=4;M32(esp,0)=t;}
CP(0x2221ecb)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x10u,0);
ecx=M32(ebp-0x14u,0);
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
ecx=(eax+ecx*2);
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x2221ee5)g_esp=esp;eax=f_2225ea0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x1cu;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2221ef7;}
L2221eee:;
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,0);
{u32 t=M32(eax,60);CP(0x2221ef7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L2221ef7:;
eax=M32(ebp,16);
esi=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
eax=M32(eax,4);
ebx=(esi+328);
eax=eax+M32(ebp-0x30u,0);
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
eax=M32(ecx,0);
{u32 t=M32(eax,56);CP(0x2221f15)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2221c70;}
L2221f25:;
ecx=M32(esi,24);
esi=M32(ebp-0x28u,0);
ebx=M32(ebp,16);
{u32 t=M32(ecx,20);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax,80);CP(0x2221f38)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebx,0);
ecx=ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,24);CP(0x2221f40)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=edi-esi;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x2221f4e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x2221f5a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
ecx=(ebp-0x7cu);
SG(ebx);CP(0x2221f65)g_esp=esp;eax=f_2222530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L2221f7a:;
eax=M32(ebp,12);
ecx=(eax+ebx*2);
eax=M32(ebp,8);
eax=eax-ebx;
eax=eax+eax;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=ecx;
eax=(eax+ebx*2);
esp-=4;M32(esp,0)=eax;
CP(0x2221f95)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L2221e95;
L2221f9d:;
ecx=(ebp-0x60u);
CP(0x2221fa5)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
CP(0x2221fb3)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x2221fb3);
}
u32 f_2221fc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2221fc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=edi;
if((ca<cb)){esi=eax;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x2221fe3)g_esp=esp;eax=f_203d500(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(u16)eax;
esp=esp+0x8u;
ecx=(u32)(i32)(i16)(u16)eax;
edi=0x1fu;
eax=0x7fffffffu;
ecx=ecx*ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2221ffa);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ebx=eax;
eax=ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2222001);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,20)=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222200f;}
L222200b:;
ebx=0;
goto L222201b;
L222200f:;
ecx=eax;
CP(0x2222016)g_esp=esp;eax=f_21de550(ecx,0);esp+=4;
eax=(u32)(i32)(i16)eax;
ebx=edi;
ebx=ebx-eax;
L222201b:;
ecx=M32(ebp,16);
edx=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x2222027)g_esp=esp;eax=f_2068e70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(esp,32)=eax;
CP(0x2222034)g_esp=esp;eax=f_203d500(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(u16)eax;
esp=esp+0x10u;
eax=(u32)(i32)(i16)(u16)ecx;
eax=eax*eax;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esp,20);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2222041);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222204d;}
L2222049:;
edi=0;
goto L2222057;
L222204d:;
ecx=eax;
CP(0x2222054)g_esp=esp;eax=f_21de550(ecx,0);esp+=4;
eax=(u32)(i32)(i16)eax;
edi=edi-eax;
L2222057:;
ecx=M32(ebp,8);
edx=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x2222063)g_esp=esp;eax=f_2068e70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,24);
esp=esp+0x8u;
esi=eax;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2222078;}
L2222070:;
edi=edi-ebx;
ecx=edi;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
goto L222207e;
L2222078:;
ebx=ebx-edi;
ecx=ebx;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
L222207e:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22220d1;}
L2222082:;
ecx=esi;
CP(0x2222089)g_esp=esp;eax=f_21de550(ecx,0);esp+=4;
eax=(eax&0xffff0000u)|(u16)((u16)eax-0x11u);
eax=(u16)eax;
edi=(u32)(i32)(i16)(u16)eax;
ecx=edi;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<0)){goto L222209e;}
L222209a:;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
goto L22220a2;
L222209e:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
L22220a2:;
ecx=(edi+14);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L22220ad;}
L22220a9:;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
goto L22220b6;
L22220ad:;
ecx=0xfffffff2u;
ecx=ecx-edi;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
L22220b6:;
eax=edx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x22220b9);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 n=14;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
CP(0x22220c5)g_esp=esp;eax=f_218d640(ecx,0);esp+=4;edx=RG(edx);
eax=(u16)eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
L22220d1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x4000u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_22220e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L22220e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,4);
eax=0x10624dd3u;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x51eb851fu;
M32(ebp-0x4u,0)=ecx;
{u32 n=8;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ebx=edx;
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx+edx;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
esp-=4;M32(esp,0)=edi;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
M32(ebp-0xcu,0)=ebx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x8u,0)=eax;
{u32 a=esi,b=0x1f40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L222212b;}
L222211f:;
edi=0x31c702cu;
esi=0x3u;
goto L2222156;
L222212b:;
{u32 a=esi,b=0x3e80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L222213f;}
L2222133:;
edi=0x31c7034u;
esi=0x5u;
goto L2222156;
L222213f:;
{u32 a=esi,b=0x7d00u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=0x31c701cu;
esi=0x7u;
if((fa==fb)){goto L2222156;}
L2222151:;
edi=0x31c700cu;
L2222156:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
edx=(ecx+28);
ecx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
eax=(esi-0x1u);
ecx=ecx-eax;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x64u;
esp-=4;M32(esp,0)=edx;
eax=(eax+esi*2);
eax=eax+0xfffffffeu;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x2222179)g_esp=esp;eax=f_203d8c0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,12);
eax=(esi-0x1u);
edx=ecx;
esp=esp+0x20u;
edx=edx-eax;
{u32 a=ecx,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22221ee;}
L222218b:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&edx;
edx=0;
M32(ebp,20)=eax;
{u32 d=ebx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2222196);eax=(u32)(n/d);edx=(u32)(n%d);}
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22221c5;}
L222219e:;
edx=M32(ebp-0x4u,0);
eax=M32(ebp,8);
edx=edx+0xe4u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
eax=eax+0xfffffffeu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=(eax+esi*2);
esp-=4;M32(esp,0)=ecx;
CP(0x22221c2)g_esp=esp;eax=f_203d8c0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x20u;
L22221c5:;
eax=0x28u;
eax=eax-ebx;
eax=eax+eax;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=0x0u;
eax=(eax+ebx*2);
eax=eax+0xe4u;
esp-=4;M32(esp,0)=eax;
CP(0x22221e2)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
L22221ee:;
eax=M32(ebp,8);
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x28u;
ecx=ecx+0xe4u;
eax=(eax+esi*2);
esp-=4;M32(esp,0)=ecx;
eax=eax+0xfffffffeu;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x222220f)g_esp=esp;eax=f_203d8c0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x20u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
}
u32 f_2222220(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 of=0;
L2222220:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28355adu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x114u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
edx=0;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0x3cu;
eax=M32(ebx,20);
ecx=(ebx+228);
esi=M32(ebx,12);
esi=esi+esi;
eax=M32(eax,40);
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x222225b);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=(ebx+28);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=eax;}
eax=(ebp-0x120u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x28u;
M32(ebp-0x14u,0)=edi;
CP(0x222227a)g_esp=esp;eax=f_2225040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebx,20);
esp=esp+0x10u;
eax=M32(ecx,0);
{u32 t=M32(eax,20);CP(0x2222285)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=0;
M32(ebp-0x1cu,0)=eax;
edx=0x2u;
eax=eax+eax;
M32(ebp-0x10u,0)=eax;
eax=eax+0x3cu;
M32(ebp-0x18u,0)=eax;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x22222aa)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
M32(ebp-0x20u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22223f6;}
L22222ba:;
M32(ebp-0x24u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(ebp-0x18u,0);
ecx=ecx+ecx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x22222d2)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=esi+M32(ebp-0x10u,0);
eax=(ebp-0x120u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x10u,0)=esi;
CP(0x22222e5)g_esp=esp;eax=f_203d5b0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222232d;}
L22222ec:;
ecx=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
{u32 a=ecx;u32 r=~a;ecx=r;}
if(!((i32)fr<0)){ecx=eax;}
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
{u16 a=(u16)eax;u16 r=a-1;eax=(eax&0xffff0000u)|(u16)(r);}
eax=(u16)eax;
L222232d:;
eax=(u32)(i32)(i16)eax;
ecx=0x11u;
ecx=ecx-eax;
edx=edi;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){eax=ecx;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x120u);
esp-=4;M32(esp,0)=eax;
CP(0x222234d)g_esp=esp;eax=f_203cf80(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebx,20);
esp=esp+0x8u;
eax=M32(ecx,0);
{u32 t=M32(eax,20);CP(0x2222358)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=eax+M32(ebx,16);
ecx=M32(ebp,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebx,12);
if((ca<cb)){ecx=eax;}
edi=0;
eax=ecx;
eax=eax-M32(ebp,12);
{u32 a=M32(ebp,12),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(esi+esi);
if((fa<=fb)){edi=eax;}
edx=0;
eax=edi;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x222237a);eax=(u32)(n/d);edx=(u32)(n%d);}
ecx=M32(ebp-0x1cu,0);
edx=M32(ebp-0x14u,0);
ecx=ecx-eax;
ecx=ecx+0x3cu;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=ecx;}
ecx=(ebp-0x18u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x14u);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x1u;
ecx=(ecx+eax*2);
CP(0x22223a2)g_esp=esp;eax=f_2225920(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(ebp-0x14u,0);
esp=esp+0x10u;
esi=esi+edi;
edi=M32(ebp,8);

L22223b0:;
ecx=M32(ebx,20);
eax=M32(ecx,0);
{u32 t=M32(eax,20);CP(0x22223b8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp,12);
ecx=M32(ebx,16);
edx=edx+esi;
ecx=ecx+eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22223ca;}
L22223c6:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L22223cf;}
L22223ca:;
esi=esi+M32(ebp,16);
goto L22223b0;
L22223cf:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x22223de)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=esi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
L22223f6:;
ecx=(ebp-0x30u);
CP(0x22223fe)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x222240c)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x222240c);
}
u32 f_2222410(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2222410:;
eax=0x51eb851fu;
{i64 r=(i64)(i32)eax*(i32)M32(ecx,4);eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=eax*M32(ecx,8);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2222430(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2222430:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28355dfu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
edx=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x14u,0)=edx;
esp-=4;M32(esp,0)=edi;
edi=(edx+4);
M32(edx,0)=0x3989ff0u;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
ecx=0x1u;
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(ebp,8),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=M32(ebp,8);}
ebx=0;
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22224f2;}
L222248c:;

L2222490:;
esp-=4;M32(esp,0)=0x14u;
SG(ebx);CP(0x2222497)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222250a;}
L22224a0:;
M32(ebp,8)=esi;
esp-=4;M32(esp,0)=0xau;
ecx=esi;
M8(ebp-0x4u,0)=0x1u;
CP(0x22224b0)g_esp=esp;eax=f_2225f20(ecx,0);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x0u;
M32(esi,0)=0x398a26cu;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
eax=M32(edi,4);
M32(ebp,8)=esi;
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22224db;}
L22224d3:;
M32(eax,0)=esi;
{u32 t=(edi+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L22224e7;
L22224db:;
ecx=(ebp+8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x22224e7)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L22224e7:;
ecx=M32(ebp-0x10u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2222490;}
L22224ef:;
edx=M32(ebp-0x14u,0);
L22224f2:;
edi=M32(esp,0);esp+=4;
M32(edx,16)=ecx;
eax=edx;
ecx=M32(ebp-0xcu,0);
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L222250a:;
ecx=(ebp-0x20u);
CP(0x2222512)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x2222520)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x2222520);
}
u32 f_2222530(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2222530:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(edi,0)=0x3989ff0u;
esi=M32(edi,4);
{u32 a=esi,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2222557;}
L2222543:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222254f;}
L2222549:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x222254f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L222254f:;
esi=esi+0x4u;
{u32 a=esi,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2222543;}
L2222557:;
ecx=M32(edi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2222582;}
L222255e:;
eax=M32(edi,12);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x222256d)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
M32(edi,12)=0x0u;
L2222582:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2222590(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L2222590:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=0;
{u32 a=M32(edi,16),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L22225b1;}
L222259b:;

L22225a0:;
eax=M32(edi,4);
ecx=M32(eax+esi*4,0);
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x22225ab)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(edi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22225a0;}
L22225b1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_22225c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L22225c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=0;
{u32 a=M32(esi,16),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L22225f0;}
L22225ce:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
L22225d2:;
eax=M32(esi,4);
ecx=M32(eax+edi*4,0);
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x22225dd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,4);
esp-=4;M32(esp,0)=ebx;
ecx=M32(eax+edi*4,0);
eax=M32(ecx,0);
{u32 t=M32(eax,44);CP(0x22225e9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22225d2;}
L22225ef:;
ebx=M32(esp,0);esp+=4;
L22225f0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2222600(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2222600:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222262e;}
L222260e:;
esp-=4;M32(esp,0)=esi;
esi=0;
{u32 a=M32(edi,16),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L222262d;}
L2222616:;
eax=M32(edi,4);
ecx=M32(eax+esi*4,0);
eax=M32(ebx,4);
edx=M32(ecx,0);
{u32 t=M32(eax+esi*4,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,12);CP(0x2222627)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(edi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2222616;}
L222262d:;
esi=M32(esp,0);esp+=4;
L222262e:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2222640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 of=0;
L2222640:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,16);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L222268b;}
L2222668:;
eax=M32(esi,4);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
eax=M32(ecx,0);
{u32 t=M32(eax,24);CP(0x2222678)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L222268b:;
eax=M32(ebp,12);
edx=0;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2222690);eax=(u32)(n/d);edx=(u32)(n%d);}
ecx=0;
edx=0x2u;
edi=eax;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x22226aa)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2222721;}
L22226b3:;
ecx=0;
M32(ebp-0x10u,0)=ecx;
{u32 a=M32(esi,16),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L22226fe;}
L22226bd:;

L22226c0:;
eax=M32(ebp,8);
edx=(eax+ecx*2);
eax=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22226e5;}
L22226cc:;

L22226d0:;
ecx=(ecx&0xffff0000u)|(u16)(M16(edx,0));
M16(ebx+eax*2,0)=(u16)ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(esi,16);
edx=(edx+ecx*2);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22226d0;}
L22226e2:;
ecx=M32(ebp-0x10u,0);
L22226e5:;
eax=M32(esi,4);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
ecx=M32(eax+ecx*4,0);
eax=M32(ecx,0);
{u32 t=M32(eax,24);CP(0x22226f2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x10u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22226c0;}
L22226fe:;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x222270b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L2222721:;
ecx=(ebp-0x1cu);
CP(0x2222729)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x2222737)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x2222737);
}
u32 f_2222740(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2222740:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,16);
{u32 a=eax,b=M32(ebx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2222778;}
L2222752:;
esp-=4;M32(esp,0)=esi;
esi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2222777;}
L2222759:;

L2222760:;
eax=M32(edi,4);
ecx=M32(eax+esi*4,0);
eax=M32(ebx,4);
edx=M32(ecx,0);
{u32 t=M32(eax+esi*4,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,32);CP(0x2222771)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(edi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2222760;}
L2222777:;
esi=M32(esp,0);esp+=4;
L2222778:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2222780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2222780:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=ebx;
eax=M32(ebx,0);
{u32 t=M32(eax,56);CP(0x2222792)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebp,12);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=ebx;
if((ca<cb)){esi=eax;}
eax=M32(ebx,0);
M32(ebp,12)=esi;
{u32 t=M32(eax,56);CP(0x22227a5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax-esi;
M32(ebp,8)=eax;
eax=M32(edi,16);
{u32 a=eax,b=M32(ebx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22227dd;}
L22227b2:;
esi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22227dd;}
L22227b8:;

L22227c0:;
eax=M32(edi,4);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=M32(eax+esi*4,0);
eax=M32(ebx,4);
edx=M32(ecx,0);
{u32 t=M32(eax+esi*4,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,28);CP(0x22227d7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(edi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22227c0;}
L22227dd:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_22227f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L22227f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=0;
{u32 a=M32(edi,16),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2222815;}
L22227fe:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
L2222802:;
eax=M32(edi,4);
esp-=4;M32(esp,0)=ebx;
ecx=M32(eax+esi*4,0);
eax=M32(ecx,0);
{u32 t=M32(eax,36);CP(0x222280e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(edi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2222802;}
L2222814:;
ebx=M32(esp,0);esp+=4;
L2222815:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2222820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L2222820:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=0;
{u32 a=M32(edi,16),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2222845;}
L222282e:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
L2222832:;
eax=M32(edi,4);
esp-=4;M32(esp,0)=ebx;
ecx=M32(eax+esi*4,0);
eax=M32(ecx,0);
{u32 t=M32(eax,40);CP(0x222283e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(edi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2222832;}
L2222844:;
ebx=M32(esp,0);esp+=4;
L2222845:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2222850(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2222850:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,36);CP(0x2222860)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_2222870(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2222870:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=0;
M32(ebp-0x8u,0)=edi;
M32(ebp-0x4u,0)=esi;
eax=M32(edi,0);
{u32 t=M32(eax,56);CP(0x2222888)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
eax=M32(edi,0);
M32(ebp,8)=ecx;
ecx=edi;
{u32 t=M32(eax,56);CP(0x222289a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,8);
ebx=M32(ebp,12);
ecx=ecx+ebx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L22228b5;}
L22228a6:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,56);CP(0x22228ad)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=eax;
ebx=ebx-M32(ebp,8);
M32(ebp,12)=ebx;
L22228b5:;
ecx=M32(edi,16);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22228d9;}
L22228bd:;
eax=M32(edi,4);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
esp-=4;M32(esp,0)=ebx;
edx=M32(ecx,0);
{u32 t=M32(edx,8);CP(0x22228ce)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L22228d9:;
ebx=0;
{u32 a=M32(ebp,12),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2222925;}
L22228e0:;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222291f;}
L22228e6:;
ecx=M32(edi,4);
edx=M32(ebp,16);
edi=M32(ecx+eax*4,0);
ecx=M32(edi,12);
ecx=ecx+ebx;
ecx=ecx+M32(ebp,8);
esi=ecx;
esi=esi-M32(edi,8);
{u32 a=ecx,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=ecx;}
ecx=M32(edi,4);
edi=M32(ebp-0x8u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ecx&0xffff0000u)|(u16)(M16(ecx+esi*2,0));
esi=M32(ebp-0x4u,0);
M16(edx+esi*2,0)=(u16)ecx;
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=M32(edi,16);
M32(ebp-0x4u,0)=esi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22228e6;}
L222291f:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=M32(ebp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22228e0;}
L2222925:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_2222930(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L2222930:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,0);
{u32 t=M32(eax,56);CP(0x222293d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(ebp,8);
ecx=ebx;
esi=M32(ebx,0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=eax;}
{u32 t=M32(esi,56);CP(0x222294c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=eax-edi;
ecx=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,36);CP(0x2222958)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_2222960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2222960:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=ebx;
eax=M32(ebx,0);
{u32 t=M32(eax,56);CP(0x2222971)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,12);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
eax=M32(edi,16);
M32(ebp,12)=ecx;
{u32 a=eax,b=M32(ebx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22229ae;}
L2222984:;
esp-=4;M32(esp,0)=esi;
esi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22229ad;}
L222298b:;

L2222990:;
eax=M32(edi,4);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=M32(eax+esi*4,0);
eax=M32(ebx,4);
edx=M32(ecx,0);
{u32 t=M32(eax+esi*4,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,60);CP(0x22229a7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(edi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2222990;}
L22229ad:;
esi=M32(esp,0);esp+=4;
L22229ae:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_22229c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L22229c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,16);
{u32 a=eax,b=M32(ebx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22229fb;}
L22229d2:;
esp-=4;M32(esp,0)=esi;
esi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22229fa;}
L22229d9:;

L22229e0:;
eax=M32(edi,4);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=M32(eax+esi*4,0);
eax=M32(ebx,4);
edx=M32(ecx,0);
{u32 t=M32(eax+esi*4,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,64);CP(0x22229f4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(edi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22229e0;}
L22229fa:;
esi=M32(esp,0);esp+=4;
L22229fb:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_2222a10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2222a10:;
eax=M32(ecx,4);
ecx=M32(eax,0);
eax=M32(ecx,0);
{u32 t=M32(eax,68);g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
}
u32 f_2222a20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L2222a20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,0);
{u32 t=M32(eax,56);CP(0x2222a2c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(ebp,8);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2222a57;}
L2222a33:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,56);CP(0x2222a3b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=0;
ebx=ebx-eax;
{u32 a=M32(edi,16),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2222a56;}
L2222a44:;
eax=M32(edi,4);
esp-=4;M32(esp,0)=ebx;
ecx=M32(eax+esi*4,0);
eax=M32(ecx,0);
{u32 t=M32(eax,44);CP(0x2222a50)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(edi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2222a44;}
L2222a56:;
esi=M32(esp,0);esp+=4;
L2222a57:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2222a60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2222a60:;
eax=M32(ecx,4);
ecx=M32(eax,0);
eax=M32(ecx,0);
eax=M32(eax,72);
{u32 t=eax;g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
}
u32 f_2222a70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2222a70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ecx,4);
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
ecx=M32(edx+eax*4,0);
eax=M32(ebp,12);
esi=M32(ecx,0);
{u32 t=M32(edx+eax*4,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,12);CP(0x2222a88)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_2222aa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2222aa0:;
eax=M32(ecx,8);
eax=eax-0xffffff80u;
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp+=4;g_esp=esp;return eax;
}
u32 f_2222ab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L2222ab0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x398a174u;
if(((i8)fr==0)){goto L2222ae7;}
L2222ad7:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x2222ae4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2222ae7:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2222b00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2222b00:;
{u32 a=M32(ecx,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
esp+=4;g_esp=esp;return eax;
}
u32 f_2222b10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2222b10:;
M32(ecx,32)=0x0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_2222b20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2222b20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u32 t=(ecx+44),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_2222b30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2222b30:;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
edx=0x3e8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=M32(ebx,24);
esi=M32(ebx,4);
CP(0x2222b45)g_esp=esp;eax=f_2033ea0(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(esi,0);
ecx=esi;
edi=eax;
{u32 t=M32(edx,32);CP(0x2222b4e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=eax*M32(ebx,40);
edx=0;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2222b57);eax=(u32)(n/d);edx=(u32)(n%d);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2222b60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2222b60:;
ecx=M32(ecx,4);
eax=M32(ecx,0);
{u32 t=M32(eax,40);g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
}
u32 f_2222b70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2222b70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ecx,4);
eax=M32(ecx,0);
eax=M32(eax,48);
ebp=M32(esp,0);esp+=4;
{u32 t=eax;g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
}
u32 f_2222b80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2222b80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ecx,4);
eax=M32(ecx,0);
eax=M32(eax,52);
ebp=M32(esp,0);esp+=4;
{u32 t=eax;g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
}
u32 f_2222b90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2222b90:;
ecx=M32(ecx,4);
eax=M32(ecx,0);
{u32 t=M32(eax,56);g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
}
u32 f_2222ba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2222ba0:;
eax=M32(ecx,8);
ecx=ecx+0x8u;
{u32 t=M32(eax,16);g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
}
u32 f_2222bb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2222bb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(ecx,40)=eax;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_2222bc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L2222bc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28356eau;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x210u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x70u,0)=edi;
M32(ebp-0x10u,0)=0x0u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,8);
ecx=(edi+4);
edx=M32(ebp,12);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(edi,0)=0x398a18cu;
SG(ebx);SG(edi);CP(0x2222c0a)g_esp=esp;eax=f_22271b0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
M32(ebp-0x4u,0)=0x0u;
M32(edi,8)=0x398a174u;
M32(edi,16)=0x0u;
M32(edi,12)=0xfdu;
M8(ebp-0x4u,0)=0x1u;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,20);
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(edi,20)=ecx;
esp-=4;M32(esp,0)=0x0u;
M8(edi,49)=(u8)eax;
eax=(edi+52);
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=eax;
M32(edi,32)=0x0u;
M32(edi,36)=0x0u;
M32(edi,40)=0x0u;
M32(edi,44)=0x0u;
M8(edi,48)=0x0u;
SG(ebx);CP(0x2222c6a)g_esp=esp;eax=f_221ab70(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=0x20u;
M32(edi,56)=0x0u;
M32(edi,60)=0x0u;
SG(ebx);CP(0x2222c83)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x398a15cu,0);
M32(ebp-0x20u,0)=0x12u;
M32(ebp-0x1cu,0)=0x1fu;
MV(eax,0)=x0;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x398a16cu,0));
M16(eax,16)=(u16)ecx;
M8(eax,18)=0x0u;
M32(ebp-0x30u,0)=eax;
esp=esp-0x14u;
M8(ebp-0x4u,0)=0x4u;
eax=(ebp-0x30u);
ecx=esp;
esp-=4;M32(esp,0)=eax;
CP(0x2222cbf)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(edi+64);
SG(ebx);SG(edi);CP(0x2222cc7)g_esp=esp;eax=f_1fac480(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x1cu,0);
M32(edi,64)=0x3957f68u;
M8(edi,108)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2222ce7;}
L2222cda:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x2222ce7)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L2222ce7:;
eax=M32(0x398a054u,0);
x0=v_q(M64(0x398a04cu,0));
M32(ebp-0x64u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x398a058u,0));
M16(ebp-0x60u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x398a05au,0));
M32(ebp-0x58u,0)=0xfu;
M32(ebp-0x5cu,0)=0xfu;
M64(ebp-0x6cu,0)=v_lo64(x0);
M8(ebp-0x5eu,0)=(u8)eax;
M8(ebp-0x5du,0)=0x0u;
esp=esp-0x18u;
M8(ebp-0x4u,0)=0x7u;
eax=(ebp-0x6cu);
ecx=esp;
esp-=4;M32(esp,0)=eax;
CP(0x2222d32)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(edi+112);
SG(ebx);SG(edi);CP(0x2222d3a)g_esp=esp;eax=f_1fac480(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x58u,0);
M32(edi,112)=0x3957f68u;
M8(edi,156)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2222d5d;}
L2222d50:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x6cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x6cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x2222d5d)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L2222d5d:;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x8u;
eax=esp;
esp=esp-0x8u;
M8(eax,4)=0x0u;
eax=esp;
esp=esp-0x18u;
esi=esp;
M32(eax,0)=0x0u;
M8(eax,4)=0x1u;
esp-=4;M32(esp,0)=0x20u;
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
SG(ebx);CP(0x2222d99)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,16)=0x13u;
esp=esp+0x4u;
M32(esi,20)=0x1fu;
x0=MV(0x398a038u,0);
esp-=4;M32(esp,0)=0x64u;
MV(eax,0)=x0;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x398a048u,0));
M16(eax,16)=(u16)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x398a04au,0));
M8(eax,18)=(u8)ecx;
M8(eax,19)=0x0u;
M32(esi,0)=eax;
esi=(edi+160);
ecx=esi;
SG(ebx);SG(edi);CP(0x2222ddd)g_esp=esp;eax=f_1fad970(ecx,edx);esp+=48;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x30u;
M8(ebp-0x4u,0)=0xau;
SG(ebx);CP(0x2222de8)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x398a0d0u,0);
edx=eax;
M32(ebp-0x20u,0)=0x27u;
esp=esp+0x4u;
M32(ebp-0x1cu,0)=0x2fu;
M32(ebp-0x30u,0)=edx;
MV(edx,0)=x0;
x0=MV(0x398a0e0u,0);
MV(edx,16)=x0;
ecx=M32(0x398a0f0u,0);
M32(edx,32)=ecx;
eax=(eax&0xffff0000u)|(u16)(M16(0x398a0f4u,0));
M16(edx,36)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x398a0f6u,0));
M8(edx,38)=(u8)eax;
M8(edx,39)=0x0u;
edx=(ebp-0x30u);
M8(ebp-0x4u,0)=0xcu;
ecx=(ebp-0xecu);
SG(ebx);CP(0x2222e44)g_esp=esp;eax=f_1f638d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
M8(ebp-0x4u,0)=0xeu;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2222e7f;}
L2222e50:;
ecx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2222e6e;}
L2222e5d:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22231ac;}
L2222e6e:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xfu;
SG(ebx);CP(0x2222e78)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xeu;
L2222e7f:;
eax=(edi+64);
M32(ebp-0x4cu,0)=esi;
M32(ebp-0x54u,0)=eax;
esi=(ebp-0x48u);
esp=esp-0x18u;
eax=(edi+112);
M32(ebp-0x50u,0)=eax;
ecx=esp;
eax=(ebp-0xecu);
esp-=4;M32(esp,0)=eax;
CP(0x2222ea2)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x2222eac)g_esp=esp;eax=f_1fac590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
eax=(ebp-0x11u);
M32(ebp-0x60u,0)=0x398a060u;
M32(ebp-0x58u,0)=eax;
ecx=(ebp-0x184u);
esp=esp+0x1cu;
M32(ebp-0x5cu,0)=0x1b9u;
eax=(ebp-0x60u);
M32(ebp-0x94u,0)=0x398a10cu;
M32(ebp-0x90u,0)=eax;
SG(ebx);CP(0x2222ee1)g_esp=esp;eax=f_72d130(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x10u;
ecx=(ebp-0x184u);
eax=M8(edi,108);
esp-=4;M32(esp,0)=eax;
CP(0x2222ef5)g_esp=esp;eax=f_8810d0(ecx,edx);esp+=8;edx=RG(edx);
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x180u);
CP(0x2222f04)g_esp=esp;eax=f_6fae90(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x184u);
SG(ebx);SG(edi);CP(0x2222f0f)g_esp=esp;eax=f_72d080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x48u);
M8(ebp-0x4u,0)=0x11u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xd4u);
CP(0x2222f22)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(ebp-0x94u);
M32(ebp-0xbcu,0)=eax;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2222f43;}
L2222f36:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x2222f43)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L2222f43:;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
M8(ebp-0x4u,0)=0x12u;
eax=(ebp-0xd4u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x21cu);
M32(ebp-0x10u,0)=0x39u;
M32(ebp-0x9cu,0)=0x398a0f8u;
M32(ebp-0x98u,0)=eax;
SG(ebx);CP(0x2222f82)g_esp=esp;eax=f_72d130(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x13u;
ecx=(ebp-0x21cu);
eax=M8(edi,156);
esp-=4;M32(esp,0)=eax;
CP(0x2222f9c)g_esp=esp;eax=f_8810d0(ecx,edx);esp+=8;edx=RG(edx);
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x218u);
CP(0x2222fab)g_esp=esp;eax=f_6fae90(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x21cu);
M32(ebp-0x10u,0)=0x1b9u;
SG(ebx);SG(edi);CP(0x2222fbd)g_esp=esp;eax=f_72d080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x30u);
M32(ebp-0x4u,0)=0x14u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xb8u);
CP(0x2222fd3)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(ebp-0x9cu);
M32(ebp-0xa0u,0)=eax;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2222ff4;}
L2222fe7:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x2222ff4)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L2222ff4:;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
M32(ebp-0x4u,0)=0x15u;
eax=(ebp-0xb8u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x184u);
M32(ebp-0x10u,0)=0x1fbu;
M32(ebp-0x50u,0)=0x398a140u;
M32(ebp-0x4cu,0)=eax;
SG(ebx);CP(0x2223030)g_esp=esp;eax=f_72d130(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x16u;
ecx=(ebp-0x184u);
{u32 t=M32(edi,204);esp-=4;M32(esp,0)=t;}
CP(0x2223048)g_esp=esp;eax=f_72d1f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x180u);
CP(0x2223057)g_esp=esp;eax=f_6fae90(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x184u);
M32(ebp-0x10u,0)=0xdfbu;
SG(ebx);SG(edi);CP(0x2223069)g_esp=esp;eax=f_72d080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x48u);
M32(ebp-0x4u,0)=0x17u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x8cu);
CP(0x222307f)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x34u,0);
eax=(ebp-0x50u);
M32(ebp-0x74u,0)=eax;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L222309f;}
L222308d:;
eax=(ecx+1);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x48u);
SG(ebx);SG(edi);CP(0x222309c)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x74u,0);
L222309f:;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
M32(ebp-0x4u,0)=0x18u;
ecx=M32(eax,4);
eax=(ebp-0x8cu);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x74u,0);
M32(ebp-0x10u,0)=0xfffu;
edx=M32(ecx,24);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
esi=M32(edx,4);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edx,0);esp-=4;M32(esp,0)=t;}
edi=M32(esi,24);
esp-=4;M32(esp,0)=esi;
eax=M32(edi,4);
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x395791cu;
CP(0x22230ef)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x78u,0);
esp=esp+0x24u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L222310d;}
L22230fa:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x8cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x222310d)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L222310d:;
eax=M32(ebp-0xa4u,0);
M32(ebp-0x7cu,0)=0x0u;
M32(ebp-0x78u,0)=0xfu;
M8(ebp-0x8cu,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2223140;}
L222312d:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0xb8u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xb8u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x2223140)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L2223140:;
eax=M32(ebp-0xc0u,0);
M32(ebp-0xa8u,0)=0x0u;
M32(ebp-0xa4u,0)=0xfu;
M8(ebp-0xb8u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2223179;}
L2223166:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0xd4u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xd4u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x2223179)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L2223179:;
eax=M32(ebp-0xd8u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2223197;}
L2223184:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0xecu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xecu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x2223197)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L2223197:;
eax=M32(ebp-0x70u,0);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L22231ac:;
SG(ebx);SG(edi);CP(0x22231b1)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x22231b1);
}
u32 f_22231c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L22231c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e5050u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ecx=(esi+160);
M32(esi,0)=0x398a18cu;
SG(ebx);SG(edi);CP(0x22231ed)g_esp=esp;eax=f_1fac500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(esi+112);
SG(ebx);SG(edi);CP(0x22231f5)g_esp=esp;eax=f_1fac500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(esi+64);
SG(ebx);SG(edi);CP(0x22231fd)g_esp=esp;eax=f_1fac500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esi,52);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2223231;}
L2223204:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222321a;}
L222320a:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x2223217)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L222321a:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x2223227)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L2223231:;
M32(esi,8)=0x398a174u;
ecx=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2223245;}
L222323f:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x2223245)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L2223245:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L222325b;}
L222324b:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x2223258)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L222325b:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2223280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L2223280:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e86e0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,52);
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
M32(esi,44)=0x0u;
M8(esi,48)=0x0u;
M32(esi,52)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22232f0;}
L22232ca:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22232e0;}
L22232d0:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x22232dd)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22232e0:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x22232ed)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22232f0:;
ecx=M32(ebp-0xcu,0);
M32(esi,60)=0x0u;
M32(esi,56)=0x0u;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2223320(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2223320:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e89a0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=eax;
ecx=M32(edi,20);
M32(edi,40)=0x0u;
M32(edi,44)=0x0u;
M8(edi,48)=0x0u;
SG(ebx);CP(0x222335f)g_esp=esp;eax=f_221ab70(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
edx=(edi+52);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22233a3;}
L2223366:;
ecx=M32(eax,0);
M32(eax,0)=0x0u;
esi=M32(edx,0);
M32(edx,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22233a3;}
L2223376:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222338c;}
L222337c:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x2223389)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L222338c:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x2223399)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L22233a3:;
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22233d7;}
L22233aa:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22233c0;}
L22233b0:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x22233bd)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22233c0:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x22233cd)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L22233d7:;
ecx=M32(edi,4);
M32(edi,60)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,16);CP(0x22233e6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,8);
ecx=(edi+8);
{u32 t=M32(eax,4);CP(0x22233ef)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2223410(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2223410:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(ecx,24)=eax;
eax=M32(ebp,12);
M32(ecx,28)=eax;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
}
u32 f_2223430(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2223430:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e89a0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=ecx;
eax=M32(edi,24);
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2223464;}
L222345b:;
M32(ebx,32)=0x1u;
goto L2223470;
L2223464:;
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2223470;}
L2223469:;
M32(ebx,32)=0x2u;
L2223470:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,108));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L222347c;}
L2223477:;
eax=M32(edi,44);
goto L222347f;
L222347c:;
eax=M32(edi,40);
L222347f:;
{u8 a=M8(ebx,48),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=eax;
if((fa==fb)){goto L22234a3;}
L2223488:;
eax=M32(edi,24);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222349f;}
L2223490:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222349f;}
L2223495:;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222349f;}
L222349a:;
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22234a3;}
L222349f:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto L22234a5;
L22234a3:;
eax=(eax&0xffffff00u)|(u8)(0);
L22234a5:;
M8(ebx,48)=(u8)eax;
eax=M32(edi,24);
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222359d;}
L22234b4:;
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222359d;}
L22234bd:;
{u8 a=M8(edi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22234d1;}
L22234c3:;
{u8 a=M8(edi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22234d1;}
L22234c9:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L222359d;}
L22234d1:;
eax=M32(ebx,8);
ecx=M32(ebx,4);
esi=M32(eax,12);
eax=M32(ecx,0);
{u32 t=M32(eax,60);CP(0x22234df)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=eax;
ecx=(ebx+8);
{u32 t=esi;CP(0x22234e5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=M8(ebx,48),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,60);
M32(ebp,8)=eax;
if((fa==fb)){goto L2223583;}
L22234f5:;
eax=eax+M32(ebx,44);
ecx=M32(ebx,20);
esp-=4;M32(esp,0)=0x0u;
M32(ebp,8)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x222350b)g_esp=esp;eax=f_221ab70(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
edx=(ebx+52);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222354f;}
L2223512:;
ecx=M32(eax,0);
M32(eax,0)=0x0u;
esi=M32(edx,0);
M32(edx,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222354f;}
L2223522:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2223538;}
L2223528:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x2223535)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2223538:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x2223545)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L222354f:;
esi=M32(ebp-0x14u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2223583;}
L2223556:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222356c;}
L222355c:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x2223569)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L222356c:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x2223579)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L2223583:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(ebx,8);
ecx=(ebx+8);
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x2223592)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebx,48)=0x0u;
M32(ebx,60)=0x0u;
L222359d:;
ecx=M32(edi,24);
eax=(eax&0xffffff00u)|(u8)(M8(edi,20));
{u32 a=ecx,b=0xdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22235c8;}
L22235a8:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2223665;}
L22235b0:;
eax=0xau;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L22235c8:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L22236f4;}
L22235d0:;
{u8 a=M8(edi,17),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22235f9;}
L22235d6:;
{u32 t=M32(edi,32);esp-=4;M32(esp,0)=t;}
eax=M32(ebx,0);
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
{u32 t=M32(eax,96);CP(0x22235e6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L22235f9:;
{u32 a=M32(ebx,56),b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L222361a;}
L22235ff:;
eax=M32(ebp,12);
M8(eax,0)=0x1u;
eax=0;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L222361a:;
{u8 a=M8(ebx,108),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2223625;}
L2223620:;
esi=M32(edi,44);
goto L2223628;
L2223625:;
esi=M32(edi,48);
L2223628:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2223632;}
L222362d:;
{u32 a=ecx,b=0xbu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L222367d;}
L2223632:;
eax=0x2000u;
{u16 a=M16(edi,4),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){goto L222367d;}
L222363d:;
ecx=M32(ebx,4);
eax=M32(ecx,0);
{u32 t=M32(eax,32);CP(0x2223645)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebx,40);
ecx=ecx*eax;
eax=0x51eb851fu;
ecx=ecx*0x32u;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L222367d;}
L222365f:;
{u8 a=M8(edi,36),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L222367d;}
L2223665:;
eax=0x2u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L222367d:;
eax=M32(ebx,24);
esi=M32(edi,0);
ecx=M32(edi,12);
eax=(eax+eax*4);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22236b0;}
L222368c:;
eax=M32(ebx,0);
ecx=ebx;
edx=M32(eax,104);
eax=M8(edi,28);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,24);esp-=4;M32(esp,0)=t;}
{u32 t=edx;CP(0x222369d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L22236b0:;
esp-=4;M32(esp,0)=eax;
edx=esi;
CP(0x22236b8)g_esp=esp;eax=f_22196e0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L22235b0;}
L22236c3:;
{u32 t=M32(edi,52);esp-=4;M32(esp,0)=t;}
eax=M32(ebx,0);
{u32 t=M32(edi,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,32);esp-=4;M32(esp,0)=t;}
edx=M32(eax,108);
eax=(eax&0xffffff00u)|(u8)(M8(edi,28));
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edi,24);esp-=4;M32(esp,0)=t;}
ecx=ebx;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
{u32 t=edx;CP(0x22236e1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L22236f4:;
eax=M32(ebx,0);
ecx=ebx;
edx=M32(eax,100);
eax=M8(edi,28);
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x2223702)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_2223720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2223720:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,8),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2223730;}
L2223729:;
{u32 t=(ecx+56);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
L2223730:;
M32(ecx,56)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_2223740(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2223740:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edi=ecx;
ecx=M32(edi,4);
eax=M32(ecx,0);
{u32 t=M32(eax,36);CP(0x2223759)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(edi,4);
ebx=M32(ebp,8);
eax=M32(ecx,0);
M8(ebx,4)=0x0u;
{u32 t=M32(eax,64);CP(0x2223768)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22237c0;}
L222376c:;
eax=M32(ebp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222378f;}
L2223773:;
{u32 a=eax,b=M32(edi,40);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222378f;}
L2223778:;
M32(edi,40)=eax;
edx=0;
eax=eax*0x3e8u;
ecx=M32(edi,4);
{u32 d=M32(ebp,32);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2223786);eax=(u32)(n/d);edx=(u32)(n%d);}
esi=M32(ecx,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,12);CP(0x222378f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L222378f:;
{u8 a=M8(ebp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22237df;}
L2223795:;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
ecx=M32(edi,4);
edx=(esp+20);
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x22237ab)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(eax,0);
edx=M32(eax,4);
eax=ebx;
M32(ebx,0)=ecx;
M32(ebx,4)=edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
L22237c0:;
ecx=M32(edi,4);
eax=M32(ecx,0);
{u32 t=M32(eax,64);CP(0x22237c8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22237df;}
L22237cd:;
ecx=M32(edi,4);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,68);CP(0x22237d7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(edi,4);
eax=M32(ecx,0);
{u32 t=M32(eax,20);CP(0x22237df)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L22237df:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
}
u32 f_22237f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L22237f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
ebx=ebx-M32(ebp,16);
ebx=ebx+M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(edi,4);
eax=M32(ecx,0);
{u32 t=M32(eax,32);CP(0x222380f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(edi,40);
ecx=ecx*eax;
eax=ebx;
edx=(u32)((i32)eax>>31);
M32(esp,16)=eax;
eax=0;
M32(esp,20)=edx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=ecx;
{u32 b=M32(esp,16),a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
M32(esp,12)=eax;
eax=ecx;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=(u32)((i32)eax>>31);
{u32 a=M32(esp,12),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L222387b;}
L2223846:;
if(((i32)fa>(i32)fb)){goto L222384c;}
L2223848:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L222387b;}
L222384c:;
ecx=M32(edi,36);
eax=0;
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,12),a=eax;u32 r=(u32)(a+b+c);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x222385e)g_esp=esp;eax=f_216d530(0,0);esp+=4;edx=RG(edx);
ecx=M32(esp,28);
M32(edi,36)=eax;
eax=M32(esp,24);
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,20),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x2223876)g_esp=esp;eax=f_1f73d30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
ebx=eax;
L222387b:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L2223893;}
L222387f:;
{u32 a=M32(ebp,8),b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2223893;}
L2223885:;
eax=0x7u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L2223893:;
M32(edi,36)=0x0u;
eax=0x6u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_22238b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L22238b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,32);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22238c4;}
L22238bb:;
eax=0x7u;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
L22238c4:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22238d2;}
L22238c9:;
eax=0x8u;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
L22238d2:;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=0x2u;
ecx=0x9u;
if((fa!=fb)){eax=ecx;}
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_22238f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L22238f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u8 a=M8(esi,49),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L222399d;}
L2223902:;
{u32 a=M32(ebp,8),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222399d;}
L222390c:;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L222399d;}
L2223916:;
ecx=M32(esi,4);
edx=(ebp+12);
esp-=4;M32(esp,0)=edx;
edx=(ebp+8);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,28);CP(0x2223926)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=0;
{u32 a=M32(esi,40),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2223940;}
L222392d:;
eax=M32(esi,8);
ecx=(esi+8);
{u32 t=M32(eax,16);CP(0x2223936)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=0;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 d=M32(esi,40);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x222393b);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=eax;
L2223940:;
edi=M32(ebp,12);
ecx=(edi*4);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L222395a;}
L222394e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x4u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L222395a:;
esi=M32(esi,52);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222397c;}
L2223961:;
ecx=M32(esi,0);
eax=M32(ecx,0);
ebx=M32(eax,0);
{u32 b=M32(ecx,8),a=ebx;u32 r=a-b;ebx=r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(eax,4);
{u32 c=(ca<cb)?1:0;u32 b=M32(ecx,12),a=eax;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L222399d;}
L2223975:;
if((fa>fb)){goto L222397c;}
L2223977:;
{u32 a=ebx,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L222399d;}
L222397c:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L222398c;}
L2223980:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x3u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L222398c:;
{u32 a=edx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L222399d;}
L2223991:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x5u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L222399d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_22239b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L22239b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
ebx=ebx-M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esi=ecx;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22239cb;}
L22239c6:;
{u32 a=edi,b=0xbu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2223a1b;}
L22239cb:;
ecx=M32(esi,28);
eax=ecx*0x64u;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2223a12;}
L22239d5:;
eax=M32(esi,56);
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2223a12;}
L22239dd:;
eax=eax*ecx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2223a12;}
L22239e4:;
{u32 a=M32(esi,40),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp,12)=0x0u;
if((fa<=fb)){goto L2223a05;}
L22239f1:;
eax=M32(esi,8);
ecx=(esi+8);
{u32 t=M32(eax,16);CP(0x22239fa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=0;
{u32 d=M32(esi,40);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x22239ff);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(ebp,12)=eax;
L2223a05:;
ecx=M32(esi,4);
edx=M32(ecx,0);
{u32 t=M32(edx,32);CP(0x2223a0d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=M32(ebp,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2223a33;}
L2223a12:;
{u32 a=edi,b=0xbu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2223ae1;}
L2223a1b:;
{u32 a=edi,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2223a51;}
L2223a20:;
{u32 a=edi,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2223a51;}
L2223a25:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2223a33;}
L2223a2a:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;SG(edx);return eax;
L2223a33:;
{u8 a=M8(ebp,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2223a45;}
L2223a39:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x9u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;SG(edx);return eax;
L2223a45:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x2u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;SG(edx);return eax;
L2223a51:;
{u8 a=M8(esi,108),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2223a61;}
L2223a57:;
eax=M32(ebp,8);
eax=eax*M32(ebp,36);
M32(ebp,32)=eax;
L2223a61:;
ecx=M32(esi,4);
eax=M32(ecx,0);
{u32 t=M32(eax,32);CP(0x2223a69)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esi,40);
edx=M32(ebp,28);
edx=edx+M32(ebp,16);
ecx=ecx*eax;
M32(ebp,16)=edx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u8 a=M8(esi,156),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2223aea;}
L2223a84:;
eax=0x10624dd3u;
{i64 r=(i64)(i32)eax*(i32)M32(esi,24);eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp,24)=eax;
eax=M32(esi,204);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
edx=M32(ebp,24);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx*eax;
eax=(edx+ecx);
M32(ebp,12)=eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2223ac5;}
L2223ab4:;
ecx=ecx-edx;
M32(ebp,24)=ecx;
ecx=M32(ebp,32);
{u32 a=ecx,b=M32(ebp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2223ac8;}
L2223ac1:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
goto L2223aca;
L2223ac5:;
ecx=M32(ebp,32);
L2223ac8:;
edx=(edx&0xffffff00u)|(u8)(0);
L2223aca:;
eax=M32(ebp,20);
{u32 a=M32(ebp,16),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2223ad6;}
L2223ad2:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2223adb;}
L2223ad6:;
{u32 a=ecx,b=M32(ebp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2223afb;}
L2223adb:;
ebx=ebx-M32(ebp,28);
M32(esi,60)=ebx;
L2223ae1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;SG(edx);return eax;
L2223aea:;
{u32 a=edx,b=M32(ebp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2223ae1;}
L2223aef:;
eax=(ecx*4);
{u32 a=M32(ebp,32),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2223ae1;}
L2223afb:;
eax=0;
{u32 a=edi,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esi=M32(esp,0);esp+=4;
eax=eax+0x7u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;SG(edx);return eax;
}
u32 f_2223b10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L2223b10:;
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
esp-=4;M32(esp,0)=0x283579fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x38u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp=esp-0x8u;
edi=ecx;
M32(ebp-0x14u,0)=edi;
eax=esp;
esp=esp-0x8u;
M32(edi,0)=0x398a258u;
M32(edi,8)=0x0u;
M32(eax,0)=0x3e8u;
M8(eax,4)=0x1u;
eax=esp;
esp=esp-0x18u;
esi=esp;
M32(eax,0)=0x96u;
M8(eax,4)=0x1u;
esp-=4;M32(esp,0)=0x20u;
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
SG(ebx);CP(0x2223b91)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,16)=0x11u;
esp=esp+0x4u;
M32(esi,20)=0x1fu;
x0=MV(0x398a1fcu,0);
esp-=4;M32(esp,0)=0x1f4u;
MV(eax,0)=x0;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x398a20cu,0));
M8(eax,16)=(u8)ecx;
ecx=(edi+12);
M8(eax,17)=0x0u;
M32(esi,0)=eax;
SG(ebx);SG(edi);CP(0x2223bc8)g_esp=esp;eax=f_1fad970(ecx,edx);esp+=48;ecx=RG(ecx);edx=RG(edx);
esp=esp-0x8u;
M32(ebp-0x4u,0)=0x1u;
eax=esp;
esp=esp-0x8u;
M32(eax,0)=0x3e8u;
M8(eax,4)=0x1u;
eax=esp;
esp=esp-0x18u;
esi=esp;
M32(eax,0)=0x96u;
esp-=4;M32(esp,0)=0x9u;
M8(eax,4)=0x1u;
esp-=4;M32(esp,0)=0x398a21cu;
esp-=4;M32(esp,0)=esi;
M32(esi,0)=0x0u;
M32(esi,20)=0xfu;
M32(esi,16)=0x9u;
CP(0x2223c13)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M8(esi,9)=0x0u;
ecx=(edi+76);
esp-=4;M32(esp,0)=0x96u;
SG(ebx);SG(edi);CP(0x2223c27)g_esp=esp;eax=f_1fad970(ecx,edx);esp+=48;ecx=RG(ecx);edx=RG(edx);
eax=M32(0x3784704u,0);
M32(ebp-0x40u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x3784708u,0));
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0x5u;
M8(ebp-0x3cu,0)=(u8)eax;
M8(ebp-0x3bu,0)=0x0u;
esp=esp-0x18u;
M8(ebp-0x4u,0)=0x5u;
eax=(ebp-0x40u);
ecx=esp;
esp-=4;M32(esp,0)=eax;
CP(0x2223c5b)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(edi+144);
SG(ebx);SG(edi);CP(0x2223c66)g_esp=esp;eax=f_1fac480(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(0x3990710u,0));
eax=M32(ebp-0x2cu,0);
M32(edi,144)=0x3951b48u;
M64(edi,192)=v_lo64(x0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2223c95;}
L2223c88:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x2223c95)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L2223c95:;
x0=v_q(M64(edi,192));
eax=(eax&0xffffff00u)|(u8)(M8(0x398a218u,0));
M64(ebp-0x20u,0)=v_lo64(x0);
x0=v_q(M64(0x398a210u,0));
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0x9u;
M64(ebp-0x40u,0)=v_lo64(x0);
M8(ebp-0x38u,0)=(u8)eax;
M8(ebp-0x37u,0)=0x0u;
esp=esp-0x18u;
M8(ebp-0x4u,0)=0x8u;
eax=(ebp-0x40u);
ecx=esp;
esp-=4;M32(esp,0)=eax;
CP(0x2223cdb)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(edi+200);
SG(ebx);SG(edi);CP(0x2223ce6)g_esp=esp;eax=f_1fac480(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(ebp-0x20u,0));
eax=M32(ebp-0x2cu,0);
M32(edi,200)=0x3951b48u;
M64(edi,248)=v_lo64(x0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2223d12;}
L2223d05:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x2223d12)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L2223d12:;
x0=v_q(M64(edi,192));
eax=(eax&0xffff0000u)|(u16)(M16(0x398a240u,0));
M64(ebp-0x20u,0)=v_lo64(x0);
x0=v_q(M64(0x398a238u,0));
M16(ebp-0x38u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x398a242u,0));
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0xbu;
M64(ebp-0x40u,0)=v_lo64(x0);
M8(ebp-0x36u,0)=(u8)eax;
M8(ebp-0x35u,0)=0x0u;
esp=esp-0x18u;
M8(ebp-0x4u,0)=0xbu;
eax=(ebp-0x40u);
ecx=esp;
esp-=4;M32(esp,0)=eax;
CP(0x2223d62)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(edi+256);
SG(ebx);SG(edi);CP(0x2223d6d)g_esp=esp;eax=f_1fac480(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(ebp-0x20u,0));
eax=M32(ebp-0x2cu,0);
M32(edi,256)=0x3951b48u;
M64(edi,304)=v_lo64(x0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2223d99;}
L2223d8c:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x2223d99)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L2223d99:;
eax=(edi+312);
ecx=(ebp-0x28u);
M32(ebp-0x18u,0)=eax;
CP(0x2223daa)g_esp=esp;eax=f_1f53160(ecx,0);esp+=4;
x0=v_q(M64(0x398a228u,0));
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0xcu;
esi=M32(eax,0);
edi=M32(eax,4);
eax=M32(0x398a230u,0);
M64(ebp-0x40u,0)=v_lo64(x0);
M32(ebp-0x38u,0)=eax;
M8(ebp-0x34u,0)=0x0u;
esp=esp-0x18u;
M8(ebp-0x4u,0)=0xeu;
eax=(ebp-0x40u);
ecx=esp;
esp-=4;M32(esp,0)=eax;
CP(0x2223de8)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x18u,0);
SG(ebx);SG(edi);CP(0x2223df0)g_esp=esp;eax=f_1fac480(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x18u,0);
M32(eax,0)=0x3959704u;
M32(eax,48)=esi;
M32(eax,52)=edi;
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2223e14;}
L2223e07:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x2223e14)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L2223e14:;
eax=M32(ebp-0x14u,0);
ecx=(ebp-0x28u);
eax=eax+0x170u;
M32(ebp-0x18u,0)=eax;
CP(0x2223e27)g_esp=esp;eax=f_1f53160(ecx,0);esp+=4;
x0=v_q(M64(0x398a244u,0));
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0xcu;
esi=M32(eax,0);
edi=M32(eax,4);
eax=M32(0x398a24cu,0);
M64(ebp-0x40u,0)=v_lo64(x0);
M32(ebp-0x38u,0)=eax;
M8(ebp-0x34u,0)=0x0u;
esp=esp-0x18u;
M8(ebp-0x4u,0)=0x11u;
eax=(ebp-0x40u);
ecx=esp;
esp-=4;M32(esp,0)=eax;
CP(0x2223e65)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x18u,0);
SG(ebx);SG(edi);CP(0x2223e6d)g_esp=esp;eax=f_1fac480(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x18u,0);
M32(eax,0)=0x3955088u;
M32(eax,48)=esi;
M32(eax,52)=edi;
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2223e91;}
L2223e84:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x2223e91)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L2223e91:;
eax=M32(ebp-0x14u,0);
ecx=(ebp-0x28u);
eax=eax+0x1a8u;
M32(ebp-0x18u,0)=eax;
CP(0x2223ea4)g_esp=esp;eax=f_1f53160(ecx,0);esp+=4;
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0x5u;
M8(ebp-0x3bu,0)=0x0u;
esi=M32(eax,0);
edi=M32(eax,4);
eax=M32(0x38f66e0u,0);
M32(ebp-0x40u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x38f66e4u,0));
M8(ebp-0x3cu,0)=(u8)eax;
esp=esp-0x18u;
M8(ebp-0x4u,0)=0x14u;
eax=(ebp-0x40u);
ecx=esp;
esp-=4;M32(esp,0)=eax;
CP(0x2223edd)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x18u,0);
SG(ebx);SG(edi);CP(0x2223ee5)g_esp=esp;eax=f_1fac480(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x18u,0);
M32(eax,0)=0x3955088u;
M32(eax,48)=esi;
M32(eax,52)=edi;
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2223f09;}
L2223efc:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x2223f09)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L2223f09:;
ecx=M32(ebx,8);
esp=esp-0x18u;
M8(ebp-0x4u,0)=0x15u;
edx=esp;
edi=M32(ebp-0x14u,0);
esp=esp-0x8u;
M32(edi,480)=0x0u;
M32(edi,484)=0x0u;
M32(edi,488)=0xffffffffu;
M32(edi,492)=0xffffffffu;
M32(edi,496)=0xbf800000u;
M32(edi,500)=0x42480000u;
eax=M32(ecx,0);
esi=M32(eax,4);
eax=(edi+12);
M32(ebp-0x48u,0)=eax;
eax=(edi+76);
M32(ebp-0x44u,0)=eax;
eax=(edi+144);
M32(ebp-0x40u,0)=eax;
eax=(edi+200);
M32(ebp-0x3cu,0)=eax;
eax=(edi+256);
M32(ebp-0x38u,0)=eax;
eax=(edi+312);
M32(ebp-0x34u,0)=eax;
eax=(edi+368);
M32(ebp-0x30u,0)=eax;
eax=(edi+424);
M32(ebp-0x2cu,0)=eax;
eax=esp;
esp-=4;M32(esp,0)=edx;
M32(eax,0)=0x31c6fe4u;
M32(eax,4)=0x20u;
{u32 t=esi;CP(0x2223fb0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x2223fbd)g_esp=esp;eax=f_1fac590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x20u;
eax=edi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_2223fe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L2223fe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esi+424);
M32(esi,0)=0x398a258u;
SG(ebx);SG(edi);CP(0x222400c)g_esp=esp;eax=f_1fac500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(esi+368);
SG(ebx);SG(edi);CP(0x2224017)g_esp=esp;eax=f_1fac500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(esi+312);
SG(ebx);SG(edi);CP(0x2224022)g_esp=esp;eax=f_1fac500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(esi+256);
SG(ebx);SG(edi);CP(0x222402d)g_esp=esp;eax=f_1fac500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(esi+200);
SG(ebx);SG(edi);CP(0x2224038)g_esp=esp;eax=f_1fac500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(esi+144);
SG(ebx);SG(edi);CP(0x2224043)g_esp=esp;eax=f_1fac500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(esi+76);
SG(ebx);SG(edi);CP(0x222404b)g_esp=esp;eax=f_1fac500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(esi+12);
SG(ebx);SG(edi);CP(0x2224053)g_esp=esp;eax=f_1fac500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2224069;}
L2224059:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x2224066)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2224069:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2224090(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L2224090:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
x0=(V){0,0,0,0};
{double a=v_f(x0),b=MF(esi,496);da=a;db=b;}
esp-=4;M32(esp,0)=edi;
edi=(esi+496);
eax=M32(esi,120);
M32(esp,24)=eax;
if((!(da>db))){goto L22240bd;}
L22240b6:;
eax=M32(esi,56);
M32(esp,24)=eax;
L22240bd:;
eax=M32(ebp,16);
ecx=(ebp+8);
M8(esp,15)=0x0u;
M32(esp,40)=eax;
CP(0x22240d1)g_esp=esp;eax=f_2007010(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,488);
M32(esp,16)=eax;
eax=M32(esi,492);
M32(esp,20)=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L2224111;}
L22240e9:;
if(((i32)fa<(i32)fb)){goto L22240f1;}
L22240eb:;
{u32 a=M32(esp,16),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2224111;}
L22240f1:;
M32(esi,8)=0x0u;
M32(esi,480)=0x0u;
M32(esi,484)=0x0u;
goto L222419c;
L2224111:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L222419c;}
L2224119:;
if(((i32)fr>0)){goto L222411f;}
L222411b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;}
if(0){goto L222419c;}
L222411f:;
edx=M32(esi,480);
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,28)=edx;
edx=M32(esi,484);
{u32 c=(ca<cb)?1:0;u32 b=eax,a=edx;u32 r=(u32)(a-b-c);edx=r;}
eax=M32(esp,28);
{u32 b=M32(esp,16),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,28)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,20),a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(esi,480)=eax;
eax=M32(esp,24);
M32(esp,36)=edx;
M32(esi,484)=edx;
edx=(u32)((i32)eax>>31);
M32(esp,32)=eax;
eax=M32(esp,16);
{u32 b=ecx,a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,20);
{u32 c=(ca<cb)?1:0;u32 b=M32(esi,492),a=ecx;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L222419c;}
L2224170:;
ecx=M32(esp,32);
if(((i32)fa>(i32)fb)){goto L222417a;}
L2224176:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L222419c;}
L222417a:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
M32(esi,8)=0x0u;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
CP(0x2224190)g_esp=esp;eax=f_26d8800(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
M32(esi,480)=eax;
M32(esi,484)=edx;
L222419c:;
ecx=M32(esp,16);
eax=M32(esp,24);
x1=v_d(M32(0x3990f4cu,0));
edx=(u32)((i32)eax>>31);
M32(esi,488)=ecx;
ecx=M32(esp,20);
M32(esi,492)=ecx;
ecx=M32(esi,480);
M32(esp,20)=x1[0];
M32(esp,32)=eax;
M32(esp,28)=edx;
{u32 a=M32(esi,484),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2224245;}
L22241d9:;
if(((i32)fa>(i32)fb)){goto L22241df;}
L22241db:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2224245;}
L22241df:;
eax=M32(esi,8);
edx=(u32)((i32)eax>>31);
{u32 a=edx,b=M32(esi,364);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L22241fc;}
L22241eb:;
if(((i32)fa<(i32)fb)){goto L22241f5;}
L22241ed:;
{u32 a=eax,b=M32(esi,360);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L22241fc;}
L22241f5:;
M8(esp,15)=0x1u;
goto L2224201;
L22241fc:;
M8(esp,15)=0x0u;
L2224201:;
x1=v_d(M32(esi,8));
x0=v_d(M32(esp,24));
x1=S_cvtdq2ps(x1,x1);
{u32 b=M32(esp,32),a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esi,484);
{u32 c=(ca<cb)?1:0;u32 b=M32(esp,28),a=eax;u32 r=(u32)(a-b-c);eax=r;}
M32(esi,480)=ecx;
x0=S_cvtdq2ps(x0,x0);
M32(esi,484)=eax;
M32(esi,8)=0x0u;
x1=S_mulss(x1,v_d(M32(0x3990a00u,0)));
x1=S_divss(x1,x0);
M32(esp,20)=x1[0];
L2224245:;
eax=M32(esp,40);
x0=(V){0,0,0,0};
{u32 t=(esi+8),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(esp,36)=x1[0];
if((da>db)){goto L22243ae;}
L222425e:;
x2=v_d(M32(edi,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
M32(esp,24)=x2[0];
if((!(da>db))){goto L2224279;}
L222426d:;
M32(edi,0)=x1[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
L2224279:;
{u8 a=M8(esp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=v_q(M64(esi,192));
x0=S_cvtpd2ps(x0,x0);
M32(esp,28)=x0[0];
if((fa==fb)){goto L22242a1;}
L2224292:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L22242a1;}
L2224297:;
x0=v_q(M64(esi,304));
goto L22242b4;
L22242a1:;
{u8 a=M8(ebp,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22242be;}
L22242a7:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L22242be;}
L22242ac:;
x0=v_q(M64(esi,248));
L22242b4:;
x0=S_cvtpd2ps(x0,x0);
M32(esp,28)=x0[0];
L22242be:;
ecx=M32(esi,420);
eax=M32(esi,416);
M32(esp,44)=ecx;
ecx=(esp+40);
M32(esp,40)=eax;
CP(0x22242db)g_esp=esp;eax=f_2224430(ecx,0);esp+=4;edx=RG(edx);x0=g_x0;
x3=v_d(M32(esp,20));
ecx=(esp+36);
x4=v_d(M32(esp,24));
eax=(esp+40);
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
x2=x4;
M32(esp,40)=x0[0];
x2=S_subss(x2,x3);
x1=v_d(M32(esi,500));
if((!(da>db))){eax=ecx;}
x0=x4;
x1=S_addss(x1,v_d(M32(0x3990948u,0)));
x0=S_addss(x0,v_d(M32(eax,0)));
x2=S_andps(x2,MV(0x399a940u,0));
x2=S_mulss(x2,v_d(M32(esp,28)));
x3=S_mulss(x3,x1);
x2=S_divss(x2,x0);
x0=x1;
M32(esp,36)=x1[0];
x2=S_mulss(x2,x2);
x4=S_mulss(x4,x2);
x0=S_addss(x0,x2);
M32(esp,32)=x2[0];
x4=S_addss(x4,x3);
M32(esp,28)=x0[0];
x4=S_divss(x4,x0);
M32(edi,0)=x4[0];
ecx=M32(esi,476);
eax=M32(esi,472);
M32(esp,44)=ecx;
ecx=(esp+40);
M32(esp,24)=x4[0];
M32(esp,40)=eax;
CP(0x222437e)g_esp=esp;eax=f_2224430(ecx,0);esp+=4;edx=RG(edx);x0=g_x0;
{double a=v_f(x0),b=MF(esp,24);da=a;db=b;}
eax=(esp+40);
M32(esp,40)=x0[0];
x0=v_d(M32(esp,36));
x0=S_mulss(x0,v_d(M32(esp,32)));
if((!(da>db))){eax=edi;}
x0=S_divss(x0,v_d(M32(esp,28)));
eax=M32(eax,0);
M32(edi,0)=eax;
M32(esi,500)=x0[0];
L22243ae:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
u32 f_22243c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};double da=0,db=0;
L22243c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
x1=v_d(M32(ecx,496));
esp=esp-0xcu;
x0=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
if((!(da>db))){goto L22243ea;}
L22243dd:;
M8(esi,8)=0x0u;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L22243ea:;
ecx=(esp+8);
g_x1=x1;CP(0x22243f3)g_esp=esp;eax=f_21b53c0(ecx,0);esp+=4;edx=RG(edx);
M8(esi,8)=0x1u;
ecx=M32(eax,0);
eax=M32(eax,4);
M32(esi,4)=eax;
eax=esi;
M32(esi,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2224410(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L2224410:;
x0=v_d(M32(ecx,500));
x0=S_addss(x0,v_d(M32(0x3990c70u,0)));
M32(ecx,500)=x0[0];
esp+=4;g_esp=esp;return eax;
}
u32 f_2224430(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2224430:;
eax=M32(ecx,0);
edx=M32(ecx,4);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2224453;}
L222443a:;
{u32 a=edx,b=0x7fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2224453;}
L2224442:;
x0=v_d(M32(0x3990e68u,0));
x0=S_mulss(x0,v_d(M32(0x398f80cu,0)));
esp+=4;SG(edx);g_x0=x0;return eax;
L2224453:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2224470;}
L2224457:;
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2224470;}
L222445f:;
x0=v_d(M32(0x39911c0u,0));
x0=S_mulss(x0,v_d(M32(0x398f80cu,0)));
esp+=4;SG(edx);g_x0=x0;return eax;
L2224470:;
ecx=eax;
CP(0x2224477)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x0=S_cvtsd2ss(x0,x0);
x0=S_mulss(x0,v_d(M32(0x398f80cu,0)));
esp+=4;SG(edx);g_x0=x0;return eax;
}
u32 f_2224490(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2224490:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
M32(ebp-0xcu,0)=0x7fffffffu;
ecx=0;
M32(ebp-0x18u,0)=ebx;
esp-=4;M32(esp,0)=edi;
eax=0;
M32(ebp-0x4u,0)=ecx;
edi=edx;
M32(ebp-0x8u,0)=ecx;
esi=0;
M32(ebp-0x1cu,0)=edi;
{u16 a=(u16)eax,b=M16(ebp,16);u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){goto L2224549;}
L22244c0:;
eax=M32(ebp,12);
ebx=0;
esi=M16(eax,0);
edi=(eax+2);
M32(ebp-0x10u,0)=esi;
M32(ebp-0x14u,0)=edi;
L22244d1:;
eax=(u32)(i32)(i16)(u16)ecx;
edx=edi;
ecx=M32(ebp,8);
edi=0x2u;
ecx=(ecx+eax*2);
eax=(eax&0xffff0000u)|(u16)((u16)esi);
eax=(eax&0xffff0000u)|(u16)((u16)eax-M16(ecx,0));
esi=(ecx+2);
eax=(u32)(i32)(i16)eax;
eax=eax*eax;

L22244f0:;
ecx=(ecx&0xffff0000u)|(u16)(M16(edx,0));
esi=(esi+2);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx-M16(esi-0x2u,0));
edx=(edx+2);
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx*ecx;
eax=eax+ecx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L22244f0;}
L222450a:;
esi=M32(ebp-0xcu,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x8u,0);
edx=(u16)edi;
ecx=(u16)ebx;
if(((i32)fa>=(i32)fb)){edx=ecx;}
{u32 t=(ebp-0x4u),b=0x3u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(u16)edx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x8u,0)=edi;
edx=ecx;
ebx=ecx;
ecx=M32(ebp-0x4u,0);
if(((i32)fa>=(i32)fb)){eax=esi;}
{u16 a=(u16)edi,b=M16(ebp,16);u16 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x10u,0);
edi=M32(ebp-0x14u,0);
M32(ebp-0xcu,0)=eax;
if(((i16)fa<(i16)fb)){goto L22244d1;}
L2224541:;
ebx=M32(ebp-0x18u,0);
esi=edx;
edi=M32(ebp-0x1cu,0);
L2224549:;
ecx=M32(ebp,8);
edx=0x3u;
eax=(u32)(i32)(i16)(u16)esi;
eax=(eax+eax*2);
ecx=(ecx+eax*2);

L2224560:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,0));
ecx=(ecx+2);
M16(ebx,0)=(u16)eax;
ebx=(ebx+2);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2224560;}
L2224571:;
M16(edi,0)=(u16)esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_2224580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2224580:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x38u;
M32(ebp-0x10u,0)=edx;
eax=0x400u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M16(ebp-0x38u,0)=(u16)eax;
esp-=4;M32(esp,0)=esi;
M16(ebp-0x2cu,0)=(u16)eax;
esp-=4;M32(esp,0)=edi;
ecx=(u32)(i32)(i16)M16(ebx,20);
edx=(u32)(i32)(i16)M16(ebx,2);
M32(ebp-0xcu,0)=0x0u;
esi=(edx+ecx);
edx=edx-ecx;
ecx=(u32)(i32)(i16)M16(ebx,4);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx+eax;
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=(u32)(i32)(i16)M16(ebx,18);
esi=esi+0xfffffc00u;
M16(ebp-0x2au,0)=(u16)edx;
M16(ebp-0x36u,0)=(u16)esi;
edi=(ecx+eax);
ecx=ecx-eax;
eax=(u32)(i32)(i16)M16(ebx,16);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=edx+ecx;
{u32 n=2;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
ecx=(u32)(i32)(i16)M16(ebx,6);
edi=edi-esi;
M16(ebp-0x28u,0)=(u16)edx;
M16(ebp-0x34u,0)=(u16)edi;
esi=(ecx+eax);
ecx=ecx-eax;
eax=(u32)(i32)(i16)M16(ebx,14);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=edx+ecx;
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=(u32)(i32)(i16)M16(ebx,8);
esi=esi-edi;
M16(ebp-0x26u,0)=(u16)edx;
M16(ebp-0x32u,0)=(u16)esi;
edi=(ecx+eax);
ecx=ecx-eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=2;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi-esi;
M16(ebp-0x30u,0)=(u16)edi;
esi=(ecx+edx);
ecx=(u32)(i32)(i16)M16(ebx,12);
edx=(u32)(i32)(i16)M16(ebx,10);
M16(ebp-0x24u,0)=(u16)esi;
eax=(edx+ecx);
edx=edx-ecx;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx+esi;
eax=eax-edi;
M16(ebp-0x22u,0)=(u16)edx;
esi=0;
M16(ebp-0x2eu,0)=(u16)eax;
edi=0x7ff8u;
M32(ebp-0x4u,0)=esi;
edx=(ebp-0x38u);
ecx=edi;
CP(0x2224656)g_esp=esp;eax=f_2227d40(ecx,edx);esp+=4;
ecx=0x31c541au;
ebx=(u16)eax;
M32(ebp-0x1cu,0)=ecx;
L2224661:;
{u32 a=esi,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22247fc;}
L222466a:;
eax=(u16)ebx;
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0xcu,0);
esi=(u16)edi;
edi=M16(ecx,0);
ecx=(ebp-0x38u);
M32(ebp-0x14u,0)=esi;
eax=(eax+eax*2);
eax=(ecx+eax*4);
ecx=edi;
edx=eax;
M32(ebp-0x20u,0)=eax;
CP(0x2224691)g_esp=esp;eax=f_2227d40(ecx,edx);esp+=4;
ebx=(u16)eax;
eax=M32(ebp-0x8u,0);
ecx=(u32)(i32)(i16)(u16)eax;
eax=(u32)(i32)(i16)(u16)ebx;
ecx=ecx*eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L22247ca;}
L22246a8:;
M32(ebp-0x18u,0)=0x4u;

L22246b0:;
edx=M32(ebp-0x20u,0);
ecx=(ecx&0xffff0000u)|(u16)((u16)esi);
eax=(eax&0xffff0000u)|(u16)((u16)edi);
{u32 n=1;u16 a=(u16)ecx;u16 r=(u16)((i32)(i16)a>>n);ecx=(ecx&0xffff0000u)|(u16)(r);}
{u32 n=1;u16 a=(u16)eax;u16 r=(u16)((i32)(i16)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
esi=(eax+ecx);
ecx=esi;
CP(0x22246c9)g_esp=esp;eax=f_2227d40(ecx,edx);esp+=4;
edx=(u16)eax;
eax=(u32)(i32)(i16)(u16)edx;
ecx=(u32)(i32)(i16)(u16)ebx;
eax=eax*ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L22246e0;}
L22246d9:;
ecx=edx;
M32(ebp-0x8u,0)=ecx;
goto L22246e2;
L22246e0:;
ebx=edx;
L22246e2:;
ecx=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=(u16)ecx;
edx=(u16)esi;
if(((i32)fr>0)){edx=ecx;}
ecx=(u16)edx;
M32(ebp-0x14u,0)=ecx;
ecx=(u16)esi;
edx=(u16)edi;
if(((i32)fr>0)){edx=ecx;}
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=(u16)edx;
ecx=eax;
edi=eax;
eax=M32(ebp-0x14u,0);
esi=(u16)eax;
M32(ebp-0x14u,0)=esi;
if((fa!=fb)){goto L22246b0;}
L2224715:;
eax=(u16)eax;
eax=eax-edi;
eax=(u16)eax;
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x8u,0);
eax=eax-ebx;
eax=(u16)eax;
M32(ebp-0x8u,0)=eax;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L2224732;}
L2224730:;
goto L2224799;
L2224732:;
ecx=(u16)eax;
eax=(u32)(i32)(i16)eax;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
M32(ebp-0x14u,0)=ecx;
eax=eax-edx;
eax=(u16)eax;
esi=eax;
M32(ebp-0x8u,0)=eax;
edx=(edx&0xffff0000u)|(u16)((u16)eax);
eax=(u32)(i32)(i16)(u16)edx;
{u16 a=(u16)esi,b=(u16)esi;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L2224803;}
L2224755:;
esi=0xfffffff0u;
L222475a:;
eax=0x7fffffffu;
L222475f:;
edx=(u32)(i32)(i16)(u16)eax;
ecx=0x13u;
eax=M32(ebp-0x18u,0);
ecx=ecx-esi;
eax=(u32)(i32)(i16)eax;
edx=edx*eax;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=(u16)edx;
eax=ecx;
{u32 a=eax;u32 r=0-a;eax=r;}
{u16 a=M16(ebp-0x14u,0),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
edx=(u16)eax;
eax=ecx;
if(((i16)fa>=(i16)fb)){edx=eax;}
eax=(u32)(i32)(i16)(u16)ebx;
ecx=(u32)(i32)(i16)(u16)edx;
ecx=ecx*eax;
eax=edi;
{u32 n=10;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax-ecx;
ecx=(u16)eax;
L2224799:;
esi=M32(ebp-0x4u,0);
edx=M32(ebp-0x10u,0);
M16(edx+esi*2,0)=(u16)ecx;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x4u,0)=esi;
{u32 a=esi,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22247d0;}
L22247ac:;
esi=M32(ebp-0xcu,0);
edx=(ebp-0x38u);
{u32 a=esi;u32 r=a-1;esi=r;}
edi=(u16)ecx;
esi=esi&0x1u;
M32(ebp-0xcu,0)=esi;
eax=(esi+esi*2);
edx=(edx+eax*4);
CP(0x22247c7)g_esp=esp;eax=f_2227d40(ecx,edx);esp+=4;
ebx=(u16)eax;
L22247ca:;
edx=M32(ebp-0x10u,0);
esi=M32(ebp-0x4u,0);
L22247d0:;
ecx=M32(ebp-0x1cu,0);
ecx=ecx+0x2u;
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=0x31c5490u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2224661;}
L22247e5:;
{u32 a=esi,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22247fc;}
L22247ea:;
x0=MV(0x31c53a0u,0);
MV(edx,0)=x0;
eax=M32(0x31c53b0u,0);
M32(edx,16)=eax;
L22247fc:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L2224803:;
ecx=eax;
{u16 a=(u16)esi,b=(u16)esi;u16 r=a&b;(void)r;fr=r;}
{u32 a=ecx;u32 r=~a;ecx=r;}
if(!((i16)fr<0)){ecx=eax;}
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
eax=(eax&0xffff0000u)|(u16)((u16)eax-0x11u);
eax=(u16)eax;
ecx=(ecx&0xffff0000u)|(u16)((u16)eax);
M32(ebp-0x20u,0)=eax;
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
esi=(u16)eax;
{u16 a=(u16)edx,b=(u16)edx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L222475a;}
L222485c:;
ecx=(u32)(i32)(i16)(u16)edx;
eax=0x1fff8000u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2224865);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=M32(ebp-0x20u,0);
esi=(u16)ecx;
goto L222475f;
}
u32 f_2224880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2224880:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
eax=(edx+4);
M32(edx,0)=0x1000000u;
edx=(u32)(i32)(i16)M16(ecx,0);
edx=edx*0xfffffc00u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(eax,0)=edx;
edx=(ecx+4);
ecx=0x2u;
M32(ebp-0x4u,0)=edx;
eax=eax+0x4u;
M32(ebp-0x10u,0)=ecx;

L22248b0:;
ebx=M32(eax-0x8u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebp-0x8u,0)=ebx;
M32(eax,0)=ebx;
M32(ebp-0xcu,0)=ecx;

L22248c0:;
ebx=M32(eax-0x4u,0);
eax=(eax-0x4u);
edx=(u32)(i32)(i16)M16(edx,0);
esi=ebx;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=ebx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esi=esi&0x7fffu;
esi=esi*edx;
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx*edx;
edx=M32(ebp-0x4u,0);
{u32 n=15;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi+ecx;
ecx=M32(eax-0x4u,0);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=ecx-esi;
ecx=ecx+M32(ebp-0x8u,0);
{u32 t=(ebp-0xcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(eax,4)=ecx;
M32(ebp-0x8u,0)=ebx;
if((fa!=fb)){goto L22248c0;}
L2224900:;
ecx=(u32)(i32)(i16)M16(edx,0);
edx=edx+0x4u;
{u32 n=10;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx-ecx;
M32(ebp-0x4u,0)=edx;
ecx=M32(ebp-0x10u,0);
M32(eax,0)=ebx;
eax=(eax+ecx*4);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22248b0;}
L222491f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_2224930(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L2224930:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=edx;
ecx=(ecx&0xffff0000u)|(u16)(M16(ebp,12));
edx=M32(ebp,8);
eax=(u32)(i32)(i16)(u16)ecx;
M32(ebp-0x8u,0)=esi;
x0=v_d(eax);
x0=S_punpcklwd(x0,x0);
x0=S_pshufd(x0,x0,0);
if(((i32)fa<(i32)fb)){goto L2224a60;}
L2224964:;
eax=(edx+158);
ebx=(edi+158);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L222497c;}
L2224974:;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2224a60;}
L222497c:;
x2=MV(0x3997740u,0);
ecx=(edx+24);
eax=0xbu;
x0=v_q(v_lo64(x0));
x1=S_pmovsxwd(x1,x0);
edx=edx-edi;
ebx=0x5u;
x3=v_d(eax);
eax=(edi+8);
L22249a2:;
x0=v_q(M64(ecx-0x18u,0));
eax=(eax+32);
ecx=(ecx+32);
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x1);
x0=S_paddd(x0,x2);
x0=S_psrad(x0,v_lo64(x3));
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
M64(eax-0x28u,0)=v_lo64(x0);
x0=v_q(M64(eax+edx-0x20u,0));
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x1);
x0=S_paddd(x0,x2);
x0=S_psrad(x0,v_lo64(x3));
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
M64(eax-0x20u,0)=v_lo64(x0);
x0=v_q(M64(ecx-0x28u,0));
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x1);
x0=S_paddd(x0,x2);
x0=S_psrad(x0,v_lo64(x3));
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
M64(eax-0x18u,0)=v_lo64(x0);
x0=v_q(M64(ecx-0x20u,0));
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x1);
x0=S_paddd(x0,x2);
x0=S_psrad(x0,v_lo64(x3));
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
M64(eax-0x10u,0)=v_lo64(x0);
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L22249a2;}
L2224a5e:;
goto L2224a8e;
L2224a60:;
ebx=(u32)(i32)(i16)(u16)ecx;
edx=edx-edi;
ecx=edi;
esi=0x50u;

L2224a70:;
eax=(u32)(i32)(i16)M16(ecx+edx,0);
ecx=(ecx+2);
eax=eax*ebx;
eax=eax+0x400u;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ecx-0x2u,0)=(u16)eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2224a70;}
L2224a8b:;
esi=M32(ebp-0x8u,0);
L2224a8e:;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2224b58;}
L2224a9b:;
eax=0x3u;
edx=esi;
ecx=0;
x3=(V){0,0,0,0};
x2=(V){0,0,0,0};
edx=edx-edi;
x4=v_d(eax);
eax=(edi+8);
L2224ab3:;
x0=v_q(M64(esi+ecx*2,0));
eax=(eax+16);
x1=S_pmovsxwd(x1,x0);
x0=v_q(M64(eax-0x18u,0));
ecx=ecx+0x8u;
x0=S_pmovsxwd(x0,x0);
x1=S_psubd(x1,x0);
x1=S_psrad(x1,v_lo64(x4));
x0=S_pshuflw(x0,x1,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x0);
x3=S_paddd(x3,x0);
x0=v_q(M64(edx+eax-0x10u,0));
x1=S_pmovsxwd(x1,x0);
x0=v_q(M64(eax-0x10u,0));
x0=S_pmovsxwd(x0,x0);
x1=S_psubd(x1,x0);
x1=S_psrad(x1,v_lo64(x4));
x0=S_pshuflw(x0,x1,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x0);
x2=S_paddd(x2,x0);
{u32 a=ecx,b=0x50u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2224ab3;}
L2224b31:;
x2=S_paddd(x2,x3);
x0=x2;
x0=S_psrldq(x0,8);
x2=S_paddd(x2,x0);
x0=x2;
edi=M32(esp,0);esp+=4;
x0=S_psrldq(x0,4);
x2=S_paddd(x2,x0);
esi=M32(esp,0);esp+=4;
eax=x2[0];
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L2224b58:;
eax=edi;
edx=(esi+2);
ebx=0;
eax=eax-esi;
M32(ebp-0x4u,0)=ebx;
esi=0;
M32(ebp-0xcu,0)=eax;

L2224b70:;
eax=(u32)(i32)(i16)M16(edi+esi*2,0);
edx=(edx+4);
ecx=(u32)(i32)(i16)M16(edx-0x6u,0);
esi=esi+0x2u;
ecx=ecx-eax;
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(u32)(i32)(i16)(u16)ecx;
ecx=(u32)(i32)(i16)M16(edx-0x4u,0);
eax=eax*eax;
ebx=ebx+eax;
eax=M32(ebp-0xcu,0);
eax=(u32)(i32)(i16)M16(eax+edx-0x4u,0);
ecx=ecx-eax;
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(u32)(i32)(i16)(u16)ecx;
ecx=M32(ebp-0x4u,0);
eax=eax*eax;
ecx=ecx+eax;
M32(ebp-0x4u,0)=ecx;
{u32 a=esi,b=0x4fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2224b70;}
L2224baf:;
eax=0;
{u32 a=esi,b=0x50u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2224bcf;}
L2224bb6:;
ecx=M32(ebp-0x8u,0);
eax=(u32)(i32)(i16)M16(edi+esi*2,0);
ecx=(u32)(i32)(i16)M16(ecx+esi*2,0);
ecx=ecx-eax;
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(u32)(i32)(i16)(u16)ecx;
ecx=M32(ebp-0x4u,0);
eax=eax*eax;
L2224bcf:;
edi=M32(esp,0);esp+=4;
ecx=ecx+ebx;
esi=M32(esp,0);esp+=4;
eax=eax+ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_2224be0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;u32 df=0;
L2224be0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x138u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
M32(ebp-0x1cu,0)=ecx;
ecx=0;
esp-=4;M32(esp,0)=edi;
edi=0x22fu;
M32(ebp-0x18u,0)=edx;
esi=(esi-0x2u);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(esi-0x2u);
if((ca>=cb)){ecx=eax;}
esi=esi+0x2u;
esp-=4;M32(esp,0)=ecx;
M32(ebp,16)=ecx;
eax=(esi+80);
{u32 a=eax,b=0x280u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp,12);
if((ca>=cb)){esi=edi;}
esi=esi-ecx;
eax=(edx+eax*2);
{u32 a=esi;u32 r=a+1;esi=r;}
esp-=4;M32(esp,0)=eax;
edx=(edx+ecx*2);
ecx=(ebp-0x30u);
eax=(esi+79);
esp-=4;M32(esp,0)=eax;
CP(0x2224c36)g_esp=esp;eax=f_2227e60(ecx,edx);esp+=4;
esp=esp+0xcu;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x2224c43)g_esp=esp;eax=f_203d5b0(0,0);esp+=4;edx=RG(edx);
edx=eax;
esp=esp+0x8u;
ecx=edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx|ecx;
ecx=edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx|ecx;
ecx=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx|ecx;
ecx=0x20u;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx|eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|edx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx-(u16)eax);
edi=(u32)(i32)(i16)(u16)ecx;
edi=edi-0xfu;
x1=v_d(edi);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2224d47;}
L2224c95:;
eax=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2224d5f;}
L2224c9f:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2224d33;}
L2224ca8:;
ecx=esi;
ecx=ecx&0xfffffff0u;

L2224cb0:;
x0=MV(ebp+eax*4-0x30u,0);
x0=S_psrad(x0,v_lo64(x1));
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
M64(ebp+eax*2-0x10u,0)=v_lo64(x0);
x0=MV(ebp+eax*4-0x20u,0);
x0=S_psrad(x0,v_lo64(x1));
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
M64(ebp+eax*2-0x8u,0)=v_lo64(x0);
x0=MV(ebp+eax*4-0x10u,0);
x0=S_psrad(x0,v_lo64(x1));
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
M64(ebp+eax*2,0)=v_lo64(x0);
x0=MV(ebp+eax*4,0);
x0=S_psrad(x0,v_lo64(x1));
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
M64(ebp+eax*2,8)=v_lo64(x0);
eax=eax+0x10u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2224cb0;}
L2224d2f:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2224d80;}
L2224d33:;
edx=M32(ebp+eax*4-0x30u,0);
ecx=edi;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M16(ebp+eax*2-0x10u,0)=(u16)edx;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2224d33;}
L2224d45:;
goto L2224d5f;
L2224d47:;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2224d5f;}
L2224d4d:;

L2224d50:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp+ecx*4-0x30u,0));
M16(ebp+ecx*2-0x10u,0)=(u16)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2224d50;}
L2224d5f:;
{u32 a=esi,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2224d80;}
L2224d64:;
edx=(esi+esi);
ecx=0xau;
ecx=ecx-edx;
edi=(ebp-0x10u);
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=edi+edx;
eax=0;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;cf=((u32)a>>(n-1))&1;}
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
{u32 c=cf?1:0;u32 b=ecx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
rep_stos2(edi,eax,ecx,df);if(df)edi-=ecx*2;else edi+=ecx*2;ecx=0;
L2224d80:;
edx=(ebp-0x10u);
ecx=(ebp-0x134u);
CP(0x2224d8e)g_esp=esp;eax=f_2228070(ecx,edx);esp+=4;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ebx=0;
edx=0;
edi=0x80000000u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2224dbc;}
L2224d9e:;

L2224da0:;
ecx=M32(ebp+edx*4-0x134u,0);
eax=edx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=ebx;}
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=eax;
if(((i32)fa<=(i32)fb)){ecx=edi;}
edi=ecx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2224da0;}
L2224dbc:;
ecx=M32(ebp,16);
edx=M32(ebp-0x1cu,0);
eax=(ecx+1);
eax=(ebx+eax*4);
M32(edx,0)=eax;
eax=(ebx+3);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp,16)=eax;
edi=(ecx+eax);
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2224e1b;}
L2224ddb:;
edx=0x3u;
edx=edx-ecx;
{u32 b=eax,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L2224df9;}
L2224de6:;
eax=0;
edi=(ebp-0xe4u);
ecx=edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;cf=((u32)a>>(n-1))&1;}
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
{u32 c=cf?1:0;u32 b=ecx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
rep_stos2(edi,eax,ecx,df);if(df)edi-=ecx*2;else edi+=ecx*2;ecx=0;
L2224df9:;
ecx=(edx+edx);
eax=0xacu;
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xe4u);
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
CP(0x2224e16)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L2224e78;
L2224e1b:;
edx=M32(ebp-0x18u,0);
eax=(edi+83);
edx=edx+0xfffffffau;
edx=(edx+edi*2);
{u32 a=eax,b=0x280u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2224e69;}
L2224e2e:;
edi=edi+0xfffffdd3u;
eax=0xacu;
esi=(edi+edi);
eax=eax-esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
eax=(ebp-0xe4u);
esp-=4;M32(esp,0)=eax;
CP(0x2224e4c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=(ebp-0x38u);
esp=esp+0xcu;
edx=edx-esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2224e78;}
L2224e58:;
ecx=edi;
eax=0;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;cf=((u32)a>>(n-1))&1;}
edi=edx;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
{u32 c=cf?1:0;u32 b=ecx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
rep_stos2(edi,eax,ecx,df);if(df)edi-=ecx*2;else edi+=ecx*2;ecx=0;
goto L2224e78;
L2224e69:;
ecx=0x2bu;
edi=(ebp-0xe4u);
esi=edx;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
L2224e78:;
eax=M32(ebp,16);
edx=(ebp-0xe4u);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-ebx;
esp-=4;M32(esp,0)=0x50u;
esp-=4;M32(esp,0)=0x7u;
ecx=(eax*8);
ecx=ecx-eax;
eax=M16(ecx*2+0x31c53e0u,0);
M16(ebp-0x8u,0)=(u16)eax;
eax=M16(ecx*2+0x31c53e2u,0);
M16(ebp-0xau,0)=(u16)eax;
eax=M16(ecx*2+0x31c53e4u,0);
M16(ebp-0xcu,0)=(u16)eax;
eax=M16(ecx*2+0x31c53e6u,0);
M16(ebp-0xeu,0)=(u16)eax;
eax=M16(ecx*2+0x31c53e8u,0);
M16(ebp-0x10u,0)=(u16)eax;
eax=M16(ecx*2+0x31c53eau,0);
M16(ebp-0x12u,0)=(u16)eax;
eax=M16(ecx*2+0x31c53ecu,0);
ecx=(ebp-0xd8u);
M16(ebp-0x14u,0)=(u16)eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
CP(0x2224ef6)g_esp=esp;eax=f_21dd090(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,20);
edx=(ebp-0xe4u);
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x50u;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=0x8000u;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
CP(0x2224f13)g_esp=esp;eax=f_21f21e0(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x10u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_2224f20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L2224f20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
eax=edx;
ebx=ebx|0xffffffffu;
esp-=4;M32(esp,0)=esi;
edx=ecx;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=edi;
eax=M32(eax,0);
esi=eax;
esi=esi-edi;
M32(ebp-0xcu,0)=edx;
ecx=ecx-eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=esi;}
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2224f55;}
L2224f4d:;
M32(edx,0)=0x0u;
ebx=ecx;
L2224f55:;
esi=M32(ebp-0x4u,0);
M32(ebp-0x8u,0)=edi;
eax=M32(esi,4);
ecx=eax;
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=ecx-edi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x8u,0);
if((ca>=cb)){eax=ecx;}
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2224f79;}
L2224f71:;
M32(edx,0)=0x1u;
ebx=eax;
L2224f79:;
eax=M32(esi,8);
ecx=eax;
ecx=ecx-edi;
esi=edi;
esi=esi-eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){esi=ecx;}
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2224f95;}
L2224f8d:;
M32(edx,0)=0x2u;
ebx=esi;
L2224f95:;
eax=M32(ebp-0x4u,0);
esi=edi;
eax=M32(eax,12);
ecx=eax;
ecx=ecx-edi;
esi=esi-eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){esi=ecx;}
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2224fb4;}
L2224fac:;
M32(edx,0)=0x3u;
ebx=esi;
L2224fb4:;
eax=M32(ebp-0x4u,0);
esi=edi;
eax=M32(eax,16);
ecx=eax;
ecx=ecx-edi;
esi=esi-eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){esi=ecx;}
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2224fd3;}
L2224fcb:;
M32(edx,0)=0x4u;
ebx=esi;
L2224fd3:;
eax=M32(ebp-0x4u,0);
esi=edi;
eax=M32(eax,20);
ecx=eax;
ecx=ecx-edi;
esi=esi-eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){esi=ecx;}
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2224ff2;}
L2224fea:;
M32(edx,0)=0x5u;
ebx=esi;
L2224ff2:;
eax=M32(ebp-0x4u,0);
esi=edi;
eax=M32(eax,24);
ecx=eax;
ecx=ecx-edi;
esi=esi-eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){esi=ecx;}
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2225011;}
L2225009:;
M32(edx,0)=0x6u;
ebx=esi;
L2225011:;
eax=M32(ebp-0x4u,0);
ecx=M32(eax,28);
eax=edi;
edx=ecx;
eax=eax-ecx;
edx=edx-edi;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(esp,0);esp+=4;
if((ca>=cb)){eax=edx;}
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=M32(esp,0);esp+=4;
if((ca>=cb)){goto L2225034;}
L222502b:;
eax=M32(ebp-0xcu,0);
M32(eax,0)=0x7u;
L2225034:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_2225040(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2225040:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=ecx;
esi=edx;
M32(ebp-0x8u,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0xcu,0)=esi;
CP(0x222505d)g_esp=esp;eax=f_203d500(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(u16)eax;
esp=esp+0x8u;
M32(ebp-0x18u,0)=eax;
eax=M32(ebp,12);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax*M32(ebp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L2225075;}
L2225072:;
esi=(esi+eax*2);
L2225075:;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x2225083)g_esp=esp;eax=f_203d500(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(u16)eax;
esp=esp+0x8u;
esi=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0x18u,0);
ecx=(u32)(i32)(i16)(u16)eax;
eax=0x7fffffffu;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2225098);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=esi*ecx;
ecx=eax;
eax=esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x22250a2);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22250ac;}
L22250a8:;
ecx=0;
goto L22250f5;
L22250ac:;
ecx=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
{u32 a=ecx;u32 r=~a;ecx=r;}
if(!((i32)fr<0)){ecx=eax;}
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
ecx=0x1fu;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
{u16 a=(u16)eax;u16 r=a-1;eax=(eax&0xffff0000u)|(u16)(r);}
eax=(u16)eax;
eax=(u32)(i32)(i16)eax;
ecx=ecx-eax;
L22250f5:;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4u,0)=ecx;
x4=v_d(ecx);
if((fa<=fb)){goto L2225295;}
L2225106:;
eax=M32(ebp,16);
esi=M32(ebp-0xcu,0);
edi=M32(0x3ee01b8u,0);
edx=M32(ebp,8);
ecx=(eax+eax);
{u32 a=eax;u32 r=0-a;eax=r;}
eax=eax+eax;
M32(ebp-0x20u,0)=ecx;
M32(ebp,16)=eax;
eax=ebx;
eax=eax-esi;
ebx=esi;
ebx=ebx-M32(ebp-0x8u,0);
M32(ebp-0x14u,0)=eax;
M32(ebp-0x18u,0)=ebx;
L2225131:;
ecx=0;
eax=0;
M32(ebp-0x10u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22251d3;}
L2225140:;
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22251d3;}
L2225149:;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22251d3;}
L2225152:;
ecx=M32(ebp-0x8u,0);
edi=edx;
edi=edi&0xfffffff8u;
x3=(V){0,0,0,0};
x2=(V){0,0,0,0};
ecx=ecx+0x8u;
L2225163:;
x0=v_q(M64(esi+eax*2,0));
ecx=(ecx+16);
x1=S_pmovsxwd(x1,x0);
x0=v_q(M64(ecx-0x18u,0));
eax=eax+0x8u;
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x1);
x0=S_psrad(x0,v_lo64(x4));
x3=S_paddd(x3,x0);
x0=v_q(M64(ecx+ebx-0x10u,0));
x1=S_pmovsxwd(x1,x0);
x0=v_q(M64(ecx-0x10u,0));
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x1);
x0=S_psrad(x0,v_lo64(x4));
x2=S_paddd(x2,x0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2225163;}
L22251b0:;
x2=S_paddd(x2,x3);
x0=x2;
x0=S_psrldq(x0,8);
x2=S_paddd(x2,x0);
x0=x2;
x0=S_psrldq(x0,4);
x2=S_paddd(x2,x0);
ecx=x2[0];
M32(ebp-0x10u,0)=ecx;
L22251d3:;
edi=0;
ebx=0;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L222525b;}
L22251df:;
ecx=edx;
ecx=ecx-eax;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2225236;}
L22251e8:;
ecx=(edx-0x1u);
esi=(esi+eax*2);
M32(ebp-0x1cu,0)=ecx;
esi=esi+0x2u;
L22251f4:;
ecx=M32(ebp-0x8u,0);
esi=(esi+4);
edx=(u32)(i32)(i16)M16(ecx+eax*2,0);
eax=eax+0x2u;
ecx=(u32)(i32)(i16)M16(esi-0x6u,0);
edx=edx*ecx;
ecx=M32(ebp-0x4u,0);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=M32(ebp-0x14u,0);
edi=edi+edx;
edx=(u32)(i32)(i16)M16(esi+ecx-0x4u,0);
ecx=(u32)(i32)(i16)M16(esi-0x4u,0);
edx=edx*ecx;
ecx=M32(ebp-0x4u,0);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=eax;
ebx=ebx+edx;
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22251f4;}
L222522c:;
edx=M32(ebp,8);
esi=M32(ebp-0xcu,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2225253;}
L2225236:;
ecx=M32(ebp-0x8u,0);
edx=(u32)(i32)(i16)M16(esi+eax*2,0);
eax=(u32)(i32)(i16)M16(ecx+eax*2,0);
ecx=M32(ebp-0x4u,0);
edx=edx*eax;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=M32(ebp-0x10u,0);
ecx=ecx+edx;
edx=M32(ebp,8);
goto L2225256;
L2225253:;
ecx=M32(ebp-0x10u,0);
L2225256:;
eax=(ebx+edi);
ecx=ecx+eax;
L222525b:;
eax=M32(ebp,16);
{u32 t=(ebp-0x14u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp,20);
ebx=M32(ebp-0x18u,0);
esi=esi+M32(ebp-0x20u,0);
ebx=ebx+M32(ebp-0x20u,0);
M32(eax,0)=ecx;
eax=eax+0x4u;
{u32 t=(ebp+12);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edi=M32(0x3ee01b8u,0);
M32(ebp-0xcu,0)=esi;
M32(ebp-0x18u,0)=ebx;
M32(ebp,20)=eax;
if((fa!=fb)){goto L2225131;}
L222528b:;
eax=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2225295:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_22252a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 of=0;
L22252a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28357bdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10cu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x38u,0)=ebx;
esp-=4;M32(esp,0)=edi;
ecx=M32(ebx,8);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx-M32(ebx,8);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x3cu,0)=esi;
M32(ebp-0x4u,0)=esi;
ecx=M32(ebx,12);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22252f3;}
L22252e5:;
eax=M32(ebp,8);
edi=M32(ebp,12);
M32(ebp-0x24u,0)=eax;
M32(ebp-0x30u,0)=edi;
goto L2225346;
L22252f3:;
eax=M32(ebp,12);
edx=0;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x22252f8);eax=(u32)(n/d);edx=(u32)(n%d);}
ecx=0;
edx=0x2u;
edi=eax;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
M32(ebp-0x30u,0)=edi;
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x2225315)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22257ab;}
L2225322:;
edx=M32(ebx,16);
ecx=0;
M32(ebp-0x3cu,0)=esi;
M32(ebp-0x24u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2225346;}
L2225331:;
eax=M32(ebp,8);
eax=(eax&0xffff0000u)|(u16)(M16(eax+edx*2,0));
M16(esi+ecx*2,0)=(u16)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+M32(ebx,12);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2225331;}
L2225344:;
eax=esi;
L2225346:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x222534d)g_esp=esp;eax=f_203d500(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(u16)eax;
esp=esp+0x8u;
M16(ebx,24)=(u16)eax;
eax=M32(ebx,4);
{u32 a=eax,b=0x7d00u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L22253bd;}
L2225361:;
if((fa==fb)){goto L22253ad;}
L2225363:;
{u32 a=eax,b=0x1f40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2225391;}
L222536a:;
{u32 a=eax,b=0x3e80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L222540b;}
L2225375:;
eax=0x5u;
M32(ebp-0x14u,0)=0x31c7034u;
M32(ebp-0x28u,0)=0x3u;
M32(ebp-0x1cu,0)=0x4u;
goto L22253de;
L2225391:;
eax=0x3u;
M32(ebp-0x14u,0)=0x31c702cu;
M32(ebp-0x28u,0)=0x2u;
M32(ebp-0x1cu,0)=0x2u;
goto L22253de;
L22253ad:;
M32(ebp-0x14u,0)=0x31c701cu;
M32(ebp-0x1cu,0)=0x8u;
goto L22253d2;
L22253bd:;
{u32 a=eax,b=0xbb80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L222540b;}
L22253c4:;
M32(ebp-0x14u,0)=0x31c700cu;
M32(ebp-0x1cu,0)=0xcu;
L22253d2:;
M32(ebp-0x28u,0)=0x4u;
eax=0x7u;
L22253de:;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x20u,0)=eax;
edx=(ebx+26);
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
edi=M32(ebp-0x24u,0);
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
ecx=ecx-eax;
edi=edi-0x2u;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp-=4;M32(esp,0)=0x6eu;
esp-=4;M32(esp,0)=edx;
eax=(edi+eax*2);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x2225408)g_esp=esp;eax=f_203d8c0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x20u;
L222540b:;
eax=(ebp-0x114u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x32u;
esp-=4;M32(esp,0)=0x32u;
edx=(ebx+126);
ecx=(ebx+146);
CP(0x2225426)g_esp=esp;eax=f_2225040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x114u);
esp-=4;M32(esp,0)=0x32u;
esp-=4;M32(esp,0)=eax;
CP(0x2225434)g_esp=esp;eax=f_203d5b0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x18u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222547c;}
L222543b:;
ecx=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
{u32 a=ecx;u32 r=~a;ecx=r;}
if(!((i32)fr<0)){ecx=eax;}
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
{u16 a=(u16)eax;u16 r=a-1;eax=(eax&0xffff0000u)|(u16)(r);}
eax=(u16)eax;
L222547c:;
eax=(u32)(i32)(i16)eax;
ecx=0x11u;
ecx=ecx-eax;
edx=0x32u;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){eax=ecx;}
ecx=(ebx+246);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x114u);
esp-=4;M32(esp,0)=eax;
CP(0x22254a3)g_esp=esp;eax=f_203cf80(ecx,edx);esp+=4;edx=RG(edx);
eax=(ebp-0x28u);
edx=0x32u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
ecx=(ebx+246);
esp-=4;M32(esp,0)=0x1u;
CP(0x22254c0)g_esp=esp;eax=f_2225920(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebx,8);
esp=esp+0x18u;
ecx=(eax+eax*4);
eax=M32(ebp-0x18u,0);
edi=(eax+ecx*4);
eax=(u32)(i32)(i16)M16(ebx,24);
eax=eax*eax;
M32(ebp-0x18u,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22254e1;}
L22254dd:;
edx=0;
goto L2225522;
L22254e1:;
ecx=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
{u32 a=ecx;u32 r=~a;ecx=r;}
if(!((i32)fr<0)){ecx=eax;}
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
{u16 a=(u16)eax;u16 r=a-1;eax=(eax&0xffff0000u)|(u16)(r);}
edx=(u16)eax;
L2225522:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L222552a;}
L2225526:;
eax=0;
goto L2225568;
L222552a:;
eax=edi;
if(!((i32)fr<0)){goto L2225530;}
L222552e:;
{u32 a=eax;u32 r=~a;eax=r;}
L2225530:;
ecx=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
{u16 a=(u16)eax;u16 r=a-1;eax=(eax&0xffff0000u)|(u16)(r);}
eax=(u16)eax;
L2225568:;
eax=(u32)(i32)(i16)eax;
ecx=0x1fu;
ecx=ecx-eax;
eax=(u32)(i32)(i16)(u16)edx;
ecx=ecx-eax;
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){edx=ecx;}
ecx=M32(ebp-0x2cu,0);
eax=ecx;
M32(ebp-0x14u,0)=edx;
eax=eax-edi;
edi=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ebx=(edi+eax*2);
edi=(edi+ecx*2);
edx=ebx;
ecx=ebx;
CP(0x222559c)g_esp=esp;eax=f_2068e70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
edx=edi;
M32(ebp-0x24u,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x22255ae)g_esp=esp;eax=f_2068e70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
edx=edi;
M32(ebp-0x20u,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x22255c0)g_esp=esp;eax=f_2068e70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x20u,0);
esp=esp+0x18u;
ebx=M32(ebp-0x38u,0);
ecx=ebx;
M32(ebp-0x1cu,0)=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
CP(0x22255dd)g_esp=esp;eax=f_22257e0(ecx,0);esp+=20;edx=RG(edx);
M8(ebp-0x14u,0)=(u8)eax;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L22255fe;}
L22255e4:;
eax=M32(ebx,0);
ecx=(ebp-0x18u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
{u32 t=M32(eax,4);CP(0x22255f6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x34u,0);
goto L222573d;
L22255fe:;
edx=M32(ebp-0x24u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2225609;}
L2225605:;
eax=0;
goto L2225647;
L2225609:;
eax=edx;
if(!((i32)fr<0)){goto L222560f;}
L222560d:;
{u32 a=eax;u32 r=~a;eax=r;}
L222560f:;
ecx=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
{u16 a=(u16)eax;u16 r=a-1;eax=(eax&0xffff0000u)|(u16)(r);}
eax=(u16)eax;
L2225647:;
eax=(u32)(i32)(i16)eax;
ecx=0x10u;
ecx=ecx-eax;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){eax=ecx;}
M32(ebp-0x2cu,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2225661;}
L222565d:;
eax=0;
goto L222569f;
L2225661:;
eax=edi;
if(!((i32)fr<0)){goto L2225667;}
L2225665:;
{u32 a=eax;u32 r=~a;eax=r;}
L2225667:;
ecx=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
{u16 a=(u16)eax;u16 r=a-1;eax=(eax&0xffff0000u)|(u16)(r);}
eax=(u16)eax;
L222569f:;
eax=(u32)(i32)(i16)eax;
ecx=0x10u;
ecx=ecx-eax;
ebx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){ebx=ecx;}
ecx=M32(ebp-0x2cu,0);
eax=(ebx+ecx);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
edi=(ecx+1);
eax=M32(ebp-0x20u,0);
if(((i8)fr==0)){edi=ecx;}
ecx=edi;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=ebx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u16)eax;
edx=(u16)edx;
ecx=(u32)(i32)(i16)(u16)eax;
eax=(u32)(i32)(i16)(u16)edx;
ecx=ecx*eax;
CP(0x22256db)g_esp=esp;eax=f_218d640(ecx,0);esp+=4;edx=RG(edx);
eax=(u16)eax;
ecx=0xeu;
M32(ebp-0x2cu,0)=eax;
eax=(edi+ebx);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){goto L22256ff;}
L22256f2:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax*M32(ebp-0x1cu,0);
goto L2225706;
L22256ff:;
eax=M32(ebp-0x1cu,0);
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
L2225706:;
edx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){edx=eax;}
eax=M32(ebp-0x2cu,0);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L222571f;}
L2225715:;
ecx=(u32)(i32)(i16)(u16)eax;
eax=edx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x222571b);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
goto L2225724;
L222571f:;
eax=0x7fffffffu;
L2225724:;
ebx=M32(ebp-0x38u,0);
edx=0x4000u;
ecx=(u16)eax;
{u16 a=(u16)ecx,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
eax=ecx;
if(((i16)fa<(i16)fb)){edx=eax;}
ecx=(u16)edx;
M32(ebp-0x34u,0)=ecx;
L222573d:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=M32(ebx,0);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x2225757)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
ecx=(edi+1);
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L222577b;}
L2225761:;
switch(ecx){case 0:goto L2225772;case 1:case 2:goto L2225768;case 3:goto L2225772;default:BADJMP(0x2225761,ecx);}
L2225768:;
edx=M32(ebp,24);
ecx=M32(ebp-0x18u,0);
M32(edx,0)=ecx;
goto L222577b;
L2225772:;
eax=M32(ebp,24);
M32(eax,0)=0x0u;
L222577b:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2225796;}
L2225786:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x2225793)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2225796:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;return eax;
L22257ab:;
ecx=(ebp-0x48u);
CP(0x22257b3)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
CP(0x22257c1)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;

TRAP(0x22257c4);
}
u32 f_22257e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L22257e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edx=(u32)((i32)eax>>31);
ebx=ecx;
edi=eax;
esi=edx;
eax=M32(ebp,12);
edx=(u32)((i32)eax>>31);
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x10u;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x2225804)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x222580b)g_esp=esp;eax=f_1f73d30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0x8u;
eax=M32(ebx,20);
{u8 a=M8(eax,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2225833;}
L2225819:;
ecx=M32(ebx,16);
edx=(ecx*8);
edx=edx-ecx;
ecx=M32(eax,8);
esi=M32(ecx+edx*8,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2225838;}
L222582f:;
eax=0;
goto L2225879;
L2225833:;
esi=0x124f8u;
L2225838:;
ecx=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
{u32 a=ecx;u32 r=~a;ecx=r;}
if(!((i32)fr<0)){ecx=esi;}
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
{u16 a=(u16)eax;u16 r=a-1;eax=(eax&0xffff0000u)|(u16)(r);}
eax=(u16)eax;
L2225879:;
eax=(u32)(i32)(i16)eax;
edx=0x10u;
edx=edx-eax;
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){ecx=edx;}
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi*M32(ebp,16);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2225898;}
L2225894:;
ecx=0;
goto L22258d9;
L2225898:;
ecx=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
{u32 a=ecx;u32 r=~a;ecx=r;}
if(!((i32)fr<0)){ecx=edi;}
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
{u16 a=(u16)eax;u16 r=a-1;eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(u16)eax;
L22258d9:;
eax=M32(ebp,20);
edx=(eax+eax);
eax=(u32)(i32)(i16)(u16)ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2225905;}
L22258e6:;
ecx=edi;
CP(0x22258ed)g_esp=esp;eax=f_21de550(ecx,0);esp+=4;
ecx=(u32)(i32)(i16)(u16)eax;
edx=edx-ecx;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=edx;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
L2225905:;
ecx=edx;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}
u32 f_2225920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2225920:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x14u,0)=0x0u;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=esi;
M32(ebp-0x8u,0)=0x0u;
eax=(ecx-0x1u);
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x10u,0)=eax;

L2225950:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=0xffff8000u;
eax=(edx+1);
if((fa!=fb)){eax=edx;}
edi=0;
ecx=eax;
eax=0;
M32(ebp-0xcu,0)=ecx;
edx=(ecx-0x1u);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222599e;}
L2225970:;
ebx=M32(ebp-0x1cu,0);
L2225973:;
esi=M16(esi+edi*2,0);
ecx=edi;
{u16 a=(u16)esi,b=(u16)ebx;u16 r=a-b;(void)r;fa=a;fb=b;}
edx=esi;
if(((i16)fa<=(i16)fb)){ecx=eax;}
{u32 a=edi;u32 r=a+1;edi=r;}
{u16 a=(u16)esi,b=(u16)ebx;u16 r=a-b;(void)r;fa=a;fb=b;}
eax=ecx;
esi=M32(ebp-0x4u,0);
ecx=(u16)ebx;
if(((i16)fa<=(i16)fb)){edx=ecx;}
ebx=(u16)edx;
edx=M32(ebp-0xcu,0);
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2225973;}
L222599b:;
ebx=M32(ebp,16);
L222599e:;
edi=M32(ebp-0x18u,0);
M32(ebx,0)=eax;
{u32 a=edi,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22259c7;}
L22259a8:;
ecx=(eax+2);
M32(ebp-0x8u,0)=edx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=ecx;}
ecx=(eax-0x2u);
M32(ebp-0x8u,0)=edx;
edx=0x2u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
edx=edx&ecx;
M32(ebp-0x14u,0)=edx;
L22259c7:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22259f0;}
L22259cb:;
ecx=M32(ebp-0xcu,0);
ecx=ecx+0xfffffffeu;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22259f0;}
L22259d5:;
ecx=M32(ebp-0x4u,0);
esi=M32(ebp,20);
edx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
ecx=(ecx+eax*2);
esp-=4;M32(esp,0)=ebx;
ecx=ecx+0xfffffffeu;
CP(0x22259eb)g_esp=esp;eax=f_2225aa0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
goto L2225a48;
L22259f0:;
ecx=M32(ebp-0xcu,0);
edx=(esi+eax*2);
esi=M32(ebp,20);
ecx=ecx+0xfffffffeu;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2225a38;}
L2225a00:;
eax=M16(edx,2);
ecx=M16(edx,0);
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<=(i16)fb)){goto L2225a1e;}
L2225a0c:;
esp-=4;M32(esp,0)=esi;
ecx=(edx-0x2u);
edx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
CP(0x2225a19)g_esp=esp;eax=f_2225aa0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
goto L2225a48;
L2225a1e:;
eax=(u32)(i32)(i16)eax;
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx+eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(esi,0)=(u16)ecx;
eax=M32(ebx,0);
eax=(eax*2+1);
eax=eax*M32(ebp,12);
goto L2225a46;
L2225a38:;
eax=(eax&0xffff0000u)|(u16)(M16(edx,0));
M16(esi,0)=(u16)eax;
eax=M32(ebx,0);
eax=eax*M32(ebp,12);
eax=eax+eax;
L2225a46:;
M32(ebx,0)=eax;
L2225a48:;
eax=M32(ebp-0x10u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2225a73;}
L2225a4f:;
ecx=M32(ebp-0x14u,0);
eax=M32(ebp-0x8u,0);
eax=eax-ecx;
eax=(eax*2+2);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=0x0u;
eax=(eax+ecx*2);
esp-=4;M32(esp,0)=eax;
CP(0x2225a6d)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x10u,0);
esp=esp+0xcu;
L2225a73:;
edx=M32(ebp-0xcu,0);
esi=esi+0x2u;
ecx=M32(ebp,8);
{u32 a=edi;u32 r=a+1;edi=r;}
ebx=ebx+0x4u;
M32(ebp,20)=esi;
esi=M32(ebp-0x4u,0);
M32(ebp-0x18u,0)=edi;
M32(ebp,16)=ebx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2225950;}
L2225a94:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2225aa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2225aa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x38u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
eax=ecx;
M32(ebp-0x10u,0)=eax;
ecx=0x10u;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2225ac7;}
L2225aba:;
M32(ebp-0x38u,0)=0x80000u;
M16(ebp-0x34u,0)=(u16)ecx;
goto L2225b35;
L2225ac7:;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2225ae0;}
L2225acc:;
M32(ebp-0x38u,0)=0x40000u;
M32(ebp-0x34u,0)=0xc0008u;
M16(ebp-0x30u,0)=(u16)ecx;
goto L2225b35;
L2225ae0:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2225b07;}
L2225ae5:;
M32(ebp-0x38u,0)=0x20000u;
M32(ebp-0x34u,0)=0x60004u;
M32(ebp-0x30u,0)=0xa0008u;
M32(ebp-0x2cu,0)=0xe000cu;
M16(ebp-0x28u,0)=(u16)ecx;
goto L2225b35;
L2225b07:;
M32(ebp-0x38u,0)=0x10000u;
M32(ebp-0x34u,0)=0x40003u;
M32(ebp-0x30u,0)=0x70005u;
M32(ebp-0x2cu,0)=0x90008u;
M32(ebp-0x28u,0)=0xc000bu;
M32(ebp-0x24u,0)=0xf000du;
M16(ebp-0x20u,0)=(u16)ecx;
L2225b35:;
ecx=M16(eax,2);
ebx=(u32)(i32)(i16)M16(eax,0);
edx=(u32)(i32)(i16)M16(eax,4);
M32(ebp-0x1cu,0)=ecx;
ecx=(u32)(i32)(i16)(u16)ecx;
eax=(ebx+ebx*2);
esi=(ecx*4);
esi=esi-eax;
eax=(ecx+ecx);
ebx=ebx-eax;
esi=esi-edx;
eax=esi;
M32(ebp-0xcu,0)=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+edx;
eax=eax-esi;
M32(ebp-0x14u,0)=ebx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=0x1u;
M32(ebp-0x4u,0)=eax;
eax=M16(ebp+edi*2-0x38u,0);
eax=(eax+eax*2);
esi=M16(eax*2+0x31c7040u,0);
eax=M16(ebp+edi*2-0x3au,0);
eax=(eax+eax*2);
edx=M16(eax*2+0x31c7040u,0);
eax=esi;
eax=eax-edx;
edx=(u32)(i32)(i16)(u16)edx;
ebx=(u16)eax;
eax=(u32)(i32)(i16)(u16)esi;
esi=M32(ebp-0x14u,0);
eax=eax+edx;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
edx=M32(ebp-0x4u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u16)eax;
M32(ebp-0x8u,0)=eax;
eax=(u32)(i32)(i16)eax;
M32(ebp-0x18u,0)=eax;
eax=eax*esi;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2225c3e;}
L2225bc0:;
eax=M32(ebp-0x8u,0);
eax=eax-ebx;
edx=(u16)eax;
L2225bc8:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2225be7;}
L2225bcc:;
eax=(u32)(i32)(i16)(u16)edx;
eax=eax*esi;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=M32(ebp-0x4u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L2225be7;}
L2225bd9:;
edx=edx-ebx;
{u32 b=0x1u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L2225bc8;}
L2225be0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2225be7:;
eax=edi;
eax=eax-ecx;
eax=M16(ebp+eax*2-0x38u,0);
edx=(eax+eax*2);
eax=(u32)(i32)(i16)M16(edx*2+0x31c7042u,0);
edx=(u32)(i32)(i16)M16(edx*2+0x31c7044u,0);
edx=edx*M32(ebp-0xcu,0);
eax=eax*esi;
esi=M32(ebp-0x10u,0);
eax=eax+edx;
edx=(u32)(i32)(i16)M16(esi,0);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
edx=(u32)((i32)eax>>31);
edx=edx&0xffu;
eax=eax+edx;
edx=M32(ebp,12);
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(edx,0)=(u16)eax;
edx=M32(ebp,8);
eax=M32(edx,0);
eax=eax*edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=eax+eax;
eax=eax-ecx;
M32(edx,0)=eax;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2225c3e:;
eax=(u32)(i32)(i16)(u16)ebx;
eax=eax+M32(ebp-0x18u,0);
eax=eax*esi;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2225cca;}
L2225c4d:;
eax=M32(ebp-0x8u,0);
eax=(eax+ebx*2);
edx=(u16)eax;
L2225c56:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2225c75;}
L2225c5a:;
eax=(u32)(i32)(i16)(u16)edx;
eax=eax*esi;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=M32(ebp-0x4u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2225c75;}
L2225c67:;
edx=edx+ebx;
{u32 b=0x1u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L2225c56;}
L2225c6e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2225c75:;
eax=(ecx+edi);
eax=M16(ebp+eax*2-0x38u,0);
edx=(eax+eax*2);
eax=(u32)(i32)(i16)M16(edx*2+0x31c7042u,0);
edx=(u32)(i32)(i16)M16(edx*2+0x31c7044u,0);
edx=edx*M32(ebp-0xcu,0);
eax=eax*esi;
esi=M32(ebp-0x10u,0);
eax=eax+edx;
edx=(u32)(i32)(i16)M16(esi,0);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
edx=(u32)((i32)eax>>31);
edx=edx&0xffu;
eax=eax+edx;
edx=M32(ebp,12);
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(edx,0)=(u16)eax;
edx=M32(ebp,8);
eax=M32(edx,0);
eax=eax*edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=(ecx+eax*2);
M32(edx,0)=eax;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2225cca:;
eax=M32(ebp,12);
ecx=M32(ebp-0x1cu,0);
M16(eax,0)=(u16)ecx;
ecx=M32(ebp,8);
eax=M32(ecx,0);
eax=eax*edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=eax+eax;
M32(ecx,0)=eax;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2225cf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2225cf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x8u,0)=edx;
ebx=0;
M32(ebp-0x10u,0)=esi;
ecx=0x7fffffffu;
M32(ebp-0x4u,0)=ebx;
M32(ebp-0xcu,0)=ecx;
{u32 a=edx,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2225e86;}
L2225d16:;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
goto L2225d23;
L2225d20:;
esi=M32(ebp-0x10u,0);
L2225d23:;
eax=(edx+edx);
ecx=esi;
edi=0;
M32(ebp-0x14u,0)=eax;
ecx=ecx-eax;
edx=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2225e55;}
L2225d39:;
{u32 a=ebx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2225e28;}
L2225d42:;
eax=ebx;
edi=(ecx+8);
ebx=M32(ebp-0x14u,0);
eax=eax&0xfffffff8u;
x6=(V){0,0,0,0};
x7=(V){0,0,0,0};
x5=(V){0,0,0,0};

L2225d60:;
x4=v_q(M64(esi+edx*2,0));
edi=(edi+16);
x3=v_q(M64(edi-0x18u,0));
x1=x7;
x4=S_punpcklwd(x4,x4);
edx=edx+0x8u;
x3=S_punpcklwd(x3,x3);
x4=S_psrad(x4,0x10ull);
x3=S_psrad(x3,0x10ull);
x2=x4;
x2=S_psubd(x2,x3);
x3=S_psubd(x3,x4);
x4=v_q(M64(edi+ebx-0x10u,0));
x1=S_pcmpgtd(x1,x2);
x1=S_pandn(x1,MV(0x399e390u,0));
x4=S_punpcklwd(x4,x4);
x0=x1;
x4=S_psrad(x4,0x10ull);
x0=S_pandn(x0,x3);
x3=v_q(M64(edi-0x10u,0));
x1=S_pand(x1,x2);
x3=S_punpcklwd(x3,x3);
x0=S_por(x0,x1);
x3=S_psrad(x3,0x10ull);
x2=x4;
x1=x7;
x6=S_paddd(x6,x0);
x2=S_psubd(x2,x3);
x3=S_psubd(x3,x4);
x1=S_pcmpgtd(x1,x2);
x1=S_pandn(x1,MV(0x399e390u,0));
x0=x1;
x1=S_pand(x1,x2);
x0=S_pandn(x0,x3);
x0=S_por(x0,x1);
x5=S_paddd(x5,x0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2225d60;}
L2225e01:;
ebx=M32(ebp,12);
x5=S_paddd(x5,x6);
x0=x5;
x0=S_psrldq(x0,8);
x5=S_paddd(x5,x0);
x0=x5;
x0=S_psrldq(x0,4);
x5=S_paddd(x5,x0);
edi=x5[0];
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2225e55;}
L2225e28:;
ecx=ecx-esi;
eax=(esi+edx*2);
M32(ebp-0x14u,0)=ecx;
ebx=ebx-edx;
L2225e32:;
esi=(u32)(i32)(i16)M16(ecx+eax,0);
eax=(eax+2);
ecx=(u32)(i32)(i16)M16(eax-0x2u,0);
edx=ecx;
edx=edx-esi;
esi=esi-ecx;
ecx=M32(ebp-0x14u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){edx=esi;}
edi=edi+edx;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2225e32;}
L2225e52:;
ebx=M32(ebp,12);
L2225e55:;
{u32 a=edi,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=edi;
edx=M32(ebp-0x8u,0);
eax=edx;
if(((i32)fa>=(i32)fb)){esi=M32(ebp-0xcu,0);}
if(((i32)fa>=(i32)fb)){eax=M32(ebp-0x4u,0);}
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x4u,0)=eax;
M32(ebp-0x8u,0)=edx;
M32(ebp-0xcu,0)=esi;
{u32 a=edx,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2225d20;}
L2225e7a:;
ecx=M32(ebp,16);
edi=M32(esp,0);esp+=4;
M32(ecx,0)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L2225e86:;
eax=M32(ebp,16);
esi=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_2225ea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L2225ea0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=0x4000u;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M16(ecx,0);
eax=eax-edi;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=(u16)eax;
if((fa<=fb)){goto L2225f16;}
L2225ebf:;
edx=edx-esi;
{u32 t=(ebp+20),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x4u,0)=edx;

L2225ed0:;
edx=(u32)(i32)(i16)M16(edx+esi,0);
esi=(esi+2);
ecx=(u32)(i32)(i16)M16(esi-0x2u,0);
eax=(u32)(i32)(i16)(u16)ebx;
ebx=ebx+M32(ebp,16);
edx=edx*eax;
eax=(u32)(i32)(i16)(u16)edi;
edi=edi-M32(ebp,16);
eax=eax*ecx;
ecx=M32(ebp,20);
edx=edx+0x2000u;
eax=eax+edx;
edx=M32(ebp-0x4u,0);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp+8);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M16(ecx+esi-0x2u,0)=(u16)eax;
if((fa!=fb)){goto L2225ed0;}
L2225f09:;
eax=M32(ebp,12);
M16(eax,0)=(u16)edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2225f16:;
M16(ecx,0)=(u16)edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2225f20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;u32 of=0;
L2225f20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
edx=0x2u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=0;
esp-=4;M32(esp,0)=edi;
edi=(ebx+1);
M32(ebp-0x4u,0)=esi;
eax=edi;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
M32(esi,0)=0x398a26cu;
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x2225f52)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2225f83;}
L2225f59:;
ecx=(edi+edi);
M32(esi,4)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(esi,8)=edi;
M32(esi,12)=0x0u;
M32(esi,16)=ebx;
CP(0x2225f75)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L2225f83:;
ecx=(ebp-0x10u);
CP(0x2225f8b)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x2225f99)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x2225f99);
}
u32 f_2225fa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L2225fa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x398a26cu;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2225fdf;}
L2225fc8:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x2225fd5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L2225fdf:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2225ff5;}
L2225fe5:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x2225ff2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2225ff5:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2226060(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2226060:;
M32(ecx,12)=0x0u;
M32(ecx,16)=0x0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_2226070(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2226070:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=esi;
eax=M32(esi,0);
{u32 t=M32(eax,68);CP(0x2226081)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(ebp,8);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x222608c)g_esp=esp;eax=f_2226960(ecx,edx);esp+=8;edx=RG(edx);
edi=M32(esi,0);
ecx=M32(ebp-0x4u,0);
esi=M32(ebx,4);
{u32 t=M32(edi,68);CP(0x2226097)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp-0x4u,0);
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,8);CP(0x22260a3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebx,12)=0x0u;
ecx=esi;
eax=M32(esi,0);
{u32 t=M32(eax,68);CP(0x22260b1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ebx,16)=eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_22260c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L22260c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x4u,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222612a;}
L22260d2:;
eax=M32(edi,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,68);CP(0x22260d8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=eax-M32(ebp,12);
esi=M32(edi,8);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ebx=eax;}
eax=M32(edi,12);
eax=eax+M32(ebp,12);
edx=0;
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x22260eb);eax=(u32)(n/d);edx=(u32)(n%d);}
edi=ebx;
esi=esi-edx;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=esi;}
esi=M32(ebp-0x4u,0);
eax=(edi+edi);
esp-=4;M32(esp,0)=eax;
eax=M32(esi,4);
eax=(eax+edx*2);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x222610c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 b=edi,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa==fb)){goto L2226129;}
L2226113:;
eax=(ebx+ebx);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,16);
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
eax=(eax+edi*2);
esp-=4;M32(esp,0)=eax;
CP(0x2226126)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L2226129:;
esi=M32(esp,0);esp+=4;
L222612a:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_2226140(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2226140:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=esi;
eax=M32(esi,0);
{u32 t=M32(eax,68);CP(0x2226152)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222619d;}
L2226158:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,68);CP(0x222615f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax+ebx;
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x2226169)g_esp=esp;eax=f_2226960(ecx,edx);esp+=8;edx=RG(edx);
eax=M32(esi,8);
ecx=ebx;
eax=eax-M32(esi,12);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
M32(ebp,8)=ecx;
{u32 b=ecx,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa==fb)){goto L222618b;}
L222617d:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);CP(0x2226188)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp,8);
L222618b:;
eax=M32(esi,4);
edx=M32(edi,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(esi,12);
eax=(eax+ecx*2);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x222619d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L222619d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_22261b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L22261b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esi=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2226228;}
L22261be:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax,68);CP(0x22261c4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax+edi;
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x22261ce)g_esp=esp;eax=f_2226960(ecx,edx);esp+=8;edx=RG(edx);
edx=M32(esi,12);
ecx=edi;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=edi;
if((ca<cb)){ecx=edx;}
ebx=ebx-ecx;
edx=edx-ecx;
eax=(ecx+ecx);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
eax=(eax+ebx*2);
esp-=4;M32(esp,0)=eax;
eax=M32(esi,4);
eax=(eax+edx*2);
esp-=4;M32(esp,0)=eax;
CP(0x22261f5)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2226217;}
L22261fc:;
ecx=M32(esi,8);
eax=(ebx+ebx);
esp-=4;M32(esp,0)=eax;
eax=M32(esi,4);
ecx=ecx-ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=(eax+ecx*2);
esp-=4;M32(esp,0)=eax;
CP(0x2226214)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L2226217:;
eax=M32(esi,12);
edx=0;
eax=eax-edi;
eax=eax+M32(esi,8);
{u32 d=M32(esi,8);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2226221);eax=(u32)(n/d);edx=(u32)(n%d);}
ebx=M32(esp,0);esp+=4;
M32(esi,12)=edx;
L2226228:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_2226230(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2226230:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,0);
edi=M32(eax,28);
eax=M32(esi,0);
{u32 t=M32(eax,68);CP(0x2226247)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
{u32 t=edi;CP(0x222624f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2226260(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2226260:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=esi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22262c2;}
L2226272:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,68);CP(0x2226278)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax+ebx;
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x2226282)g_esp=esp;eax=f_2226960(ecx,edx);esp+=8;edx=RG(edx);
eax=M32(ebp,8);
edx=0;
esi=M32(esi,0);
edi=ebx;
ecx=M32(eax,8);
eax=M32(eax,12);
eax=eax+M32(ebp,16);
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2226294);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=M32(ebp,8);
ecx=ecx-edx;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(eax,4);
if((ca<cb)){edi=ecx;}
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=edi;
eax=(eax+edx*2);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,24);CP(0x22262ae)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
edi=M32(esp,0);esp+=4;
if((fa==fb)){goto L22262c2;}
L22262b3:;
ecx=M32(ebp-0x4u,0);
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
eax=M32(ecx,0);
{u32 t=M32(edx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,24);CP(0x22262c2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L22262c2:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_22262d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L22262d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222633c;}
L22262de:;
eax=M32(edi,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,68);CP(0x22262e4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax+ebx;
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x22262ee)g_esp=esp;eax=f_2226960(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(edi,16);
esi=ebx;
eax=M32(edi,8);
eax=eax-ecx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=eax;}
eax=(esi+esi);
esp-=4;M32(esp,0)=eax;
eax=M32(edi,4);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=(eax+ecx*2);
esp-=4;M32(esp,0)=eax;
CP(0x2226310)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=ebx;
esp=esp+0xcu;
{u32 b=esi,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L222632e;}
L2226319:;
eax=eax+eax;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
eax=(eax+esi*2);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
CP(0x222632b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L222632e:;
eax=M32(edi,16);
edx=0;
eax=eax+ebx;
{u32 d=M32(edi,8);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2226335);eax=(u32)(n/d);edx=(u32)(n%d);}
esi=M32(esp,0);esp+=4;
M32(edi,16)=edx;
L222633c:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_2226350(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2226350:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2226375;}
L222635e:;
edx=M32(edi,0);
{u32 t=M32(edx,68);CP(0x2226363)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=eax;}
edx=0;
esi=esi+M32(edi,12);
eax=esi;
{u32 d=M32(edi,8);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x222636f);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(edi,12)=edx;
L2226375:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2226380(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2226380:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22263a8;}
L222638e:;
eax=M32(edi,0);
{u32 t=M32(eax,68);CP(0x2226393)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=eax;}
eax=M32(edi,16);
eax=eax-esi;
edx=0;
eax=eax+M32(edi,8);
{u32 d=M32(edi,8);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x22263a2);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(edi,16)=edx;
L22263a8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_22263b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L22263b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esi=ecx;
if((fa==fb)){goto L22263cc;}
L22263bc:;
eax=M32(esi,0);
{u32 t=M32(eax,68);CP(0x22263c1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x22263cc)g_esp=esp;eax=f_2226a30(ecx,edx);esp+=12;edx=RG(edx);
L22263cc:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_22263e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 of=0;
L22263e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28357e5u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=edi;
edi=ecx;
if((fa==fb)){goto L222656d;}
L2226408:;
eax=M32(edi,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,68);CP(0x222640f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(edi,0);
ebx=eax;
{u32 a=M32(ebp,16),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=edi;
if((ca<cb)){ebx=M32(ebp,16);}
{u32 t=M32(edx,68);CP(0x222641f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax-ebx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22264c1;}
L2226429:;
esi=0;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x4u,0)=esi;
M32(ebp,16)=esi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2226476;}
L2226438:;
ecx=0;
eax=ebx;
edx=0x2u;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x2226450)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
M32(ebp,16)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222657e;}
L2226460:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x10u,0)=esi;
{u32 t=M32(eax,8);CP(0x222646e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax,36);CP(0x2226476)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L2226476:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,68);CP(0x222647d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax+ebx;
ecx=edi;
eax=eax+M32(ebp,12);
esp-=4;M32(esp,0)=eax;
CP(0x222648a)g_esp=esp;eax=f_2226960(ecx,edx);esp+=8;edx=RG(edx);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);CP(0x2226497)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22264a4;}
L222649b:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,16);CP(0x22264a4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L22264a4:;
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4u,0)=0xffffffffu;
if((fa==fb)){goto L222656b;}
L22264b5:;
M32(ebp-0x4u,0)=0x2u;
goto L2226562;
L22264c1:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,68);CP(0x22264c8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
esi=0x0u;
M32(ebp,16)=eax;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x4u,0)=0x3u;
M32(ebp-0x10u,0)=esi;
if((fa==fb)){goto L222651d;}
L22264e1:;
ecx=0;
edx=0x2u;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x22264f7)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
M32(ebp-0x10u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222657e;}
L2226503:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x14u,0)=esi;
{u32 t=M32(eax,8);CP(0x2226513)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax,40);CP(0x222651b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2226520;
L222651d:;
ebx=M32(ebp,16);
L2226520:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,68);CP(0x2226527)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax+ebx;
ecx=edi;
eax=eax+M32(ebp,12);
esp-=4;M32(esp,0)=eax;
CP(0x2226534)g_esp=esp;eax=f_2226960(ecx,edx);esp+=8;edx=RG(edx);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,24);CP(0x2226541)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222654e;}
L2226545:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,24);CP(0x222654e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L222654e:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222656b;}
L222655b:;
M32(ebp-0x4u,0)=0x5u;
L2226562:;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x2226568)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L222656b:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L222656d:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L222657e:;
ecx=(ebp-0x20u);
CP(0x2226586)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x2226594)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x2226594);
}
u32 f_22265a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 of=0;
L22265a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283580du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22266f5;}
L22265ca:;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,68);CP(0x22265d0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebx,0);
edi=eax;
{u32 a=M32(ebp,12),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=ebx;
if((ca<cb)){edi=M32(ebp,12);}
M32(ebp-0x18u,0)=edi;
{u32 t=M32(edx,68);CP(0x22265e3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax-edi;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22266eb;}
L22265ed:;
M32(ebp-0x14u,0)=esi;
esi=0;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x4u,0)=esi;
M32(ebp,12)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222663d;}
L22265ff:;
ecx=0;
eax=edi;
edx=0x2u;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x2226617)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
M32(ebp,12)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2226707;}
L2226627:;
eax=M32(ebx,0);
ecx=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=esi;
{u32 t=M32(eax,8);CP(0x2226635)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebx,0);
ecx=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,36);CP(0x222663d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L222663d:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,68);CP(0x2226644)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax+edi;
ecx=ebx;
eax=eax+M32(ebp,8);
esp-=4;M32(esp,0)=eax;
CP(0x2226651)g_esp=esp;eax=f_2226960(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebx,12);
edx=(ebx+12);
{u32 a=ecx,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x14u);
if((ca<cb)){eax=edx;}
edi=M32(eax,0);
ecx=ecx-edi;
eax=M32(ebx,4);
ecx=(eax+ecx*2);
eax=(edi+edi);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
CP(0x2226676)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,8);
esp=esp+0xcu;
{u32 b=edi,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L222669a;}
L2226680:;
ecx=M32(ebx,8);
eax=M32(ebx,4);
ecx=ecx-edx;
ecx=(eax+ecx*2);
eax=(edx+edx);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
CP(0x2226697)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L222669a:;
eax=M32(ebx,12);
edx=0;
eax=eax-M32(ebp,8);
eax=eax+M32(ebx,8);
{u32 d=M32(ebx,8);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x22266a5);eax=(u32)(n/d);edx=(u32)(n%d);}
ecx=M32(ebp-0x18u,0);
M32(ebx,12)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22266bb;}
L22266b2:;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
{u32 t=M32(eax,16);CP(0x22266bb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L22266bb:;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4u,0)=0xffffffffu;
if((fa==fb)){goto L22266f4;}
L22266c8:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x22266d5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L22266eb:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x22266f4)g_esp=esp;eax=f_2226a30(ecx,edx);esp+=12;edx=RG(edx);
L22266f4:;
edi=M32(esp,0);esp+=4;
L22266f5:;
ecx=M32(ebp-0xcu,0);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L2226707:;
ecx=(ebp-0x24u);
CP(0x222670f)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x222671d)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x222671d);
}
u32 f_2226720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2226720:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222679b;}
L222672e:;
eax=M32(edi,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,68);CP(0x2226734)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 a=M32(ebp,16),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=edi;
edx=M32(edi,0);
if((ca<cb)){eax=M32(ebp,16);}
M32(ebp,16)=eax;
esi=(eax+ebx);
{u32 t=M32(edx,68);CP(0x2226748)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=edi;
if((ca<cb)){eax=esi;}
esp-=4;M32(esp,0)=eax;
CP(0x2226755)g_esp=esp;eax=f_2226960(ecx,edx);esp+=8;edx=RG(edx);
eax=M32(ebp,8);
edx=ebx;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
ecx=M32(eax,12);
eax=M32(eax,8);
eax=eax-ecx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
eax=M32(ebp,8);
M32(ebp,12)=edx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=M32(edi,0);
eax=M32(eax,4);
eax=(eax+ecx*2);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,56);CP(0x2226782)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,12);
{u32 b=eax,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa==fb)){goto L222679a;}
L2226789:;
edx=M32(edi,0);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
ecx=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,56);CP(0x222679a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L222679a:;
esi=M32(esp,0);esp+=4;
L222679b:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_22267b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L22267b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ebx=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222683d;}
L22267be:;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,68);CP(0x22267c4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebx,0);
edi=eax;
{u32 a=M32(ebp,16),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=ebx;
if((ca<cb)){edi=M32(ebp,16);}
esi=esi+edi;
{u32 t=M32(edx,68);CP(0x22267d6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=ebx;
if((ca<cb)){eax=esi;}
esp-=4;M32(esp,0)=eax;
M32(ebp,16)=eax;
CP(0x22267e6)g_esp=esp;eax=f_2226960(ecx,edx);esp+=8;edx=RG(edx);
eax=M32(ebx,12);
edx=0;
ecx=M32(ebx,8);
eax=eax+edi;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x22267f0);eax=(u32)(n/d);edx=(u32)(n%d);}
edi=M32(ebp,12);
esi=edi;
ecx=ecx-edx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=ecx;}
eax=(esi+esi);
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,4);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=(eax+edx*2);
esp-=4;M32(esp,0)=eax;
CP(0x2226811)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 b=esi,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa==fb)){goto L222682e;}
L2226818:;
eax=(edi+edi);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
eax=(eax+esi*2);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
CP(0x222682b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L222682e:;
eax=M32(ebx,12);
edx=0;
eax=eax+M32(ebp,16);
{u32 d=M32(ebx,8);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2226836);eax=(u32)(n/d);edx=(u32)(n%d);}
edi=M32(esp,0);esp+=4;
M32(ebx,16)=edx;
L222683d:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_2226850(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2226850:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,0);
{u32 t=M32(eax,68);CP(0x2226860)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(ebp,12);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp,8);
ecx=esi;
if((ca<cb)){edi=eax;}
eax=M32(esi,0);
{u32 t=M32(eax,68);CP(0x2226872)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=ebx;
if((ca<cb)){edi=eax;}
eax=M32(ebx,0);
M32(ebp,12)=edi;
{u32 t=M32(eax,68);CP(0x2226881)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebx,12);
ecx=ecx-edi;
eax=eax+ecx;
ecx=(edi+1);
M32(ebp-0x14u,0)=eax;
eax=0x4000u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2226894);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=0;
edx=0x4000u;
M32(ebp-0x10u,0)=eax;
M32(ebp,8)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2226912;}
L22268a7:;
eax=0;

L22268b0:;
eax=eax+M32(ebp-0x10u,0);
edx=edx-M32(ebp-0x10u,0);
edi=M32(esi,12);
M32(ebp-0x4u,0)=eax;
edi=edi+ecx;
eax=M32(ebp-0x14u,0);
eax=eax+ecx;
M32(ebp-0x8u,0)=edx;
ecx=ebx;
edx=0;
{u32 d=M32(ecx,8);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x22268ca);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=M32(ecx,4);
ecx=edi;
ecx=ecx-M32(esi,8);
{u32 a=edi,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=edi;}
edx=(eax+edx*2);
eax=M32(esi,4);
edi=M32(ebp,12);
ecx=(u32)(i32)(i16)M16(eax+ecx*2,0);
ecx=ecx*M32(ebp-0x4u,0);
eax=(u32)(i32)(i16)M16(edx,0);
eax=eax*M32(ebp-0x8u,0);
ecx=ecx+0x2000u;
eax=eax+ecx;
ecx=M32(ebp,8);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M16(edx,0)=(u16)eax;
eax=M32(ebp-0x4u,0);
edx=M32(ebp-0x8u,0);
M32(ebp,8)=ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22268b0;}
L2226912:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,68);CP(0x2226919)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L2226927;}
L222691d:;
edx=M32(ebx,0);
ecx=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edx,28);CP(0x2226927)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L2226927:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_2226930(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2226930:;
eax=M32(ecx,16);
edx=0;
eax=eax-M32(ecx,12);
eax=eax+M32(ecx,8);
{u32 d=M32(ecx,8);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x222693b);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=edx;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2226950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2226950:;
eax=M32(ecx,12);
{u32 a=eax,b=M32(ecx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
esp+=4;g_esp=esp;return eax;
}
u32 f_2226960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 of=0;
L2226960:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27f2a9du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=M32(esi,8),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22269fd;}
L2226987:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax,68);CP(0x222698d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ebx=eax;
ecx=0;
eax=(edi+1);
edx=0x2u;
M32(ebp,8)=eax;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x22269ab)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2226a0f;}
L22269b4:;
M32(ebp-0x10u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(esi,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
edx=M32(ecx,8);
ecx=esi;
{u32 t=edx;CP(0x22269cb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,4);
ecx=M32(ebp,8);
M32(esi,16)=ebx;
M32(esi,4)=edi;
M32(esi,12)=0x0u;
M32(esi,8)=ecx;
M32(ebp-0x4u,0)=0xffffffffu;
ebx=M32(esp,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22269fd;}
L22269ed:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x22269fa)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22269fd:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L2226a0f:;
ecx=(ebp-0x1cu);
CP(0x2226a17)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x2226a25)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x2226a25);
}
u32 f_2226a30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 of=0;
L2226a30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2711c3du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,0);
{u32 t=M32(eax,68);CP(0x2226a55)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
esi=0x0u;
{u32 b=M32(ebp,12),a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
M32(ebp-0x18u,0)=edi;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x4u,0)=esi;
M32(ebp-0x10u,0)=esi;
if((fa==fb)){goto L2226aac;}
L2226a6d:;
ecx=0;
eax=edi;
edx=0x2u;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x2226a85)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
M32(ebp-0x10u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2226b49;}
L2226a95:;
eax=M32(ebx,0);
ecx=ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(ebp-0x14u,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,8);CP(0x2226aa4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebx,0);
ecx=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,40);CP(0x2226aac)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L2226aac:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,68);CP(0x2226ab3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax+edi;
ecx=ebx;
edi=M32(ebp,8);
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
CP(0x2226ac2)g_esp=esp;eax=f_2226960(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebx,16);
eax=M32(ebx,8);
eax=eax-ecx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=eax;}
eax=M32(ebx,4);
ecx=(eax+ecx*2);
eax=(edi+edi);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
CP(0x2226ae1)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0xcu;
{u32 b=edi,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L2226afb;}
L2226aeb:;
eax=eax+eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
CP(0x2226af8)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L2226afb:;
eax=M32(ebx,16);
edx=0;
eax=eax+M32(ebp,8);
{u32 d=M32(ebx,8);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2226b03);eax=(u32)(n/d);edx=(u32)(n%d);}
ecx=M32(ebp-0x18u,0);
M32(ebx,16)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2226b19;}
L2226b10:;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
{u32 t=M32(eax,24);CP(0x2226b19)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L2226b19:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4u,0)=0xffffffffu;
if((fa==fb)){goto L2226b36;}
L2226b26:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x2226b33)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2226b36:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L2226b49:;
ecx=(ebp-0x24u);
CP(0x2226b51)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x2226b5f)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x2226b5f);
}

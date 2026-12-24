#include "web.h"
u32 f_6fb950(u32,u32);
u32 f_6fcbe0(u32,u32);
u32 f_7011a0(u32,u32);
u32 f_704710(u32,u32);
u32 f_707190(u32,u32);
u32 f_70c030(u32,u32);
u32 f_7189c0(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_718fa0(u32,u32);
u32 f_719260(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719860(u32,u32);
u32 f_719a00(u32,u32);
u32 f_763870(u32,u32);
u32 f_79f180(u32,u32);
u32 f_7f0150(u32,u32);
u32 f_7f7cb0(u32,u32);
u32 f_8a9af0(u32,u32);
u32 f_9f9270(u32,u32);
u32 f_9f9680(u32,u32);
u32 f_a539a0(u32,u32);
u32 f_a73870(u32,u32);
u32 f_a795a0(u32,u32);
u32 f_b4bf20(u32,u32);
u32 f_b65e10(u32,u32);
u32 f_f71750(u32,u32);
u32 f_10280d0(u32,u32);
u32 f_18ee310(u32,u32);
u32 f_1a48280(u32,u32);
u32 f_1a4b520(u32,u32);
u32 f_1a4c1b0(u32,u32);
u32 f_1a4c220(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1f346c0(u32,u32);
u32 f_1f367a0(u32,u32);
u32 f_1f36890(u32,u32);
u32 f_1f519f0(u32,u32);
u32 f_1f51af0(u32,u32);
u32 f_1f51bf0(u32,u32);
u32 f_1f5f790(u32,u32);
u32 f_1f5fac0(u32,u32);
u32 f_1f5fc30(u32,u32);
u32 f_1fa5a90(u32,u32);
u32 f_1fa9f90(u32,u32);
u32 f_1ffef80(u32,u32);
u32 f_203d500(u32,u32);
u32 f_2054840(u32,u32);
u32 f_20549d0(u32,u32);
u32 f_2054a60(u32,u32);
u32 f_20551d0(u32,u32);
u32 f_2055840(u32,u32);
u32 f_205d120(u32,u32);
u32 f_205d780(u32,u32);
u32 f_2063080(u32,u32);
u32 f_20634a0(u32,u32);
u32 f_2064aa0(u32,u32);
u32 f_20672c0(u32,u32);
u32 f_2067360(u32,u32);
u32 f_20f0410(u32,u32);
u32 f_20f0b30(u32,u32);
u32 f_20f14c0(u32,u32);
u32 f_20f1520(u32,u32);
u32 f_20f15e0(u32,u32);
u32 f_20f1d40(u32,u32);
u32 f_20f20a0(u32,u32);
u32 f_20f21c0(u32,u32);
u32 f_20f2220(u32,u32);
u32 f_20f24c0(u32,u32);
u32 f_20f2750(u32,u32);
u32 f_20f29c0(u32,u32);
u32 f_20f3c10(u32,u32);
u32 f_20f3da0(u32,u32);
u32 f_20f3e20(u32,u32);
u32 f_20f4ee0(u32,u32);
u32 f_20f5160(u32,u32);
u32 f_20f5290(u32,u32);
u32 f_20f5390(u32,u32);
u32 f_20f5cb0(u32,u32);
u32 f_20f5d60(u32,u32);
u32 f_20f6440(u32,u32);
u32 f_20f66d0(u32,u32);
u32 f_20f6790(u32,u32);
u32 f_20f6c00(u32,u32);
u32 f_20f7050(u32,u32);
u32 f_20f7490(u32,u32);
u32 f_20f7830(u32,u32);
u32 f_20f78c0(u32,u32);
u32 f_20f9250(u32,u32);
u32 f_218bd90(u32,u32);
u32 f_218be60(u32,u32);
u32 f_218c180(u32,u32);
u32 f_218c310(u32,u32);
u32 f_218c440(u32,u32);
u32 f_218c5c0(u32,u32);
u32 f_218c820(u32,u32);
u32 f_218ca60(u32,u32);
u32 f_218cba0(u32,u32);
u32 f_218cd80(u32,u32);
u32 f_218d0d0(u32,u32);
u32 f_218d220(u32,u32);
u32 f_218d640(u32,u32);
u32 f_218d800(u32,u32);
u32 f_218d850(u32,u32);
u32 f_218d940(u32,u32);
u32 f_218db90(u32,u32);
u32 f_218dd60(u32,u32);
u32 f_269d730(u32,u32);
u32 f_269d7e0(u32,u32);
u32 f_269dc10(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a9157(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26d8720(u32,u32);
u32 f_26d8800(u32,u32);
u32 f_20f0000(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L20f0000:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x282633du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=esi;
SG(ebx);CP(0x20f0027)g_esp=esp;eax=f_1f36890(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,8);
edi=(esi+28);
M32(ebp-0x4u,0)=0x0u;
M32(esi,24)=eax;
esp-=4;M32(esp,0)=0x2cu;
M32(ebp,8)=edi;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
SG(ebx);CP(0x20f004e)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f0092;}
L20f0055:;
ecx=M32(ebp-0xcu,0);
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(eax,8)=eax;
M16(eax,12)=0x101u;
M32(edi,0)=eax;
eax=esi;
M32(esi,36)=0x0u;
M32(esi,52)=0x0u;
M32(esi,56)=0xfu;
M8(esi,36)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(ecx);SG(edx);return eax;
L20f0092:;
ecx=(ebp-0x20u);
CP(0x20f009a)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x20f00a8)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x20f00a8);
}
u32 f_20f00b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L20f00b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x274c380u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
edx=M32(edi,28);
ebx=(edi+28);
M32(ebp-0x10u,0)=edi;
eax=M32(edx,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f0169;}
L20f00e1:;
edi=M32(eax,40);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x20f00ec)g_esp=esp;eax=f_7f0150(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=eax;
ecx=M32(esi,36);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f0125;}
L20f00f6:;
eax=M32(esi,16);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f0115;}
L20f0102:;
ecx=M32(eax-0x4u,0);
eax=eax-ecx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20f01c6;}
L20f0113:;
eax=ecx;
L20f0115:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x20f0122)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L20f0125:;
M32(esi,32)=0x0u;
M32(esi,36)=0xfu;
M8(esi,16)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x20f0144)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f015a;}
L20f0152:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x20f015a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L20f015a:;
ecx=M32(ebx,0);
eax=M32(ecx,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f00e1;}
L20f0166:;
edi=M32(ebp-0x10u,0);
L20f0169:;
eax=M32(edi,56);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f017e;}
L20f0171:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(edi+36);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,36);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x20f017e)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L20f017e:;
M32(edi,52)=0x0u;
ecx=ebx;
M32(edi,56)=0xfu;
M8(edi,36)=0x0u;
eax=M32(ebx,0);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x20f019d)g_esp=esp;eax=f_707190(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x3u;
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x20f01ab)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
ecx=edi;
SG(ebx);CP(0x20f01b5)g_esp=esp;eax=f_1f367a0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L20f01c6:;
SG(ebx);SG(edi);CP(0x20f01cb)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x20f01cb);
}
u32 f_20f01e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L20f01e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27ad85du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=ecx;
eax=(ebx+36);
M32(edi,36)=ebx;
esi=(edi+12);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f0224;}
L20f0210:;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(eax,16);
if((ca<cb)){goto L20f021b;}
L20f0219:;
eax=M32(eax,0);
L20f021b:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x20f0224)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
L20f0224:;
eax=M32(edi,40);
M32(ebp-0x10u,0)=eax;
{u16 a=M16(eax,16),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f0283;}
L20f0231:;
{u32 a=M32(edi,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f0279;}
L20f0237:;
esp-=4;M32(esp,0)=esi;
edx=(ebp+8);
M32(ebp,8)=0x802fu;
ecx=(ebp-0x14u);
CP(0x20f024a)g_esp=esp;eax=f_205d120(ecx,edx);esp+=4;
ecx=M32(ebp-0x10u,0);
esi=esp;
M32(ebp-0x4u,0)=0x0u;
edx=M32(eax,0);
M32(eax,0)=0x0u;
M32(esi,0)=edx;
CP(0x20f0265)g_esp=esp;eax=f_20549d0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f0279;}
L20f0273:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x20f0279)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L20f0279:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(edi,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x20f0283)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L20f0283:;
eax=M32(edi,40);
ecx=(ebx+28);
eax=eax+0x14u;
esp-=4;M32(esp,0)=eax;
CP(0x20f0292)g_esp=esp;eax=f_10280d0(ecx,0);esp+=8;edx=RG(edx);
edx=M32(ebp,12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
M32(eax,0)=edi;
ecx=M32(ebx,24);
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L20f02d5;}
L20f02a5:;
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x20u);
M32(ebp-0x20u,0)=0x397345cu;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x1cu,0)=0x3973400u;
M32(ebp-0x18u,0)=0x42u;
{u32 t=M32(eax,44);CP(0x20f02c2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L20f02d5:;
edx=(ebp-0x2cu);
M32(ebp-0x2cu,0)=0x397345cu;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x28u,0)=0x3973400u;
M32(ebp-0x24u,0)=0x44u;
{u32 t=M32(eax,72);CP(0x20f02f1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_20f0310(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L20f0310:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27d967du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0;
eax=ecx;
ebx=0;
M32(ebp-0x18u,0)=eax;
esi=0;
M32(ebp-0x24u,0)=ebx;
M32(ebp-0x20u,0)=esi;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x4u,0)=edi;
ecx=M32(eax,28);
eax=M32(ecx,0);
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f0390;}
L20f0354:;
ebx=M32(ebp-0x18u,0);
L20f0357:;
eax=eax+0x28u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f036a;}
L20f035e:;
eax=M32(eax,0);
M32(esi,0)=eax;
esi=esi+0x4u;
M32(ebp-0x20u,0)=esi;
goto L20f037a;
L20f036a:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x24u);
CP(0x20f0374)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x1cu,0);
esi=M32(ebp-0x20u,0);
L20f037a:;
ecx=(ebp-0x10u);
CP(0x20f0382)g_esp=esp;eax=f_6fb950(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=M32(ebx,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f0357;}
L20f038a:;
ebx=M32(ebp-0x24u,0);
M32(ebp-0x14u,0)=edi;
L20f0390:;
esi=esi-ebx;
edi=0;
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f03b2;}
L20f039b:;

L20f03a0:;
ecx=M32(ebx+edi*4,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f03ad;}
L20f03a7:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x20f03ad)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L20f03ad:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f03a0;}
L20f03b2:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f03eb;}
L20f03bd:;
eax=M32(ebp-0x14u,0);
ecx=ebx;
eax=eax-ebx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f03db;}
L20f03ce:;
ebx=M32(ebx-0x4u,0);
ecx=ecx-ebx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20f03fc;}
L20f03db:;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x20f03e8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L20f03eb:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L20f03fc:;
SG(ebx);SG(edi);CP(0x20f0401)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x20f0401);
}
u32 f_20f0410(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L20f0410:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x38u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=(ecx+28);
ecx=esi;
eax=(edi+20);
esp-=4;M32(esp,0)=eax;
eax=(esp+20);
esp-=4;M32(esp,0)=eax;
CP(0x20f0431)g_esp=esp;eax=f_8a9af0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(esp,16);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f059a;}
L20f043d:;
esi=M32(eax,40);
ecx=edi;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
CP(0x20f044c)g_esp=esp;eax=f_2054a60(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(eax,0);
eax=M32(eax,4);
M32(esp,20)=ecx;
ecx=M32(esp,40);
M32(esp,16)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f0478;}
L20f0461:;
eax=M32(esp,48);
eax=eax-ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(esp+48);
SG(ebx);SG(edi);CP(0x20f0474)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esp,16);
L20f0478:;
{u32 a=M32(esp,20),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f04b4;}
L20f047e:;
esp-=4;M32(esp,0)=0x3973488u;
esp-=4;M32(esp,0)=0x3fbu;
esp-=4;M32(esp,0)=0x3973400u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x20f0497)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f059a;}
L20f04a2:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x20f04aa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L20f04b4:;
ecx=M32(esi,40);
eax=M16(edi,16);
edx=M16(ecx,16);
ecx=edx;
M32(esp,20)=edx;
{u32 b=0x110u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
M32(esp,16)=ecx;
if(!((i32)fr==0)){goto L20f04db;}
L20f04d1:;
ecx=edx;
ecx=ecx|0x100u;
goto L20f04de;
L20f04db:;
ecx=ecx|0xffffffffu;
L20f04de:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f04fc;}
L20f04e2:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,12);CP(0x20f04ea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x20f04f2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L20f04fc:;
edx=edx|0x110u;
ecx=ecx|0xffffffffu;
{u32 a=M32(esp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=edx;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f052b;}
L20f0511:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,16);CP(0x20f0519)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x20f0521)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L20f052b:;
ecx=(esp+15);
M32(esp,52)=0x3973400u;
M32(esp,60)=ecx;
edx=0xffffffffu;
ecx=(esp+52);
M32(esp,56)=0x443u;
M32(esp,28)=ecx;
ecx=M32(esp,20);
ecx=ecx|0x100u;
M32(esp,24)=0x3973388u;
{u32 a=M32(esp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x295f03cu;
if((fa==fb)){edx=ecx;}
M32(esp,44)=0x39733acu;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x39733acu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3973388u;
esp-=4;M32(esp,0)=0x443u;
esp-=4;M32(esp,0)=0x3973400u;
esp-=4;M32(esp,0)=0x395f0d8u;
CP(0x20f0597)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x20u;
L20f059a:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_20f05b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L20f05b0:;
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
esp-=4;M32(esp,0)=0x282637eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x60u;
{u32 a=M32(ebx,12),b=0x14u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x1cu,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=esi;
if((ca>=cb)){goto L20f05fa;}
L20f05f3:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L20f077c;
L20f05fa:;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0xfu;
M8(ebp-0x54u,0)=0x0u;
eax=M32(ebx,8);
ecx=(ebp-0x54u);
esp-=4;M32(esp,0)=0xcu;
eax=eax+0x8u;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x20f062b)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=(ebp-0x54u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=ecx;
ecx=(esi+28);
CP(0x20f063b)g_esp=esp;eax=f_7011a0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x24u,0);
esi=M32(ebp-0x54u,0);
{u8 a=M8(edi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f0678;}
L20f0647:;
{u32 a=M32(edi,36),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(edi+16);
edx=M32(eax,16);
if((ca<cb)){goto L20f0655;}
L20f0653:;
eax=M32(eax,0);
L20f0655:;
{u32 a=M32(ebp-0x40u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x54u);
esp-=4;M32(esp,0)=edx;
edx=M32(ebp-0x44u,0);
if((ca>=cb)){ecx=esi;}
esp-=4;M32(esp,0)=eax;
CP(0x20f0669)g_esp=esp;eax=f_7189c0(ecx,edx);esp+=4;ecx=RG(ecx);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L20f0678;}
L20f0673:;
eax=M32(ebp-0x18u,0);
goto L20f067e;
L20f0678:;
eax=M32(ebp-0x18u,0);
edi=M32(eax,28);
L20f067e:;
{u32 a=edi,b=M32(eax,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f068c;}
L20f0683:;
M8(ebp-0x11u,0)=0x0u;
goto L20f0743;
L20f068c:;
eax=M32(ebx,8);
M32(ebp-0x3cu,0)=eax;
eax=M32(ebx,12);
M32(ebp-0x38u,0)=eax;
M32(ebp-0x30u,0)=eax;
M32(ebp-0x34u,0)=0x0u;
eax=M32(edi,40);
ecx=M32(eax,40);
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x20f06af)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=eax;
M32(ebp-0x20u,0)=edi;
eax=(ebp-0x3cu);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x20f06c3)g_esp=esp;eax=f_20551d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L20f0729;}
L20f06c7:;
{u32 a=M32(ebp-0x40u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(ebp-0x54u);
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
if((ca>=cb)){edx=esi;}
M32(ebp-0x2cu,0)=0x3973400u;
ecx=(ebp-0x6cu);
M32(ebp-0x28u,0)=0x542u;
CP(0x20f06ea)g_esp=esp;eax=f_1a4b520(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=(ebp-0x6cu);
M8(ebp-0x4u,0)=0x3u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39733bcu;
esp-=4;M32(esp,0)=0x542u;
esp-=4;M32(esp,0)=0x3973400u;
esp-=4;M32(esp,0)=0x38fd6b8u;
M32(ebp-0x1cu,0)=0x3u;
CP(0x20f0715)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x14u;
ecx=(ebp-0x6cu);
SG(ebx);SG(edi);CP(0x20f0720)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(ebp-0x54u,0);
M8(ebp-0x11u,0)=0x0u;
goto L20f0735;
L20f0729:;
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x20f0732)g_esp=esp;eax=f_20f0410(ecx,0);esp+=8;edx=RG(edx);
M8(ebp-0x11u,0)=(u8)eax;
L20f0735:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f0743;}
L20f0739:;
ecx=M32(edi,0);
esp-=4;M32(esp,0)=0x1u;
edx=M32(ecx,0);
ecx=edi;
{u32 t=edx;CP(0x20f0743)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L20f0743:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x40u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f0779;}
L20f0752:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f0769;}
L20f075c:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20f0791;}
L20f0769:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x20f0776)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L20f0779:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
L20f077c:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L20f0791:;
SG(ebx);SG(edi);CP(0x20f0796)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x20f0796);
}
u32 f_20f07a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L20f07a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28263b0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
M32(esi,0)=0x39734d4u;
M32(esi,4)=0x0u;
M8(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0xfu;
M8(esi,12)=0x0u;
ebx=M32(ebp,8);
ecx=(ebp-0x2cu);
M8(ebp-0x4u,0)=0x1u;
edx=0xcu;
M32(esi,36)=0x0u;
M32(esi,40)=ebx;
M32(esi,48)=0x0u;
M32(esi,52)=0x0u;
SG(ebx);SG(edi);CP(0x20f0820)g_esp=esp;eax=f_1ffef80(ecx,edx);esp+=4;edx=RG(edx);
M8(ebp-0x4u,0)=0x2u;
ecx=M32(eax,16);
{u32 a=ecx,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f0831;}
L20f082c:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f0853;}
L20f0831:;
edi=(ebx+20);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f0849;}
L20f0838:;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f0840;}
L20f083e:;
eax=M32(eax,0);
L20f0840:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x20f0849)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
L20f0849:;
ecx=edi;
CP(0x20f0850)g_esp=esp;eax=f_2054840(ecx,edx);esp+=4;edx=RG(edx);
M32(ebx,44)=eax;
L20f0853:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f0868;}
L20f085b:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x20f0868)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L20f0868:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_20f0880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L20f0880:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,36);
M32(esi,0)=0x39734d4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f08f2;}
L20f08ad:;
eax=M32(esi,40);
ecx=(edi+28);
eax=eax+0x14u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x20f08c0)g_esp=esp;eax=f_8a9af0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=M32(edi,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f08e2;}
L20f08c8:;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
ecx=(edi+28);
SG(ebx);CP(0x20f08d5)g_esp=esp;eax=f_20f0b30(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(edi,24);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=esi;
eax=M32(ecx,0);
{u32 t=M32(eax,52);CP(0x20f08e2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L20f08e2:;
eax=M32(esi,36);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=esi;
ecx=M32(eax,24);
eax=M32(ecx,0);
{u32 t=M32(eax,52);CP(0x20f08f2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L20f08f2:;
ecx=M32(esi,40);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f08ff;}
L20f08f9:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x20f08ff)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L20f08ff:;
eax=M32(esi,32);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f0914;}
L20f0907:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(esi+12);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x20f0914)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L20f0914:;
M32(esi,28)=0x0u;
M32(esi,32)=0xfu;
M8(esi,12)=0x0u;
M32(ebp-0x4u,0)=0x0u;
ecx=esi;
M32(esi,0)=0x394bf54u;
SG(ebx);CP(0x20f093a)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_20f0950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L20f0950:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(0x3ef6d98u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f0977;}
L20f095d:;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x20f0964)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xf4240u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x20f0972)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
eax=eax-M32(esi,48);
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
L20f0977:;
CP(0x20f097c)g_esp=esp;eax=f_1a4c1b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xf4240u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x20f098a)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
eax=eax-M32(esi,48);
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_20f0990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L20f0990:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28263cdu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
{u8 a=M8(ebx,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f09d2;}
L20f09b4:;
eax=M32(ebx,0);
{u32 t=M32(eax,20);CP(0x20f09b9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebx,0);
ecx=ebx;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x20f09c1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L20f09d2:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x20f09d9)g_esp=esp;eax=f_1a4c220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x1cu);
M32(ebx,48)=eax;
M32(ebx,52)=edx;
SG(ebx);CP(0x20f09e7)g_esp=esp;eax=f_205d780(ecx,edx);esp+=4;edx=RG(edx);
eax=(ebp-0x1cu);
M32(ebp-0x4u,0)=0x0u;
ecx=M32(ebx,40);
esp-=4;M32(esp,0)=eax;
CP(0x20f09fa)g_esp=esp;eax=f_2055840(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebx,36);
edx=M32(ebp-0x14u,0);
edi=M32(ebp-0x1cu,0);
M32(ebp-0x10u,0)=edx;
ecx=M32(esi,8);
eax=M32(ecx,0);
M32(esi,16)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f0a33;}
L20f0a12:;
eax=M32(esi,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
ecx=(eax+8);
eax=M32(eax,0);
M32(esi,16)=eax;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x20f0a25)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(esi,16);
esp=esp+0x10u;
edx=M32(ebp-0x10u,0);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f0a12;}
L20f0a33:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,24);CP(0x20f0a3a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebx,36);
ecx=ebx;
edi=M32(eax,24);
eax=M32(edi,0);
esi=M32(eax,44);
eax=M32(ebx,0);
{u32 t=M32(eax,28);CP(0x20f0a4c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
M32(ebp-0x28u,0)=0x39733dcu;
esp-=4;M32(esp,0)=eax;
ecx=edi;
M32(ebp-0x24u,0)=0x3973400u;
M32(ebp-0x20u,0)=0xf9u;
{u32 t=esi;CP(0x20f0a6f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x14u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f0a8f;}
L20f0a7f:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x20f0a8c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L20f0a8f:;
ecx=M32(ebp-0xcu,0);
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_20f0aa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L20f0aa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ecx,4);
esp=esp-0x20u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=(eax+1);
M32(ecx,4)=edi;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L20f0abd;}
L20f0ab9:;
M8(ecx,8)=0x1u;
L20f0abd:;
eax=(esp+11);
M32(esp,28)=0x3973400u;
M32(esp,36)=eax;
esi=0x3973360u;
eax=M32(ecx,0);
M32(esp,32)=0x818u;
eax=M32(eax,28);
{u32 t=eax;CP(0x20f0ae1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3973374u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x394fb6cu;
CP(0x20f0afb)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x1cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_20f0b10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L20f0b10:;
ecx=M32(ecx,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L20f0b1a;}
L20f0b17:;
eax=0;
esp+=4;g_esp=esp;return eax;
L20f0b1a:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=0xfau;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=0x1f40u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=ecx;}
esp+=4;g_esp=esp;return eax;
}
u32 f_20f0b30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L20f0b30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7730u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=esi;
ecx=(ebp-0x10u);
CP(0x20f0b5b)g_esp=esp;eax=f_6fb950(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x20f0b63)g_esp=esp;eax=f_7f0150(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=eax;
ecx=M32(edi,36);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f0b7a;}
L20f0b6d:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
ecx=(edi+16);
SG(ebx);SG(edi);CP(0x20f0b7a)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L20f0b7a:;
M32(edi,32)=0x0u;
M32(edi,36)=0xfu;
M8(edi,16)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x20f0b99)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0x4u;
ecx=M32(ebp-0x10u,0);
M32(eax,0)=ecx;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_20f0bc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L20f0bc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28263f0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edi;
eax=M8(esi,0);
M8(edi,0)=(u8)eax;
ecx=(edi+56);
eax=M8(esi,1);
M8(edi,1)=(u8)eax;
eax=M8(esi,2);
M8(edi,2)=(u8)eax;
eax=M8(esi,3);
M8(edi,3)=(u8)eax;
eax=M8(esi,4);
M8(edi,4)=(u8)eax;
eax=M32(esi,8);
M32(edi,8)=eax;
eax=M32(esi,12);
M32(edi,12)=eax;
eax=M32(esi,16);
M32(edi,16)=eax;
eax=M32(esi,20);
M32(edi,20)=eax;
eax=M32(esi,24);
M32(edi,24)=eax;
eax=M32(esi,28);
M32(edi,28)=eax;
eax=M32(esi,32);
M32(edi,32)=eax;
eax=M32(esi,36);
M32(edi,36)=eax;
eax=M32(esi,40);
M32(edi,40)=eax;
eax=M32(esi,44);
M32(edi,44)=eax;
eax=M32(esi,48);
M32(edi,48)=eax;
eax=M32(esi,52);
M32(edi,52)=eax;
eax=(esi+56);
esp-=4;M32(esp,0)=eax;
CP(0x20f0c5a)g_esp=esp;eax=f_1fa5a90(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(esi+460);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(edi+460);
CP(0x20f0c73)g_esp=esp;eax=f_1fa5a90(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,864);
M32(edi,864)=eax;
eax=M32(esi,868);
M32(edi,868)=eax;
eax=M32(esi,872);
ecx=M32(esi,876);
M32(edi,872)=eax;
M32(edi,876)=ecx;
eax=M8(esi,880);
M8(edi,880)=(u8)eax;
eax=M32(esi,888);
ecx=M32(esi,892);
M32(edi,888)=eax;
M32(edi,892)=ecx;
eax=M32(esi,896);
ecx=M32(esi,900);
M32(edi,896)=eax;
eax=edi;
M32(edi,900)=ecx;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_20f0d20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L20f0d20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x39734f8u;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x20f0d50)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L20f0d70;}
L20f0d60:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x20f0d6d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L20f0d70:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_20f0de0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L20f0de0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,32);
eax=eax&M32(esi,36);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f0ff1;}
L20f0dfd:;
eax=M32(esi,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x20f0e04)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,8);
M32(esp,24)=edx;
edx=M32(esi,12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
M32(esp,28)=eax;
eax=M32(esi,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(esp,48)=eax;
M32(esp,60)=ecx;
M32(esp,44)=edx;
CP(0x20f0e2b)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp,8);
ebx=edx;
edx=M32(ebp,12);
ecx=eax;
M32(esp,16)=edx;
M32(esp,36)=edi;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L20f0e53;}
L20f0e41:;
if(((i32)fa<(i32)fb)){goto L20f0e47;}
L20f0e43:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L20f0e53;}
L20f0e47:;
edi=ecx;
M32(esp,16)=ebx;
M32(esp,36)=edi;
edx=ebx;
L20f0e53:;
eax=M32(esi,40);
{u32 b=edi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,40)=eax;
eax=M32(esi,44);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 a=M32(esp,24),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L20f0eaf;}
L20f0e67:;
eax=M32(esp,20);
if(((i32)fa>(i32)fb)){goto L20f0e73;}
L20f0e6d:;
{u32 a=eax,b=M32(esp,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L20f0eaf;}
L20f0e73:;
{u32 b=edi,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a-b-c);ebx=r;}
{u32 b=M32(esi,32),a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=M32(esi,36),a=ebx;u32 r=(u32)(a-b-c);ebx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(esi,12);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,24),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
CP(0x20f0e93)g_esp=esp;eax=f_26d8720(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);
M32(esp,24)=ebx;
ebx=M32(esp,0);esp+=4;

M32(esp,24)=ecx;
ecx=M32(esp,16);
M32(esp,52)=edx;
edx=M32(esp,32);
M32(esp,40)=eax;
goto L20f0eff;
L20f0eaf:;
edx=M32(esp,32);
x0=(V){0,0,0,0};
edi=M32(esp,20);
eax=edx;
eax=eax-M32(esi,28);
{u32 b=M32(esi,40),a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,24);
{u32 c=(ca<cb)?1:0;u32 b=M32(esi,44),a=ecx;u32 r=(u32)(a-b-c);ecx=r;}
M32(esp,40)=eax;
M64(esp,48)=v_lo64(x0);
M32(esp,36)=edi;
M32(esp,16)=ecx;
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L20f0ff1;}
L20f0ee4:;
if(((i32)fa>(i32)fb)){goto L20f0eef;}
L20f0ee6:;
{u32 a=edi,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f0ff1;}
L20f0eef:;
ebx=M32(esp,52);
M32(esp,20)=ebx;
ebx=M32(esp,48);
M32(esp,24)=ebx;
L20f0eff:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20f0ff1;}
L20f0f07:;
eax=edi;
{u32 b=ecx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L20f0ff1;}
L20f0f11:;
eax=M32(esp,40);
ecx=(edx+1);
ebx=M32(esi,28);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+ebx;
edx=0;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x20f0f20);eax=(u32)(n/d);edx=(u32)(n%d);}
ecx=M32(esp,44);
{u32 b=M32(esp,24),a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
edi=edx;
edx=M32(esi,20);
eax=M32(esp,28);
{u32 c=(ca<cb)?1:0;u32 b=M32(esp,20),a=eax;u32 r=(u32)(a-b-c);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edx+edi*8,4);esp-=4;M32(esp,0)=t;}
M32(esp,52)=edx;
{u32 t=M32(edx+edi*8,0);esp-=4;M32(esp,0)=t;}
CP(0x20f0f49)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,44);
esi=M32(esp,28);
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
{u32 n=1,b=esi,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=edx;u32 r=(u32)(a+b+c);edx=r;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x20f0f6a)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esi=eax;
M32(esp,28)=edx;
eax=(edi+1);
edx=0;
edi=M32(esp,32);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x20f0f7a);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=(ebx+1);
ecx=edx;
edx=0;
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x20f0f83);eax=(u32)(n/d);edx=(u32)(n%d);}
ebx=edx;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f0fb0;}
L20f0f8b:;

L20f0f90:;
edx=M32(esp,40);
eax=M32(esp,28);
{u32 b=M32(edx+ecx*8,0),a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(edx+ecx*8,4),a=eax;u32 r=(u32)(a+b+c);eax=r;}
edx=0;
M32(esp,28)=eax;
eax=(ecx+1);
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x20f0fa8);eax=(u32)(n/d);edx=(u32)(n%d);}
ecx=edx;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f0f90;}
L20f0fb0:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3e8u;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x20f0fc1)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
CP(0x20f0fc8)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
edx=M32(esp,16);
ecx=M32(esp,36);
M64(esp,48)=v_lo64(x0);
CP(0x20f0fdb)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_q(M64(esp,48));
x1=S_divsd(x1,x0);
x0=x1;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);g_x0=x0;return eax;
L20f0ff1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x0=(V){0,0,0,0};
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);g_x0=x0;return eax;
}
u32 f_20f1000(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L20f1000:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,32);
eax=eax&M32(esi,36);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f106a;}
L20f1017:;
eax=M32(esi,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x20f101e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
{u32 a=edx,b=M32(esi,44);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L20f106a;}
L20f1025:;
if(((i32)fa>(i32)fb)){goto L20f102c;}
L20f1027:;
{u32 a=ecx,b=M32(esi,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L20f106a;}
L20f102c:;
eax=M32(esi,24)*0x3e8u;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=M32(esi,40),a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=M32(esi,44),a=edx;u32 r=(u32)(a-b-c);edx=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
M64(esp,8)=v_lo64(x0);
CP(0x20f1058)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_q(M64(esp,8));
x1=S_divsd(x1,x0);
x0=x1;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);g_x0=x0;return eax;
L20f106a:;
x0=(V){0,0,0,0};
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);g_x0=x0;return eax;
}
u32 f_20f1080(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L20f1080:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,32);
eax=eax&M32(esi,36);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f10c5;}
L20f1099:;
eax=M32(esi,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x20f10a0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,40)=eax;
ecx=edx;
M32(esi,32)=eax;
eax=M32(esi,20);
M32(esi,44)=edx;
M32(esi,36)=ecx;
M32(esi,28)=0x0u;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
L20f10c5:;
eax=M32(esi,0);
ecx=esi;
eax=M32(eax,4);
{u32 t=eax;CP(0x20f10ce)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=eax;
M32(esp,20)=edx;
M32(esp,16)=ebx;
edi=0;

L20f10e0:;
ecx=M32(esi,32);
{u32 b=M32(esi,8),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(esi,36);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esi,12),a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L20f1127;}
L20f10f0:;
if(((i32)fa>(i32)fb)){goto L20f10f6;}
L20f10f2:;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f1127;}
L20f10f6:;
M32(esi,36)=eax;
edx=0;
eax=M32(esi,28);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(esi,32)=ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(esi,16);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x20f1107);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=M32(esi,20);
M32(esi,28)=edx;
M32(eax+edx*8,0)=0x0u;
M32(eax+edx*8,4)=0x0u;
edx=M32(esp,20);
{u32 a=edi,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L20f10e0;}
L20f1127:;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
eax=M32(esp,20);
{u32 b=M32(esi,32),a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 c=(ca<cb)?1:0;u32 b=M32(esi,36),a=edx;u32 r=(u32)(a-b-c);edx=r;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
M32(esp,32)=eax;
M32(esp,36)=edx;
CP(0x20f1146)g_esp=esp;eax=f_26d8800(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,16);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,20);
edi=M32(esp,0);esp+=4;
{u32 c=(ca<cb)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a-b-c);eax=r;}
{u32 t=(esi+32);u32 b=ecx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ecx=M32(esi,28);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esi,36),a=eax;u32 r=(u32)(a+b+c);eax=r;}
edx=M32(ebp,8);
M32(esi,36)=eax;
eax=M32(esi,20);
{u32 t=(eax+ecx*8);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ecx=(eax+ecx*8);
eax=M32(ebp,12);
{u32 t=(ecx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 t=(esi+24),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_20f1180(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L20f1180:;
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
M32(esi,0)=0x3973528u;
if(((i8)fr==0)){goto L20f11b7;}
L20f11a7:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x20f11b4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L20f11b7:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_20f11d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L20f11d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f11df;}
L20f11d9:;
eax=M32(ebp,8);
M8(eax,0)=0x0u;
L20f11df:;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
}
u32 f_20f11f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L20f11f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=0x4u;
SG(ebx);CP(0x20f11fd)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f120e;}
L20f1204:;
M32(eax,0)=0x397350cu;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L20f120e:;
ecx=(ebp-0xcu);
CP(0x20f1216)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
CP(0x20f1224)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x20f1224);
}
u32 f_20f1230(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L20f1230:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=M32(ecx,0);
M32(ecx,4)=eax;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_20f1240(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L20f1240:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=edx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
edx=0x1e0u;
esp-=4;M32(esp,0)=esi;
eax=(edi+64);
esp-=4;M32(esp,0)=eax;
CP(0x20f125d)g_esp=esp;eax=f_218c5c0(ecx,edx);esp+=4;
x0=MV(esi,64);
ecx=(edi+32);
edx=edi;
esp-=4;M32(esp,0)=0xa0u;
MV(ecx,0)=x0;
x0=MV(esi,80);
MV(ecx,16)=x0;
x0=MV(edi,1952);
MV(esi,64)=x0;
x0=MV(edi,1968);
MV(esi,80)=x0;
CP(0x20f1291)g_esp=esp;eax=f_218bd90(ecx,edx);esp+=4;
eax=(esi+96);
edx=0x140u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x20f12a2)g_esp=esp;eax=f_218c180(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_20f12b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L20f12b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=edx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
edx=0xa0u;
esp-=4;M32(esp,0)=esi;
eax=(edi+64);
esp-=4;M32(esp,0)=eax;
CP(0x20f12cd)g_esp=esp;eax=f_218c310(ecx,edx);esp+=4;
x0=MV(esi,32);
ecx=(edi+32);
esp=esp+0x4u;
edx=edi;
MV(ecx,0)=x0;
x0=MV(esi,48);
MV(ecx,16)=x0;
x0=MV(edi,1312);
MV(esi,32)=x0;
x0=MV(edi,1328);
MV(esi,48)=x0;
CP(0x20f12ff)g_esp=esp;eax=f_218be60(ecx,edx);esp+=4;
eax=(esi+64);
edx=0xf0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x20f1310)g_esp=esp;eax=f_218c440(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_20f1320(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L20f1320:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
eax=M32(ebp,12);
M32(ebp-0x14u,0)=edx;
eax=eax+0x400u;
edx=ecx;
M32(ebp-0x10u,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=eax;
M32(ebp-0xcu,0)=edx;
edx=edx-eax;
esp-=4;M32(esp,0)=edi;
M32(ebp,8)=eax;
M32(ebp-0x8u,0)=edx;
M32(ebp-0x4u,0)=0xf0u;
L20f1350:;
ecx=(u32)(i32)(i16)M16(edx+ecx,0);
{u32 n=15;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0x4000u;
eax=ecx;
eax=eax-M32(esi,4);
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=eax*0xbeau;
edx=edx+M32(esi,0);
M32(esi,0)=ecx;
ecx=edx;
ecx=ecx-M32(esi,8);
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=(ecx+1);
if(!((i32)fr<0)){eax=ecx;}
edi=eax*0x2498u;
edi=edi+M32(esi,4);
ecx=edi;
M32(esi,4)=edx;
ecx=ecx-M32(esi,12);
edx=M32(ebp-0x8u,0);
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=(ecx+1);
if(!((i32)fr<0)){eax=ecx;}
ecx=M32(ebp,8);
eax=eax*0x3ad7u;
eax=eax+M32(esi,8);
M32(esi,12)=eax;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,8)=edi;
M32(ecx,0)=eax;
ecx=ecx+0x4u;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,8)=ecx;
if((fa!=fb)){goto L20f1350;}
L20f13c5:;
edx=M32(ebp-0xcu,0);
eax=M32(ebp-0x10u,0);
edx=edx+0x2u;
edx=edx-eax;
M32(ebp,8)=eax;
ecx=eax;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x4u,0)=0xf0u;

L20f13e0:;
ecx=(u32)(i32)(i16)M16(edx+ecx,0);
{u32 n=15;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0x4000u;
eax=ecx;
eax=eax-M32(esi,20);
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=eax*0x335u;
edx=edx+M32(esi,16);
M32(esi,16)=ecx;
ecx=edx;
ecx=ecx-M32(esi,24);
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=(ecx+1);
if(!((i32)fr<0)){eax=ecx;}
edi=eax*0x17deu;
edi=edi+M32(esi,20);
ecx=edi;
M32(esi,20)=edx;
ecx=ecx-M32(esi,28);
edx=M32(ebp-0x10u,0);
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=(ecx+1);
if(!((i32)fr<0)){eax=ecx;}
ecx=M32(ebp,8);
eax=eax*0x305eu;
eax=eax+M32(esi,24);
M32(esi,28)=eax;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,24)=edi;
{u32 t=(ecx),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+0x4u;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,8)=ecx;
if((fa!=fb)){goto L20f13e0;}
L20f1457:;
ebx=M32(ebp,12);
eax=(esi+32);
esp-=4;M32(esp,0)=eax;
eax=(ebx+64);
esp-=4;M32(esp,0)=eax;
ecx=(ebx+1024);
CP(0x20f146d)g_esp=esp;eax=f_218c820(ecx,0);esp+=4;
x0=MV(esi,96);
ecx=(ebx+32);
edx=ebx;
esp-=4;M32(esp,0)=0x50u;
MV(ecx,0)=x0;
x0=MV(esi,112);
MV(ecx,16)=x0;
x0=MV(ebx,992);
MV(esi,96)=x0;
x0=MV(ebx,1008);
MV(esi,112)=x0;
CP(0x20f149e)g_esp=esp;eax=f_218bd90(ecx,edx);esp+=4;
esi=esi-0xffffff80u;
edx=0xa0u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x20f14b1)g_esp=esp;eax=f_218c180(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_20f14c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L20f14c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
esi=ecx;
eax=(u32)(i32)(i16)M16(eax,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f150f;}
L20f14d6:;
edx=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
ebx=(u32)(i32)(i16)M16(ebp,8);

L20f14e0:;
ecx=(u32)(i32)(i16)M16(esi,0);
edx=(edx+2);
ecx=ecx*ebx;
esi=(esi+4);
ecx=ecx+eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(u16)ecx;
ecx=(u32)(i32)(i16)(u16)eax;
M16(edx-0x2u,0)=(u16)eax;
eax=(u32)(i32)(i16)M16(esi-0x4u,0);
ecx=ecx*ebx;
{u32 n=14;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-ecx;
eax=eax+eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L20f14e0;}
L20f150e:;
ebx=M32(esp,0);esp+=4;
L20f150f:;
ecx=M32(ebp,12);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M16(ecx,0)=(u16)eax;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_20f1520(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L20f1520:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edi=ecx;
esp-=4;M32(esp,0)=0x51ecu;
M32(ebp-0x4u,0)=edx;
CP(0x20f1542)g_esp=esp;eax=f_20f14c0(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(edi+2);
edi=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=0x15c3u;
edx=edi;
CP(0x20f1558)g_esp=esp;eax=f_20f14c0(ecx,edx);esp+=4;
esp=esp+0x18u;
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f15cc;}
L20f1561:;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f15a8;}
L20f1566:;
eax=(edi-0x1u);
eax=(esi+eax*2);
edx=(edi-0x1u);
edx=(ebx+edx*2);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20f157a;}
L20f1576:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L20f15a8;}
L20f157a:;
eax=edi;
eax=eax&0xfffffff8u;

L20f1580:;
x2=MV(ebx,0);
ecx=ecx+0x8u;
x1=MV(esi,0);
x0=x2;
x0=S_psubw(x0,x1);
x1=S_paddw(x1,x2);
MV(ebx,0)=x0;
ebx=ebx+0x10u;
MV(esi,0)=x1;
esi=esi+0x10u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f1580;}
L20f15a4:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L20f15cc;}
L20f15a8:;
ebx=ebx-esi;
edi=edi-ecx;

L20f15b0:;
ecx=M16(ebx+esi,0);
esi=(esi+2);
eax=(eax&0xffff0000u)|(u16)((u16)ecx);
eax=(eax&0xffff0000u)|(u16)((u16)eax-M16(esi-0x2u,0));
M16(ebx+esi-0x2u,0)=(u16)eax;
{u32 t=(esi-0x2u),b=(u16)ecx;M16(t,0)=(u16)(M16(t,0)+b);}
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L20f15b0;}
L20f15cc:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_20f15e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L20f15e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x4u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x20f15f5)g_esp=esp;eax=f_218ca60(ecx,edx);esp+=4;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f16b0;}
L20f1602:;
edx=esi;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx|esi;
ecx=edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx|ecx;
ecx=0x11u;
eax=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx|eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx|eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|edx;
edx=M32(ebp-0x4u,0);
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u32)(i32)(i8)M8(eax+0x31ad368u,0);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
edx=(ecx+edx);
if(!((i32)(fa-fb)<0)){goto L20f1649;}
L20f1643:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
goto L20f164b;
L20f1649:;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
L20f164b:;
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x3ffu;
eax=eax+0x3800u;
ecx=eax*0x6054u;
eax=edx*0x6054u;
esp-=4;M32(esp,0)=edi;
edi=0;
{u32 n=19;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=9;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+ecx;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
ecx=(u16)eax;
eax=M32(ebp,16);
if(((i16)fr<0)){ecx=edi;}
edi=M32(ebp,12);
ecx=ecx+M32(ebp,8);
M16(eax,0)=(u16)ecx;
eax=M16(edi,0);
{u16 a=(u16)eax,b=0xau;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>(i16)fb)){goto L20f1699;}
L20f168f:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L20f169f;}
L20f1693:;
eax=eax+0xbu;
M16(edi,0)=(u16)eax;
L20f1699:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L20f169f:;
{u32 a=edx;u32 r=0-a;edx=r;}
ecx=edx;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+eax;
M16(edi,0)=(u16)esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L20f16b0:;
ecx=M32(ebp,16);
eax=(eax&0xffff0000u)|(u16)(M16(ebp,8));
esi=M32(esp,0);esp+=4;
M16(ecx,0)=(u16)eax;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_20f16c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L20f16c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2ecu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x2ecu);
edi=edx;
edx=M32(ebp,8);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1fcu);
ebx=edx;
esp-=4;M32(esp,0)=eax;
eax=(esi+690);
{u32 n=1;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
esp-=4;M32(esp,0)=eax;
eax=(esi+680);
esp-=4;M32(esp,0)=eax;
CP(0x20f1701)g_esp=esp;eax=f_20f1520(ecx,edx);esp+=4;
eax=(ebp-0x10cu);
edx=ebx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x94u);
esp-=4;M32(esp,0)=eax;
eax=(esi+692);
esp-=4;M32(esp,0)=eax;
eax=(esi+682);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x1fcu);
CP(0x20f172a)g_esp=esp;eax=f_20f1520(ecx,edx);esp+=4;
eax=M32(ebp,12);
ecx=(ebp-0x94u);
eax=eax+0xau;
edi=ebx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4u);
{u32 n=1;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xb0u;
edx=edi;
CP(0x20f174b)g_esp=esp;eax=f_20f15e0(ecx,edx);esp+=4;
eax=M32(ebp,12);
ecx=(ebp-0x10cu);
eax=eax+0x8u;
edx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xb0u;
CP(0x20f1768)g_esp=esp;eax=f_20f15e0(ecx,edx);esp+=4;
eax=(ebp-0x10cu);
edx=ebx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x94u);
esp-=4;M32(esp,0)=eax;
eax=(esi+694);
esp-=4;M32(esp,0)=eax;
eax=(esi+684);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x2ecu);
CP(0x20f1791)g_esp=esp;eax=f_20f1520(ecx,edx);esp+=4;
ebx=M32(ebp,12);
ecx=(ebp-0x94u);
esp=esp+0x48u;
edx=edi;
eax=(ebx+6);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xb0u;
CP(0x20f17b1)g_esp=esp;eax=f_20f15e0(ecx,edx);esp+=4;
eax=(ebp-0x2ecu);
edx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1fcu);
esp-=4;M32(esp,0)=eax;
eax=(esi+696);
esp-=4;M32(esp,0)=eax;
eax=(esi+686);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x10cu);
CP(0x20f17da)g_esp=esp;eax=f_20f1520(ecx,edx);esp+=4;
eax=(ebx+4);
{u32 n=1;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4u);
edx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x110u;
ecx=(ebp-0x1fcu);
CP(0x20f17f6)g_esp=esp;eax=f_20f15e0(ecx,edx);esp+=4;
eax=(ebp-0x10cu);
edx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x94u);
esp-=4;M32(esp,0)=eax;
eax=(esi+698);
esp-=4;M32(esp,0)=eax;
eax=(esi+688);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x2ecu);
CP(0x20f181f)g_esp=esp;eax=f_20f1520(ecx,edx);esp+=4;
eax=(ebx+2);
{u32 n=1;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4u);
M32(ebp-0x1cu,0)=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x170u;
edx=edi;
ecx=(ebp-0x94u);
CP(0x20f183e)g_esp=esp;eax=f_20f15e0(ecx,edx);esp+=4;
ecx=M32(ebp-0x1cu,0);
edi=(ebp-0x10cu);
esp=esp+0x44u;
M32(ebp-0x8u,0)=edi;
eax=(ebp-0x1fcu);
M32(ebp-0x10u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f1915;}
L20f185e:;
eax=M16(esi,704);
ebx=M16(esi,702);
M32(ebp-0xcu,0)=eax;
eax=M16(esi,706);
M32(ebp,8)=eax;
M32(ebp-0x14u,0)=ecx;
goto L20f1883;
L20f1880:;
ebx=M32(ebp-0x18u,0);
L20f1883:;
edx=M16(esi,700);
edi=M16(edi,0);
eax=(u32)(i32)(i16)(u16)edx;
eax=eax+eax;
ecx=(u32)(i32)(i16)(u16)edi;
ecx=ecx-eax;
M16(esi,700)=(u16)edi;
edi=M32(ebp-0x8u,0);
eax=(u32)(i32)(i16)(u16)ebx;
edi=edi+0x2u;
ecx=ecx+eax;
M32(ebp-0x8u,0)=edi;
eax=edx;
ebx=ecx*0x19e7u;
edx=M32(ebp-0xcu,0);
M32(ebp-0x18u,0)=eax;
eax=(u32)(i32)(i16)(u16)edx;
ecx=eax*0x1e4cu;
eax=M32(ebp,8);
eax=(u32)(i32)(i16)eax;
eax=eax*0x15f4u;
ecx=ecx-eax;
eax=(u16)edx;
edx=M32(ebp-0x10u,0);
ebx=ebx+ecx;
{u32 n=14;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(ebp,8)=eax;
eax=(u16)ebx;
M16(edx,0)=(u16)eax;
ecx=eax;
edx=edx+0x2u;
M32(ebp-0xcu,0)=ecx;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x10u,0)=edx;
if((fa!=fb)){goto L20f1880;}
L20f18f4:;
eax=M32(ebp-0x18u,0);
ebx=M32(ebp,12);
M16(esi,702)=(u16)eax;
eax=M32(ebp,8);
M16(esi,704)=(u16)ecx;
ecx=M32(ebp-0x1cu,0);
M16(esi,706)=(u16)eax;
L20f1915:;
esp-=4;M32(esp,0)=ebx;
eax=(ebp-0x4u);
edx=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x170u;
ecx=(ebp-0x1fcu);
CP(0x20f192c)g_esp=esp;eax=f_20f15e0(ecx,edx);esp+=4;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x4u,0));
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_20f1940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 zf=0;
L20f1940:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
{u32 t=(ebp+12);u32 n=1;u32 a=M32(t,0);u32 r=(u32)((u32)a>>n);M32(t,0)=r;zf=((i32)r==0);}
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=edx;
edi=ecx;
esi=M32(ebx,0);
eax=M32(ebx,4);
if(zf){goto L20f19cb;}
L20f1959:;
ebx=M32(ebp,12);

L20f1960:;
ecx=(u32)(i32)(i16)M16(edi,0);
edi=(edi+4);
ecx=ecx*0x147bu;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+esi;
edx=(u16)ecx;
ecx=M32(ebp-0x4u,0);
M16(ecx,0)=(u16)edx;
esi=(u32)(i32)(i16)M16(edi-0x4u,0);
ecx=(u32)(i32)(i16)(u16)edx;
ecx=ecx*0x147bu;
{u32 n=12;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esi=esi-ecx;
ecx=(u32)(i32)(i16)M16(edi-0x2u,0);
ecx=ecx*0x570u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+eax;
ecx=(u16)ecx;
eax=(ecx+edx);
edx=M32(ebp-0x4u,0);
M16(edx,0)=(u16)eax;
edx=edx+0x2u;
eax=(u32)(i32)(i16)(u16)ecx;
ecx=eax*0x570u;
eax=(u32)(i32)(i16)M16(edi-0x2u,0);
M32(ebp-0x4u,0)=edx;
{u32 n=12;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax-ecx;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L20f1960;}
L20f19c8:;
ebx=M32(ebp,8);
L20f19cb:;
edi=M32(esp,0);esp+=4;
M32(ebx,0)=esi;
esi=M32(esp,0);esp+=4;
M32(ebx,4)=eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_20f19e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L20f19e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=M32(ebp,8);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M16(ebp-0x2u,0)=(u16)edx;
edx=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ecx=(eax+142);
M32(ebp-0xcu,0)=edx;
ecx=(edx+ecx*2);
esi=(eax+238);
M32(ebp-0x8u,0)=ecx;
esp-=4;M32(esp,0)=edi;
esi=(edx+esi*2);
edi=0;

L20f1a10:;
eax=M16(ecx+edi*2,0);
{u16 a=(u16)eax,b=0x64u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f1a21;}
L20f1a1a:;
{u32 a=eax;u32 r=a+1;eax=r;}
M16(ecx+edi*2,0)=(u16)eax;
goto L20f1a61;
L20f1a21:;
edx=edi;
{u32 a=edi,b=0xfu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L20f1a4f;}
L20f1a28:;
ecx=(ecx+edi*2);
ebx=esi;
ecx=ecx+0x2u;
ebx=ebx-M32(ebp-0x8u,0);
L20f1a33:;
eax=M16(ebx+ecx,0);
ecx=(ecx+2);
M16(esi+edx*2,0)=(u16)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M16(ecx-0x2u,0);
M16(ecx-0x4u,0)=(u16)eax;
{u32 a=edx,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L20f1a33;}
L20f1a4c:;
ecx=M32(ebp-0x8u,0);
L20f1a4f:;
eax=0x65u;
M16(ecx,30)=(u16)eax;
eax=0x2710u;
M16(esi,30)=(u16)eax;
L20f1a61:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L20f1a10;}
L20f1a67:;
ebx=(ebx&0xffff0000u)|(u16)(M16(ebp-0x2u,0));
{u16 a=(u16)ebx,b=M16(esi,14);u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){goto L20f1ab1;}
L20f1a71:;
ecx=0;
{u16 a=(u16)ebx,b=M16(esi,6);u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){goto L20f1a93;}
L20f1a79:;
{u16 a=(u16)ebx,b=M16(esi,2);u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){goto L20f1a87;}
L20f1a7f:;
{u16 a=(u16)ebx,b=M16(esi,0);u16 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((((i16)fa>=(i16)fb)?1:0));
goto L20f1b00;
L20f1a87:;
{u16 a=(u16)ebx,b=M16(esi,4);u16 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((((i16)fa>=(i16)fb)?1:0));
ecx=ecx+0x2u;
goto L20f1b00;
L20f1a93:;
{u16 a=(u16)ebx,b=M16(esi,10);u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){goto L20f1aa5;}
L20f1a99:;
{u16 a=(u16)ebx,b=M16(esi,8);u16 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((((i16)fa>=(i16)fb)?1:0));
ecx=ecx+0x4u;
goto L20f1b00;
L20f1aa5:;
{u16 a=(u16)ebx,b=M16(esi,12);u16 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((((i16)fa>=(i16)fb)?1:0));
ecx=ecx+0x6u;
goto L20f1b00;
L20f1ab1:;
{u16 a=(u16)ebx,b=M16(esi,30);u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){goto L20f1b44;}
L20f1abb:;
{u16 a=(u16)ebx,b=M16(esi,22);u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){goto L20f1ae1;}
L20f1ac1:;
ecx=0;
{u16 a=(u16)ebx,b=M16(esi,18);u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){goto L20f1ad5;}
L20f1ac9:;
{u16 a=(u16)ebx,b=M16(esi,16);u16 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((((i16)fa>=(i16)fb)?1:0));
ecx=ecx+0x8u;
goto L20f1b00;
L20f1ad5:;
{u16 a=(u16)ebx,b=M16(esi,20);u16 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((((i16)fa>=(i16)fb)?1:0));
ecx=ecx+0xau;
goto L20f1b00;
L20f1ae1:;
{u16 a=(u16)ebx,b=M16(esi,26);u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){goto L20f1af5;}
L20f1ae7:;
ecx=0;
{u16 a=(u16)ebx,b=M16(esi,24);u16 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((((i16)fa>=(i16)fb)?1:0));
ecx=ecx+0xcu;
goto L20f1b00;
L20f1af5:;
{u16 a=(u16)ebx,b=M16(esi,28);u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){goto L20f1b2f;}
L20f1afb:;
ecx=0xeu;
L20f1b00:;
edi=M32(ebp-0x8u,0);
eax=esi;
eax=eax-edi;
M32(ebp-0x4u,0)=eax;
edx=(edi+28);
edi=0xfu;
L20f1b12:;
eax=M16(edx+eax,0);
edx=(edx-0x2u);
M16(esi+edi*2,0)=(u16)eax;
{u32 a=edi;u32 r=a-1;edi=r;}
eax=M16(edx,2);
M16(edx,4)=(u16)eax;
eax=M32(ebp-0x4u,0);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L20f1b12;}
L20f1b2d:;
goto L20f1b34;
L20f1b2f:;
ecx=0xfu;
L20f1b34:;
eax=M32(ebp-0x8u,0);
edx=0x1u;
M16(esi+ecx*2,0)=(u16)ebx;
M16(eax+ecx*2,0)=(u16)edx;
L20f1b44:;
edi=M32(ebp-0xcu,0);
eax=M32(edi,276);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L20f1b58;}
L20f1b52:;
eax=M16(esi,4);
goto L20f1b5f;
L20f1b58:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L20f1b79;}
L20f1b5c:;
eax=M16(esi,0);
L20f1b5f:;
ebx=M32(ebp,8);
ecx=0x7eb7u;
edx=0x1999u;
{u16 a=(u16)eax,b=M16(edi+ebx*2,668);u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<(i16)fb)){ecx=edx;}
goto L20f1b83;
L20f1b79:;
ebx=M32(ebp,8);
ecx=0;
eax=0x640u;
L20f1b83:;
eax=(u32)(i32)(i16)eax;
edx=0x7fffu;
edx=edx-ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx*eax;
eax=(u32)(i32)(i16)M16(edi+ebx*2,668);
eax=eax*ecx;
eax=eax+0x4000u;
eax=eax+edx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u16)eax;
M16(edi+ebx*2,668)=(u16)eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_20f1bc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L20f1bc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=(eax&0xffff0000u)|(u16)(M16(ebp,8));
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0x4u,0)=ecx;
ebx=edx;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L20f1be8;}
L20f1bd7:;
esi=(u32)(i32)(i16)(u16)eax;
eax=esi;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+0x20000u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x20f1be4);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
goto L20f1bed;
L20f1be8:;
eax=0x7fffffffu;
L20f1bed:;
eax=(u16)eax;
esi=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0x4u,0);
ecx=esi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-ebx;
ecx=ecx*ecx;
edx=(u32)(i32)(i16)(u16)eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(u32)(i32)(i16)(u16)ecx;
eax=eax*edx;
{u32 n=10;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(u16)eax;
eax=M32(ebp,12);
M16(eax,0)=(u16)ecx;
eax=(u32)(i32)(i16)(u16)ecx;
eax=eax*edx;
{u32 n=9;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x55f5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L20f1c55;}
L20f1c2b:;
eax=eax*0x1715u;
{u32 n=12;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
eax=(u16)eax;
ecx=(ecx&0xffff0000u)|(u16)((u16)eax);
eax=eax&0x3ffu;
{u16 a=(u16)ecx;u16 r=~a;ecx=(ecx&0xffff0000u)|(u16)(r);}
eax=eax|0x400u;
{u32 n=10;u16 a=(u16)ecx;u16 r=(u16)((i32)(i16)a>>n);ecx=(ecx&0xffff0000u)|(u16)(r);}
{u8 a=(u8)ecx;u8 r=a+1;ecx=(ecx&0xffffff00u)|(u8)(r);}
{u32 n=(ecx&31);u16 a=(u16)eax;u16 r=(u16)((i32)(i16)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
edi=(u16)eax;
L20f1c55:;
eax=(u32)(i32)(i16)(u16)edi;
edi=M32(esp,0);esp+=4;
eax=eax*esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_20f1c70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 df=0;
L20f1c70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x4u);
M32(ebp-0x8u,0)=0x0u;
eax=M32(eax,0);
ecx=(ebp-0x8u);
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f1ca6;}
L20f1c94:;
esp-=4;M32(esp,0)=0xfa0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x20f1ca1)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L20f1cb1;
L20f1ca6:;
ecx=0x3e8u;
eax=0;
edi=esi;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L20f1cb1:;
eax=(ebp-0x8u);
M32(ebp-0x8u,0)=0x0u;
eax=M32(eax,0);
ecx=(ebp-0x4u);
M32(ebp-0x4u,0)=0x0u;
edi=(esi+4000);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f1ce3;}
L20f1cd1:;
esp-=4;M32(esp,0)=0xfa0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x20f1cde)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L20f1cec;
L20f1ce3:;
ecx=0x3e8u;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L20f1cec:;
eax=(ebp-0x8u);
M32(ebp-0x8u,0)=0x0u;
eax=M32(eax,0);
ecx=(ebp-0x4u);
M32(ebp-0x4u,0)=0x0u;
edi=(esi+8000);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f1d22;}
L20f1d0c:;
esp-=4;M32(esp,0)=0xfa0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x20f1d19)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x7=x7;return eax;
L20f1d22:;
ecx=0x3e8u;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x7=x7;return eax;
}
u32 f_20f1d40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
L20f1d40:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x10u;
x4=v_d(M32(0x398fc00u,0));
eax=edx;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0xcu,0)=eax;
esp-=4;M32(esp,0)=edi;
M32(eax,0)=esi;
edi=0;
eax=M32(ebx,8);
x1=x0;
M32(ebp-0x4u,0)=ecx;
x3=(V){0,0,0,0};
M32(ebp-0x8u,0)=0x0u;
edx=0;
M32(ecx,0)=esi;
L20f1d85:;
ecx=M32(eax+edx*4,0);
x0=v_d(edx);
x0=S_cvtdq2ps(x0,x0);
x0=S_addss(x0,x4);
x0=S_mulss(x0,x1);
{u32 a=ecx,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L20f1dbf;}
L20f1d9c:;
eax=M32(ebp-0x4u,0);
edi=M32(ebp-0xcu,0);
esi=M32(ebp-0x8u,0);
M32(ebp-0x8u,0)=ecx;
x3=v_d(M32(eax,0));
eax=M32(ebp-0xcu,0);
edi=M32(edi,0);
M32(eax,0)=ecx;
ecx=M32(ebp-0x4u,0);
eax=M32(ebx,8);
M32(ecx,0)=x0[0];
goto L20f1dcd;
L20f1dbf:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L20f1dca;}
L20f1dc3:;
esi=ecx;
edi=ecx;
x3=x0;
L20f1dca:;
ecx=M32(ebp-0x4u,0);
L20f1dcd:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=0x3e8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L20f1d85;}
L20f1dd6:;
x2=v_d(M32(ecx,0));
x1=S_addss(x1,x1);
x0=x3;
x0=S_subss(x0,x2);
x0=S_andps(x0,MV(0x399a940u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L20f1e20;}
L20f1df1:;
ecx=M32(ebp-0xcu,0);
x1=v_d(edi);
x1=S_cvtdq2ps(x1,x1);
eax=M32(ecx,0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x4);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L20f1e20;}
L20f1e0d:;
x2=S_addss(x2,x3);
eax=eax+edi;
M32(ecx,0)=eax;
eax=M32(ebp-0x4u,0);
x2=S_mulss(x2,x4);
M32(eax,0)=x2[0];
L20f1e20:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_20f1e30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L20f1e30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
x7=v_d(M32(0x398fc00u,0));
esp=esp-0x10u;
x6=v_d(M32(0x398f9f4u,0));
edx=0;
x3=(V){0,0,0,0};
x4=(V){0,0,0,0};
x5=(V){0,0,0,0};
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=0;

L20f1e60:;
eax=M32(esi+ecx*4,0);
edx=edx+eax;
x1=v_d(ecx);
{u32 a=ecx;u32 r=a+1;ecx=r;}
x1=S_cvtdq2ps(x1,x1);
x0=v_d(eax);
x1=S_addss(x1,x7);
x0=S_cvtdq2ps(x0,x0);
x1=S_mulss(x1,x6);
x1=S_mulss(x1,x0);
x3=S_addss(x3,x1);
{u32 a=ecx,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L20f1e60;}
L20f1e89:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L20f1e98;}
L20f1e8d:;
x0=v_d(edx);
x0=S_cvtdq2ps(x0,x0);
x3=S_divss(x3,x0);
L20f1e98:;
eax=0;

L20f1ea0:;
x2=v_d(M32(esi+eax*4,0));
x1=v_d(eax);
{u32 a=eax;u32 r=a+1;eax=r;}
x1=S_cvtdq2ps(x1,x1);
x2=S_cvtdq2ps(x2,x2);
x1=S_addss(x1,x7);
x1=S_mulss(x1,x6);
x2=S_mulss(x2,x1);
x4=S_addss(x4,x2);
x0=x2;
x0=S_mulss(x0,x1);
x5=S_addss(x5,x0);
{u32 a=eax,b=0x3e8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L20f1ea0;}
L20f1ed2:;
x4=S_mulss(x4,v_d(M32(0x398f830u,0)));
M32(ebp-0x4u,0)=0x3e4ccccdu;
x5=S_mulss(x5,v_d(M32(0x398f830u,0)));
x1=v_d(M32(0x398f97cu,0));
x7=v_d(M32(0x398ff90u,0));
x4=S_mulss(x4,x3);
x5=S_subss(x5,x4);
{double a=v_f(x1),b=v_f(x5);da=a;db=b;}
x5=v_d(M32(0x398fe6cu,0));
ebx=(ebx&0xffffff00u)|(u8)(((da>db)?1:0));
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L20f1f18;}
L20f1f13:;
x0=x5;
goto L20f1f44;
L20f1f18:;
x3=S_mulss(x3,x7);
eax=(ebp+8);
ecx=(ebp-0x4u);
{double a=v_f(x3),b=MF(0x398fab0u,0);da=a;db=b;}
M32(ebp,8)=x3[0];
if((!(da>db))){eax=ecx;}
x0=v_d(M32(eax,0));
{double a=v_f(x5),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L20f1f40;}
L20f1f3a:;
x0=v_ss(x0,x5);
goto L20f1f44;
L20f1f40:;
x0=v_ss(x0,x0);
L20f1f44:;
eax=(esi+4000);
M32(edi,0)=x0[0];
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x8u);
x0=x1;
ecx=(ebp-0xcu);
g_x0=x0;CP(0x20f1f5d)g_esp=esp;eax=f_20f1d40(ecx,edx);esp+=4;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0x0u;
eax=(esi+8000);
M32(ebp,8)=0x0u;
edx=(ebp+8);
x0=x6;
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
g_x0=x0;CP(0x20f1f83)g_esp=esp;eax=f_20f1d40(ecx,edx);esp+=4;
x0=v_d(M32(ebp-0x8u,0));
esp=esp+0x4u;
x1=v_d(M32(0x3990c30u,0));
x2=v_d(M32(ebp-0xcu,0));
x0=S_cvtdq2ps(x0,x0);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L20f1fb4;}
L20f1fa0:;
x0=v_d(M32(0x398fc38u,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L20f1fb4;}
L20f1fad:;
esi=0x1u;
goto L20f1fb6;
L20f1fb4:;
esi=0;
L20f1fb6:;
x0=v_d(M32(ebp,8));
x0=S_cvtdq2ps(x0,x0);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L20f1fce;}
L20f1fc3:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L20f1fce;}
L20f1fc7:;
edx=0x1u;
goto L20f1fd0;
L20f1fce:;
edx=0;
L20f1fd0:;
x0=v_d(M32(ebp-0x4u,0));
ecx=(edi+8);
x0=S_mulss(x0,x7);
eax=(ebp+8);
M32(ebp,8)=0x3e23d70au;
{double a=v_f(x0),b=MF(0x398fa74u,0);da=a;db=b;}
M32(ecx,0)=x0[0];
if((da>db)){eax=ecx;}
x0=v_d(M32(eax,0));
{double a=v_f(x5),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L20f2003;}
L20f1ffd:;
x0=v_ss(x0,x5);
goto L20f2007;
L20f2003:;
x0=v_ss(x0,x0);
L20f2007:;
x1=v_d(esi);
M32(ecx,0)=x0[0];
x0=v_d(edx);
x1=S_cvtdq2ps(x1,x1);
x0=S_cvtdq2ps(x0,x0);
x1=S_addss(x1,x5);
x1=S_addss(x1,x0);
x5=S_divss(x5,x1);
M32(edi,12)=x5[0];
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f2072;}
L20f202f:;
x2=S_mulss(x2,v_d(M32(0x398fd88u,0)));
ecx=(edi+4);
eax=(ebp+8);
M32(ebp,8)=0x3dcccccdu;
x0=v_d(M32(0x398fde8u,0));
{double a=v_f(x2),b=v_f(x6);da=a;db=b;}
M32(ecx,0)=x2[0];
if((da>db)){eax=ecx;}
x1=v_d(M32(eax,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L20f2065;}
L20f205f:;
x0=v_ss(x0,x0);
goto L20f2069;
L20f2065:;
x0=v_ss(x0,x1);
L20f2069:;
M32(ecx,0)=x0[0];
x1=x5;
goto L20f2075;
L20f2072:;
x1=(V){0,0,0,0};
L20f2075:;
M32(edi,16)=x1[0];
x0=(V){0,0,0,0};
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f2090;}
L20f2082:;
M32(edi,20)=x5[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L20f2090:;
M32(edi,20)=x0[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_20f20a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L20f20a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=edx;
ebx=ecx;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0;
{u32 a=M32(edx,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f20e5;}
L20f20b7:;
edi=M32(ebp-0x4u,0);
ecx=0xfu;
ecx=ecx-M32(ebp,8);
esi=0xcu;
L20f20c7:;
eax=M16(ebx+esi*2,0);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L20f20dd;}
L20f20d0:;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi+esi*4,0)=eax;
M32(edx,0)=0x1u;
L20f20dd:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x2bu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L20f20c7;}
L20f20e3:;
edi=0;
L20f20e5:;
eax=0xfu;
edx=0xcu;
eax=eax-M32(ebp,8);
M32(ebp-0x8u,0)=eax;
L20f20f5:;
esi=M16(ebx+edx*2,0);
ecx=eax;
eax=M32(ebp-0x4u,0);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=M32(eax+edx*4,0);
eax=esi;
{u32 b=ecx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L20f2112;}
L20f2109:;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
goto L20f2115;
L20f2112:;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
L20f2115:;
eax=eax+ecx;
ecx=M32(ebp-0x4u,0);
M32(ecx+edx*4,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L20f2127;}
L20f2121:;
ecx=(edx-0xcu);
{u32 n=ecx&31,a=edi;edi=a|(1u<<n);}
L20f2127:;
eax=M32(ebp-0x8u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=0x2bu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L20f20f5;}
L20f2130:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_20f2140(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L20f2140:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f21ba;}
L20f2147:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x20f214f)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(esi,12);
esp=esp+0x4u;
M32(esi,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f21a9;}
L20f215f:;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
CP(0x20f2166)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
M32(edi,0)=0x0u;
CP(0x20f2174)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
M32(edi,4)=0x0u;
CP(0x20f2183)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=M32(edi,52);esp-=4;M32(esp,0)=t;}
M32(edi,8)=0x0u;
CP(0x20f2192)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=edi;
M32(edi,52)=0x0u;
M32(edi,64)=0x0u;
CP(0x20f21a6)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x14u;
L20f21a9:;
esp-=4;M32(esp,0)=esi;
M32(esi,12)=0x0u;
CP(0x20f21b6)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
L20f21ba:;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_20f21c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L20f21c0:;
eax=(eax&0xffff0000u)|(u16)((u16)ecx);
edx=(u32)(i32)(i16)(u16)eax;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L20f21ce;}
L20f21cb:;
eax=0;
esp+=4;return eax;
L20f21ce:;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
ecx=edx;
{u32 a=ecx;u32 r=~a;ecx=r;}
if(!((i16)fr<0)){ecx=edx;}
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
esp+=4;return eax;
}
u32 f_20f2220(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L20f2220:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x230u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x14u,0)=edx;
eax=0xfu;
M32(ebp-0x18u,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=(eax&0xffff0000u)|(u16)((u16)eax-M16(ebx,13980));
ecx=(u16)eax;
eax=M16(ebx,17168);
{u16 a=(u16)eax,b=0x64u;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){goto L20f2261;}
L20f2250:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0xcu,0)=0x6u;
M16(ebx,17168)=(u16)eax;
goto L20f2268;
L20f2261:;
M32(ebp-0xcu,0)=0x9u;
L20f2268:;
eax=(u32)(i32)(i16)(u16)ecx;
ecx=(ebx+16388);
ebx=M32(ebp-0x14u,0);
edx=ecx;
M32(ebp-0x8u,0)=ecx;
ecx=eax;
M32(ebp-0x4u,0)=eax;
M32(ebp-0x10u,0)=0x41u;
L20f2285:;
edi=M16(ebx,0);
esi=M32(edx,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L20f22d8;}
L20f2290:;
ecx=M32(ebp-0xcu,0);
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(edx,260)=0x0u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L20f22c9;}
L20f22a8:;
{u32 t=(edx+520);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(edx,520),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x4u,0);
if(((i32)fa<(i32)fb)){goto L20f2329;}
L20f22ba:;
eax=(esi-0x1u);
M32(edx,520)=0x0u;
goto L20f2327;
L20f22c9:;
eax=esi;
eax=eax-edi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=M32(ebp-0x4u,0);
esi=esi-eax;
M32(edx,0)=esi;
goto L20f2329;
L20f22d8:;
eax=esi;
M32(edx,520)=0x0u;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=esi,b=0xfff80000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L20f22f7;}
L20f22ef:;
eax=eax*0x801u;
goto L20f2327;
L20f22f7:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L20f2306;}
L20f22fb:;
eax=esi*0x801u;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
goto L20f2327;
L20f2306:;
{u32 t=(edx+260);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(edx,260),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L20f2329;}
L20f2315:;
eax=esi;
M32(edx,260)=0x0u;
{u32 n=9;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+esi;
L20f2327:;
M32(edx,0)=eax;
L20f2329:;
edx=edx+0x4u;
ebx=ebx+0x2u;
{u32 t=(ebp-0x10u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L20f2285;}
L20f2339:;
ebx=M32(ebp-0x18u,0);
esi=(ebp-0x128u);
eax=esi;
edi=0x41u;
{u32 t=(ebp+12),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x8u,0);

L20f2350:;
edx=M32(eax,0);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L20f236a;}
L20f235c:;
edx=0x7fffu;
eax=edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(ebp-0x8u,0);
M32(ecx,0)=eax;
L20f236a:;
ecx=M32(ebp,12);
eax=0x4000u;
eax=(eax&0xffff0000u)|(u16)((u16)eax-M16(ecx+esi,0));
ecx=(u32)(i32)(i16)(u16)eax;
eax=(u32)(i32)(i16)(u16)edx;
ecx=ecx*eax;
eax=M32(ebp-0x8u,0);
eax=eax+0x4u;
M32(ebp-0x8u,0)=eax;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(esi,0)=(u16)ecx;
esi=esi+0x2u;
ecx=M32(ebp-0x4u,0);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L20f2350;}
L20f2399:;
ecx=0;

L20f23a0:;
eax=M32(ebx,552)*0x10dcdu;
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax&0x7fffffffu;
M32(ebx,552)=eax;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ebp+ecx*2-0x230u,0)=(u16)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L20f23a0;}
L20f23c7:;
eax=0;
esi=0;
M16(ebp-0x1b0u,0)=(u16)eax;
M16(ebp-0xa0u,0)=(u16)eax;
edi=(eax+64);

L20f23e0:;
eax=(u32)(i32)(i16)M16(ebp+esi-0x230u,0);
esi=(esi+2);
ecx=(u32)(i32)(i16)M16(ebp+esi-0x128u,0);
eax=eax*0x167u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=(u32)(i32)(i16)(u16)eax;
eax=(u32)(i32)(i16)M16(edx*2+0x31ac890u,0);
eax=eax*ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp+esi-0x1b0u,0)=(u16)eax;
eax=(u32)(i32)(i16)M16(edx*2+0x31ac5c0u,0);
eax=eax*ecx;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 n=13;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp+esi-0xa0u,0)=(u16)eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L20f23e0;}
L20f2432:;
ecx=M32(ebp,8);
eax=0;
M16(ebp-0x20u,0)=(u16)eax;
esi=0;
ebx=0xffff8000u;
edi=(eax+65);

L20f2450:;
eax=(u32)(i32)(i16)M16(ecx,0);
edx=(u32)(i32)(i16)M16(ebp+esi-0x1b0u,0);
edx=edx+eax;
eax=(u16)edx;
{u32 a=edx,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L20f246f;}
L20f2468:;
eax=0x7fffu;
goto L20f2474;
L20f246f:;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ebx;}
L20f2474:;
edx=(u32)(i32)(i16)M16(ebp+esi-0xa0u,0);
M16(ecx,0)=(u16)eax;
eax=(u32)(i32)(i16)M16(ecx,2);
edx=edx+eax;
eax=(u16)edx;
{u32 a=edx,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L20f2497;}
L20f2490:;
eax=0x7fffu;
goto L20f249c;
L20f2497:;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ebx;}
L20f249c:;
M16(ecx,2)=(u16)eax;
esi=esi+0x2u;
ecx=ecx+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L20f2450;}
L20f24ab:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_20f24c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L20f24c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x1028u;
esp=esp-0x1028u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=ecx;
edi=0x1u;
ecx=M32(ebp,16);
eax=edx;
{u32 n=(ecx&31);u16 a=(u16)edi;u16 r=(u16)((u32)a<<n);edi=(edi&0xffff0000u)|(u16)(r);}
edx=0x31adc38u;
ecx=M32(ebp,8);
ebx=0x31adcb8u;
M32(ebp-0x4u,0)=ecx;
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
esi=(eax+128);
ecx=ecx-edx;
M32(ebp-0xcu,0)=eax;
M32(ebp,8)=ecx;
L20f2501:;
ecx=(u32)(i32)(i16)M16(ecx+edx,0);
edx=(edx+2);
eax=(u32)(i32)(i16)(u16)edi;
esi=(esi+2);
ecx=ecx*eax;
eax=(u32)(i32)(i16)M16(edx-0x2u,0);
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx*eax;
eax=(u32)(i32)(i16)(u16)edi;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(esi-0x82u,0)=(u16)ecx;
ecx=M32(ebp-0x4u,0);
ecx=(u32)(i32)(i16)M16(ecx+esi-0x2u,0);
ecx=ecx*eax;
eax=(u32)(i32)(i16)M16(ebx,0);
ebx=ebx-0x2u;
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx*eax;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(esi-0x2u,0)=(u16)ecx;
ecx=M32(ebp,8);
{u32 a=ebx,b=0x31adc38u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L20f2501;}
L20f2551:;
ebx=M32(ebp-0x10u,0);
edi=0x1u;
edx=edi;
ebx=M32(ebx,17220);
eax=M32(ebx,0);
ecx=eax;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=0;
M32(ebp-0x10u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L20f259b;}
L20f2570:;
edx=M32(ebp-0xcu,0);
esi=(ebp-0x1026u);
edi=M32(ebp-0x10u,0);

L20f2580:;
eax=(eax&0xffff0000u)|(u16)(M16(edx+ecx*2,0));
esi=(esi+4);
M16(esi-0x6u,0)=(u16)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=0;
M16(esi-0x4u,0)=(u16)eax;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L20f2580;}
L20f2596:;
edi=(eax+1);
eax=M32(ebx,0);
L20f259b:;
edx=eax;
ecx=(ebp-0x1028u);
CP(0x20f25a8)g_esp=esp;eax=f_218cd80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebx,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp-0x24u,0)=edi;
{u32 a=edi,b=0x400u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L20f2704;}
L20f25bb:;
ecx=0x1u;
edx=0x9u;
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x14u,0)=edx;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L20f2704;}
L20f25d3:;
eax=0;
esi=(ecx+ecx);
M32(ebp-0x20u,0)=esi;
M32(ebp-0x18u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L20f26f3;}
L20f25e6:;
ebx=(ebp-0x1026u);
ebx=(ebx+ecx*4);
M32(ebp-0x1cu,0)=ebx;
L20f25f2:;
ecx=M32(ebp-0x14u,0);
edx=eax;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x4u,0)=eax;
ecx=M16(edx*2+0x31b2090u,0);
M32(ebp-0x8u,0)=ecx;
ecx=(ecx&0xffff0000u)|(u16)(M16(edx*2+0x31b1e90u,0));
{u16 a=(u16)ecx;u16 r=0-a;ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(u16)ecx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L20f26dd;}
L20f261d:;
eax=M32(ebp-0x8u,0);
edx=(u32)(i32)(i16)(u16)ecx;
ecx=(u32)(i32)(i16)(u16)eax;
eax=ebx;
M32(ebp-0x28u,0)=edx;
M32(ebp-0x8u,0)=ecx;

L20f2630:;
esi=(u32)(i32)(i16)M16(eax-0x2u,0);
ebx=ecx;
edi=(u32)(i32)(i16)M16(eax,0);
ecx=edx;
ecx=ecx*edi;
edi=edi*M32(ebp-0x8u,0);
ebx=ebx*esi;
edx=edx*esi;
ebx=ebx-ecx;
ecx=M32(ebp-0x4u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=ebx;u32 r=a+1;ebx=r;}
edi=edi+edx;
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
esi=(u32)(i32)(i16)M16(ebp+ecx*4-0x1028u,0);
edx=(u32)(i32)(i16)M16(ebp+ecx*4-0x1026u,0);
{u32 n=14;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=esi;
{u32 n=14;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx-ebx;
ecx=ecx+0x4000u;
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(eax-0x2u,0)=(u16)ecx;
ecx=edx;
ecx=ecx-edi;
ecx=ecx+0x4000u;
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(eax,0)=(u16)ecx;
ecx=(esi+16384);
esi=M32(ebp-0x20u,0);
ecx=ecx+ebx;
ebx=M32(ebp-0x4u,0);
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(ebp+ebx*4-0x1028u,0)=(u16)ecx;
ecx=(edx+16384);
edx=M32(ebp-0x28u,0);
ecx=ecx+edi;
edi=M32(ebp-0x24u,0);
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(ebp+ebx*4-0x1026u,0)=(u16)ecx;
ecx=(esi*4);
ebx=ebx+esi;
eax=eax+ecx;
ecx=M32(ebp-0x8u,0);
M32(ebp-0x4u,0)=ebx;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L20f2630;}
L20f26d7:;
eax=M32(ebp-0x18u,0);
ebx=M32(ebp-0x1cu,0);
L20f26dd:;
{u32 a=eax;u32 r=a+1;eax=r;}
ebx=ebx+0x4u;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x1cu,0)=ebx;
{u32 a=eax,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L20f25f2;}
L20f26f0:;
edx=M32(ebp-0x14u,0);
L20f26f3:;
{u32 a=edx;u32 r=a-1;edx=r;}
ecx=esi;
M32(ebp-0x14u,0)=edx;
M32(ebp-0xcu,0)=ecx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L20f25d3;}
L20f2704:;
eax=M32(ebp-0x10u,0);
esi=M32(ebp,12);
eax=(eax*2+4);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1028u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x20f271f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
ecx=0x40u;
esi=esi+0x2u;

L20f2730:;
eax=(eax&0xffff0000u)|(u16)(M16(esi,0));
esi=(esi+4);
{u16 a=(u16)eax;u16 r=0-a;eax=(eax&0xffff0000u)|(u16)(r);}
M16(esi-0x4u,0)=(u16)eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L20f2730;}
L20f2742:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_20f2750(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L20f2750:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x100cu;
esp=esp-0x100cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=edx;
ecx=(edx+4);
edi=0x1u;
L20f2770:;
eax=M16(esi+edi*4,0);
ecx=(ecx+4);
M16(ecx-0x4u,0)=(u16)eax;
eax=M16(esi+edi*4,2);
{u32 a=edi;u32 r=a+1;edi=r;}
{u16 a=(u16)eax;u16 r=0-a;eax=(eax&0xffff0000u)|(u16)(r);}
M16(ecx-0x2u,0)=(u16)eax;
{u32 a=edi,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L20f2770;}
L20f278d:;
eax=M16(esi,0);
edi=0x1u;
M16(edx,0)=(u16)eax;
eax=M16(esi,2);
{u16 a=(u16)eax;u16 r=0-a;eax=(eax&0xffff0000u)|(u16)(r);}
M16(edx,2)=(u16)eax;
eax=M16(esi,256);
M16(edx,256)=(u16)eax;
eax=M16(esi,258);
{u16 a=(u16)eax;u16 r=0-a;eax=(eax&0xffff0000u)|(u16)(r);}
M16(edx,258)=(u16)eax;
eax=M32(ebx,17220);
M32(ebp-0x8u,0)=eax;
eax=M32(eax,0);
ecx=eax;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp,8)=eax;
M32(ebp-0x4u,0)=edi;
eax=(edi*2+4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
eax=(ebp-0x100cu);
esp-=4;M32(esp,0)=eax;
CP(0x20f27ec)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(edi+2);
esp=esp+0xcu;
edx=(edi+edi);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L20f2837;}
L20f27f9:;
edi=M32(ebp-0xcu,0);
eax=edx;
eax=eax-ecx;
edi=(edi+eax*2);


L20f2810:;
eax=M16(edi,0);
edi=(edi-0x4u);
M16(ebp+ecx*2-0x100cu,0)=(u16)eax;
eax=M16(edi,6);
{u16 a=(u16)eax;u16 r=0-a;eax=(eax&0xffff0000u)|(u16)(r);}
M16(ebp+ecx*2-0x100au,0)=(u16)eax;
ecx=ecx+0x2u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L20f2810;}
L20f2834:;
edi=M32(ebp-0x4u,0);
L20f2837:;
edx=M32(ebp,8);
ecx=(ebp-0x100cu);
CP(0x20f2845)g_esp=esp;eax=f_218cd80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x100cu);
edx=M32(edx,0);
CP(0x20f2856)g_esp=esp;eax=f_218cba0(ecx,edx);esp+=4;
esp=esp+0x4u;
M32(ebp,8)=eax;
edx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L20f287f;}
L20f2862:;
eax=M32(ebp-0x4u,0);
edi=(ebp-0x100cu);

L20f2870:;
ecx=(ecx&0xffff0000u)|(u16)(M16(edi,0));
edi=(edi+4);
M16(esi+edx*2,0)=(u16)ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L20f2870;}
L20f287f:;
eax=0x31adc38u;
M32(ebp-0x4u,0)=0x31adcb8u;
eax=eax-esi;
edi=0;
{u32 t=(ebp+12),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x8u,0)=eax;
L20f2895:;
ecx=(u32)(i32)(i16)M16(eax+esi,0);
eax=(u32)(i32)(i16)M16(esi,0);
ecx=ecx*eax;
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=(u16)ecx;
ecx=M32(ebp,8);
M16(esi,0)=(u16)edx;
eax=M16(ebx,13980);
eax=(u32)(i32)(i16)eax;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
edx=(u32)(i32)(i16)(u16)edx;
if(((i32)(fa-fb)<0)){goto L20f28c4;}
L20f28c0:;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
goto L20f28d0;
L20f28c4:;
ecx=M16(ebx,13980);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-M8(ebp,8));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
L20f28d0:;
eax=M32(ebx,15992);
eax=(u32)(i32)(i16)M16(edi+eax,0);
eax=eax+edx;
{u32 a=eax,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L20f28ea;}
L20f28e3:;
eax=0x7fffu;
goto L20f28f7;
L20f28ea:;
{u32 a=eax,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0xffff8000u;
if(((i32)fa<(i32)fb)){eax=ecx;}
L20f28f7:;
ecx=M32(ebp,12);
edx=M32(ebp,8);
M16(ecx+esi,0)=(u16)eax;
ecx=M32(ebp-0x4u,0);
eax=(u32)(i32)(i16)M16(esi,128);
ecx=(u32)(i32)(i16)M16(ecx,0);
eax=eax*ecx;
ecx=(u32)(i32)(i16)M16(ebx,13980);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){goto L20f2925;}
L20f291f:;
ecx=edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L20f292a;
L20f2925:;
ecx=ecx-M32(ebp,8);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
L20f292a:;
{u32 a=eax,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L20f2938;}
L20f2931:;
eax=0x7fffu;
goto L20f2945;
L20f2938:;
{u32 a=eax,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0xffff8000u;
if(((i32)fa<(i32)fb)){eax=ecx;}
L20f2945:;
ecx=M32(ebx,15992);
esi=esi+0x2u;
M16(edi+ecx,0)=(u16)eax;
edi=edi+0x2u;
eax=M32(ebp-0x4u,0);
eax=eax-0x2u;
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=0x31adc38u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x8u,0);
if(((i32)fa>(i32)fb)){goto L20f2895;}
L20f296c:;
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x20u;
edi=M32(ebx,15980);
esi=(edi+128);
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
edi=M32(ebx,15988);
ecx=0x20u;
esi=(edi+128);
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
if((fa==fb)){goto L20f29ab;}
L20f2998:;
edi=M32(ebx,15984);
ecx=0x20u;
esi=(edi+128);
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
L20f29ab:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_20f29c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L20f29c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x22cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
esi=(ebp-0x20du);
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esi=esi&0xffffffe0u;
CP(0x20f29e4)g_esp=esp;eax=f_203d500(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(u16)eax;
CP(0x20f29ec)g_esp=esp;eax=f_20f21c0(ecx,0);esp+=4;
eax=(u32)(i32)(i16)eax;
edx=esi;
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=eax;
ecx=ebx;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x20f29ff)g_esp=esp;eax=f_20f24c0(ecx,edx);esp+=4;
esi=M32(ebp,8);
ecx=0;
ebx=M32(ebp,12);
eax=(esi+2);
M16(eax,0)=(u16)ecx;
esp=esp+0x14u;
M32(ebp-0x4u,0)=eax;
eax=0;
edx=M16(esi,0);
M16(esi,258)=(u16)eax;
eax=(u32)(i32)(i16)(u16)edx;
ecx=eax;
edi=(u16)eax;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u16 a=(u16)edx,b=(u16)edx;u16 r=a&b;(void)r;fr=r;}
eax=(u16)ecx;
if(((i16)fr<0)){edi=eax;}
M16(ebx,0)=(u16)edi;
edx=M16(esi,256);
eax=(u32)(i32)(i16)(u16)edx;
ecx=eax;
esi=(u16)eax;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u16 a=(u16)edx,b=(u16)edx;u16 r=a&b;(void)r;fr=r;}
eax=(u16)ecx;
if(((i16)fr<0)){esi=eax;}
eax=(u16)edi;
ecx=(u16)esi;
edi=0x1u;
ecx=ecx+eax;
M16(ebx,128)=(u16)esi;
eax=M32(ebp,16);
M32(eax,0)=ecx;

L20f2a70:;
ecx=M32(ebp-0x4u,0);
eax=M32(ebp,8);
esi=M16(ecx+edi*4,0);
eax=M16(eax+edi*4,0);
ecx=esi;
M32(ebp-0x8u,0)=ecx;
edx=eax;
ebx=esi;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L20f2aa4;}
L20f2a8c:;
eax=(u32)(i32)(i16)(u16)esi;
ecx=eax;
edx=(u16)eax;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u16 a=(u16)esi,b=(u16)esi;u16 r=a&b;(void)r;fr=r;}
eax=(u16)ecx;
if(((i16)fr<0)){edx=eax;}
eax=(u16)edx;
goto L20f2b08;
L20f2aa4:;
{u16 a=(u16)esi,b=(u16)esi;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L20f2ab5;}
L20f2aa9:;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr<0)){goto L20f2b05;}
L20f2aae:;
{u32 a=eax;u32 r=0-a;eax=r;}
eax=(u16)eax;
goto L20f2b05;
L20f2ab5:;
eax=edx;
ecx=edx;
{u32 a=eax;u32 r=0-a;eax=r;}
{u16 a=(u16)edx,b=(u16)edx;u16 r=a&b;(void)r;fr=r;}
eax=(u16)eax;
if(((i16)fr<0)){ecx=eax;}
eax=M32(ebp-0x8u,0);
edx=(u32)(i32)(i16)(u16)ecx;
{u32 a=ebx;u32 r=0-a;ebx=r;}
edx=edx*edx;
{u16 a=(u16)esi,b=(u16)esi;u16 r=a&b;(void)r;fr=r;}
ecx=(u16)eax;
eax=(u16)ebx;
if(((i16)fr<0)){ecx=eax;}
eax=(u32)(i32)(i16)(u16)ecx;
eax=eax*eax;
ecx=(edx+eax);
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f2b00;}
L20f2aee:;
eax=ecx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f2b00;}
L20f2af7:;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx-0x80000000u;
L20f2b00:;
CP(0x20f2b05)g_esp=esp;eax=f_218d640(ecx,0);esp+=4;edx=RG(edx);
L20f2b05:;
eax=(u16)eax;
L20f2b08:;
ecx=M32(ebp,12);
M16(ecx+edi*2,0)=(u16)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(u16)eax;
eax=M32(ebp,16);
{u32 t=(eax),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edi,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L20f2a70;}
L20f2b21:;
eax=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_20f2b30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L20f2b30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x7e0u;
eax=(ebp-0x26cu);
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x24u,0)=eax;
eax=(ebp-0x59du);
eax=eax&0xffffffe0u;
M32(ebp-0x4cu,0)=eax;
eax=(ebp-0x375u);
eax=eax&0xffffffe0u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x30u,0)=eax;
eax=(ebp-0x59du);
M32(ebp-0x38u,0)=ebx;
ecx=(ebp-0x7bdu);
eax=eax&0xffffffe0u;
ecx=ecx&0xffffffe0u;
M32(ebp-0xcu,0)=eax;
{u16 a=M16(ebx,17202),b=0x2u;u16 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x2cu,0)=ecx;
if(((i16)fa>=(i16)fb)){goto L20f2bae;}
L20f2b8b:;
eax=M32(ebx,13976);
{u32 a=eax,b=0x400u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=M32(ebp-0xcu,0);
M16(ebx,17202)=(u16)ecx;
L20f2bae:;
edi=M32(ebx,15980);
esi=edx;
edx=M32(ebp,12);
edi=edi-0xffffff80u;
ecx=0x20u;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
edi=M32(ebx,15988);
ecx=0x20u;
esi=M32(ebp,8);
edi=edi-0xffffff80u;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f2bec;}
L20f2bda:;
edi=M32(ebx,15984);
ecx=0x20u;
edi=edi-0xffffff80u;
esi=edx;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
L20f2bec:;
edx=M32(ebx,15980);
ecx=(ebp+8);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1e4u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x20f2c05)g_esp=esp;eax=f_20f29c0(ecx,edx);esp+=4;
esi=M32(ebp-0xcu,0);
esp=esp+0xcu;
edx=M32(ebx,15988);
ecx=ebx;
M32(ebp,8)=eax;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x15cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x20f2c27)g_esp=esp;eax=f_20f29c0(ecx,edx);esp+=4;
ecx=(u16)eax;
esp=esp+0xcu;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M16(ebx,13984);
M32(ebp-0x28u,0)=ecx;
edx=eax;
M16(ebx,13986)=(u16)eax;
M16(ebx,13984)=(u16)ecx;
if((fa!=fb)){goto L20f2c5d;}
L20f2c4d:;
eax=(ebp-0x15cu);
M32(ebp-0x24u,0)=eax;
eax=(u16)ecx;
ecx=edx;
goto L20f2c83;
L20f2c5d:;
edx=M32(ebx,15984);
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x26cu);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x20f2c76)g_esp=esp;eax=f_20f29c0(ecx,edx);esp+=4;
ecx=M16(ebx,13980);
esp=esp+0xcu;
eax=(u16)eax;
L20f2c83:;
M16(ebx,13982)=(u16)ecx;
M16(ebx,13980)=(u16)eax;
{u32 t=(ebx+13568);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebx,13568);
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L20f2cae;}
L20f2ca2:;
M32(ebx,13568)=0x0u;
eax=0;
L20f2cae:;
edx=M32(ebp,8);
edi=(ebx+566);
M32(ebx+eax*4,13572)=edx;
esi=(ebp-0x1e4u);
eax=M32(ebx,13568)*0x82u;
ecx=0x20u;
edi=edi+eax;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
M16(edi,0)=M16(esi,0);esi+=(df?-2:2);edi+=(df?-2:2);
esi=M32(ebx,556);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f350a;}
L20f2ce7:;
{u32 a=M32(esi,8),b=0x41u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f350a;}
L20f2cf1:;
{u32 a=edx,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L20f350a;}
L20f2cfa:;
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=M32(esi,0);
ecx=(ebp-0x1e4u);
CP(0x20f2d0c)g_esp=esp;eax=f_20f20a0(ecx,edx);esp+=4;
ecx=M32(esi,12);
esp=esp+0x8u;
edx=eax;
CP(0x20f2d19)g_esp=esp;eax=f_218d0d0(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(ebx,560);
eax=M32(ebp-0x28u,0);
ecx=(u32)(i32)(i16)(u16)eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f350a;}
L20f2d2d:;
{u32 a=M32(esi,8),b=0x41u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f350a;}
L20f2d37:;
{u32 a=ecx,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L20f350a;}
L20f2d40:;
edx=M32(esi,0);
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x15cu);
CP(0x20f2d52)g_esp=esp;eax=f_20f20a0(ecx,edx);esp+=4;
ecx=M32(esi,12);
esp=esp+0x8u;
edx=eax;
CP(0x20f2d5f)g_esp=esp;eax=f_218d220(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f350a;}
L20f2d68:;
edx=M16(ebx,13974);
esi=0;
{u32 a=eax,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u32)(i32)(i16)(u16)edx;
if((fa!=fb)){esi=eax;}
eax=M32(ebx,13568);
{u16 a=(u16)edx,b=(u16)edx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<0)){ecx=esi;}
esi=(ebx+566);
{u32 b=ecx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
ecx=(eax+100);
if(!((i32)(fa-fb)<0)){ecx=eax;}
eax=ecx*0x82u;
{u32 b=eax,a=esi;u32 r=a+b;esi=r;fa=a;fb=b;fr=r;}
eax=M16(ebx+ecx*4,13572);
M32(ebp-0x34u,0)=eax;
if(((i32)fr==0)){goto L20f350a;}
L20f2dad:;
edi=M32(ebp-0x30u,0);
edx=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x20f2dbe)g_esp=esp;eax=f_2063080(ecx,edx);esp+=4;
esp=esp+0xcu;
eax=0x1u;
{u32 a=M32(ebx,17196),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f2dd3;}
L20f2dcf:;
eax=0;
goto L20f2e33;
L20f2dd3:;
{u16 a=M16(ebx,17202),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<=(i16)fb)){goto L20f2e33;}
L20f2ddd:;
edx=M16(ebx,17184);
{u16 a=(u16)edx,b=M16(ebx,17186);u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<(i16)fb)){goto L20f2df4;}
L20f2ded:;
eax=0xau;
goto L20f2e33;
L20f2df4:;
ecx=M16(ebx,17188);
{u16 a=(u16)ecx,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L20f2e18;}
L20f2e00:;
eax=(eax&0xffff0000u)|(u16)(M16(ebx,14116));
eax=(eax&0xffff0000u)|(u16)((u16)eax-(u16)edx);
ecx=(u32)(i32)(i16)(u16)ecx;
eax=(u32)(i32)(i16)eax;
eax=(eax+eax*8);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x20f2e12);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=eax;
goto L20f2e1d;
L20f2e18:;
ecx=0x7fffffffu;
L20f2e1d:;
eax=0x9u;
eax=eax-ecx;
ecx=0x1u;
eax=(u16)eax;
{u16 a=(u16)eax,b=0x1u;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<(i16)fb)){eax=ecx;}
L20f2e33:;
{u32 t=(ebx+13976);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edx=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x15cu);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
CP(0x20f2e4e)g_esp=esp;eax=f_20634a0(ecx,edx);esp+=4;
esp=esp+0x10u;
{u32 a=M32(ebx,17196),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f2e61;}
L20f2e5a:;
edi=0;
goto L20f2ef4;
L20f2e61:;
eax=(eax&0xffff0000u)|(u16)(M16(ebx,13988));
eax=(eax&0xffff0000u)|(u16)((u16)eax-M16(ebx,14246));
eax=(u32)(i32)(i16)eax;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
ecx=(u16)eax;
eax=0x190u;
edx=ecx;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){goto L20f2eed;}
L20f2e84:;
esi=0xc8u;
edx=(u32)(i32)(i16)(u16)edx;
{u16 a=(u16)ecx,b=(u16)esi;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){goto L20f2ebe;}
L20f2e91:;
ecx=(u32)(i32)(i16)M16(ebx,17214);
eax=0x51eb851fu;
ecx=ecx*edx;
ecx=ecx+0x64u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=(eax&0xffff0000u)|(u16)(M16(ebx,17210));
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
eax=(eax&0xffff0000u)|(u16)((u16)eax-(u16)ecx);
edi=(u16)eax;
goto L20f2ef4;
L20f2ebe:;
ecx=(u32)(i32)(i16)M16(ebx,17216);
eax=eax-edx;
ecx=ecx*eax;
eax=0x51eb851fu;
ecx=ecx+0x64u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=(eax&0xffff0000u)|(u16)(M16(ebx,17212));
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)ecx);
edi=(u16)eax;
goto L20f2ef4;
L20f2eed:;
edi=M16(ebx,17212);
L20f2ef4:;
edx=M16(ebx,17208);
esi=M16(ebx,17206);
{u16 a=(u16)edi,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u16)edi;
eax=edx;
if(((i16)fa<=(i16)fb)){ecx=eax;}
M16(ebx,17208)=(u16)edi;
ecx=(u32)(i32)(i16)(u16)ecx;
eax=(u32)(i32)(i16)(u16)esi;
ecx=ecx-eax;
M32(ebp-0x3cu,0)=0x4000u;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+esi;
esi=(ebx+15996);
eax=(u16)ecx;
ecx=(ebx+16256);
M32(ebp,8)=eax;
M16(ebx,17206)=(u16)eax;
eax=0;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x28u,0)=esi;
edi=(eax+50);

L20f2f50:;
edx=M32(ebp-0x30u,0);
ecx=M32(esi,0);
eax=M32(edx+eax*4,0);
eax=eax-ecx;
{i64 r=(i64)(i32)eax*(i32)edi;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=8,b=edx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
edi=(eax+ecx);
M32(esi,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L20f2f6e;}
L20f2f69:;
esi=(edi+1);
goto L20f2fad;
L20f2f6e:;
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
esi=(u16)eax;
L20f2fad:;
ecx=M32(ebp,8);
CP(0x20f2fb5)g_esp=esp;eax=f_20f21c0(ecx,0);esp+=4;
edx=M16(ebx,13980);
{u16 a=(u16)eax;u16 r=a+1;eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(u16)eax;
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x14u,0)=edx;
edx=edx-M32(ebp-0x34u,0);
ecx=(u16)edx;
eax=(u16)eax;
M32(ebp-0x8u,0)=ecx;
ecx=(u32)(i32)(i16)(u16)esi;
eax=(u32)(i32)(i16)eax;
ecx=ecx+eax;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L20f2fef;}
L20f2fde:;
eax=M32(ebp,8);
esi=(u16)eax;
eax=M32(ebp-0x8u,0);
esi=esi*edi;
eax=(u16)eax;
goto L20f301f;
L20f2fef:;
eax=0x11u;
eax=eax-esi;
eax=eax-M32(ebp-0x10u,0);
ecx=(u16)eax;
eax=(edx+ecx);
edx=(u16)eax;
eax=M32(ebp,8);
{u16 a=(u16)esi,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<=(i16)fb)){goto L20f3015;}
L20f300a:;
{u32 n=(ecx&31);u16 a=(u16)eax;u16 r=(u16)((i32)(i16)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
esi=(u16)eax;
esi=esi*edi;
goto L20f301d;
L20f3015:;
esi=edi;
eax=(u32)(i32)(i16)eax;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi*eax;
L20f301d:;
eax=edx;
L20f301f:;
eax=eax+0xfffffffau;
eax=(u16)eax;
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0x1cu,0);
edi=M16(eax,0);
ecx=edi;
CP(0x20f3035)g_esp=esp;eax=f_20f21c0(ecx,0);esp+=4;
ecx=(u16)eax;
eax=M32(ebp-0x14u,0);
eax=(eax&0xffff0000u)|(u16)((u16)eax-M16(ebx,13982));
edx=(u16)eax;
eax=(u16)eax;
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x14u,0)=eax;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){goto L20f3090;}
L20f3053:;
{u16 a=(u16)edi,b=(u16)edi;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L20f3090;}
L20f3058:;
edx=0x1u;
eax=(u32)(i32)(i16)(u16)edi;
edi=M32(ebp-0x18u,0);
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
edi=edi+edi;
ecx=(u32)(i32)(i16)(u16)edx;
ecx=ecx*eax;
eax=M32(ebp-0x10u,0);
eax=eax-M32(ebp-0x14u,0);
eax=(u16)eax;
M32(ebp-0x8u,0)=eax;
edx=(u16)ecx;
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
eax=M32(ebp-0x24u,0);
{u8 a=(u8)ecx;u8 r=0-a;ecx=(ecx&0xffffff00u)|(u8)(r);}
eax=(eax&0xffff0000u)|(u16)(M16(eax+edi,0));
{u32 n=(ecx&31);u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(u16)eax;
goto L20f30ca;
L20f3090:;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr<0)){goto L20f30a1;}
L20f3095:;
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
{u8 a=(u8)ecx;u8 r=0-a;ecx=(ecx&0xffffff00u)|(u8)(r);}
{u32 n=(ecx&31);u16 a=(u16)edi;u16 r=(u16)((i32)(i16)a>>n);edi=(edi&0xffff0000u)|(u16)(r);}
edx=(u16)edi;
goto L20f30b7;
L20f30a1:;
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
edx=0x1u;
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(u32)(i32)(i16)(u16)edx;
eax=(u32)(i32)(i16)(u16)edi;
ecx=ecx*eax;
edx=(u16)ecx;
L20f30b7:;
edi=M32(ebp-0x18u,0);
eax=M32(ebp-0x24u,0);
edi=edi+edi;
M32(ebp-0x8u,0)=0x0u;
eax=M16(eax+edi,0);
L20f30ca:;
ecx=(u32)(i32)(i16)(u16)eax;
eax=(u32)(i32)(i16)(u16)edx;
ecx=ecx-eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(ecx+edx);
ecx=(u16)eax;
M32(ebp-0x44u,0)=ecx;
ecx=(u16)eax;
eax=M32(ebp-0x8u,0);
eax=(u32)(i32)(i16)eax;
M32(ebp-0x40u,0)=eax;
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ebp-0x14u,0)=eax;
eax=(u32)(i32)(i16)(u16)ecx;
M32(ebp-0x10u,0)=eax;
CP(0x20f30f8)g_esp=esp;eax=f_20f21c0(ecx,0);esp+=4;
edx=M32(ebp-0x14u,0);
ecx=0;
eax=(u32)(i32)(i16)eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x10u,0);
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f3111;}
L20f310a:;
eax=0x7fffu;
goto L20f312f;
L20f3111:;
ecx=M32(ebp-0x40u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=edx;
edx=M32(ebp-0x44u,0);
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
{u16 a=M16(ebp-0x8u,0),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
eax=(u16)eax;
ecx=(u16)edx;
if(((i16)fa>=(i16)fb)){ecx=eax;}
eax=(u16)ecx;
L20f312f:;
ecx=M32(ebp-0x1cu,0);
M16(ecx,0)=(u16)eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L20f314b;}
L20f3139:;
eax=0x4000u;
M16(ebp+edi-0xd4u,0)=(u16)eax;
goto L20f31d2;
L20f314b:;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L20f315c;}
L20f3150:;
eax=0;
M16(ebp+edi-0xd4u,0)=(u16)eax;
goto L20f31d5;
L20f315c:;
ecx=(u16)eax;
edx=0;
{u32 n=1;u16 a=(u16)eax;u16 r=(u16)((i32)(i16)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(u32)(i32)(i16)eax;
eax=eax+esi;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x20f3167);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=eax;
eax=M32(ebp-0x48u,0);
ecx=(u32)(i32)(i16)(u16)eax;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<0)){goto L20f317a;}
L20f3176:;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
goto L20f317e;
L20f317a:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
L20f317e:;
{u32 a=edx,b=0x4000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L20f3192;}
L20f3186:;
eax=0;
M16(ebp+edi-0xd4u,0)=(u16)eax;
goto L20f31d5;
L20f3192:;
eax=0x4000u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L20f31a5;}
L20f319b:;
M16(ebp+edi-0xd4u,0)=(u16)eax;
goto L20f31d2;
L20f31a5:;
eax=eax-edx;
eax=(u16)eax;
M16(ebp+edi-0xd4u,0)=(u16)eax;
ecx=eax;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr<0)){goto L20f31c5;}
L20f31b9:;
eax=0;
M16(ebp+edi-0xd4u,0)=(u16)eax;
goto L20f31d5;
L20f31c5:;
M16(ebp+edi-0xd4u,0)=(u16)ecx;
{u16 a=(u16)ecx,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L20f31d5;}
L20f31d2:;
{u32 t=(ebp-0x20u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L20f31d5:;
eax=M32(ebp-0x18u,0);
edi=0x32u;
esi=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 t=(ebp-0x1cu),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi+0x4u;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x28u,0)=esi;
{u32 a=eax,b=0x41u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L20f2f50;}
L20f31f7:;
{u16 a=M16(ebx,548),b=0x2u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f33cb;}
L20f3205:;
ecx=0;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L20f32f0;}
L20f3214:;
eax=0xeu;
x1=v_d(eax);

L20f3220:;
x0=v_q(M64(ebp+ecx*2-0xd4u,0));
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x0);
x0=S_psrad(x0,v_lo64(x1));
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
M64(ebp+ecx*2-0xd4u,0)=v_lo64(x0);
x0=v_q(M64(ebp+ecx*2-0xccu,0));
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x0);
x0=S_psrad(x0,v_lo64(x1));
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
M64(ebp+ecx*2-0xccu,0)=v_lo64(x0);
x0=v_q(M64(ebp+ecx*2-0xc4u,0));
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x0);
x0=S_psrad(x0,v_lo64(x1));
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
M64(ebp+ecx*2-0xc4u,0)=v_lo64(x0);
x0=v_q(M64(ebp+ecx*2-0xbcu,0));
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x0);
x0=S_psrad(x0,v_lo64(x1));
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
M64(ebp+ecx*2-0xbcu,0)=v_lo64(x0);
ecx=ecx+0x10u;
{u32 a=ecx,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L20f3220;}
L20f32e8:;
{u32 a=ecx,b=0x41u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L20f330c;}
L20f32ed:;

L20f32f0:;
eax=(u32)(i32)(i16)M16(ebp+ecx*2-0xd4u,0);
eax=eax*eax;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp+ecx*2-0xd4u,0)=(u16)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x41u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L20f32f0;}
L20f330c:;
ecx=0x4u;
x1=(V){0,0,0,0};
x2=(V){0,0,0,0};

L20f3320:;
x0=v_q(M64(ebp+ecx*2-0xd4u,0));
x0=S_punpcklwd(x0,x0);
x0=S_psrad(x0,0x10ull);
x1=S_paddd(x1,x0);
x0=v_q(M64(ebp+ecx*2-0xccu,0));
x0=S_punpcklwd(x0,x0);
ecx=ecx+0x8u;
x0=S_psrad(x0,0x10ull);
x2=S_paddd(x2,x0);
{u32 a=ecx,b=0x13u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L20f3320;}
L20f3354:;
x1=S_paddd(x1,x2);
x0=x1;
x0=S_psrldq(x0,8);
x1=S_paddd(x1,x0);
x0=x1;
x0=S_psrldq(x0,4);
x1=S_paddd(x1,x0);
edx=x1[0];
{u32 a=ecx,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L20f3390;}
L20f3379:;

L20f3380:;
eax=(u32)(i32)(i16)M16(ebp+ecx*2-0xd4u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+eax;
{u32 a=ecx,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L20f3380;}
L20f3390:;
eax=0x30c30c31u;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x18u;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;

L20f33b0:;
ecx=(u16)esi;
{u16 a=M16(ebp+eax*2-0xd4u,0),b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<=(i16)fb)){goto L20f33c5;}
L20f33bd:;
M16(ebp+eax*2-0xd4u,0)=(u16)ecx;
L20f33c5:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x41u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L20f33b0;}
L20f33cb:;
eax=M32(ebp-0x2cu,0);
esi=0;
edi=M32(ebp-0xcu,0);
edi=edi-eax;
edx=(eax+2);
{u16 a=M16(ebx,13972),b=(u16)esi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f3484;}
L20f33e5:;
ecx=0xccdu;
ebx=edi;

L20f33f0:;
eax=M16(ebp+esi*2-0xd4u,0);
edi=eax;
{u16 a=(u16)eax,b=M16(ebp-0x3cu,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<=(i16)fb)){goto L20f3407;}
L20f3400:;
edi=0x4000u;
goto L20f3476;
L20f3407:;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){goto L20f346c;}
L20f340c:;
edi=0;
L20f340e:;
ecx=0;
eax=0x4000u;
{u16 a=M16(ebp-0x20u,0),b=0x3u;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){ecx=eax;}
eax=(u32)(i32)(i16)(u16)edi;
ecx=ecx*eax;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(u16)ecx;
L20f3429:;
M16(ebp+esi*2-0xd4u,0)=(u16)eax;
ecx=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0xcu,0);
eax=(u32)(i32)(i16)M16(eax+esi*4,0);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=eax*ecx;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(edx-0x2u,0)=(u16)eax;
eax=(u32)(i32)(i16)M16(edx+ebx,0);
eax=eax*ecx;
ecx=0xccdu;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(edx,0)=(u16)eax;
edx=edx+0x4u;
{u32 a=esi,b=0x41u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L20f33f0;}
L20f346a:;
goto L20f34c8;
L20f346c:;
ecx=0x4000u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f340e;}
L20f3476:;
{u16 a=M16(ebp-0x20u,0),b=0x3u;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<(i16)fb)){goto L20f340e;}
L20f347d:;
eax=0x4000u;
goto L20f3429;
L20f3484:;
ebx=M32(ebp-0xcu,0);

L20f3490:;
ecx=(u32)(i32)(i16)M16(ebp+esi*2-0xd4u,0);
edx=(edx+4);
eax=(u32)(i32)(i16)M16(ebx+esi*4,0);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=eax*ecx;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(edx-0x6u,0)=(u16)eax;
eax=(u32)(i32)(i16)M16(edi+edx-0x4u,0);
eax=eax*ecx;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(edx-0x4u,0)=(u16)eax;
{u32 a=esi,b=0x41u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L20f3490;}
L20f34c8:;
ebx=M32(ebp-0x38u,0);
esi=M32(ebp-0x2cu,0);
{u16 a=M16(ebx,17170),b=0x1u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f34ed;}
L20f34d8:;
edx=M32(ebp-0x24u,0);
eax=(ebp-0xd4u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x20f34ea)g_esp=esp;eax=f_20f2220(ecx,edx);esp+=4;
esp=esp+0x8u;
L20f34ed:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x4cu,0);
ecx=ebx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x20f34fe)g_esp=esp;eax=f_20f2750(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L20f350a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_20f3520(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L20f3520:;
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
esp-=4;M32(esp,0)=0x2826468u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x34u;
eax=M32(ebx,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,12);
M32(ebp-0x20u,0)=esi;
M32(esi,0)=eax;
eax=0x40u;
ecx=M32(edi,12);
M32(esi,4)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f3572;}
L20f356e:;
edx=0;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x20f3570);eax=(u32)(n/d);edx=(u32)(n%d);}
L20f3572:;
M32(esi,8)=eax;
ecx=(esi+12);
eax=(edi+64);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
CP(0x20f3584)g_esp=esp;eax=f_20f5160(ecx,0);esp+=12;
M32(ebp-0x4u,0)=0x0u;
ecx=(esi+60);
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
CP(0x20f3596)g_esp=esp;eax=f_20f5d60(ecx,0);esp+=8;
M8(ebp-0x4u,0)=0x1u;
eax=(esi+88);
{u32 a=M32(edi,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=v_d(M32(edi,36));
M32(ebp-0x2cu,0)=x0[0];
x0=v_d(M32(edi,32));
M32(ebp-0x18u,0)=eax;
M32(ebp-0x28u,0)=x0[0];
if((fa!=fb)){goto L20f35c4;}
L20f35ba:;
x0=v_d(M32(edi,232));
goto L20f35cc;
L20f35c4:;
x0=v_d(M32(edi,228));
L20f35cc:;
eax=M32(edi,16);
ecx=0;
edi=M32(esi,8);
M32(ebp-0x14u,0)=eax;
eax=0x1u;
esp-=4;M32(esp,0)=ebx;
{u32 q[4];rt_cpuid(eax,ecx,q);eax=q[0];ebx=q[1];ecx=q[2];edx=q[3];}
esi=ebx;
M32(ebp-0x1cu,0)=x0[0];
M32(ebp-0x24u,0)=edi;
ebx=M32(esp,0);esp+=4;

edi=(ebp-0x3cu);
M32(edi,0)=eax;
eax=edi;
edi=M32(ebp-0x24u,0);
M32(ebp-0x24u,0)=0x0u;
M32(eax,4)=esi;
M32(eax,8)=ecx;
ecx=M32(ebp-0x18u,0);
M32(eax,12)=edx;
eax=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=ecx;
esi=(ecx+16);
eax=M32(eax,0);
M32(ecx,0)=eax;
eax=M32(ebp-0x30u,0);
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x1u;
M32(ecx,8)=edi;
M32(ecx,4)=eax;
eax=(edi+edi*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ecx,12)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=(ebp-0x38u);
esp-=4;M32(esp,0)=edi;
CP(0x20f363b)g_esp=esp;eax=f_a539a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x20f364b)g_esp=esp;eax=f_18ee310(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0x38u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f367a;}
L20f3656:;
eax=M32(ebp-0x30u,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x20f3665)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
L20f367a:;
edi=M32(ebp-0x18u,0);
eax=M32(ebp-0x14u,0);
M32(edi,28)=0x0u;
M32(edi,32)=0x0u;
M32(edi,36)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f36da;}
L20f3699:;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20f3821;}
L20f36a4:;
esi=eax;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x20f36af)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x14u,0);
esp=esp+0x4u;
M32(edi,28)=eax;
eax=eax+esi;
M32(edi,36)=eax;
eax=M32(edi,28);
L20f36c0:;
x0=(V){0,0,0,0};
MV(eax,0)=x0;
M32(eax,0)=0x0u;
eax=eax+0x10u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L20f36c0;}
L20f36d4:;
M32(edi,32)=eax;
eax=M32(ebp-0x14u,0);
L20f36da:;
ecx=(edi+40);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=ecx;
edx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x20f36f3)g_esp=esp;eax=f_a795a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(ebp-0x1cu,0));
M32(edi,52)=x0[0];
x0=v_d(M32(ebp-0x28u,0));
M32(edi,56)=x0[0];
x0=v_d(M32(ebp-0x2cu,0));
M32(edi,60)=x0[0];
M8(ebp-0x4u,0)=0x7u;
eax=M32(edi,16);
ecx=M32(edi,20);
ecx=ecx-eax;
M32(ebp-0x2cu,0)=0x0u;
esi=M32(eax,4);
esi=esi-M32(eax,0);
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(edi,12);
edx=edx*eax;
edx=edx+esi;
esi=M32(ebp-0x20u,0);
eax=M32(esi,0);
ecx=(esi+156);
M32(esi,152)=eax;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=(edx+1);
esp-=4;M32(esp,0)=eax;
CP(0x20f3763)g_esp=esp;eax=f_a795a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebx,12);
M32(esi,1168)=0x0u;
M8(esi,1172)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
eax=M32(ecx,40);
ecx=M32(ecx,44);
M32(esi,1176)=eax;
eax=(ebp-0x2cu);
M32(esi,1180)=ecx;
ecx=(esi+168);
esp-=4;M32(esp,0)=eax;
CP(0x20f379f)g_esp=esp;eax=f_218d800(ecx,0);esp+=8;
M8(esi,1200)=0x0u;
eax=(ebp-0x2cu);
M32(ebp-0x2cu,0)=0x0u;
ecx=(ebp-0x28u);
eax=M32(eax,0);
M32(esi,1204)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(esi,1220)=0x0u;
M32(esi,1224)=0x0u;
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f37eb;}
L20f37de:;
x0=(V){0,0,0,0};
M64(esi,1208)=v_lo64(x0);
goto L20f37ff;
L20f37eb:;
M32(esi,1208)=0x0u;
M32(esi,1212)=0x0u;
L20f37ff:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(esi,1216)=0x0u;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;return eax;
L20f3821:;
CP(0x20f3826)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x20f3826);
}
u32 f_20f3830(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L20f3830:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,156);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f386d;}
L20f383d:;
eax=M32(esi,164);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x20f384f)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,156)=0x0u;
M32(esi,160)=0x0u;
M32(esi,164)=0x0u;
L20f386d:;
ecx=(esi+88);
SG(ebx);CP(0x20f3875)g_esp=esp;eax=f_20f3da0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(esi+60);
SG(ebx);CP(0x20f387d)g_esp=esp;eax=f_2064aa0(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(esi,40);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f38a8;}
L20f3884:;
eax=M32(esi,48);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x20f3893)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,40)=0x0u;
M32(esi,44)=0x0u;
M32(esi,48)=0x0u;
L20f38a8:;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_20f38b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L20f38b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x228u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
eax=(ebp-0x224u);
edx=0;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=M32(ebx,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x10u,0)=ecx;
if(((i32)fr==0)){eax=edx;}
esp=esp-0x8u;
M32(ebp-0x8u,0)=eax;
edi=esp;
eax=M32(ebp,16);
esi=M32(eax,0);
ecx=M32(eax,4);
eax=0x2aaaaaabu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=0x0u;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
esp-=4;M32(esp,0)=ecx;
M32(edi,4)=eax;
if(((i32)fr==0)){esi=ecx;}
eax=esp;
M32(edi,0)=esi;
ecx=(ebp-0x124u);
M32(eax,0)=ecx;
ecx=(ebx+12);
CP(0x20f3913)g_esp=esp;eax=f_20f5290(ecx,edx);esp+=16;
edi=M32(ebp-0x10u,0);
ecx=(ebx+60);
esi=M32(ebp-0x8u,0);
esp=esp-0x8u;
eax=esp;
edx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){esi=edx;}
esp=esp-0x8u;
M32(eax,0)=esi;
edx=(ebp-0x124u);
M32(eax,4)=edi;
eax=esp;
M32(eax,0)=edx;
M32(eax,4)=0x40u;
CP(0x20f3946)g_esp=esp;eax=f_20f6440(ecx,0);esp+=20;
esp=esp-0x8u;
ecx=(ebx+88);
eax=esp;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(eax,0)=esi;
M32(eax,4)=edi;
CP(0x20f395b)g_esp=esp;eax=f_20f3e20(ecx,0);esp+=16;
edi=M32(ebx,116);
eax=0;
esi=M32(ebx,120);
x1=(V){0,0,0,0};
esi=esi-edi;
{u32 n=4;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){edi=eax;}
edx=edx|0xffffffffu;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f39a2;}
L20f3979:;
eax=edi;

L20f3980:;
{u8 a=M8(eax,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f399a;}
L20f3986:;
{u8 a=M8(eax,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f399a;}
L20f398c:;
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L20f399a;}
L20f3995:;
x1=x0;
edx=ecx;
L20f399a:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x10u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f3980;}
L20f39a2:;
ecx=M32(ebx,156);
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f3b97;}
L20f39b1:;
eax=M32(ebx,1168);
edx=edx+edx;
eax=M32(ebx+eax*4,168);
{u32 t=(ecx+eax*4);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
ecx=M32(ebx,1168);
eax=M32(edi+edx*8,8);
edx=0;
M32(ebx+ecx*4,168)=eax;
eax=M32(ebx,1168);
ecx=M32(ebx+eax*4,168);
eax=M32(ebx,156);
{u32 t=(eax+ecx*4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=0xfau;
eax=M32(ebx,1168);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x20f39f8);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(ebx,1168)=edx;
eax=M32(ebx,156);
edx=eax;
edi=M32(ebx,160);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f3a2e;}
L20f3a12:;
esi=(eax+4);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f3a2e;}
L20f3a19:;

L20f3a20:;
ecx=M32(edx,0);
{u32 a=ecx,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=esi;}
esi=esi+0x4u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f3a20;}
L20f3a2e:;
edx=edx-eax;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u8 a=M8(ebx,1172),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f3a4b;}
L20f3a3c:;
ecx=M32(eax+edx*4,0);
{u32 a=ecx,b=M32(ebx,1180);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L20f3a4b;}
L20f3a47:;
ecx=(ecx&0xffffff00u)|(u8)(0);
goto L20f3a4d;
L20f3a4b:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
L20f3a4d:;
M8(ebx,1172)=(u8)ecx;
eax=M32(eax+edx*4,0);
{u32 a=eax,b=M32(ebx,1180);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L20f3a72;}
L20f3a5e:;
{u32 a=eax,b=M32(ebx,1176);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L20f3b97;}
L20f3a6a:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L20f3b97;}
L20f3a72:;
esi=M32(ebp,8);
eax=(u8)ecx;
ecx=(esi+16);
M32(ebp-0x20u,0)=eax;
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
x0=MV(ebp-0x20u,0);
MV(esi,0)=x0;
M8(ecx,0)=0x1u;
{u32 a=M32(esi,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f3ba0;}
L20f3aa2:;
edi=M32(esi,4);
{u32 a=edi,b=M32(ebx,1208);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f3ad2;}
L20f3aad:;
{u32 t=(ebx+1224);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(ebx,1224),b=0x1d4cu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L20f3ba0;}
L20f3ac3:;
M32(ebx,1220)=0x0u;
goto L20f3ba0;
L20f3ad2:;
M32(ebx,1224)=0x0u;
edx=M32(ebx,1208);
eax=M32(ebx,1212);
edx=edx-edi;
esi=M32(ebx,1216);
eax=eax-edi;
esi=esi-edi;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f3b3f;}
L20f3af9:;
{u32 a=eax,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f3b49;}
L20f3afe:;
M8(ebp,15)=0x0u;
L20f3b02:;
M8(ebp,19)=0x0u;
L20f3b06:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f3b58;}
L20f3b0b:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f3b62;}
L20f3b10:;
edx=(edx&0xffffff00u)|(u8)(0);
L20f3b12:;
eax=(eax&0xffffff00u)|(u8)(0);
L20f3b14:;
{u8 a=M8(ebp,19),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp,8);
if((fa!=fb)){goto L20f3b6d;}
L20f3b1d:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L20f3b6d;}
L20f3b21:;
{u8 a=M8(ebp,15),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f3b2a;}
L20f3b26:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L20f3b77;}
L20f3b2a:;
{u32 a=M32(ebx,1220),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f3b77;}
L20f3b33:;
M32(ebx,1220)=0x1u;
goto L20f3b77;
L20f3b3f:;
{u32 a=edx,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f3afe;}
L20f3b44:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f3afe;}
L20f3b49:;
M8(ebp,15)=0x1u;
{u32 a=esi,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f3b02;}
L20f3b52:;
M8(ebp,19)=0x1u;
goto L20f3b06;
L20f3b58:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f3b10;}
L20f3b5d:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f3b10;}
L20f3b62:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f3b12;}
L20f3b69:;
eax=(eax&0xffffff00u)|(u8)((u8)edx);
goto L20f3b14;
L20f3b6d:;
M32(ebx,1220)=0x2u;
L20f3b77:;
eax=M32(ebx,1212);
M32(ebx,1216)=eax;
eax=M32(ebx,1208);
M32(ebx,1212)=eax;
M32(ebx,1208)=edi;
goto L20f3ba0;
L20f3b97:;
esi=M32(ebp,8);
ecx=(esi+16);
M8(ecx,0)=0x0u;
L20f3ba0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L20f3bb0;}
L20f3ba6:;
eax=M32(ebx,4);
eax=eax*M32(esi,4);
M32(esi,4)=eax;
L20f3bb0:;
{u8 a=M8(ebx,1200),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f3bd6;}
L20f3bb9:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L20f3bd6;}
L20f3bbd:;
eax=M32(ebx,1188);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f3bd6;}
L20f3bc8:;
{u32 t=(ebx+1204);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebx,1204);
goto L20f3be2;
L20f3bd6:;
M32(ebx,1204)=0x0u;
eax=0;
L20f3be2:;
x0=MV(esi,0);
MV(ebx,1184)=x0;
ecx=M32(esi,16);
M32(ebx,1200)=ecx;
{u32 a=eax,b=0x7du;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L20f3c05;}
L20f3bfa:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=ebx;
CP(0x20f3c05)g_esp=esp;eax=f_20f3c10(ecx,0);esp+=12;edx=RG(edx);
L20f3c05:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_20f3c10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L20f3c10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x28u;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,20)=edi;
if((fa==fb)){goto L20f3ca3;}
L20f3c27:;
{u32 t=M32(edi,160);esp-=4;M32(esp,0)=t;}
ecx=(esp+20);
M32(esp,20)=0x0u;
{u32 t=M32(edi,156);esp-=4;M32(esp,0)=t;}
CP(0x20f3c44)g_esp=esp;eax=f_f71750(ecx,0);esp+=4;edx=RG(edx);
eax=(esp+24);
M32(esp,24)=0x0u;
eax=M32(eax,0);
ecx=(esp+32);
esp=esp+0x8u;
M32(esp,24)=0x0u;
edx=(edi+168);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f3c7d;}
L20f3c6b:;
esp-=4;M32(esp,0)=0x3e8u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
CP(0x20f3c78)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L20f3c8c;
L20f3c7d:;
ecx=0xfau;
eax=0;
edi=edx;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(esp,20);
L20f3c8c:;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,1168)=0x0u;
if((fa==fb)){goto L20f3ca3;}
L20f3c9c:;
M8(edi,1172)=0x0u;
L20f3ca3:;
eax=M32(edi,108);
esi=M32(edi,104);
M32(esp,28)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f3d41;}
L20f3cb5:;
ecx=(esp+24);
M32(esp,24)=0x0u;
eax=M32(ecx,0);
edx=(esp+16);
M32(esp,16)=0x0u;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f3cef;}
L20f3cd3:;
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L20f3cf3;}
L20f3cd7:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L20f3cf3;}
L20f3cdf:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L20f3cf3;}
L20f3ce7:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L20f3cf3;}
L20f3cef:;
ecx=0;
goto L20f3cf8;
L20f3cf3:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx|0x1u;
L20f3cf8:;
M32(esp,16)=ecx;

L20f3d00:;
edx=M32(esi,4);
eax=edx;
edi=M32(esi,0);
eax=eax-edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L20f3d1d;}
L20f3d0d:;
eax=eax&0xfffffffcu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x20f3d18)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L20f3d30;
L20f3d1d:;
ecx=(eax+3);
eax=0;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f3d30;}
L20f3d2e:;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L20f3d30:;
ecx=M32(esp,16);
esi=esi+0xcu;
{u32 a=esi,b=M32(esp,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f3d00;}
L20f3d3d:;
edi=M32(esp,20);
L20f3d41:;
ecx=M32(edi,120);
eax=M32(edi,116);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f3d81;}
L20f3d4b:;

L20f3d50:;
x0=(V){0,0,0,0};
MV(esp,32)=x0;
M32(esp,32)=0x0u;
M8(esp,36)=0x0u;
M32(esp,40)=0x0u;
M8(esp,44)=0x0u;
x0=MV(esp,32);
MV(eax,0)=x0;
eax=eax+0x10u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f3d50;}
L20f3d81:;
M32(edi,1204)=0x0u;
M8(edi,1200)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_20f3da0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L20f3da0:;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(edi,40);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f3dce;}
L20f3daa:;
eax=M32(edi,48);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x20f3db9)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,40)=0x0u;
M32(edi,44)=0x0u;
M32(edi,48)=0x0u;
L20f3dce:;
ecx=(edi+28);
SG(ebx);SG(edi);CP(0x20f3dd6)g_esp=esp;eax=f_9f9680(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f3e1d;}
L20f3ddd:;
edx=M32(edi,20);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x20f3de6)g_esp=esp;eax=f_9f9270(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,24);
eax=0x2aaaaaabu;
ecx=ecx-M32(edi,16);
esp=esp+0x4u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x20f3e08)g_esp=esp;eax=f_79f180(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,16)=0x0u;
M32(edi,20)=0x0u;
M32(edi,24)=0x0u;
L20f3e1d:;
edi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_20f3e20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L20f3e20:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x98u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,16);
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
x0=v_d(eax);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_cvtdq2pd(x0,x0);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=0x2aaaaaabu;
x6=S_cvtpd2ps(x6,x0);
x6=S_mulss(x6,v_d(M32(ecx,52)));
x6=S_mulss(x6,v_d(M32(ecx,52)));
ecx=M32(ecx,20);
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebp-0x68u,0)=x6[0];
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L20f44f3;}
L20f3e9c:;
x7=v_d(M32(0x3991168u,0));
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
L20f3eb2:;
eax=M32(ebx,8);
x4=(V){0,0,0,0};
edx=M32(ebp-0x20u,0);
M32(ebp-0x30u,0)=x4[0];
M8(ebp-0x1u,0)=0x0u;
ecx=M32(eax,4);
esi=M32(eax,8);
eax=M32(eax,20);
esi=esi-ecx;
eax=eax+M32(edx,8);
edx=M32(ebp-0x28u,0);
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=eax+edx;
M32(ebp-0x14u,0)=ecx;
edx=0;
M32(ebp-0x24u,0)=esi;
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x20f3ee3);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=M32(ebp-0x20u,0);
M32(ebp-0xcu,0)=edx;
x5=v_d(M32(eax,56));
eax=M32(eax,4);
M32(ebp-0x6cu,0)=x5[0];
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L20f4047;}
L20f3f01:;
eax=M32(ebp-0x2cu,0);
esi=M32(eax+edi,0);
edi=M32(eax+edi,4);
eax=0;
edi=edi-esi;
{u32 n=2;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){esi=eax;}
eax=M32(ebx,12);
M32(ebp-0x10u,0)=esi;
ecx=eax;
esi=M32(ebx,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x18u,0)=esi;
esi=0x0u;
if(((i32)fr==0)){ecx=esi;}
M32(ebp-0x1cu,0)=esi;
{u32 a=M32(ebp-0x24u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x30u,0)=ecx;
ecx=M32(ebp-0x14u,0);
if((fa==fb)){ecx=esi;}
{u32 a=M32(ebp-0x18u,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x10u,0);
M32(ebp-0x14u,0)=ecx;
if((fa<=fb)){goto L20f43cf;}
L20f3f4d:;

L20f3f50:;
M32(ebp-0x8u,0)=edx;
ecx=edx;
edx=0;
x2=(V){0,0,0,0};
x3=(V){0,0,0,0};
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f3f9b;}
L20f3f61:;
eax=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x34u,0)=eax;

L20f3f70:;
eax=M32(ebp-0x14u,0);
x1=v_d(M32(eax+ecx*4,0));
eax=(ecx+1);
x0=x1;
x0=S_mulss(x0,x1);
x1=S_mulss(x1,v_d(M32(esi+edx*4,0)));
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=ecx,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x2=S_addss(x2,x0);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
x3=S_addss(x3,x1);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f3f70;}
L20f3f9b:;
edx=M32(ebp-0x1cu,0);
eax=M32(ebp-0x30u,0);
x0=v_d(M32(eax+edx*4,0));
{double a=v_f(x0),b=MF(0x3990da0u,0);da=a;db=b;}
x1=x0;
x1=S_subss(x1,x3);
if((da>=db)){goto L20f3fbf;}
L20f3fb6:;
{double a=v_f(x7),b=v_f(x0);da=a;db=b;}
if((da>=db)){goto L20f3fbf;}
L20f3fbb:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L20f3fc1;
L20f3fbf:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
L20f3fc1:;
{double a=v_f(x2),b=v_f(x6);da=a;db=b;}
x0=x1;
x0=S_mulss(x0,x1);
x4=S_addss(x4,x0);
if((!(da>db))){goto L20f4019;}
L20f3fd1:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L20f4019;}
L20f3fd5:;
x1=S_mulss(x1,x5);
ecx=0;
x1=S_divss(x1,x2);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f4015;}
L20f3fe3:;
edx=M32(ebp-0x24u,0);
{u32 a=edx;u32 r=a-1;edx=r;}
L20f3fe7:;
eax=M32(ebp-0xcu,0);
x0=x1;
esi=M32(ebp-0x14u,0);
x0=S_mulss(x0,v_d(M32(esi+eax*4,0)));
{u32 a=eax;u32 r=a+1;eax=r;}
esi=M32(ebp-0x10u,0);
x0=S_addss(x0,v_d(M32(esi+ecx*4,0)));
M32(esi+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=M32(ebp-0xcu,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&eax;
M32(ebp-0xcu,0)=esi;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f3fe7;}
L20f4012:;
edx=M32(ebp-0x1cu,0);
L20f4015:;
M8(ebp-0x1u,0)=0x1u;
L20f4019:;
ecx=M32(ebp-0x8u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x1cu,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
esi=(ecx-0x1u);
ecx=esi;
M32(ebp-0xcu,0)=esi;
esi=M32(ebp-0x10u,0);
if(((i32)fr==0)){ecx=eax;}
{u32 a=edx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=ecx;
M32(ebp-0xcu,0)=ecx;
if((ca<cb)){goto L20f3f50;}
L20f4042:;
goto L20f43c6;
L20f4047:;
edx=M32(ebp-0x2cu,0);
eax=M32(edx+edi,0);
edi=M32(edx+edi,4);
edx=0;
edi=edi-eax;
M32(ebp-0x8u,0)=edx;
{u32 n=2;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x10u,0)=edi;
if(((i32)fr==0)){eax=edx;}
edx=M32(ebx,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x34u,0)=eax;
eax=M32(ebx,12);
edi=eax;
if(((i32)fr==0)){edi=M32(ebp-0x8u,0);}
M32(ebp-0x64u,0)=edi;
edi=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x18u,0)=edx;
M32(ebp-0x1cu,0)=edi;
if(((i32)fr==0)){ecx=edi;}
edi=M32(ebp-0x10u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x14u,0)=ecx;
edx=M32(ebp-0xcu,0);
if(((i32)fr==0)){goto L20f43cf;}
L20f4095:;
eax=(ebp-0x34u);
M32(ebp-0x74u,0)=0x0u;
M32(ebp-0x58u,0)=eax;
eax=(esi-0x1u);
M32(ebp-0x74u,0)=eax;

L20f40b0:;
eax=M32(ebp-0x24u,0);
edx=(ecx+edx*4);
eax=eax-M32(ebp-0xcu,0);
esi=edx;
{u32 a=eax,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
x6=(V){0,0,0,0};
ecx=M32(ebp-0x34u,0);
x7=(V){0,0,0,0};
if(((i32)fa<(i32)fb)){edi=eax;}
M32(ebp-0x5cu,0)=edx;
eax=M32(ebp-0x10u,0);
x4=(V){0,0,0,0};
eax=eax-edi;
M32(ebp-0x60u,0)=edi;
M32(ebp-0x50u,0)=eax;
x3=(V){0,0,0,0};
M32(ebp-0x38u,0)=eax;
eax=(ebp-0x3cu);
M32(ebp-0x3cu,0)=edi;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=M32(ebp-0x58u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f41ec;}
L20f40f3:;
edx=eax;
L20f40f5:;
edi=M32(edx,0);
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L20f4123;}
L20f4103:;
x1=MV(esi,0);
{u32 a=eax;u32 r=a-1;eax=r;}
esi=esi+0x10u;
x0=x1;
x0=S_mulps(x0,x1);
x7=S_addps(x7,x0);
x0=MV(ecx,0);
ecx=ecx+0x10u;
x0=S_mulps(x0,x1);
x6=S_addps(x6,x0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L20f4103;}
L20f4123:;
eax=M32(ebp-0x8u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi-eax;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L20f41af;}
L20f4130:;
eax=(edi-0x4u);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x8u,0)=eax;
{u32 a=eax;u32 r=0-a;eax=r;}
edi=(edi+eax*4);
eax=M32(ebp-0x8u,0);
L20f4142:;
x2=v_d(M32(esi,0));
x0=x2;
x0=S_mulss(x0,x2);
x2=S_mulss(x2,v_d(M32(ecx,0)));
x0=S_addss(x0,x4);
x2=S_addss(x2,x3);
x3=v_d(M32(esi,4));
x1=x3;
x1=S_mulss(x1,x3);
x3=S_mulss(x3,v_d(M32(ecx,4)));
x1=S_addss(x1,x0);
x3=S_addss(x3,x2);
x2=v_d(M32(esi,8));
x0=x2;
x0=S_mulss(x0,x2);
x2=S_mulss(x2,v_d(M32(ecx,8)));
x0=S_addss(x0,x1);
x2=S_addss(x2,x3);
x3=v_d(M32(esi,12));
x4=x3;
esi=esi+0x10u;
x4=S_mulss(x4,x3);
x3=S_mulss(x3,v_d(M32(ecx,12)));
ecx=ecx+0x10u;
x4=S_addss(x4,x0);
x3=S_addss(x3,x2);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L20f4142;}
L20f41af:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L20f41d5;}
L20f41b3:;
esi=esi-ecx;
L20f41b5:;
x1=v_d(M32(ecx+esi,0));
{u32 a=edi;u32 r=a-1;edi=r;}
x0=x1;
x0=S_mulss(x0,x1);
x1=S_mulss(x1,v_d(M32(ecx,0)));
ecx=ecx+0x4u;
x4=S_addss(x4,x0);
x3=S_addss(x3,x1);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L20f41b5;}
L20f41d5:;
esi=M32(ebp-0x14u,0);
eax=(ebp-0x34u);
edx=edx+0x4u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f40f5;}
L20f41e6:;
edx=M32(ebp-0x5cu,0);
edi=M32(ebp-0x60u,0);
L20f41ec:;
esi=M32(ebp-0x1cu,0);
x0=x7;
x0=S_shufps(x0,x7,85);
x5=x7;
x5=S_addss(x5,x0);
eax=M32(ebp-0x64u,0);
x0=x7;
x1=x6;
x0=S_shufps(x0,x7,170);
x7=S_shufps(x7,x7,255);
x5=S_addss(x5,x0);
x0=x6;
x0=S_shufps(x0,x6,85);
x1=S_addss(x1,x0);
x0=x6;
x0=S_shufps(x0,x6,170);
x6=S_shufps(x6,x6,255);
x5=S_addss(x5,x7);
x1=S_addss(x1,x0);
x5=S_addss(x5,x4);
x4=v_d(M32(eax+esi*4,0));
{double a=v_f(x4),b=MF(0x3990da0u,0);da=a;db=b;}
x1=S_addss(x1,x6);
x2=x4;
x1=S_addss(x1,x3);
x2=S_subss(x2,x1);
if((da>=db)){goto L20f4262;}
L20f4251:;
x0=v_d(M32(0x3991168u,0));
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
if((da>=db)){goto L20f4262;}
L20f425e:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L20f4264;
L20f4262:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
L20f4264:;
x6=v_d(M32(ebp-0x68u,0));
x4=x2;
{double a=v_f(x5),b=v_f(x6);da=a;db=b;}
x4=S_mulss(x4,x2);
x4=S_addss(x4,v_d(M32(ebp-0x30u,0)));
M32(ebp-0x30u,0)=x4[0];
if((!(da>db))){goto L20f439c;}
L20f4283:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L20f439c;}
L20f428b:;
x2=S_mulss(x2,v_d(M32(ebp-0x6cu,0)));
eax=M32(ebp-0x50u,0);
ecx=M32(ebp-0x34u,0);
M32(ebp-0x40u,0)=eax;
eax=(ebp-0x3cu);
x2=S_divss(x2,x5);
M32(ebp-0x50u,0)=eax;
eax=(ebp-0x44u);
M32(ebp-0x44u,0)=edi;
edi=eax;
M32(ebp-0x8u,0)=eax;
x3=x2;
x3=S_shufps(x3,x3,0);
{u32 a=edi,b=M32(ebp-0x50u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f4398;}
L20f42be:;

L20f42c0:;
esi=M32(eax,0);
edi=esi;
{u32 n=2;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L20f42ea;}
L20f42cd:;

L20f42d0:;
x1=MV(edx,0);
{u32 a=eax;u32 r=a-1;eax=r;}
edx=edx+0x10u;
x0=MV(ecx,0);
x1=S_mulps(x1,x3);
x1=S_addps(x1,x0);
MV(ecx,0)=x1;
ecx=ecx+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L20f42d0;}
L20f42ea:;
eax=(edi*4);
esi=esi-eax;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L20f4360;}
L20f42f8:;
edi=(esi-0x4u);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
eax=edi;
{u32 a=eax;u32 r=0-a;eax=r;}
esi=(esi+eax*4);

L20f4310:;
x0=x2;
x0=S_mulss(x0,v_d(M32(edx,0)));
x0=S_addss(x0,v_d(M32(ecx,0)));
M32(ecx,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(edx,4)));
x0=S_addss(x0,v_d(M32(ecx,4)));
M32(ecx,4)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(edx,8)));
x0=S_addss(x0,v_d(M32(ecx,8)));
M32(ecx,8)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(edx,12)));
edx=edx+0x10u;
x0=S_addss(x0,v_d(M32(ecx,12)));
M32(ecx,12)=x0[0];
ecx=ecx+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L20f4310;}
L20f4360:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L20f437e;}
L20f4364:;
edx=edx-ecx;
L20f4366:;
x0=x2;
{u32 a=esi;u32 r=a-1;esi=r;}
x0=S_mulss(x0,v_d(M32(ecx+edx,0)));
x0=S_addss(x0,v_d(M32(ecx,0)));
M32(ecx,0)=x0[0];
ecx=ecx+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L20f4366;}
L20f437e:;
eax=M32(ebp-0x8u,0);
esi=(ebp-0x3cu);
edx=M32(ebp-0x14u,0);
eax=eax+0x4u;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f42c0;}
L20f4395:;
esi=M32(ebp-0x1cu,0);
L20f4398:;
M8(ebp-0x1u,0)=0x1u;
L20f439c:;
ecx=M32(ebp-0xcu,0);
{u32 a=esi;u32 r=a+1;esi=r;}
edi=M32(ebp-0x10u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x1cu,0)=esi;
edx=(ecx-0x1u);
ecx=M32(ebp-0x14u,0);
if(((i32)fr==0)){edx=M32(ebp-0x74u,0);}
M32(ebp-0xcu,0)=edx;
{u32 a=esi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f40b0;}
L20f43be:;
x7=v_d(M32(0x3991168u,0));
L20f43c6:;
eax=M32(ebx,16);
M32(ebp-0x18u,0)=eax;
eax=M32(ebx,12);
L20f43cf:;
edx=M32(ebp-0x18u,0);
x2=(V){0,0,0,0};
ecx=(eax+edx*4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f43f3;}
L20f43dc:;

L20f43e0:;
x0=v_d(M32(eax,0));
eax=eax+0x4u;
x0=S_mulss(x0,x0);
x2=S_addss(x2,x0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f43e0;}
L20f43f3:;
edx=M32(ebp-0x20u,0);
edi=M32(ebp-0x2cu,0);
eax=M32(edx,16);
edx=M32(edi+eax,4);
eax=M32(edi+eax,0);
esi=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f442d;}
L20f4409:;
ecx=(eax+4);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f442d;}
L20f4410:;
x1=v_d(M32(eax,0));
x0=v_d(M32(ecx,0));
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){eax=ecx;}
ecx=ecx+0x4u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f4410;}
L20f442d:;
ecx=M32(ebp-0x28u,0);
eax=eax-esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+eax;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L20f445c;}
L20f443c:;
edx=edx-esi;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx-0xau;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp-0x20u,0);
if((ca>=cb)){goto L20f445f;}
L20f444b:;
x0=x2;
x0=S_mulss(x0,v_d(M32(edx,60)));
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto L20f445f;}
L20f4458:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto L20f4461;
L20f445c:;
edx=M32(ebp-0x20u,0);
L20f445f:;
eax=(eax&0xffffff00u)|(u8)(0);
L20f4461:;
M8(ebp-0x84u,0)=(u8)eax;
x2=S_subss(x2,x4);
x0=v_d(M32(ebp-0x84u,0));
edi=edi+0xcu;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
M8(ebp-0x7cu,0)=(u8)eax;
eax=M32(edx,28);
M32(ebp-0x80u,0)=ecx;
ecx=M32(ebp-0x4cu,0);
esi=M32(ebp-0x48u,0);
M32(ebp-0x94u,0)=x0[0];
{u32 a=esi;u32 r=a+1;esi=r;}
x0=v_d(M32(ebp-0x80u,0));
M32(ebp-0x90u,0)=x0[0];
x0=v_d(M32(ebp-0x7cu,0));
M32(ebp-0x98u,0)=x2[0];
M32(ebp-0x8cu,0)=x0[0];
x0=MV(ebp-0x98u,0);
M32(ebp-0x2cu,0)=edi;
M32(ebp-0x48u,0)=esi;
MV(eax+ecx,0)=x0;
eax=M32(ebp-0x28u,0);
ecx=ecx+0x10u;
eax=eax+M32(edx,12);
edi=M32(edx,16);
M32(ebp-0x28u,0)=eax;
eax=0x2aaaaaabu;
M32(ebp-0x4cu,0)=ecx;
ecx=M32(edx,20);
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f3eb2;}
L20f44f3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_20f4500(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L20f4500:;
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
esp-=4;M32(esp,0)=0x28264bbu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x98u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u8 a=M8(edi,25),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,12);
edx=(eax+1);
M32(edi,12)=edx;
if((fa!=fb)){goto L20f457f;}
L20f4545:;
{u8 a=M8(ebx,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f4559;}
L20f454b:;
eax=M32(ebx,16);
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+0x2u;
goto L20f455b;
L20f4559:;
eax=0;
L20f455b:;
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f4564;}
L20f455f:;
{u32 t=(edi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(edi,0)=eax;
L20f4564:;
{u8 a=M8(ebx,28),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f458f;}
L20f456a:;
{u32 a=M32(edi,28),b=0x14u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(edi+28);
eax=0x31adcbcu;
if(((i32)fa<(i32)fb)){eax=ecx;}
eax=M32(eax,0);
M32(ecx,0)=eax;
goto L20f458f;
L20f457f:;
{u32 t=(edi+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(edi,20),b=0x4e2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f458f;}
L20f458b:;
M8(edi,25)=0x0u;
L20f458f:;
{u32 a=edx,b=0x9c4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f4ada;}
L20f459b:;
eax=M32(edi,0);
ecx=0x7cu;
esi=M32(0x4264630u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
M32(ebp-0x14u,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L20f4691;}
L20f45ba:;
M32(ebp-0x2cu,0)=esi;
esp-=4;M32(esp,0)=0x30u;
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x18u,0)=0xfu;
M8(ebp-0x2cu,0)=0x0u;
SG(ebx);CP(0x20f45d2)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3973694u,0);
M32(ebp-0x1cu,0)=0x28u;
esp=esp+0x4u;
M32(ebp-0x18u,0)=0x2fu;
MV(eax,0)=x0;
x0=MV(0x39736a4u,0);
MV(eax,16)=x0;
x0=v_q(M64(0x39736b4u,0));
M64(eax,32)=v_lo64(x0);
M8(eax,40)=0x0u;
M32(ebp-0x2cu,0)=eax;
esp-=4;M32(esp,0)=0x7du;
esp-=4;M32(esp,0)=0x7cu;
edx=0;
M32(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x2cu);
SG(ebx);CP(0x20f4621)g_esp=esp;eax=f_1f519f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x8u;
ecx=M32(ebp-0x18u,0);
esi=eax;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f466b;}
L20f4635:;
edx=M32(ebp-0x2cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=edx;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f4654;}
L20f4643:;
edx=M32(edx-0x4u,0);
eax=eax-edx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20f4c39;}
L20f4654:;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x20f4661)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L20f466b:;
M32(ebp-0x1cu,0)=0x0u;
ecx=esi;
M32(ebp-0x18u,0)=0xfu;
edx=0x4264630u;
M8(ebp-0x2cu,0)=0x0u;
eax=0;
{u32 e=eax,n=ecx,o=ACAS32((edx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f469a;}
L20f468e:;
ecx=M32(ebp-0x14u,0);
L20f4691:;
edx=ecx;
ecx=esi;
CP(0x20f469a)g_esp=esp;eax=f_1f51bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
L20f469a:;
eax=M32(ebx,8);
ecx=0x7cu;
esi=M32(0x4264634u,0);
eax=eax+0x2u;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x7cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
M32(ebp-0x14u,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L20f479d;}
L20f46be:;
M32(ebp-0x44u,0)=esi;
esp-=4;M32(esp,0)=0x30u;
M32(ebp-0x34u,0)=esi;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
SG(ebx);CP(0x20f46d6)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x39736c0u,0);
edx=eax;
M32(ebp-0x34u,0)=0x26u;
M32(ebp-0x30u,0)=0x2fu;
esp=esp+0x4u;
MV(edx,0)=x0;
x0=MV(0x39736d0u,0);
MV(edx,16)=x0;
ecx=M32(0x39736e0u,0);
M32(edx,32)=ecx;
eax=(eax&0xffff0000u)|(u16)(M16(0x39736e4u,0));
M16(edx,36)=(u16)eax;
M8(edx,38)=0x0u;
M32(ebp-0x44u,0)=edx;
esp-=4;M32(esp,0)=0x7du;
esp-=4;M32(esp,0)=0x7cu;
edx=0;
M32(ebp-0x4u,0)=0x4u;
ecx=(ebp-0x44u);
SG(ebx);CP(0x20f472d)g_esp=esp;eax=f_1f519f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x8u;
ecx=M32(ebp-0x30u,0);
esi=eax;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f4777;}
L20f4741:;
edx=M32(ebp-0x44u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=edx;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f4760;}
L20f474f:;
edx=M32(edx-0x4u,0);
eax=eax-edx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20f4c3e;}
L20f4760:;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x20f476d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L20f4777:;
M32(ebp-0x34u,0)=0x0u;
ecx=esi;
M32(ebp-0x30u,0)=0xfu;
edx=0x4264634u;
M8(ebp-0x44u,0)=0x0u;
eax=0;
{u32 e=eax,n=ecx,o=ACAS32((edx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f47a6;}
L20f479a:;
ecx=M32(ebp-0x14u,0);
L20f479d:;
edx=ecx;
ecx=esi;
CP(0x20f47a6)g_esp=esp;eax=f_1f51bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
L20f47a6:;
ecx=M32(edi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L20f47b1;}
L20f47ad:;
esi=0;
goto L20f47db;
L20f47b1:;
eax=M32(edi,12);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L20f47c1;}
L20f47ba:;
esi=0x4u;
goto L20f47db;
L20f47c1:;
{u32 a=ecx,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L20f47cd;}
L20f47c6:;
esi=0x3u;
goto L20f47db;
L20f47cd:;
eax=0;
{u32 a=ecx,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x14u,0)=eax;
esi=eax;
L20f47db:;
M32(ebp-0x5cu,0)=0x0u;
esp-=4;M32(esp,0)=0x40u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
SG(ebx);CP(0x20f47fb)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x39735e0u,0);
ecx=eax;
M32(ebp-0x4cu,0)=0x31u;
M32(ebp-0x48u,0)=0x3fu;
esp=esp+0x4u;
MV(ecx,0)=x0;
x0=MV(0x39735f0u,0);
MV(ecx,16)=x0;
x0=MV(0x3973600u,0);
MV(ecx,32)=x0;
eax=(eax&0xffffff00u)|(u8)(M8(0x3973610u,0));
M8(ecx,48)=(u8)eax;
M8(ecx,49)=0x0u;
M32(ebp-0x5cu,0)=ecx;
edx=0x5u;
M32(ebp-0x4u,0)=0x7u;
ecx=(ebp-0x5cu);
SG(ebx);CP(0x20f4851)g_esp=esp;eax=f_1f51af0(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
ecx=M32(ebp-0x48u,0);
M32(ebp-0x14u,0)=eax;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f489c;}
L20f4863:;
edx=M32(ebp-0x5cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=edx;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f4882;}
L20f4871:;
edx=M32(edx-0x4u,0);
eax=eax-edx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20f4c43;}
L20f4882:;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x20f488f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x14u,0);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L20f489c:;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f48bb;}
L20f48b2:;
edx=esi;
ecx=eax;
CP(0x20f48bb)g_esp=esp;eax=f_1f51bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
L20f48bb:;
ecx=M32(edi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L20f48c7;}
L20f48c2:;
M32(ebp-0x14u,0)=ecx;
goto L20f48ef;
L20f48c7:;
{u32 a=ecx,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L20f48d5;}
L20f48cc:;
M32(ebp-0x14u,0)=0x4u;
goto L20f48ef;
L20f48d5:;
{u32 a=ecx,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L20f48e3;}
L20f48da:;
M32(ebp-0x14u,0)=0x3u;
goto L20f48ef;
L20f48e3:;
eax=0;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x14u,0)=eax;
L20f48ef:;
M32(ebp-0x74u,0)=0x0u;
esp-=4;M32(esp,0)=0x30u;
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x60u,0)=0xfu;
M8(ebp-0x74u,0)=0x0u;
SG(ebx);CP(0x20f490f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3973614u,0);
esi=eax;
M32(ebp-0x64u,0)=0x27u;
M32(ebp-0x60u,0)=0x2fu;
esp=esp+0x4u;
MV(esi,0)=x0;
x0=MV(0x3973624u,0);
MV(esi,16)=x0;
ecx=M32(0x3973634u,0);
M32(esi,32)=ecx;
eax=(eax&0xffff0000u)|(u16)(M16(0x3973638u,0));
M16(esi,36)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x397363au,0));
M8(esi,38)=(u8)eax;
M8(esi,39)=0x0u;
M32(ebp-0x74u,0)=esi;
edx=0x5u;
M32(ebp-0x4u,0)=0xau;
ecx=(ebp-0x74u);
SG(ebx);CP(0x20f496d)g_esp=esp;eax=f_1f51af0(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
esi=eax;
ecx=M32(ebp-0x60u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f49b4;}
L20f497e:;
edx=M32(ebp-0x74u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=edx;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f499d;}
L20f498c:;
edx=M32(edx-0x4u,0);
eax=eax-edx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20f4c48;}
L20f499d:;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0xbu;
SG(ebx);CP(0x20f49aa)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L20f49b4:;
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x60u,0)=0xfu;
M8(ebp-0x74u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f49d4;}
L20f49ca:;
edx=M32(ebp-0x14u,0);
ecx=esi;
CP(0x20f49d4)g_esp=esp;eax=f_1f51bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
L20f49d4:;
M32(ebp-0x8cu,0)=0x0u;
esp-=4;M32(esp,0)=0x30u;
M32(ebp-0x7cu,0)=0x0u;
M32(ebp-0x78u,0)=0xfu;
M8(ebp-0x8cu,0)=0x0u;
SG(ebx);CP(0x20f49fa)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x397363cu,0);
edx=eax;
M32(ebp-0x7cu,0)=0x25u;
M32(ebp-0x78u,0)=0x2fu;
esp=esp+0x4u;
MV(edx,0)=x0;
x0=MV(0x397364cu,0);
MV(edx,16)=x0;
ecx=M32(0x397365cu,0);
M32(edx,32)=ecx;
eax=(eax&0xffffff00u)|(u8)(M8(0x3973660u,0));
M8(edx,36)=(u8)eax;
M8(edx,37)=0x0u;
M32(ebp-0x8cu,0)=edx;
edx=0x3u;
M32(ebp-0x4u,0)=0xdu;
ecx=(ebp-0x8cu);
SG(ebx);CP(0x20f4a54)g_esp=esp;eax=f_1f51af0(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
esi=eax;
ecx=M32(ebp-0x78u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f4a9e;}
L20f4a65:;
edx=M32(ebp-0x8cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=edx;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f4a87;}
L20f4a76:;
edx=M32(edx-0x4u,0);
eax=eax-edx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20f4c4d;}
L20f4a87:;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0xeu;
SG(ebx);CP(0x20f4a94)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L20f4a9e:;
M32(ebp-0x7cu,0)=0x0u;
M32(ebp-0x78u,0)=0xfu;
M8(ebp-0x8cu,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f4ac1;}
L20f4ab7:;
edx=M32(ebx,12);
ecx=esi;
CP(0x20f4ac1)g_esp=esp;eax=f_1f51bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
L20f4ac1:;
M32(edi,12)=0x0u;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M32(edi,8)=0x0u;
M32(edi,4)=0x0u;
goto L20f4adc;
L20f4ada:;
eax=(eax&0xffffff00u)|(u8)(0);
L20f4adc:;
M8(edi,24)=(u8)eax;
{u8 a=M8(edi,25),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f4c24;}
L20f4ae9:;
{u32 t=(edi+16);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(edi,16),b=0x3a98u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f4c24;}
L20f4af9:;
esi=M32(0x4264638u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L20f4c0c;}
L20f4b07:;
M32(ebp-0xa4u,0)=esi;
esp-=4;M32(esp,0)=0x30u;
M32(ebp-0x94u,0)=esi;
M32(ebp-0x90u,0)=0xfu;
M8(ebp-0xa4u,0)=0x0u;
SG(ebx);CP(0x20f4b2b)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3973664u,0);
ecx=eax;
M32(ebp-0x94u,0)=0x2cu;
M32(ebp-0x90u,0)=0x2fu;
esp=esp+0x4u;
MV(ecx,0)=x0;
x0=MV(0x3973674u,0);
MV(ecx,16)=x0;
x0=v_q(M64(0x3973684u,0));
M64(ecx,32)=v_lo64(x0);
eax=M32(0x397368cu,0);
M32(ecx,40)=eax;
M8(ecx,44)=0x0u;
M32(ebp-0xa4u,0)=ecx;
esp-=4;M32(esp,0)=0x15u;
esp-=4;M32(esp,0)=0x14u;
edx=0;
M32(ebp-0x4u,0)=0x10u;
ecx=(ebp-0xa4u);
SG(ebx);CP(0x20f4b90)g_esp=esp;eax=f_1f519f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x8u;
ecx=M32(ebp-0x90u,0);
esi=eax;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f4be0;}
L20f4ba7:;
edx=M32(ebp-0xa4u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=edx;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f4bc9;}
L20f4bb8:;
edx=M32(edx-0x4u,0);
eax=eax-edx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20f4c52;}
L20f4bc9:;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0x11u;
SG(ebx);CP(0x20f4bd6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L20f4be0:;
M32(ebp-0x94u,0)=0x0u;
ecx=esi;
M32(ebp-0x90u,0)=0xfu;
edx=0x4264638u;
M8(ebp-0xa4u,0)=0x0u;
eax=0;
{u32 e=eax,n=ecx,o=ACAS32((edx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f4c16;}
L20f4c0c:;
edx=M32(edi,28);
ecx=esi;
CP(0x20f4c16)g_esp=esp;eax=f_1f51bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
L20f4c16:;
M32(edi,28)=0x0u;
M32(edi,16)=0x0u;
L20f4c24:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=28;SG(edx);return eax;
L20f4c39:;
SG(ebx);SG(edi);CP(0x20f4c3e)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x20f4c3e);
L20f4c3e:;
SG(ebx);SG(edi);CP(0x20f4c43)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x20f4c43);
L20f4c43:;
SG(ebx);SG(edi);CP(0x20f4c48)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x20f4c48);
L20f4c48:;
SG(ebx);SG(edi);CP(0x20f4c4d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x20f4c4d);
L20f4c4d:;
SG(ebx);SG(edi);CP(0x20f4c52)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x20f4c52);
L20f4c52:;
SG(ebx);SG(edi);CP(0x20f4c57)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x20f4c57);
}
u32 f_20f4c80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L20f4c80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28264e5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
eax=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(ebp-0x10u,0)=eax;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f4d9b;}
L20f4cc2:;
{u32 a=edi,b=0x15555555u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20f4db3;}
L20f4cce:;
esi=(edi+edi*2);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x20f4cda)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
eax=M32(ebp-0x10u,0);
M32(ebp-0x1cu,0)=eax;
ecx=(esi+ebx);
M32(eax,0)=ebx;
M32(eax,4)=ebx;
M32(eax,8)=ecx;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x28u,0)=ebx;
M32(ebp-0x24u,0)=ebx;
M32(ebp-0x20u,0)=eax;
M8(ebp-0x4u,0)=0x1u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f4d98;}
L20f4d0c:;

L20f4d10:;
ecx=M32(ebp,12);
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
M32(ebx,8)=0x0u;
eax=M32(ecx,0);
ecx=M32(ecx,4);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f4d83;}
L20f4d33:;
ecx=ecx-eax;
eax=0x7e07e07fu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebp-0x14u,0)=ecx;
{u32 n=8;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x7e07e0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20f4dae;}
L20f4d50:;
edi=eax*0x208u;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x20f4d5c)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebx,0)=eax;
M32(ebx,4)=eax;
eax=eax+edi;
M32(ebx,8)=eax;
esi=M32(ebx,0);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x20f4d77)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(edi+esi);
esp=esp+0xcu;
edi=M32(ebp,8);
M32(ebx,4)=eax;
L20f4d83:;
ebx=ebx+0xcu;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
M32(ebp-0x24u,0)=ebx;
M32(ebp,8)=edi;
if((fa!=fb)){goto L20f4d10;}
L20f4d95:;
eax=M32(ebp-0x10u,0);
L20f4d98:;
M32(eax,4)=ebx;
L20f4d9b:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
L20f4dae:;
CP(0x20f4db3)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x20f4db3);
L20f4db3:;
CP(0x20f4db8)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x20f4db8);
}
u32 f_20f4dc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L20f4dc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7730u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f4e55;}
L20f4de3:;
ebx=M32(edi,4);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f4dfe;}
L20f4dea:;

L20f4df0:;
ecx=esi;
SG(ebx);CP(0x20f4df7)g_esp=esp;eax=f_20672c0(ecx,0);esp+=4;edx=RG(edx);
esi=esi+0xcu;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f4df0;}
L20f4dfe:;
ecx=M32(edi,8);
eax=0x2aaaaaabu;
esi=M32(edi,0);
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f4e31;}
L20f4e22:;
ecx=M32(esi-0x4u,0);
esi=esi-ecx;
eax=(esi-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20f4e66;}
L20f4e2f:;
esi=ecx;
L20f4e31:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x20f4e3e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,0)=0x0u;
esp=esp+0x4u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
L20f4e55:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L20f4e66:;
SG(ebx);SG(edi);CP(0x20f4e6b)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x20f4e6b);
}
u32 f_20f4ee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L20f4ee0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
CP(0x20f4eee)g_esp=esp;eax=f_20f7050(ecx,0);esp+=8;
esi=M32(ebp,12);
edx=0x2u;
eax=M32(edi,0);
ecx=0x1u;
M32(esi,0)=eax;
eax=M32(edi,4);
M32(esi,256)=eax;
M32(esi,516)=0x0u;
M32(esi,260)=0x0u;

L20f4f20:;
eax=M32(edi+edx*4,0);
edx=(edx+2);
M32(esi+ecx*4,0)=eax;
eax=M32(edi+edx*4-0x4u,0);
M32(esi+ecx*4,260)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f4f20;}
L20f4f3a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_20f4f40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L20f4f40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x214u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x110u);
M32(ebp-0xcu,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x210u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x4u);
CP(0x20f4f6c)g_esp=esp;eax=f_a73870(ecx,0);esp+=4;edx=RG(edx);x7=g_x7;
ecx=M32(ebp,16);
esi=(ebp-0x110u);
eax=M32(ebp,20);
ebx=0;
esp=esp+0x8u;
edx=0x31adcc0u;
eax=(ecx+eax*4);
edi=eax;
M32(ebp-0x4u,0)=eax;
edi=edi-ecx;
edi=edi+0x3u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){edi=ebx;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f503c;}
L20f4f9f:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f503c;}
L20f4fa8:;
eax=(ecx-0x4u);
ebx=esi;
eax=(eax+edi*4);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=0x0u;
if((fa>fb)){goto L20f4fc4;}
L20f4fb9:;
eax=(ebp+edi*4-0x114u);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L20f5039;}
L20f4fc4:;
ebx=(ebp-0x110u);
eax=(edi*4+0x31adcbcu);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=0x0u;
if((fa>fb)){goto L20f4fe8;}
L20f4fda:;
eax=(ebp+edi*4-0x114u);
{u32 a=eax,b=0x31adcc0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L20f5039;}
L20f4fe8:;
edi=edi&0xfffffff0u;

L20f4ff0:;
x0=MV(ecx,0);
ebx=ebx+0x10u;
x1=MV(edx,0);
x1=S_mulps(x1,x0);
x0=MV(ecx,16);
MV(esi,0)=x1;
x1=MV(edx,16);
x1=S_mulps(x1,x0);
x0=MV(ecx,32);
MV(esi,16)=x1;
x1=MV(edx,32);
x1=S_mulps(x1,x0);
x0=MV(ecx,48);
ecx=ecx+0x40u;
MV(esi,32)=x1;
x1=MV(edx,48);
edx=edx+0x40u;
x1=S_mulps(x1,x0);
MV(esi,48)=x1;
esi=esi+0x40u;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f4ff0;}
L20f5039:;
eax=M32(ebp-0x4u,0);
L20f503c:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f505b;}
L20f5040:;
esi=esi-edx;
L20f5042:;
x0=v_d(M32(ecx,0));
edx=(edx+4);
x0=S_mulss(x0,v_d(M32(edx-0x4u,0)));
ecx=ecx+0x4u;
M32(edx+esi-0x4u,0)=x0[0];
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f5042;}
L20f505b:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0xcu,0);
eax=(ebp-0x210u);
esp-=4;M32(esp,0)=eax;
CP(0x20f506d)g_esp=esp;eax=f_20f4ee0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
}
u32 f_20f5080(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L20f5080:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,8);
M32(ebp-0x4u,0)=ecx;
ecx=eax;
ecx=ecx-edx;
ecx=ecx+0x3u;
esp-=4;M32(esp,0)=ebx;
ebx=0;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
if((fa>fb)){ecx=ebx;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f512c;}
L20f50ac:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f512c;}
L20f50b1:;
eax=(edi-0x4u);
eax=(eax+ecx*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20f50c5;}
L20f50bb:;
eax=(esi-0x4u);
eax=(eax+ecx*4);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L20f5129;}
L20f50c5:;
eax=(edx-0x4u);
eax=(eax+ecx*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20f50d9;}
L20f50cf:;
eax=(esi-0x4u);
eax=(eax+ecx*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L20f5129;}
L20f50d9:;
ecx=ecx&0xfffffff0u;

L20f50e0:;
x0=MV(edi,0);
ebx=ebx+0x10u;
x1=MV(edx,0);
x1=S_mulps(x1,x0);
x0=MV(edi,16);
MV(esi,0)=x1;
x1=MV(edx,16);
x1=S_mulps(x1,x0);
x0=MV(edi,32);
MV(esi,16)=x1;
x1=MV(edx,32);
x1=S_mulps(x1,x0);
x0=MV(edi,48);
edi=edi+0x40u;
MV(esi,32)=x1;
x1=MV(edx,48);
edx=edx+0x40u;
x1=S_mulps(x1,x0);
MV(esi,48)=x1;
esi=esi+0x40u;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f50e0;}
L20f5129:;
eax=M32(ebp,8);
L20f512c:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f5149;}
L20f5130:;
edi=edi-esi;
L20f5132:;
x0=v_d(M32(edi+esi,0));
x0=S_mulss(x0,v_d(M32(edx,0)));
edx=edx+0x4u;
M32(esi,0)=x0[0];
esi=esi+0x4u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f5132;}
L20f5149:;
eax=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_20f5160(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L20f5160:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2826510u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x10u,0)=esi;
edx=M32(ebp,8);
eax=M32(ebp,12);
x1=v_d(M32(0x398fe6cu,0));
esp-=4;M32(esp,0)=edi;
x0=v_d(edx);
x2=v_d(M32(eax,4));
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,8));
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(eax,1))<<8);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
eax=edx;
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(esi,0)=edx;
M8(esi,12)=(u8)ebx;
x2=S_mulss(x2,v_d(M32(0x3990b94u,0)));
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
M32(esi,8)=x2[0];
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
M32(esi,4)=x1[0];
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f51dd;}
L20f51d8:;
eax=(edx+1);
goto L20f51e9;
L20f51dd:;
eax=0;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L20f51e9;}
L20f51e3:;
{u8 a=(u8)(ecx>>8),b=(u8)(ecx>>8);u8 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i8)fr==0)?1:0));
{u32 a=eax;u32 r=a+1;eax=r;}
L20f51e9:;
ebx=(esi+28);
M32(esi,16)=eax;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
M32(ebx,8)=0x0u;
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(esi,16),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,40)=0x0u;
M32(esi,44)=0x0u;
if((fa!=fb)){goto L20f5276;}
L20f521e:;
eax=(ebp+12);
M32(ebp,12)=0x0u;
eax=M32(eax,0);
ecx=(ebp+8);
M32(ebp,8)=0x0u;
edi=(esi+20);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f5244;}
L20f523b:;
x0=(V){0,0,0,0};
M64(edi,0)=v_lo64(x0);
goto L20f5256;
L20f5244:;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&0xfffffffeu;
ecx=ecx+0x2u;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20f5256;}
L20f5252:;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L20f5256:;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x20f525f)g_esp=esp;eax=f_763870(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 t=M32(esi,32);esp-=4;M32(esp,0)=t;}
ecx=(ebp+12);
M32(ebp,12)=0x0u;
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
CP(0x20f5273)g_esp=esp;eax=f_a73870(ecx,0);esp+=4;edx=RG(edx);x7=g_x7;
esp=esp+0x8u;
L20f5276:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_20f5290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L20f5290:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=ebx;
eax=M32(ebx,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L20f533e;}
L20f52a9:;
eax=M32(ebp,12);
ecx=0;
{u32 a=M32(ebp,16),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp,8);
if((fa==fb)){eax=ecx;}
M32(ebp-0x8u,0)=eax;
ecx=M32(eax,0);
eax=M32(eax,4);
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x20f52c9)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=0x1u;
esp=esp+0xcu;
{u32 a=M32(ebx,0),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L20f5312;}
L20f52d5:;
ebx=M32(ebp-0x8u,0);
ebx=ebx+0xcu;

L20f52e0:;
edx=M32(ebx,0);
eax=esi;
edx=edx-esi;
ecx=0x40u;

L20f52f0:;
x0=v_d(M32(edx+eax,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L20f52f0;}
L20f5305:;
eax=M32(ebp-0x4u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
ebx=ebx+0xcu;
{u32 a=edi,b=M32(eax,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f52e0;}
L20f5310:;
ebx=eax;
L20f5312:;
eax=0;


L20f5320:;
x0=v_d(M32(esi+eax*4,0));
x0=S_mulss(x0,v_d(M32(ebx,4)));
M32(esi+eax*4,0)=x0[0];
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f5320;}
L20f5335:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
L20f533e:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f5347;}
L20f5343:;
eax=0;
goto L20f5365;
L20f5347:;
ecx=M32(ebp,16);
esp=esp-0x8u;
eax=M32(ebp,12);
edx=esp;
esi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){eax=esi;}
M32(edx,4)=ecx;
ecx=ebx;
M32(edx,0)=eax;
CP(0x20f5365)g_esp=esp;eax=f_20f5390(ecx,0);esp+=12;
L20f5365:;
ecx=(eax+eax*2);
eax=M32(ebp,12);
edx=M32(eax+ecx*4,0);
eax=M32(eax+ecx*4,4);
eax=eax-edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x20f537e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_20f5390(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L20f5390:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
edx=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u8 a=M8(edx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=edx;
if((fa==fb)){goto L20f53c1;}
L20f53a4:;
{u32 a=M32(edx,20),b=0x7du;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20f53b0;}
L20f53aa:;
{u32 a=M32(edx,24),b=0x7du;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L20f53c1;}
L20f53b0:;
{u32 t=(edx+44);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=0x2u;
M8(ebp-0x1u,0)=0x1u;
M32(ebp-0x10u,0)=edi;
goto L20f53d1;
L20f53c1:;
edi=M32(edx,0);
{u32 t=(edx+44);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp-0x10u,0)=edi;
M8(ebp-0x1u,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L20f543f;}
L20f53d1:;
x3=v_d(M32(0x398f7d8u,0));
ebx=0;
esi=0;
x2=(V){0,0,0,0};
L20f53e0:;
eax=M32(ebp,8);
x1=x2;
ecx=0x40u;
eax=M32(ebx+eax,0);

L20f53f0:;
x0=v_d(M32(eax,0));
eax=eax+0x4u;
x0=S_mulss(x0,x0);
x1=S_addss(x1,x0);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L20f53f0;}
L20f5404:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L20f5413;}
L20f5409:;
{double a=v_f(x1),b=MF(edx,8);da=a;db=b;}
if((!(da>db))){goto L20f5413;}
L20f540f:;
{u32 t=(edx+esi*4+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L20f5413:;
{u32 a=M32(edx,44),b=0x3a98u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(edx,28);
x0=v_d(M32(eax+esi*4,0));
eax=(eax+esi*4);
if((fa<=fb)){goto L20f542f;}
L20f5427:;
x1=S_subss(x1,x0);
x1=S_mulss(x1,x3);
L20f542f:;
x0=S_addss(x0,x1);
{u32 a=esi;u32 r=a+1;esi=r;}
ebx=ebx+0xcu;
M32(eax,0)=x0[0];
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L20f53e0;}
L20f543f:;
{u32 a=M32(edx,44),b=0x3a98u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f5513;}
L20f544c:;
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L20f5513;}
L20f5456:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f54ce;}
L20f545b:;
esi=M32(edx,28);
eax=edi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L20f546c;}
L20f5467:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L20f546c:;
x2=MV(0x3997b60u,0);
ebx=edi;
ebx=ebx-eax;
eax=0x20u;

L20f5480:;
x0=MV(eax+esi-0x20u,0);
eax=(eax+64);
ecx=ecx+0x10u;
x1=x2;
x1=S_mulps(x1,x0);
MV(eax+esi-0x60u,0)=x1;
x1=x2;
x0=MV(eax+esi-0x50u,0);
x1=S_mulps(x1,x0);
MV(eax+esi-0x50u,0)=x1;
x1=x2;
x0=MV(esi+eax-0x40u,0);
x1=S_mulps(x1,x0);
MV(esi+eax-0x40u,0)=x1;
x1=x2;
x0=MV(eax+esi-0x30u,0);
x1=S_mulps(x1,x0);
MV(eax+esi-0x30u,0)=x1;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L20f5480;}
L20f54ca:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L20f5513;}
L20f54ce:;
x1=MV(0x3997b60u,0);
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edx,28);
if(((i32)fa<(i32)fb)){goto L20f5500;}
L20f54e1:;
esi=(edi-0x3u);
L20f54e4:;
x0=MV(eax+ecx*4,0);
x0=S_mulps(x0,x1);
MV(eax+ecx*4,0)=x0;
ecx=ecx+0x4u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L20f54e4;}
L20f54f6:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L20f5513;}
L20f54fa:;

L20f5500:;
x0=v_d(M32(eax+ecx*4,0));
x0=S_mulss(x0,x1);
M32(eax+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L20f5500;}
L20f5513:;
ecx=0;
ebx=0;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L20f55d3;}
L20f5520:;
eax=M32(edx,28);
esi=0;
M32(ebp-0xcu,0)=eax;
eax=(edi-0x3u);
edx=M32(ebp-0xcu,0);
edi=0xfffffffcu;
edi=edi-edx;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x1cu,0)=edi;
edi=0x4u;
edi=edi-edx;
M32(ebp-0x8u,0)=0x8u;
M32(ebp-0x20u,0)=edi;
eax=(edx+8);
edi=0xfffffff8u;
edi=edi-edx;
edx=(ecx+2);
M32(ebp-0x18u,0)=edi;
edi=M32(ebp-0xcu,0);

L20f5560:;
x1=v_d(M32(eax-0x8u,0));
x0=v_d(M32(esi+edi,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
M32(ebp-0xcu,0)=ecx;
if((!(da>db))){goto L20f5577;}
L20f5572:;
esi=M32(ebp-0x18u,0);
esi=esi+eax;
L20f5577:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
ecx=ebx;
x0=v_d(M32(eax-0x4u,0));
if((!(da>db))){ecx=M32(ebp-0xcu,0);}
{double a=v_f(x0),b=MF(esi+edi,0);da=a;db=b;}
if((!(da>db))){goto L20f5593;}
L20f558b:;
esi=M32(ebp-0x1cu,0);
ecx=(edx-0x1u);
esi=esi+eax;
L20f5593:;
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=MF(esi+edi,0);da=a;db=b;}
if((!(da>db))){goto L20f55a2;}
L20f559d:;
esi=M32(ebp-0x8u,0);
ecx=edx;
L20f55a2:;
x0=v_d(M32(eax,4));
{double a=v_f(x0),b=MF(esi+edi,0);da=a;db=b;}
if((!(da>db))){goto L20f55b5;}
L20f55ad:;
esi=M32(ebp-0x20u,0);
ecx=(edx+1);
esi=esi+eax;
L20f55b5:;
{u32 t=(ebp-0x8u),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=ebx+0x4u;
eax=eax+0x10u;
edx=edx+0x4u;
{u32 a=ebx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L20f5560;}
L20f55c7:;
edi=M32(ebp-0x10u,0);
edx=M32(ebp-0x14u,0);
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L20f55d7;}
L20f55d1:;
goto L20f5618;
L20f55d3:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L20f5618;}
L20f55d7:;
esi=M32(edx,28);
eax=(ebx*4);
edx=(ecx*4);
M32(ebp-0x8u,0)=eax;

L20f55f0:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
M8(ebp-0x1u,0)=(u8)eax;
eax=ecx;
ecx=M32(ebp-0x8u,0);
x1=v_d(M32(ecx+esi,0));
{double a=v_f(x1),b=MF(edx+esi,0);da=a;db=b;}
if((da>db)){edx=ecx;}
ecx=ebx;
if((!(da>db))){ecx=eax;}
{u32 t=(ebp-0x8u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L20f55f0;}
L20f5615:;
edx=M32(ebp-0x14u,0);
L20f5618:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L20f5625;}
L20f561f:;
{u32 a=M32(edx,40),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L20f563e;}
L20f5625:;
eax=M32(edx,28);
esi=M32(edx,40);
x0=v_d(M32(eax+ecx*4,0));
x1=v_d(M32(eax+esi*4,0));
x1=S_addss(x1,x1);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L20f564c;}
L20f563e:;
M32(edx,40)=ecx;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L20f564c:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_20f5660(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 df=0;
L20f5660:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x4u);
M32(ebp-0x8u,0)=0x0u;
eax=M32(eax,0);
ecx=(ebp-0x8u);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f569a;}
L20f5688:;
esp-=4;M32(esp,0)=0x104u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x20f5695)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L20f56a5;
L20f569a:;
ecx=0x41u;
eax=0;
edi=esi;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L20f56a5:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebx,4);
M32(ebp-0x14u,0)=eax;
edx=M32(eax,20);
M32(ebp,12)=edx;
if((fa<=fb)){goto L20f57bb;}
L20f56bb:;
ebx=M32(eax,4);
M32(ebp-0x10u,0)=ebx;
L20f56c1:;
eax=(edx+edx*2);
ecx=M32(ebx+eax*4,4);
edi=M32(ebx+eax*4,0);
M32(ebp-0xcu,0)=ecx;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f579c;}
L20f56d6:;
eax=(esi+260);
M32(ebp-0x8u,0)=eax;

L20f56e0:;
ebx=0;
eax=esi;
ecx=edi;
edx=esi;
{u32 a=esi,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20f5761;}
L20f56ed:;
eax=(esi+256);
M32(ebp-0x4u,0)=eax;
eax=(edi+256);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20f5707;}
L20f5700:;
eax=esi;
{u32 a=M32(ebp-0x4u,0),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L20f5761;}
L20f5707:;
eax=(esi+256);
ecx=edi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=esi;
eax=esi;
if((fa<=fb)){goto L20f5761;}
L20f5717:;
x0=MV(ecx,0);
ebx=ebx+0x10u;
x1=MV(eax,0);
x1=S_addps(x1,x0);
x0=MV(ecx,16);
MV(edx,0)=x1;
x1=MV(eax,16);
x1=S_addps(x1,x0);
x0=MV(ecx,32);
MV(edx,16)=x1;
x1=MV(eax,32);
x1=S_addps(x1,x0);
x0=MV(ecx,48);
ecx=ecx+0x40u;
MV(edx,32)=x1;
x1=MV(eax,48);
eax=eax+0x40u;
x1=S_addps(x1,x0);
MV(edx,48)=x1;
edx=edx+0x40u;
{u32 a=ebx,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f5717;}
L20f5761:;
ebx=(esi+260);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f5787;}
L20f576b:;
edx=edx-ecx;

L20f5770:;
x0=v_d(M32(eax,0));
eax=eax+0x4u;
x0=S_addss(x0,v_d(M32(ecx,0)));
M32(ecx+edx,0)=x0[0];
ecx=ecx+0x4u;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f5770;}
L20f5787:;
edi=edi+0x104u;
{u32 a=edi,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f56e0;}
L20f5796:;
edx=M32(ebp,12);
ebx=M32(ebp-0x10u,0);
L20f579c:;
eax=M32(ebp-0x14u,0);
ecx=(edx+1);
edi=0;
eax=M32(eax,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){ecx=edi;}
{u32 t=(ebp+8);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edx=ecx;
M32(ebp,12)=edx;
if((fa!=fb)){goto L20f56c1;}
L20f57bb:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_20f57d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L20f57d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x8u,0)=0x0u;
eax=(ebp-0x8u);
M32(ebp-0xcu,0)=0x0u;
eax=M32(eax,0);
ecx=(ebp-0xcu);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=ebx;
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f580d;}
L20f57fb:;
esp-=4;M32(esp,0)=0x104u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x20f5808)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L20f5818;
L20f580d:;
ecx=0x41u;
eax=0;
edi=esi;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L20f5818:;
eax=M32(ebx,4);
edi=0;
edx=M32(ebp,8);
ecx=M32(eax,20);
M32(ebp,16)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f5950;}
L20f582e:;
ebx=M32(eax,4);
M32(ebp-0x14u,0)=ebx;
M32(ebp-0x18u,0)=edx;

L20f5840:;
eax=(ecx+ecx*2);
ecx=M32(ebx+eax*4,4);
edi=M32(ebx+eax*4,0);
M32(ebp-0x10u,0)=ecx;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f591c;}
L20f5855:;
eax=(esi+260);
M32(ebp-0xcu,0)=eax;

L20f5860:;
ebx=0;
eax=esi;
ecx=edi;
edx=esi;
{u32 a=esi,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20f58e1;}
L20f586d:;
eax=(esi+256);
M32(ebp-0x8u,0)=eax;
eax=(edi+256);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20f5887;}
L20f5880:;
eax=esi;
{u32 a=M32(ebp-0x8u,0),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L20f58e1;}
L20f5887:;
eax=(esi+256);
ecx=edi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=esi;
eax=esi;
if((fa<=fb)){goto L20f58e1;}
L20f5897:;
x0=MV(ecx,0);
ebx=ebx+0x10u;
x1=MV(eax,0);
x1=S_addps(x1,x0);
x0=MV(ecx,16);
MV(edx,0)=x1;
x1=MV(eax,16);
x1=S_addps(x1,x0);
x0=MV(ecx,32);
MV(edx,16)=x1;
x1=MV(eax,32);
x1=S_addps(x1,x0);
x0=MV(ecx,48);
ecx=ecx+0x40u;
MV(edx,32)=x1;
x1=MV(eax,48);
eax=eax+0x40u;
x1=S_addps(x1,x0);
MV(edx,48)=x1;
edx=edx+0x40u;
{u32 a=ebx,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f5897;}
L20f58e1:;
ebx=(esi+260);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f5907;}
L20f58eb:;
edx=edx-ecx;

L20f58f0:;
x0=v_d(M32(eax,0));
eax=eax+0x4u;
x0=S_addss(x0,v_d(M32(ecx,0)));
M32(ecx+edx,0)=x0[0];
ecx=ecx+0x4u;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f58f0;}
L20f5907:;
edi=edi+0x104u;
{u32 a=edi,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f5860;}
L20f5916:;
edx=M32(ebp,8);
ebx=M32(ebp-0x14u,0);
L20f591c:;
ecx=M32(ebp-0x4u,0);
edi=M32(ebp,16);
M32(ebp,8)=0x0u;
eax=M32(ecx,4);
ecx=(edi+1);
eax=M32(eax,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){ecx=M32(ebp,8);}
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(ebp,16)=ecx;
M32(ebp,8)=edx;
if((fa!=fb)){goto L20f5840;}
L20f5947:;
edi=M32(ebp-0x18u,0);
ebx=M32(ebp-0x4u,0);
M32(ebp,16)=ecx;
L20f5950:;
esp-=4;M32(esp,0)=0x104u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
CP(0x20f595f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,12);
esp=esp+0xcu;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L20f5a89;}
L20f596d:;
eax=M32(ebx,4);
edx=edx-edi;
M32(ebp,12)=edx;
ebx=M32(eax,4);
eax=M32(ebp,16);
M32(ebp-0x14u,0)=ebx;

L20f5980:;
eax=(eax+eax*2);
ecx=M32(ebx+eax*4,4);
edi=M32(ebx+eax*4,0);
M32(ebp-0x18u,0)=ecx;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f5a5c;}
L20f5995:;
eax=(esi+260);
M32(ebp,8)=eax;

L20f59a0:;
ebx=0;
eax=esi;
ecx=edi;
edx=esi;
{u32 a=esi,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20f5a21;}
L20f59ad:;
eax=(esi+256);
M32(ebp,20)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20f59be;}
L20f59ba:;
eax=esi;
goto L20f5a21;
L20f59be:;
eax=(edi+256);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20f59d1;}
L20f59c8:;
eax=esi;
ecx=edi;
{u32 a=M32(ebp,20),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L20f5a21;}
L20f59d1:;
eax=esi;
ecx=edi;
edx=esi;
L20f59d7:;
x0=MV(eax,0);
ebx=ebx+0x10u;
x1=MV(ecx,0);
x1=S_addps(x1,x0);
x0=MV(eax,16);
MV(edx,0)=x1;
x1=MV(ecx,16);
x1=S_addps(x1,x0);
x0=MV(eax,32);
MV(edx,16)=x1;
x1=MV(ecx,32);
x1=S_addps(x1,x0);
x0=MV(eax,48);
eax=eax+0x40u;
MV(edx,32)=x1;
x1=MV(ecx,48);
ecx=ecx+0x40u;
x1=S_addps(x1,x0);
MV(edx,48)=x1;
edx=edx+0x40u;
{u32 a=ebx,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f59d7;}
L20f5a21:;
ebx=(esi+260);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f5a47;}
L20f5a2b:;
edx=edx-ecx;

L20f5a30:;
x0=v_d(M32(ecx,0));
x0=S_addss(x0,v_d(M32(eax,0)));
eax=eax+0x4u;
M32(ecx+edx,0)=x0[0];
ecx=ecx+0x4u;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f5a30;}
L20f5a47:;
edi=edi+0x104u;
{u32 a=edi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f59a0;}
L20f5a56:;
edx=M32(ebp,12);
ebx=M32(ebp-0x14u,0);
L20f5a5c:;
ecx=M32(ebp-0x4u,0);
edi=M32(ebp,16);
M32(ebp,12)=0x0u;
eax=M32(ecx,4);
ecx=(edi+1);
eax=M32(eax,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){ecx=M32(ebp,12);}
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
eax=ecx;
M32(ebp,12)=edx;
M32(ebp,16)=eax;
if((fa!=fb)){goto L20f5980;}
L20f5a89:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
}
u32 f_20f5ac0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L20f5ac0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2826535u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
eax=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(ebp-0x10u,0)=eax;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f5bdb;}
L20f5b02:;
{u32 a=edi,b=0x15555555u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20f5bf3;}
L20f5b0e:;
esi=(edi+edi*2);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x20f5b1a)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
eax=M32(ebp-0x10u,0);
M32(ebp-0x1cu,0)=eax;
ecx=(esi+ebx);
M32(eax,0)=ebx;
M32(eax,4)=ebx;
M32(eax,8)=ecx;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x28u,0)=ebx;
M32(ebp-0x24u,0)=ebx;
M32(ebp-0x20u,0)=eax;
M8(ebp-0x4u,0)=0x1u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f5bd8;}
L20f5b4c:;

L20f5b50:;
ecx=M32(ebp,12);
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
M32(ebx,8)=0x0u;
eax=M32(ecx,0);
ecx=M32(ecx,4);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f5bc3;}
L20f5b73:;
ecx=ecx-eax;
eax=0x7e07e07fu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebp-0x14u,0)=ecx;
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0xfc0fc0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20f5bee;}
L20f5b90:;
edi=eax*0x104u;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x20f5b9c)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebx,0)=eax;
M32(ebx,4)=eax;
eax=eax+edi;
M32(ebx,8)=eax;
esi=M32(ebx,0);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x20f5bb7)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(edi+esi);
esp=esp+0xcu;
edi=M32(ebp,8);
M32(ebx,4)=eax;
L20f5bc3:;
ebx=ebx+0xcu;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
M32(ebp-0x24u,0)=ebx;
M32(ebp,8)=edi;
if((fa!=fb)){goto L20f5b50;}
L20f5bd5:;
eax=M32(ebp-0x10u,0);
L20f5bd8:;
M32(eax,4)=ebx;
L20f5bdb:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L20f5bee:;
CP(0x20f5bf3)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x20f5bf3);
L20f5bf3:;
CP(0x20f5bf8)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x20f5bf8);
}
u32 f_20f5c00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L20f5c00:;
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
if(((i32)fr==0)){goto L20f5c86;}
L20f5c23:;
edx=M32(edi,4);
esp-=4;M32(esp,0)=ecx;
CP(0x20f5c2c)g_esp=esp;eax=f_20f5cb0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(edi,8);
eax=0x2aaaaaabu;
esi=M32(edi,0);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f5c62;}
L20f5c53:;
ecx=M32(esi-0x4u,0);
esi=esi-ecx;
eax=(esi-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20f5c96;}
L20f5c60:;
esi=ecx;
L20f5c62:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x20f5c6f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,0)=0x0u;
esp=esp+0x4u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
L20f5c86:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L20f5c96:;
SG(ebx);SG(edi);CP(0x20f5c9b)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x20f5c9b);
}
u32 f_20f5cb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L20f5cb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d90u;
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
if((fa==fb)){goto L20f5d12;}
L20f5cd4:;
edi=M32(esi,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f5d0b;}
L20f5cda:;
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
SG(ebx);SG(edi);CP(0x20f5cf7)g_esp=esp;eax=f_2067360(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
L20f5d0b:;
esi=esi+0xcu;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f5cd4;}
L20f5d12:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_20f5d60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L20f5d60:;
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
esp-=4;M32(esp,0)=0x282660du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x118u;
eax=ecx;
ecx=M32(ebx,8);
M32(ebp-0xa4u,0)=eax;
M32(ebp-0x1cu,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(eax,0)=ecx;
esi=(eax+4);
M32(ebp-0x40u,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f5eb4;}
L20f5db7:;
M32(ebp-0x48u,0)=0xbdb5bc7du;
eax=M32(ebp-0x48u,0);
M32(ebp-0xa0u,0)=eax;
M32(ebp-0x44u,0)=0x3f7efd75u;
ecx=M32(ebp-0x44u,0);
M32(ebp-0x9cu,0)=ecx;
M32(ebp-0x20u,0)=0x3f425875u;
eax=M32(ebp-0x20u,0);
M32(ebp-0x98u,0)=eax;
M32(ebp-0x48u,0)=0x3f1f6bc7u;
eax=M32(ebp-0x48u,0);
M32(ebp-0x88u,0)=eax;
M32(ebp-0x1cu,0)=0x3e7421ecu;
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x94u,0)=ecx;
M32(ebp-0x44u,0)=0x3f484d58u;
ecx=M32(ebp-0x44u,0);
M32(ebp-0x84u,0)=ecx;
M32(ebp-0x20u,0)=0x3f3fb94bu;
eax=M32(ebp-0x20u,0);
M32(ebp-0x80u,0)=eax;
M32(ebp-0x1cu,0)=0x3f0a7ff9u;
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x7cu,0)=ecx;
M32(ebp-0x48u,0)=0x3f360923u;
eax=M32(ebp-0x48u,0);
M32(ebp-0x70u,0)=eax;
M32(ebp-0x44u,0)=0x3f33ff4bu;
ecx=M32(ebp-0x44u,0);
M32(ebp-0x6cu,0)=ecx;
M32(ebp-0x20u,0)=0x3f3fbb8au;
eax=M32(ebp-0x20u,0);
M32(ebp-0x68u,0)=eax;
eax=(ebp-0x58u);
M32(ebp-0x1cu,0)=0x3f23a5a3u;
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x64u,0)=ecx;
ecx=(ebp-0xa0u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x48u);
M32(ebp-0x90u,0)=0x3e866750u;
M8(ebp-0x8cu,0)=0x0u;
M32(ebp-0x78u,0)=0x3e866750u;
M8(ebp-0x74u,0)=0x0u;
M32(ebp-0x60u,0)=0x3e866750u;
M8(ebp-0x5cu,0)=0x0u;
CP(0x20f5ea0)g_esp=esp;eax=f_20f66d0(ecx,0);esp+=16;
eax=(ebp-0x48u);
M32(ebp-0x4u,0)=0x0u;
edi=0x41u;
goto L20f6241;
L20f5eb4:;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f608a;}
L20f5ebd:;
M32(ebp-0x18u,0)=0x3f800000u;
eax=M32(ebp-0x18u,0);
M32(ebp-0x128u,0)=eax;
M32(ebp-0x28u,0)=0x3f429b41u;
eax=M32(ebp-0x28u,0);
M32(ebp-0x120u,0)=eax;
M32(ebp-0x14u,0)=0x0u;
ecx=M32(ebp-0x14u,0);
M32(ebp-0x124u,0)=ecx;
M32(ebp-0x24u,0)=0x3eedb044u;
ecx=M32(ebp-0x24u,0);
M32(ebp-0x11cu,0)=ecx;
M32(ebp-0x28u,0)=0x3f800000u;
eax=M32(ebp-0x28u,0);
M32(ebp-0x110u,0)=eax;
M32(ebp-0x18u,0)=0x3f429b41u;
eax=M32(ebp-0x18u,0);
M32(ebp-0x108u,0)=eax;
M32(ebp-0x24u,0)=0x0u;
ecx=M32(ebp-0x24u,0);
M32(ebp-0x10cu,0)=ecx;
M32(ebp-0x14u,0)=0x3eedb044u;
ecx=M32(ebp-0x14u,0);
M32(ebp-0x104u,0)=ecx;
M32(ebp-0x28u,0)=0x3f800000u;
eax=M32(ebp-0x28u,0);
M32(ebp-0xf8u,0)=eax;
M32(ebp-0x18u,0)=0x3f429b41u;
eax=M32(ebp-0x18u,0);
M32(ebp-0xf0u,0)=eax;
M32(ebp-0x24u,0)=0x0u;
ecx=M32(ebp-0x24u,0);
M32(ebp-0xf4u,0)=ecx;
M32(ebp-0x14u,0)=0x3eedb044u;
ecx=M32(ebp-0x14u,0);
M32(ebp-0xecu,0)=ecx;
M32(ebp-0x28u,0)=0x3f800000u;
eax=M32(ebp-0x28u,0);
M32(ebp-0xe0u,0)=eax;
M32(ebp-0x18u,0)=0x3f429b41u;
eax=M32(ebp-0x18u,0);
M32(ebp-0x24u,0)=0x0u;
ecx=M32(ebp-0x24u,0);
M32(ebp-0xdcu,0)=ecx;
M32(ebp-0xd8u,0)=eax;
M32(ebp-0x14u,0)=0x3eedb044u;
ecx=M32(ebp-0x14u,0);
M32(ebp-0xd4u,0)=ecx;
M32(ebp-0x28u,0)=0x3f800000u;
eax=M32(ebp-0x28u,0);
M32(ebp-0xc8u,0)=eax;
M32(ebp-0x18u,0)=0x3f429b41u;
eax=M32(ebp-0x18u,0);
M32(ebp-0x24u,0)=0x0u;
ecx=M32(ebp-0x24u,0);
M32(ebp-0xc4u,0)=ecx;
M32(ebp-0xc0u,0)=eax;
eax=(ebp-0xb0u);
M32(ebp-0x14u,0)=0x3eedb044u;
ecx=M32(ebp-0x14u,0);
M32(ebp-0xbcu,0)=ecx;
ecx=(ebp-0x128u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xb0u);
M32(ebp-0x118u,0)=0x3dd39175u;
M8(ebp-0x114u,0)=0x1u;
M32(ebp-0x100u,0)=0x3dd39175u;
M8(ebp-0xfcu,0)=0x1u;
M32(ebp-0xe8u,0)=0x3dd39175u;
M8(ebp-0xe4u,0)=0x1u;
M32(ebp-0xd0u,0)=0x3dd39175u;
M8(ebp-0xccu,0)=0x1u;
M32(ebp-0xb8u,0)=0x3dd39175u;
M8(ebp-0xb4u,0)=0x1u;
CP(0x20f606c)g_esp=esp;eax=f_20f66d0(ecx,0);esp+=16;
M32(ebp-0x4u,0)=0x1u;
eax=(ebp-0xb0u);
M32(ebp-0x1cu,0)=0x82u;
edi=0x82u;
goto L20f6185;
L20f608a:;
M32(ebp-0x28u,0)=0xbf800000u;
eax=M32(ebp-0x28u,0);
M32(ebp-0xa0u,0)=eax;
M32(ebp-0x18u,0)=0x3e0da6fcu;
eax=M32(ebp-0x18u,0);
M32(ebp-0x98u,0)=eax;
M32(ebp-0x24u,0)=0x0u;
ecx=M32(ebp-0x24u,0);
M32(ebp-0x9cu,0)=ecx;
M32(ebp-0x14u,0)=0x3ed09ae5u;
ecx=M32(ebp-0x14u,0);
M32(ebp-0x94u,0)=ecx;
M32(ebp-0x28u,0)=0xbf800000u;
eax=M32(ebp-0x28u,0);
M32(ebp-0x88u,0)=eax;
M32(ebp-0x18u,0)=0x3e0da6fcu;
eax=M32(ebp-0x18u,0);
M32(ebp-0x24u,0)=0x0u;
ecx=M32(ebp-0x24u,0);
M32(ebp-0x84u,0)=ecx;
M32(ebp-0x80u,0)=eax;
M32(ebp-0x14u,0)=0x3ed09ae5u;
ecx=M32(ebp-0x14u,0);
M32(ebp-0x7cu,0)=ecx;
M32(ebp-0x28u,0)=0xbf800000u;
eax=M32(ebp-0x28u,0);
M32(ebp-0x70u,0)=eax;
M32(ebp-0x18u,0)=0x3e0da6fcu;
eax=M32(ebp-0x18u,0);
M32(ebp-0x24u,0)=0x0u;
ecx=M32(ebp-0x24u,0);
M32(ebp-0x6cu,0)=ecx;
M32(ebp-0x68u,0)=eax;
eax=(ebp-0x58u);
M32(ebp-0x14u,0)=0x3ed09ae5u;
ecx=M32(ebp-0x14u,0);
M32(ebp-0x64u,0)=ecx;
ecx=(ebp-0xa0u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x54u);
M32(ebp-0x90u,0)=0x3e68919du;
M8(ebp-0x8cu,0)=0x0u;
M32(ebp-0x78u,0)=0x3e68919du;
M8(ebp-0x74u,0)=0x0u;
M32(ebp-0x60u,0)=0x3e68919du;
M8(ebp-0x5cu,0)=0x0u;
CP(0x20f6173)g_esp=esp;eax=f_20f66d0(ecx,0);esp+=16;
edi=0x104u;
M32(ebp-0x4u,0)=0x2u;
eax=(ebp-0x54u);
M32(ebp-0x1cu,0)=edi;
L20f6185:;
edx=M32(eax,0);
M32(ebp-0x14u,0)=eax;
eax=M32(eax,4);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f6234;}
L20f61aa:;
ecx=eax;
eax=0x2aaaaaabu;
ecx=ecx-edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0xaaaaaaau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20f642e;}
L20f61ca:;
esi=(eax+eax*2);
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x20f61d6)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x1cu,0)=eax;
esp=esp+0x4u;
M32(ebp-0x2cu,0)=eax;
eax=eax+esi;
esi=M32(ebp-0x1cu,0);
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x14u,0);
ecx=M32(eax,0);
eax=esi;
eax=eax-ecx;
M32(ebp-0x1cu,0)=eax;
edx=(ecx+16);
L20f61f6:;
eax=M32(edx-0x10u,0);
edx=(edx+24);
ecx=M32(edx-0x24u,0);
M32(esi,4)=ecx;
M32(esi,0)=eax;
eax=M32(edx-0x20u,0);
ecx=M32(edx-0x1cu,0);
M32(esi,12)=ecx;
ecx=M32(ebp-0x1cu,0);
M32(esi,8)=eax;
eax=M32(edx-0x18u,0);
M32(ecx+edx-0x18u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edx-0x14u,0));
ecx=M32(ebp-0x14u,0);
M8(esi,20)=(u8)eax;
eax=(edx-0x10u);
esi=esi+0x18u;
{u32 a=eax,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f61f6;}
L20f622e:;
M32(ebp-0x28u,0)=esi;
esi=M32(ebp-0x40u,0);
L20f6234:;
eax=(ebp-0x2cu);
M32(ebp-0x4u,0)=0x3u;
edi=edi|0x8u;
L20f6241:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x14u,0)=edi;
CP(0x20f624f)g_esp=esp;eax=f_1fa9f90(ecx,0);esp+=8;
eax=edi;
M32(ebp-0x4u,0)=0x5u;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L20f62b2;}
L20f625c:;
esi=M32(ebp-0x2cu,0);
eax=eax&0xfffffff7u;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x1cu,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f62b2;}
L20f626c:;
ecx=M32(ebp-0x24u,0);
eax=0x2aaaaaabu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=esi;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f62a2;}
L20f6291:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20f6433;}
L20f62a2:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x20f62ac)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x14u,0);
esp=esp+0x4u;
L20f62b2:;
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L20f62ca;}
L20f62b6:;
eax=eax&0xfffffffbu;
ecx=(ebp-0x54u);
M32(ebp-0x14u,0)=eax;
M32(ebp-0x1cu,0)=eax;
SG(ebx);CP(0x20f62c7)g_esp=esp;eax=f_b65e10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
L20f62ca:;
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L20f62e5;}
L20f62ce:;
eax=eax&0xfffffffdu;
ecx=(ebp-0xb0u);
M32(ebp-0x14u,0)=eax;
M32(ebp-0x1cu,0)=eax;
SG(ebx);CP(0x20f62e2)g_esp=esp;eax=f_b65e10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
L20f62e5:;
M8(ebp-0x4u,0)=0x9u;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L20f6301;}
L20f62ed:;
eax=eax&0xfffffffeu;
ecx=(ebp-0x48u);
M32(ebp-0x14u,0)=eax;
M32(ebp-0x1cu,0)=eax;
SG(ebx);CP(0x20f62fe)g_esp=esp;eax=f_b65e10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
L20f6301:;
edi=M32(ebp-0xa4u,0);
{u32 a=M32(edi,0),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f632d;}
L20f630c:;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0x0u;
ecx=(ebp-0x54u);
M8(ebp-0x4u,0)=0xau;
eax=eax|0x10u;
goto L20f6398;
L20f632d:;
M32(ebp-0x28u,0)=0x3f800000u;
eax=M32(ebp-0x28u,0);
M32(ebp-0x24u,0)=0x0u;
ecx=M32(ebp-0x24u,0);
M32(ebp-0x38u,0)=eax;
M32(ebp-0x34u,0)=ecx;
M32(ebp-0x48u,0)=0x3f3a24a7u;
eax=M32(ebp-0x48u,0);
M32(ebp-0x30u,0)=eax;
eax=(ebp-0x20u);
M32(ebp-0x44u,0)=0x3e5a148eu;
ecx=M32(ebp-0x44u,0);
M32(ebp-0x2cu,0)=ecx;
ecx=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xb0u);
M32(ebp-0x28u,0)=0x3f41cfc2u;
M8(ebp-0x24u,0)=0x0u;
CP(0x20f6380)g_esp=esp;eax=f_20f66d0(ecx,0);esp+=16;
eax=M32(ebp-0x14u,0);
eax=eax|0x200u;
ecx=(ebp-0xb0u);
M32(ebp-0x4u,0)=0xbu;
eax=eax|0x20u;
L20f6398:;
esp-=4;M32(esp,0)=ecx;
ecx=(edi+16);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x14u,0)=eax;
CP(0x20f63a7)g_esp=esp;eax=f_1fa9f90(ecx,0);esp+=8;
M32(ebp-0x4u,0)=0xcu;
eax=M32(ebp-0x14u,0);
{u8 a=(u8)eax,b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L20f63c9;}
L20f63b5:;
eax=eax&0xffffffdfu;
ecx=(ebp-0xb0u);
M32(ebp-0x14u,0)=eax;
SG(ebx);CP(0x20f63c6)g_esp=esp;eax=f_b65e10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
L20f63c9:;
M8(ebp-0x4u,0)=0xeu;
{u8 a=(u8)eax,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L20f6417;}
L20f63d1:;
esi=M32(ebp-0x54u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f6417;}
L20f63d8:;
ecx=M32(ebp-0x4cu,0);
eax=0x2aaaaaabu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=esi;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f640a;}
L20f63fd:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20f6433;}
L20f640a:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0xfu;
SG(ebx);CP(0x20f6414)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L20f6417:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;return eax;
L20f642e:;
CP(0x20f6433)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x20f6433);
L20f6433:;
SG(ebx);SG(edi);CP(0x20f6438)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x20f6438);
}
u32 f_20f6440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L20f6440:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10cu;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x4u,0)=eax;
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=0x38e38e39u;
esi=M32(ebx,4);
if(((i32)fr==0)){edi=ecx;}
ecx=M32(ebx,8);
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L20f65ed;}
L20f647d:;
edx=M32(ebp-0x4u,0);
eax=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){edi=eax;}
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f64fd;}
L20f648d:;

L20f6490:;
x2=v_d(M32(edi+ecx*4,0));
x1=v_d(M32(esi,20));
x0=x2;
x0=S_mulss(x0,v_d(M32(esi,0)));
x1=S_mulss(x1,v_d(M32(esi,4)));
x1=S_addss(x1,x0);
x0=v_d(M32(esi,8));
x0=S_mulss(x0,v_d(M32(esi,24)));
x1=S_addss(x1,x0);
x0=v_d(M32(esi,12));
x0=S_mulss(x0,v_d(M32(esi,28)));
x1=S_subss(x1,x0);
x0=v_d(M32(esi,32));
x0=S_mulss(x0,v_d(M32(esi,16)));
x1=S_subss(x1,x0);
M32(ebp+ecx*4-0x108u,0)=x1[0];
eax=M32(esi,20);
M32(esi,24)=eax;
M32(esi,20)=x2[0];
eax=M32(esi,28);
M32(esi,32)=eax;
eax=M32(ebp+ecx*4-0x108u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esi,28)=eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f6490;}
L20f64fd:;
ecx=M32(ebx,8);
eax=0x38e38e39u;
edi=M32(ebx,4);
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebp-0x4u,0)=0x1u;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L20f6604;}
L20f6526:;
esi=0x24u;

L20f6530:;
ecx=0;


L20f6540:;
x2=v_d(M32(ebp+ecx*4-0x108u,0));
x1=v_d(M32(edi+esi,20));
x0=x2;
x0=S_mulss(x0,v_d(M32(edi+esi,0)));
x1=S_mulss(x1,v_d(M32(edi+esi,4)));
x1=S_addss(x1,x0);
x0=v_d(M32(edi+esi,24));
x0=S_mulss(x0,v_d(M32(edi+esi,8)));
x1=S_addss(x1,x0);
x0=v_d(M32(edi+esi,28));
x0=S_mulss(x0,v_d(M32(edi+esi,12)));
x1=S_subss(x1,x0);
x0=v_d(M32(edi+esi,16));
x0=S_mulss(x0,v_d(M32(edi+esi,32)));
x1=S_subss(x1,x0);
M32(ebp+ecx*4-0x108u,0)=x1[0];
eax=M32(edi+esi,20);
M32(edi+esi,24)=eax;
M32(edi+esi,20)=x2[0];
eax=M32(edi+esi,28);
M32(edi+esi,32)=eax;
eax=M32(ebp+ecx*4-0x108u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(edi+esi,28)=eax;
{u32 a=ecx,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f6540;}
L20f65c5:;
ecx=M32(ebx,8);
eax=0x38e38e39u;
ecx=ecx-M32(ebx,4);
esi=esi+0x24u;
{u32 t=(ebp-0x4u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(ebp-0x4u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f6530;}
L20f65eb:;
goto L20f6604;
L20f65ed:;
eax=M32(ebp-0x4u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x108u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x20f6601)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L20f6604:;
esi=M32(ebx,16);
edi=M32(ebx,20);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f669c;}
L20f6612:;
ecx=(esi+24);

L20f6620:;
edx=0;
L20f6622:;
x2=v_d(M32(ebp+edx*4-0x108u,0));
x1=v_d(M32(ecx-0x14u,0));
x0=x2;
x0=S_mulss(x0,v_d(M32(esi,0)));
x1=S_mulss(x1,v_d(M32(ecx-0x4u,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(ecx-0x10u,0));
x0=S_mulss(x0,v_d(M32(ecx,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(ecx-0xcu,0));
x0=S_mulss(x0,v_d(M32(ecx,4)));
x1=S_subss(x1,x0);
x0=v_d(M32(ecx,8));
x0=S_mulss(x0,v_d(M32(ecx-0x8u,0)));
x1=S_subss(x1,x0);
M32(ebp+edx*4-0x108u,0)=x1[0];
eax=M32(ecx-0x4u,0);
M32(ecx,0)=eax;
M32(ecx-0x4u,0)=x2[0];
eax=M32(ecx,4);
M32(ecx,8)=eax;
eax=M32(ebp+edx*4-0x108u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ecx,4)=eax;
{u32 a=edx,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f6622;}
L20f6692:;
esi=esi+0x24u;
ecx=ecx+0x24u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f6620;}
L20f669c:;
edx=0;
esi=0;
{u32 a=M32(ebp,20),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L20f66c5;}
L20f66a5:;

L20f66b0:;
eax=M32(ebp,16);
ecx=M32(ebp+esi*4-0x108u,0);
M32(eax+edx*4,0)=ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
esi=esi+M32(ebx,0);
{u32 a=edx,b=M32(ebp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f66b0;}
L20f66c5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
}
u32 f_20f66d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L20f66d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
edx=M32(ebp,16);
eax=M32(ebp,12);
M32(ebp-0x8u,0)=eax;
M32(ebp-0x4u,0)=edx;
edx=edx-eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esp-=4;M32(esp,0)=ebx;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ebx=ecx;
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp-=4;M32(esp,0)=esi;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
M32(ebx,8)=0x0u;
esp-=4;M32(esp,0)=edi;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L20f6773;}
L20f6710:;
{u32 a=eax,b=0xaaaaaaau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20f677e;}
L20f6717:;
esi=(eax+eax*2);
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x20f6723)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x8u,0);
edi=eax;
M32(ebx,0)=edi;
esp=esp+0x4u;
M32(ebx,4)=edi;
ecx=(esi+edi);
esi=M32(ebp-0x4u,0);
M32(ebx,8)=ecx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f6770;}
L20f673d:;
edx=edx+0x10u;
L20f6740:;
eax=M32(edx-0x10u,0);
edx=(edx+24);
ecx=M32(edx-0x24u,0);
M32(edi,0)=eax;
M32(edi,4)=ecx;
eax=M32(edx-0x20u,0);
ecx=M32(edx-0x1cu,0);
M32(edi,8)=eax;
M32(edi,12)=ecx;
eax=M32(edx-0x18u,0);
M32(edi,16)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edx-0x14u,0));
M8(edi,20)=(u8)eax;
eax=(edx-0x10u);
edi=edi+0x18u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f6740;}
L20f6770:;
M32(ebx,4)=edi;
L20f6773:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
L20f677e:;
CP(0x20f6783)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x20f6783);
}
u32 f_20f6790(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L20f6790:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
x3=v_d(M32(ecx,0));
x5=v_d(M32(ecx,16));
x7=x3;
x3=S_subss(x3,v_d(M32(ecx,8)));
x2=v_d(M32(ecx,4));
x7=S_addss(x7,v_d(M32(ecx,8)));
x4=v_d(M32(ecx,20));
x6=x2;
x2=S_subss(x2,v_d(M32(ecx,12)));
x6=S_addss(x6,v_d(M32(ecx,12)));
M32(ebp-0x10u,0)=x3[0];
x3=x5;
x3=S_addss(x3,v_d(M32(ecx,24)));
x5=S_subss(x5,v_d(M32(ecx,24)));
M32(ebp-0xcu,0)=x2[0];
x2=x4;
x2=S_addss(x2,v_d(M32(ecx,28)));
x4=S_subss(x4,v_d(M32(ecx,28)));
x1=v_d(M32(ebp-0xcu,0));
x0=x3;
x0=S_addss(x0,x7);
x7=S_subss(x7,x3);
x3=v_d(M32(ecx,32));
esp-=4;M32(esp,0)=esi;
M32(ecx,0)=x0[0];
x0=x2;
x0=S_addss(x0,x6);
M32(ecx,16)=x7[0];
x7=v_d(M32(ecx,48));
x6=S_subss(x6,x2);
x2=v_d(M32(ecx,36));
M32(ecx,4)=x0[0];
x0=v_d(M32(ebp-0x10u,0));
x0=S_subss(x0,x4);
M32(ecx,20)=x6[0];
x4=S_addss(x4,v_d(M32(ebp-0x10u,0)));
x6=x3;
x3=S_subss(x3,v_d(M32(ecx,40)));
x6=S_addss(x6,v_d(M32(ecx,40)));
M32(ecx,8)=x0[0];
x0=x5;
x0=S_addss(x0,x1);
M32(ecx,24)=x4[0];
x4=x2;
x1=S_subss(x1,x5);
x2=S_subss(x2,v_d(M32(ecx,44)));
x5=v_d(M32(ecx,52));
x4=S_addss(x4,v_d(M32(ecx,44)));
M32(ebp-0x10u,0)=x3[0];
x3=x7;
x3=S_addss(x3,v_d(M32(ecx,56)));
x7=S_subss(x7,v_d(M32(ecx,56)));
M32(ecx,12)=x0[0];
M32(ebp-0xcu,0)=x2[0];
x2=x5;
x2=S_addss(x2,v_d(M32(ecx,60)));
x5=S_subss(x5,v_d(M32(ecx,60)));
x0=x3;
M32(ecx,28)=x1[0];
x0=S_addss(x0,x6);
x1=x7;
x1=S_addss(x1,v_d(M32(ebp-0xcu,0)));
x6=S_subss(x6,x3);
x3=v_d(M32(0x398fcb0u,0));
M32(ecx,32)=x0[0];
x0=x2;
x2=S_subss(x2,x4);
x0=S_addss(x0,x4);
M32(ecx,52)=x6[0];
M32(ecx,48)=x2[0];
x2=v_d(M32(ebp-0x10u,0));
x2=S_subss(x2,x5);
M32(ecx,36)=x0[0];
x5=S_addss(x5,v_d(M32(ebp-0x10u,0)));
x0=x2;
x0=S_subss(x0,x1);
x1=S_addss(x1,x2);
x0=S_mulss(x0,x3);
x1=S_mulss(x1,x3);
M32(ecx,40)=x0[0];
M32(ecx,44)=x1[0];
x7=S_subss(x7,v_d(M32(ebp-0xcu,0)));
edx=0x31adfc4u;
x0=x7;
x7=S_addss(x7,x5);
x0=S_subss(x0,x5);
x7=S_mulss(x7,x3);
x0=S_mulss(x0,x3);
M32(ecx,60)=x7[0];
M32(ecx,56)=x0[0];
ecx=ecx+0x50u;
eax=0;
esi=(eax+7);

L20f6930:;
x0=v_d(M32(eax+0x31adfc8u,0));
edx=edx+0x10u;
x3=v_d(M32(ecx-0xcu,0));
eax=eax+0x8u;
x4=v_d(M32(ecx-0x4u,0));
x2=v_d(M32(ecx-0x10u,0));
x4=S_addss(x4,x3);
x3=S_subss(x3,v_d(M32(ecx-0x4u,0)));
x6=v_d(M32(ecx,0));
x5=x2;
x2=S_subss(x2,v_d(M32(ecx-0x8u,0)));
x5=S_addss(x5,v_d(M32(ecx-0x8u,0)));
x7=v_d(M32(ecx,4));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(eax+0x31adfc4u,0));
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(edx-0x4u,0));
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(edx,0));
M32(ebp-0x4u,0)=x0[0];
M32(ebp-0x18u,0)=x3[0];
x3=v_d(M32(ecx,8));
x1=v_d(M32(ebp-0x10u,0));
x3=S_addss(x3,x6);
M32(ebp-0x14u,0)=x2[0];
x2=v_d(M32(ecx,12));
x2=S_addss(x2,x7);
x6=S_subss(x6,v_d(M32(ecx,8)));
x0=x3;
x0=S_addss(x0,x5);
x7=S_subss(x7,v_d(M32(ecx,12)));
x5=S_subss(x5,x3);
x3=v_d(M32(ebp-0x14u,0));
M32(ecx-0x10u,0)=x0[0];
x0=x2;
x0=S_addss(x0,x4);
x1=S_mulss(x1,x5);
x4=S_subss(x4,x2);
x3=S_subss(x3,x7);
x2=x6;
x7=S_addss(x7,v_d(M32(ebp-0x14u,0)));
M32(ecx-0xcu,0)=x0[0];
x0=v_d(M32(ebp-0xcu,0));
x0=S_mulss(x0,x4);
x1=S_subss(x1,x0);
x0=v_d(M32(ebp-0xcu,0));
x0=S_mulss(x0,x5);
x5=v_d(M32(ebp-0x18u,0));
x2=S_addss(x2,x5);
M32(ecx,0)=x1[0];
x5=S_subss(x5,x6);
x1=v_d(M32(ebp-0x10u,0));
x1=S_mulss(x1,x4);
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x4u,0));
x0=S_mulss(x0,x2);
M32(ecx,4)=x1[0];
x1=v_d(M32(ebp-0x8u,0));
x1=S_mulss(x1,x3);
x1=S_subss(x1,x0);
x0=v_d(M32(ebp-0x4u,0));
x0=S_mulss(x0,x3);
x3=v_d(M32(eax+0x31ae100u,0));
M32(ecx-0x8u,0)=x1[0];
x1=v_d(M32(ebp-0x8u,0));
x1=S_mulss(x1,x2);
x2=v_d(M32(eax+0x31ae104u,0));
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x7);
x3=S_mulss(x3,x5);
M32(ecx-0x4u,0)=x0[0];
x0=x2;
x0=S_mulss(x0,x5);
x2=S_mulss(x2,x7);
x1=S_subss(x1,x0);
x3=S_addss(x3,x2);
M32(ecx,8)=x1[0];
M32(ecx,12)=x3[0];
x0=v_d(M32(edx,4));
M32(ebp-0x4u,0)=x0[0];
x3=v_d(M32(ecx,20));
x4=v_d(M32(ecx,28));
x2=v_d(M32(ecx,16));
x4=S_addss(x4,x3);
x3=S_subss(x3,v_d(M32(ecx,28)));
x0=v_d(M32(edx,8));
x5=v_d(M32(ecx,24));
x6=v_d(M32(ecx,32));
x5=S_addss(x5,x2);
x2=S_subss(x2,v_d(M32(ecx,24)));
x7=v_d(M32(ecx,36));
M32(ebp-0x14u,0)=x3[0];
x3=v_d(M32(ecx,40));
x3=S_addss(x3,x6);
M32(ebp-0x8u,0)=x0[0];
x6=S_subss(x6,v_d(M32(ecx,40)));
M32(ebp-0x18u,0)=x2[0];
x2=v_d(M32(ecx,44));
x2=S_addss(x2,x7);
x0=x3;
x0=S_addss(x0,x5);
x7=S_subss(x7,v_d(M32(ecx,44)));
x5=S_subss(x5,x3);
x3=v_d(M32(ebp-0x10u,0));
M32(ecx,16)=x0[0];
x0=x2;
x0=S_addss(x0,x4);
x4=S_subss(x4,x2);
x2=v_d(M32(ebp-0xcu,0));
x1=x2;
x1=S_xorps(x1,MV(0x399a9d0u,0));
x1=S_mulss(x1,x5);
M32(ecx,20)=x0[0];
x0=x3;
x3=S_mulss(x3,x5);
x5=v_d(M32(ebp-0x14u,0));
x2=S_mulss(x2,x4);
x0=S_mulss(x0,x4);
x3=S_subss(x3,x2);
x2=x6;
x2=S_addss(x2,x5);
x1=S_subss(x1,x0);
x0=v_d(M32(ebp-0x8u,0));
x5=S_subss(x5,x6);
M32(ecx,36)=x3[0];
x3=v_d(M32(ebp-0x18u,0));
M32(ecx,32)=x1[0];
x3=S_subss(x3,x7);
x1=v_d(M32(ebp-0x4u,0));
x7=S_addss(x7,v_d(M32(ebp-0x18u,0)));
x0=S_mulss(x0,x2);
x1=S_mulss(x1,x3);
x1=S_subss(x1,x0);
x0=v_d(M32(ebp-0x8u,0));
x0=S_mulss(x0,x3);
x3=v_d(M32(eax+0x31ae0c0u,0));
M32(ecx,24)=x1[0];
x1=v_d(M32(ebp-0x4u,0));
x1=S_mulss(x1,x2);
x2=v_d(M32(eax+0x31ae0c4u,0));
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x7);
x3=S_mulss(x3,x5);
M32(ecx,28)=x0[0];
x0=x2;
x0=S_mulss(x0,x5);
x2=S_mulss(x2,x7);
x1=S_subss(x1,x0);
x3=S_addss(x3,x2);
M32(ecx,40)=x1[0];
M32(ecx,44)=x3[0];
ecx=ecx+0x40u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L20f6930;}
L20f6bf3:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_20f6c00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L20f6c00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=(ecx+64);
edx=0x4u;

L20f6c10:;
x3=v_d(M32(eax-0x40u,0));
x2=v_d(M32(eax-0x3cu,0));
x7=x3;
x3=S_subss(x3,v_d(M32(eax-0x20u,0)));
x5=v_d(M32(eax,0));
x6=v_d(M32(eax-0x1cu,0));
x7=S_addss(x7,v_d(M32(eax-0x20u,0)));
x4=v_d(M32(eax,4));
x6=S_addss(x6,x2);
x2=S_subss(x2,v_d(M32(eax-0x1cu,0)));
M32(ebp-0x4u,0)=x3[0];
x3=v_d(M32(eax,32));
x3=S_addss(x3,x5);
x5=S_subss(x5,v_d(M32(eax,32)));
M32(ebp-0x8u,0)=x2[0];
x2=v_d(M32(eax,36));
x1=v_d(M32(ebp-0x8u,0));
x2=S_addss(x2,x4);
x4=S_subss(x4,v_d(M32(eax,36)));
x0=x3;
x0=S_addss(x0,x7);
x7=S_subss(x7,x3);
M32(eax-0x40u,0)=x0[0];
x0=x2;
x0=S_addss(x0,x6);
x6=S_subss(x6,x2);
M32(eax-0x3cu,0)=x0[0];
x0=v_d(M32(ebp-0x4u,0));
x0=S_subss(x0,x4);
M32(eax,0)=x7[0];
x4=S_addss(x4,v_d(M32(ebp-0x4u,0)));
M32(eax,4)=x6[0];
M32(eax-0x20u,0)=x0[0];
x0=x5;
x0=S_addss(x0,x1);
x1=S_subss(x1,x5);
M32(eax-0x1cu,0)=x0[0];
M32(eax,32)=x4[0];
M32(eax,36)=x1[0];
eax=eax+0x8u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L20f6c10;}
L20f6ccb:;
eax=(ecx+192);
edx=0x4u;

L20f6ce0:;
x3=v_d(M32(eax-0x40u,0));
x2=v_d(M32(eax-0x3cu,0));
x6=x3;
x3=S_subss(x3,v_d(M32(eax-0x20u,0)));
x7=v_d(M32(eax,0));
x4=v_d(M32(eax-0x1cu,0));
x6=S_addss(x6,v_d(M32(eax-0x20u,0)));
x5=v_d(M32(eax,4));
x4=S_addss(x4,x2);
x2=S_subss(x2,v_d(M32(eax-0x1cu,0)));
M32(ebp-0x8u,0)=x3[0];
x3=v_d(M32(eax,32));
x3=S_addss(x3,x7);
x7=S_subss(x7,v_d(M32(eax,32)));
M32(ebp-0x4u,0)=x2[0];
x2=v_d(M32(eax,36));
x2=S_addss(x2,x5);
x5=S_subss(x5,v_d(M32(eax,36)));
x0=x3;
x1=x7;
x1=S_addss(x1,v_d(M32(ebp-0x4u,0)));
x0=S_addss(x0,x6);
x7=S_subss(x7,v_d(M32(ebp-0x4u,0)));
x6=S_subss(x6,x3);
M32(eax-0x40u,0)=x0[0];
x0=x2;
x0=S_addss(x0,x4);
x2=S_subss(x2,x4);
M32(eax-0x3cu,0)=x0[0];
M32(eax,0)=x2[0];
x2=v_d(M32(ebp-0x8u,0));
x2=S_subss(x2,x5);
M32(eax,4)=x6[0];
x6=v_d(M32(0x398fcb0u,0));
x5=S_addss(x5,v_d(M32(ebp-0x8u,0)));
x0=x2;
x0=S_subss(x0,x1);
x1=S_addss(x1,x2);
x0=S_mulss(x0,x6);
x1=S_mulss(x1,x6);
M32(eax-0x20u,0)=x0[0];
x0=x7;
x0=S_subss(x0,x5);
x7=S_addss(x7,x5);
M32(eax-0x1cu,0)=x1[0];
x0=S_mulss(x0,x6);
x7=S_mulss(x7,x6);
M32(eax,32)=x0[0];
M32(eax,36)=x7[0];
eax=eax+0x8u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L20f6ce0;}
L20f6dc6:;
eax=(ecx+320);
edx=0x4u;
L20f6dd1:;
x3=v_d(M32(eax-0x3cu,0));
x4=v_d(M32(eax-0x1cu,0));
x2=v_d(M32(eax-0x40u,0));
x4=S_addss(x4,x3);
x3=S_subss(x3,v_d(M32(eax-0x1cu,0)));
x6=v_d(M32(eax,0));
x5=x2;
x2=S_subss(x2,v_d(M32(eax-0x20u,0)));
x5=S_addss(x5,v_d(M32(eax-0x20u,0)));
x7=v_d(M32(eax,4));
M32(ebp-0x4u,0)=x3[0];
x3=v_d(M32(eax,32));
x3=S_addss(x3,x6);
M32(ebp-0x8u,0)=x2[0];
x2=v_d(M32(eax,36));
x6=S_subss(x6,v_d(M32(eax,32)));
x2=S_addss(x2,x7);
x7=S_subss(x7,v_d(M32(eax,36)));
x0=x3;
x0=S_addss(x0,x5);
x5=S_subss(x5,x3);
x3=v_d(M32(ebp-0x8u,0));
x3=S_subss(x3,x7);
x7=S_addss(x7,v_d(M32(ebp-0x8u,0)));
M32(eax-0x40u,0)=x0[0];
x0=x2;
x5=S_mulss(x5,v_d(M32(0x398fcb0u,0)));
x0=S_addss(x0,x4);
x4=S_subss(x4,x2);
x2=x6;
x1=x3;
x3=S_mulss(x3,v_d(M32(0x398fb74u,0)));
x1=S_mulss(x1,v_d(M32(0x398fda4u,0)));
M32(eax-0x3cu,0)=x0[0];
x0=x5;
x4=S_mulss(x4,v_d(M32(0x398fcb0u,0)));
x0=S_subss(x0,x4);
x4=S_addss(x4,x5);
x5=v_d(M32(ebp-0x4u,0));
x2=S_addss(x2,x5);
x5=S_subss(x5,x6);
M32(eax,0)=x0[0];
M32(eax,4)=x4[0];
x0=x2;
x2=S_mulss(x2,v_d(M32(0x398fda4u,0)));
x0=S_mulss(x0,v_d(M32(0x398fb74u,0)));
x2=S_addss(x2,x3);
x1=S_subss(x1,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(0x398fda4u,0)));
x5=S_mulss(x5,v_d(M32(0x398fb74u,0)));
M32(eax-0x20u,0)=x1[0];
x1=x7;
x1=S_mulss(x1,v_d(M32(0x398fb74u,0)));
x7=S_mulss(x7,v_d(M32(0x398fda4u,0)));
x1=S_subss(x1,x0);
M32(eax-0x1cu,0)=x2[0];
x5=S_addss(x5,x7);
M32(eax,32)=x1[0];
M32(eax,36)=x5[0];
eax=eax+0x8u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L20f6dd1;}
L20f6f03:;
eax=(ecx+448);
ecx=(edx+4);

L20f6f10:;
x3=v_d(M32(eax-0x3cu,0));
x4=v_d(M32(eax-0x1cu,0));
x2=v_d(M32(eax-0x40u,0));
x4=S_addss(x4,x3);
x3=S_subss(x3,v_d(M32(eax-0x1cu,0)));
x6=v_d(M32(eax,0));
x5=x2;
x2=S_subss(x2,v_d(M32(eax-0x20u,0)));
x5=S_addss(x5,v_d(M32(eax-0x20u,0)));
x7=v_d(M32(eax,4));
M32(ebp-0x4u,0)=x3[0];
x3=v_d(M32(eax,32));
x3=S_addss(x3,x6);
M32(ebp-0x8u,0)=x2[0];
x2=v_d(M32(eax,36));
x6=S_subss(x6,v_d(M32(eax,32)));
x2=S_addss(x2,x7);
x7=S_subss(x7,v_d(M32(eax,36)));
x0=x3;
x0=S_addss(x0,x5);
x5=S_subss(x5,x3);
x3=v_d(M32(ebp-0x8u,0));
x3=S_subss(x3,x7);
x7=S_addss(x7,v_d(M32(ebp-0x8u,0)));
M32(eax-0x40u,0)=x0[0];
x0=x2;
x0=S_addss(x0,x4);
x4=S_subss(x4,x2);
x2=x6;
x1=x3;
x3=S_mulss(x3,v_d(M32(0x398fda4u,0)));
x1=S_mulss(x1,v_d(M32(0x398fb74u,0)));
M32(eax-0x3cu,0)=x0[0];
x0=x5;
x5=S_mulss(x5,v_d(M32(0x398fcb0u,0)));
x4=S_mulss(x4,v_d(M32(0x398fcb0u,0)));
x0=S_mulss(x0,v_d(M32(0x3990f24u,0)));
x5=S_subss(x5,x4);
x0=S_subss(x0,x4);
M32(eax,4)=x5[0];
x5=v_d(M32(ebp-0x4u,0));
x2=S_addss(x2,x5);
M32(eax,0)=x0[0];
x5=S_subss(x5,x6);
x0=x2;
x2=S_mulss(x2,v_d(M32(0x398fb74u,0)));
x0=S_mulss(x0,v_d(M32(0x398fda4u,0)));
x2=S_addss(x2,x3);
x1=S_subss(x1,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(0x3990f04u,0)));
x5=S_mulss(x5,v_d(M32(0x398fda4u,0)));
M32(eax-0x20u,0)=x1[0];
x1=x7;
x1=S_mulss(x1,v_d(M32(0x3990f3cu,0)));
x7=S_mulss(x7,v_d(M32(0x3990f04u,0)));
x1=S_subss(x1,x0);
M32(eax-0x1cu,0)=x2[0];
x7=S_subss(x7,x5);
M32(eax,32)=x1[0];
M32(eax,36)=x7[0];
eax=eax+0x8u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L20f6f10;}
L20f704a:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_20f7050(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L20f7050:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
edi=ecx;
CP(0x20f7061)g_esp=esp;eax=f_20f7490(0,0);esp+=8;
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=esi;
if((fa==fb)){goto L20f706f;}
L20f7068:;
CP(0x20f706d)g_esp=esp;eax=f_218d850(ecx,0);esp+=4;
goto L20f7074;
L20f706f:;
CP(0x20f7074)g_esp=esp;eax=f_20f6790(ecx,0);esp+=4;
L20f7074:;
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=esi;
if((fa==fb)){goto L20f7082;}
L20f707b:;
CP(0x20f7080)g_esp=esp;eax=f_218d940(ecx,0);esp+=4;edx=RG(edx);
goto L20f7087;
L20f7082:;
CP(0x20f7087)g_esp=esp;eax=f_20f6c00(ecx,0);esp+=4;edx=RG(edx);
L20f7087:;
eax=(esi+132);
ecx=0x10u;


L20f70a0:;
x3=v_d(M32(eax-0x84u,0));
x2=v_d(M32(eax-0x80u,0));
x7=x3;
x3=S_subss(x3,v_d(M32(eax-0x4u,0)));
x1=v_d(M32(eax,252));
x6=x2;
x2=S_subss(x2,v_d(M32(eax,0)));
x5=v_d(M32(eax,124));
x0=v_d(M32(eax,256));
x7=S_addss(x7,v_d(M32(eax-0x4u,0)));
x4=v_d(M32(eax,128));
x6=S_addss(x6,v_d(M32(eax,0)));
M32(ebp,8)=x3[0];
x3=x1;
x3=S_addss(x3,x5);
M32(ebp-0x4u,0)=x2[0];
x2=x0;
x5=S_subss(x5,x1);
x1=v_d(M32(ebp-0x4u,0));
x2=S_addss(x2,x4);
x4=S_subss(x4,x0);
x0=x3;
x0=S_addss(x0,x7);
x7=S_subss(x7,x3);
M32(eax-0x84u,0)=x0[0];
x0=x2;
x0=S_addss(x0,x6);
x6=S_subss(x6,x2);
M32(eax-0x80u,0)=x0[0];
x0=v_d(M32(ebp,8));
x0=S_subss(x0,x4);
M32(eax,124)=x7[0];
x4=S_addss(x4,v_d(M32(ebp,8)));
M32(eax,128)=x6[0];
M32(eax-0x4u,0)=x0[0];
x0=x5;
x0=S_addss(x0,x1);
x1=S_subss(x1,x5);
M32(eax,0)=x0[0];
M32(eax,252)=x4[0];
M32(eax,256)=x1[0];
eax=eax+0x8u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L20f70a0;}
L20f7175:;
{u8 a=M8(edi,0),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f7185;}
L20f7179:;
ecx=esi;
CP(0x20f7180)g_esp=esp;eax=f_218db90(ecx,0);esp+=4;
goto L20f721e;
L20f7185:;
ecx=0x2u;
eax=(esi+508);
edx=0x31ae044u;
edi=0x31ae0bcu;

L20f71a0:;
x5=v_d(M32(esi+ecx*4,0));
x3=v_d(M32(esi+ecx*4,4));
x7=x5;
x7=S_subss(x7,v_d(M32(eax-0x4u,0)));
x6=v_d(M32(0x398fc00u,0));
x1=x3;
x1=S_addss(x1,v_d(M32(eax,0)));
x6=S_subss(x6,v_d(M32(edi,0)));
edi=edi-0x4u;
x2=x7;
x7=S_mulss(x7,v_d(M32(edx,0)));
x0=x1;
x0=S_mulss(x0,v_d(M32(edx,0)));
edx=edx+0x4u;
x2=S_mulss(x2,x6);
x1=S_mulss(x1,x6);
x2=S_subss(x2,x0);
x7=S_addss(x7,x1);
x5=S_subss(x5,x2);
x3=S_subss(x3,x7);
M32(esi+ecx*4,0)=x5[0];
M32(esi+ecx*4,4)=x3[0];
ecx=ecx+0x2u;
x0=v_d(M32(eax,0));
x2=S_addss(x2,v_d(M32(eax-0x4u,0)));
x0=S_subss(x0,x7);
M32(eax-0x4u,0)=x2[0];
M32(eax,0)=x0[0];
eax=eax-0x8u;
{u32 a=ecx,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L20f71a0;}
L20f721e:;
x2=v_d(M32(esi,0));
x0=v_d(M32(esi,4));
x0=S_addss(x0,x2);
x2=S_subss(x2,v_d(M32(esi,4)));
edi=M32(esp,0);esp+=4;
M32(esi,0)=x0[0];
M32(esi,4)=x2[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_20f7250(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L20f7250:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x8u;
x2=v_d(M32(0x398fc00u,0));
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x4u,0)=edi;
x0=v_d(M32(esi,0));
x1=x0;
x1=S_subss(x1,v_d(M32(esi,4)));
x1=S_mulss(x1,x2);
x0=S_subss(x0,x1);
M32(esi,4)=x1[0];
M32(esi,0)=x0[0];
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f72a9;}
L20f729d:;
ecx=esi;
CP(0x20f72a4)g_esp=esp;eax=f_218dd60(ecx,0);esp+=4;
goto L20f7369;
L20f72a9:;
x1=S_xorps(x1,MV(0x399a9d0u,0));
eax=(esi+508);
M32(esi,4)=x1[0];
ecx=0x2u;
edx=0x31ae044u;
edi=0x31ae0bcu;

L20f72d0:;
x6=v_d(M32(esi+ecx*4,0));
x7=x2;
x5=v_d(M32(esi+ecx*4,4));
x1=x6;
x5=S_addss(x5,v_d(M32(eax,0)));
x7=S_subss(x7,v_d(M32(edi,0)));
x1=S_subss(x1,v_d(M32(eax-0x4u,0)));
edi=edi-0x4u;
x2=x5;
x2=S_mulss(x2,v_d(M32(edx,0)));
x0=x1;
x5=S_mulss(x5,x7);
x1=S_mulss(x1,v_d(M32(edx,0)));
edx=edx+0x4u;
x0=S_mulss(x0,x7);
x5=S_subss(x5,x1);
x2=S_addss(x2,x0);
x0=x5;
x0=S_subss(x0,v_d(M32(esi+ecx*4,4)));
x6=S_subss(x6,x2);
M32(esi+ecx*4,4)=x0[0];
M32(esi+ecx*4,0)=x6[0];
ecx=ecx+0x2u;
x2=S_addss(x2,v_d(M32(eax-0x4u,0)));
x5=S_subss(x5,v_d(M32(eax,0)));
M32(eax-0x4u,0)=x2[0];
x2=v_d(M32(0x398fc00u,0));
M32(eax,0)=x5[0];
eax=eax-0x8u;
{u32 a=ecx,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L20f72d0;}
L20f734f:;
x0=v_d(M32(esi,260));
x0=S_xorps(x0,MV(0x399a9d0u,0));
edi=M32(ebp-0x4u,0);
M32(esi,260)=x0[0];
L20f7369:;
esp-=4;M32(esp,0)=esi;
CP(0x20f736f)g_esp=esp;eax=f_20f7490(0,0);esp+=8;
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=esi;
if((fa==fb)){goto L20f737d;}
L20f7376:;
CP(0x20f737b)g_esp=esp;eax=f_218d850(ecx,0);esp+=4;
goto L20f7382;
L20f737d:;
CP(0x20f7382)g_esp=esp;eax=f_20f6790(ecx,0);esp+=4;
L20f7382:;
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=esi;
if((fa==fb)){goto L20f7390;}
L20f7389:;
CP(0x20f738e)g_esp=esp;eax=f_218d940(ecx,0);esp+=4;edx=RG(edx);
goto L20f7395;
L20f7390:;
CP(0x20f7395)g_esp=esp;eax=f_20f6c00(ecx,0);esp+=4;edx=RG(edx);
L20f7395:;
esi=esi+0x84u;
eax=0x10u;
L20f73a0:;
x3=v_d(M32(esi-0x84u,0));
x6=v_d(M32(esi-0x80u,0));
x7=x3;
x3=S_subss(x3,v_d(M32(esi-0x4u,0)));
x2=v_d(M32(esi,0));
x1=v_d(M32(esi,252));
x5=v_d(M32(esi,124));
x0=v_d(M32(esi,256));
x6=S_xorps(x6,MV(0x399a9d0u,0));
x7=S_addss(x7,v_d(M32(esi-0x4u,0)));
x4=v_d(M32(esi,128));
x6=S_subss(x6,x2);
x2=S_subss(x2,v_d(M32(esi-0x80u,0)));
M32(ebp-0x4u,0)=x3[0];
x3=x1;
x3=S_addss(x3,x5);
x5=S_subss(x5,x1);
M32(ebp-0x8u,0)=x2[0];
x2=x0;
x2=S_addss(x2,x4);
x4=S_subss(x4,x0);
x0=x3;
x0=S_addss(x0,x7);
x7=S_subss(x7,x3);
M32(esi-0x84u,0)=x0[0];
x0=x6;
x0=S_subss(x0,x2);
x2=S_addss(x2,x6);
M32(esi-0x80u,0)=x0[0];
x0=v_d(M32(ebp-0x4u,0));
x0=S_subss(x0,x4);
M32(esi,124)=x7[0];
x4=S_addss(x4,v_d(M32(ebp-0x4u,0)));
M32(esi,128)=x2[0];
M32(esi-0x4u,0)=x0[0];
x0=v_d(M32(ebp-0x8u,0));
x0=S_subss(x0,x5);
x5=S_addss(x5,v_d(M32(ebp-0x8u,0)));
M32(esi,0)=x0[0];
M32(esi,252)=x4[0];
M32(esi,256)=x5[0];
esi=esi+0x8u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L20f73a0;}
L20f747c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_20f7490(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L20f7490:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
x0=MV(0x3996120u,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=0;
MV(ebp-0x10u,0)=x0;

L20f74b0:;
ecx=0;
M32(ebp,8)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f75a5;}
L20f74bd:;
edx=M32(ebp+ebx*4-0x10u,0);
L20f74c1:;
eax=M32(ebp+ecx*4-0x10u,0);
edx=(edx+ecx*2);
x2=v_d(M32(edi+edx*4,0));
x1=v_d(M32(edi+edx*4,4));
esi=(eax+ebx*2);
x0=v_d(M32(edi+esi*4,4));
eax=M32(edi+esi*4,0);
M32(edi+edx*4,0)=eax;
eax=M32(ebp+ebx*4-0x10u,0);
M32(edi+edx*4,4)=x0[0];
M32(edi+esi*4,0)=x2[0];
M32(edi+esi*4,4)=x1[0];
x0=v_d(M32(edi+esi*4,68));
ecx=(eax+ecx*2);
x2=v_d(M32(edi+ecx*4,32));
eax=M32(edi+esi*4,64);
x1=v_d(M32(edi+edx*4,36));
M32(edi+ecx*4,32)=eax;
eax=M32(ebp,8);
ecx=M32(ebp+ebx*4-0x10u,0);
M32(edi+edx*4,36)=x0[0];
M32(edi+esi*4,64)=x2[0];
M32(edi+esi*4,68)=x1[0];
x0=v_d(M32(edi+esi*4,36));
ecx=(ecx+eax*2);
x2=v_d(M32(edi+ecx*4,64));
eax=M32(edi+esi*4,32);
x1=v_d(M32(edi+edx*4,68));
M32(edi+ecx*4,64)=eax;
eax=M32(ebp,8);
ecx=M32(ebp+ebx*4-0x10u,0);
M32(edi+edx*4,68)=x0[0];
M32(edi+esi*4,32)=x2[0];
M32(edi+esi*4,36)=x1[0];
x0=v_d(M32(edi+esi*4,100));
ecx=(ecx+eax*2);
x2=v_d(M32(edi+ecx*4,96));
eax=M32(edi+esi*4,96);
x1=v_d(M32(edi+edx*4,100));
M32(edi+ecx*4,96)=eax;
ecx=M32(ebp,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(edi+edx*4,100)=x0[0];
edx=M32(ebp+ebx*4-0x10u,0);
M32(edi+esi*4,96)=x2[0];
M32(edi+esi*4,100)=x1[0];
M32(ebp,8)=ecx;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f74c1;}
L20f75a5:;
eax=M32(ebp+ebx*4-0x10u,0);
ecx=(eax+ebx*2);
{u32 a=ebx;u32 r=a+1;ebx=r;}
x0=v_d(M32(edi+ecx*4,68));
x2=v_d(M32(edi+ecx*4,32));
x1=v_d(M32(edi+ecx*4,36));
eax=M32(edi+ecx*4,64);
M32(edi+ecx*4,32)=eax;
M32(edi+ecx*4,36)=x0[0];
M32(edi+ecx*4,64)=x2[0];
M32(edi+ecx*4,68)=x1[0];
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f74b0;}
L20f75e2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_20f75f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L20f75f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x282663du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x38u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=(ebp+8);
esp-=4;M32(esp,0)=edi;
ebx=ecx;
M32(ebp,8)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x40u;
ecx=(ebp-0x38u);
M32(ebp-0x20u,0)=ebx;
M32(ebx,0)=esi;
CP(0x20f762e)g_esp=esp;eax=f_a539a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x2cu);
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x20f7642)g_esp=esp;eax=f_18ee310(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x44u);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x20f7653)g_esp=esp;eax=f_1f5f790(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebx+4);
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x20f7662)g_esp=esp;eax=f_1f5fac0(ecx,edx);esp+=16;
ecx=(ebp-0x44u);
SG(ebx);CP(0x20f766a)g_esp=esp;eax=f_1f5fc30(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x2cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f76b1;}
L20f7671:;
edx=M32(ebp-0x28u,0);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x20f767a)g_esp=esp;eax=f_9f9270(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x24u,0);
eax=0x2aaaaaabu;
esi=M32(ebp-0x2cu,0);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x20f769c)g_esp=esp;eax=f_79f180(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
L20f76b1:;
ecx=M32(ebp-0x38u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f76c7;}
L20f76b8:;
eax=M32(ebp-0x30u,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x20f76c7)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L20f76c7:;
M32(ebx,16)=0x0u;
M32(ebx,20)=0x0u;
eax=M32(ebx,8);
ecx=M32(ebx,4);
M32(ebp-0x1cu,0)=eax;
M32(ebp,16)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f77c2;}
L20f76e9:;

L20f76f0:;
eax=M32(ecx,4);
ecx=M32(ecx,0);
M32(ebp-0x18u,0)=eax;
M32(ebp,8)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f779a;}
L20f7703:;
eax=M32(ecx,4);
esi=M32(ecx,0);
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f778b;}
L20f770f:;
ecx=(ebp+12);
M32(ebp,12)=0x0u;
eax=M32(ecx,0);
edx=(ebp-0x10u);
M32(ebp-0x10u,0)=0x0u;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f7745;}
L20f7729:;
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L20f7749;}
L20f772d:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L20f7749;}
L20f7735:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L20f7749;}
L20f773d:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L20f7749;}
L20f7745:;
ebx=0;
goto L20f7750;
L20f7749:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ebx=r;}
ebx=ebx|0x1u;

L20f7750:;
edx=M32(esi,4);
eax=edx;
edi=M32(esi,0);
eax=eax-edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L20f776d;}
L20f775d:;
eax=eax&0xfffffffcu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
CP(0x20f7768)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L20f7780;
L20f776d:;
ecx=(eax+3);
eax=0;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f7780;}
L20f777e:;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L20f7780:;
esi=esi+0xcu;
{u32 a=esi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f7750;}
L20f7788:;
ecx=M32(ebp,8);
L20f778b:;
ecx=ecx+0xcu;
M32(ebp,8)=ecx;
{u32 a=ecx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f7703;}
L20f779a:;
ecx=M32(ebp,16);
ecx=ecx+0xcu;
M32(ebp,16)=ecx;
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f76f0;}
L20f77ac:;
eax=M32(ebp-0x20u,0);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
L20f77c2:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
}
u32 f_20f77f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L20f77f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,320);
eax=0x7e07e07fu;
ecx=M32(ecx,324);
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x0u;
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){esi=eax;}
eax=M32(ebp,8);
M32(eax,0)=esi;
M32(eax,4)=ecx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_20f7830(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L20f7830:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,428);
esp-=4;M32(esp,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f7850;}
L20f7842:;
esi=M32(eax,312);
ecx=M32(eax,316);
goto L20f785c;
L20f7850:;
esi=M32(ecx,380);
ecx=M32(ecx,384);
L20f785c:;
ecx=ecx-esi;
eax=0x7e07e07fu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x0u;
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){esi=eax;}
eax=M32(ebp,8);
M32(eax,0)=esi;
M32(eax,4)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_20f7890(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L20f7890:;
edx=0x2u;
eax=(ecx+8);

L20f78a0:;
M32(eax-0x8u,0)=0x0u;
eax=(eax+12);
M32(eax-0x10u,0)=0x0u;
M32(eax-0xcu,0)=0x0u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L20f78a0;}
L20f78bd:;
eax=ecx;
esp+=4;SG(edx);return eax;
}
u32 f_20f78c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};
L20f78c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
x1=v_d(M32(0x3990d68u,0));
x0=(V){0,0,0,0};
M32(ebp-0x4u,0)=0x0u;
x2=(V){0,0,0,0};
M32(ecx,4)=0x0u;
M32(ecx,8)=0x461c4000u;
M32(ecx,12)=0x0u;
eax=M32(ebp-0x4u,0);
x0=S_unpcklps(x0,x1);
M64(ecx,16)=v_lo64(x0);
x0=(V){0,0,0,0};
M32(ecx,24)=eax;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x4u,0);
x0=S_unpcklps(x0,x1);
M64(ecx,28)=v_lo64(x0);
x0=(V){0,0,0,0};
M32(ecx,36)=eax;
M32(ebp-0x4u,0)=0x447a0000u;
M32(ecx,40)=0x0u;
M32(ecx,44)=0x0u;
M32(ecx,48)=0x447a0000u;
eax=M32(ebp-0x4u,0);
x0=S_unpcklps(x0,x2);
M64(ecx,52)=v_lo64(x0);
M32(ecx,60)=eax;
x2=S_unpcklps(x2,x2);
M32(ebp-0x4u,0)=0x447a0000u;
eax=M32(ebp-0x4u,0);
M64(ecx,64)=v_lo64(x2);
M32(ecx,72)=eax;
M32(ecx,76)=0x0u;
M8(ecx,80)=0x0u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_20f7980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L20f7980:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2826705u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x50u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M8(esi,81)=0x0u;
M32(esi,0)=eax;
{u32 a=eax,b=0x9bdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L20f7adf;}
L20f79b3:;
edi=M32(ebp,8);
edx=(esi+4);
ecx=(edi+576);
CP(0x20f79c4)g_esp=esp;eax=f_20f9250(ecx,edx);esp+=4;
x1=v_d(M32(edi,1088));
M32(esi,28)=x1[0];
x0=v_d(M32(esi,32));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L20f79e1;}
L20f79db:;
x0=v_ss(x0,x0);
goto L20f79e5;
L20f79e1:;
x0=v_ss(x0,x1);
L20f79e5:;
M32(esi,32)=x0[0];
x0=v_d(M32(esi,36));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L20f79fa;}
L20f79f4:;
x0=v_ss(x0,x0);
goto L20f79fe;
L20f79fa:;
x0=v_ss(x0,x1);
L20f79fe:;
eax=(ebp-0x14u);
ecx=(edi+1100);
esp-=4;M32(esp,0)=eax;
M32(esi,36)=x0[0];
CP(0x20f7a12)g_esp=esp;eax=f_20f7830(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x14u,0);
edx=(esi+40);
CP(0x20f7a1d)g_esp=esp;eax=f_20f9250(ecx,edx);esp+=4;
edx=M32(edi,1124);
eax=0x1u;
ecx=M32(edi,1128);
ecx=ecx-edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
x1=v_d(M32(edx,0));
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L20f7a59;}
L20f7a3b:;

L20f7a40:;
x0=v_d(M32(edx+eax*4,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L20f7a50;}
L20f7a4a:;
x1=v_ss(x1,x1);
goto L20f7a54;
L20f7a50:;
x1=v_ss(x1,x0);
L20f7a54:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f7a40;}
L20f7a59:;
M32(esi,64)=x1[0];
x0=v_d(M32(esi,68));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L20f7a6e;}
L20f7a68:;
x0=v_ss(x0,x0);
goto L20f7a72;
L20f7a6e:;
x0=v_ss(x0,x1);
L20f7a72:;
M32(esi,68)=x0[0];
x0=v_d(M32(esi,72));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L20f7a87;}
L20f7a81:;
x0=v_ss(x0,x0);
goto L20f7a8b;
L20f7a87:;
x0=v_ss(x0,x1);
L20f7a8b:;
eax=0xc8u;
M32(esi,72)=x0[0];
{u32 a=eax,b=M32(edi,1540);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 t=(esi+76),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u8 a=M8(esi,80),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f7ac8;}
L20f7aa8:;
{u8 a=M8(edi,1544),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20f7ac8;}
L20f7ab1:;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
M8(esi,80)=(u8)eax;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
L20f7ac8:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
M8(esi,80)=(u8)eax;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
L20f7adf:;
eax=eax+0xfffff642u;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20f91b0;}
L20f7aed:;
switch(eax){case 0:goto L20f7af4;case 1:goto L20f7ea4;case 2:goto L20f8225;case 3:goto L20f8561;case 4:goto L20f889d;case 5:goto L20f8b85;case 6:goto L20f8eb9;default:BADJMP(0x20f7aed,eax);}
L20f7af4:;
edi=M32(0x4264640u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L20f7bdd;}
L20f7b02:;
M32(ebp-0x2cu,0)=edi;
esp-=4;M32(esp,0)=0x30u;
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x18u,0)=0xfu;
M8(ebp-0x2cu,0)=0x0u;
SG(ebx);CP(0x20f7b1a)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x39736e8u,0);
ecx=eax;
M32(ebp-0x1cu,0)=0x2cu;
M32(ebp-0x18u,0)=0x2fu;
MV(ecx,0)=x0;
x0=MV(0x39736f8u,0);
MV(ecx,16)=x0;
x0=v_q(M64(0x3973708u,0));
M64(ecx,32)=v_lo64(x0);
eax=M32(0x3973710u,0);
M32(ecx,40)=eax;
M8(ecx,44)=0x0u;
M32(ebp-0x2cu,0)=ecx;
esp-=4;M32(esp,0)=0x14u;
esp-=4;M32(esp,0)=0x13u;
edx=0;
M32(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x2cu);
SG(ebx);CP(0x20f7b70)g_esp=esp;eax=f_1f519f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0xcu;
ecx=M32(ebp-0x18u,0);
edi=eax;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f7bba;}
L20f7b84:;
edx=M32(ebp-0x2cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=edx;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f7ba3;}
L20f7b92:;
edx=M32(edx-0x4u,0);
eax=eax-edx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20f91c2;}
L20f7ba3:;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x20f7bb0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L20f7bba:;
M32(ebp-0x1cu,0)=0x0u;
ecx=edi;
M32(ebp-0x18u,0)=0xfu;
edx=0x4264640u;
M8(ebp-0x2cu,0)=0x0u;
eax=0;
{u32 e=eax,n=ecx,o=ACAS32((edx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f7c35;}
L20f7bdd:;
x0=v_d(M32(esi,40));
x0=S_mulss(x0,v_d(M32(0x398f7dcu,0)));
x0=S_addss(x0,v_d(M32(0x398f72cu,0)));
g_x0=x0;CP(0x20f7bf7)g_esp=esp;eax=f_b4bf20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x7=g_x7;
x1=x0;
x0=(V){0,0,0,0};
x1=S_mulss(x1,v_d(M32(0x3990a34u,0)));
x1=S_addss(x1,x0);
x1=S_xorps(x1,MV(0x399a9d0u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L20f7c1a;}
L20f7c15:;
x1=(V){0,0,0,0};
goto L20f7c2a;
L20f7c1a:;
x0=v_d(M32(0x3990ab4u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L20f7c2a;}
L20f7c27:;
x1=x0;
L20f7c2a:;
edx=S_tt(v_f(x1));
ecx=edi;
CP(0x20f7c35)g_esp=esp;eax=f_1f51bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
L20f7c35:;
edi=M32(0x426467cu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L20f7d14;}
L20f7c43:;
M32(ebp-0x44u,0)=edi;
esp-=4;M32(esp,0)=0x30u;
M32(ebp-0x34u,0)=edi;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
SG(ebx);CP(0x20f7c5b)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x39737c0u,0);
M32(ebp-0x34u,0)=0x28u;
M32(ebp-0x30u,0)=0x2fu;
MV(eax,0)=x0;
x0=MV(0x39737d0u,0);
MV(eax,16)=x0;
x0=v_q(M64(0x39737e0u,0));
M64(eax,32)=v_lo64(x0);
M8(eax,40)=0x0u;
M32(ebp-0x44u,0)=eax;
esp-=4;M32(esp,0)=0x14u;
esp-=4;M32(esp,0)=0x13u;
edx=0;
M32(ebp-0x4u,0)=0x4u;
ecx=(ebp-0x44u);
SG(ebx);CP(0x20f7ca7)g_esp=esp;eax=f_1f519f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0xcu;
ecx=M32(ebp-0x30u,0);
edi=eax;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f7cf1;}
L20f7cbb:;
edx=M32(ebp-0x44u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=edx;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f7cda;}
L20f7cc9:;
edx=M32(edx-0x4u,0);
eax=eax-edx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20f91c7;}
L20f7cda:;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x20f7ce7)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L20f7cf1:;
M32(ebp-0x34u,0)=0x0u;
ecx=edi;
M32(ebp-0x30u,0)=0xfu;
edx=0x426467cu;
M8(ebp-0x44u,0)=0x0u;
eax=0;
{u32 e=eax,n=ecx,o=ACAS32((edx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f7d64;}
L20f7d14:;
x0=v_d(M32(esi,48));
x0=S_addss(x0,v_d(M32(0x398f72cu,0)));
g_x0=x0;CP(0x20f7d26)g_esp=esp;eax=f_b4bf20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x7=g_x7;
x1=x0;
x0=(V){0,0,0,0};
x1=S_mulss(x1,v_d(M32(0x3990a34u,0)));
x1=S_addss(x1,x0);
x1=S_xorps(x1,MV(0x399a9d0u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L20f7d49;}
L20f7d44:;
x1=(V){0,0,0,0};
goto L20f7d59;
L20f7d49:;
x0=v_d(M32(0x3990ab4u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L20f7d59;}
L20f7d56:;
x1=x0;
L20f7d59:;
edx=S_tt(v_f(x1));
ecx=edi;
CP(0x20f7d64)g_esp=esp;eax=f_1f51bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
L20f7d64:;
edi=M32(0x4264674u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L20f7e47;}
L20f7d72:;
M32(ebp-0x5cu,0)=edi;
esp-=4;M32(esp,0)=0x30u;
M32(ebp-0x4cu,0)=edi;
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
SG(ebx);CP(0x20f7d8a)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x39737ecu,0);
M32(ebp-0x4cu,0)=0x28u;
M32(ebp-0x48u,0)=0x2fu;
MV(eax,0)=x0;
x0=MV(0x39737fcu,0);
MV(eax,16)=x0;
x0=v_q(M64(0x397380cu,0));
M64(eax,32)=v_lo64(x0);
M8(eax,40)=0x0u;
M32(ebp-0x5cu,0)=eax;
esp-=4;M32(esp,0)=0x14u;
esp-=4;M32(esp,0)=0x13u;
edx=0;
M32(ebp-0x4u,0)=0x7u;
ecx=(ebp-0x5cu);
SG(ebx);CP(0x20f7dd6)g_esp=esp;eax=f_1f519f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0xcu;
ecx=M32(ebp-0x48u,0);
edi=eax;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f7e20;}
L20f7dea:;
edx=M32(ebp-0x5cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=edx;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f7e09;}
L20f7df8:;
edx=M32(edx-0x4u,0);
eax=eax-edx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20f91cc;}
L20f7e09:;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x20f7e16)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L20f7e20:;
M32(ebp-0x4cu,0)=0x0u;
ecx=edi;
M32(ebp-0x48u,0)=0xfu;
edx=0x4264674u;
M8(ebp-0x5cu,0)=0x0u;
eax=0;
{u32 e=eax,n=ecx,o=ACAS32((edx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f91b0;}
L20f7e47:;
x0=v_d(M32(esi,44));
x0=S_addss(x0,v_d(M32(0x398f72cu,0)));
g_x0=x0;CP(0x20f7e59)g_esp=esp;eax=f_b4bf20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x7=g_x7;
x1=x0;
x0=(V){0,0,0,0};
x1=S_mulss(x1,v_d(M32(0x3990a34u,0)));
x1=S_addss(x1,x0);
x1=S_xorps(x1,MV(0x399a9d0u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>=db)){goto L20f7e87;}
L20f7e77:;
x0=v_d(M32(0x3990ab4u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>=db)){goto L20f7e87;}
L20f7e84:;
x0=x1;
L20f7e87:;
edx=S_tt(v_f(x0));
ecx=edi;
CP(0x20f7e92)g_esp=esp;eax=f_1f51bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
L20f7ea4:;
edi=M32(0x4264648u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L20f7f8d;}
L20f7eb2:;
M32(ebp-0x5cu,0)=edi;
esp-=4;M32(esp,0)=0x30u;
M32(ebp-0x4cu,0)=edi;
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
SG(ebx);CP(0x20f7eca)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3973818u,0);
ecx=eax;
M32(ebp-0x4cu,0)=0x2cu;
M32(ebp-0x48u,0)=0x2fu;
MV(ecx,0)=x0;
x0=MV(0x3973828u,0);
MV(ecx,16)=x0;
x0=v_q(M64(0x3973838u,0));
M64(ecx,32)=v_lo64(x0);
eax=M32(0x3973840u,0);
M32(ecx,40)=eax;
M8(ecx,44)=0x0u;
M32(ebp-0x5cu,0)=ecx;
esp-=4;M32(esp,0)=0x14u;
esp-=4;M32(esp,0)=0x13u;
edx=0;
M32(ebp-0x4u,0)=0xau;
ecx=(ebp-0x5cu);
SG(ebx);CP(0x20f7f20)g_esp=esp;eax=f_1f519f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0xcu;
ecx=M32(ebp-0x48u,0);
edi=eax;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f7f6a;}
L20f7f34:;
edx=M32(ebp-0x5cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=edx;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f7f53;}
L20f7f42:;
edx=M32(edx-0x4u,0);
eax=eax-edx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20f91d1;}
L20f7f53:;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0xbu;
SG(ebx);CP(0x20f7f60)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L20f7f6a:;
M32(ebp-0x4cu,0)=0x0u;
ecx=edi;
M32(ebp-0x48u,0)=0xfu;
edx=0x4264648u;
M8(ebp-0x5cu,0)=0x0u;
eax=0;
{u32 e=eax,n=ecx,o=ACAS32((edx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f7fe5;}
L20f7f8d:;
x0=v_d(M32(esi,52));
x0=S_mulss(x0,v_d(M32(0x398f7dcu,0)));
x0=S_addss(x0,v_d(M32(0x398f72cu,0)));
g_x0=x0;CP(0x20f7fa7)g_esp=esp;eax=f_b4bf20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x7=g_x7;
x1=x0;
x0=(V){0,0,0,0};
x1=S_mulss(x1,v_d(M32(0x3990a34u,0)));
x1=S_addss(x1,x0);
x1=S_xorps(x1,MV(0x399a9d0u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L20f7fca;}
L20f7fc5:;
x1=(V){0,0,0,0};
goto L20f7fda;
L20f7fca:;
x0=v_d(M32(0x3990ab4u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L20f7fda;}
L20f7fd7:;
x1=x0;
L20f7fda:;
edx=S_tt(v_f(x1));
ecx=edi;
CP(0x20f7fe5)g_esp=esp;eax=f_1f51bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
L20f7fe5:;
edi=M32(0x4264670u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L20f80c4;}
L20f7ff3:;
M32(ebp-0x44u,0)=edi;
esp-=4;M32(esp,0)=0x30u;
M32(ebp-0x34u,0)=edi;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
SG(ebx);CP(0x20f800b)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3973848u,0);
M32(ebp-0x34u,0)=0x28u;
M32(ebp-0x30u,0)=0x2fu;
MV(eax,0)=x0;
x0=MV(0x3973858u,0);
MV(eax,16)=x0;
x0=v_q(M64(0x3973868u,0));
M64(eax,32)=v_lo64(x0);
M8(eax,40)=0x0u;
M32(ebp-0x44u,0)=eax;
esp-=4;M32(esp,0)=0x14u;
esp-=4;M32(esp,0)=0x13u;
edx=0;
M32(ebp-0x4u,0)=0xdu;
ecx=(ebp-0x44u);
SG(ebx);CP(0x20f8057)g_esp=esp;eax=f_1f519f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0xcu;
ecx=M32(ebp-0x30u,0);
edi=eax;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f80a1;}
L20f806b:;
edx=M32(ebp-0x44u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=edx;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f808a;}
L20f8079:;
edx=M32(edx-0x4u,0);
eax=eax-edx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20f91d6;}
L20f808a:;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0xeu;
SG(ebx);CP(0x20f8097)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L20f80a1:;
M32(ebp-0x34u,0)=0x0u;
ecx=edi;
M32(ebp-0x30u,0)=0xfu;
edx=0x4264670u;
M8(ebp-0x44u,0)=0x0u;
eax=0;
{u32 e=eax,n=ecx,o=ACAS32((edx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f8114;}
L20f80c4:;
x0=v_d(M32(esi,60));
x0=S_addss(x0,v_d(M32(0x398f72cu,0)));
g_x0=x0;CP(0x20f80d6)g_esp=esp;eax=f_b4bf20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x7=g_x7;
x1=x0;
x0=(V){0,0,0,0};
x1=S_mulss(x1,v_d(M32(0x3990a34u,0)));
x1=S_addss(x1,x0);
x1=S_xorps(x1,MV(0x399a9d0u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L20f80f9;}
L20f80f4:;
x1=(V){0,0,0,0};
goto L20f8109;
L20f80f9:;
x0=v_d(M32(0x3990ab4u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L20f8109;}
L20f8106:;
x1=x0;
L20f8109:;
edx=S_tt(v_f(x1));
ecx=edi;
CP(0x20f8114)g_esp=esp;eax=f_1f51bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
L20f8114:;
edi=M32(0x426463cu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L20f81c8;}
L20f8122:;
esp-=4;M32(esp,0)=0x28u;
M32(ebp-0x2cu,0)=edi;
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=0x3973718u;
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x18u,0)=0xfu;
M8(ebp-0x2cu,0)=0x0u;
CP(0x20f8142)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x14u;
esp-=4;M32(esp,0)=0x13u;
edx=0;
M32(ebp-0x4u,0)=0xfu;
ecx=(ebp-0x2cu);
SG(ebx);CP(0x20f8157)g_esp=esp;eax=f_1f519f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x8u;
ecx=M32(ebp-0x18u,0);
edi=eax;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f81a1;}
L20f816b:;
edx=M32(ebp-0x2cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=edx;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f818a;}
L20f8179:;
edx=M32(edx-0x4u,0);
eax=eax-edx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20f91db;}
L20f818a:;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0x10u;
SG(ebx);CP(0x20f8197)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L20f81a1:;
M32(ebp-0x1cu,0)=0x0u;
ecx=edi;
M32(ebp-0x18u,0)=0xfu;
edx=0x426463cu;
M8(ebp-0x2cu,0)=0x0u;
eax=0;
{u32 e=eax,n=ecx,o=ACAS32((edx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f91b0;}
L20f81c8:;
x0=v_d(M32(esi,56));
x0=S_addss(x0,v_d(M32(0x398f72cu,0)));
g_x0=x0;CP(0x20f81da)g_esp=esp;eax=f_b4bf20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x7=g_x7;
x1=x0;
x0=(V){0,0,0,0};
x1=S_mulss(x1,v_d(M32(0x3990a34u,0)));
x1=S_addss(x1,x0);
x1=S_xorps(x1,MV(0x399a9d0u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>=db)){goto L20f8208;}
L20f81f8:;
x0=v_d(M32(0x3990ab4u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>=db)){goto L20f8208;}
L20f8205:;
x0=x1;
L20f8208:;
edx=S_tt(v_f(x0));
ecx=edi;
CP(0x20f8213)g_esp=esp;eax=f_1f51bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
L20f8225:;
edi=M32(0x4264678u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L20f82d5;}
L20f8233:;
esp-=4;M32(esp,0)=0x2bu;
M32(ebp-0x5cu,0)=edi;
ecx=(ebp-0x5cu);
esp-=4;M32(esp,0)=0x3973744u;
M32(ebp-0x4cu,0)=edi;
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
CP(0x20f8253)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x1eu;
esp-=4;M32(esp,0)=0x3bu;
edx=0;
M32(ebp-0x4u,0)=0x11u;
ecx=(ebp-0x5cu);
SG(ebx);CP(0x20f8268)g_esp=esp;eax=f_1f519f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x8u;
ecx=M32(ebp-0x48u,0);
edi=eax;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f82b2;}
L20f827c:;
edx=M32(ebp-0x5cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=edx;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f829b;}
L20f828a:;
edx=M32(edx-0x4u,0);
eax=eax-edx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20f91e0;}
L20f829b:;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0x12u;
SG(ebx);CP(0x20f82a8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L20f82b2:;
M32(ebp-0x4cu,0)=0x0u;
ecx=edi;
M32(ebp-0x48u,0)=0xfu;
edx=0x4264678u;
M8(ebp-0x5cu,0)=0x0u;
eax=0;
{u32 e=eax,n=ecx,o=ACAS32((edx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f832e;}
L20f82d5:;
x0=v_d(M32(esi,4));
x0=S_mulss(x0,v_d(M32(0x398f7dcu,0)));
x0=S_addss(x0,v_d(M32(0x398f72cu,0)));
g_x0=x0;CP(0x20f82ef)g_esp=esp;eax=f_b4bf20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x7=g_x7;
x0=S_mulss(x0,v_d(M32(0x3990a34u,0)));
x1=(V){0,0,0,0};
x0=S_addss(x0,v_d(M32(0x3990b08u,0)));
x0=S_xorps(x0,MV(0x399a9d0u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L20f8313;}
L20f830e:;
x0=(V){0,0,0,0};
goto L20f8323;
L20f8313:;
x1=v_d(M32(0x3990b80u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L20f8323;}
L20f8320:;
x0=x1;
L20f8323:;
edx=S_tt(v_f(x0));
ecx=edi;
CP(0x20f832e)g_esp=esp;eax=f_1f51bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
L20f832e:;
edi=M32(0x4264660u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L20f83de;}
L20f833c:;
esp-=4;M32(esp,0)=0x27u;
M32(ebp-0x44u,0)=edi;
ecx=(ebp-0x44u);
esp-=4;M32(esp,0)=0x3973770u;
M32(ebp-0x34u,0)=edi;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
CP(0x20f835c)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x1eu;
esp-=4;M32(esp,0)=0x3bu;
edx=0;
M32(ebp-0x4u,0)=0x13u;
ecx=(ebp-0x44u);
SG(ebx);CP(0x20f8371)g_esp=esp;eax=f_1f519f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x8u;
ecx=M32(ebp-0x30u,0);
edi=eax;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f83bb;}
L20f8385:;
edx=M32(ebp-0x44u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=edx;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f83a4;}
L20f8393:;
edx=M32(edx-0x4u,0);
eax=eax-edx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20f91e5;}
L20f83a4:;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0x14u;
SG(ebx);CP(0x20f83b1)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L20f83bb:;
M32(ebp-0x34u,0)=0x0u;
ecx=edi;
M32(ebp-0x30u,0)=0xfu;
edx=0x4264660u;
M8(ebp-0x44u,0)=0x0u;
eax=0;
{u32 e=eax,n=ecx,o=ACAS32((edx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f842f;}
L20f83de:;
x0=v_d(M32(esi,12));
x0=S_addss(x0,v_d(M32(0x398f72cu,0)));
g_x0=x0;CP(0x20f83f0)g_esp=esp;eax=f_b4bf20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x7=g_x7;
x0=S_mulss(x0,v_d(M32(0x3990a34u,0)));
x1=(V){0,0,0,0};
x0=S_addss(x0,v_d(M32(0x3990b08u,0)));
x0=S_xorps(x0,MV(0x399a9d0u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L20f8414;}
L20f840f:;
x0=(V){0,0,0,0};
goto L20f8424;
L20f8414:;
x1=v_d(M32(0x3990b80u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L20f8424;}
L20f8421:;
x0=x1;
L20f8424:;
edx=S_tt(v_f(x0));
ecx=edi;
CP(0x20f842f)g_esp=esp;eax=f_1f51bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
L20f842f:;
edi=M32(0x4264680u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L20f84e3;}
L20f843d:;
esp-=4;M32(esp,0)=0x27u;
M32(ebp-0x2cu,0)=edi;
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=0x3973798u;
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x18u,0)=0xfu;
M8(ebp-0x2cu,0)=0x0u;
CP(0x20f845d)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x1eu;
esp-=4;M32(esp,0)=0x3bu;
edx=0;
M32(ebp-0x4u,0)=0x15u;
ecx=(ebp-0x2cu);
SG(ebx);CP(0x20f8472)g_esp=esp;eax=f_1f519f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x8u;
ecx=M32(ebp-0x18u,0);
edi=eax;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f84bc;}
L20f8486:;
edx=M32(ebp-0x2cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=edx;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f84a5;}
L20f8494:;
edx=M32(edx-0x4u,0);
eax=eax-edx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20f91ea;}
L20f84a5:;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0x16u;
SG(ebx);CP(0x20f84b2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L20f84bc:;
M32(ebp-0x1cu,0)=0x0u;
ecx=edi;
M32(ebp-0x18u,0)=0xfu;
edx=0x4264680u;
M8(ebp-0x2cu,0)=0x0u;
eax=0;
{u32 e=eax,n=ecx,o=ACAS32((edx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f91b0;}
L20f84e3:;
x0=v_d(M32(esi,8));
x0=S_addss(x0,v_d(M32(0x398f72cu,0)));
g_x0=x0;CP(0x20f84f5)g_esp=esp;eax=f_b4bf20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x7=g_x7;
x0=S_mulss(x0,v_d(M32(0x3990a34u,0)));
x1=(V){0,0,0,0};
x0=S_addss(x0,v_d(M32(0x3990b08u,0)));
x0=S_xorps(x0,MV(0x399a9d0u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L20f8534;}
L20f8514:;
x0=(V){0,0,0,0};
ecx=edi;
edx=S_tt(v_f(x0));
CP(0x20f8522)g_esp=esp;eax=f_1f51bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
L20f8534:;
x1=v_d(M32(0x3990b80u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L20f8544;}
L20f8541:;
x0=x1;
L20f8544:;
edx=S_tt(v_f(x0));
ecx=edi;
CP(0x20f854f)g_esp=esp;eax=f_1f51bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
L20f8561:;
edi=M32(0x4264644u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L20f8611;}
L20f856f:;
esp-=4;M32(esp,0)=0x2bu;
M32(ebp-0x5cu,0)=edi;
ecx=(ebp-0x5cu);
esp-=4;M32(esp,0)=0x397391cu;
M32(ebp-0x4cu,0)=edi;
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
CP(0x20f858f)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x1eu;
esp-=4;M32(esp,0)=0x3bu;
edx=0;
M32(ebp-0x4u,0)=0x17u;
ecx=(ebp-0x5cu);
SG(ebx);CP(0x20f85a4)g_esp=esp;eax=f_1f519f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x8u;
ecx=M32(ebp-0x48u,0);
edi=eax;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f85ee;}
L20f85b8:;
edx=M32(ebp-0x5cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=edx;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f85d7;}
L20f85c6:;
edx=M32(edx-0x4u,0);
eax=eax-edx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20f91ef;}
L20f85d7:;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0x18u;
SG(ebx);CP(0x20f85e4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L20f85ee:;
M32(ebp-0x4cu,0)=0x0u;
ecx=edi;
M32(ebp-0x48u,0)=0xfu;
edx=0x4264644u;
M8(ebp-0x5cu,0)=0x0u;
eax=0;
{u32 e=eax,n=ecx,o=ACAS32((edx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f866a;}
L20f8611:;
x0=v_d(M32(esi,16));
x0=S_mulss(x0,v_d(M32(0x398f7dcu,0)));
x0=S_addss(x0,v_d(M32(0x398f72cu,0)));
g_x0=x0;CP(0x20f862b)g_esp=esp;eax=f_b4bf20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x7=g_x7;
x0=S_mulss(x0,v_d(M32(0x3990a34u,0)));
x1=(V){0,0,0,0};
x0=S_addss(x0,v_d(M32(0x3990b08u,0)));
x0=S_xorps(x0,MV(0x399a9d0u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L20f864f;}
L20f864a:;
x0=(V){0,0,0,0};
goto L20f865f;
L20f864f:;
x1=v_d(M32(0x3990b80u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L20f865f;}
L20f865c:;
x0=x1;
L20f865f:;
edx=S_tt(v_f(x0));
ecx=edi;
CP(0x20f866a)g_esp=esp;eax=f_1f51bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
L20f866a:;
edi=M32(0x426465cu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L20f871a;}
L20f8678:;
esp-=4;M32(esp,0)=0x27u;
M32(ebp-0x44u,0)=edi;
ecx=(ebp-0x44u);
esp-=4;M32(esp,0)=0x3973948u;
M32(ebp-0x34u,0)=edi;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
CP(0x20f8698)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x1eu;
esp-=4;M32(esp,0)=0x3bu;
edx=0;
M32(ebp-0x4u,0)=0x19u;
ecx=(ebp-0x44u);
SG(ebx);CP(0x20f86ad)g_esp=esp;eax=f_1f519f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x8u;
ecx=M32(ebp-0x30u,0);
edi=eax;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f86f7;}
L20f86c1:;
edx=M32(ebp-0x44u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=edx;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f86e0;}
L20f86cf:;
edx=M32(edx-0x4u,0);
eax=eax-edx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20f91f4;}
L20f86e0:;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0x1au;
SG(ebx);CP(0x20f86ed)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L20f86f7:;
M32(ebp-0x34u,0)=0x0u;
ecx=edi;
M32(ebp-0x30u,0)=0xfu;
edx=0x426465cu;
M8(ebp-0x44u,0)=0x0u;
eax=0;
{u32 e=eax,n=ecx,o=ACAS32((edx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f876b;}
L20f871a:;
x0=v_d(M32(esi,24));
x0=S_addss(x0,v_d(M32(0x398f72cu,0)));
g_x0=x0;CP(0x20f872c)g_esp=esp;eax=f_b4bf20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x7=g_x7;
x0=S_mulss(x0,v_d(M32(0x3990a34u,0)));
x1=(V){0,0,0,0};
x0=S_addss(x0,v_d(M32(0x3990b08u,0)));
x0=S_xorps(x0,MV(0x399a9d0u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L20f8750;}
L20f874b:;
x0=(V){0,0,0,0};
goto L20f8760;
L20f8750:;
x1=v_d(M32(0x3990b80u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L20f8760;}
L20f875d:;
x0=x1;
L20f8760:;
edx=S_tt(v_f(x0));
ecx=edi;
CP(0x20f876b)g_esp=esp;eax=f_1f51bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
L20f876b:;
edi=M32(0x4264654u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L20f881f;}
L20f8779:;
esp-=4;M32(esp,0)=0x27u;
M32(ebp-0x2cu,0)=edi;
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=0x3973970u;
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x18u,0)=0xfu;
M8(ebp-0x2cu,0)=0x0u;
CP(0x20f8799)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x1eu;
esp-=4;M32(esp,0)=0x3bu;
edx=0;
M32(ebp-0x4u,0)=0x1bu;
ecx=(ebp-0x2cu);
SG(ebx);CP(0x20f87ae)g_esp=esp;eax=f_1f519f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x8u;
ecx=M32(ebp-0x18u,0);
edi=eax;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f87f8;}
L20f87c2:;
edx=M32(ebp-0x2cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=edx;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f87e1;}
L20f87d0:;
edx=M32(edx-0x4u,0);
eax=eax-edx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20f91f9;}
L20f87e1:;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0x1cu;
SG(ebx);CP(0x20f87ee)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L20f87f8:;
M32(ebp-0x1cu,0)=0x0u;
ecx=edi;
M32(ebp-0x18u,0)=0xfu;
edx=0x4264654u;
M8(ebp-0x2cu,0)=0x0u;
eax=0;
{u32 e=eax,n=ecx,o=ACAS32((edx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f91b0;}
L20f881f:;
x0=v_d(M32(esi,20));
x0=S_addss(x0,v_d(M32(0x398f72cu,0)));
g_x0=x0;CP(0x20f8831)g_esp=esp;eax=f_b4bf20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x7=g_x7;
x0=S_mulss(x0,v_d(M32(0x3990a34u,0)));
x1=(V){0,0,0,0};
x0=S_addss(x0,v_d(M32(0x3990b08u,0)));
x0=S_xorps(x0,MV(0x399a9d0u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L20f8870;}
L20f8850:;
x0=(V){0,0,0,0};
ecx=edi;
edx=S_tt(v_f(x0));
CP(0x20f885e)g_esp=esp;eax=f_1f51bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
L20f8870:;
x1=v_d(M32(0x3990b80u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L20f8880;}
L20f887d:;
x0=x1;
L20f8880:;
edx=S_tt(v_f(x0));
ecx=edi;
CP(0x20f888b)g_esp=esp;eax=f_1f51bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
L20f889d:;
esp-=4;M32(esp,0)=0x2fu;
M32(ebp-0x5cu,0)=0x0u;
ecx=(ebp-0x5cu);
esp-=4;M32(esp,0)=0x3973998u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
CP(0x20f88c5)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
edx=0x2u;
M32(ebp-0x4u,0)=0x1du;
ecx=(ebp-0x5cu);
SG(ebx);CP(0x20f88d9)g_esp=esp;eax=f_1f51af0(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
edi=eax;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f8920;}
L20f88ea:;
edx=M32(ebp-0x5cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=edx;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f8909;}
L20f88f8:;
edx=M32(edx-0x4u,0);
eax=eax-edx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20f91fe;}
L20f8909:;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0x1eu;
SG(ebx);CP(0x20f8916)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L20f8920:;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f895b;}
L20f8936:;
eax=M32(ebp,8);
{u8 a=M8(eax,537),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f8952;}
L20f8942:;
{u8 a=M8(eax,162),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20f8952;}
L20f894b:;
edx=0x1u;
goto L20f8954;
L20f8952:;
edx=0;
L20f8954:;
ecx=edi;
CP(0x20f895b)g_esp=esp;eax=f_1f51bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
L20f895b:;
esp-=4;M32(esp,0)=0x27u;
M32(ebp-0x5cu,0)=0x0u;
ecx=(ebp-0x5cu);
esp-=4;M32(esp,0)=0x3973874u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
CP(0x20f8983)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
edx=0x2u;
M32(ebp-0x4u,0)=0x1fu;
ecx=(ebp-0x5cu);
SG(ebx);CP(0x20f8997)g_esp=esp;eax=f_1f51af0(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
edi=eax;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f89de;}
L20f89a8:;
edx=M32(ebp-0x5cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=edx;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f89c7;}
L20f89b6:;
edx=M32(edx-0x4u,0);
eax=eax-edx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20f9203;}
L20f89c7:;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0x20u;
SG(ebx);CP(0x20f89d4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L20f89de:;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f8a07;}
L20f89f4:;
edx=0;
ecx=edi;
{u32 a=M32(esi,76),b=0x4deu;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
CP(0x20f8a07)g_esp=esp;eax=f_1f51bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
L20f8a07:;
edi=M32(0x4264650u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L20f8ab7;}
L20f8a15:;
esp-=4;M32(esp,0)=0x26u;
M32(ebp-0x5cu,0)=edi;
ecx=(ebp-0x5cu);
esp-=4;M32(esp,0)=0x397389cu;
M32(ebp-0x4cu,0)=edi;
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
CP(0x20f8a35)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x1fu;
esp-=4;M32(esp,0)=0x1eu;
edx=0;
M32(ebp-0x4u,0)=0x21u;
ecx=(ebp-0x5cu);
SG(ebx);CP(0x20f8a4a)g_esp=esp;eax=f_1f519f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x8u;
ecx=M32(ebp-0x48u,0);
edi=eax;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f8a94;}
L20f8a5e:;
edx=M32(ebp-0x5cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=edx;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f8a7d;}
L20f8a6c:;
edx=M32(edx-0x4u,0);
eax=eax-edx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20f9208;}
L20f8a7d:;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0x22u;
SG(ebx);CP(0x20f8a8a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L20f8a94:;
M32(ebp-0x4cu,0)=0x0u;
ecx=edi;
M32(ebp-0x48u,0)=0xfu;
edx=0x4264650u;
M8(ebp-0x5cu,0)=0x0u;
eax=0;
{u32 e=eax,n=ecx,o=ACAS32((edx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f8ac7;}
L20f8ab7:;
edx=M32(ebp,8);
ecx=edi;
edx=M32(edx,468);
CP(0x20f8ac7)g_esp=esp;eax=f_1f51bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
L20f8ac7:;
esp-=4;M32(esp,0)=0x2cu;
M32(ebp-0x44u,0)=0x0u;
ecx=(ebp-0x44u);
esp-=4;M32(esp,0)=0x39738c4u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
CP(0x20f8aef)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
edx=0x2u;
M32(ebp-0x4u,0)=0x23u;
ecx=(ebp-0x44u);
SG(ebx);CP(0x20f8b03)g_esp=esp;eax=f_1f51af0(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
edi=eax;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f8b4a;}
L20f8b14:;
edx=M32(ebp-0x44u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=edx;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f8b33;}
L20f8b22:;
edx=M32(edx-0x4u,0);
eax=eax-edx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20f920d;}
L20f8b33:;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0x24u;
SG(ebx);CP(0x20f8b40)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L20f8b4a:;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f91b0;}
L20f8b64:;
edx=0;
ecx=edi;
{u8 a=M8(esi,80),b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
CP(0x20f8b73)g_esp=esp;eax=f_1f51bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
L20f8b85:;
edi=M32(0x4264658u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L20f8c35;}
L20f8b93:;
esp-=4;M32(esp,0)=0x24u;
M32(ebp-0x5cu,0)=edi;
ecx=(ebp-0x5cu);
esp-=4;M32(esp,0)=0x39738f4u;
M32(ebp-0x4cu,0)=edi;
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
CP(0x20f8bb3)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x1eu;
esp-=4;M32(esp,0)=0x3bu;
edx=0;
M32(ebp-0x4u,0)=0x25u;
ecx=(ebp-0x5cu);
SG(ebx);CP(0x20f8bc8)g_esp=esp;eax=f_1f519f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x8u;
ecx=M32(ebp-0x48u,0);
edi=eax;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f8c12;}
L20f8bdc:;
edx=M32(ebp-0x5cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=edx;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f8bfb;}
L20f8bea:;
edx=M32(edx-0x4u,0);
eax=eax-edx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20f9212;}
L20f8bfb:;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0x26u;
SG(ebx);CP(0x20f8c08)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L20f8c12:;
M32(ebp-0x4cu,0)=0x0u;
ecx=edi;
M32(ebp-0x48u,0)=0xfu;
edx=0x4264658u;
M8(ebp-0x5cu,0)=0x0u;
eax=0;
{u32 e=eax,n=ecx,o=ACAS32((edx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f8c86;}
L20f8c35:;
x0=v_d(M32(esi,28));
x0=S_addss(x0,v_d(M32(0x398f72cu,0)));
g_x0=x0;CP(0x20f8c47)g_esp=esp;eax=f_b4bf20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x7=g_x7;
x0=S_mulss(x0,v_d(M32(0x3990a34u,0)));
x1=(V){0,0,0,0};
x0=S_addss(x0,v_d(M32(0x3990b08u,0)));
x0=S_xorps(x0,MV(0x399a9d0u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L20f8c6b;}
L20f8c66:;
x0=(V){0,0,0,0};
goto L20f8c7b;
L20f8c6b:;
x1=v_d(M32(0x3990b80u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L20f8c7b;}
L20f8c78:;
x0=x1;
L20f8c7b:;
edx=S_tt(v_f(x0));
ecx=edi;
CP(0x20f8c86)g_esp=esp;eax=f_1f51bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
L20f8c86:;
edi=M32(0x426466cu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L20f8d36;}
L20f8c94:;
esp-=4;M32(esp,0)=0x22u;
M32(ebp-0x44u,0)=edi;
ecx=(ebp-0x44u);
esp-=4;M32(esp,0)=0x39739ecu;
M32(ebp-0x34u,0)=edi;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
CP(0x20f8cb4)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x1eu;
esp-=4;M32(esp,0)=0x3bu;
edx=0;
M32(ebp-0x4u,0)=0x27u;
ecx=(ebp-0x44u);
SG(ebx);CP(0x20f8cc9)g_esp=esp;eax=f_1f519f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x8u;
ecx=M32(ebp-0x30u,0);
edi=eax;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f8d13;}
L20f8cdd:;
edx=M32(ebp-0x44u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=edx;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f8cfc;}
L20f8ceb:;
edx=M32(edx-0x4u,0);
eax=eax-edx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20f9217;}
L20f8cfc:;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0x28u;
SG(ebx);CP(0x20f8d09)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L20f8d13:;
M32(ebp-0x34u,0)=0x0u;
ecx=edi;
M32(ebp-0x30u,0)=0xfu;
edx=0x426466cu;
M8(ebp-0x44u,0)=0x0u;
eax=0;
{u32 e=eax,n=ecx,o=ACAS32((edx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f8d87;}
L20f8d36:;
x0=v_d(M32(esi,36));
x0=S_addss(x0,v_d(M32(0x398f72cu,0)));
g_x0=x0;CP(0x20f8d48)g_esp=esp;eax=f_b4bf20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x7=g_x7;
x0=S_mulss(x0,v_d(M32(0x3990a34u,0)));
x1=(V){0,0,0,0};
x0=S_addss(x0,v_d(M32(0x3990b08u,0)));
x0=S_xorps(x0,MV(0x399a9d0u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L20f8d6c;}
L20f8d67:;
x0=(V){0,0,0,0};
goto L20f8d7c;
L20f8d6c:;
x1=v_d(M32(0x3990b80u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L20f8d7c;}
L20f8d79:;
x0=x1;
L20f8d7c:;
edx=S_tt(v_f(x0));
ecx=edi;
CP(0x20f8d87)g_esp=esp;eax=f_1f51bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
L20f8d87:;
edi=M32(0x4264668u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L20f8e3b;}
L20f8d95:;
esp-=4;M32(esp,0)=0x22u;
M32(ebp-0x2cu,0)=edi;
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=0x3973a10u;
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x18u,0)=0xfu;
M8(ebp-0x2cu,0)=0x0u;
CP(0x20f8db5)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x1eu;
esp-=4;M32(esp,0)=0x3bu;
edx=0;
M32(ebp-0x4u,0)=0x29u;
ecx=(ebp-0x2cu);
SG(ebx);CP(0x20f8dca)g_esp=esp;eax=f_1f519f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x8u;
ecx=M32(ebp-0x18u,0);
edi=eax;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f8e14;}
L20f8dde:;
edx=M32(ebp-0x2cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=edx;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f8dfd;}
L20f8dec:;
edx=M32(edx-0x4u,0);
eax=eax-edx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20f921c;}
L20f8dfd:;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0x2au;
SG(ebx);CP(0x20f8e0a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L20f8e14:;
M32(ebp-0x1cu,0)=0x0u;
ecx=edi;
M32(ebp-0x18u,0)=0xfu;
edx=0x4264668u;
M8(ebp-0x2cu,0)=0x0u;
eax=0;
{u32 e=eax,n=ecx,o=ACAS32((edx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f91b0;}
L20f8e3b:;
x0=v_d(M32(esi,32));
x0=S_addss(x0,v_d(M32(0x398f72cu,0)));
g_x0=x0;CP(0x20f8e4d)g_esp=esp;eax=f_b4bf20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x7=g_x7;
x0=S_mulss(x0,v_d(M32(0x3990a34u,0)));
x1=(V){0,0,0,0};
x0=S_addss(x0,v_d(M32(0x3990b08u,0)));
x0=S_xorps(x0,MV(0x399a9d0u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L20f8e8c;}
L20f8e6c:;
x0=(V){0,0,0,0};
ecx=edi;
edx=S_tt(v_f(x0));
CP(0x20f8e7a)g_esp=esp;eax=f_1f51bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
L20f8e8c:;
x1=v_d(M32(0x3990b80u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L20f8e9c;}
L20f8e99:;
x0=x1;
L20f8e9c:;
edx=S_tt(v_f(x0));
ecx=edi;
CP(0x20f8ea7)g_esp=esp;eax=f_1f51bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
L20f8eb9:;
edi=M32(0x4264664u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L20f8f69;}
L20f8ec7:;
esp-=4;M32(esp,0)=0x25u;
M32(ebp-0x5cu,0)=edi;
ecx=(ebp-0x5cu);
esp-=4;M32(esp,0)=0x3973a34u;
M32(ebp-0x4cu,0)=edi;
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
CP(0x20f8ee7)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x14u;
esp-=4;M32(esp,0)=0x13u;
edx=0;
M32(ebp-0x4u,0)=0x2bu;
ecx=(ebp-0x5cu);
SG(ebx);CP(0x20f8efc)g_esp=esp;eax=f_1f519f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x8u;
ecx=M32(ebp-0x48u,0);
edi=eax;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f8f46;}
L20f8f10:;
edx=M32(ebp-0x5cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=edx;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f8f2f;}
L20f8f1e:;
edx=M32(edx-0x4u,0);
eax=eax-edx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20f9221;}
L20f8f2f:;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0x2cu;
SG(ebx);CP(0x20f8f3c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L20f8f46:;
M32(ebp-0x4cu,0)=0x0u;
ecx=edi;
M32(ebp-0x48u,0)=0xfu;
edx=0x4264664u;
M8(ebp-0x5cu,0)=0x0u;
eax=0;
{u32 e=eax,n=ecx,o=ACAS32((edx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f8fb2;}
L20f8f69:;
x0=v_d(M32(esi,64));
x0=S_addss(x0,v_d(M32(0x398f72cu,0)));
g_x0=x0;CP(0x20f8f7b)g_esp=esp;eax=f_b4bf20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x7=g_x7;
x1=x0;
x0=(V){0,0,0,0};
x1=S_mulss(x1,v_d(M32(0x3990a34u,0)));
x1=S_addss(x1,x0);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L20f8f97;}
L20f8f92:;
x1=(V){0,0,0,0};
goto L20f8fa7;
L20f8f97:;
x0=v_d(M32(0x3990ab4u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L20f8fa7;}
L20f8fa4:;
x1=x0;
L20f8fa7:;
edx=S_tt(v_f(x1));
ecx=edi;
CP(0x20f8fb2)g_esp=esp;eax=f_1f51bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
L20f8fb2:;
edi=M32(0x426464cu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L20f9062;}
L20f8fc0:;
esp-=4;M32(esp,0)=0x23u;
M32(ebp-0x44u,0)=edi;
ecx=(ebp-0x44u);
esp-=4;M32(esp,0)=0x3973a5cu;
M32(ebp-0x34u,0)=edi;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
CP(0x20f8fe0)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x14u;
esp-=4;M32(esp,0)=0x13u;
edx=0;
M32(ebp-0x4u,0)=0x2du;
ecx=(ebp-0x44u);
SG(ebx);CP(0x20f8ff5)g_esp=esp;eax=f_1f519f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x8u;
ecx=M32(ebp-0x30u,0);
edi=eax;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f903f;}
L20f9009:;
edx=M32(ebp-0x44u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=edx;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f9028;}
L20f9017:;
edx=M32(edx-0x4u,0);
eax=eax-edx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20f9226;}
L20f9028:;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0x2eu;
SG(ebx);CP(0x20f9035)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L20f903f:;
M32(ebp-0x34u,0)=0x0u;
ecx=edi;
M32(ebp-0x30u,0)=0xfu;
edx=0x426464cu;
M8(ebp-0x44u,0)=0x0u;
eax=0;
{u32 e=eax,n=ecx,o=ACAS32((edx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f90ab;}
L20f9062:;
x0=v_d(M32(esi,72));
x0=S_addss(x0,v_d(M32(0x398f72cu,0)));
g_x0=x0;CP(0x20f9074)g_esp=esp;eax=f_b4bf20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x7=g_x7;
x1=x0;
x0=(V){0,0,0,0};
x1=S_mulss(x1,v_d(M32(0x3990a34u,0)));
x1=S_addss(x1,x0);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L20f9090;}
L20f908b:;
x1=(V){0,0,0,0};
goto L20f90a0;
L20f9090:;
x0=v_d(M32(0x3990ab4u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L20f90a0;}
L20f909d:;
x1=x0;
L20f90a0:;
edx=S_tt(v_f(x1));
ecx=edi;
CP(0x20f90ab)g_esp=esp;eax=f_1f51bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
L20f90ab:;
edi=M32(0x4264684u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L20f915b;}
L20f90b9:;
esp-=4;M32(esp,0)=0x23u;
M32(ebp-0x2cu,0)=edi;
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=0x39739c8u;
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x18u,0)=0xfu;
M8(ebp-0x2cu,0)=0x0u;
CP(0x20f90d9)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x14u;
esp-=4;M32(esp,0)=0x13u;
edx=0;
M32(ebp-0x4u,0)=0x2fu;
ecx=(ebp-0x2cu);
SG(ebx);CP(0x20f90ee)g_esp=esp;eax=f_1f519f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x8u;
ecx=M32(ebp-0x18u,0);
edi=eax;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f9138;}
L20f9102:;
edx=M32(ebp-0x2cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=edx;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20f9121;}
L20f9110:;
edx=M32(edx-0x4u,0);
eax=eax-edx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20f922b;}
L20f9121:;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0x30u;
SG(ebx);CP(0x20f912e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L20f9138:;
M32(ebp-0x1cu,0)=0x0u;
ecx=edi;
M32(ebp-0x18u,0)=0xfu;
edx=0x4264684u;
M8(ebp-0x2cu,0)=0x0u;
eax=0;
{u32 e=eax,n=ecx,o=ACAS32((edx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20f919f;}
L20f915b:;
x0=v_d(M32(esi,68));
x0=S_addss(x0,v_d(M32(0x398f72cu,0)));
g_x0=x0;CP(0x20f916d)g_esp=esp;eax=f_b4bf20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x7=g_x7;
x1=x0;
x0=(V){0,0,0,0};
x1=S_mulss(x1,v_d(M32(0x3990a34u,0)));
x1=S_addss(x1,x0);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>=db)){goto L20f9194;}
L20f9184:;
x0=v_d(M32(0x3990ab4u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>=db)){goto L20f9194;}
L20f9191:;
x0=x1;
L20f9194:;
edx=S_tt(v_f(x0));
ecx=edi;
CP(0x20f919f)g_esp=esp;eax=f_1f51bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
L20f919f:;
ecx=esi;
M8(esi,81)=0x1u;
M32(esi,0)=0x0u;
CP(0x20f91b0)g_esp=esp;eax=f_20f78c0(ecx,0);esp+=4;
L20f91b0:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
L20f91c2:;
SG(ebx);SG(edi);CP(0x20f91c7)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x20f91c7);
L20f91c7:;
SG(ebx);SG(edi);CP(0x20f91cc)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x20f91cc);
L20f91cc:;
SG(ebx);SG(edi);CP(0x20f91d1)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x20f91d1);
L20f91d1:;
SG(ebx);SG(edi);CP(0x20f91d6)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x20f91d6);
L20f91d6:;
SG(ebx);SG(edi);CP(0x20f91db)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x20f91db);
L20f91db:;
SG(ebx);SG(edi);CP(0x20f91e0)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x20f91e0);
L20f91e0:;
SG(ebx);SG(edi);CP(0x20f91e5)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x20f91e5);
L20f91e5:;
SG(ebx);SG(edi);CP(0x20f91ea)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x20f91ea);
L20f91ea:;
SG(ebx);SG(edi);CP(0x20f91ef)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x20f91ef);
L20f91ef:;
SG(ebx);SG(edi);CP(0x20f91f4)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x20f91f4);
L20f91f4:;
SG(ebx);SG(edi);CP(0x20f91f9)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x20f91f9);
L20f91f9:;
SG(ebx);SG(edi);CP(0x20f91fe)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x20f91fe);
L20f91fe:;
SG(ebx);SG(edi);CP(0x20f9203)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x20f9203);
L20f9203:;
SG(ebx);SG(edi);CP(0x20f9208)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x20f9208);
L20f9208:;
SG(ebx);SG(edi);CP(0x20f920d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x20f920d);
L20f920d:;
SG(ebx);SG(edi);CP(0x20f9212)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x20f9212);
L20f9212:;
SG(ebx);SG(edi);CP(0x20f9217)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x20f9217);
L20f9217:;
SG(ebx);SG(edi);CP(0x20f921c)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x20f921c);
L20f921c:;
SG(ebx);SG(edi);CP(0x20f9221)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x20f9221);
L20f9221:;
SG(ebx);SG(edi);CP(0x20f9226)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x20f9226);
L20f9226:;
SG(ebx);SG(edi);CP(0x20f922b)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x20f922b);
L20f922b:;
SG(ebx);SG(edi);CP(0x20f9230)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x20f9230);
}

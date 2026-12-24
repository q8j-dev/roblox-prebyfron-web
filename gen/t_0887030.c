#include "web.h"
u32 f_6df0f0(u32,u32);
u32 f_7047d0(u32,u32);
u32 f_7048f0(u32,u32);
u32 f_704b60(u32,u32);
u32 f_707ce0(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_719470(u32,u32);
u32 f_738d10(u32,u32);
u32 f_745ce0(u32,u32);
u32 f_802a40(u32,u32);
u32 f_885c00(u32,u32);
u32 f_886960(u32,u32);
u32 f_886d10(u32,u32);
u32 f_887310(u32,u32);
u32 f_887450(u32,u32);
u32 f_887da0(u32,u32);
u32 f_887fc0(u32,u32);
u32 f_8880b0(u32,u32);
u32 f_888590(u32,u32);
u32 f_888660(u32,u32);
u32 f_889030(u32,u32);
u32 f_8898d0(u32,u32);
u32 f_889930(u32,u32);
u32 f_88a2f0(u32,u32);
u32 f_88a590(u32,u32);
u32 f_96dba0(u32,u32);
u32 f_1708860(u32,u32);
u32 f_1893cd0(u32,u32);
u32 f_1896170(u32,u32);
u32 f_189d690(u32,u32);
u32 f_189d9b0(u32,u32);
u32 f_189e6a0(u32,u32);
u32 f_18a26d0(u32,u32);
u32 f_18a2e20(u32,u32);
u32 f_1a5e0f0(u32,u32);
u32 f_1a5f5e0(u32,u32);
u32 f_1a5f690(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc39f0(u32,u32);
u32 f_1cc4640(u32,u32);
u32 f_1cc4730(u32,u32);
u32 f_1cc64e0(u32,u32);
u32 f_2688088(u32,u32);
u32 f_2688384(u32,u32);
u32 f_26883a3(u32,u32);
u32 f_26883c4(u32,u32);
u32 f_268841f(u32,u32);
u32 f_269d019(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26b278c(u32,u32);
u32 f_887030(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L887030:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
SG(ebx);CP(0x887050)g_esp=esp;eax=f_886960(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L887066;}
L887056:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x887063)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L887066:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_887080(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L887080:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x4u,0)=edi;
CP(0x887093)g_esp=esp;eax=f_885c00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp,36);
esp=esp-0x10u;
M32(ebp-0x4u,0)=eax;
edx=esp;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
MV(edx,0)=x0;
esp-=4;M32(esp,0)=ecx;
ebx=esp;
esp-=4;M32(esp,0)=0x18u;
M32(ebp,16)=ebx;
SG(ebx);CP(0x8870b2)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8870fa;}
L8870bb:;
M32(esi,0)=0x3779534u;
ecx=M32(ebp,20);
edx=M32(ebp,24);
M32(esi,8)=ecx;
M32(esi,12)=edx;
ecx=M32(ebp,32);
eax=M32(ebp,28);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(esi,20)=ecx;
ecx=edi;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
M32(esi,16)=eax;
M32(ebx,0)=esi;
CP(0x8870e9)g_esp=esp;eax=f_8880b0(ecx,edx);esp+=40;edx=RG(edx);
M32(edi,0)=0x3779798u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=48;SG(edx);return eax;
L8870fa:;
ecx=(ebp-0x10u);
CP(0x887102)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x887110)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x887110);
}
u32 f_887120(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L887120:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x4u,0)=edi;
CP(0x887133)g_esp=esp;eax=f_885c00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp,36);
esp=esp-0x10u;
M32(ebp-0x4u,0)=eax;
edx=esp;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
MV(edx,0)=x0;
esp-=4;M32(esp,0)=ecx;
ebx=esp;
esp-=4;M32(esp,0)=0x18u;
M32(ebp,16)=ebx;
SG(ebx);CP(0x887152)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L88719e;}
L88715b:;
M32(esi,0)=0x3779550u;
ecx=M32(ebp,20);
edx=M32(ebp,24);
esp-=4;M32(esp,0)=0x3776584u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(esi,8)=ecx;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
M32(esi,12)=edx;
ecx=M32(ebp,32);
eax=M32(ebp,28);
M32(esi,20)=ecx;
ecx=edi;
M32(esi,16)=eax;
M32(ebx,0)=esi;
CP(0x88718d)g_esp=esp;eax=f_887fc0(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
M32(edi,0)=0x37796b4u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=48;SG(edx);return eax;
L88719e:;
ecx=(ebp-0x10u);
CP(0x8871a6)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x8871b4)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x8871b4);
}
u32 f_8871c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L8871c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x4u,0)=edi;
CP(0x8871d3)g_esp=esp;eax=f_885c00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp,36);
esp=esp-0x10u;
M32(ebp-0x4u,0)=eax;
edx=esp;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=ecx;
ebx=esp;
esp-=4;M32(esp,0)=0x18u;
MV(edx,0)=x0;
M32(ebp-0x8u,0)=ebx;
SG(ebx);CP(0x8871f1)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L88723d;}
L8871fa:;
M32(esi,0)=0x37795a4u;
ecx=M32(ebp,20);
edx=M32(ebp,24);
esp-=4;M32(esp,0)=0x3776584u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(esi,8)=ecx;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
M32(esi,12)=edx;
ecx=M32(ebp,32);
eax=M32(ebp,28);
M32(esi,20)=ecx;
ecx=edi;
M32(esi,16)=eax;
M32(ebx,0)=esi;
CP(0x88722c)g_esp=esp;eax=f_738d10(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
M32(edi,0)=0x37796fcu;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=48;SG(edx);return eax;
L88723d:;
ecx=(ebp-0x14u);
CP(0x887245)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
CP(0x887253)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x887253);
}
u32 f_887260(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L887260:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esp-=4;M32(esp,0)=0x88u;
M32(ebp-0x4u,0)=ebx;
SG(ebx);CP(0x887278)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8872f4;}
L887281:;
esp-=4;M32(esp,0)=0x74u;
eax=(edi+20);
M32(edi,4)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(edi,8)=0x1u;
esi=(edi+16);
M32(edi,0)=0x377967cu;
CP(0x8872a5)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(esi,0)=0x0u;
eax=(esi+60);
M32(esi,44)=0x0u;
M32(esi,48)=0x0u;
M32(esi,52)=0x0u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x8872ce)g_esp=esp;eax=f_26883a3(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M32(esi,108)=0x0u;
M32(esi,112)=0x0u;
eax=ebx;
M32(esi,116)=0x0u;
M32(ebx,4)=edi;
edi=M32(esp,0);esp+=4;
M32(ebx,0)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L8872f4:;
ecx=(ebp-0x14u);
CP(0x8872fc)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
CP(0x88730a)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x88730a);
}
u32 f_887310(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L887310:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ecc0du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
{u32 a=M32(ecx,48),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
if((fa==fb)){goto L8873cd;}
L887338:;
eax=M32(ecx,52);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L887343;}
L88733f:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L887343:;
ebx=M32(ecx,52);
esi=M32(ecx,48);
M32(ebp-0x18u,0)=esi;
M32(ebp-0x10u,0)=ebx;
M32(ebp-0x14u,0)=ebx;
M32(ebp-0x4u,0)=0x0u;
edi=M32(esi,4);
esi=M32(esi,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8873a8;}
L887362:;
ebx=M32(ebp,8);
L887365:;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
edx=M32(ebx,0);
esp=esp-0x8u;
ecx=esp;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L887387;}
L887383:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L887387:;
eax=M32(esi,0);
M32(ecx,0)=eax;
eax=M32(esi,4);
M32(ecx,4)=eax;
{u32 t=edx;CP(0x887393)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,0);
esp=esp+0xcu;
esp-=4;M32(esp,0)=ebx;
CP(0x88739e)g_esp=esp;eax=f_887310(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x8u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L887365;}
L8873a5:;
ebx=M32(ebp-0x10u,0);
L8873a8:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8873cd;}
L8873ac:;
esi=esi|0xffffffffu;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L8873cd;}
L8873b8:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0x8873be)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L8873cd;}
L8873c6:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0x8873cd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L8873cd:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_8873e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L8873e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(edx,0);
edx=M32(ebp,20);
M32(ecx,0)=eax;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
eax=M32(edx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L887403;}
L8873ff:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L887403:;
eax=M32(edx,0);
M32(ecx,4)=eax;
eax=M32(edx,4);
edx=M32(ebp,12);
M32(ecx,8)=eax;
eax=M32(ebp,16);
eax=M32(eax,0);
M32(ecx,12)=eax;
M32(ecx,16)=0x0u;
M32(ecx,20)=0x0u;
eax=M32(edx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L887432;}
L88742e:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L887432:;
eax=M32(edx,0);
M32(ecx,16)=eax;
eax=M32(edx,4);
M32(ecx,20)=eax;
eax=ecx;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_887450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L887450:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ecc0du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
{u32 a=M32(ecx,48),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L887502;}
L887475:;
eax=M32(ecx,52);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L887480;}
L88747c:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L887480:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ecx,52);
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,48);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x10u,0)=ebx;
M32(ebp-0x14u,0)=ebx;
M32(ebp-0x4u,0)=0x0u;
edi=M32(esi,4);
esi=M32(esi,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8874da;}
L8874a2:;
ebx=M32(ebp,8);
eax=(ebx+4);
ecx=(eax+8);
edx=(eax+12);

L8874b0:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
edx=esi;
ecx=ebx;
CP(0x8874bc)g_esp=esp;eax=f_88a2f0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esi,0);
esp=esp+0xcu;
esp-=4;M32(esp,0)=ebx;
CP(0x8874c7)g_esp=esp;eax=f_887450(ecx,edx);esp+=8;edx=RG(edx);
esi=esi+0x8u;
eax=(ebx+4);
ecx=(eax+8);
edx=(eax+12);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8874b0;}
L8874d7:;
ebx=M32(ebp-0x10u,0);
L8874da:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8874ff;}
L8874de:;
esi=esi|0xffffffffu;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L8874ff;}
L8874ea:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0x8874f0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L8874ff;}
L8874f8:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0x8874ff)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L8874ff:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L887502:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_887520(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L887520:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f5d95u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
M32(edi,36)=0x0u;
esp-=4;M32(esp,0)=0x40u;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x88755c)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8875b3;}
L887565:;
M32(ebx,0)=0x37794c4u;
eax=(ebp+16);
ecx=M32(ebp,8);
M32(ebx,8)=ecx;
ecx=(ebx+16);
esp-=4;M32(esp,0)=eax;
CP(0x88757d)g_esp=esp;eax=f_704b60(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,56));
M8(ebx,56)=(u8)eax;
ecx=M32(ebp,52);
M32(edi,36)=ebx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L88759e;}
L88758d:;
edx=M32(ecx,0);
eax=(ebp+16);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x88759e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L88759e:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=60;return eax;
L8875b3:;
ecx=(ebp-0x1cu);
CP(0x8875bb)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x8875c9)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x8875c9);
}
u32 f_8875d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L8875d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ecc0du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
SG(ebx);CP(0x8875f5)g_esp=esp;eax=f_888590(ecx,0);esp+=4;edx=RG(edx);
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L887706;}
L8875ff:;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x887608)g_esp=esp;eax=f_888660(0,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0x0u;
esi=M32(ebp-0x18u,0);
ecx=M32(esi,44);
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ecx,16);
if((ca<cb)){goto L887623;}
L887621:;
ecx=M32(ecx,0);
L887623:;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x3773c6cu;
CP(0x88762f)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L887657;}
L887636:;
eax=M32(0x41e700cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L88764c;}
L88763f:;
CP(0x887644)g_esp=esp;eax=f_96dba0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,4);
M32(0x41e700cu,0)=eax;
L88764c:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
SG(ebx);CP(0x887654)g_esp=esp;eax=f_1893cd0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x18u,0);
L887657:;
esp=esp-0x8u;
x0=(V){0,0,0,0};
eax=esp;
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=edi;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
SG(ebx);SG(esi);CP(0x88767a)g_esp=esp;eax=f_1896170(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
edx=(ebp-0x10u);
M32(ebp-0x10u,0)=0x8898c0u;
ecx=0x41e696cu;
SG(ebx);CP(0x88768e)g_esp=esp;eax=f_745ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
CP(0x887693)g_esp=esp;eax=f_8898d0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x88769b)g_esp=esp;eax=f_18a26d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x14u,0);
edx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8876ab;}
L8876a4:;
{u32 a=AADD32((ecx+4),1);u32 r=a+1;(void)r;}
ecx=M32(ebp-0x14u,0);
L8876ab:;
esi=M32(edx,4);
edi=edi|0xffffffffu;
eax=M32(ebp-0x18u,0);
M32(edx,0)=eax;
M32(edx,4)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8876dc;}
L8876bd:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L8876dc;}
L8876c6:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x8876cc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L8876dc;}
L8876d5:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x8876dc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L8876dc:;
esi=M32(ebp-0x14u,0);
ebx=M32(ebp-0x18u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L887704;}
L8876e6:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L887704;}
L8876ef:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x8876f5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L887704;}
L8876fd:;
edx=M32(esi,0);
ecx=esi;
{u32 t=M32(edx,4);CP(0x887704)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L887704:;
eax=ebx;
L887706:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_887720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L887720:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L887774;}
L887727:;
edi=M32(ecx,56);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L88773e;}
L88772e:;
ecx=M32(edi,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L887740;}
L887735:;
CP(0x88773a)g_esp=esp;eax=f_802a40(ecx,0);esp+=4;ecx=RG(ecx);
edi=eax;
goto L887740;
L88773e:;
edi=ecx;
L887740:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L887774;}
L887744:;
esi=M32(edi,12);
SG(ebx);SG(ebp);SG(esi);CP(0x88774c)g_esp=esp;eax=f_18a2e20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);ebp=RG(ebp);esi=RG(esi);x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L887774;}
L887767:;
ecx=edi;
SG(ebx);CP(0x88776e)g_esp=esp;eax=f_889930(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L887774:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_887780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L887780:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(edx,0);
edx=M32(ebp,8);
M32(ecx,0)=eax;
M32(ecx,8)=0x0u;
M32(ecx,12)=0x0u;
eax=M32(edx,0);
M32(ecx,8)=eax;
eax=M32(edx,4);
M32(ecx,12)=eax;
eax=ecx;
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_8877c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L8877c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e72cdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(eax,0);
eax=M32(0x40f7e54u,0);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=ecx;
edx=M32(ecx,180);
M32(ebp-0x14u,0)=edx;
M32(ecx,180)=eax;
M32(ebp-0x18u,0)=edx;
ecx=esi;
M32(ebp-0x4u,0)=0x0u;
CP(0x887810)g_esp=esp;eax=f_1cc4730(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x28u;
SG(ebx);CP(0x887817)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L88795c;}
L887824:;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x1u;
M32(ebx,8)=0x889800u;
M32(ebx,12)=0x8897b0u;
M32(ebx,16)=0x0u;
eax=M32(esi,0);
M32(ebx,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L887853;}
L88784f:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L887853:;
ecx=M32(ebp,12);
eax=M32(ecx,0);
M32(ebx,24)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,4));
M8(ebx,28)=(u8)eax;
M32(ebx,32)=0x0u;
M32(ebx,36)=0x0u;
eax=M32(ecx,8);
M32(ebx,32)=eax;
eax=M32(ecx,12);
M32(ebx,36)=eax;
M32(ecx,8)=0x0u;
M32(ecx,12)=0x0u;
esi=M32(esi,0);
M32(ebp,12)=esi;
SG(ebx);SG(edi);CP(0x887893)g_esp=esp;eax=f_1cc39f0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp-=4;M32(esp,0)=edi;
CP(0x88789b)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L887972;}
L8878a6:;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8878c4;}
L8878ad:;
{u32 a=AADD32((ebx),1);u32 r=a+1;(void)r;}
ecx=M32(ebp,12);
esi=M32(esi,8);
M32(ecx,8)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L887929;}
L8878bd:;
ecx=ecx|0xffffffffu;
eax=ecx;
goto L887909;
L8878c4:;
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
esi=M32(ebx,16);
M32(ebx,16)=eax;
eax=eax|0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8878f9;}
L8878d4:;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L8878f6;}
L8878db:;
ecx=esi;
SG(ebx);CP(0x8878e2)g_esp=esp;eax=f_6df0f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=ecx|0xffffffffu;
eax=ecx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L8878f6;}
L8878ef:;
ecx=esi;
SG(ebx);CP(0x8878f6)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L8878f6:;
eax=eax|0xffffffffu;
L8878f9:;
{u32 a=AADD32((ebx),1);u32 r=a+1;(void)r;}
ecx=M32(ebp,12);
esi=M32(ecx,8);
M32(ecx,8)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L887929;}
L887909:;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L887929;}
L887910:;
ecx=esi;
SG(ebx);CP(0x887917)g_esp=esp;eax=f_6df0f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L887929;}
L887922:;
ecx=esi;
SG(ebx);CP(0x887929)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L887929:;
esp-=4;M32(esp,0)=edi;
CP(0x88792f)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
ecx=(ebx+4);
esp=esp+0x4u;
M32(eax,0)=ebx;
{u32 a=AADD32((ecx),1);u32 r=a+1;(void)r;}
ecx=M32(ebp-0x10u,0);
edx=M32(ebp-0x14u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ecx,180)=edx;
ecx=M32(ebp-0xcu,0);
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L88795c:;
ecx=(ebp-0x28u);
CP(0x887964)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x887972)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L887972:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0x887978)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x887978);
}
u32 f_887980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L887980:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(ebx,0);
M32(esp,12)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8879db;}
L887998:;
esi=M32(esi,12);
CP(0x8879a0)g_esp=esp;eax=f_886d10(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8879db;}
L8879bb:;
eax=M32(ebx,4);
ecx=M32(ebx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8879c8;}
L8879c4:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L8879c8:;
eax=M32(ebx,4);
ebx=0;
M32(edi,4)=eax;
eax=edi;
M32(edi,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L8879db:;
M32(edi,0)=0x0u;
eax=edi;
M32(edi,4)=0x0u;
ebx=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_887a00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L887a00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26eb54du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=(ebp-0x10u);
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esi=ecx;
edi=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
once_begin(M32(esp,0),M32(esp,8));eax=1;esp+=16;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L887a76;}
L887a34:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L887a66;}
L887a3a:;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x14u,0)=0x4u;
eax=M32(ebp,8);
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=M32(edi,0);
{u32 t=eax;CP(0x887a54)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
once_end(M32(esp,0),!(M32(esp,4)&4));eax=1;esp+=12;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L887a76;}
L887a66:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L887a76:;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x887a7b)g_esp=esp;eax=f_26b278c(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x887a7b);
}
u32 f_887a80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L887a80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f082du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x54u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,0);
SG(ebx);CP(0x887aa7)g_esp=esp;eax=f_189d690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(edi,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L887ae4;}
L887aad:;
SG(ebx);CP(0x887ab2)g_esp=esp;eax=f_189d690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L887b53;}
L887aba:;
ecx=0;
eax=(edi+8);
{u32 a=M32(edi,4),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
CP(0x887ace)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(ecx);SG(edx);return eax;
L887ae4:;
ecx=M32(edi,4);
M32(ebp-0x5cu,0)=ebx;
M32(ebp-0x58u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L887b04;}
L887af5:;
ecx=M32(ecx,0);
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
eax=(edi+8);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x887b01)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L887b04:;
eax=M32(edi,4);
M32(ebp-0x58u,0)=eax;
ecx=(ebp-0x5cu);
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x887b19)g_esp=esp;eax=f_189d9b0(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(ebp,8);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x887b24)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(ebp-0x58u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L887b3e;}
L887b32:;
ecx=M32(ecx,8);
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x887b3b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L887b3e:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(ecx);SG(edx);return eax;
L887b53:;
esp-=4;M32(esp,0)=0x376a2e0u;
SG(ebx);SG(edi);CP(0x887b5d)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x887b5d);
}
u32 f_887b60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L887b60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f086du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,0);
SG(ebx);CP(0x887b86)g_esp=esp;eax=f_887da0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L887bc6;}
L887b8a:;
ecx=0;
eax=(edi+8);
{u32 a=M32(edi,4),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
esi=M32(eax,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L887c52;}
L887b9f:;
esi=M32(esi,12);
SG(ebx);CP(0x887ba7)g_esp=esp;eax=f_88a590(0,edx);esp+=4;edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L887c52;}
L887bc6:;
ecx=M32(edi,4);
eax=M32(edi,0);
M32(ebp-0x54u,0)=eax;
M32(ebp-0x50u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L887be8;}
L887bd9:;
ecx=M32(ecx,0);
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
eax=(edi+8);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x887be5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L887be8:;
eax=M32(edi,4);
M32(ebp-0x50u,0)=eax;
ecx=(ebp-0x54u);
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x887bfd)g_esp=esp;eax=f_189e6a0(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(ebp,8);
ecx=eax;
eax=M32(ecx,4);
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L887c1a;}
L887c16:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L887c1a:;
eax=M32(ecx,0);
M32(esi,0)=eax;
eax=M32(ecx,4);
M32(esi,4)=eax;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(ebp-0x50u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L887c3e;}
L887c32:;
ecx=M32(ecx,8);
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x887c3b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L887c3e:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L887c52:;
esi=M32(edi,0);
SG(ebx);CP(0x887c59)g_esp=esp;eax=f_887da0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L887cd3;}
L887c5d:;
ecx=0;
eax=(edi+8);
{u32 a=M32(edi,4),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
esi=M32(eax,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L887c91;}
L887c6e:;
esi=M32(esi,12);
SG(ebx);CP(0x887c76)g_esp=esp;eax=f_88a590(0,edx);esp+=4;edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L887cd3;}
L887c91:;
eax=0;
edx=(edi+8);
{u32 a=M32(edi,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=eax;}
eax=M32(ebp,8);
ecx=M32(edx,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L887cb7;}
L887cb3:;
{u32 a=AADD32((ecx+4),1);u32 r=a+1;(void)r;}
L887cb7:;
ecx=M32(edx,0);
M32(eax,0)=ecx;
ecx=M32(edx,4);
M32(eax,4)=ecx;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L887cd3:;
esp-=4;M32(esp,0)=0x376a2e0u;
SG(ebx);SG(edi);CP(0x887cdd)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x887cdd);
}
u32 f_887ce0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L887ce0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
SG(ebx);CP(0x887cec)g_esp=esp;eax=f_887da0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,0)=eax;
CP(0x887cf3)g_esp=esp;eax=f_889030(0,edx);esp+=4;edx=RG(edx);
ecx=M32(esi,4);
edi=eax;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L887d47;}
L887cfc:;
eax=M32(ebp,8);
ecx=M32(eax,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L887d0a;}
L887d06:;
{u32 a=AADD32((ecx+4),1);u32 r=a+1;(void)r;}
L887d0a:;
ecx=M32(eax,4);
edi=M32(esi,12);
eax=M32(eax,0);
M32(esi,8)=eax;
M32(esi,12)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L887d88;}
L887d1c:;
esp-=4;M32(esp,0)=ebx;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L887d3e;}
L887d29:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x887d2f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((edi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L887d3e;}
L887d37:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x887d3e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L887d3e:;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L887d47:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L887d5e;}
L887d4b:;
eax=(esi+8);
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,8);
{u32 t=eax;CP(0x887d54)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,4)=0x0u;
L887d5e:;
ecx=M32(ebp,8);
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
eax=M32(ecx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L887d7a;}
L887d76:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L887d7a:;
eax=M32(ecx,0);
M32(esi,8)=eax;
eax=M32(ecx,4);
M32(esi,12)=eax;
M32(esi,4)=edi;
L887d88:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_887d90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L887d90:;
esp-=4;M32(esp,0)=ecx;
CP(0x887d96)g_esp=esp;eax=f_1708860(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_887da0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L887da0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f5dc1u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x4303520u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L887de1;}
L887dce:;
ecx=M32(ebp-0xcu,0);
eax=0x4303524u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
L887de1:;
esp-=4;M32(esp,0)=0x4303520u;
CP(0x887deb)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x4303520u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L887dce;}
L887df7:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x31u;
esp-=4;M32(esp,0)=0x37795e0u;
ecx=0x4303524u;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x887e16)g_esp=esp;eax=f_1a5f5e0(ecx,edx);esp+=28;edx=RG(edx);
esp-=4;M32(esp,0)=0x28a7ad0u;
M32(0x4303524u,0)=0x38d97c0u;
CP(0x887e2a)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x4303520u;
CP(0x887e37)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L887dce;
}
u32 f_887e40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L887e40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d90u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,124);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L887eae;}
L887e64:;
{u32 t=M32(edi,128);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x887e70)g_esp=esp;eax=f_7047d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(edi,124);
eax=0x66666667u;
ecx=M32(edi,132);
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x887e93)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,124)=0x0u;
M32(edi,128)=0x0u;
M32(edi,132)=0x0u;
L887eae:;
eax=(edi+76);
esp-=4;M32(esp,0)=eax;
CP(0x887eb7)g_esp=esp;eax=f_2688384(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(edi,68);
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L887ee2;}
L887ec1:;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L887ee2;}
L887ecd:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x887ed3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L887ee2;}
L887edb:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x887ee2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L887ee2:;
ecx=M32(edi,60);
edi=edi+0x18u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L887f00;}
L887eec:;
eax=M32(ecx,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(eax,16);
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x887ef9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,36)=0x0u;
L887f00:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_887f20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L887f20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f5de1u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x41e6974u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L887f61;}
L887f4e:;
ecx=M32(ebp-0xcu,0);
eax=0x41e6978u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L887f61:;
esp-=4;M32(esp,0)=0x41e6974u;
CP(0x887f6b)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x41e6974u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L887f4e;}
L887f77:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp=esp-0x8u;
M32(ebp-0x4u,0)=0x0u;
ecx=0x41e6978u;
esp-=4;M32(esp,0)=0x32u;
esp-=4;M32(esp,0)=0x377948cu;
esp-=4;M32(esp,0)=0x37795e0u;
SG(ebx);CP(0x887f9a)g_esp=esp;eax=f_1a5f690(ecx,edx);esp+=32;edx=RG(edx);
esp-=4;M32(esp,0)=0x2844df0u;
M32(0x41e6978u,0)=0x37795c0u;
CP(0x887fae)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x41e6974u;
CP(0x887fbb)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L887f4e;
}
u32 f_887fc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L887fc0:;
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
esp-=4;M32(esp,0)=0x26eabb3u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x887fff)g_esp=esp;eax=f_189d690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebx,24);
esp=esp-0x10u;
x0=MV(ebx,28);
edx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
MV(edx,0)=x0;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x888023)g_esp=esp;eax=f_1a5e0f0(ecx,0);esp+=48;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebx,20);
M32(esi,0)=0x37795ecu;
M32(ebx,20)=0x0u;
M32(esi,48)=ecx;
M8(ebp-0x4u,0)=0x2u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L88808c;}
L88803e:;
eax=M32(esi,0);
eax=M32(eax,12);
{u32 a=eax,b=0x736f00u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L888051;}
L88804a:;
eax=M32(ecx,0);
eax=M32(eax,8);
goto L888053;
L888051:;
ecx=esi;
L888053:;
{u32 t=eax;CP(0x888055)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L88805d;}
L888059:;
{u32 t=(esi+32),b=0xffffffebu;M32(t,0)=(u32)(M32(t,0)&b);}
L88805d:;
eax=M32(esi,0);
eax=M32(eax,8);
{u32 a=eax,b=0x736f10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L888073;}
L888069:;
ecx=M32(esi,48);
eax=M32(ecx,0);
eax=M32(eax,4);
goto L888075;
L888073:;
ecx=esi;
L888075:;
{u32 t=eax;CP(0x888077)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L88807f;}
L88807b:;
{u32 t=(esi+32),b=0xfffffff3u;M32(t,0)=(u32)(M32(t,0)&b);}
L88807f:;
ecx=M32(ebx,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L88808c;}
L888086:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x88808c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L88808c:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=40;SG(ecx);SG(edx);return eax;
}

#include "web.h"
u32 f_6f8350(u32,u32);
u32 f_6fb950(u32,u32);
u32 f_6fcbe0(u32,u32);
u32 f_704710(u32,u32);
u32 f_70f350(u32,u32);
u32 f_70f3b0(u32,u32);
u32 f_70fa50(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_719470(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197c0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719a00(u32,u32);
u32 f_7223a0(u32,u32);
u32 f_74be60(u32,u32);
u32 f_7ee590(u32,u32);
u32 f_9f5640(u32,u32);
u32 f_1a445c0(u32,u32);
u32 f_1a46be0(u32,u32);
u32 f_1a48280(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1f519f0(u32,u32);
u32 f_1f51af0(u32,u32);
u32 f_1f51bf0(u32,u32);
u32 f_1ff0d70(u32,u32);
u32 f_2033ea0(u32,u32);
u32 f_203cf80(u32,u32);
u32 f_203d300(u32,u32);
u32 f_203d500(u32,u32);
u32 f_205d690(u32,u32);
u32 f_2068e70(u32,u32);
u32 f_20d8320(u32,u32);
u32 f_2160a50(u32,u32);
u32 f_218d640(u32,u32);
u32 f_21bc520(u32,u32);
u32 f_21bfba0(u32,u32);
u32 f_21c3c50(u32,u32);
u32 f_21d93f0(u32,u32);
u32 f_21dd090(u32,u32);
u32 f_21de550(u32,u32);
u32 f_21dfc40(u32,u32);
u32 f_21f23b0(u32,u32);
u32 f_220ac70(u32,u32);
u32 f_220acd0(u32,u32);
u32 f_2210ea0(u32,u32);
u32 f_22110c0(u32,u32);
u32 f_2211120(u32,u32);
u32 f_2211190(u32,u32);
u32 f_2217420(u32,u32);
u32 f_2217570(u32,u32);
u32 f_2217720(u32,u32);
u32 f_2218230(u32,u32);
u32 f_2218670(u32,u32);
u32 f_2218a90(u32,u32);
u32 f_221a280(u32,u32);
u32 f_221a550(u32,u32);
u32 f_221a740(u32,u32);
u32 f_221a930(u32,u32);
u32 f_221ab70(u32,u32);
u32 f_221ac20(u32,u32);
u32 f_221aed0(u32,u32);
u32 f_221b180(u32,u32);
u32 f_221b990(u32,u32);
u32 f_221c1f0(u32,u32);
u32 f_221c3f0(u32,u32);
u32 f_221c5f0(u32,u32);
u32 f_221cb50(u32,u32);
u32 f_221cd80(u32,u32);
u32 f_221cf40(u32,u32);
u32 f_221cff0(u32,u32);
u32 f_221de70(u32,u32);
u32 f_221ec90(u32,u32);
u32 f_221fbc0(u32,u32);
u32 f_22202b0(u32,u32);
u32 f_2222430(u32,u32);
u32 f_2222530(u32,u32);
u32 f_2222640(u32,u32);
u32 f_2225040(u32,u32);
u32 f_22252a0(u32,u32);
u32 f_2225920(u32,u32);
u32 f_2225cf0(u32,u32);
u32 f_2225ea0(u32,u32);
u32 f_268860d(u32,u32);
u32 f_269ccc8(u32,u32);
u32 f_269d730(u32,u32);
u32 f_269d7e0(u32,u32);
u32 f_269d820(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_22181e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L22181e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
SG(ebx);SG(edi);CP(0x2218200)g_esp=esp;eax=f_2218230(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2218216;}
L2218206:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x2218213)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2218216:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2218230(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L2218230:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x3989944u;
eax=M32(esi,164);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2218272;}
L221825b:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x2218268)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L2218272:;
eax=M32(esi,160);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221828c;}
L221827c:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x2218289)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L221828c:;
ecx=M32(esi,128);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22182c6;}
L2218296:;
eax=M32(esi,136);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x22182a8)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,128)=0x0u;
M32(esi,132)=0x0u;
M32(esi,136)=0x0u;
L22182c6:;
ecx=M32(esi,96);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22182f1;}
L22182cd:;
eax=M32(esi,104);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x22182dc)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,96)=0x0u;
M32(esi,100)=0x0u;
M32(esi,104)=0x0u;
L22182f1:;
ecx=M32(esi,64);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221831c;}
L22182f8:;
eax=M32(esi,72);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x2218307)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,64)=0x0u;
M32(esi,68)=0x0u;
M32(esi,72)=0x0u;
L221831c:;
ecx=(esi+8);
SG(ebx);CP(0x2218324)g_esp=esp;eax=f_2218670(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2218340(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2218340:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2713370u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M16(ebp-0x14u,0)=0x0u;
eax=M32(esi,8);
M8(ebp-0xdu,0)=0x0u;
esp-=4;M32(esp,0)=edi;
edi=(esi+8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2218380;}
L2218374:;
ebx=(ebx&0xffff0000u)|(u16)(M16(eax,11));
eax=(eax&0xffffff00u)|(u8)(M8(eax,13));
M8(ebp-0xdu,0)=(u8)eax;
goto L2218384;
L2218380:;
ebx=(ebx&0xffff0000u)|(u16)(M16(ebp-0x14u,0));
L2218384:;
esp-=4;M32(esp,0)=0x18u;
SG(ebx);CP(0x221838b)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2218439;}
L2218396:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0xdu,0));
M16(eax,8)=(u16)ebx;
M8(eax,10)=(u8)ecx;
ecx=(ebp-0x14u);
M32(eax,0)=esi;
M32(eax,4)=0x0u;
M16(eax,11)=0x0u;
M8(eax,13)=0x0u;
M32(eax,16)=0x0u;
M32(eax,20)=eax;
M32(ebp-0x14u,0)=eax;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2218419;}
L22183c7:;
esi=M32(edi,0);
M32(ebp-0x14u,0)=0x0u;
M32(edi,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2218419;}
L22183d6:;
M32(esi,20)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=M32(esi,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2218402;}
L22183eb:;
M8(eax,5)=0x0u;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22183fb;}
L22183f6:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x22183fb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L22183fb:;
M32(esi,16)=0x0u;
L2218402:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x221840f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L2218419:;
ecx=(ebp-0x14u);
SG(ebx);CP(0x2218421)g_esp=esp;eax=f_2218670(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(edi,0);
CP(0x2218428)g_esp=esp;eax=f_2217570(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2218439:;
ecx=(ebp-0x20u);
CP(0x2218441)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x221844f)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x221844f);
}
u32 f_2218460(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2218460:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=(edx&0xffffff00u)|(u8)(M8(esi,156));
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2218484;}
L2218473:;
eax=M32(esi,132);
eax=eax-M32(esi,128);
ecx=M32(esi,112);
goto L221848d;
L2218484:;
eax=M32(esi,100);
eax=eax-M32(esi,96);
ecx=M32(esi,80);
L221848d:;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=ecx,b=M32(esi,168);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L22184a4;}
L221849d:;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L22184a4:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L22184b0;}
L22184a8:;
eax=(ebp-0x18u);
ecx=(esi+112);
goto L22184b6;
L22184b0:;
eax=(ebp-0x10u);
ecx=(esi+80);
L22184b6:;
esp-=4;M32(esp,0)=eax;
CP(0x22184bc)g_esp=esp;eax=f_21bfba0(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(eax,0);
eax=M32(eax,4);
M32(ebp-0x14u,0)=eax;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2218502;}
L22184c8:;
{u32 a=ecx,b=0x3cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2218502;}
L22184cd:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3989874u;
esp-=4;M32(esp,0)=0xb71u;
esp-=4;M32(esp,0)=0x39898b8u;
esp-=4;M32(esp,0)=0x38fe498u;
M32(ebp-0x2cu,0)=0x39898b8u;
M32(ebp-0x28u,0)=0xb71u;
CP(0x22184f5)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x14u;
eax=0x2u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2218502:;
ecx=M32(esi,160);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2218517;}
L221850c:;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x2218515)g_esp=esp;eax=f_2217420(ecx,0);esp+=8;
goto L2218523;
L2218517:;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
ecx=(esi+48);
CP(0x2218523)g_esp=esp;eax=f_21bfba0(ecx,0);esp+=8;edx=RG(edx);
L2218523:;
ecx=M32(eax,0);
edx=M32(eax,4);
M32(ebp-0x8u,0)=ecx;
ecx=M32(esi,164);
M32(ebp-0xcu,0)=edx;
M32(ebp-0x14u,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2218546;}
L221853b:;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x2218544)g_esp=esp;eax=f_2217420(ecx,0);esp+=8;
goto L2218555;
L2218546:;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
ecx=(esi+48);
CP(0x2218552)g_esp=esp;eax=f_21bfba0(ecx,0);esp+=8;edx=RG(edx);
edx=M32(ebp-0xcu,0);
L2218555:;
M32(ebp-0xcu,0)=0x0u;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
eax=M32(eax,4);
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L22185da;}
L2218566:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L22185da;}
L221856a:;
esp-=4;M32(esp,0)=0x38fd9c0u;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x1u);
M32(ebp-0x2cu,0)=0x39898b8u;
M32(ebp-0x24u,0)=eax;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=0x37c803cu;
M32(ebp-0xcu,0)=eax;
eax=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x398989cu;
esp-=4;M32(esp,0)=0xbd1u;
esp-=4;M32(esp,0)=0x39898b8u;
esp-=4;M32(esp,0)=0x395f0d8u;
M32(ebp-0x28u,0)=0xbd1u;
M32(ebp-0x10u,0)=0x398989cu;
M32(ebp-0x20u,0)=0x37c803cu;
CP(0x22185ba)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x8u,0);
esp=esp+0x20u;
{u32 a=ecx,b=M32(esi,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22185d0;}
L22185c5:;
edi=M32(esp,0);esp+=4;
eax=0x2u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L22185d0:;
eax=0x3u;
{u32 a=edi,b=M32(esi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22185df;}
L22185da:;
eax=0x1u;
L22185df:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2218600(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L2218600:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28113bdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,4);
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x2218629)g_esp=esp;eax=f_205d690(ecx,edx);esp+=8;edx=RG(edx);
esi=M32(ebp,8);
M32(ebp-0x4u,0)=0x0u;
ecx=M32(eax,0);
M32(esi,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221863f;}
L221863b:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x221863f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L221863f:;
M32(esi,4)=edi;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(ebp-0x10u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2218655;}
L2218650:;
edx=M32(ecx,0);
{u32 t=M32(edx,4);CP(0x2218655)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L2218655:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_2218670(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L2218670:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e9fe0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22186cb;}
L221868f:;
M32(esi,20)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=M32(esi,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22186bb;}
L22186a4:;
M8(eax,5)=0x0u;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22186b4;}
L22186af:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x22186b4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L22186b4:;
M32(esi,16)=0x0u;
L22186bb:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x22186c8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22186cb:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_22186e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L22186e0:;
ecx=ecx+0x4u;
SG(ebx);CP(0x22186e8)g_esp=esp;eax=f_2217720(ecx,0);esp+=4;edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_22186f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L22186f0:;
M32(ecx,0)=0x9c4u;
x0=(V){0,0,0,0};
M32(ecx,4)=0x0u;
eax=0x1000u;
M32(ecx,8)=0x7a120u;
M32(ecx,12)=0x0u;
MV(ecx,16)=x0;
M32(ecx,34)=0x0u;
M32(ecx,38)=0x0u;
M32(ecx,42)=0x0u;
M32(ecx,46)=0x0u;
M16(ecx,32)=(u16)eax;
eax=0x18u;
M32(ecx,50)=0x4e200000u;
M16(ecx,54)=(u16)eax;
esp+=4;return eax;
}
u32 f_2218750(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2218750:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x318u;
eax=ecx;
edx=(edx&0xffffff00u)|(u8)(0);
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,16)=eax;
M8(esp,15)=(u8)edx;
{u8 a=M8(ecx,5),b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2218781;}
L2218772:;
{u8 a=M8(ecx,6),b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2218781;}
L2218777:;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L2218781:;
esi=0;
M32(esp,28)=esi;
{u32 a=M32(eax,4),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L22188cd;}
L2218790:;
ecx=0;
M32(esp,24)=ecx;
L2218796:;
eax=M32(eax,8);
eax=eax+ecx;
esp-=4;M32(esp,0)=0x210u;
M32(esp,24)=eax;
eax=(esp+276);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x22187b3)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,8);
esp=esp+0xcu;
eax=M32(ecx,4);
edi=M32(eax+esi*4,0);
eax=M32(edi,0);
esi=M32(eax,8);
eax=M32(ecx,0);
eax=M32(eax,56);
{u32 t=eax;CP(0x22187cb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=(esp+288);
eax=eax-0x100u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x100u;
ecx=edi;
{u32 t=esi;CP(0x22187e2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=(esp+76);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xffffffffu;
edx=(esp+296);
esp-=4;M32(esp,0)=0x9u;
esp-=4;M32(esp,0)=0x100u;
ecx=edx;
CP(0x22187fe)g_esp=esp;eax=f_2225040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=0x8u;
esp=esp+0x10u;
ecx=ecx-eax;
eax=M32(esp,76);
esi=eax;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=M32(ebp,12);
{u8 a=M8(ecx,5),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22188d7;}
L221881d:;
ecx=M32(esp,20);
{u32 a=esi,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22188e5;}
L221882a:;
eax=M32(esp,16);
edi=M32(eax,8);
edi=edi+M32(esp,24);
eax=M32(edi,8);
edx=M32(edi,8);
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(u8)eax;
eax=M32(edi,8);
eax=(u8)eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=ecx*0xe5u;
ecx=M32(edi,12)*0xe5u;
eax=eax+M32(edi,12);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*0xe5u;
M32(edi,12)=ecx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=edx+eax;
eax=0;
edx=edx+ecx;
M16(edi,14)=(u16)eax;
ecx=M32(edi,4);
eax=ecx;
{u32 n=10;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx-eax;
M32(edi,8)=edx;
M32(edi,4)=ecx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2218895;}
L2218890:;
M32(edi,4)=esi;
ecx=esi;
L2218895:;
ecx=ecx+0x80000u;
eax=edx;
{u32 n=20;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=ecx;}
M32(edi,8)=eax;
L22188a8:;
edx=(edx&0xffffff00u)|(u8)(M8(esp,15));
eax=M32(esp,16);
L22188b0:;
esi=M32(esp,28);
ecx=M32(esp,24);
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=ecx+0x38u;
M32(esp,28)=esi;
M32(esp,24)=ecx;
{u32 a=esi,b=M32(eax,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2218796;}
L22188cd:;
eax=(eax&0xffffff00u)|(u8)((u8)edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L22188d7:;
{u8 a=M8(ecx,6),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221882a;}
L22188e1:;
ecx=M32(esp,20);
L22188e5:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2218a7d;}
L22188ed:;
{u32 a=esi,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2218909;}
L22188f2:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ecx,12)=0x0u;
eax=esi;
edx=0x1u;
if(((i32)fa<(i32)fb)){eax=edx;}
M32(ecx,8)=eax;
L2218909:;
eax=(esp+112);
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
edx=(esp+40);
ecx=(esp+84);
CP(0x221891d)g_esp=esp;eax=f_21d93f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u16 a=(u16)eax,b=0x1u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2218a7d;}
L221892a:;
esp-=4;M32(esp,0)=0x40u;
eax=(esp+36);
esp-=4;M32(esp,0)=0x9u;
esp-=4;M32(esp,0)=eax;
edx=(esp+140);
ecx=(esp+684);
CP(0x2218946)g_esp=esp;eax=f_21dd090(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
edx=(esp+128);
ecx=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x40u;
CP(0x221895b)g_esp=esp;eax=f_2068e70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M32(esp,20)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22188a8;}
L221896a:;
ecx=0x5u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
edi=eax;
eax=esi;
edx=0x10u;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22188a8;}
L2218986:;
if(((i32)fa>(i32)fb)){goto L2218990;}
L2218988:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22188a8;}
L2218990:;
eax=M32(esp,16);
x0=MV(esp,32);
edi=M32(eax,8);
edi=edi+M32(esp,24);
eax=(eax&0xffff0000u)|(u16)(M16(esp,48));
MV(edi,32)=x0;
M16(edi,48)=(u16)eax;
x0=MV(esp,784);
M32(edi,0)=esi;
M32(edi,8)=esi;
esi=M32(esp,20);
M32(edi,12)=0x0u;
MV(edi,16)=x0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2218a0d;}
L22189cd:;
ecx=0xfffffffeu;
M32(esp,20)=ecx;
L22189d6:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
eax=esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
L22189dc:;
ecx=eax;
CP(0x22189e3)g_esp=esp;eax=f_218d640(ecx,0);esp+=4;edx=RG(edx);
M16(edi,52)=(u16)eax;
eax=M32(esp,20);
eax=eax+0x6u;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
edx=(edx&0xffffff00u)|(u8)(0x1u);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+0xdu;
M8(esp,15)=(u8)edx;
M16(edi,54)=(u16)eax;
eax=M32(esp,16);
M8(eax,12)=0x1u;
goto L22188b0;
L2218a0d:;
eax=esi;
if(!((i32)fr<0)){goto L2218a13;}
L2218a11:;
{u32 a=eax;u32 r=~a;eax=r;}
L2218a13:;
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
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
eax=(eax&0xffff0000u)|(u16)((u16)eax-0x2u);
edx=(u16)eax;
{u8 a=(u8)edx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
eax=(edx-0x1u);
ecx=(u16)eax;
eax=edx;
if(((i8)fr==0)){ecx=eax;}
eax=(u16)ecx;
ecx=(u32)(i32)(i16)(u16)eax;
M32(esp,20)=ecx;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<0)){goto L22189d6;}
L2218a6e:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax*esi;
goto L22189dc;
L2218a7d:;
eax=(eax&0xffffff00u)|(u8)(M8(esp,15));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_2218a90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L2218a90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x5e4u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,32);
ebx=ecx;
esi=esi+0x10u;
esp-=4;M32(esp,0)=edi;
{u8 a=M8(ebx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2218b70;}
L2218ab1:;
eax=M32(ebp,16);
edx=0;
edi=(eax*8);
edi=edi-eax;
eax=M32(ebx,8);
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
x0=MV(eax+edi,16);
MV(esi-0x10u,0)=x0;
eax=M32(ebx,8);
eax=eax+edi;
M32(esp,12)=eax;
eax=M16(eax,54);
{u16 a=(u16)eax,b=0x1u;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<=(i16)fb)){goto L2218aeb;}
L2218ae1:;
ecx=(eax-0x1u);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
L2218aeb:;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
ecx=(esp+20);
esp-=4;M32(esp,0)=eax;
eax=M32(esp,20);
esp-=4;M32(esp,0)=edx;
edx=M32(ebp,8);
eax=M16(eax,52);
esp-=4;M32(esp,0)=eax;
CP(0x2218b05)g_esp=esp;eax=f_21f23b0(ecx,edx);esp+=4;edx=RG(edx);
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=M32(esp,32);
ecx=(esp+36);
eax=eax+0x20u;
edx=esi;
esp-=4;M32(esp,0)=0x9u;
esp-=4;M32(esp,0)=eax;
CP(0x2218b1d)g_esp=esp;eax=f_21dfc40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,28);
edx=0x4000u;
eax=M32(ebx,8);
esp=esp+0x1cu;
x0=MV(esi+ecx*2-0x10u,0);
MV(eax+edi,16)=x0;
eax=M32(ebx,8);
eax=M16(eax+edi,50);
M32(esp,12)=eax;
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){goto L2218b5b;}
L2218b46:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0xeu;
esp-=4;M32(esp,0)=0x2000u;
esp-=4;M32(esp,0)=eax;
edx=esi;
ecx=esi;
CP(0x2218b58)g_esp=esp;eax=f_21f23b0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
L2218b5b:;
eax=M32(ebx,8);
ecx=M32(esp,12);
M16(eax+edi,50)=(u16)ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(edx);return eax;
L2218b70:;
eax=M32(ebp,28);
eax=eax+eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x2218b7e)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(edx);return eax;
}
u32 f_2218b90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L2218b90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x3989958u;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2218bcf;}
L2218bb8:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x2218bc5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L2218bcf:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2218be5;}
L2218bd5:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x2218be2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2218be5:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2218c00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L2218c00:;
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
M32(esi,0)=0x3989960u;
if(((i8)fr==0)){goto L2218c37;}
L2218c27:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x2218c34)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2218c37:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2218c50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L2218c50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
M8(edx,4)=0x0u;
{u32 a=eax,b=0x1f40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2218c6f;}
L2218c6b:;
ecx=0;
goto L2218c9f;
L2218c6f:;
{u32 a=eax,b=0x3e80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2218c7d;}
L2218c76:;
ecx=0x10u;
goto L2218c9f;
L2218c7d:;
{u32 a=eax,b=0x7d00u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2218c8b;}
L2218c84:;
ecx=0x20u;
goto L2218c9f;
L2218c8b:;
esp-=4;M32(esp,0)=ebx;
ebx=0x30u;
{u32 a=eax,b=0xbb80u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x10u;
if((fa==fb)){ecx=ebx;}
ebx=M32(esp,0);esp+=4;
L2218c9f:;
{u32 a=esi,b=0xfu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2218d01;}
L2218ca4:;
{u32 a=edi,b=0x3fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2218d01;}
L2218ca9:;
eax=(ecx+esi);
M8(edx,4)=0x1u;
eax=M32(eax*4+0x31c69e0u,0);
M32(edx,8)=eax;
eax=(ecx+esi);
eax=M32(eax*4+0x31c68e0u,0);
M32(edx,12)=eax;
eax=M32(edi*4+0x31c6ce0u,0);
M32(edx,16)=eax;
eax=(ecx+esi);
eax=M16(eax*4+0x31c6be0u,0);
M16(edx,20)=(u16)eax;
eax=0;
M16(edx,22)=(u16)eax;
eax=(ecx+esi);
eax=M16(eax*4+0x31c6ae0u,0);
M16(edx,24)=(u16)eax;
eax=0;
edi=M32(esp,0);esp+=4;
M16(edx,26)=(u16)eax;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L2218d01:;
edi=M32(esp,0);esp+=4;
eax=0xfffffffeu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_2218d10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2218d10:;
M8(ecx,4)=0x0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_2218d20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2218d20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
{u8 a=M8(ecx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4u,0)=ecx;
if((fa!=fb)){goto L2218d38;}
L2218d2f:;
eax=eax|0xffffffffu;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L2218d38:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2218d4a;}
L2218d40:;
eax=(esi-0x2u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L2218d4a:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax,60);CP(0x2218d57)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp,12)=0x0u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2218e1e;}
L2218d66:;

L2218d70:;
edx=M32(ebp-0x4u,0);
edi=M16(edx,22);
ecx=M16(edx,26);
eax=(u32)(i32)(i16)(u16)edi;
eax=eax*M32(edx,8);
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u16)eax-M16(edx,20));
ebx=(u16)eax;
eax=(u32)(i32)(i16)(u16)ecx;
eax=eax*M32(edx,12);
M32(ebp-0x8u,0)=ebx;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u16)eax-M16(edx,24));
edx=(u16)eax;
eax=M32(ebp-0x4u,0);
M16(eax,26)=(u16)edx;
M16(eax,24)=(u16)ecx;
M16(eax,20)=(u16)edi;
M16(eax,22)=(u16)ebx;
eax=M32(esi,4);
edx=(u32)(i32)(i16)(u16)edx;
{u32 n=15;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M32(eax,0);
M32(ebp-0xcu,0)=eax;
ebx=M32(eax,8);
edi=M32(eax,12);
eax=M32(ebp-0x8u,0);
edi=edi+M32(ebp,12);
eax=(u32)(i32)(i16)eax;
ecx=eax*0x5a83u;
eax=M32(ebp-0xcu,0);
eax=M32(eax,4);
ecx=ecx+0x4000u;
edx=edx+ecx;
ecx=M32(ebp-0x4u,0);
{u32 n=15;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx*M32(ecx,16);
ecx=edi;
ecx=ecx-ebx;
edx=edx+0x2000u;
{u32 n=14;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=M32(ebp,8);
if((ca<cb)){ecx=edi;}
M16(eax+ecx*2,0)=(u16)edx;
eax=M32(ebp,12);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,12)=eax;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2218d70;}
L2218e1e:;
eax=M32(esi,0);
ecx=esi;
edi=0x1u;
{u32 t=M32(eax,52);CP(0x2218e2a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2218e46;}
L2218e2e:;

L2218e30:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,68);CP(0x2218e3a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(esi,0);
ecx=esi;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 t=M32(edx,52);CP(0x2218e42)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2218e30;}
L2218e46:;
edi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_2218e60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 of=0;
L2218e60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2835175u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xa0u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x18u,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
ecx=edi;
eax=M32(edi,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2218ea7;}
L2218e94:;
{u32 t=M32(eax,52);CP(0x2218e97)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=eax;
edx=0;
eax=ebx;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2218e9d);eax=(u32)(n/d);edx=(u32)(n%d);}
ecx=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2218ebf;}
L2218ea5:;
eax=M32(edi,0);
L2218ea7:;
{u32 t=M32(eax,4);CP(0x2218eaa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=0;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
L2218ebf:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x2218ec8)g_esp=esp;eax=f_2222640(ecx,edx);esp+=12;edx=RG(edx);
eax=0x10624dd3u;
{i64 r=(i64)(i32)eax*(i32)M32(esi,4);eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=9;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ebx=edx;
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx+edx;
ecx=ebx;
CP(0x2218ee1)g_esp=esp;eax=f_21de550(ecx,0);esp+=4;
eax=(u32)(i32)(i16)eax;
ecx=0x1eu;
ecx=ecx-eax;
eax=M32(ebp,16);
M32(ebp-0x30u,0)=ecx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22192fa;}
L2218ef8:;
ecx=M32(esi,16);
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0x2218f00)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,52);CP(0x2218f07)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x4cu);
CP(0x2218f10)g_esp=esp;eax=f_2222430(ecx,0);esp+=8;edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
edx=(ebp-0x4cu);
ecx=M32(esi,16);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x2218f23)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,16);
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x2218f2b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,52);CP(0x2218f32)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=eax;
edx=0;
eax=M32(ebp,12);
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2218f39);eax=(u32)(n/d);edx=(u32)(n%d);}
ecx=0;
edx=0x2u;
M32(ebp,20)=eax;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x2218f54)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0x4u;
M32(ebp-0x2cu,0)=esi;
M8(ebp-0x4u,0)=0x1u;
ecx=edi;
eax=M32(edi,0);
M32(ebp,8)=0x0u;
{u32 t=M32(eax,52);CP(0x2218f6e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22192d8;}
L2218f76:;
ecx=ebx;
M32(ebp-0x1cu,0)=0x0u;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=0x40u;
{u32 a=M32(ebp,20),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(u32)((i32)eax>>31);
if((ca<cb)){ecx=M32(ebp,20);}
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2218f8f);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp-0x28u,0)=ecx;
ecx=0;
M32(ebp-0x34u,0)=eax;
ebx=0;
M32(ebp-0x20u,0)=ecx;

L2218fa0:;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
eax=M32(eax,16);
eax=M32(eax,72);
eax=M16(eax+ecx,0);
ecx=(ebx*4);
ebx=M32(ebp,20);
M32(ebp-0x10u,0)=eax;
eax=M32(edi,4);
esp-=4;M32(esp,0)=ebx;
ecx=M32(eax+ecx,0);
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x2218fc9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x2218fd0)g_esp=esp;eax=f_203d500(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(u16)eax;
esp=esp+0x8u;
eax=(u32)(i32)(i16)eax;
eax=eax*eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221901f;}
L2218fde:;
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
L221901f:;
ebx=M32(ebp-0x30u,0);
edx=esi;
eax=(u32)(i32)(i16)eax;
ecx=esi;
ebx=ebx-eax;
eax=0;
{u32 b=0x6u,a=ebx;u32 r=a+b;ebx=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){ebx=eax;}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
CP(0x221903a)g_esp=esp;eax=f_2068e70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
ecx=ebx;
eax=M32(ebp-0x28u,0);
esp=esp+0x8u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=0x4000u;
M32(ebp,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L221912f;}
L2219056:;
eax=edx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp,16);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2219059);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp,16)=ecx;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221912f;}
L2219069:;
eax=M32(ebp-0x18u,0);
ecx=M32(eax,12);
ecx=M32(ecx,8);
ecx=ecx+M32(ebp-0x1cu,0);
edx=M32(ecx,0);
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L221912c;}
L221907f:;
eax=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L2219087;}
L2219085:;
{u32 a=eax;u32 r=~a;eax=r;}
L2219087:;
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
eax=(u32)(i32)(i16)eax;
eax=eax+0xfffffff0u;
ecx=(eax+14);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L22190ce;}
L22190ca:;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
goto L22190d7;
L22190ce:;
ecx=0xfffffff2u;
ecx=ecx-eax;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
L22190d7:;
M32(ebp,16)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L22190f9;}
L22190de:;
ecx=eax;
edx=0x1u;
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
eax=(u32)(i32)(i16)(u16)ebx;
ecx=(u32)(i32)(i16)(u16)edx;
edx=M32(ebp,16);
ecx=ecx*eax;
eax=(u16)ecx;
goto L2219102;
L22190f9:;
{u32 a=eax;u32 r=0-a;eax=r;}
ecx=eax;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
eax=(u16)ebx;
L2219102:;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L2219111;}
L2219107:;
ecx=(u32)(i32)(i16)(u16)eax;
eax=edx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x221910d);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
goto L2219116;
L2219111:;
eax=0x7fffffffu;
L2219116:;
{u32 n=14;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
CP(0x2219120)g_esp=esp;eax=f_218d640(ecx,0);esp+=4;edx=RG(edx);
ecx=0x4000u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
goto L221912f;
L221912c:;
ecx=M32(ebp,16);
L221912f:;
ebx=M32(ebp-0x10u,0);
ecx=(u16)ecx;
{u16 a=(u16)ebx,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
edx=(u16)ebx;
ebx=M32(ebp,20);
eax=ecx;
if(((i16)fa<(i16)fb)){edx=eax;}
M32(ebp-0x10u,0)=0x0u;
eax=(u16)edx;
edx=0;
ecx=eax;
M32(ebp,16)=ecx;
ecx=(u32)(i32)(i16)(u16)eax;
eax=0x4000u;
eax=eax-ecx;
ecx=M32(ebp-0x34u,0);
{u32 d=ebx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2219161);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
M32(ebp-0x14u,0)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22191d3;}
L221916f:;
esi=M32(ebp-0x10u,0);
L2219172:;
edx=M32(ebp,8);
eax=M32(edi,4);
ecx=(edx*4);
ebx=M32(eax+ecx,0);
eax=M32(ebx,12);
eax=eax+esi;
edx=eax;
edx=edx-M32(ebx,8);
{u32 a=eax,b=M32(ebx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
eax=M32(ebx,4);
edx=(eax+edx*2);
eax=M32(ebp,16);
ecx=(u32)(i32)(i16)(u16)eax;
eax=(u32)(i32)(i16)M16(edx,0);
eax=eax*ecx;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(edx,0)=(u16)eax;
eax=M32(ebp-0x14u,0);
eax=eax+ecx;
{u32 a=eax,b=0x4000u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u16)eax;
eax=0x4000u;
if(((i32)fa>(i32)fb)){ecx=eax;}
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(u16)ecx;
M32(ebp,16)=eax;
{u32 a=esi,b=M32(ebp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2219172;}
L22191d0:;
esi=M32(ebp-0x2cu,0);
L22191d3:;
eax=M32(ebp-0x18u,0);
ecx=edi;
ebx=M32(eax,20);
eax=M16(eax,24);
M32(ebp-0x14u,0)=eax;
eax=M32(edi,0);
M32(ebp-0x10u,0)=ebx;
{u32 t=M32(eax,56);CP(0x22191ea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L221920d;}
L22191ee:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,56);CP(0x22191f5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ebx=eax;
eax=0x4000u;
ecx=(u32)(i32)(i16)(u16)ebx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2219200);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp-0x10u,0)=ebx;
ecx=(u16)eax;
M32(ebp-0x14u,0)=ecx;
goto L2219210;
L221920d:;
ecx=M32(ebp-0x14u,0);
L2219210:;
edx=0;
eax=0;
M32(ebp,16)=edx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22192b7;}
L221921f:;
esi=M32(ebp-0x10u,0);
L2219222:;
eax=eax+ecx;
ecx=M32(ebp,8);
M32(ebp-0x10u,0)=eax;
eax=M32(edi,4);
ebx=(ecx*4);
ecx=M32(eax+ebx,0);
eax=M32(ebp-0x48u,0);
M32(ebp-0x38u,0)=ecx;
ebx=M32(ebx+eax,0);
eax=M32(ebx,12);
eax=eax+edx;
edx=eax;
edx=edx-M32(ebx,8);
{u32 a=eax,b=M32(ebx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
eax=M32(ebx,4);
ebx=ecx;
eax=(eax+edx*2);
M32(ebp-0x24u,0)=eax;
eax=M32(ebx,12);
eax=eax+M32(ebp,16);
edx=eax;
edx=edx-M32(ebx,8);
{u32 a=eax,b=M32(ebx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
eax=M32(ebx,4);
ebx=(eax+edx*2);
eax=M32(ebp-0x10u,0);
ecx=(u32)(i32)(i16)(u16)eax;
edx=0x4000u;
eax=M32(ebp-0x24u,0);
edx=edx-ecx;
eax=(u32)(i32)(i16)M16(eax,0);
edx=edx*eax;
eax=(u32)(i32)(i16)M16(ebx,0);
eax=eax*ecx;
ecx=M32(ebp-0x14u,0);
edx=edx+0x2000u;
eax=eax+edx;
edx=M32(ebp,16);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
eax=(u16)eax;
M16(ebx,0)=(u16)eax;
eax=M32(ebp-0x10u,0);
M32(ebp,16)=edx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2219222;}
L22192b4:;
esi=M32(ebp-0x2cu,0);
L22192b7:;
ebx=M32(ebp,8);
ecx=edi;
eax=M32(edi,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 t=(ebp-0x20u),b=0x54u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x1cu),b=0x38u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp,8)=ebx;
{u32 t=M32(eax,52);CP(0x22192cd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x20u,0);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2218fa0;}
L22192d8:;
M8(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22192ed;}
L22192e0:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x22192ea)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22192ed:;
ecx=(ebp-0x4cu);
SG(ebx);CP(0x22192f5)g_esp=esp;eax=f_2222530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L22193ef;
L22192fa:;
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22193ef;}
L2219303:;
ecx=M32(esi,8);
eax=M32(ecx,0);
{u32 t=M32(eax,48);CP(0x221930b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2219345;}
L221930f:;
esp=esp-0x8u;
edx=(ebp-0xacu);
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
M32(ecx,0)=edx;
M32(ecx,4)=0x30u;
ecx=eax;
CP(0x221932c)g_esp=esp;eax=f_21bc520(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2219360;}
L2219330:;
esp-=4;M32(esp,0)=0x60u;
eax=(ebp-0xacu);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x2219340)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L2219360;
L2219345:;
eax=M32(edi,4);
ecx=M32(eax,0);
eax=(ebp-0xacu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
eax=(ebx*8);
edx=M32(ecx,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,8);CP(0x2219360)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L2219360:;
eax=M32(esi,20);
ecx=M16(esi,24);
M32(ebp,8)=eax;
{u32 a=eax,b=0x30u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2219380;}
L221936f:;
ecx=0x155u;
M32(ebp,8)=0x30u;
M32(ebp,16)=ecx;
goto L2219387;
L2219380:;
M32(ebp,16)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22193ef;}
L2219387:;
ebx=0;
edx=0;
M32(ebp,20)=edx;

L2219390:;
eax=M32(edi,4);
ebx=ebx+ecx;
M32(ebp-0x24u,0)=ebx;
ebx=(u32)(i32)(i16)(u16)ebx;
esi=M32(eax,0);
eax=M32(esi,12);
eax=eax+edx;
edx=eax;
edx=edx-M32(esi,8);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
eax=M32(esi,4);
ecx=(u32)(i32)(i16)M16(eax+edx*2,0);
esi=(eax+edx*2);
eax=M32(ebp,20);
ecx=ecx*ebx;
edx=(u32)(i32)(i16)M16(ebp+eax*2-0xacu,0);
eax=0x4000u;
eax=eax-ebx;
ebx=M32(ebp-0x24u,0);
edx=edx*eax;
ecx=ecx+0x2000u;
ecx=ecx+edx;
edx=M32(ebp,20);
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
M16(esi,0)=(u16)ecx;
ecx=M32(ebp,16);
M32(ebp,20)=edx;
{u32 a=edx,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2219390;}
L22193ef:;
ecx=M32(ebp-0xcu,0);
eax=M32(ebp,12);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
}
u32 f_2219410(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 of=0;
L2219410:;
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
esp-=4;M32(esp,0)=0x283519du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x38u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,12);
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=esi;
M32(ebp-0x34u,0)=edi;
eax=M32(esi,0);
eax=M32(eax,52);
{u32 t=eax;CP(0x2219452)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221948d;}
L2219457:;
esp-=4;M32(esp,0)=0x39899e8u;
esp-=4;M32(esp,0)=0x1a3u;
esp-=4;M32(esp,0)=0x3989978u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x2219470)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
eax=0x3u;
L2219478:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
L221948d:;
{u8 a=M8(edi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,8);
ecx=eax;
M32(ebp-0x18u,0)=eax;
M8(ebp-0x20u,0)=0x0u;
if((fa==fb)){goto L22194ab;}
L221949f:;
ecx=M32(edi,8);
ecx=ecx+eax;
M8(ebp-0x20u,0)=0x1u;
M32(ebp-0x18u,0)=ecx;
L22194ab:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,60);CP(0x22194b3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(edi,12);
eax=M32(ecx,0);
eax=M32(eax,48);
{u32 t=eax;CP(0x22194bd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22194e7;}
L22194c4:;
esp-=4;M32(esp,0)=0x3989a04u;
esp-=4;M32(esp,0)=0x21bu;
esp-=4;M32(esp,0)=0x3989978u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x22194dd)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
eax=0x1u;
goto L2219478;
L22194e7:;
eax=M32(ebp-0x18u,0);
ecx=0;
edx=0x2u;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x2219500)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22196c7;}
L221950e:;
M32(ebp-0x38u,0)=eax;
ecx=eax;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x18u,0);
edx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=eax;
if(((i32)fr==0)){ecx=edx;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x1cu,0);
CP(0x2219531)g_esp=esp;eax=f_21bc520(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2219565;}
L2219535:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x221953f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x3989a20u;
esp-=4;M32(esp,0)=0x263u;
esp-=4;M32(esp,0)=0x3989978u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x2219558)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
esi=0x2u;
goto L22196ae;
L2219565:;
eax=M32(esi,4);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(eax,56);CP(0x2219577)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=M8(edi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22196a8;}
L2219581:;
eax=M32(edi,0);
{u32 a=eax,b=0x1f40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221959f;}
L221958a:;
M32(ebp-0x14u,0)=0x6aabu;
eax=0x1555u;
M32(ebp-0x1cu,0)=0xffffeaabu;
goto L22195ea;
L221959f:;
{u32 a=eax,b=0x3e80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22195bb;}
L22195a6:;
M32(ebp-0x14u,0)=0x745du;
eax=0xba3u;
M32(ebp-0x1cu,0)=0xfffff45du;
goto L22195ea;
L22195bb:;
{u32 a=eax,b=0x7d00u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22195d7;}
L22195c2:;
M32(ebp-0x14u,0)=0x79e8u;
eax=0x618u;
M32(ebp-0x1cu,0)=0xfffff9e8u;
goto L22195ea;
L22195d7:;
M32(ebp-0x14u,0)=0x7bdfu;
eax=0x421u;
M32(ebp-0x1cu,0)=0xfffffbdfu;
L22195ea:;
ecx=M32(edi,16);
M32(ebp-0x18u,0)=eax;
eax=(u16)eax;
M32(ebp-0x30u,0)=eax;
eax=M32(ecx,0);
eax=M32(eax,56);
{u32 t=eax;CP(0x22195fd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(edi,8);
edx=0;
eax=eax-ecx;
M32(ebp-0x20u,0)=edx;
M32(ebp-0x2cu,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22196a0;}
L2219612:;
eax=M32(edi,16);
eax=M32(eax,4);
eax=M32(eax,0);
M32(ebp-0x28u,0)=eax;
eax=M32(esi,4);
esi=M32(eax,0);
eax=M32(esi,12);
eax=eax+edx;
edx=eax;
edx=edx-M32(esi,8);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
eax=M32(esi,4);
esi=M32(ebp-0x28u,0);
edi=(eax+edx*2);
eax=M32(esi,12);
eax=eax+M32(ebp-0x20u,0);
eax=eax+M32(ebp-0x2cu,0);
edx=eax;
edx=edx-M32(esi,8);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
eax=M32(esi,4);
ecx=(u32)(i32)(i16)M16(eax+edx*2,0);
esi=(eax+edx*2);
edx=(u32)(i32)(i16)M16(edi,0);
edi=M32(ebp-0x18u,0);
eax=(u32)(i32)(i16)(u16)edi;
edi=edi+M32(ebp-0x30u,0);
edx=edx*eax;
eax=M32(ebp-0x14u,0);
eax=(u32)(i32)(i16)eax;
eax=eax*ecx;
M32(ebp-0x18u,0)=edi;
edi=M32(ebp-0x34u,0);
eax=eax+0x4000u;
eax=eax+edx;
edx=M32(ebp-0x20u,0);
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
eax=(u16)eax;
M16(esi,0)=(u16)eax;
eax=M32(ebp-0x1cu,0);
{u32 t=(ebp-0x14u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(edi,8);
esi=M32(ebx,12);
M32(ebp-0x20u,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2219612;}
L22196a0:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,24);CP(0x22196a8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L22196a8:;
M8(edi,4)=0x0u;
esi=0;
L22196ae:;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x22196bd)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=esi;
goto L2219478;
L22196c7:;
ecx=(ebp-0x44u);
CP(0x22196cf)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
CP(0x22196dd)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x22196dd);
}
u32 f_22196e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L22196e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=edx;
eax=eax-ecx;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22196fd;}
L22196ee:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22196f9;}
L22196f2:;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2219701;}
L22196f9:;
eax=(eax&0xffffff00u)|(u8)(0);
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L22196fd:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L22196f9;}
L2219701:;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2219728;}
L2219708:;
edx=edx-eax;
eax=ecx;
eax=eax-edx;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2219724;}
L2219715:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22196f9;}
L2219719:;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L22196f9;}
L2219720:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2219724:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L22196f9;}
L2219728:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2219730(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L2219730:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x3989b0cu;
edx=M32(esi,8);
SG(ebx);CP(0x2219759)g_esp=esp;eax=f_2211120(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,8);
M32(eax,0)=eax;
eax=M32(esi,8);
M32(eax,4)=eax;
M32(esi,12)=0x0u;
edx=M32(esi,8);
SG(ebx);CP(0x2219773)g_esp=esp;eax=f_2211120(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x2219782)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L22197a2;}
L2219792:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x221979f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22197a2:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_22197c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L22197c0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=M32(esi,8);
SG(ebx);CP(0x22197cb)g_esp=esp;eax=f_2211120(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,8);
M32(eax,0)=eax;
eax=M32(esi,8);
M32(eax,4)=eax;
M32(esi,12)=0x0u;
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_22197e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;
L22197e0:;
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
esp-=4;M32(esp,0)=0x26e4ca0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
esi=ecx;
{u32 a=M32(edi,100),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2219848;}
L221981c:;
{u32 a=M32(edi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2219848;}
L2219822:;
esp-=4;M32(esp,0)=0x3989a64u;
esp-=4;M32(esp,0)=0x2b2u;
esp-=4;M32(esp,0)=0x3989a98u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x221983b)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
eax=0x4u;
goto L22199af;
L2219848:;
ecx=M32(esi,16);
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x0u;
SG(ebx);CP(0x221985b)g_esp=esp;eax=f_220acd0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(edi+96);
SG(ebx);CP(0x2219864)g_esp=esp;eax=f_22110c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2219882;}
L221986b:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x2219878)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L2219882:;
eax=M32(esi,12);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22198cb;}
L221988a:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x2219891)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebx,12);
esp-=4;M32(esp,0)=0x3989a80u;
esp-=4;M32(esp,0)=0x32au;
esp-=4;M32(esp,0)=0x3989a98u;
{u32 t=(eax+144);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
esp-=4;M32(esp,0)=0x38fd6a8u;
{u32 t=(eax+148),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 t=(eax+408);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
CP(0x22198c1)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
M32(ebp-0x18u,0)=0x1u;
L22198cb:;
edx=M32(esi,8);
eax=(esi+8);
M32(ebp-0x20u,0)=eax;
esi=edx;
M32(ebp-0x28u,0)=edx;
ecx=M32(edx,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2219946;}
L22198df:;
edx=M32(ebx,8);
M32(ebp-0x24u,0)=0x7fffu;

L22198f0:;
eax=M32(esi,4);
edi=M32(eax,8);
{u32 a=M32(edx,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2219928;}
L22198fa:;
edi=M16(edx,4);
M32(ebp-0x1cu,0)=edi;
edi=M16(eax,12);
{u16 a=M16(ebp-0x1cu,0),b=(u16)edi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221991f;}
L221990b:;
edi=M32(edx,20);
{u32 a=edi,b=M32(eax,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2219919;}
L2219913:;
edi=M32(edx,24);
{u32 a=edi,b=M32(eax,32);u32 r=a-b;(void)r;fa=a;fb=b;}
L2219919:;
M8(ebp-0x11u,0)=(((i32)fa<(i32)fb)?1:0);
goto L2219934;
L221991f:;
edi=edi-M32(ebp-0x1cu,0);
{u16 a=(u16)edi,b=M16(ebp-0x24u,0);u16 r=a-b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=(ca<cb);}}
goto L2219930;
L2219928:;
edi=edi-M32(edx,0);
{u32 a=edi,b=0x7fffffffu;u32 r=a-b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=(ca<cb);}}
L2219930:;
M8(ebp-0x11u,0)=(cf?1:0);
L2219934:;
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2219940;}
L221993a:;
esi=eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22198f0;}
L2219940:;
edx=M32(ebp-0x28u,0);
edi=M32(ebx,8);
L2219946:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221996f;}
L221994a:;
ecx=M32(esi,4);
eax=M32(edi,0);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221996f;}
L2219954:;
ecx=M32(ebx,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22199c4;}
L221995b:;
{u32 a=M32(edi,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
if(((i32)fa<=(i32)fb)){goto L221996a;}
L2219965:;
{u32 t=M32(eax,8);CP(0x2219968)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L22199ac;
L221996a:;
{u32 t=M32(eax,4);CP(0x221996d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L22199ac;
L221996f:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22199a2;}
L2219973:;
eax=M32(edi,0);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22199a2;}
L221997a:;
ecx=M32(ebx,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22199c4;}
L2219981:;
{u32 a=M32(esi,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
if(((i32)fa<=(i32)fb)){goto L2219990;}
L221998b:;
{u32 t=M32(eax,8);CP(0x221998e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L2219993;
L2219990:;
{u32 t=M32(eax,4);CP(0x2219993)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L2219993:;
ecx=M32(ebp-0x20u,0);
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x22199a0)g_esp=esp;eax=f_2210ea0(ecx,0);esp+=12;edx=RG(edx);
esi=M32(eax,0);
L22199a2:;
ecx=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x22199ac)g_esp=esp;eax=f_2211190(ecx,edx);esp+=12;edx=RG(edx);
L22199ac:;
eax=M32(ebp-0x18u,0);
L22199af:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L22199c4:;
esp-=4;M32(esp,0)=0x3772630u;
esp-=4;M32(esp,0)=0x38u;
esp-=4;M32(esp,0)=0x3989a98u;
ecx=(ebp-0x34u);
CP(0x22199d8)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
esp-=4;M32(esp,0)=0x3766da3u;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x22199ea)g_esp=esp;eax=f_1a46be0(0,edx);esp=RG(esp);
TRAP(0x22199ea);
}
u32 f_22199f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L22199f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=(ebx&0xffffff00u)|(u8)(0);
M32(ebp-0x14u,0)=ecx;
M8(ebp-0x1u,0)=(u8)ebx;
edi=M32(edi,0);
esi=M32(edi,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2219b8a;}
L2219a10:;
ecx=M32(ebp,12);
ebx=(esi+8);
eax=(eax&0xffffff00u)|(u8)(M8(ebx,6));
M8(ebp-0x18u,0)=(u8)eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(eax,32);CP(0x2219a24)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2219a67;}
L2219a28:;
{u8 a=M8(eax,96),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2219a67;}
L2219a2e:;
eax=M32(ebp,20);
{u8 a=M8(eax,1),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2219a51;}
L2219a37:;
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)eax,b=M8(ebx,6);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2219a51;}
L2219a3e:;
eax=M32(ebp,16);
ecx=M32(ebp-0x14u,0);
M8(eax,1)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x2219a4d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x1u,0)=0x1u;
L2219a51:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,6));
ecx=M32(ebp,20);
M8(ebp-0x3u,0)=(u8)eax;
M8(ebp-0x2u,0)=0x1u;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x3u,0));
goto L2219b5c;
L2219a67:;
ecx=M32(ebp,12);
eax=(eax&0xffffff00u)|(u8)(M8(ebx,6));
M8(ebp-0x1cu,0)=(u8)eax;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(eax,32);CP(0x2219a78)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2219a86;}
L2219a7c:;
{u8 a=M8(eax,96),b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2219b5f;}
L2219a86:;
eax=M32(ebp,16);
{u8 a=M8(eax,1),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2219a9a;}
L2219a8f:;
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)eax,b=M8(ebx,6);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2219b38;}
L2219a9a:;
eax=M32(ebp,20);
{u8 a=M8(eax,1),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2219b4b;}
L2219aa7:;
eax=M8(eax,0);
ecx=M32(ebp,12);
M8(ebp-0x24u,0)=(u8)eax;
eax=M8(ebx,6);
M8(ebp-0x20u,0)=(u8)eax;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,32);CP(0x2219abf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x10u,0)=eax;
eax=M32(ebp,12);
ecx=M32(eax,0);
edx=M32(ecx,32);
ecx=eax;
{u32 t=edx;CP(0x2219ad1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x10u,0);
M32(ebp-0xcu,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2219b38;}
L2219adb:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2219b38;}
L2219adf:;
{u8 a=M8(ecx,96),b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2219aea;}
L2219ae5:;
ecx=M32(ecx,48);
goto L2219b0b;
L2219aea:;
CP(0x2219aef)g_esp=esp;eax=f_22202b0(ecx,0);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2219b02;}
L2219af3:;
edx=M32(eax,0);
ecx=eax;
{u32 t=M32(edx,40);CP(0x2219afa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x10u,0)=eax;
eax=M32(ebp-0xcu,0);
goto L2219b0e;
L2219b02:;
eax=M32(ebp-0x10u,0);
ecx=M32(eax,88);
eax=M32(ebp-0xcu,0);
L2219b0b:;
M32(ebp-0x10u,0)=ecx;
L2219b0e:;
{u8 a=M8(eax,96),b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2219b19;}
L2219b14:;
eax=M32(eax,48);
goto L2219b33;
L2219b19:;
ecx=eax;
CP(0x2219b20)g_esp=esp;eax=f_22202b0(ecx,0);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2219b2d;}
L2219b24:;
edx=M32(eax,0);
ecx=eax;
{u32 t=M32(edx,40);CP(0x2219b2b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2219b33;
L2219b2d:;
eax=M32(ebp-0xcu,0);
eax=M32(eax,88);
L2219b33:;
{u32 a=M32(ebp-0x10u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2219b4b;}
L2219b38:;
eax=M32(ebp,20);
ecx=M32(ebp-0x14u,0);
M8(eax,1)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x2219b47)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x1u,0)=0x1u;
L2219b4b:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,6));
ecx=M32(ebp,16);
M8(ebp-0x5u,0)=(u8)eax;
M8(ebp-0x4u,0)=0x1u;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x5u,0));
L2219b5c:;
M16(ecx,0)=(u16)eax;
L2219b5f:;
ecx=M32(ebp-0x14u,0);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0x2219b6b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=eax;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2219b79;}
L2219b72:;
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
M8(ebp-0x1u,0)=(u8)ebx;
goto L2219b80;
L2219b79:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2219bb4;}
L2219b7d:;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
L2219b80:;
esi=M32(esi,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2219a10;}
L2219b8a:;
esi=M32(ebp,8);
edx=M32(esi,0);
SG(ebx);CP(0x2219b94)g_esp=esp;eax=f_2211120(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,0);
edi=M32(esp,0);esp+=4;
M32(eax,0)=eax;
eax=M32(esi,0);
M32(eax,4)=eax;
eax=0;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
M32(esi,4)=0x0u;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)((!((i8)fr==0)?1:0));
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
L2219bb4:;
esi=M32(ebp,8);
edx=M32(esi,0);
SG(ebx);CP(0x2219bbe)g_esp=esp;eax=f_2211120(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,0);
edi=M32(esp,0);esp+=4;
M32(eax,0)=eax;
eax=M32(esi,0);
M32(eax,4)=eax;
eax=ebx;
M32(esi,4)=0x0u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
u32 f_2219be0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L2219be0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,0);
eax=M32(eax,8);
{u32 t=eax;CP(0x2219bed)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2219bfb;}
L2219bf1:;
eax=0x3u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L2219bfb:;
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2219c0a;}
L2219c02:;
eax=(ecx+5);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L2219c0a:;
eax=M32(esi,8);
esi=M32(esp,0);esp+=4;
eax=M32(eax,0);
eax=M32(eax,8);
M32(ecx,0)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2219c20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2219c20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,0);
eax=M32(eax,8);
{u32 t=eax;CP(0x2219c2d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2219c3b;}
L2219c31:;
eax=0x3u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L2219c3b:;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2219c4c;}
L2219c43:;
eax=(edi+5);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L2219c4c:;
ecx=M32(esi,8);
eax=M32(ecx,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2219c65;}
L2219c55:;
esi=M32(ebp,8);
L2219c58:;
edx=M32(eax,8);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2219c70;}
L2219c5f:;
eax=M32(eax,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2219c58;}
L2219c65:;
edi=M32(esp,0);esp+=4;
eax=0x2u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L2219c70:;
M32(edi,0)=edx;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_2219c80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2219c80:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2219c89;}
L2219c86:;
eax=0;
esp+=4;g_esp=esp;return eax;
L2219c89:;
eax=M32(ecx,8);
eax=M32(eax,0);
eax=eax+0x8u;
esp+=4;g_esp=esp;return eax;
}
u32 f_2219ca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2219ca0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28351c5u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x70u;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,0);
eax=M32(eax,8);
{u32 t=eax;CP(0x2219cc5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2219ce1;}
L2219cc9:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
M8(eax,104)=0x0u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L2219ce1:;
eax=M32(edi,8);
ecx=(ebp-0x7cu);
esp-=4;M32(esp,0)=esi;
eax=M32(eax,0);
eax=eax+0x8u;
esp-=4;M32(esp,0)=eax;
CP(0x2219cf3)g_esp=esp;eax=f_221cf40(ecx,0);esp+=8;edx=RG(edx);
M8(ebp-0x14u,0)=0x1u;
M32(ebp-0x4u,0)=0x0u;
eax=M32(edi,8);
esi=M32(eax,0);
ecx=M32(esi,0);
{u32 t=(edi+12);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(esi,4);
M32(eax,0)=ecx;
eax=M32(esi,4);
M32(ecx,4)=eax;
ecx=(esi+8);
SG(ebx);SG(edi);CP(0x2219d1b)g_esp=esp;eax=f_221cff0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x2219d25)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,8);
esp=esp+0x4u;
M8(esi,104)=0x0u;
M8(ebp-0x4u,0)=0x3u;
{u8 a=M8(ebp-0x14u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2219d56;}
L2219d39:;
eax=(ebp-0x7cu);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x2219d44)g_esp=esp;eax=f_221cf40(ecx,0);esp+=8;edx=RG(edx);
{u8 a=M8(ebp-0x14u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(esi,104)=0x1u;
if((fa==fb)){goto L2219d56;}
L2219d4e:;
ecx=(ebp-0x7cu);
SG(ebx);SG(edi);CP(0x2219d56)g_esp=esp;eax=f_221cff0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L2219d56:;
ecx=M32(ebp-0xcu,0);
eax=esi;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2219d70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L2219d70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4b80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,0);
eax=M32(eax,8);
{u32 t=eax;CP(0x2219d95)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2219daf;}
L2219d99:;
eax=0x3u;
edi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L2219daf:;
eax=M32(edi,8);
ecx=M32(ebp,8);
eax=M32(eax,0);
edx=M32(eax,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2219e10;}
L2219dbe:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2219dcb;}
L2219dc6:;
{u32 t=M32(eax,8);CP(0x2219dc9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2219dce;
L2219dcb:;
{u32 t=M32(eax,4);CP(0x2219dce)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L2219dce:;
eax=M32(edi,8);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,0);
ecx=M32(esi,0);
{u32 t=(edi+12);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(esi,4);
M32(eax,0)=ecx;
eax=M32(esi,4);
M32(ecx,4)=eax;
ecx=(esi+8);
SG(ebx);SG(edi);CP(0x2219dec)g_esp=esp;eax=f_221cff0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x2219df9)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=0;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L2219e10:;
esp-=4;M32(esp,0)=0x3772630u;
esp-=4;M32(esp,0)=0x38u;
esp-=4;M32(esp,0)=0x3989a98u;
ecx=(ebp-0x18u);
CP(0x2219e24)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
esp-=4;M32(esp,0)=0x3766da3u;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x2219e36)g_esp=esp;eax=f_1a46be0(0,edx);esp=RG(esp);
TRAP(0x2219e36);
}
u32 f_2219e40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2219e40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28351edu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=ecx+0x8u;
M32(ebp-0x10u,0)=eax;
edi=0;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x4u,0)=edi;
eax=M32(ecx,0);
M32(ebp,8)=eax;
esi=M32(eax,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2219f24;}
L2219e84:;
edi=M32(ebp,16);
ecx=eax;
edx=M32(ebp,12);

L2219e90:;
eax=M32(esi,0);
M32(ebp,16)=eax;
eax=M32(esi,8);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2219f16;}
L2219e9c:;
ecx=ebx;
ecx=ecx-eax;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L2219eae;}
L2219ea8:;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2219f13;}
L2219eac:;
goto L2219eb0;
L2219eae:;
if((ca>=cb)){goto L2219f13;}
L2219eb0:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2219ed6;}
L2219eb4:;
ecx=ebx;
ecx=ecx-edx;
edx=eax;
edx=edx-ecx;
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2219eca;}
L2219ec4:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2219f10;}
L2219ec8:;
goto L2219ed6;
L2219eca:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2219f10;}
L2219ece:;
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2219f10;}
L2219ed6:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2219f6a;}
L2219ede:;
{u32 a=M32(esi,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=edi;
eax=M32(edi,0);
esp-=4;M32(esp,0)=0x1u;
if(((i32)fa<=(i32)fb)){goto L2219eef;}
L2219eea:;
{u32 t=M32(eax,8);CP(0x2219eed)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L2219ef2;
L2219eef:;
{u32 t=M32(eax,4);CP(0x2219ef2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L2219ef2:;
eax=M32(ebp-0x18u,0);
{u32 t=(eax+4);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
ecx=M32(esi,0);
M32(esi,0)=0x0u;
eax=M32(esi,4);
M32(eax,0)=ecx;
M32(ecx,4)=eax;
eax=M32(ebp-0x10u,0);
M32(eax,0)=esi;
M32(ebp-0x10u,0)=esi;
L2219f10:;
edx=M32(ebp,12);
L2219f13:;
ecx=M32(ebp,8);
L2219f16:;
esi=M32(ebp,16);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2219e90;}
L2219f21:;
edi=M32(ebp-0x14u,0);
L2219f24:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2219f57;}
L2219f2f:;

L2219f30:;
esi=M32(edi,0);
ecx=(edi+8);
SG(ebx);SG(edi);CP(0x2219f3a)g_esp=esp;eax=f_221cff0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x2219f47)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
edi=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2219f30;}
L2219f57:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L2219f6a:;
esp-=4;M32(esp,0)=0x3772630u;
esp-=4;M32(esp,0)=0x38u;
esp-=4;M32(esp,0)=0x3989a98u;
ecx=(ebp-0x24u);
CP(0x2219f7e)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
esp-=4;M32(esp,0)=0x3766da3u;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x2219f90)g_esp=esp;eax=f_1a46be0(0,edx);esp=RG(esp);
TRAP(0x2219f90);
}
u32 f_2219fa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2219fa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,40);CP(0x2219fb0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_2219fc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2219fc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283520du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=ecx+0x8u;
eax=(ebp-0x18u);
edi=0;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x18u,0)=edi;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x4u,0)=edi;
eax=M32(ecx,0);
M32(ebp-0x10u,0)=eax;
esi=M32(eax,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221a053;}
L2219ffd:;
edi=M32(ebp,12);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp,8));
L221a003:;
ebx=M32(esi,0);
{u8 a=M8(esi,14),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221a04a;}
L221a00a:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221a09a;}
L221a012:;
{u32 a=M32(esi,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=edi;
eax=M32(edi,0);
esp-=4;M32(esp,0)=0x1u;
if(((i32)fa<=(i32)fb)){goto L221a023;}
L221a01e:;
{u32 t=M32(eax,8);CP(0x221a021)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L221a026;
L221a023:;
{u32 t=M32(eax,4);CP(0x221a026)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L221a026:;
eax=M32(ebp-0x1cu,0);
{u32 t=(eax+4);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
ecx=M32(esi,0);
M32(esi,0)=0x0u;
eax=M32(esi,4);
M32(eax,0)=ecx;
M32(ecx,4)=eax;
eax=M32(ebp-0x14u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp,8));
M32(eax,0)=esi;
eax=M32(ebp-0x10u,0);
M32(ebp-0x14u,0)=esi;
L221a04a:;
esi=ebx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221a003;}
L221a050:;
edi=M32(ebp-0x18u,0);
L221a053:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221a087;}
L221a05e:;

L221a060:;
esi=M32(edi,0);
ecx=(edi+8);
SG(ebx);SG(edi);CP(0x221a06a)g_esp=esp;eax=f_221cff0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x221a077)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
edi=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L221a060;}
L221a087:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L221a09a:;
esp-=4;M32(esp,0)=0x3772630u;
esp-=4;M32(esp,0)=0x38u;
esp-=4;M32(esp,0)=0x3989a98u;
ecx=(ebp-0x28u);
CP(0x221a0ae)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
esp-=4;M32(esp,0)=0x3766da3u;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x221a0c0)g_esp=esp;eax=f_1a46be0(0,edx);esp=RG(esp);
TRAP(0x221a0c0);
}
u32 f_221a0d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L221a0d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,8);
ebx=0;
esi=M32(edi,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221a115;}
L221a0e5:;
ecx=M32(esi,108);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221a10a;}
L221a0ec:;
{u32 a=M32(esi,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221a10f;}
L221a0f2:;
{u32 a=M32(esi,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221a10f;}
L221a0f8:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x221a0fd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
M32(ebp,8)=ecx;
goto L221a10d;
L221a10a:;
ecx=M32(ebp,8);
L221a10d:;
ebx=ebx+ecx;
L221a10f:;
esi=M32(esi,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221a0e5;}
L221a115:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_221a120(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L221a120:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=M32(esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221a140;}
L221a135:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L221a140:;
eax=M32(esi,8);
ecx=M32(eax,4);
eax=M32(eax,0);
ebx=M32(ecx,8);
ebx=ebx-M32(eax,8);
ecx=M32(ecx,108);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221a1ab;}
L221a155:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x221a15a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221a1ab;}
L221a15e:;
eax=M32(esi,8);
eax=M32(eax,4);
ecx=M32(eax,108);
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x221a16c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=M8(ebp,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=eax;
if((fa==fb)){goto L221a1ab;}
L221a174:;
eax=M32(esi,8);
eax=M32(eax,4);
ecx=M32(eax,108);
eax=M32(ecx,0);
eax=M32(eax,8);
{u32 t=eax;CP(0x221a184)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L221a1ab;}
L221a188:;
eax=M32(esi,8);
ecx=M32(eax,4);
ecx=M32(ecx,104);
CP(0x221a196)g_esp=esp;eax=f_220ac70(ecx,0);esp+=4;
ecx=eax;
eax=0x10624dd3u;
{u64 r=(u64)eax*M32(ebp,12);eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx*edx;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=ecx;}
L221a1ab:;
eax=(ebx+edi);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_221a1c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L221a1c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,8);
esi=M32(edi,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221a204;}
L221a1cf:;
ebx=M32(ebp,8);
L221a1d2:;
ecx=M32(esi,108);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221a1e4;}
L221a1d9:;
eax=M32(ecx,0);
eax=M32(eax,8);
{u32 t=eax;CP(0x221a1e0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L221a20d;}
L221a1e4:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,14));
ecx=ebx;
M8(ebp,8)=(u8)eax;
eax=M32(ebx,0);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,32);CP(0x221a1f4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221a1fe;}
L221a1f8:;
{u8 a=M8(eax,96),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221a20d;}
L221a1fe:;
esi=M32(esi,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221a1d2;}
L221a204:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L221a20d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_221a280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L221a280:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=(u16)esi;
eax=(u16)edx;
eax=eax-ecx;
{u32 a=eax,b=0x8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221a2a4;}
L221a299:;
{u16 a=(u16)edx,b=(u16)esi;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(((fa>fb)?1:0));
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L221a2a4:;
{u16 a=(u16)edx,b=(u16)esi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221a2bc;}
L221a2a9:;
edx=edx-esi;
eax=0x8000u;
{u16 a=(u16)edx,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L221a2bc;}
L221a2b5:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L221a2bc:;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_221a2d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L221a2d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x10624dd3u;
{i64 r=(i64)(i32)eax*(i32)M32(ebp,8);eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ecx,24)=eax;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_221a2f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L221a2f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x58u;
edx=M32(ebp,8);
eax=(u16)edx;
M32(esp,28)=eax;
eax=(eax&0xffff0000u)|(u16)((u16)edx);
eax=(eax&0xffff0000u)|(u16)((u16)eax-M16(ecx,0));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=(u16)eax;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,4));
{u16 a=(u16)eax;u16 r=a+1;eax=(eax&0xffff0000u)|(u16)(r);}
M32(esp,24)=ecx;
ecx=(u16)eax;
esi=(u16)eax;
eax=(u16)edx;
M32(esp,44)=edi;
M32(esp,28)=ecx;
M32(esp,32)=eax;

L221a330:;
eax=(u16)esi;
M32(esp,40)=eax;
eax=M32(esp,32);
ecx=(u16)esi;
eax=eax-ecx;
{u32 a=eax,b=0x8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221a35d;}
L221a347:;
eax=M32(esp,36);
{u16 a=(u16)eax,b=M16(esp,40);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L221a41c;}
L221a356:;
edx=0x8000u;
goto L221a378;
L221a35d:;
{u16 a=(u16)edx,b=(u16)esi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221a41c;}
L221a366:;
eax=edx;
edx=0x8000u;
eax=eax-esi;
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L221a41c;}
L221a378:;
eax=(u16)edi;
eax=eax-ecx;
{u32 a=eax,b=0x8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221a38e;}
L221a384:;
{u16 a=(u16)edi,b=(u16)esi;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(esp,23)=((fa>fb)?1:0);
goto L221a3a6;
L221a38e:;
{u16 a=(u16)edi,b=(u16)esi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221a3a1;}
L221a393:;
eax=edi;
M8(esp,23)=0x1u;
eax=eax-esi;
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L221a3a6;}
L221a3a1:;
M8(esp,23)=0x0u;
L221a3a6:;
edx=M32(esp,24);
eax=(eax&0xffff0000u)|(u16)((u16)esi);
edi=M32(esp,24);
M32(esp,52)=0x0u;
eax=(eax&0xffff0000u)|(u16)((u16)eax-M16(edx,4));
ecx=(u16)eax;
ecx=ecx*M32(edx,28);
ecx=ecx+M32(edx,8);
eax=ecx;
M32(esp,56)=ecx;
eax=eax-M32(edx,16);
ecx=edi;
edx=0;
ecx=ecx+0x20u;
{u32 d=M32(edi,24);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x221a3d7);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(esp,48)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esp,23));
M8(esp,60)=(u8)eax;
eax=M32(esp,28);
x0=MV(esp,48);
M16(esp,72)=(u16)eax;
eax=(esp+72);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
MV(esp,88)=x0;
CP(0x221a405)g_esp=esp;eax=f_221a740(ecx,0);esp+=12;
edi=M32(esp,44);
{u32 a=esi;u32 r=a+1;esi=r;}
edx=M32(ebp,8);
eax=(u16)esi;
M32(esp,28)=eax;
esi=(u16)esi;
goto L221a330;
L221a41c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_221a430(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L221a430:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
edx=M32(ebp,8);
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221a488;}
L221a441:;
{u32 a=edx,b=0x1f4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L221a4e4;}
L221a44d:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,4));
esi=(ecx+32);
eax=(eax&0xffff0000u)|(u16)((u16)eax-(u16)edx);
M32(ecx,40)=edx;
{u16 a=(u16)eax;u16 r=a-1;eax=(eax&0xffff0000u)|(u16)(r);}
ecx=esi;
eax=(u16)eax;
M32(esp,12)=eax;
eax=(esp+12);
esp-=4;M32(esp,0)=eax;
eax=(esp+24);
esp-=4;M32(esp,0)=eax;
CP(0x221a474)g_esp=esp;eax=f_221a550(ecx,0);esp+=12;
edx=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,0);esp-=4;M32(esp,0)=t;}
CP(0x221a481)g_esp=esp;eax=f_21c3c50(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L221a488:;
esp-=4;M32(esp,0)=0x3989becu;
esp-=4;M32(esp,0)=0xc6u;
esp-=4;M32(esp,0)=0x3989b50u;
ecx=(esp+40);
CP(0x221a4a0)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
esi=eax;
M32(esp,20)=edx;
eax=(esp+11);
M32(esp,12)=0x0u;
M32(esp,24)=eax;
eax=(esp+20);
ecx=eax;
M32(esp,16)=eax;
CP(0x221a4c5)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
ecx=(esp+12);
edx=eax;
CP(0x221a4d0)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x39527b8u;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x221a4e4)g_esp=esp;eax=f_1a46be0(0,edx);esp=RG(esp);
TRAP(0x221a4e4);
L221a4e4:;
esp-=4;M32(esp,0)=0x3989bbcu;
esp-=4;M32(esp,0)=0xc9u;
esp-=4;M32(esp,0)=0x3989b50u;
ecx=(esp+40);
CP(0x221a4fc)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
esi=eax;
M32(esp,20)=edx;
eax=(esp+11);
M32(esp,12)=0x1f4u;
M32(esp,24)=eax;
eax=(esp+20);
ecx=eax;
M32(esp,16)=eax;
CP(0x221a521)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
ecx=(esp+12);
edx=eax;
CP(0x221a52c)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x394dd24u;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x221a540)g_esp=esp;eax=f_1a46be0(0,edx);esp=RG(esp);
TRAP(0x221a540);
}
u32 f_221a550(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L221a550:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,0);
eax=M32(esi,4);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221a593;}
L221a560:;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
ecx=M16(ecx,0);
edx=ecx;
ebx=ecx;
M32(ebp-0x4u,0)=edx;

L221a570:;
ecx=M16(eax,16);
edi=ecx;
edx=ecx;
ecx=ecx-ebx;
{u32 a=ecx,b=0x8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221a59f;}
L221a582:;
{u16 a=(u16)edi,b=M16(ebp-0x4u,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L221a5b0;}
L221a588:;
eax=M32(eax,8);
L221a58b:;
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221a570;}
L221a591:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L221a593:;
eax=M32(ebp,8);
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L221a59f:;
{u16 a=(u16)edx,b=(u16)ebx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221a588;}
L221a5a4:;
edx=edx-ebx;
ecx=0x8000u;
{u16 a=(u16)edx,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L221a588;}
L221a5b0:;
esi=eax;
eax=M32(eax,0);
goto L221a58b;
}
u32 f_221a5c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L221a5c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
eax=ecx;
M32(esp,24)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=M32(eax,0);
ebx=eax;
esp-=4;M32(esp,0)=edi;
M32(esp,28)=eax;
edx=M32(eax,4);
esi=edx;
M32(esp,32)=edx;
{u8 a=M8(esi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221a67f;}
L221a5ed:;
eax=M32(ebp,8);
eax=M16(eax,0);
ecx=eax;
edx=eax;
M32(esp,24)=ecx;

L221a600:;
ecx=M16(esi,16);
eax=ecx;
edi=ecx;
M32(esp,16)=eax;
eax=edx;
eax=eax-ecx;
{u32 a=eax,b=0x8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221a623;}
L221a617:;
{u16 a=M16(esp,24),b=(u16)edi;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L221a63f;}
L221a61e:;
esi=M32(esi,8);
goto L221a675;
L221a623:;
{u16 a=(u16)edx,b=(u16)edi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221a63b;}
L221a628:;
eax=edx;
eax=eax-edi;
edi=0x8000u;
{u16 a=(u16)eax,b=(u16)edi;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L221a63b;}
L221a636:;
esi=M32(esi,8);
goto L221a675;
L221a63b:;
edi=M32(esp,16);
L221a63f:;
{u8 a=M8(ebx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221a66f;}
L221a645:;
eax=M16(esi,16);
ecx=ecx-edx;
{u32 a=ecx,b=0x8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221a65c;}
L221a653:;
{u16 a=(u16)edi,b=M16(esp,24);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L221a66f;}
L221a65a:;
goto L221a66d;
L221a65c:;
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221a66f;}
L221a661:;
eax=eax-edx;
ecx=0x8000u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L221a66f;}
L221a66d:;
ebx=esi;
L221a66f:;
M32(esp,28)=esi;
esi=M32(esi,0);
L221a675:;
{u8 a=M8(esi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221a600;}
L221a67b:;
edx=M32(esp,32);
L221a67f:;
{u8 a=M8(ebx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221a687;}
L221a685:;
edx=M32(ebx,0);
L221a687:;
{u8 a=M8(edx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221a6c1;}
L221a68d:;
eax=M32(ebp,8);
eax=M16(eax,0);
ecx=eax;
edi=eax;
M32(esp,24)=ecx;

L221a6a0:;
eax=M16(edx,16);
esi=eax;
ecx=eax;
eax=eax-edi;
{u32 a=eax,b=0x8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221a6f7;}
L221a6b1:;
{u16 a=(u16)esi,b=M16(esp,24);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L221a708;}
L221a6b8:;
edx=M32(edx,8);
L221a6bb:;
{u8 a=M8(edx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221a6a0;}
L221a6c1:;
edi=M32(esp,28);
esi=0;
eax=edi;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221a728;}
L221a6cd:;

L221a6d0:;
ecx=M32(eax,8);
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221a70e;}
L221a6da:;
ecx=M32(eax,4);
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221a6f3;}
L221a6e3:;
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221a6f3;}
L221a6e8:;
eax=ecx;
ecx=M32(ecx,4);
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221a6e3;}
L221a6f3:;
eax=ecx;
goto L221a724;
L221a6f7:;
{u16 a=(u16)ecx,b=(u16)edi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221a6b8;}
L221a6fc:;
ecx=ecx-edi;
eax=0x8000u;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L221a6b8;}
L221a708:;
ebx=edx;
edx=M32(edx,0);
goto L221a6bb;
L221a70e:;
eax=ecx;
edx=M32(eax,0);
{u8 a=M8(edx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221a724;}
L221a718:;
ecx=M32(edx,0);
eax=edx;
edx=ecx;
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221a718;}
L221a724:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221a6d0;}
L221a728:;
ecx=M32(esp,36);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
CP(0x221a733)g_esp=esp;eax=f_21c3c50(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_221a740(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L221a740:;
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
esp-=4;M32(esp,0)=0x2747e7du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,12);
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
edi=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x221a783)g_esp=esp;eax=f_221a930(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(eax,0));
eax=M32(eax,8);
M64(ebp-0x2cu,0)=v_lo64(x0);
M32(ebp-0x24u,0)=eax;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L221a7ae;}
L221a796:;
eax=M32(ebp-0x2cu,0);
L221a799:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
L221a7ae:;
{u32 a=M32(edi,4),b=0x6666666u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221a91e;}
L221a7bb:;
eax=M32(edi,0);
M32(ebp-0x14u,0)=eax;
M32(ebp-0x20u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x28u;
M32(ebp-0x1cu,0)=0x0u;
SG(ebx);CP(0x221a7d8)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
M32(ebp-0x18u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221a908;}
L221a7e8:;
ecx=(ecx&0xffff0000u)|(u16)(M16(esi,0));
eax=M32(ebp-0x14u,0);
M16(edx,16)=(u16)ecx;
x0=MV(esi,8);
ecx=M32(ebp-0x2cu,0);
MV(edx,24)=x0;
M32(edx,0)=eax;
M32(edx,4)=eax;
M32(edx,8)=eax;
M16(edx,12)=0x0u;
eax=M32(edi,0);
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp-0x14u,0)=eax;
M32(edx,4)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221a82d;}
L221a81a:;
M32(eax,0)=edx;
M32(eax,4)=edx;
M32(eax,8)=edx;
eax=edx;
M8(edx,12)=0x1u;
goto L221a799;
L221a82d:;
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221a840;}
L221a833:;
M32(ecx,8)=edx;
{u32 a=ecx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221a848;}
L221a83b:;
M32(eax,8)=edx;
goto L221a848;
L221a840:;
M32(ecx,0)=edx;
{u32 a=ecx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221a848;}
L221a846:;
M32(eax,0)=edx;
L221a848:;
eax=M32(edx,4);
esi=edx;
{u8 a=M8(eax,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221a8f7;}
L221a857:;
eax=M32(esi,4);
edx=M32(eax,4);
ecx=M32(edx,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221a89b;}
L221a863:;
ecx=M32(edx,8);
{u8 a=M8(ecx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221a8a1;}
L221a86c:;
{u32 a=esi,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221a87b;}
L221a871:;
esi=eax;
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x221a87b)g_esp=esp;eax=f_70f3b0(ecx,0);esp+=8;edx=RG(edx);
L221a87b:;
eax=M32(esi,4);
ecx=edi;
M8(eax,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
CP(0x221a899)g_esp=esp;eax=f_70f350(ecx,0);esp+=8;edx=RG(edx);
goto L221a8e7;
L221a89b:;
{u8 a=M8(ecx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221a8bb;}
L221a8a1:;
M8(eax,12)=0x1u;
M8(ecx,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
esi=M32(eax,4);
goto L221a8e7;
L221a8bb:;
{u32 a=esi,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221a8c9;}
L221a8bf:;
esi=eax;
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x221a8c9)g_esp=esp;eax=f_70f350(ecx,0);esp+=8;edx=RG(edx);
L221a8c9:;
eax=M32(esi,4);
ecx=edi;
M8(eax,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
CP(0x221a8e7)g_esp=esp;eax=f_70f3b0(ecx,0);esp+=8;edx=RG(edx);
L221a8e7:;
eax=M32(esi,4);
{u8 a=M8(eax,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221a857;}
L221a8f4:;
edx=M32(ebp-0x18u,0);
L221a8f7:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,4);
M8(eax,12)=0x1u;
eax=edx;
goto L221a799;
L221a908:;
ecx=(ebp-0x38u);
CP(0x221a910)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
CP(0x221a91e)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L221a91e:;
CP(0x221a923)g_esp=esp;eax=f_70fa50(0,0);esp=RG(esp);
TRAP(0x221a923);
}
u32 f_221a930(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L221a930:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
eax=ecx;
M32(ebp-0x8u,0)=eax;
{u8 a=M8(edi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(eax,0);
M32(ebp-0x4u,0)=ecx;
if((fa==fb)){goto L221a992;}
L221a94c:;
eax=M32(ecx,4);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221a976;}
L221a955:;
eax=M32(ebp,16);
eax=M16(eax,0);
esp-=4;M32(esp,0)=eax;
esi=eax;
eax=M32(ecx,8);
eax=M16(eax,16);
esp-=4;M32(esp,0)=eax;
CP(0x221a96b)g_esp=esp;eax=f_221a280(0,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L221aaad;}
L221a973:;
ecx=M32(ebp-0x4u,0);
L221a976:;
eax=M32(ebp,8);
ecx=M32(ecx,8);
M32(eax,0)=ecx;
M8(eax,8)=0x0u;
M32(eax,4)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L221a992:;
eax=M32(ebp,16);
esi=M16(edi,16);
esp-=4;M32(esp,0)=esi;
ebx=M16(eax,0);
esp-=4;M32(esp,0)=ebx;
{u32 a=edi,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221a9c8;}
L221a9a2:;
CP(0x221a9a7)g_esp=esp;eax=f_221a280(0,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L221aa6f;}
L221a9af:;
eax=M32(ebp,8);
M32(eax,0)=edi;
M32(eax,4)=0x1u;
M8(eax,8)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L221a9c8:;
CP(0x221a9cd)g_esp=esp;eax=f_221a280(0,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L221aa73;}
L221a9d5:;
esi=M32(edi,0);
eax=edi;
{u8 a=M8(esi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221aa14;}
L221a9df:;
esi=M32(edi,4);
edx=edi;
{u8 a=M8(esi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221aa0b;}
L221a9ea:;
ecx=edi;

L221a9f0:;
edx=ecx;
M32(ebp-0x4u,0)=esi;
M32(ebp,12)=esi;
{u32 a=ecx,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221aa0b;}
L221a9fc:;
eax=esi;
esi=M32(esi,4);
ecx=eax;
edx=eax;
{u8 a=M8(esi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221a9f0;}
L221aa0b:;
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){esi=edx;}
goto L221aa2b;
L221aa14:;
eax=M32(esi,8);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221aa2b;}
L221aa1d:;

L221aa20:;
esi=eax;
eax=M32(esi,8);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221aa20;}
L221aa2b:;
eax=M16(esi,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x221aa36)g_esp=esp;eax=f_221a280(0,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L221aa6f;}
L221aa3a:;
eax=M32(esi,8);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,13));
eax=M32(ebp,8);
M8(eax,8)=0x0u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L221aa5d;}
L221aa4b:;
M32(eax,0)=esi;
M32(eax,4)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L221aa5d:;
M32(eax,0)=edi;
M32(eax,4)=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L221aa6f:;
esi=ebx;
goto L221aaad;
L221aa73:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x221aa7a)g_esp=esp;eax=f_221a280(0,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L221ab50;}
L221aa82:;
ecx=(ebp+12);
M32(ebp,12)=edi;
CP(0x221aa8d)g_esp=esp;eax=f_6fb950(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(eax,0);
M32(ebp-0x4u,0)=edx;
{u8 a=M8(edx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221ab2d;}
L221aa9c:;
eax=M16(edx,16);
esi=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x221aaa9)g_esp=esp;eax=f_221a280(0,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L221ab2a;}
L221aaad:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x8u,0);
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
ebx=(u16)esi;
CP(0x221aabf)g_esp=esp;eax=f_20d8320(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0xcu,0);
{u8 a=M8(edi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221aae5;}
L221aac8:;
eax=M16(edi,16);
ecx=eax;
edx=eax;
eax=(u16)esi;
M32(ebp,16)=ecx;
ecx=ecx-eax;
{u32 a=ecx,b=0x8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221ab00;}
L221aae0:;
{u16 a=(u16)edx,b=(u16)ebx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L221ab11;}
L221aae5:;
eax=M32(ebp,8);
ecx=M32(ebp-0x14u,0);
edx=M32(ebp-0x10u,0);
M32(eax,0)=ecx;
M32(eax,4)=edx;
M8(eax,8)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L221ab00:;
{u16 a=(u16)edx,b=(u16)esi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221ab11;}
L221ab05:;
edx=edx-esi;
eax=0x8000u;
{u16 a=(u16)edx,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L221aae5;}
L221ab11:;
eax=M32(ebp,8);
M32(eax,0)=edi;
M32(eax,4)=0x2u;
M8(eax,8)=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L221ab2a:;
edx=M32(ebp-0x4u,0);
L221ab2d:;
eax=M32(edi,8);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,13));
eax=M32(ebp,8);
M8(eax,8)=0x0u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L221ab57;}
L221ab3e:;
M32(eax,0)=edx;
M32(eax,4)=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L221ab50:;
eax=M32(ebp,8);
M8(eax,8)=0x1u;
L221ab57:;
M32(eax,0)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,4)=0x0u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_221ab70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L221ab70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f1294u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x10u;
edi=ecx;
SG(ebx);CP(0x221ab96)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221abe9;}
L221ab9f:;
M32(ebp-0x10u,0)=esi;
esp-=4;M32(esp,0)=0x10u;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x221abb0)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221abff;}
L221abb7:;
M32(eax,0)=edi;
ecx=M32(edi,0);
edx=M32(edi,4);
M32(eax,8)=ecx;
ecx=M32(ebp,16);
M32(eax,12)=edx;
M32(esi,0)=eax;
eax=M32(ebp,12);
M32(esi,8)=eax;
eax=M32(ebp,8);
M32(esi,12)=ecx;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L221abe9:;
ecx=(ebp-0x2cu);
CP(0x221abf1)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x221abff)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L221abff:;
ecx=(ebp-0x20u);
CP(0x221ac07)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x221ac15)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x221ac15);
}
u32 f_221ac20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L221ac20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
eax=M32(ebp,8)*0x3e8u;
esp-=4;M32(esp,0)=esi;
esi=edx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esi,8);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x221ac39);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,12)=edi;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x221ac49)g_esp=esp;eax=f_221ab70(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_221ac60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L221ac60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2835240u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x10u,0)=esi;
eax=(ebp+8);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x221ac8f)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,32);
ecx=(esi+32);
edx=M32(ebp,36);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
M32(esi,24)=eax;
M32(esi,28)=edx;
SG(ebx);CP(0x221aca8)g_esp=esp;eax=f_221ac20(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
eax=M32(ebp,28);
M8(esi,48)=0x0u;
M32(esi,56)=0x0u;
M32(esi,60)=0x0u;
M32(esi,64)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L221acd9;}
L221accc:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp+8);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x221acd9)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L221acd9:;
ecx=M32(ebp-0xcu,0);
eax=esi;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=36;SG(ecx);SG(edx);return eax;
}
u32 f_221ad80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L221ad80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
edx=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,48));
edi=M32(ebp,12);
M32(esp,12)=edx;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L221adb2;}
L221ad9e:;
{u32 a=M32(edx,44),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L221aebc;}
L221ada7:;
if((ca<cb)){goto L221adb2;}
L221ada9:;
{u32 a=M32(edx,40),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L221aebc;}
L221adb2:;
eax=M32(ebp,16);
{u32 a=M32(edx,64),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221aebf;}
L221adbe:;
M32(edx,56)=esi;
M32(edx,60)=edi;
M32(edx,64)=eax;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L221ade1;}
L221adcb:;
M32(esp,16)=esi;
M32(esp,20)=edi;
M8(esp,24)=0x1u;
x0=MV(esp,16);
MV(edx,40)=x0;
L221ade1:;
eax=M32(edx,32);
ecx=M32(eax,0);
eax=M32(ecx,0);
edi=M32(eax,0);
{u32 b=M32(ecx,8),a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(eax,4);
{u32 c=(ca<cb)?1:0;u32 b=M32(ecx,12),a=eax;u32 r=(u32)(a-b-c);eax=r;}
ecx=M32(edx,32);
M32(esp,8)=edi;
edi=M32(ebp,12);
{u32 a=eax,b=M32(ecx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L221aeb4;}
L221ae06:;
if((fa>fb)){goto L221ae15;}
L221ae08:;
eax=M32(esp,8);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L221aeb4;}
L221ae15:;
eax=esi;
M32(esp,20)=edi;
{u32 b=M32(edx,40),a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
ecx=edi;
M32(esp,8)=eax;
{u32 c=(ca<cb)?1:0;u32 b=M32(edx,44),a=ecx;u32 r=(u32)(a-b-c);ecx=r;}
eax=M32(edx,24);
eax=eax*M32(ebp,16);
M32(esp,16)=esi;
M8(esp,24)=0x1u;
x0=MV(esp,16);
MV(edx,40)=x0;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
edi=eax;
edx=0x64u;
eax=ecx;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
edx=0x64u;
ecx=eax;
eax=M32(esp,12);
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
esp-=4;M32(esp,0)=edi;
ecx=ecx+edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x221ae64)g_esp=esp;eax=f_269d820(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,12);
edx=0x65u;
ecx=esi;
edi=eax;
SG(ebx);CP(0x221ae76)g_esp=esp;eax=f_1f51af0(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221ae83;}
L221ae7a:;
edx=edi;
ecx=eax;
CP(0x221ae83)g_esp=esp;eax=f_1f51bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
L221ae83:;
eax=M32(esi,24)*0x3e8u;
ecx=M32(esi,28);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ecx,8);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x221ae8e);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x221ae9e)g_esp=esp;eax=f_221ab70(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=(esp+8);
esp-=4;M32(esp,0)=eax;
ecx=(esi+32);
SG(ebx);CP(0x221aeab)g_esp=esp;eax=f_221aed0(ecx,edx);esp+=8;edx=RG(edx);
ecx=(esp+8);
SG(ebx);CP(0x221aeb4)g_esp=esp;eax=f_6f8350(ecx,edx);esp+=4;edx=RG(edx);
L221aeb4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L221aebc:;
eax=M32(ebp,16);
L221aebf:;
M32(edx,56)=esi;
M32(edx,60)=edi;
M32(edx,64)=eax;
goto L221adcb;
}
u32 f_221aed0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L221aed0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221af29;}
L221aef3:;
eax=M32(ecx,0);
M32(ecx,0)=0x0u;
edi=M32(esi,0);
M32(esi,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221af29;}
L221af03:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221af19;}
L221af09:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x221af16)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L221af19:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x221af26)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L221af29:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_221af50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L221af50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(edi,0)=0x3989ce4u;
eax=M32(edi,24);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L221af87;}
L221af7a:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(edi+4);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x221af87)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L221af87:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(edi,20)=0x0u;
M32(edi,24)=0xfu;
M8(edi,4)=0x0u;
if(((i8)fr==0)){goto L221afaf;}
L221af9f:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x221afac)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L221afaf:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_221afd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L221afd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
M32(ebp-0x4u,0)=0x0u;
ecx=(esi+4);
ebx=M32(esi,40);
edx=0x1u;
esp-=4;M32(esp,0)=0x32u;
{u32 t=M32(esi,32);esp-=4;M32(esp,0)=t;}
M32(esi,0)=0x3989cf4u;
SG(ebx);CP(0x221b00f)g_esp=esp;eax=f_1f519f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221b01f;}
L221b016:;
edx=ebx;
ecx=eax;
CP(0x221b01f)g_esp=esp;eax=f_1f51bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
L221b01f:;
M32(esi,0)=0x3989ce4u;
eax=M32(esi,24);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L221b03a;}
L221b02d:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(esi+4);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x221b03a)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L221b03a:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(esi,20)=0x0u;
M32(esi,24)=0xfu;
M8(esi,4)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
if(((i8)fr==0)){goto L221b069;}
L221b059:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x221b066)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L221b069:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_221b120(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L221b120:;
M32(ecx,40)=0x0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_221b130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L221b130:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
CP(0x221b150)g_esp=esp;eax=f_221b180(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L221b166;}
L221b156:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x221b163)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L221b166:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_221b180(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L221b180:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ae0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,48);
M32(edi,0)=0x3989cd4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L221b1ae;}
L221b1aa:;
ebx=0;
goto L221b1c3;
L221b1ae:;
x1=v_q(M64(edi,40));
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
x1=S_divsd(x1,x0);
ebx=S_tt(v_g(x1));
L221b1c3:;
esp-=4;M32(esp,0)=0x32u;
{u32 t=M32(edi,32);esp-=4;M32(esp,0)=t;}
edx=0x1u;
ecx=(edi+4);
SG(ebx);CP(0x221b1d5)g_esp=esp;eax=f_1f519f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221b1e5;}
L221b1dc:;
edx=ebx;
ecx=eax;
CP(0x221b1e5)g_esp=esp;eax=f_1f51bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
L221b1e5:;
M32(edi,0)=0x3989ce4u;
eax=M32(edi,24);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L221b200;}
L221b1f3:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(edi+4);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x221b200)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L221b200:;
ecx=M32(ebp-0xcu,0);
M32(edi,20)=0x0u;
M32(edi,24)=0xfu;
M8(edi,4)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_221b230(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fr=0;
L221b230:;
eax=M32(ecx,48);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L221b238;}
L221b237:;
esp+=4;g_esp=esp;return eax;
L221b238:;
x1=v_q(M64(ecx,40));
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
x1=S_divsd(x1,x0);
eax=S_tt(v_g(x1));
esp+=4;g_esp=esp;return eax;
}
u32 f_221b250(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L221b250:;
x0=(V){0,0,0,0};
M32(ecx,48)=0x0u;
M64(ecx,40)=v_lo64(x0);
esp+=4;g_esp=esp;return eax;
}
u32 f_221b260(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L221b260:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2835297u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x10u,0)=esi;
M32(esi,0)=0x3989d04u;
ecx=(esi+236);
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
M32(esi,44)=0x0u;
M32(esi,48)=0x0u;
M32(esi,52)=0x0u;
M32(esi,56)=0x0u;
M32(esi,60)=0x0u;
M32(esi,64)=0x0u;
M32(esi,68)=0x0u;
M32(esi,72)=0x0u;
M32(esi,76)=0x0u;
M32(esi,80)=0x0u;
M32(esi,84)=0x0u;
M32(esi,88)=0x0u;
M32(esi,92)=0x0u;
M32(esi,96)=0x0u;
M32(esi,100)=0x0u;
M32(esi,104)=0x0u;
M32(esi,108)=0x0u;
M32(esi,112)=0x0u;
M32(esi,116)=0x0u;
M32(esi,120)=0x0u;
M32(esi,124)=0x0u;
M32(esi,128)=0x0u;
M32(esi,132)=0x0u;
M32(esi,136)=0x0u;
M32(esi,140)=0x0u;
M32(esi,144)=0x0u;
M32(esi,148)=0x0u;
M32(esi,152)=0x0u;
M32(esi,156)=0x0u;
M32(esi,160)=0x0u;
M32(esi,164)=0x0u;
M32(esi,168)=0x0u;
M32(esi,172)=0x0u;
M32(esi,176)=0x0u;
M32(esi,180)=0x0u;
M8(esi,184)=0x0u;
M32(esi,192)=0x0u;
M32(esi,196)=0x0u;
M32(esi,200)=0x0u;
M32(esi,204)=0x0u;
M32(esi,208)=0x0u;
M32(esi,212)=0x0u;
M32(esi,216)=0x0u;
M32(esi,220)=0x0u;
M32(esi,224)=0x0u;
M32(esi,228)=0x0u;
M32(esi,232)=0x0u;
SG(ebx);CP(0x221b465)g_esp=esp;eax=f_74be60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x30u;
M32(esi,256)=0x0u;
M32(esi,260)=0x0u;
SG(ebx);CP(0x221b487)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3989c2cu,0);
ecx=eax;
M32(ebp-0x18u,0)=0x2fu;
esp=esp+0x4u;
M32(ebp-0x14u,0)=0x2fu;
MV(ecx,0)=x0;
x0=MV(0x3989c3cu,0);
MV(ecx,16)=x0;
x0=v_q(M64(0x3989c4cu,0));
M64(ecx,32)=v_lo64(x0);
eax=M32(0x3989c54u,0);
M32(ecx,40)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x3989c58u,0));
M16(ecx,44)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x3989c5au,0));
M8(ecx,46)=(u8)eax;
M8(ecx,47)=0x0u;
M32(ebp-0x28u,0)=ecx;
eax=(ebp-0x28u);
M8(ebp-0x4u,0)=0x2u;
ecx=(esi+268);
M32(esi,264)=0x3989ce4u;
esp-=4;M32(esp,0)=eax;
CP(0x221b4fa)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,292)=0xea60u;
M32(esi,296)=0x64u;
M32(esi,300)=0x0u;
M32(esi,264)=0x3989cf4u;
M32(esi,304)=0x0u;
M8(ebp-0x4u,0)=0x4u;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L221b567;}
L221b538:;
ecx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L221b556;}
L221b545:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L221b730;}
L221b556:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x221b560)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x4u;
L221b567:;
esp-=4;M32(esp,0)=0x30u;
SG(ebx);CP(0x221b56e)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3989c5cu,0);
edx=eax;
M32(ebp-0x18u,0)=0x27u;
esp=esp+0x4u;
M32(ebp-0x14u,0)=0x2fu;
M32(ebp-0x28u,0)=edx;
MV(edx,0)=x0;
x0=MV(0x3989c6cu,0);
MV(edx,16)=x0;
ecx=M32(0x3989c7cu,0);
M32(edx,32)=ecx;
eax=(eax&0xffff0000u)|(u16)(M16(0x3989c80u,0));
M16(edx,36)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x3989c82u,0));
M8(edx,38)=(u8)eax;
M8(edx,39)=0x0u;
eax=(ebp-0x28u);
M8(ebp-0x4u,0)=0x7u;
ecx=(esi+316);
M32(esi,312)=0x3989ce4u;
esp-=4;M32(esp,0)=eax;
CP(0x221b5d5)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=(V){0,0,0,0};
M32(esi,340)=0xea60u;
M32(esi,344)=0x3e8u;
M32(esi,348)=0x0u;
M32(esi,312)=0x3989cd4u;
M64(esi,352)=v_lo64(x0);
M32(esi,360)=0x0u;
M8(ebp-0x4u,0)=0x9u;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L221b64d;}
L221b61e:;
ecx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L221b63c;}
L221b62b:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L221b730;}
L221b63c:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xau;
SG(ebx);CP(0x221b646)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x9u;
L221b64d:;
esp-=4;M32(esp,0)=0x30u;
SG(ebx);CP(0x221b654)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3989c84u,0);
edx=eax;
M32(ebp-0x18u,0)=0x26u;
esp=esp+0x4u;
M32(ebp-0x14u,0)=0x2fu;
M32(ebp-0x28u,0)=edx;
MV(edx,0)=x0;
x0=MV(0x3989c94u,0);
MV(edx,16)=x0;
ecx=M32(0x3989ca4u,0);
M32(edx,32)=ecx;
eax=(eax&0xffff0000u)|(u16)(M16(0x3989ca8u,0));
M16(edx,36)=(u16)eax;
M8(edx,38)=0x0u;
eax=(ebp-0x28u);
M8(ebp-0x4u,0)=0xcu;
ecx=(esi+372);
M32(esi,368)=0x3989ce4u;
esp-=4;M32(esp,0)=eax;
CP(0x221b6b3)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x9u;
eax=M32(ebp-0x14u,0);
M32(esi,396)=0xea60u;
M32(esi,400)=0x64u;
M32(esi,404)=0x0u;
M32(esi,368)=0x3989cf4u;
M32(esi,408)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L221b718;}
L221b6f1:;
ecx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L221b70b;}
L221b6fe:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L221b730;}
L221b70b:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xdu;
SG(ebx);CP(0x221b715)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L221b718:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M8(esi,412)=0x0u;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L221b730:;
SG(ebx);SG(edi);CP(0x221b735)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x221b735);
}
u32 f_221b740(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L221b740:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ecca0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(edi,0)=0x3989d04u;
M32(ebp-0x4u,0)=0x0u;
esi=(edi+372);
ebx=M32(edi,408);
edx=0x1u;
esp-=4;M32(esp,0)=0x32u;
{u32 t=M32(edi,400);esp-=4;M32(esp,0)=t;}
ecx=esi;
M32(edi,368)=0x3989cf4u;
SG(ebx);CP(0x221b794)g_esp=esp;eax=f_1f519f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221b7a4;}
L221b79b:;
edx=ebx;
ecx=eax;
CP(0x221b7a4)g_esp=esp;eax=f_1f51bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
L221b7a4:;
M32(edi,368)=0x3989ce4u;
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L221b7c1;}
L221b7b6:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x221b7c1)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L221b7c1:;
ecx=(edi+312);
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
CP(0x221b7dd)g_esp=esp;eax=f_221b180(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
esi=(edi+268);
ebx=M32(edi,304);
edx=0x1u;
esp-=4;M32(esp,0)=0x32u;
{u32 t=M32(edi,296);esp-=4;M32(esp,0)=t;}
ecx=esi;
M32(edi,264)=0x3989cf4u;
SG(ebx);CP(0x221b80e)g_esp=esp;eax=f_1f519f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221b81e;}
L221b815:;
edx=ebx;
ecx=eax;
CP(0x221b81e)g_esp=esp;eax=f_1f51bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
L221b81e:;
M32(edi,264)=0x3989ce4u;
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L221b83b;}
L221b830:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x221b83b)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L221b83b:;
ecx=(edi+236);
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
SG(ebx);CP(0x221b857)g_esp=esp;eax=f_7ee590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,236);
M32(edi,236)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x221b874)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L221b894;}
L221b884:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x221b891)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L221b894:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_221b8b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L221b8b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 t=(ecx+212),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ecx,192);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L221b8df;}
L221b8c7:;
eax=M8(ebp,12);
edx=edx-esi;
M32(ecx,192)=edx;
edx=(u32)((i32)eax>>31);
{u32 t=(ecx+24);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(ecx+28),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L221b8df:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=esi;
if((ca<cb)){eax=edx;}
edx=edx-eax;
esi=esi-eax;
eax=M8(ebp,12);
M32(ecx,192)=edx;
{u32 t=(ecx+16);u32 b=esi,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=(u32)((i32)eax>>31);
{u32 t=(ecx+20),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 t=(ecx+24);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
esi=M32(esp,0);esp+=4;
{u32 t=(ecx+28),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_221b910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L221b910:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 t=(esi+216),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,192);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L221b947;}
L221b929:;
{u32 t=(esi+196),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=eax-edx;
M32(esi,192)=eax;
eax=M8(ebp,12);
edx=(u32)((i32)eax>>31);
{u32 t=(esi+24);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi+28),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L221b947:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=edx;
if((ca<cb)){ecx=eax;}
eax=eax-ecx;
M32(esi,192)=eax;
eax=edx;
eax=eax-ecx;
ecx=edx;
{u32 t=(esi+16);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi+20),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
eax=M32(esi,196);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
eax=eax-ecx;
edx=edx-ecx;
M32(esi,196)=eax;
{u32 t=(esi+72);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M8(ebp,12);
{u32 t=(esi+76),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=(u32)((i32)eax>>31);
{u32 t=(esi+24);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi+28),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_221b990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L221b990:;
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
esp-=4;M32(esp,0)=0x26f33adu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x20u;
eax=M32(ecx,220);
edx=0x3e8u;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
esp-=4;M32(esp,0)=esi;
esi=eax;
M32(ebp-0x14u,0)=ecx;
eax=M32(ecx,20);
esp-=4;M32(esp,0)=edi;
edi=edx;
edx=0x3e8u;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
edx=0x3e8u;
ecx=eax;
eax=M32(ebp-0x14u,0);
eax=M32(eax,16);
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=ecx+edx;
M32(ebp-0x18u,0)=ecx;
ecx=eax;
eax=M32(ebx,8);
{u32 b=esi,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x18u,0);
edx=(u32)((i32)eax>>31);
{u32 c=(ca<cb)?1:0;u32 b=edi,a=esi;u32 r=(u32)(a-b-c);esi=r;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
CP(0x221ba09)g_esp=esp;eax=f_269d820(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x14u,0);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=0x96u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L221bb10;}
L221ba1a:;
{u8 a=M8(esi,412),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221bb10;}
L221ba27:;
{u32 t=(esi+120);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(esi+124),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(0x4264960u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L221bb07;}
L221ba3b:;
M32(ebp-0x30u,0)=edi;
esp-=4;M32(esp,0)=0x30u;
M32(ebp-0x20u,0)=edi;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
SG(ebx);CP(0x221ba53)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3989cacu,0);
M32(ebp-0x20u,0)=0x20u;
esp=esp+0x4u;
M32(ebp-0x1cu,0)=0x2fu;
MV(eax,0)=x0;
x0=MV(0x3989cbcu,0);
MV(eax,16)=x0;
M8(eax,32)=0x0u;
M32(ebp-0x30u,0)=eax;
esp-=4;M32(esp,0)=0x32u;
esp-=4;M32(esp,0)=0x1388u;
edx=0x96u;
M32(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x30u);
SG(ebx);CP(0x221ba9b)g_esp=esp;eax=f_1f519f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x8u;
ecx=M32(ebp-0x1cu,0);
edi=eax;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L221bae1;}
L221baaf:;
edx=M32(ebp-0x30u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=edx;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L221baca;}
L221babd:;
edx=M32(edx-0x4u,0);
eax=eax-edx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L221bb2e;}
L221baca:;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x221bad7)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L221bae1:;
M32(ebp-0x20u,0)=0x0u;
ecx=edi;
M32(ebp-0x1cu,0)=0xfu;
edx=0x4264960u;
M8(ebp-0x30u,0)=0x0u;
eax=0;
{u32 e=eax,n=ecx,o=ACAS32((edx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221bb10;}
L221bb04:;
eax=M32(ebp-0x18u,0);
L221bb07:;
edx=eax;
ecx=edi;
CP(0x221bb10)g_esp=esp;eax=f_1f51bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
L221bb10:;
eax=M32(esi,16);
ecx=M32(ebp-0xcu,0);
M32(esi,220)=eax;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L221bb2e:;
SG(ebx);SG(edi);CP(0x221bb33)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x221bb33);
}
u32 f_221bb40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;
L221bb40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u32 t=(ecx+152);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(ecx+156),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_221bb60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;
L221bb60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u32 t=(ecx+260),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+88);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(ecx+92),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_221bb80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;
L221bb80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u32 t=(ecx+80);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(ecx+84),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_221bba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L221bba0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=ebx*0x3e8u;
esp-=4;M32(esp,0)=edi;
CP(0x221bbba)g_esp=esp;eax=f_2033ea0(ecx,edx);esp+=4;edx=RG(edx);
{u32 t=(esi+300),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edi=(esi+264);
ecx=M32(edi,36);
M32(ebp,8)=eax;
{u32 a=ecx,b=M32(edi,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L221bc0e;}
L221bbd1:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x221bbd8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=0x32u;
{u32 t=M32(edi,32);esp-=4;M32(esp,0)=t;}
ecx=(edi+4);
M32(ebp-0x4u,0)=eax;
edx=0x1u;
SG(ebx);CP(0x221bbed)g_esp=esp;eax=f_1f519f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221bbfe;}
L221bbf4:;
edx=M32(ebp-0x4u,0);
ecx=eax;
CP(0x221bbfe)g_esp=esp;eax=f_1f51bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
L221bbfe:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,8);CP(0x221bc05)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,28);
{u32 t=(edi+36),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp,8);
L221bc0e:;
{u32 t=(esi+348),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edi=(esi+312);
eax=M32(edi,36);
{u32 a=eax,b=M32(edi,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L221bc5c;}
L221bc22:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x221bc29)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=0x32u;
{u32 t=M32(edi,32);esp-=4;M32(esp,0)=t;}
ecx=(edi+4);
M32(ebp-0x4u,0)=eax;
edx=0x1u;
SG(ebx);CP(0x221bc3e)g_esp=esp;eax=f_1f519f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221bc4f;}
L221bc45:;
edx=M32(ebp-0x4u,0);
ecx=eax;
CP(0x221bc4f)g_esp=esp;eax=f_1f51bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
L221bc4f:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,8);CP(0x221bc56)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,28);
{u32 t=(edi+36),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
L221bc5c:;
eax=M32(ebp,8);
edi=(esi+368);
{u32 t=(edi+36),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edi,36);
{u32 a=eax,b=M32(edi,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L221bcaa;}
L221bc70:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x221bc77)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=0x32u;
{u32 t=M32(edi,32);esp-=4;M32(esp,0)=t;}
ecx=(edi+4);
M32(ebp,8)=eax;
edx=0x1u;
SG(ebx);CP(0x221bc8c)g_esp=esp;eax=f_1f519f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221bc9d;}
L221bc93:;
edx=M32(ebp,8);
ecx=eax;
CP(0x221bc9d)g_esp=esp;eax=f_1f51bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
L221bc9d:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,8);CP(0x221bca4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(edi,28);
{u32 t=(edi+36),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
L221bcaa:;
eax=M32(ebp,12);
{u32 t=(esi+232),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-M32(ebp,12);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=M32(esi,232),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L221bce2;}
L221bcc4:;
M32(esi,228)=0x0u;
M32(esi,232)=0x0u;
M32(esi,224)=0x0u;
L221bce2:;
{u32 t=(esi+8);u32 b=ebx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edi=M32(esp,0);esp+=4;
{u32 t=(esi+12),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_221bd00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;
L221bd00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u32 t=(ecx+104);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(ecx+108),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_221bd20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L221bd20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7d9du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
eax=0x10624dd3u;
{i64 r=(i64)(i32)eax*(i32)M32(ebp,12);eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ebp,8);
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esp-=4;M32(esp,0)=esi;
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x221bd52);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=M32(0x4264964u,0);
M32(ebp,12)=eax;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L221be4a;}
L221bd68:;
M32(ebp-0x24u,0)=esi;
esp-=4;M32(esp,0)=0x30u;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x10u,0)=0xfu;
M8(ebp-0x24u,0)=0x0u;
SG(ebx);CP(0x221bd80)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3989c04u,0);
ecx=eax;
M32(ebp-0x14u,0)=0x27u;
M32(ebp-0x10u,0)=0x2fu;
MV(ecx,0)=x0;
x0=MV(0x3989c14u,0);
MV(ecx,16)=x0;
eax=M32(0x3989c24u,0);
M32(ecx,32)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x3989c28u,0));
M16(ecx,36)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x3989c2au,0));
M8(ecx,38)=(u8)eax;
M8(ecx,39)=0x0u;
M32(ebp-0x24u,0)=ecx;
esp-=4;M32(esp,0)=0x64u;
esp-=4;M32(esp,0)=0x7d0u;
edx=(esi+1);
M32(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x24u);
SG(ebx);CP(0x221bddf)g_esp=esp;eax=f_1f519f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esi=eax;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x10u,0);
esp=esp+0xcu;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L221be24;}
L221bdf3:;
ecx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L221be0d;}
L221be00:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L221be75;}
L221be0d:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x221be1a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L221be24:;
M32(ebp-0x14u,0)=0x0u;
ecx=esi;
M32(ebp-0x10u,0)=0xfu;
edx=0x4264964u;
M8(ebp-0x24u,0)=0x0u;
eax=0;
{u32 e=eax,n=ecx,o=ACAS32((edx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221be53;}
L221be47:;
eax=M32(ebp,12);
L221be4a:;
edx=eax;
ecx=esi;
CP(0x221be53)g_esp=esp;eax=f_1f51bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
L221be53:;
{u32 t=(edi+304);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebp,8);
ecx=M32(ebp-0xcu,0);
edx=(u32)((i32)eax>>31);
{u32 t=(edi+96);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(edi+100),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L221be75:;
SG(ebx);SG(edi);CP(0x221be7a)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x221be7a);
}
u32 f_221be80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L221be80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=0;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
M32(esp,16)=esi;
eax=M32(esi,208);
M32(edi,20)=eax;
eax=M32(ebp,12)*0x3e8u;
{u32 d=M32(ebp,8);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x221bea6);eax=(u32)(n/d);edx=(u32)(n%d);}
M16(edi,0)=(u16)eax;
eax=M32(esi,228);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221bed1;}
L221beb6:;
ecx=M32(esi,232);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L221becc;}
L221bec0:;
{u32 n=14;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=0;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x221bec5);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=(u16)eax;
goto L221bed1;
L221becc:;
eax=0x4000u;
L221bed1:;
M16(edi,6)=(u16)eax;
eax=M32(esi,204);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221befa;}
L221bedf:;
ecx=M32(esi,232);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L221bef5;}
L221bee9:;
{u32 n=14;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=0;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x221beee);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=(u16)eax;
goto L221befa;
L221bef5:;
eax=0x4000u;
L221befa:;
M16(edi,14)=(u16)eax;
eax=M32(esi,200);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221bf23;}
L221bf08:;
ecx=M32(esi,232);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L221bf1e;}
L221bf12:;
{u32 n=14;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=0;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x221bf17);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=(u16)eax;
goto L221bf23;
L221bf1e:;
eax=0x4000u;
L221bf23:;
M16(edi,12)=(u16)eax;
eax=M32(esi,216);
{u32 b=M32(esi,212),a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L221bf50;}
L221bf35:;
ecx=M32(esi,232);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L221bf4b;}
L221bf3f:;
{u32 n=14;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=0;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x221bf44);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=(u16)eax;
goto L221bf50;
L221bf4b:;
eax=0x4000u;
L221bf50:;
M16(edi,8)=(u16)eax;
eax=M32(esi,212);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221bf79;}
L221bf5e:;
ecx=M32(esi,232);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L221bf74;}
L221bf68:;
{u32 n=14;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=0;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x221bf6d);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=(u16)eax;
goto L221bf79;
L221bf74:;
eax=0x4000u;
L221bf79:;
M16(edi,10)=(u16)eax;
eax=M32(esi,256);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221bfa2;}
L221bf87:;
ecx=M32(esi,232);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L221bf9d;}
L221bf91:;
{u32 n=14;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=0;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x221bf96);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=(u16)eax;
goto L221bfa2;
L221bf9d:;
eax=0x4000u;
L221bfa2:;
M16(edi,16)=(u16)eax;
eax=M32(esi,260);
eax=eax*M32(ebp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221bfd1;}
L221bfb4:;
ecx=M32(esi,256);
ecx=ecx+eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L221bfcc;}
L221bfc0:;
{u32 n=14;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=0;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x221bfc5);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=(u16)eax;
goto L221bfd1;
L221bfcc:;
eax=0x4000u;
L221bfd1:;
M16(edi,18)=(u16)eax;
{u32 a=M32(esi,252),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221bffb;}
L221bfde:;
M32(edi,28)=0xffffffffu;
eax=eax|0xffffffffu;
M32(edi,32)=0xffffffffu;
M32(edi,36)=0xffffffffu;
goto L221c16c;
L221bffb:;
edx=M32(esi,252);
eax=M32(esi,248);
edx=edx+eax;
ecx=M32(esi,236);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221c019;}
L221c013:;
edi=M32(ecx,0);
ecx=edi;
goto L221c01d;
L221c019:;
edi=0;
ecx=0;
L221c01d:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
M8(esp,24)=0x0u;
edx=edx-eax;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
ecx=edx;
CP(0x221c033)g_esp=esp;eax=f_221c1f0(ecx,0);esp+=4;
edx=M32(esi,252);
esp=esp+0x14u;
eax=M32(esi,248);
x1=(V){0,0,0,0};
edi=(edx-0x1u);
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx+eax;
{u32 n=1;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+eax;
M32(esp,12)=edx;
eax=M32(esi,244);
ecx=edi;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&eax;
{u32 t=(esp+12),b=0x3u;M32(t,0)=(u32)(M32(t,0)&b);}
eax=M32(esi,240);
edi=edi&0x3u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=M32(eax+ecx*4,0);
ecx=M32(esp,16);
eax=M32(ecx,244);
ecx=M32(ecx,240);
{u32 a=eax;u32 r=a-1;eax=r;}
edx=edx&eax;
eax=M32(esi+edi*4,0);
esi=M32(esp,16);
edi=M32(ebp,20);
ecx=M32(ecx+edx*4,0);
edx=M32(esp,12);
eax=eax+M32(ecx+edx*4,0);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,28)=eax;
edx=M32(esi,248);
eax=edx;
ecx=M32(esi,244);
edx=edx&0x3u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&eax;
eax=M32(esi,240);
eax=M32(eax+ecx*4,0);
eax=M32(eax+edx*4,0);
M32(edi,32)=eax;
eax=M32(esi,252);
eax=eax+M32(esi,248);
edx=(eax-0x1u);
eax=M32(esi,244);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx&0x3u;
ecx=ecx&eax;
eax=M32(esi,240);
eax=M32(eax+ecx*4,0);
eax=M32(eax+edx*4,0);
M32(edi,36)=eax;
edx=M32(esi,248);
ecx=M32(esi,252);
M32(esp,24)=ecx;
eax=(ecx+edx);
M32(esp,20)=eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221c150;}
L221c115:;
edi=M32(esi,244);
esi=M32(esi,240);
{u32 a=edi;u32 r=a-1;edi=r;}
L221c122:;
eax=edx;
ecx=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx&0x3u;
eax=eax&edi;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M32(esi+eax*4,0);
x0=v_d(M32(eax+ecx*4,0));
x0=S_cvtdq2pd(x0,x0);
x1=S_addsd(x1,x0);
{u32 a=edx,b=M32(esp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221c122;}
L221c145:;
esi=M32(esp,16);
edi=M32(ebp,20);
ecx=M32(esp,24);
L221c150:;
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
x0=S_addsd(x0,v_q(M64(ecx*8+0x399a4e0u,0)));
x1=S_divsd(x1,x0);
eax=S_tt(v_g(x1));
L221c16c:;
M32(edi,24)=eax;
ecx=(esi+236);
M32(esi,224)=0x0u;
M32(esi,228)=0x0u;
M32(esi,232)=0x0u;
M32(esi,200)=0x0u;
M32(esi,204)=0x0u;
M32(esi,208)=0x0u;
M32(esi,212)=0x0u;
M32(esi,216)=0x0u;
M32(esi,256)=0x0u;
M32(esi,260)=0x0u;
SG(ebx);CP(0x221c1de)g_esp=esp;eax=f_7ee590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
}
u32 f_221c1f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L221c1f0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x28u;
edx=M32(ebx,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,24);
eax=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,16);
eax=eax-edi;
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=ecx;
eax=M32(ebx,8);
M32(ebp-0xcu,0)=edi;
if(((i32)fa<=(i32)fb)){goto L221c2ce;}
L221c22a:;
M32(ebp-0x8u,0)=edx;

L221c230:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L221c2e9;}
L221c238:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x221c247)g_esp=esp;eax=f_221c5f0(ecx,0);esp+=4;
edx=M32(ebp-0x14u,0);
esp=esp+0x14u;
esi=M32(ebp-0x24u,0);
eax=edx;
edi=M32(ebp-0x1cu,0);
ecx=esi;
ecx=ecx-M32(ebx,16);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx+eax;
M32(ebp-0xcu,0)=edi;
eax=M32(ebx,24);
eax=eax-edi;
M32(ebp-0x14u,0)=edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,8);
ecx=edx;
if(((i32)fa>=(i32)fb)){goto L221c293;}
L221c275:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x221c285)g_esp=esp;eax=f_221c1f0(ecx,0);esp+=4;
edx=M32(ebp-0x20u,0);
esi=M32(ebx,24);
M32(ebx,12)=edx;
M32(ebx,16)=edi;
goto L221c2b5;
L221c293:;
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x221c2a3)g_esp=esp;eax=f_221c1f0(ecx,0);esp+=4;
eax=M32(ebp-0x28u,0);
edi=M32(ebx,16);
edx=M32(ebx,12);
M32(ebx,20)=eax;
M32(ebx,24)=esi;
M32(ebp-0xcu,0)=edi;
L221c2b5:;
ecx=M32(ebp-0x14u,0);
eax=esi;
eax=eax-edi;
M32(ebp-0x8u,0)=edx;
esp=esp+0x14u;
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,8);
if(((i32)fa>(i32)fb)){goto L221c230;}
L221c2ce:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x20u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x221c2dd)g_esp=esp;eax=f_221c3f0(ecx,0);esp+=4;
esp=esp+0x14u;
L221c2e0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L221c2e9:;
eax=esi;
eax=eax-edi;
M32(ebp-0x1cu,0)=eax;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L221c351;}
L221c2f6:;
esi=M32(ebp-0x8u,0);

L221c300:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0xcu,0)=edi;
M32(ebp-0x14u,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
edx=(edi+eax);
eax=M32(esi,8);
ecx=edx;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx&0x3u;
ecx=ecx&eax;
eax=M32(esi,4);
eax=M32(eax+ecx*4,0);
ecx=M32(ebp-0x14u,0);
eax=M32(eax+edx*4,0);
edx=M32(ebp-0x1cu,0);
M32(ebp-0xcu,0)=eax;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
CP(0x221c338)g_esp=esp;eax=f_221cb50(ecx,edx);esp+=4;
eax=M32(ebp-0x14u,0);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L221c300;}
L221c342:;
edi=M32(ebx,16);
edx=M32(ebx,12);
esi=M32(ebx,24);
M32(ebp-0xcu,0)=edi;
M32(ebp-0x8u,0)=edx;
L221c351:;
eax=M32(ebx,20);
M32(ebp-0x1cu,0)=eax;
eax=esi;
eax=eax-edi;
M32(ebp-0x18u,0)=edx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L221c2e0;}
L221c367:;
eax=esi;
M32(ebp-0x14u,0)=esi;
eax=eax-edi;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L221c3d9;}
L221c373:;
edi=M32(ebp-0x1cu,0);
edx=(esi-0x1u);
ecx=edx;
edx=edx&0x3u;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M32(edi,8);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx&eax;
eax=M32(edi,4);
edi=M32(eax+ecx*4,0);
ecx=M32(ebp-0x8u,0);
eax=M32(edi+edx*4,0);
ecx=M32(ecx,8);
edx=M32(ebp-0xcu,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebp-0x14u,0)=eax;
eax=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx&0x3u;
ecx=ecx&eax;
eax=M32(ebp-0x8u,0);
eax=M32(eax,4);
eax=M32(eax+ecx*4,0);
ecx=(esi-0x1u);
ecx=ecx&0x3u;
eax=M32(eax+edx*4,0);
edx=(esi-0x1u);
M32(edi+ecx*4,0)=eax;
eax=(ebp-0x14u);
edi=M32(ebp-0xcu,0);
ecx=0;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
edx=edx-edi;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x221c3d6)g_esp=esp;eax=f_221cb50(ecx,edx);esp+=4;
esp=esp+0x10u;
L221c3d9:;
{u32 a=esi;u32 r=a-1;esi=r;}
eax=esi;
eax=eax-edi;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L221c367;}
L221c3e3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_221c3f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L221c3f0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x28u;
eax=M32(ebx,16);
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,24);
M32(ebp-0x28u,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221c5da;}
L221c41c:;
edi=M32(ebx,12);
edx=(eax+1);
M32(ebp-0x10u,0)=edi;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x14u,0)=edx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221c5da;}
L221c433:;
ecx=M32(edi,8);
esi=edx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi&ecx;
M32(ebp-0x4u,0)=edx;
ecx=M32(edi,4);
edx=edx&0x3u;
M32(ebp-0xcu,0)=edi;
ecx=M32(ecx+esi*4,0);
ecx=M32(ecx+edx*4,0);
edx=M32(ebx,12);
M32(ebp-0x8u,0)=ecx;
ecx=eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=M32(edx,8);
{u32 a=esi;u32 r=a-1;esi=r;}
esi=esi&ecx;
ecx=M32(edx,4);
edx=eax;
edx=edx&0x3u;
ecx=M32(ecx+esi*4,0);
esi=M32(ebp-0x8u,0);
{u32 a=esi,b=M32(ecx+edx*4,0);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x14u,0);
if(((i32)fa>=(i32)fb)){goto L221c4fc;}
L221c47b:;
edx=(esi+1);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221c4da;}
L221c482:;
ecx=M32(edi,8);
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
M32(ebp-0x18u,0)=edx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebp-0x4u,0)=esi;
edx=esi;
esi=esi&0x3u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&ecx;
M32(ebp-0x1cu,0)=esi;
ecx=M32(edi,4);
esi=M32(ebp-0x18u,0);
edi=esi;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
esi=esi&0x3u;
ecx=M32(ecx+edx*4,0);
edx=M32(ebp-0xcu,0);
M32(ebp-0x20u,0)=ecx;
ecx=M32(edx,8);
edx=M32(edx,4);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi&ecx;
ecx=M32(ebp-0x20u,0);
edx=M32(edx+edi*4,0);
edi=M32(ebp-0x1cu,0);
ecx=M32(ecx+edi*4,0);
edi=M32(ebp-0x10u,0);
M32(edx+esi*4,0)=ecx;
esi=M32(ebp-0x4u,0);
edx=M32(ebp-0x18u,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221c482;}
L221c4d7:;
eax=M32(ebx,16);
L221c4da:;
esi=M32(ebx,12);
ecx=eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=M32(esi,8);
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&ecx;
ecx=M32(esi,4);
eax=eax&0x3u;
ecx=M32(ecx+edx*4,0);
edx=M32(ebp-0x8u,0);
M32(ecx+eax*4,0)=edx;
goto L221c5c1;
L221c4fc:;
ecx=M32(edi,8);
edx=M32(edi,4);
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebp-0x20u,0)=esi;
{u32 a=esi;u32 r=a-1;esi=r;}
eax=esi;
M32(ebp-0x20u,0)=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&ecx;
M32(ebp-0x18u,0)=edx;
ecx=esi;
M32(ebp-0x1cu,0)=esi;
ecx=ecx&0x3u;
eax=M32(edx+eax*4,0);
edx=M32(ebp-0x8u,0);
{u32 a=edx,b=M32(eax+ecx*4,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L221c5a2;}
L221c527:;
edx=M32(ebp-0xcu,0);

L221c530:;
ecx=M32(ebp-0x18u,0);
eax=esi;
edx=M32(edx,8);
edi=esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
eax=eax&M32(ebp-0x20u,0);
edi=edi&0x3u;
esi=M32(ecx+eax*4,0);
eax=M32(ebp-0x4u,0);
ecx=M32(ebp-0xcu,0);
{u32 t=(ebp-0x4u),b=0x3u;M32(t,0)=(u32)(M32(t,0)&b);}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx&eax;
eax=M32(esi+edi*4,0);
ecx=M32(ecx,4);
edi=M32(ebp-0x10u,0);
esi=M32(ebp-0x1cu,0);
ecx=M32(ecx+edx*4,0);
edx=M32(ebp-0x4u,0);
M32(ebp-0x4u,0)=esi;
{u32 a=esi;u32 r=a-1;esi=r;}
M32(ebp-0x1cu,0)=esi;
M32(ecx+edx*4,0)=eax;
edx=edi;
eax=M32(edi,4);
ecx=M32(edi,8);
M32(ebp-0x18u,0)=eax;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=M32(ebp-0x18u,0);
eax=esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&ecx;
M32(ebp-0x20u,0)=ecx;
ecx=esi;
M32(ebp-0xcu,0)=edx;
ecx=ecx&0x3u;
eax=M32(edi+eax*4,0);
edi=M32(ebp-0x8u,0);
{u32 a=edi,b=M32(eax+ecx*4,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=edx;
if(((i32)fa<(i32)fb)){goto L221c530;}
L221c5a0:;
goto L221c5a4;
L221c5a2:;
edx=edi;
L221c5a4:;
esi=M32(ebp-0x4u,0);
eax=esi;
ecx=M32(edx,8);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&eax;
eax=M32(edx,4);
esi=esi&0x3u;
eax=M32(eax+ecx*4,0);
ecx=M32(ebp-0x8u,0);
M32(eax+esi*4,0)=ecx;
L221c5c1:;
edx=M32(ebp-0x14u,0);
esi=M32(ebx,24);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x14u,0)=edx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221c5d7;}
L221c5cf:;
eax=M32(ebx,16);
goto L221c433;
L221c5d7:;
ecx=M32(ebp-0x28u,0);
L221c5da:;
eax=M32(ebx,20);
edi=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
eax=ecx;
M32(ecx,4)=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_221c5f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L221c5f0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x48u;
edx=M32(ebx,24);
eax=M32(ebx,20);
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,12);
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x44u,0)=ecx;
ecx=M32(ebx,16);
edi=edi-ecx;
M32(ebp-0x8u,0)=eax;
eax=(edx-0x1u);
M32(ebp-0x3cu,0)=ecx;
M32(ebp-0x3cu,0)=edx;
edx=eax;
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edx=edx-ecx;
edi=edi+ecx;
M32(ebp-0x2cu,0)=esi;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x4u,0)=edi;
M32(ebp-0x10u,0)=eax;
{u32 a=edx,b=0x28u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L221c6d9;}
L221c647:;
edi=M32(ebp-0x14u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x3cu,0)=ecx;
M32(ebp-0x3cu,0)=edi;
M32(ebp-0xcu,0)=edx;
eax=(edx+edx);
ecx=ecx+eax;
eax=(edi+edx);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x221c66e)g_esp=esp;eax=f_221cd80(0,0);esp+=4;
ecx=M32(ebp-0x4u,0);
esp=esp+0x1cu;
edx=M32(ebp-0xcu,0);
M32(ebp-0x3cu,0)=ecx;
M32(ebp-0x3cu,0)=ecx;
eax=(ecx+edx);
ecx=ecx-edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x221c690)g_esp=esp;eax=f_221cd80(0,0);esp+=4;
edx=M32(ebp-0xcu,0);
esp=esp+0x1cu;
eax=M32(ebp-0x10u,0);
edi=eax;
M32(ebp-0x3cu,0)=eax;
edi=edi-edx;
M32(ebp-0x3cu,0)=eax;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
ecx=(edx+edx);
eax=eax-ecx;
ecx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x221c6bb)g_esp=esp;eax=f_221cd80(0,0);esp+=4;
eax=M32(ebp-0x10u,0);
esp=esp+0x1cu;
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x14u,0);
M32(ebp-0x3cu,0)=eax;
eax=eax+M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
goto L221c6e0;
L221c6d9:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
L221c6e0:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x221c6e9)g_esp=esp;eax=f_221cd80(0,0);esp+=4;
esp=esp+0x1cu;
M32(ebp-0x3cu,0)=edi;
edx=(edi+1);
M32(ebp-0xcu,0)=edx;
{u32 a=M32(ebx,16),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L221c79d;}
L221c6fe:;
eax=M32(esi,8);
ecx=edi;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x10u,0)=edi;
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x8u,0)=edi;
M32(ebp-0x14u,0)=eax;
L221c710:;
{u32 t=(ebp-0x10u),b=0x3u;M32(t,0)=(u32)(M32(t,0)&b);}
eax=(edi-0x1u);
edx=eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&M32(ebp-0x14u,0);
M32(ebp-0x24u,0)=eax;
eax=eax&0x3u;
M32(ebp-0x18u,0)=eax;
eax=M32(esi,4);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp-0x4u,0)=edx;
M32(ebp-0x3cu,0)=edi;
edx=M32(eax+ecx*4,0);
ecx=M32(esi,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&M32(ebp-0x4u,0);
eax=M32(eax+ecx*4,0);
ecx=M32(ebp-0x18u,0);
eax=M32(eax+ecx*4,0);
ecx=M32(ebp-0x10u,0);
{u32 a=eax,b=M32(edx+ecx*4,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L221c797;}
L221c74f:;
eax=M32(ebp-0x1cu,0);
edx=M32(esi,4);
ecx=M32(esi,8);
{u32 t=(ebp-0x8u),b=0x3u;M32(t,0)=(u32)(M32(t,0)&b);}
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&M32(ebp-0x4u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&M32(ebp-0x14u,0);
M32(ebp-0x3cu,0)=edi;
edx=M32(edx+eax*4,0);
eax=M32(esi,4);
ecx=M32(eax+ecx*4,0);
eax=M32(ebp-0x8u,0);
eax=M32(edx+eax*4,0);
edx=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(ecx+edx*4,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L221c797;}
L221c780:;
edi=M32(ebp-0x24u,0);
ecx=edi;
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x8u,0)=ecx;
{u32 a=M32(ebx,16),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L221c710;}
L221c797:;
edx=M32(ebp-0xcu,0);
M32(ebp-0x4u,0)=edi;
L221c79d:;
eax=M32(ebx,24);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L221c7ff;}
L221c7a4:;
eax=M32(esi,8);
edx=M32(esi,8);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x1cu,0)=eax;
{u32 a=edx;u32 r=a-1;edx=r;}
eax=M32(esi,4);
M32(ebp-0x24u,0)=eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx&eax;
eax=M32(esi,4);
esi=M32(ebp-0x1cu,0);
edi=edi&0x3u;
eax=M32(eax+edx*4,0);
edx=M32(ebp-0xcu,0);
edi=M32(eax+edi*4,0);

L221c7d0:;
eax=edx;
ecx=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx&0x3u;
eax=eax&esi;
esi=M32(ebp-0x24u,0);
eax=M32(esi+eax*4,0);
esi=M32(ebp-0x1cu,0);
eax=M32(eax+ecx*4,0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,24);
if(((i32)fa<(i32)fb)){goto L221c7f6;}
L221c7ef:;
if(((i32)fa>(i32)fb)){goto L221c7f6;}
L221c7f1:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L221c7d0;}
L221c7f6:;
esi=M32(ebp-0x2cu,0);
edi=M32(ebp-0x4u,0);
M32(ebp-0xcu,0)=edx;
L221c7ff:;
ecx=edx;
edx=edi;
M32(ebp-0x10u,0)=edx;
L221c806:;
M32(ebp-0x8u,0)=ecx;

L221c810:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L221c8ae;}
L221c818:;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x2cu,0)=eax;
eax=edi;
edi=M32(ebp-0xcu,0);
eax=eax&0x3u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x24u,0)=eax;

L221c830:;
eax=M32(esi,8);
edx=ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&eax;
ecx=ecx&0x3u;
eax=M32(esi,4);
eax=M32(eax+edx*4,0);
edx=(eax+ecx*4);
ecx=M32(esi,8);
eax=M32(esi,4);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&M32(ebp-0x2cu,0);
M32(ebp-0x18u,0)=edx;
eax=M32(eax+ecx*4,0);
ecx=M32(ebp-0x24u,0);
ecx=M32(ecx+eax,0);
eax=M32(edx,0);
M32(ebp-0x1cu,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L221c899;}
L221c866:;
if(((i32)fa>(i32)fb)){goto L221c8a5;}
L221c868:;
ecx=M32(ebp-0x8u,0);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221ca37;}
L221c873:;
edx=M32(esi,8);
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&eax;
ecx=edi;
eax=M32(esi,4);
ecx=ecx&0x3u;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(eax+edx*4,0);
edx=M32(ebp-0x1cu,0);
ecx=(eax+ecx*4);
eax=M32(ecx,0);
M32(ecx,0)=edx;
ecx=M32(ebp-0x18u,0);
M32(ecx,0)=eax;
L221c899:;
ecx=M32(ebp-0x8u,0);
L221c89c:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x8u,0)=ecx;
{u32 a=ecx,b=M32(ebx,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L221c830;}
L221c8a5:;
edx=M32(ebp-0x10u,0);
M32(ebp-0xcu,0)=edi;
edi=M32(ebp-0x4u,0);
L221c8ae:;
{u32 a=edx,b=M32(ebx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L221c98b;}
L221c8b7:;
eax=(edx-0x1u);
M32(ebp-0x3cu,0)=edx;
ecx=eax;
M32(ebp-0x14u,0)=eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax&0x3u;
M32(ebp-0x1cu,0)=ecx;
ecx=M32(esi,8);
M32(ebp-0x18u,0)=eax;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=edi;
M32(ebp-0x3cu,0)=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&ecx;
ecx=edi;
edi=M32(esi,4);
ecx=ecx&0x3u;
eax=M32(edi+eax*4,0);
eax=M32(eax+ecx*4,0);
ecx=M32(esi,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebp-0x24u,0)=eax;
ecx=ecx&M32(ebp-0x1cu,0);
eax=M32(edi+ecx*4,0);
ecx=M32(ebp-0x18u,0);
edi=M32(ebp-0x24u,0);
{u32 a=M32(eax+ecx*4,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x4u,0);
if(((i32)fa<(i32)fb)){goto L221c979;}
L221c909:;
eax=M32(ebp-0x14u,0);
ecx=eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax&0x3u;
M32(ebp-0x2cu,0)=ecx;
ecx=M32(esi,8);
M32(ebp-0x34u,0)=edx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&M32(ebp-0x1cu,0);
edx=M32(ebp-0x24u,0);
M32(ebp-0x34u,0)=eax;
eax=M32(esi,4);
eax=M32(eax+ecx*4,0);
ecx=M32(ebp-0x18u,0);
{u32 a=edx,b=M32(eax+ecx*4,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x10u,0);
if(((i32)fa<(i32)fb)){goto L221c988;}
L221c938:;
{u32 a=edi;u32 r=a-1;edi=r;}
M32(ebp-0x4u,0)=edi;
{u32 a=edi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221c979;}
L221c941:;
ecx=M32(esi,8);
eax=M32(esi,4);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&M32(ebp-0x2cu,0);
M32(ebp-0x24u,0)=edx;
edx=M32(esi,4);
eax=M32(eax+ecx*4,0);
ecx=M32(ebp-0x34u,0);
edi=(eax+ecx*4);
ecx=M32(ebp-0x4u,0);
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&M32(ebp-0x3cu,0);
ecx=ecx&0x3u;
eax=M32(edx+eax*4,0);
edx=(eax+ecx*4);
eax=M32(edi,0);
ecx=M32(edx,0);
M32(edx,0)=eax;
M32(edi,0)=ecx;
edi=M32(ebp-0x4u,0);
L221c979:;
edx=M32(ebp-0x14u,0);
M32(ebp-0x10u,0)=edx;
{u32 a=M32(ebx,16),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L221c8b7;}
L221c988:;
{u32 a=edx,b=M32(ebx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
L221c98b:;
if((fa!=fb)){goto L221ca3d;}
L221c991:;
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=M32(ebx,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221cb2f;}
L221c99d:;
ecx=M32(ebp-0xcu,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221c9e3;}
L221c9a4:;
edx=M32(esi,8);
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&eax;
ecx=ecx&0x3u;
eax=M32(esi,4);
eax=M32(eax+edx*4,0);
edx=M32(esi,8);
{u32 a=edx;u32 r=a-1;edx=r;}
edi=(eax+ecx*4);
ecx=M32(ebp-0x4u,0);
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx&eax;
eax=M32(esi,4);
ecx=ecx&0x3u;
eax=M32(eax+edx*4,0);
edx=(eax+ecx*4);
eax=M32(edi,0);
ecx=M32(edx,0);
M32(edx,0)=eax;
eax=M32(ebp-0x8u,0);
M32(edi,0)=ecx;
ecx=M32(ebp-0xcu,0);
L221c9e3:;
edx=M32(esi,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&eax;
M32(ebp-0xcu,0)=ecx;
eax=M32(esi,4);
ecx=M32(ebp-0x8u,0);
ecx=ecx&0x3u;
eax=M32(eax+edx*4,0);
edx=M32(esi,8);
{u32 a=edx;u32 r=a-1;edx=r;}
edi=(eax+ecx*4);
ecx=M32(ebp-0x4u,0);
eax=ecx;
ecx=ecx&0x3u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx&eax;
eax=M32(esi,4);
eax=M32(eax+edx*4,0);
edx=(eax+ecx*4);
eax=M32(edi,0);
ecx=M32(edx,0);
M32(edx,0)=eax;
edx=M32(ebp-0x10u,0);
M32(edi,0)=ecx;
edi=M32(ebp-0x4u,0);
ecx=M32(ebp-0x8u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebx,24);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x4u,0)=edi;
goto L221c806;
L221ca37:;
{u32 a=edi;u32 r=a+1;edi=r;}
goto L221c89c;
L221ca3d:;
ecx=M32(ebx,24);
{u32 a=edx;u32 r=a-1;edx=r;}
M32(ebp-0x10u,0)=edx;
{u32 a=M32(ebp-0x8u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221cae1;}
L221ca4d:;
{u32 a=edi;u32 r=a-1;edi=r;}
M32(ebp-0x4u,0)=edi;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221ca90;}
L221ca55:;
edx=M32(esi,8);
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&eax;
ecx=edi;
eax=M32(esi,4);
ecx=ecx&0x3u;
eax=M32(eax+edx*4,0);
edx=M32(esi,8);
{u32 a=edx;u32 r=a-1;edx=r;}
edi=(eax+ecx*4);
ecx=M32(ebp-0x10u,0);
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx&eax;
eax=M32(esi,4);
ecx=ecx&0x3u;
eax=M32(eax+edx*4,0);
edx=(eax+ecx*4);
eax=M32(edi,0);
ecx=M32(edx,0);
M32(edx,0)=eax;
M32(edi,0)=ecx;
L221ca90:;
ecx=M32(ebp-0xcu,0);
edx=M32(esi,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=ecx;
M32(ebp-0xcu,0)=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&eax;
ecx=ecx&0x3u;
eax=M32(esi,4);
eax=M32(eax+edx*4,0);
edx=M32(esi,8);
{u32 a=edx;u32 r=a-1;edx=r;}
edi=(eax+ecx*4);
ecx=M32(ebp-0x4u,0);
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx&eax;
eax=M32(esi,4);
ecx=ecx&0x3u;
eax=M32(eax+edx*4,0);
edx=(eax+ecx*4);
eax=M32(edi,0);
ecx=M32(edx,0);
M32(edx,0)=eax;
edx=M32(ebp-0x10u,0);
M32(edi,0)=ecx;
edi=M32(ebp-0x4u,0);
ecx=M32(ebp-0x8u,0);
eax=M32(ebx,24);
goto L221c810;
L221cae1:;
edx=M32(esi,8);
ecx=M32(ebp-0x10u,0);
{u32 a=edx;u32 r=a-1;edx=r;}
eax=ecx;
ecx=ecx&0x3u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx&eax;
eax=M32(esi,4);
eax=M32(eax+edx*4,0);
edx=M32(esi,8);
{u32 a=edx;u32 r=a-1;edx=r;}
edi=(eax+ecx*4);
ecx=M32(ebp-0x8u,0);
eax=ecx;
ecx=ecx&0x3u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx&eax;
eax=M32(esi,4);
eax=M32(eax+edx*4,0);
edx=(eax+ecx*4);
eax=M32(edi,0);
ecx=M32(edx,0);
M32(edx,0)=eax;
edx=M32(ebp-0x10u,0);
M32(edi,0)=ecx;
ecx=M32(ebp-0x8u,0);
edi=M32(ebp-0x4u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(ebx,24);
goto L221c806;
L221cb2f:;
ecx=M32(ebp-0x44u,0);
eax=M32(ebp-0xcu,0);
M32(ecx,4)=edi;
edi=M32(esp,0);esp+=4;
M32(ecx,0)=esi;
M32(ecx,8)=esi;
M32(ecx,12)=eax;
eax=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_221cb50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L221cb50:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x38u;
eax=M32(ebx,16);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x14u,0)=edx;
edx=ecx;
esi=M32(ebp-0x14u,0);
{u32 a=esi;u32 r=a-1;esi=r;}
M32(ebp-0x8u,0)=edx;
M32(ebp-0x34u,0)=esi;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
M32(ebp-0x38u,0)=eax;
M32(ebp-0x20u,0)=edx;
M32(ebp-0x2cu,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,20);
M32(ebp-0x4u,0)=edi;
M32(ebp-0x18u,0)=edi;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L221cc65;}
L221cb99:;
edx=edi;
M32(ebp-0x10u,0)=edx;

L221cba0:;
ecx=(ecx*2+2);
M32(ebp-0x24u,0)=edi;
esi=(edx+ecx);
M32(ebp-0xcu,0)=ecx;
ecx=M32(ebp-0x4u,0);
edi=(esi-0x1u);
M32(ebp-0x24u,0)=ecx;
edx=esi;
ecx=M32(eax,8);
esi=esi&0x3u;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&ecx;
M32(ebp-0x24u,0)=esi;
ecx=M32(eax,4);
esi=M32(ecx+edx*4,0);
edx=edi;
ecx=M32(eax,8);
edi=edi&0x3u;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&ecx;
ecx=M32(eax,4);
ecx=M32(ecx+edx*4,0);
ecx=M32(ecx+edi*4,0);
edi=M32(ebp-0xcu,0);
edx=(edi-0x1u);
M32(ebp-0xcu,0)=edx;
edx=M32(ebp-0x24u,0);
{u32 a=M32(esi+edx*4,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0xcu,0);
ecx=M32(ebp-0x4u,0);
if(((i32)fa>=(i32)fb)){edx=edi;}
edi=M32(ebp-0x10u,0);
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x24u,0)=ecx;
ecx=M32(eax,8);
esi=(edi+edx);
M32(ebp-0xcu,0)=edx;
edi=edi+M32(ebp-0x8u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=esi;
esi=esi&0x3u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&ecx;
M32(ebp-0x24u,0)=esi;
ecx=M32(eax,4);
esi=M32(ecx+edx*4,0);
edx=edi;
ecx=M32(eax,8);
edi=edi&0x3u;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&ecx;
ecx=M32(eax,4);
eax=M32(ebp-0x24u,0);
ecx=M32(ecx+edx*4,0);
eax=M32(esi+eax*4,0);
esi=M32(ebp-0x2cu,0);
M32(ecx+edi*4,0)=eax;
ecx=M32(ebp-0xcu,0);
edx=ecx;
edi=M32(ebx,20);
eax=M32(ebx,16);
M32(ebp-0x8u,0)=edx;
M32(ebp-0x4u,0)=edi;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L221cc67;}
L221cc5d:;
edx=M32(ebp-0x10u,0);
goto L221cba0;
L221cc65:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
L221cc67:;
if((fa!=fb)){goto L221ccc5;}
L221cc69:;
ecx=M32(ebp-0x14u,0);
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L221ccc5;}
L221cc71:;
esi=M32(ebp-0x18u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
esi=esi+ecx;
M32(ebp-0x2cu,0)=edi;
ecx=M32(eax,8);
M32(ebp-0x2cu,0)=edi;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=M32(ebp-0x18u,0);
edi=edi+edx;
edx=esi;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=esi&0x3u;
edx=edx&ecx;
M32(ebp-0x2cu,0)=esi;
ecx=M32(eax,4);
esi=M32(ecx+edx*4,0);
edx=edi;
ecx=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&ecx;
ecx=M32(eax,4);
eax=M32(ebp-0x2cu,0);
edi=edi&0x3u;
ecx=M32(ecx+edx*4,0);
eax=M32(esi+eax*4,0);
edx=M32(ebp-0x34u,0);
M32(ebp-0x8u,0)=edx;
M32(ecx+edi*4,0)=eax;
edi=M32(ebx,20);
eax=M32(ebx,16);
M32(ebp-0x4u,0)=edi;
L221ccc5:;
M32(ebp-0x38u,0)=eax;
{u32 a=M32(ebp-0x20u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L221cd4c;}
L221ccd1:;
ecx=(edx-0x1u);
M32(ebp-0x34u,0)=edi;
edx=M32(eax,8);
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
M32(ebp-0x24u,0)=ecx;
esi=(edi+ecx);
ecx=esi;
esi=esi&0x3u;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx&ecx;
M32(ebp-0x34u,0)=ecx;
ecx=M32(eax,4);
M32(ebp-0x2cu,0)=esi;
ecx=M32(ecx+edx*4,0);
edx=M32(ebx,8);
ecx=M32(ecx+esi*4,0);
{u32 a=ecx,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L221cd49;}
L221cd03:;
edx=M32(eax,8);
ecx=M32(eax,4);
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&M32(ebp-0x34u,0);
esi=M32(ebp-0x8u,0);
esi=esi+edi;
M32(ebp-0xcu,0)=esi;
edi=M32(ecx+edx*4,0);
ecx=M32(eax,8);
edx=M32(eax,4);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 t=(ebp-0xcu),b=0x3u;M32(t,0)=(u32)(M32(t,0)&b);}
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi&ecx;
ecx=M32(ebp-0x2cu,0);
edx=M32(edx+esi*4,0);
esi=M32(ebp-0xcu,0);
ecx=M32(edi+ecx*4,0);
edi=M32(ebp-0x4u,0);
M32(edx+esi*4,0)=ecx;
ecx=M32(ebp-0x24u,0);
edx=ecx;
M32(ebp-0x8u,0)=edx;
{u32 a=M32(ebp-0x20u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L221ccd1;}
L221cd47:;
goto L221cd4c;
L221cd49:;
edx=M32(ebp-0x8u,0);
L221cd4c:;
ecx=M32(eax,8);
edi=edi+edx;
edx=edi;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&ecx;
ecx=M32(eax,4);
eax=M32(ebx,8);
edi=edi&0x3u;
ecx=M32(ecx+edx*4,0);
eax=M32(eax,0);
M32(ecx+edi*4,0)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_221cd80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L221cd80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
ecx=M32(ebp,20);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,24);
ebx=M32(ecx,4);
esi=esi&0x3u;
edx=M32(ecx,8);
ecx=M32(ebp,12);
{u32 a=edx;u32 r=a-1;edx=r;}
M32(ebp-0x10u,0)=ebx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=edx;
eax=M32(ecx,8);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x4u,0)=eax;
eax=M32(ecx,4);
M32(ebp-0x8u,0)=eax;
eax=M32(ebp,24);
edi=M32(ebp-0x8u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&edx;
eax=M32(ebx+eax*4,0);
ebx=M32(ebp,16);
ecx=ebx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=ebx;
ecx=ecx&M32(ebp-0x4u,0);
edx=edx&0x3u;
eax=M32(eax+esi*4,0);
ecx=M32(edi+ecx*4,0);
edi=M32(ebp,24);
{u32 a=eax,b=M32(ecx+edx*4,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L221ce0f;}
L221cddb:;
ecx=M32(ebp-0x8u,0);
eax=ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ebx=ebx&0x3u;
eax=eax&M32(ebp-0x4u,0);
eax=M32(ecx+eax*4,0);
ecx=M32(ebp-0x10u,0);
esi=(eax+ebx*4);
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&M32(ebp-0xcu,0);
edi=edi&0x3u;
eax=M32(ecx+eax*4,0);
ecx=M32(eax+edi*4,0);
edx=(eax+edi*4);
eax=M32(esi,0);
M32(edx,0)=eax;
M32(esi,0)=ecx;
edi=M32(ebp,24);
L221ce0f:;
ecx=M32(ebp,28);
esi=M32(ebp,32);
edx=esi;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=esi&0x3u;
eax=M32(ecx,8);
{u32 a=eax;u32 r=a-1;eax=r;}
edx=edx&eax;
eax=M32(ecx,4);
ecx=edi;
edi=edi&0x3u;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M32(eax+edx*4,0);
edx=M32(ebp,20);
esi=(eax+esi*4);
eax=M32(edx,8);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx&eax;
eax=M32(edx,4);
edx=M32(esi,0);
eax=M32(eax+ecx*4,0);
ecx=(eax+edi*4);
eax=M32(ecx,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L221ce98;}
L221ce4e:;
M32(esi,0)=eax;
M32(ecx,0)=edx;
ecx=M32(ebp,20);
esi=M32(ebp,24);
edx=esi;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=esi&0x3u;
eax=M32(ecx,8);
{u32 a=eax;u32 r=a-1;eax=r;}
edx=edx&eax;
eax=M32(ecx,4);
ecx=M32(ebp,12);
eax=M32(eax+edx*4,0);
edx=M32(ebp,16);
edi=(eax+esi*4);
esi=M32(ecx,8);
eax=edx;
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx&0x3u;
esi=esi&eax;
eax=M32(ecx,4);
eax=M32(eax+esi*4,0);
ecx=(eax+edx*4);
edx=M32(edi,0);
eax=M32(ecx,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L221ce98;}
L221ce94:;
M32(edi,0)=eax;
M32(ecx,0)=edx;
L221ce98:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_221cea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L221cea0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2815f20u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
eax=(ecx+8);
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x10u,0)=eax;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(ecx,20)=0x0u;
eax=ecx;
M32(ecx,24)=0x0u;
M32(ecx,32)=0x0u;
M32(ecx,36)=0x0u;
M32(ecx,40)=0x0u;
M32(ecx,44)=0x0u;
M32(ecx,48)=0x0u;
M8(ecx,53)=0x0u;
M8(ecx,80)=0x0u;
M32(ecx,88)=0xffffffffu;
M32(ecx,92)=0xffffffffu;
M32(ecx,96)=0x0u;
M32(ecx,100)=0x0u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_221cf40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L221cf40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28352c0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edi;
eax=M32(esi,0);
M32(edi,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(esi,4));
M16(edi,4)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,6));
M8(edi,6)=(u8)eax;
eax=M32(esi,8);
M32(edi,8)=eax;
eax=M32(esi,12);
M32(edi,12)=eax;
eax=M32(esi,16);
M32(esi,16)=0x0u;
M32(edi,16)=eax;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
eax=M32(esi,20);
ecx=M32(esi,24);
M32(edi,20)=eax;
eax=(esi+32);
M32(edi,24)=ecx;
ecx=(edi+32);
esp-=4;M32(esp,0)=eax;
CP(0x221cfb6)g_esp=esp;eax=f_2160a50(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,96);
ecx=M32(ebp-0xcu,0);
M32(esi,96)=0x0u;
M32(edi,96)=eax;
eax=M32(esi,100);
M32(esi,100)=0x0u;
M32(edi,100)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_221cff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L221cff0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,100);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221d018;}
L221d012:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x221d018)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L221d018:;
eax=M32(esi,96);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221d036;}
L221d01f:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x221d02c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L221d036:;
ecx=M32(esi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221d061;}
L221d03d:;
eax=M32(esi,44);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x221d04c)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
M32(esi,44)=0x0u;
L221d061:;
eax=M32(esi,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221d078;}
L221d068:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x221d075)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L221d078:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_221d090(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L221d090:;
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
M32(esi,0)=0x3989d20u;
if(((i8)fr==0)){goto L221d0c7;}
L221d0b7:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x221d0c4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L221d0c7:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_221d0e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L221d0e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
ecx=M32(esi,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221d121;}
L221d0f4:;
edx=0;
eax=edi;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x221d0f8);eax=(u32)(n/d);edx=(u32)(n%d);}
ecx=M32(esi,8)*0xefu;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L221d121;}
L221d105:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x221d119)g_esp=esp;eax=f_22252a0(ecx,0);esp+=24;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;return eax;
L221d121:;
eax=M32(ebp,8);
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=edi;
if(((i32)fr==0)){eax=ecx;}
ecx=M32(ebp,20);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x221d135)g_esp=esp;eax=f_2222640(ecx,edx);esp+=12;edx=RG(edx);
edi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;return eax;
}
u32 f_221d140(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L221d140:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
ecx=0;
M16(eax,0)=(u16)ecx;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
}
u32 f_221d150(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L221d150:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28352ddu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=0x2000u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp,28));
edx=0x399au;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x10u,0)=esi;
if(!((i8)fr==0)){edx=eax;}
eax=(u32)(i32)(i16)M16(ebp,20);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L221d1be;}
L221d18b:;
{u8 a=M8(ebp,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221d1be;}
L221d191:;
eax=M32(ebp,12);
edx=0;
ecx=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=eax;
if(((i32)fr==0)){ecx=edx;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,32);
SG(ebx);CP(0x221d1a8)g_esp=esp;eax=f_2222640(ecx,edx);esp+=12;edx=RG(edx);
eax=0x2u;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
L221d1be:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(esi,8);
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx-M32(esi,8);
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esp-=4;M32(esp,0)=edi;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L221d1dd;}
L221d1d0:;
edx=0;
eax=ebx;
{u32 d=M32(ebp,16);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x221d1d4);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=ebx;
eax=eax-edx;
goto L221d1e0;
L221d1dd:;
eax=M32(ebp,16);
L221d1e0:;
ecx=M32(esi,12);
edx=0;
esi=M32(ebp,8);
edi=M32(ebp,32);
ecx=ecx*ebx;
M32(ebp,28)=eax;
eax=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=ecx;
if(((i32)fr==0)){eax=edx;}
ecx=edi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x221d201)g_esp=esp;eax=f_2222640(ecx,edx);esp+=12;edx=RG(edx);
ecx=M32(ebp-0x10u,0);
{u32 t=M32(ecx,12);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x24u);
CP(0x221d20f)g_esp=esp;eax=f_2222430(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebp-0x10u,0);
edx=0;
M32(ebp-0x4u,0)=0x0u;
eax=M32(eax,12);
ecx=eax;
ecx=ecx*M32(ebp,28);
eax=eax*ebx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x24u);
eax=(esi+eax*2);
if(((i32)fr==0)){eax=edx;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x221d239)g_esp=esp;eax=f_2222640(ecx,edx);esp+=12;edx=RG(edx);
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=M32(edi,0);
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,48);CP(0x221d247)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x10u,0);
eax=M32(ebp,28);
edx=M32(ebp,12);
eax=eax+ebx;
eax=eax*M32(ecx,12);
ecx=0x0u;
{u32 b=eax,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
esp-=4;M32(esp,0)=edx;
eax=(esi+eax*2);
if((fa==fb)){eax=ecx;}
ecx=edi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x221d26c)g_esp=esp;eax=f_2222640(ecx,edx);esp+=12;edx=RG(edx);
esi=M8(ebp,24);
ecx=(ebp-0x24u);
esi=esi^0x1u;
SG(ebx);CP(0x221d27b)g_esp=esp;eax=f_2222530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
}
u32 f_221d290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L221d290:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x15cu;
SG(ebx);CP(0x221d2a1)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221d2fe;}
L221d2aa:;
ecx=M32(ebp,8);
eax=0x10624dd3u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esp-=4;M32(esp,0)=0x66u;
{u32 n=9;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
M32(esi,4)=ecx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(esi,16)=0x0u;
M32(esi,8)=eax;
eax=M32(ebp,12);
M32(esi,12)=eax;
eax=M32(ebp,16);
M32(esi,20)=eax;
eax=0;
esp-=4;M32(esp,0)=eax;
M16(esi,24)=(u16)eax;
eax=(esi+246);
esp-=4;M32(esp,0)=eax;
CP(0x221d2ec)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(esi,0)=0x3989d30u;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L221d2fe:;
ecx=(ebp-0x10u);
CP(0x221d306)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x221d314)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x221d314);
}
u32 f_221d320(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L221d320:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221d33b;}
L221d32b:;
eax=M32(ecx,0);
edx=M32(eax,8);
eax=M8(esi,6);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=edx;CP(0x221d339)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,0)=eax;
L221d33b:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_221d340(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L221d340:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(ebx,0);
esi=M32(eax,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221d364;}
L221d353:;
edx=M32(edi,0);
eax=(esi+8);
esp-=4;M32(esp,0)=eax;
ecx=edi;
{u32 t=M32(edx,16);CP(0x221d35e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(esi,0);
{u32 a=esi,b=M32(ebx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221d353;}
L221d364:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_221d370(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L221d370:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edi=ecx;
ecx=M32(edi,24);
eax=M32(ecx,0);
{u32 t=M32(eax,32);CP(0x221d385)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221d411;}
L221d38f:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,96));
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221d3c1;}
L221d396:;
{u8 a=(u8)eax,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221d3c1;}
L221d39a:;
ecx=esi;
CP(0x221d3a1)g_esp=esp;eax=f_22202b0(ecx,0);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221d3b0;}
L221d3a5:;
edx=M32(eax,0);
ecx=eax;
{u32 t=M32(edx,40);CP(0x221d3ac)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
goto L221d3b3;
L221d3b0:;
ecx=M32(esi,88);
L221d3b3:;
M32(edi,8)=ecx;
eax=M32(esi,48);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){eax=ecx;}
M32(edi,12)=eax;
L221d3c1:;
eax=M32(edi,8);
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221d411;}
L221d3c9:;
{u8 a=M8(edi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp,8);
if((fa!=fb)){goto L221d3dc;}
L221d3d2:;
M32(edi,16)=edx;
M32(edi,20)=edx;
M8(edi,4)=0x1u;
L221d3dc:;
esi=edx;
ecx=0;
{u32 b=M32(edi,16),a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
M32(edi,16)=edx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x221d3f2)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esi=eax;
ecx=edx;
eax=M32(edi,12);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x221d403)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
eax=eax+M32(edi,20);
M32(edi,20)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L221d411:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_221d420(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L221d420:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u8 a=M8(edi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221d468;}
L221d430:;
eax=M32(edi,12);
{u32 a=M32(edi,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221d468;}
L221d438:;
esi=M32(ebp,8);
ecx=0;
{u32 b=M32(edi,20),a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x221d44c)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esi=eax;
ecx=edx;
eax=M32(edi,8);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x221d45d)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
eax=eax+M32(edi,16);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L221d468:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_221d480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L221d480:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
ecx=M32(esi,12);
M32(esi,348)=ebx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221d4d6;}
L221d49f:;
edx=0;
eax=edi;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x221d4a3);eax=(u32)(n/d);edx=(u32)(n%d);}
ecx=M32(esi,8)*0xefu;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L221d4d6;}
L221d4b0:;
eax=eax-M32(esi,352);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L221d4d6;}
L221d4ba:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x221d4cd)g_esp=esp;eax=f_22252a0(ecx,0);esp+=24;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;return eax;
L221d4d6:;
eax=M32(ebp,8);
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=edi;
if(((i32)fr==0)){eax=ecx;}
ecx=M32(ebp,20);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x221d4ea)g_esp=esp;eax=f_2222640(ecx,edx);esp+=12;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;return eax;
}
u32 f_221d500(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L221d500:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
edx=0;
M16(eax,0)=(u16)edx;
edx=M32(ebp,8);
edx=edx-M32(ecx,348);
ecx=M32(ebp,16);
eax=M32(ecx,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=edx;}
M32(ecx,0)=eax;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_221d530(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L221d530:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28352fdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
eax=0x399au;
M32(ebp-0x10u,0)=ebx;
edx=M32(ebx,8);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx-M32(ebx,8);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x14u,0)=edx;
{u16 a=M16(ebp,20),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<=(i16)fb)){goto L221d573;}
L221d56b:;
{u32 a=M32(ebx,348),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L221d57d;}
L221d573:;
{u8 a=M8(ebp,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221d647;}
L221d57d:;
{u32 a=M32(ebx,348),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebx+348);
ecx=(ebp-0x14u);
if((ca>=cb)){ecx=eax;}
edx=0;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,0);
edi=M32(ebp,8);
M32(ebp,20)=eax;
ecx=(eax+esi);
eax=edi;
ecx=ecx*M32(ebx,12);
ebx=M32(ebp,32);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=ecx;
if(((i32)fr==0)){eax=edx;}
ecx=ebx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x221d5b8)g_esp=esp;eax=f_2222640(ecx,edx);esp+=12;edx=RG(edx);
ecx=M32(ebp-0x10u,0);
{u32 t=M32(ecx,12);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x28u);
CP(0x221d5c6)g_esp=esp;eax=f_2222430(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebp-0x10u,0);
M32(ebp-0x4u,0)=0x0u;
ecx=M32(eax,12);
edx=ecx;
eax=M32(ebp,20);
eax=eax-esi;
edx=edx*esi;
eax=eax*ecx;
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=edx;
eax=(edi+eax*2);
if(((i32)fr==0)){eax=ecx;}
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x221d5f4)g_esp=esp;eax=f_2222640(ecx,edx);esp+=12;edx=RG(edx);
eax=M32(ebx,0);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
{u32 t=M32(eax,48);CP(0x221d600)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x10u,0);
edx=M32(ebp,12);
eax=M32(ecx,12);
ecx=0x0u;
eax=eax*M32(ebp,20);
{u32 b=eax,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
esp-=4;M32(esp,0)=edx;
eax=(edi+eax*2);
if((fa==fb)){eax=ecx;}
ecx=ebx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x221d623)g_esp=esp;eax=f_2222640(ecx,edx);esp+=12;edx=RG(edx);
esi=M8(ebp,24);
ecx=(ebp-0x28u);
esi=esi^0x1u;
SG(ebx);CP(0x221d632)g_esp=esp;eax=f_2222530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
L221d647:;
eax=M32(ebp,12);
edx=0;
ecx=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=eax;
if(((i32)fr==0)){ecx=edx;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,32);
SG(ebx);CP(0x221d65e)g_esp=esp;eax=f_2222640(ecx,edx);esp+=12;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=0x2u;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
}
u32 f_221d680(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L221d680:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x164u;
SG(ebx);CP(0x221d691)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221d701;}
L221d69a:;
ecx=M32(ebp,8);
eax=0x10624dd3u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esp-=4;M32(esp,0)=0x66u;
{u32 n=9;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
M32(esi,4)=ecx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(esi,16)=0x0u;
M32(esi,8)=eax;
eax=M32(ebp,12);
M32(esi,12)=eax;
eax=M32(ebp,16);
M32(esi,20)=eax;
eax=0;
esp-=4;M32(esp,0)=eax;
M16(esi,24)=(u16)eax;
eax=(esi+246);
esp-=4;M32(esp,0)=eax;
CP(0x221d6dc)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,20);
esp=esp+0xcu;
M32(esi,352)=eax;
eax=esi;
M32(esi,0)=0x3989d40u;
M32(esi,348)=0x0u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L221d701:;
ecx=(ebp-0x10u);
CP(0x221d709)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x221d717)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x221d717);
}
u32 f_221d720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L221d720:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283533bu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xe4u;
eax=M32(ebp,8);
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(ebp-0xdu,0)=(u8)ecx;
eax=M32(eax,0);
edi=M32(eax,0);
M32(ebp-0x2cu,0)=edi;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221dcd6;}
L221d757:;

L221d760:;
eax=(edi+8);
M32(ebp-0x48u,0)=0x0u;
edi=M32(eax,16);
edx=0;
M32(ebp-0x20u,0)=eax;
eax=0;
M32(ebp-0x18u,0)=edx;
M32(ebp-0x44u,0)=edx;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x40u,0)=eax;
esi=0;
M32(ebp-0x4u,0)=eax;
M32(ebp-0x14u,0)=esi;
L221d788:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x7fu);
{u32 n=7;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
M8(ebp-0x5cu,0)=(u8)ecx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
ecx=(edi+1);
M8(ebp-0x19u,0)=(u8)eax;
M32(ebp-0x34u,0)=ecx;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L221d7bf;}
L221d7a6:;
edi=M32(ebp-0x34u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x14u,0)=esi;
esi=M32(ebp-0x20u,0);
ecx=M32(esi,0);
esi=M32(esi,8);
M32(ebp-0x58u,0)=ecx;
ecx=M32(ebp-0x14u,0);
esi=esi-ecx;
goto L221d7ef;
L221d7bf:;
ecx=M8(ecx,0);
esi=M8(edi,2);
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=esi;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=esi&0x3u;
edx=edx+ecx;
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=M32(ebp-0x20u,0);
ecx=M32(ecx,0);
ecx=ecx-edx;
edx=M32(ebp-0x18u,0);
M32(ebp-0x58u,0)=ecx;
ecx=M8(edi,3);
esi=esi+ecx;
ecx=M32(ebp-0x14u,0);
edi=edi+0x4u;
L221d7ef:;
ecx=ecx+0x4u;
M32(ebp-0x54u,0)=esi;
ecx=ecx+esi;
M32(ebp-0x14u,0)=ecx;
{u32 a=edx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221d813;}
L221d7ff:;
x0=v_q(M64(ebp-0x5cu,0));
M64(edx,0)=v_lo64(x0);
M32(edx,8)=esi;
edx=edx+0xcu;
M32(ebp-0x44u,0)=edx;
goto L221d82c;
L221d813:;
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x48u);
CP(0x221d820)g_esp=esp;eax=f_221de70(ecx,0);esp+=12;ecx=RG(ecx);
eax=M32(ebp-0x40u,0);
edx=M32(ebp-0x44u,0);
M32(ebp-0x3cu,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x19u,0));
L221d82c:;
esi=M32(ebp-0x14u,0);
M32(ebp-0x18u,0)=edx;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L221d788;}
L221d83a:;
eax=M32(ebp-0x48u,0);
edx=edx-eax;
M32(ebp-0x34u,0)=eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebp-0x14u,0)=edi;
edi=M32(ebp-0x2cu,0);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
{u32 a=esi,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L221dbf9;}
L221d861:;
esp-=4;M32(esp,0)=0x70u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
SG(ebx);CP(0x221d876)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221dcea;}
L221d886:;
M32(ecx,0)=ecx;
M32(ecx,4)=ecx;
M32(ebp-0x28u,0)=ecx;
M8(ebp-0x4u,0)=0x1u;
M32(ebp-0x20u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221db8b;}
L221d8a1:;
eax=M32(ebp-0x34u,0);
eax=eax+0x4u;
M32(ebp-0x18u,0)=eax;

L221d8b0:;
edx=M32(eax,4);
eax=M32(ebp-0x14u,0);
eax=eax+edx;
M32(ebp-0x30u,0)=edx;
M32(ebp-0x4cu,0)=eax;
eax=M32(edi,24);
eax=eax+M32(edi,16);
{u32 a=M32(ebp-0x4cu,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L221db65;}
L221d8cd:;
eax=(ebp-0xbcu);
M32(ebp-0xbcu,0)=0x0u;
M32(ebp-0x50u,0)=eax;
M32(ebp-0xb8u,0)=0x0u;
M32(ebp-0xb4u,0)=0x0u;
M32(ebp-0xb0u,0)=0x0u;
M32(ebp-0xacu,0)=0x0u;
M32(ebp-0xa4u,0)=0x0u;
M32(ebp-0xa0u,0)=0x0u;
M32(ebp-0x9cu,0)=0x0u;
M32(ebp-0x98u,0)=0x0u;
M32(ebp-0x94u,0)=0x0u;
M8(ebp-0x8fu,0)=0x0u;
M8(ebp-0x74u,0)=0x0u;
M32(ebp-0x6cu,0)=0xffffffffu;
M32(ebp-0x68u,0)=0xffffffffu;
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x60u,0)=0x0u;
M8(ebp-0x4u,0)=0x3u;
ecx=(ebp-0xbcu);
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
eax=M32(eax,0);
M32(ebp-0xc4u,0)=eax;
eax=M32(ebp-0x18u,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax-0x4u,0));
M8(ebp-0xbeu,0)=(u8)eax;
eax=(eax&0xffff0000u)|(u16)(M16(edi,12));
M16(ebp-0xc0u,0)=(u16)eax;
eax=esi;
eax=eax-M32(ebp-0x20u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0xbcu,0)=0x0u;
M32(ebp-0xacu,0)=eax;
SG(ebx);CP(0x221d9ab)g_esp=esp;eax=f_1ff0d70(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0xb4u,0);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
eax=eax+M32(ebp-0xbcu,0);
esp-=4;M32(esp,0)=eax;
CP(0x221d9c3)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(edi,96);
esp=esp+0xcu;
eax=M32(ebp-0x30u,0);
M32(ebp-0x14u,0)=ecx;
ecx=M32(edi,100);
M32(ebp-0x50u,0)=ecx;
ecx=M32(ebp-0xc4u,0);
M32(ebp-0x30u,0)=ecx;
ecx=M32(ebp-0xa0u,0);
M32(ebp-0xbcu,0)=eax;
eax=M32(edi,40);
M8(ebp-0xd8u,0)=0x0u;
M8(ebp-0x35u,0)=0x0u;
M32(ebp-0xa4u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221da38;}
L221da02:;
eax=M32(ebp-0x98u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L221da27;}
L221da16:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L221dd06;}
L221da27:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x221da31)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x3u;
L221da38:;
eax=M32(ebp-0x30u,0);
ecx=(ebp-0xc4u);
x0=MV(ebp-0xf0u,0);
M32(ebp-0x94u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x36u,0));
M16(ebp-0x90u,0)=(u16)eax;
eax=M32(ebp-0x14u,0);
M32(ebp-0x6cu,0)=eax;
eax=M32(ebp-0x50u,0);
MV(ebp-0x8cu,0)=x0;
M32(ebp-0x68u,0)=eax;
x0=MV(ebp-0xe0u,0);
eax=M32(ebp-0x28u,0);
esp-=4;M32(esp,0)=ecx;
M32(ebp-0xa0u,0)=0x0u;
ecx=(ebp-0x28u);
M32(ebp-0x9cu,0)=0x0u;
M32(ebp-0x98u,0)=0x0u;
MV(ebp-0x7cu,0)=x0;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x221daa3)g_esp=esp;eax=f_2211190(ecx,edx);esp+=12;edx=RG(edx);
eax=M32(ebp-0x4cu,0);
M8(ebp-0x4u,0)=0x1u;
ecx=M32(ebp-0x60u,0);
M32(ebp-0x14u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221daba;}
L221dab4:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x221daba)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L221daba:;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221dad2;}
L221dac1:;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x221dacb)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
L221dad2:;
ecx=M32(ebp-0xa0u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221db30;}
L221dadc:;
eax=M32(ebp-0x98u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L221db01;}
L221daf0:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L221dd06;}
L221db01:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x221db0b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
esp=esp+0x4u;
M32(ebp-0xa0u,0)=0x0u;
M32(ebp-0x9cu,0)=0x0u;
M32(ebp-0x98u,0)=0x0u;
L221db30:;
eax=M32(ebp-0xb4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221db4b;}
L221db3a:;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0x221db44)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
L221db4b:;
ecx=M32(ebp-0x20u,0);
eax=M32(ebp-0x18u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0xcu;
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x18u,0)=eax;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221d8b0;}
L221db63:;
goto L221db85;
L221db65:;
esp-=4;M32(esp,0)=0x3989d4cu;
esp-=4;M32(esp,0)=0x36au;
esp-=4;M32(esp,0)=0x3989d88u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x221db7e)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
M8(ebp-0xdu,0)=0x0u;
L221db85:;
ecx=M32(ebp-0x28u,0);
M32(ebp-0x18u,0)=ecx;
L221db8b:;
edx=(ebp-0x28u);
{u32 a=M32(ebp,8),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221dbe1;}
L221db93:;
edx=M32(ebp-0x24u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221dbe1;}
L221db9a:;
edi=M32(ebp,8);
eax=0x2492492u;
esi=M32(ecx,0);
eax=eax-M32(edi,4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L221dd0b;}
L221dbaf:;
eax=M32(edi,4);
eax=eax+edx;
M32(ebp-0x24u,0)=0x0u;
edx=edi;
edi=M32(ebp-0x2cu,0);
M32(edx,4)=eax;
edx=M32(esi,4);
M32(edx,0)=ecx;
ecx=M32(ecx,4);
M32(ecx,0)=edi;
eax=M32(edi,4);
M32(eax,0)=esi;
M32(edi,4)=ecx;
ecx=M32(ebp-0x18u,0);
M32(ecx,4)=edx;
M32(esi,4)=eax;
ecx=M32(ebp-0x28u,0);
L221dbe1:;
edx=ecx;
SG(ebx);CP(0x221dbe8)g_esp=esp;eax=f_2211120(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0xau;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x221dbf4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L221dc2e;
L221dbf9:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3989d68u;
esp-=4;M32(esp,0)=0x43au;
esp-=4;M32(esp,0)=0x3989d88u;
esp-=4;M32(esp,0)=0x38fd6c0u;
M32(ebp-0xd0u,0)=0x3989d88u;
M32(ebp-0xccu,0)=0x43au;
CP(0x221dc27)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x14u;
M8(ebp-0xdu,0)=0x0u;
L221dc2e:;
eax=M32(edi,4);
ecx=(edi+8);
esi=M32(edi,0);
M32(eax,0)=esi;
edx=M32(edi,0);
eax=M32(edi,4);
M32(edx,4)=eax;
eax=M32(ebp,8);
{u32 t=(eax+4);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
SG(ebx);SG(edi);CP(0x221dc4b)g_esp=esp;eax=f_221cff0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0xcu;
SG(ebx);CP(0x221dc55)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x34u,0);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221dcc3;}
L221dc66:;
ecx=M32(ebp-0x3cu,0);
eax=0x2aaaaaabu;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edi;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L221dc97;}
L221dc8a:;
edi=M32(edi-0x4u,0);
ecx=ecx-edi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L221dd06;}
L221dc97:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0xdu;
SG(ebx);CP(0x221dca4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
L221dcc3:;
eax=M32(ebp,8);
edi=esi;
M32(ebp-0x2cu,0)=edi;
{u32 a=esi,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221d760;}
L221dcd3:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0xdu,0));
L221dcd6:;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L221dcea:;
ecx=(ebp-0xd0u);
CP(0x221dcf5)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0xd0u);
esp-=4;M32(esp,0)=eax;
CP(0x221dd06)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L221dd06:;
SG(ebx);SG(edi);CP(0x221dd0b)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x221dd0b);
L221dd0b:;
esp-=4;M32(esp,0)=0x376f8ccu;
CP(0x221dd15)g_esp=esp;eax=f_268860d(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x221dd15);
}
u32 f_221dd20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L221dd20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2720a30u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
eax=M32(eax,0);
M32(ebp-0x10u,0)=edi;
esi=M32(eax,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221ddeb;}
L221dd50:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
L221dd54:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,14));
ecx=ebx;
M8(ebp,12)=(u8)eax;
eax=M32(ebx,0);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,32);CP(0x221dd64)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221dda6;}
L221dd68:;
{u8 a=M8(eax,96),b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221dda6;}
L221dd6e:;
eax=M32(esi,4);
edi=M32(esi,0);
M32(eax,0)=edi;
ecx=M32(esi,0);
eax=M32(esi,4);
M32(ecx,4)=eax;
ecx=(esi+8);
eax=M32(ebp,8);
{u32 t=(eax+4);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
SG(ebx);SG(edi);CP(0x221dd8b)g_esp=esp;eax=f_221cff0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
L221dd92:;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x221dd98)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
esi=edi;
goto L221dddc;
L221dda6:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,32);CP(0x221ddb0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221ddba;}
L221ddb4:;
{u8 a=M8(eax,96),b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221ddda;}
L221ddba:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,32);CP(0x221ddc4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221ddce;}
L221ddc8:;
{u8 a=M8(eax,96),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221ddda;}
L221ddce:;
eax=M8(ebp,12);
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221ddfd;}
L221ddd7:;
M32(ebp-0x10u,0)=eax;
L221ddda:;
esi=M32(esi,0);
L221dddc:;
eax=M32(ebp,8);
edi=M32(ebp-0x10u,0);
{u32 a=esi,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221dd54;}
L221ddea:;
ebx=M32(esp,0);esp+=4;
L221ddeb:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L221ddfd:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221ddda;}
L221de01:;
eax=M32(esi,4);
edi=M32(esi,0);
M32(eax,0)=edi;
ecx=M32(esi,0);
eax=M32(esi,4);
M32(ecx,4)=eax;
ecx=(esi+8);
eax=M32(ebp,8);
{u32 t=(eax+4);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
SG(ebx);SG(edi);CP(0x221de1e)g_esp=esp;eax=f_221cff0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x3u;
goto L221dd92;
}
u32 f_221de70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L221de70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
edx=M32(ebp,8);
eax=0x2aaaaaabu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,0);
edx=edx-edi;
ecx=M32(esi,4);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=ecx-edi;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x4u,0)=eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=0x15555555u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221dfab;}
L221deb8:;
ecx=M32(esi,8);
ebx=(eax+1);
ecx=ecx-edi;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x15555555u;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L221df30;}
L221dedf:;
ecx=0x15555555u;
L221dee4:;
eax=(ecx+ecx*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=eax;
SG(ebx);CP(0x221def3)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=M32(ebp,8);
edi=eax;
eax=M32(ebp-0x4u,0);
esp=esp+0x4u;
eax=(eax+eax*2);
ecx=(edi+eax*4);
eax=M32(ebp,12);
M32(ebp-0x4u,0)=ecx;
x0=v_q(M64(eax,0));
M64(ecx,0)=v_lo64(x0);
eax=M32(eax,8);
M32(ecx,8)=eax;
eax=M32(esi,4);
ecx=M32(esi,0);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221df44;}
L221df21:;
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x221df2b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L221df66;
L221df30:;
eax=(edx+ecx);
ecx=ebx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
{u32 a=ecx,b=0x15555555u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L221dfb0;}
L221df42:;
goto L221dee4;
L221df44:;
eax=ebx;
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x221df50)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,4);
eax=eax-ebx;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x4u,0);
eax=eax+0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x221df63)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x18u;
L221df66:;
ebx=M32(esi,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221df88;}
L221df6c:;
ecx=M32(esi,8);
eax=0x2aaaaaabu;
ecx=ecx-ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x221df88)g_esp=esp;eax=f_9f5640(0,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
L221df88:;
eax=M32(ebp-0x8u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,0)=edi;
ecx=(eax+eax*2);
eax=M32(ebp-0x4u,0);
ecx=(edi+ecx*4);
M32(esi,4)=ecx;
ecx=M32(ebp-0xcu,0);
ecx=ecx+edi;
edi=M32(esp,0);esp+=4;
M32(esi,8)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);return eax;
L221dfab:;
CP(0x221dfb0)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x221dfb0);
L221dfb0:;
CP(0x221dfb5)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x221dfb5);
}
u32 f_221dfc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L221dfc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,56)=0x398a26cu;
eax=M32(esi,60);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221e000;}
L221dfe9:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x221dff6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L221e000:;
M32(esi,36)=0x398a26cu;
eax=M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221e01e;}
L221e00e:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x221e01b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L221e01e:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_221e040(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L221e040:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e5fe0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(edi,0)=0x3989e00u;
eax=M32(edi,72);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221e096;}
L221e069:;
esp-=4;M32(esp,0)=0x221dfc0u;
esi=(eax-0x4u);
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x54u;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x221e082)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x221e08c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L221e096:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L221e0ac;}
L221e09c:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x221e0a9)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L221e0ac:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_221e0d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L221e0d0:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=0;
M8(esi,12)=0x1u;
M32(esi,24)=0x0u;
M32(esi,40)=0x0u;
{u32 a=M32(esi,20),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L221e114;}
L221e0ed:;
esp-=4;M32(esp,0)=edi;
edi=0;
L221e0f0:;
ecx=M32(esi,72);
ecx=ecx+0x24u;
ecx=ecx+edi;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x221e0fd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,72);
ecx=ecx+0x38u;
ecx=ecx+edi;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x221e10a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=ebx;u32 r=a+1;ebx=r;}
edi=edi+0x54u;
{u32 a=ebx,b=M32(esi,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L221e0f0;}
L221e113:;
edi=M32(esp,0);esp+=4;
L221e114:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_221e120(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 of=0;
L221e120:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0x2835375u;
esp-=4;M32(esp,0)=eax;
eax=0x2e0cu;
M32(g_fs,0)=esp;
esp=(esp-eax)&0xfffffffcu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(ebp-0x2260u);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x1cu,0)=esi;
eax=M32(esi,36);
eax=(ecx+eax*2);
ecx=0x100u;
M32(ebp-0x44u,0)=eax;
eax=0x10624dd3u;
{i64 r=(i64)(i32)eax*(i32)M32(esi,16);eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=9;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u8 a=M8(esi,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x48u,0)=eax;
if((fa==fb)){goto L221e193;}
L221e178:;
eax=(ebp-0x283cu);
ecx=esi;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0x221e186)g_esp=esp;eax=f_221ec90(ecx,0);esp+=8;esi=RG(esi);
M8(esi,12)=0x0u;
M32(esi,68)=0x0u;
goto L221e206;
L221e193:;
eax=M32(esi,40);
edx=0;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x18u,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221e206;}
L221e1a2:;
esi=eax;
esi=esi-edx;
{u32 a=esi,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){esi=ecx;}
ecx=M32(ebp-0x1cu,0);
eax=M32(ecx,4);
{u32 t=(eax+4),b=0x2u;M16(t,0)=(u16)(M16(t,0)+b);}
M8(eax,5)=0x0u;
ecx=M32(ecx,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221e1f2;}
L221e1c5:;
edi=(ebp-0x283cu);
edx=(edi+edx*2);
edi=esi;
L221e1d0:;
eax=(u32)(i32)(i16)M16(ecx,4);
edx=(edx+2);
{u32 t=(ecx),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ecx,0);
eax=(u8)eax;
eax=(eax&0xffff0000u)|(u16)(M16(eax*2+0x31c6de0u,0));
M16(edx-0x2u,0)=(u16)eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L221e1d0;}
L221e1ef:;
edx=M32(ebp-0x18u,0);
L221e1f2:;
eax=M32(ebp-0x2cu,0);
edx=edx+esi;
M32(ebp-0x18u,0)=edx;
ecx=0x100u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L221e1a2;}
L221e203:;
esi=M32(ebp-0x1cu,0);
L221e206:;
ecx=M32(esi,60);
ecx=ecx+M32(esi,56);
M32(esi,60)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L221e21c;}
L221e213:;
M32(esi,56)=0x1u;
goto L221e228;
L221e21c:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L221e228;}
L221e221:;
M32(esi,56)=0xffffffffu;
L221e228:;
ecx=M32(esi+ecx*4,44);
eax=M32(esi,40);
edx=M32(esi,36);
eax=eax-ecx;
M32(ebp-0x40u,0)=eax;
edx=edx+ecx;
eax=0;
M32(ebp-0x30u,0)=ecx;
M32(ebp-0x20u,0)=edx;
M32(ebp-0x3cu,0)=eax;
{u32 a=M32(esi,20),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L221ebe3;}
L221e24d:;
edi=eax*0x54u;
ecx=0x333u;
eax=M32(esi,60);
edi=edi+M32(esi,72);
M32(ebp-0x38u,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L221e27e;}
L221e262:;
eax=M32(edi,36);
esi=(ebp-0x2260u);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
ecx=(edi+36);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x221e276)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebp-0x1cu,0);
goto L221e6f9;
L221e27e:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221e4c2;}
L221e287:;
ecx=0;
eax=edx;
edx=0x2u;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x221e29f)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
M32(ebp-0x10u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221ec28;}
L221e2af:;
M32(ebp-0x28u,0)=edx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
ecx=(edi+36);
M32(ebp-0x4u,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x221e2c8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp-0x20u,0);
ecx=0;
edx=0x2u;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x221e2e1)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221ec28;}
L221e2ef:;
M32(ebp-0x34u,0)=eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
ecx=(edi+56);
M8(ebp-0x4u,0)=0x1u;
edx=M32(ecx,0);
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,8);CP(0x221e305)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x4=MV(0x3994ca0u,0);
eax=0x2u;
x3=v_d(eax);
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221e4a9;}
L221e320:;
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221e4a9;}
L221e32a:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L221e45a;}
L221e333:;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L221e45a;}
L221e340:;
eax=(eax*2-0x2u);
edx=(ebp-0x2260u);
M32(ebp-0x2cu,0)=eax;
edx=edx+eax;
esi=(ebp-0x2260u);
M32(ebp-0x18u,0)=edx;
edx=M32(ebp-0x14u,0);
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L221e36d;}
L221e364:;
{u32 a=M32(ebp-0x18u,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L221e45a;}
L221e36d:;
eax=M32(ebp-0x10u,0);
esi=(ebp-0x2260u);
eax=eax+M32(ebp-0x2cu,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L221e389;}
L221e37d:;
eax=M32(ebp-0x10u,0);
{u32 a=M32(ebp-0x18u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L221e45d;}
L221e389:;
esi=M32(ebp-0x10u,0);
eax=M32(ebp-0x20u,0);
esi=esi-edx;
x2=MV(0x3994da0u,0);
eax=eax&0xfffffff8u;
edi=M32(ebp-0x10u,0);
M32(ebp-0x18u,0)=esi;
esi=(ebp-0x2260u);
esi=esi-edx;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x2cu,0)=esi;
eax=(edx+8);
esi=M32(ebp-0x18u,0);
edx=M32(ebp-0x2cu,0);

L221e3c0:;
x0=v_q(M64(edi+ecx*2,0));
eax=(eax+16);
x1=S_pmovsxwd(x1,x0);
x0=v_q(M64(eax-0x18u,0));
x0=S_pmovsxwd(x0,x0);
x1=S_pmulld(x1,x2);
x1=S_paddd(x1,x0);
x1=S_paddd(x1,x4);
x1=S_psrad(x1,v_lo64(x3));
x0=S_pshuflw(x0,x1,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
M64(ebp+ecx*2-0x2260u,0)=v_lo64(x0);
ecx=ecx+0x8u;
x0=v_q(M64(esi+eax-0x10u,0));
x1=S_pmovsxwd(x1,x0);
x0=v_q(M64(eax-0x10u,0));
x0=S_pmovsxwd(x0,x0);
x1=S_pmulld(x1,x2);
x1=S_paddd(x1,x0);
x1=S_paddd(x1,x4);
x1=S_psrad(x1,v_lo64(x3));
x0=S_pshuflw(x0,x1,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
M64(eax+edx-0x10u,0)=v_lo64(x0);
{u32 a=ecx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L221e3c0;}
L221e447:;
edi=M32(ebp-0x38u,0);
eax=ecx;
esi=M32(ebp-0x1cu,0);
edx=M32(ebp-0x14u,0);
M32(ebp-0x24u,0)=ecx;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L221e4ac;}
L221e45a:;
eax=M32(ebp-0x10u,0);
L221e45d:;
esi=M32(ebp-0x14u,0);
edi=eax;
eax=(ebp-0x2260u);
edi=edi-esi;
eax=eax-esi;
M32(ebp-0x24u,0)=eax;
edx=(esi+ecx*2);
esi=M32(ebp-0x20u,0);
esi=esi-ecx;

L221e480:;
eax=(u32)(i32)(i16)M16(edi+edx,0);
edx=(edx+2);
ecx=(eax+eax*2);
eax=(u32)(i32)(i16)M16(edx-0x2u,0);
ecx=ecx+0x2u;
eax=eax+ecx;
ecx=M32(ebp-0x24u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ecx+edx-0x2u,0)=(u16)eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L221e480;}
L221e4a3:;
edi=M32(ebp-0x38u,0);
esi=M32(ebp-0x1cu,0);
L221e4a9:;
edx=M32(ebp-0x14u,0);
L221e4ac:;
esp-=4;M32(esp,0)=edx;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x221e4b6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x3u;
goto L221e6e7;
L221e4c2:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221e6fe;}
L221e4cb:;
ecx=0;
eax=edx;
edx=0x2u;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x221e4e3)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
M32(ebp-0x10u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221ec28;}
L221e4f3:;
M32(ebp-0x28u,0)=edx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
ecx=(edi+36);
M32(ebp-0x4u,0)=0x4u;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x221e50c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp-0x20u,0);
ecx=0;
edx=0x2u;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x221e525)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221ec28;}
L221e533:;
M32(ebp-0x34u,0)=eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
ecx=(edi+56);
M8(ebp-0x4u,0)=0x5u;
edx=M32(ecx,0);
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,8);CP(0x221e549)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x3=MV(0x3994ac0u,0);
eax=0x1u;
x2=v_d(eax);
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221e6d3;}
L221e564:;
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221e6d3;}
L221e56e:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L221e68c;}
L221e577:;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L221e68c;}
L221e584:;
eax=(eax*2-0x2u);
edx=(ebp-0x2260u);
M32(ebp-0x24u,0)=eax;
edx=edx+eax;
esi=(ebp-0x2260u);
M32(ebp-0x18u,0)=edx;
edx=M32(ebp-0x14u,0);
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L221e5b1;}
L221e5a8:;
{u32 a=M32(ebp-0x18u,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L221e68c;}
L221e5b1:;
eax=M32(ebp-0x10u,0);
esi=(ebp-0x2260u);
eax=eax+M32(ebp-0x24u,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L221e5cd;}
L221e5c1:;
eax=M32(ebp-0x10u,0);
{u32 a=M32(ebp-0x18u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L221e68f;}
L221e5cd:;
esi=M32(ebp-0x10u,0);
eax=M32(ebp-0x20u,0);
esi=esi-edx;
M32(ebp-0x24u,0)=esi;
eax=eax&0xfffffff8u;
edi=M32(ebp-0x24u,0);
esi=(ebp-0x2260u);
esi=esi-edx;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x18u,0)=esi;
eax=(edx+8);
esi=M32(ebp-0x10u,0);
edx=M32(ebp-0x18u,0);

L221e600:;
x0=v_q(M64(esi+ecx*2,0));
eax=(eax+16);
x1=S_pmovsxwd(x1,x0);
x0=v_q(M64(eax-0x18u,0));
x0=S_pmovsxwd(x0,x0);
x1=S_paddd(x1,x0);
x1=S_paddd(x1,x3);
x1=S_psrad(x1,v_lo64(x2));
x0=S_pshuflw(x0,x1,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
M64(ebp+ecx*2-0x2260u,0)=v_lo64(x0);
ecx=ecx+0x8u;
x0=v_q(M64(edi+eax-0x10u,0));
x1=S_pmovsxwd(x1,x0);
x0=v_q(M64(eax-0x10u,0));
x0=S_pmovsxwd(x0,x0);
x1=S_paddd(x1,x0);
x1=S_paddd(x1,x3);
x1=S_psrad(x1,v_lo64(x2));
x0=S_pshuflw(x0,x1,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
M64(edx+eax-0x10u,0)=v_lo64(x0);
{u32 a=ecx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L221e600;}
L221e679:;
edi=M32(ebp-0x38u,0);
eax=ecx;
esi=M32(ebp-0x1cu,0);
edx=M32(ebp-0x14u,0);
M32(ebp-0x24u,0)=ecx;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L221e6d6;}
L221e68c:;
eax=M32(ebp-0x10u,0);
L221e68f:;
esi=M32(ebp-0x14u,0);
edi=eax;
eax=(ebp-0x2260u);
edi=edi-esi;
eax=eax-esi;
M32(ebp-0x24u,0)=eax;
edx=(esi+ecx*2);
esi=M32(ebp-0x20u,0);
esi=esi-ecx;

L221e6b0:;
ecx=(u32)(i32)(i16)M16(edx+edi,0);
edx=(edx+2);
eax=(u32)(i32)(i16)M16(edx-0x2u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+ecx;
ecx=M32(ebp-0x24u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ecx+edx-0x2u,0)=(u16)eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L221e6b0;}
L221e6cd:;
edi=M32(ebp-0x38u,0);
esi=M32(ebp-0x1cu,0);
L221e6d3:;
edx=M32(ebp-0x14u,0);
L221e6d6:;
esp-=4;M32(esp,0)=edx;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x221e6e0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x7u;
L221e6e7:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x221e6ef)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x8u;
L221e6f9:;
ecx=0x333u;
L221e6fe:;
eax=M32(esi,16);
{u32 a=eax,b=0x1f40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221e71d;}
L221e708:;
M32(ebp-0x14u,0)=0x6aabu;
eax=0x1555u;
M32(ebp-0x2cu,0)=0xffffeaabu;
goto L221e768;
L221e71d:;
{u32 a=eax,b=0x3e80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221e739;}
L221e724:;
M32(ebp-0x14u,0)=0x745du;
eax=0xba3u;
M32(ebp-0x2cu,0)=0xfffff45du;
goto L221e768;
L221e739:;
{u32 a=eax,b=0x7d00u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221e755;}
L221e740:;
M32(ebp-0x14u,0)=0x79e8u;
eax=0x618u;
M32(ebp-0x2cu,0)=0xfffff9e8u;
goto L221e768;
L221e755:;
M32(ebp-0x14u,0)=0x7bdfu;
eax=0x421u;
M32(ebp-0x2cu,0)=0xfffffbdfu;
L221e768:;
M32(ebp-0x10u,0)=eax;
eax=(u16)eax;
M32(ebp-0x34u,0)=eax;
{u16 a=M16(edi,0),b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<=(i16)fb)){goto L221e827;}
L221e77a:;
eax=0x2000u;
{u16 a=M16(edi,34),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<=(i16)fb)){goto L221e827;}
L221e789:;
ecx=M32(esi,8);
eax=M32(ecx,0);
eax=M32(eax,56);
{u32 t=eax;CP(0x221e793)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esi,36);
edx=0;
eax=eax-ecx;
M32(ebp-0x18u,0)=edx;
M32(ebp-0x24u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221e827;}
L221e7a8:;
ecx=M32(ebp-0x3cu,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x28u,0)=ecx;
L221e7b1:;
eax=M32(esi,8);
eax=M32(eax,4);
esi=M32(eax+ecx,0);
eax=M32(esi,12);
eax=eax+edx;
eax=eax+M32(ebp-0x24u,0);
edx=eax;
edx=edx-M32(esi,8);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
eax=M32(esi,4);
esi=(eax+edx*2);
eax=M32(ebp-0x18u,0);
ecx=(u32)(i32)(i16)M16(esi,0);
edx=(u32)(i32)(i16)M16(ebp+eax*2-0x2260u,0);
eax=(u32)(i32)(i16)M16(edi,0);
edx=edx*eax;
eax=M32(ebp-0x10u,0);
eax=(u32)(i32)(i16)eax;
{u32 n=14;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx*eax;
eax=M32(ebp-0x14u,0);
eax=(u32)(i32)(i16)eax;
eax=eax*ecx;
ecx=M32(ebp-0x28u,0);
edx=edx+0x4000u;
eax=eax+edx;
edx=M32(ebp-0x18u,0);
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
eax=(u16)eax;
M16(esi,0)=(u16)eax;
eax=M32(ebp-0x2cu,0);
esi=M32(ebp-0x1cu,0);
{u32 t=(ebp-0x14u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x34u,0);
{u32 t=(ebp-0x10u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x18u,0)=edx;
{u32 a=edx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L221e7b1;}
L221e827:;
x0=v_q(M64(edi,16));
M64(ebp-0x640u,0)=v_lo64(x0);
eax=M32(edi,24);
M32(ebp-0x638u,0)=eax;
eax=0;
edx=M16(edi,30);
{u16 a=(u16)edx,b=(u16)edx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<=0)){goto L221e852;}
L221e848:;
ecx=(edx-0x1u);
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
L221e852:;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x2e18u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=M16(edi,28);
edx=(ebp-0x283cu);
esp-=4;M32(esp,0)=eax;
CP(0x221e86d)g_esp=esp;eax=f_21f23b0(ecx,edx);esp+=4;edx=RG(edx);
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
eax=(edi+2);
esp-=4;M32(esp,0)=0x7u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x634u);
ecx=(ebp-0x2e18u);
CP(0x221e887)g_esp=esp;eax=f_21dfc40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x30u,0);
esp=esp+0x1cu;
x0=v_q(M64(ebp+eax*2-0x640u,0));
M64(edi,16)=v_lo64(x0);
eax=M32(ebp+eax*2-0x638u,0);
M32(edi,24)=eax;
eax=M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221e8ed;}
L221e8ac:;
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
L221e8ed:;
eax=(u32)(i32)(i16)eax;
edx=0x1au;
edx=edx-eax;
eax=0x100u;
ecx=edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=0;
{u8 a=M8(esi,64),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(u16)eax;
if((fa==fb)){ecx=eax;}
esi=(u16)ecx;
ecx=0x8u;
ecx=ecx-edx;
eax=esi;
edx=(u32)(i32)(i16)M16(edi,34);
M32(ebp-0x28u,0)=eax;
eax=(u32)(i32)(i16)M16(edi,32);
edx=edx-eax;
eax=(ebp-0x2260u);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=M32(ebp-0x30u,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp-0x44u,0);
if((ca<cb)){edx=M32(ebp-0x30u,0);}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esi=(edi+34);
M32(ebp-0x18u,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x634u);
CP(0x221e949)g_esp=esp;eax=f_2225ea0(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(ebp-0x30u,0);
esp=esp+0x10u;
{u32 a=M32(ebp-0x18u,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L221e9ac;}
L221e954:;
{u16 a=M16(ebp-0x28u,0),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221e962;}
L221e95b:;
eax=(eax&0xffff0000u)|(u16)(M16(edi,32));
M16(esi,0)=(u16)eax;
L221e962:;
ecx=M16(esi,0);
edi=edx;
edx=M32(ebp-0x18u,0);
esi=(ebp-0x634u);
edi=edi-edx;
eax=0x4000u;
eax=eax-ecx;
M32(ebp-0x28u,0)=edi;
edi=M32(ebp-0x44u,0);
eax=(u16)eax;
esi=(esi+edx*2);
M32(ebp-0x34u,0)=eax;
eax=(ebp-0x2260u);
eax=(eax+edx*2);
edx=(edi+edx*2);
edi=M32(ebp-0x28u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xeu;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
CP(0x221e9a6)g_esp=esp;eax=f_203d300(0,0);esp+=4;edx=RG(edx);
edi=M32(ebp-0x38u,0);
esp=esp+0x1cu;
L221e9ac:;
esi=M32(ebp-0x1cu,0);
{u32 a=M32(esi,24),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221e9d2;}
L221e9b5:;
eax=0x419u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x48u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x221e9bb);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=(edi+80);
ecx=eax;
eax=(ebp-0x28u);
{u32 a=M32(edx,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x28u,0)=ecx;
if(((i32)fa>=(i32)fb)){eax=edx;}
eax=M32(eax,0);
M32(edx,0)=eax;
L221e9d2:;
{u32 a=M32(esi,24),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221e9f5;}
L221e9d8:;
eax=0x831u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x48u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x221e9de);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=(edi+80);
ecx=eax;
eax=(ebp-0x28u);
{u32 a=M32(edx,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x28u,0)=ecx;
if(((i32)fa>=(i32)fb)){eax=edx;}
eax=M32(eax,0);
M32(edx,0)=eax;
L221e9f5:;
eax=M32(esi,24);
M32(ebp-0x34u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L221ea08;}
L221e9ff:;
{u8 a=M8(edi,76),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221eac0;}
L221ea08:;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
eax=M16(edi,0);
edx=(ebp-0x2260u);
esp-=4;M32(esp,0)=0xeu;
esp-=4;M32(esp,0)=0x2000u;
esp-=4;M32(esp,0)=eax;
ecx=edx;
CP(0x221ea23)g_esp=esp;eax=f_21f23b0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=M8(esi,64),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221eac0;}
L221ea30:;
eax=M32(edi,80);
edx=0;
M32(ebp-0x28u,0)=eax;
esi=0x100020u;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221ea7f;}
L221ea44:;
edi=eax;

L221ea50:;
eax=(u32)(i32)(i16)M16(ebp+edx*2-0x2260u,0);
ecx=esi;
esi=esi-M32(ebp-0x28u,0);
{u32 n=6;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*eax;
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(ebp+edx*2-0x2260u,0)=(u16)ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L221ea50;}
L221ea79:;
edi=M32(ebp-0x38u,0);
eax=M32(ebp-0x30u,0);
L221ea7f:;
ecx=M32(edi,80);
edx=M16(edi,0);
ecx=ecx*eax;
eax=0x4000u;
ecx=ecx+0x2000u;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax-ecx;
ecx=(u32)(i32)(i16)(u16)eax;
eax=(u32)(i32)(i16)(u16)edx;
ecx=ecx*eax;
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=M32(ebp-0x34u,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u16)ecx;
if(((i32)fa<=(i32)fb)){goto L221eaba;}
L221eab3:;
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<(i16)fb)){goto L221eaba;}
L221eab8:;
eax=0;
L221eaba:;
esi=M32(ebp-0x1cu,0);
M16(edi,0)=(u16)eax;
L221eac0:;
edi=M32(ebp-0x30u,0);
eax=(ebp-0x640u);
ecx=M32(esi,28);
edx=(ebp-0x283cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp=esp-0x8u;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
esp=esp-0x8u;
eax=esp;
M32(eax,0)=edx;
M32(eax,4)=0x2eeu;
CP(0x221eaed)g_esp=esp;eax=f_2218a90(ecx,edx);esp+=32;edx=RG(edx);
eax=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221eba5;}
L221eaf7:;
{u32 a=edi,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L221eb90;}
L221eb00:;
ecx=edi;
ecx=ecx&0xffffffe0u;

L221eb10:;
x0=MV(ebp+eax*2-0x2260u,0);
x1=MV(ebp+eax*2-0x630u,0);
x1=S_paddw(x1,x0);
MV(ebp+eax*2-0x2260u,0)=x1;
x0=MV(ebp+eax*2-0x2250u,0);
x1=MV(ebp+eax*2-0x620u,0);
x1=S_paddw(x1,x0);
MV(ebp+eax*2-0x2250u,0)=x1;
x0=MV(ebp+eax*2-0x2240u,0);
x1=MV(ebp+eax*2-0x610u,0);
x1=S_paddw(x1,x0);
MV(ebp+eax*2-0x2240u,0)=x1;
x0=MV(ebp+eax*2-0x2230u,0);
x1=MV(ebp+eax*2-0x600u,0);
x1=S_paddw(x1,x0);
MV(ebp+eax*2-0x2230u,0)=x1;
eax=eax+0x20u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L221eb10;}
L221eb87:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L221eba5;}
L221eb8b:;

L221eb90:;
ecx=(ecx&0xffff0000u)|(u16)(M16(ebp+eax*2-0x630u,0));
{u32 t=(ebp+eax*2-0x2260u),b=(u16)ecx;M16(t,0)=(u16)(M16(t,0)+b);}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L221eb90;}
L221eba5:;
{u32 a=M32(ebp-0x3cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221ebb4;}
L221ebab:;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,0);
{u32 t=M32(eax,60);CP(0x221ebb4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L221ebb4:;
eax=M32(ebp,8);
edx=(ebp-0x2260u);
ecx=M32(ebp-0x3cu,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
eax=M32(eax,4);
esp-=4;M32(esp,0)=edx;
ecx=M32(eax+ecx*4,0);
eax=M32(ecx,0);
{u32 t=M32(eax,56);CP(0x221ebcf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x3cu,0)=eax;
{u32 a=eax,b=M32(esi,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L221ebe3;}
L221ebdb:;
edx=M32(ebp-0x20u,0);
goto L221e24d;
L221ebe3:;
eax=M32(esi,24);
{u32 a=eax,b=0xc8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L221ebf4;}
L221ebed:;
eax=0xc8u;
goto L221ebf5;
L221ebf4:;
{u32 a=eax;u32 r=a+1;eax=r;}
L221ebf5:;
ecx=M32(ebp,8);
M32(esi,24)=eax;
eax=M32(ecx,0);
eax=M32(eax,56);
{u32 t=eax;CP(0x221ec02)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,68);
ecx=ecx+eax;
eax=M32(esi,16);
eax=eax+eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(esp,0);esp+=4;
if((ca<cb)){ecx=eax;}
eax=0;
M32(esi,68)=ecx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L221ec28:;
ecx=(ebp-0x54u);
CP(0x221ec30)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
CP(0x221ec3e)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x221ec3e);
}
u32 f_221ec40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L221ec40:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,32);
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
M32(esi,60)=0x0u;
{u32 t=M32(esi,68);esp-=4;M32(esp,0)=t;}
M32(esi,56)=0x0u;
M8(esi,64)=0x1u;
eax=M32(ecx,0);
{u32 t=M32(eax,20);CP(0x221ec63)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,32);
CP(0x221ec6e)g_esp=esp;eax=f_221b990(ecx,0);esp+=8;edx=RG(edx);
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_221ec70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L221ec70:;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
M32(ecx,60)=0xffffffffu;
M32(ecx,56)=0x1u;
M8(ecx,64)=0x1u;
ecx=M32(ecx,32);
CP(0x221ec8d)g_esp=esp;eax=f_221b990(ecx,0);esp+=8;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_221ec90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 of=0;u32 df=0;
L221ec90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28353a8u;
esp-=4;M32(esp,0)=eax;
eax=0x14b0u;
M32(g_fs,0)=esp;
esp=(esp-eax)&0xfffffffcu;
eax=0x10624dd3u;
M32(ebp-0x24u,0)=ecx;
{i64 r=(i64)(i32)eax*(i32)M32(ecx,16);eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ecx,8);
esp-=4;M32(esp,0)=esi;
{u32 n=9;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
eax=esi;
M32(ebp-0x58u,0)=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-esi;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x50u,0)=eax;
M32(ebp-0x14u,0)=eax;
eax=(esi+esi*4);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x60u,0)=eax;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
edi=(esi+esi*4);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=M32(eax,56);
M32(ebp-0x38u,0)=edi;
M32(ebp-0x34u,0)=esi;
{u32 t=eax;CP(0x221ecfe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=eax-esi;
ecx=0;
M32(ebp-0x7cu,0)=eax;
edx=0x2u;
eax=esi;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x221ed1b)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
M32(ebp-0x54u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221fab9;}
L221ed2b:;
M32(ebp-0x94u,0)=esi;
ecx=M32(ebp-0x24u,0);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x7cu,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,8);
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,4);
ecx=M32(eax,0);
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x221ed4f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x24u,0);
edx=0x1u;
eax=M32(ecx,4);
M32(ecx,56)=0x1u;
M32(ecx,60)=0xffffffffu;
M8(ecx,64)=0x0u;
M16(eax,4)=(u16)edx;
{u32 a=M32(ecx,20),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ecx,24)=0x0u;
if((fa<=fb)){goto L221edd0;}
L221ed7d:;
esi=M32(ebp-0x24u,0);
edx=0;
ecx=0;
M32(ebp-0x30u,0)=edx;
edi=0;

L221ed90:;
eax=M32(esi,72);
ecx=(ecx+84);
edx=0x4000u;
{u32 a=edi;u32 r=a+1;edi=r;}
M16(eax+ecx-0x32u,0)=(u16)edx;
eax=M32(esi,72);
M16(eax+ecx-0x54u,0)=(u16)edx;
eax=M32(esi,28);
esi=0;
edx=M32(ebp-0x30u,0);
eax=M32(eax,8);
M16(eax+edx,50)=(u16)esi;
edx=edx+0x38u;
esi=M32(ebp-0x24u,0);
M32(ebp-0x30u,0)=edx;
{u32 a=edi,b=M32(esi,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L221ed90;}
L221edc7:;
esi=M32(ebp-0x54u,0);
edi=M32(ebp-0x38u,0);
ecx=M32(ebp-0x24u,0);
L221edd0:;
eax=(ebp-0xb70u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x221ede0)g_esp=esp;eax=f_221fbc0(ecx,0);esp+=16;
eax=(ebp-0x1cu);
edx=0x33u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xb70u);
esp-=4;M32(esp,0)=0x3u;
CP(0x221edfd)g_esp=esp;eax=f_2225920(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x34u,0);
esp=esp+0x10u;
{u32 t=(ebp-0x78u),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax-edi;
{u32 t=(ebp-0x74u),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x70u),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x30u,0)=0x0u;
eax=(esi+eax*2);
esi=0;
M32(ebp-0x48u,0)=eax;

L221ee20:;
edi=M32(ebp-0x58u,0);
ecx=M32(ebp+esi-0x78u,0);
eax=ecx;
edx=(edi*4);
eax=eax-edx;
edx=M32(ebp-0x38u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
eax=(edi*4);
edi=M32(ebp-0x50u,0);
eax=eax+ecx;
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=edi;
edi=(ebp-0xa0u);
if((ca<cb)){ecx=eax;}
edi=edi+esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x48u,0);
CP(0x221ee63)g_esp=esp;eax=f_2225cf0(ecx,edx);esp+=4;
M32(ebp+esi-0x6cu,0)=eax;
esp=esp+0xcu;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221eeb1;}
L221ee70:;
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
L221eeb1:;
eax=(u32)(i32)(i16)eax;
ecx=0x10u;
ecx=ecx-eax;
{u32 a=ecx,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=M32(ebp-0x30u,0);}
esi=esi+0x4u;
eax=ecx;
M32(ebp-0x30u,0)=eax;
{u32 a=esi,b=0xcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L221ee20;}
L221eed1:;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xa0u);
edx=0x3u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x84u);
CP(0x221eee9)g_esp=esp;eax=f_203cf80(ecx,edx);esp+=4;edx=RG(edx);
edx=0x80000000u;
M32(ebp-0x30u,0)=0xffffffffu;
esp=esp+0x8u;
M32(ebp-0x2cu,0)=edx;
edi=0;

L221ef00:;
ecx=M16(ebp+edi*2-0x84u,0);
eax=M16(ebp+edi*2-0x1cu,0);
{u16 a=(u16)ecx,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<=0)){goto L221ef23;}
L221ef12:;
eax=(u32)(i32)(i16)eax;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(u32)(i32)(i16)(u16)ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x221ef1a);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=M32(ebp-0x2cu,0);
ecx=eax;
goto L221ef36;
L221ef23:;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
M32(ebp-0x48u,0)=0x0u;
ecx=0x7fffffffu;
if(((i16)fr==0)){ecx=M32(ebp-0x48u,0);}
L221ef36:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=edi;
if(((i32)fa<=(i32)fb)){eax=M32(ebp-0x30u,0);}
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x30u,0)=eax;
if(((i32)fa<=(i32)fb)){ecx=edx;}
edx=ecx;
M32(ebp-0x2cu,0)=edx;
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L221ef00;}
L221ef51:;
edi=M32(ebp+eax*4-0x6cu,0);
ecx=M32(ebp+eax*4-0x78u,0);
eax=edi;
edx=M32(ebp-0x58u,0);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x30u,0)=ecx;
if((ca<cb)){eax=ecx;}
esi=M32(ebp-0x54u,0);
ecx=M32(ebp-0x24u,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx-M32(ebp-0x58u,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ecx,40)=eax;
eax=(edi+10);
{u32 a=M32(ebp-0x50u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x14u);
M32(ebp-0x48u,0)=eax;
eax=(ebp-0x48u);
if((ca>=cb)){ecx=eax;}
M32(ebp-0x3cu,0)=edx;
eax=(ebp-0x3cu);
M32(ebp-0x38u,0)=edi;
{u32 a=M32(ecx,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp-0x30u,0);
if((ca>=cb)){eax=ecx;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(eax,0);
eax=edi;
if((ca<cb)){eax=edx;}
M32(ebp-0x40u,0)=ecx;
M32(ebp-0x5cu,0)=eax;
eax=edi;
eax=eax-edx;
eax=(u32)(i32)(i16)eax;
edx=(u32)((i32)eax>>31);
edi=eax;
eax=0;
edi=edi^edx;
M32(ebp-0x50u,0)=eax;
edi=edi-edx;
edx=M32(ebp-0x24u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x48u,0)=edi;
{u32 a=M32(edx,20),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L221fa8c;}
L221efcb:;
eax=M32(ebp-0x34u,0);
eax=eax-edi;
M32(ebp-0x84u,0)=0x1f5cu;
eax=eax-M32(ebp-0x5cu,0);
eax=eax-ecx;
eax=(esi+eax*2);
M32(ebp-0x8cu,0)=eax;
eax=M32(ebp-0x5cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax+edi;
edi=M32(ebp-0x34u,0);
eax=eax+ecx;
M32(ebp-0x88u,0)=eax;
eax=edi;
eax=eax-M32(ebp-0x5cu,0);
edi=edi-ecx;
eax=eax-ecx;
edi=(esi+edi*2);
eax=(esi+eax*2);
M32(ebp-0x4cu,0)=edi;
M32(ebp-0x90u,0)=eax;
eax=0;
L221f013:;
ecx=eax*0x54u;
eax=M32(edx,72);
eax=eax+ecx;
ecx=M32(ebp-0x50u,0);
M32(ebp-0x20u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221f03a;}
L221f025:;
eax=M32(edx,8);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x7cu,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,4);
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(eax+ecx*4,0);
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x221f03a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L221f03a:;
{u32 t=M32(ebp-0x88u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x8cu,0);esp-=4;M32(esp,0)=t;}
CP(0x221f04b)g_esp=esp;eax=f_203d500(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(u16)eax;
esp=esp+0x8u;
eax=(u32)(i32)(i16)eax;
eax=eax*eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L221f05d;}
L221f059:;
edx=0;
goto L221f09e;
L221f05d:;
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
L221f09e:;
ecx=M32(ebp-0x40u,0);
CP(0x221f0a6)g_esp=esp;eax=f_21de550(ecx,0);esp+=4;
ecx=(u32)(i32)(i16)(u16)eax;
eax=(u32)(i32)(i16)(u16)edx;
edx=0x1fu;
edx=edx-eax;
eax=0;
edx=edx-ecx;
ecx=(ebp-0x14bcu);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x3cu,0)=ecx;
ecx=M32(ebp-0x48u,0);
if(((i32)fr>0)){eax=edx;}
edx=M32(ebp-0x90u,0);
M32(ebp-0x28u,0)=eax;
M32(ebp-0x10u,0)=edx;
x4=v_d(eax);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221f27b;}
L221f0e0:;
eax=0x8u;
M32(ebp-0x14u,0)=ecx;
eax=eax-edx;
M32(ebp-0x2cu,0)=eax;
goto L221f0f3;
L221f0f0:;
edi=M32(ebp-0x4cu,0);
L221f0f3:;
esi=M32(ebp-0x40u,0);
ecx=0;
eax=0;
M32(ebp-0x44u,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221f19b;}
L221f105:;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L221f19b;}
L221f10e:;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L221f19b;}
L221f11b:;
esi=esi&0xfffffff8u;
x2=(V){0,0,0,0};
x3=(V){0,0,0,0};
L221f124:;
x0=v_q(M64(edx,0));
ecx=(edx+edi);
x1=S_pmovsxwd(x1,x0);
x0=v_q(M64(edi+eax*2,0));
edx=(edx+16);
edi=M32(ebp-0x2cu,0);
eax=eax+0x8u;
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x1);
x0=S_psrad(x0,v_lo64(x4));
x2=S_paddd(x2,x0);
x0=v_q(M64(edx-0x8u,0));
x1=S_pmovsxwd(x1,x0);
x0=v_q(M64(ecx+edi,0));
edi=M32(ebp-0x4cu,0);
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x1);
x0=S_psrad(x0,v_lo64(x4));
x3=S_paddd(x3,x0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L221f124;}
L221f178:;
x2=S_paddd(x2,x3);
x0=x2;
x0=S_psrldq(x0,8);
x2=S_paddd(x2,x0);
x0=x2;
x0=S_psrldq(x0,4);
x2=S_paddd(x2,x0);
ecx=x2[0];
M32(ebp-0x44u,0)=ecx;
L221f19b:;
edx=M32(ebp-0x10u,0);
edi=0;
esi=0;
{u32 a=eax,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L221f220;}
L221f1a7:;
edx=M32(ebp-0x40u,0);
edx=edx-eax;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L221f1f8;}
L221f1b1:;
ecx=M32(ebp-0x4cu,0);
edx=(u32)(i32)(i16)M16(ecx+eax*2,0);
ecx=M32(ebp-0x10u,0);
ecx=(u32)(i32)(i16)M16(ecx+eax*2,0);
edx=edx*ecx;
ecx=M32(ebp-0x28u,0);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=M32(ebp-0x10u,0);
edi=edi+edx;
edx=(u32)(i32)(i16)M16(ecx+eax*2,2);
ecx=M32(ebp-0x4cu,0);
ecx=(u32)(i32)(i16)M16(ecx+eax*2,2);
eax=eax+0x2u;
edx=edx*ecx;
ecx=M32(ebp-0x28u,0);
M32(ebp-0x1cu,0)=eax;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=eax;
esi=esi+edx;
edx=M32(ebp-0x40u,0);
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L221f1b1;}
L221f1f3:;
{u32 a=ecx,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L221f215;}
L221f1f8:;
ecx=M32(ebp-0x10u,0);
edx=(u32)(i32)(i16)M16(ecx+eax*2,0);
ecx=M32(ebp-0x4cu,0);
eax=(u32)(i32)(i16)M16(ecx+eax*2,0);
ecx=M32(ebp-0x28u,0);
edx=edx*eax;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=M32(ebp-0x44u,0);
ecx=ecx+edx;
goto L221f218;
L221f215:;
ecx=M32(ebp-0x44u,0);
L221f218:;
edx=M32(ebp-0x10u,0);
eax=(edi+esi);
ecx=ecx+eax;
L221f220:;
eax=M32(ebp-0x3cu,0);
edx=edx-0x2u;
{u32 t=(ebp-0x2cu),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x10u,0)=edx;
M32(eax,0)=ecx;
eax=eax+0x4u;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x3cu,0)=eax;
if((fa!=fb)){goto L221f0f0;}
L221f23f:;
esi=0;
edi=0x80000000u;
edx=0;

L221f250:;
ecx=M32(ebp+edx*4-0x14bcu,0);
eax=edx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=esi;}
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=eax;
if(((i32)fa<=(i32)fb)){ecx=edi;}
edi=ecx;
{u32 a=edx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L221f250;}
L221f26d:;
eax=M32(ebp-0x28u,0);
M32(ebp-0x1cu,0)=esi;
esi=M32(ebp-0x54u,0);
ecx=M32(ebp-0x1cu,0);
goto L221f27d;
L221f27b:;
ecx=0;
L221f27d:;
edx=M32(ebp+ecx*4-0x14bcu,0);
edi=M32(ebp-0x5cu,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x14u,0)=edx;
edi=edi+ecx;
edx=M32(ebp-0x4cu,0);
ecx=edx;
CP(0x221f29a)g_esp=esp;eax=f_2068e70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x34u,0);
ecx=ecx-edi;
M32(ebp-0x10u,0)=eax;
eax=M32(ebp-0x40u,0);
ecx=ecx-eax;
edi=M32(ebp-0x28u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=(esi+ecx*2);
edx=ecx;
CP(0x221f2b6)g_esp=esp;eax=f_2068e70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
esp=esp+0x10u;
eax=M32(ebp-0x10u,0);
M32(ebp-0x3cu,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L221f3d3;}
L221f2c9:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L221f3d3;}
L221f2d1:;
ecx=eax;
edi=0x10u;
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
ecx=edx;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u32)(i32)(i8)M8(eax+0x31ad368u,0);
{u16 a=(u16)eax;u16 r=a-1;eax=(eax&0xffff0000u)|(u16)(r);}
eax=(u16)eax;
eax=(u32)(i32)(i16)eax;
{u32 b=eax,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
eax=0x0u;
if(((i32)(fa-fb)<0)){edi=eax;}
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|edx;
M32(ebp-0x1cu,0)=edi;
eax=ecx;
edx=0x10u;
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
eax=(u32)(i32)(i8)M8(eax+0x31ad368u,0);
{u16 a=(u16)eax;u16 r=a-1;eax=(eax&0xffff0000u)|(u16)(r);}
eax=(u16)eax;
eax=(u32)(i32)(i16)eax;
{u32 b=eax,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
eax=0x0u;
if(((i32)(fa-fb)<0)){edx=eax;}
M32(ebp-0x2cu,0)=edx;
eax=(edx+edi);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
edi=(edi+1);
eax=M32(ebp-0x3cu,0);
if(((i8)fr==0)){edi=M32(ebp-0x1cu,0);}
ecx=edi;
{u32 t=(ebp-0x10u);u32 n=(ecx&31);u32 a=M32(t,0);u32 r=(u32)((i32)(i32)a>>n);M32(t,0)=r;}
ecx=edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=M32(ebp-0x10u,0);
ecx=ecx*eax;
CP(0x221f388)g_esp=esp;eax=f_218d640(ecx,0);esp+=4;edx=RG(edx);
eax=(u16)eax;
ecx=0xeu;
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x2cu,0);
eax=eax+edi;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
eax=M32(ebp-0x14u,0);
if(((i32)(fa-fb)<0)){goto L221f3a8;}
L221f3a4:;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L221f3ac;
L221f3a8:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
L221f3ac:;
ecx=M32(ebp-0x1cu,0);
{u16 a=(u16)ecx,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L221f3bc;}
L221f3b4:;
ecx=(u32)(i32)(i16)(u16)ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x221f3b8);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
goto L221f3c1;
L221f3bc:;
eax=0x7fffffffu;
L221f3c1:;
edi=M32(ebp-0x28u,0);
ecx=0x4000u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
M32(ebp-0x3cu,0)=ecx;
goto L221f3da;
L221f3d3:;
M32(ebp-0x3cu,0)=0x0u;
L221f3da:;
eax=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=edi;
ecx=M32(eax,40);
ecx=ecx+M32(eax,36);
eax=M32(ebp-0x34u,0);
eax=eax-ecx;
M32(ebp-0x28u,0)=ecx;
esp-=4;M32(esp,0)=ecx;
edx=(esi+eax*2);
eax=M32(ebp-0x38u,0);
eax=eax+eax;
M32(ebp-0x44u,0)=edx;
{u32 t=(ebp-0x44u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=edx;
M32(ebp-0x2cu,0)=edx;
CP(0x221f405)g_esp=esp;eax=f_2068e70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x44u,0);
ecx=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x14u,0)=eax;
CP(0x221f416)g_esp=esp;eax=f_2068e70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0x10u;
eax=M32(ebp-0x14u,0);
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
M32(ebp-0x1cu,0)=edi;
eax=eax+edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L221f5a8;}
L221f435:;
eax=edi;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
eax=eax+edx;
edx=M32(ebp-0x14u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L221f5a8;}
L221f44b:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L221f453;}
L221f44f:;
eax=0;
goto L221f491;
L221f453:;
eax=edi;
if(!((i32)fr<0)){goto L221f459;}
L221f457:;
{u32 a=eax;u32 r=~a;eax=r;}
L221f459:;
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
L221f491:;
eax=(u32)(i32)(i16)eax;
ecx=0x10u;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
eax=0x0u;
if(((i32)(fa-fb)<0)){ecx=eax;}
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=(u16)edi;
eax=(ecx-0xdu);
ecx=eax;
M32(ebp-0x1cu,0)=eax;
{u32 a=ecx;u32 r=0-a;ecx=r;fa=0;fb=a;}
if(((i32)(fa-fb)<0)){goto L221f4be;}
L221f4b2:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax*edx;
goto L221f4c5;
L221f4be:;
ecx=M32(ebp-0x1cu,0);
eax=edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
L221f4c5:;
{u16 a=(u16)edi,b=(u16)edi;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L221f4d2;}
L221f4ca:;
ecx=(u32)(i32)(i16)(u16)edi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x221f4ce);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
goto L221f4d7;
L221f4d2:;
eax=0x7fffffffu;
L221f4d7:;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
CP(0x221f4e1)g_esp=esp;eax=f_218d640(ecx,0);esp+=4;edx=RG(edx);
edi=M32(ebp-0x20u,0);
eax=(u16)eax;
M32(ebp-0x10u,0)=eax;
eax=M32(edi,36);
ecx=(edi+36);
{u32 t=M32(eax,4);CP(0x221f4f3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
eax=M32(edi,36);
ecx=(edi+36);
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,24);CP(0x221f502)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,56);
ecx=(edi+56);
{u32 t=M32(eax,4);CP(0x221f50b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,56);
ecx=(edi+56);
eax=M32(eax,68);
{u32 t=eax;CP(0x221f516)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(ebp-0x28u,0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L221f53e;}
L221f51d:;
ecx=M32(ebp-0x20u,0);
ecx=ecx+0x38u;
eax=M32(ecx,0);
edi=M32(eax,44);
eax=M32(eax,68);
{u32 t=eax;CP(0x221f52d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x28u,0);
ecx=ecx-eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x20u,0);
ecx=(ecx+56);
{u32 t=edi;CP(0x221f53b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=M32(ebp-0x28u,0);
L221f53e:;
ecx=0;
eax=edi;
edx=0x2u;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x221f556)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221fab9;}
L221f564:;
M32(ebp-0x14u,0)=eax;
edx=M32(ebp-0x44u,0);
ecx=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0xdu;
esp-=4;M32(esp,0)=0x1000u;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
M8(ebp-0x4u,0)=0x1u;
CP(0x221f580)g_esp=esp;eax=f_21f23b0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x20u,0);
esp=esp+0x10u;
ecx=ecx+0x38u;
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,56);CP(0x221f595)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x221f59f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
goto L221f5ec;
L221f5a8:;
edi=M32(ebp-0x20u,0);
edi=edi+0x24u;
ecx=edi;
eax=M32(edi,0);
{u32 t=M32(eax,4);CP(0x221f5b5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,24);CP(0x221f5c2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(edi,0);
ecx=edi;
edx=M32(eax,12);
eax=M32(ebp-0x20u,0);
eax=eax+0x38u;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x221f5d2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp-0x1cu,0);
{u32 a=M32(ebp-0x10u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L221f5e5;}
L221f5da:;
M32(ebp-0x10u,0)=0x4000u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L221f5ec;}
L221f5e5:;
M32(ebp-0x10u,0)=0x1000u;
L221f5ec:;
edi=M32(ebp-0x38u,0);
eax=M32(ebp-0x30u,0);
edx=M32(ebp-0x24u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221f605;}
L221f5f9:;
eax=edx;
M32(eax,44)=edi;
M32(eax,48)=edi;
eax=edi;
goto L221f61f;
L221f605:;
ecx=(eax+edi);
M32(edx,44)=edi;
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(edx,48)=eax;
eax=(ecx-0x1u);
{u32 a=edi,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L221f61d;}
L221f61a:;
eax=(ecx+1);
L221f61d:;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L221f61f:;
ecx=M32(ebp-0x60u,0);
M32(edx,52)=eax;
edx=0x2u;
eax=M32(ebp-0x34u,0);
eax=eax-ecx;
M32(ebp-0x1cu,0)=eax;
eax=(ecx+6);
ecx=0;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x221f646)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
M32(ebp-0x14u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221fab9;}
L221f656:;
ecx=M32(ebp-0x60u,0);
ecx=(ecx*2+12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x221f669)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x1cu,0);
edi=edi+0xcu;
ecx=(esi+eax*2);
eax=M32(ebp-0x60u,0);
eax=eax+eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x221f67f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(ebp-0xbcu);
edx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x7u;
{u32 t=M32(ebp-0x60u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x221f696)g_esp=esp;eax=f_2225040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x221f6a2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x2cu;
M8(ebp-0x4u,0)=0x0u;
{u32 a=M32(ebp-0xbcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L221f6ec;}
L221f6b2:;
edi=M32(ebp-0x20u,0);
eax=(ebp-0x6cu);
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xbcu);
edx=(edi+2);
CP(0x221f6c9)g_esp=esp;eax=f_21d93f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u16 a=(u16)eax,b=0x1u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221f6ec;}
L221f6d2:;
eax=0x1000u;
x0=(V){0,0,0,0};
M16(edi,2)=(u16)eax;
eax=edi;
M64(eax,4)=v_lo64(x0);
M32(eax,12)=0x0u;
L221f6ec:;
{u32 a=M32(ebp-0x50u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L221f782;}
L221f6f6:;
eax=M32(ebp-0x38u,0);
edx=(eax+eax);
{u32 a=eax,b=0x28u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L221f703;}
L221f701:;
edx=eax;
L221f703:;
edx=edx+0x1eu;
{u32 a=edx,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L221f724;}
L221f70e:;
eax=(edx+edx);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x31c6de0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x221f71f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L221f782;
L221f724:;
edi=M32(ebp,8);
ecx=0x80u;
esi=0x31c6de0u;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
ecx=M32(ebp-0x24u,0);
esi=(edx-0x100u);
eax=M32(ecx,4);
{u32 t=(eax+4),b=0x2u;M16(t,0)=(u16)(M16(t,0)+b);}
M8(eax,5)=0x0u;
ecx=M32(ecx,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221f77f;}
L221f74f:;
edx=M32(ebp,8);
edx=edx+0x200u;

L221f760:;
eax=(u32)(i32)(i16)M16(ecx,4);
edx=(edx+2);
{u32 t=(ecx),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ecx,0);
eax=(u8)eax;
eax=(eax&0xffff0000u)|(u16)(M16(eax*2+0x31c6de0u,0));
M16(edx-0x2u,0)=(u16)eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L221f760;}
L221f77f:;
esi=M32(ebp-0x54u,0);
L221f782:;
ecx=M32(ebp-0x34u,0);
edx=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=0x7u;
x0=v_q(M64(esi+ecx*2-0xcu,0));
M64(edx,16)=v_lo64(x0);
eax=M32(esi+ecx*2-0x4u,0);
M32(edx,24)=eax;
x0=v_q(M64(esi+ecx*2-0x10cu,0));
M64(ebp-0x6a8u,0)=v_lo64(x0);
eax=M32(esi+ecx*2-0x104u,0);
ecx=ecx+0xffffff80u;
M32(ebp-0x6a0u,0)=eax;
eax=(edx+2);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x69cu);
ecx=(esi+ecx*2);
CP(0x221f7d4)g_esp=esp;eax=f_21dd090(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x69cu);
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=eax;
CP(0x221f7e5)g_esp=esp;eax=f_203d500(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(u16)eax;
edi=0x7fffu;
ecx=(u32)(i32)(i16)(u16)eax;
{u16 a=(u16)eax,b=(u16)edi;u16 r=a-b;(void)r;fa=a;fb=b;}
edx=(ecx+1);
if((fa!=fb)){edx=ecx;}
ecx=0x20u;
eax=edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx|eax;
eax=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx|eax;
eax=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx|eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx|eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx|eax;
eax=edx*0x8c0b2891u;
edx=(ebp-0x69cu);
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx-(u16)eax);
eax=(u32)(i32)(i16)(u16)ecx;
ecx=0;
eax=(eax*2-0x18u);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x1cu,0)=ecx;
ecx=edx;
esp-=4;M32(esp,0)=0x80u;
CP(0x221f85b)g_esp=esp;eax=f_2068e70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
esp=esp+0x1cu;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L221f916;}
L221f868:;
edi=0xfffffffdu;
L221f86d:;
ecx=edi;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
L221f873:;
ecx=edx;
CP(0x221f87a)g_esp=esp;eax=f_218d640(ecx,0);esp+=4;edx=RG(edx);
edi=edi-M32(ebp-0x1cu,0);
ecx=(u16)eax;
eax=(edi+7);
edi=M32(ebp-0x20u,0);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+0xdu;
M16(edi,28)=(u16)ecx;
M16(edi,30)=(u16)eax;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=0x1ec3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L221f97f;}
L221f8a4:;
ecx=(u32)(i32)(i16)(u16)eax;
eax=ecx;
M32(ebp-0x1au,0)=0x0u;
eax=eax*ecx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u16)eax;
edx=(u32)(i32)(i16)(u16)eax;
eax=edx;
eax=eax*ecx;
ecx=ecx*0x4ddbu;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u16)eax;
eax=(u32)(i32)(i16)eax;
eax=eax*0x1690u;
eax=eax+ecx;
ecx=edx*0x4026u;
eax=eax-ecx;
eax=eax-0x50ec000u;
edx=(u32)((i32)eax>>31);
edx=edx&0xfffu;
eax=eax+edx;
edx=(edi+32);
{u32 n=12;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x4000u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u16)eax;
eax=0x4000u;
if(((i32)fa>(i32)fb)){ecx=eax;}
eax=(ebp-0x1au);
ecx=(u16)ecx;
{u16 a=(u16)ecx,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
M16(edx,0)=(u16)ecx;
if(!((i16)fr<0)){eax=edx;}
eax=M16(eax,0);
goto L221f981;
L221f916:;
eax=edx;
if(!((i32)fr<0)){goto L221f91c;}
L221f91a:;
{u32 a=eax;u32 r=~a;eax=r;}
L221f91c:;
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
eax=(eax&0xffff0000u)|(u16)((u16)eax-0x4u);
eax=(u16)eax;
ecx=eax;
{u32 a=ecx;u32 r=~a;ecx=r;}
ecx=ecx&0x1u;
ecx=ecx+eax;
eax=(u16)ecx;
edi=(u32)(i32)(i16)(u16)eax;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<0)){goto L221f86d;}
L221f96e:;
eax=0x1u;
ecx=edi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx*eax;
goto L221f873;
L221f97f:;
eax=0;
L221f981:;
ecx=M32(ebp-0x10u,0);
M16(edi,32)=(u16)eax;
eax=0x3000u;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<=(i16)fb)){goto L221fa06;}
L221f992:;
edx=(u32)(i32)(i16)(u16)ecx;
eax=0x7fffu;
ecx=edx;
ecx=ecx*M32(ebp-0x38u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0x2u;
switch(eax){case 0:goto L221f9b1;case 1:goto L221f9c0;case 2:goto L221f9c7;case 3:goto L221facf;default:BADJMP(0x221f9aa,eax);}
L221f9b1:;
ecx=(u16)ecx;
{u16 a=(u16)ecx,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L221f9cc;}
L221f9b9:;
eax=0x7fffffffu;
goto L221f9db;
L221f9c0:;
ecx=0xffff8000u;
goto L221f9cc;
L221f9c7:;
ecx=0x7fffu;
L221f9cc:;
eax=(edx-0x2000u);
ecx=(u32)(i32)(i16)(u16)ecx;
{u32 n=12;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x221f9d9);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
L221f9db:;
ecx=0x399au;
{u16 a=M16(ebp-0x10u,0),b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<=(i16)fb)){goto L221f9f3;}
L221f9e6:;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,80)=eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto L221fa72;
L221f9f3:;
eax=eax+0x4u;
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
eax=eax+edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,80)=eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto L221fa72;
L221fa06:;
eax=M32(ebp-0x38u,0);
edx=(u16)eax;
{u16 a=(u16)edx,b=(u16)edx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L221fa29;}
L221fa11:;
ecx=(u32)(i32)(i16)(u16)ecx;
eax=0x2000u;
eax=eax-ecx;
ecx=(u32)(i32)(i16)(u16)edx;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x221fa22);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=M32(ebp-0x10u,0);
goto L221fa2e;
L221fa29:;
eax=0x7fffffffu;
L221fa2e:;
edi=edi+0x50u;
M32(ebp-0x14u,0)=eax;
edx=0x3333u;
M32(edi,0)=eax;
eax=M32(ebp-0x20u,0);
{u16 a=M16(eax,32),b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>(i16)fb)){goto L221fa5d;}
L221fa44:;
eax=0x147bu;
ecx=(ebp-0x1cu);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x58u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x221fa4d);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if(((i32)fa<(i32)fb)){ecx=edi;}
eax=M32(ecx,0);
goto L221fa6b;
L221fa5d:;
eax=M32(edi,0);
edx=0;
{u16 a=(u16)ecx,b=M16(ebp-0x84u,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>(i16)fb)){eax=edx;}
L221fa6b:;
M32(edi,0)=eax;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(ebp-0x20u,0);
L221fa72:;
edx=M32(ebp-0x24u,0);
M8(edi,76)=(u8)eax;
eax=M32(ebp-0x50u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x50u,0)=eax;
{u32 a=eax,b=M32(edx,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L221fa8c;}
L221fa84:;
edi=M32(ebp-0x4cu,0);
goto L221f013;
L221fa8c:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221faa7;}
L221fa97:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x221faa4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L221faa7:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(esi);return eax;
L221fab9:;
ecx=(ebp-0x6cu);
CP(0x221fac1)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x6cu);
esp-=4;M32(esp,0)=eax;
CP(0x221facf)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L221facf:;
esp-=4;M32(esp,0)=0x38fe864u;
esp-=4;M32(esp,0)=0x42u;
esp-=4;M32(esp,0)=0x3954e80u;
ecx=(ebp-0x6cu);
CP(0x221fae3)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
esp-=4;M32(esp,0)=0x3766da3u;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x221faf5)g_esp=esp;eax=f_1a46be0(0,edx);esp=RG(esp);
TRAP(0x221faf5);
}

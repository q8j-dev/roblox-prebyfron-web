#include "web.h"
u32 f_6e0580(u32,u32);
u32 f_6f8130(u32,u32);
u32 f_6fd1c0(u32,u32);
u32 f_718170(u32,u32);
u32 f_718840(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_79f2d0(u32,u32);
u32 f_7ef5d0(u32,u32);
u32 f_7f0b30(u32,u32);
u32 f_8269d0(u32,u32);
u32 f_8917c0(u32,u32);
u32 f_8bde70(u32,u32);
u32 f_8c48c0(u32,u32);
u32 f_911f10(u32,u32);
u32 f_9a72f0(u32,u32);
u32 f_9be410(u32,u32);
u32 f_a04080(u32,u32);
u32 f_d0e9a0(u32,u32);
u32 f_ea9d80(u32,u32);
u32 f_f84260(u32,u32);
u32 f_f84680(u32,u32);
u32 f_f85bb0(u32,u32);
u32 f_f86920(u32,u32);
u32 f_f86f60(u32,u32);
u32 f_f87200(u32,u32);
u32 f_f874b0(u32,u32);
u32 f_f8a220(u32,u32);
u32 f_f8d380(u32,u32);
u32 f_f8d960(u32,u32);
u32 f_f8ec20(u32,u32);
u32 f_f8f1f0(u32,u32);
u32 f_12a35d0(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_268860d(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_269d25a(u32,u32);
u32 f_269d890(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_f8f530(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lf8f530:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2751505u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x40u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x20u,0)=edi;
eax=M32(esi,4)*0x127409fu;
ecx=M32(esi,8)*0x4f9ffb7u;
edx=M32(esi,0)*0x466f45du;
ecx=ecx^eax;
eax=(ebp-0x2cu);
ecx=ecx^edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x18u,0)=ecx;
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0xf8f57e)g_esp=esp;eax=f_9be410(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x28u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf8f5a1;}
Lf8f585:;
eax=M32(ebp,8);
M32(eax,0)=ecx;
M8(eax,4)=0x0u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
Lf8f5a1:;
{u32 a=M32(edi,8),b=0x52bf5au;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf8f82a;}
Lf8f5ae:;
eax=(edi+4);
M32(ebp-0x34u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x318u;
M32(ebp-0x30u,0)=0x0u;
SG(ebx);CP(0xf8f5cc)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf8f814;}
Lf8f5da:;
x0=v_q(M64(esi,0));
M32(ebp-0x30u,0)=eax;
eax=eax+0x8u;
esp-=4;M32(esp,0)=0x6f6390u;
M32(ebp-0x24u,0)=eax;
esp-=4;M32(esp,0)=0x71e770u;
M64(eax,0)=v_lo64(x0);
ecx=M32(esi,8);
M32(eax,8)=ecx;
eax=eax+0xcu;
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=0xcu;
M32(ebp,12)=eax;
esi=(eax+4);
M32(eax,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x14u,0)=esi;
SG(ebp);CP(0xf8f617)g_esp=esp;eax=f_269d25a(0,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0x10u,0)=0x0u;

Lf8f620:;
ebx=0;
M32(ebp,12)=esi;
eax=esi;
Lf8f627:;
esi=0;
edi=eax;

Lf8f630:;
eax=(ebp-0x40u);
M32(ebp-0x40u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
SG(ebx);CP(0xf8f650)g_esp=esp;eax=f_9a72f0(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x40u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf8f69f;}
Lf8f657:;
eax=M32(ebp-0x38u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lf8f679;}
Lf8f668:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lf8f834;}
Lf8f679:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xf8f683)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x0u;
esp=esp+0x4u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
Lf8f69f:;
{u32 a=esi;u32 r=a+1;esi=r;}
edi=edi+0xcu;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lf8f630;}
Lf8f6a8:;
eax=M32(ebp,12);
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=eax+0x30u;
M32(ebp,12)=eax;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lf8f627;}
Lf8f6bb:;
ecx=M32(ebp-0x10u,0);
esi=M32(ebp-0x14u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
esi=esi+0xc0u;
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x14u,0)=esi;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lf8f620;}
Lf8f6d7:;
edi=M32(ebp-0x20u,0);
M32(ebp-0x4u,0)=0x2u;
eax=M32(edi,8);
esi=M32(edi,28);
{u32 a=eax;u32 r=a+1;eax=r;}
x3=v_d(M32(edi,0));
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=esi;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x2=S_cvtpd2ps(x2,x0);
x0=v_d(esi);
x0=S_cvtdq2pd(x0,x0);
x1=x2;
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lf8f77c;}
Lf8f72f:;
x2=S_divss(x2,x3);
x0=x2;
g_x0=x0;CP(0xf8f73b)g_esp=esp;eax=f_718840(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
g_x0=x0;CP(0xf8f740)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
ecx=0x8u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lf8f75f;}
Lf8f74e:;
{u32 a=esi,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lf8f75d;}
Lf8f756:;
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lf8f75f;}
Lf8f75d:;
esi=ecx;
Lf8f75f:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0xf8f767)g_esp=esp;eax=f_a04080(ecx,0);esp+=8;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x2cu);
ecx=edi;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0xf8f778)g_esp=esp;eax=f_9be410(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edx=M32(eax,0);
goto Lf8f77f;
Lf8f77c:;
edx=M32(ebp-0x2cu,0);
Lf8f77f:;
ebx=M32(ebp-0x1cu,0);
esi=M32(edx,4);
{u32 t=(edi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebx,0)=edx;
M32(ebx,4)=esi;
M32(esi,0)=ebx;
M32(edx,4)=ebx;
eax=M32(edi,24);
eax=eax&M32(ebp-0x18u,0);
ecx=M32(edi,12);
ebx=M32(ebp-0x34u,0);
edi=M32(ecx+eax*8,0);
{u32 a=edi,b=M32(ebx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp-0x1cu,0);
if((fa!=fb)){goto Lf8f7cb;}
Lf8f7a8:;
M32(ecx+eax*8,0)=ebx;
M32(ecx+eax*8,4)=ebx;
eax=M32(ebp,8);
M32(eax,0)=ebx;
M8(eax,4)=0x1u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
Lf8f7cb:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lf8f7ee;}
Lf8f7cf:;
M32(ecx+eax*8,0)=ebx;
eax=M32(ebp,8);
M32(eax,0)=ebx;
M8(eax,4)=0x1u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
Lf8f7ee:;
{u32 a=M32(ecx+eax*8,4),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lf8f7f8;}
Lf8f7f4:;
M32(ecx+eax*8,4)=ebx;
Lf8f7f8:;
eax=M32(ebp,8);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=ebx;
M8(eax,4)=0x1u;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
Lf8f814:;
ecx=(ebp-0x4cu);
CP(0xf8f81c)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
CP(0xf8f82a)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
Lf8f82a:;
esp-=4;M32(esp,0)=0x295f094u;
CP(0xf8f834)g_esp=esp;eax=f_268860d(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xf8f834);
Lf8f834:;
SG(ebx);SG(edi);CP(0xf8f839)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xf8f839);
}
u32 f_f8f840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Lf8f840:;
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
edi=M32(esi,68);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf8f896;}
Lf8f864:;
ecx=M32(esi,76);
eax=0x2aaaaaabu;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0xf8f881)g_esp=esp;eax=f_718170(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,68)=0x0u;
M32(esi,72)=0x0u;
M32(esi,76)=0x0u;
Lf8f896:;
eax=M32(esi,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf8f8cd;}
Lf8f89d:;
{u32 t=M32(esi,36);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0xf8f8a6)g_esp=esp;eax=f_8269d0(0,edx);esp+=12;edx=RG(edx);
ecx=M32(esi,32);
eax=M32(esi,40);
eax=eax-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xf8f8b8)g_esp=esp;eax=f_6fd1c0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
Lf8f8cd:;
ecx=(esi+12);
SG(ebx);SG(edi);CP(0xf8f8d5)g_esp=esp;eax=f_6f8130(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esi,4);
SG(ebx);CP(0xf8f8dd)g_esp=esp;eax=f_911f10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xf8f8ec)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_f8f980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Lf8f980:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x41e88ccu,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lf8f99b;}
Lf8f995:;
eax=0x41e88d0u;
esp+=4;SG(edx);return eax;
Lf8f99b:;
esp-=4;M32(esp,0)=0x41e88ccu;
CP(0xf8f9a5)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x41e88ccu,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lf8f995;}
Lf8f9b1:;
esp-=4;M32(esp,0)=0x41e88ccu;
M32(0x41e88d0u,0)=0x7392b0u;
M32(0x41e88d4u,0)=0x7392b0u;
M32(0x41e88d8u,0)=0x6e2e70u;
CP(0xf8f9d9)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lf8f995;
}
u32 f_f8f9e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lf8f9e0:;
eax=0x3d3201cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_f8f9f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Lf8f9f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,4);
ecx=M32(esi,1264);
{u8 a=M8(ecx,8952),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lf8fa7c;}
Lf8fa0c:;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
eax=M32(eax,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ecx,8948);
CP(0xf8fa1f)g_esp=esp;eax=f_ea9d80(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lf8fa71;}
Lf8fa25:;
eax=M32(ebp,8);
ecx=M32(eax,0);
M32(ebp-0x4u,0)=ecx;
CP(0xf8fa32)g_esp=esp;eax=f_f86f60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lf8fa3e;}
Lf8fa36:;
eax=M32(esi,1040);
goto Lf8fa54;
Lf8fa3e:;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
ecx=(esi+1036);
CP(0xf8fa51)g_esp=esp;eax=f_8917c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x8u,0);
Lf8fa54:;
ecx=M32(edi,4);
{u32 a=eax,b=M32(ecx,1040);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf8fa71;}
Lf8fa5f:;
eax=eax+0xcu;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0xf8fa71)g_esp=esp;eax=f_f87200(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
Lf8fa71:;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
Lf8fa7c:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_f8fa90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lf8fa90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,0)=0x37fe5e8u;
ecx=M32(ecx,4);
M32(eax,4)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_f8fab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lf8fab0:;
eax=0x3d31fe4u;
esp+=4;g_esp=esp;return eax;
}
u32 f_f8fac0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Lf8fac0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,4);
ecx=M32(esi,1264);
{u8 a=M8(ecx,8952),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lf8fb4c;}
Lf8fadc:;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
eax=M32(eax,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ecx,8948);
CP(0xf8faef)g_esp=esp;eax=f_ea9d80(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lf8fb41;}
Lf8faf5:;
eax=M32(ebp,8);
ecx=M32(eax,0);
M32(ebp-0x4u,0)=ecx;
CP(0xf8fb02)g_esp=esp;eax=f_f86f60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lf8fb0e;}
Lf8fb06:;
eax=M32(esi,1040);
goto Lf8fb24;
Lf8fb0e:;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
ecx=(esi+1036);
CP(0xf8fb21)g_esp=esp;eax=f_8917c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x8u,0);
Lf8fb24:;
ecx=M32(edi,4);
{u32 a=eax,b=M32(ecx,1040);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf8fb41;}
Lf8fb2f:;
eax=eax+0xcu;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0xf8fb41)g_esp=esp;eax=f_f874b0(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
Lf8fb41:;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
Lf8fb4c:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_f8fb60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lf8fb60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,0)=0x37fe578u;
ecx=M32(ecx,4);
M32(eax,4)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_f8fb80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lf8fb80:;
eax=0x3d31facu;
esp+=4;g_esp=esp;return eax;
}
u32 f_f8fb90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
Lf8fb90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u32 t=M32(ecx,4);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,8);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0xf8fba3)g_esp=esp;eax=f_f86920(ecx,edx);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i8)fr==0)?1:0));
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_f8fbb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lf8fbb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,0)=0x37fe594u;
edx=M32(ecx,4);
ecx=M32(ecx,8);
M32(eax,4)=edx;
M32(eax,8)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_f8fbd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lf8fbd0:;
eax=0x3d31f74u;
esp+=4;g_esp=esp;return eax;
}
u32 f_f8fbe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
Lf8fbe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u32 t=M32(ecx,4);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,8);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0xf8fbf3)g_esp=esp;eax=f_f85bb0(ecx,edx);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i8)fr==0)?1:0));
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_f8fc00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lf8fc00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,0)=0x37fe5b0u;
edx=M32(ecx,4);
ecx=M32(ecx,8);
M32(eax,4)=edx;
M32(eax,8)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_f8fc20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lf8fc20:;
eax=0x3d31f3cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_f8fc30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lf8fc30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=ecx+0x4u;
ebp=M32(esp,0);esp+=4;
goto Lf90160;
Lf90160:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x275153du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x84u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,0);
{u8 a=M8(eax,832),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lf901e3;}
Lf90190:;
ecx=M32(eax,1264);
{u8 a=M8(ecx,8952),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lf901b1;}
Lf9019f:;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ecx,8948);
CP(0xf901ad)g_esp=esp;eax=f_ea9d80(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lf901e3;}
Lf901b1:;
eax=M8(0x40c3c8au,0);
ecx=(ebp-0x90u);
esi=M32(esi,0);
edx=M32(edi,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xf863f0u;
M8(ebp,11)=0x0u;
CP(0xf901d3)g_esp=esp;eax=f_d0e9a0(ecx,edx);esp+=4;
esp=esp+0xcu;
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0xf901de)g_esp=esp;eax=f_f8d960(ecx,edx);esp+=8;edx=RG(edx);
goto Lf90350;
Lf901e3:;
eax=M32(esi,0);
ecx=eax;
M8(ebp,11)=0x1u;
M32(ebp-0x10u,0)=eax;
CP(0xf901f3)g_esp=esp;eax=f_f86f60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lf90350;}
Lf901fb:;
esi=M32(edi,0);
ecx=(ebp-0x3cu);
M32(ebp-0x4cu,0)=0x0u;
M8(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
SG(ebx);CP(0xf9021e)g_esp=esp;eax=f_8bde70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x7cu);
eax=M32(ebp-0x10u,0);
M32(ebp-0x80u,0)=eax;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
CP(0xf90237)g_esp=esp;eax=f_f8f1f0(ecx,edx);esp+=8;
eax=(ebp-0x80u);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
ecx=(esi+1036);
SG(ebx);CP(0xf9024e)g_esp=esp;eax=f_f8d380(ecx,0);esp+=12;
ecx=(ebp-0x60u);
SG(ebx);SG(edi);CP(0xf90256)g_esp=esp;eax=f_6f8130(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x68u,0);
SG(ebx);CP(0xf9025e)g_esp=esp;eax=f_79f2d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;
M8(ebp-0x4u,0)=0x2u;
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xf9026a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
ecx=(ebp-0x30u);
SG(ebx);SG(edi);CP(0xf90275)g_esp=esp;eax=f_6f8130(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x38u,0);
SG(ebx);CP(0xf9027d)g_esp=esp;eax=f_79f2d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;
M32(ebp-0x4u,0)=0x3u;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xf9028c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
eax=M32(ebp-0x10u,0);
esi=M32(eax,12);
CP(0xf902a1)g_esp=esp;eax=f_12a35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lf902c1;}
Lf902bc:;
eax=M32(edi,4);
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
Lf902c1:;
eax=M32(ebp-0x10u,0);
esi=M32(eax,12);
CP(0xf902cc)g_esp=esp;eax=f_7ef5d0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
esi=0;
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){esi=M32(ebp-0x10u,0);}
M32(ebp-0x10u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf90350;}
Lf902f2:;
ecx=M32(edi,0);
esp-=4;M32(esp,0)=esi;
CP(0xf902fa)g_esp=esp;eax=f_f84260(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf90350;}
Lf902fe:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf90350;}
Lf90303:;
ecx=M32(edi,0);
esp-=4;M32(esp,0)=esi;
CP(0xf9030b)g_esp=esp;eax=f_f84260(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lf90316;}
Lf90310:;
eax=M32(edi,8);
M8(eax,0)=0x1u;
Lf90316:;
edx=M32(ebp-0x10u,0);
ecx=(ebp-0x14u);
esi=M32(edi,0);
CP(0xf90323)g_esp=esp;eax=f_7f0b30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
M32(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+752);
CP(0xf9033a)g_esp=esp;eax=f_8c48c0(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(ebp-0x10u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf90350;}
Lf90341:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lf90350;}
Lf9034b:;
edx=M32(ecx,0);
{u32 t=M32(edx,4);CP(0xf90350)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lf90350:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(M8(ebp,11));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_f8fc40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
Lf8fc40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,0)=0x37fe5ccu;
x0=v_q(M64(ecx,4));
M64(eax,4)=v_lo64(x0);
ecx=M32(ecx,12);
M32(eax,12)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_f8fc60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lf8fc60:;
eax=0x3d31f04u;
esp+=4;g_esp=esp;return eax;
}
u32 f_f8fc70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lf8fc70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270751du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
M32(ebp-0x10u,0)=ecx;
esi=M32(edi,12);
CP(0xf8fc9e)g_esp=esp;eax=f_7ef5d0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ebx=0;
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){ebx=edi;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf8fd23;}
Lf8fcc0:;
esi=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=ebx;
esi=M32(esi,4);
ecx=esi;
CP(0xf8fcce)g_esp=esp;eax=f_f84260(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf8fd23;}
Lf8fcd2:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf8fd23;}
Lf8fcd7:;
edx=ebx;
ecx=(ebp-0x1cu);
CP(0xf8fce1)g_esp=esp;eax=f_7f0b30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x14u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+752);
CP(0xf8fcf8)g_esp=esp;eax=f_8c48c0(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(ebp-0x18u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf8fd0e;}
Lf8fcff:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lf8fd0e;}
Lf8fd09:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xf8fd0e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lf8fd0e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
Lf8fd23:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_f8fd40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lf8fd40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,0)=0x37fe604u;
ecx=M32(ecx,4);
M32(eax,4)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_f8fd60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lf8fd60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(ecx+24);
CP(0xf8fd71)g_esp=esp;eax=f_f8a220(ecx,0);esp+=8;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_f8fd80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Lf8fd80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f8275u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=M32(ebp,8);
M32(ebp-0x4u,0)=0x0u;
esi=M32(ebp,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf8fdb6;}
Lf8fdaf:;
{u32 a=AADD32((esi+4),1);u32 r=a+1;(void)r;}
esi=M32(ebp,16);
Lf8fdb6:;
edi=M32(ebp,12);
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x18u,0)=esi;
M8(ebp-0x4u,0)=0x1u;
ecx=edi;
eax=M32(ebx,24);
M32(ebp,8)=eax;
M32(ebp-0x10u,0)=edi;
CP(0xf8fdd3)g_esp=esp;eax=f_f86f60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,8);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lf8fde2;}
Lf8fdda:;
eax=M32(ecx,1040);
goto Lf8fdf8;
Lf8fde2:;
eax=(ebp-0x10u);
ecx=ecx+0x40cu;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
CP(0xf8fdf5)g_esp=esp;eax=f_8917c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
Lf8fdf8:;
ecx=M32(ebx,24);
{u32 a=eax,b=M32(ecx,1040);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf8fe11;}
Lf8fe03:;
eax=eax+0xcu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edi;
CP(0xf8fe11)g_esp=esp;eax=f_f874b0(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
Lf8fe11:;
edi=edi|0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf8fe37;}
Lf8fe18:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lf8fe37;}
Lf8fe21:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xf8fe27)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lf8fe37;}
Lf8fe30:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xf8fe37)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lf8fe37:;
esi=M32(ebp,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf8fe5c;}
Lf8fe3e:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lf8fe5c;}
Lf8fe47:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xf8fe4d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Lf8fe5c;}
Lf8fe55:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xf8fe5c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lf8fe5c:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_f8fe70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Lf8fe70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f8275u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=M32(ebp,8);
M32(ebp-0x4u,0)=0x0u;
esi=M32(ebp,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf8fea6;}
Lf8fe9f:;
{u32 a=AADD32((esi+4),1);u32 r=a+1;(void)r;}
esi=M32(ebp,16);
Lf8fea6:;
edi=M32(ebp,12);
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x18u,0)=esi;
M8(ebp-0x4u,0)=0x1u;
ecx=edi;
eax=M32(ebx,24);
M32(ebp,8)=eax;
M32(ebp-0x10u,0)=edi;
CP(0xf8fec3)g_esp=esp;eax=f_f86f60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,8);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lf8fed2;}
Lf8feca:;
eax=M32(ecx,1040);
goto Lf8fee8;
Lf8fed2:;
eax=(ebp-0x10u);
ecx=ecx+0x40cu;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
CP(0xf8fee5)g_esp=esp;eax=f_8917c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
Lf8fee8:;
ecx=M32(ebx,24);
{u32 a=eax,b=M32(ecx,1040);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf8ff01;}
Lf8fef3:;
eax=eax+0xcu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edi;
CP(0xf8ff01)g_esp=esp;eax=f_f87200(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
Lf8ff01:;
edi=edi|0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf8ff27;}
Lf8ff08:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lf8ff27;}
Lf8ff11:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xf8ff17)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lf8ff27;}
Lf8ff20:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xf8ff27)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lf8ff27:;
esi=M32(ebp,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf8ff4c;}
Lf8ff2e:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lf8ff4c;}
Lf8ff37:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xf8ff3d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Lf8ff4c;}
Lf8ff45:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xf8ff4c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lf8ff4c:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_f8ff60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lf8ff60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,24);
CP(0xf8ff74)g_esp=esp;eax=f_f84680(ecx,0);esp+=12;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_f8ff80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lf8ff80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,32);
ecx=ecx+M32(eax,28);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(eax,24);
{u32 t=eax;CP(0xf8ff9a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_f8ffa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lf8ffa0:;
eax=0x3d31eccu;
esp+=4;g_esp=esp;return eax;
}
u32 f_f8ffb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lf8ffb0:;
eax=M32(ecx,4);
eax=eax+0x2e0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_f8ffc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lf8ffc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,0)=0x37fe620u;
ecx=M32(ecx,4);
M32(eax,4)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_f8ffe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
Lf8ffe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
eax=M32(ebx,12);
M32(ebp-0x14u,0)=eax;
eax=M32(ebx,0);
M32(ebp-0x10u,0)=eax;
eax=M32(ebp,8);
{u32 a=eax;u32 r=a-1;eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0xf90017)g_esp=esp;eax=f_6e0580(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=0x40u;
esp=esp+0x8u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
M32(ebx,12)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lf9002f;}
Lf9002b:;
edi=0;
goto Lf90049;
Lf9002f:;
eax=(ecx*8);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xf9003c)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf90138;}
Lf90049:;
M32(ebx,0)=edi;
M32(ebx,4)=0x0u;
M32(ebx,8)=0x0u;
eax=M32(ebx,12);
ecx=(eax*8+7);
edx=(edi+eax*8);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lf900a6;}
Lf90070:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf90093;}
Lf90079:;
ecx=(ecx*8-0x8u);
M32(edi,0)=0xffffffffu;
M32(edi,4)=eax;
esi=edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=edi+0x8u;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
Lf90093:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
Lf900a6:;
esi=0;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=esi;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf900cb;}
Lf900b1:;
M32(edi,4)=esi;
ecx=(ecx*8-0x8u);
M32(edi,0)=0xffffffffu;
esi=edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=edi+0x8u;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
Lf900cb:;
ecx=M32(ebp-0x14u,0);
esi=eax;
edi=(eax+ecx*8);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf90115;}
Lf900d7:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lf900e5;}
Lf900de:;
{u32 a=M32(esi,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lf900ef;}
Lf900e3:;
goto Lf9010b;
Lf900e5:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lf900ef;}
Lf900ea:;
{u32 a=M32(esi,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf9010b;}
Lf900ef:;
eax=(ebp+8);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0xf900fb)g_esp=esp;eax=f_f8ec20(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,8);
eax=M32(esi,0);
M32(ecx,0)=eax;
eax=M32(esi,4);
M32(ecx,4)=eax;
{u32 t=(ebx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
Lf9010b:;
esi=esi+0x8u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lf900d7;}
Lf90112:;
eax=M32(ebp-0x10u,0);
Lf90115:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xf90122)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
Lf90138:;
ecx=(ebp-0x20u);
CP(0xf90140)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0xf9014e)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xf9014e);
}

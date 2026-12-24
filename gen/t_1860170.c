#include "web.h"
u32 f_6f5290(u32,u32);
u32 f_6fbc70(u32,u32);
u32 f_6fcda0(u32,u32);
u32 f_702040(u32,u32);
u32 f_704710(u32,u32);
u32 f_705200(u32,u32);
u32 f_7076b0(u32,u32);
u32 f_718170(u32,u32);
u32 f_718840(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_719470(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_72c810(u32,u32);
u32 f_79f110(u32,u32);
u32 f_79f180(u32,u32);
u32 f_79f380(u32,u32);
u32 f_79f7e0(u32,u32);
u32 f_84cc00(u32,u32);
u32 f_852300(u32,u32);
u32 f_8951e0(u32,u32);
u32 f_9bd9f0(u32,u32);
u32 f_9bdbc0(u32,u32);
u32 f_9be410(u32,u32);
u32 f_9f4600(u32,u32);
u32 f_a00c30(u32,u32);
u32 f_a01640(u32,u32);
u32 f_a01780(u32,u32);
u32 f_a02070(u32,u32);
u32 f_a04080(u32,u32);
u32 f_a042f0(u32,u32);
u32 f_b55720(u32,u32);
u32 f_b55a30(u32,u32);
u32 f_b67580(u32,u32);
u32 f_d497f0(u32,u32);
u32 f_d49e00(u32,u32);
u32 f_de6160(u32,u32);
u32 f_de64d0(u32,u32);
u32 f_de9350(u32,u32);
u32 f_f8bdb0(u32,u32);
u32 f_10eb620(u32,u32);
u32 f_1647d60(u32,u32);
u32 f_17ed300(u32,u32);
u32 f_181ccf0(u32,u32);
u32 f_182da40(u32,u32);
u32 f_182e530(u32,u32);
u32 f_182fa20(u32,u32);
u32 f_184ba20(u32,u32);
u32 f_184cf10(u32,u32);
u32 f_184d470(u32,u32);
u32 f_184d600(u32,u32);
u32 f_185e6b0(u32,u32);
u32 f_185ee60(u32,u32);
u32 f_1860430(u32,u32);
u32 f_1860f10(u32,u32);
u32 f_1860f60(u32,u32);
u32 f_18610a0(u32,u32);
u32 f_18616f0(u32,u32);
u32 f_1861a70(u32,u32);
u32 f_1861d60(u32,u32);
u32 f_18629e0(u32,u32);
u32 f_1862b40(u32,u32);
u32 f_1862c80(u32,u32);
u32 f_1862d10(u32,u32);
u32 f_1862d90(u32,u32);
u32 f_1862f80(u32,u32);
u32 f_1863040(u32,u32);
u32 f_18630d0(u32,u32);
u32 f_1863240(u32,u32);
u32 f_18633c0(u32,u32);
u32 f_1863450(u32,u32);
u32 f_1863ab0(u32,u32);
u32 f_1863c70(u32,u32);
u32 f_1863ef0(u32,u32);
u32 f_1864050(u32,u32);
u32 f_1864250(u32,u32);
u32 f_1864390(u32,u32);
u32 f_1864510(u32,u32);
u32 f_1864610(u32,u32);
u32 f_1864740(u32,u32);
u32 f_1864820(u32,u32);
u32 f_1864cf0(u32,u32);
u32 f_1864fd0(u32,u32);
u32 f_1865490(u32,u32);
u32 f_1865530(u32,u32);
u32 f_18656c0(u32,u32);
u32 f_1865b70(u32,u32);
u32 f_1866e80(u32,u32);
u32 f_18680b0(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc1b90(u32,u32);
u32 f_1cc64e0(u32,u32);
u32 f_1ccf6a0(u32,u32);
u32 f_1cd8450(u32,u32);
u32 f_1ecff50(u32,u32);
u32 f_1ed0120(u32,u32);
u32 f_1ed0ff0(u32,u32);
u32 f_1ed1140(u32,u32);
u32 f_1ed17e0(u32,u32);
u32 f_2688088(u32,u32);
u32 f_26883c4(u32,u32);
u32 f_268841f(u32,u32);
u32 f_268860d(u32,u32);
u32 f_269ccc8(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_269d25a(u32,u32);
u32 f_269d890(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26bfd80(u32,u32);
u32 f_26e2fb0(u32,u32);
u32 f_1860170(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1860170:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0x38u;
eax=M32(ecx,72);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(eax,388);
esp-=4;M32(esp,0)=0x0u;
x0=v_d(M32(esi,8));
esp=esp-0x8u;
x0=S_mulss(x0,v_d(M32(0x398fae0u,0)));
x0=S_cvtps2pd(x0,x0);
M64(esp,68)=v_lo64(x0);
fp_push(MD(esp,68));
MD(esp,0)=ST(0);fp_pop();
CP(0x18601ae)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
MD(esp,68)=ST(0);fp_pop();
x0=v_q(M64(esp,68));
esp=esp+0x8u;
x0=S_cvtpd2ps(x0,x0);
eax=S_tt(v_f(x0));
x0=v_d(M32(esi,4));
x0=S_mulss(x0,v_d(M32(0x398fae0u,0)));
esp-=4;M32(esp,0)=eax;
esp=esp-0x8u;
x0=S_cvtps2pd(x0,x0);
M64(esp,72)=v_lo64(x0);
fp_push(MD(esp,72));
MD(esp,0)=ST(0);fp_pop();
CP(0x18601e9)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
MD(esp,72)=ST(0);fp_pop();
x0=v_q(M64(esp,72));
esp=esp+0x8u;
x0=S_cvtpd2ps(x0,x0);
eax=S_tt(v_f(x0));
x0=v_d(M32(esi,0));
x0=S_mulss(x0,v_d(M32(0x398fae0u,0)));
esp-=4;M32(esp,0)=eax;
esp=esp-0x8u;
x0=S_cvtps2pd(x0,x0);
M64(esp,76)=v_lo64(x0);
fp_push(MD(esp,76));
MD(esp,0)=ST(0);fp_pop();
CP(0x1860223)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
MD(esp,76)=ST(0);fp_pop();
x0=v_q(M64(esp,76));
ecx=(edi+228);
x0=S_cvtpd2ps(x0,x0);
esp=esp+0x8u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
eax=S_tt(v_f(x0));
esp-=4;M32(esp,0)=eax;
eax=(esp+72);
esp-=4;M32(esp,0)=eax;
eax=0x154u;
if(((i32)fr==0)){ecx=eax;}
ecx=M32(ecx,0);
CP(0x1860255)g_esp=esp;eax=f_9bd9f0(ecx,0);esp+=24;edx=RG(edx);x7=g_x7;
{u8 a=M8(esp,56),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1860270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1860270:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27dcca9u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=edi;
edx=M32(eax,0);
edi=ecx;
eax=M32(0x4302380u,0);
{u32 a=eax,b=M32(edx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1860310;}
L18602a3:;
{u32 t=M32(0x430238cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x20u);
{u32 t=M32(0x4302388u,0);esp-=4;M32(esp,0)=t;}
CP(0x18602b7)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
x0=v_d(M32(ebp,20));
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(edi,76);
M32(esp,0)=x0[0];
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x18602e1)g_esp=esp;eax=f_1ed17e0(ecx,0);esp+=32;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x2u;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x18602f9)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
eax=M32(ebp,8);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(edx);return eax;
L1860310:;
esp-=4;M32(esp,0)=0x4302380u;
CP(0x186031a)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x4302380u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18602a3;}
L186032a:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x38d5decu;
esp-=4;M32(esp,0)=0x3774b38u;
M32(ebp-0x4u,0)=0x0u;
CP(0x1860342)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x4302388u,0)=eax;
M32(0x430238cu,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x4302380u;
CP(0x1860361)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L18602a3;
}
u32 f_1860370(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1860370:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x34u;
eax=M32(ecx,72);
edx=0x154u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(eax,388);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(eax+228);
if(((i32)fr==0)){ecx=edx;}
edx=M32(ebp,8);
esi=M32(ecx,0);
ecx=(esp+20);
CP(0x18603a6)g_esp=esp;eax=f_a00c30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esp,20);
esp=esp+0x4u;
{u32 a=eax,b=M32(esp,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1860418;}
L18603b3:;
eax=M32(esp,20);
{u32 a=eax,b=M32(esp,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1860418;}
L18603bd:;
eax=M32(esp,24);
{u32 a=eax,b=M32(esp,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1860418;}
L18603c7:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
eax=(esp+24);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
CP(0x18603dc)g_esp=esp;eax=f_a02070(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(esp,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,60);
ebx=(ebx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L186040d;}
L18603ec:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L186040d;}
L18603f8:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x18603fe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L186040d;}
L1860406:;
edx=M32(esi,0);
ecx=esi;
{u32 t=M32(edx,4);CP(0x186040d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L186040d:;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1860418:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1860430(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1860430:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27dcce5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x2cu;
eax=M32(g_fs,44);
edx=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
eax=M32(0x40f5e04u,0);
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x14u,0)=edi;
ecx=M32(edi,180);
M32(ebp-0x24u,0)=ecx;
M32(edi,180)=eax;
M32(ebp-0x28u,0)=ecx;
esi=M32(ebp,8);
eax=(ebp-0x34u);
M32(ebp-0x4u,0)=0x0u;
ecx=(edx+148);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1860492)g_esp=esp;eax=f_1863040(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,180);
eax=M32(0x40f5e08u,0);
M32(edi,180)=eax;
M32(ebp-0x2cu,0)=ecx;
M8(ebp-0x4u,0)=0x1u;
ebx=ebx|0xffffffffu;
eax=M32(ebp-0x30u,0);
M32(ebp-0x20u,0)=eax;
eax=eax+0x4u;
M32(ebp,12)=eax;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1860546;}
L18604c2:;
esp-=4;M32(esp,0)=0x18u;
SG(ebx);CP(0x18604c9)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L186060c;}
L18604d4:;
x0=v_q(M64(esi,0));
M64(eax,0)=v_lo64(x0);
ecx=M32(esi,8);
M32(eax,8)=ecx;
ecx=M32(ebp,12);
M32(eax,12)=0x0u;
M32(eax,16)=0x0u;
M32(eax,20)=0x0u;
M32(ebp-0x18u,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x1860506)g_esp=esp;eax=f_18633c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x18u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1860543;}
L186050d:;
edi=M32(esi,20);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1860533;}
L1860514:;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1860533;}
L186051d:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1860523)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=ebx;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1860533;}
L186052c:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1860533)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1860533:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x186053d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x14u,0);
esp=esp+0x4u;
L1860543:;
eax=M32(ebp,12);
L1860546:;
ebx=M32(eax,0);
ecx=M32(edi,180);
eax=M32(0x40f5e00u,0);
M32(edi,180)=eax;
M32(ebx,12)=0x2u;
M32(ebp,12)=ecx;
esi=M32(ebp-0x1cu,0);
edi=eax;
ecx=M32(ebp-0x14u,0);
eax=M32(0x4160d70u,0);
M32(ebp-0x1cu,0)=edi;
esi=M32(esi,76);
M32(ecx,180)=eax;
ecx=esi;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x1860587)g_esp=esp;eax=f_1ed1140(ecx,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1860593)g_esp=esp;eax=f_1ecff50(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
esi=M32(ebx,20);
M32(ebx,16)=0x0u;
M32(ebx,20)=0x0u;
M32(eax,180)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18605d2;}
L18605b1:;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L18605d2;}
L18605bd:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x18605c3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L18605d2;}
L18605cb:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x18605d2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L18605d2:;
eax=M32(ebp-0x20u,0);
eax=M32(eax,0);
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x18605e1)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x30u,0);
esp=esp+0x4u;
ecx=M32(ebp-0x24u,0);
M32(eax,0)=0x0u;
eax=M32(ebp-0x14u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,180)=ecx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L186060c:;
ecx=(ebp-0x38u);
CP(0x1860614)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
CP(0x1860622)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1860622);
}
u32 f_1860630(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1860630:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f60bdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
eax=M32(ebp,12);
M32(ebp-0x10u,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18606bd;}
L1860657:;
eax=M32(g_fs,44);
ebx=M32(ecx,76);
ecx=M32(eax,0);
eax=M32(0x4160d70u,0);
M32(ebp,12)=ecx;
edi=M32(ecx,180);
M32(ecx,180)=eax;
M32(ebp-0x14u,0)=edi;
ecx=ebx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x1860687)g_esp=esp;eax=f_1ed1140(ecx,0);esp+=4;edx=RG(edx);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x1860691)g_esp=esp;eax=f_1ed0120(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,12);
ecx=M32(ebp-0x10u,0);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=ecx+0x94u;
M32(eax,180)=edi;
CP(0x18606ab)g_esp=esp;eax=f_18630d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L18606bd:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x18606c7)g_esp=esp;eax=f_1860430(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_18606e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18606e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27dcd20u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xd0u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=ebx;
{u8 a=M8(ebx,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1860895;}
L1860710:;
edi=M32(ebx,152);
M32(ebp-0x20u,0)=edi;
esi=M32(edi,0);
M32(ebp-0x14u,0)=esi;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1860c7e;}
L1860726:;
eax=M32(esi,16);
edx=(esi+8);
ebx=M32(edx,4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x60u,0)=eax;
eax=M32(edx,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=0;
M32(ebp-0x5cu,0)=eax;
eax=(edx+16);
M32(ebp-0x90u,0)=edx;
M32(ebp-0x2cu,0)=ebx;
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x1cu,0)=eax;
L1860754:;
edx=ecx;
M32(ebp-0x68u,0)=0x4u;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esi=ebx;
M32(ebp-0x24u,0)=edx;
L1860765:;
ebx=0;
edi=(eax+edx);

L1860770:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
{u8 a=(u8)eax,b=0xfeu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18607ac;}
L1860776:;
eax=M32(ebp-0x5cu,0);
eax=eax+ecx;
M32(ebp-0x88u,0)=esi;
M32(ebp-0x8cu,0)=eax;
eax=M32(ebp-0x60u,0);
eax=eax+ebx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x18u,0);
M32(ebp-0x84u,0)=eax;
eax=(ebp-0x8cu);
esp-=4;M32(esp,0)=0xfeu;
esp-=4;M32(esp,0)=eax;
CP(0x18607a7)g_esp=esp;eax=f_1860430(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
goto L186083e;
L18607ac:;
{u8 a=(u8)eax,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1860844;}
L18607b4:;
ecx=M32(ebp-0x90u,0);
eax=(edx+ebx);
eax=M32(ecx+eax*8,80);
ecx=M32(ebp-0x10u,0);
{u32 a=M32(eax,128),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1860844;}
L18607cd:;
eax=M32(ebp-0x18u,0);
M32(ebp-0x34u,0)=esi;
eax=M32(eax,76);
M32(ebp-0x64u,0)=eax;
eax=M32(ebp-0x5cu,0);
eax=eax+ecx;
M32(ebp-0x38u,0)=eax;
eax=M32(ebp-0x60u,0);
eax=eax+ebx;
M32(ebp-0x30u,0)=eax;
eax=M32(g_fs,44);
edx=M32(eax,0);
eax=M32(0x4160d70u,0);
ecx=M32(edx,180);
M32(ebp-0x28u,0)=ecx;
M32(edx,180)=eax;
M32(ebp-0x7cu,0)=ecx;
ecx=M32(ebp-0x64u,0);
M32(ebp-0x4u,0)=0x0u;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x1860817)g_esp=esp;eax=f_1ed1140(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x64u,0);
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
CP(0x1860825)g_esp=esp;eax=f_1ecff50(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x28u,0);
M32(ebp-0x4u,0)=0xffffffffu;
edx=M32(g_fs,44);
ecx=M32(edx,0);
M32(ecx,180)=eax;
L186083e:;
edx=M32(ebp-0x24u,0);
ecx=M32(ebp-0x10u,0);
L1860844:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1860770;}
L186084f:;
eax=M32(ebp-0x1cu,0);
edx=edx+0x4u;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x24u,0)=edx;
{u32 t=(ebp-0x68u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1860765;}
L1860863:;
ebx=M32(ebp-0x2cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1860754;}
L1860873:;
esi=M32(ebp-0x14u,0);
esi=M32(esi,0);
M32(ebp-0x14u,0)=esi;
{u32 a=esi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1860726;}
L1860884:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1860895:;
eax=M32(ebx,228);
M32(ebx,232)=eax;
eax=M32(ebx,240);
M32(ebx,244)=eax;
{u32 a=M32(ebx,156),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18608fd;}
L18608b6:;
edx=M32(ebx,152);
SG(ebx);CP(0x18608c1)g_esp=esp;eax=f_1864390(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,152);
M32(eax,0)=eax;
eax=M32(ebx,152);
M32(eax,4)=eax;
M32(ebx,156)=0x0u;
eax=M32(ebx,152);
edx=M32(ebx,164);
ecx=M32(ebx,160);
M32(ebp-0x20u,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x18608fa)g_esp=esp;eax=f_702040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L18608fd:;
eax=M32(ebx,72);
edx=0x154u;
eax=M32(eax,388);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=(eax+228);
if(((i32)fr==0)){ecx=edx;}
eax=(ebp-0xb4u);
esp-=4;M32(esp,0)=eax;
esi=M32(ecx,0);
ecx=esi;
M32(ebp-0x28u,0)=esi;
CP(0x1860929)g_esp=esp;eax=f_9bdbc0(ecx,0);esp+=8;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0x1u;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x58u);
M32(ebp-0x38u,0)=0x80000000u;
M32(ebp-0x34u,0)=0x80000000u;
M32(ebp-0x30u,0)=0x80000000u;
CP(0x1860953)g_esp=esp;eax=f_d497f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x2u;
ecx=M32(ebp-0xb0u,0);
eax=M32(ebp-0xb4u,0);
M32(ebp-0x2cu,0)=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1860b7a;}
L186096e:;
edi=(eax+16);
M32(ebp-0x1cu,0)=edi;
L1860974:;
ecx=M32(edi,0);
eax=0;
{u8 a=M8(esi,100),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(edi,4);
edx=M32(edi-0x8u,0);
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
ebx=0;
{u8 a=M8(0x3d14168u,0),b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x3u;
ebx=(ebx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
ebx=ebx+eax;
eax=M32(edi-0x4u,0);
ecx=ecx+ebx;
eax=eax+ebx;
M32(ebp-0x8cu,0)=eax;
esi=esi+ebx;
eax=M32(edi-0x10u,0);
edx=edx-ebx;
M32(ebp-0x88u,0)=ecx;
eax=eax-ebx;
ecx=M32(edi-0xcu,0);
ecx=ecx-ebx;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x34u,0)=ecx;
eax=(ebp-0xa8u);
x0=v_q(M64(ebp-0x38u,0));
ecx=(ebp-0xccu);
M64(ebp-0xccu,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x8cu,0));
esp-=4;M32(esp,0)=eax;
M32(ebp-0xc4u,0)=edx;
M64(ebp-0xc0u,0)=v_lo64(x0);
M32(ebp-0xb8u,0)=esi;
CP(0x18609f5)g_esp=esp;eax=f_a01640(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(ebp-0x9cu,0));
eax=M32(ebp-0x94u,0);
x1=v_q(M64(ebp-0xa8u,0));
ebx=M32(ebp-0xa0u,0);
M64(ebp-0xd8u,0)=v_lo64(x0);
M32(ebp-0x14u,0)=eax;
L1860a1c:;
M64(ebp-0x74u,0)=v_lo64(x1);
edi=M32(ebp-0x74u,0);
esi=M32(ebp-0x70u,0);
M32(ebp-0x10u,0)=ebx;
L1860a2a:;
M64(ebp-0x80u,0)=v_lo64(x1);
{u32 a=edi,b=M32(ebp-0xd8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1860a47;}
L1860a37:;
{u32 a=esi,b=M32(ebp-0xd4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1860a47;}
L1860a3f:;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1860b5f;}
L1860a47:;
ecx=M32(ebp-0x54u,0);
eax=0x2aaaaaabu;
ecx=ecx-M32(ebp-0x58u,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=M32(ebp-0x4cu,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1860a75;}
L1860a68:;
ecx=(ebp-0x58u);
SG(ebx);CP(0x1860a70)g_esp=esp;eax=f_d49e00(ecx,0);esp+=4;
x1=v_q(M64(ebp-0x80u,0));
L1860a75:;
eax=M32(ebp-0x58u,0);
ecx=M32(ebp-0x54u,0);
ecx=ecx-eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=ebx*0x4f9ffb7u;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edx=edx+eax;
eax=edi*0x466f45du;
M32(ebp-0x20u,0)=edx;
ecx=ecx^eax;
eax=esi*0x127409fu;
ecx=ecx^eax;
ecx=ecx&edx;
edx=0;

L1860ab0:;
ebx=M32(ebp-0x58u,0);
eax=(ecx+ecx*2);
esi=M32(ebp-0x70u,0);
eax=(ebx+eax*4);
ebx=M32(eax,0);
{u32 a=ebx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1860ad7;}
L1860ac3:;
ebx=M32(ebp-0x44u,0);
{u32 a=M32(eax,4),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(eax,0);
if((fa!=fb)){goto L1860ad7;}
L1860acd:;
ebx=M32(ebp-0x40u,0);
{u32 a=M32(eax,8),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(eax,0);
if((fa==fb)){goto L1860af6;}
L1860ad7:;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp-0x10u,0);
if((fa!=fb)){goto L1860ae8;}
L1860ade:;
{u32 a=M32(eax,4),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1860ae8;}
L1860ae3:;
{u32 a=M32(eax,8),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1860b03;}
L1860ae8:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+edx;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx&M32(ebp-0x20u,0);
{u32 a=edx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1860ab0;}
L1860af4:;
goto L1860b03;
L1860af6:;
ebx=M32(ebp-0x10u,0);
{u32 t=(ebp-0x4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M64(eax,0)=v_lo64(x1);
M32(eax,8)=ebx;
L1860b03:;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x74u,0)=edi;
{u32 a=edi,b=M32(ebp-0x9cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1860b40;}
L1860b0f:;
edi=M32(ebp-0xa8u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x74u,0)=edi;
M32(ebp-0x70u,0)=esi;
{u32 a=esi,b=M32(ebp-0x98u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1860b40;}
L1860b24:;
eax=M32(ebp-0x94u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
esi=M32(ebp-0xa4u,0);
M32(ebp-0x70u,0)=esi;
M32(ebp-0x10u,0)=ebx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1860b4d;}
L1860b3b:;

L1860b40:;
x1=v_q(M64(ebp-0x74u,0));
eax=M32(ebp-0x14u,0);
goto L1860a2a;
L1860b4d:;
x1=v_q(M64(ebp-0x9cu,0));
ebx=eax;
eax=M32(ebp-0x14u,0);
goto L1860a1c;
L1860b5f:;
edi=M32(ebp-0x1cu,0);
esi=M32(ebp-0x28u,0);
edi=edi+0x18u;
M32(ebp-0x1cu,0)=edi;
eax=(edi-0x10u);
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1860974;}
L1860b77:;
ebx=M32(ebp-0x18u,0);
L1860b7a:;
ecx=M32(ebp-0x54u,0);
eax=0x2aaaaaabu;
esi=M32(ebp-0x58u,0);
edi=0;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
M32(ebp-0x14u,0)=eax;
if(((i32)fr==0)){goto L1860bc6;}
L1860b99:;
ecx=M32(ebp-0x40u,0);
ebx=(esi+8);
edx=M32(ebp-0x44u,0);
L1860ba2:;
eax=M32(ebp-0x48u,0);
{u32 a=M32(ebx-0x8u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x14u,0);
if((fa!=fb)){goto L1860bbe;}
L1860bad:;
{u32 a=M32(ebx-0x4u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1860bbe;}
L1860bb2:;
{u32 a=M32(ebx,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1860bbe;}
L1860bb6:;
{u32 a=edi;u32 r=a+1;edi=r;}
ebx=ebx+0xcu;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1860ba2;}
L1860bbe:;
ebx=M32(ebp-0x18u,0);
goto L1860bc6;
L1860bc3:;
esi=M32(ebp-0x58u,0);
L1860bc6:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1860c0e;}
L1860bca:;
esp-=4;M32(esp,0)=ecx;
eax=(edi+edi*2);
ecx=ebx;
esi=(esi+eax*4);
esp-=4;M32(esp,0)=0xffu;
esp-=4;M32(esp,0)=esi;
CP(0x1860bde)g_esp=esp;eax=f_1860430(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
esi=esi+0x8u;
ecx=M32(ebp-0x40u,0);
edx=M32(ebp-0x44u,0);

L1860bf0:;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=(esi+12);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1860bc3;}
L1860bf8:;
ebx=M32(ebp-0x48u,0);
{u32 a=M32(esi-0x8u,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp-0x18u,0);
if((fa!=fb)){goto L1860bc3;}
L1860c03:;
{u32 a=M32(esi-0x4u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1860bc3;}
L1860c08:;
{u32 a=M32(esi,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1860bf0;}
L1860c0c:;
goto L1860bc3;
L1860c0e:;
M8(ebp-0x4u,0)=0x1u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1860c54;}
L1860c16:;
ecx=M32(ebp-0x50u,0);
eax=0x2aaaaaabu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=esi;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1860c47;}
L1860c3a:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1860c8f;}
L1860c47:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x1860c51)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1860c54:;
esi=M32(ebp-0xb4u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1860c7e;}
L1860c5e:;
ecx=M32(ebp-0xacu,0);
eax=0x2aaaaaabu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x1860c7e)g_esp=esp;eax=f_718170(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1860c7e:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1860c8f:;
SG(ebx);SG(edi);CP(0x1860c94)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1860c94);
}
u32 f_1860ca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1860ca0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,16)=edi;
ecx=M32(edi,156);
edx=ecx;
eax=M32(edi,1292);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
edx=edx-eax;
eax=(edx+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(edi+1280);
if((ca<cb)){ecx=eax;}
eax=M32(edx,4)*0x127409fu;
M32(esp,24)=ecx;
ecx=M32(edx,8)*0x4f9ffb7u;
ecx=ecx^eax;
eax=M32(edx,0)*0x466f45du;
ecx=ecx^eax;
eax=(esp+40);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=(edi+148);
CP(0x1860d03)g_esp=esp;eax=f_9be410(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
esi=M32(eax,4);
M32(esp,20)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1860d18;}
L1860d0e:;
esi=M32(edi,152);
M32(esp,20)=esi;
L1860d18:;
ecx=M32(edi,152);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1860d28;}
L1860d22:;
esi=M32(ecx,0);
M32(esp,20)=esi;
L1860d28:;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1860e9f;}
L1860d33:;


L1860d40:;
eax=(esi+92);
M32(esp,36)=0x4u;
M32(esp,32)=eax;
esi=eax;


L1860d60:;
M32(esp,32)=0x4u;

L1860d70:;
M32(esp,28)=0x4u;

L1860d80:;
ebx=M32(esi,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1860e40;}
L1860d8a:;
eax=M32(ebx,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1860e40;}
L1860d95:;
ecx=M32(eax,68);
ecx=ecx-M32(eax,64);
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ebx,16);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=edx;
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=M32(eax,128);
edi=edi+edx;
ecx=ecx-M32(eax,124);
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=edi+edx;
eax=edx;
edx=M32(ebx,16);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edi;
edi=M32(esp,16);
eax=eax+M32(edx,40);
eax=eax+M32(edx,32);
ecx=(eax+eax*2);
eax=M32(edx,24)*0xdu;
ecx=(eax+ecx*4);
eax=M32(edi,1296);
{u32 a=eax,b=M32(0x3cefc58u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1860ecd;}
L1860df2:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=ecx;}
eax=eax-ecx;
M32(edi,1296)=eax;
M32(ebx,12)=0x0u;
edi=M32(ebx,20);
M32(ebx,16)=0x0u;
M32(ebx,20)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1860e3c;}
L1860e1b:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1860e3c;}
L1860e25:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1860e2b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1860e3c;}
L1860e35:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1860e3c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1860e3c:;
edi=M32(esp,16);
L1860e40:;
esi=esi+0x8u;
{u32 t=(esp+28);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1860d80;}
L1860e4e:;
{u32 t=(esp+32);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1860d70;}
L1860e59:;
{u32 t=(esp+36);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1860d60;}
L1860e64:;
esi=M32(esp,20);
ecx=M32(edi,152);
esi=M32(esi,0);
M32(esp,20)=esi;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1860e94;}
L1860e78:;
eax=M32(edi,1300);
M32(edi,1296)=eax;
M32(edi,1300)=0x0u;
esi=M32(ecx,0);
M32(esp,20)=esi;
L1860e94:;
{u32 t=(esp+24);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1860d40;}
L1860e9f:;
eax=M32(edi,156);
M32(edi,1292)=eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1860ed8;}
L1860eaf:;
M32(esp,40)=0x7fffffffu;
eax=(esp+40);
M32(esp,44)=0x7fffffffu;
M32(esp,48)=0x7fffffffu;
goto L1860eee;
L1860ecd:;
{u32 t=(edi+1300),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1860e40;
L1860ed8:;
eax=M32(esi,16);
x0=v_q(M64(esi,8));
M32(esp,60)=eax;
eax=(esp+52);
M64(esp,52)=v_lo64(x0);
L1860eee:;
x0=v_q(M64(eax,0));
eax=M32(eax,8);
M64(edi,1280)=v_lo64(x0);
M32(edi,1288)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1860f10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1860f10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=0;
M32(ebp-0x4u,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(ebp-0x8u,0)=ecx;
eax=(ebx+24);
L1860f27:;
esi=M32(edi,0);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1860f50;}
L1860f2d:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi+ecx,0));
{u32 a=esi;u32 r=a+1;esi=r;}
edx=(u8)ecx;
ecx=eax;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(ebp-0x8u,0);
ebx=ebx+edx;
{u32 b=0x8u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
edx=M32(ebp-0x4u,0);
M32(edi,0)=esi;
if(!((i32)(fa-fb)<0)){goto L1860f27;}
L1860f47:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1860f50:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x37911d4u;
SG(ebx);SG(edi);CP(0x1860f5b)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1860f5b);
}
u32 f_1860f60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1860f60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x38u;
eax=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x10u,0)=eax;
esi=M32(eax,4);
esi=esi-M32(eax,0);
eax=0x2aaaaaabu;
esp-=4;M32(esp,0)=edi;
edi=edx;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
esi=0x18u;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ebx=edx;
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx+edx;

L1860f90:;
ecx=esi;
eax=ebx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1860f9e)g_esp=esp;eax=f_6fbc70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 b=0x8u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L1860f90;}
L1860fa3:;
ecx=M32(ebp-0x10u,0);
eax=0x2aaaaaabu;
esi=0;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x8u,0)=esi;
ebx=M32(ecx,0);
ecx=M32(ecx,4);
ecx=ecx-ebx;
M32(ebp-0xcu,0)=esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L186108c;}
L1860fce:;
eax=0;
M32(ebp-0x4u,0)=eax;


L1860fe0:;
x0=v_q(M64(eax+ebx,0));
ecx=M32(eax+ebx,8);
M64(ebp-0x2cu,0)=v_lo64(x0);
eax=M32(ebp-0x28u,0);
eax=eax-M32(ebp-0x14u,0);
ebx=M32(ebp-0x2cu,0);
M32(ebp-0x14u,0)=eax;
ebx=ebx-esi;
eax=ecx;
M64(ebp-0x20u,0)=v_lo64(x0);
eax=eax-M32(ebp-0x8u,0);
esi=0x18u;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x8u,0)=eax;
L1861011:;
ecx=esi;
eax=ebx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x186101f)g_esp=esp;eax=f_6fbc70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
ecx=esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x186102e)g_esp=esp;eax=f_6fbc70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x8u,0);
ecx=esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x186103d)g_esp=esp;eax=f_6fbc70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 b=0x8u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L1861011;}
L1861042:;
eax=M32(ebp-0x18u,0);
esi=M32(ebp-0xcu,0);
x0=v_q(M64(ebp-0x20u,0));
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 t=(ebp-0x4u),b=0xcu;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0x10u,0);
M64(ebp-0x38u,0)=v_lo64(x0);
M32(ebp-0xcu,0)=esi;
ecx=M32(eax,4);
ebx=M32(eax,0);
ecx=ecx-ebx;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L186108c;}
L186107b:;
eax=M32(ebp-0x34u,0);
esi=M32(ebp-0x38u,0);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x4u,0);
goto L1860fe0;
L186108c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_18610a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18610a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27dcd3du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x58u;
eax=ecx;
M32(ebp-0x18u,0)=eax;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
eax=M32(eax,156);
esp-=4;M32(esp,0)=esi;
esi=eax;
M32(ebp-0x34u,0)=eax;
ecx=M32(ebx,8);
ecx=ecx-M32(ebx,0);
{u32 n=6;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1861102;}
L18610ee:;
{u32 a=esi,b=0x15555555u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18614bf;}
L18610fa:;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x1861102)g_esp=esp;eax=f_f8bdb0(ecx,0);esp+=8;edx=RG(edx);
L1861102:;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
eax=0x2aaaaaabu;
ecx=M32(edi,8);
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1861133;}
L186111f:;
{u32 a=esi,b=0x15555555u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18614bf;}
L186112b:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1861133)g_esp=esp;eax=f_f8bdb0(ecx,0);esp+=8;edx=RG(edx);
L1861133:;
edi=M32(ebp,16);
eax=0x2aaaaaabu;
ecx=M32(edi,8);
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1861163;}
L186114f:;
{u32 a=esi,b=0x15555555u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18614bf;}
L186115b:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1861163)g_esp=esp;eax=f_f8bdb0(ecx,0);esp+=8;edx=RG(edx);
L1861163:;
eax=0;
edi=0;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x4cu,0)=eax;
M32(ebp-0x48u,0)=edi;
M32(ebp-0x44u,0)=eax;
eax=M32(ebp-0x34u,0);
M32(ebp-0x4u,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L186119a;}
L186117d:;
{u32 a=eax,b=0xaaaaaaau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18614c4;}
L1861188:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x4cu);
SG(ebx);CP(0x1861191)g_esp=esp;eax=f_1862c80(ecx,0);esp+=8;
eax=M32(ebp-0x4cu,0);
edi=M32(ebp-0x48u,0);
M32(ebp-0x10u,0)=eax;
L186119a:;
eax=M32(ebp-0x18u,0);
eax=M32(eax,152);
M32(ebp-0x34u,0)=eax;
esi=M32(eax,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L186121a;}
L18611ac:;
ebx=M32(ebp-0x48u,0);

L18611b0:;
ecx=(esi+8);
CP(0x18611b8)g_esp=esp;eax=f_185e6b0(ecx,0);esp+=4;edx=RG(edx);
ecx=eax;
x0=v_q(M64(esi,8));
eax=(esi+20);
edi=M32(esi,16);
M32(ebp-0x64u,0)=eax;
M64(ebp-0x60u,0)=v_lo64(x0);
M32(ebp-0x58u,0)=edi;
M32(ebp-0x54u,0)=ecx;
M32(ebp-0x50u,0)=edx;
{u32 a=ebx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18611f3;}
L18611db:;
M64(ebx,4)=v_lo64(x0);
M32(ebx,0)=eax;
M32(ebx,12)=edi;
M32(ebx,16)=ecx;
M32(ebx,20)=edx;
ebx=ebx+0x18u;
M32(ebp-0x48u,0)=ebx;
goto L1861203;
L18611f3:;
eax=(ebp-0x64u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
ecx=(ebp-0x4cu);
CP(0x1861200)g_esp=esp;eax=f_1863ef0(ecx,0);esp+=12;
ebx=M32(ebp-0x48u,0);
L1861203:;
eax=M32(esi,0);
esi=eax;
{u32 a=eax,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18611b0;}
L186120c:;
esi=M32(ebp-0x4cu,0);
ebx=M32(ebp,8);
edi=M32(ebp-0x48u,0);
M32(ebp-0x10u,0)=esi;
goto L186121d;
L186121a:;
esi=M32(ebp-0x10u,0);
L186121d:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=edi;
eax=0x2aaaaaabu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=esi;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x186123f)g_esp=esp;eax=f_1864820(ecx,edx);esp+=4;
esp=esp+0x8u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18613d8;}
L186124a:;
ecx=(esi+8);
M32(ebp-0x34u,0)=ecx;
L1861250:;
eax=M32(ecx,4);
edx=M32(ecx-0x4u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x3cu,0)=eax;
eax=M32(ecx,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x38u,0)=eax;
eax=M32(esi,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=0;
M32(ebp-0x40u,0)=edx;
M32(ebp-0x28u,0)=ecx;
edi=(eax+4);
esi=(eax+68);
M32(ebp-0x30u,0)=edi;
M32(ebp-0x2cu,0)=esi;

L1861280:;
eax=0;
M32(ebp-0x20u,0)=esi;
edx=edx+ecx;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x24u,0)=edx;
ecx=edi;
M32(ebp-0x1cu,0)=edi;
L1861292:;
edi=0;
M32(ebp,8)=ecx;
L1861297:;
eax=eax+M32(ebp-0x38u,0);
M32(ebp-0x54u,0)=eax;
eax=M32(ebp-0x3cu,0);
eax=eax+edi;
M32(ebp-0x58u,0)=edx;
M32(ebp-0x50u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
eax=(u8)eax;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18612da;}
L18612b2:;
if((fa==fb)){goto L18612d0;}
L18612b4:;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L186135c;}
L18612bd:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L186135c;}
L18612c6:;
esi=M32(ebp-0x4cu,0);
ebx=(ebx&0xffffff00u)|(u8)(0);
goto L186145d;
L18612d0:;
eax=M32(esi,0);
eax=M32(eax,128);
goto L18612f6;
L18612da:;
{u32 b=0xfeu,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1861330;}
L18612e1:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L18612c6;}
L18612e6:;
ecx=M32(ebp-0x18u,0);
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x18612f3)g_esp=esp;eax=f_1861d60(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(ebp,8);
L18612f6:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18612c6;}
L18612fb:;
switch(eax){case 0:goto L186135c;case 1:goto L186132b;case 2:goto L1861302;case 3:goto L1861330;default:BADJMP(0x18612fb,eax);}
L1861302:;
edx=M32(ebp,12);
L1861305:;
ecx=M32(edx,4);
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1861322;}
L186130d:;
x0=v_q(M64(ebp-0x58u,0));
eax=M32(ebp-0x50u,0);
M64(ecx,0)=v_lo64(x0);
M32(ecx,8)=eax;
{u32 t=(edx+4),b=0xcu;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1861359;
L1861322:;
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=edx;
goto L1861354;
L186132b:;
edx=M32(ebp,16);
goto L1861305;
L1861330:;
ecx=M32(ebx,4);
{u32 a=ecx,b=M32(ebx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L186134d;}
L1861338:;
x0=v_q(M64(ebp-0x58u,0));
eax=M32(ebp-0x50u,0);
M64(ecx,0)=v_lo64(x0);
M32(ecx,8)=eax;
{u32 t=(ebx+4),b=0xcu;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1861359;
L186134d:;
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
L1861354:;
CP(0x1861359)g_esp=esp;eax=f_84cc00(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1861359:;
ecx=M32(ebp,8);
L186135c:;
eax=M32(ebp-0x14u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
edx=M32(ebp-0x24u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
esi=esi+0x8u;
M32(ebp,8)=ecx;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1861297;}
L1861373:;
ecx=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
esi=M32(ebp-0x20u,0);
ecx=ecx+0x4u;
esi=esi+0x20u;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x20u,0)=esi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1861292;}
L1861392:;
ecx=M32(ebp-0x28u,0);
esi=M32(ebp-0x2cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=M32(ebp-0x30u,0);
esi=esi-0xffffff80u;
edx=M32(ebp-0x40u,0);
edi=edi+0x10u;
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x2cu,0)=esi;
M32(ebp-0x30u,0)=edi;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1861280;}
L18613b7:;
esi=M32(ebp-0x10u,0);
ecx=M32(ebp-0x34u,0);
esi=esi+0x18u;
ecx=ecx+0x18u;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x34u,0)=ecx;
{u32 a=esi,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1861250;}
L18613d2:;
eax=M32(ebp-0x4cu,0);
M32(ebp-0x10u,0)=eax;
L18613d8:;
esi=M32(ebx,4);
eax=0x2aaaaaabu;
ecx=M32(ebx,0);
esi=esi-ecx;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
M8(ebp,8)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(ebx,4);
esp-=4;M32(esp,0)=eax;
CP(0x18613ff)g_esp=esp;eax=f_a042f0(ecx,edx);esp+=4;
ecx=M32(ebp,12);
eax=0x2aaaaaabu;
M8(ebp,12)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edi=M32(ecx,4);
esi=edi;
ecx=M32(ecx,0);
esi=esi-ecx;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x186142a)g_esp=esp;eax=f_a042f0(ecx,edx);esp+=4;
ecx=M32(ebp,16);
eax=0x2aaaaaabu;
M8(ebp,12)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edi=M32(ecx,4);
esi=edi;
ecx=M32(ecx,0);
esi=esi-ecx;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1861455)g_esp=esp;eax=f_a042f0(ecx,edx);esp+=4;
esi=M32(ebp-0x10u,0);
esp=esp+0x18u;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
L186145d:;
M32(ebp-0x4u,0)=0xffffffffu;
edi=M32(esp,0);esp+=4;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18614ab;}
L1861469:;
ecx=M32(ebp-0x44u,0);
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
if((ca<cb)){goto L186149b;}
L186148e:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18614c9;}
L186149b:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x18614a8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L18614ab:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
L18614bf:;
CP(0x18614c4)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x18614c4);
L18614c4:;
CP(0x18614c9)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x18614c9);
L18614c9:;
SG(ebx);SG(edi);CP(0x18614ce)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x18614ce);
}
u32 f_18614e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L18614e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27dcd6du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
eax=(ebp-0x18u);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x1861557)g_esp=esp;eax=f_18610a0(ecx,0);esp+=16;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18615ee;}
L186155f:;
ecx=M32(ebp-0x14u,0);
eax=0x2aaaaaabu;
ecx=ecx-M32(ebp-0x18u,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x20u,0);
eax=0x2aaaaaabu;
ecx=ecx-M32(ebp-0x24u,0);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x2cu,0);
eax=0x2aaaaaabu;
ecx=ecx-M32(ebp-0x30u,0);
esp-=4;M32(esp,0)=edi;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=esi+edx;
edi=edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=edi+esi;
esi=M32(ebp,8);
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi+edx;
eax=eax+edi;
ecx=esi;
eax=(eax+eax*2);
eax=(eax*4+14);
esp-=4;M32(esp,0)=eax;
CP(0x18615bb)g_esp=esp;eax=f_8951e0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x2u;
ecx=esi;
CP(0x18615c4)g_esp=esp;eax=f_6fbc70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3u;
ecx=esi;
CP(0x18615cd)g_esp=esp;eax=f_6fbc70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=esi;
ecx=(ebp-0x30u);
CP(0x18615d7)g_esp=esp;eax=f_1860f60(ecx,edx);esp+=4;edx=RG(edx);
edx=esi;
ecx=(ebp-0x24u);
CP(0x18615e1)g_esp=esp;eax=f_1860f60(ecx,edx);esp+=4;edx=RG(edx);
edx=esi;
ecx=(ebp-0x18u);
CP(0x18615eb)g_esp=esp;eax=f_1860f60(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
goto L1861602;
L18615ee:;
esp-=4;M32(esp,0)=0x4u;
edx=0x38d5e00u;
ecx=0x3u;
SG(ebx);CP(0x18615ff)g_esp=esp;eax=f_10eb620(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1861602:;
esi=M32(ebp-0x18u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1861625;}
L1861609:;
ecx=M32(ebp-0x10u,0);
eax=0x2aaaaaabu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x1861625)g_esp=esp;eax=f_79f180(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1861625:;
esi=M32(ebp-0x24u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1861648;}
L186162c:;
ecx=M32(ebp-0x1cu,0);
eax=0x2aaaaaabu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x1861648)g_esp=esp;eax=f_79f180(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1861648:;
esi=M32(ebp-0x30u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L186166b;}
L186164f:;
ecx=M32(ebp-0x28u,0);
eax=0x2aaaaaabu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x186166b)g_esp=esp;eax=f_79f180(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L186166b:;
ecx=M32(ebp-0xcu,0);
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1861680(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1861680:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edi=ecx;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
ecx=(edi+148);
CP(0x186169c)g_esp=esp;eax=f_1862f80(ecx,0);esp+=12;edx=RG(edx);
{u8 a=M8(ebp-0x8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18616ce;}
L18616a2:;
eax=M32(ebp-0x4u,0);
esi=M32(eax,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18616ce;}
L18616ac:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x18616b4)g_esp=esp;eax=f_18616f0(ecx,edx);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18616ce;}
L18616b8:;
ecx=M32(ebp,8);
eax=(esi+16);
esp-=4;M32(esp,0)=eax;
CP(0x18616c4)g_esp=esp;eax=f_6f5290(ecx,0);esp+=8;edx=RG(edx);
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L18616ce:;
eax=M32(ebp,8);
x0=(V){0,0,0,0};
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M64(eax,0)=v_lo64(x0);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_18616f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18616f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ec63du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=ecx;
eax=M32(edi,12);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L186188d;}
L186171f:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1861817;}
L1861728:;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x18u);
ecx=(ebx+148);
esp-=4;M32(esp,0)=eax;
CP(0x1861738)g_esp=esp;eax=f_1862f80(ecx,0);esp+=12;edx=RG(edx);
eax=M8(ebp-0x18u,0);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18617b4;}
L1861741:;
if((fa==fb)){goto L18617a7;}
L1861743:;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L186177c;}
L1861748:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L18617fb;}
L1861751:;
edx=0x3766da3u;
ecx=0x38d5ebcu;
SG(ebx);CP(0x1861760)g_esp=esp;eax=f_1ccf6a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,12)=0x1u;
eax=(eax&0xffffff00u)|(u8)(0);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L186177c:;
edx=0x3766da3u;
ecx=0x38d5f98u;
SG(ebx);CP(0x186178b)g_esp=esp;eax=f_1ccf6a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,12)=0x1u;
eax=(eax&0xffffff00u)|(u8)(0);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L18617a7:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,0);
eax=M32(eax,128);
goto L18617f6;
L18617b4:;
{u32 b=0xfeu,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L18617eb;}
L18617bb:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L18617eb;}
L18617c0:;
edx=0x3766da3u;
ecx=0x38d5ebcu;
SG(ebx);CP(0x18617cf)g_esp=esp;eax=f_1ccf6a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,12)=0x1u;
eax=(eax&0xffffff00u)|(u8)(0);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L18617eb:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
esp-=4;M32(esp,0)=edi;
CP(0x18617f6)g_esp=esp;eax=f_1861d60(ecx,0);esp+=12;edx=RG(edx);
L18617f6:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1861817;}
L18617fb:;
M32(edi,12)=0x1u;
eax=(eax&0xffffff00u)|(u8)(0);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1861817:;
eax=M32(ebx,72);
ecx=M32(eax,388);
eax=(ebx+20);
esp-=4;M32(esp,0)=eax;
eax=(ecx-0x70u);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
SG(edi);CP(0x1861835)g_esp=esp;eax=f_185ee60(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L186188d;}
L1861839:;
esi=(ebx+180);
esp-=4;M32(esp,0)=esi;
M32(ebp,8)=esi;
CP(0x1861848)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18618a2;}
L186184f:;
M32(ebp-0x4u,0)=eax;
ecx=M32(ebx,244);
{u32 a=ecx,b=M32(ebx,248);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1861877;}
L1861860:;
x0=v_q(M64(edi,0));
M64(ecx,0)=v_lo64(x0);
eax=M32(edi,8);
M32(ecx,8)=eax;
{u32 t=(ebx+244),b=0xcu;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1861884;
L1861877:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
ecx=(ebx+240);
CP(0x1861884)g_esp=esp;eax=f_84cc00(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1861884:;
esp-=4;M32(esp,0)=esi;
CP(0x186188a)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L186188d:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L18618a2:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0x18618a8)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x18618a8);
}
u32 f_18618b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18618b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x34u;
M32(ebp-0x18u,0)=ecx;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,0);
edi=0;
M32(ebp-0x28u,0)=0x7u;
M32(ebp-0x24u,0)=0x7u;
M32(ebp-0x20u,0)=0x7u;
edx=(eax*8);
eax=M32(ecx,4);
M32(ebp-0x4u,0)=edx;
ebx=(eax*8);
eax=M32(ecx,8);
M32(ebp-0x8u,0)=ebx;
esi=(eax*8);
eax=M32(ebp,20);
M32(ebp-0xcu,0)=esi;
ecx=M32(eax,0);
ecx=ecx-edx;
edx=M32(eax,4);
eax=M32(eax,8);
edx=edx-ebx;
eax=eax-esi;
ebx=0;
esi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){esi=ecx;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x34u,0)=esi;
ecx=(ebp-0x24u);
if(((i32)fr>0)){edi=edx;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x30u,0)=edi;
edx=(ebp-0x20u);
if(((i32)fr>0)){ebx=eax;}
{u32 a=esi,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=(ebp-0x34u);
M32(ebp-0x2cu,0)=ebx;
eax=(ebp-0x28u);
if(((i32)fa<(i32)fb)){eax=esi;}
{u32 a=edi,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(eax,0);
M32(ebp-0x14u,0)=eax;
eax=(ebp-0x30u);
if(((i32)fa<(i32)fb)){ecx=eax;}
{u32 a=ebx,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ecx,0);
M32(ebp-0x1cu,0)=eax;
eax=(ebp-0x2cu);
if(((i32)fa<(i32)fb)){edx=eax;}
esi=0;
edi=0;
ebx=0;
eax=M32(edx,0);
M32(ebp-0x10u,0)=eax;
eax=M32(ebp,24);
M32(ebp-0x34u,0)=0x7u;
M32(ebp-0x30u,0)=0x7u;
M32(ebp-0x2cu,0)=0x7u;
ecx=M32(eax,0);
edx=M32(eax,4);
ecx=ecx-M32(ebp-0x4u,0);
edx=edx-M32(ebp-0x8u,0);
eax=M32(eax,8);
eax=eax-M32(ebp-0xcu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){edi=ecx;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x28u,0)=edi;
ecx=(ebp-0x30u);
if(((i32)fr>0)){ebx=edx;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x24u,0)=ebx;
edx=(ebp-0x28u);
if(((i32)fr>0)){esi=eax;}
eax=(ebp-0x34u);
M32(ebp,20)=esi;
M32(ebp-0x20u,0)=esi;
esi=(ebp-0x2cu);
{u32 a=edi,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=edx;}
{u32 a=ebx,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(eax,0);
eax=(ebp-0x24u);
if(((i32)fa<(i32)fb)){ecx=eax;}
{u32 a=M32(ebp,20),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ecx,0);
ecx=M32(ebp-0x10u,0);
M32(ebp,24)=eax;
eax=(ebp-0x20u);
if(((i32)fa<(i32)fb)){esi=eax;}
ebx=(ebx&0xffffff00u)|(u8)(0);
ebx=(ebx&0xffff00ffu)|((u32)(u8)(0)<<8);
eax=M32(esi,0);
esi=M32(ebp-0x1cu,0);
eax=(eax+ecx*8);
ecx=M32(ebp-0x14u,0);
ecx=(edx+ecx*8);
edx=M32(ebp-0x18u,0);
edi=M32(edx+eax*8,256);
eax=M32(edx+eax*8,260);
eax=eax&M32(edx+ecx*8,772);
edi=edi&M32(edx+ecx*8,768);
M32(ebp,20)=eax;
{u32 a=esi,b=M32(ebp,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1861a4c;}
L1861a0e:;
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp,16);
L1861a16:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1861a2a;}
L1861a1a:;
ecx=M32(eax,4);
edx=edi;
edx=edx&M32(eax,0);
ecx=ecx&M32(ebp,20);
{u32 b=ecx,a=edx;u32 r=a|b;edx=r;fr=r;}
if(((i32)fr==0)){goto L1861a2a;}
L1861a28:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
L1861a2a:;
{u8 a=(u8)(ebx>>8),b=(u8)(ebx>>8);u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1861a3f;}
L1861a2e:;
ecx=M32(eax,12);
edx=edi;
edx=edx&M32(eax,8);
ecx=ecx&M32(ebp,20);
{u32 b=ecx,a=edx;u32 r=a|b;edx=r;fr=r;}
if(((i32)fr==0)){goto L1861a3f;}
L1861a3d:;
ebx=(ebx&0xffff00ffu)|((u32)(u8)(0x1u)<<8);
L1861a3f:;
{u8 a=(u8)ebx,b=(u8)(ebx>>8);u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1861a4c;}
L1861a43:;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=eax+0x10u;
{u32 a=esi,b=M32(ebp,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1861a16;}
L1861a4c:;
ecx=M32(ebp,12);
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x0=v_q(M64(ecx,0));
ecx=M32(ecx,8);
M64(eax,0)=v_lo64(x0);
M8(eax,12)=(u8)ebx;
M8(eax,13)=(u8)(ebx>>8);
M32(eax,8)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
}
u32 f_1861a70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1861a70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e72cdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1e0u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x28u,0)=eax;
edx=M32(eax,0);
eax=M32(0x40f5dfcu,0);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=ecx;
esi=M32(edx,180);
M32(ebp-0x24u,0)=esi;
M32(edx,180)=eax;
M32(ebp-0x18u,0)=esi;
eax=M32(ebp,8);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
ecx=M32(eax,0);
edx=M32(eax,4);
edi=M32(eax,8);
eax=(ecx*8+9);
M32(ebp-0x4cu,0)=eax;
eax=(edx*8+9);
M32(ebp-0x48u,0)=eax;
ebx=(edi*8+9);
eax=(ecx*8-0x1u);
M32(ebp-0x2cu,0)=ebx;
ecx=M32(ebp-0x10u,0);
M32(ebp-0x34u,0)=eax;
eax=(edx*8-0x1u);
M32(ebp-0x30u,0)=eax;
eax=(edi*8-0x1u);
x0=v_q(M64(ebp-0x34u,0));
ecx=M32(ecx,80);
M32(ebp-0x38u,0)=eax;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
M64(ebp-0x40u,0)=v_lo64(x0);
eax=(ebp-0x58u);
x0=v_q(M64(ebp-0x4cu,0));
esp-=4;M32(esp,0)=eax;
M64(ebp-0x34u,0)=v_lo64(x0);
CP(0x1861b2f)g_esp=esp;eax=f_a02070(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(ebp-0x48u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp,12);
if((fa!=fb)){goto L1861b3f;}
L1861b38:;
ebx=0;
goto L1861d0a;
L1861b3f:;
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1e8u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x18u);
ecx=(ebp-0x20u);
CP(0x1861b55)g_esp=esp;eax=f_1863ab0(ecx,edx);esp+=4;
esp=esp+0x8u;
ecx=(ebp-0x1e8u);
CP(0x1861b63)g_esp=esp;eax=f_1863c70(ecx,0);esp+=4;
M32(ebp-0x14u,0)=ebx;
esi=(ebp-0x1b8u);
M32(ebp-0x10u,0)=0x8u;
L1861b73:;
ebx=M32(esi,24);
eax=ebx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=(u32)((i32)eax>>31);
edi=eax;
ecx=M32(esi,20);
{u32 n=8,b=edi,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=(u8)ecx;
M32(ebp,8)=edx;
edx=(u32)((i32)eax>>31);
edi=edi|eax;
ecx=M32(ebp,8);
eax=M32(esi,16);
ecx=ecx|edx;
{u32 n=8,b=edi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=(u32)((i32)eax>>31);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=ecx|edx;
edi=edi|eax;
{u32 n=17;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
eax=M32(esi,12);
{u32 n=8,b=edi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=(u32)((i32)eax>>31);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=ecx|edx;
edi=edi|eax;
eax=M32(esi,8);
{u32 n=8,b=edi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=(u32)((i32)eax>>31);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=ecx|edx;
edi=edi|eax;
eax=M32(esi,4);
{u32 n=8,b=edi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=(u32)((i32)eax>>31);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=ecx|edx;
edi=edi|eax;
eax=M32(esi,0);
{u32 n=8,b=edi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=(u32)((i32)eax>>31);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=ecx|edx;
edi=edi|eax;
eax=M32(esi-0x4u,0);
{u32 n=8,b=edi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=(u32)((i32)eax>>31);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=ecx|edx;
edi=edi|eax;
M32(ebp,8)=ecx;
eax=(u8)ebx;
edx=(u32)((i32)eax>>31);
ecx=eax;
M32(ebp-0x1cu,0)=edi;
eax=M32(esi,20);
edi=edx;
{u32 n=8,b=ecx,a=edi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edi=r;}
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(u8)eax;
edx=(u32)((i32)eax>>31);
ecx=ecx|eax;
edi=edi|edx;
{u32 n=8,b=ecx,a=edi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edi=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M32(esi,16);
esi=(esi+40);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=(u32)((i32)eax>>31);
ecx=ecx|eax;
ebx=M32(ebp-0x14u,0);
eax=M32(esi-0x1cu,0);
edi=edi|edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=8,b=ecx,a=edi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edi=r;}
eax=(u8)eax;
edx=(u32)((i32)eax>>31);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi|edx;
ecx=ecx|eax;
eax=M32(esi-0x20u,0);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=8,b=ecx,a=edi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edi=r;}
eax=(u8)eax;
edx=(u32)((i32)eax>>31);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi|edx;
ecx=ecx|eax;
eax=M32(esi-0x24u,0);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=8,b=ecx,a=edi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edi=r;}
eax=(u8)eax;
edx=(u32)((i32)eax>>31);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi|edx;
ecx=ecx|eax;
eax=M32(esi-0x28u,0);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=8,b=ecx,a=edi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edi=r;}
eax=(u8)eax;
edx=(u32)((i32)eax>>31);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi|edx;
ecx=ecx|eax;
eax=M32(esi-0x2cu,0);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=8,b=ecx,a=edi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edi=r;}
eax=(u8)eax;
edx=(u32)((i32)eax>>31);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi|edx;
edx=M32(ebp,8);
ecx=ecx|eax;
eax=M32(ebp-0x1cu,0);
M32(ebx,0)=eax;
M32(ebx,4)=edx;
M32(ebx,8)=ecx;
M32(ebx,12)=edi;
ebx=ebx+0x10u;
{u32 t=(ebp-0x10u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x14u,0)=ebx;
if((fa!=fb)){goto L1861b73;}
L1861cdc:;
eax=M32(ebp-0x20u,0);
eax=eax&0x3ffu;
{u32 a=eax,b=0x3ffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1861cf2;}
L1861ceb:;
ebx=0x1u;
goto L1861d07;
L1861cf2:;
eax=M32(ebp-0x18u,0);
ebx=0;
eax=eax&0x3ffu;
{u32 a=eax,b=0x3ffu;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
ebx=ebx+0x2u;
L1861d07:;
esi=M32(ebp-0x24u,0);
L1861d0a:;
eax=M32(ebp,12);
M32(eax,128)=ebx;
edi=M32(ebp-0x44u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1861d3b;}
L1861d1a:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1861d3b;}
L1861d24:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1861d2a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1861d3b;}
L1861d34:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1861d3b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1861d3b:;
eax=M32(ebp-0x28u,0);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
eax=M32(eax,0);
M32(eax,180)=esi;
eax=ebx;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);return eax;
}
u32 f_1861d60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1861d60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27dcda5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x28u;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
esi=0;
ebx=ecx;
M32(ebp-0x10u,0)=esi;
eax=0;
M32(ebp-0x4u,0)=esi;
M32(ebp-0x18u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1861dfb;}
L1861d96:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x40f5dfcu,0);
M32(ebp-0x18u,0)=ecx;
edx=M32(ecx,180);
M32(ebp-0x1cu,0)=edx;
M32(ecx,180)=eax;
M32(ebp-0x20u,0)=edx;
ecx=(ebp-0x14u);
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1861dc4)g_esp=esp;eax=f_1863450(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x10u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1861dd4;}
L1861dcb:;
edi=M32(eax,0);
M32(eax,0)=esi;
esi=edi;
M32(ebp-0x10u,0)=esi;
L1861dd4:;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1861de8;}
L1861ddb:;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x1861de5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1861de8:;
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x1cu,0);
M8(ebp-0x4u,0)=0x0u;
M32(ebp-0x18u,0)=edi;
M32(eax,180)=ecx;
L1861dfb:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x1861e06)g_esp=esp;eax=f_1861a70(ecx,0);esp+=12;ecx=RG(ecx);
edx=eax;
M32(ebp-0x14u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1861e64;}
L1861e0f:;
edi=(ebx+180);
esp-=4;M32(esp,0)=edi;
M32(ebp,12)=edi;
CP(0x1861e1e)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1861fb2;}
L1861e29:;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(ebx,232);
{u32 a=ecx,b=M32(ebx,236);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1861e58;}
L1861e3b:;
eax=M32(ebp,8);
x0=v_q(M64(eax,0));
M64(ecx,0)=v_lo64(x0);
eax=M32(eax,8);
M32(ecx,8)=eax;
{u32 t=(ebx+232),b=0xcu;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1861ed8;
L1861e58:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=(ebx+228);
goto L1861ed3;
L1861e64:;
ecx=M32(ebp-0x18u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1861e7e;}
L1861e6b:;
edi=M32(ebp,12);
eax=0;
{u32 e=eax,n=ecx,o=ACAS32((edi),e,n);u32 r=e-o;(void)r;eax=o;}
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){esi=ecx;}
M32(ebp-0x10u,0)=esi;
L1861e7e:;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1861ee1;}
L1861e83:;
edi=(ebx+180);
esp-=4;M32(esp,0)=edi;
M32(ebp,12)=edi;
CP(0x1861e92)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1861fb8;}
L1861e9d:;
M8(ebp-0x4u,0)=0x5u;
ecx=M32(ebx,244);
{u32 a=ecx,b=M32(ebx,248);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1861ec9;}
L1861eaf:;
eax=M32(ebp,8);
x0=v_q(M64(eax,0));
M64(ecx,0)=v_lo64(x0);
eax=M32(eax,8);
M32(ecx,8)=eax;
{u32 t=(ebx+244),b=0xcu;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1861ed8;
L1861ec9:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=(ebx+240);
L1861ed3:;
CP(0x1861ed8)g_esp=esp;eax=f_84cc00(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1861ed8:;
esp-=4;M32(esp,0)=edi;
CP(0x1861ede)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1861ee1:;
eax=M32(ebp,8);
ecx=M32(eax,8);
edi=ecx;
M32(ebp,8)=ecx;
ecx=M32(eax,4);
eax=M32(eax,0);
M32(ebp,12)=ecx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x1cu,0)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=eax*0x466f45du;
M32(ebp-0x34u,0)=eax;
eax=ecx*0x127409fu;
M32(ebp-0x30u,0)=ecx;
{u32 n=2;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
ecx=edi*0x4f9ffb7u;
M32(ebp-0x2cu,0)=edi;
ecx=ecx^eax;
eax=(ebp-0x34u);
ecx=ecx^edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
ecx=(ebx+148);
CP(0x1861f33)g_esp=esp;eax=f_9be410(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1861f40;}
L1861f3a:;
eax=M32(ebx,152);
L1861f40:;
{u32 a=eax,b=M32(ebx,152);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1861f7f;}
L1861f48:;
ebx=M32(ebp,8);
edx=(eax+20);
eax=M32(ebp,12);
ebx=ebx&0x3u;
edi=M32(ebp-0x1cu,0);
eax=eax&0x3u;
{u32 a=M32(ebp-0x14u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
edi=edi&0x3u;
{u8 a=(u8)ecx;u8 r=a+1;ecx=(ecx&0xffffff00u)|(u8)(r);}
eax=(eax+edi*4);
eax=(eax+1);
eax=(ebx+eax*4);
eax=eax+edx;
{u32 t=(u8)ecx;t=AXCHG8((eax),t);ecx=(ecx&0xffffff00u)|(u8)(t);}
edi=M32(ebp-0x14u,0);
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1861f82;}
L1861f7a:;
{u32 a=AADD32((edx),1);u32 r=a+1;(void)r;}
goto L1861f82;
L1861f7f:;
edi=M32(ebp-0x14u,0);
L1861f82:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1861f9d;}
L1861f8d:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x1861f9a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1861f9d:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1861fb2:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0x1861fb8)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x1861fb8);
L1861fb8:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0x1861fbe)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x1861fbe);
}
u32 f_1861fc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1861fc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27dcdf9u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
esi=ecx;
eax=M32(0x4302390u,0);
M32(ebp-0x14u,0)=esi;
M32(ebp-0x10u,0)=edi;
{u32 a=eax,b=M32(edi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L186224f;}
L1861fff:;
{u32 t=M32(0x430239cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x3cu);
{u32 t=M32(0x4302398u,0);esp-=4;M32(esp,0)=t;}
CP(0x1862013)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x1u;
eax=M32(esi,232);
ebx=M32(esi,228);
M32(ebp-0x18u,0)=eax;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1862089;}
L186202d:;
eax=(esi+148);
L1862033:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ecx=eax;
CP(0x186203c)g_esp=esp;eax=f_1863240(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L186207b;}
L1862040:;
ecx=M32(ebp-0x10u,0);
edi=M32(edi,180);
eax=M32(0x4160d70u,0);
esi=M32(esi,76);
M32(ecx,180)=eax;
M32(ebp-0x20u,0)=edi;
ecx=esi;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x1862065)g_esp=esp;eax=f_1ed1140(ecx,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0x186206d)g_esp=esp;eax=f_1ed0120(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x10u,0);
esi=M32(ebp-0x14u,0);
M32(eax,180)=edi;
edi=eax;
L186207b:;
ebx=ebx+0xcu;
eax=(esi+148);
{u32 a=ebx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1862033;}
L1862089:;
ecx=M32(edi,180);
eax=M32(0x40f5e00u,0);
M32(ebp-0x20u,0)=ecx;
M32(edi,180)=eax;
M32(ebp-0x24u,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
eax=M32(esi,244);
ebx=M32(esi,240);
M32(ebp-0x1cu,0)=eax;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1862205;}
L18620bb:;
eax=(esi+148);
L18620c1:;
esp-=4;M32(esp,0)=ebx;
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x18620cd)g_esp=esp;eax=f_1862f80(ecx,0);esp+=12;edx=RG(edx);
{u8 a=M8(ebp-0x2cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18621f0;}
L18620d7:;
ecx=M32(ebp-0x28u,0);
eax=M32(ecx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18621f0;}
L18620e5:;
eax=M32(eax,12);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18621f0;}
L18620f1:;
esi=M32(ecx,4);
M32(ebp-0x18u,0)=esi;
{u32 a=M32(esi,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L186210e;}
L18620fd:;
esi=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=ebx;
ecx=M32(esi,76);
CP(0x1862109)g_esp=esp;eax=f_1ed0ff0(ecx,0);esp+=8;edx=RG(edx);
goto L18621f0;
L186210e:;
{u8 a=M8(ebp-0x2cu,0),b=0xfeu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18621ed;}
L1862118:;
M32(ecx,4)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L186215e;}
L1862123:;
esi=M32(esi,20);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L186214b;}
L186212a:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L186214b;}
L1862134:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x186213a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L186214b;}
L1862144:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x186214b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L186214b:;
M8(ebp-0x4u,0)=0x4u;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1862157)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x3u;
L186215e:;
eax=M32(ebp-0x28u,0);
eax=M32(eax,0);
{u32 a=M32(eax,128),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18621a0;}
L186216c:;
esi=M32(ebp-0x14u,0);
ecx=M32(ebp-0x10u,0);
edi=M32(edi,180);
eax=M32(0x4160d70u,0);
esi=M32(esi,76);
M32(ecx,180)=eax;
M32(ebp-0x18u,0)=edi;
ecx=esi;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x1862194)g_esp=esp;eax=f_1ed1140(ecx,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0x186219e)g_esp=esp;eax=f_1ecff50(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
goto L18621de;
L18621a0:;
eax=M32(ebp-0x28u,0);
eax=M32(eax,0);
{u32 a=M32(eax,128),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18621ed;}
L18621ae:;
esi=M32(ebp-0x14u,0);
ecx=M32(ebp-0x10u,0);
edi=M32(edi,180);
eax=M32(0x4160d70u,0);
esi=M32(esi,76);
M32(ecx,180)=eax;
M32(ebp-0x18u,0)=edi;
ecx=esi;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x18621d6)g_esp=esp;eax=f_1ed1140(ecx,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0x18621de)g_esp=esp;eax=f_1ed0120(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
L18621de:;
eax=M32(ebp-0x10u,0);
M8(ebp-0x4u,0)=0x3u;
M32(eax,180)=edi;
edi=eax;
L18621ed:;
esi=M32(ebp-0x14u,0);
L18621f0:;
ebx=ebx+0xcu;
eax=(esi+148);
{u32 a=ebx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18620c1;}
L1862202:;
ecx=M32(ebp-0x20u,0);
L1862205:;
eax=M32(esi,228);
M32(esi,232)=eax;
eax=M32(esi,240);
M32(esi,244)=eax;
M32(edi,180)=ecx;
M32(ebp-0x4u,0)=0x7u;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x186223b)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L186224f:;
esp-=4;M32(esp,0)=0x4302390u;
CP(0x1862259)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x4302390u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1861fff;}
L1862269:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x38d5ee8u;
esp-=4;M32(esp,0)=0x3774b38u;
M32(ebp-0x4u,0)=0x0u;
CP(0x1862281)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x4302390u;
M32(0x4302398u,0)=eax;
M32(0x430239cu,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x186229d)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
goto L1861fff;
}
u32 f_18622b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18622b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27dce44u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xb4u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=M32(eax,0);
eax=M32(0x43023a0u,0);
M32(ebp-0x20u,0)=x3[0];
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x44u,0)=ebx;
{u32 a=eax,b=M32(ebx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1862983;}
L18622f5:;
{u32 t=M32(0x43023acu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x7cu);
{u32 t=M32(0x43023a8u,0);esp-=4;M32(esp,0)=t;}
CP(0x1862309)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(ebx,180);
eax=M32(0x40f5e0cu,0);
M32(ebp-0x54u,0)=ecx;
M32(ebx,180)=eax;
M32(ebp-0x80u,0)=ecx;
M8(ebp-0x4u,0)=0x2u;
esp=esp-0x8u;
esi=M32(ebp,8);
ecx=esp;
eax=esi;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(esi,16);
if((ca<cb)){goto L1862340;}
L186233e:;
eax=M32(esi,0);
L1862340:;
M32(ecx,0)=eax;
M32(ecx,4)=edx;
CP(0x186234a)g_esp=esp;eax=f_b67580(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1862945;}
L1862355:;
eax=M32(ebp,12);
edx=(ebp-0x50u);
x6=v_d(M32(ebp-0x20u,0));
ecx=(ebp-0x6cu);
x5=v_d(M32(eax,0));
x4=v_d(M32(eax,4));
x2=x5;
x3=v_d(M32(eax,8));
x2=S_addss(x2,x6);
x1=x4;
x5=S_subss(x5,x6);
x0=x3;
x1=S_addss(x1,x6);
x0=S_addss(x0,x6);
x4=S_subss(x4,x6);
x3=S_subss(x3,x6);
M32(ebp-0x34u,0)=x2[0];
eax=(ebp-0x34u);
M32(ebp-0x50u,0)=x5[0];
esp-=4;M32(esp,0)=eax;
M32(ebp-0x30u,0)=x1[0];
M32(ebp-0x2cu,0)=x0[0];
M32(ebp-0x4cu,0)=x4[0];
M32(ebp-0x48u,0)=x3[0];
CP(0x18623b9)g_esp=esp;eax=f_a00c30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x60u,0);
esp=esp+0x4u;
{u32 a=M32(ebp-0x6cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1862945;}
L18623c8:;
edi=M32(ebp-0x68u,0);
ebx=M32(ebp-0x5cu,0);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1862945;}
L18623d6:;
eax=M32(ebp-0x58u,0);
{u32 a=M32(ebp-0x64u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1862945;}
L18623e2:;
ecx=(ebp-0x6cu);
CP(0x18623ea)g_esp=esp;eax=f_a01780(ecx,0);esp+=4;edx=RG(edx);
M32(ebp,12)=eax;
ecx=edx;
eax=M32(0x3cef53cu,0);
edx=(u32)((i32)eax>>31);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1862945;}
L18623fd:;
if((ca<cb)){goto L1862408;}
L18623ff:;
{u32 a=M32(ebp,12),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1862945;}
L1862408:;
ecx=M32(ebp-0x64u,0);
eax=(edi-0x1u);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x10u,0)=eax;
eax=M32(ebp-0x6cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=(ecx-0x1u);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x38u,0)=eax;
eax=M32(ebp-0x58u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x60u,0);
M32(ebp-0x40u,0)=ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebx+1);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=M32(ebp-0x24u,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x28u,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=esi;
edi=(ebx+1304);
M32(ebp-0x20u,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
M32(ebp,12)=edi;
CP(0x186245c)g_esp=esp;eax=f_72c810(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,0);
{u32 a=eax,b=M32(ebx,1308);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18624ea;}
L186246a:;
ecx=(ebp-0xc0u);
CP(0x1862475)g_esp=esp;eax=f_181ccf0(ecx,0);esp+=4;ecx=RG(ecx);
ebx=eax;
esp-=4;M32(esp,0)=esi;
ecx=edi;
M8(ebp-0x4u,0)=0x5u;
CP(0x1862483)g_esp=esp;eax=f_18629e0(ecx,0);esp+=8;edx=RG(edx);
esi=eax;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0x186248d)g_esp=esp;eax=f_1862d10(ecx,0);esp+=8;ecx=RG(ecx);
ecx=M32(ebx,12);
edi=(esi+32);
M32(esi,12)=ecx;
ecx=edi;
x0=v_q(M64(ebx,16));
M64(esi,16)=v_lo64(x0);
eax=M32(ebx,24);
M32(esi,24)=eax;
esi=(ebx+32);
esp-=4;M32(esp,0)=esi;
M32(ebx,12)=0x0u;
CP(0x18624b8)g_esp=esp;eax=f_9f4600(ecx,0);esp+=8;edx=RG(edx);
eax=M32(esi,12);
ecx=(ebp-0xc0u);
M32(edi,12)=eax;
x0=v_q(M64(esi,16));
M64(edi,16)=v_lo64(x0);
eax=M32(esi,24);
M32(edi,24)=eax;
M32(esi,12)=0x0u;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x18624e4)g_esp=esp;eax=f_182da40(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,8);
edi=M32(ebp,12);
L18624ea:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x18624f2)g_esp=esp;eax=f_18629e0(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x10u,0);
ebx=eax;
M32(ebp,12)=ebx;
{u32 a=ecx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1862853;}
L1862503:;
esi=M32(ebp-0x28u,0);
eax=M32(ebp-0x3cu,0);
edi=M32(ebp-0x40u,0);

L1862510:;
edx=edi;
M32(ebp,8)=edx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1862846;}
L186251d:;
edi=M32(ebp-0x38u,0);
L1862520:;
M32(ebp-0x14u,0)=edi;
eax=edi;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1862834;}
L186252d:;
M32(ebp-0x30u,0)=ecx;
M32(ebp-0x2cu,0)=edx;
L1862533:;
esi=M32(ebx,0);
ecx=M32(ebx,4);
M32(ebp-0x34u,0)=eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18625ea;}
L1862543:;
edi=M32(ebx,16);
M32(ebp-0x1cu,0)=edi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L186255e;}
L186254d:;
edi=M32(ebp-0x10u,0);
{u32 a=edi,b=M32(ebx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L186255e;}
L1862555:;
{u32 a=edx,b=M32(ebx,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18625ea;}
L186255e:;
ecx=ecx-esi;
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ebp-0x10u,0)*0x127409fu;
ecx=M32(ebp-0x14u,0)*0x466f45du;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ebx=edx;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx+edx;
edx=M32(ebp,8)*0x4f9ffb7u;
edx=edx^eax;
edx=edx^ecx;
edx=edx&ebx;
edi=0;

L1862590:;
ecx=(edx+edx*4);
eax=M32(esi+ecx*4,0);
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18625b7;}
L186259b:;
eax=M32(ebp-0x10u,0);
{u32 a=M32(esi+ecx*4,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi+ecx*4,0);
if((fa!=fb)){goto L18625b7;}
L18625a7:;
eax=M32(ebp,8);
{u32 a=M32(esi+ecx*4,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi+ecx*4,0);
if((fa==fb)){goto L1862815;}
L18625b7:;
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18625d7;}
L18625bc:;
eax=M32(esi+ecx*4,4);
ecx=M32(ebp,12);
{u32 a=eax,b=M32(ecx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(edx+edx*4);
if((fa!=fb)){goto L18625d7;}
L18625cb:;
eax=M32(esi+ecx*4,8);
ecx=M32(ebp,12);
{u32 a=eax,b=M32(ecx,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18625e1;}
L18625d7:;
{u32 a=edx;u32 r=a+1;edx=r;}
edx=edx+edi;
{u32 a=edi;u32 r=a+1;edi=r;}
edx=edx&ebx;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1862590;}
L18625e1:;
edx=M32(ebp,8);
ebx=M32(ebp,12);
eax=M32(ebp-0x14u,0);
L18625ea:;
edi=M32(ebx,32);
esi=(ebx+32);
ecx=M32(esi,4);
M32(ebp-0x1cu,0)=esi;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L186269c;}
L18625fe:;
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1862614;}
L1862603:;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=M32(esi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1862614;}
L186260b:;
{u32 a=edx,b=M32(esi,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L186269c;}
L1862614:;
ecx=ecx-edi;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ebp-0x10u,0)*0x127409fu;
ecx=M32(ebp-0x14u,0)*0x466f45du;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ebx=edx;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx+edx;
edx=M32(ebp,8)*0x4f9ffb7u;
M32(ebp-0x18u,0)=ebx;
edx=edx^eax;
edx=edx^ecx;
edx=edx&ebx;
ebx=0;
L1862647:;
ecx=(edx+edx*2);
eax=M32(edi+ecx*4,0);
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L186266e;}
L1862652:;
esi=M32(ebp-0x10u,0);
{u32 a=M32(edi+ecx*4,4),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x1cu,0);
if((fa!=fb)){goto L186266e;}
L186265e:;
esi=M32(ebp,8);
{u32 a=M32(edi+ecx*4,8),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x1cu,0);
if((fa==fb)){goto L186293a;}
L186266e:;
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L186268d;}
L1862673:;
eax=M32(edi+ecx*4,4);
edi=M32(ebp,12);
{u32 a=eax,b=M32(edi,52);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esi,0);
if((fa!=fb)){goto L186268d;}
L1862681:;
eax=M32(edi+ecx*4,8);
ecx=M32(ebp,12);
{u32 a=eax,b=M32(ecx,56);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1862699;}
L186268d:;
{u32 a=edx;u32 r=a+1;edx=r;}
edx=edx+ebx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
edx=edx&M32(ebp-0x18u,0);
{u32 a=ebx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1862647;}
L1862699:;
ebx=M32(ebp,12);
L186269c:;
ecx=M32(ebp-0x24u,0);
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
ecx=(ecx+148);
CP(0x18626b2)g_esp=esp;eax=f_1862f80(ecx,0);esp+=12;edx=RG(edx);
{u8 a=M8(ebp-0x4cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1862873;}
L18626bc:;
edi=M32(ebp-0x48u,0);
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1862773;}
L18626ca:;
ecx=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=eax;
CP(0x18626d3)g_esp=esp;eax=f_18616f0(ecx,edx);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1862773;}
L18626db:;
edi=M32(edi,4);
{u32 a=M32(edi,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1862773;}
L18626e8:;
eax=(ebp-0x34u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x18626f3)g_esp=esp;eax=f_1862b40(ecx,0);esp+=8;
edx=eax;
eax=M32(edi,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1862700;}
L18626fc:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1862700:;
esi=M32(edx,4);
ecx=M32(edi,20);
eax=M32(edi,16);
M32(edx,0)=eax;
M32(edx,4)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1862733;}
L1862712:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1862733;}
L186271c:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1862722)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1862733;}
L186272c:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1862733)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1862733:;
edi=M32(ebp-0x44u,0);
eax=M32(0x4160d70u,0);
esi=M32(edi,180);
M32(edi,180)=eax;
M32(ebp-0x18u,0)=esi;
ecx=M32(ebp,16);
M8(ebp-0x4u,0)=0x6u;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x1862756)g_esp=esp;eax=f_1ed1140(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(ebp,16);
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1862764)g_esp=esp;eax=f_1ecff50(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x2u;
M32(edi,180)=esi;
goto L1862818;
L1862773:;
ecx=M32(esi,4);
eax=0x2aaaaaabu;
ecx=ecx-M32(esi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=M32(esi,12),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L186279a;}
L1862793:;
ecx=esi;
SG(ebx);CP(0x186279a)g_esp=esp;eax=f_d49e00(ecx,0);esp+=4;
L186279a:;
ecx=M32(esi,4);
eax=0x2aaaaaabu;
edi=M32(esi,0);
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ebp-0x10u,0)*0x127409fu;
ecx=M32(ebp-0x14u,0)*0x466f45du;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ebx=edx;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx+edx;
edx=M32(ebp,8)*0x4f9ffb7u;
M32(ebp-0x18u,0)=ebx;
edx=edx^eax;
edx=edx^ecx;
edx=edx&ebx;
ebx=0;
L18627d2:;
ecx=(edx+edx*2);
eax=M32(edi+ecx*4,0);
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18627f2;}
L18627dd:;
eax=M32(edi+ecx*4,4);
{u32 a=eax,b=M32(esi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18627ef;}
L18627e6:;
eax=M32(edi+ecx*4,8);
{u32 a=eax,b=M32(esi,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L186285a;}
L18627ef:;
eax=M32(edi+ecx*4,0);
L18627f2:;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1862809;}
L18627f7:;
eax=M32(ebp-0x10u,0);
{u32 a=M32(edi+ecx*4,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1862809;}
L1862800:;
eax=M32(ebp,8);
{u32 a=M32(edi+ecx*4,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1862815;}
L1862809:;
{u32 a=edx;u32 r=a+1;edx=r;}
edx=edx+ebx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
edx=edx&M32(ebp-0x18u,0);
{u32 a=ebx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18627d2;}
L1862815:;
ebx=M32(ebp,12);
L1862818:;
edx=M32(ebp,8);
L186281b:;
eax=M32(ebp-0x14u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1862533;}
L186282b:;
ecx=M32(ebp-0x10u,0);
esi=M32(ebp-0x28u,0);
edi=M32(ebp-0x38u,0);
L1862834:;
eax=M32(ebp-0x3cu,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp,8)=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1862520;}
L1862843:;
edi=M32(ebp-0x40u,0);
L1862846:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1862510;}
L1862853:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
goto L1862947;
L186285a:;
x0=v_q(M64(ebp-0x34u,0));
edx=M32(ebp,8);
ebx=M32(ebp,12);
M64(edi+ecx*4,0)=v_lo64(x0);
M32(edi+ecx*4,8)=edx;
{u32 t=(esi+12);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L186281b;
L1862873:;
ecx=M32(esi,4);
eax=0x2aaaaaabu;
ecx=ecx-M32(esi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=M32(esi,12),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L186289a;}
L1862893:;
ecx=esi;
SG(ebx);CP(0x186289a)g_esp=esp;eax=f_d49e00(ecx,0);esp+=4;
L186289a:;
ecx=M32(esi,4);
eax=0x2aaaaaabu;
edi=M32(esi,0);
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ebp-0x10u,0)*0x127409fu;
ecx=M32(ebp-0x14u,0)*0x466f45du;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ebx=edx;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx+edx;
edx=M32(ebp,8)*0x4f9ffb7u;
M32(ebp-0x18u,0)=ebx;
edx=edx^eax;
edx=edx^ecx;
edx=edx&ebx;
ebx=0;
L18628d2:;
ecx=(edx+edx*2);
eax=M32(edi+ecx*4,0);
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18628f2;}
L18628dd:;
eax=M32(edi+ecx*4,4);
{u32 a=eax,b=M32(esi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18628ef;}
L18628e6:;
eax=M32(edi+ecx*4,8);
{u32 a=eax,b=M32(esi,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L186291e;}
L18628ef:;
eax=M32(edi+ecx*4,0);
L18628f2:;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L186290d;}
L18628f7:;
eax=M32(ebp-0x10u,0);
{u32 a=M32(edi+ecx*4,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L186290d;}
L1862900:;
eax=M32(ebp,8);
{u32 a=M32(edi+ecx*4,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1862815;}
L186290d:;
{u32 a=edx;u32 r=a+1;edx=r;}
edx=edx+ebx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
edx=edx&M32(ebp-0x18u,0);
{u32 a=ebx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18628d2;}
L1862919:;
goto L1862815;
L186291e:;
x0=v_q(M64(ebp-0x34u,0));
edx=M32(ebp,8);
ebx=M32(ebp,12);
M64(edi+ecx*4,0)=v_lo64(x0);
M32(edi+ecx*4,8)=edx;
{u32 t=(esi+12);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L186281b;
L186293a:;
edx=M32(ebp,8);
ebx=M32(ebp,12);
goto L186281b;
L1862945:;
ebx=(ebx&0xffffff00u)|(u8)(0);
L1862947:;
eax=M32(ebp-0x44u,0);
ecx=M32(ebp-0x54u,0);
M32(eax,180)=ecx;
M32(ebp-0x4u,0)=0x7u;
{u32 t=M32(ebp-0x70u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x74u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x78u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x7cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x186296b)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1862983:;
esp-=4;M32(esp,0)=0x43023a0u;
CP(0x186298d)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x43023a0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18622f5;}
L186299d:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x38d5f00u;
esp-=4;M32(esp,0)=0x3774b38u;
M32(ebp-0x4u,0)=0x0u;
CP(0x18629b5)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x43023a0u;
M32(0x43023a8u,0)=eax;
M32(0x43023acu,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x18629d1)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
goto L18622f5;
}
u32 f_18629e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L18629e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
eax=(esp);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x18629f5)g_esp=esp;eax=f_1864050(ecx,0);esp+=12;edx=RG(edx);
eax=M32(eax,0);
eax=eax+0x20u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1862aa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1862aa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1862adf;}
L1862aad:;
edx=M32(esi,4);
SG(ebx);CP(0x1862ab5)g_esp=esp;eax=f_1864390(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,4);
M32(eax,0)=eax;
eax=M32(esi,4);
M32(eax,4)=eax;
M32(esi,8)=0x0u;
eax=M32(esi,4);
edx=M32(esi,16);
ecx=M32(esi,12);
M32(ebp-0x4u,0)=eax;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
CP(0x1862adc)g_esp=esp;eax=f_702040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1862adf:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1862b40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1862b40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=0x66666667u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=esi;
edx=M32(esi,4);
edx=edx-M32(esi,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=M32(esi,12),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1862b74;}
L1862b6f:;
CP(0x1862b74)g_esp=esp;eax=f_1862d90(ecx,0);esp+=4;
L1862b74:;
eax=M32(esi,0);
ecx=M32(esi,4);
ebx=M32(ebp,8);
ecx=ecx-eax;
M32(ebp-0x4u,0)=eax;
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ebx,8);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
eax=eax*0x4f9ffb7u;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=M32(ebx,4);
ebx=M32(ebx,0);
edx=edx*0x127409fu;
M32(ebp-0x8u,0)=ecx;
edx=edx^eax;
eax=ebx*0x466f45du;
edx=edx^eax;
edx=edx&ecx;
edi=0;

L1862bc0:;
ebx=M32(ebp-0x4u,0);
eax=(edx+edx*4);
ebx=M32(ebx+eax*4,0);
{u32 a=ebx,b=M32(esi,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1862be9;}
L1862bce:;
ecx=M32(ebp-0x4u,0);
ecx=M32(ecx+eax*4,4);
{u32 a=ecx,b=M32(esi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1862be6;}
L1862bda:;
ecx=M32(ebp-0x4u,0);
ecx=M32(ecx+eax*4,8);
{u32 a=ecx,b=M32(esi,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1862c37;}
L1862be6:;
ecx=M32(ebp-0x8u,0);
L1862be9:;
eax=M32(ebp,8);
{u32 a=ebx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(edx+edx*4);
if((fa!=fb)){goto L1862c1d;}
L1862bf3:;
esi=M32(ebp,8);
ecx=M32(ebp-0x4u,0);
ebx=M32(esi,4);
{u32 a=M32(ecx+eax*4,4),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0xcu,0);
ecx=M32(ebp-0x8u,0);
if((fa!=fb)){goto L1862c1d;}
L1862c08:;
esi=M32(ebp,8);
ecx=M32(ebp-0x4u,0);
ebx=M32(esi,8);
{u32 a=M32(ecx+eax*4,8),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0xcu,0);
ecx=M32(ebp-0x8u,0);
if((fa==fb)){goto L1862c5f;}
L1862c1d:;
{u32 a=edx;u32 r=a+1;edx=r;}
edx=edx+edi;
{u32 a=edi;u32 r=a+1;edi=r;}
edx=edx&ecx;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1862bc0;}
L1862c27:;
eax=0;
eax=0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1862c37:;
ecx=M32(ebp,8);
edx=M32(ebp-0x4u,0);
x0=v_q(M64(ecx,0));
M64(edx+eax*4,0)=v_lo64(x0);
ecx=M32(ecx,8);
M32(edx+eax*4,8)=ecx;
{u32 t=(esi+12);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=eax+0x3u;
eax=(edx+eax*4);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1862c5f:;
ecx=M32(ebp-0x4u,0);
ecx=ecx+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=(ecx+eax*4);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1862c80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1862c80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=0x2aaaaaabu;
esp-=4;M32(esp,0)=edi;
edx=M32(esi,4);
edx=edx-M32(esi,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ebp,8);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=edx;
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+edx;
{u32 a=eax,b=0xaaaaaaau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1862d05;}
L1862ca8:;
eax=(eax+eax*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp,8)=eax;
SG(ebx);CP(0x1862cb7)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esi,4);
ebx=eax;
ecx=M32(esi,0);
esp-=4;M32(esp,0)=ebx;
CP(0x1862cc4)g_esp=esp;eax=f_1864510(ecx,edx);esp+=4;
eax=M32(esi,0);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1862ceb;}
L1862ccd:;
ecx=M32(esi,8);
ecx=ecx-eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1862ceb)g_esp=esp;eax=f_6fcda0(0,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1862ceb:;
eax=(edi+edi*2);
M32(esi,0)=ebx;
eax=(ebx+eax*8);
M32(esi,4)=eax;
eax=M32(ebp,8);
eax=eax+ebx;
edi=M32(esp,0);esp+=4;
M32(esi,8)=eax;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1862d05:;
CP(0x1862d0a)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x1862d0a);
}
u32 f_1862d10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1862d10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1862d87;}
L1862d1f:;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1862d63;}
L1862d25:;
edx=M32(edi,4);
esp-=4;M32(esp,0)=ecx;
CP(0x1862d2e)g_esp=esp;eax=f_182fa20(ecx,edx);esp+=4;
ecx=M32(edi,8);
eax=0x66666667u;
ecx=ecx-M32(edi,0);
esp=esp+0x4u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1862d4f)g_esp=esp;eax=f_79f110(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
L1862d63:;
eax=M32(ebx,0);
M32(edi,0)=eax;
eax=M32(ebx,4);
M32(edi,4)=eax;
eax=M32(ebx,8);
M32(edi,8)=eax;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
M32(ebx,8)=0x0u;
L1862d87:;
eax=edi;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);return eax;
}
u32 f_1862d90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1862d90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,28)=edi;
eax=M32(edi,0);
edx=M32(edi,4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1862db2;}
L1862dab:;
eax=0x10u;
goto L1862dc7;
L1862db2:;
edx=edx-eax;
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=eax+eax;
L1862dc7:;
ebx=(edi+16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
ecx=(esp+40);
M32(esp,24)=ebx;
CP(0x1862dd9)g_esp=esp;eax=f_182e530(ecx,0);esp+=12;
esi=M32(edi,0);
ecx=0;
M32(esp,20)=ecx;
eax=0x66666667u;
ecx=M32(edi,4);
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1862f29;}
L1862dfd:;
ecx=0;
M32(esp,24)=ecx;
L1862e03:;
edi=(ecx+esi);
esi=M32(edi,0);
{u32 a=esi,b=M32(ebx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1862e20;}
L1862e0c:;
eax=M32(edi,4);
{u32 a=eax,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1862e20;}
L1862e14:;
eax=M32(edi,8);
{u32 a=eax,b=M32(ebx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1862ef6;}
L1862e20:;
ecx=M32(esp,36);
eax=0x66666667u;
ecx=ecx-M32(esp,32);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(edi,8)*0x4f9ffb7u;
ecx=M32(edi,4)*0x127409fu;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ebx=edx;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx+edx;
ecx=ecx^eax;
eax=esi*0x466f45du;
ecx=ecx^eax;
ecx=ecx&ebx;
edx=0;
L1862e56:;
esi=M32(esp,32);
eax=(ecx+ecx*4);
eax=(esi+eax*4);
esi=M32(eax,0);
{u32 a=esi,b=M32(esp,48);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1862e82;}
L1862e68:;
esi=M32(esp,52);
{u32 a=M32(eax,4),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(eax,0);
if((fa!=fb)){goto L1862e82;}
L1862e73:;
esi=M32(esp,56);
{u32 a=M32(eax,8),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(eax,0);
if((fa==fb)){goto L1862f71;}
L1862e82:;
{u32 a=esi,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1862e96;}
L1862e86:;
esi=M32(edi,4);
{u32 a=M32(eax,4),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1862e96;}
L1862e8e:;
esi=M32(edi,8);
{u32 a=M32(eax,8),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1862ea2;}
L1862e96:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+edx;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx&ebx;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1862e56;}
L1862ea0:;
eax=0;
L1862ea2:;
x0=v_q(M64(edi,0));
M64(eax,0)=v_lo64(x0);
ecx=M32(edi,8);
M32(eax,8)=ecx;
ecx=M32(edi,12);
edx=M32(edi,16);
M32(edi,12)=0x0u;
M32(edi,16)=0x0u;
esi=M32(eax,16);
M32(eax,12)=ecx;
M32(eax,16)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1862ef2;}
L1862ed1:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1862ef2;}
L1862edb:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1862ee1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1862ef2;}
L1862eeb:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1862ef2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1862ef2:;
ebx=M32(esp,16);
L1862ef6:;
edi=M32(esp,28);
eax=0x66666667u;
{u32 t=(esp+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(esp+24),b=0x14u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(edi,4);
esi=M32(edi,0);
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(esp,24);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(esp,20),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1862e03;}
L1862f29:;
eax=(esp+32);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1862f35)g_esp=esp;eax=f_1862d10(ecx,0);esp+=8;ecx=RG(ecx);
esi=M32(esp,32);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1862f6a;}
L1862f3d:;
edx=M32(esp,36);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x1862f49)g_esp=esp;eax=f_182fa20(ecx,edx);esp+=4;
ecx=M32(esp,44);
eax=0x66666667u;
ecx=ecx-esi;
esp=esp+0x4u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x1862f6a)g_esp=esp;eax=f_79f110(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1862f6a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1862f71:;
{u32 t=(esp+44);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L1862ea2;
}
u32 f_1862f80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1862f80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(edx,4);
edi=ecx;
ebx=M32(edx,0);
esi=ebx;
ecx=M32(edx,8);
edx=ecx;
M32(ebp,12)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x14u,0)=eax;
M32(ebp-0x4u,0)=ecx;
eax=eax*0x127409fu;
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=esi*0x466f45du;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x18u,0)=esi;
M32(ebp-0x10u,0)=edx;
ecx=ecx^eax;
eax=edx*0x4f9ffb7u;
ecx=ecx^eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xcu);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1862fd8)g_esp=esp;eax=f_9be410(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(eax,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1862fe2;}
L1862fdf:;
ecx=M32(edi,4);
L1862fe2:;
{u32 a=ecx,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L186301b;}
L1862fe7:;
eax=M32(ebp,12);
ebx=ebx&0x3u;
edx=M32(ebp-0x4u,0);
eax=eax&0x3u;
edx=edx&0x3u;
eax=(eax+ebx*4);
eax=(edx+eax*4);
edx=(eax+11);
edx=(ecx+edx*8);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+ecx,24));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L186301b;}
L186300a:;
eax=M32(ebp,8);
M8(eax,0)=(u8)ecx;
M32(eax,4)=edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L186301b:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1863040(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1863040:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
eax=M32(esi,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esp,20)=eax;
eax=M32(esi,4);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esp,24)=eax;
eax=M32(esi,8);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esp,28)=eax;
eax=(esp+20);
esp-=4;M32(esp,0)=eax;
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
CP(0x186307a)g_esp=esp;eax=f_1864cf0(ecx,0);esp+=12;
ecx=M32(esi,0);
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp,16));
ecx=ecx&0x3u;
edx=M32(eax,0);
eax=M32(esi,4);
edx=edx+0x14u;
eax=eax&0x3u;
ecx=(eax+ecx*4);
eax=M32(esi,8);
eax=eax&0x3u;
eax=(eax+ecx*4);
esi=(eax*8+68);
ecx=(eax+4);
esi=esi+edx;
ecx=ecx+edx;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
{u32 t=(u8)eax;t=AXCHG8((ecx),t);eax=(eax&0xffffff00u)|(u8)(t);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18630b2;}
L18630af:;
{u32 a=AADD32((edx),1);u32 r=a+1;(void)r;}
L18630b2:;
eax=M32(ebp,8);
M32(eax,4)=esi;
esi=M32(esp,0);esp+=4;
M8(eax,0)=(u8)ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_18630d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18630d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e86e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
ecx=M32(eax,8);
esi=M32(eax,4);
eax=M32(eax,0);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x18u,0)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp,8)=ecx;
edx=eax*0x466f45du;
M32(ebp-0x2cu,0)=eax;
{u32 n=2;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
M32(ebp-0x10u,0)=esi;
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=esi*0x127409fu;
ecx=edi*0x4f9ffb7u;
M32(ebp-0x28u,0)=esi;
M32(ebp-0x24u,0)=edi;
ecx=ecx^eax;
eax=(ebp-0x2cu);
ecx=ecx^edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x186313e)g_esp=esp;eax=f_9be410(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(eax,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1863148;}
L1863145:;
ecx=M32(ebx,4);
L1863148:;
{u32 a=ecx,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L186321e;}
L1863151:;
eax=M32(ebp-0x10u,0);
edx=(ecx+20);
edi=M32(ebp-0x18u,0);
eax=eax&0x3u;
esi=M32(ebp,8);
edi=edi&0x3u;
esi=esi&0x3u;
eax=(eax+edi*4);
eax=(esi+eax*4);
esi=(eax*8+68);
esi=esi+edx;
M32(ebp,8)=esi;
esi=(eax+edx);
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L186321e;}
L1863186:;
edi=edi|0xffffffffu;
M8(esi,4)=0x0u;
eax=edi;
{u32 b=eax,a=AADD32((edx),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L18631b5;}
L1863196:;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x10u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x18631a2)g_esp=esp;eax=f_1864740(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L18631b5:;
ecx=M32(ebp,8);
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
SG(ebx);CP(0x18631cf)g_esp=esp;eax=f_1864610(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp-0x10u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L186320b;}
L18631d6:;
esi=M32(ebx,20);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18631fb;}
L18631dd:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L18631fb;}
L18631e6:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x18631ec)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L18631fb;}
L18631f4:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x18631fb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L18631fb:;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1863208)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L186320b:;
eax=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x186321b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L186321e:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_1863240(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1863240:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e86e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
ecx=M32(eax,8);
esi=M32(eax,4);
eax=M32(eax,0);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x18u,0)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp,8)=ecx;
edx=eax*0x466f45du;
M32(ebp-0x2cu,0)=eax;
{u32 n=2;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
M32(ebp-0x10u,0)=esi;
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=esi*0x127409fu;
ecx=edi*0x4f9ffb7u;
M32(ebp-0x28u,0)=esi;
M32(ebp-0x24u,0)=edi;
ecx=ecx^eax;
eax=(ebp-0x2cu);
ecx=ecx^edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x18632ae)g_esp=esp;eax=f_9be410(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(eax,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18632b8;}
L18632b5:;
ecx=M32(ebx,4);
L18632b8:;
{u32 a=ecx,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18633a5;}
L18632c1:;
eax=M32(ebp-0x10u,0);
edx=(ecx+20);
edi=M32(ebp-0x18u,0);
eax=eax&0x3u;
esi=M32(ebp,8);
edi=edi&0x3u;
esi=esi&0x3u;
eax=(eax+edi*4);
eax=(esi+eax*4);
esi=(eax*8+68);
esi=esi+edx;
M32(ebp,8)=esi;
esi=(eax+edx);
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18633a5;}
L18632f6:;
edi=edi|0xffffffffu;
M8(esi,4)=0x0u;
eax=edi;
{u32 b=eax,a=AADD32((edx),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L1863327;}
L1863306:;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x10u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1863312)g_esp=esp;eax=f_1864740(ecx,0);esp+=12;edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(0x1u);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1863327:;
ecx=M32(ebp,8);
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
SG(ebx);CP(0x1863341)g_esp=esp;eax=f_1864610(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp-0x10u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L186337d;}
L1863348:;
esi=M32(ebx,20);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L186336d;}
L186334f:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L186336d;}
L1863358:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x186335e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L186336d;}
L1863366:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x186336d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L186336d:;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x186337a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L186337d:;
eax=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x186338d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L18633a5:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_18633c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18633c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L186342d;}
L18633e5:;
eax=M32(ecx,0);
M32(ecx,0)=0x0u;
ebx=M32(esi,0);
M32(esi,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L186342d;}
L18633f5:;
edi=M32(ebx,20);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L186341d;}
L18633fc:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L186341d;}
L1863406:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x186340c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L186341d;}
L1863416:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x186341d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L186341d:;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x186342a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L186342d:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_1863450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1863450:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esp-=4;M32(esp,0)=0x88u;
M32(ebp-0x4u,0)=edi;
SG(ebx);CP(0x1863467)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1863494;}
L1863470:;
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(esi,128)=0x0u;
CP(0x1863487)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(edi,0)=esi;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1863494:;
ecx=(ebp-0x14u);
CP(0x186349c)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
CP(0x18634aa)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x18634aa);
}
u32 f_18634b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18634b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27116fdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=edx;
M32(ebp-0x24u,0)=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=esi;
esp-=4;M32(esp,0)=ebx;
edx=edi;
M32(ebp-0x10u,0)=esi;
CP(0x18634e6)g_esp=esp;eax=f_1860f10(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18635e6;}
L1863509:;

L1863510:;
edx=0x18u;
L1863515:;
eax=M32(ebx,0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18635f7;}
L186351f:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+esi,0));
esi=(eax+1);
eax=(u8)ecx;
ecx=edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(ebp-0x14u,0);
ecx=ecx+eax;
M32(ebx,0)=esi;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x3cu,0)=ecx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1863602;}
L1863541:;
eax=M32(ebp-0x10u,0);
ecx=edx;
eax=(eax&0xffffff00u)|(u8)(M8(esi+eax,0));
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(u8)eax;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(ebp-0x18u,0);
ecx=ecx+eax;
M32(ebx,0)=esi;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x38u,0)=ecx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1863602;}
L1863564:;
eax=M32(ebp-0x10u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi+eax,0));
eax=(esi+1);
esi=M32(ebp-0x10u,0);
M32(ebx,0)=eax;
eax=(u8)ecx;
ecx=edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(ebp-0x1cu,0);
ecx=ecx+eax;
{u32 b=0x8u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x34u,0)=ecx;
if(!((i32)(fa-fb)<0)){goto L1863515;}
L1863589:;
eax=M32(g_fs,44);
edi=M32(eax,0);
eax=M32(0x40f5e04u,0);
esi=M32(edi,180);
M32(edi,180)=eax;
M32(ebp-0x28u,0)=esi;
eax=M32(ebp-0x24u,0);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0xfeu;
ecx=M32(eax,0);
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
ecx=ecx+0x94u;
esp-=4;M32(esp,0)=eax;
CP(0x18635c9)g_esp=esp;eax=f_1863040(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=0xffffffffu;
M32(edi,180)=esi;
edi=M32(ebp,8);
esi=M32(ebp-0x10u,0);
if((fa!=fb)){goto L1863510;}
L18635e6:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L18635f7:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x37911d4u;
SG(ebx);SG(edi);CP(0x1863602)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1863602);
L1863602:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x37911d4u;
SG(ebx);SG(edi);CP(0x186360d)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x186360d);
}
u32 f_1863610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1863610:;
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
esp-=4;M32(esp,0)=0x27dce65u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x50u;
esp-=4;M32(esp,0)=esi;
esi=edx;
M32(ebp-0x30u,0)=ecx;
edx=M32(ebx,8);
eax=0;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,12);
ecx=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x2cu,0)=eax;
CP(0x186365f)g_esp=esp;eax=f_1860f10(ecx,edx);esp+=4;edx=RG(edx);
ecx=0;
M32(ebp-0x28u,0)=eax;
esp=esp+0x4u;
M32(ebp-0x1cu,0)=ecx;
esi=0;
M32(ebp-0x18u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1863811;}
L1863677:;
eax=M32(g_fs,44);
M32(ebp-0x24u,0)=eax;
L1863680:;
ecx=0x18u;
L1863685:;
edx=M32(edi,0);
{u32 a=edx,b=M32(ebx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1863845;}
L1863690:;
eax=M32(ebp-0x14u,0);
eax=(eax&0xffffff00u)|(u8)(M8(edx+eax,0));
{u32 a=edx;u32 r=a+1;edx=r;}
eax=(u8)eax;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi+eax;
M32(edi,0)=edx;
M32(ebp-0x2cu,0)=esi;
M32(ebp-0x44u,0)=esi;
{u32 a=edx,b=M32(ebx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1863845;}
L18636af:;
eax=M32(ebp-0x14u,0);
esi=(edx+1);
eax=(eax&0xffffff00u)|(u8)(M8(edx+eax,0));
edx=M32(ebp-0x1cu,0);
eax=(u8)eax;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx+eax;
M32(edi,0)=esi;
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x40u,0)=edx;
{u32 a=esi,b=M32(ebx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L186383a;}
L18636d3:;
eax=M32(ebp-0x14u,0);
edx=(edx&0xffffff00u)|(u8)(M8(esi+eax,0));
eax=(esi+1);
esi=M32(ebp-0x2cu,0);
M32(edi,0)=eax;
eax=(u8)edx;
edx=M32(ebp-0x18u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx+eax;
{u32 b=0x8u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
M32(ebp-0x18u,0)=edx;
M32(ebp-0x3cu,0)=edx;
if(!((i32)(fa-fb)<0)){goto L1863685;}
L18636f6:;
edi=M32(ebp-0x24u,0);
eax=M32(0x40f5e04u,0);
edi=M32(edi,0);
ecx=M32(edi,180);
M32(edi,180)=eax;
M32(ebp-0x1cu,0)=ecx;
eax=M32(ebp-0x30u,0);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x2u;
ecx=M32(eax,0);
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x38u);
ecx=ecx+0x94u;
esp-=4;M32(esp,0)=eax;
CP(0x1863730)g_esp=esp;eax=f_1863040(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
esi=M32(edi,180);
x0=(V){0,0,0,0};
eax=M32(0x40f5dfcu,0);
M64(ebp-0x60u,0)=v_lo64(x0);
M32(ebp-0x58u,0)=0xffffffffu;
M32(ebp-0x54u,0)=0xffffffffu;
M32(edi,180)=eax;
M32(ebp-0x18u,0)=esi;
esp-=4;M32(esp,0)=0x88u;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1863768)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1863824;}
L1863776:;
M32(eax,128)=0x2u;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0xffffffffu;
M32(eax,12)=0xffffffffu;
x0=MV(ebp-0x60u,0);
{u32 t=(ebp-0x20u),b=0x3u;M32(t,0)=(u32)(M32(t,0)|b);}
MV(eax,16)=x0;
MV(eax,32)=x0;
MV(eax,48)=x0;
MV(eax,64)=x0;
MV(eax,80)=x0;
MV(eax,96)=x0;
MV(eax,112)=x0;
eax=M32(ebp-0x24u,0);
edi=M32(eax,0);
eax=M32(ebp-0x34u,0);
M32(edi,180)=esi;
eax=M32(eax,0);
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x18637d9)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x34u,0);
esp=esp+0x4u;
{u32 t=(ebp-0x28u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
ecx=M32(ebp-0x2cu,0);
M32(eax,0)=ecx;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x1cu,0);
M32(edi,180)=eax;
if((fa==fb)){goto L1863811;}
L18637fa:;
ecx=M32(ebp-0x3cu,0);
esi=M32(ebp-0x44u,0);
edi=M32(ebx,12);
M32(ebp-0x18u,0)=ecx;
ecx=M32(ebp-0x40u,0);
M32(ebp-0x1cu,0)=ecx;
goto L1863680;
L1863811:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L1863824:;
ecx=(ebp-0x50u);
CP(0x186382c)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
CP(0x186383a)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L186383a:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x37911d4u;
SG(ebx);SG(edi);CP(0x1863845)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1863845);
L1863845:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x37911d4u;
SG(ebx);SG(edi);CP(0x1863850)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1863850);
}
u32 f_1863860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1863860:;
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
esp-=4;M32(esp,0)=0x27dce65u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x50u;
esp-=4;M32(esp,0)=esi;
esi=edx;
M32(ebp-0x30u,0)=ecx;
edx=M32(ebx,8);
eax=0;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,12);
ecx=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x2cu,0)=eax;
CP(0x18638af)g_esp=esp;eax=f_1860f10(ecx,edx);esp+=4;edx=RG(edx);
ecx=0;
M32(ebp-0x28u,0)=eax;
esp=esp+0x4u;
M32(ebp-0x1cu,0)=ecx;
esi=0;
M32(ebp-0x18u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1863a61;}
L18638c7:;
eax=M32(g_fs,44);
M32(ebp-0x24u,0)=eax;
L18638d0:;
ecx=0x18u;
L18638d5:;
edx=M32(edi,0);
{u32 a=edx,b=M32(ebx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1863a95;}
L18638e0:;
eax=M32(ebp-0x14u,0);
eax=(eax&0xffffff00u)|(u8)(M8(edx+eax,0));
{u32 a=edx;u32 r=a+1;edx=r;}
eax=(u8)eax;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi+eax;
M32(edi,0)=edx;
M32(ebp-0x2cu,0)=esi;
M32(ebp-0x44u,0)=esi;
{u32 a=edx,b=M32(ebx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1863a95;}
L18638ff:;
eax=M32(ebp-0x14u,0);
esi=(edx+1);
eax=(eax&0xffffff00u)|(u8)(M8(edx+eax,0));
edx=M32(ebp-0x1cu,0);
eax=(u8)eax;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx+eax;
M32(edi,0)=esi;
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x40u,0)=edx;
{u32 a=esi,b=M32(ebx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1863a8a;}
L1863923:;
eax=M32(ebp-0x14u,0);
edx=(edx&0xffffff00u)|(u8)(M8(esi+eax,0));
eax=(esi+1);
esi=M32(ebp-0x2cu,0);
M32(edi,0)=eax;
eax=(u8)edx;
edx=M32(ebp-0x18u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx+eax;
{u32 b=0x8u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
M32(ebp-0x18u,0)=edx;
M32(ebp-0x3cu,0)=edx;
if(!((i32)(fa-fb)<0)){goto L18638d5;}
L1863946:;
edi=M32(ebp-0x24u,0);
eax=M32(0x40f5e04u,0);
edi=M32(edi,0);
ecx=M32(edi,180);
M32(edi,180)=eax;
M32(ebp-0x1cu,0)=ecx;
eax=M32(ebp-0x30u,0);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x2u;
ecx=M32(eax,0);
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x38u);
ecx=ecx+0x94u;
esp-=4;M32(esp,0)=eax;
CP(0x1863980)g_esp=esp;eax=f_1863040(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
esi=M32(edi,180);
x0=(V){0,0,0,0};
eax=M32(0x40f5dfcu,0);
M32(ebp-0x60u,0)=0xffffffffu;
M32(ebp-0x5cu,0)=0xffffffffu;
M64(ebp-0x58u,0)=v_lo64(x0);
M32(edi,180)=eax;
M32(ebp-0x18u,0)=esi;
esp-=4;M32(esp,0)=0x88u;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x18639b8)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1863a74;}
L18639c6:;
M32(eax,128)=0x1u;
M32(eax,0)=0xffffffffu;
M32(eax,4)=0xffffffffu;
M32(eax,8)=0x0u;
M32(eax,12)=0x0u;
x0=MV(ebp-0x60u,0);
{u32 t=(ebp-0x20u),b=0x3u;M32(t,0)=(u32)(M32(t,0)|b);}
MV(eax,16)=x0;
MV(eax,32)=x0;
MV(eax,48)=x0;
MV(eax,64)=x0;
MV(eax,80)=x0;
MV(eax,96)=x0;
MV(eax,112)=x0;
eax=M32(ebp-0x24u,0);
edi=M32(eax,0);
eax=M32(ebp-0x34u,0);
M32(edi,180)=esi;
eax=M32(eax,0);
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1863a29)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x34u,0);
esp=esp+0x4u;
{u32 t=(ebp-0x28u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
ecx=M32(ebp-0x2cu,0);
M32(eax,0)=ecx;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x1cu,0);
M32(edi,180)=eax;
if((fa==fb)){goto L1863a61;}
L1863a4a:;
ecx=M32(ebp-0x3cu,0);
esi=M32(ebp-0x44u,0);
edi=M32(ebx,12);
M32(ebp-0x18u,0)=ecx;
ecx=M32(ebp-0x40u,0);
M32(ebp-0x1cu,0)=ecx;
goto L18638d0;
L1863a61:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1863a74:;
ecx=(ebp-0x50u);
CP(0x1863a7c)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
CP(0x1863a8a)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1863a8a:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x37911d4u;
SG(ebx);SG(edi);CP(0x1863a95)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1863a95);
L1863a95:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x37911d4u;
SG(ebx);SG(edi);CP(0x1863aa0)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1863aa0);
}
u32 f_1863ab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1863ab0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=0;
M32(ecx,0)=0xffffffffu;
M32(ebp-0x14u,0)=edx;
M32(ebp-0x10u,0)=ecx;
M32(edx,0)=0xffffffffu;
L1863ad0:;
ebx=0;
M32(ebp-0xcu,0)=ebx;
L1863ad5:;
esi=M32(ebp,12);
edx=M32(esi,12);
ecx=M32(esi,0);
ecx=ecx*ebx;
edx=edx*eax;
edx=edx+ecx;
ecx=M32(esi,16);
ebx=(ebx&0xffffff00u)|(u8)(M8(ecx+edx*4,0));
ebx=(ebx&0xffff00ffu)|((u32)(u8)(M8(ecx+edx*4,4))<<8);
M8(ebp-0x8u,0)=(u8)ebx;
ebx=(ebx&0xffffff00u)|(u8)(M8(ecx+edx*4,8));
M8(ebp-0x7u,0)=(u8)ebx;
ebx=(ebx&0xffffff00u)|(u8)(M8(ecx+edx*4,12));
M8(ebp-0x6u,0)=(u8)ebx;
ebx=(ebx&0xffffff00u)|(u8)(M8(ecx+edx*4,16));
M8(ebp-0x5u,0)=(u8)ebx;
ebx=(ebx&0xffffff00u)|(u8)(M8(ecx+edx*4,20));
M8(ebp-0x4u,0)=(u8)ebx;
ebx=(ebx&0xffffff00u)|(u8)(M8(ecx+edx*4,24));
M8(ebp-0x3u,0)=(u8)ebx;
ebx=(ebx&0xffffff00u)|(u8)(M8(ecx+edx*4,28));
M8(ebp-0x2u,0)=(u8)ebx;
ebx=(ebx&0xffffff00u)|(u8)(M8(ecx+edx*4,32));
M8(ebp-0x1u,0)=(u8)ebx;
ebx=(ebx&0xffffff00u)|(u8)(M8(ecx+edx*4,36));
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
{u8 a=(u8)ecx,b=(u8)(ebx>>8);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&0x2u;
{u8 a=(u8)ecx,b=(u8)ebx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&0x200u;
esi=esi|ecx;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
{u8 a=(u8)ecx,b=M8(ebp-0x1u,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&0x100u;
esi=esi|ecx;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
{u8 a=(u8)ecx,b=M8(ebp-0x2u,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&0x80u;
esi=esi|ecx;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
{u8 a=(u8)ecx,b=M8(ebp-0x3u,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&0x40u;
esi=esi|ecx;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
{u8 a=(u8)ecx,b=M8(ebp-0x4u,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&0x20u;
esi=esi|ecx;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
{u8 a=(u8)ecx,b=M8(ebp-0x5u,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&0x10u;
esi=esi|ecx;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
{u8 a=(u8)ecx,b=M8(ebp-0x6u,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&0x8u;
esi=esi|ecx;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
{u8 a=(u8)ecx,b=M8(ebp-0x7u,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&0x4u;
esi=esi|ecx;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
{u8 a=(u8)ecx,b=M8(ebp-0x8u,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
edx=0;
{u32 a=ecx;u32 r=0-a;ecx=r;}
esi=esi|ecx;
{u8 a=(u8)(ebx>>8),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x2u;
if((fa==fb)){edx=ecx;}
ecx=0;
{u8 a=(u8)ebx,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
ebx=0x200u;
if((fa==fb)){ecx=ebx;}
edx=edx|ecx;
ebx=0x100u;
ecx=0;
{u8 a=M8(ebp-0x1u,0),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=ebx;}
ebx=0x80u;
edx=edx|ecx;
ecx=0;
{u8 a=M8(ebp-0x2u,0),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=ebx;}
ebx=0x40u;
edx=edx|ecx;
ecx=0;
{u8 a=M8(ebp-0x3u,0),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=ebx;}
ebx=0x20u;
edx=edx|ecx;
ecx=0;
{u8 a=M8(ebp-0x4u,0),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=ebx;}
ebx=0x10u;
edx=edx|ecx;
ecx=0;
{u8 a=M8(ebp-0x5u,0),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=ebx;}
ebx=0x8u;
edx=edx|ecx;
ecx=0;
{u8 a=M8(ebp-0x6u,0),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=ebx;}
ebx=0x4u;
edx=edx|ecx;
ecx=0;
{u8 a=M8(ebp-0x7u,0),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=ebx;}
ebx=M32(ebp-0xcu,0);
edx=edx|ecx;
ecx=0;
{u8 a=M8(ebp-0x8u,0),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=ebx;u32 r=a+1;ebx=r;}
edx=edx|ecx;
M32(ebp-0xcu,0)=ebx;
ecx=edx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|esi;
M32(edi,0)=ecx;
edi=edi+0x4u;
ecx=M32(ebp-0x10u,0);
{u32 t=(ecx),b=esi;M32(t,0)=(u32)(M32(t,0)&b);}
esi=M32(ebp-0x14u,0);
{u32 t=(esi),b=edx;M32(t,0)=(u32)(M32(t,0)&b);}
{u32 a=ebx,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1863ad5;}
L1863c5e:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1863ad0;}
L1863c68:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1863c70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1863c70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1b8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=0xau;
M32(ebp-0x28u,0)=edi;
esi=(edi+8);

L1863c90:;
edx=M32(esi-0x8u,0);
esi=(esi+40);
ecx=edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(edx+edx);
ecx=ecx|eax;
ecx=ecx|edx;
M32(esi-0x30u,0)=ecx;
ecx=M32(esi-0x2cu,0);
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(ecx+ecx);
edx=edx|eax;
edx=edx|ecx;
ecx=M32(esi-0x28u,0);
M32(esi-0x2cu,0)=edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(ecx+ecx);
edx=edx|eax;
edx=edx|ecx;
ecx=M32(esi-0x24u,0);
M32(esi-0x28u,0)=edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(ecx+ecx);
edx=edx|eax;
edx=edx|ecx;
ecx=M32(esi-0x20u,0);
M32(esi-0x24u,0)=edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(ecx+ecx);
edx=edx|eax;
edx=edx|ecx;
ecx=M32(esi-0x1cu,0);
M32(esi-0x20u,0)=edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(ecx+ecx);
edx=edx|eax;
edx=edx|ecx;
ecx=M32(esi-0x18u,0);
M32(esi-0x1cu,0)=edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(ecx+ecx);
edx=edx|eax;
edx=edx|ecx;
ecx=M32(esi-0x14u,0);
M32(esi-0x18u,0)=edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(ecx+ecx);
edx=edx|eax;
edx=edx|ecx;
ecx=M32(esi-0x10u,0);
M32(esi-0x14u,0)=edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(ecx+ecx);
edx=edx|eax;
edx=edx|ecx;
ecx=M32(esi-0xcu,0);
M32(esi-0x10u,0)=edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(ecx+ecx);
edx=edx|eax;
edx=edx|ecx;
M32(esi-0xcu,0)=edx;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1863c90;}
L1863d46:;
eax=(ebp-0x1b4u);
M32(ebp-0x4u,0)=0xau;
eax=eax-edi;
edx=(ebp-0x1b8u);
M32(ebp-0x8u,0)=eax;
ebx=(edi+4);
eax=(ebp-0x1b0u);
edx=edx-edi;
eax=eax-edi;
M32(ebp-0x24u,0)=edx;
M32(ebp-0xcu,0)=eax;
eax=(ebp-0x1acu);
eax=eax-edi;
M32(ebp-0x10u,0)=eax;
eax=(ebp-0x1a8u);
eax=eax-edi;
M32(ebp-0x14u,0)=eax;
eax=(ebp-0x1a4u);
eax=eax-edi;
M32(ebp-0x18u,0)=eax;
eax=(ebp-0x1a0u);
eax=eax-edi;
M32(ebp-0x1cu,0)=eax;
eax=(ebp-0x19cu);
eax=eax-edi;
M32(ebp-0x20u,0)=eax;

L1863db0:;
esi=M32(ebx,4);
ebx=(ebx+40);
eax=M32(ebx-0x2cu,0);
ecx=M32(ebp-0x8u,0);
eax=eax|esi;
eax=eax|M32(ebx-0x28u,0);
M32(edx+ebx-0x28u,0)=eax;
edx=M32(ebx-0x20u,0);
eax=edx;
eax=eax|esi;
edi=M32(ebx-0x14u,0);
eax=eax|M32(ebx-0x28u,0);
M32(ecx+ebx-0x28u,0)=eax;
ecx=M32(ebx-0x1cu,0);
eax=ecx;
eax=eax|edx;
eax=eax|esi;
esi=M32(ebp-0xcu,0);
M32(esi+ebx-0x28u,0)=eax;
esi=M32(ebx-0x18u,0);
eax=esi;
eax=eax|ecx;
eax=eax|edx;
edx=M32(ebp-0x10u,0);
M32(edx+ebx-0x28u,0)=eax;
eax=edi;
edx=M32(ebx-0x10u,0);
eax=eax|esi;
eax=eax|ecx;
ecx=M32(ebp-0x14u,0);
M32(ecx+ebx-0x28u,0)=eax;
eax=edx;
ecx=M32(ebp-0x18u,0);
eax=eax|edi;
eax=eax|esi;
esi=M32(ebp-0x1cu,0);
M32(ecx+ebx-0x28u,0)=eax;
eax=M32(ebx-0xcu,0);
ecx=M32(ebp-0x20u,0);
eax=eax|edx;
eax=eax|edi;
M32(esi+ebx-0x28u,0)=eax;
eax=M32(ebx-0x8u,0);
eax=eax|M32(ebx-0xcu,0);
eax=eax|edx;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edx=M32(ebp-0x24u,0);
M32(ecx+ebx-0x28u,0)=eax;
if((fa!=fb)){goto L1863db0;}
L1863e3d:;
edi=M32(ebp-0x28u,0);
eax=(ebp-0x1b4u);
ecx=M32(ebp-0x1b4u,0);
edi=edi+0x30u;
ebx=0x8u;
M32(ebp-0x4u,0)=ecx;
L1863e57:;
ecx=M32(eax,76);
eax=(eax+40);
ecx=ecx|M32(eax-0x4u,0);
edi=(edi+40);
ecx=ecx|M32(eax-0x2cu,0);
esi=M32(eax,0);
M32(edi-0x30u,0)=ecx;
ecx=M32(eax,40);
ecx=ecx|esi;
ecx=ecx|M32(ebp-0x4u,0);
M32(edi-0x2cu,0)=ecx;
ecx=M32(eax,44);
ecx=ecx|M32(eax,4);
ecx=ecx|M32(eax-0x24u,0);
M32(edi-0x28u,0)=ecx;
ecx=M32(eax,48);
ecx=ecx|M32(eax,8);
ecx=ecx|M32(eax-0x20u,0);
M32(edi-0x24u,0)=ecx;
ecx=M32(eax,52);
ecx=ecx|M32(eax,12);
ecx=ecx|M32(eax-0x1cu,0);
M32(edi-0x20u,0)=ecx;
ecx=M32(eax,56);
ecx=ecx|M32(eax,16);
ecx=ecx|M32(eax-0x18u,0);
M32(edi-0x1cu,0)=ecx;
ecx=M32(eax,60);
ecx=ecx|M32(eax,20);
ecx=ecx|M32(eax-0x14u,0);
M32(edi-0x18u,0)=ecx;
ecx=M32(eax,64);
ecx=ecx|M32(eax,24);
ecx=ecx|M32(eax-0x10u,0);
M32(edi-0x14u,0)=ecx;
ecx=M32(eax,68);
ecx=ecx|M32(eax,28);
ecx=ecx|M32(eax-0xcu,0);
M32(edi-0x10u,0)=ecx;
ecx=M32(eax,72);
ecx=ecx|M32(eax,32);
ecx=ecx|M32(eax-0x8u,0);
M32(edi-0xcu,0)=ecx;
M32(ebp-0x4u,0)=esi;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1863e57;}
L1863ee2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1863ef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1863ef0:;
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
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x4u,0)=eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=0xaaaaaaau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L186403b;}
L1863f3a:;
ecx=M32(esi,8);
ebx=(eax+1);
ecx=ecx-edi;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0xaaaaaaau;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1864020;}
L1863f66:;
ecx=0xaaaaaaau;
L1863f6b:;
eax=(ecx+ecx*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=eax;
SG(ebx);CP(0x1863f7a)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,12);
edi=eax;
eax=M32(ebp-0x4u,0);
esp=esp+0x4u;
eax=(eax+eax*2);
ebx=(edi+eax*8);
eax=M32(ecx,0);
M32(ebx,0)=eax;
x0=v_q(M64(ecx,4));
M64(ebx,4)=v_lo64(x0);
eax=M32(ecx,12);
M32(ebx,12)=eax;
eax=M32(ecx,16);
ecx=M32(ecx,20);
M32(ebx,16)=eax;
eax=M32(ebp,8);
M32(ebx,20)=ecx;
ecx=M32(esi,0);
edx=M32(esi,4);
M32(ebp-0x4u,0)=ebx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1863fd0;}
L1863fbc:;
edx=eax;
CP(0x1863fc3)g_esp=esp;eax=f_1864510(ecx,edx);esp+=4;
edx=M32(esi,4);
eax=(ebx+24);
ecx=M32(ebp,8);
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
L1863fd0:;
CP(0x1863fd5)g_esp=esp;eax=f_1864510(ecx,edx);esp+=4;
ebx=M32(esi,0);
esp=esp+0x8u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1863ffb;}
L1863fde:;
ecx=M32(esi,8);
eax=0x2aaaaaabu;
ecx=ecx-ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x1863ffb)g_esp=esp;eax=f_6fcda0(0,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1863ffb:;
ecx=M32(ebp-0x8u,0);
eax=M32(ebp-0x4u,0);
M32(esi,0)=edi;
ecx=(ecx+ecx*2);
ecx=(ecx+3);
ecx=(edi+ecx*8);
M32(esi,4)=ecx;
ecx=M32(ebp-0xcu,0);
ecx=ecx+edi;
edi=M32(esp,0);esp+=4;
M32(esi,8)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1864020:;
eax=(edx+ecx);
ecx=ebx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
{u32 a=ecx,b=0xaaaaaaau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1863f6b;}
L1864036:;
CP(0x186403b)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x186403b);
L186403b:;
CP(0x1864040)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1864040);
}
u32 f_1864050(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1864050:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
edx=M32(ebp,12);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27dce9du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
{u32 a=M32(edx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
edi=edx;
if((ca<cb)){goto L186407d;}
L186407b:;
edi=M32(edx,0);
L186407d:;
ecx=0;
esi=0x811c9dc5u;
{u32 a=M32(edx,16),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18640a2;}
L1864089:;

L1864090:;
eax=M8(ecx+edi,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax^esi;
esi=eax*0x1000193u;
{u32 a=ecx,b=M32(edx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1864090;}
L18640a2:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
eax=(ebp-0x18u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x18640af)g_esp=esp;eax=f_7076b0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18640d2;}
L18640b6:;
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
esp+=12;SG(edx);return eax;
L18640d2:;
{u32 a=M32(ebx,8),b=0x2aaaaaau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1864224;}
L18640df:;
eax=(ebx+4);
M32(ebp-0x20u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x60u;
M32(ebp-0x1cu,0)=0x0u;
SG(ebx);CP(0x18640fa)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L186422e;}
L1864107:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(edi+8);
M32(ebp-0x1cu,0)=edi;
ecx=eax;
M32(ebp-0x10u,0)=eax;
CP(0x186411a)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(edi+32);
M8(ebp-0x4u,0)=0x1u;
CP(0x1864126)g_esp=esp;eax=f_181ccf0(ecx,0);esp+=4;ecx=RG(ecx);
M32(ebp-0x4u,0)=0x2u;
eax=M32(ebx,8);
{u32 a=eax;u32 r=a+1;eax=r;}
x3=v_d(M32(ebx,0));
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(ebx,28);
x2=S_cvtpd2ps(x2,x0);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x1=x2;
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18641c7;}
L1864179:;
x2=S_divss(x2,x3);
x0=x2;
g_x0=x0;CP(0x1864185)g_esp=esp;eax=f_718840(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
g_x0=x0;CP(0x186418a)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
ecx=0x8u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
eax=M32(ebx,28);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18641ab;}
L186419b:;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18641a9;}
L18641a2:;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18641ab;}
L18641a9:;
eax=ecx;
L18641ab:;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x18641b3)g_esp=esp;eax=f_705200(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
esp-=4;M32(esp,0)=esi;
eax=(edi+8);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x18641c3)g_esp=esp;eax=f_7076b0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edx=M32(eax,0);
goto L18641ca;
L18641c7:;
edx=M32(ebp-0x18u,0);
L18641ca:;
eax=M32(edx,4);
{u32 t=(ebx+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(edi,4)=eax;
M32(edi,0)=edx;
M32(eax,0)=edi;
M32(edx,4)=edi;
ecx=M32(ebx,12);
M32(ebp,12)=eax;
eax=M32(ebx,24);
eax=eax&esi;
esi=M32(ecx+eax*8,0);
{u32 a=esi,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18641f2;}
L18641ed:;
M32(ecx+eax*8,0)=edi;
goto L1864204;
L18641f2:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18641fb;}
L18641f6:;
M32(ecx+eax*8,0)=edi;
goto L1864208;
L18641fb:;
edx=M32(ebp,12);
{u32 a=M32(ecx+eax*8,4),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1864208;}
L1864204:;
M32(ecx+eax*8,4)=edi;
L1864208:;
eax=M32(ebp,8);
ecx=M32(ebp-0xcu,0);
M32(eax,0)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M8(eax,4)=0x1u;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1864224:;
esp-=4;M32(esp,0)=0x295f094u;
CP(0x186422e)g_esp=esp;eax=f_268860d(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x186422e);
L186422e:;
ecx=(ebp-0x2cu);
CP(0x1864236)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x1864244)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1864244);
}
u32 f_1864250(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1864250:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,8);
edx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18642af;}
L1864263:;
edi=esi;
ecx=(eax+16);
edi=edi-eax;

L1864270:;
x0=v_q(M64(ecx-0x10u,0));
M64(esi,0)=v_lo64(x0);
eax=M32(ecx-0x8u,0);
M32(esi,8)=eax;
M32(esi,12)=0x0u;
M32(edi+ecx,0)=0x0u;
eax=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1864297;}
L1864293:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1864297:;
eax=M32(ecx-0x4u,0);
M32(esi,12)=eax;
esi=esi+0x14u;
eax=M32(ecx,0);
M32(edi+ecx,0)=eax;
ecx=ecx+0x14u;
eax=(ecx-0x10u);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1864270;}
L18642af:;
esp-=4;M32(esp,0)=ecx;
edx=esi;
ecx=esi;
CP(0x18642b9)g_esp=esp;eax=f_182fa20(ecx,edx);esp+=4;
esp=esp+0x4u;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_18642d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18642d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7520u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(edx,4);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(eax,0)=0x0u;
esi=M32(edx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L186436b;}
L18642fa:;

L1864300:;
edi=M32(esi,0);
ecx=(esi+32);
SG(ebx);CP(0x186430a)g_esp=esp;eax=f_182da40(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,28);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L186433c;}
L1864312:;
ecx=M32(esi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L186432c;}
L186431d:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L186437b;}
L186432a:;
ecx=edx;
L186432c:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1864339)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L186433c:;
M32(esi,24)=0x0u;
M32(esi,28)=0xfu;
M8(esi,8)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x186435b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
esi=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1864300;}
L186436b:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L186437b:;
SG(ebx);SG(edi);CP(0x1864380)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1864380);
}
u32 f_1864390(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1864390:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7520u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(edx,4);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(eax,0)=0x0u;
edi=M32(edx,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18643f8;}
L18643ba:;

L18643c0:;
esi=M32(edi,0);
esp-=4;M32(esp,0)=0x1864570u;
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=0x8u;
eax=(edi+88);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x18643db)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x18643e8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
edi=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18643c0;}
L18643f8:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1864410(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1864410:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7520u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
eax=M32(edx,4);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(eax,0)=0x0u;
eax=M32(edx,0);
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18644f9;}
L1864444:;
ecx=M32(eax,0);
ebx=(eax+24);
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x18u,0)=0x4u;


L1864460:;
M32(ebp-0x14u,0)=0x4u;

L1864470:;
eax=0x4u;
M32(ebp-0x10u,0)=eax;
L1864478:;
edi=M32(ebx,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18644b9;}
L186447e:;
esi=M32(edi,20);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18644a6;}
L1864485:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L18644a6;}
L186448f:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1864495)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L18644a6;}
L186449f:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x18644a6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L18644a6:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x18644b3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x10u,0);
esp=esp+0x4u;
L18644b9:;
ebx=ebx+0x4u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x10u,0)=eax;
if((fa!=fb)){goto L1864478;}
L18644c4:;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1864470;}
L18644ca:;
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1864460;}
L18644d0:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x18644df)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x20u,0);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
eax=ecx;
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1864444;}
L18644f9:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1864510(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L1864510:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=edx;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1864563;}
L1864521:;
esp-=4;M32(esp,0)=ebx;
ebx=edi;
esp-=4;M32(esp,0)=esi;
esi=(ecx+16);
ebx=ebx-ecx;

L1864530:;
eax=M32(esi-0x10u,0);
esi=(esi+24);
M32(edi,0)=eax;
x0=v_q(M64(esi-0x24u,0));
M64(edi,4)=v_lo64(x0);
eax=M32(esi-0x1cu,0);
M32(edi,12)=eax;
edi=edi+0x18u;
ecx=M32(esi-0x18u,0);
edx=M32(esi-0x14u,0);
M32(ebx+esi-0x18u,0)=ecx;
ecx=(esi-0x10u);
M32(ebx+esi-0x14u,0)=edx;
{u32 a=ecx,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1864530;}
L1864561:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1864563:;
eax=edi;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1864570(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1864570:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=ebx;
edi=M32(ebx,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18645d5;}
L186459a:;
esi=M32(edi,20);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18645c5;}
L18645a1:;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L18645f8;}
L18645ad:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x18645b3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L18645c2;}
L18645bb:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x18645c2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L18645c2:;
ebx=M32(ebp-0x10u,0);
L18645c5:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x18645d2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L18645d5:;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x18645e4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L18645f8:;
ebx=ecx;
goto L18645c5;
}
u32 f_1864610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L1864610:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,0);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x186463b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,8);
ecx=(esi+4);
esp=esp+0x4u;
eax=M32(edx,0);
M32(esi,0)=eax;
eax=(edx+4);
esp-=4;M32(esp,0)=eax;
M32(edx,0)=0x0u;
CP(0x1864657)g_esp=esp;eax=f_18633c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_18646f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L18646f0:;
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
M32(esi,0)=0x38d604cu;
if(((i8)fr==0)){goto L1864723;}
L1864717:;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1864723)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1864723:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1864740(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1864740:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f0110u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
eax=M32(ebp,12);
edx=M32(eax,12)*0x127409fu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
ecx=(eax+8);
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,0)*0x466f45du;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,8)*0x4f9ffb7u;
M32(ebp-0x10u,0)=ecx;
ecx=M32(ebx,12);
edi=edi^edx;
edi=edi^esi;
edi=edi&M32(ebx,24);
edx=M32(ecx+edi*8,0);
{u32 a=M32(ecx+edi*8,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18647a9;}
L1864790:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18647a0;}
L1864794:;
eax=M32(ebx,4);
M32(ecx+edi*8,0)=eax;
M32(ecx+edi*8,4)=eax;
goto L18647b2;
L18647a0:;
eax=M32(eax,4);
M32(ecx+edi*8,4)=eax;
goto L18647b2;
L18647a9:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18647b5;}
L18647ad:;
eax=M32(eax,0);
M32(ecx+edi*8,0)=eax;
L18647b2:;
eax=M32(ebp,12);
L18647b5:;
esi=M32(eax,0);
{u32 t=(ebx+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(eax,4);
M32(eax,0)=esi;
eax=M32(ebp,12);
eax=M32(eax,4);
M32(esi,4)=eax;
eax=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=0x1864570u;
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=0x8u;
eax=eax+0x50u;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x18647e4)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x2u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x18647f3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0x4u;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1864820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1864820:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
ebx=ecx;
eax=esi;
M32(esp,8)=esi;
eax=eax-ebx;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=0x318u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18648db;}
L1864843:;
edi=M32(ebp,8);
L1864846:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L18649ad;}
L186484e:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=ebx;
ecx=(esp+44);
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x186485d)g_esp=esp;eax=f_1864fd0(ecx,edx);esp+=4;
eax=edi;
ecx=esi;
ecx=ecx-M32(esp,52);
esp=esp+0x8u;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi+eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(esp,40);
eax=0x2aaaaaabu;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=ecx-ebx;
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esp-=4;M32(esp,0)=edi;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L18648b4;}
L186489f:;
edx=M32(esp,48);
ecx=ebx;
CP(0x18648aa)g_esp=esp;eax=f_1864820(ecx,edx);esp+=4;
ebx=M32(esp,52);
esi=M32(esp,20);
goto L18648c9;
L18648b4:;
edx=M32(esp,20);
ecx=M32(esp,52);
CP(0x18648c1)g_esp=esp;eax=f_1864820(ecx,edx);esp+=4;
esi=M32(esp,48);
M32(esp,20)=esi;
L18648c9:;
eax=esi;
esp=esp+0x8u;
eax=eax-ebx;
{u32 a=eax,b=0x318u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1864846;}
L18648db:;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1864b71;}
L18648e3:;
edi=(ebx+24);
M32(esp,24)=edi;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1864b71;}
L18648f2:;
edx=(ebx+28);
M32(esp,28)=edx;

L1864900:;
eax=M32(edi,0);
esi=edi;
ecx=M32(edx,12);
x1=v_q(M64(edx,0));
M32(esp,32)=eax;
eax=M32(edx,8);
M32(esp,36)=eax;
eax=M32(edx,16);
{u32 a=eax,b=M32(ebx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,20)=eax;
eax=M32(esp,32);
M32(esp,16)=ecx;
if(((i32)fa>(i32)fb)){goto L1864af6;}
L186492e:;
if(((i32)fa<(i32)fb)){goto L1864939;}
L1864930:;
{u32 a=ecx,b=M32(ebx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1864af6;}
L1864939:;
ecx=(edx+20);
M32(esp,40)=ecx;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L186498c;}
L1864944:;
eax=M32(esp,40);
edi=(edx+24);
ecx=(edx-0x18u);

L1864950:;
edx=M32(ecx,12);
edi=(edi-0x18u);
esi=M32(ecx,16);
eax=(eax-0x18u);
M32(edi,12)=edx;
ecx=(ecx-0x18u);
M32(edi,16)=esi;
x0=v_q(M64(ecx,24));
M64(edi,0)=v_lo64(x0);
edx=M32(ecx,32);
M32(edi,8)=edx;
edx=M32(ecx,20);
M32(eax,0)=edx;
edx=(ecx+20);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1864950;}
L1864980:;
eax=M32(esp,32);
edx=M32(esp,28);
edi=M32(esp,24);
L186498c:;
ecx=M32(esp,16);
M32(ebx,16)=ecx;
ecx=M32(esp,20);
M32(ebx,20)=ecx;
ecx=M32(esp,36);
M64(ebx,4)=v_lo64(x1);
M32(ebx,12)=ecx;
M32(ebx,0)=eax;
goto L1864b59;
L18649ad:;
ecx=esi;
eax=0x2aaaaaabu;
ecx=ecx-ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edi=eax;
M32(esp,24)=eax;
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1864a36;}
L18649ce:;
eax=(edi+edi*2);
edx=(edi-0x1u);
esi=(eax*8-0x14u);
M32(esp,28)=edx;
esi=esi+ebx;
L18649e1:;
eax=M32(esi-0x4u,0);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,16);
x0=v_q(M64(esi,0));
M32(esp,52)=eax;
eax=M32(esi,8);
M32(esp,64)=eax;
eax=M32(esi,12);
M32(esp,68)=eax;
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
M32(esp,80)=ecx;
ecx=ebx;
M64(esp,64)=v_lo64(x0);
CP(0x1864a1a)g_esp=esp;eax=f_1865530(ecx,edx);esp+=4;
edx=M32(esp,40);
esi=(esi-0x18u);
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
esp=esp+0xcu;
M32(esp,28)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L18649e1;}
L1864a2e:;
esi=M32(esp,12);
eax=M32(esp,24);
L1864a36:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1864b71;}
L1864a3f:;
eax=0xfffffffcu;
edi=0x14u;
eax=eax-ebx;
esi=esi+0xffffffecu;
M32(esp,36)=eax;
edi=edi-ebx;
L1864a54:;
ecx=(edi+esi);
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1864ae0;}
L1864a6d:;
eax=M32(esi-0x4u,0);
x0=v_q(M64(esi,0));
ecx=M32(esi,16);
M32(esp,48)=eax;
eax=M32(esi,8);
M32(esp,60)=eax;
eax=M32(esi,12);
M32(esp,64)=eax;
eax=M32(ebx,16);
M32(esp,68)=ecx;
ecx=M32(ebx,20);
M32(esi,12)=eax;
M32(esi,16)=ecx;
ecx=M32(esp,36);
M64(esp,52)=v_lo64(x0);
x0=v_q(M64(ebx,4));
M64(esi,0)=v_lo64(x0);
eax=M32(ebx,12);
ecx=(ecx+esi);
M32(esi,8)=eax;
eax=M32(ebx,0);
M32(esi-0x4u,0)=eax;
eax=(esp+48);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=ebx;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=0;
esp-=4;M32(esp,0)=eax;
CP(0x1864add)g_esp=esp;eax=f_1865530(ecx,edx);esp+=4;
esp=esp+0xcu;
L1864ae0:;
esi=esi-0x18u;
eax=(edi+esi);
{u32 a=eax,b=0x30u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1864a54;}
L1864aef:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1864af6:;
edx=edi;

L1864b00:;
edi=M32(edx-0x4u,0);
edx=edx-0x18u;
ecx=M32(edx,16);
{u32 a=M32(esp,20),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1864b35;}
L1864b0f:;
if(((i32)fa<(i32)fb)){goto L1864b17;}
L1864b11:;
{u32 a=M32(esp,16),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1864b35;}
L1864b17:;
M32(esi,16)=ecx;
M32(esi,20)=edi;
x0=v_q(M64(edx,4));
M64(esi,4)=v_lo64(x0);
ecx=M32(edx,12);
M32(esi,12)=ecx;
ecx=M32(edx,0);
M32(esi,0)=ecx;
esi=edx;
goto L1864b00;
L1864b35:;
ecx=M32(esp,16);
edx=M32(esp,28);
edi=M32(esp,24);
M32(esi,16)=ecx;
ecx=M32(esp,20);
M32(esi,20)=ecx;
ecx=M32(esp,36);
M64(esi,4)=v_lo64(x1);
M32(esi,12)=ecx;
M32(esi,0)=eax;
L1864b59:;
edi=edi+0x18u;
edx=edx+0x18u;
M32(esp,24)=edi;
M32(esp,28)=edx;
{u32 a=edi,b=M32(esp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1864900;}
L1864b71:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1864b80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1864b80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
edx=M32(ebp,12);
eax=0x66666667u;
edx=edx-M32(ebp,8);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=0x66666667u;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
ecx=M32(edi,4);
ebx=M32(edi,0);
ecx=ecx-ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x4u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1864cb5;}
L1864bc5:;
ecx=M32(edi,8);
eax=0x66666667u;
ecx=ecx-ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1864c85;}
L1864be3:;
{u32 a=esi,b=0xcccccccu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1864ce0;}
L1864bef:;
edx=ecx;
eax=0xcccccccu;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1864c07;}
L1864bfe:;
M32(ebp-0x4u,0)=0xcccccccu;
goto L1864c12;
L1864c07:;
eax=(edx+ecx);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=esi;}
M32(ebp-0x4u,0)=eax;
L1864c12:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1864c57;}
L1864c16:;
edx=M32(edi,4);
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
CP(0x1864c21)g_esp=esp;eax=f_182fa20(ecx,edx);esp+=4;
esi=M32(edi,0);
eax=0x66666667u;
ecx=M32(edi,8);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x1864c43)g_esp=esp;eax=f_79f110(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
L1864c57:;
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=0xcccccccu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1864ce5;}
L1864c65:;
esi=(eax+eax*4);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x1864c71)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
M32(edi,0)=ebx;
M32(edi,4)=ebx;
eax=(esi+ebx);
M32(edi,8)=eax;
eax=0;
goto L1864c88;
L1864c85:;
eax=M32(ebp-0x4u,0);
L1864c88:;
ecx=M32(ebp,8);
eax=(eax+eax*4);
esp-=4;M32(esp,0)=ebx;
esi=(ecx+eax*4);
edx=esi;
CP(0x1864c99)g_esp=esp;eax=f_1865490(ecx,edx);esp+=4;ecx=RG(ecx);
edx=M32(ebp,12);
esp=esp+0x4u;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x1864ca9)g_esp=esp;eax=f_1864250(ecx,0);esp+=16;
M32(edi,4)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
L1864cb5:;
edx=M32(ebp,12);
eax=(esi+esi*4);
ecx=M32(ebp,8);
esi=(ebx+eax*4);
esp-=4;M32(esp,0)=ebx;
CP(0x1864cc7)g_esp=esp;eax=f_1865490(ecx,edx);esp+=4;ecx=RG(ecx);
edx=M32(edi,4);
ecx=esi;
CP(0x1864cd1)g_esp=esp;eax=f_182fa20(ecx,edx);esp+=4;
esp=esp+0x4u;
M32(edi,4)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
L1864ce0:;
CP(0x1864ce5)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1864ce5);
L1864ce5:;
CP(0x1864cea)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x1864cea);
}
u32 f_1864cf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1864cf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27dcec5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,4)*0x127409fu;
ecx=M32(esi,8)*0x4f9ffb7u;
edx=M32(esi,0)*0x466f45du;
ecx=ecx^eax;
eax=(ebp-0x18u);
ecx=ecx^edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
M32(ebp,12)=ecx;
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1864d3b)g_esp=esp;eax=f_9be410(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1864d5e;}
L1864d42:;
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
L1864d5e:;
{u32 a=M32(ebx,8),b=0x6d3a06u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1864f4d;}
L1864d6b:;
eax=(ebx+4);
M32(ebp-0x20u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x258u;
M32(ebp-0x1cu,0)=0x0u;
SG(ebx);CP(0x1864d89)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1864f37;}
L1864d96:;
x0=v_q(M64(esi,0));
M64(edi,8)=v_lo64(x0);
ecx=M32(esi,8);
esi=(edi+20);
esp-=4;M32(esp,0)=0x244u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x1cu,0)=edi;
M32(edi,16)=ecx;
CP(0x1864db8)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(ebp-0x10u,0)=esi;
eax=(esi+4);
M32(esi,0)=0x0u;
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1864dd1)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
esi=esi+0x44u;
esp-=4;M32(esp,0)=0x200u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1864de4)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x1864570u;
esp-=4;M32(esp,0)=0x79f3b0u;
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=esi;
SG(ebp);CP(0x1864dfb)g_esp=esp;eax=f_269d25a(0,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0x4u,0)=0x1u;
eax=M32(ebx,8);
esi=M32(ebx,28);
{u32 a=eax;u32 r=a+1;eax=r;}
x3=v_d(M32(ebx,0));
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
if(((i8)fr==0)){goto L1864e9f;}
L1864e50:;
x2=S_divss(x2,x3);
x0=x2;
g_x0=x0;CP(0x1864e5c)g_esp=esp;eax=f_718840(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
g_x0=x0;CP(0x1864e61)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
ecx=0x8u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1864e80;}
L1864e6f:;
{u32 a=esi,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1864e7e;}
L1864e77:;
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1864e80;}
L1864e7e:;
esi=ecx;
L1864e80:;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x1864e88)g_esp=esp;eax=f_a04080(ecx,0);esp+=8;
esi=M32(ebp,12);
eax=(edi+8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1864e9b)g_esp=esp;eax=f_9be410(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edx=M32(eax,0);
goto L1864ea5;
L1864e9f:;
edx=M32(ebp-0x18u,0);
esi=M32(ebp,12);
L1864ea5:;
eax=M32(edx,4);
{u32 t=(ebx+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(edi,4)=eax;
M32(edi,0)=edx;
M32(eax,0)=edi;
M32(edx,4)=edi;
ecx=M32(ebx,12);
M32(ebp,12)=eax;
eax=M32(ebx,24);
eax=eax&esi;
esi=M32(ecx+eax*8,0);
{u32 a=esi,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1864eeb;}
L1864ec8:;
M32(ecx+eax*8,0)=edi;
M32(ecx+eax*8,4)=edi;
eax=M32(ebp,8);
M32(eax,0)=edi;
M8(eax,4)=0x1u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1864eeb:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1864f0e;}
L1864eef:;
M32(ecx+eax*8,0)=edi;
eax=M32(ebp,8);
M32(eax,0)=edi;
M8(eax,4)=0x1u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1864f0e:;
edx=M32(ebp,12);
{u32 a=M32(ecx+eax*8,4),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1864f1b;}
L1864f17:;
M32(ecx+eax*8,4)=edi;
L1864f1b:;
eax=M32(ebp,8);
ecx=M32(ebp-0xcu,0);
M32(eax,0)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M8(eax,4)=0x1u;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1864f37:;
ecx=(ebp-0x2cu);
CP(0x1864f3f)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x1864f4d)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1864f4d:;
esp-=4;M32(esp,0)=0x295f094u;
CP(0x1864f57)g_esp=esp;eax=f_268860d(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1864f57);
}
u32 f_1864fd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1864fd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
eax=edx;
M32(ebp-0x24u,0)=ecx;
M32(ebp-0xcu,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=edi;
esi=esi-eax;
edi=edi+0xffffffe8u;
eax=0x2aaaaaabu;
M32(ebp-0x14u,0)=edi;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ebp-0xcu,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(ecx+ecx*2);
esi=(eax+ecx*8);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp,12));
M8(ebp-0x10u,0)=(u8)ecx;
ecx=edi;
ecx=ecx-eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x28u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1865093;}
L186502c:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=(eax+eax*2);
ecx=(eax+eax*2);
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=M32(ebp-0xcu,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x8u,0)=edi;
edx=(edi+eax);
eax=eax+ecx;
ecx=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=edx;
SG(ebx);SG(esi);SG(edi);CP(0x1865056)g_esp=esp;eax=f_18656c0(ecx,edx);esp+=4;ebx=RG(ebx);esi=RG(esi);edi=RG(edi);
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
eax=(edi+esi);
ecx=esi;
esp-=4;M32(esp,0)=eax;
ecx=ecx-edi;
edx=esi;
SG(ebx);SG(esi);SG(edi);CP(0x1865068)g_esp=esp;eax=f_18656c0(ecx,edx);esp+=4;ebx=RG(ebx);esi=RG(esi);edi=RG(edi);
eax=M32(ebp-0x14u,0);
edi=eax;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
edi=edi-M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=eax;
eax=eax-M32(ebp-0x4u,0);
edx=edi;
ecx=eax;
SG(ebx);SG(esi);SG(edi);CP(0x1865080)g_esp=esp;eax=f_18656c0(ecx,edx);esp+=4;ebx=RG(ebx);esi=RG(esi);edi=RG(edi);
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x18u,0);
edx=esi;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(esi);SG(edi);CP(0x186508e)g_esp=esp;eax=f_18656c0(ecx,edx);esp+=4;ebx=RG(ebx);esi=RG(esi);edi=RG(edi);
esp=esp+0x20u;
goto L18650a1;
L1865093:;
ecx=M32(ebp-0xcu,0);
edx=esi;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(esi);SG(edi);CP(0x186509e)g_esp=esp;eax=f_18656c0(ecx,edx);esp+=4;ebx=RG(ebx);esi=RG(esi);edi=RG(edi);
esp=esp+0x8u;
L18650a1:;
edi=(esi+24);
M32(ebp,12)=edi;
{u32 a=M32(ebp-0xcu,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18650d9;}
L18650ac:;
edi=M32(ebp-0xcu,0);

L18650b0:;
edx=M32(esi-0x4u,0);
eax=M32(esi-0x8u,0);
ecx=M32(esi,16);
{u32 a=edx,b=M32(esi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18650d6;}
L18650be:;
if(((i32)fa>(i32)fb)){goto L18650c4;}
L18650c0:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18650d6;}
L18650c4:;
{u32 a=M32(esi,20),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18650d6;}
L18650c9:;
if(((i32)fa>(i32)fb)){goto L18650cf;}
L18650cb:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18650d6;}
L18650cf:;
esi=esi-0x18u;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18650b0;}
L18650d6:;
edi=M32(ebp,12);
L18650d9:;
eax=M32(ebp,8);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1865111;}
L18650e0:;
edx=M32(esi,16);
L18650e3:;
ecx=M32(edi,20);
eax=M32(edi,16);
{u32 a=ecx,b=M32(esi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L186510b;}
L18650ee:;
if(((i32)fa>(i32)fb)){goto L18650f4;}
L18650f0:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L186510b;}
L18650f4:;
{u32 a=M32(esi,20),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L186510b;}
L18650f9:;
if(((i32)fa>(i32)fb)){goto L18650ff;}
L18650fb:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L186510b;}
L18650ff:;
eax=M32(ebp,8);
edi=edi+0x18u;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18650e3;}
L1865109:;
goto L186510e;
L186510b:;
eax=M32(ebp,8);
L186510e:;
M32(ebp,12)=edi;
L1865111:;
ecx=esi;
edx=edi;
M32(ebp-0x4u,0)=ecx;
L1865118:;
M32(ebp-0x8u,0)=edx;

L1865120:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18651e3;}
L1865128:;
ecx=(edi+4);
M32(ebp-0x10u,0)=ecx;

L1865130:;
ecx=M32(edx,20);
{u32 a=M32(esi,20),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edx,16);
M32(ebp-0x14u,0)=ecx;
ecx=M32(ebp-0x10u,0);
if(((i32)fa<(i32)fb)){goto L18651d1;}
L1865145:;
if(((i32)fa>(i32)fb)){goto L1865150;}
L1865147:;
{u32 a=M32(esi,16),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18651d1;}
L1865150:;
edi=M32(ebp-0x14u,0);
{u32 a=edi,b=M32(esi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,12);
if(((i32)fa<(i32)fb)){goto L18651e0;}
L186515f:;
if(((i32)fa>(i32)fb)){goto L1865166;}
L1865161:;
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18651e0;}
L1865166:;
ecx=ecx+0x18u;
eax=(edi+24);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x20u,0)=ecx;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18651cb;}
L1865176:;
eax=M32(edi,16);
edx=M32(edx,16);
ecx=M32(edi,20);
M32(edi,16)=edx;
edx=M32(ebp-0x14u,0);
M32(edi,20)=edx;
edx=M32(ebp-0x8u,0);
edi=M32(ebp-0x10u,0);
M32(edx,16)=eax;
eax=M32(ebp-0x10u,0);
M32(edx,20)=ecx;
x0=v_q(M64(edx,4));
ecx=M32(eax,8);
x1=v_q(M64(eax,0));
M64(eax,0)=v_lo64(x0);
eax=M32(edx,12);
M32(edi,8)=eax;
edi=M32(ebp,12);
M64(edx,4)=v_lo64(x1);
M32(edx,12)=ecx;
eax=M32(edx,0);
ecx=M32(edi,0);
M32(edi,0)=eax;
edi=M32(ebp-0x1cu,0);
M32(edx,0)=ecx;
ecx=M32(ebp-0x20u,0);
M32(ebp,12)=edi;
goto L18651ce;
L18651cb:;
M32(ebp,12)=eax;
L18651ce:;
M32(ebp-0x10u,0)=ecx;
L18651d1:;
edx=edx+0x18u;
M32(ebp-0x8u,0)=edx;
{u32 a=edx,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1865130;}
L18651e0:;
ecx=M32(ebp-0x4u,0);
L18651e3:;
eax=M32(ebp-0xcu,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L186528a;}
L18651ee:;
edi=(ecx-0x14u);
L18651f1:;
edx=M32(edi,16);
ecx=M32(esi,20);
eax=M32(edi,12);
M32(ebp-0x10u,0)=edx;
{u32 a=M32(ebp-0x10u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esi,16);
ecx=M32(ebp-0x4u,0);
if(((i32)fa<(i32)fb)){goto L186526c;}
L1865208:;
if(((i32)fa>(i32)fb)){goto L186520e;}
L186520a:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L186526c;}
L186520e:;
ecx=M32(esi,20);
{u32 a=ecx,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x4u,0);
if(((i32)fa<(i32)fb)){goto L1865282;}
L1865219:;
if(((i32)fa>(i32)fb)){goto L186521f;}
L186521b:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1865282;}
L186521f:;
esi=esi-0x18u;
eax=(edi-0x4u);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L186526c;}
L1865229:;
edx=M32(edi,12);
eax=M32(esi,16);
ecx=M32(esi,20);
M32(esi,16)=edx;
edx=M32(ebp-0x10u,0);
M32(esi,20)=edx;
M32(edi,16)=ecx;
M32(edi,12)=eax;
ecx=M32(esi,12);
x0=v_q(M64(edi,0));
x1=v_q(M64(esi,4));
M64(esi,4)=v_lo64(x0);
eax=M32(edi,8);
M32(esi,12)=eax;
M64(edi,0)=v_lo64(x1);
M32(edi,8)=ecx;
ecx=M32(esi,0);
eax=M32(edi-0x4u,0);
M32(esi,0)=eax;
M32(edi-0x4u,0)=ecx;
ecx=M32(ebp-0x4u,0);
L186526c:;
eax=M32(ebp-0xcu,0);
ecx=ecx-0x18u;
edi=edi-0x18u;
M32(ebp-0x4u,0)=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18651f1;}
L1865280:;
goto L1865285;
L1865282:;
eax=M32(ebp-0xcu,0);
L1865285:;
edx=M32(ebp-0x8u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
L186528a:;
if((fa!=fb)){goto L186534c;}
L1865290:;
{u32 a=edx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1865475;}
L1865299:;
ecx=M32(ebp,12);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18652e7;}
L18652a0:;
eax=M32(ecx,16);
ecx=M32(ecx,20);
edx=M32(esi,16);
edi=M32(esi,20);
M32(esi,16)=eax;
eax=M32(ebp,12);
M32(esi,20)=ecx;
M32(eax,16)=edx;
edx=eax;
M32(edx,20)=edi;
ecx=M32(esi,12);
x0=v_q(M64(edx,4));
x1=v_q(M64(esi,4));
M64(esi,4)=v_lo64(x0);
eax=M32(edx,12);
M32(esi,12)=eax;
M64(edx,4)=v_lo64(x1);
M32(edx,12)=ecx;
ecx=M32(esi,0);
eax=M32(edx,0);
M32(esi,0)=eax;
M32(edx,0)=ecx;
goto L18652ea;
L18652e7:;
edx=M32(ebp,12);
L18652ea:;
ecx=M32(ebp-0x8u,0);
edx=edx+0x18u;
edi=M32(esi,20);
M32(ebp,12)=edx;
edx=M32(esi,16);
eax=M32(ecx,16);
ecx=M32(ecx,20);
M32(esi,16)=eax;
eax=M32(ebp-0x8u,0);
M32(esi,20)=ecx;
M32(eax,16)=edx;
edx=eax;
M32(edx,20)=edi;
ecx=M32(esi,12);
x0=v_q(M64(edx,4));
x1=v_q(M64(esi,4));
edi=M32(ebp,12);
M64(esi,4)=v_lo64(x0);
eax=M32(edx,12);
M32(esi,12)=eax;
M64(edx,4)=v_lo64(x1);
M32(edx,12)=ecx;
ecx=M32(esi,0);
eax=M32(edx,0);
M32(esi,0)=eax;
esi=esi+0x18u;
eax=M32(ebp,8);
M32(edx,0)=ecx;
edx=edx+0x18u;
ecx=M32(ebp-0x4u,0);
goto L1865118;
L186534c:;
ecx=ecx+0xffffffe8u;
M32(ebp-0x4u,0)=ecx;
{u32 a=edx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L186540b;}
L186535b:;
esi=esi-0x18u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18653af;}
L1865362:;
edx=M32(ecx,16);
edi=M32(ecx,20);
eax=M32(esi,16);
ecx=M32(esi,20);
M32(ebp-0x20u,0)=edx;
edx=M32(ebp-0x4u,0);
M32(edx,16)=eax;
eax=edx;
edx=M32(ebp-0x20u,0);
M32(eax,20)=ecx;
M32(esi,16)=edx;
edx=eax;
M32(esi,20)=edi;
x0=v_q(M64(esi,4));
ecx=M32(edx,12);
x1=v_q(M64(edx,4));
M64(edx,4)=v_lo64(x0);
eax=M32(esi,12);
M32(edx,12)=eax;
M64(esi,4)=v_lo64(x1);
M32(esi,12)=ecx;
ecx=M32(edx,0);
eax=M32(esi,0);
M32(edx,0)=eax;
M32(esi,0)=ecx;
L18653af:;
ecx=M32(ebp,12);
edx=M32(esi,16);
ecx=ecx-0x18u;
edi=M32(esi,20);
M32(ebp,12)=ecx;
eax=M32(ecx,16);
ecx=M32(ecx,20);
M32(esi,16)=eax;
eax=M32(ebp,12);
M32(esi,20)=ecx;
M32(eax,20)=edi;
edi=eax;
M32(eax,16)=edx;
ecx=M32(esi,12);
x1=v_q(M64(esi,4));
x0=v_q(M64(edi,4));
edx=M32(ebp-0x8u,0);
M64(esi,4)=v_lo64(x0);
eax=M32(edi,12);
M32(esi,12)=eax;
M64(edi,4)=v_lo64(x1);
M32(edi,12)=ecx;
ecx=M32(esi,0);
eax=M32(edi,0);
M32(esi,0)=eax;
eax=M32(ebp,8);
M32(edi,0)=ecx;
ecx=M32(ebp-0x4u,0);
goto L1865120;
L186540b:;
edx=M32(edx,16);
eax=M32(ebp-0x8u,0);
M32(ebp-0x20u,0)=edx;
edx=M32(ebp-0x8u,0);
M32(ebp-0x4u,0)=ecx;
edi=M32(eax,20);
eax=M32(ecx,16);
ecx=M32(ecx,20);
M32(edx,16)=eax;
eax=edx;
edx=M32(ebp-0x20u,0);
M32(eax,20)=ecx;
eax=M32(ebp-0x4u,0);
M32(eax,20)=edi;
edi=eax;
M32(eax,16)=edx;
edx=M32(ebp-0x8u,0);
x0=v_q(M64(edi,4));
ecx=M32(edx,12);
x1=v_q(M64(edx,4));
M64(edx,4)=v_lo64(x0);
eax=M32(edi,12);
M32(edx,12)=eax;
M64(edi,4)=v_lo64(x1);
M32(edi,12)=ecx;
ecx=M32(edx,0);
eax=M32(edi,0);
M32(edx,0)=eax;
edx=edx+0x18u;
eax=M32(ebp,8);
M32(edi,0)=ecx;
edi=M32(ebp,12);
ecx=M32(ebp-0x4u,0);
goto L1865118;
L1865475:;
ecx=M32(ebp-0x24u,0);
eax=M32(ebp,12);
edi=M32(esp,0);esp+=4;
M32(ecx,0)=esi;
M32(ecx,4)=eax;
eax=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1865490(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1865490:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
eax=edx;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L186551a;}
L18654a2:;
edi=M32(ebp,8);
esi=(ecx+16);
M32(ebp,8)=edi;
ebx=(edi+16);

L18654b0:;
x0=v_q(M64(esi-0x10u,0));
M64(edi,0)=v_lo64(x0);
eax=M32(esi-0x8u,0);
M32(edi,8)=eax;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18654c9;}
L18654c5:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L18654c9:;
edi=M32(ebx,0);
ecx=M32(esi,0);
eax=M32(esi-0x4u,0);
M32(ebx-0x4u,0)=eax;
M32(ebx,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18654fa;}
L18654d9:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L18654fa;}
L18654e3:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x18654e9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L18654fa;}
L18654f3:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x18654fa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L18654fa:;
edi=M32(ebp,8);
esi=esi+0x14u;
edi=edi+0x14u;
ebx=ebx+0x14u;
M32(ebp,8)=edi;
ecx=(esi-0x10u);
{u32 a=ecx,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18654b0;}
L1865511:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L186551a:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_1865530(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1865530:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x4u,0)=edx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
eax=(ecx-0x1u);
M32(ebp-0xcu,0)=eax;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x8u,0)=eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L18655b3;}
L1865552:;
edi=edi+edi;
eax=(edi+edi*2);
ecx=(ebx+eax*8);
eax=M32(ecx,68);
{u32 a=eax,b=M32(ecx,44);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1865573;}
L1865562:;
if(((i32)fa<(i32)fb)){goto L186556c;}
L1865564:;
eax=M32(ecx,64);
{u32 a=eax,b=M32(ecx,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1865573;}
L186556c:;
eax=0x1u;
goto L1865578;
L1865573:;
eax=0x2u;
L1865578:;
edi=edi+eax;
eax=(edi+edi*2);
ecx=M32(ebx+eax*8,20);
esi=(ebx+eax*8);
eax=(edx+edx*2);
edx=(ebx+eax*8);
eax=M32(esi,16);
M32(edx,16)=eax;
M32(edx,20)=ecx;
x0=v_q(M64(esi,4));
M64(edx,4)=v_lo64(x0);
eax=M32(esi,12);
M32(edx,12)=eax;
eax=M32(esi,0);
M32(edx,0)=eax;
edx=edi;
eax=M32(ebp-0x8u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1865552;}
L18655b0:;
ecx=M32(ebp,8);
L18655b3:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18655ed;}
L18655b7:;
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18655ed;}
L18655bc:;
eax=(ecx+ecx*2);
ecx=M32(ebx+eax*8-0x4u,0);
esi=(ebx+eax*8);
eax=(edx+edx*2);
edx=(ebx+eax*8);
eax=M32(esi-0x8u,0);
M32(edx,16)=eax;
M32(edx,20)=ecx;
x0=v_q(M64(esi-0x14u,0));
M64(edx,4)=v_lo64(x0);
eax=M32(esi-0xcu,0);
M32(edx,12)=eax;
eax=M32(esi-0x18u,0);
M32(edx,0)=eax;
edx=M32(ebp-0xcu,0);
L18655ed:;
edi=M32(ebp,12);
{u32 a=M32(ebp-0x4u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1865642;}
L18655f5:;
eax=(edx-0x1u);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(eax+eax*2);
esi=(ebx+ecx*8);
ecx=M32(esi,20);
{u32 a=ecx,b=M32(edi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,12)=ecx;
ecx=M32(esi,16);
if(((i32)fa>(i32)fb)){goto L1865642;}
L186560e:;
if(((i32)fa<(i32)fb)){goto L1865615;}
L1865610:;
{u32 a=ecx,b=M32(edi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1865642;}
L1865615:;
ecx=(edx+edx*2);
edx=(ebx+ecx*8);
ecx=M32(esi,16);
M32(edx,16)=ecx;
ecx=M32(ebp,12);
M32(edx,20)=ecx;
x0=v_q(M64(esi,4));
M64(edx,4)=v_lo64(x0);
ecx=M32(esi,12);
M32(edx,12)=ecx;
ecx=M32(esi,0);
M32(edx,0)=ecx;
edx=eax;
{u32 a=M32(ebp-0x4u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18655f5;}
L1865642:;
ecx=M32(edi,20);
eax=(edx+edx*2);
edx=(ebx+eax*8);
eax=M32(edi,16);
M32(edx,16)=eax;
M32(edx,20)=ecx;
x0=v_q(M64(edi,4));
M64(edx,4)=v_lo64(x0);
eax=M32(edi,12);
M32(edx,12)=eax;
eax=M32(edi,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(edx,0)=eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_18656c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
goto L18656c0;
L1865670:;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
edx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,16);
ecx=M32(ebx,20);
esi=M32(edx,16);
edi=M32(edx,20);
M32(edx,16)=eax;
M32(edx,20)=ecx;
M32(ebx,16)=esi;
M32(ebx,20)=edi;
x0=v_q(M64(ebx,4));
ecx=M32(edx,12);
x1=v_q(M64(edx,4));
M64(edx,4)=v_lo64(x0);
eax=M32(ebx,12);
M32(edx,12)=eax;
M64(ebx,4)=v_lo64(x1);
M32(ebx,12)=ecx;
eax=M32(ebx,0);
ecx=M32(edx,0);
edi=M32(esp,0);esp+=4;
M32(edx,0)=eax;
esi=M32(esp,0);esp+=4;
M32(ebx,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ebx);SG(esi);SG(edi);return eax;
L18656c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
edx=ecx;
esp-=4;M32(esp,0)=edi;
ebx=M32(esi,20);
edi=M32(edx,20);
ecx=M32(esi,16);
eax=M32(edx,16);
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1865714;}
L18656da:;
if(((i32)fa<(i32)fb)){goto L18656e0;}
L18656dc:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1865714;}
L18656e0:;
M32(esi,16)=eax;
M32(esi,20)=edi;
M32(edx,16)=ecx;
M32(edx,20)=ebx;
ecx=M32(esi,12);
x0=v_q(M64(edx,4));
x1=v_q(M64(esi,4));
M64(esi,4)=v_lo64(x0);
eax=M32(edx,12);
M32(esi,12)=eax;
M64(edx,4)=v_lo64(x1);
M32(edx,12)=ecx;
ecx=M32(esi,0);
eax=M32(edx,0);
M32(esi,0)=eax;
M32(edx,0)=ecx;
L1865714:;
edi=M32(ebp,8);
ebx=M32(esi,20);
eax=M32(edi,20);
ecx=M32(edi,16);
M32(ebp,8)=eax;
eax=M32(esi,16);
{u32 a=M32(ebp,8),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1865785;}
L186572b:;
if(((i32)fa<(i32)fb)){goto L1865731;}
L186572d:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1865785;}
L1865731:;
M32(edi,16)=eax;
eax=M32(ebp,8);
M32(edi,20)=ebx;
M32(esi,16)=ecx;
M32(esi,20)=eax;
ecx=M32(edi,12);
x0=v_q(M64(esi,4));
x1=v_q(M64(edi,4));
M64(edi,4)=v_lo64(x0);
eax=M32(esi,12);
M32(edi,12)=eax;
M64(esi,4)=v_lo64(x1);
M32(esi,12)=ecx;
eax=M32(esi,0);
ecx=M32(edi,0);
M32(edi,0)=eax;
M32(esi,0)=ecx;
eax=M32(esi,20);
{u32 a=eax,b=M32(edx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1865785;}
L1865770:;
if(((i32)fa<(i32)fb)){goto L186577a;}
L1865772:;
eax=M32(esi,16);
{u32 a=eax,b=M32(edx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1865785;}
L186577a:;
edi=M32(esp,0);esp+=4;
ecx=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
goto L1865670;
L1865785:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ebx);SG(esi);SG(edi);return eax;
}
u32 f_1865790(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1865790:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x38d60a8u;
eax=M32(esi,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18657d6;}
L18657b8:;
M32(ebp-0x4u,0)=0x0u;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x18657cc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L18657d6:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18657ec;}
L18657dc:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x18657e9)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L18657ec:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1865860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1865860:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3d14180u;
esp-=4;M32(esp,0)=0x38d612cu;
SG(edi);CP(0x1865878)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1865880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
L1865880:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x28u;
eax=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,12);
esi=ecx;
x3=v_d(M32(eax,0));
x3=S_mulss(x3,v_d(M32(0x398fc00u,0)));
x0=v_d(M32(edi,0));
x1=v_d(M32(edi,8));
x2=x0;
x2=S_mulss(x2,x0);
MV(ebp-0x20u,0)=x0;
x0=v_d(M32(edi,4));
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x2=S_addss(x2,x0);
M32(ebp-0x4u,0)=x3[0];
x2=S_addss(x2,x1);
x1=x3;
x1=S_mulss(x1,x3);
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1865945;}
L18658e9:;
x0=x2;
g_x0=x0;CP(0x18658f1)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
x0=MV(ebp-0x20u,0);
x3=v_d(M32(edi,4));
x4=v_d(M32(edi,8));
x2=v_d(M32(ebp-0x4u,0));
x0=S_mulss(x0,x1);
x3=S_mulss(x3,x1);
x4=S_mulss(x4,x1);
x0=S_mulss(x0,x2);
x3=S_mulss(x3,x2);
x4=S_mulss(x4,x2);
x0=S_unpcklps(x0,x3);
M64(esi,0)=v_lo64(x0);
M32(ebp-0x14u,0)=x4[0];
eax=M32(ebp-0x14u,0);
M32(esi,8)=eax;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1865945:;
x0=v_q(M64(edi,0));
eax=M32(edi,8);
M64(esi,0)=v_lo64(x0);
M32(esi,8)=eax;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1865960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1865960:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x60u;
eax=M32(edx,384);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=M32(eax,24);
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=ebx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x1cu,0)=edi;
CP(0x1865982)g_esp=esp;eax=f_184ba20(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L186599d;}
L1865986:;
x0=v_q(M64(esi,0));
eax=M32(esi,8);
M64(edi,0)=v_lo64(x0);
M32(edi,8)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L186599d:;
x2=v_d(M32(0x3990e68u,0));
eax=0;
ecx=0;
M32(ebp-0x2cu,0)=0x7f800000u;
{u16 a=(u16)eax,b=M16(ebx,4);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x28u,0)=0x7f800000u;
x0=v_q(M64(ebp-0x2cu,0));
M32(ebp-0x24u,0)=0x7f800000u;
eax=M32(ebp-0x24u,0);
M32(ebp-0xcu,0)=x2[0];
M32(ebp-0x8u,0)=ecx;
if((ca>=cb)){goto L1865b5d;}
L18659d8:;
M32(ebp-0x10u,0)=eax;
M64(ebp-0x2cu,0)=v_lo64(x0);
L18659e0:;
eax=M32(ebx,28);
edi=(ecx*8);
M32(ebp-0x18u,0)=edi;
edx=M32(eax+edi,0);
M32(ebp-0x14u,0)=edx;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1865b47;}
L18659fc:;
edx=M8(eax+edi,4);
esi=M32(ebx,24);
eax=M8(esi+edx*4,2);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1865a12;}
L1865a0d:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+edx*4,0));
goto L1865a16;
L1865a12:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+edx*4,1));
L1865a16:;
eax=(u8)eax;
esi=0x1u;
ecx=(eax+eax*2);
eax=M32(ebx,12);
x0=v_d(M32(eax+ecx*4,0));
M32(ebp-0x5cu,0)=x0[0];
x0=v_d(M32(eax+ecx*4,4));
M32(ebp-0x50u,0)=x0[0];
x0=v_d(M32(eax+ecx*4,8));
M32(ebp-0x44u,0)=x0[0];
L1865a44:;
edx=M32(ebx,28);
ecx=M32(ebx,24);
edx=edx+edi;
edi=M8(edx+esi,4);
eax=M8(ecx+edi*4,2);
{u32 a=M32(ebp-0x8u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1865a60;}
L1865a5b:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+edi*4,0));
goto L1865a64;
L1865a60:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+edi*4,1));
L1865a64:;
edi=M32(ebx,12);
edx=M8(edx+esi,5);
eax=(u8)eax;
eax=(eax+eax*2);
x0=v_d(M32(edi+eax*4,0));
M32(ebp-0x58u,0)=x0[0];
x0=v_d(M32(edi+eax*4,4));
M32(ebp-0x4cu,0)=x0[0];
x0=v_d(M32(edi+eax*4,8));
eax=M8(ecx+edx*4,2);
M32(ebp-0x40u,0)=x0[0];
{u32 a=M32(ebp-0x8u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1865aa1;}
L1865a9c:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+edx*4,0));
goto L1865aa5;
L1865aa1:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+edx*4,1));
L1865aa5:;
eax=(u8)eax;
edx=(ebp-0x5cu);
ecx=(ebp-0x38u);
eax=(eax+eax*2);
x0=v_d(M32(edi+eax*4,0));
M32(ebp-0x54u,0)=x0[0];
x0=v_d(M32(edi+eax*4,4));
M32(ebp-0x48u,0)=x0[0];
x0=v_d(M32(edi+eax*4,8));
edi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x3cu,0)=x0[0];
CP(0x1865ada)g_esp=esp;eax=f_1865b70(ecx,edx);esp+=4;edx=RG(edx);
x1=v_d(M32(ebp-0x38u,0));
esp=esp+0x4u;
x2=v_d(M32(ebp-0x34u,0));
x2=S_subss(x2,v_d(M32(edi,4)));
x1=S_subss(x1,v_d(M32(edi,0)));
x0=v_d(M32(ebp-0x30u,0));
x0=S_subss(x0,v_d(M32(edi,8)));
x2=S_mulss(x2,x2);
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x2=S_addss(x2,x1);
x2=S_addss(x2,x0);
x0=v_d(M32(ebp-0xcu,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1865b2f;}
L1865b18:;
x0=v_q(M64(ebp-0x38u,0));
eax=M32(ebp-0x30u,0);
M64(ebp-0x2cu,0)=v_lo64(x0);
M32(ebp-0x10u,0)=eax;
M32(ebp-0xcu,0)=x2[0];
goto L1865b34;
L1865b2f:;
x0=v_q(M64(ebp-0x2cu,0));
L1865b34:;
edi=M32(ebp-0x18u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(esi+1);
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1865a44;}
L1865b44:;
ecx=M32(ebp-0x8u,0);
L1865b47:;
eax=M16(ebx,4);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x8u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18659e0;}
L1865b57:;
eax=M32(ebp-0x10u,0);
edi=M32(ebp-0x1cu,0);
L1865b5d:;
M64(edi,0)=v_lo64(x0);
M32(edi,8)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1865b70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1865b70:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x48u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=edx;
M32(ebp-0x24u,0)=ecx;
x2=v_d(M32(edx,0));
x0=v_d(M32(edx,8));
x7=x2;
x1=v_d(M32(edx,20));
x7=S_subss(x7,x0);
x3=v_d(M32(edx,12));
MV(ebp-0x40u,0)=x2;
x2=v_d(M32(edx,4));
x3=S_subss(x3,x1);
x2=S_subss(x2,x0);
esi=M32(ebx,8);
x5=v_d(M32(edx,24));
x5=S_subss(x5,v_d(M32(edx,32)));
x4=v_d(M32(edx,16));
x6=v_d(M32(edx,28));
x4=S_subss(x4,x1);
M32(ebp-0x8u,0)=x2[0];
x2=v_d(M32(esi,0));
x2=S_subss(x2,x0);
x0=v_d(M32(esi,4));
x0=S_subss(x0,x1);
x6=S_subss(x6,v_d(M32(edx,32)));
x1=v_d(M32(esi,8));
M32(ebp-0x1cu,0)=x2[0];
x2=x3;
x2=S_mulss(x2,x3);
M32(ebp-0xcu,0)=x0[0];
x0=x7;
x0=S_mulss(x0,x7);
x1=S_subss(x1,v_d(M32(edx,32)));
x2=S_addss(x2,x0);
x0=x5;
x0=S_mulss(x0,x5);
x2=S_addss(x2,x0);
x0=x4;
x0=S_mulss(x0,x3);
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(ebp-0x8u,0));
x0=S_mulss(x0,x7);
M32(ebp-0x14u,0)=x2[0];
x2=v_d(M32(ebp-0x4u,0));
x2=S_addss(x2,x0);
x0=x6;
x0=S_mulss(x0,x5);
x2=S_addss(x2,x0);
x0=v_d(M32(ebp-0x8u,0));
x0=S_mulss(x0,x0);
M32(ebp-0x4u,0)=x2[0];
x2=x4;
x2=S_mulss(x2,x4);
x2=S_addss(x2,x0);
x0=x6;
x0=S_mulss(x0,x6);
x2=S_addss(x2,x0);
x0=v_d(M32(ebp-0xcu,0));
x0=S_mulss(x0,x3);
x3=v_d(M32(ebp-0xcu,0));
x3=S_mulss(x3,x4);
M32(ebp-0x20u,0)=x0[0];
M32(ebp-0x10u,0)=x2[0];
x2=v_d(M32(ebp-0x1cu,0));
x0=x2;
x2=S_mulss(x2,v_d(M32(ebp-0x8u,0)));
x0=S_mulss(x0,x7);
x7=v_d(M32(ebp-0x20u,0));
x3=S_addss(x3,x2);
x7=S_addss(x7,x0);
x0=x1;
x0=S_mulss(x0,x5);
x5=v_d(M32(ebp-0x10u,0));
x5=S_mulss(x5,v_d(M32(ebp-0x14u,0)));
x7=S_addss(x7,x0);
x1=S_mulss(x1,x6);
x0=v_d(M32(ebp-0x4u,0));
x0=S_mulss(x0,x0);
x3=S_addss(x3,x1);
x5=S_subss(x5,x0);
x0=(V){0,0,0,0};
{double a=v_f(x5),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L186605c;}
L1865ce9:;
x1=v_d(M32(0x398fe6cu,0));
x4=x5;
x6=v_d(M32(0x3990e68u,0));
x4=S_subss(x4,x0);
x2=v_d(M32(0x398f77cu,0));
x0=x5;
x0=S_andps(x0,MV(0x399a940u,0));
x0=S_addss(x0,x1);
M32(ebp-0xcu,0)=x6[0];
x4=S_andps(x4,MV(0x399a940u,0));
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1865d30;}
L1865d2b:;
x0=x2;
goto L1865d34;
L1865d30:;
x0=S_mulss(x0,x2);
L1865d34:;
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
if((da>=db)){goto L186605c;}
L1865d3d:;
x4=x7;
x0=x3;
x4=S_mulss(x4,v_d(M32(ebp-0x10u,0)));
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
x7=S_mulss(x7,v_d(M32(ebp-0x4u,0)));
x3=S_mulss(x3,v_d(M32(ebp-0x14u,0)));
x4=S_subss(x4,x0);
x3=S_subss(x3,x7);
x4=S_divss(x4,x5);
x3=S_divss(x3,x5);
x5=x1;
x0=x4;
x5=S_subss(x5,x4);
x0=S_unpcklps(x0,x3);
x7=x3;
M64(ebp-0x30u,0)=v_lo64(x0);
x7=S_addss(x7,x4);
x5=S_subss(x5,x3);
x7=S_addss(x7,x5);
M32(ebp-0x38u,0)=x5[0];
eax=M32(ebp-0x38u,0);
M32(ebp-0x28u,0)=eax;
{double a=v_f(x7),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1865dfa;}
L1865d9c:;
x0=x7;
x5=x7;
x0=S_andps(x0,MV(0x399a940u,0));
x5=S_subss(x5,x1);
x0=S_addss(x0,x1);
x5=S_andps(x5,MV(0x399a940u,0));
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1865dc5;}
L1865dc1:;
x2=S_mulss(x2,x0);
L1865dc5:;
{double a=v_f(x2),b=v_f(x5);da=a;db=b;}
if((da>=db)){goto L1865df5;}
L1865dca:;
x5=x1;
x5=S_divss(x5,x7);
x7=x5;
x6=x5;
x7=S_mulss(x7,v_d(M32(ebp-0x38u,0)));
x6=S_mulss(x6,x4);
x5=S_mulss(x5,x3);
M32(ebp-0x30u,0)=x6[0];
M32(ebp-0x28u,0)=x7[0];
M32(ebp-0x2cu,0)=x5[0];
goto L1865e07;
L1865df5:;
x5=v_d(M32(ebp-0x38u,0));
L1865dfa:;
x6=v_d(M32(ebp-0x30u,0));
x7=x5;
x5=v_d(M32(ebp-0x2cu,0));
L1865e07:;
x2=MV(edx,12);
ecx=0x3u;
eax=0x2u;
x1=MV(edx,0);
edi=(ebp-0x30u);
M32(ebp-0x8u,0)=eax;
x0=v_d(M32(edx,28));
x3=MV(edx,0);
M32(ebp-0x4u,0)=ecx;
x1=S_unpcklps(x1,x2);
x4=x1;
x5=S_shufps(x5,x5,0);
x4=S_shufps(x4,x0,78);
x0=v_d(M32(edx,32));
x1=S_shufps(x1,x2,244);
x6=S_shufps(x6,x6,0);
x1=S_mulps(x1,x6);
M32(ebp-0x20u,0)=ecx;
x4=S_mulps(x4,x5);
x3=S_unpckhps(x3,x2);
x3=S_shufps(x3,x0,68);
x7=S_shufps(x7,x7,0);
x4=S_addps(x4,x1);
x3=S_mulps(x3,x7);
x4=S_addps(x4,x3);
x1=x4;
M32(ebp-0x3cu,0)=x4[0];
x1=S_shufps(x1,x4,170);
x0=x4;
x0=S_shufps(x0,x4,85);
M32(ebp-0x34u,0)=x1[0];
x1=(V){0,0,0,0};
M32(ebp-0x38u,0)=x0[0];
L1865e81:;
x0=v_d(M32(edi,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>=db)){goto L1865fc9;}
L1865e8e:;
{u32 a=eax;u32 r=a-1;eax=r;}
x7=v_d(M32(esi,0));
edx=(u32)((i32)eax>>31);
ecx=0x3u;
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1865e99);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M32(ebp-0x18u,0);
ecx=edx;
x6=v_d(M32(esi,4));
x0=v_d(M32(eax+ecx*4,0));
x1=v_d(M32(eax+ecx*4,12));
x7=S_subss(x7,x0);
x2=v_d(M32(eax+ecx*4,24));
x6=S_subss(x6,x1);
eax=M32(ebp-0x8u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x20u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1865ec2);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M32(ebp-0x18u,0);
x3=v_d(M32(eax+edx*4,0));
x5=v_d(M32(eax+edx*4,12));
x3=S_subss(x3,x0);
x4=v_d(M32(eax+edx*4,24));
x5=S_subss(x5,x1);
x1=v_d(M32(esi,8));
x4=S_subss(x4,x2);
x1=S_subss(x1,x2);
x0=x7;
x2=x6;
x0=S_mulss(x0,x3);
x2=S_mulss(x2,x5);
M32(ebp-0x14u,0)=x1[0];
x2=S_addss(x2,x0);
x0=x1;
x0=S_mulss(x0,x4);
x2=S_addss(x2,x0);
x0=(V){0,0,0,0};
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L1865ff9;}
L1865f1c:;
x0=x3;
x1=x5;
x0=S_mulss(x0,x3);
x1=S_mulss(x1,x5);
x1=S_addss(x1,x0);
x0=x4;
x0=S_mulss(x0,x4);
x1=S_addss(x1,x0);
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L1865ff9;}
L1865f42:;
x0=v_d(M32(0x398fe6cu,0));
x0=S_divss(x0,x1);
x3=S_mulss(x3,x2);
x4=S_mulss(x4,x2);
x5=S_mulss(x5,x2);
x3=S_mulss(x3,x0);
x4=S_mulss(x4,x0);
x5=S_mulss(x5,x0);
L1865f66:;
x5=S_addss(x5,v_d(M32(eax+ecx*4,12)));
x4=S_addss(x4,v_d(M32(eax+ecx*4,24)));
x3=S_addss(x3,v_d(M32(eax+ecx*4,0)));
L1865f77:;
eax=M32(ebp-0x8u,0);
x1=x3;
x1=S_subss(x1,v_d(M32(esi,0)));
ecx=M32(ebp-0x4u,0);
x2=x5;
x2=S_subss(x2,v_d(M32(esi,4)));
x0=x4;
x0=S_subss(x0,v_d(M32(esi,8)));
x1=S_mulss(x1,x1);
x2=S_mulss(x2,x2);
x0=S_mulss(x0,x0);
x2=S_addss(x2,x1);
x1=(V){0,0,0,0};
x2=S_addss(x2,x0);
x0=v_d(M32(ebp-0xcu,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1865fc9;}
L1865fb5:;
M32(ebp-0xcu,0)=x2[0];
M32(ebp-0x3cu,0)=x3[0];
M32(ebp-0x38u,0)=x5[0];
M32(ebp-0x34u,0)=x4[0];
L1865fc9:;
{u32 a=eax;u32 r=a+1;eax=r;}
edi=edi+0x4u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
M32(ebp-0x8u,0)=eax;
M32(ebp-0x4u,0)=ecx;
if((fa!=fb)){goto L1865e81;}
L1865fdc:;
ecx=M32(ebp-0x24u,0);
x0=v_q(M64(ebp-0x3cu,0));
eax=M32(ebp-0x34u,0);
M64(ecx,0)=v_lo64(x0);
M32(ecx,8)=eax;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1865ff9:;
x0=v_d(M32(ebp-0x14u,0));
x1=x7;
x2=x6;
x7=S_mulss(x7,x7);
x2=S_subss(x2,x5);
x6=S_mulss(x6,x6);
x1=S_subss(x1,x3);
x0=S_subss(x0,x4);
x6=S_addss(x6,x7);
x7=v_d(M32(ebp-0x14u,0));
x2=S_mulss(x2,x2);
x1=S_mulss(x1,x1);
x7=S_mulss(x7,x7);
x2=S_addss(x2,x1);
x0=S_mulss(x0,x0);
x6=S_addss(x6,x7);
x2=S_addss(x2,x0);
{double a=v_f(x2),b=v_f(x6);da=a;db=b;}
if((!(da>db))){goto L1865f66;}
L1866046:;
x3=v_d(M32(eax+ecx*4,0));
x4=v_d(M32(eax+ecx*4,24));
x5=v_d(M32(eax+ecx*4,12));
goto L1865f77;
L186605c:;
x0=v_d(M32(edx,24));
x1=v_d(M32(edx,12));
M32(ebp-0x28u,0)=x0[0];
x0=MV(ebp-0x40u,0);
eax=M32(ebp-0x28u,0);
edi=M32(esp,0);esp+=4;
x0=S_unpcklps(x0,x1);
M64(ecx,0)=v_lo64(x0);
M32(ecx,8)=eax;
eax=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1866090(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1866090:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x88u;
eax=M32(edx,384);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
esi=ecx;
ecx=M32(eax,40);
eax=eax+0x2cu;
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=eax;
ecx=ecx+0x18u;
x0=v_d(M32(edi,0));
x0=S_divss(x0,v_d(M32(eax,0)));
M32(ebp-0x10u,0)=esi;
M32(ebp-0x28u,0)=0x7f7fffffu;
M32(ebp-0x24u,0)=0xffffffffu;
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x3cu,0)=x0[0];
x0=v_d(M32(edi,4));
x0=S_divss(x0,v_d(M32(eax,4)));
M32(ebp-0x38u,0)=x0[0];
x0=v_d(M32(edi,8));
x0=S_divss(x0,v_d(M32(eax,8)));
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x34u,0)=x0[0];
CP(0x1866112)g_esp=esp;eax=f_184cf10(ecx,0);esp+=16;edx=RG(edx);
{u32 a=M32(ebp-0x24u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1866137;}
L1866118:;
M32(esi,0)=0x7f800000u;
eax=esi;
M32(esi,4)=0x7f800000u;
M32(esi,8)=0x7f800000u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1866137:;
x0=v_d(M32(ebp-0x28u,0));
x3=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L18664cf;}
L186614c:;
x1=x0;
x0=S_andps(x0,MV(0x399a940u,0));
x0=S_addss(x0,v_d(M32(0x398fe6cu,0)));
x1=S_subss(x1,x3);
{double a=v_f(x0),b=MF(0x3990e68u,0);da=a;db=b;}
x1=S_andps(x1,MV(0x399a940u,0));
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1866180;}
L1866176:;
x0=v_d(M32(0x398f77cu,0));
goto L1866188;
L1866180:;
x0=S_mulss(x0,v_d(M32(0x398f77cu,0)));
L1866188:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>=db)){goto L18664cf;}
L1866191:;
ecx=M32(ebp-0x4u,0);
eax=M32(ebp-0x24u,0);
x2=v_d(M32(0x398fb38u,0));
M32(ebp-0x60u,0)=0x3f800000u;
esi=M32(ecx,0);
edx=M32(ecx,12);
edi=M32(ecx,8);
ecx=(eax+eax*2);
M32(ebp-0x8u,0)=ecx;
eax=ecx;
ecx=M32(ebp-0x4u,0);
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x58u,0)=0x0u;
M8(ebp-0x54u,0)=0x0u;
eax=eax*M32(ecx,16);
eax=M32(eax+edi,0);
eax=eax*edx;
eax=eax+esi;
M32(ebp-0x14u,0)=eax;
x1=v_d(M32(eax,0));
eax=M32(ebp-0x8u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
x1=S_mulss(x1,x2);
eax=eax*M32(ecx,16);
x1=S_addss(x1,x3);
eax=M32(eax+edi,0);
eax=eax*edx;
eax=eax+esi;
M32(ebp-0x18u,0)=eax;
x0=v_d(M32(eax,0));
eax=M32(ebp-0x8u,0);
eax=eax+0x2u;
x0=S_mulss(x0,x2);
eax=eax*M32(ecx,16);
ecx=M32(ebp-0x18u,0);
x1=S_addss(x1,x0);
eax=M32(eax+edi,0);
eax=eax*edx;
edx=M32(ebp-0x14u,0);
x0=v_d(M32(eax+esi,0));
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
x0=v_d(M32(ecx,4));
x0=S_mulss(x0,x2);
M32(ebp-0x3cu,0)=x1[0];
x1=v_d(M32(edx,4));
x1=S_mulss(x1,x2);
x1=S_addss(x1,x3);
x1=S_addss(x1,x0);
x0=v_d(M32(eax+esi,4));
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
x0=v_d(M32(ecx,8));
ecx=M32(ebp-0xcu,0);
x0=S_mulss(x0,x2);
M32(ebp-0x38u,0)=x1[0];
x1=v_d(M32(edx,8));
x1=S_mulss(x1,x2);
x1=S_addss(x1,x3);
x1=S_addss(x1,x0);
x0=v_d(M32(eax+esi,8));
eax=M32(ebx,8);
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
x0=v_d(M32(eax,0));
x0=S_divss(x0,v_d(M32(ecx,0)));
M32(ebp-0x34u,0)=x1[0];
M32(ebp-0x4cu,0)=x0[0];
x0=v_d(M32(eax,4));
x0=S_divss(x0,v_d(M32(ecx,4)));
M32(ebp-0x48u,0)=x0[0];
x0=v_d(M32(eax,8));
eax=(ebp-0x3cu);
x0=S_divss(x0,v_d(M32(ecx,8)));
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x44u,0)=x0[0];
CP(0x18662cc)g_esp=esp;eax=f_184d470(ecx,0);esp+=16;edx=RG(edx);
eax=M32(ebp-0x4u,0);
ecx=M32(ebp-0x24u,0);
{u32 a=M32(ebp-0x5cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x3=MV(0x37d63c0u,0);
edx=M32(eax,16);
esi=M32(eax,8);
edi=M32(eax,12);
if((fa!=fb)){ecx=M32(ebp-0x58u,0);}
eax=M32(ebp-0xcu,0);
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x8u,0)=edx;
ecx=(ecx+ecx*2);
x1=v_d(M32(eax,0));
x2=v_d(M32(eax,4));
x6=v_d(M32(eax,8));
eax=ecx;
eax=eax*edx;
x5=x6;
edx=M32(ebp-0x4u,0);
eax=M32(eax+esi,0);
eax=eax*edi;
eax=eax+M32(edx,0);
x0=v_q(M64(eax,0));
eax=M32(eax,8);
M64(ebp-0x2cu,0)=v_lo64(x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0x2cu,0)));
M32(ebp-0x24u,0)=eax;
eax=(ecx+1);
eax=eax*M32(ebp-0x8u,0);
M32(ebp-0x84u,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(ebp-0x28u,0)));
M32(ebp-0x78u,0)=x0[0];
x0=x6;
eax=M32(eax+esi,0);
x0=S_mulss(x0,v_d(M32(ebp-0x24u,0)));
eax=eax*edi;
M32(ebp-0x6cu,0)=x0[0];
eax=eax+M32(edx,0);
x0=v_q(M64(eax,0));
eax=M32(eax,8);
M32(ebp-0x24u,0)=eax;
eax=(ecx+2);
eax=eax*M32(ebp-0x8u,0);
ecx=edx;
M64(ebp-0x2cu,0)=v_lo64(x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0x2cu,0)));
x5=S_mulss(x5,v_d(M32(ebp-0x24u,0)));
M32(ebp-0x80u,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(ebp-0x28u,0)));
eax=M32(eax+esi,0);
eax=eax*edi;
M32(ebp-0x68u,0)=x5[0];
M32(ebp-0x74u,0)=x0[0];
eax=eax+M32(ecx,0);
x0=v_q(M64(eax,0));
eax=M32(eax,8);
M64(ebp-0x2cu,0)=v_lo64(x0);
x0=x5;
x1=S_mulss(x1,v_d(M32(ebp-0x2cu,0)));
M32(ebp-0x24u,0)=eax;
x2=S_mulss(x2,v_d(M32(ebp-0x28u,0)));
x6=S_mulss(x6,v_d(M32(ebp-0x24u,0)));
M32(ebp-0x7cu,0)=x1[0];
x4=MV(ebp-0x84u,0);
M32(ebp-0x70u,0)=x2[0];
x2=MV(ebp-0x78u,0);
x1=x4;
M32(ebp-0x64u,0)=x6[0];
x1=S_unpcklps(x1,x2);
x7=x1;
x4=S_unpckhps(x4,x2);
x7=S_shufps(x7,x0,78);
x1=S_shufps(x1,x2,244);
x7=S_mulps(x7,x3);
x1=S_mulps(x1,x3);
x7=S_addps(x7,x1);
eax=M32(ebp-0x18u,0);
x0=x6;
x4=S_shufps(x4,x0,68);
x4=S_mulps(x4,x3);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
x7=S_addps(x7,x4);
x0=x7;
MV(ebp-0x60u,0)=x7;
x0=S_shufps(x0,x7,170);
MV(ebp-0x30u,0)=x0;
x0=x7;
x0=S_shufps(x0,x7,85);
MV(ebp-0x40u,0)=x0;
CP(0x186642f)g_esp=esp;eax=f_184d600(ecx,0);esp+=12;edx=RG(edx);
x1=v_d(M32(0x398fb38u,0));
x2=MV(ebp-0x60u,0);
x0=MV(ebp-0x40u,0);
edi=M32(ebx,8);
x0=S_mulss(x0,x1);
x2=S_mulss(x2,x1);
x0=S_subss(x0,v_d(M32(edi,4)));
x2=S_subss(x2,v_d(M32(edi,0)));
x0=S_mulss(x0,v_d(M32(ebp-0x48u,0)));
x2=S_mulss(x2,v_d(M32(ebp-0x4cu,0)));
x2=S_addss(x2,x0);
x0=MV(ebp-0x30u,0);
x0=S_mulss(x0,x1);
x0=S_subss(x0,v_d(M32(edi,8)));
x0=S_mulss(x0,v_d(M32(ebp-0x44u,0)));
x2=S_addss(x2,x0);
x0=v_d(M32(0x398f77cu,0));
x1=x2;
x1=S_andps(x1,MV(0x399a940u,0));
x1=S_addss(x1,v_d(M32(0x398fe6cu,0)));
{double a=v_f(x1),b=MF(0x3990e68u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L18664a2;}
L186649e:;
x0=S_mulss(x0,x1);
L18664a2:;
x1=(V){0,0,0,0};
x0=S_addss(x0,x1);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L18664cc;}
L18664ae:;
ecx=M32(ebp-0x10u,0);
edx=(ebp-0x84u);
esp-=4;M32(esp,0)=edi;
CP(0x18664bd)g_esp=esp;eax=f_1865b70(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x10u,0);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L18664cc:;
esi=M32(ebp-0x10u,0);
L18664cf:;
x0=v_q(M64(edi,0));
M64(esi,0)=v_lo64(x0);
eax=M32(edi,8);
M32(esi,8)=eax;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_18664f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L18664f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
fp_push((double)MF(eax,0));
ST(0)=ST(0)*(double)MF(0x398fc00u,0);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_1866510(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};
L1866510:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
x1=v_d(M32(eax,0));
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
x0=x1;
x0=S_mulss(x0,v_d(M32(0x3990904u,0)));
x0=S_mulss(x0,x1);
x0=S_mulss(x0,x1);
M32(ebp,8)=x0[0];
fp_push((double)MF(ebp,8));
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_1866550(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};
L1866550:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
x1=v_d(M32(ebp,16));
x1=S_mulss(x1,v_d(M32(0x398fb8cu,0)));
x0=v_d(M32(eax,0));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
eax=M32(ebp,8);
x1=S_mulss(x1,x0);
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x0u;
x1=S_mulss(x1,x0);
M32(eax,20)=0x0u;
M32(eax,24)=0x0u;
M32(eax,28)=0x0u;
M32(eax,0)=x1[0];
M32(eax,16)=x1[0];
M32(eax,32)=x1[0];
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
}
u32 f_18665c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};double da=0,db=0;
L18665c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
x3=v_d(M32(eax,0));
eax=M32(ebp,12);
x3=S_mulss(x3,v_d(M32(0x398fc00u,0)));
x1=v_d(M32(eax,4));
x2=v_d(M32(eax,0));
x0=v_d(M32(eax,8));
x2=S_mulss(x2,x2);
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x2=S_addss(x2,x1);
x3=S_mulss(x3,x3);
x2=S_addss(x2,x0);
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>=db)?1:0));
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
}
u32 f_1866610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
L1866610:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
x4=v_d(M32(esi,4));
x5=v_d(M32(esi,0));
x2=x4;
x3=v_d(M32(esi,12));
x0=x5;
x7=v_d(M32(esi,16));
x6=v_d(M32(esi,8));
x1=v_d(M32(esi,20));
x0=S_mulss(x0,x3);
x2=S_mulss(x2,x7);
M32(esp,8)=x3[0];
x3=x5;
x3=S_mulss(x3,x5);
x2=S_addss(x2,x0);
M32(esp,16)=x1[0];
x0=x6;
M32(esp,12)=x7[0];
x0=S_mulss(x0,x1);
x1=v_d(M32(ecx,20));
x1=S_mulss(x1,x1);
x2=S_addss(x2,x0);
x0=x4;
x0=S_mulss(x0,x4);
x2=S_xorps(x2,MV(0x399a9d0u,0));
x3=S_addss(x3,x0);
x0=x6;
M32(esp,20)=x2[0];
x0=S_mulss(x0,x6);
x3=S_addss(x3,x0);
x0=x2;
x0=S_mulss(x0,x2);
x3=S_subss(x3,x1);
x1=(V){0,0,0,0};
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
x0=S_subss(x0,x3);
if((da>db)){goto L18667be;}
L18666b7:;
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
if((da>db)){goto L18667be;}
L18666c0:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L18667be;}
L18666c9:;
x0=S_cvtss2sd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L18666d9;}
L18666d3:;
x0=S_sqrtsd(x0,x0);
goto L18666de;
L18666d9:;
g_x0=x0;CP(0x18666de)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L18666de:;
x1=v_d(M32(esp,20));
x2=v_d(M32(esp,8));
x3=v_d(M32(esp,12));
x4=v_d(M32(esp,16));
x0=S_cvtsd2ss(x0,x0);
x1=S_subss(x1,x0);
x3=S_mulss(x3,x1);
x2=S_mulss(x2,x1);
x3=S_addss(x3,v_d(M32(esi,4)));
x4=S_mulss(x4,x1);
x2=S_addss(x2,v_d(M32(esi,0)));
M32(esp,20)=x1[0];
x4=S_addss(x4,v_d(M32(esi,8)));
x0=x3;
M32(esp,12)=x3[0];
x0=S_mulss(x0,x3);
x1=x2;
M32(esp,8)=x2[0];
x1=S_mulss(x1,x2);
M32(esp,16)=x4[0];
x0=S_addss(x0,x1);
x1=x4;
x1=S_mulss(x1,x4);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1866752)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
eax=M32(ebp,8);
x4=v_d(M32(esp,16));
x3=v_d(M32(esp,8));
x2=x1;
x7=v_d(M32(esp,12));
x0=x1;
x1=S_mulss(x1,x4);
x0=S_mulss(x0,x7);
x2=S_mulss(x2,x3);
M32(esp,32)=x1[0];
M32(eax,0)=x3[0];
M32(eax,4)=x7[0];
M32(eax,8)=x4[0];
ecx=M32(esp,32);
x2=S_unpcklps(x2,x0);
x0=v_d(M32(esp,20));
M64(eax,12)=v_lo64(x2);
M32(eax,20)=ecx;
M32(eax,24)=x0[0];
M8(eax,28)=0x2u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L18667be:;
edx=M32(ebp,8);
x0=(V){0,0,0,0};
x0=S_unpcklps(x0,x1);
M32(esp,32)=0x0u;
eax=M32(esp,32);
x1=S_unpcklps(x1,x1);
M32(esp,44)=0x0u;
ecx=M32(esp,44);
M64(edx,0)=v_lo64(x0);
M32(edx,8)=eax;
eax=edx;
M64(edx,12)=v_lo64(x1);
M32(edx,20)=ecx;
M32(edx,24)=0x7f800000u;
M8(edx,28)=0x0u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1866810(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L1866810:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ecx,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp,8);
x0=v_q(M64(edx,0));
M64(ecx,4)=v_lo64(x0);
eax=M32(edx,8);
M32(ecx,12)=eax;
x0=v_d(M32(edx,0));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
M32(ecx,20)=x0[0];
if((fa==fb)){goto L1866841;}
L186683c:;
SG(ebx);CP(0x1866841)g_esp=esp;eax=f_1866e80(ecx,edx);esp+=4;edx=RG(edx);
L1866841:;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1866850(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};double da=0,db=0;
L1866850:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
x2=v_d(M32(eax,0));
x1=v_d(M32(eax,4));
x0=x2;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
x4=x0;
if((!(da>db))){goto L186686d;}
L186686a:;
x0=x1;
L186686d:;
x3=v_d(M32(eax,8));
eax=0;
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1866887;}
L186687f:;
x0=x3;
eax=0x2u;
L1866887:;
x4=v_d(M32(0x399a9d0u,0));
x2=S_xorps(x2,x4);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L186689f;}
L1866897:;
x0=x2;
eax=0x3u;
L186689f:;
x1=S_xorps(x1,x4);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L18668af;}
L18668a7:;
x0=x1;
eax=0x4u;
L18668af:;
x3=S_xorps(x3,x4);
ecx=0x5u;
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((da>db)){eax=ecx;}
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_18668d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L18668d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1866975;}
L18668df:;
switch(eax){case 0:goto L1866975;case 1:goto L18668e6;case 2:goto L1866907;case 3:goto L1866928;case 4:goto L1866933;case 5:goto L1866954;default:BADJMP(0x18668df,eax);}
L18668e6:;
eax=M32(ebp,8);
M32(eax,0)=0x0u;
M32(eax,4)=0x3f800000u;
M32(eax,8)=0x0u;
ecx=M32(ecx,20);
M32(eax,12)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
L1866907:;
eax=M32(ebp,8);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x3f800000u;
ecx=M32(ecx,20);
M32(eax,12)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
L1866928:;
eax=M32(ebp,8);
M32(eax,0)=0xbf800000u;
goto L186697e;
L1866933:;
eax=M32(ebp,8);
M32(eax,0)=0x0u;
M32(eax,4)=0xbf800000u;
M32(eax,8)=0x0u;
ecx=M32(ecx,20);
M32(eax,12)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
L1866954:;
eax=M32(ebp,8);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0xbf800000u;
ecx=M32(ecx,20);
M32(eax,12)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
L1866975:;
eax=M32(ebp,8);
M32(eax,0)=0x3f800000u;
L186697e:;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
ecx=M32(ecx,20);
M32(eax,12)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
}
u32 f_18669b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L18669b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1866a4d;}
L18669bf:;
switch(eax){case 0:goto L1866a4d;case 1:goto L18669c6;case 2:goto L18669e1;case 3:goto L18669fc;case 4:goto L1866a17;case 5:goto L1866a32;default:BADJMP(0x18669bf,eax);}
L18669c6:;
eax=M32(ebp,8);
M32(eax,0)=0x0u;
M32(eax,4)=0x3f800000u;
M32(eax,8)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
L18669e1:;
eax=M32(ebp,8);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x3f800000u;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
L18669fc:;
eax=M32(ebp,8);
M32(eax,0)=0xbf800000u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
L1866a17:;
eax=M32(ebp,8);
M32(eax,0)=0x0u;
M32(eax,4)=0xbf800000u;
M32(eax,8)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
L1866a32:;
eax=M32(ebp,8);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0xbf800000u;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
L1866a4d:;
eax=M32(ebp,8);
M32(eax,0)=0x3f800000u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
}
u32 f_1866a80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1866a80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1866b5f;}
L1866a8f:;
switch(eax){case 0:goto L1866b5f;case 1:goto L1866a96;case 2:goto L1866ae4;case 3:goto L1866b0a;case 4:goto L1866b2d;case 5:goto L1866b50;case 6:goto L1866b8c;case 7:goto L1866aa9;case 8:goto L1866abd;case 9:goto L1866ad4;case 10:goto L1866abd;case 11:goto L1866af3;case 12:goto L1866ba0;case 13:goto L1866b82;case 14:goto L1866aa9;case 15:goto L1866b19;case 16:goto L1866af3;case 17:goto L1866abd;case 18:goto L1866af3;case 19:goto L1866b3c;case 20:goto L1866b6e;case 21:goto L1866ba0;case 22:goto L1866b6e;case 23:goto L1866b19;case 24:goto L1866af3;case 25:case 26:goto L1866ba0;case 27:goto L1866b6e;case 28:goto L1866b82;case 29:goto L1866b8c;default:BADJMP(0x1866a8f,eax);}
L1866a96:;
eax=M32(ebp,16);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1866b8c;}
L1866aa2:;
switch(eax){case 0:goto L1866b8c;case 1:goto L1866aa9;case 2:goto L1866abd;case 3:goto L1866ad4;case 4:goto L1866abd;case 5:goto L1866af3;case 6:goto L1866ba0;case 7:goto L1866b82;case 8:goto L1866aa9;case 9:goto L1866b19;case 10:goto L1866af3;case 11:goto L1866abd;case 12:goto L1866af3;case 13:goto L1866b3c;case 14:goto L1866b6e;case 15:goto L1866ba0;case 16:goto L1866b6e;case 17:goto L1866b19;case 18:goto L1866af3;case 19:case 20:goto L1866ba0;case 21:goto L1866b6e;case 22:goto L1866b82;case 23:goto L1866b8c;default:BADJMP(0x1866aa2,eax);}
L1866aa9:;
x1=v_d(M32(ecx,20));
x0=x1;
x0=S_xorps(x0,MV(0x399a9d0u,0));
goto L1866baf;
L1866abd:;
x1=v_d(M32(ecx,20));
x0=x1;
x2=x1;
x0=S_xorps(x0,MV(0x399a9d0u,0));
goto L1866bb2;
L1866ad4:;
x0=v_d(M32(ecx,20));
x2=x0;
x1=x0;
goto L1866bb2;
L1866ae4:;
eax=M32(ebp,16);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1866abd;}
L1866aec:;
switch(eax){case 0:goto L1866abd;case 1:goto L1866af3;case 2:goto L1866ba0;case 3:goto L1866b82;case 4:goto L1866aa9;case 5:goto L1866b19;case 6:goto L1866af3;case 7:goto L1866abd;case 8:goto L1866af3;case 9:goto L1866b3c;case 10:goto L1866b6e;case 11:goto L1866ba0;case 12:goto L1866b6e;case 13:goto L1866b19;case 14:goto L1866af3;case 15:case 16:goto L1866ba0;case 17:goto L1866b6e;case 18:goto L1866b82;case 19:goto L1866b8c;default:BADJMP(0x1866aec,eax);}
L1866af3:;
x2=v_d(M32(ecx,20));
x0=x2;
x0=S_xorps(x0,MV(0x399a9d0u,0));
x1=x0;
goto L1866bb2;
L1866b0a:;
eax=M32(ebp,16);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1866aa9;}
L1866b12:;
switch(eax){case 0:goto L1866aa9;case 1:goto L1866b19;case 2:goto L1866af3;case 3:goto L1866abd;case 4:goto L1866af3;case 5:goto L1866b3c;case 6:goto L1866b6e;case 7:goto L1866ba0;case 8:goto L1866b6e;case 9:goto L1866b19;case 10:goto L1866af3;case 11:case 12:goto L1866ba0;case 13:goto L1866b6e;case 14:goto L1866b82;case 15:goto L1866b8c;default:BADJMP(0x1866b12,eax);}
L1866b19:;
x0=v_d(M32(ecx,20));
x0=S_xorps(x0,MV(0x399a9d0u,0));
x1=x0;
goto L1866baf;
L1866b2d:;
eax=M32(ebp,16);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1866af3;}
L1866b35:;
switch(eax){case 0:goto L1866af3;case 1:goto L1866b3c;case 2:goto L1866b6e;case 3:goto L1866ba0;case 4:goto L1866b6e;case 5:goto L1866b19;case 6:goto L1866af3;case 7:case 8:goto L1866ba0;case 9:goto L1866b6e;case 10:goto L1866b82;case 11:goto L1866b8c;default:BADJMP(0x1866b35,eax);}
L1866b3c:;
x0=v_d(M32(ecx,20));
x0=S_xorps(x0,MV(0x399a9d0u,0));
x2=x0;
x1=x0;
goto L1866bb2;
L1866b50:;
eax=M32(ebp,16);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1866b6e;}
L1866b58:;
switch(eax){case 0:goto L1866b6e;case 1:goto L1866b19;case 2:goto L1866af3;case 3:case 4:goto L1866ba0;case 5:goto L1866b6e;case 6:goto L1866b82;case 7:goto L1866b8c;default:BADJMP(0x1866b58,eax);}
L1866b5f:;
eax=M32(ebp,16);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1866ba0;}
L1866b67:;
switch(eax){case 0:goto L1866ba0;case 1:goto L1866b6e;case 2:goto L1866b82;case 3:goto L1866b8c;default:BADJMP(0x1866b67,eax);}
L1866b6e:;
x0=v_d(M32(ecx,20));
x1=x0;
x1=S_xorps(x1,MV(0x399a9d0u,0));
x2=x1;
goto L1866bb2;
L1866b82:;
x0=v_d(M32(ecx,20));
x1=x0;
goto L1866baf;
L1866b8c:;
x0=v_d(M32(ecx,20));
x2=x0;
x1=x0;
x2=S_xorps(x2,MV(0x399a9d0u,0));
goto L1866bb2;
L1866ba0:;
x0=v_d(M32(ecx,20));
x1=x0;
x1=S_xorps(x1,MV(0x399a9d0u,0));
L1866baf:;
x2=x0;
L1866bb2:;
eax=M32(ebp,8);
M32(eax,8)=x2[0];
M32(eax,4)=x1[0];
M32(eax,0)=x0[0];
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
}
u32 f_1866c40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};double da=0,db=0;
L1866c40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
eax=M32(ebp,12);
x0=v_d(M32(eax,0));
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(eax,12));
x2=v_d(M32(eax,20));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(eax,24));
x4=v_d(M32(eax,32));
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(eax,4));
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(eax,16));
x5=MV(ebp-0x24u,0);
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(eax,28));
x1=x5;
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(eax,8));
eax=M32(ebp,8);
M32(ebp-0xcu,0)=x0[0];
x0=x2;
x3=MV(ebp-0x18u,0);
x1=S_unpcklps(x1,x3);
x6=x1;
x5=S_unpckhps(x5,x3);
x6=S_shufps(x6,x0,78);
x0=v_d(M32(eax,4));
x0=S_shufps(x0,x0,0);
x6=S_mulps(x6,x0);
x0=v_d(M32(eax,0));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x3,244);
x1=S_mulps(x1,x0);
x0=x4;
x5=S_shufps(x5,x0,68);
x0=v_d(M32(eax,8));
x0=S_shufps(x0,x0,0);
x6=S_addps(x6,x1);
x5=S_mulps(x5,x0);
x6=S_addps(x6,x5);
x1=x6;
x2=x6;
x1=S_shufps(x1,x6,85);
x0=x6;
{double a=v_f(x1),b=v_f(x6);da=a;db=b;}
x2=S_shufps(x2,x6,170);
if((!(da>db))){goto L1866d03;}
L1866d00:;
x0=x1;
L1866d03:;
eax=0;
{double a=v_f(x1),b=v_f(x6);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1866d18;}
L1866d10:;
eax=0x2u;
x0=x2;
L1866d18:;
x3=v_d(M32(0x399a9d0u,0));
x6=S_xorps(x6,x3);
{double a=v_f(x6),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1866d30;}
L1866d28:;
x0=x6;
eax=0x3u;
L1866d30:;
x1=S_xorps(x1,x3);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1866d40;}
L1866d38:;
x0=x1;
eax=0x4u;
L1866d40:;
x2=S_xorps(x2,x3);
ecx=0x5u;
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((da>db)){eax=ecx;}
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
}
u32 f_1866d60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;double da=0,db=0;
L1866d60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
eax=M32(ebp,8);
x1=v_d(M32(0x399a940u,0));
{u32 a=edx,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1866d7d;}
L1866d76:;
switch(edx){case 0:goto L1866d7d;case 1:goto L1866d9c;case 2:goto L1866dba;case 3:goto L1866d7d;case 4:goto L1866d9c;case 5:goto L1866dba;default:BADJMP(0x1866d76,edx);}
L1866d7d:;
x0=v_d(M32(eax,4));
x2=v_d(M32(ecx,20));
x0=S_andps(x0,x1);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1866d9c;}
L1866d8f:;
x0=v_d(M32(eax,8));
x0=S_andps(x0,x1);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L1866dd8;}
L1866d9c:;
x0=v_d(M32(eax,0));
x2=v_d(M32(ecx,20));
x0=S_andps(x0,x1);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1866dba;}
L1866dad:;
x0=v_d(M32(eax,8));
x0=S_andps(x0,x1);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L1866dd8;}
L1866dba:;
x0=v_d(M32(eax,0));
x2=v_d(M32(ecx,20));
x0=S_andps(x0,x1);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1866dde;}
L1866dcb:;
x0=v_d(M32(eax,4));
x0=S_andps(x0,x1);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1866dde;}
L1866dd8:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1866dde:;
eax=(eax&0xffffff00u)|(u8)(0);
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1866e00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1866e00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x30u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=ebx;
CP(0x1866e14)g_esp=esp;eax=f_852300(ecx,0);esp+=4;
eax=M32(edi,0);
ecx=(ebp-0xcu);
esp-=4;M32(esp,0)=0x2u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,76);CP(0x1866e24)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xcu);
esp-=4;M32(esp,0)=ecx;
x0=v_q(M64(eax,0));
ecx=edi;
M64(ebx,36)=v_lo64(x0);
eax=M32(eax,8);
M32(ebx,44)=eax;
eax=M32(edi,0);
{u32 t=M32(eax,60);CP(0x1866e41)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
ecx=(ebp-0x30u);
CP(0x1866e4b)g_esp=esp;eax=f_de64d0(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
x0=MV(eax,0);
MV(ebx,0)=x0;
x0=MV(eax,16);
MV(ebx,16)=x0;
ecx=M32(eax,32);
eax=ebx;
M32(ebx,32)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1866e70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1866e70:;
{u32 a=M32(ecx,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1866e7b;}
L1866e76:;
SG(ebx);CP(0x1866e7b)g_esp=esp;eax=f_1866e80(ecx,edx);esp+=4;edx=RG(edx);
L1866e7b:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1866e80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1866e80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27dceedu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=M32(esi,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1866ef1;}
L1866ea2:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=0xa0u;
{u32 t=M32(0x3d14e7cu,0);CP(0x1866eb5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1866ec7;}
L1866ebc:;
ecx=eax;
CP(0x1866ec3)g_esp=esp;eax=f_17ed300(ecx,0);esp+=4;
ecx=eax;
goto L1866ec9;
L1866ec7:;
ecx=0;
L1866ec9:;
eax=M32(esi,16);
M32(esi,16)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1866ef1;}
L1866ed3:;
M32(ebp-0x4u,0)=0x0u;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1866ee7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1866ef1:;
edx=(esi+4);
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x10u);
SG(ebx);CP(0x1866efd)g_esp=esp;eax=f_18680b0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(esi,24);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1866f13;}
L1866f0e:;
CP(0x1866f13)g_esp=esp;eax=f_1647d60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1866f13:;
eax=M32(ebp-0x10u,0);
M32(esi,24)=eax;
ecx=M32(esi,16);
eax=M32(eax,0);
esi=M32(esp,0);esp+=4;
M32(ecx,128)=eax;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1866f40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1866f40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xa0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
M32(esp,8)=ecx;
M32(esi,0)=0x0u;
eax=M32(ecx,0);
eax=M32(eax,68);
{u32 t=eax;CP(0x1866f62)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=M32(esi,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1867154;}
L1866f6a:;
esi=M32(ebp,24);
edi=M32(ebp,16);
L1866f70:;
M32(esi,0)=0x0u;
ecx=edi;
eax=M32(edi,0);
eax=M32(eax,68);
{u32 t=eax;CP(0x1866f7f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=M32(esi,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1867139;}
L1866f87:;
ecx=M32(esp,8);
edx=M32(ebp,12);
eax=M32(ecx,0);
{u32 t=M32(edx,0);esp-=4;M32(esp,0)=t;}
edx=(esp+124);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,72);
{u32 t=eax;CP(0x1866f9c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
eax=(esp+28);
esp-=4;M32(esp,0)=eax;
CP(0x1866faa)g_esp=esp;eax=f_de9350(ecx,0);esp+=12;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
eax=M32(edi,0);
ecx=(esp+120);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
eax=M32(eax,72);
ecx=edi;
{u32 t=eax;CP(0x1866fba)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp,20);
ecx=edx;
esp-=4;M32(esp,0)=eax;
eax=(esp+76);
esp-=4;M32(esp,0)=eax;
CP(0x1866fca)g_esp=esp;eax=f_de9350(ecx,0);esp+=12;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
x3=MV(esp,36);
x2=MV(esp,24);
x1=v_d(M32(esp,52));
x0=(V){0,0,0,0};
x2=S_unpcklps(x2,x3);
x5=x2;
x2=S_shufps(x2,x3,244);
x5=S_shufps(x5,x1,78);
x1=MV(esp,24);
x2=S_mulps(x2,x0);
x5=S_mulps(x5,x0);
x4=MV(esp,72);
x1=S_unpckhps(x1,x3);
x5=S_addps(x5,x2);
x2=MV(esp,56);
x0=v_ss(x0,x2);
x1=S_shufps(x1,x0,68);
x1=S_mulps(x1,MV(0x37d63c0u,0));
x0=MV(esp,84);
x5=S_addps(x5,x1);
x1=x0;
x1=v_setlo(x1,M64(esp,100));
x1=S_shufps(x1,x1,19);
x2=x5;
x3=x5;
x2=S_shufps(x2,x5,85);
x3=S_shufps(x3,x5,170);
x2=S_shufps(x2,x2,0);
x2=S_mulps(x2,x0);
x5=S_shufps(x5,x5,0);
x4=S_mulps(x4,x5);
x3=S_shufps(x3,x3,0);
x1=S_mulps(x1,x3);
x4=S_addps(x4,x2);
x2=(V){0,0,0,0};
x4=S_addps(x4,x1);
x0=x4;
x1=x4;
x0=S_shufps(x0,x4,85);
x1=S_shufps(x1,x4,170);
x4=S_mulss(x4,x2);
x0=S_mulss(x0,x2);
x4=S_addss(x4,x0);
x4=S_addss(x4,x1);
x4=S_addss(x4,v_d(M32(0x398fe6cu,0)));
x4=S_andps(x4,MV(0x399a940u,0));
{double a=v_f(x4),b=MF(0x398f8a4u,0);da=a;db=b;}
if((da>db)){goto L1867126;}
L186708f:;
ecx=M32(esp,8);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=0x3f7d70a4u;
esp-=4;M32(esp,0)=esi;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(eax,100);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x18670ab)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1867126;}
L18670af:;
x5=MV(esp,56);
x0=v_q(M64(esp,108));
x3=v_d(M32(esp,116));
x6=MV(esp,24);
x4=MV(esp,40);
M64(esp,12)=v_lo64(x0);
x1=x6;
x3=S_movlhps(x3,x3);
x0=x5;
x3=v_setlo(x3,M64(esp,12));
x0=S_shufps(x0,x5,57);
x3=S_subps(x3,x0);
x1=S_shufps(x1,x4,79);
x1=S_shufps(x1,x1,56);
x4=S_shufps(x4,x5,78);
x2=x3;
x0=x3;
x2=S_shufps(x2,x3,85);
x0=S_shufps(x0,x3,0);
x2=S_mulps(x2,x1);
x0=S_mulps(x0,x6);
x3=S_shufps(x3,x3,170);
x3=S_mulps(x3,x4);
x2=S_addps(x2,x0);
x2=S_addps(x2,x3);
x2=S_shufps(x2,x2,170);
x2=S_andps(x2,MV(0x399a940u,0));
{double a=v_f(x2),b=MF(0x398f8f4u,0);da=a;db=b;}
if((!(da>db))){goto L186715e;}
L1867126:;
{u32 t=(esi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=edi;
eax=M32(edi,0);
eax=M32(eax,68);
{u32 t=eax;CP(0x1867131)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=M32(esi,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1866f87;}
L1867139:;
eax=M32(ebp,12);
ecx=M32(esp,8);
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ecx,0);
eax=M32(eax,68);
{u32 t=eax;CP(0x1867149)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,12);
{u32 a=M32(ecx,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1866f70;}
L1867154:;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
L186715e:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
u32 f_1867170(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;
L1867170:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
x0=v_d(M32(ebp,28));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
esi=ecx;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=M32(esi,0);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(eax,104);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1867197)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18671c7;}
L186719b:;
x0=v_d(M32(ebp,28));
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
ecx=esi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
eax=M32(eax,108);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x18671be)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18671c7;}
L18671c2:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
L18671c7:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
}
u32 f_18671d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18671d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
edx=M32(ebp,12);
eax=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(edx,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,80);
M32(ebp-0x4u,0)=ecx;
{u32 t=eax;CP(0x18671e7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=eax;
esi=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1867321;}
L18671f3:;
ecx=M32(ebp-0x4u,0);
edx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
eax=M32(ecx,0);
{u32 t=M32(edx,0);esp-=4;M32(esp,0)=t;}
edx=(ebp-0x28u);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,76);
{u32 t=eax;CP(0x1867207)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp,8);
x6=v_d(M32(ebp,28));
x0=x6;
edx=M32(ebp,24);
x0=S_mulss(x0,v_d(M32(eax,4)));
x4=MV(ecx,0);
x2=MV(ecx,16);
x3=MV(ecx,32);
ecx=M32(ebp,16);
x0=S_shufps(x0,x0,0);
x5=x4;
x5=S_shufps(x5,x2,197);
x1=x4;
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(eax,0)));
x1=S_shufps(x1,x2,172);
x4=S_shufps(x4,x2,90);
x2=(V){0,0,0,0};
x0=S_shufps(x0,x0,0);
x1=S_mulps(x1,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(eax,8)));
eax=M32(ebp,20);
x4=S_shufps(x4,x3,8);
x5=S_addps(x5,x1);
x3=S_shufps(x3,x3,57);
x0=S_shufps(x0,x0,0);
x4=S_mulps(x4,x0);
x6=MV(eax,16);
{u32 t=M32(edx,0);esp-=4;M32(esp,0)=t;}
x5=S_addps(x5,x4);
x4=MV(eax,32);
x5=S_addps(x5,x3);
x3=x5;
M32(ebp-0x10u,0)=x5[0];
x3=S_shufps(x3,x5,170);
x0=x5;
x0=S_shufps(x0,x5,85);
x2=v_ss(x2,x3);
x5=MV(eax,0);
eax=M32(ecx,0);
M32(ebp-0xcu,0)=x0[0];
x0=x4;
x2=S_movlhps(x2,x2);
x1=x5;
x2=v_setlo(x2,M64(ebp-0x10u,0));
x0=S_shufps(x0,x4,57);
x2=S_subps(x2,x0);
eax=M32(eax,84);
M32(ebp-0x8u,0)=x3[0];
x1=S_shufps(x1,x6,79);
x1=S_shufps(x1,x1,56);
x6=S_shufps(x6,x4,78);
x3=x2;
x0=x2;
x3=S_shufps(x3,x2,85);
x0=S_shufps(x0,x2,0);
x3=S_mulps(x3,x1);
x0=S_mulps(x0,x5);
x2=S_shufps(x2,x2,170);
x2=S_mulps(x2,x6);
x3=S_addps(x3,x0);
x3=S_addps(x3,x2);
x1=x3;
M32(ebp-0x1cu,0)=x3[0];
x0=x3;
x1=S_shufps(x1,x3,170);
x0=S_shufps(x0,x3,85);
M32(ebp-0x18u,0)=x0[0];
M32(ebp-0x14u,0)=x1[0];
edx=(ebp-0x1cu);
esp-=4;M32(esp,0)=edx;
{u32 t=eax;CP(0x1867310)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L186746f;}
L1867318:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18671f3;}
L1867321:;
ecx=M32(ebp,16);
edx=M32(ebp,24);
eax=M32(ecx,0);
{u32 t=M32(edx,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,80);
{u32 t=eax;CP(0x1867330)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
esi=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1867465;}
L186733c:;

L1867340:;
ecx=M32(ebp,16);
edx=M32(ebp,24);
esp-=4;M32(esp,0)=esi;
eax=M32(ecx,0);
{u32 t=M32(edx,0);esp-=4;M32(esp,0)=t;}
edx=(ebp-0x28u);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,76);
{u32 t=eax;CP(0x1867354)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp,20);
x6=v_d(M32(ebp,28));
x0=x6;
edx=M32(ebp,12);
x0=S_mulss(x0,v_d(M32(eax,4)));
x4=MV(ecx,0);
x2=MV(ecx,16);
x3=MV(ecx,32);
ecx=M32(ebp-0x4u,0);
x0=S_shufps(x0,x0,0);
x5=x4;
x5=S_shufps(x5,x2,197);
x1=x4;
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(eax,0)));
x1=S_shufps(x1,x2,172);
x4=S_shufps(x4,x2,90);
x2=(V){0,0,0,0};
x0=S_shufps(x0,x0,0);
x1=S_mulps(x1,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(eax,8)));
eax=M32(ebp,8);
x4=S_shufps(x4,x3,8);
x5=S_addps(x5,x1);
x3=S_shufps(x3,x3,57);
x0=S_shufps(x0,x0,0);
x4=S_mulps(x4,x0);
x6=MV(eax,16);
{u32 t=M32(edx,0);esp-=4;M32(esp,0)=t;}
x5=S_addps(x5,x4);
x4=MV(eax,32);
edx=(ebp-0x10u);
x5=S_addps(x5,x3);
x3=x5;
M32(ebp-0x1cu,0)=x5[0];
x3=S_shufps(x3,x5,170);
x0=x5;
x0=S_shufps(x0,x5,85);
x2=v_ss(x2,x3);
x5=MV(eax,0);
eax=M32(ecx,0);
M32(ebp-0x18u,0)=x0[0];
x0=x4;
x0=S_shufps(x0,x4,57);
x1=x5;
x2=S_movlhps(x2,x2);
x2=v_setlo(x2,M64(ebp-0x1cu,0));
x2=S_subps(x2,x0);
eax=M32(eax,84);
x1=S_shufps(x1,x6,79);
x1=S_shufps(x1,x1,56);
x6=S_shufps(x6,x4,78);
x3=x2;
x0=x2;
x3=S_shufps(x3,x2,85);
x0=S_shufps(x0,x2,0);
x3=S_mulps(x3,x1);
x0=S_mulps(x0,x5);
x2=S_shufps(x2,x2,170);
x6=S_mulps(x6,x2);
x3=S_addps(x3,x0);
x3=S_addps(x3,x6);
x1=x3;
M32(ebp-0x10u,0)=x3[0];
x0=x3;
x1=S_shufps(x1,x3,170);
x0=S_shufps(x0,x3,85);
M32(ebp-0xcu,0)=x0[0];
M32(ebp-0x8u,0)=x1[0];
esp-=4;M32(esp,0)=edx;
{u32 t=eax;CP(0x1867458)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L186746f;}
L186745c:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1867340;}
L1867465:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
L186746f:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
}
u32 f_1867480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1867480:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xc0u;
edx=M32(ebp,12);
eax=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(edx,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,80);
M32(esp,32)=ecx;
{u32 t=eax;CP(0x186749e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=M32(ebp,16);
esi=eax;
eax=M32(ebp,24);
ecx=M32(edi,0);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
edx=M32(ecx,80);
ecx=edi;
{u32 t=edx;CP(0x18674b1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(esp,20)=eax;
ecx=0;
eax=(esi-0x1u);
M32(esp,16)=ecx;
M32(esp,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1867803;}
L18674ca:;

L18674d0:;
ecx=M32(esp,28);
edx=M32(ebp,12);
esi=M32(esp,16);
esp-=4;M32(esp,0)=esi;
eax=M32(ecx,0);
{u32 t=M32(edx,0);esp-=4;M32(esp,0)=t;}
edx=(esp+76);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,76);CP(0x18674e8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp,8);
{u32 a=esi;u32 r=a+1;esi=r;}
x0=v_d(M32(esp,72));
x0=S_shufps(x0,x0,0);
ecx=M32(esp,28);
x4=MV(eax,0);
edx=M32(ebp,12);
x2=MV(eax,16);
esp-=4;M32(esp,0)=esi;
x3=MV(eax,32);
eax=M32(ebp,20);
x5=x4;
M32(esp,20)=esi;
x5=S_shufps(x5,x2,197);
x1=x4;
x1=S_shufps(x1,x2,172);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
x0=v_d(M32(esp,72));
x0=S_shufps(x0,x0,0);
x1=S_mulps(x1,x0);
x0=v_d(M32(esp,80));
x4=S_shufps(x4,x2,90);
x2=(V){0,0,0,0};
x4=S_shufps(x4,x3,8);
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x1);
x4=S_mulps(x4,x0);
x6=MV(eax,16);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x4=MV(eax,32);
{u32 t=M32(edx,0);esp-=4;M32(esp,0)=t;}
edx=(esp+100);
x5=S_addps(x5,x3);
esp-=4;M32(esp,0)=edx;
x3=x5;
M32(esp,92)=x5[0];
x3=S_shufps(x3,x5,170);
x0=x5;
x0=S_shufps(x0,x5,85);
x2=v_ss(x2,x3);
x5=MV(eax,0);
eax=M32(ecx,0);
M32(esp,96)=x0[0];
x0=x4;
x2=S_movlhps(x2,x2);
x1=x5;
x2=v_setlo(x2,M64(esp,92));
x0=S_shufps(x0,x4,57);
x2=S_subps(x2,x0);
x1=S_shufps(x1,x6,79);
x1=S_shufps(x1,x1,56);
x6=S_shufps(x6,x4,78);
x3=x2;
x0=x2;
x3=S_shufps(x3,x2,85);
x0=S_shufps(x0,x2,0);
x3=S_mulps(x3,x1);
x0=S_mulps(x0,x5);
x2=S_shufps(x2,x2,170);
x2=S_mulps(x2,x6);
x3=S_addps(x3,x0);
x3=S_addps(x3,x2);
x1=x3;
M32(esp,68)=x3[0];
x0=x3;
x1=S_shufps(x1,x3,170);
x0=S_shufps(x0,x3,85);
M32(esp,72)=x0[0];
M32(esp,76)=x1[0];
{u32 t=M32(eax,76);CP(0x18675ee)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,8);
esi=0;
x0=v_d(M32(esp,96));
x0=S_shufps(x0,x0,0);
x4=MV(eax,0);
x2=MV(eax,16);
x3=MV(eax,32);
eax=M32(ebp,20);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x1=S_shufps(x1,x2,172);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
x0=v_d(M32(esp,92));
x0=S_shufps(x0,x0,0);
x1=S_mulps(x1,x0);
x0=v_d(M32(esp,100));
x4=S_shufps(x4,x2,90);
x2=(V){0,0,0,0};
x4=S_shufps(x4,x3,8);
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x1);
x4=S_mulps(x4,x0);
x6=MV(eax,16);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x4=MV(eax,32);
x5=S_addps(x5,x3);
x3=x5;
M32(esp,32)=x5[0];
x3=S_shufps(x3,x5,170);
x0=x5;
x0=S_shufps(x0,x5,85);
x2=v_ss(x2,x3);
x5=MV(eax,0);
eax=M32(esp,20);
M32(esp,36)=x0[0];
x0=x4;
x2=S_movlhps(x2,x2);
{u32 a=eax;u32 r=a-1;eax=r;}
x2=v_setlo(x2,M64(esp,32));
x1=x5;
x0=S_shufps(x0,x4,57);
x1=S_shufps(x1,x6,79);
x2=S_subps(x2,x0);
x1=S_shufps(x1,x1,56);
x6=S_shufps(x6,x4,78);
x3=x2;
x0=x2;
x3=S_shufps(x3,x2,85);
x0=S_shufps(x0,x2,0);
x3=S_mulps(x3,x1);
x0=S_mulps(x0,x5);
x2=S_shufps(x2,x2,170);
x2=S_mulps(x2,x6);
x3=S_addps(x3,x0);
x3=S_addps(x3,x2);
M32(esp,44)=x3[0];
x1=x3;
x1=S_shufps(x1,x3,170);
x0=x3;
x0=S_shufps(x0,x3,85);
M32(esp,48)=x0[0];
M32(esp,52)=x1[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1867777;}
L18676ea:;

L18676f0:;
ecx=M32(ebp,24);
eax=M32(edi,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
ecx=(esp+172);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,76);CP(0x1867705)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,24);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(edi,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
ecx=(esp+160);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,76);CP(0x186771b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x0=v_d(M32(ebp,28));
eax=(esp+24);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
edx=(esp+48);
esp-=4;M32(esp,0)=eax;
eax=(esp+160);
M32(esp,32)=0x49742400u;
esp-=4;M32(esp,0)=eax;
eax=(esp+176);
esp-=4;M32(esp,0)=eax;
ecx=(esp+72);
CP(0x1867750)g_esp=esp;eax=f_de6160(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L186776a;}
L1867757:;
x0=v_d(M32(0x398f77cu,0));
{double a=v_f(x0),b=MF(esp,24);da=a;db=b;}
if((da>db)){goto L1867b28;}
L186776a:;
eax=M32(esp,20);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18676f0;}
L1867777:;
ecx=M32(esp,20);
esi=M32(ebp,24);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=M32(edi,0);
esp-=4;M32(esp,0)=ecx;
ecx=(esp+144);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,76);CP(0x1867791)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=(esp+128);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,76);CP(0x18677a4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x0=v_d(M32(ebp,28));
eax=(esp+24);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
edx=(esp+48);
esp-=4;M32(esp,0)=eax;
eax=(esp+136);
M32(esp,32)=0x49742400u;
esp-=4;M32(esp,0)=eax;
eax=(esp+152);
esp-=4;M32(esp,0)=eax;
ecx=(esp+72);
CP(0x18677d9)g_esp=esp;eax=f_de6160(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18677f3;}
L18677e0:;
x0=v_d(M32(0x398f77cu,0));
{double a=v_f(x0),b=MF(esp,24);da=a;db=b;}
if((da>db)){goto L1867b28;}
L18677f3:;
ecx=M32(esp,16);
{u32 a=ecx,b=M32(esp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18674d0;}
L1867801:;
goto L1867806;
L1867803:;
esi=M32(ebp,24);
L1867806:;
ecx=M32(esp,28);
edx=M32(ebp,12);
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(edx,0);esp-=4;M32(esp,0)=t;}
edx=(esp+112);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,76);CP(0x186781d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp,8);
x0=v_d(M32(esp,108));
x0=S_shufps(x0,x0,0);
ecx=M32(esp,28);
x4=MV(eax,0);
edx=M32(ebp,12);
x2=MV(eax,16);
esp-=4;M32(esp,0)=0x0u;
x3=MV(eax,32);
eax=M32(ebp,20);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x1=S_shufps(x1,x2,172);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
x0=v_d(M32(esp,108));
x0=S_shufps(x0,x0,0);
x1=S_mulps(x1,x0);
x0=v_d(M32(esp,116));
x4=S_shufps(x4,x2,90);
x2=(V){0,0,0,0};
x4=S_shufps(x4,x3,8);
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x1);
x4=S_mulps(x4,x0);
x6=MV(eax,16);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x4=MV(eax,32);
{u32 t=M32(edx,0);esp-=4;M32(esp,0)=t;}
edx=(esp+124);
x5=S_addps(x5,x3);
esp-=4;M32(esp,0)=edx;
x3=x5;
M32(esp,44)=x5[0];
x3=S_shufps(x3,x5,170);
x0=x5;
x0=S_shufps(x0,x5,85);
x2=v_ss(x2,x3);
x5=MV(eax,0);
eax=M32(ecx,0);
M32(esp,48)=x0[0];
x0=x4;
x2=S_movlhps(x2,x2);
x1=x5;
x2=v_setlo(x2,M64(esp,44));
x0=S_shufps(x0,x4,57);
x2=S_subps(x2,x0);
x1=S_shufps(x1,x6,79);
x1=S_shufps(x1,x1,56);
x6=S_shufps(x6,x4,78);
x3=x2;
x0=x2;
x3=S_shufps(x3,x2,85);
x0=S_shufps(x0,x2,0);
x3=S_mulps(x3,x1);
x0=S_mulps(x0,x5);
x2=S_shufps(x2,x2,170);
x2=S_mulps(x2,x6);
x3=S_addps(x3,x0);
x3=S_addps(x3,x2);
x1=x3;
M32(esp,56)=x3[0];
x0=x3;
x1=S_shufps(x1,x3,170);
x0=S_shufps(x0,x3,85);
M32(esp,60)=x0[0];
M32(esp,64)=x1[0];
{u32 t=M32(eax,76);CP(0x186791f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,8);
x4=MV(eax,0);
x2=MV(eax,16);
x0=v_d(M32(esp,120));
x5=x4;
x3=MV(eax,32);
eax=M32(ebp,20);
ecx=0;
x5=S_shufps(x5,x2,197);
x1=x4;
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
M32(esp,16)=ecx;
x0=v_d(M32(esp,116));
x0=S_shufps(x0,x0,0);
x1=S_mulps(x1,x0);
x0=v_d(M32(esp,124));
x4=S_shufps(x4,x2,90);
x2=(V){0,0,0,0};
x4=S_shufps(x4,x3,8);
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x1);
x4=S_mulps(x4,x0);
x6=MV(eax,16);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x4=MV(eax,32);
x5=S_addps(x5,x3);
x3=x5;
M32(esp,32)=x5[0];
x3=S_shufps(x3,x5,170);
x0=x5;
x0=S_shufps(x0,x5,85);
x2=v_ss(x2,x3);
x5=MV(eax,0);
eax=M32(esp,20);
M32(esp,36)=x0[0];
x0=x4;
x2=S_movlhps(x2,x2);
{u32 a=eax;u32 r=a-1;eax=r;}
x2=v_setlo(x2,M64(esp,32));
x1=x5;
x0=S_shufps(x0,x4,57);
x1=S_shufps(x1,x6,79);
x2=S_subps(x2,x0);
x1=S_shufps(x1,x1,56);
x6=S_shufps(x6,x4,78);
x3=x2;
x0=x2;
x3=S_shufps(x3,x2,85);
x0=S_shufps(x0,x2,0);
x3=S_mulps(x3,x1);
x0=S_mulps(x0,x5);
x2=S_shufps(x2,x2,170);
x2=S_mulps(x2,x6);
x3=S_addps(x3,x0);
x3=S_addps(x3,x2);
M32(esp,56)=x3[0];
x1=x3;
x1=S_shufps(x1,x3,170);
x0=x3;
x0=S_shufps(x0,x3,85);
M32(esp,60)=x0[0];
M32(esp,64)=x1[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1867ab1;}
L1867a1f:;

L1867a20:;
eax=M32(edi,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
ecx=(esp+136);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,76);CP(0x1867a32)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esp,16);
eax=M32(edi,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
M32(esp,24)=ecx;
ecx=(esp+148);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,76);CP(0x1867a4d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x0=v_d(M32(ebp,28));
eax=(esp+12);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
edx=(esp+60);
esp-=4;M32(esp,0)=eax;
eax=(esp+148);
M32(esp,20)=0x49742400u;
esp-=4;M32(esp,0)=eax;
eax=(esp+140);
esp-=4;M32(esp,0)=eax;
ecx=(esp+60);
CP(0x1867a82)g_esp=esp;eax=f_de6160(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1867a9c;}
L1867a89:;
x0=v_d(M32(0x398f77cu,0));
{double a=v_f(x0),b=MF(esp,12);da=a;db=b;}
if((da>db)){goto L1867b28;}
L1867a9c:;
edx=M32(esp,20);
ecx=M32(esp,16);
eax=(edx-0x1u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1867a20;}
L1867aaf:;
goto L1867ab5;
L1867ab1:;
edx=M32(esp,20);
L1867ab5:;
eax=M32(edi,0);
ecx=(edx-0x1u);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
ecx=(esp+196);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,76);CP(0x1867aca)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=(esp+176);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,76);CP(0x1867add)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x0=v_d(M32(ebp,28));
eax=(esp+12);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
edx=(esp+60);
esp-=4;M32(esp,0)=eax;
eax=(esp+184);
M32(esp,20)=0x49742400u;
esp-=4;M32(esp,0)=eax;
eax=(esp+200);
esp-=4;M32(esp,0)=eax;
ecx=(esp+60);
CP(0x1867b12)g_esp=esp;eax=f_de6160(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1867b32;}
L1867b19:;
x0=v_d(M32(0x398f77cu,0));
{double a=v_f(x0),b=MF(esp,12);da=a;db=b;}
if((!(da>db))){goto L1867b32;}
L1867b28:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
L1867b32:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
}

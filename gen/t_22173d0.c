#include "web.h"
u32 f_718ee0(u32,u32);
u32 f_719a00(u32,u32);
u32 f_7345e0(u32,u32);
u32 f_880bd0(u32,u32);
u32 f_1a48280(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1f382e0(u32,u32);
u32 f_1fac500(u32,u32);
u32 f_205d690(u32,u32);
u32 f_21f1170(u32,u32);
u32 f_2209240(u32,u32);
u32 f_2217a00(u32,u32);
u32 f_2217b00(u32,u32);
u32 f_2218340(u32,u32);
u32 f_2218460(u32,u32);
u32 f_2218600(u32,u32);
u32 f_269d730(u32,u32);
u32 f_269db00(u32,u32);
u32 f_269dc10(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_22173d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L22173d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280cdfdu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
{u8 a=M8(ebp,32),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2217403;}
L22173ee:;
eax=M32(ebp,28);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2217403;}
L22173f6:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp+8);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x2217403)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L2217403:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0x1u);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
}
u32 f_2217420(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;double da=0,db=0;
L2217420:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
x0=v_d(M32(ecx,20));
{double a=v_f(x0),b=MF(0x3990f4cu,0);da=a;db=b;}
ecx=M32(ebp,8);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L2217442;}
L2217438:;
M8(ecx,4)=0x0u;
eax=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L2217442:;
eax=S_tt(v_f(x0));
M8(ecx,4)=0x1u;
M32(ecx,0)=eax;
eax=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_2217460(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5=g_x5;V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L2217460:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3e8u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(esp,28)=x1[0];
esi=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x2217486)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(esi,20));
edi=eax;
{double a=v_f(x0),b=MF(0x3990f4cu,0);da=a;db=b;}
ebx=edx;
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L22174a7;}
L221749c:;
x1=v_d(M32(esp,16));
goto L2217534;
L22174a7:;
x0=v_d(M32(esi,16));
ecx=edi;
{u32 b=M32(esi,8),a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,20)=x0[0];
{u32 c=(ca<cb)?1:0;u32 b=M32(esi,12),a=edx;u32 r=(u32)(a-b-c);edx=r;}
CP(0x22174bf)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
x0=v_d(M32(0x398fe6cu,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L22174f2;}
L22174d7:;
x1=v_d(M32(esp,20));
x0=S_subss(x0,x1);
x1=S_mulss(x1,v_d(M32(esi,20)));
x0=S_mulss(x0,v_d(M32(esp,16)));
x1=S_addss(x1,x0);
goto L2217534;
L22174f2:;
esp=esp-0x8u;
M32(esp,4)=x1[0];
x1=v_d(M32(esi,16));
M32(esp,0)=x1[0];
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x221750a)g_esp=esp;eax=f_880bd0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
esp=esp+0x8u;
x2=v_d(M32(esi,20));
MF(esp,20)=(float)ST(0);fp_pop();
x1=S_subss(x1,v_d(M32(esp,20)));
x2=S_mulss(x2,v_d(M32(esp,20)));
x1=S_mulss(x1,v_d(M32(esp,16)));
x1=S_addss(x1,x2);
L2217534:;
M32(esi,20)=x1[0];
x0=v_d(M32(esi,24));
{double a=v_f(x0),b=MF(0x3990f4cu,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L2217555;}
L221754b:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L2217555;}
L2217550:;
M32(esi,20)=x0[0];
L2217555:;
M32(esi,8)=edi;
edi=M32(esp,0);esp+=4;
M32(esi,12)=ebx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_2217570(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2217570:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283504eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
M32(ebp-0x10u,0)=0x0u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(eax,0);
edi=ecx;
eax=M32(eax,184);
esi=M32(edi,0);
M32(edi,4)=0x1u;
M32(ebp-0x24u,0)=eax;
eax=M32(eax,0);
{u8 a=M8(esi,40),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(eax,8);
M32(ebp-0x28u,0)=eax;
if((fa==fb)){goto L22175cd;}
L22175bf:;
eax=M32(esi,36);
ebx=M32(esi,32);
M32(ebp-0x1cu,0)=eax;
goto L2217652;
L22175cd:;
{u8 a=M8(esi,144),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22175ed;}
L22175d6:;
{u8 a=M8(edi,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22175ed;}
L22175dc:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x2u;
{u32 t=M32(esi,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,32);esp-=4;M32(esp,0)=t;}
CP(0x22175eb)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
goto L221764d;
L22175ed:;
{u8 a=M8(edi,10),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2217604;}
L22175f3:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x8u;
{u32 t=M32(esi,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,32);esp-=4;M32(esp,0)=t;}
CP(0x2217602)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
goto L221764d;
L2217604:;
{u8 a=M8(esi,192),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2217635;}
L221760d:;
{u8 a=M8(edi,9),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2217635;}
L2217613:;
{u8 a=M8(esi,192),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221770b;}
L2217620:;
edx=M32(esi,36);
ecx=M32(esi,32);
CP(0x221762b)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x0=S_mulsd(x0,v_q(M64(esi,184)));
goto L2217648;
L2217635:;
edx=M32(esi,36);
ecx=M32(esi,32);
CP(0x2217640)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x0=S_mulsd(x0,v_q(M64(esi,176)));
L2217648:;
g_x0=x0;CP(0x221764d)g_esp=esp;eax=f_269db00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L221764d:;
M32(ebp-0x1cu,0)=edx;
ebx=eax;
L2217652:;
ecx=(edi+16);
esp-=4;M32(esp,0)=ebx;
eax=(ebp-0x18u);
M32(ebp-0x4u,0)=0x0u;
ebx=M32(ecx,4);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x2217669)g_esp=esp;eax=f_205d690(ecx,edx);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x1u;
esi=M32(eax,0);
M32(ebp-0x30u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221767c;}
L2217676:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x221767c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L221767c:;
M32(ebp-0x2cu,0)=ebx;
M32(ebp-0x10u,0)=0x1u;
M8(ebp-0x4u,0)=0x2u;
ecx=M32(ebp-0x18u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2217696;}
L2217691:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x2217696)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L2217696:;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x3cu,0)=esi;
M32(ebp-0x38u,0)=ebx;
M32(ebp-0x34u,0)=edi;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
M32(ebp-0x18u,0)=esp;
esp-=4;M32(esp,0)=0x10u;
SG(ebx);CP(0x22176b5)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22176f5;}
L22176bc:;
edx=M32(ebp-0x18u,0);
ecx=M32(ebp-0x24u,0);
M32(eax,0)=0x398994cu;
M32(eax,4)=esi;
M32(eax,8)=ebx;
M32(eax,12)=edi;
M32(ebp-0x3cu,0)=0x0u;
M32(edx,0)=eax;
M32(ebp-0x10u,0)=0x7u;
{u32 t=M32(ebp-0x28u,0);CP(0x22176e4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L22176f5:;
ecx=(ebp-0x20u);
CP(0x22176fd)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x221770b)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L221770b:;
CP(0x2217710)g_esp=esp;eax=f_7345e0(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x2217710);
}
u32 f_2217720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2217720:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2835075u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221789a;}
L221774a:;
{u8 a=M8(eax,5),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221789a;}
L2217754:;
{u32 a=M32(esi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L221789a;}
L221775e:;
ecx=M32(esi,8);
ecx=M32(ecx,0);
CP(0x2217768)g_esp=esp;eax=f_2218460(ecx,0);esp+=4;edx=RG(edx);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L221789a;}
L2217771:;
switch(eax){case 0:goto L2217778;case 1:goto L22177a1;case 2:goto L22177aa;case 3:goto L2217822;default:BADJMP(0x2217771,eax);}
L2217778:;
eax=M32(esi,8);
M8(eax,11)=0x0u;
L221777f:;
ecx=M32(esi,8);
M32(ecx,4)=0x3u;
ecx=M32(ecx,0);
SG(ebx);CP(0x2217790)g_esp=esp;eax=f_2218340(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L22177a1:;
eax=M32(esi,8);
M8(eax,11)=0x1u;
goto L221777f;
L22177aa:;
eax=M32(esi,8);
M8(eax,11)=0x1u;
eax=M32(esi,8);
M8(eax,12)=0x1u;
eax=M32(esi,8);
M32(eax,4)=0x2u;
eax=(ebp-0x10u);
ecx=M32(esi,8);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x22177ce)g_esp=esp;eax=f_2217a00(ecx,edx);esp+=8;edx=RG(edx);
edi=M32(eax,0);
M32(eax,0)=0x0u;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(ebp-0x10u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22177ec;}
L22177e7:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x22177ec)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L22177ec:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(esi,8);
esp-=4;M32(esp,0)=ecx;
eax=M32(eax,0);
M8(eax,40)=0x0u;
eax=M32(esi,8);
eax=M32(eax,0);
esi=M32(eax,12);
eax=M32(esi,0);
ebx=M32(eax,4);
eax=esp;
M32(eax,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2217815;}
L221780f:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x2217815)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L2217815:;
ecx=esi;
{u32 t=ebx;CP(0x2217819)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x4u,0)=0x2u;
goto L221788f;
L2217822:;
eax=M32(esi,8);
M8(eax,11)=0x1u;
eax=M32(esi,8);
M8(eax,12)=0x1u;
eax=M32(esi,8);
M32(eax,4)=0x2u;
eax=(ebp-0x14u);
ecx=M32(esi,8);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x2217846)g_esp=esp;eax=f_2217a00(ecx,edx);esp+=8;edx=RG(edx);
edi=M32(eax,0);
M32(eax,0)=0x0u;
M32(ebp-0x18u,0)=edi;
M32(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2217864;}
L221785f:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x2217864)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L2217864:;
M8(ebp-0x4u,0)=0x3u;
eax=M32(esi,8);
esp-=4;M32(esp,0)=ecx;
eax=M32(eax,0);
esi=M32(eax,12);
eax=M32(esi,0);
ebx=M32(eax,8);
eax=esp;
M32(eax,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2217884;}
L221787e:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x2217884)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L2217884:;
ecx=esi;
{u32 t=ebx;CP(0x2217888)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x4u,0)=0x5u;
L221788f:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221789a;}
L2217893:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x221789a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L221789a:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_22178c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L22178c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
M8(ecx,16)=0x1u;
eax=M32(ecx,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2217970;}
L22178d2:;
{u8 a=M8(eax,5),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2217970;}
L22178dc:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2217970;}
L22178e6:;
edx=M32(ecx,12);
eax=(eax&0xffffff00u)|(u8)(M8(ebp,8));
M8(edx,13)=(u8)eax;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2217962;}
L22178f3:;
ecx=M32(edx,0);
esp-=4;M32(esp,0)=esi;
M32(ecx,80)=0x0u;
M32(ecx,88)=0x0u;
M32(ecx,92)=0x0u;
M32(ecx,112)=0x0u;
M32(ecx,120)=0x0u;
M32(ecx,124)=0x0u;
M32(ecx,48)=0x0u;
M32(ecx,56)=0x0u;
M32(ecx,60)=0x0u;
esi=M32(ecx,160);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L221794b;}
L221793f:;
eax=M32(esi,0);
M32(esi,16)=eax;
M32(esi,20)=0xbf800000u;
L221794b:;
ecx=M32(ecx,164);
esi=M32(esp,0);esp+=4;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2217962;}
L2217956:;
eax=M32(ecx,0);
M32(ecx,16)=eax;
M32(ecx,20)=0xbf800000u;
L2217962:;
ecx=M32(edx,0);
M32(edx,4)=0x3u;
SG(ebx);CP(0x2217970)g_esp=esp;eax=f_2218340(ecx,edx);esp+=4;edx=RG(edx);
L2217970:;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2217980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L2217980:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e9fe0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=0x0u;
M32(esi,0)=0x398992cu;
M8(ebp-0x4u,0)=0x1u;
ecx=M32(esi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22179b8;}
L22179b3:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x22179b8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L22179b8:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(esi,0)=0x38fe1b4u;
M32(ebp-0x4u,0)=0xffffffffu;
if(((i8)fr==0)){goto L22179db;}
L22179cb:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x22179d8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22179db:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2217a00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L2217a00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28350a4u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x14u;
esi=ecx;
SG(ebx);CP(0x2217a26)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2217a9f;}
L2217a2f:;
M32(ebp-0x10u,0)=edi;
eax=(ebp-0x18u);
M32(ebp-0x4u,0)=0x0u;
ecx=(esi+16);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x2217a45)g_esp=esp;eax=f_2218600(ecx,edx);esp+=8;edx=RG(edx);
M32(edi,4)=0x0u;
M32(edi,0)=0x398992cu;
eax=M32(ebp-0x18u,0);
M32(ebp-0x18u,0)=0x0u;
M32(edi,8)=eax;
eax=M32(ebp-0x14u,0);
M32(edi,12)=eax;
M8(edi,16)=0x0u;
M8(ebp-0x4u,0)=0x1u;
ecx=M32(ebp-0x18u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2217a79;}
L2217a74:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x2217a79)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L2217a79:;
esi=M32(ebp,8);
ecx=edi;
M32(ebp-0x4u,0)=0xffffffffu;
M32(esi,0)=edi;
edx=M32(edi,0);
{u32 t=M32(edx,0);CP(0x2217a8b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L2217a9f:;
ecx=(ebp-0x24u);
CP(0x2217aa7)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x2217ab5)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x2217ab5);
}
u32 f_2217ac0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2217ac0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esi=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(esp,12)=esi;
esp=esp-0x8u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x2217adf)g_esp=esp;eax=f_2217b00(ecx,edx);esp+=24;
M32(esi,0)=0x3989944u;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_2217b00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
L2217b00:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2835148u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x1a8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x40u,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=0x3989944u;
M32(esi,8)=0x0u;
eax=M32(ebx,8);
M32(ebp-0x4u,0)=0x0u;
ecx=M32(ebx,24);
M32(esi,12)=eax;
eax=M32(ebx,20);
M32(esi,20)=eax;
M32(esi,24)=ecx;
M32(esi,32)=0x7d0u;
M32(esi,36)=0x0u;
M8(esi,40)=0x1u;
esp-=4;M32(esp,0)=0x258u;
M32(esi,48)=0x0u;
M32(esi,56)=0x0u;
M32(esi,60)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(esi,64)=0x0u;
M32(esi,68)=0x0u;
M32(esi,72)=0x0u;
SG(ebx);CP(0x2217bac)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22181b2;}
L2217bb7:;
M32(esi,64)=eax;
ecx=(ebp-0x34u);
eax=eax+0x258u;
M32(ebp-0x14u,0)=0x0u;
M32(esi,72)=eax;
edx=(ebp-0x14u);
eax=M32(ecx,0);
edi=M32(esi,64);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2217bf4;}
L2217bd8:;
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L2217bf8;}
L2217bdc:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L2217bf8;}
L2217be4:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L2217bf8;}
L2217bec:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L2217bf8;}
L2217bf4:;
eax=0;
goto L2217bfd;
L2217bf8:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L2217bfd:;
ecx=(edi+600);
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2217c1b;}
L2217c0a:;
esp-=4;M32(esp,0)=0x258u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x2217c16)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L2217c24;
L2217c1b:;
ecx=0x96u;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L2217c24:;
eax=M32(ebp-0x14u,0);
M32(esi,68)=eax;
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=0x258u;
M32(esi,80)=0x0u;
M32(esi,88)=0x0u;
M32(esi,92)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(esi,96)=0x0u;
M32(esi,100)=0x0u;
M32(esi,104)=0x0u;
SG(ebx);CP(0x2217c69)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22181c8;}
L2217c74:;
M32(esi,96)=eax;
ecx=(ebp-0x14u);
eax=eax+0x258u;
M32(ebp-0x34u,0)=0x0u;
M32(esi,104)=eax;
edx=(ebp-0x34u);
eax=M32(ecx,0);
edi=M32(esi,96);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2217cb1;}
L2217c95:;
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L2217cb5;}
L2217c99:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L2217cb5;}
L2217ca1:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L2217cb5;}
L2217ca9:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L2217cb5;}
L2217cb1:;
eax=0;
goto L2217cba;
L2217cb5:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L2217cba:;
ecx=(edi+600);
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2217cd8;}
L2217cc7:;
esp-=4;M32(esp,0)=0x258u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x2217cd3)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L2217ce1;
L2217cd8:;
ecx=0x96u;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L2217ce1:;
eax=M32(ebp-0x14u,0);
M32(esi,100)=eax;
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=0x258u;
M32(esi,112)=0x0u;
M32(esi,120)=0x0u;
M32(esi,124)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(esi,128)=0x0u;
M32(esi,132)=0x0u;
M32(esi,136)=0x0u;
SG(ebx);CP(0x2217d2f)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22181b2;}
L2217d3a:;
M32(esi,128)=eax;
ecx=(ebp-0x14u);
eax=eax+0x258u;
M32(ebp-0x34u,0)=0x0u;
M32(esi,136)=eax;
edx=(ebp-0x34u);
eax=M32(ecx,0);
edi=M32(esi,128);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2217d80;}
L2217d64:;
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L2217d84;}
L2217d68:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L2217d84;}
L2217d70:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L2217d84;}
L2217d78:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L2217d84;}
L2217d80:;
eax=0;
goto L2217d89;
L2217d84:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L2217d89:;
ecx=(edi+600);
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2217da7;}
L2217d96:;
esp-=4;M32(esp,0)=0x258u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x2217da2)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L2217db0;
L2217da7:;
ecx=0x96u;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L2217db0:;
eax=M32(ebp-0x14u,0);
M32(esi,132)=eax;
ecx=0x31c6128u;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);SG(edi);CP(0x2217dc7)g_esp=esp;eax=f_1f382e0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
x0=v_d(M32(0x398fe4cu,0));
M8(esi,144)=(u8)eax;
M32(esi,148)=0x3f7fdf3bu;
M32(esi,152)=0x3f7ff972u;
M8(esi,156)=0x0u;
MV(ebp-0x30u,0)=x0;
M32(esi,160)=0x0u;
M32(esi,164)=0x0u;
eax=(ebp-0x14u);
M8(ebp-0x4u,0)=0x8u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x1a0u);
M32(ebp-0x14u,0)=0x3955134u;
CP(0x2217e22)g_esp=esp;eax=f_2209240(ecx,edx);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x9u;
ecx=M32(ebp-0x170u,0);
eax=M32(ebp-0x174u,0);
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2217e5d;}
L2217e36:;
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2217e59;}
L2217e3b:;
esp-=4;M32(esp,0)=0x3988694u;
esp-=4;M32(esp,0)=0x152u;
esp-=4;M32(esp,0)=0x3988620u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x2217e54)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
goto L2217e5d;
L2217e59:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2217e62;}
L2217e5d:;
eax=0x3cu;
L2217e62:;
ecx=(ebp-0xb0u);
M32(esi,168)=eax;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);SG(edi);CP(0x2217e77)g_esp=esp;eax=f_1fac500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0xe8u);
SG(ebx);SG(edi);CP(0x2217e82)g_esp=esp;eax=f_1fac500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x128u);
SG(ebx);SG(edi);CP(0x2217e8d)g_esp=esp;eax=f_1fac500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x168u);
SG(ebx);SG(edi);CP(0x2217e98)g_esp=esp;eax=f_1fac500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x1a0u);
SG(ebx);SG(edi);CP(0x2217ea3)g_esp=esp;eax=f_1fac500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x14u);
M32(ebp-0x14u,0)=0x3955134u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x1a0u);
CP(0x2217eb9)g_esp=esp;eax=f_2209240(ecx,edx);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0xau;
eax=M32(ebp-0x130u,0);
x0=v_q(M64(ebp-0x138u,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2217eff;}
L2217ecf:;
x1=v_q(M64(0x398fed0u,0));
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((!(da>db))){goto L2217efb;}
L2217edd:;
esp-=4;M32(esp,0)=0x39886bcu;
esp-=4;M32(esp,0)=0x19au;
esp-=4;M32(esp,0)=0x3988620u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x2217ef6)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
goto L2217eff;
L2217efb:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2217f07;}
L2217eff:;
x0=v_q(M64(0x3990600u,0));
L2217f07:;
ecx=(ebp-0xb0u);
M64(esi,176)=v_lo64(x0);
M8(ebp-0x4u,0)=0x8u;
SG(ebx);SG(edi);CP(0x2217f1e)g_esp=esp;eax=f_1fac500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0xe8u);
SG(ebx);SG(edi);CP(0x2217f29)g_esp=esp;eax=f_1fac500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x128u);
SG(ebx);SG(edi);CP(0x2217f34)g_esp=esp;eax=f_1fac500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x168u);
SG(ebx);SG(edi);CP(0x2217f3f)g_esp=esp;eax=f_1fac500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x1a0u);
SG(ebx);SG(edi);CP(0x2217f4a)g_esp=esp;eax=f_1fac500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x14u);
M32(ebp-0x14u,0)=0x3955134u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x1a0u);
CP(0x2217f60)g_esp=esp;eax=f_2209240(ecx,edx);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0xbu;
{u8 a=M8(ebp-0xf0u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2217fa4;}
L2217f6d:;
x0=v_q(M64(0x398fed0u,0));
{double a=v_g(x0),b=MD(ebp-0xf8u,0);da=a;db=b;}
if((!(da>db))){goto L2217fa4;}
L2217f7f:;
esp-=4;M32(esp,0)=0x39886f0u;
esp-=4;M32(esp,0)=0x1dau;
esp-=4;M32(esp,0)=0x3988620u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x2217f98)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
M8(esi,192)=0x0u;
goto L2217fb2;
L2217fa4:;
x0=MV(ebp-0xf8u,0);
MV(esi,184)=x0;
L2217fb2:;
ecx=(ebp-0xb0u);
M8(ebp-0x4u,0)=0x8u;
SG(ebx);SG(edi);CP(0x2217fc1)g_esp=esp;eax=f_1fac500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0xe8u);
SG(ebx);SG(edi);CP(0x2217fcc)g_esp=esp;eax=f_1fac500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x128u);
SG(ebx);SG(edi);CP(0x2217fd7)g_esp=esp;eax=f_1fac500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x168u);
SG(ebx);SG(edi);CP(0x2217fe2)g_esp=esp;eax=f_1fac500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x1a0u);
SG(ebx);SG(edi);CP(0x2217fed)g_esp=esp;eax=f_1fac500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(esi,144),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2218151;}
L2217ffa:;
ecx=(ebp-0x70u);
SG(edi);CP(0x2218002)g_esp=esp;eax=f_21f1170(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp-0x44u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=(V){0,0,0,0};
if((fa!=fb)){goto L221802c;}
L221800b:;
x1=v_d(M32(0x398fe58u,0));
M64(ebp-0x1cu,0)=v_lo64(x0);
x0=MV(ebp-0x30u,0);
M32(ebp-0x14u,0)=0x0u;
M8(ebp-0x14u,0)=0x0u;
x0=S_unpcklps(x0,x1);
goto L2218080;
L221802c:;
{u32 a=M32(ebp-0x48u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x1=v_d(M32(ebp-0x50u,0));
M8(ebp-0x14u,0)=(((i32)fa>(i32)fb)?1:0);
M32(ebp-0x1cu,0)=0x3f7fdf3bu;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(ebp-0x18u,0)=0x3f7ff972u;
if((da>db)){goto L221805f;}
L221804c:;
x0=v_d(M32(ebp-0x4cu,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L221805f;}
L2218056:;
x1=S_unpcklps(x1,x0);
x0=v_q(v_lo64(x1));
goto L2218080;
L221805f:;
esp-=4;M32(esp,0)=0x39861d0u;
esp-=4;M32(esp,0)=0x2dau;
esp-=4;M32(esp,0)=0x3986200u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x2218078)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=v_q(M64(ebp-0x1cu,0));
esp=esp+0x10u;
L2218080:;
eax=M32(ebp-0x14u,0);
M64(esi,148)=v_lo64(x0);
esp-=4;M32(esp,0)=0x20u;
M32(esi,156)=eax;
SG(ebx);CP(0x2218098)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22181b2;}
L22180a3:;
x1=v_d(M32(esi,148));
M32(eax,0)=x1[0];
M32(eax,8)=0x0u;
M32(eax,12)=0x0u;
ecx=M32(esi,160);
M32(eax,24)=0xbf800000u;
M32(eax,16)=x1[0];
M32(eax,20)=0xbf800000u;
M32(esi,160)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22180f1;}
L22180e0:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xcu;
SG(ebx);CP(0x22180ea)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x8u;
L22180f1:;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x22180f8)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22181b2;}
L2218103:;
x1=v_d(M32(esi,152));
M32(eax,0)=x1[0];
M32(eax,8)=0x0u;
M32(eax,12)=0x0u;
ecx=M32(esi,164);
M32(eax,24)=0xbf800000u;
M32(eax,16)=x1[0];
M32(eax,20)=0xbf800000u;
M32(esi,164)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2218151;}
L2218140:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xdu;
SG(ebx);CP(0x221814a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x8u;
L2218151:;
ecx=esi;
SG(ebx);CP(0x2218158)g_esp=esp;eax=f_2218340(ecx,edx);esp+=4;edx=RG(edx);
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x1du);
M32(ebp-0x2cu,0)=0x39898b8u;
esp-=4;M32(esp,0)=0x398628cu;
M32(ebp-0x24u,0)=eax;
eax=M32(esi,20);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3986274u;
esp-=4;M32(esp,0)=0x8e1u;
esp-=4;M32(esp,0)=0x39898b8u;
esp-=4;M32(esp,0)=0x394fb6cu;
M32(ebp-0x28u,0)=0x8e1u;
M32(ebp-0x18u,0)=0x3986274u;
CP(0x2218198)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x1cu;
eax=esi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;return eax;
L22181b2:;
ecx=(ebp-0x2cu);
CP(0x22181ba)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x22181c8)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L22181c8:;
ecx=(ebp-0x3cu);
CP(0x22181d0)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
CP(0x22181de)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x22181de);
}

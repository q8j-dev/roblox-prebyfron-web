#include "web.h"
u32 f_718ee0(u32,u32);
u32 f_768e90(u32,u32);
u32 f_79f380(u32,u32);
u32 f_828820(u32,u32);
u32 f_852300(u32,u32);
u32 f_9b5820(u32,u32);
u32 f_9cfbc0(u32,u32);
u32 f_c7c400(u32,u32);
u32 f_de2550(u32,u32);
u32 f_de2890(u32,u32);
u32 f_de30a0(u32,u32);
u32 f_de3fc0(u32,u32);
u32 f_de7f20(u32,u32);
u32 f_de8b90(u32,u32);
u32 f_de9930(u32,u32);
u32 f_de9c60(u32,u32);
u32 f_de9d50(u32,u32);
u32 f_dea2c0(u32,u32);
u32 f_deb780(u32,u32);
u32 f_deb9e0(u32,u32);
u32 f_debc90(u32,u32);
u32 f_dec230(u32,u32);
u32 f_dece40(u32,u32);
u32 f_ded000(u32,u32);
u32 f_ded450(u32,u32);
u32 f_dee580(u32,u32);
u32 f_dee740(u32,u32);
u32 f_dee820(u32,u32);
u32 f_deea80(u32,u32);
u32 f_def080(u32,u32);
u32 f_def3c0(u32,u32);
u32 f_def4a0(u32,u32);
u32 f_def5a0(u32,u32);
u32 f_def620(u32,u32);
u32 f_def700(u32,u32);
u32 f_def7b0(u32,u32);
u32 f_defa30(u32,u32);
u32 f_defc10(u32,u32);
u32 f_defcd0(u32,u32);
u32 f_df7200(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc3060(u32,u32);
u32 f_1cd0d90(u32,u32);
u32 f_1cd7b70(u32,u32);
u32 f_1cd8450(u32,u32);
u32 f_2688088(u32,u32);
u32 f_26883a3(u32,u32);
u32 f_26883c4(u32,u32);
u32 f_268841f(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_269e2e0(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26b37b1(u32,u32);
u32 f_26b37c9(u32,u32);
u32 f_26bece0(u32,u32);
u32 f_26bfd80(u32,u32);
u32 f_26e1c50(u32,u32);
u32 f_26e2b70(u32,u32);
u32 f_26e2fb0(u32,u32);
u32 f_de8000(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Lde8000:;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=M32(eax,0);
eax=M32(0x42bde5cu,0);
{u32 a=eax,b=M32(edx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lde8030;}
Lde8018:;
{u32 a=esi,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lde8029;}
Lde801d:;
eax=(esi+esi*8);
eax=(eax*4+0x42bdec0u);
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lde8029:;
eax=0x42bdf98u;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lde8030:;
esp-=4;M32(esp,0)=0x42bde5cu;
CP(0xde803a)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bde5cu,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lde8018;}
Lde8046:;
edx=0;
ecx=0x42bdec0u;
CP(0xde8052)g_esp=esp;eax=f_de7f20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=0x1u;
ecx=0x42bdee4u;
CP(0xde8061)g_esp=esp;eax=f_de7f20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=0x2u;
ecx=0x42bdf08u;
CP(0xde8070)g_esp=esp;eax=f_de7f20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=0x3u;
ecx=0x42bdf2cu;
CP(0xde807f)g_esp=esp;eax=f_de7f20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=0x4u;
ecx=0x42bdf50u;
CP(0xde808e)g_esp=esp;eax=f_de7f20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=0x5u;
ecx=0x42bdf74u;
CP(0xde809d)g_esp=esp;eax=f_de7f20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(0x29a4dd4u,0);
eax=M32(0x29a4df4u,0);
esp-=4;M32(esp,0)=0x42bde5cu;
MV(0x42bdf98u,0)=x0;
M32(0x42bdfb8u,0)=eax;
x0=MV(0x29a4de4u,0);
MV(0x42bdfa8u,0)=x0;
CP(0xde80cd)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lde8018;
}
u32 f_de80e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 fr=0;double da=0,db=0;
Lde80e0:;
x3=v_d(M32(ecx,0));
x0=v_d(M32(0x398fe6cu,0));
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lde80f8;}
Lde80f5:;
eax=0;
esp+=4;return eax;
Lde80f8:;
x1=v_d(M32(ecx,4));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lde810c;}
Lde8106:;
eax=0x1u;
esp+=4;return eax;
Lde810c:;
x2=v_d(M32(ecx,8));
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lde8120;}
Lde811a:;
eax=0x2u;
esp+=4;return eax;
Lde8120:;
x0=v_d(M32(0x3990f4cu,0));
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lde8137;}
Lde8131:;
eax=0x3u;
esp+=4;return eax;
Lde8137:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lde8146;}
Lde8140:;
eax=0x4u;
esp+=4;return eax;
Lde8146:;
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
eax=0x5u;
if(!parity((u8)fr)){goto Lde8159;}
Lde8154:;
eax=0x6u;
Lde8159:;
esp+=4;return eax;
}
u32 f_de8160(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
Lde8160:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0x38u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp=esp-0x8u;
edi=ecx;
x0=v_d(M32(esi,0));
x0=S_cvtps2pd(x0,x0);
x0=S_addsd(x0,v_q(M64(0x39902e0u,0)));
M64(esp,64)=v_lo64(x0);
fp_push(MD(esp,64));
MD(esp,0)=ST(0);fp_pop();
CP(0xde8194)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
CP(0xde8199)g_esp=esp;eax=f_269e2e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M16(edi,0)=(u16)eax;
x0=v_d(M32(esi,4));
x0=S_cvtps2pd(x0,x0);
x0=S_addsd(x0,v_q(M64(0x39902e0u,0)));
M64(esp,64)=v_lo64(x0);
fp_push(MD(esp,64));
MD(esp,0)=ST(0);fp_pop();
CP(0xde81be)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
CP(0xde81c6)g_esp=esp;eax=f_269e2e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M16(edi,2)=(u16)eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);g_x3=x3;g_x5=x5;g_x6=x6;return eax;
}
u32 f_de81e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x6=g_x6;V x7=g_x7;
Lde81e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=(ebp-0x4u);
M32(ebp-0xcu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xcu);
M32(ebp-0x8u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x8u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
SG(eax);g_x2=x2;g_x3=x3;g_x4=x4;g_x6=x6;g_x7=x7;CP(0xde820c)g_esp=esp;eax=f_de30a0(ecx,0);esp+=16;edx=RG(edx);
x1=v_d(M32(0x3990b74u,0));
x0=v_d(M32(ebp-0xcu,0));
eax=M32(ebp,8);
x0=S_mulss(x0,x1);
M32(eax,0)=x0[0];
x0=v_d(M32(ebp-0x8u,0));
x0=S_mulss(x0,x1);
M32(eax,4)=x0[0];
x0=v_d(M32(ebp-0x4u,0));
x0=S_mulss(x0,x1);
M32(eax,8)=x0[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_de8250(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lde8250:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
x4=v_d(M32(0x399a940u,0));
eax=ecx;
x5=v_d(M32(0x398fe6cu,0));
x6=v_d(M32(0x3990e68u,0));
x3=v_d(M32(0x398f77cu,0));
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=eax-esi;
edx=esi;
M32(ebp-0x4u,0)=0x0u;
edx=edx-ecx;
M32(ebp,8)=eax;
esp-=4;M32(esp,0)=edi;
edi=(ecx+36);
M32(ebp-0x8u,0)=edx;
Lde8293:;
edx=0;
ecx=esi;

Lde82a0:;
x2=v_d(M32(eax+ecx,0));
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lde82da;}
Lde82b2:;
x1=x0;
x0=S_andps(x0,x4);
x0=S_addss(x0,x5);
x1=S_subss(x1,x2);
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
x1=S_andps(x1,x4);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lde82d1;}
Lde82cc:;
x0=x3;
goto Lde82d5;
Lde82d1:;
x0=S_mulss(x0,x3);
Lde82d5:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto Lde833d;}
Lde82da:;
eax=M32(ebp,8);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+0xcu;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lde82a0;}
Lde82e6:;
eax=M32(ebp-0x8u,0);
x0=v_d(M32(edi,0));
x2=v_d(M32(eax+edi,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lde8323;}
Lde82fb:;
x1=x0;
x0=S_andps(x0,x4);
x0=S_addss(x0,x5);
x1=S_subss(x1,x2);
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
x1=S_andps(x1,x4);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lde831a;}
Lde8315:;
x0=x3;
goto Lde831e;
Lde831a:;
x0=S_mulss(x0,x3);
Lde831e:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto Lde833d;}
Lde8323:;
eax=M32(ebp-0x4u,0);
esi=esi+0x4u;
{u32 a=eax;u32 r=a+1;eax=r;}
edi=edi+0x4u;
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lde8347;}
Lde8335:;
eax=M32(ebp,8);
goto Lde8293;
Lde833d:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
Lde8347:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_de8360(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lde8360:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
x4=v_d(M32(0x399a940u,0));
eax=ecx;
x5=v_d(M32(0x398fe6cu,0));
x3=x2;
x6=v_d(M32(0x3990e68u,0));
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=eax-esi;
edx=esi;
M32(ebp-0x4u,0)=0x0u;
edx=edx-ecx;
M32(ebp,8)=eax;
esp-=4;M32(esp,0)=edi;
edi=(ecx+36);
M32(ebp-0x8u,0)=edx;

Lde83a0:;
edx=0;
ecx=esi;
Lde83a4:;
x2=v_d(M32(eax+ecx,0));
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lde83de;}
Lde83b6:;
x1=x0;
x0=S_andps(x0,x4);
x0=S_addss(x0,x5);
x1=S_subss(x1,x2);
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
x1=S_andps(x1,x4);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lde83d5;}
Lde83d0:;
x0=x3;
goto Lde83d9;
Lde83d5:;
x0=S_mulss(x0,x3);
Lde83d9:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto Lde8441;}
Lde83de:;
eax=M32(ebp,8);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+0xcu;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lde83a4;}
Lde83ea:;
eax=M32(ebp-0x8u,0);
x0=v_d(M32(edi,0));
x2=v_d(M32(eax+edi,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lde8427;}
Lde83ff:;
x1=x0;
x0=S_andps(x0,x4);
x0=S_addss(x0,x5);
x1=S_subss(x1,x2);
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
x1=S_andps(x1,x4);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lde841e;}
Lde8419:;
x0=x3;
goto Lde8422;
Lde841e:;
x0=S_mulss(x0,x3);
Lde8422:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto Lde8441;}
Lde8427:;
eax=M32(ebp-0x4u,0);
esi=esi+0x4u;
{u32 a=eax;u32 r=a+1;eax=r;}
edi=edi+0x4u;
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lde844b;}
Lde8439:;
eax=M32(ebp,8);
goto Lde83a0;
Lde8441:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
Lde844b:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_de8460(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
Lde8460:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x60u;
eax=M32(ebx,12);
x7=MV(ecx,0);
x2=MV(ecx,16);
x0=v_d(M32(eax,8));
x1=x7;
x4=v_d(M32(eax,12));
x5=v_d(M32(eax,4));
x6=v_d(M32(eax,0));
MV(ebp-0x20u,0)=x0;
x1=S_shufps(x1,x2,197);
x0=x5;
x0=S_mulss(x0,x4);
x1=S_shufps(x1,x1,248);
x3=MV(ecx,32);
x0=S_shufps(x0,x0,0);
x1=S_mulps(x1,x0);
x0=x6;
x0=S_mulss(x0,x4);
x5=S_shufps(x5,x5,0);
MV(ebp-0x10u,0)=x1;
x1=x7;
x1=S_shufps(x1,x2,172);
x0=S_shufps(x0,x0,0);
x1=S_mulps(x1,x0);
x0=MV(ebp-0x10u,0);
x6=S_shufps(x6,x6,0);
x0=S_addps(x0,x1);
x1=x7;
x1=S_shufps(x1,x2,90);
x1=S_shufps(x1,x3,8);
x3=S_shufps(x3,x3,57);
MV(ebp-0x10u,0)=x0;
x0=v_d(M32(ebp-0x20u,0));
x2=MV(ebp-0x10u,0);
x0=S_mulss(x0,x4);
x0=S_shufps(x0,x0,0);
x1=S_mulps(x1,x0);
x2=S_addps(x2,x1);
x1=v_d(M32(ecx,28));
x2=S_addps(x2,x3);
x3=MV(ecx,12);
x0=x2;
MV(ebp-0x10u,0)=x2;
x0=S_shufps(x0,x2,170);
MV(ebp-0x60u,0)=x0;
x0=x2;
x0=S_shufps(x0,x2,85);
x2=x7;
x2=S_unpcklps(x2,x3);
x4=x2;
x7=S_unpckhps(x7,x3);
x4=S_shufps(x4,x1,78);
x1=v_d(M32(ecx,32));
MV(ebp-0x50u,0)=x0;
x0=MV(ebp-0x20u,0);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x6);
x4=S_mulps(x4,x5);
x7=S_shufps(x7,x1,68);
x0=S_shufps(x0,x0,0);
x7=S_mulps(x7,x0);
x4=S_addps(x4,x2);
x4=S_addps(x4,x7);
x2=x4;
MV(ebp-0x20u,0)=x4;
x2=S_shufps(x2,x4,85);
x0=x4;
x1=x2;
x0=S_mulss(x0,x4);
x1=S_mulss(x1,x2);
x3=x4;
x3=S_shufps(x3,x4,170);
MV(ebp-0x40u,0)=x3;
x0=S_addss(x0,x1);
MV(ebp-0x30u,0)=x2;
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xde859f)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
eax=M32(ebx,8);
x3=MV(ebp-0x20u,0);
x0=MV(ebp-0x30u,0);
x2=MV(ebp-0x40u,0);
x0=S_mulss(x0,x1);
x3=S_mulss(x3,x1);
M32(eax,4)=x0[0];
x0=S_mulss(x0,v_d(M32(ebp-0x50u,0)));
M32(eax,0)=x3[0];
x3=S_mulss(x3,v_d(M32(ebp-0x10u,0)));
x2=S_mulss(x2,x1);
x0=S_addss(x0,x3);
M32(eax,8)=x2[0];
x2=S_mulss(x2,v_d(M32(ebp-0x60u,0)));
x0=S_addss(x0,x2);
M32(eax,12)=x0[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_de8600(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 df=0;
Lde8600:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x38u;
edx=ecx;
ecx=0x29u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,12);
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
x5=MV(edx,0);
x0=MV(edx,16);
x4=MV(edx,32);
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
ecx=M32(ebx,12);
x3=x5;
x3=S_shufps(x3,x0,197);
x6=x5;
x6=S_shufps(x6,x0,172);
x7=x5;
x7=S_shufps(x7,x0,90);
x2=v_d(M32(ecx,4));
x0=v_d(M32(ecx,0));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x6);
esi=M32(ebx,8);
x2=S_shufps(x2,x2,0);
x3=S_shufps(x3,x3,248);
x2=S_mulps(x2,x3);
x7=S_shufps(x7,x4,8);
x4=S_shufps(x4,x4,57);
MV(ebp-0x20u,0)=x3;
x2=S_addps(x2,x0);
MV(ebp-0x30u,0)=x4;
x0=v_d(M32(ecx,8));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x7);
x2=S_addps(x2,x0);
x2=S_addps(x2,x4);
x0=x2;
x1=x2;
x0=S_shufps(x0,x2,85);
x1=S_shufps(x1,x2,170);
x2=S_unpcklps(x2,x0);
x0=v_d(M32(ecx,12));
M64(esi,0)=v_lo64(x2);
x2=v_d(M32(ecx,16));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x6);
x2=S_shufps(x2,x2,0);
x2=S_mulps(x2,x3);
M32(ebp-0x4u,0)=x1[0];
eax=M32(ebp-0x4u,0);
M32(esi,8)=eax;
x2=S_addps(x2,x0);
x0=v_d(M32(ecx,20));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x7);
x2=S_addps(x2,x0);
x2=S_addps(x2,x4);
x1=x2;
x0=x2;
x0=S_shufps(x0,x2,170);
x1=S_shufps(x1,x2,85);
x2=S_unpcklps(x2,x1);
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(ecx,24));
M64(esi,12)=v_lo64(x2);
x2=v_d(M32(ecx,28));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x2,0);
x0=S_mulps(x0,x6);
eax=M32(ebp-0x4u,0);
x2=S_mulps(x2,x3);
M32(esi,20)=eax;
x2=S_addps(x2,x0);
x0=v_d(M32(ecx,32));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x7);
x2=S_addps(x2,x0);
x2=S_addps(x2,x4);
x0=x2;
x1=x2;
x0=S_shufps(x0,x2,170);
x1=S_shufps(x1,x2,85);
x2=S_unpcklps(x2,x1);
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(ecx,36));
M64(esi,24)=v_lo64(x2);
x2=v_d(M32(ecx,40));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x6);
eax=M32(ebp-0x4u,0);
x2=S_shufps(x2,x2,0);
x2=S_mulps(x2,x3);
M32(esi,32)=eax;
x2=S_addps(x2,x0);
x0=v_d(M32(ecx,44));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x7);
x2=S_addps(x2,x0);
x2=S_addps(x2,x4);
x1=x2;
x0=x2;
x0=S_shufps(x0,x2,170);
x1=S_shufps(x1,x2,85);
x2=S_unpcklps(x2,x1);
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(ecx,48));
M64(esi,36)=v_lo64(x2);
x2=v_d(M32(ecx,52));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x6);
eax=M32(ebp-0x4u,0);
x2=S_shufps(x2,x2,0);
x2=S_mulps(x2,x3);
M32(esi,44)=eax;
x2=S_addps(x2,x0);
x0=v_d(M32(ecx,56));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x7);
x2=S_addps(x2,x0);
x2=S_addps(x2,x4);
x1=x2;
x0=x2;
x0=S_shufps(x0,x2,170);
x1=S_shufps(x1,x2,85);
x2=S_unpcklps(x2,x1);
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(ecx,60));
M64(esi,48)=v_lo64(x2);
x2=v_d(M32(ecx,64));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x2,0);
x0=S_mulps(x0,x6);
eax=M32(ebp-0x4u,0);
x2=S_mulps(x2,x3);
M32(esi,56)=eax;
x2=S_addps(x2,x0);
x0=v_d(M32(ecx,68));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x7);
x2=S_addps(x2,x0);
x2=S_addps(x2,x4);
x1=x2;
x0=x2;
x0=S_shufps(x0,x2,170);
x1=S_shufps(x1,x2,85);
x2=S_unpcklps(x2,x1);
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(ecx,72));
M64(esi,60)=v_lo64(x2);
x2=v_d(M32(ecx,76));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x2,0);
eax=M32(ebp-0x4u,0);
x0=S_mulps(x0,x6);
M32(esi,68)=eax;
x2=S_mulps(x2,x3);
x2=S_addps(x2,x0);
x0=v_d(M32(ecx,80));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x7);
x2=S_addps(x2,x0);
x2=S_addps(x2,x4);
x0=x2;
x0=S_shufps(x0,x2,170);
x1=x2;
x1=S_shufps(x1,x2,85);
x2=S_unpcklps(x2,x1);
M64(esi,72)=v_lo64(x2);
x2=v_d(M32(ecx,88));
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(ecx,84));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x2,0);
x0=S_mulps(x0,x6);
eax=M32(ebp-0x4u,0);
x2=S_mulps(x2,x3);
M32(esi,80)=eax;
x2=S_addps(x2,x0);
x0=v_d(M32(ecx,92));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x7);
x2=S_addps(x2,x0);
x2=S_addps(x2,x4);
x4=x5;
x1=x2;
x0=x2;
x0=S_shufps(x0,x2,170);
x1=S_shufps(x1,x2,85);
x2=S_unpcklps(x2,x1);
x1=v_d(M32(edx,28));
M64(esi,84)=v_lo64(x2);
x2=MV(edx,12);
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(ecx,96));
x4=S_unpcklps(x4,x2);
x5=S_unpckhps(x5,x2);
x3=x4;
x4=S_shufps(x4,x2,244);
x2=v_d(M32(ecx,100));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x2,0);
x0=S_mulps(x0,x4);
eax=M32(ebp-0x4u,0);
x3=S_shufps(x3,x1,78);
x1=v_d(M32(edx,32));
x2=S_mulps(x2,x3);
M32(esi,92)=eax;
x5=S_shufps(x5,x1,68);
x2=S_addps(x2,x0);
x0=v_d(M32(ecx,104));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x5);
x2=S_addps(x2,x0);
x1=x2;
x0=x2;
x0=S_shufps(x0,x2,170);
x1=S_shufps(x1,x2,85);
x2=S_unpcklps(x2,x1);
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(ecx,108));
M64(esi,96)=v_lo64(x2);
x2=v_d(M32(ecx,112));
x2=S_shufps(x2,x2,0);
x0=S_shufps(x0,x0,0);
eax=M32(ebp-0x4u,0);
x0=S_mulps(x0,x4);
M32(esi,104)=eax;
x2=S_mulps(x2,x3);
x2=S_addps(x2,x0);
x0=v_d(M32(ecx,116));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x5);
x2=S_addps(x2,x0);
x1=x2;
x0=x2;
x0=S_shufps(x0,x2,170);
x1=S_shufps(x1,x2,85);
x2=S_unpcklps(x2,x1);
M64(esi,108)=v_lo64(x2);
x2=v_d(M32(ecx,124));
M32(ebp-0x4u,0)=x0[0];
eax=M32(ebp-0x4u,0);
M32(esi,116)=eax;
x2=S_shufps(x2,x2,0);
x0=v_d(M32(ecx,120));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x4);
edi=M32(esp,0);esp+=4;
x2=S_mulps(x2,x3);
x2=S_addps(x2,x0);
x0=v_d(M32(ecx,128));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x5);
x2=S_addps(x2,x0);
x1=x2;
x0=x2;
x0=S_shufps(x0,x2,170);
x1=S_shufps(x1,x2,85);
x2=S_unpcklps(x2,x1);
M64(esi,120)=v_lo64(x2);
x2=v_d(M32(ecx,136));
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(ecx,132));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x2,0);
x2=S_mulps(x2,MV(ebp-0x20u,0));
eax=M32(ebp-0x4u,0);
x0=S_mulps(x0,x6);
M32(esi,128)=eax;
eax=esi;
x2=S_addps(x2,x0);
x0=v_d(M32(ecx,140));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x7);
x2=S_addps(x2,x0);
x2=S_addps(x2,MV(ebp-0x30u,0));
x1=x2;
x0=x2;
x0=S_shufps(x0,x2,170);
x1=S_shufps(x1,x2,85);
x2=S_unpcklps(x2,x1);
M32(ebp-0x4u,0)=x0[0];
ecx=M32(ebp-0x4u,0);
M64(esi,132)=v_lo64(x2);
M32(esi,140)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_de8a50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
Lde8a50:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x30u;
eax=M32(ebx,12);
x0=MV(ecx,12);
edx=M32(ebx,8);
x6=MV(ecx,0);
x2=v_d(M32(eax,16));
x1=x0;
x1=v_setlo(x1,M64(ecx,28));
x2=S_shufps(x2,x2,0);
x2=S_mulps(x2,x0);
x0=v_d(M32(eax,12));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x6);
x3=MV(ecx,32);
x4=MV(ecx,16);
x2=S_addps(x2,x0);
x1=S_shufps(x1,x1,19);
x0=v_d(M32(eax,20));
x0=S_shufps(x0,x0,0);
x1=S_mulps(x1,x0);
x2=S_addps(x2,x1);
x1=x6;
x1=S_shufps(x1,x4,79);
x1=S_shufps(x1,x1,56);
x4=S_shufps(x4,x3,78);
x0=x2;
MV(ebp-0x30u,0)=x2;
x0=S_shufps(x0,x2,170);
x7=x2;
M32(ebp-0x10u,0)=x0[0];
x0=x3;
x7=S_shufps(x7,x2,85);
x2=v_d(M32(eax,8));
x0=S_shufps(x0,x3,57);
x2=S_movlhps(x2,x2);
x2=v_setlo(x2,M64(eax,0));
x2=S_subps(x2,x0);
ecx=M32(ebp-0x10u,0);
x5=x2;
x0=x2;
x0=S_shufps(x0,x2,0);
x5=S_shufps(x5,x2,85);
x5=S_mulps(x5,x1);
x0=S_mulps(x0,x6);
x2=S_shufps(x2,x2,170);
x2=S_mulps(x2,x4);
x5=S_addps(x5,x0);
x5=S_addps(x5,x2);
x0=x5;
x1=x5;
x0=S_shufps(x0,x5,85);
x1=S_shufps(x1,x5,170);
x5=S_unpcklps(x5,x0);
x0=MV(ebp-0x30u,0);
M32(ebp-0x4u,0)=x1[0];
eax=M32(ebp-0x4u,0);
x0=S_unpcklps(x0,x7);
M64(edx,0)=v_lo64(x5);
M32(edx,8)=eax;
eax=edx;
M64(edx,12)=v_lo64(x0);
M32(edx,20)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_de8b50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
Lde8b50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
x0=v_d(M32(0x398fe6cu,0));
esp=esp-0xcu;
edx=esp;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x4u,0);
x1=(V){0,0,0,0};
x1=S_unpcklps(x1,x0);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M64(edx,0)=v_lo64(x1);
M32(edx,8)=eax;
CP(0xde8b82)g_esp=esp;eax=f_de8b90(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_de8b90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
Lde8b90:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x1cu;
x1=v_d(M32(ebx,12));
x0=v_d(M32(ebx,16));
x1=S_mulss(x1,x1);
esp-=4;M32(esp,0)=esi;
x0=S_mulss(x0,x0);
esi=ecx;
x0=S_addss(x0,x1);
x1=v_d(M32(ebx,20));
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xde8bd4)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
eax=M32(ebx,8);
x0=v_d(M32(ebx,12));
x4=v_d(M32(ebx,16));
x2=v_d(M32(eax,0));
x2=S_subss(x2,v_d(M32(esi,36)));
x3=v_d(M32(eax,8));
x0=S_mulss(x0,x1);
x3=S_subss(x3,v_d(M32(esi,44)));
x4=S_mulss(x4,x1);
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(ebx,20));
x0=S_mulss(x0,x1);
x1=v_d(M32(eax,4));
x1=S_subss(x1,v_d(M32(esi,40)));
M32(ebp-0x14u,0)=x0[0];
M32(ebp-0xcu,0)=x4[0];
M32(ebp-0x10u,0)=x2[0];
M32(ebp-0x4u,0)=x3[0];
x0=x1;
M32(ebp-0x8u,0)=x1[0];
x0=S_mulss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xde8c5b)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x4=v_d(M32(0x398fe6cu,0));
x1=x4;
x6=v_d(M32(ebp-0x10u,0));
x1=S_divss(x1,x0);
x7=v_d(M32(ebp-0x8u,0));
x3=v_d(M32(ebp-0x4u,0));
x2=v_d(M32(ebp-0xcu,0));
x5=v_d(M32(ebp-0x18u,0));
x6=S_mulss(x6,x1);
x7=S_mulss(x7,x1);
x3=S_mulss(x3,x1);
x0=x6;
x1=x7;
x0=S_mulss(x0,x5);
x1=S_mulss(x1,x2);
M32(ebp-0x4u,0)=x3[0];
M32(ebp-0x10u,0)=x6[0];
x1=S_addss(x1,x0);
M32(ebp-0x8u,0)=x7[0];
x0=x3;
x3=v_d(M32(ebp-0x14u,0));
x0=S_mulss(x0,x3);
x1=S_addss(x1,x0);
x1=S_andps(x1,MV(0x399a940u,0));
{double a=v_f(x1),b=MF(0x398fe24u,0);da=a;db=b;}
if((!(da>db))){goto Lde8d07;}
Lde8cd0:;
x0=v_d(M32(ebp-0x4u,0));
x3=(V){0,0,0,0};
x1=x7;
x0=S_mulss(x0,x3);
x1=S_mulss(x1,x3);
x5=x4;
x2=(V){0,0,0,0};
x1=S_addss(x1,x6);
x1=S_addss(x1,x0);
x1=S_andps(x1,MV(0x399a940u,0));
{double a=v_f(x1),b=MF(0x398fe24u,0);da=a;db=b;}
if((!(da>db))){goto Lde8d07;}
Lde8d01:;
x5=(V){0,0,0,0};
x2=x4;
Lde8d07:;
x1=x6;
x0=x7;
x0=S_mulss(x0,x2);
x1=S_mulss(x1,x5);
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x4u,0));
x0=S_mulss(x0,x3);
x1=S_addss(x1,x0);
x0=x6;
x0=S_mulss(x0,x1);
x5=S_subss(x5,x0);
x0=x7;
x0=S_mulss(x0,x1);
x2=S_subss(x2,x0);
M32(ebp-0x18u,0)=x5[0];
x0=v_d(M32(ebp-0x4u,0));
x0=S_mulss(x0,x1);
x1=x5;
x1=S_mulss(x1,x5);
x3=S_subss(x3,x0);
M32(ebp-0xcu,0)=x2[0];
x0=x2;
x0=S_mulss(x0,x2);
M32(ebp-0x14u,0)=x3[0];
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xde8d7a)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{double a=v_f(x0),b=MF(0x398f76cu,0);da=a;db=b;}
x4=v_d(M32(ebp-0x18u,0));
x2=v_d(M32(ebp-0xcu,0));
x3=v_d(M32(ebp-0x14u,0));
if((!(da>db))){goto Lde8dad;}
Lde8d92:;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
x0=x1;
x3=S_mulss(x3,x1);
x4=S_mulss(x4,x0);
x2=S_mulss(x2,x0);
Lde8dad:;
x1=v_d(M32(0x399a9d0u,0));
x5=x3;
x0=v_d(M32(ebp-0x8u,0));
x6=v_d(M32(ebp-0x4u,0));
x0=S_xorps(x0,x1);
x7=v_d(M32(ebp-0x10u,0));
x6=S_xorps(x6,x1);
x5=S_mulss(x5,x0);
x7=S_xorps(x7,x1);
M32(ebp-0x8u,0)=x0[0];
x0=x2;
x0=S_mulss(x0,x6);
M32(ebp-0x4u,0)=x6[0];
x6=x4;
x6=S_mulss(x6,v_d(M32(ebp-0x4u,0)));
x4=S_mulss(x4,v_d(M32(ebp-0x8u,0)));
x5=S_subss(x5,x0);
x2=S_mulss(x2,x7);
x3=S_mulss(x3,x7);
x5=S_xorps(x5,x1);
M32(ebp-0x10u,0)=x7[0];
x2=S_subss(x2,x4);
M32(ebp-0x18u,0)=x5[0];
x6=S_subss(x6,x3);
x2=S_xorps(x2,x1);
x6=S_xorps(x6,x1);
M32(ebp-0xcu,0)=x2[0];
x1=x5;
M32(ebp-0x14u,0)=x6[0];
x0=x6;
x1=S_mulss(x1,x5);
x0=S_mulss(x0,x6);
x0=S_addss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xde8e45)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{double a=v_f(x0),b=MF(0x398f76cu,0);da=a;db=b;}
x5=v_d(M32(ebp-0x18u,0));
x6=v_d(M32(ebp-0x14u,0));
x4=v_d(M32(ebp-0xcu,0));
if((!(da>db))){goto Lde8e78;}
Lde8e5d:;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
x0=x1;
x4=S_mulss(x4,x1);
x5=S_mulss(x5,x0);
x6=S_mulss(x6,x0);
Lde8e78:;
x7=v_d(M32(ebp-0x10u,0));
x0=x6;
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
x3=x4;
x3=S_mulss(x3,v_d(M32(ebp-0x8u,0)));
x2=x5;
x2=S_mulss(x2,v_d(M32(ebp-0x4u,0)));
x1=x6;
x3=S_subss(x3,x0);
x1=S_mulss(x1,x7);
x0=x4;
M32(esi,0)=x5[0];
x0=S_mulss(x0,x7);
M32(esi,12)=x6[0];
M32(esi,24)=x4[0];
x2=S_subss(x2,x0);
M32(esi,4)=x3[0];
x0=x5;
M32(esi,8)=x7[0];
x0=S_mulss(x0,v_d(M32(ebp-0x8u,0)));
M32(esi,16)=x2[0];
x1=S_subss(x1,x0);
x0=v_d(M32(ebp-0x8u,0));
M32(esi,20)=x0[0];
x0=v_d(M32(ebp-0x4u,0));
M32(esi,32)=x0[0];
M32(esi,28)=x1[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
}
u32 f_de8f00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
Lde8f00:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x20u;
eax=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
x1=v_d(M32(eax,4));
x3=v_d(M32(eax,0));
x2=v_d(M32(eax,8));
x1=S_subss(x1,v_d(M32(edi,40)));
x3=S_subss(x3,v_d(M32(edi,36)));
x2=S_subss(x2,v_d(M32(edi,44)));
x0=x1;
M32(ebp-0x4u,0)=x1[0];
x0=S_mulss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
M32(ebp-0x8u,0)=x3[0];
M32(ebp-0xcu,0)=x2[0];
x0=S_addss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xde8f6e)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
esi=M32(ebx,12);
x0=v_d(M32(ebp-0x8u,0));
x0=S_mulss(x0,x1);
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(ebp-0x4u,0));
x0=S_mulss(x0,x1);
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(ebp-0xcu,0));
x0=S_mulss(x0,x1);
x1=v_d(M32(esi,4));
x1=S_mulss(x1,x1);
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(esi,0));
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
x1=v_d(M32(esi,8));
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xde8fce)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
x3=v_d(M32(esi,0));
x5=v_d(M32(esi,4));
x2=v_d(M32(esi,8));
x7=v_d(M32(ebp-0xcu,0));
x2=S_mulss(x2,x1);
x5=S_mulss(x5,x1);
x3=S_mulss(x3,x1);
x4=x2;
x2=S_mulss(x2,v_d(M32(ebp-0x8u,0)));
x0=x5;
x4=S_mulss(x4,v_d(M32(ebp-0x4u,0)));
x6=x3;
x5=S_mulss(x5,v_d(M32(ebp-0x8u,0)));
x3=S_mulss(x3,v_d(M32(ebp-0x4u,0)));
x0=S_mulss(x0,x7);
x6=S_mulss(x6,x7);
x5=S_subss(x5,x3);
x3=v_d(M32(0x399a940u,0));
x4=S_subss(x4,x0);
x6=S_subss(x6,x2);
x2=x5;
M32(ebp-0x18u,0)=x5[0];
x2=S_andps(x2,x3);
x0=x4;
M32(ebp-0x10u,0)=x4[0];
x0=S_andps(x0,x3);
x1=x6;
M32(ebp-0x14u,0)=x6[0];
x1=S_andps(x1,x3);
x1=S_maxss(x1,x0);
x0=v_d(M32(0x398f760u,0));
x2=S_maxss(x2,x1);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto Lde9112;}
Lde906c:;
x4=v_d(M32(ebp-0x4u,0));
x0=(V){0,0,0,0};
x3=v_d(M32(ebp-0x8u,0));
x1=x7;
x1=S_mulss(x1,x0);
x6=x7;
x4=S_mulss(x4,x0);
x3=S_mulss(x3,x0);
M32(ebp-0x1cu,0)=x4[0];
x4=S_subss(x4,x1);
M32(ebp-0x20u,0)=x1[0];
x6=S_subss(x6,x3);
x5=x3;
x5=S_subss(x5,v_d(M32(ebp-0x4u,0)));
x0=x4;
M32(ebp-0x10u,0)=x4[0];
x0=S_andps(x0,MV(0x399a940u,0));
x1=x6;
M32(ebp-0x14u,0)=x6[0];
x1=S_andps(x1,MV(0x399a940u,0));
x2=x5;
x2=S_andps(x2,MV(0x399a940u,0));
x1=S_maxss(x1,x0);
x0=v_d(M32(0x398f760u,0));
M32(ebp-0x18u,0)=x5[0];
x2=S_maxss(x2,x1);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto Lde9112;}
Lde90e7:;
x4=v_d(M32(ebp-0x1cu,0));
x6=v_d(M32(ebp-0x20u,0));
x4=S_subss(x4,x7);
x5=v_d(M32(ebp-0x8u,0));
x6=S_subss(x6,x3);
x5=S_subss(x5,v_d(M32(ebp-0x1cu,0)));
M32(ebp-0x10u,0)=x4[0];
M32(ebp-0x14u,0)=x6[0];
M32(ebp-0x18u,0)=x5[0];
Lde9112:;
x1=x4;
x0=x6;
x1=S_mulss(x1,x4);
x0=S_mulss(x0,x6);
x0=S_addss(x0,x1);
x1=x5;
x1=S_mulss(x1,x5);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xde9134)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(0x398fe6cu,0));
x2=S_divss(x2,x0);
x0=v_d(M32(0x399a9d0u,0));
x1=v_d(M32(ebp-0x4u,0));
x4=x2;
x6=v_d(M32(ebp-0xcu,0));
x1=S_xorps(x1,x0);
x4=S_mulss(x4,v_d(M32(ebp-0x14u,0)));
x6=S_xorps(x6,x0);
x7=v_d(M32(ebp-0x8u,0));
x5=x2;
x2=S_mulss(x2,v_d(M32(ebp-0x18u,0)));
x7=S_xorps(x7,x0);
x5=S_mulss(x5,v_d(M32(ebp-0x10u,0)));
x3=x1;
x0=x6;
M32(ebp-0x4u,0)=x1[0];
x0=S_mulss(x0,x4);
x1=x7;
x3=S_mulss(x3,x2);
M32(ebp-0x18u,0)=x2[0];
x2=x6;
x2=S_mulss(x2,x5);
x3=S_subss(x3,x0);
x1=S_mulss(x1,x4);
x0=x7;
M32(edi,0)=x5[0];
x0=S_mulss(x0,v_d(M32(ebp-0x18u,0)));
M32(edi,12)=x4[0];
M32(edi,4)=x3[0];
x2=S_subss(x2,x0);
M32(edi,8)=x7[0];
x0=v_d(M32(ebp-0x4u,0));
x0=S_mulss(x0,x5);
M32(edi,32)=x6[0];
M32(edi,16)=x2[0];
x1=S_subss(x1,x0);
x0=v_d(M32(ebp-0x18u,0));
M32(edi,24)=x0[0];
x0=v_d(M32(ebp-0x4u,0));
M32(edi,20)=x0[0];
M32(edi,28)=x1[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_de9200(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;double da=0,db=0;
Lde9200:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
x0=v_d(M32(ebp,16));
esp=esp-0x68u;
{double a=v_f(x0),b=MF(0x398fe6cu,0);da=a;db=b;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lde9243;}
Lde921f:;
ecx=M32(ebp,12);
eax=M32(ebp,8);
x0=MV(ecx,0);
MV(eax,0)=x0;
x0=MV(ecx,16);
MV(eax,16)=x0;
x0=MV(ecx,32);
MV(eax,32)=x0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
Lde9243:;
{double a=v_f(x0),b=MF(0x3934bb8u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lde9271;}
Lde9250:;
eax=M32(ebp,8);
x0=MV(edi,0);
MV(eax,0)=x0;
x0=MV(edi,16);
MV(eax,16)=x0;
x0=MV(edi,32);
MV(eax,32)=x0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
Lde9271:;
esp-=4;M32(esp,0)=edi;
ecx=(esp+36);
CP(0xde927b)g_esp=esp;eax=f_de9930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,12);
ecx=(esp+16);
esp-=4;M32(esp,0)=esi;
CP(0xde9288)g_esp=esp;eax=f_de9930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(esp,16);
edx=(esp+32);
esp=esp-0x14u;
x3=v_d(M32(ebp,16));
ecx=(esp+80);
eax=esp;
M32(esp,16)=0x3a83126fu;
MV(eax,0)=x0;
g_x3=x3;CP(0xde92af)g_esp=esp;eax=f_de9d50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
x0=v_d(M32(esi,40));
eax=(esp+80);
x0=S_subss(x0,v_d(M32(edi,40)));
x4=v_d(M32(ebp,16));
ecx=(esp+96);
x3=v_d(M32(esi,36));
esp=esp+0x14u;
x3=S_subss(x3,v_d(M32(edi,36)));
x0=S_mulss(x0,x4);
esp-=4;M32(esp,0)=eax;
x3=S_mulss(x3,x4);
x0=S_addss(x0,v_d(M32(edi,40)));
x3=S_addss(x3,v_d(M32(edi,36)));
M32(esp,16)=x0[0];
x0=v_d(M32(esi,44));
x0=S_subss(x0,v_d(M32(edi,44)));
MV(esp,36)=x3;
x0=S_mulss(x0,x4);
x0=S_addss(x0,v_d(M32(edi,44)));
M32(esp,28)=x0[0];
CP(0xde930f)g_esp=esp;eax=f_de2550(ecx,0);esp+=8;edx=RG(edx);x4=g_x4;x7=g_x7;
edx=M32(ebp,8);
x1=MV(esp,32);
ecx=M32(esp,24);
x0=MV(eax,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
MV(edx,0)=x0;
x0=MV(eax,16);
eax=M32(eax,32);
MV(edx,16)=x0;
M32(edx,32)=eax;
eax=edx;
x0=v_d(M32(esp,4));
x1=S_unpcklps(x1,x0);
M64(edx,36)=v_lo64(x1);
M32(edx,44)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_de9350(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
Lde9350:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x20u;
eax=M32(ebp,12);
x6=MV(ecx,0);
x7=MV(ecx,16);
x3=MV(eax,0);
x5=MV(eax,16);
x0=MV(eax,32);
x1=x3;
x2=x6;
MV(esp,0)=x0;
x1=S_shufps(x1,x5,79);
x5=S_shufps(x5,x0,78);
x0=x6;
x0=S_shufps(x0,x6,0);
x0=S_mulps(x0,x3);
x2=S_shufps(x2,x6,85);
x1=S_shufps(x1,x1,56);
x2=S_mulps(x2,x1);
x4=MV(ecx,32);
x2=S_addps(x2,x0);
x0=x6;
x0=S_shufps(x0,x6,170);
x6=x7;
x0=S_mulps(x0,x5);
x6=S_shufps(x6,x7,0);
x6=S_mulps(x6,x1);
x2=S_addps(x2,x0);
MV(esp,16)=x2;
x2=MV(ecx,0);
x0=x2;
x0=S_shufps(x0,x2,255);
x2=x4;
x0=S_mulps(x0,x3);
x2=S_shufps(x2,x4,0);
x4=x7;
x4=S_shufps(x4,x7,255);
x4=S_mulps(x4,x1);
x6=S_addps(x6,x0);
x0=x7;
x0=S_shufps(x0,x7,85);
x0=S_mulps(x0,x5);
x1=MV(eax,32);
x6=S_addps(x6,x0);
x0=x7;
x0=S_shufps(x0,x7,170);
x0=S_mulps(x0,x3);
x4=S_addps(x4,x0);
x0=x2;
x0=S_mulps(x0,x5);
x5=MV(ecx,0);
x4=S_addps(x4,x0);
x3=x5;
x0=x1;
x3=S_shufps(x3,x7,197);
x0=S_shufps(x0,x1,170);
x1=x5;
x3=S_shufps(x3,x3,248);
x3=S_mulps(x3,x0);
x0=MV(eax,32);
x1=S_shufps(x1,x7,172);
x0=S_shufps(x0,MV(esp,0),85);
x1=S_mulps(x1,x0);
x0=MV(eax,32);
eax=M32(ebp,8);
x5=S_shufps(x5,x7,90);
x0=S_shufps(x0,x0,255);
x3=S_addps(x3,x1);
x1=MV(esp,16);
x5=S_shufps(x5,x2,8);
x5=S_mulps(x5,x0);
x0=MV(ecx,32);
x3=S_addps(x3,x5);
x0=S_shufps(x0,x0,57);
x3=S_addps(x3,x0);
x0=x1;
x0=S_shufps(x0,x6,10);
x6=S_shufps(x6,x4,73);
x1=S_shufps(x1,x0,132);
MV(eax,0)=x1;
x4=S_shufps(x4,x3,10);
MV(eax,16)=x6;
x4=S_shufps(x4,x3,152);
MV(eax,32)=x4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_x3=x3;g_x4=x4;g_x6=x6;g_x7=x7;return eax;
}
u32 f_de9480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
Lde9480:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
eax=M32(ebp,12);
x4=MV(ecx,0);
x6=MV(ecx,16);
x2=MV(eax,0);
x3=MV(eax,16);
x0=MV(eax,32);
x1=x2;
x7=x4;
x1=S_shufps(x1,x3,79);
x3=S_shufps(x3,x0,78);
x0=x4;
x0=S_shufps(x0,x4,0);
x0=S_mulps(x0,x2);
x7=S_shufps(x7,x4,255);
x1=S_shufps(x1,x1,56);
x7=S_mulps(x7,x1);
x5=MV(ecx,32);
x7=S_addps(x7,x0);
x0=x6;
x0=S_shufps(x0,x6,170);
x0=S_mulps(x0,x3);
x7=S_addps(x7,x0);
x0=MV(ecx,16);
x6=S_shufps(x6,x0,0);
x0=x4;
x0=S_shufps(x0,x4,85);
x4=MV(ecx,16);
x0=S_mulps(x0,x2);
x6=S_mulps(x6,x1);
x6=S_addps(x6,x0);
x0=x4;
x0=S_shufps(x0,x4,255);
x0=S_mulps(x0,x3);
x6=S_addps(x6,x0);
x0=MV(ecx,16);
x4=S_shufps(x4,x0,85);
x4=S_mulps(x4,x1);
x1=MV(ecx,0);
x0=x1;
x0=S_shufps(x0,x1,170);
x0=S_mulps(x0,x2);
x2=x5;
x2=S_shufps(x2,x5,170);
x4=S_addps(x4,x0);
x0=x5;
x0=S_shufps(x0,x5,0);
x0=S_mulps(x0,x3);
x3=MV(ecx,0);
x4=S_addps(x4,x0);
x0=MV(ecx,16);
x1=S_shufps(x1,x0,79);
x0=S_shufps(x0,x5,78);
MV(esp,0)=x0;
x0=x5;
x0=S_shufps(x0,x5,85);
x0=S_mulps(x0,x3);
x1=S_shufps(x1,x1,56);
x2=S_mulps(x2,x1);
x5=S_shufps(x5,x5,255);
x5=S_mulps(x5,MV(esp,0));
x2=S_addps(x2,x0);
x2=S_addps(x2,x5);
x5=MV(eax,32);
eax=M32(ebp,8);
x3=x5;
x0=x5;
x3=S_shufps(x3,x5,170);
x3=S_mulps(x3,x1);
x1=MV(ecx,0);
x0=S_shufps(x0,x5,85);
x0=S_mulps(x0,x1);
x5=S_shufps(x5,x5,255);
x5=S_mulps(x5,MV(esp,0));
x3=S_addps(x3,x0);
x0=x7;
x0=S_shufps(x0,x6,10);
x7=S_shufps(x7,x0,132);
MV(eax,0)=x7;
x3=S_addps(x3,x5);
x6=S_shufps(x6,x4,73);
x3=S_subps(x3,x2);
x4=S_shufps(x4,x3,10);
x4=S_shufps(x4,x3,152);
MV(eax,16)=x6;
MV(eax,32)=x4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_x3=x3;g_x4=x4;g_x6=x6;g_x7=x7;return eax;
}
u32 f_de95c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
Lde95c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x30u;
eax=M32(ebp,12);
x0=MV(ecx,16);
x3=MV(eax,32);
x6=MV(eax,0);
x4=MV(eax,16);
MV(esp,32)=x0;
x2=x6;
x2=S_shufps(x2,x4,79);
x0=x3;
x0=S_shufps(x0,x3,170);
x1=x3;
x2=S_shufps(x2,x2,56);
x5=x6;
x2=S_mulps(x2,x0);
x0=x3;
x0=S_shufps(x0,x3,85);
x0=S_mulps(x0,x6);
x1=S_shufps(x1,x3,255);
x5=S_shufps(x5,x4,172);
x2=S_addps(x2,x0);
x0=x4;
x0=S_shufps(x0,x3,78);
x1=S_mulps(x1,x0);
x0=(V){0,0,0,0};
x2=S_addps(x2,x1);
x1=x6;
x1=S_shufps(x1,x4,197);
x1=S_shufps(x1,x1,248);
x6=S_shufps(x6,x4,90);
x4=MV(ecx,16);
x0=S_subps(x0,x2);
x6=S_shufps(x6,x3,8);
x2=MV(ecx,0);
MV(esp,0)=x6;
x7=x2;
MV(esp,16)=x0;
x0=x2;
x0=S_shufps(x0,x2,0);
x0=S_mulps(x0,x5);
x7=S_shufps(x7,x2,85);
x7=S_mulps(x7,x1);
x7=S_addps(x7,x0);
x0=x2;
x0=S_shufps(x0,x2,170);
x0=S_mulps(x0,x6);
x6=x2;
x6=S_shufps(x6,x2,255);
x6=S_mulps(x6,x5);
x7=S_addps(x7,x0);
x0=x4;
x0=S_shufps(x0,x4,0);
x0=S_mulps(x0,x1);
x6=S_addps(x6,x0);
x0=x4;
x0=S_shufps(x0,x4,85);
x0=S_mulps(x0,MV(esp,0));
x6=S_addps(x6,x0);
x0=MV(ecx,32);
x2=x0;
x2=S_shufps(x2,x0,0);
x0=MV(ecx,16);
x4=S_shufps(x4,x0,255);
x4=S_mulps(x4,x1);
x1=MV(ecx,16);
x0=S_shufps(x0,x1,170);
x1=MV(ecx,0);
x0=S_mulps(x0,x5);
x5=MV(esp,16);
x3=x5;
x3=S_shufps(x3,x5,0);
x4=S_addps(x4,x0);
x0=x2;
x0=S_mulps(x0,MV(esp,0));
x4=S_addps(x4,x0);
x0=MV(ecx,16);
x1=S_shufps(x1,x0,197);
x0=MV(ecx,0);
x1=S_shufps(x1,x1,248);
x0=S_shufps(x0,MV(esp,32),172);
x3=S_mulps(x3,x0);
x0=x5;
x0=S_shufps(x0,x5,85);
x1=S_mulps(x1,x0);
eax=M32(ebp,8);
x0=MV(ecx,16);
x5=S_shufps(x5,x5,170);
x3=S_addps(x3,x1);
x1=MV(ecx,0);
x1=S_shufps(x1,x0,90);
x0=MV(ecx,32);
x1=S_shufps(x1,x2,8);
x1=S_mulps(x1,x5);
x0=S_shufps(x0,x0,57);
x3=S_addps(x3,x1);
x3=S_addps(x3,x0);
x0=x7;
x0=S_shufps(x0,x6,10);
x6=S_shufps(x6,x4,73);
x7=S_shufps(x7,x0,132);
MV(eax,0)=x7;
x4=S_shufps(x4,x3,10);
x4=S_shufps(x4,x3,152);
MV(eax,16)=x6;
MV(eax,32)=x4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_de9740(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};
Lde9740:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
x4=MV(ecx,32);
eax=M32(ebp,8);
x6=MV(ecx,0);
x5=MV(ecx,16);
x0=x6;
x2=x4;
x0=S_shufps(x0,x5,79);
x1=x4;
x0=S_shufps(x0,x0,56);
x3=(V){0,0,0,0};
x2=S_shufps(x2,x4,170);
x2=S_mulps(x2,x0);
x0=x4;
x0=S_shufps(x0,x4,85);
x0=S_mulps(x0,x6);
x1=S_shufps(x1,x4,255);
x2=S_addps(x2,x0);
x0=x5;
x0=S_shufps(x0,x4,78);
x1=S_mulps(x1,x0);
x2=S_addps(x2,x1);
x1=x6;
x1=S_shufps(x1,x5,172);
x0=x1;
x3=S_subps(x3,x2);
x2=x6;
x2=S_shufps(x2,x5,197);
x6=S_shufps(x6,x5,90);
x2=S_shufps(x2,x2,248);
x6=S_shufps(x6,x4,8);
x0=S_shufps(x0,x2,10);
x2=S_shufps(x2,x6,73);
x1=S_shufps(x1,x0,132);
x6=S_shufps(x6,x3,10);
MV(eax,0)=x1;
x6=S_shufps(x6,x3,152);
MV(eax,16)=x2;
MV(eax,32)=x6;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;return eax;
}
u32 f_de97e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
Lde97e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x20u;
eax=M32(ebp,12);
x6=MV(ecx,0);
x0=MV(ecx,16);
x7=MV(eax,8);
x1=MV(eax,0);
eax=M32(ebp,8);
x7=S_shufps(x7,x7,249);
x3=x6;
x2=x7;
x3=S_shufps(x3,x0,197);
x2=S_addps(x2,x1);
x3=S_shufps(x3,x3,248);
x7=S_subps(x7,x1);
x4=x6;
x1=MV(ecx,32);
M32(eax,16)=0x0u;
x4=S_shufps(x4,x0,172);
x2=S_mulps(x2,MV(0x397eeb0u,0));
M32(eax,20)=0x0u;
x7=S_mulps(x7,MV(0x397eeb0u,0));
x6=S_shufps(x6,x0,90);
x5=x2;
x6=S_shufps(x6,x1,8);
x5=S_shufps(x5,x2,85);
x0=x2;
x0=S_shufps(x0,x2,0);
x0=S_mulps(x0,x4);
x5=S_mulps(x5,x3);
x2=S_shufps(x2,x2,170);
x2=S_mulps(x2,x6);
x5=S_addps(x5,x0);
x1=S_shufps(x1,x1,57);
x5=S_addps(x5,x2);
x2=MV(0x399a9d0u,0);
x0=x2;
x0=S_andnps(x0,x3);
x5=S_addps(x5,x1);
x1=x7;
x1=S_shufps(x1,x7,0);
MV(esp,16)=x5;
x5=x7;
x5=S_shufps(x5,x7,85);
x5=S_mulps(x5,x0);
x0=x2;
x0=S_andnps(x0,x4);
x7=S_shufps(x7,x7,170);
x4=MV(esp,16);
x2=S_andnps(x2,x6);
x1=S_mulps(x1,x0);
x7=S_mulps(x7,x2);
x5=S_addps(x5,x1);
x5=S_addps(x5,x7);
x3=x5;
x3=S_addps(x3,x4);
x4=S_subps(x4,x5);
x0=x3;
x2=x3;
x0=S_shufps(x0,x3,170);
x1=x4;
M32(esp,24)=x0[0];
x0=x4;
x0=S_shufps(x0,x4,170);
x1=S_shufps(x1,x4,85);
x2=S_shufps(x2,x3,85);
x4=S_unpcklps(x4,x1);
M32(esp,12)=x0[0];
ecx=M32(esp,12);
M64(eax,0)=v_lo64(x4);
x3=S_unpcklps(x3,x2);
M32(eax,8)=ecx;
ecx=M32(esp,24);
M64(eax,12)=v_lo64(x3);
M32(eax,20)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_de9910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lde9910:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3d003e0u;
esp-=4;M32(esp,0)=0x37d846cu;
SG(edi);CP(0xde9928)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_de9930(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
Lde9930:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
x0=v_d(M32(esi,0));
x2=v_d(M32(esi,16));
x1=x0;
x3=v_d(M32(esi,32));
x1=S_addss(x1,x2);
x1=S_addss(x1,x3);
{double a=v_f(x1),b=MF(0x3934bb8u,0);da=a;db=b;}
if((!(da>db))){goto Lde99dc;}
Lde996f:;
x1=S_addss(x1,v_d(M32(0x398fe6cu,0)));
x0=x1;
g_x0=x0;CP(0xde997f)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(0x398fc00u,0));
x1=x0;
x1=S_mulss(x1,x2);
eax=edi;
x2=S_divss(x2,x0);
M32(edi,12)=x1[0];
x0=v_d(M32(esi,28));
x0=S_subss(x0,v_d(M32(esi,20)));
x0=S_mulss(x0,x2);
M32(edi,0)=x0[0];
x0=v_d(M32(esi,8));
x0=S_subss(x0,v_d(M32(esi,24)));
x0=S_mulss(x0,x2);
M32(edi,4)=x0[0];
x0=v_d(M32(esi,12));
x0=S_subss(x0,v_d(M32(esi,4)));
x0=S_mulss(x0,x2);
M32(edi,8)=x0[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
Lde99dc:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto Lde9a4e;}
Lde99e1:;
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto Lde9a4e;}
Lde99e6:;
x0=S_addss(x0,v_d(M32(0x398fe6cu,0)));
x0=S_subss(x0,x2);
x0=S_subss(x0,x3);
g_x0=x0;CP(0xde99fb)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_xorps(x0,MV(0x399a9d0u,0));
x2=v_d(M32(0x398fc00u,0));
x1=x0;
x1=S_mulss(x1,x2);
x2=S_divss(x2,x0);
M32(edi,0)=x1[0];
x0=v_d(M32(esi,12));
x0=S_addss(x0,v_d(M32(esi,4)));
x0=S_mulss(x0,x2);
M32(edi,4)=x0[0];
x0=v_d(M32(esi,24));
x0=S_addss(x0,v_d(M32(esi,8)));
x0=S_mulss(x0,x2);
M32(edi,8)=x0[0];
x0=v_d(M32(esi,28));
x0=S_subss(x0,v_d(M32(esi,20)));
goto Lde9b21;
Lde9a4e:;
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto Lde9abb;}
Lde9a53:;
x2=S_addss(x2,v_d(M32(0x398fe6cu,0)));
x2=S_subss(x2,x0);
x2=S_subss(x2,x3);
x0=x2;
g_x0=x0;CP(0xde9a6b)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_xorps(x0,MV(0x399a9d0u,0));
x2=v_d(M32(0x398fc00u,0));
x1=x0;
x1=S_mulss(x1,x2);
x2=S_divss(x2,x0);
M32(edi,4)=x1[0];
x0=v_d(M32(esi,4));
x0=S_addss(x0,v_d(M32(esi,12)));
x0=S_mulss(x0,x2);
M32(edi,0)=x0[0];
x0=v_d(M32(esi,28));
x0=S_addss(x0,v_d(M32(esi,20)));
x0=S_mulss(x0,x2);
M32(edi,8)=x0[0];
x0=v_d(M32(esi,8));
x0=S_subss(x0,v_d(M32(esi,24)));
goto Lde9b21;
Lde9abb:;
x3=S_addss(x3,v_d(M32(0x398fe6cu,0)));
x3=S_subss(x3,x0);
x3=S_subss(x3,x2);
x0=x3;
g_x0=x0;CP(0xde9ad3)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_xorps(x0,MV(0x399a9d0u,0));
x2=v_d(M32(0x398fc00u,0));
x1=x0;
x1=S_mulss(x1,x2);
x2=S_divss(x2,x0);
M32(edi,8)=x1[0];
x0=v_d(M32(esi,24));
x0=S_addss(x0,v_d(M32(esi,8)));
x0=S_mulss(x0,x2);
M32(edi,0)=x0[0];
x0=v_d(M32(esi,28));
x0=S_addss(x0,v_d(M32(esi,20)));
x0=S_mulss(x0,x2);
M32(edi,4)=x0[0];
x0=v_d(M32(esi,12));
x0=S_subss(x0,v_d(M32(esi,4)));
Lde9b21:;
x0=S_mulss(x0,x2);
eax=edi;
M32(edi,12)=x0[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
}
u32 f_de9b40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
Lde9b40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
x5=v_d(M32(ecx,0));
x3=v_d(M32(ecx,8));
x0=x5;
x6=v_d(M32(ecx,4));
x0=S_addss(x0,x5);
x2=x3;
M32(ebp-0x4u,0)=x3[0];
x2=S_addss(x2,x3);
eax=M32(ebp,8);
x3=x5;
M32(ebp-0x8u,0)=x6[0];
x1=x6;
x4=x5;
x3=S_mulss(x3,x0);
x1=S_addss(x1,x6);
x5=S_mulss(x5,x2);
M32(ebp-0x10u,0)=x3[0];
x3=v_d(M32(ecx,12));
x7=x3;
x6=S_mulss(x6,x1);
x7=S_mulss(x7,x0);
x0=v_d(M32(ebp-0x8u,0));
x0=S_mulss(x0,x2);
x4=S_mulss(x4,x1);
M32(ebp-0xcu,0)=x5[0];
x5=x3;
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(ebp-0x4u,0));
x0=S_mulss(x0,x2);
x5=S_mulss(x5,x1);
x1=x0;
M32(ebp-0x4u,0)=x0[0];
x1=S_addss(x1,x6);
x3=S_mulss(x3,x2);
x2=v_d(M32(0x398fe6cu,0));
x0=x2;
x6=S_addss(x6,v_d(M32(ebp-0x10u,0)));
x0=S_subss(x0,x1);
x1=v_d(M32(ebp-0x4u,0));
x1=S_addss(x1,v_d(M32(ebp-0x10u,0)));
M32(eax,0)=x0[0];
x0=x4;
x0=S_subss(x0,x3);
x3=S_addss(x3,x4);
M32(eax,4)=x0[0];
x0=x5;
x0=S_addss(x0,v_d(M32(ebp-0xcu,0)));
M32(eax,12)=x3[0];
M32(eax,8)=x0[0];
x0=x2;
x0=S_subss(x0,x1);
x1=v_d(M32(ebp-0x8u,0));
x2=S_subss(x2,x6);
M32(eax,16)=x0[0];
x0=x1;
x0=S_subss(x0,x7);
M32(eax,32)=x2[0];
x1=S_addss(x1,x7);
M32(eax,20)=x0[0];
x0=v_d(M32(ebp-0xcu,0));
x0=S_subss(x0,x5);
M32(eax,28)=x1[0];
M32(eax,24)=x0[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_de9c60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6=g_x6;V x7=g_x7;u32 fa=0,fb=0;double da=0,db=0;
Lde9c60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=esi;
esi=ecx;
x1=v_d(M32(esi,12));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto Lde9c9e;}
Lde9c79:;
x0=MV(esi,0);
esi=M32(ebp,8);
ecx=(esp+8);
esp-=4;M32(esp,0)=esi;
x0=S_xorps(x0,MV(0x399a9d0u,0));
MV(esp,12)=x0;
g_x2=x2;g_x3=x3;g_x4=x4;g_x6=x6;g_x7=x7;CP(0xde9c95)g_esp=esp;eax=f_de9c60(ecx,0);esp+=8;edx=RG(edx);
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
Lde9c9e:;
{u8 a=M8(0x3d003e0u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lde9cbf;}
Lde9ca7:;
x0=v_d(M32(0x3990f4cu,0));
x0=S_maxss(x0,x1);
x1=v_d(M32(0x398fe6cu,0));
x1=S_minss(x1,x0);
Lde9cbf:;
x0=x1;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x6=x6;g_x7=x7;CP(0xde9cc7)g_esp=esp;eax=f_c7c400(0,0);esp+=4;edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398f7b0u,0));
x2=x0;
x2=S_andps(x2,MV(0x399a940u,0));
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
M32(esp,4)=x0[0];
if((!(da>db))){goto Lde9cfe;}
Lde9ce4:;
x0=S_mulss(x0,x0);
x1=v_d(M32(0x398fe6cu,0));
x0=S_divss(x0,v_d(M32(0x3990974u,0)));
x1=S_subss(x1,x0);
goto Lde9d0c;
Lde9cfe:;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xde9d03)g_esp=esp;eax=f_9b5820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x1=x0;
x1=S_divss(x1,v_d(M32(esp,4)));
Lde9d0c:;
x3=v_d(M32(0x39905bcu,0));
x3=S_divss(x3,x1);
eax=M32(ebp,8);
x1=v_d(M32(esi,4));
x2=v_d(M32(esi,8));
x0=x3;
x0=S_mulss(x0,v_d(M32(esi,0)));
esi=M32(esp,0);esp+=4;
M32(eax,0)=x0[0];
x0=x3;
x0=S_mulss(x0,x1);
x3=S_mulss(x3,x2);
M32(eax,4)=x0[0];
M32(eax,8)=x3[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_de9d50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
Lde9d50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x38u;
x1=v_d(M32(ebp,12));
x0=x3;
x3=v_d(M32(ebp,8));
x2=x1;
x5=v_d(M32(ebp,16));
x7=(V){0,0,0,0};
x6=v_d(M32(ebp,20));
M32(esp,4)=x0[0];
x0=S_shufps(x0,x0,0);
MV(esp,24)=x0;
x0=x3;
esp-=4;M32(esp,0)=esi;
esi=edx;
x4=v_d(M32(0x3990f4cu,0));
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,8)=x7[0];
x0=S_mulss(x0,v_d(M32(esi,0)));
x2=S_mulss(x2,v_d(M32(esi,4)));
x2=S_addss(x2,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(esi,8)));
x2=S_addss(x2,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(esi,12)));
x2=S_addss(x2,x0);
{double a=v_f(x7),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto Lde9df1;}
Lde9dc6:;
x2=S_xorps(x2,MV(0x399a9d0u,0));
x3=S_mulss(x3,x4);
x1=S_mulss(x1,x4);
x5=S_mulss(x5,x4);
x6=S_mulss(x6,x4);
M32(ebp,8)=x3[0];
M32(ebp,12)=x1[0];
M32(ebp,16)=x5[0];
M32(ebp,20)=x6[0];
Lde9df1:;
x3=v_d(M32(0x398fe6cu,0));
x0=v_d(M32(ebp,24));
x1=x3;
x1=S_subss(x1,x2);
MV(esp,16)=x3;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto Lde9e87;}
Lde9e0f:;
x0=MV(esi,0);
x1=x3;
x1=S_subss(x1,v_d(M32(esp,12)));
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x0);
x0=MV(ebp,8);
x0=S_mulps(x0,MV(esp,32));
x1=S_addps(x1,x0);
MV(edi,0)=x1;
x2=v_d(M32(edi,4));
x0=v_d(M32(edi,0));
x3=v_d(M32(edi,12));
x0=S_mulss(x0,x0);
x2=S_mulss(x2,x2);
MV(esp,32)=x1;
x1=v_d(M32(edi,8));
x0=S_addss(x0,x2);
x1=S_mulss(x1,x1);
x3=S_mulss(x3,x3);
x0=S_addss(x0,x1);
x0=S_addss(x0,x3);
g_x0=x0;CP(0xde9e6a)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=MV(esp,16);
eax=edi;
x1=S_divss(x1,x0);
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,MV(esp,32));
MV(edi,0)=x1;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x4=x4;g_x7=x7;return eax;
Lde9e87:;
{double a=v_f(x4),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto Lde9e96;}
Lde9e8c:;
x7=v_d(M32(0x39907e8u,0));
goto Lde9eb3;
Lde9e96:;
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
if((da>=db)){goto Lde9eb9;}
Lde9e9b:;
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x2);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x6=x6;g_x7=x7;CP(0xde9ea7)g_esp=esp;eax=f_26e1c50(0,0);esp+=4;edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
x3=MV(esp,16);
x7=(V){0,0,0,0};
x7=S_cvtsd2ss(x7,x0);
Lde9eb3:;
M32(esp,8)=x7[0];
Lde9eb9:;
x0=x3;
x0=S_subss(x0,v_d(M32(esp,12)));
x0=S_mulss(x0,x7);
x0=S_cvtss2sd(x0,x0);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xde9ecf)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
MV(esp,48)=x0;
x0=v_d(M32(esp,8));
x0=S_mulss(x0,v_d(M32(esp,12)));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xde9eec)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
MV(esp,32)=x0;
x0=v_d(M32(esp,8));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xde9f03)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=MV(esp,16);
eax=edi;
x1=MV(esp,32);
x2=MV(esp,48);
x0=S_cvtsd2ss(x0,x0);
x1=S_shufps(x1,x1,0);
x3=S_divss(x3,x0);
x0=MV(ebp,8);
x2=S_shufps(x2,x2,0);
x1=S_mulps(x1,x0);
x0=MV(esi,0);
x3=S_shufps(x3,x3,0);
x2=S_mulps(x2,x0);
x1=S_addps(x1,x2);
x1=S_mulps(x1,x3);
MV(edi,0)=x1;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x4=x4;g_x7=x7;return eax;
}
u32 f_de9f50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
Lde9f50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
x3=v_d(M32(eax,8));
x6=v_d(M32(eax,0));
x5=v_d(M32(eax,4));
eax=M32(ebp,16);
x3=S_subss(x3,v_d(M32(esi,8)));
x6=S_subss(x6,v_d(M32(esi,0)));
x5=S_subss(x5,v_d(M32(esi,4)));
x2=v_d(M32(eax,4));
x2=S_subss(x2,v_d(M32(esi,4)));
x1=v_d(M32(eax,8));
x1=S_subss(x1,v_d(M32(esi,8)));
x4=v_d(M32(eax,0));
x4=S_subss(x4,v_d(M32(esi,0)));
M32(ebp,8)=x2[0];
x0=x2;
x0=S_mulss(x0,x3);
x7=x1;
x1=S_mulss(x1,x6);
x2=x4;
x7=S_mulss(x7,x5);
x2=S_mulss(x2,x3);
x3=v_d(M32(ebp,8));
x7=S_subss(x7,x0);
x3=S_mulss(x3,x6);
x2=S_subss(x2,x1);
x4=S_mulss(x4,x5);
x1=x7;
M32(ebp,12)=x7[0];
x1=S_mulss(x1,x7);
x3=S_subss(x3,x4);
M32(ebp,16)=x2[0];
x0=x2;
x0=S_mulss(x0,x2);
M32(ebp,8)=x3[0];
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xdea015)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
eax=edi;
x1=S_divss(x1,x0);
x2=v_d(M32(ebp,12));
x0=v_d(M32(ebp,16));
x3=v_d(M32(ebp,8));
x2=S_mulss(x2,x1);
x0=S_mulss(x0,x1);
x3=S_mulss(x3,x1);
M32(edi,0)=x2[0];
M32(edi,4)=x0[0];
M32(edi,8)=x3[0];
x2=S_mulss(x2,v_d(M32(esi,0)));
x0=S_mulss(x0,v_d(M32(esi,4)));
x3=S_mulss(x3,v_d(M32(esi,8)));
x2=S_addss(x2,x0);
x2=S_addss(x2,x3);
M32(edi,12)=x2[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_x7=x7;return eax;
}
u32 f_dea070(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
Ldea070:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
x1=v_d(M32(eax,0));
x3=v_d(M32(eax,4));
x0=x1;
x2=v_d(M32(eax,8));
x0=S_mulss(x0,x1);
M32(ebp,8)=x1[0];
x1=x3;
x1=S_mulss(x1,x3);
M32(ebp-0x4u,0)=x3[0];
M32(ebp-0x8u,0)=x2[0];
x0=S_addss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xdea0cf)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
eax=M32(ebp,12);
x0=v_d(M32(ebp,8));
x3=v_d(M32(ebp-0x4u,0));
x2=v_d(M32(ebp-0x8u,0));
x3=S_mulss(x3,x1);
x0=S_mulss(x0,x1);
x2=S_mulss(x2,x1);
M32(esi,4)=x3[0];
M32(esi,0)=x0[0];
M32(esi,8)=x2[0];
x3=S_mulss(x3,v_d(M32(eax,4)));
x0=S_mulss(x0,v_d(M32(eax,0)));
x2=S_mulss(x2,v_d(M32(eax,8)));
eax=esi;
x3=S_addss(x3,x0);
x3=S_addss(x3,x2);
M32(esi,12)=x3[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_dea130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
Ldea130:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
x0=v_q(M64(ecx,0));
M64(edx,0)=v_lo64(x0);
eax=M32(ecx,8);
M32(edx,8)=eax;
x0=v_d(M32(ecx,12));
x0=S_xorps(x0,MV(0x399a9d0u,0));
eax=M32(ebp,12);
x0=S_cvtss2sd(x0,x0);
M64(eax,0)=v_lo64(x0);
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_dea160(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
Ldea160:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
x3=v_d(M32(ecx,16));
x2=v_d(M32(ecx,12));
x4=v_d(M32(ecx,20));
x5=x2;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
edx=M32(ebp,8);
x0=v_q(M64(esi,0));
eax=M32(esi,8);
M64(ebp-0xcu,0)=v_lo64(x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(ebp-0x8u,0)));
M32(ebp-0x4u,0)=eax;
x5=S_mulss(x5,v_d(M32(ebp-0xcu,0)));
x5=S_addss(x5,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
x5=S_addss(x5,x0);
x0=v_d(M32(0x398f76cu,0));
x1=x5;
x1=S_andps(x1,MV(0x399a940u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto Ldea233;}
Ldea1c2:;
x6=v_d(M32(ecx,4));
x7=v_d(M32(ecx,0));
x0=x6;
x0=S_mulss(x0,v_d(M32(ebp-0x8u,0)));
x1=x7;
x1=S_mulss(x1,v_d(M32(ebp-0xcu,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(ecx,8));
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(esi,12));
x0=S_subss(x0,x1);
x0=S_divss(x0,x5);
{double a=v_f(x0),b=MF(0x3934bb8u,0);da=a;db=b;}
if((!(da>=db))){goto Ldea233;}
Ldea203:;
x2=S_mulss(x2,x0);
eax=edx;
esi=M32(esp,0);esp+=4;
x3=S_mulss(x3,x0);
x4=S_mulss(x4,x0);
x2=S_addss(x2,x7);
x3=S_addss(x3,x6);
x4=S_addss(x4,v_d(M32(ecx,8)));
M32(edx,0)=x2[0];
M32(edx,4)=x3[0];
M32(edx,8)=x4[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
Ldea233:;
M32(edx,8)=0x7f800000u;
eax=edx;
M32(edx,4)=0x7f800000u;
M32(edx,0)=0x7f800000u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_dea250(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;double da=0,db=0;
Ldea250:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esi=ecx;
M32(ebp-0x10u,0)=0x0u;
eax=(ebp-0x10u);
M32(ebp-0xcu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edx=(esi+12);
M32(ebp-0x8u,0)=0x0u;
CP(0xdea27e)g_esp=esp;eax=f_df7200(ecx,edx);esp+=4;edx=RG(edx);x0=g_x0;
esp=esp+0xcu;
M32(ebp-0x4u,0)=x0[0];
{double a=v_f(x0),b=MF(0x3990e68u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Ldea2af;}
Ldea293:;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
CP(0xdea29c)g_esp=esp;eax=f_ded450(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ldea2aa;}
Ldea2a0:;
x0=(V){0,0,0,0};
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);g_x0=x0;return eax;
Ldea2aa:;
x0=v_d(M32(ebp-0x4u,0));
Ldea2af:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);g_x0=x0;return eax;
}
u32 f_dea2c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
Ldea2c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
eax=M32(ebp,12);
x2=v_d(M32(ecx,0));
x3=v_d(M32(ecx,4));
x4=v_d(M32(ecx,8));
x2=S_subss(x2,v_d(M32(eax,0)));
x3=S_subss(x3,v_d(M32(eax,4)));
x4=S_subss(x4,v_d(M32(eax,8)));
eax=M32(ebp,8);
x6=v_d(M32(eax,0));
x5=v_d(M32(eax,4));
x0=x6;
x0=S_mulss(x0,x2);
x1=x5;
x7=v_d(M32(eax,8));
x1=S_mulss(x1,x3);
M32(esp,0)=x5[0];
x1=S_addss(x1,x0);
x0=x7;
x0=S_mulss(x0,x4);
x1=S_addss(x1,x0);
x0=x6;
x0=S_mulss(x0,x1);
x0=S_subss(x0,x2);
x2=v_d(M32(edx,0));
x2=S_mulss(x2,x6);
M32(esp,8)=x0[0];
x0=x5;
x0=S_mulss(x0,x1);
x5=x7;
x5=S_mulss(x5,x1);
x0=S_subss(x0,x3);
x5=S_subss(x5,x4);
M32(esp,4)=x0[0];
x0=v_d(M32(edx,4));
x0=S_mulss(x0,v_d(M32(esp,0)));
x1=v_d(M32(esp,4));
x2=S_addss(x2,x0);
x0=v_d(M32(edx,8));
x0=S_mulss(x0,x7);
x2=S_addss(x2,x0);
x0=v_d(M32(esp,0));
x0=S_mulss(x0,x2);
x6=S_mulss(x6,x2);
x0=S_subss(x0,v_d(M32(edx,4)));
x7=S_mulss(x7,x2);
x6=S_subss(x6,v_d(M32(edx,0)));
x7=S_subss(x7,v_d(M32(edx,8)));
x2=x0;
x3=x2;
x3=S_mulss(x3,x2);
x0=x6;
x0=S_mulss(x0,x6);
x2=S_mulss(x2,x1);
x3=S_addss(x3,x0);
x1=S_mulss(x1,x1);
x0=x7;
x0=S_mulss(x0,x7);
x7=S_mulss(x7,x5);
x3=S_addss(x3,x0);
x5=S_mulss(x5,x5);
x0=v_d(M32(esp,8));
x6=S_mulss(x6,x0);
x0=S_mulss(x0,x0);
x2=S_addss(x2,x6);
M32(esp,12)=x3[0];
x1=S_addss(x1,x0);
x0=v_d(M32(ebp,16));
x0=S_mulss(x0,x0);
x2=S_addss(x2,x7);
x1=S_addss(x1,x5);
x2=S_addss(x2,x2);
x1=S_subss(x1,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(0x39908ecu,0)));
x4=x2;
M32(esp,0)=x2[0];
x4=S_mulss(x4,x2);
x1=S_mulss(x1,x0);
x0=(V){0,0,0,0};
x4=S_subss(x4,x1);
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto Ldea422;}
Ldea41c:;
eax=(eax&0xffffff00u)|(u8)(0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Ldea422:;
x0=S_cvtps2pd(x0,x4);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto Ldea434;}
Ldea42e:;
x0=S_sqrtsd(x0,x0);
goto Ldea439;
Ldea434:;
g_x0=x0;CP(0xdea439)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Ldea439:;
x2=v_d(M32(esp,0));
x1=(V){0,0,0,0};
x3=v_d(M32(esp,12));
x1=S_cvtsd2ss(x1,x0);
eax=M32(ebp,20);
x3=S_addss(x3,x3);
x0=x1;
x0=S_subss(x0,x2);
x2=S_xorps(x2,MV(0x399a9d0u,0));
x2=S_subss(x2,x1);
x0=S_divss(x0,x3);
x2=S_divss(x2,x3);
M32(eax,0)=x0[0];
eax=M32(ebp,24);
M32(eax,0)=x2[0];
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_dea480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ldea480:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x64u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
x0=v_q(M64(esi,0));
eax=M32(esi,8);
M64(ebp-0x40u,0)=v_lo64(x0);
x0=v_q(M64(esi,12));
M64(ebp-0x58u,0)=v_lo64(x0);
x1=v_d(M32(ebp-0x54u,0));
x1=S_subss(x1,v_d(M32(ebp-0x3cu,0)));
x2=v_d(M32(ebp-0x58u,0));
x2=S_subss(x2,v_d(M32(ebp-0x40u,0)));
M32(ebp-0x38u,0)=eax;
eax=M32(esi,20);
x0=x1;
M32(ebp-0x8u,0)=x1[0];
x0=S_mulss(x0,x1);
M32(ebp-0x50u,0)=eax;
M32(ebp-0x60u,0)=x1[0];
x1=x2;
x3=v_d(M32(ebp-0x50u,0));
x3=S_subss(x3,v_d(M32(ebp-0x38u,0)));
x1=S_mulss(x1,x2);
M32(ebp-0xcu,0)=x2[0];
M32(ebp-0x64u,0)=x2[0];
x0=S_addss(x0,x1);
M32(ebp-0x10u,0)=x3[0];
x1=x3;
M32(ebp-0x5cu,0)=x3[0];
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xdea50a)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(ebp-0xcu,0));
x2=x0;
{double a=v_f(x2),b=MF(0x398f76cu,0);da=a;db=b;}
x4=v_d(M32(ebp-0x8u,0));
x5=v_d(M32(ebp-0x10u,0));
M32(ebp,8)=x2[0];
if((!(da>db))){goto Ldea565;}
Ldea52a:;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x2);
x0=x1;
x5=S_mulss(x5,x1);
x3=S_mulss(x3,x0);
x4=S_mulss(x4,x0);
M32(ebp-0xcu,0)=x3[0];
M32(ebp-0x64u,0)=x3[0];
M32(ebp-0x8u,0)=x4[0];
M32(ebp-0x60u,0)=x4[0];
M32(ebp-0x10u,0)=x5[0];
M32(ebp-0x5cu,0)=x5[0];
goto Ldea56d;
Ldea565:;
x2=(V){0,0,0,0};
M32(ebp,8)=x2[0];
Ldea56d:;
x6=v_d(M32(edi,4));
x0=x4;
x0=S_mulss(x0,v_d(M32(edi,16)));
x6=S_subss(x6,v_d(M32(ebp-0x3cu,0)));
x1=v_d(M32(edi,8));
x1=S_subss(x1,v_d(M32(ebp-0x38u,0)));
M32(ebp-0x28u,0)=x2[0];
x2=x3;
x2=S_mulss(x2,v_d(M32(edi,12)));
x7=x6;
x7=S_mulss(x7,x4);
x2=S_addss(x2,x0);
M32(ebp-0x20u,0)=x1[0];
x0=x5;
x0=S_mulss(x0,v_d(M32(edi,20)));
x2=S_addss(x2,x0);
x0=v_d(M32(edi,0));
x0=S_subss(x0,v_d(M32(ebp-0x40u,0)));
M32(ebp-0x1cu,0)=x0[0];
x0=S_mulss(x0,x3);
x7=S_addss(x7,x0);
x0=x1;
x0=S_mulss(x0,x5);
x1=x7;
M32(ebp-0x14u,0)=x7[0];
x1=S_addss(x1,x0);
x7=(V){0,0,0,0};
x0=v_d(M32(ebp-0x1cu,0));
x0=S_mulss(x0,v_d(M32(edi,12)));
M32(ebp-0x14u,0)=x1[0];
x1=x6;
x1=S_mulss(x1,v_d(M32(edi,16)));
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x20u,0));
x0=S_mulss(x0,v_d(M32(edi,20)));
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x14u,0));
x1=S_mulss(x1,x2);
x2=S_mulss(x2,x2);
x0=S_subss(x0,x1);
x1=v_d(M32(0x398fe6cu,0));
x1=S_subss(x1,x2);
x0=S_divss(x0,x1);
M32(ebp-0x14u,0)=x0[0];
x1=v_d(M32(ebp-0x14u,0));
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(0x3990e68u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(ebp-0x18u,0)=x0[0];
if((!(da>db))){goto Ldea6eb;}
Ldea64d:;
x0=v_d(M32(ebp,8));
eax=(ebp-0x24u);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
ecx=(ebp-0x28u);
if((!(da>db))){eax=ecx;}
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
if((da>db)){goto Ldea66d;}
Ldea667:;
x0=v_ss(x0,x7);
goto Ldea671;
Ldea66d:;
x0=v_ss(x0,x0);
Ldea671:;
x2=x4;
x1=x3;
x1=S_mulss(x1,x0);
x3=x5;
x2=S_mulss(x2,x0);
x1=S_subss(x1,v_d(M32(ebp-0x1cu,0)));
x3=S_mulss(x3,x0);
x2=S_subss(x2,x6);
x3=S_subss(x3,v_d(M32(ebp-0x20u,0)));
x4=x1;
x4=S_mulss(x4,v_d(M32(edi,12)));
x0=x2;
x0=S_mulss(x0,v_d(M32(edi,16)));
x4=S_addss(x4,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(edi,20)));
x4=S_addss(x4,x0);
x0=x4;
x6=x4;
x6=S_mulss(x6,v_d(M32(edi,16)));
x0=S_mulss(x0,v_d(M32(edi,12)));
x4=S_mulss(x4,v_d(M32(edi,20)));
x6=S_subss(x6,x2);
x0=S_subss(x0,x1);
x4=S_subss(x4,x3);
x6=S_mulss(x6,x6);
x0=S_mulss(x0,x0);
x4=S_mulss(x4,x4);
x6=S_addss(x6,x0);
x6=S_addss(x6,x4);
goto Ldea709;
Ldea6eb:;
x0=v_d(M32(ebp-0x1cu,0));
x0=S_mulss(x0,x0);
x6=S_mulss(x6,x6);
x6=S_addss(x6,x0);
x0=v_d(M32(ebp-0x20u,0));
x0=S_mulss(x0,x0);
x6=S_addss(x6,x0);
Ldea709:;
x1=v_d(M32(esi,24));
x0=x1;
x0=S_mulss(x0,x1);
{double a=v_f(x6),b=v_f(x0);da=a;db=b;}
M32(ebp-0x24u,0)=x0[0];
if((da>db)){goto Ldeaae5;}
Ldea723:;
eax=M32(edi,8);
edx=(ebp-0x4cu);
x0=v_q(M64(edi,0));
M32(ebp-0x2cu,0)=eax;
eax=M32(edi,20);
M32(ebp-0x44u,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x14u);
M64(ebp-0x34u,0)=v_lo64(x0);
x0=v_q(M64(edi,12));
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x1[0];
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x64u);
M64(ebp-0x4cu,0)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x34u);
M32(ebp-0x14u,0)=0x7f800000u;
M32(ebp-0x20u,0)=0x7f800000u;
CP(0xdea771)g_esp=esp;eax=f_dea2c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ldeaae5;}
Ldea77c:;
fp_push((double)MF(ebp-0x14u,0));
MF(ebp-0x28u,0)=(float)ST(0);fp_pop();
x0=v_d(M32(ebp-0x28u,0));
{double a=v_f(x0),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da!=da||db!=db)?1:0));
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldea9d6;}
Ldea795:;
fp_push((double)MF(ebp-0x20u,0));
MF(ebp-0x28u,0)=(float)ST(0);fp_pop();
x0=v_d(M32(ebp-0x28u,0));
{double a=v_f(x0),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da!=da||db!=db)?1:0));
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldea9d6;}
Ldea7ae:;
x3=v_d(M32(ebp-0x14u,0));
x0=v_d(M32(ebp-0x4cu,0));
x2=v_d(M32(ebp-0x48u,0));
x4=v_d(M32(ebp-0x3cu,0));
x0=S_mulss(x0,x3);
x5=v_d(M32(ebp-0xcu,0));
x2=S_mulss(x2,x3);
x0=S_addss(x0,v_d(M32(ebp-0x34u,0)));
x7=v_d(M32(ebp-0x10u,0));
x2=S_addss(x2,v_d(M32(ebp-0x30u,0)));
x1=v_d(M32(ebp-0x20u,0));
M32(ebp-0x1cu,0)=x3[0];
x0=S_subss(x0,v_d(M32(ebp-0x40u,0)));
M32(ebp-0x20u,0)=x1[0];
x2=S_subss(x2,x4);
M32(ebp-0x10u,0)=x1[0];
x0=S_mulss(x0,x5);
x2=S_mulss(x2,v_d(M32(ebp-0x8u,0)));
x2=S_addss(x2,x0);
x0=v_d(M32(ebp-0x44u,0));
x0=S_mulss(x0,x3);
x3=v_d(M32(ebp-0x48u,0));
x3=S_mulss(x3,x1);
x0=S_addss(x0,v_d(M32(ebp-0x2cu,0)));
x3=S_addss(x3,v_d(M32(ebp-0x30u,0)));
x0=S_subss(x0,v_d(M32(ebp-0x38u,0)));
x3=S_subss(x3,x4);
x0=S_mulss(x0,x7);
x3=S_mulss(x3,v_d(M32(ebp-0x8u,0)));
x2=S_addss(x2,x0);
x0=v_d(M32(ebp-0x4cu,0));
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(ebp-0x34u,0)));
x0=S_subss(x0,v_d(M32(ebp-0x40u,0)));
x0=S_mulss(x0,x5);
x3=S_addss(x3,x0);
x0=v_d(M32(ebp-0x44u,0));
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(ebp-0x2cu,0)));
x0=S_subss(x0,v_d(M32(ebp-0x38u,0)));
x0=S_mulss(x0,x7);
x3=S_addss(x3,x0);
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto Ldea892;}
Ldea875:;
x0=x2;
M32(ebp-0x1cu,0)=x1[0];
x2=x3;
x3=x0;
x0=v_d(M32(ebp-0x14u,0));
M32(ebp-0x10u,0)=x0[0];
M32(ebp-0x20u,0)=x0[0];
Ldea892:;
x0=v_d(M32(0x3990e68u,0));
x1=(V){0,0,0,0};
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(ebp-0x1cu,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
x0=v_d(M32(ebp,8));
if((!(da>db))){goto Ldea8ca;}
Ldea8b1:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto Ldea8ca;}
Ldea8b6:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto Ldea8ca;}
Ldea8bb:;
x5=v_d(M32(ebp-0x1cu,0));
M32(ebp-0x14u,0)=x5[0];
x5=v_d(M32(ebp-0xcu,0));
Ldea8ca:;
x6=v_d(M32(ebp-0x20u,0));
{double a=v_f(x6),b=v_f(x1);da=a;db=b;}
x6=v_d(M32(ebp-0x8u,0));
if((!(da>db))){goto Ldea8ed;}
Ldea8d9:;
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto Ldea8ed;}
Ldea8de:;
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((!(da>=db))){goto Ldea8ed;}
Ldea8e3:;
x0=v_d(M32(ebp-0x10u,0));
M32(ebp-0x18u,0)=x0[0];
Ldea8ed:;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto Ldea953;}
Ldea8f2:;
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto Ldea953;}
Ldea8f7:;
x4=S_subss(x4,v_d(M32(ebp-0x30u,0)));
x0=v_d(M32(ebp-0x40u,0));
x0=S_subss(x0,v_d(M32(ebp-0x34u,0)));
x1=v_d(M32(ebp-0x48u,0));
x1=S_mulss(x1,x6);
x4=S_mulss(x4,x6);
x0=S_mulss(x0,x5);
x4=S_addss(x4,x0);
x0=v_d(M32(ebp-0x38u,0));
x0=S_subss(x0,v_d(M32(ebp-0x2cu,0)));
x0=S_mulss(x0,x7);
x4=S_addss(x4,x0);
x0=v_d(M32(ebp-0x4cu,0));
x0=S_mulss(x0,x5);
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x44u,0));
x0=S_mulss(x0,x7);
x1=S_addss(x1,x0);
x4=S_divss(x4,x1);
x1=(V){0,0,0,0};
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
if((da>db)){goto Ldea958;}
Ldea953:;
x4=v_d(M32(ebp-0x14u,0));
Ldea958:;
x0=v_d(M32(ebp,8));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto Ldea9c5;}
Ldea962:;
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto Ldea9c5;}
Ldea967:;
x2=v_d(M32(ebp-0x58u,0));
x2=S_subss(x2,v_d(M32(ebp-0x34u,0)));
x0=v_d(M32(ebp-0x54u,0));
x0=S_subss(x0,v_d(M32(ebp-0x30u,0)));
x3=v_d(M32(ebp-0x4cu,0));
x3=S_mulss(x3,x5);
x2=S_mulss(x2,x5);
x0=S_mulss(x0,x6);
x0=S_addss(x0,x2);
x2=v_d(M32(ebp-0x50u,0));
x2=S_subss(x2,v_d(M32(ebp-0x2cu,0)));
x2=S_mulss(x2,x7);
x0=S_addss(x0,x2);
x2=v_d(M32(ebp-0x48u,0));
x2=S_mulss(x2,x6);
x2=S_addss(x2,x3);
x3=v_d(M32(ebp-0x44u,0));
x3=S_mulss(x3,x7);
x2=S_addss(x2,x3);
x0=S_divss(x0,x2);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto Ldea9ca;}
Ldea9c5:;
x0=v_d(M32(ebp-0x18u,0));
Ldea9ca:;
x0=S_minss(x0,x4);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);g_x0=x0;return eax;
Ldea9d6:;
x7=v_d(M32(ebp-0x8u,0));
x6=v_d(M32(ebp-0xcu,0));
x4=v_d(M32(ebp-0x48u,0));
x0=v_d(M32(ebp-0x4cu,0));
x2=x4;
x3=v_d(M32(ebp-0x54u,0));
x3=S_subss(x3,v_d(M32(ebp-0x30u,0)));
x0=S_mulss(x0,x6);
x5=v_d(M32(ebp-0x3cu,0));
x2=S_mulss(x2,x7);
x1=x5;
x1=S_subss(x1,v_d(M32(ebp-0x30u,0)));
x3=S_mulss(x3,x7);
x2=S_addss(x2,x0);
x0=v_d(M32(ebp-0x44u,0));
x0=S_mulss(x0,v_d(M32(ebp-0x10u,0)));
x1=S_mulss(x1,x7);
x2=S_addss(x2,x0);
x7=v_d(M32(ebp-0x40u,0));
x0=v_d(M32(ebp-0x58u,0));
x0=S_subss(x0,v_d(M32(ebp-0x34u,0)));
x0=S_mulss(x0,x6);
x3=S_addss(x3,x0);
x0=v_d(M32(ebp-0x50u,0));
x0=S_subss(x0,v_d(M32(ebp-0x2cu,0)));
x0=S_mulss(x0,v_d(M32(ebp-0x10u,0)));
x3=S_addss(x3,x0);
x0=x7;
x0=S_subss(x0,v_d(M32(ebp-0x34u,0)));
x3=S_divss(x3,x2);
x0=S_mulss(x0,x6);
x6=v_d(M32(ebp-0x38u,0));
x1=S_addss(x1,x0);
x0=x6;
x0=S_subss(x0,v_d(M32(ebp-0x2cu,0)));
x0=S_mulss(x0,v_d(M32(ebp-0x10u,0)));
x1=S_addss(x1,x0);
x1=S_divss(x1,x2);
x3=S_minss(x3,x1);
{double a=v_f(x3),b=MF(0x3934bb8u,0);da=a;db=b;}
if((!(da>db))){goto Ldeaae5;}
Ldeaa8b:;
x0=v_d(M32(ebp-0x4cu,0));
x1=v_d(M32(ebp-0x44u,0));
x4=S_mulss(x4,x3);
x0=S_mulss(x0,x3);
x4=S_addss(x4,v_d(M32(ebp-0x30u,0)));
x1=S_mulss(x1,x3);
x0=S_addss(x0,v_d(M32(ebp-0x34u,0)));
x1=S_addss(x1,v_d(M32(ebp-0x2cu,0)));
x4=S_subss(x4,x5);
x0=S_subss(x0,x7);
x1=S_subss(x1,x6);
x4=S_mulss(x4,x4);
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x4=S_addss(x4,x0);
x0=v_d(M32(ebp-0x24u,0));
x4=S_addss(x4,x1);
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto Ldeaae5;}
Ldeaada:;
x0=x3;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);g_x0=x0;return eax;
Ldeaae5:;
x0=v_d(M32(0x3990e68u,0));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);g_x0=x0;return eax;
}
u32 f_deab00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ldeab00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
x0=v_q(M64(esi,0));
eax=M32(esi,8);
M64(ebp-0x20u,0)=v_lo64(x0);
x0=v_q(M64(esi,12));
M64(ebp-0x38u,0)=v_lo64(x0);
x1=v_d(M32(ebp-0x34u,0));
x1=S_subss(x1,v_d(M32(ebp-0x1cu,0)));
x2=v_d(M32(ebp-0x38u,0));
x2=S_subss(x2,v_d(M32(ebp-0x20u,0)));
M32(ebp-0x18u,0)=eax;
eax=M32(esi,20);
x0=x1;
M32(ebp,8)=x1[0];
x0=S_mulss(x0,x1);
M32(ebp-0x30u,0)=eax;
M32(ebp-0x28u,0)=x1[0];
x1=x2;
x3=v_d(M32(ebp-0x30u,0));
x3=S_subss(x3,v_d(M32(ebp-0x18u,0)));
x1=S_mulss(x1,x2);
M32(ebp-0x4u,0)=x2[0];
M32(ebp-0x2cu,0)=x2[0];
x0=S_addss(x0,x1);
M32(ebp-0x8u,0)=x3[0];
x1=x3;
M32(ebp-0x24u,0)=x3[0];
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xdeab8d)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{double a=v_f(x0),b=MF(0x398f76cu,0);da=a;db=b;}
M32(ebp-0x14u,0)=x0[0];
if((!(da>db))){goto Ldeabe0;}
Ldeab9b:;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
M32(ebp-0x4u,0)=x0[0];
M32(ebp-0x2cu,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp,8)));
M32(ebp,8)=x0[0];
M32(ebp-0x28u,0)=x0[0];
x0=v_d(M32(ebp-0x8u,0));
x0=S_mulss(x0,x1);
M32(ebp-0x8u,0)=x0[0];
M32(ebp-0x24u,0)=x0[0];
goto Ldeabe8;
Ldeabe0:;
x0=(V){0,0,0,0};
M32(ebp-0x14u,0)=x0[0];
Ldeabe8:;
x0=v_d(M32(esi,24));
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10u);
M32(ebp-0x10u,0)=0x7f800000u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x2cu);
M32(ebp-0xcu,0)=0x7f800000u;
esp-=4;M32(esp,0)=eax;
edx=edi;
ecx=ebx;
CP(0xdeac1a)g_esp=esp;eax=f_dea2c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ldeacbd;}
Ldeac25:;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldeac32;}
Ldeac2b:;
x2=v_d(M32(ebp-0xcu,0));
goto Ldeac37;
Ldeac32:;
x2=v_d(M32(ebp-0x10u,0));
Ldeac37:;
M32(ebp-0x10u,0)=x2[0];
fp_push((double)MF(ebp-0x10u,0));
MF(ebp-0x10u,0)=(float)ST(0);fp_pop();
x0=v_d(M32(ebp-0x10u,0));
{double a=v_f(x0),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da!=da||db!=db)?1:0));
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldeacbd;}
Ldeac51:;
x0=x2;
x1=x2;
x0=S_mulss(x0,v_d(M32(edi,0)));
x1=S_mulss(x1,v_d(M32(edi,4)));
x0=S_addss(x0,v_d(M32(ebx,0)));
x1=S_addss(x1,v_d(M32(ebx,4)));
x0=S_subss(x0,v_d(M32(ebp-0x20u,0)));
x1=S_subss(x1,v_d(M32(ebp-0x1cu,0)));
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
x1=S_mulss(x1,v_d(M32(ebp,8)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(edi,8)));
x0=S_addss(x0,v_d(M32(ebx,8)));
x0=S_subss(x0,v_d(M32(ebp-0x18u,0)));
x0=S_mulss(x0,v_d(M32(ebp-0x8u,0)));
x1=S_addss(x1,x0);
x0=(V){0,0,0,0};
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto Ldeacbd;}
Ldeaca4:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto Ldeacbd;}
Ldeaca9:;
x0=v_d(M32(ebp-0x14u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto Ldeacbd;}
Ldeacb3:;
x0=x2;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;return eax;
Ldeacbd:;
x0=v_d(M32(0x3990e68u,0));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;return eax;
}
u32 f_deacd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;double da=0,db=0;
Ldeacd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x60u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
x0=v_q(M64(esi,0));
eax=M32(esi,8);
M64(esp,56)=v_lo64(x0);
x0=v_q(M64(esi,12));
M64(esp,92)=v_lo64(x0);
x1=v_d(M32(esp,96));
x1=S_subss(x1,v_d(M32(esp,60)));
x2=v_d(M32(esp,92));
x2=S_subss(x2,v_d(M32(esp,56)));
M32(esp,64)=eax;
eax=M32(esi,20);
x0=x1;
M32(esp,12)=x1[0];
x0=S_mulss(x0,x1);
M32(esp,100)=eax;
x3=v_d(M32(esp,100));
x1=x2;
x3=S_subss(x3,v_d(M32(esp,64)));
x1=S_mulss(x1,x2);
M32(esp,16)=x2[0];
x0=S_addss(x0,x1);
M32(esp,8)=x3[0];
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xdead5b)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x5=v_d(M32(esp,16));
x2=x0;
{double a=v_f(x2),b=MF(0x398f76cu,0);da=a;db=b;}
x4=v_d(M32(esp,12));
x7=(V){0,0,0,0};
M32(esp,20)=x2[0];
if((!(da>db))){goto Ldeadad;}
Ldead7c:;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x2);
x0=x1;
x1=S_mulss(x1,v_d(M32(esp,8)));
x5=S_mulss(x5,x0);
x4=S_mulss(x4,x0);
M32(esp,16)=x5[0];
M32(esp,8)=x1[0];
M32(esp,12)=x4[0];
goto Ldeadbc;
Ldeadad:;
x1=v_d(M32(esp,8));
x2=(V){0,0,0,0};
M32(esp,20)=x2[0];
Ldeadbc:;
M32(esp,48)=x2[0];
x0=x4;
x0=S_mulss(x0,v_d(M32(edi,16)));
x2=x5;
x2=S_mulss(x2,v_d(M32(edi,12)));
x3=x4;
x2=S_addss(x2,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(edi,20)));
x2=S_addss(x2,x0);
x0=v_d(M32(edi,0));
M32(esp,36)=x0[0];
x0=S_subss(x0,v_d(M32(esp,56)));
M32(esp,24)=x0[0];
x0=v_d(M32(edi,4));
x6=x0;
M32(esp,40)=x0[0];
x0=v_d(M32(edi,8));
x6=S_subss(x6,v_d(M32(esp,60)));
M32(esp,44)=x0[0];
x0=S_subss(x0,v_d(M32(esp,64)));
x3=S_mulss(x3,x6);
M32(esp,28)=x0[0];
x0=x5;
x0=S_mulss(x0,v_d(M32(esp,24)));
x3=S_addss(x3,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(esp,28)));
x1=v_d(M32(edi,16));
x1=S_mulss(x1,x6);
x3=S_addss(x3,x0);
x0=v_d(M32(edi,12));
x0=S_mulss(x0,v_d(M32(esp,24)));
x1=S_addss(x1,x0);
x0=v_d(M32(edi,20));
x0=S_mulss(x0,v_d(M32(esp,28)));
x1=S_addss(x1,x0);
x0=v_d(M32(0x398fe6cu,0));
x1=S_mulss(x1,x2);
x2=S_mulss(x2,x2);
x3=S_subss(x3,x1);
x0=S_subss(x0,x2);
x3=S_divss(x3,x0);
x0=v_d(M32(0x3990e68u,0));
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
M32(esp,32)=x3[0];
if((!(da>db))){goto Ldeaf44;}
Ldeae9e:;
x0=v_d(M32(esp,20));
eax=(esp+32);
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
ecx=(esp+48);
if((!(da>db))){eax=ecx;}
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
if((da>db)){goto Ldeaec1;}
Ldeaebb:;
x0=v_ss(x0,x7);
goto Ldeaec5;
Ldeaec1:;
x0=v_ss(x0,x0);
Ldeaec5:;
x1=v_d(M32(edi,12));
x3=x5;
x5=v_d(M32(esp,8));
x3=S_mulss(x3,x0);
x4=S_mulss(x4,x0);
x5=S_mulss(x5,x0);
x0=x1;
x3=S_subss(x3,v_d(M32(esp,24)));
x4=S_subss(x4,x6);
x6=v_d(M32(edi,16));
x5=S_subss(x5,v_d(M32(esp,28)));
x2=x6;
x0=S_mulss(x0,x3);
x2=S_mulss(x2,x4);
x2=S_addss(x2,x0);
x0=v_d(M32(edi,20));
x0=S_mulss(x0,x5);
x2=S_addss(x2,x0);
x0=v_d(M32(edi,20));
x6=S_mulss(x6,x2);
x1=S_mulss(x1,x2);
x6=S_subss(x6,x4);
x0=S_mulss(x0,x2);
x1=S_subss(x1,x3);
x0=S_subss(x0,x5);
x5=v_d(M32(esp,16));
x6=S_mulss(x6,x6);
x1=S_mulss(x1,x1);
x6=S_addss(x6,x1);
goto Ldeaf5c;
Ldeaf44:;
x0=v_d(M32(esp,24));
x0=S_mulss(x0,x0);
x6=S_mulss(x6,x6);
x6=S_addss(x6,x0);
x0=v_d(M32(esp,28));
Ldeaf5c:;
x0=S_mulss(x0,x0);
x6=S_addss(x6,x0);
x0=v_d(M32(esi,24));
x0=S_mulss(x0,x0);
{double a=v_f(x6),b=v_f(x0);da=a;db=b;}
M32(esp,24)=x0[0];
if((da>db)){goto Ldeb59b;}
Ldeaf7c:;
x0=v_q(M64(edi,0));
eax=M32(edi,8);
x1=v_d(M32(esp,12));
M64(esp,80)=v_lo64(x0);
x2=v_d(M32(esp,80));
x2=S_subss(x2,v_d(M32(esp,56)));
x3=v_d(M32(esp,84));
x3=S_subss(x3,v_d(M32(esp,60)));
x0=v_q(M64(edi,12));
M64(esp,68)=v_lo64(x0);
x0=x5;
x0=S_mulss(x0,x2);
M32(esp,88)=eax;
x4=v_d(M32(esp,88));
x4=S_subss(x4,v_d(M32(esp,64)));
x1=S_mulss(x1,x3);
eax=M32(edi,20);
x7=v_d(M32(esp,12));
x7=S_mulss(x7,v_d(M32(esp,72)));
M32(esp,76)=eax;
x1=S_addss(x1,x0);
x6=v_d(M32(esp,12));
x0=v_d(M32(esp,8));
x0=S_mulss(x0,x4);
x1=S_addss(x1,x0);
x5=S_mulss(x5,x1);
x6=S_mulss(x6,x1);
x5=S_subss(x5,x2);
x2=v_d(M32(esp,16));
x0=x2;
x0=S_mulss(x0,v_d(M32(esp,68)));
x6=S_subss(x6,x3);
x3=v_d(M32(esp,8));
x3=S_mulss(x3,x1);
x1=v_d(M32(esp,8));
x7=S_addss(x7,x0);
x0=v_d(M32(esp,8));
x0=S_mulss(x0,v_d(M32(esp,76)));
x3=S_subss(x3,x4);
x4=v_d(M32(esp,12));
x7=S_addss(x7,x0);
x4=S_mulss(x4,x7);
x2=S_mulss(x2,x7);
x4=S_subss(x4,v_d(M32(esp,72)));
x1=S_mulss(x1,x7);
x2=S_subss(x2,v_d(M32(esp,68)));
M32(esp,28)=x7[0];
x1=S_subss(x1,v_d(M32(esp,76)));
x7=x4;
x7=S_mulss(x7,x4);
x4=S_mulss(x4,x6);
x0=x2;
x0=S_mulss(x0,x2);
x2=S_mulss(x2,x5);
x7=S_addss(x7,x0);
x6=S_mulss(x6,x6);
x0=x1;
x5=S_mulss(x5,x5);
x0=S_mulss(x0,x1);
x4=S_addss(x4,x2);
x1=S_mulss(x1,x3);
x6=S_addss(x6,x5);
x3=S_mulss(x3,x3);
x7=S_addss(x7,x0);
x4=S_addss(x4,x1);
x6=S_addss(x6,x3);
x0=x7;
M32(esp,48)=x7[0];
x0=S_mulss(x0,v_d(M32(0x39908ecu,0)));
x7=(V){0,0,0,0};
x4=S_addss(x4,x4);
x6=S_subss(x6,v_d(M32(esp,24)));
x1=x4;
M32(esp,32)=x4[0];
x1=S_mulss(x1,x4);
x6=S_mulss(x6,x0);
x1=S_subss(x1,x6);
{double a=v_f(x7),b=v_f(x1);da=a;db=b;}
if((da>db)){goto Ldeb59b;}
Ldeb0ea:;
x0=S_cvtps2pd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto Ldeb0fc;}
Ldeb0f6:;
x0=S_sqrtsd(x0,x0);
goto Ldeb101;
Ldeb0fc:;
g_x0=x0;CP(0xdeb101)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Ldeb101:;
x4=v_d(M32(esp,32));
x1=v_d(M32(esp,48));
x0=S_cvtsd2ss(x0,x0);
x1=S_addss(x1,x1);
x7=x0;
x7=S_subss(x7,x4);
x4=S_xorps(x4,MV(0x399a9d0u,0));
x4=S_subss(x4,x0);
x7=S_divss(x7,x1);
x4=S_divss(x4,x1);
{double a=v_f(x7),b=v_f(x7);da=a;db=b;}
M32(esp,52)=x7[0];
M32(esp,32)=x4[0];
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Ldeb46b;}
Ldeb148:;
{double a=v_f(x4),b=v_f(x4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Ldeb46b;}
Ldeb155:;
x2=v_d(M32(esp,72));
x0=v_d(M32(esp,68));
x1=x2;
x3=v_d(M32(esp,60));
x6=v_d(M32(esp,12));
x0=S_mulss(x0,x7);
x1=S_mulss(x1,x7);
x0=S_addss(x0,v_d(M32(esp,80)));
x2=S_mulss(x2,x4);
x1=S_addss(x1,v_d(M32(esp,84)));
x5=v_d(M32(esp,64));
x0=S_subss(x0,v_d(M32(esp,56)));
x2=S_addss(x2,v_d(M32(esp,84)));
x1=S_subss(x1,x3);
x0=S_mulss(x0,v_d(M32(esp,16)));
x2=S_subss(x2,x3);
x1=S_mulss(x1,x6);
x1=S_addss(x1,x0);
x2=S_mulss(x2,x6);
x0=v_d(M32(esp,76));
x0=S_mulss(x0,x7);
x6=v_d(M32(esp,56));
x0=S_addss(x0,v_d(M32(esp,88)));
x0=S_subss(x0,v_d(M32(esp,64)));
x0=S_mulss(x0,v_d(M32(esp,8)));
x1=S_addss(x1,x0);
x0=v_d(M32(esp,68));
x0=S_mulss(x0,x4);
x0=S_addss(x0,v_d(M32(esp,80)));
M32(esp,12)=x1[0];
x0=S_subss(x0,x6);
x0=S_mulss(x0,v_d(M32(esp,16)));
x2=S_addss(x2,x0);
x0=v_d(M32(esp,76));
x0=S_mulss(x0,x4);
x0=S_addss(x0,v_d(M32(esp,88)));
x0=S_subss(x0,x5);
x0=S_mulss(x0,v_d(M32(esp,8)));
x2=S_addss(x2,x0);
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
M32(esp,8)=x2[0];
if((!(da>db))){goto Ldeb239;}
Ldeb227:;
x0=x1;
x1=x2;
M32(esp,12)=x1[0];
M32(esp,8)=x0[0];
Ldeb239:;
x2=v_d(M32(edi,16));
x7=v_d(M32(edi,12));
x0=x2;
x3=S_subss(x3,v_d(M32(esp,40)));
x6=S_subss(x6,v_d(M32(esp,36)));
x5=S_subss(x5,v_d(M32(esp,44)));
x0=S_mulss(x0,x2);
x4=x7;
x4=S_mulss(x4,x7);
x1=x6;
x6=S_mulss(x6,x6);
x4=S_addss(x4,x0);
x1=S_mulss(x1,x7);
x0=v_d(M32(edi,20));
x0=S_mulss(x0,x0);
x4=S_addss(x4,x0);
x0=x3;
x0=S_mulss(x0,x2);
x3=S_mulss(x3,x3);
x1=S_addss(x1,x0);
M32(esp,16)=x4[0];
x0=x5;
x2=x4;
x0=S_mulss(x0,v_d(M32(edi,20)));
x3=S_addss(x3,x6);
x2=S_mulss(x2,v_d(M32(0x39908ecu,0)));
x5=S_mulss(x5,x5);
x1=S_addss(x1,x0);
M32(esp,48)=x2[0];
x3=S_addss(x3,x5);
x1=S_mulss(x1,v_d(M32(0x3991018u,0)));
x3=S_subss(x3,v_d(M32(esp,24)));
x0=x1;
x0=S_mulss(x0,x1);
x3=S_mulss(x3,x2);
x0=S_subss(x0,x3);
x3=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((!(da>=db))){goto Ldeb330;}
Ldeb2e2:;
x1=S_xorps(x1,MV(0x399a9d0u,0));
x0=S_cvtps2pd(x0,x0);
M32(esp,28)=x1[0];
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto Ldeb301;}
Ldeb2fb:;
x0=S_sqrtsd(x0,x0);
goto Ldeb306;
Ldeb301:;
g_x0=x0;CP(0xdeb306)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Ldeb306:;
x2=v_d(M32(esp,28));
x3=(V){0,0,0,0};
x0=S_cvtsd2ss(x0,x0);
x2=S_subss(x2,x0);
x0=v_d(M32(esp,16));
x0=S_addss(x0,x0);
x2=S_divss(x2,x0);
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
M32(esp,28)=x2[0];
if((da>db)){goto Ldeb33e;}
Ldeb330:;
x0=v_d(M32(0x3990e68u,0));
M32(esp,28)=x0[0];
Ldeb33e:;
x4=v_d(M32(esp,92));
x2=v_d(M32(esp,96));
x2=S_subss(x2,v_d(M32(esp,40)));
x4=S_subss(x4,v_d(M32(esp,36)));
x5=v_d(M32(esp,100));
x5=S_subss(x5,v_d(M32(esp,44)));
x0=x2;
x2=S_mulss(x2,x2);
x0=S_mulss(x0,v_d(M32(edi,16)));
x1=x4;
x1=S_mulss(x1,v_d(M32(edi,12)));
x4=S_mulss(x4,x4);
x1=S_addss(x1,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(edi,20)));
x2=S_addss(x2,x4);
x5=S_mulss(x5,x5);
x1=S_addss(x1,x0);
x2=S_addss(x2,x5);
x1=S_mulss(x1,v_d(M32(0x3991018u,0)));
x2=S_subss(x2,v_d(M32(esp,24)));
x0=x1;
x0=S_mulss(x0,x1);
x2=S_mulss(x2,v_d(M32(esp,48)));
x0=S_subss(x0,x2);
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((!(da>=db))){goto Ldeb402;}
Ldeb3ba:;
x1=S_xorps(x1,MV(0x399a9d0u,0));
x0=S_cvtps2pd(x0,x0);
M32(esp,48)=x1[0];
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto Ldeb3d9;}
Ldeb3d3:;
x0=S_sqrtsd(x0,x0);
goto Ldeb3de;
Ldeb3d9:;
g_x0=x0;CP(0xdeb3de)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Ldeb3de:;
x1=v_d(M32(esp,48));
x3=(V){0,0,0,0};
x0=S_cvtsd2ss(x0,x0);
x1=S_subss(x1,x0);
x0=v_d(M32(esp,16));
x0=S_addss(x0,x0);
x1=S_divss(x1,x0);
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
if((da>db)){goto Ldeb40a;}
Ldeb402:;
x1=v_d(M32(0x3990e68u,0));
Ldeb40a:;
x1=S_minss(x1,v_d(M32(esp,28)));
x4=v_d(M32(esp,52));
{double a=v_f(x4),b=v_f(x3);da=a;db=b;}
x5=v_d(M32(esp,20));
x2=x1;
if((!(da>db))){goto Ldeb43b;}
Ldeb424:;
x0=v_d(M32(esp,12));
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((!(da>=db))){goto Ldeb43b;}
Ldeb42f:;
{double a=v_f(x5),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto Ldeb43b;}
Ldeb434:;
x2=x4;
x2=S_minss(x2,x1);
Ldeb43b:;
x1=v_d(M32(esp,32));
x4=x2;
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto Ldeb460;}
Ldeb449:;
x0=v_d(M32(esp,8));
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((!(da>=db))){goto Ldeb460;}
Ldeb454:;
{double a=v_f(x5),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto Ldeb460;}
Ldeb459:;
x4=x1;
x4=S_minss(x4,x2);
Ldeb460:;
x0=x4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
Ldeb46b:;
x0=v_d(M32(esp,28));
eax=(esp+56);
x7=v_d(M32(edi,16));
ecx=(esp+92);
x6=v_d(M32(edi,12));
x5=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
x6=S_mulss(x6,x6);
if((!(da>db))){eax=ecx;}
x0=v_q(M64(eax,0));
eax=M32(eax,8);
M64(esp,80)=v_lo64(x0);
x0=x7;
x2=v_d(M32(esp,80));
x3=v_d(M32(esp,84));
x3=S_subss(x3,v_d(M32(edi,4)));
x2=S_subss(x2,v_d(M32(edi,0)));
x0=S_mulss(x0,x7);
M32(esp,88)=eax;
x1=v_d(M32(esp,88));
x1=S_subss(x1,v_d(M32(edi,8)));
x6=S_addss(x6,x0);
x4=x2;
x0=v_d(M32(edi,20));
x4=S_mulss(x4,v_d(M32(edi,12)));
x0=S_mulss(x0,x0);
x2=S_mulss(x2,x2);
x6=S_addss(x6,x0);
x0=x3;
x0=S_mulss(x0,x7);
x3=S_mulss(x3,x3);
x4=S_addss(x4,x0);
M32(esp,48)=x6[0];
x0=x1;
x1=S_mulss(x1,x1);
x0=S_mulss(x0,v_d(M32(edi,20)));
x3=S_addss(x3,x2);
x4=S_addss(x4,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(0x39908ecu,0)));
x3=S_addss(x3,x1);
x4=S_mulss(x4,v_d(M32(0x3991018u,0)));
x3=S_subss(x3,v_d(M32(esp,24)));
x7=x4;
x7=S_mulss(x7,x4);
x3=S_mulss(x3,x0);
x7=S_subss(x7,x3);
{double a=v_f(x7),b=v_f(x5);da=a;db=b;}
if((!(da>=db))){goto Ldeb588;}
Ldeb53f:;
x4=S_xorps(x4,MV(0x399a9d0u,0));
x1=(V){0,0,0,0};
x0=S_cvtps2pd(x0,x7);
M32(esp,52)=x4[0];
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto Ldeb55e;}
Ldeb558:;
x0=S_sqrtsd(x0,x0);
goto Ldeb563;
Ldeb55e:;
g_x0=x0;CP(0xdeb563)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Ldeb563:;
x1=v_d(M32(esp,52));
x0=S_cvtsd2ss(x0,x0);
x1=S_subss(x1,x0);
x0=v_d(M32(esp,48));
x0=S_addss(x0,x0);
x1=S_divss(x1,x0);
{double a=v_f(x1),b=MF(0x3934bb8u,0);da=a;db=b;}
if((da>db)){goto Ldeb590;}
Ldeb588:;
x1=v_d(M32(0x3990e68u,0));
Ldeb590:;
x0=x1;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
Ldeb59b:;
x0=v_d(M32(0x3990e68u,0));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_deb5b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ldeb5b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
eax=M32(edx,0);
M32(ecx,0)=eax;
eax=M32(edx,4);
M32(ecx,4)=eax;
eax=M32(edx,8);
M32(ecx,8)=eax;
eax=M32(edx,36);
M32(ecx,12)=eax;
eax=M32(edx,12);
M32(ecx,16)=eax;
eax=M32(edx,16);
M32(ecx,20)=eax;
eax=M32(edx,20);
M32(ecx,24)=eax;
eax=M32(edx,40);
M32(ecx,28)=eax;
eax=M32(edx,24);
M32(ecx,32)=eax;
eax=M32(edx,28);
M32(ecx,36)=eax;
eax=M32(edx,32);
M32(ecx,40)=eax;
eax=M32(edx,44);
M32(ecx,44)=eax;
eax=ecx;
M32(ecx,48)=0x0u;
M32(ecx,52)=0x0u;
M32(ecx,56)=0x0u;
M32(ecx,60)=0x3f800000u;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_deb620(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ldeb620:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,0);
M32(ecx,0)=eax;
eax=M32(esi,4);
M32(ecx,4)=eax;
eax=M32(esi,8);
M32(ecx,8)=eax;
eax=M32(edx,0);
M32(ecx,12)=eax;
eax=M32(esi,12);
M32(ecx,16)=eax;
eax=M32(esi,16);
M32(ecx,20)=eax;
eax=M32(esi,20);
M32(ecx,24)=eax;
eax=M32(edx,4);
M32(ecx,28)=eax;
eax=M32(esi,24);
M32(ecx,32)=eax;
eax=M32(esi,28);
M32(ecx,36)=eax;
eax=M32(esi,32);
M32(ecx,40)=eax;
eax=M32(edx,8);
M32(ecx,44)=eax;
eax=ecx;
M32(ecx,48)=0x0u;
M32(ecx,52)=0x0u;
M32(ecx,56)=0x0u;
M32(ecx,60)=0x3f800000u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_deb6a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};
Ldeb6a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
x6=v_d(M32(0x399a9d0u,0));
x4=x2;
x5=v_d(M32(0x39905bcu,0));
x4=S_subss(x4,x1);
x1=S_addss(x1,x2);
M32(ecx,4)=0x0u;
x2=v_d(M32(ebp,8));
x0=x5;
x2=S_subss(x2,x3);
M32(ecx,8)=0x0u;
x3=S_addss(x3,v_d(M32(ebp,8)));
x0=S_divss(x0,x4);
M32(ecx,16)=0x0u;
eax=ecx;
M32(ecx,24)=0x0u;
M32(ecx,32)=0x0u;
M32(ecx,36)=0x0u;
M32(ecx,48)=0x0u;
M32(ecx,52)=0x0u;
M32(ecx,56)=0x0u;
M32(ecx,60)=0x3f800000u;
x3=S_xorps(x3,x6);
x1=S_xorps(x1,x6);
x3=S_divss(x3,x2);
x5=S_divss(x5,x2);
x3=S_mulss(x3,v_d(M32(ebp,20)));
x2=v_d(M32(ebp,12));
M32(ecx,0)=x0[0];
x0=v_d(M32(0x3991018u,0));
M32(ecx,28)=x3[0];
x3=v_d(M32(ebp,16));
x3=S_subss(x3,x2);
x5=S_mulss(x5,v_d(M32(ebp,20)));
x2=S_addss(x2,v_d(M32(ebp,16)));
x1=S_divss(x1,x4);
x2=S_xorps(x2,x6);
M32(ecx,20)=x5[0];
x0=S_divss(x0,x3);
x2=S_divss(x2,x3);
M32(ecx,12)=x1[0];
M32(ecx,40)=x0[0];
M32(ecx,44)=x2[0];
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_deb780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
Ldeb780:;
eax=(ecx+8);
edx=0x4u;

Ldeb790:;
M32(eax-0x8u,0)=0x0u;
eax=(eax+16);
M32(eax-0x14u,0)=0x0u;
M32(eax-0x10u,0)=0x0u;
M32(eax-0xcu,0)=0x0u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldeb790;}
Ldeb7b4:;
eax=ecx;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_deb7c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
Ldeb7c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
ecx=edi;
CP(0xdeb7d2)g_esp=esp;eax=f_deb780(ecx,0);esp+=4;edx=RG(edx);
ebx=M32(ebp,12);
edx=(edi+8);
eax=0x4u;

Ldeb7e0:;
ecx=(ebx+8);
edi=0x4u;

Ldeb7f0:;
x0=v_d(M32(ecx-0x8u,0));
x0=S_mulss(x0,v_d(M32(esi,0)));
x0=S_addss(x0,v_d(M32(edx-0x8u,0)));
M32(edx-0x8u,0)=x0[0];
x0=v_d(M32(ecx-0x4u,0));
x0=S_mulss(x0,v_d(M32(esi,0)));
x0=S_addss(x0,v_d(M32(edx-0x4u,0)));
M32(edx-0x4u,0)=x0[0];
x0=v_d(M32(ecx,0));
x0=S_mulss(x0,v_d(M32(esi,0)));
x0=S_addss(x0,v_d(M32(edx,0)));
M32(edx,0)=x0[0];
x0=v_d(M32(ecx,4));
ecx=ecx+0x10u;
x0=S_mulss(x0,v_d(M32(esi,0)));
esi=esi+0x4u;
x0=S_addss(x0,v_d(M32(edx,4)));
M32(edx,4)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldeb7f0;}
Ldeb844:;
edx=edx+0x10u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldeb7e0;}
Ldeb84c:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_deb860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;
Ldeb860:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=0;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;

Ldeb890:;
x1=v_d(M32(esi+edx*4,0));
eax=0;

Ldeb8a0:;
x0=v_d(M32(edi+eax*4,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x0=S_mulss(x0,v_d(M32(ecx,0)));
ecx=ecx+0x4u;
x1=S_addss(x1,x0);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldeb8a0;}
Ldeb8b6:;
M32(esi+edx*4,0)=x1[0];
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldeb890;}
Ldeb8c1:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);g_x1=x1;return eax;
}
u32 f_deb8d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Ldeb8d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x84u;
eax=(esp+68);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
edi=ecx;
CP(0xdeb8eb)g_esp=esp;eax=f_deb9e0(ecx,0);esp+=8;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(esp+16);
esi=eax;
CP(0xdeb8f6)g_esp=esp;eax=f_deb780(ecx,0);esp+=4;edx=RG(edx);
edx=0;
esi=esi+0x8u;

Ldeb900:;
eax=M32(esi-0x8u,0);
esi=(esi+16);
M32(esp+edx*4,16)=eax;
eax=M32(esi-0x14u,0);
M32(esp+edx*4,32)=eax;
eax=M32(esi-0x10u,0);
M32(esp+edx*4,48)=eax;
eax=M32(esi-0xcu,0);
M32(esp+edx*4,64)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldeb900;}
Ldeb925:;
x0=v_d(M32(esp,16));
x0=S_mulss(x0,v_d(M32(edi,0)));
ebx=M32(ebp,8);
ecx=ebx;
x1=v_d(M32(esp,32));
x1=S_mulss(x1,v_d(M32(edi,4)));
x1=S_addss(x1,x0);
x0=v_d(M32(esp,48));
x0=S_mulss(x0,v_d(M32(edi,8)));
x1=S_addss(x1,x0);
x0=v_d(M32(esp,64));
x0=S_mulss(x0,v_d(M32(edi,12)));
x1=S_addss(x1,x0);
x0=v_d(M32(0x398fe6cu,0));
x0=S_divss(x0,x1);
M32(esp,12)=x0[0];
CP(0xdeb978)g_esp=esp;eax=f_deb780(ecx,0);esp+=4;edx=RG(edx);
x1=v_d(M32(esp,12));
edx=(esp+20);
edi=(esp+16);
eax=edx;
edi=edi-ebx;
ecx=(ebx+8);
eax=eax-ebx;
esi=0x4u;
Ldeb994:;
edx=(edx+16);
x0=x1;
x0=S_mulss(x0,v_d(M32(edx-0x14u,0)));
ecx=(ecx+16);
M32(ecx-0x18u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(edx-0x10u,0)));
M32(ecx-0x14u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(edi+ecx-0x10u,0)));
M32(ecx-0x10u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(eax+ecx-0x10u,0)));
M32(ecx-0xcu,0)=x0[0];
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldeb994;}
Ldeb9d5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x3=x3;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
}
u32 f_deb9e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Ldeb9e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
CP(0xdeb9f4)g_esp=esp;eax=f_deb780(ecx,0);esp+=4;edx=RG(edx);
eax=M32(ebp,8);
ecx=0x1u;
edx=0;
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x8u,0)=edx;
esi=ecx;
Ldeba06:;
ebx=0;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x14u,0)=ebx;

Ldeba10:;
eax=0;
M32(ebp-0x1cu,0)=ecx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp-0x4u,0);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x10u,0)=eax;
eax=0x2u;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edi=r;}
edi=edi+0x2u;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ebx=r;}
ebx=ebx+0x3u;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&0xfffffffcu;
esi=esi+0x8u;
eax=(esi+edi);
x7=v_d(M32(ecx+eax*4,0));
eax=0x2u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp-0x4u,0);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&0xfffffffcu;
ecx=ecx+0xcu;
eax=(ecx+ebx);
x6=v_d(M32(edx+eax*4,0));
eax=(esi+ebx);
x4=v_d(M32(edx+eax*4,0));
eax=(ecx+edi);
x5=v_d(M32(edx+eax*4,0));
eax=0;
{u32 a=eax,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x10u,0);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
eax=eax+ecx;
ecx=M32(ebp-0x4u,0);
edx=edx&0xfffffffcu;
edx=edx+0x4u;
x2=v_d(M32(ecx+eax*4,0));
ecx=M32(ebp-0x10u,0);
x3=x2;
x3=S_mulss(x3,x4);
x2=S_mulss(x2,x7);
eax=(esi+ecx);
esi=M32(ebp-0x4u,0);
x1=v_d(M32(esi+eax*4,0));
eax=(edx+edi);
x0=x1;
x1=S_mulss(x1,x5);
x0=S_mulss(x0,x6);
x6=S_mulss(x6,x7);
x1=S_subss(x1,x2);
x3=S_subss(x3,x0);
x0=x5;
x0=S_mulss(x0,x4);
x3=S_mulss(x3,v_d(M32(esi+eax*4,0)));
x6=S_subss(x6,x0);
eax=(edx+ecx);
ecx=M32(ebp-0xcu,0);
x6=S_mulss(x6,v_d(M32(esi+eax*4,0)));
eax=(edx+ebx);
ebx=M32(ebp-0x14u,0);
x1=S_mulss(x1,v_d(M32(esi+eax*4,0)));
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=M32(ebp-0x18u,0);
esi=0x1u;
edx=M32(ebp-0x8u,0);
x3=S_addss(x3,x6);
x0=v_d(ecx);
{u32 a=ecx;u32 r=0-a;ecx=r;}
x0=S_cvtdq2ps(x0,x0);
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x14u,0)=ebx;
x3=S_addss(x3,x1);
x3=S_mulss(x3,x0);
M32(eax,0)=x3[0];
eax=eax+0x4u;
M32(ebp-0x18u,0)=eax;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldeba10;}
Ldebb1c:;
ecx=M32(ebp-0x1cu,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x8u,0)=edx;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldeba06;}
Ldebb2f:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_x3=x3;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
}
u32 f_debb40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ldebb40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
ecx=edi;
CP(0xdebb51)g_esp=esp;eax=f_852300(ecx,0);esp+=4;
eax=M32(esi,0);
M32(edi,0)=eax;
eax=M32(esi,4);
M32(edi,4)=eax;
eax=M32(esi,8);
M32(edi,8)=eax;
eax=M32(esi,12);
M32(edi,36)=eax;
eax=M32(esi,16);
M32(edi,12)=eax;
eax=M32(esi,20);
M32(edi,16)=eax;
eax=M32(esi,24);
M32(edi,20)=eax;
eax=M32(esi,28);
M32(edi,40)=eax;
ecx=M32(esi,32);
M32(edi,24)=ecx;
ecx=M32(esi,36);
M32(edi,28)=ecx;
ecx=M32(esi,40);
M32(edi,32)=ecx;
ecx=M32(esi,44);
M32(edi,44)=ecx;
ecx=edi;
CP(0xdebb9e)g_esp=esp;eax=f_de2890(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_debbb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};
Ldebbb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
edx=ecx;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
M32(esi,0)=0x7f7fffffu;
M32(esi,4)=0x7f7fffffu;
M32(esi,8)=0x7f7fffffu;
M32(esi,12)=0xff7fffffu;
M32(esi,16)=0xff7fffffu;
M32(esi,20)=0xff7fffffu;
x0=v_d(M32(ecx,0));
x0=S_maxss(x0,v_d(M32(edx,0)));
x3=v_d(M32(ecx,12));
x1=v_d(M32(ecx,8));
x1=S_maxss(x1,v_d(M32(edx,8)));
x2=v_d(M32(ecx,16));
x3=S_minss(x3,x0);
x0=v_d(M32(ecx,4));
x0=S_maxss(x0,v_d(M32(edx,4)));
x2=S_minss(x2,x0);
x0=v_d(M32(ecx,20));
x0=S_minss(x0,x1);
x3=S_unpcklps(x3,x2);
M64(esi,0)=v_lo64(x3);
M32(ebp-0x4u,0)=x0[0];
eax=M32(ebp-0x4u,0);
M32(esi,8)=eax;
eax=esi;
x0=v_d(M32(ecx,0));
x0=S_maxss(x0,v_d(M32(edx,12)));
x3=v_d(M32(ecx,12));
x1=v_d(M32(ecx,8));
x2=v_d(M32(ecx,16));
x1=S_maxss(x1,v_d(M32(edx,20)));
x3=S_minss(x3,x0);
x0=v_d(M32(ecx,4));
x0=S_maxss(x0,v_d(M32(edx,16)));
x2=S_minss(x2,x0);
x0=v_d(M32(ecx,20));
x0=S_minss(x0,x1);
x3=S_unpcklps(x3,x2);
M32(ebp-0x4u,0)=x0[0];
ecx=M32(ebp-0x4u,0);
M64(esi,12)=v_lo64(x3);
M32(esi,20)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_debc90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
Ldebc90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
eax=edi;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
eax=eax+edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u32)(i32)(i16)eax;
eax=(eax+eax*2);
eax=M32(ebx+eax*4,0);
M32(esi,0)=eax;
eax=edi;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 b=0x80000001u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto Ldebcc5;}
Ldebcc0:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffeu;
{u32 a=eax;u32 r=a+1;eax=r;}
Ldebcc5:;
eax=(u32)(i32)(i16)eax;
ecx=(eax+eax*2);
ecx=M32(ebx+ecx*4,4);
M32(esi,4)=ecx;
{u32 b=0x80000001u,a=edi;u32 r=a&b;edi=r;fr=r;}
if(!((i32)fr<0)){goto Ldebcdd;}
Ldebcd8:;
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi|0xfffffffeu;
{u32 a=edi;u32 r=a+1;edi=r;}
Ldebcdd:;
ecx=(u32)(i32)(i16)(u16)edi;
eax=esi;
edi=M32(esp,0);esp+=4;
ecx=(ecx+ecx*2);
ecx=M32(ebx+ecx*4,8);
M32(esi,8)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_debd00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Ldebd00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldebf15;}
Ldebd15:;
switch(eax){case 0:goto Ldebd1c;case 1:goto Ldebd6a;case 2:goto Ldebdb8;case 3:goto Ldebe06;case 4:goto Ldebe54;case 5:goto Ldebe9f;default:BADJMP(0xdebd15,eax);}
Ldebd1c:;
esp-=4;M32(esp,0)=0x4u;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
CP(0xdebd27)g_esp=esp;eax=f_debc90(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=0x6u;
x0=v_q(M64(eax,0));
M64(ecx,0)=v_lo64(x0);
eax=M32(eax,8);
M32(ecx,8)=eax;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xdebd45)g_esp=esp;eax=f_debc90(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=0x7u;
x0=v_q(M64(eax,0));
M64(ecx,0)=v_lo64(x0);
eax=M32(eax,8);
M32(ecx,8)=eax;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xdebd63)g_esp=esp;eax=f_debc90(ecx,0);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=0x5u;
goto Ldebee8;
Ldebd6a:;
esp-=4;M32(esp,0)=0x2u;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
CP(0xdebd75)g_esp=esp;eax=f_debc90(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=0x3u;
x0=v_q(M64(eax,0));
M64(ecx,0)=v_lo64(x0);
eax=M32(eax,8);
M32(ecx,8)=eax;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xdebd93)g_esp=esp;eax=f_debc90(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=0x7u;
x0=v_q(M64(eax,0));
M64(ecx,0)=v_lo64(x0);
eax=M32(eax,8);
M32(ecx,8)=eax;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xdebdb1)g_esp=esp;eax=f_debc90(ecx,0);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=0x6u;
goto Ldebee8;
Ldebdb8:;
esp-=4;M32(esp,0)=0x1u;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
CP(0xdebdc3)g_esp=esp;eax=f_debc90(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=0x5u;
x0=v_q(M64(eax,0));
M64(ecx,0)=v_lo64(x0);
eax=M32(eax,8);
M32(ecx,8)=eax;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xdebde1)g_esp=esp;eax=f_debc90(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=0x7u;
x0=v_q(M64(eax,0));
M64(ecx,0)=v_lo64(x0);
eax=M32(eax,8);
M32(ecx,8)=eax;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xdebdff)g_esp=esp;eax=f_debc90(ecx,0);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=0x3u;
goto Ldebee8;
Ldebe06:;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
CP(0xdebe11)g_esp=esp;eax=f_debc90(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=0x1u;
x0=v_q(M64(eax,0));
M64(ecx,0)=v_lo64(x0);
eax=M32(eax,8);
M32(ecx,8)=eax;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xdebe2f)g_esp=esp;eax=f_debc90(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=0x3u;
x0=v_q(M64(eax,0));
M64(ecx,0)=v_lo64(x0);
eax=M32(eax,8);
M32(ecx,8)=eax;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xdebe4d)g_esp=esp;eax=f_debc90(ecx,0);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=0x2u;
goto Ldebee8;
Ldebe54:;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
CP(0xdebe5f)g_esp=esp;eax=f_debc90(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=0x4u;
x0=v_q(M64(eax,0));
M64(ecx,0)=v_lo64(x0);
eax=M32(eax,8);
M32(ecx,8)=eax;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xdebe7d)g_esp=esp;eax=f_debc90(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=0x5u;
x0=v_q(M64(eax,0));
M64(ecx,0)=v_lo64(x0);
eax=M32(eax,8);
M32(ecx,8)=eax;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xdebe9b)g_esp=esp;eax=f_debc90(ecx,0);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=0x1u;
goto Ldebee8;
Ldebe9f:;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
CP(0xdebeaa)g_esp=esp;eax=f_debc90(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=0x2u;
x0=v_q(M64(eax,0));
M64(ecx,0)=v_lo64(x0);
eax=M32(eax,8);
M32(ecx,8)=eax;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xdebec8)g_esp=esp;eax=f_debc90(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=0x6u;
x0=v_q(M64(eax,0));
M64(ecx,0)=v_lo64(x0);
eax=M32(eax,8);
M32(ecx,8)=eax;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xdebee6)g_esp=esp;eax=f_debc90(ecx,0);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=0x4u;
Ldebee8:;
ecx=M32(ebp,20);
x0=v_q(M64(eax,0));
M64(ecx,0)=v_lo64(x0);
eax=M32(eax,8);
M32(ecx,8)=eax;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xdebf04)g_esp=esp;eax=f_debc90(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(ebp,24);
x0=v_q(M64(eax,0));
M64(ecx,0)=v_lo64(x0);
eax=M32(eax,8);
M32(ecx,8)=eax;
Ldebf15:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
}
u32 f_debf40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
Ldebf40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x80u;
eax=M32(ebp,12);
x0=MV(eax,16);
x4=MV(eax,0);
x6=MV(eax,32);
eax=M32(ebp,16);
x2=x4;
x5=x4;
x2=S_shufps(x2,x0,197);
x4=S_shufps(x4,x0,90);
x3=MV(eax,16);
x1=MV(eax,0);
x5=S_shufps(x5,x0,172);
x0=MV(eax,32);
x1=S_shufps(x1,x3,79);
x3=S_shufps(x3,x0,78);
x1=S_shufps(x1,x1,56);
x2=S_shufps(x2,x2,248);
x4=S_shufps(x4,x6,8);
MV(esp,48)=x1;
x1=v_d(M32(ecx,16));
MV(esp,16)=x3;
x3=v_d(M32(ecx,4));
x0=S_shufps(x0,x0,57);
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x2);
x3=S_shufps(x3,x3,0);
x3=S_mulps(x3,x2);
x2=v_d(M32(ecx,20));
x7=x1;
x2=S_shufps(x2,x2,0);
x2=S_mulps(x2,x4);
x6=S_shufps(x6,x6,57);
x6=S_subps(x6,x0);
x0=v_d(M32(ecx,8));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x4);
x4=v_d(M32(ecx,12));
MV(esp,0)=x2;
x2=v_d(M32(ecx,0));
x7=S_addps(x7,x0);
x4=S_shufps(x4,x4,0);
x4=S_mulps(x4,x5);
x2=S_shufps(x2,x2,0);
x2=S_mulps(x2,x5);
x5=x0;
x4=S_addps(x4,x6);
x5=S_addps(x5,x3);
x2=S_addps(x2,x6);
x6=MV(esp,0);
MV(esp,64)=x5;
x0=x6;
x6=S_addps(x6,x1);
x0=S_addps(x0,x3);
x1=x5;
x1=S_addps(x1,x2);
x5=x7;
x7=S_addps(x7,x4);
x5=S_addps(x5,x2);
MV(esp,0)=x6;
x3=x0;
x6=S_addps(x6,x2);
x0=S_addps(x0,x4);
x3=S_addps(x3,x2);
x2=MV(esp,64);
MV(esp,96)=x7;
x7=MV(eax,0);
MV(esp,80)=x0;
x0=MV(esp,0);
x2=S_addps(x2,x4);
x0=S_addps(x0,x4);
x4=x1;
x4=S_shufps(x4,x1,85);
x4=S_mulps(x4,MV(esp,48));
MV(esp,0)=x0;
x0=x1;
x0=S_shufps(x0,x1,0);
x0=S_mulps(x0,x7);
x1=S_shufps(x1,x1,170);
x1=S_mulps(x1,MV(esp,16));
x4=S_addps(x4,x0);
x4=S_addps(x4,x1);
x1=x3;
MV(esp,32)=x4;
x4=MV(esp,48);
x0=x3;
x1=S_shufps(x1,x3,85);
x0=S_shufps(x0,x3,0);
x0=S_mulps(x0,x7);
x1=S_mulps(x1,x4);
x3=S_shufps(x3,x3,170);
x3=S_mulps(x3,MV(esp,16));
x1=S_addps(x1,x0);
x0=x5;
x0=S_shufps(x0,x5,0);
x0=S_mulps(x0,x7);
x7=x6;
x7=S_shufps(x7,x6,85);
x1=S_addps(x1,x3);
x7=S_mulps(x7,x4);
x3=MV(esp,16);
MV(esp,112)=x1;
x1=x5;
x1=S_shufps(x1,x5,85);
x1=S_mulps(x1,x4);
x5=S_shufps(x5,x5,170);
x5=S_mulps(x5,x3);
x1=S_addps(x1,x0);
x0=x6;
x0=S_shufps(x0,x6,0);
x6=S_shufps(x6,x6,170);
x6=S_mulps(x6,x3);
x1=S_addps(x1,x5);
x5=x2;
x5=S_shufps(x5,x2,85);
x5=S_mulps(x5,x4);
MV(esp,64)=x1;
x1=MV(eax,0);
x0=S_mulps(x0,x1);
x1=MV(esp,80);
x7=S_addps(x7,x0);
x0=x2;
x0=S_shufps(x0,x2,0);
x2=S_shufps(x2,x2,170);
x2=S_mulps(x2,x3);
x3=x1;
x7=S_addps(x7,x6);
x3=S_shufps(x3,x1,85);
x6=MV(eax,0);
x3=S_mulps(x3,x4);
x0=S_mulps(x0,x6);
x5=S_addps(x5,x0);
x0=x1;
x0=S_shufps(x0,x1,0);
x0=S_mulps(x0,x6);
x1=S_shufps(x1,x1,170);
x1=S_mulps(x1,MV(esp,16));
x5=S_addps(x5,x2);
x3=S_addps(x3,x0);
x3=S_addps(x3,x1);
x1=MV(esp,96);
x2=x1;
x0=x1;
x0=S_shufps(x0,x1,0);
x2=S_shufps(x2,x1,85);
x2=S_mulps(x2,x4);
x4=MV(esp,0);
x0=S_mulps(x0,x6);
x1=S_shufps(x1,x1,170);
x1=S_mulps(x1,MV(esp,16));
x2=S_addps(x2,x0);
x0=x4;
x0=S_shufps(x0,x4,0);
x0=S_mulps(x0,x6);
x2=S_addps(x2,x1);
x1=x4;
x1=S_shufps(x1,x4,85);
x1=S_mulps(x1,MV(esp,48));
x4=S_shufps(x4,x4,170);
x4=S_mulps(x4,MV(esp,16));
x1=S_addps(x1,x0);
x1=S_addps(x1,x4);
x4=MV(esp,32);
x4=S_maxps(x4,MV(esp,112));
edx=M32(ebp,8);
x0=MV(esp,32);
x0=S_minps(x0,MV(esp,112));
x4=S_maxps(x4,MV(esp,64));
MV(esp,32)=x0;
x6=MV(esp,32);
x6=S_minps(x6,MV(esp,64));
x4=S_maxps(x4,x7);
x6=S_minps(x6,x7);
x4=S_maxps(x4,x5);
x6=S_minps(x6,x5);
x4=S_maxps(x4,x3);
x6=S_minps(x6,x3);
x4=S_maxps(x4,x2);
x6=S_minps(x6,x2);
x4=S_maxps(x4,x1);
x6=S_minps(x6,x1);
x0=x4;
x2=x4;
x0=S_shufps(x0,x4,170);
x1=x6;
M32(esp,24)=x0[0];
x0=x6;
ecx=M32(esp,24);
x1=S_shufps(x1,x6,170);
x0=S_shufps(x0,x6,85);
x2=S_shufps(x2,x4,85);
x6=S_unpcklps(x6,x0);
M32(esp,8)=x1[0];
eax=M32(esp,8);
x4=S_unpcklps(x4,x2);
M64(edx,0)=v_lo64(x6);
M32(edx,8)=eax;
eax=edx;
M64(edx,12)=v_lo64(x4);
M32(edx,20)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);g_x7=x7;return eax;
}
u32 f_dec230(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Ldec230:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
x4=MV(ecx,8);
esp=esp-0x20u;
x1=MV(ecx,0);
ecx=M32(ebp,8);
x4=S_shufps(x4,x4,249);
x0=x4;
x0=S_cmpps(x0,x1,1);
eax=S_movmskps(x0);
{u8 a=(u8)eax,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ldec286;}
Ldec255:;
M32(ecx,0)=0x7f7fffffu;
eax=ecx;
M32(ecx,4)=0x7f7fffffu;
M32(ecx,8)=0x7f7fffffu;
M32(ecx,12)=0xff7fffffu;
M32(ecx,16)=0xff7fffffu;
M32(ecx,20)=0xff7fffffu;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);return eax;
Ldec286:;
eax=M32(ebp,12);
x2=x4;
x2=S_addps(x2,x1);
x4=S_subps(x4,x1);
x6=MV(eax,0);
x2=S_mulps(x2,MV(0x397eeb0u,0));
x0=MV(eax,16);
x1=MV(eax,32);
x4=S_mulps(x4,MV(0x397eeb0u,0));
x7=x2;
x7=S_shufps(x7,x2,85);
x5=x6;
x5=S_shufps(x5,x0,197);
x3=x6;
x3=S_shufps(x3,x0,172);
x6=S_shufps(x6,x0,90);
x0=x2;
x0=S_shufps(x0,x2,0);
x0=S_mulps(x0,x3);
x5=S_shufps(x5,x5,248);
x7=S_mulps(x7,x5);
x6=S_shufps(x6,x1,8);
x2=S_shufps(x2,x2,170);
x2=S_mulps(x2,x6);
x7=S_addps(x7,x0);
MV(esp,16)=x4;
x4=S_shufps(x4,MV(esp,16),0);
x1=S_shufps(x1,x1,57);
x7=S_addps(x7,x2);
x2=MV(0x399a9d0u,0);
x0=x2;
x0=S_andnps(x0,x3);
x3=MV(esp,16);
x4=S_mulps(x4,x0);
x0=x2;
x7=S_addps(x7,x1);
x0=S_andnps(x0,x5);
x1=x3;
x2=S_andnps(x2,x6);
x1=S_shufps(x1,x3,85);
x1=S_mulps(x1,x0);
x3=S_shufps(x3,x3,170);
x3=S_mulps(x3,x2);
x4=S_addps(x4,x1);
x4=S_addps(x4,x3);
x3=x4;
x3=S_addps(x3,x7);
x7=S_subps(x7,x4);
x0=x3;
x2=x3;
x0=S_shufps(x0,x3,170);
x1=x7;
M32(esp,24)=x0[0];
x0=x7;
x1=S_shufps(x1,x7,170);
x0=S_shufps(x0,x7,85);
x2=S_shufps(x2,x3,85);
x7=S_unpcklps(x7,x0);
M32(esp,12)=x1[0];
eax=M32(esp,12);
M64(ecx,0)=v_lo64(x7);
M32(ecx,8)=eax;
eax=M32(esp,24);
x3=S_unpcklps(x3,x2);
M64(ecx,12)=v_lo64(x3);
M32(ecx,20)=eax;
eax=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);return eax;
}
u32 f_dec390(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;u32 fr=0;
Ldec390:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x20u;
x1=MV(ecx,0);
eax=M32(ebp,8);
x0=v_q(M64(ecx,16));
M64(esp,16)=v_lo64(x0);
MV(esp,0)=x1;
x1=S_subss(x1,x2);
x0=v_d(M32(esp,4));
x0=S_subss(x0,x2);
M32(esp,0)=x1[0];
x1=MV(eax,8);
M32(esp,4)=x0[0];
x0=v_d(M32(esp,8));
x0=S_subss(x0,x2);
x1=S_shufps(x1,x1,249);
M32(esp,8)=x0[0];
x0=v_d(M32(esp,12));
x0=S_addss(x0,x2);
M32(esp,12)=x0[0];
x0=v_d(M32(esp,16));
x1=S_cmpps(x1,MV(esp,0),1);
x0=S_addss(x0,x2);
M32(esp,16)=x0[0];
x0=v_d(M32(esp,20));
x0=S_addss(x0,x2);
M32(esp,20)=x0[0];
x2=MV(esp,8);
x0=MV(eax,0);
x2=S_shufps(x2,x2,249);
x2=S_cmpps(x2,x0,1);
x2=S_por(x2,x1);
eax=S_movmskps(x2);
{u8 a=(u8)eax,b=0x7u;u8 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((!((i8)fr==0)?1:0));
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_dec440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ldec440:;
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
esp-=4;M32(esp,0)=0x273b62du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xe8u;
eax=ecx;
M32(ebp-0x30u,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,0)=0x0u;
edi=M32(ebx,12);
esi=M32(ebx,16);
M32(ebp-0x4u,0)=0x0u;
x7=v_d(M32(edi,8));
x0=v_d(M32(esi,8));
x3=v_d(M32(esi,4));
x2=v_d(M32(esi,0));
x1=v_d(M32(edi,0));
M32(ebp-0x34u,0)=x0[0];
x0=S_mulss(x0,v_d(M32(edi,4)));
x1=S_mulss(x1,v_d(M32(ebp-0x34u,0)));
x3=S_mulss(x3,x7);
M32(ebp-0x2cu,0)=x7[0];
x3=S_subss(x3,x0);
x0=x2;
x2=S_mulss(x2,v_d(M32(edi,4)));
x0=S_mulss(x0,x7);
M32(ebp-0x14u,0)=x3[0];
x1=S_subss(x1,x0);
x0=v_d(M32(edi,0));
x0=S_mulss(x0,v_d(M32(esi,4)));
x2=S_subss(x2,x0);
M32(ebp-0x38u,0)=x1[0];
x0=x1;
x0=S_mulss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
M32(ebp-0x18u,0)=x2[0];
x0=S_addss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xdec51b)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
x0=v_d(M32(ebp-0x18u,0));
x2=v_d(M32(ebp-0x38u,0));
x3=v_d(M32(ebp-0x14u,0));
x0=S_mulss(x0,x1);
x2=S_mulss(x2,x1);
M32(ebp-0x9cu,0)=x0[0];
x0=v_d(M32(esi,0));
x3=S_mulss(x3,x1);
x1=v_d(M32(edi,4));
M32(ebp-0xb0u,0)=x0[0];
x0=v_d(M32(esi,4));
M32(ebp-0xa4u,0)=x0[0];
x0=v_d(M32(edi,0));
M32(ebp-0xa8u,0)=x2[0];
x2=v_d(M32(0x399a9d0u,0));
M32(ebp-0xb4u,0)=x3[0];
x0=S_xorps(x0,x2);
x3=v_d(M32(ebp-0x2cu,0));
x1=S_xorps(x1,x2);
x3=S_xorps(x3,x2);
M32(ebp-0xacu,0)=x0[0];
x0=v_d(M32(0x398fe6cu,0));
M32(ebp-0x2cu,0)=x3[0];
M32(ebp-0xa0u,0)=x1[0];
g_x0=x0;CP(0xdec5b4)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
x0=(V){0,0,0,0};
x2=x1;
M32(ebp-0x40u,0)=x1[0];
x1=S_mulss(x1,v_d(M32(0x3990f4cu,0)));
x2=S_mulss(x2,x0);
M32(ebp-0x20u,0)=x1[0];
M32(ebp-0x38u,0)=x2[0];
M32(ebp-0x28u,0)=x2[0];
M32(ebp-0x24u,0)=x2[0];
x2=S_mulss(x2,x0);
x2=S_addss(x2,x2);
x1=S_mulss(x1,v_d(M32(ebx,20)));
eax=(ebp-0x28u);
esi=M32(ebp-0x30u,0);
ecx=esi;
x0=x2;
M32(ebp-0x3cu,0)=x2[0];
esp-=4;M32(esp,0)=eax;
x0=S_subss(x0,x1);
M32(ebp-0x1cu,0)=x0[0];
SG(ebx);CP(0xdec617)g_esp=esp;eax=f_dece40(ecx,0);esp+=8;ecx=RG(ecx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x0=v_d(M32(ebx,28));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
M32(ebx,28)=x0[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xdec62e)g_esp=esp;eax=f_828820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_xorps(x0,MV(0x399a9d0u,0));
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(ebx,28));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xdec644)g_esp=esp;eax=f_9b5820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x2=x0;
x1=(V){0,0,0,0};
x0=v_d(M32(ebp-0x14u,0));
x2=S_xorps(x2,MV(0x399a9d0u,0));
x0=S_mulss(x0,x0);
M32(ebp-0x18u,0)=x2[0];
x0=S_addss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xdec673)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
eax=(ebp-0x28u);
x1=S_divss(x1,x0);
esp-=4;M32(esp,0)=eax;
ecx=esi;
x3=v_d(M32(ebp-0x14u,0));
x4=(V){0,0,0,0};
x2=v_d(M32(ebp-0x18u,0));
x0=x1;
x0=S_mulss(x0,x4);
x3=S_mulss(x3,x1);
M32(ebp-0x24u,0)=x0[0];
x2=S_mulss(x2,x1);
M32(ebp-0x28u,0)=x3[0];
x0=S_mulss(x0,x4);
x3=S_mulss(x3,x4);
M32(ebp-0x20u,0)=x2[0];
x2=S_mulss(x2,x4);
x0=S_addss(x0,x3);
x0=S_addss(x0,x2);
M32(ebp-0x1cu,0)=x0[0];
SG(ebx);CP(0xdec6ce)g_esp=esp;eax=f_dece40(ecx,0);esp+=8;ecx=RG(ecx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(esi,4);
esi=M32(esi,0);
edi=edi+edi;
x1=v_d(M32(esi+edi*8-0x10u,0));
x1=S_xorps(x1,MV(0x399a9d0u,0));
x0=x1;
M32(ebp-0x18u,0)=x1[0];
x0=S_mulss(x0,x1);
x1=(V){0,0,0,0};
x0=S_addss(x0,x1);
x1=v_d(M32(esi+edi*8-0x8u,0));
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xdec708)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x4=(V){0,0,0,0};
x1=S_divss(x1,x0);
x2=v_d(M32(ebp-0x18u,0));
x3=v_d(M32(esi+edi*8-0x8u,0));
x0=x1;
x0=S_mulss(x0,x4);
x2=S_mulss(x2,x1);
x3=S_mulss(x3,x1);
M32(ebp-0x24u,0)=x0[0];
M32(ebp-0x28u,0)=x2[0];
x0=S_mulss(x0,x4);
x2=S_mulss(x2,x4);
M32(ebp-0x20u,0)=x3[0];
x3=S_mulss(x3,x4);
x0=S_addss(x0,x2);
esi=M32(ebp-0x30u,0);
x0=S_addss(x0,x3);
eax=(ebp-0x28u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x1cu,0)=x0[0];
SG(ebx);CP(0xdec767)g_esp=esp;eax=f_dece40(ecx,0);esp+=8;ecx=RG(ecx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x0=v_d(M32(ebx,32));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
M32(ebx,32)=x0[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xdec77e)g_esp=esp;eax=f_828820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(ebx,32));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xdec78d)g_esp=esp;eax=f_9b5820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x2=x0;
x1=(V){0,0,0,0};
x0=v_d(M32(ebp-0x14u,0));
x2=S_xorps(x2,MV(0x399a9d0u,0));
x0=S_mulss(x0,x0);
M32(ebp-0x18u,0)=x2[0];
x0=S_addss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xdec7bc)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(0x398fe6cu,0));
eax=(ebp-0x28u);
x2=S_divss(x2,x0);
ecx=esi;
esp-=4;M32(esp,0)=eax;
x3=(V){0,0,0,0};
x0=x2;
x1=x2;
x1=S_mulss(x1,v_d(M32(ebp-0x14u,0)));
x2=S_mulss(x2,v_d(M32(ebp-0x18u,0)));
x0=S_mulss(x0,x3);
M32(ebp-0x24u,0)=x1[0];
x1=S_mulss(x1,x3);
M32(ebp-0x28u,0)=x0[0];
x0=S_mulss(x0,x3);
M32(ebp-0x20u,0)=x2[0];
x2=S_mulss(x2,x3);
x1=S_addss(x1,x0);
x1=S_addss(x1,x2);
M32(ebp-0x1cu,0)=x1[0];
SG(ebx);CP(0xdec812)g_esp=esp;eax=f_dece40(ecx,0);esp+=8;ecx=RG(ecx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(esi,4);
esi=M32(esi,0);
edi=edi+edi;
x1=v_d(M32(esi+edi*8-0xcu,0));
x1=S_xorps(x1,MV(0x399a9d0u,0));
x0=x1;
M32(ebp-0x18u,0)=x1[0];
x0=S_mulss(x0,x1);
x1=(V){0,0,0,0};
x0=S_addss(x0,x1);
x1=v_d(M32(esi+edi*8-0x8u,0));
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xdec84c)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
eax=(ebp-0x28u);
x1=S_divss(x1,x0);
esp-=4;M32(esp,0)=eax;
x3=v_d(M32(ebp-0x18u,0));
x4=(V){0,0,0,0};
x2=v_d(M32(esi+edi*8-0x8u,0));
x0=x1;
edi=M32(ebp-0x30u,0);
x3=S_mulss(x3,x1);
x0=S_mulss(x0,x4);
M32(ebp-0x24u,0)=x3[0];
x2=S_mulss(x2,x1);
M32(ebp-0x28u,0)=x0[0];
x3=S_mulss(x3,x4);
x0=S_mulss(x0,x4);
M32(ebp-0x20u,0)=x2[0];
x2=S_mulss(x2,x4);
x3=S_addss(x3,x0);
x3=S_addss(x3,x2);
M32(ebp-0x1cu,0)=x3[0];
ecx=edi;
SG(ebx);CP(0xdec8ab)g_esp=esp;eax=f_dece40(ecx,0);esp+=8;ecx=RG(ecx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x0=v_d(M32(0x3990e68u,0));
x1=v_d(M32(ebx,24));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto Ldec8f3;}
Ldec8bd:;
x0=v_d(M32(ebp-0x38u,0));
eax=(ebp-0x28u);
M32(ebp-0x28u,0)=x0[0];
ecx=edi;
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(ebp-0x40u,0));
M32(ebp-0x20u,0)=x0[0];
x0=S_mulss(x0,x1);
esp-=4;M32(esp,0)=eax;
x1=v_d(M32(ebp-0x3cu,0));
x1=S_subss(x1,x0);
M32(ebp-0x1cu,0)=x1[0];
SG(ebx);CP(0xdec8f3)g_esp=esp;eax=f_dece40(ecx,0);esp+=8;ecx=RG(ecx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
Ldec8f3:;
{u32 a=M32(edi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=0x0u;
if(((i32)fa<=(i32)fb)){goto Ldecb8d;}
Ldec904:;
x2=MV(ebp-0xb4u,0);
esi=0;
x1=MV(ebp-0xa8u,0);
x0=v_d(M32(ebp-0x34u,0));
x3=x2;
x3=S_unpcklps(x3,x1);
x4=x3;
x2=S_unpckhps(x2,x1);
x4=S_shufps(x4,x0,78);
x0=v_d(M32(ebp-0x2cu,0));
x3=S_shufps(x3,x1,244);
x1=v_d(M32(0x399a9d0u,0));
x2=S_shufps(x2,x0,68);
MV(ebp-0xf0u,0)=x4;
MV(ebp-0xe0u,0)=x3;
MV(ebp-0xd0u,0)=x2;
Ldec953:;
edi=M32(edi,0);
esp-=4;M32(esp,0)=ecx;
x0=v_q(M64(esi+edi,0));
M64(ebp-0x24u,0)=v_lo64(x0);
x0=v_d(M32(esi+edi,12));
x0=S_xorps(x0,x1);
eax=M32(esi+edi,8);
x1=v_d(M32(ebp-0x20u,0));
x0=S_cvtss2sd(x0,x0);
M32(ebp-0x1cu,0)=eax;
x1=S_shufps(x1,x1,0);
x0=S_cvtsd2ss(x0,x0);
x1=S_mulps(x1,x4);
M32(ebp-0x2cu,0)=x0[0];
x0=v_d(M32(ebp-0x24u,0));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x3);
fp_push((double)MF(ebp-0x2cu,0));
MF(esp,0)=(float)ST(0);fp_pop();
x1=S_addps(x1,x0);
x0=v_d(M32(ebp-0x1cu,0));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x2);
x1=S_addps(x1,x0);
x0=x1;
MV(ebp-0x60u,0)=x1;
x0=S_shufps(x0,x1,170);
MV(ebp-0x80u,0)=x0;
x0=x1;
x0=S_shufps(x0,x1,85);
MV(ebp-0x70u,0)=x0;
CP(0xdec9cc)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr>0)){goto Ldecac8;}
Ldec9d8:;
x3=v_d(M32(ebp-0x2cu,0));
x3=S_xorps(x3,MV(0x399a9d0u,0));
x5=MV(ebp-0x70u,0);
eax=M32(ebx,8);
x2=MV(ebp-0x60u,0);
x1=x3;
x4=MV(ebp-0x80u,0);
x1=S_mulss(x1,x5);
x0=x3;
x0=S_mulss(x0,x2);
x1=S_addss(x1,v_d(M32(eax,4)));
x3=S_mulss(x3,x4);
x0=S_addss(x0,v_d(M32(eax,0)));
x3=S_addss(x3,v_d(M32(eax,8)));
x1=S_mulss(x1,x5);
x0=S_mulss(x0,x2);
x3=S_mulss(x3,x4);
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,x2);
x1=S_addss(x1,x3);
M32(ebp-0x3cu,0)=x1[0];
x1=x5;
x1=S_mulss(x1,x5);
x0=S_addss(x0,x1);
x1=x4;
x1=S_mulss(x1,x4);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xdeca4e)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(0x398fe6cu,0));
x3=S_divss(x3,x0);
x4=v_d(M32(ebp-0x3cu,0));
x7=MV(ebp-0x70u,0);
x5=MV(ebp-0x60u,0);
x1=x4;
x6=MV(ebp-0x80u,0);
x0=x3;
x1=S_mulss(x1,x7);
x0=S_mulss(x0,x7);
x2=x3;
x2=S_mulss(x2,x5);
x1=S_mulss(x1,x0);
M32(ebp-0x4cu,0)=x0[0];
x0=x4;
x0=S_mulss(x0,x5);
x3=S_mulss(x3,x6);
x0=S_mulss(x0,x2);
x4=S_mulss(x4,x6);
x1=S_addss(x1,x0);
M32(ebp-0x50u,0)=x2[0];
M32(ebp-0x48u,0)=x3[0];
x4=S_mulss(x4,x3);
x1=S_addss(x1,x4);
M32(ebp-0x44u,0)=x1[0];
x0=MV(ebp-0x50u,0);
x1=v_d(M32(0x399a9d0u,0));
goto Ldecb5e;
Ldecac8:;
x1=MV(ebp-0x60u,0);
x2=MV(ebp-0x70u,0);
x0=x1;
x0=S_mulss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x2=MV(ebp-0x80u,0);
x0=S_addss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xdecaf6)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(0x398fe6cu,0));
x3=x0;
x2=S_divss(x2,x3);
x7=MV(ebp-0x70u,0);
x0=x2;
x5=MV(ebp-0x60u,0);
x0=S_mulss(x0,x7);
x1=x2;
x6=MV(ebp-0x80u,0);
M32(ebp-0x8cu,0)=x0[0];
x0=v_d(M32(ebp-0x2cu,0));
x0=S_divss(x0,x3);
x1=S_mulss(x1,x5);
x2=S_mulss(x2,x6);
M32(ebp-0x90u,0)=x1[0];
x1=v_d(M32(0x399a9d0u,0));
x0=S_xorps(x0,x1);
M32(ebp-0x88u,0)=x2[0];
M32(ebp-0x84u,0)=x0[0];
x0=MV(ebp-0x90u,0);
Ldecb5e:;
eax=M32(ebp-0x14u,0);
x2=MV(ebp-0xd0u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
x3=MV(ebp-0xe0u,0);
x4=MV(ebp-0xf0u,0);
M32(ebp-0x14u,0)=eax;
MV(esi+edi,0)=x0;
edi=M32(ebp-0x30u,0);
esi=esi+0x10u;
{u32 a=eax,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldec953;}
Ldecb8d:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=32;return eax;
}
u32 f_decbb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
Ldecbb0:;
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
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x28u);
edx=ecx;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=eax;
CP(0xdecbda)g_esp=esp;eax=f_dec230(ecx,0);esp+=12;ecx=RG(ecx);
x0=v_d(M32(ebp-0x1cu,0));
ecx=0;
x6=v_d(M32(ebp-0x28u,0));
x3=v_d(M32(0x398fc00u,0));
x0=S_subss(x0,x6);
x5=v_d(M32(ebp-0x14u,0));
x4=v_d(M32(ebp-0x20u,0));
x7=v_d(M32(ebp-0x24u,0));
x5=S_subss(x5,x4);
x4=S_addss(x4,v_d(M32(ebp-0x14u,0)));
x6=S_addss(x6,v_d(M32(ebp-0x1cu,0)));
eax=M32(edx,0);
x0=S_mulss(x0,x3);
x5=S_mulss(x5,x3);
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(ebp-0x18u,0));
x0=S_subss(x0,x7);
x4=S_mulss(x4,x3);
x7=S_addss(x7,v_d(M32(ebp-0x18u,0)));
M32(ebp-0xcu,0)=x5[0];
x5=v_d(M32(0x399a940u,0));
x0=S_mulss(x0,x3);
x6=S_mulss(x6,x3);
M32(ebp-0x4u,0)=x0[0];
x7=S_mulss(x7,x3);
M32(ebp-0x10u,0)=x4[0];
Ldecc53:;
x2=v_d(M32(eax,0));
x4=v_d(M32(eax,4));
x0=x2;
x1=v_d(M32(eax,8));
x3=x4;
x0=S_andps(x0,x5);
x4=S_mulss(x4,x7);
x0=S_mulss(x0,v_d(M32(ebp-0x8u,0)));
x3=S_andps(x3,x5);
x3=S_mulss(x3,v_d(M32(ebp-0x4u,0)));
x2=S_mulss(x2,x6);
x3=S_addss(x3,x0);
x0=x1;
x1=S_mulss(x1,v_d(M32(ebp-0x10u,0)));
x0=S_andps(x0,x5);
x0=S_mulss(x0,v_d(M32(ebp-0xcu,0)));
x4=S_addss(x4,x2);
x3=S_addss(x3,x0);
x0=(V){0,0,0,0};
x4=S_addss(x4,x1);
x4=S_subss(x4,v_d(M32(eax,12)));
x3=S_addss(x3,x4);
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((da>db)){goto Ldeccc4;}
Ldeccb0:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x10u;
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldecc53;}
Ldeccb9:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
Ldeccc4:;
eax=(eax&0xffffff00u)|(u8)(0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_deccd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ldeccd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
edx=0;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Ldecd5d;}
Ldecce0:;
eax=M32(ebp,8);
x1=v_d(M32(0x39911bcu,0));
x2=v_d(M32(0x3990e64u,0));
x3=x2;
x4=x2;
x0=v_q(M64(eax,0));
eax=M32(eax,8);
M64(ebp-0xcu,0)=v_lo64(x0);
x0=x1;
x0=S_maxss(x0,v_d(M32(ebp-0x8u,0)));
M32(ebp-0x4u,0)=eax;
eax=M32(ecx,0);
x3=S_minss(x3,x0);
x0=x1;
x0=S_maxss(x0,v_d(M32(ebp-0xcu,0)));
x1=S_maxss(x1,v_d(M32(ebp-0x4u,0)));
x4=S_minss(x4,x0);
x2=S_minss(x2,x1);

Ldecd30:;
x0=x4;
x1=x3;
x0=S_mulss(x0,v_d(M32(eax,0)));
x1=S_mulss(x1,v_d(M32(eax,4)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(eax,8)));
x1=S_addss(x1,x0);
{double a=v_f(x1),b=MF(eax,12);da=a;db=b;}
if((!(da>=db))){goto Ldecd66;}
Ldecd55:;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax+0x10u;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldecd30;}
Ldecd5d:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
Ldecd66:;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_decd70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ldecd70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
edx=0;
x3=x2;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Ldece2a;}
Ldecd8a:;
eax=M32(ebp,8);
x1=v_d(M32(0x39911bcu,0));
x2=v_d(M32(0x3990e64u,0));
ecx=M32(ecx,0);
x4=x2;
x0=v_q(M64(eax,0));
x5=x2;
eax=M32(eax,8);
M64(esp,8)=v_lo64(x0);
x0=x1;
x0=S_maxss(x0,v_d(M32(esp,8)));
M32(esp,16)=eax;
x4=S_minss(x4,x0);
x0=x1;
x0=S_maxss(x0,v_d(M32(esp,12)));
x1=S_maxss(x1,v_d(M32(esp,16)));
x5=S_minss(x5,x0);
x2=S_minss(x2,x1);

Ldecde0:;
x0=v_q(M64(ecx,0));
x1=x5;
eax=M32(ecx,8);
M64(esp,8)=v_lo64(x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(esp,8)));
M32(esp,16)=eax;
x1=S_mulss(x1,v_d(M32(esp,12)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(esp,16)));
x1=S_addss(x1,x0);
x0=v_d(M32(ecx,12));
x0=S_subss(x0,x3);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto Ldece33;}
Ldece22:;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+0x10u;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldecde0;}
Ldece2a:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
Ldece33:;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_dece40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Ldece40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,4);
{u32 a=ecx,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Ldece6e;}
Ldece55:;
eax=M32(ebp,8);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esi,0);
x0=MV(eax,0);
MV(ecx,0)=x0;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
Ldece6e:;
edx=M32(esi,0);
edi=M32(ebp,8);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldece9e;}
Ldece77:;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldece9e;}
Ldece82:;
x0=MV(edi,0);
eax=(esp+16);
ecx=esi;
esp-=4;M32(esp,0)=eax;
MV(esp,20)=x0;
SG(ebx);CP(0xdece96)g_esp=esp;eax=f_dece40(ecx,0);esp+=8;ecx=RG(ecx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
Ldece9e:;
eax=(ecx+1);
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xdeceab)g_esp=esp;eax=f_9cfbc0(ecx,0);esp+=12;ecx=RG(ecx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ecx=M32(esi,4);
eax=M32(esi,0);
ecx=ecx+ecx;
x0=MV(edi,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
MV(eax+ecx*8-0x10u,0)=x0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_deced0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
Ldeced0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
edx=0x8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=ebx;
eax=(ebx+8);
Ldecee6:;
M32(eax-0x8u,0)=0x0u;
eax=(eax+12);
M32(eax-0x10u,0)=0x0u;
M32(eax-0xcu,0)=0x0u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldecee6;}
Ldecf03:;
eax=(ebx+96);
ecx=(edx+3);

Ldecf10:;
M32(eax,0)=0x0u;
eax=(eax+12);
M32(eax-0x8u,0)=0x0u;
M32(eax-0x4u,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldecf10;}
Ldecf2c:;
edx=M32(ebp,8);
M32(ebx,132)=ecx;
esi=(edx+4);
M32(ebx,136)=ecx;
M32(ebx,140)=ecx;
M32(ebx,144)=ecx;
eax=(edx+8);
M32(ebx,148)=ecx;
M32(ebx,152)=ecx;
ecx=M32(ebp,12);
x5=v_d(M32(edx,0));
edi=(ecx+4);
x4=v_d(M32(edi,0));
ebx=(ecx+8);
x3=v_d(M32(esi,0));
x6=v_d(M32(ecx,0));
x2=v_d(M32(ebx,0));
x1=v_d(M32(edx,8));
{double a=v_f(x5),b=v_f(x6);da=a;db=b;}
M32(ebp,8)=eax;
eax=ecx;
if((da>db)){eax=edx;}
{double a=v_f(x3),b=v_f(x4);da=a;db=b;}
x0=v_d(M32(eax,0));
eax=edi;
M32(ebp-0x10u,0)=x0[0];
if((da>db)){eax=esi;}
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
x0=v_d(M32(eax,0));
eax=ebx;
M32(ebp-0xcu,0)=x0[0];
if((da>db)){eax=M32(ebp,8);}
{double a=v_f(x6),b=v_f(x5);da=a;db=b;}
x0=v_d(M32(eax,0));
eax=(edx+8);
M32(ebp-0x8u,0)=x0[0];
if((da>db)){ecx=edx;}
{double a=v_f(x4),b=v_f(x3);da=a;db=b;}
x0=v_d(M32(ecx,0));
ecx=M32(ebp-0x4u,0);
if((da>db)){edi=esi;}
M32(ebp-0x1cu,0)=x0[0];
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
x0=v_d(M32(edi,0));
M32(ebp-0x18u,0)=x0[0];
if((da>db)){ebx=eax;}
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
x0=v_d(M32(ebx,0));
M32(ebp-0x14u,0)=x0[0];
CP(0xdecff2)g_esp=esp;eax=f_ded000(ecx,0);esp+=12;edx=RG(edx);
eax=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_ded000(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lded000:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esp-=4;M32(esp,0)=ecx;
x0=v_d(M32(edi,8));
M32(esi,44)=x0[0];
M32(esi,32)=x0[0];
M32(esi,20)=x0[0];
M32(esi,8)=x0[0];
x0=v_d(M32(ebx,8));
M32(esi,92)=x0[0];
M32(esi,80)=x0[0];
M32(esi,68)=x0[0];
M32(esi,56)=x0[0];
x0=v_d(M32(edi,0));
M32(esi,72)=x0[0];
M32(esi,60)=x0[0];
M32(esi,24)=x0[0];
M32(esi,12)=x0[0];
x0=v_d(M32(ebx,0));
M32(esi,84)=x0[0];
M32(esi,48)=x0[0];
M32(esi,36)=x0[0];
M32(esi,0)=x0[0];
x0=v_d(M32(edi,4));
M32(esi,88)=x0[0];
M32(esi,76)=x0[0];
M32(esi,28)=x0[0];
M32(esi,40)=x0[0];
x0=v_d(M32(ebx,4));
M32(esi,52)=x0[0];
M32(esi,64)=x0[0];
M32(esi,16)=x0[0];
M32(esi,4)=x0[0];
x2=v_d(M32(edi,0));
x1=v_d(M32(edi,4));
x2=S_subss(x2,v_d(M32(ebx,0)));
x1=S_subss(x1,v_d(M32(ebx,4)));
x0=v_d(M32(edi,8));
x0=S_subss(x0,v_d(M32(ebx,8)));
x2=S_unpcklps(x2,x1);
x1=v_d(M32(0x398fe6cu,0));
M32(ebp-0x4u,0)=x0[0];
x0=x1;
eax=M32(ebp-0x4u,0);
M64(esi,144)=v_lo64(x2);
x2=(V){0,0,0,0};
x0=S_unpcklps(x0,x2);
M64(esi,96)=v_lo64(x0);
x0=(V){0,0,0,0};
M32(esi,152)=eax;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x4u,0);
M32(esi,104)=eax;
x0=S_unpcklps(x0,x1);
M32(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x4u,0);
M64(esi,108)=v_lo64(x0);
M32(esi,116)=eax;
x2=S_unpcklps(x2,x2);
M64(esi,120)=v_lo64(x2);
M32(ebp-0x4u,0)=0x3f800000u;
eax=M32(ebp-0x4u,0);
M32(esi,128)=eax;
x0=v_d(M32(esi,144));
M32(ebp,8)=x0[0];
fp_push((double)MF(ebp,8));
MF(esp,0)=(float)ST(0);fp_pop();
M32(ebp,12)=x0[0];
CP(0xded14a)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr>0)){goto Lded19a;}
Lded152:;
fp_push((double)MF(esi,148));
esp-=4;M32(esp,0)=ecx;
MF(esp,0)=(float)ST(0);fp_pop();
CP(0xded161)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr>0)){goto Lded19a;}
Lded169:;
fp_push((double)MF(esi,152));
esp-=4;M32(esp,0)=ecx;
MF(esp,0)=(float)ST(0);fp_pop();
CP(0xded178)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr>0)){goto Lded19a;}
Lded180:;
x3=v_d(M32(ebp,12));
x0=x3;
x0=S_mulss(x0,v_d(M32(esi,148)));
x0=S_mulss(x0,v_d(M32(esi,152)));
goto Lded1a7;
Lded19a:;
x0=v_d(M32(0x3990e68u,0));
x3=v_d(M32(ebp,12));
Lded1a7:;
M32(esi,160)=x0[0];
x1=v_d(M32(esi,152));
x0=v_d(M32(esi,148));
x2=x1;
x2=S_mulss(x2,x0);
x0=S_mulss(x0,x3);
x1=S_mulss(x1,x3);
x2=S_addss(x2,x0);
x2=S_addss(x2,x1);
x1=v_d(M32(0x398fc00u,0));
x2=S_addss(x2,x2);
M32(esi,156)=x2[0];
esi=esi+0x84u;
x3=v_d(M32(ebx,0));
x2=v_d(M32(edi,4));
x3=S_addss(x3,v_d(M32(edi,0)));
x0=v_d(M32(ebx,8));
x2=S_addss(x2,v_d(M32(ebx,4)));
x0=S_addss(x0,v_d(M32(edi,8)));
edi=0x3u;
x3=S_mulss(x3,x1);
x2=S_mulss(x2,x1);
x0=S_mulss(x0,x1);
x3=S_unpcklps(x3,x2);
M64(esi,0)=v_lo64(x3);
M32(ebp-0x4u,0)=x0[0];
eax=M32(ebp-0x4u,0);
M32(esi,8)=eax;

Lded230:;
fp_push((double)MF(esi,12));
esp-=4;M32(esp,0)=ecx;
MF(esp,0)=(float)ST(0);fp_pop();
CP(0xded23c)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<=0)){goto Lded24a;}
Lded244:;
M32(esi,0)=0x0u;
Lded24a:;
esi=esi+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto Lded230;}
Lded252:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_ded260(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lded260:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=ecx;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lded425;}
Lded271:;
switch(eax){case 0:goto Lded278;case 1:goto Lded2c3;case 2:goto Lded30f;case 3:goto Lded35b;case 4:goto Lded393;case 5:goto Lded3de;default:BADJMP(0xded271,eax);}
Lded278:;
x0=v_q(M64(edx,0));
ecx=M32(ebp,12);
M64(ecx,0)=v_lo64(x0);
eax=M32(edx,8);
M32(ecx,8)=eax;
ecx=M32(ebp,16);
x0=v_q(M64(edx,12));
M64(ecx,0)=v_lo64(x0);
eax=M32(edx,20);
M32(ecx,8)=eax;
ecx=M32(ebp,20);
x0=v_q(M64(edx,24));
M64(ecx,0)=v_lo64(x0);
eax=M32(edx,32);
Lded2aa:;
M32(ecx,8)=eax;
ecx=M32(ebp,24);
x0=v_q(M64(edx,36));
M64(ecx,0)=v_lo64(x0);
eax=M32(edx,44);
M32(ecx,8)=eax;
ebp=M32(esp,0);esp+=4;
esp+=24;return eax;
Lded2c3:;
x0=v_q(M64(edx,12));
ecx=M32(ebp,12);
M64(ecx,0)=v_lo64(x0);
eax=M32(edx,20);
M32(ecx,8)=eax;
x0=v_q(M64(edx,60));
ecx=M32(ebp,16);
M64(ecx,0)=v_lo64(x0);
eax=M32(edx,68);
M32(ecx,8)=eax;
ecx=M32(ebp,20);
x0=v_q(M64(edx,72));
M64(ecx,0)=v_lo64(x0);
eax=M32(edx,80);
M32(ecx,8)=eax;
ecx=M32(ebp,24);
x0=v_q(M64(edx,24));
M64(ecx,0)=v_lo64(x0);
eax=M32(edx,32);
M32(ecx,8)=eax;
ebp=M32(esp,0);esp+=4;
esp+=24;return eax;
Lded30f:;
x0=v_q(M64(edx,84));
ecx=M32(ebp,12);
M64(ecx,0)=v_lo64(x0);
eax=M32(edx,92);
M32(ecx,8)=eax;
x0=v_q(M64(edx,72));
ecx=M32(ebp,16);
M64(ecx,0)=v_lo64(x0);
eax=M32(edx,80);
M32(ecx,8)=eax;
ecx=M32(ebp,20);
x0=v_q(M64(edx,60));
M64(ecx,0)=v_lo64(x0);
eax=M32(edx,68);
M32(ecx,8)=eax;
ecx=M32(ebp,24);
x0=v_q(M64(edx,48));
M64(ecx,0)=v_lo64(x0);
eax=M32(edx,56);
M32(ecx,8)=eax;
ebp=M32(esp,0);esp+=4;
esp+=24;return eax;
Lded35b:;
x0=v_q(M64(edx,24));
ecx=M32(ebp,12);
M64(ecx,0)=v_lo64(x0);
eax=M32(edx,32);
M32(ecx,8)=eax;
ecx=M32(ebp,16);
x0=v_q(M64(edx,72));
M64(ecx,0)=v_lo64(x0);
eax=M32(edx,80);
M32(ecx,8)=eax;
ecx=M32(ebp,20);
x0=v_q(M64(edx,84));
M64(ecx,0)=v_lo64(x0);
eax=M32(edx,92);
goto Lded2aa;
Lded393:;
x0=v_q(M64(edx,36));
ecx=M32(ebp,12);
M64(ecx,0)=v_lo64(x0);
eax=M32(edx,44);
M32(ecx,8)=eax;
x0=v_q(M64(edx,84));
ecx=M32(ebp,16);
M64(ecx,0)=v_lo64(x0);
eax=M32(edx,92);
M32(ecx,8)=eax;
ecx=M32(ebp,20);
x0=v_q(M64(edx,48));
M64(ecx,0)=v_lo64(x0);
eax=M32(edx,56);
M32(ecx,8)=eax;
ecx=M32(ebp,24);
x0=v_q(M64(edx,0));
M64(ecx,0)=v_lo64(x0);
eax=M32(edx,8);
M32(ecx,8)=eax;
ebp=M32(esp,0);esp+=4;
esp+=24;return eax;
Lded3de:;
x0=v_q(M64(edx,12));
ecx=M32(ebp,12);
M64(ecx,0)=v_lo64(x0);
eax=M32(edx,20);
M32(ecx,8)=eax;
x0=v_q(M64(edx,0));
ecx=M32(ebp,16);
M64(ecx,0)=v_lo64(x0);
eax=M32(edx,8);
M32(ecx,8)=eax;
ecx=M32(ebp,20);
x0=v_q(M64(edx,48));
M64(ecx,0)=v_lo64(x0);
eax=M32(edx,56);
M32(ecx,8)=eax;
ecx=M32(ebp,24);
x0=v_q(M64(edx,60));
M64(ecx,0)=v_lo64(x0);
eax=M32(edx,68);
M32(ecx,8)=eax;
Lded425:;
ebp=M32(esp,0);esp+=4;
esp+=24;return eax;
}
u32 f_ded450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
Lded450:;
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
edx=ecx;
x2=v_d(M32(edx,0));
x0=v_d(M32(edx,48));
x5=v_d(M32(edx,4));
x0=S_subss(x0,x2);
x1=v_d(M32(edx,12));
x3=v_d(M32(edx,16));
x1=S_subss(x1,x2);
x4=v_d(M32(edx,44));
x3=S_subss(x3,x5);
x4=S_subss(x4,v_d(M32(edx,8)));
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(edx,52));
x0=S_subss(x0,x5);
x7=v_d(M32(edx,40));
x7=S_subss(x7,x5);
M32(ebp-0x10u,0)=x1[0];
x1=S_mulss(x1,x4);
x6=v_d(M32(edx,56));
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(edx,36));
x0=S_subss(x0,x2);
x2=v_d(M32(edx,20));
x2=S_subss(x2,v_d(M32(edx,8)));
x6=S_subss(x6,v_d(M32(edx,8)));
M32(ebp-0x8u,0)=x0[0];
x0=x3;
x0=S_mulss(x0,x4);
x5=x2;
x5=S_mulss(x5,x7);
x5=S_subss(x5,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(ebp-0x8u,0)));
x1=S_subss(x1,x0);
M32(ebp-0x38u,0)=x5[0];
x0=v_d(M32(ebp-0x10u,0));
x0=S_mulss(x0,x7);
M32(ebp-0x34u,0)=x1[0];
x1=x3;
x1=S_mulss(x1,v_d(M32(ebp-0x8u,0)));
x1=S_subss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
M32(ebp-0x30u,0)=x1[0];
x1=x3;
x1=S_mulss(x1,x6);
x1=S_subss(x1,x0);
M32(ebp-0x14u,0)=x1[0];
M32(ebp-0x2cu,0)=x1[0];
x1=v_d(M32(ebp-0xcu,0));
x1=S_mulss(x1,x2);
x2=v_d(M32(ebp-0x10u,0));
x0=x2;
x0=S_mulss(x0,x6);
x1=S_subss(x1,x0);
x0=v_d(M32(ebp-0xcu,0));
x0=S_mulss(x0,x3);
x3=v_d(M32(ebp-0x8u,0));
M32(ebp-0x28u,0)=x1[0];
x1=x2;
x1=S_mulss(x1,v_d(M32(ebp-0x4u,0)));
x1=S_subss(x1,x0);
x0=x7;
x0=S_mulss(x0,x6);
M32(ebp-0x24u,0)=x1[0];
x1=x4;
x1=S_mulss(x1,v_d(M32(ebp-0x4u,0)));
x1=S_subss(x1,x0);
x0=x3;
x0=S_mulss(x0,x6);
x6=v_d(M32(ebp-0xcu,0));
M32(ebp-0x8u,0)=x0[0];
x0=x6;
x0=S_mulss(x0,x4);
x4=v_d(M32(ebp-0x8u,0));
M32(ebp-0x20u,0)=x1[0];
x4=S_subss(x4,x0);
M32(ebp-0x8u,0)=x4[0];
M32(ebp-0x1cu,0)=x4[0];
x4=x6;
x4=S_mulss(x4,x7);
x0=x3;
x6=S_mulss(x6,x5);
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
x5=v_d(M32(0x398fe6cu,0));
x1=S_mulss(x1,x2);
x4=S_subss(x4,x0);
M32(ebp-0x10u,0)=x4[0];
M32(ebp-0x18u,0)=x4[0];
x4=v_d(M32(ebp-0x14u,0));
x4=S_mulss(x4,x3);
x4=S_addss(x4,x6);
x4=S_addss(x4,x1);
x0=x4;
x0=S_andps(x0,MV(0x399a940u,0));
{double a=v_f(x0),b=MF(0x398f76cu,0);da=a;db=b;}
if((!(da>db))){goto Lded62b;}
Lded610:;
x1=x5;
ecx=(ebp-0x38u);
x1=S_divss(x1,x4);
g_x1=x1;CP(0xded61f)g_esp=esp;eax=f_de3fc0(ecx,0);esp+=4;
x7=v_d(M32(ebp-0x18u,0));
x6=v_d(M32(ebp-0x1cu,0));
goto Lded635;
Lded62b:;
x6=v_d(M32(ebp-0x8u,0));
x7=v_d(M32(ebp-0x10u,0));
Lded635:;
x3=MV(ebp-0x38u,0);
eax=M32(ebx,8);
x2=MV(ebp-0x2cu,0);
x1=x3;
x0=x6;
x1=S_unpcklps(x1,x2);
x4=x1;
x3=S_unpckhps(x3,x2);
x4=S_shufps(x4,x0,78);
x0=v_d(M32(eax,4));
x0=S_subss(x0,v_d(M32(edx,4)));
x1=S_shufps(x1,x2,244);
x2=(V){0,0,0,0};
x0=S_shufps(x0,x0,0);
x4=S_mulps(x4,x0);
x0=v_d(M32(eax,0));
x0=S_subss(x0,v_d(M32(edx,0)));
x0=S_shufps(x0,x0,0);
x1=S_mulps(x1,x0);
x0=x7;
x3=S_shufps(x3,x0,68);
x0=v_d(M32(eax,8));
x0=S_subss(x0,v_d(M32(edx,8)));
x4=S_addps(x4,x1);
x0=S_shufps(x0,x0,0);
x3=S_mulps(x3,x0);
x4=S_addps(x4,x3);
{double a=v_f(x4),b=v_f(x2);da=a;db=b;}
x0=x4;
x1=x4;
x0=S_shufps(x0,x4,170);
x1=S_shufps(x1,x4,85);
if((!(da>=db))){goto Lded6cf;}
Lded6ab:;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto Lded6cf;}
Lded6b0:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto Lded6cf;}
Lded6b5:;
{double a=v_f(x5),b=v_f(x4);da=a;db=b;}
if((!(da>=db))){goto Lded6cf;}
Lded6ba:;
{double a=v_f(x5),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto Lded6cf;}
Lded6bf:;
{double a=v_f(x5),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto Lded6cf;}
Lded6c4:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
Lded6cf:;
eax=(eax&0xffffff00u)|(u8)(0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_ded6e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
Lded6e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x44u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
x3=v_d(M32(edi,12));
ecx=(edi+12);
x2=v_d(M32(ecx,4));
edx=(ecx+4);
x1=v_d(M32(ecx,8));
esi=(ecx+8);
x0=v_q(M64(edi,0));
eax=M32(edi,8);
M32(ebp-0x18u,0)=eax;
M32(ebp-0x24u,0)=eax;
eax=(ebp-0x20u);
M64(ebp-0x20u,0)=v_lo64(x0);
x0=v_q(v_lo64(x0));
{double a=v_f(x3),b=MF(ebp-0x20u,0);da=a;db=b;}
M64(ebp-0x2cu,0)=v_lo64(x0);
x0=v_d(M32(ebp-0x2cu,0));
if((!(da>db))){eax=ecx;}
{double a=v_f(x2),b=MF(ebp-0x1cu,0);da=a;db=b;}
x4=v_d(M32(eax,0));
eax=(ebp-0x1cu);
if((!(da>db))){eax=edx;}
{double a=v_f(x1),b=MF(ebp-0x18u,0);da=a;db=b;}
x5=v_d(M32(eax,0));
eax=(ebp-0x18u);
if((!(da>db))){eax=esi;}
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
x6=v_d(M32(eax,0));
eax=(ebp-0x2cu);
x0=v_d(M32(ebp-0x28u,0));
if((!(da>db))){eax=ecx;}
M32(ebp-0x18u,0)=x6[0];
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
ecx=(edi+24);
x0=v_d(M32(ebp-0x24u,0));
x7=v_d(M32(eax,0));
eax=(ebp-0x28u);
if((!(da>db))){eax=edx;}
M32(ebp-0x20u,0)=x4[0];
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
edx=(ecx+4);
x1=v_d(M32(edx,0));
x2=v_d(M32(eax,0));
eax=(ebp-0x24u);
if((!(da>db))){eax=esi;}
M32(ebp-0x8u,0)=x2[0];
M32(ebp-0x1cu,0)=x5[0];
esi=(ecx+8);
x0=v_d(M32(eax,0));
eax=(ebp-0x20u);
M32(ebp-0x28u,0)=x2[0];
x2=v_d(M32(ecx,0));
{double a=v_f(x2),b=v_f(x4);da=a;db=b;}
M32(ebp-0x24u,0)=x0[0];
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(esi,0));
if((!(da>db))){eax=ecx;}
{double a=v_f(x1),b=v_f(x5);da=a;db=b;}
x3=v_d(M32(eax,0));
eax=(ebp-0x1cu);
M32(ebp-0x2cu,0)=x7[0];
if((!(da>db))){eax=edx;}
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
x4=v_d(M32(eax,0));
eax=(ebp-0x18u);
if((!(da>db))){eax=esi;}
{double a=v_f(x7),b=v_f(x2);da=a;db=b;}
x5=v_d(M32(eax,0));
eax=(ebp-0x2cu);
x2=v_d(M32(ebp-0x8u,0));
if((!(da>db))){eax=ecx;}
M32(ebp-0x20u,0)=x3[0];
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
x6=v_d(M32(eax,0));
eax=(ebp-0x28u);
M32(ebp-0x1cu,0)=x4[0];
if((!(da>db))){eax=edx;}
M32(ebp-0x18u,0)=x5[0];
x7=v_d(M32(eax,0));
x1=v_d(M32(ebp-0xcu,0));
ecx=(edi+36);
x2=v_d(M32(ecx,0));
eax=(ebp-0x24u);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
edx=(ecx+4);
x1=v_d(M32(edx,0));
if((!(da>db))){eax=esi;}
esi=(ecx+8);
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
x0=v_d(M32(eax,0));
eax=(ebp-0x20u);
M32(ebp-0x24u,0)=x0[0];
if((!(da>db))){eax=ecx;}
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(esi,0));
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
x3=v_d(M32(eax,0));
eax=(ebp-0x1cu);
M32(ebp-0x2cu,0)=x6[0];
if((!(da>db))){eax=edx;}
M32(ebp-0x28u,0)=x7[0];
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
x4=v_d(M32(eax,0));
eax=(ebp-0x18u);
if((!(da>db))){eax=esi;}
{double a=v_f(x6),b=v_f(x2);da=a;db=b;}
x5=v_d(M32(eax,0));
eax=(ebp-0x2cu);
x2=v_d(M32(edi,48));
if((!(da>db))){eax=ecx;}
M32(ebp-0x20u,0)=x3[0];
{double a=v_f(x7),b=v_f(x1);da=a;db=b;}
ecx=(edi+48);
x1=v_d(M32(ebp-0xcu,0));
x6=v_d(M32(eax,0));
eax=(ebp-0x28u);
if((!(da>db))){eax=edx;}
M32(ebp-0x1cu,0)=x4[0];
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
edx=(ecx+4);
x1=v_d(M32(edx,0));
x7=v_d(M32(eax,0));
eax=(ebp-0x24u);
if((!(da>db))){eax=esi;}
M32(ebp-0x18u,0)=x5[0];
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
esi=(ecx+8);
x0=v_d(M32(eax,0));
eax=(ebp-0x20u);
M32(ebp-0x24u,0)=x0[0];
if((!(da>db))){eax=ecx;}
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(esi,0));
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
x3=v_d(M32(eax,0));
eax=(ebp-0x1cu);
M32(ebp-0x2cu,0)=x6[0];
if((!(da>db))){eax=edx;}
M32(ebp-0x28u,0)=x7[0];
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
x4=v_d(M32(eax,0));
eax=(ebp-0x18u);
if((!(da>db))){eax=esi;}
{double a=v_f(x6),b=v_f(x2);da=a;db=b;}
x5=v_d(M32(eax,0));
eax=(ebp-0x2cu);
M32(ebp-0x20u,0)=x3[0];
if((!(da>db))){eax=ecx;}
M32(ebp-0x1cu,0)=x4[0];
{double a=v_f(x7),b=v_f(x1);da=a;db=b;}
x6=v_d(M32(eax,0));
eax=(ebp-0x28u);
x1=v_d(M32(ebp-0xcu,0));
if((!(da>db))){eax=edx;}
M32(ebp-0x18u,0)=x5[0];
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
x7=v_d(M32(eax,0));
eax=(ebp-0x24u);
if((!(da>db))){eax=esi;}
x0=v_d(M32(eax,0));
x2=v_d(M32(edi,60));
ecx=(edi+60);
x1=v_d(M32(ecx,4));
edx=(ecx+4);
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
eax=(ebp-0x20u);
esi=(ecx+8);
M32(ebp-0x24u,0)=x0[0];
M32(ebp-0xcu,0)=x0[0];
if((!(da>db))){eax=ecx;}
x0=v_d(M32(esi,0));
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
x3=v_d(M32(eax,0));
eax=(ebp-0x1cu);
M32(ebp-0x2cu,0)=x6[0];
if((!(da>db))){eax=edx;}
M32(ebp-0x28u,0)=x7[0];
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
x4=v_d(M32(eax,0));
eax=(ebp-0x18u);
if((!(da>db))){eax=esi;}
{double a=v_f(x6),b=v_f(x2);da=a;db=b;}
x5=v_d(M32(eax,0));
eax=(ebp-0x2cu);
x2=v_d(M32(edi,72));
if((!(da>db))){eax=ecx;}
M32(ebp-0x18u,0)=x5[0];
{double a=v_f(x7),b=v_f(x1);da=a;db=b;}
ecx=(edi+72);
x1=v_d(M32(ebp-0xcu,0));
x6=v_d(M32(eax,0));
eax=(ebp-0x28u);
if((!(da>db))){eax=edx;}
M32(ebp-0x20u,0)=x3[0];
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
edx=(ecx+4);
x1=v_d(M32(edx,0));
x7=v_d(M32(eax,0));
eax=(ebp-0x24u);
if((!(da>db))){eax=esi;}
M32(ebp-0x1cu,0)=x4[0];
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
esi=(ecx+8);
x0=v_d(M32(eax,0));
eax=(ebp-0x20u);
M32(ebp-0x24u,0)=x0[0];
if((!(da>db))){eax=ecx;}
M32(ebp-0xcu,0)=x0[0];
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
x0=v_d(M32(eax,0));
eax=(ebp-0x1cu);
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(esi,0));
if((!(da>db))){eax=edx;}
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
x3=v_d(M32(eax,0));
eax=(ebp-0x18u);
x5=v_d(M32(ebp-0x8u,0));
if((!(da>db))){eax=esi;}
M32(ebp-0x2cu,0)=x6[0];
{double a=v_f(x6),b=v_f(x2);da=a;db=b;}
x4=v_d(M32(eax,0));
eax=(ebp-0x2cu);
M32(ebp-0x28u,0)=x7[0];
if((!(da>db))){eax=ecx;}
M32(ebp-0x10u,0)=x4[0];
{double a=v_f(x7),b=v_f(x1);da=a;db=b;}
x2=v_d(M32(eax,0));
eax=(ebp-0x28u);
x1=v_d(M32(ebp-0xcu,0));
if((!(da>db))){eax=edx;}
M32(ebp-0x20u,0)=x5[0];
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
x6=v_d(M32(eax,0));
eax=(ebp-0x24u);
M32(ebp-0x1cu,0)=x3[0];
if((!(da>db))){eax=esi;}
M32(ebp-0x18u,0)=x4[0];
M32(ebp-0x14u,0)=x2[0];
x7=v_d(M32(eax,0));
M32(ebp-0x2cu,0)=x2[0];
x4=v_d(M32(edi,84));
esi=(edi+84);
x2=v_d(M32(esi,4));
ecx=(esi+4);
x1=v_d(M32(esi,8));
edx=(esi+8);
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
eax=(ebp-0x1cu);
edi=M32(esp,0);esp+=4;
M32(ebp-0x24u,0)=x7[0];
M32(ebp-0x28u,0)=x6[0];
if((!(da>db))){eax=ecx;}
{double a=v_f(x1),b=MF(ebp-0x10u,0);da=a;db=b;}
x5=v_d(M32(eax,0));
eax=(ebp-0x18u);
if((!(da>db))){eax=edx;}
{double a=v_f(x4),b=MF(ebp-0x8u,0);da=a;db=b;}
x0=v_d(M32(eax,0));
eax=(ebp-0x20u);
if((!(da>db))){eax=esi;}
{double a=v_f(x6),b=v_f(x2);da=a;db=b;}
x3=v_d(M32(eax,0));
eax=(ebp-0x28u);
M32(ebp-0x18u,0)=x0[0];
if((!(da>db))){eax=ecx;}
x3=S_unpcklps(x3,x5);
{double a=v_f(x7),b=v_f(x1);da=a;db=b;}
x2=v_d(M32(eax,0));
eax=(ebp-0x24u);
x1=v_d(M32(ebp-0x14u,0));
if((!(da>db))){eax=edx;}
M64(ebp-0x44u,0)=v_lo64(x3);
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
x0=v_d(M32(eax,0));
eax=(ebp-0x2cu);
if((!(da>db))){eax=esi;}
esi=M32(esp,0);esp+=4;
x1=v_d(M32(eax,0));
eax=M32(ebp-0x18u,0);
M32(ebp-0x24u,0)=x0[0];
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x24u,0);
x1=S_unpcklps(x1,x2);
M32(ebp-0x30u,0)=eax;
eax=M32(ebp,8);
M64(ebp-0x38u,0)=v_lo64(x1);
x0=MV(ebp-0x44u,0);
MV(eax,0)=x0;
x0=v_q(M64(ebp-0x34u,0));
M64(eax,16)=v_lo64(x0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_dedb30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
Ldedb30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x70u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
x2=v_d(M32(esi,12));
x2=S_subss(x2,v_d(M32(esi,0)));
x0=v_d(M32(esi,16));
x0=S_subss(x0,v_d(M32(esi,4)));
x1=v_d(M32(esi,20));
x1=S_subss(x1,v_d(M32(esi,8)));
x4=x2;
M32(ebp-0x10u,0)=x2[0];
x4=S_mulss(x4,x2);
x3=x0;
M32(ebp-0x8u,0)=x0[0];
x3=S_mulss(x3,x2);
x2=x1;
x2=S_mulss(x2,x1);
M32(ebp-0xcu,0)=x1[0];
x1=S_mulss(x1,x0);
M32(ebp-0x18u,0)=x2[0];
x2=S_addss(x2,x4);
x3=S_mulss(x3,x3);
x1=S_mulss(x1,x1);
x0=x2;
M32(ebp-0x20u,0)=x4[0];
x0=S_mulss(x0,x2);
M32(ebp-0x14u,0)=x2[0];
M32(ebp-0x1cu,0)=x3[0];
x0=S_addss(x0,x3);
M32(ebp-0x24u,0)=x1[0];
x0=S_addss(x0,x1);
g_x0=x0;CP(0xdedbb7)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(ebp-0x14u,0));
x1=S_divss(x1,x0);
x0=v_d(M32(0x3990e68u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto Ldedbdb;}
Ldedbcd:;
x0=v_d(M32(0x398fe6cu,0));
x0=S_minss(x0,x1);
goto Ldedbde;
Ldedbdb:;
x0=(V){0,0,0,0};
Ldedbde:;
x1=v_d(M32(ebp-0xcu,0));
x1=S_mulss(x1,v_d(M32(ebp-0x10u,0)));
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(ebp-0x8u,0));
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x2=x0;
M32(ebp-0x8u,0)=x0[0];
x2=S_addss(x2,v_d(M32(ebp-0x18u,0)));
M32(ebp-0xcu,0)=x1[0];
x0=x2;
M32(ebp-0x18u,0)=x2[0];
x0=S_mulss(x0,x2);
x0=S_addss(x0,x1);
x0=S_addss(x0,v_d(M32(ebp-0x1cu,0)));
g_x0=x0;CP(0xdedc26)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(ebp-0x18u,0));
x1=S_divss(x1,x0);
x0=v_d(M32(0x3990e68u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto Ldedc4a;}
Ldedc3c:;
x0=v_d(M32(0x398fe6cu,0));
x0=S_minss(x0,x1);
goto Ldedc4d;
Ldedc4a:;
x0=(V){0,0,0,0};
Ldedc4d:;
x1=v_d(M32(ebp-0x8u,0));
x1=S_addss(x1,v_d(M32(ebp-0x20u,0)));
M32(ebp-0x10u,0)=x0[0];
x0=x1;
M32(ebp-0x8u,0)=x1[0];
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(ebp-0x24u,0)));
x0=S_addss(x0,v_d(M32(ebp-0xcu,0)));
g_x0=x0;CP(0xdedc77)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(ebp-0x8u,0));
x1=S_divss(x1,x0);
x0=v_d(M32(0x3990e68u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto Ldedc9b;}
Ldedc8d:;
x0=v_d(M32(0x398fe6cu,0));
x0=S_minss(x0,x1);
goto Ldedc9e;
Ldedc9b:;
x0=(V){0,0,0,0};
Ldedc9e:;
x3=v_d(M32(esi,24));
ecx=(ebp-0x6cu);
x6=v_d(M32(esi,0));
x2=x3;
x2=S_mulss(x2,v_d(M32(ebp-0x14u,0)));
x1=x3;
x1=S_mulss(x1,v_d(M32(ebp-0x10u,0)));
x7=v_d(M32(esi,4));
x5=x2;
x3=S_mulss(x3,x0);
x5=S_addss(x5,x7);
x4=x1;
x7=S_subss(x7,x2);
x4=S_addss(x4,x6);
x0=x3;
x6=S_subss(x6,x1);
x0=S_addss(x0,v_d(M32(esi,8)));
M32(ebp-0x10u,0)=x5[0];
M32(ebp-0x20u,0)=x7[0];
M32(ebp-0x14u,0)=x4[0];
M32(ebp-0x24u,0)=x6[0];
M32(ebp-0x34u,0)=x0[0];
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(esi,8));
x0=S_subss(x0,x3);
M32(ebp-0x28u,0)=x0[0];
eax=M32(ebp-0x28u,0);
M32(ebp-0x18u,0)=x0[0];
x0=x6;
x0=S_unpcklps(x0,x7);
x6=x1;
M64(ebp-0x54u,0)=v_lo64(x0);
x7=x2;
x0=x4;
M32(ebp-0x4cu,0)=eax;
x4=v_d(M32(esi,12));
eax=M32(ebp-0x34u,0);
x6=S_addss(x6,x4);
x0=S_unpcklps(x0,x5);
x4=S_subss(x4,x1);
x5=v_d(M32(esi,16));
M64(ebp-0x48u,0)=v_lo64(x0);
x7=S_addss(x7,x5);
x0=x3;
M32(ebp-0x40u,0)=eax;
x0=S_addss(x0,v_d(M32(esi,20)));
{double a=v_f(x4),b=MF(ebp-0x24u,0);da=a;db=b;}
x5=S_subss(x5,x2);
x2=v_d(M32(esi,20));
M32(ebp-0x28u,0)=x0[0];
x2=S_subss(x2,x3);
M32(ebp-0x8u,0)=x0[0];
x0=x4;
x0=S_unpcklps(x0,x5);
M64(ebp-0x6cu,0)=v_lo64(x0);
x0=x6;
M32(ebp-0x34u,0)=x2[0];
eax=M32(ebp-0x34u,0);
M32(ebp-0x64u,0)=eax;
eax=M32(ebp-0x28u,0);
M32(ebp-0x58u,0)=eax;
eax=(ebp-0x54u);
if((!(da>db))){eax=ecx;}
x0=S_unpcklps(x0,x7);
M64(ebp-0x60u,0)=v_lo64(x0);
ecx=(ebp-0x68u);
M32(ebp-0x1cu,0)=x5[0];
x0=v_d(M32(ebp-0x1cu,0));
{double a=v_f(x0),b=MF(ebp-0x20u,0);da=a;db=b;}
x5=v_d(M32(eax,0));
eax=(ebp-0x50u);
if((!(da>db))){eax=ecx;}
ecx=(ebp-0x64u);
{double a=v_f(x2),b=MF(ebp-0x18u,0);da=a;db=b;}
x4=v_d(M32(eax,0));
eax=(ebp-0x4cu);
if((!(da>db))){eax=ecx;}
x3=v_d(M32(eax,0));
M32(ebp-0x54u,0)=x5[0];
M32(ebp-0x50u,0)=x4[0];
M32(ebp-0x4cu,0)=x3[0];
x0=v_d(M32(ebp-0x14u,0));
ecx=(ebp-0x60u);
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
eax=(ebp-0x48u);
esi=M32(esp,0);esp+=4;
x0=v_d(M32(ebp-0x10u,0));
if((!(da>db))){eax=ecx;}
ecx=(ebp-0x5cu);
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
x2=v_d(M32(eax,0));
eax=(ebp-0x44u);
x0=v_d(M32(ebp-0xcu,0));
if((!(da>db))){eax=ecx;}
ecx=(ebp-0x58u);
{double a=v_f(x0),b=MF(ebp-0x8u,0);da=a;db=b;}
x1=v_d(M32(eax,0));
eax=(ebp-0x40u);
if((!(da>db))){eax=ecx;}
x0=v_d(M32(eax,0));
eax=M32(ebp,8);
M32(eax,0)=x5[0];
M32(eax,4)=x4[0];
M32(eax,8)=x3[0];
M32(eax,12)=x2[0];
M32(eax,16)=x1[0];
M32(eax,20)=x0[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_dede50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
Ldede50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
x7=v_d(M32(esi,12));
x4=v_d(M32(edi,0));
x5=v_d(M32(edi,4));
x2=x4;
x0=v_d(M32(edi,8));
x1=x5;
x6=v_d(M32(edi,12));
x3=x0;
{double a=v_f(x6),b=v_f(x7);da=a;db=b;}
x2=S_subss(x2,v_d(M32(esi,0)));
x1=S_subss(x1,v_d(M32(esi,4)));
x3=S_subss(x3,v_d(M32(esi,8)));
M32(ebp-0x14u,0)=x4[0];
M32(ebp-0x4u,0)=x5[0];
M32(ebp,8)=x0[0];
if((!(da>=db))){goto Ldeded7;}
Ldedea0:;
x1=S_mulss(x1,x1);
x0=x6;
x2=S_mulss(x2,x2);
x0=S_subss(x0,x7);
x3=S_mulss(x3,x3);
x1=S_addss(x1,x2);
x0=S_mulss(x0,x0);
x1=S_addss(x1,x3);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto Ldeded2;}
Ldedec4:;
x0=MV(edi,0);
MV(esi,0)=x0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
Ldeded2:;
x0=v_d(M32(ebp,8));
Ldeded7:;
{double a=v_f(x7),b=v_f(x6);da=a;db=b;}
x3=v_d(M32(esi,0));
x3=S_subss(x3,x4);
x4=v_d(M32(esi,4));
x4=S_subss(x4,x5);
x5=v_d(M32(esi,8));
x5=S_subss(x5,x0);
M32(ebp-0x8u,0)=x3[0];
M32(ebp-0xcu,0)=x4[0];
M32(ebp-0x10u,0)=x5[0];
if((!(da>=db))){goto Ldedf36;}
Ldedf05:;
x0=x3;
x1=x4;
x0=S_mulss(x0,x3);
x2=x7;
x1=S_mulss(x1,x4);
x2=S_subss(x2,x6);
x1=S_addss(x1,x0);
x0=x5;
x0=S_mulss(x0,x5);
x2=S_mulss(x2,x2);
x1=S_addss(x1,x0);
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((da>=db)){goto Ldee041;}
Ldedf36:;
x1=x3;
x0=x4;
x1=S_mulss(x1,x3);
x0=S_mulss(x0,x4);
x0=S_addss(x0,x1);
x1=x5;
x1=S_mulss(x1,x5);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xdedf58)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(0x398fe6cu,0));
x2=S_divss(x2,x0);
x6=v_d(M32(esi,12));
x7=v_d(M32(ebp-0x14u,0));
x0=x2;
x0=S_mulss(x0,v_d(M32(ebp-0x8u,0)));
x1=x2;
x2=S_mulss(x2,v_d(M32(ebp-0x10u,0)));
x1=S_mulss(x1,v_d(M32(ebp-0xcu,0)));
x5=x0;
x3=x2;
x5=S_mulss(x5,x6);
x4=x1;
x3=S_mulss(x3,x6);
x5=S_addss(x5,v_d(M32(esi,0)));
x4=S_mulss(x4,x6);
x6=v_d(M32(edi,12));
x3=S_addss(x3,v_d(M32(esi,8)));
x0=S_mulss(x0,x6);
x4=S_addss(x4,v_d(M32(esi,4)));
x1=S_mulss(x1,x6);
x7=S_subss(x7,x0);
x2=S_mulss(x2,x6);
x0=v_d(M32(ebp-0x4u,0));
x0=S_subss(x0,x1);
x1=v_d(M32(0x398fc00u,0));
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(ebp,8));
x6=v_d(M32(ebp-0x4u,0));
x0=S_subss(x0,x2);
x2=x3;
M32(ebp,8)=x0[0];
x2=S_addss(x2,x0);
x3=S_subss(x3,v_d(M32(ebp,8)));
x0=x7;
x0=S_addss(x0,x5);
x5=S_subss(x5,x7);
x2=S_mulss(x2,x1);
x3=S_mulss(x3,x3);
x0=S_mulss(x0,x1);
x5=S_mulss(x5,x5);
M32(esi,0)=x0[0];
x0=x6;
x0=S_addss(x0,x4);
x4=S_subss(x4,x6);
x0=S_mulss(x0,x1);
x4=S_mulss(x4,x4);
M32(esi,4)=x0[0];
M32(esi,8)=x2[0];
x4=S_addss(x4,x5);
x4=S_addss(x4,x3);
x0=x4;
g_x0=x0;CP(0xdee03c)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,12)=x0[0];
Ldee041:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_dee050(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ldee050:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3d00418u;
esp-=4;M32(esp,0)=0x37d848cu;
SG(edi);CP(0xdee068)g_esp=esp;eax=f_1cd7b70(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_dee070(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ldee070:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3d00408u;
esp-=4;M32(esp,0)=0x37d8494u;
SG(edi);CP(0xdee088)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_dee090(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ldee090:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3d003f8u;
esp-=4;M32(esp,0)=0x37d84b0u;
SG(edi);CP(0xdee0a8)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_dee0b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ldee0b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273b640u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
eax=(esi+4);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
M32(esi,0)=0x0u;
SG(ebx);SG(edi);CP(0xdee0e8)g_esp=esp;eax=f_26883a3(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x38u;
SG(ebx);CP(0xdee0ef)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldee19d;}
Ldee0fc:;
esp=esp-0x30u;
x0=(V){0,0,0,0};
ecx=edi;
M64(esp,40)=v_lo64(x0);
x0=MV(0x399da00u,0);
MV(esp,24)=x0;
x0=v_q(M64(0x3990850u,0));
M64(esp,16)=v_lo64(x0);
esp-=4;M32(esp,0)=0xffffffffu;
SG(ebx);CP(0xdee12b)g_esp=esp;eax=f_dee580(ecx,0);esp+=56;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x10u);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldee15f;}
Ldee132:;
ebx=M32(esi,0);
M32(esi,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldee18a;}
Ldee13a:;
M8(ebp-0x4u,0)=0x1u;
{u32 t=M32(ebx,48);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xdee146)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x2u;
{u32 t=M32(ebx,52);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xdee155)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x3u;
esp-=4;M32(esp,0)=ebx;
goto Ldee182;
Ldee15f:;
M8(ebp-0x4u,0)=0x4u;
{u32 t=M32(edi,48);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xdee16b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x5u;
{u32 t=M32(edi,52);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xdee17a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=edi;
Ldee182:;
SG(ebx);CP(0xdee187)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ldee18a:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Ldee19d:;
ecx=(ebp-0x1cu);
CP(0xdee1a5)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0xdee1b3)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xdee1b3);
}
u32 f_dee240(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Ldee240:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273b66cu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=(edi+4);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x14u,0)=esi;
CP(0xdee26c)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldee347;}
Ldee277:;
M32(ebp-0x4u,0)=eax;
eax=M32(edi,0);
esp-=4;M32(esp,0)=0x38u;
x0=v_q(M64(eax,0));
ecx=M32(eax,8);
M32(ebp-0x10u,0)=ecx;
M64(ebp-0x28u,0)=v_lo64(x0);
SG(ebx);CP(0xdee292)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldee331;}
Ldee29f:;
M32(ebp-0x18u,0)=ebx;
esp=esp-0x30u;
M8(ebp-0x4u,0)=0x1u;
x0=(V){0,0,0,0};
ecx=ebx;
M64(esp,40)=v_lo64(x0);
x0=MV(0x399da00u,0);
MV(esp,24)=x0;
x0=v_q(M64(ebp-0x28u,0));
M64(esp,16)=v_lo64(x0);
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xdee2d3)g_esp=esp;eax=f_dee580(ecx,0);esp+=56;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x10u);
M8(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
M32(ebp-0x10u,0)=ebx;
SG(ebx);CP(0xdee2e5)g_esp=esp;eax=f_def5a0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x10u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldee317;}
Ldee2ec:;
M8(ebp-0x4u,0)=0x2u;
{u32 t=M32(edi,48);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xdee2f8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x3u;
{u32 t=M32(edi,52);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xdee307)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0xdee314)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ldee317:;
esp-=4;M32(esp,0)=esi;
CP(0xdee31d)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Ldee331:;
ecx=(ebp-0x28u);
CP(0xdee339)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0xdee347)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
Ldee347:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0xdee34d)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0xdee34d);
}
u32 f_dee350(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Ldee350:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26eadbdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M64(ebp-0x18u,0)=v_lo64(x2);
M64(ebp-0x20u,0)=v_lo64(x1);
esi=(edi+4);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x10u,0)=esi;
CP(0xdee385)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldee3b9;}
Ldee38c:;
x2=v_q(M64(ebp-0x18u,0));
x1=v_q(M64(ebp-0x20u,0));
M32(ebp-0x4u,0)=eax;
ecx=M32(edi,0);
SG(ebx);g_x1=x1;g_x2=x2;CP(0xdee3a0)g_esp=esp;eax=f_dee820(ecx,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=esi;
CP(0xdee3a6)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Ldee3b9:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0xdee3bf)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0xdee3bf);
}
u32 f_dee3c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ldee3c0:;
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
esp-=4;M32(esp,0)=0x273b695u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x50u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=(edi+4);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x14u,0)=esi;
CP(0xdee3ff)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldee4b0;}
Ldee40a:;
M32(ebp-0x4u,0)=eax;
ecx=(ebp-0x60u);
eax=(ebp-0x20u);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
M64(ebp-0x20u,0)=v_lo64(x0);
CP(0xdee424)g_esp=esp;eax=f_def4a0(ecx,edx);esp+=12;
ecx=0;
M8(ebp-0x4u,0)=0x1u;
{u32 a=M32(ebx,16),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ldee45e;}
Ldee42f:;
x1=v_q(M64(0x3990850u,0));

Ldee440:;
eax=M32(ebx,12);
x0=v_d(M32(eax+ecx*4,0));
x0=S_cvtdq2pd(x0,x0);
eax=M32(ebp-0x60u,0);
x0=S_divsd(x0,x1);
M64(eax+ecx*8,0)=v_lo64(x0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(ebx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldee440;}
Ldee45e:;
ecx=M32(edi,0);
esp=esp-0x8u;
eax=M32(ebp-0x60u,0);
edx=esp;
edi=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
M32(edx,0)=eax;
eax=M32(ebp-0x5cu,0);
M32(edx,4)=eax;
CP(0xdee479)g_esp=esp;eax=f_deea80(ecx,edx);esp+=16;edx=RG(edx);
M8(ebp-0x4u,0)=0x2u;
eax=(ebp-0x50u);
ecx=M32(ebp-0x60u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldee490;}
Ldee487:;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0xdee48d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ldee490:;
esp-=4;M32(esp,0)=esi;
CP(0xdee496)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=edi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
Ldee4b0:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0xdee4b6)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0xdee4b6);
}
u32 f_dee4c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;double da=0,db=0;
Ldee4c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=(edi+4);
esp-=4;M32(esp,0)=esi;
CP(0xdee4d6)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldee520;}
Ldee4dd:;
ecx=M32(edi,0);
x3=v_q(M64(ecx,32));
{double a=v_g(x3),b=MD(0x398f6f0u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Ldee4fc;}
Ldee4f2:;
x0=v_q(M64(0x3990e80u,0));
goto Ldee505;
Ldee4fc:;
CP(0xdee501)g_esp=esp;eax=f_dee740(ecx,0);esp+=4;edx=RG(edx);x0=g_x0;
x0=S_divsd(x0,x3);
Ldee505:;
esp-=4;M32(esp,0)=esi;
M64(esp,12)=v_lo64(x0);
CP(0xdee511)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=v_q(M64(esp,12));
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;return eax;
Ldee520:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0xdee526)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0xdee526);
}
u32 f_dee530(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Ldee530:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=(edi+4);
esp-=4;M32(esp,0)=esi;
CP(0xdee543)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldee56a;}
Ldee54a:;
eax=M32(edi,0);
esp-=4;M32(esp,0)=esi;
x0=v_q(M64(eax,32));
M64(ebp-0x8u,0)=v_lo64(x0);
CP(0xdee55c)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=v_q(M64(ebp-0x8u,0));
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
Ldee56a:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0xdee570)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0xdee570);
}
u32 f_dee580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 of=0;
Ldee580:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
x0=v_q(M64(ebp,36));
esp=esp-0x14u;
x1=v_q(M64(ebp,28));
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M64(esi,16)=v_lo64(x0);
x0=v_q(M64(ebp,44));
M64(esi,24)=v_lo64(x0);
x0=v_q(M64(ebp,52));
M64(esi,32)=v_lo64(x0);
x0=v_q(M64(0x3990710u,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
M32(esi,8)=eax;
M32(esi,40)=0x0u;
M8(esi,44)=0x0u;
M32(esi,48)=0x0u;
M32(esi,52)=0x0u;
M64(esi,0)=v_lo64(x1);
if((!(da>db))){goto Ldee640;}
Ldee5de:;
{u8 a=M8(0x3d003f8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldee608;}
Ldee5e7:;
{u8 a=M8(0x3d00418u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldee640;}
Ldee5f0:;
M32(ebp,8)=0x3b422acu;
ecx=M32(ebp,8);
eax=(eax&0xffff0000u)|(u16)(M16(0x3d00418u,0));
ecx=ecx-0x369de4u;
goto Ldee627;
Ldee608:;
{u8 a=M8(0x3d17b64u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldee640;}
Ldee611:;
M32(ebp,8)=0x3b52834u;
ecx=M32(ebp,8);
eax=(eax&0xffff0000u)|(u16)(M16(0x3d17b64u,0));
ecx=ecx-0x37a33cu;
Ldee627:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M16(ebp,8)=(u16)eax;
edx=0;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0xdee63d)g_esp=esp;eax=f_1cc3060(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x14u;
Ldee640:;
eax=M32(esi,8);
x1=v_q(M64(esi,0));
x1=S_addsd(x1,x1);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((!(da>db))){goto Ldee6df;}
Ldee65d:;
{u8 a=M8(0x3d003f8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldee687;}
Ldee666:;
{u8 a=M8(0x3d00418u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldee6bf;}
Ldee66f:;
M32(ebp,8)=0x3b7746au;
ecx=M32(ebp,8);
eax=(eax&0xffff0000u)|(u16)(M16(0x3d00418u,0));
ecx=ecx-0x39ef42u;
goto Ldee6a6;
Ldee687:;
{u8 a=M8(0x3d17b64u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldee6bf;}
Ldee690:;
M32(ebp,8)=0x3b879f6u;
ecx=M32(ebp,8);
eax=(eax&0xffff0000u)|(u16)(M16(0x3d17b64u,0));
ecx=ecx-0x3af49au;
Ldee6a6:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M16(ebp,8)=(u16)eax;
edx=0;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0xdee6bc)g_esp=esp;eax=f_1cc3060(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x14u;
Ldee6bf:;
x0=v_q(M64(ebp,28));
x0=S_addsd(x0,x0);
x0=S_addsd(x0,v_q(M64(0x3990710u,0)));
x0=S_mulsd(x0,v_q(M64(0x3838348u,0)));
eax=S_tt(v_g(x0));
M32(esi,8)=eax;
Ldee6df:;
ecx=0;
edi=0x8u;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0xdee6f5)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldee727;}
Ldee6fc:;
M32(esi,48)=eax;
ecx=0;
eax=M32(esi,8);
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0xdee713)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldee727;}
Ldee71a:;
M32(esi,52)=eax;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=56;SG(ecx);SG(edx);return eax;
Ldee727:;
ecx=(ebp-0x10u);
CP(0xdee72f)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0xdee73d)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xdee73d);
}
u32 f_dee740(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ldee740:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ecx,40);
esp=esp-0xcu;
x2=(V){0,0,0,0};
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=0;
esp-=4;M32(esp,0)=edi;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldee7d2;}
Ldee756:;
esi=M32(ecx,48);
edi=(edx-0x4u);
ebx=M32(ecx,52);
M32(ebp-0x8u,0)=esi;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=(esi+24);
M32(ebp-0xcu,0)=ebx;
esi=esi-ebx;
eax=(ebx+8);
{u32 a=edi;u32 r=a+1;edi=r;}
ebx=(edi*4);

Ldee780:;
x1=v_q(M64(eax-0x8u,0));
x1=S_mulsd(x1,v_q(M64(ecx-0x18u,0)));
x0=v_q(M64(esi+eax,0));
x0=S_mulsd(x0,v_q(M64(eax,0)));
x2=S_addsd(x2,x1);
x2=S_addsd(x2,x0);
x0=v_q(M64(eax,8));
x0=S_mulsd(x0,v_q(M64(ecx-0x8u,0)));
x2=S_addsd(x2,x0);
x0=v_q(M64(eax,16));
x0=S_mulsd(x0,v_q(M64(ecx,0)));
eax=eax+0x20u;
ecx=ecx+0x20u;
x2=S_addsd(x2,x0);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldee780;}
Ldee7c1:;
esi=M32(ebp-0x8u,0);
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldee7de;}
Ldee7c8:;
x0=x2;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
Ldee7d2:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Ldee80f;}
Ldee7d6:;
edi=M32(ecx,52);
esi=M32(ecx,48);
goto Ldee7e1;
Ldee7de:;
edi=M32(ebp-0xcu,0);
Ldee7e1:;
esi=esi-edi;
eax=(edi+ebx*8);
edx=edx-ebx;

Ldee7f0:;
x0=v_q(M64(eax+esi,0));
x0=S_mulsd(x0,v_q(M64(eax,0)));
eax=eax+0x8u;
x2=S_addsd(x2,x0);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldee7f0;}
Ldee805:;
x0=x2;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
Ldee80f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x0=(V){0,0,0,0};
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
}
u32 f_dee820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
Ldee820:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0x3cu;
{u8 a=M8(0x3d00408u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=x1;
esp-=4;M32(esp,0)=esi;
M64(esp,48)=v_lo64(x2);
esi=ecx;
M64(esp,56)=v_lo64(x2);
M64(esp,40)=v_lo64(x0);
if((fa==fb)){goto Ldee8db;}
Ldee84e:;
{double a=v_g(x0),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da!=da||db!=db)?1:0));
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldee8b1;}
Ldee859:;
g_x0=x0;CP(0xdee85e)g_esp=esp;eax=f_768e90(0,0);esp+=4;edx=RG(edx);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldee8b1;}
Ldee863:;
fp_push(MD(esp,56));
esp=esp-0x8u;
MD(esp,0)=ST(0);fp_pop();
CP(0xdee872)g_esp=esp;eax=f_26b37b1(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u16 a=(u16)eax,b=0xffffu;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldee8b1;}
Ldee87b:;
eax=M32(esi,40);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldee91b;}
Ldee887:;
{u8 a=M8(0x3d00418u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldee9d9;}
Ldee894:;
M32(esp,40)=0x3d6d95cu;
ecx=M32(esp,40);
eax=(eax&0xffff0000u)|(u16)(M16(0x3d00418u,0));
ecx=ecx-0x595394u;
goto Ldee9be;
Ldee8b1:;
{u8 a=M8(0x3d00418u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldee9d9;}
Ldee8be:;
M32(esp,40)=0x3d50fcau;
ecx=M32(esp,40);
eax=(eax&0xffff0000u)|(u16)(M16(0x3d00418u,0));
ecx=ecx-0x578a3au;
goto Ldee9be;
Ldee8db:;
{double a=v_g(x0),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da!=da||db!=db)?1:0));
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldee99d;}
Ldee8ea:;
{double a=v_g(x2),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da!=da||db!=db)?1:0));
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldee99d;}
Ldee8f9:;
g_x0=x0;CP(0xdee8fe)g_esp=esp;eax=f_768e90(0,0);esp+=4;edx=RG(edx);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldee99d;}
Ldee907:;
x0=v_q(M64(esp,48));
g_x0=x0;CP(0xdee912)g_esp=esp;eax=f_768e90(0,0);esp+=4;edx=RG(edx);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldee99d;}
Ldee91b:;
ecx=M32(esi,40);
eax=M32(esi,48);
x1=v_q(M64(esp,40));
x0=v_q(M64(esp,48));
M64(eax+ecx*8,0)=v_lo64(x1);
ecx=M32(esi,40);
eax=M32(esi,52);
M64(eax+ecx*8,0)=v_lo64(x0);
ecx=(esi+16);
x0=S_addsd(x0,v_q(M64(esi,32)));
{u32 t=(esi+40);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(esp+40);
edx=M32(esi,40);
M64(esi,32)=v_lo64(x0);
{double a=v_g(x1),b=MD(ecx,0);da=a;db=b;}
if((da>db)){eax=ecx;}
x0=v_q(M64(eax,0));
eax=(esp+40);
M64(ecx,0)=v_lo64(x0);
ecx=(esi+24);
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((da>db)){eax=ecx;}
x0=v_q(M64(eax,0));
M64(ecx,0)=v_lo64(x0);
M8(esi,44)=0x1u;
{u32 a=edx,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldee9d9;}
Ldee986:;
x0=v_q(M64(esi,0));
ecx=esi;
x0=S_addsd(x0,x0);
x1=x0;
SG(ebx);g_x1=x1;CP(0xdee998)g_esp=esp;eax=f_def080(ecx,0);esp+=4;edx=RG(edx);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Ldee99d:;
{u8 a=M8(0x3d17b68u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldee9d9;}
Ldee9a6:;
M32(esp,40)=0x3d8e434u;
ecx=M32(esp,40);
eax=(eax&0xffff0000u)|(u16)(M16(0x3d17b68u,0));
ecx=ecx-0x5b5e44u;
Ldee9be:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M16(esp,56)=(u16)eax;
edx=0;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
CP(0xdee9d6)g_esp=esp;eax=f_1cc3060(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x14u;
Ldee9d9:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_dee9e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Ldee9e0:;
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
esp=esp-0x50u;
esp=esp-0x8u;
edx=(ebp-0x20u);
eax=esp;
x0=x1;
M64(ebp-0x20u,0)=v_lo64(x0);
M32(eax,0)=edx;
M32(eax,4)=0x1u;
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
CP(0xdeea31)g_esp=esp;eax=f_deea80(ecx,edx);esp+=16;edx=RG(edx);
eax=M32(eax,0);
x0=v_q(M64(eax,0));
M64(ebp-0x18u,0)=v_lo64(x0);
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x50u);
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldeea5b;}
Ldeea4d:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xdeea53)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=v_q(M64(ebp-0x18u,0));
esp=esp+0x4u;
Ldeea5b:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
}
u32 f_deea80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ldeea80:;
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
esp-=4;M32(esp,0)=0x273b6bdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x50u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(ebx,16);
M32(ebp-0x1cu,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldeebc4;}
Ldeeac1:;
eax=0;
x3=(V){0,0,0,0};
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldeeb03;}
Ldeeaca:;
edx=M32(ebx,12);
x1=v_q(M64(0x3990480u,0));
Ldeead5:;
x2=v_q(M64(edx+eax*8,0));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Ldeeaea;}
Ldeeade:;
x0=v_q(M64(edx+eax*8-0x8u,0));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
if((da>db)){goto Ldeeb62;}
Ldeeaea:;
{double a=v_g(x3),b=v_g(x2);da=a;db=b;}
if((da>db)){goto Ldeebef;}
Ldeeaf4:;
{double a=v_g(x2),b=v_g(x1);da=a;db=b;}
if((da>db)){goto Ldeebef;}
Ldeeafe:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldeead5;}
Ldeeb03:;
eax=(ebp-0x18u);
M64(ebp-0x18u,0)=v_lo64(x3);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x60u);
CP(0xdeeb15)g_esp=esp;eax=f_def4a0(ecx,edx);esp+=12;
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(edi,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldeec37;}
Ldeeb26:;
eax=M32(ebp-0x5cu,0);
ecx=M32(ebp-0x60u,0);
x0=v_q(M64(0x3990e80u,0));
M64(ebp-0x20u,0)=v_lo64(x0);
edx=(ecx+eax*8);
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0xdeeb45)g_esp=esp;eax=f_def620(ecx,edx);esp+=4;
esi=M32(ebx,8);
eax=(ebp-0x60u);
esp=esp+0x4u;
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0xdeeb56)g_esp=esp;eax=f_def3c0(ecx,0);esp+=8;edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
goto Ldef058;
Ldeeb62:;
{u8 a=M8(0x3d003f8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldeeb8c;}
Ldeeb6b:;
{u8 a=M8(0x3d00418u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldeebc4;}
Ldeeb74:;
M32(ebp-0x14u,0)=0x419b7bcu;
ecx=M32(ebp-0x14u,0);
eax=(eax&0xffff0000u)|(u16)(M16(0x3d00418u,0));
ecx=ecx-0x9c3198u;
goto Ldeebab;
Ldeeb8c:;
{u8 a=M8(0x3d17b68u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldeebc4;}
Ldeeb95:;
M32(ebp-0x14u,0)=0x41abd54u;
ecx=M32(ebp-0x14u,0);
ecx=ecx-0x9d36f0u;
Ldeeba5:;
eax=(eax&0xffff0000u)|(u16)(M16(0x3d17b68u,0));
Ldeebab:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M16(ebp-0x14u,0)=(u16)eax;
edx=0;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
CP(0xdeebc1)g_esp=esp;eax=f_1cc3060(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x14u;
Ldeebc4:;
eax=M32(ebx,8);
ecx=(eax+16);
M32(eax,4)=0x0u;
M32(eax,0)=ecx;
M32(eax,8)=0x6u;
Ldeebda:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
Ldeebef:;
{u8 a=M8(0x3d003f8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldeec19;}
Ldeebf8:;
{u8 a=M8(0x3d00418u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldeebc4;}
Ldeec01:;
M32(ebp-0x14u,0)=0x41cc840u;
ecx=M32(ebp-0x14u,0);
eax=(eax&0xffff0000u)|(u16)(M16(0x3d00418u,0));
ecx=ecx-0x9f41a0u;
goto Ldeebab;
Ldeec19:;
{u8 a=M8(0x3d17b68u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldeebc4;}
Ldeec22:;
M32(ebp-0x14u,0)=0x41dcdccu;
ecx=M32(ebp-0x14u,0);
ecx=ecx-0xa046f8u;
goto Ldeeba5;
Ldeec37:;
{u8 a=M8(edi,44),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldeec4f;}
Ldeec3d:;
x0=v_q(M64(edi,0));
ecx=edi;
x0=S_addsd(x0,x0);
x1=x0;
SG(ebx);g_x1=x1;CP(0xdeec4f)g_esp=esp;eax=f_def080(ecx,0);esp+=4;edx=RG(edx);
Ldeec4f:;
{u32 a=M32(edi,40),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldeec83;}
Ldeec55:;
ecx=M32(ebp-0x60u,0);
eax=M32(ebp-0x5cu,0);
{u32 t=M32(edi,48);esp-=4;M32(esp,0)=t;}
edx=(ecx+eax*8);
CP(0xdeec66)g_esp=esp;eax=f_def620(ecx,edx);esp+=4;
esi=M32(ebx,8);
eax=(ebp-0x60u);
esp=esp+0x4u;
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0xdeec77)g_esp=esp;eax=f_def3c0(ecx,0);esp+=8;edx=RG(edx);
M32(ebp-0x4u,0)=0x2u;
goto Ldef058;
Ldeec83:;
edx=M32(ebp-0x5cu,0);
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldeecad;}
Ldeec8c:;

Ldeec90:;
eax=M32(ebx,12);
x0=v_q(M64(eax+ecx*8,0));
x0=S_mulsd(x0,v_q(M64(edi,32)));
eax=M32(ebp-0x60u,0);
M64(eax+ecx*8,0)=v_lo64(x0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=M32(ebp-0x5cu,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldeec90;}
Ldeecad:;
x7=v_q(M64(0x39902e0u,0));
ecx=0;
x4=v_q(M64(0x3990480u,0));
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldeecf0;}
Ldeecc3:;


Ldeecd0:;
esi=M32(ebp-0x60u,0);
{double a=v_g(x4),b=MD(esi+ecx*8,0);da=a;db=b;}
if((!(da>db))){goto Ldeed74;}
Ldeecde:;
x0=v_q(M64(edi,16));
M64(esi+ecx*8,0)=v_lo64(x0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=M32(ebp-0x5cu,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldeecd0;}
Ldeecf0:;
esi=M32(ebp-0x60u,0);
Ldeecf3:;
eax=M32(edi,52);
edx=0;
x6=v_q(M64(eax,0));
x6=S_mulsd(x6,x7);
{u32 a=ecx,b=M32(ebp-0x5cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldef043;}
Ldeed09:;

Ldeed10:;
eax=M32(edi,52);
M32(ebp-0x14u,0)=eax;
x2=v_q(M64(eax+edx*8,8));
x2=S_addsd(x2,v_q(M64(eax+edx*8,0)));
eax=M32(edi,40);
{u32 a=eax;u32 r=a-1;eax=r;}
x2=S_mulsd(x2,x7);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Ldeeea6;}
Ldeed31:;
x1=v_q(M64(esi+ecx*8,0));

Ldeed40:;
x0=x2;
x0=S_addsd(x0,x6);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((!(da>=db))){goto Ldeeeac;}
Ldeed51:;
{u32 a=edx;u32 r=a+1;edx=r;}
x6=x0;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Ldeeea6;}
Ldeed5d:;
edi=M32(ebp-0x14u,0);
x2=v_q(M64(edi+edx*8,8));
x2=S_addsd(x2,v_q(M64(edi+edx*8,0)));
edi=M32(ebp-0x1cu,0);
x2=S_mulsd(x2,x7);
goto Ldeed40;
Ldeed74:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldeecf3;}
Ldeed7c:;

Ldeed80:;
eax=M32(edi,52);
x2=v_q(M64(esi+ecx*8,0));
x0=v_q(M64(eax,0));
x0=S_mulsd(x0,x7);
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
if((!(da>db))){goto Ldeedcc;}
Ldeed96:;
x2=S_subsd(x2,x4);
eax=M32(edi,48);
x0=S_subsd(x0,x4);
x2=S_divsd(x2,x0);
x0=v_q(M64(eax,0));
x0=S_subsd(x0,v_q(M64(edi,16)));
x2=S_mulsd(x2,x0);
x2=S_addsd(x2,v_q(M64(edi,16)));
M64(esi+ecx*8,0)=v_lo64(x2);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=M32(ebp-0x5cu,0);
esi=M32(ebp-0x60u,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldeed80;}
Ldeedc7:;
goto Ldeecf3;
Ldeedcc:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldeecf3;}
Ldeedd4:;


Ldeede0:;
x2=v_q(M64(edi,32));
x0=v_q(M64(esi+ecx*8,0));
x1=x2;
x1=S_subsd(x1,x4);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((!(da>=db))){goto Ldeee5d;}
Ldeedf7:;
eax=M32(edi,40);
x2=S_subsd(x2,x0);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x14u,0)=eax;
edx=eax;
eax=M32(edi,52);
x0=v_q(M64(edx+eax-0x8u,0));
edx=M32(ebp-0x5cu,0);
x0=S_mulsd(x0,x7);
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
if((!(da>=db))){goto Ldeee5d;}
Ldeee1c:;
{double a=v_g(x0),b=v_g(x4);da=a;db=b;}
if((!(da>db))){goto Ldeee5d;}
Ldeee22:;
x2=S_subsd(x2,x4);
eax=M32(edi,48);
x0=S_subsd(x0,x4);
edx=M32(ebp-0x14u,0);
x2=S_divsd(x2,x0);
x0=v_q(M64(eax+edx-0x8u,0));
x0=S_subsd(x0,v_q(M64(edi,24)));
x2=S_mulsd(x2,x0);
x2=S_addsd(x2,v_q(M64(edi,24)));
M64(esi+ecx*8,0)=v_lo64(x2);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=M32(ebp-0x5cu,0);
esi=M32(ebp-0x60u,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldeede0;}
Ldeee58:;
goto Ldeecf3;
Ldeee5d:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldeecf3;}
Ldeee65:;
x0=v_q(M64(esi+ecx*8,0));
eax=(esi+ecx*8);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
M32(ebp-0x14u,0)=eax;
if((!(da>=db))){goto Ldeecf3;}
Ldeee7a:;
ecx=M32(ebp-0x14u,0);
eax=(edi+24);
edx=(esi+edx*8);
esp-=4;M32(esp,0)=eax;
CP(0xdeee89)g_esp=esp;eax=f_def620(ecx,edx);esp+=4;
esi=M32(ebx,8);
eax=(ebp-0x60u);
esp=esp+0x4u;
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0xdeee9a)g_esp=esp;eax=f_def3c0(ecx,0);esp+=8;edx=RG(edx);
M32(ebp-0x4u,0)=0x3u;
goto Ldef058;
Ldeeea6:;
if((fa==fb)){goto Ldeef97;}
Ldeeeac:;
eax=M32(edi,52);
x5=v_q(M64(eax+edx*8,0));
{double a=v_g(x5),b=v_g(x4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Ldeeee6;}
Ldeeebe:;
x1=v_q(M64(esi+ecx*8,0));
x0=x5;
x1=S_subsd(x1,x6);
x0=S_mulsd(x0,x7);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto Ldeeee6;}
Ldeeed4:;
eax=M32(edi,48);
x0=v_q(M64(eax+edx*8,0));
M64(esi+ecx*8,0)=v_lo64(x0);
goto Ldeef85;
Ldeeee6:;
eax=M32(edi,52);
x0=v_q(M64(eax+edx*8,8));
{double a=v_g(x0),b=v_g(x4);da=a;db=b;}
M64(ebp-0x18u,0)=v_lo64(x0);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Ldeef29;}
Ldeeefe:;
x1=v_q(M64(esi+ecx*8,0));
x0=x5;
x1=S_subsd(x1,x6);
x0=S_mulsd(x0,x7);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((!(da>=db))){goto Ldeef24;}
Ldeef14:;
eax=M32(edi,48);
x0=v_q(M64(eax+edx*8,8));
M64(esi+ecx*8,0)=v_lo64(x0);
goto Ldeef85;
Ldeef24:;
x0=v_q(M64(ebp-0x18u,0));
Ldeef29:;
x3=v_q(M64(esi+ecx*8,0));
{double a=v_g(x5),b=v_g(x4);da=a;db=b;}
x3=S_subsd(x3,x6);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Ldeef49;}
Ldeef3c:;
x5=S_mulsd(x5,x7);
x2=x0;
x3=S_subsd(x3,x5);
goto Ldeef56;
Ldeef49:;
{double a=v_g(x0),b=v_g(x4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Ldeef5a;}
Ldeef53:;
x2=x5;
Ldeef56:;
x2=S_mulsd(x2,x7);
Ldeef5a:;
x0=(V){0,0,0,0};
eax=M32(edi,48);
x3=S_subsd(x3,x0);
x2=S_subsd(x2,x0);
x0=v_q(M64(eax+edx*8,8));
x0=S_subsd(x0,v_q(M64(eax+edx*8,0)));
x3=S_divsd(x3,x2);
x3=S_mulsd(x3,x0);
x3=S_addsd(x3,v_q(M64(eax+edx*8,0)));
M64(esi+ecx*8,0)=v_lo64(x3);
Ldeef85:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(ebp-0x5cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldef043;}
Ldeef8f:;
esi=M32(ebp-0x60u,0);
goto Ldeed10;
Ldeef97:;
edx=M32(ebp-0x5cu,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldef02c;}
Ldeefa2:;
x2=v_q(M64(edi,32));
x3=v_q(M64(esi+ecx*8,0));
x0=x2;
x0=S_subsd(x0,x4);
{double a=v_g(x0),b=v_g(x3);da=a;db=b;}
if((!(da>=db))){goto Ldef016;}
Ldeefb9:;
eax=M32(edi,40);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x14u,0)=eax;
edx=eax;
eax=M32(edi,52);
x0=v_q(M64(edx+eax-0x8u,0));
edx=M32(ebp-0x5cu,0);
x0=S_mulsd(x0,x7);
{double a=v_g(x0),b=v_g(x4);da=a;db=b;}
if((!(da>db))){goto Ldef016;}
Ldeefda:;
x2=S_subsd(x2,x3);
eax=M32(edi,48);
x0=S_subsd(x0,x4);
edx=M32(ebp-0x14u,0);
x2=S_subsd(x2,x4);
x2=S_divsd(x2,x0);
x0=v_q(M64(eax+edx-0x8u,0));
x0=S_subsd(x0,v_q(M64(edi,24)));
x2=S_mulsd(x2,x0);
x2=S_addsd(x2,v_q(M64(edi,24)));
M64(esi+ecx*8,0)=v_lo64(x2);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=M32(ebp-0x5cu,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldef02c;}
Ldef011:;
esi=M32(ebp-0x60u,0);
goto Ldeefa2;
Ldef016:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldef02c;}
Ldef01a:;
eax=(edi+24);
edx=(esi+edx*8);
ecx=(esi+ecx*8);
esp-=4;M32(esp,0)=eax;
CP(0xdef029)g_esp=esp;eax=f_def620(ecx,edx);esp+=4;
esp=esp+0x4u;
Ldef02c:;
esi=M32(ebx,8);
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xdef03a)g_esp=esp;eax=f_def3c0(ecx,0);esp+=8;edx=RG(edx);
M32(ebp-0x4u,0)=0x4u;
goto Ldef058;
Ldef043:;
esi=M32(ebx,8);
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xdef051)g_esp=esp;eax=f_def3c0(ecx,0);esp+=8;edx=RG(edx);
M32(ebp-0x4u,0)=0x5u;
Ldef058:;
eax=M32(ebp-0x60u,0);
ecx=(ebp-0x50u);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldef06b;}
Ldef062:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xdef068)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ldef06b:;
eax=esi;
goto Ldeebda;
}
u32 f_def080(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 of=0;
Ldef080:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e89b0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x58u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M64(ebp-0x28u,0)=v_lo64(x1);
esp-=4;M32(esp,0)=edi;
{u32 a=M32(esi,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldef385;}
Ldef0af:;
eax=M32(esi,8);
ecx=0;
edx=0x4u;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0xdef0c8)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
M32(ebp-0x1cu,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldef396;}
Ldef0d8:;
edi=M32(esi,40);
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Ldef0ec;}
Ldef0e1:;
M32(ebx+ecx*4,0)=ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=M32(esi,40);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldef0e1;}
Ldef0ec:;
eax=M32(esi,48);
edx=(ebx+edi*4);
M32(ebp-0x18u,0)=eax;
ecx=ebx;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0xdef101)g_esp=esp;eax=f_def7b0(ecx,edx);esp+=4;
ecx=M32(ebx,0);
edi=0x8u;
eax=M32(esi,48);
x0=v_q(M64(eax+ecx*8,0));
eax=M32(esi,52);
M64(ebp-0x30u,0)=v_lo64(x0);
x0=v_q(M64(eax+ecx*8,0));
ecx=0;
eax=M32(esi,40);
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
M64(ebp-0x38u,0)=v_lo64(x0);
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0xdef136)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0xcu;
M32(ebp-0x14u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldef396;}
Ldef146:;
eax=M32(esi,40);
ecx=0;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0xdef15a)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldef396;}
Ldef168:;
x0=v_q(M64(ebp-0x30u,0));
edi=0;
x1=v_q(M64(0x3990480u,0));
M64(ebx,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x38u,0));
M64(eax,0)=v_lo64(x0);
x0=v_q(M64(esi,32));
x1=S_divsd(x1,x0);
M32(ebp-0x10u,0)=edi;
x0=S_divsd(x0,v_q(M64(ebp-0x28u,0)));
M64(ebp-0x40u,0)=v_lo64(x1);
g_x0=x0;g_x2=x2;CP(0xdef19f)g_esp=esp;eax=f_26bece0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u8 a=M8(0x3d00408u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x2=x0;
x1=v_q(M64(ebp-0x28u,0));
if((fa==fb)){goto Ldef1e9;}
Ldef1b0:;
x0=v_q(M64(0x3990480u,0));
eax=(ebp-0x50u);
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
ecx=(ebp-0x48u);
M64(ebp-0x50u,0)=v_lo64(x0);
M64(ebp-0x48u,0)=v_lo64(x2);
if((!(da>db))){eax=ecx;}
x0=v_q(M64(eax,0));
x0=S_mulsd(x0,v_q(M64(0x3990680u,0)));
x0=S_addsd(x0,v_q(M64(0x3990788u,0)));
x1=S_divsd(x1,x0);
goto Ldef1fd;
Ldef1e9:;
x2=S_mulsd(x2,v_q(M64(0x3990680u,0)));
x2=S_addsd(x2,v_q(M64(0x3990788u,0)));
x1=S_divsd(x1,x2);
Ldef1fd:;
x0=v_q(M64(0x3990480u,0));
x5=(V){0,0,0,0};
x0=S_divsd(x0,x1);
ebx=0x1u;
x3=x0;
M64(ebp-0x48u,0)=v_lo64(x0);
x3=S_mulsd(x3,x5);
M64(ebp-0x50u,0)=v_lo64(x3);
{u32 a=M32(esi,40),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldef320;}
Ldef22b:;
eax=M32(ebp-0x14u,0);
edi=M32(ebp-0x18u,0);
eax=eax-edi;
x1=v_q(M64(0x3990480u,0));
x4=v_q(M64(ebp-0x30u,0));
x6=v_q(M64(ebp-0x38u,0));
M64(ebp-0x60u,0)=v_lo64(x1);
M32(ebp-0x24u,0)=eax;

Ldef250:;
eax=M32(ebp-0x1cu,0);
ecx=M32(esi,48);
edx=M32(eax+ebx*4,0);
eax=M32(esi,52);
x2=v_q(M64(ecx+edx*8,0));
ecx=(ebp-0x60u);
x7=v_q(M64(eax+edx*8,0));
eax=(ebp-0x38u);
x7=S_addsd(x7,x6);
x0=x7;
x0=S_addsd(x0,x5);
x0=S_mulsd(x0,v_q(M64(ebp-0x40u,0)));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
M64(ebp-0x38u,0)=v_lo64(x0);
x0=v_q(M64(esi,32));
if((!(da>db))){ecx=eax;}
eax=(ebp-0x50u);
x1=S_subsd(x1,v_q(M64(ecx,0)));
x1=S_mulsd(x1,v_q(M64(ecx,0)));
ecx=(ebp-0x38u);
x1=S_mulsd(x1,v_q(M64(ebp-0x48u,0)));
{double a=v_g(x3),b=v_g(x1);da=a;db=b;}
M64(ebp-0x38u,0)=v_lo64(x1);
x1=v_q(M64(0x3990480u,0));
if((!(da>db))){ecx=eax;}
eax=M32(esi,52);
x0=S_mulsd(x0,v_q(M64(ecx,0)));
{double a=v_g(x0),b=v_g(x7);da=a;db=b;}
if((!(da>=db))){goto Ldef2d7;}
Ldef2c1:;
x2=S_subsd(x2,x4);
x6=x7;
x2=S_mulsd(x2,v_q(M64(eax+edx*8,0)));
x2=S_divsd(x2,x7);
x4=S_addsd(x4,x2);
goto Ldef307;
Ldef2d7:;
x0=v_q(M64(ebp-0x40u,0));
x5=S_addsd(x5,x6);
{u32 t=(ebp-0x10u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
x3=x1;
x6=v_q(M64(eax+edx*8,0));
edi=edi+0x8u;
x4=x2;
x0=S_mulsd(x0,x5);
x3=S_subsd(x3,x0);
x3=S_mulsd(x3,x0);
x3=S_mulsd(x3,v_q(M64(ebp-0x48u,0)));
M64(ebp-0x50u,0)=v_lo64(x3);
Ldef307:;
eax=M32(ebp-0x24u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M64(eax+edi,0)=v_lo64(x4);
M64(edi,0)=v_lo64(x6);
{u32 a=ebx,b=M32(esi,40);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldef250;}
Ldef31d:;
edi=M32(ebp-0x10u,0);
Ldef320:;
ebx=M32(ebp-0x14u,0);
eax=(edi+1);
M32(esi,40)=eax;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(esi,48);esp-=4;M32(esp,0)=t;}
CP(0xdef336)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,40);
esp=esp+0xcu;
edi=M32(ebp-0x18u,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esi,52);esp-=4;M32(esp,0)=t;}
CP(0xdef34c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xdef35c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xdef36c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xdef37e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(esi,44)=0x0u;
Ldef385:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Ldef396:;
ecx=(ebp-0x60u);
CP(0xdef39e)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
CP(0xdef3ac)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xdef3ac);
}
u32 f_def3c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ldef3c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273b6ddu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x10u,0)=esi;
esp-=4;M32(esp,0)=edi;
edx=(esi+16);
M32(esi,4)=0x0u;
M32(esi,0)=edx;
M32(esi,8)=0x6u;
edi=M32(ebp,8);
M32(ebp-0x4u,0)=0x0u;
ebx=M32(edi,4);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldef482;}
Ldef405:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldef482;}
Ldef409:;
ecx=M32(edi,0);
eax=(edi+16);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldef42e;}
Ldef412:;
M32(esi,0)=ecx;
eax=M32(edi,4);
M32(esi,4)=eax;
eax=M32(edi,8);
M32(esi,8)=eax;
eax=(edi+16);
M32(edi,0)=eax;
M32(edi,8)=0x0u;
goto Ldef47b;
Ldef42e:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldef443;}
Ldef432:;
eax=(ebx*8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
CP(0xdef441)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto Ldef475;
Ldef443:;
{u32 a=ebx,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ldef45a;}
Ldef448:;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
ecx=esi;
M32(esi,4)=0x0u;
CP(0xdef45a)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Ldef45a:;
ecx=M32(edi,4);
edx=M32(edi,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(ecx+edx);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldef478;}
Ldef469:;
ecx=ecx&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0xdef475)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Ldef475:;
esp=esp+0xcu;
Ldef478:;
M32(esi,4)=ebx;
Ldef47b:;
M32(edi,4)=0x0u;
Ldef482:;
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
u32 f_def4a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
Ldef4a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273b6fdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=ebx;
edi=(ebx+16);
M32(ebx,0)=edi;
M32(ebx,4)=0x0u;
M32(ebx,8)=0x6u;
eax=M32(ebp,12);
M32(ebp-0x4u,0)=0x0u;
x1=v_q(M64(eax,0));
M64(ebp-0x20u,0)=v_lo64(x1);
{u32 a=esi,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ldef510;}
Ldef4f1:;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M64(ebp-0x20u,0)=v_lo64(x1);
M32(ebx,4)=0x0u;
CP(0xdef506)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebx,0);
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
edx=esi;
goto Ldef580;
Ldef510:;
eax=0;
ecx=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldef56c;}
Ldef51d:;
edx=(ebp-0x20u);
x0=(V){0,0,0,0};
eax=M32(edx,0);
edx=(ebp-0x18u);
M64(ebp-0x18u,0)=v_lo64(x0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(ebp-0x20u);
if((fa!=fb)){goto Ldef554;}
Ldef534:;
eax=M32(edx,4);
edx=(ebp-0x18u);
{u32 a=eax,b=M32(edx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldef554;}
Ldef53f:;
eax=(ecx*8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0xdef54f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto Ldef56c;
Ldef554:;
ecx=(ecx*8-0x5u);
M64(edi,0)=v_lo64(x1);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=edi;
edi=edi+0x8u;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
esi=M32(ebp,8);
Ldef56c:;
ecx=M32(ebx,4);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ldef588;}
Ldef573:;
eax=(ebp-0x20u);
edx=esi;
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,0);
edx=edx-ecx;
ecx=(eax+ecx*8);
Ldef580:;
CP(0xdef585)g_esp=esp;eax=f_def700(ecx,edx);esp+=4;
esp=esp+0x4u;
Ldef588:;
M32(ebx,4)=esi;
eax=ebx;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_def5a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ldef5a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e5050u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldef607;}
Ldef5c3:;
eax=M32(ecx,0);
M32(ecx,0)=0x0u;
edi=M32(esi,0);
M32(esi,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldef607;}
Ldef5d3:;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(edi,48);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xdef5e2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0x1u;
{u32 t=M32(edi,52);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xdef5f4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xdef604)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ldef607:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_def620(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
Ldef620:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=esi;
M32(ebp-0x8u,0)=edx;
esi=(ebp-0x14u);
esp-=4;M32(esp,0)=edi;
edx=ecx;
M64(ebp-0x14u,0)=v_lo64(x0);
ecx=ebx;
edi=0x4u;
Ldef643:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldef658;}
Ldef649:;
ecx=ecx+0x4u;
esi=esi+0x4u;
{u32 b=0x4u,a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldef643;}
Ldef654:;
esi=0;
goto Ldef67d;
Ldef658:;
{u8 a=(u8)eax,b=M8(esi,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Ldef678;}
Ldef65c:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(esi,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Ldef678;}
Ldef664:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(esi,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Ldef678;}
Ldef66c:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(esi,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Ldef678;}
Ldef674:;
esi=0;
goto Ldef67d;
Ldef678:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi|0x1u;
Ldef67d:;
ecx=M32(ebp-0x8u,0);
eax=ecx;
eax=eax-edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldef69d;}
Ldef688:;
eax=eax&0xfffffff8u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
CP(0xdef693)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Ldef69d:;
eax=eax+0x7u;
esi=0;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){eax=esi;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldef6e1;}
Ldef6ae:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldef6e1;}
Ldef6b3:;
x0=v_q(M64(ebx,0));
esi=(edx-0x8u);
esi=(esi+eax*8);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldef6c5;}
Ldef6c1:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldef6e1;}
Ldef6c5:;
eax=eax&0xfffffffeu;
M64(edx,0)=v_lo64(x0);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=(edx+8);
esi=edx;
ecx=(eax-0x8u);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx+eax;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
ecx=M32(ebp-0x8u,0);
Ldef6e1:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldef6f4;}
Ldef6e5:;
x0=v_q(M64(ebx,0));
M64(edx,0)=v_lo64(x0);
edx=edx+0x8u;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldef6e5;}
Ldef6f4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_def700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ldef700:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldef7a4;}
Ldef712:;
ecx=M32(ebp,8);
esi=(ebp-0xcu);
x0=(V){0,0,0,0};
M64(ebp-0xcu,0)=v_lo64(x0);
eax=M32(ecx,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldef74a;}
Ldef726:;
eax=M32(ecx,4);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldef74a;}
Ldef72e:;
esi=(edx*8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0xdef73e)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=(esi+edi);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Ldef74a:;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldef794;}
Ldef74f:;
esi=(edx-0x4u);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}

Ldef760:;
x0=v_q(M64(ecx,0));
edx=edx-0x4u;
M64(edi,0)=v_lo64(x0);
eax=edx;
x0=v_q(M64(ecx,0));
M64(edi,8)=v_lo64(x0);
x0=v_q(M64(ecx,0));
M64(edi,16)=v_lo64(x0);
x0=v_q(M64(ecx,0));
M64(edi,24)=v_lo64(x0);
edi=edi+0x20u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldef760;}
Ldef790:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldef7a4;}
Ldef794:;
x0=v_q(M64(ecx,0));
M64(edi,0)=v_lo64(x0);
edi=edi+0x8u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldef794;}
Ldef7a4:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_def7b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ldef7b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
ebx=ecx;
eax=edi;
M32(ebp-0x8u,0)=edi;
eax=eax-ebx;
M32(ebp-0x18u,0)=ebx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldef840;}
Ldef7d1:;
esi=M32(ebp,8);
Ldef7d4:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Ldef8a5;}
Ldef7dc:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=ebx;
ecx=(ebp-0x20u);
esp-=4;M32(esp,0)=edi;
CP(0xdef7ea)g_esp=esp;eax=f_defa30(ecx,edx);esp+=4;
edx=M32(ebp-0x20u,0);
eax=esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp=esp+0x8u;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=edi;
ecx=ecx-M32(ebp-0x1cu,0);
esi=esi+eax;
eax=edx;
ecx=ecx&0xfffffffcu;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=eax-ebx;
eax=eax&0xfffffffcu;
esp-=4;M32(esp,0)=esi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Ldef81f;}
Ldef810:;
ecx=ebx;
CP(0xdef817)g_esp=esp;eax=f_def7b0(ecx,edx);esp+=4;
ebx=M32(ebp-0x1cu,0);
M32(ebp-0x18u,0)=ebx;
goto Ldef82f;
Ldef81f:;
ecx=M32(ebp-0x1cu,0);
edx=edi;
CP(0xdef829)g_esp=esp;eax=f_def7b0(ecx,edx);esp+=4;
edi=M32(ebp-0x20u,0);
M32(ebp-0x8u,0)=edi;
Ldef82f:;
eax=edi;
esp=esp+0x8u;
eax=eax-ebx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldef7d4;}
Ldef840:;
esi=M32(ebp,12);
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldefa29;}
Ldef84b:;
eax=(ebx+4);
ecx=eax;
M32(ebp-0x14u,0)=eax;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldefa29;}
Ldef85b:;
eax=0x4u;
eax=eax-ebx;
M32(ebp-0x1cu,0)=eax;
Ldef865:;
eax=M32(ecx,0);
edx=M32(esi,0);
M32(ebp-0x4u,0)=eax;
M32(ebp-0xcu,0)=ecx;
x1=v_q(M64(edx+eax*8,0));
eax=M32(ebx,0);
x0=v_q(M64(edx+eax*8,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto Ldef9d1;}
Ldef885:;
eax=M32(ebp-0x1cu,0);
eax=eax+0xfffffffcu;
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
eax=(ebx+4);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0xdef898)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x4u,0);
esp=esp+0xcu;
M32(ebx,0)=eax;
goto Ldefa18;
Ldef8a5:;
edi=edi-ebx;
edx=edi;
M32(ebp-0x8u,0)=edi;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
M32(ebp-0xcu,0)=edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Ldef98d;}
Ldef8c1:;
ecx=(edx-0x1u);
edi=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x18u,0)=ecx;

Ldef8d0:;
eax=M32(ebx+edi*4-0x4u,0);
{u32 a=edi;u32 r=a-1;edi=r;}
M32(ebp-0x14u,0)=eax;
esi=edi;
eax=M32(ebp,12);
M32(ebp-0x4u,0)=edi;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x1cu,0)=edi;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Ldef92c;}
Ldef8ea:;

Ldef8f0:;
esi=M32(eax,0);
edi=edi+edi;
ecx=M32(ebx+edi*4,4);
edx=M32(ebx+edi*4,8);
x0=v_q(M64(esi+ecx*8,0));
ecx=0;
{double a=v_g(x0),b=MD(esi+edx*8,0);da=a;db=b;}
edx=M32(ebp-0x10u,0);
ecx=(ecx&0xffffff00u)|(u8)(((da>db)?1:0));
ecx=ecx^0x1u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=edi+ecx;
esi=edi;
M32(ebp-0x10u,0)=edi;
ecx=M32(ebx+edi*4,0);
M32(ebx+edx*4,0)=ecx;
ecx=M32(ebp-0x18u,0);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldef8f0;}
Ldef926:;
edi=M32(ebp-0x4u,0);
edx=M32(ebp-0xcu,0);
Ldef92c:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldef93f;}
Ldef930:;
{u8 a=(u8)edx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Ldef93f;}
Ldef935:;
ecx=M32(ebx+edx*4-0x4u,0);
M32(ebx+esi*4,0)=ecx;
esi=(edx-0x1u);
Ldef93f:;
edx=(esi-0x1u);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Ldef976;}
Ldef948:;

Ldef950:;
ecx=M32(eax,0);
edi=M32(ebp-0x14u,0);
x0=v_q(M64(ecx+edi*8,0));
edi=M32(ebx+edx*4,0);
{double a=v_g(x0),b=MD(ecx+edi*8,0);da=a;db=b;}
edi=M32(ebp-0x4u,0);
if((!(da>db))){goto Ldef976;}
Ldef967:;
ecx=M32(ebx+edx*4,0);
M32(ebx+esi*4,0)=ecx;
esi=edx;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldef950;}
Ldef976:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x18u,0);
edx=M32(ebp-0xcu,0);
M32(ebx+esi*4,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto Ldef8d0;}
Ldef98a:;
edi=M32(ebp-0x8u,0);
Ldef98d:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldefa29;}
Ldef996:;
eax=M32(ebx+edi-0x4u,0);
edx=0;
M32(ebp-0x1cu,0)=eax;
ecx=ebx;
eax=M32(ebx,0);
M32(ebx+edi-0x4u,0)=eax;
eax=(ebp-0x1cu);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=(edi-0x4u);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0xdef9ba)g_esp=esp;eax=f_defc10(ecx,edx);esp+=4;
edi=edi-0x4u;
esp=esp+0xcu;
eax=edi;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Ldef996;}
Ldef9ca:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Ldef9d1:;
edx=M32(ecx-0x4u,0);
ecx=ecx+0xfffffffcu;
eax=M32(esi,0);
x0=v_q(M64(eax+edx*8,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto Ldefa10;}
Ldef9e4:;
edi=M32(ebp-0xcu,0);
ebx=M32(ebp-0x4u,0);

Ldef9f0:;
M32(edi,0)=edx;
edi=ecx;
eax=M32(esi,0);
ecx=ecx-0x4u;
edx=M32(ecx,0);
x0=v_q(M64(eax+edx*8,0));
{double a=v_g(x0),b=MD(eax+ebx*8,0);da=a;db=b;}
if((da>db)){goto Ldef9f0;}
Ldefa07:;
ebx=M32(ebp-0x18u,0);
M32(ebp-0xcu,0)=edi;
edi=M32(ebp-0x8u,0);
Ldefa10:;
eax=M32(ebp-0xcu,0);
ecx=M32(ebp-0x4u,0);
M32(eax,0)=ecx;
Ldefa18:;
ecx=M32(ebp-0x14u,0);
ecx=ecx+0x4u;
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldef865;}
Ldefa29:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_defa30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;double da=0,db=0;
Ldefa30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edi=edx;
M32(ebp-0x14u,0)=ecx;
edx=M32(ebp,8);
ecx=edi;
eax=edx;
M32(ebp-0xcu,0)=edi;
eax=eax-edi;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=(edi+eax*4);
eax=(edx-0x4u);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0xdefa5e)g_esp=esp;eax=f_defcd0(ecx,edx);esp+=4;
eax=M32(ebp,12);
ebx=(esi+4);
esp=esp+0x8u;
M32(ebp-0x8u,0)=ebx;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldefa98;}
Ldefa6e:;
edi=M32(esi,0);
ebx=M32(eax,0);
Ldefa72:;
edx=M32(esi-0x4u,0);
x0=v_q(M64(ebx+edi*8,0));
x1=v_q(M64(ebx+edx*8,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((da>db)){goto Ldefa95;}
Ldefa85:;
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto Ldefa95;}
Ldefa8b:;
esi=esi+0xfffffffcu;
edi=edx;
{u32 a=M32(ebp-0xcu,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldefa72;}
Ldefa95:;
ebx=M32(ebp-0x8u,0);
Ldefa98:;
edx=M32(ebp,8);
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldefacd;}
Ldefa9f:;
edi=M32(eax,0);
ecx=M32(esi,0);
x1=v_q(M64(edi+ecx*8,0));

Ldefab0:;
ecx=M32(ebx,0);
x0=v_q(M64(edi+ecx*8,0));
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto Ldefaca;}
Ldefabd:;
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((da>db)){goto Ldefaca;}
Ldefac3:;
ebx=ebx+0x4u;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldefab0;}
Ldefaca:;
M32(ebp-0x8u,0)=ebx;
Ldefacd:;
ecx=esi;
edi=ebx;
M32(ebp-0x4u,0)=ecx;
Ldefad4:;
M32(ebp-0x10u,0)=edi;
Ldefad7:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldefb1f;}
Ldefadb:;

Ldefae0:;
edx=M32(eax,0);
ecx=M32(esi,0);
x1=v_q(M64(edx+ecx*8,0));
ecx=M32(edi,0);
x0=v_q(M64(edx+ecx*8,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((da>db)){goto Ldefb0e;}
Ldefaf6:;
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto Ldefb16;}
Ldefafc:;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldefb0b;}
Ldefb00:;
eax=M32(edi,0);
ecx=M32(ebx,0);
M32(ebx,0)=eax;
eax=M32(ebp,12);
M32(edi,0)=ecx;
Ldefb0b:;
ebx=ebx+0x4u;
Ldefb0e:;
edi=edi+0x4u;
{u32 a=edi,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldefae0;}
Ldefb16:;
ecx=M32(ebp-0x4u,0);
M32(ebp-0x8u,0)=ebx;
M32(ebp-0x10u,0)=edi;
Ldefb1f:;
edx=M32(ebp-0xcu,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ldefb77;}
Ldefb26:;
edi=M32(ebp-0x4u,0);
ebx=(edi-0x4u);

Ldefb30:;
ecx=M32(ebx,0);
edx=M32(eax,0);
x1=v_q(M64(edx+ecx*8,0));
ecx=M32(esi,0);
x0=v_q(M64(edx+ecx*8,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((da>db)){goto Ldefb5b;}
Ldefb46:;
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto Ldefb66;}
Ldefb4c:;
esi=esi-0x4u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldefb5b;}
Ldefb53:;
ecx=M32(esi,0);
edx=M32(ebx,0);
M32(esi,0)=edx;
M32(ebx,0)=ecx;
Ldefb5b:;
edi=edi-0x4u;
ebx=ebx-0x4u;
{u32 a=M32(ebp-0xcu,0),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldefb30;}
Ldefb66:;
edx=M32(ebp-0xcu,0);
ebx=M32(ebp-0x8u,0);
M32(ebp-0x4u,0)=edi;
ecx=M32(ebp-0x4u,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x10u,0);
Ldefb77:;
if((fa!=fb)){goto Ldefba9;}
Ldefb79:;
{u32 a=edi,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldefbfb;}
Ldefb7e:;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldefb8a;}
Ldefb82:;
edx=M32(esi,0);
ecx=M32(ebx,0);
M32(esi,0)=ecx;
M32(ebx,0)=edx;
Ldefb8a:;
edx=M32(esi,0);
ebx=ebx+0x4u;
ecx=M32(edi,0);
M32(esi,0)=ecx;
esi=esi+0x4u;
ecx=M32(ebp-0x4u,0);
M32(edi,0)=edx;
edi=edi+0x4u;
edx=M32(ebp,8);
M32(ebp-0x8u,0)=ebx;
goto Ldefad4;
Ldefba9:;
ecx=ecx+0xfffffffcu;
M32(ebp-0x4u,0)=ecx;
{u32 a=edi,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldefbe2;}
Ldefbb4:;
esi=esi-0x4u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldefbc9;}
Ldefbbb:;
eax=M32(ebp-0x4u,0);
edx=M32(ecx,0);
ecx=M32(esi,0);
M32(eax,0)=ecx;
eax=M32(ebp,12);
M32(esi,0)=edx;
Ldefbc9:;
edx=M32(esi,0);
ebx=ebx-0x4u;
M32(ebp-0x8u,0)=ebx;
ecx=M32(ebx,0);
M32(esi,0)=ecx;
ecx=M32(ebp-0x4u,0);
M32(ebx,0)=edx;
edx=M32(ebp,8);
goto Ldefad7;
Ldefbe2:;
edx=M32(edi,0);
M32(ebp-0x4u,0)=ecx;
ecx=M32(ecx,0);
M32(edi,0)=ecx;
edi=edi+0x4u;
ecx=M32(ebp-0x4u,0);
M32(ecx,0)=edx;
edx=M32(ebp,8);
goto Ldefad4;
Ldefbfb:;
eax=M32(ebp-0x14u,0);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
M32(eax,4)=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_defc10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ldefc10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=edx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x10u,0)=eax;
esi=ebx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x8u,0)=eax;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4u,0)=edi;
eax=M32(ebp,16);
M32(ebp-0xcu,0)=esi;
if(((i32)fa>=(i32)fb)){goto Ldefc76;}
Ldefc38:;
ecx=M32(ebp-0x4u,0);
edi=(edx+edx);
esi=M32(eax,0);
edx=M32(ecx+edi*4,8);
ecx=M32(ecx+edi*4,4);
x0=v_q(M64(esi+ecx*8,0));
ecx=0;
{double a=v_g(x0),b=MD(esi+edx*8,0);da=a;db=b;}
edx=(edi+1);
edi=M32(ebp-0x4u,0);
ecx=(ecx&0xffffff00u)|(u8)(((da>db)?1:0));
ecx=ecx^0x1u;
edx=edx+ecx;
ecx=M32(edi+edx*4,0);
M32(edi+ebx*4,0)=ecx;
ebx=edx;
ecx=M32(ebp-0x8u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldefc38;}
Ldefc71:;
esi=M32(ebp-0xcu,0);
goto Ldefc79;
Ldefc76:;
ecx=M32(ebp-0x8u,0);
Ldefc79:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldefc8f;}
Ldefc7d:;
ecx=M32(ebp,8);
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Ldefc8f;}
Ldefc85:;
ecx=M32(edi+ecx*4-0x4u,0);
M32(edi+ebx*4,0)=ecx;
ebx=M32(ebp-0x10u,0);
Ldefc8f:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Ldefcb8;}
Ldefc93:;
ecx=M32(ebp,12);
esi=(ebx-0x1u);
edx=M32(eax,0);
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=M32(ecx,0);
x0=v_q(M64(edx+ecx*8,0));
ecx=M32(edi+esi*4,0);
{double a=v_g(x0),b=MD(edx+ecx*8,0);da=a;db=b;}
if((!(da>db))){goto Ldefcb8;}
Ldefcae:;
M32(edi+ebx*4,0)=ecx;
ebx=esi;
{u32 a=M32(ebp-0xcu,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldefc93;}
Ldefcb8:;
eax=M32(ebp,12);
eax=M32(eax,0);
M32(edi+ebx*4,0)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_defcd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
Ldefcd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=eax-esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=edi;
ebx=M32(esi,0);
{u32 a=eax,b=0x28u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldefef5;}
Ldefcee:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(eax*8);
edi=(eax*4);
M32(ebp-0xcu,0)=ecx;
eax=M32(edi+esi,0);
M32(ebp-0x8u,0)=eax;
eax=M32(ebp,12);
ecx=M32(eax,0);
x0=v_q(M64(ecx+ebx*8,0));
ebx=M32(ebp-0x8u,0);
{double a=v_g(x0),b=MD(ecx+ebx*8,0);da=a;db=b;}
if((!(da>db))){goto Ldefd26;}
Ldefd1d:;
ecx=M32(esi,0);
M32(edi+esi,0)=ecx;
ecx=ebx;
M32(esi,0)=ecx;
Ldefd26:;
ecx=M32(ebp-0xcu,0);
ebx=M32(edi+esi,0);
ecx=M32(ecx+esi,0);
M32(ebp-0x4u,0)=ecx;
ecx=M32(eax,0);
x0=v_q(M64(ecx+ebx*8,0));
ebx=M32(ebp-0x4u,0);
{double a=v_g(x0),b=MD(ecx+ebx*8,0);da=a;db=b;}
if((!(da>db))){goto Ldefd72;}
Ldefd43:;
ebx=M32(ebp-0xcu,0);
ecx=M32(edi+esi,0);
M32(ebx+esi,0)=ecx;
ecx=M32(ebp-0x4u,0);
M32(edi+esi,0)=ecx;
ecx=M32(eax,0);
eax=M32(esi,0);
x0=v_q(M64(ecx+eax*8,0));
eax=M32(ebp-0x4u,0);
{double a=v_g(x0),b=MD(ecx+eax*8,0);da=a;db=b;}
eax=M32(ebp,12);
if((!(da>db))){goto Ldefd72;}
Ldefd68:;
ecx=M32(esi,0);
M32(edi+esi,0)=ecx;
ecx=M32(ebp-0x4u,0);
M32(esi,0)=ecx;
Ldefd72:;
ecx=edx;
ecx=ecx-edi;
M32(ebp-0x4u,0)=ecx;
ebx=M32(ebp-0x4u,0);
ecx=M32(edx,0);
M32(ebp-0x8u,0)=ecx;
ecx=M32(eax,0);
ebx=M32(ebx,0);
M32(ebp-0x10u,0)=ebx;
x0=v_q(M64(ecx+ebx*8,0));
ebx=M32(ebp-0x8u,0);
{double a=v_g(x0),b=MD(ecx+ebx*8,0);da=a;db=b;}
if((!(da>db))){goto Ldefda6;}
Ldefd97:;
eax=M32(ebp-0x10u,0);
ecx=M32(ebp-0x4u,0);
M32(edx,0)=eax;
eax=ebx;
M32(ecx,0)=eax;
eax=M32(ebp,12);
Ldefda6:;
ecx=M32(edi+edx,0);
ebx=M32(edx,0);
M32(ebp-0x8u,0)=ecx;
ecx=M32(eax,0);
x0=v_q(M64(ecx+ebx*8,0));
ebx=M32(ebp-0x8u,0);
{double a=v_g(x0),b=MD(ecx+ebx*8,0);da=a;db=b;}
ebx=M32(ebp,8);
if((!(da>db))){goto Ldefdf8;}
Ldefdc2:;
ecx=M32(edx,0);
ebx=M32(ebp-0x4u,0);
M32(edi+edx,0)=ecx;
ecx=M32(ebp-0x8u,0);
M32(edx,0)=ecx;
ebx=M32(ebx,0);
ecx=M32(eax,0);
M32(ebp-0x10u,0)=ebx;
x0=v_q(M64(ecx+ebx*8,0));
ebx=M32(ebp-0x8u,0);
{double a=v_g(x0),b=MD(ecx+ebx*8,0);da=a;db=b;}
ebx=M32(ebp,8);
if((!(da>db))){goto Ldefdf8;}
Ldefde8:;
ecx=M32(ebp-0x4u,0);
eax=M32(ebp-0x10u,0);
M32(edx,0)=eax;
eax=M32(ebp-0x8u,0);
M32(ecx,0)=eax;
eax=M32(ebp,12);
Ldefdf8:;
ecx=M32(ebp,8);
ebx=ebx-edi;
ecx=ecx-M32(ebp-0xcu,0);
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebx,0);
M32(ebp-0xcu,0)=ecx;
ecx=M32(eax,0);
eax=M32(ebp-0x8u,0);
eax=M32(eax,0);
M32(ebp-0x10u,0)=eax;
x0=v_q(M64(ecx+eax*8,0));
eax=M32(ebp-0xcu,0);
{double a=v_g(x0),b=MD(ecx+eax*8,0);da=a;db=b;}
eax=M32(ebp,12);
if((!(da>db))){goto Ldefe34;}
Ldefe24:;
ecx=M32(ebp-0x8u,0);
eax=M32(ebp-0x10u,0);
M32(ebx,0)=eax;
eax=M32(ebp-0xcu,0);
M32(ecx,0)=eax;
eax=M32(ebp,12);
Ldefe34:;
ecx=M32(ebp,8);
ecx=M32(ecx,0);
M32(ebp-0x4u,0)=ecx;
ecx=M32(eax,0);
eax=M32(ebx,0);
x0=v_q(M64(ecx+eax*8,0));
eax=M32(ebp-0x4u,0);
{double a=v_g(x0),b=MD(ecx+eax*8,0);da=a;db=b;}
eax=M32(ebp,12);
if((!(da>db))){goto Ldefe8d;}
Ldefe52:;
ecx=M32(ebp,8);
eax=M32(ebx,0);
M32(ecx,0)=eax;
eax=M32(ebp,12);
ecx=M32(ebp-0x4u,0);
M32(ebx,0)=ecx;
ecx=M32(eax,0);
eax=M32(ebp-0x8u,0);
eax=M32(eax,0);
M32(ebp,8)=eax;
x0=v_q(M64(ecx+eax*8,0));
eax=M32(ebp-0x4u,0);
{double a=v_g(x0),b=MD(ecx+eax*8,0);da=a;db=b;}
eax=M32(ebp,12);
if((!(da>db))){goto Ldefe8d;}
Ldefe7d:;
ecx=M32(ebp-0x8u,0);
eax=M32(ebp,8);
M32(ebx,0)=eax;
eax=M32(ebp-0x4u,0);
M32(ecx,0)=eax;
eax=M32(ebp,12);
Ldefe8d:;
ecx=M32(edx,0);
M32(ebp,8)=ecx;
ecx=M32(eax,0);
eax=M32(edi+esi,0);
x0=v_q(M64(ecx+eax*8,0));
eax=M32(ebp,8);
{double a=v_g(x0),b=MD(ecx+eax*8,0);da=a;db=b;}
eax=M32(ebp,12);
if((!(da>db))){goto Ldefeb4;}
Ldefea9:;
ecx=M32(edi+esi,0);
M32(edx,0)=ecx;
ecx=M32(ebp,8);
M32(edi+esi,0)=ecx;
Ldefeb4:;
ecx=M32(ebx,0);
M32(ebp,8)=ecx;
ecx=M32(eax,0);
eax=M32(edx,0);
x0=v_q(M64(ecx+eax*8,0));
eax=M32(ebp,8);
{double a=v_g(x0),b=MD(ecx+eax*8,0);da=a;db=b;}
eax=M32(ebp,12);
if((!(da>db))){goto Ldeff40;}
Ldefecf:;
ecx=M32(edx,0);
M32(ebx,0)=ecx;
ecx=M32(ebp,8);
M32(edx,0)=ecx;
eax=M32(eax,0);
ebx=M32(edi+esi,0);
x0=v_q(M64(eax+ebx*8,0));
{double a=v_g(x0),b=MD(eax+ecx*8,0);da=a;db=b;}
if((!(da>db))){goto Ldeff40;}
Ldefee9:;
M32(edx,0)=ebx;
M32(edi+esi,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Ldefef5:;
eax=M32(ebp,12);
edi=M32(edx,0);
ecx=M32(eax,0);
x0=v_q(M64(ecx+ebx*8,0));
{double a=v_g(x0),b=MD(ecx+edi*8,0);da=a;db=b;}
ebx=M32(ebp,8);
if((!(da>db))){goto Ldeff11;}
Ldeff0b:;
ecx=M32(esi,0);
M32(edx,0)=ecx;
M32(esi,0)=edi;
Ldeff11:;
ecx=M32(eax,0);
eax=M32(edx,0);
edi=M32(ebx,0);
x0=v_q(M64(ecx+eax*8,0));
{double a=v_g(x0),b=MD(ecx+edi*8,0);da=a;db=b;}
eax=M32(ebp,12);
if((!(da>db))){goto Ldeff40;}
Ldeff26:;
ecx=M32(edx,0);
M32(ebx,0)=ecx;
M32(edx,0)=edi;
eax=M32(eax,0);
ecx=M32(esi,0);
x0=v_q(M64(eax+ecx*8,0));
{double a=v_g(x0),b=MD(eax+edi*8,0);da=a;db=b;}
if((!(da>db))){goto Ldeff40;}
Ldeff3c:;
M32(edx,0)=ecx;
M32(esi,0)=edi;
Ldeff40:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_deff50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ldeff50:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=M32(ebx,8);
edx=ecx;
esp=esp-0x88u;
ecx=0;
x0=MV(eax,0);
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,16);
MV(edx,0)=x0;
esp-=4;M32(esp,0)=edi;
x0=MV(eax,16);
MV(edx,16)=x0;
x0=MV(eax,32);
MV(edx,32)=x0;
x0=MV(eax,48);
MV(edx,48)=x0;
x0=MV(eax,64);
MV(edx,64)=x0;
x0=MV(eax,80);
eax=(ebp-0x80u);
edi=eax;
esi=esi-edi;
edi=M32(ebx,16);
MV(edx,80)=x0;
Ldeffb0:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldeffc4;}
Ldeffb4:;
x0=MV(esi+eax,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
MV(eax,0)=x0;
eax=eax+0x10u;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldeffb0;}
Ldeffc4:;
x6=MV(ebp-0x80u,0);
eax=edx;
x4=MV(ebp-0x60u,0);
x3=x6;
x5=MV(ebp-0x70u,0);
x2=MV(ebp-0x50u,0);
x1=x5;
x3=S_unpcklps(x3,x4);
x1=S_unpcklps(x1,x2);
x0=x3;
x0=S_unpcklps(x0,x1);
x3=S_unpckhps(x3,x1);
x6=S_unpckhps(x6,x4);
x4=MV(ebp-0x20u,0);
MV(edx,240)=x3;
x5=S_unpckhps(x5,x2);
x2=MV(ebp-0x10u,0);
MV(edx,224)=x0;
x6=S_unpcklps(x6,x5);
x5=MV(ebp-0x30u,0);
MV(edx,256)=x6;
x1=x5;
x6=MV(ebp-0x40u,0);
x1=S_unpcklps(x1,x2);
x3=x6;
x3=S_unpcklps(x3,x4);
x0=x3;
x6=S_unpckhps(x6,x4);
x0=S_unpcklps(x0,x1);
MV(edx,272)=x0;
x3=S_unpckhps(x3,x1);
MV(edx,288)=x3;
x5=S_unpckhps(x5,x2);
x6=S_unpcklps(x6,x5);
MV(edx,304)=x6;
x4=MV(edx,0);
x0=MV(edx,32);
x3=x4;
x2=MV(edx,16);
x3=S_unpcklps(x3,x0);
x1=x2;
x4=S_unpckhps(x4,x0);
x0=MV(edx,48);
x1=S_unpcklps(x1,x0);
x2=S_unpckhps(x2,x0);
x0=x3;
x0=S_unpcklps(x0,x1);
MV(edx,96)=x0;
x0=x4;
x0=S_unpcklps(x0,x2);
x3=S_unpckhps(x3,x1);
x4=S_unpckhps(x4,x2);
MV(edx,128)=x0;
x0=(V){0,0,0,0};
MV(edx,112)=x3;
MV(edx,144)=x4;
x4=MV(edx,64);
x2=MV(edx,80);
x3=x4;
x3=S_unpcklps(x3,x0);
x1=x2;
x4=S_unpckhps(x4,x0);
x1=S_unpcklps(x1,x0);
x2=S_unpckhps(x2,x0);
x0=x3;
x0=S_unpcklps(x0,x1);
MV(edx,160)=x0;
x0=x4;
x3=S_unpckhps(x3,x1);
x0=S_unpcklps(x0,x2);
x4=S_unpckhps(x4,x2);
edi=M32(esp,0);esp+=4;
MV(edx,176)=x3;
MV(edx,192)=x0;
MV(edx,208)=x4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);g_x3=x3;g_x5=x5;g_x6=x6;return eax;
}

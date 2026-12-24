#include "web.h"
u32 f_704710(u32,u32);
u32 f_7048f0(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_9dec90(u32,u32);
u32 f_a00c30(u32,u32);
u32 f_a02070(u32,u32);
u32 f_a02420(u32,u32);
u32 f_d3f310(u32,u32);
u32 f_1cef880(u32,u32);
u32 f_1cefcf0(u32,u32);
u32 f_1cefef0(u32,u32);
u32 f_1cf0f80(u32,u32);
u32 f_1cf1060(u32,u32);
u32 f_1cf1400(u32,u32);
u32 f_1cf1d30(u32,u32);
u32 f_1cf24a0(u32,u32);
u32 f_1cf28a0(u32,u32);
u32 f_1cf2ba0(u32,u32);
u32 f_1cf34e0(u32,u32);
u32 f_1cf3c10(u32,u32);
u32 f_1cf4600(u32,u32);
u32 f_1cf4dd0(u32,u32);
u32 f_1cf57e0(u32,u32);
u32 f_1cf6010(u32,u32);
u32 f_1cf6a30(u32,u32);
u32 f_1cf7270(u32,u32);
u32 f_1cf7c70(u32,u32);
u32 f_1cf8470(u32,u32);
u32 f_1cf8e60(u32,u32);
u32 f_1cf9620(u32,u32);
u32 f_1cfa080(u32,u32);
u32 f_1cfa8b0(u32,u32);
u32 f_1cfb220(u32,u32);
u32 f_1cfbb10(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26bfd80(u32,u32);
u32 f_1cf0660(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1cf0660:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x30u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0xc000u;
esp-=4;M32(esp,0)=0x0u;
eax=(esi+20);
esp-=4;M32(esp,0)=eax;
CP(0x1cf067e)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,8);
esp=esp+0xcu;
x3=v_d(M32(0x3990b24u,0));
x2=v_d(M32(0x39908ecu,0));
ecx=M32(esi,12);
x0=v_d(eax);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=S_cvtdq2ps(x0,x0);
edx=M32(esi,16);
esi=M32(ebp,12);
x0=S_mulss(x0,x3);
x0=S_mulss(x0,x2);
M32(esp,8)=x0[0];
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x3990aa0u,0)));
x0=S_mulss(x0,x2);
M32(esp,12)=x0[0];
x0=v_d(edx);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x3);
x0=S_mulss(x0,x2);
M32(esp,16)=x0[0];
x0=v_d(eax);
eax=(ecx+1);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x3);
x0=S_mulss(x0,x2);
M32(esp,20)=x0[0];
x0=v_d(eax);
eax=(edx+1);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x3990aa0u,0)));
x0=S_mulss(x0,x2);
M32(esp,24)=x0[0];
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x3);
x0=S_mulss(x0,x2);
M32(esp,28)=x0[0];
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1cf0792;}
L1cf072e:;
eax=(esp+20);
esp-=4;M32(esp,0)=eax;
edx=(esp+12);
ecx=(esp+36);
CP(0x1cf0740)g_esp=esp;eax=f_a00c30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,340);
eax=(esp+36);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(esp+20);
esp-=4;M32(esp,0)=eax;
CP(0x1cf075c)g_esp=esp;eax=f_a02070(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,16);
eax=(esp+8);
esp-=4;M32(esp,0)=eax;
CP(0x1cf0769)g_esp=esp;eax=f_a02420(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,28);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1cf0792;}
L1cf0771:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1cf0792;}
L1cf077d:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1cf0783)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L1cf0792;}
L1cf078b:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1cf0792)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1cf0792:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1cf07a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1cf07a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x48u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
edx=(esi+12);
x1=v_d(M32(edx,4));
x7=v_d(M32(esi,0));
eax=M32(esi,56);
x2=v_d(M32(edi,16));
x0=v_d(M32(edi,4));
x5=v_d(M32(edi,20));
x0=S_addss(x0,x2);
x2=S_subss(x2,v_d(M32(edi,4)));
x6=v_d(M32(edi,8));
x4=v_d(M32(edi,12));
x6=S_addss(x6,x5);
x5=S_subss(x5,v_d(M32(edi,8)));
M32(esp,36)=x0[0];
x0=v_q(M64(esi,48));
M64(esp,52)=v_lo64(x0);
x0=x7;
M32(esp,40)=x2[0];
x2=v_d(M32(0x398fc00u,0));
x0=S_mulss(x0,x2);
M32(esp,60)=eax;
eax=(esi+8);
M32(esp,12)=x6[0];
x6=v_d(M32(esi,4));
M32(esp,8)=x0[0];
x0=x6;
x0=S_mulss(x0,x2);
M32(esp,32)=eax;
x1=S_andps(x1,MV(0x399a940u,0));
M32(esp,44)=x5[0];
x5=v_d(M32(eax,0));
M32(esp,16)=x0[0];
x0=x5;
x0=S_mulss(x0,x2);
x1=S_mulss(x1,v_d(M32(esp,16)));
M32(esp,20)=x0[0];
x0=v_d(M32(edx,0));
x0=S_andps(x0,MV(0x399a940u,0));
M32(esp,24)=x0[0];
x0=v_d(M32(edi,0));
x0=S_addss(x0,x4);
x4=S_subss(x4,v_d(M32(edi,0)));
x0=S_mulss(x0,x2);
x2=v_d(M32(esp,52));
x2=S_subss(x2,x0);
x0=v_d(M32(esp,8));
x0=S_mulss(x0,v_d(M32(esp,24)));
x2=S_andps(x2,MV(0x399a940u,0));
x1=S_addss(x1,x0);
x0=v_d(M32(edx,8));
x0=S_andps(x0,MV(0x399a940u,0));
x0=S_mulss(x0,v_d(M32(esp,20)));
x1=S_addss(x1,x0);
x0=v_d(M32(0x398fc00u,0));
x4=S_mulss(x4,x0);
x1=S_addss(x1,x4);
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1cf0eed;}
L1cf08cf:;
x4=v_d(M32(0x399a940u,0));
x1=v_d(M32(edx,16));
x2=v_d(M32(esp,56));
x1=S_andps(x1,x4);
x3=v_d(M32(esp,16));
M32(esp,28)=x1[0];
x1=v_d(M32(esp,36));
x1=S_mulss(x1,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(esp,28)));
x2=S_subss(x2,x1);
x1=v_d(M32(edx,12));
x1=S_andps(x1,x4);
x1=S_mulss(x1,x3);
x2=S_andps(x2,x4);
x1=S_addss(x1,x0);
x0=v_d(M32(edx,20));
x0=S_andps(x0,x4);
x4=v_d(M32(esp,20));
x0=S_mulss(x0,x4);
x1=S_addss(x1,x0);
x0=v_d(M32(esp,40));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x1=S_addss(x1,x0);
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1cf0eed;}
L1cf094c:;
x2=v_d(M32(esp,12));
x2=S_mulss(x2,v_d(M32(0x398fc00u,0)));
x0=v_d(M32(0x399a940u,0));
x1=v_d(M32(edx,32));
x1=S_andps(x1,x0);
M32(esp,12)=x2[0];
x2=v_d(M32(esp,60));
x2=S_subss(x2,v_d(M32(esp,12)));
M32(esp,20)=x1[0];
x1=v_d(M32(edx,24));
x1=S_andps(x1,x0);
x1=S_mulss(x1,x4);
x2=S_andps(x2,x0);
x0=v_d(M32(edx,28));
x0=S_andps(x0,MV(0x399a940u,0));
x0=S_mulss(x0,x3);
x1=S_addss(x1,x0);
x0=v_d(M32(esp,20));
x0=S_mulss(x0,x4);
x1=S_addss(x1,x0);
x0=v_d(M32(esp,44));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x1=S_addss(x1,x0);
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1cf0eed;}
L1cf09ce:;
{u8 a=M8(ecx,29),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,20);
if((fa!=fb)){goto L1cf09e1;}
L1cf09d7:;
{u8 a=M8(eax,32),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cf0eed;}
L1cf09e1:;
eax=M32(eax,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1cf0eed;}
L1cf09ed:;
switch(eax){case 0:goto L1cf0b61;case 1:goto L1cf0ad7;case 2:goto L1cf0be4;case 3:goto L1cf09f4;case 4:goto L1cf0ca0;case 5:goto L1cf0e2a;case 6:goto L1cf0d97;case 7:goto L1cf0d0d;case 8:goto L1cf0ed7;default:BADJMP(0x1cf09ed,eax);}
L1cf09f4:;
{u8 a=M8(ecx,30),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,20);
x0=v_d(M32(eax,16));
if((fa!=fb)){goto L1cf0a1d;}
L1cf0a02:;
x1=v_d(M32(0x39908ecu,0));
{double a=v_f(x1),b=v_f(x7);da=a;db=b;}
if((da>db)){goto L1cf0a19;}
L1cf0a0f:;
{double a=v_f(x1),b=v_f(x6);da=a;db=b;}
if((da>db)){goto L1cf0a19;}
L1cf0a14:;
{double a=v_f(x1),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto L1cf0a1d;}
L1cf0a19:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto L1cf0a1f;
L1cf0a1d:;
eax=(eax&0xffffff00u)|(u8)(0);
L1cf0a1f:;
x3=v_d(M32(0x398f7b0u,0));
x1=v_d(M32(esp,24));
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
x2=v_d(M32(0x398fe58u,0));
if((da>=db)){goto L1cf0a3f;}
L1cf0a3a:;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L1cf0a5f;}
L1cf0a3f:;
x1=v_d(M32(esp,28));
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
if((da>=db)){goto L1cf0a4f;}
L1cf0a4a:;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L1cf0a5f;}
L1cf0a4f:;
x1=v_d(M32(esp,20));
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
if((da>=db)){goto L1cf0aad;}
L1cf0a5a:;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((da>=db)){goto L1cf0aad;}
L1cf0a5f:;
{u8 a=M8(ecx,28),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
if((fa==fb)){goto L1cf0a8f;}
L1cf0a71:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1cf0a82;}
L1cf0a75:;
CP(0x1cf0a7a)g_esp=esp;eax=f_1cf24a0(0,0);esp+=24;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
L1cf0a82:;
CP(0x1cf0a87)g_esp=esp;eax=f_1cf28a0(0,0);esp+=24;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
L1cf0a8f:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1cf0aa0;}
L1cf0a93:;
CP(0x1cf0a98)g_esp=esp;eax=f_1cf2ba0(0,0);esp+=24;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
L1cf0aa0:;
CP(0x1cf0aa5)g_esp=esp;eax=f_1cf34e0(0,0);esp+=24;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
L1cf0aad:;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1cf0aca;}
L1cf0abd:;
CP(0x1cf0ac2)g_esp=esp;eax=f_1cf1400(0,0);esp+=24;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
L1cf0aca:;
CP(0x1cf0acf)g_esp=esp;eax=f_1cf1d30(0,0);esp+=24;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
L1cf0ad7:;
eax=M32(ebp,20);
{double a=v_f(x6),b=v_f(x5);da=a;db=b;}
x2=v_d(M32(eax,16));
eax=(esi+4);
if((da>db)){eax=M32(esp,32);}
{u8 a=M8(ecx,30),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=v_d(M32(eax,0));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
M32(esp,44)=x0[0];
x0=v_d(M32(esp,8));
M32(esp,48)=x0[0];
if((fa!=fb)){goto L1cf0b43;}
L1cf0b0e:;
x0=v_d(M32(0x39908ecu,0));
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
if((da>db)){goto L1cf0b25;}
L1cf0b1b:;
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
if((da>db)){goto L1cf0b25;}
L1cf0b20:;
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto L1cf0b43;}
L1cf0b25:;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x2[0];
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1cf0b3b)g_esp=esp;eax=f_1cf6010(0,0);esp+=28;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
L1cf0b43:;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x2[0];
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1cf0b59)g_esp=esp;eax=f_1cf6a30(0,0);esp+=28;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
L1cf0b61:;
eax=M32(ebp,20);
{double a=v_f(x7),b=v_f(x5);da=a;db=b;}
x2=v_d(M32(eax,16));
eax=esi;
M32(esp,48)=x3[0];
if((da>db)){eax=M32(esp,32);}
{u8 a=M8(ecx,30),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=v_d(M32(eax,0));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
M32(esp,44)=x0[0];
if((fa!=fb)){goto L1cf0bc6;}
L1cf0b91:;
x0=v_d(M32(0x39908ecu,0));
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
if((da>db)){goto L1cf0ba8;}
L1cf0b9e:;
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
if((da>db)){goto L1cf0ba8;}
L1cf0ba3:;
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto L1cf0bc6;}
L1cf0ba8:;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x2[0];
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1cf0bbe)g_esp=esp;eax=f_1cf7270(0,0);esp+=28;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
L1cf0bc6:;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x2[0];
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1cf0bdc)g_esp=esp;eax=f_1cf7c70(0,0);esp+=28;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
L1cf0be4:;
{u8 a=M8(ecx,30),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x2=v_d(M32(esp,8));
x1=v_d(M32(0x398fe6cu,0));
M32(esp,52)=x2[0];
x0=x1;
x2=S_mulss(x2,x2);
eax=M32(ebp,20);
M32(esp,56)=x3[0];
M32(esp,60)=x4[0];
x0=S_divss(x0,x2);
x3=S_mulss(x3,x3);
x4=S_mulss(x4,x4);
M32(esp,64)=x0[0];
x0=x1;
x0=S_divss(x0,x3);
x1=S_divss(x1,x4);
M32(esp,68)=x0[0];
M32(esp,72)=x1[0];
if((fa!=fb)){goto L1cf0c7a;}
L1cf0c3d:;
x0=v_d(M32(0x39908ecu,0));
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
if((da>db)){goto L1cf0c54;}
L1cf0c4a:;
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
if((da>db)){goto L1cf0c54;}
L1cf0c4f:;
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto L1cf0c7a;}
L1cf0c54:;
x0=v_d(M32(eax,16));
edi=(esp+52);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1cf0c72)g_esp=esp;eax=f_1cf4dd0(0,0);esp+=28;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
L1cf0c7a:;
x0=v_d(M32(eax,16));
edi=(esp+52);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1cf0c98)g_esp=esp;eax=f_1cf57e0(0,0);esp+=28;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
L1cf0ca0:;
{u8 a=M8(ecx,30),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,20);
x0=v_d(M32(esp,8));
M32(esp,32)=x0[0];
x1=v_d(M32(eax,16));
if((fa!=fb)){goto L1cf0cef;}
L1cf0cba:;
x0=v_d(M32(0x39908ecu,0));
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
if((da>db)){goto L1cf0cd1;}
L1cf0cc7:;
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
if((da>db)){goto L1cf0cd1;}
L1cf0ccc:;
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto L1cf0cef;}
L1cf0cd1:;
eax=(esp+32);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x1[0];
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1cf0ce7)g_esp=esp;eax=f_1cf3c10(0,0);esp+=28;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
L1cf0cef:;
eax=(esp+32);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x1[0];
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1cf0d05)g_esp=esp;eax=f_1cf4600(0,0);esp+=28;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
L1cf0d0d:;
{u8 a=M8(ecx,30),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=v_d(M32(esp,8));
eax=M32(ebp,20);
M32(esp,52)=x0[0];
x0=x5;
x0=S_mulss(x0,v_d(M32(0x398fb0cu,0)));
x1=v_d(M32(eax,16));
M32(esp,56)=x3[0];
M32(esp,60)=x4[0];
M32(esp,64)=x0[0];
if((fa!=fb)){goto L1cf0d79;}
L1cf0d44:;
x0=v_d(M32(0x39908ecu,0));
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
if((da>db)){goto L1cf0d5b;}
L1cf0d51:;
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
if((da>db)){goto L1cf0d5b;}
L1cf0d56:;
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto L1cf0d79;}
L1cf0d5b:;
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x1[0];
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1cf0d71)g_esp=esp;eax=f_1cfa8b0(0,0);esp+=28;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
L1cf0d79:;
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x1[0];
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1cf0d8f)g_esp=esp;eax=f_1cfb220(0,0);esp+=28;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
L1cf0d97:;
{u8 a=M8(ecx,30),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=v_d(M32(esp,8));
M32(esp,52)=x0[0];
x0=x6;
x0=S_divss(x0,x5);
eax=M32(ebp,20);
x1=v_d(M32(eax,16));
M32(esp,64)=x0[0];
x0=x5;
x0=S_divss(x0,x6);
M32(esp,56)=x3[0];
M32(esp,60)=x4[0];
M32(esp,68)=x0[0];
if((fa!=fb)){goto L1cf0e0c;}
L1cf0dd7:;
x0=v_d(M32(0x39908ecu,0));
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
if((da>db)){goto L1cf0dee;}
L1cf0de4:;
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
if((da>db)){goto L1cf0dee;}
L1cf0de9:;
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto L1cf0e0c;}
L1cf0dee:;
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x1[0];
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1cf0e04)g_esp=esp;eax=f_1cf8470(0,0);esp+=28;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
L1cf0e0c:;
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x1[0];
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1cf0e22)g_esp=esp;eax=f_1cf8e60(0,0);esp+=28;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
L1cf0e2a:;
{u8 a=M8(ecx,30),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=v_d(M32(esp,8));
M32(esp,52)=x0[0];
x0=x7;
x0=S_divss(x0,x6);
eax=M32(ebp,20);
x1=v_d(M32(eax,16));
M32(esp,64)=x0[0];
x0=x5;
x0=S_divss(x0,x6);
M32(esp,56)=x3[0];
M32(esp,68)=x0[0];
x0=x6;
x0=S_divss(x0,x5);
M32(esp,60)=x4[0];
M32(esp,72)=x0[0];
x0=x6;
x0=S_divss(x0,x7);
M32(esp,76)=x0[0];
if((fa!=fb)){goto L1cf0eb9;}
L1cf0e84:;
x0=v_d(M32(0x39908ecu,0));
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
if((da>db)){goto L1cf0e9b;}
L1cf0e91:;
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
if((da>db)){goto L1cf0e9b;}
L1cf0e96:;
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto L1cf0eb9;}
L1cf0e9b:;
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x1[0];
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1cf0eb1)g_esp=esp;eax=f_1cf9620(0,0);esp+=28;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
L1cf0eb9:;
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x1[0];
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1cf0ecf)g_esp=esp;eax=f_1cfa080(0,0);esp+=28;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
L1cf0ed7:;
{u8 a=M8(0x3d17e3cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cf0eed;}
L1cf0ee0:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1cf0eed)g_esp=esp;eax=f_1cefef0(0,0);esp+=20;
L1cf0eed:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
}
u32 f_1cf0f20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1cf0f20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,4);
esi=M32(esi,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cf0f68;}
L1cf0f38:;
{u32 a=M32(esi,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cf0f61;}
L1cf0f3e:;
{u8 a=M8(ebx,28),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cf0f58;}
L1cf0f44:;
{u8 a=M8(0x3d17e5cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cf0f58;}
L1cf0f4d:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
CP(0x1cf0f56)g_esp=esp;eax=f_1cf1060(0,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
goto L1cf0f61;
L1cf0f58:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
CP(0x1cf0f61)g_esp=esp;eax=f_1cf0f80(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1cf0f61:;
esi=esi+0x1cu;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cf0f38;}
L1cf0f68:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1cf0f80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1cf0f80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
{u32 a=M32(esi,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cf104d;}
L1cf0f92:;
eax=M32(ebp,8);
ecx=0;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=ecx;
eax=eax+0x4014u;
esp-=4;M32(esp,0)=edi;
L1cf0fa1:;
ebx=0;
M32(ebp,8)=ebx;
L1cf0fa6:;
edx=M32(esi,12);
edx=edx*ecx;
ecx=M32(esi,0);
ecx=ecx*ebx;
edx=edx+ecx;
ecx=M32(esi,16);
edi=0;
ebx=(ecx+edx*4);

L1cf0fc0:;
ecx=M8(ebx+edi*4,0);
edx=0x1u;
edx=edx-ecx;
ecx=M8(ebx+edi*4,1);
{u32 n=31;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
esi=(u8)edx;
edx=0xffu;
esi=esi&ecx;
ecx=M8(eax-0x4000u,0);
ecx=ecx+esi;
edx=edx-ecx;
{u32 n=31;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)ecx);
ecx=M8(eax,0);
M8(eax-0x4000u,0)=(u8)edx;
ecx=ecx+esi;
edx=0xffu;
edx=edx-ecx;
{u32 n=31;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)ecx);
ecx=M8(eax,16384);
M8(eax,0)=(u8)edx;
ecx=ecx+esi;
edx=0xffu;
edx=edx-ecx;
{u32 n=31;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)ecx);
M8(eax,16384)=(u8)edx;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=edi,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1cf0fc0;}
L1cf1028:;
ebx=M32(ebp,8);
esi=M32(ebp,12);
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=M32(ebp-0x4u,0);
M32(ebp,8)=ebx;
{u32 a=ebx,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1cf0fa6;}
L1cf103e:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x4u,0)=ecx;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1cf0fa1;}
L1cf104b:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1cf104d:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1cf1060(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;
L1cf1060:;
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
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,12);
{u32 a=M32(edi,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cf1174;}
L1cf1088:;
eax=M32(ebx,8);
ecx=0;
x6=MV(0x3997a40u,0);
eax=eax+0x8014u;
M32(ebp-0x4u,0)=ecx;

L1cf10a0:;
esi=0;
L1cf10a2:;
edx=M32(edi,12);
edx=edx*ecx;
ecx=M32(edi,0);
ecx=ecx*esi;
edx=edx+ecx;
ecx=M32(edi,16);
edx=(ecx+edx*4);
ecx=0;

L1cf10c0:;
x4=MV(ecx+edx,0);
x0=MV(ecx+edx,16);
x5=MV(ecx+edx,32);
x1=MV(ecx+edx,48);
ecx=ecx+0x40u;
x2=x4;
x3=x5;
x3=S_punpcklbw(x3,x1);
x2=S_punpcklbw(x2,x0);
x5=S_punpckhbw(x5,x1);
x1=x2;
x4=S_punpckhbw(x4,x0);
x0=x3;
x1=S_punpcklbw(x1,x4);
x3=S_punpckhbw(x3,x5);
x2=S_punpckhbw(x2,x4);
x1=S_punpcklbw(x1,x2);
x2=MV(eax-0x4000u,0);
x0=S_punpcklbw(x0,x5);
x0=S_punpcklbw(x0,x3);
x3=x1;
x3=S_punpcklqdq(x3,x0);
x1=S_punpckhqdq(x1,x0);
x3=S_pcmpgtb(x3,x6);
x0=MV(eax-0x8000u,0);
x3=S_pand(x3,x1);
x1=MV(eax,0);
x0=S_paddusb(x0,x3);
x2=S_paddusb(x2,x3);
MV(eax-0x8000u,0)=x0;
x1=S_paddusb(x1,x3);
MV(eax-0x4000u,0)=x2;
MV(eax,0)=x1;
eax=eax+0x10u;
{u32 a=ecx,b=0x80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1cf10c0;}
L1cf115a:;
ecx=M32(ebp-0x4u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1cf10a2;}
L1cf1167:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x4u,0)=ecx;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1cf10a0;}
L1cf1174:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1cf1180(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1cf1180:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1cf11b6;}
L1cf118c:;
edx=M32(edi,4);
esp-=4;M32(esp,0)=ecx;
CP(0x1cf1195)g_esp=esp;eax=f_d3f310(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(edi,8);
eax=0x66666667u;
ecx=ecx-M32(edi,0);
esp=esp+0x4u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1cf11b6)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1cf11b6:;
ecx=M32(ebp,8);
eax=M32(ebp,12);
M32(edi,0)=ecx;
eax=(eax+eax*4);
eax=(ecx+eax*8);
M32(edi,4)=eax;
eax=M32(ebp,16);
eax=(eax+eax*4);
eax=(ecx+eax*8);
M32(edi,8)=eax;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_1cf11e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1cf11e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,8);
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cf124e;}
L1cf11f3:;
esi=ecx;
edx=(eax+4);
esi=esi-eax;

L1cf1200:;
eax=M32(edx-0x4u,0);
M32(ecx,0)=eax;
x0=v_q(M64(edx,0));
M64(esi+edx,0)=v_lo64(x0);
eax=M32(edx,8);
M32(esi+edx,8)=eax;
eax=M32(edx,12);
M32(ecx,16)=eax;
eax=M32(edx,16);
M32(ecx,20)=eax;
eax=M32(edx,20);
M32(ecx,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1cf122f;}
L1cf122b:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1cf122f:;
eax=M32(edx,24);
M32(ecx,28)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edx,28));
M8(ecx,32)=(u8)eax;
eax=M32(edx,32);
edx=edx+0x28u;
M32(ecx,36)=eax;
ecx=ecx+0x28u;
eax=(edx-0x4u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cf1200;}
L1cf124e:;
esp-=4;M32(esp,0)=ecx;
edx=ecx;
CP(0x1cf1256)g_esp=esp;eax=f_d3f310(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_1cf1260(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1cf1260:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27f3550u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=0x88888889u;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=esp;
esi=esi-M32(edi,0);
ecx=M32(edi,4);
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+esi;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x14u,0)=eax;
eax=0x88888889u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=0x4444444u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cf13e2;}
L1cf12c4:;
ecx=M32(edi,8);
ebx=(eax+1);
ecx=ecx-M32(edi,0);
eax=0x88888889u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x4444444u;
edx=edx+ecx;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1cf13b4;}
L1cf12f2:;
ecx=0x4444444u;
M32(ebp-0x18u,0)=ecx;
L1cf12fa:;
esi=ecx;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi-ecx;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x1cf130a)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x14u,0);
esp=esp+0x4u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-M32(ebp-0x14u,0);
M32(ebp-0x20u,0)=ebx;
ecx=(ebx+eax*4);
eax=M32(ebp,12);
M32(ebp-0x14u,0)=ecx;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x1cf1332)g_esp=esp;eax=f_1cef880(ecx,0);esp+=8;
ecx=M32(edi,0);
edx=M32(edi,4);
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cf1357;}
L1cf1340:;
edx=eax;
CP(0x1cf1347)g_esp=esp;eax=f_1cfbb10(ecx,edx);esp+=4;
eax=M32(ebp-0x14u,0);
esp=esp+0x4u;
edx=M32(edi,4);
eax=eax+0x3cu;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
L1cf1357:;
CP(0x1cf135c)g_esp=esp;eax=f_1cfbb10(ecx,edx);esp+=4;
eax=M32(edi,0);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1cf1385;}
L1cf1365:;
ecx=M32(edi,8);
ecx=ecx-eax;
eax=0x88888889u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1cf1385)g_esp=esp;eax=f_9dec90(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1cf1385:;
edx=M32(ebp-0x1cu,0);
eax=M32(ebp-0x14u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=edx;
M32(edi,0)=ebx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx-edx;
ecx=(ebx+ecx*4);
M32(edi,4)=ecx;
ecx=(esi+ebx);
M32(edi,8)=ecx;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1cf13b4:;
eax=(edx+ecx);
ecx=ebx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=0x4444444u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1cf13e7;}
L1cf13c9:;
goto L1cf12fa;
L1cf13e2:;
CP(0x1cf13e7)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1cf13e7);
L1cf13e7:;
CP(0x1cf13ec)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x1cf13ec);
}
u32 f_1cf13ce(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};
L1cf13ce:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1cf13d9)g_esp=esp;eax=f_9dec90(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x1cf13e2)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
CP(0x1cf13e7)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1cf13e7);
}
u32 f_1cf1400(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1cf1400:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0xa0u;
eax=M32(ebx,16);
x4=v_d(M32(0x399a940u,0));
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,12);
x2=v_d(M32(eax,4));
x1=v_d(M32(eax,0));
x3=v_d(M32(eax,8));
eax=M32(ebx,20);
esp-=4;M32(esp,0)=edi;
x7=v_d(M32(eax,4));
x0=v_d(M32(eax,0));
x7=S_andps(x7,x4);
x0=S_andps(x0,x4);
x5=v_d(M32(eax,12));
x0=S_mulss(x0,x1);
x5=S_andps(x5,x4);
x7=S_mulss(x7,x2);
x6=v_d(M32(eax,24));
x5=S_mulss(x5,x1);
x6=S_andps(x6,x4);
x7=S_addss(x7,x0);
x6=S_mulss(x6,x1);
x0=v_d(M32(eax,8));
x0=S_andps(x0,x4);
x0=S_mulss(x0,x3);
x7=S_addss(x7,x0);
x0=v_d(M32(eax,16));
x0=S_andps(x0,x4);
x0=S_mulss(x0,x2);
M32(ebp-0x54u,0)=x7[0];
x5=S_addss(x5,x0);
x0=v_d(M32(eax,20));
x0=S_andps(x0,x4);
x0=S_mulss(x0,x3);
x5=S_addss(x5,x0);
x0=v_d(M32(eax,28));
x0=S_andps(x0,x4);
x0=S_mulss(x0,x2);
x2=x7;
x1=x5;
M32(ebp-0x24u,0)=x5[0];
x6=S_addss(x6,x0);
M32(ebp-0x50u,0)=x5[0];
x0=v_d(M32(eax,32));
x0=S_andps(x0,x4);
x5=v_d(M32(0x398fae0u,0));
x0=S_mulss(x0,x3);
x3=v_d(M32(0x398fc00u,0));
x2=S_mulss(x2,x3);
x6=S_addss(x6,x0);
x1=S_mulss(x1,x3);
x0=x2;
x4=v_d(M32(0x398fe44u,0));
x0=S_addss(x0,v_d(M32(eax,36)));
M32(ebp-0x30u,0)=x6[0];
M32(ebp-0x4cu,0)=x6[0];
M32(ebp-0xcu,0)=x0[0];
x0=x1;
x0=S_addss(x0,v_d(M32(eax,40)));
M32(ebp-0x8u,0)=x0[0];
x0=x6;
x0=S_mulss(x0,x3);
x6=(V){0,0,0,0};
x3=x0;
x3=S_addss(x3,v_d(M32(eax,44)));
M32(ebp-0x10u,0)=x3[0];
x3=v_d(M32(eax,36));
x3=S_subss(x3,x2);
x2=v_d(M32(eax,40));
x2=S_subss(x2,x1);
x1=v_d(M32(eax,44));
x1=S_subss(x1,x0);
x3=S_subss(x3,v_d(M32(esi,0)));
x2=S_subss(x2,v_d(M32(esi,4)));
x1=S_subss(x1,v_d(M32(esi,8)));
x3=S_mulss(x3,x5);
x1=S_mulss(x1,x5);
x2=S_mulss(x2,x5);
{double a=v_f(x6),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1cf156e;}
L1cf156a:;
x1=S_subss(x1,x4);
L1cf156e:;
{double a=v_f(x6),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1cf1577;}
L1cf1573:;
x2=S_subss(x2,x4);
L1cf1577:;
{double a=v_f(x6),b=v_f(x3);da=a;db=b;}
edi=S_tt(v_f(x2));
if((!(da>db))){goto L1cf1584;}
L1cf1580:;
x3=S_subss(x3,x4);
L1cf1584:;
x0=v_d(M32(ebp-0xcu,0));
ecx=0;
x0=S_subss(x0,v_d(M32(esi,0)));
x2=v_d(M32(ebp-0x10u,0));
edx=0;
x2=S_subss(x2,v_d(M32(esi,8)));
eax=S_tt(v_f(x3));
x0=S_mulss(x0,x5);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
x2=S_mulss(x2,x5);
if(((i32)fr>0)){ecx=eax;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
eax=S_tt(v_f(x1));
if(((i32)fr>0)){edx=edi;}
M32(ebp-0x14u,0)=ecx;
ecx=0x0u;
M32(ebp-0x1cu,0)=edx;
x1=v_d(M32(ebp-0x8u,0));
x3=x0;
x1=S_subss(x1,v_d(M32(esi,4)));
M32(ebp-0xcu,0)=x0[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
x0=v_d(M32(0x398f8a4u,0));
M32(ebp-0x10u,0)=x2[0];
x3=S_subss(x3,x0);
x2=S_subss(x2,x0);
if(((i32)fr>0)){ecx=eax;}
x1=S_mulss(x1,x5);
M32(ebp-0x34u,0)=ecx;
{double a=v_f(x6),b=v_f(x2);da=a;db=b;}
M32(ebp-0x8u,0)=x1[0];
x1=S_subss(x1,x0);
if((!(da>db))){goto L1cf1605;}
L1cf1601:;
x2=S_subss(x2,x4);
L1cf1605:;
{double a=v_f(x6),b=v_f(x1);da=a;db=b;}
edi=S_tt(v_f(x2));
M32(ebp-0x28u,0)=edi;
if((!(da>db))){goto L1cf1615;}
L1cf1611:;
x1=S_subss(x1,x4);
L1cf1615:;
{double a=v_f(x6),b=v_f(x3);da=a;db=b;}
esi=S_tt(v_f(x1));
M32(ebp-0x20u,0)=esi;
if((!(da>db))){goto L1cf1625;}
L1cf1621:;
x3=S_subss(x3,x4);
L1cf1625:;
x4=v_d(M32(0x398fe6cu,0));
x1=(V){0,0,0,0};
x1=S_maxss(x1,v_d(M32(ebx,24)));
eax=S_tt(v_f(x3));
ecx=0x1fu;
M32(ebp-0x4u,0)=0xfu;
edx=ecx;
M32(ebp-0x60u,0)=0x3d4ccccdu;
M32(ebp-0x5cu,0)=0x3d4ccccdu;
M32(ebp-0x58u,0)=0x3d4ccccdu;
M32(ebp-0x9cu,0)=0x3f800000u;
M32(ebp-0x98u,0)=0x3f800000u;
x0=x4;
M32(ebp-0x94u,0)=0x3f800000u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x2cu,0)=eax;
x0=S_minss(x0,x1);
x5=x4;
if(((i32)fa<(i32)fb)){ecx=eax;}
x1=v_d(M32(ebp-0x24u,0));
eax=M32(ebp-0x4u,0);
{u32 a=esi,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=ecx;
ecx=(ebp-0x60u);
if(((i32)fa<(i32)fb)){eax=esi;}
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
x5=S_subss(x5,x0);
M32(ebp-0x4u,0)=eax;
x0=v_d(M32(0x398f97cu,0));
eax=(ebp-0x54u);
if(((i32)fa<(i32)fb)){edx=edi;}
esi=(ebp-0x90u);
{double a=v_f(x7),b=v_f(x0);da=a;db=b;}
edi=(ebp-0x98u);
M32(ebp-0x64u,0)=edx;
edx=(ebp-0x58u);
x7=v_d(M32(0x398fae0u,0));
x5=S_mulss(x5,v_d(M32(0x3990c88u,0)));
if((!(da>db))){eax=ecx;}
ecx=(ebp-0x5cu);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
x3=v_d(M32(eax,0));
eax=(ebp-0x50u);
x1=v_d(M32(ebp-0x30u,0));
if((!(da>db))){eax=ecx;}
ecx=(ebp-0x4cu);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
x1=v_d(M32(eax,0));
x0=x3;
x0=S_mulss(x0,x7);
if((!(da>db))){ecx=edx;}
edx=(ebp-0x88u);
x1=S_mulss(x1,x7);
M32(ebp-0x24u,0)=edx;
edx=(ebp-0x9cu);
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
x2=v_d(M32(ecx,0));
x2=S_mulss(x2,x7);
if((da>db)){edx=esi;}
esi=(ebp-0x8cu);
M32(ebp-0x90u,0)=x0[0];
x0=v_d(M32(0x398fa30u,0));
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
M32(ebp-0x38u,0)=edx;
M32(ebp-0x88u,0)=x2[0];
x3=S_mulss(x3,x0);
if((da>db)){edi=esi;}
esi=(ebp-0x94u);
M32(ebp-0x8cu,0)=x1[0];
x1=v_d(M32(0x398fc00u,0));
{double a=v_f(x4),b=v_f(x2);da=a;db=b;}
M32(ebp-0x80u,0)=edi;
x2=v_d(M32(eax,0));
x3=S_addss(x3,x1);
x2=S_mulss(x2,x0);
if((da>db)){esi=M32(ebp-0x24u,0);}
M32(ebp-0x48u,0)=esi;
x2=S_addss(x2,x1);
M32(ebp-0x3cu,0)=x3[0];
M32(ebp-0x68u,0)=x2[0];
x2=v_d(M32(ecx,0));
x2=S_mulss(x2,x0);
ecx=(ebp-0x54u);
eax=(ebp-0x60u);
M32(ebp-0x54u,0)=0x0u;
x0=v_d(M32(ebp-0x2cu,0));
x0=S_cvtdq2ps(x0,x0);
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0x0u;
x2=S_addss(x2,x1);
x3=v_d(M32(ebp-0x10u,0));
x1=v_d(M32(ebp-0xcu,0));
x1=S_subss(x1,x0);
x0=v_d(M32(ebp-0x20u,0));
x0=S_cvtdq2ps(x0,x0);
x1=S_subss(x1,x4);
M32(ebp-0x70u,0)=x2[0];
x2=v_d(M32(ebp-0x8u,0));
x2=S_subss(x2,x0);
x0=v_d(M32(ebp-0x28u,0));
x0=S_cvtdq2ps(x0,x0);
{double a=v_f(x1),b=v_f(x6);da=a;db=b;}
x3=S_subss(x3,x0);
M32(ebp-0x60u,0)=x1[0];
x0=v_d(M32(edx,0));
x2=S_subss(x2,x4);
if((!(da>db))){eax=ecx;}
x1=x4;
ecx=(ebp-0x50u);
x3=S_subss(x3,x4);
M32(ebp-0x5cu,0)=x2[0];
{double a=v_f(x2),b=v_f(x6);da=a;db=b;}
M32(ebp-0x58u,0)=x3[0];
x0=S_subss(x0,v_d(M32(eax,0)));
eax=(ebp-0x5cu);
x2=v_d(M32(0x398fc00u,0));
if((!(da>db))){eax=ecx;}
ecx=(ebp-0x4cu);
{double a=v_f(x3),b=v_f(x6);da=a;db=b;}
x1=S_divss(x1,x0);
x0=v_d(M32(edi,0));
x0=S_subss(x0,v_d(M32(eax,0)));
M32(ebp-0x40u,0)=x1[0];
eax=(ebp-0x58u);
x1=x4;
x3=v_d(M32(ebp-0x34u,0));
if((!(da>db))){eax=ecx;}
ecx=esi;
esi=M32(ebx,12);
x1=S_divss(x1,x0);
x0=v_d(M32(ecx,0));
x0=S_subss(x0,v_d(M32(eax,0)));
M32(ebp-0x6cu,0)=x1[0];
x1=x4;
eax=M32(ebx,20);
x3=S_cvtdq2ps(x3,x3);
x1=S_divss(x1,x0);
x0=v_d(M32(0x39908ecu,0));
x3=S_addss(x3,x2);
M32(ebp-0x74u,0)=x1[0];
x1=v_d(M32(ebp-0x14u,0));
x1=S_cvtdq2ps(x1,x1);
x3=S_mulss(x3,x0);
x1=S_addss(x1,x2);
x3=S_addss(x3,v_d(M32(esi,8)));
x1=S_mulss(x1,x0);
x3=S_subss(x3,v_d(M32(eax,44)));
x1=S_addss(x1,v_d(M32(esi,0)));
x3=S_mulss(x3,x7);
x1=S_subss(x1,v_d(M32(eax,36)));
M32(ebp-0x84u,0)=x3[0];
x1=S_mulss(x1,x7);
M32(ebp-0x10u,0)=x1[0];
x1=v_d(M32(ebp-0x1cu,0));
x1=S_cvtdq2ps(x1,x1);
x1=S_addss(x1,x2);
x1=S_mulss(x1,x0);
x1=S_addss(x1,v_d(M32(esi,4)));
x1=S_subss(x1,v_d(M32(eax,40)));
eax=M32(ebp-0x1cu,0);
x1=S_mulss(x1,x7);
M32(ebp-0x24u,0)=x1[0];
{u32 a=eax,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1cf1d16;}
L1cf18f4:;
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
esi=eax;
x2=v_d(M32(0x399a940u,0));
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 t=(ebp-0x4u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp-0xcu,0)=esi;

L1cf1910:;
eax=M32(ebp-0x34u,0);
x0=x1;
x1=v_d(M32(ebp-0x68u,0));
x0=S_andps(x0,x2);
x1=S_subss(x1,x0);
M32(ebp-0x1cu,0)=eax;
x0=v_d(M32(edi,0));
x7=x3;
x3=x4;
M32(ebp-0x30u,0)=x7[0];
edx=eax;
{u32 a=edx,b=M32(ebp-0x64u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x38u,0);
x1=S_maxss(x1,x6);
x0=S_minss(x0,x1);
x1=S_mulss(x1,v_d(M32(ebp-0x6cu,0)));
x3=S_minss(x3,x1);
M32(ebp-0x44u,0)=x0[0];
x0=S_mulss(x0,x5);
M32(ebp-0x8u,0)=x3[0];
M32(ebp-0x78u,0)=x0[0];
if(((i32)fa>(i32)fb)){goto L1cf1cf0;}
L1cf1966:;
esi=M32(ebp-0x18u,0);
edi=esi;
edi=edi-M32(ebp-0x14u,0);
M32(ebp-0x28u,0)=edi;
edi=M32(ebx,8);
L1cf1974:;
{u32 a=M32(ebp-0x28u,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
x7=S_andps(x7,x2);
x1=v_d(M32(ebp-0x70u,0));
x3=v_d(M32(ebp-0x10u,0));
x1=S_subss(x1,x7);
x7=x4;
x1=S_maxss(x1,x6);
x6=v_d(M32(ecx,0));
x6=S_minss(x6,x1);
x1=S_mulss(x1,v_d(M32(ebp-0x74u,0)));
x7=S_minss(x7,x1);
x0=x6;
x0=S_mulss(x0,v_d(M32(ebp-0x78u,0)));
M32(ebp-0x20u,0)=x0[0];
if(((i32)fa>=(i32)fb)){goto L1cf1a92;}
L1cf19b4:;
{u32 a=M32(ebp-0x14u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1cf1ccc;}
L1cf19bd:;
eax=eax+M32(ebp-0xcu,0);
esi=(edi+16404);
edi=M32(ebp-0x28u,0);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp-0x14u,0);
esi=esi+eax;
{u32 a=edi;u32 r=a+1;edi=r;}
L1cf19d2:;
x1=v_d(M32(ebp-0x3cu,0));
x0=x3;
x0=S_andps(x0,x2);
eax=M8(esi-0x4000u,0);
x2=v_d(M32(edx,0));
x1=S_subss(x1,x0);
x0=x4;
x3=S_addss(x3,x4);
x1=S_maxss(x1,v_d(M32(0x3934bb8u,0)));
x2=S_minss(x2,x1);
x1=S_mulss(x1,v_d(M32(ebp-0x40u,0)));
x0=S_minss(x0,x1);
x0=S_mulss(x0,v_d(M32(ebp-0x20u,0)));
ecx=S_tt(v_f(x0));
x0=x2;
x2=S_mulss(x2,v_d(M32(ebp-0x44u,0)));
eax=eax+ecx;
ecx=0xffu;
ecx=ecx-eax;
x0=S_mulss(x0,x6);
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
x2=S_mulss(x2,x7);
eax=M8(esi,0);
x0=S_mulss(x0,v_d(M32(ebp-0x8u,0)));
M8(esi-0x4000u,0)=(u8)ecx;
x2=S_mulss(x2,x5);
x0=S_mulss(x0,x5);
ecx=S_tt(v_f(x0));
eax=eax+ecx;
ecx=0xffu;
ecx=ecx-eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
eax=M8(esi,16384);
M8(esi,0)=(u8)ecx;
ecx=S_tt(v_f(x2));
x2=v_d(M32(0x399a940u,0));
eax=eax+ecx;
ecx=0xffu;
ecx=ecx-eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
M8(esi,16384)=(u8)ecx;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1cf19d2;}
L1cf1a8a:;
edi=M32(ebx,8);
goto L1cf1cbb;
L1cf1a92:;
x0=v_d(M32(ebp-0x10u,0));
x1=v_d(M32(ebp-0x3cu,0));
x0=S_andps(x0,x2);
x2=v_d(M32(edx,0));
x1=S_subss(x1,x0);
x0=v_d(M32(ebp-0x40u,0));
eax=eax+M32(ebp-0xcu,0);
x3=v_d(M32(ebp-0x20u,0));
esi=M32(ebp-0x14u,0);
x1=S_maxss(x1,v_d(M32(0x3934bb8u,0)));
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi+eax;
M32(ebp-0x2cu,0)=eax;
x0=S_mulss(x0,x1);
x2=S_minss(x2,x1);
eax=M8(esi+edi,20);
x1=x4;
x1=S_minss(x1,x0);
x0=x2;
x2=S_mulss(x2,v_d(M32(ebp-0x44u,0)));
x0=S_mulss(x0,x6);
x1=S_mulss(x1,x3);
x0=S_mulss(x0,v_d(M32(ebp-0x8u,0)));
ecx=S_tt(v_f(x1));
x0=S_mulss(x0,x5);
eax=eax+ecx;
ecx=0xffu;
ecx=ecx-eax;
x2=S_mulss(x2,x7);
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
eax=M8(esi+edi,16404);
M8(esi+edi,20)=(u8)ecx;
ecx=S_tt(v_f(x0));
x2=S_mulss(x2,x5);
x0=x6;
eax=eax+ecx;
ecx=0xffu;
x0=S_mulss(x0,v_d(M32(ebp-0x8u,0)));
ecx=ecx-eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
eax=M8(esi+edi+0x8014u,0);
M8(esi+edi,16404)=(u8)ecx;
ecx=S_tt(v_f(x2));
x2=v_d(M32(ebp-0x10u,0));
eax=eax+ecx;
x0=S_mulss(x0,x5);
ecx=0xffu;
ecx=ecx-eax;
x2=S_addss(x2,x4);
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
eax=S_tt(v_f(x0));
M8(esi+edi+0x8014u,0)=(u8)ecx;
ecx=M32(ebp-0x14u,0);
esi=M32(ebp-0x18u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=x7;
x0=S_mulss(x0,v_d(M32(ebp-0x44u,0)));
M32(ebp-0x20u,0)=eax;
x0=S_mulss(x0,x5);
eax=S_tt(v_f(x0));
M32(ebp-0x7cu,0)=eax;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1cf1c0e;}
L1cf1b92:;
esi=M32(ebp-0x2cu,0);
esi=esi+0x4014u;
esi=esi+ecx;
esi=esi+edi;
edi=M32(ebp-0x18u,0);
edi=edi-ecx;
edx=S_tt(v_f(x3));

L1cf1bb0:;
eax=M8(esi-0x4000u,0);
x2=S_addss(x2,x4);
eax=eax+edx;
ecx=0xffu;
ecx=ecx-eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
eax=M8(esi,0);
eax=eax+M32(ebp-0x20u,0);
M8(esi-0x4000u,0)=(u8)ecx;
ecx=0xffu;
ecx=ecx-eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
eax=M8(esi,16384);
eax=eax+M32(ebp-0x7cu,0);
M8(esi,0)=(u8)ecx;
ecx=0xffu;
ecx=ecx-eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
M8(esi,16384)=(u8)ecx;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1cf1bb0;}
L1cf1c05:;
edx=M32(ebp-0x38u,0);
edi=M32(ebx,8);
esi=M32(ebp-0x18u,0);
L1cf1c0e:;
x2=S_andps(x2,MV(0x399a940u,0));
x0=x4;
x1=v_d(M32(ebp-0x3cu,0));
esi=esi+M32(ebp-0x2cu,0);
x1=S_subss(x1,x2);
x2=v_d(M32(edx,0));
eax=M8(esi+edi,20);
x1=S_maxss(x1,v_d(M32(0x3934bb8u,0)));
x2=S_minss(x2,x1);
x1=S_mulss(x1,v_d(M32(ebp-0x40u,0)));
x0=S_minss(x0,x1);
x0=S_mulss(x0,x3);
ecx=S_tt(v_f(x0));
x0=x2;
x2=S_mulss(x2,v_d(M32(ebp-0x44u,0)));
eax=eax+ecx;
ecx=0xffu;
ecx=ecx-eax;
x0=S_mulss(x0,x6);
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
x2=S_mulss(x2,x7);
eax=M8(esi+edi,16404);
x0=S_mulss(x0,v_d(M32(ebp-0x8u,0)));
M8(esi+edi,20)=(u8)ecx;
x2=S_mulss(x2,x5);
x0=S_mulss(x0,x5);
ecx=S_tt(v_f(x0));
eax=eax+ecx;
ecx=0xffu;
ecx=ecx-eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
eax=M8(esi+edi+0x8014u,0);
M8(esi+edi,16404)=(u8)ecx;
ecx=S_tt(v_f(x2));
eax=eax+ecx;
ecx=0xffu;
ecx=ecx-eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
M8(esi+edi+0x8014u,0)=(u8)ecx;
L1cf1cbb:;
esi=M32(ebp-0x18u,0);
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x48u,0);
x2=v_d(M32(0x399a940u,0));
L1cf1ccc:;
x7=v_d(M32(ebp-0x30u,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x7=S_addss(x7,x4);
M32(ebp-0x1cu,0)=eax;
x6=(V){0,0,0,0};
M32(ebp-0x30u,0)=x7[0];
{u32 a=eax,b=M32(ebp-0x64u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1cf1974;}
L1cf1cea:;
edi=M32(ebp-0x80u,0);
esi=M32(ebp-0xcu,0);
L1cf1cf0:;
x1=v_d(M32(ebp-0x24u,0));
esi=esi+0x20u;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x1=S_addss(x1,x4);
x3=v_d(M32(ebp-0x84u,0));
M32(ebp-0xcu,0)=esi;
M32(ebp-0x24u,0)=x1[0];
if((fa!=fb)){goto L1cf1910;}
L1cf1d16:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;return eax;
}
u32 f_1cf1d30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1cf1d30:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x88u;
eax=M32(ebx,16);
x6=v_d(M32(0x399a940u,0));
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,12);
x2=v_d(M32(eax,4));
x1=v_d(M32(eax,0));
x3=v_d(M32(eax,8));
eax=M32(ebx,20);
esp-=4;M32(esp,0)=edi;
x5=v_d(M32(eax,4));
x0=v_d(M32(eax,0));
x5=S_andps(x5,x6);
x0=S_andps(x0,x6);
x4=v_d(M32(eax,12));
x0=S_mulss(x0,x1);
x4=S_andps(x4,x6);
x5=S_mulss(x5,x2);
x7=v_d(M32(eax,24));
x4=S_mulss(x4,x1);
x7=S_andps(x7,x6);
x5=S_addss(x5,x0);
x7=S_mulss(x7,x1);
x0=v_d(M32(eax,8));
x0=S_andps(x0,x6);
x0=S_mulss(x0,x3);
x5=S_addss(x5,x0);
x0=v_d(M32(eax,16));
x0=S_andps(x0,x6);
x0=S_mulss(x0,x2);
M32(ebp-0x2cu,0)=x5[0];
x4=S_addss(x4,x0);
M32(ebp-0x60u,0)=x5[0];
x0=v_d(M32(eax,20));
x0=S_andps(x0,x6);
x0=S_mulss(x0,x3);
x4=S_addss(x4,x0);
x0=v_d(M32(eax,28));
x0=S_andps(x0,x6);
x0=S_mulss(x0,x2);
x2=x5;
x2=S_mulss(x2,v_d(M32(0x398fc00u,0)));
x7=S_addss(x7,x0);
M32(ebp-0x14u,0)=x4[0];
x0=v_d(M32(eax,32));
x1=x4;
x5=v_d(M32(ebp-0x14u,0));
x0=S_andps(x0,x6);
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
x0=S_mulss(x0,x3);
M32(ebp-0x5cu,0)=x5[0];
x3=x1;
x3=S_addss(x3,v_d(M32(eax,40)));
x7=S_addss(x7,x0);
M32(ebp-0x10u,0)=x7[0];
x7=x2;
x5=v_d(M32(ebp-0x10u,0));
x0=v_d(M32(ebp-0x10u,0));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x7=S_addss(x7,v_d(M32(eax,36)));
M32(ebp-0x58u,0)=x5[0];
x5=v_d(M32(eax,36));
x4=x0;
x4=S_addss(x4,v_d(M32(eax,44)));
x5=S_subss(x5,x2);
x2=v_d(M32(eax,40));
x2=S_subss(x2,x1);
x1=v_d(M32(eax,44));
x1=S_subss(x1,x0);
x5=S_subss(x5,v_d(M32(esi,0)));
x2=S_subss(x2,v_d(M32(esi,4)));
x1=S_subss(x1,v_d(M32(esi,8)));
x5=S_mulss(x5,v_d(M32(0x398fae0u,0)));
x1=S_mulss(x1,v_d(M32(0x398fae0u,0)));
x2=S_mulss(x2,v_d(M32(0x398fae0u,0)));
M32(ebp-0x18u,0)=x5[0];
x5=(V){0,0,0,0};
{double a=v_f(x5),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1cf1ea9;}
L1cf1ea1:;
x1=S_subss(x1,v_d(M32(0x398fe44u,0)));
L1cf1ea9:;
{double a=v_f(x5),b=v_f(x2);da=a;db=b;}
eax=S_tt(v_f(x1));
x1=v_d(M32(0x398fe44u,0));
M32(ebp-0x30u,0)=eax;
if((!(da>db))){goto L1cf1ec1;}
L1cf1ebd:;
x2=S_subss(x2,x1);
L1cf1ec1:;
x0=v_d(M32(ebp-0x18u,0));
{double a=v_f(x5),b=v_f(x0);da=a;db=b;}
edi=S_tt(v_f(x2));
if((!(da>db))){goto L1cf1ed3;}
L1cf1ecf:;
x0=S_subss(x0,x1);
L1cf1ed3:;
x4=S_subss(x4,v_d(M32(esi,8)));
x2=v_d(M32(0x398fae0u,0));
ecx=0;
x7=S_subss(x7,v_d(M32(esi,0)));
x3=S_subss(x3,v_d(M32(esi,4)));
eax=S_tt(v_f(x0));
edx=0;
M32(ebp-0x1cu,0)=ecx;
x0=v_d(M32(0x398f8a4u,0));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
x4=S_mulss(x4,x2);
if(((i32)fr>0)){ecx=eax;}
x7=S_mulss(x7,x2);
eax=M32(ebp-0x30u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
x4=S_subss(x4,x0);
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebp-0x1cu,0);
if(((i32)fr>0)){edx=edi;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
x3=S_mulss(x3,x2);
M32(ebp-0x28u,0)=edx;
if(((i32)fr>0)){ecx=eax;}
x7=S_subss(x7,x0);
{double a=v_f(x5),b=v_f(x4);da=a;db=b;}
M32(ebp-0x1cu,0)=ecx;
x3=S_subss(x3,x0);
if((!(da>db))){goto L1cf1f3b;}
L1cf1f37:;
x4=S_subss(x4,x1);
L1cf1f3b:;
{double a=v_f(x5),b=v_f(x3);da=a;db=b;}
edi=S_tt(v_f(x4));
if((!(da>db))){goto L1cf1f48;}
L1cf1f44:;
x3=S_subss(x3,x1);
L1cf1f48:;
{double a=v_f(x5),b=v_f(x7);da=a;db=b;}
esi=S_tt(v_f(x3));
if((!(da>db))){goto L1cf1f55;}
L1cf1f51:;
x7=S_subss(x7,x1);
L1cf1f55:;
x4=v_d(M32(0x398fe6cu,0));
x1=(V){0,0,0,0};
x1=S_maxss(x1,v_d(M32(ebx,24)));
eax=S_tt(v_f(x7));
ecx=0x1fu;
M32(ebp-0x6cu,0)=0x3f800000u;
edx=ecx;
M32(ebp-0x68u,0)=0x3f800000u;
M32(ebp-0x64u,0)=0x3f800000u;
M32(ebp-0x84u,0)=0x3f800000u;
M32(ebp-0x80u,0)=0x3f800000u;
M32(ebp-0x7cu,0)=0x3f800000u;
x0=x4;
x3=v_d(M32(0x398fae0u,0));
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
x7=v_d(M32(0x398fc00u,0));
x0=S_minss(x0,x1);
x1=x4;
if(((i32)fa<(i32)fb)){ecx=eax;}
{u32 a=esi,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0xfu;
M32(ebp-0x4u,0)=ecx;
if(((i32)fa<(i32)fb)){eax=esi;}
ecx=(ebp-0x6cu);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x24u,0)=eax;
x1=S_subss(x1,x0);
x0=v_d(M32(ebp-0x2cu,0));
if(((i32)fa<(i32)fb)){edx=edi;}
eax=(ebp-0x60u);
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
esi=(ebp-0x78u);
M32(ebp-0x40u,0)=edx;
edx=(ebp-0x68u);
edi=(ebp-0x80u);
x0=v_d(M32(ebp-0x14u,0));
x1=S_mulss(x1,v_d(M32(0x3990c88u,0)));
if((!(da>db))){eax=ecx;}
ecx=(ebp-0x5cu);
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
x0=v_d(M32(ebp-0x10u,0));
M32(ebp-0x48u,0)=x1[0];
if((!(da>db))){ecx=edx;}
edx=(ebp-0x64u);
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
x0=v_d(M32(eax,0));
x6=v_d(M32(ecx,0));
ecx=(ebp-0x58u);
if((!(da>db))){ecx=edx;}
x0=S_mulss(x0,x3);
edx=(ebp-0x70u);
x1=x6;
M32(ebp-0x18u,0)=edx;
x1=S_mulss(x1,x3);
edx=(ebp-0x84u);
x2=v_d(M32(ecx,0));
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
x2=S_mulss(x2,x3);
if((da>db)){edx=esi;}
M32(ebp-0x78u,0)=x0[0];
x0=v_d(M32(0x398fa30u,0));
esi=(ebp-0x74u);
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
M32(ebp-0x34u,0)=edx;
M32(ebp-0x70u,0)=x2[0];
x6=S_mulss(x6,x0);
if((da>db)){edi=esi;}
esi=(ebp-0x7cu);
M32(ebp-0x74u,0)=x1[0];
x1=v_d(M32(ecx,0));
{double a=v_f(x4),b=v_f(x2);da=a;db=b;}
M32(ebp-0x54u,0)=edi;
x2=v_d(M32(eax,0));
x6=S_addss(x6,x7);
x2=S_mulss(x2,x0);
if((da>db)){esi=M32(ebp-0x18u,0);}
M32(ebp-0x38u,0)=esi;
x1=S_mulss(x1,x0);
x2=S_addss(x2,x7);
M32(ebp-0x44u,0)=x6[0];
M32(ebp-0x2cu,0)=x2[0];
ecx=M32(ebp-0x28u,0);
x1=S_addss(x1,x7);
x6=v_d(M32(ebp-0x1cu,0));
x2=v_d(M32(ebp-0x8u,0));
x0=v_d(M32(0x39908ecu,0));
esi=M32(ebx,12);
eax=M32(ebx,20);
M32(ebp-0x4cu,0)=x1[0];
x2=S_cvtdq2ps(x2,x2);
x6=S_cvtdq2ps(x6,x6);
x1=v_d(ecx);
x2=S_addss(x2,x7);
x1=S_cvtdq2ps(x1,x1);
x6=S_addss(x6,x7);
x2=S_mulss(x2,x0);
x1=S_addss(x1,x7);
x2=S_addss(x2,v_d(M32(esi,0)));
x7=x6;
x6=v_d(M32(0x399a940u,0));
x7=S_mulss(x7,x0);
x1=S_mulss(x1,x0);
x7=S_addss(x7,v_d(M32(esi,8)));
x2=S_subss(x2,v_d(M32(eax,36)));
x1=S_addss(x1,v_d(M32(esi,4)));
esi=M32(ebp-0x24u,0);
x7=S_subss(x7,v_d(M32(eax,44)));
x2=S_mulss(x2,x3);
x1=S_subss(x1,v_d(M32(eax,40)));
x7=S_mulss(x7,x3);
M32(ebp-0x20u,0)=x2[0];
x1=S_mulss(x1,x3);
M32(ebp-0x14u,0)=x7[0];
M32(ebp-0x18u,0)=x1[0];
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1cf2490;}
L1cf213c:;
eax=ecx;
esi=esi-ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x24u,0)=esi;
esi=M32(ebp-0x40u,0);
M32(ebp-0x10u,0)=eax;

L1cf2150:;
ecx=M32(ebp-0x1cu,0);
x0=x1;
x1=v_d(M32(ebp-0x44u,0));
x0=S_andps(x0,x6);
M32(ebp-0x30u,0)=x7[0];
x1=S_subss(x1,x0);
x0=v_d(M32(edi,0));
M32(ebp-0x3cu,0)=ecx;
x1=S_maxss(x1,x5);
x0=S_minss(x0,x1);
x0=S_mulss(x0,v_d(M32(ebp-0x48u,0)));
M32(ebp-0x50u,0)=x0[0];
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1cf246d;}
L1cf2188:;
esi=M32(ebp-0x4u,0);
eax=esi;
edi=M32(ebp-0x8u,0);
eax=eax-edi;
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x38u,0);

L1cf21a0:;
{u32 a=M32(ebp-0x28u,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=x7;
x1=v_d(M32(ebp-0x4cu,0));
x0=S_andps(x0,x6);
x3=v_d(M32(eax,0));
x1=S_subss(x1,x0);
x1=S_maxss(x1,x5);
x3=S_minss(x3,x1);
x3=S_mulss(x3,v_d(M32(ebp-0x50u,0)));
if(((i32)fa>=(i32)fb)){goto L1cf2272;}
L1cf21ca:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1cf2449;}
L1cf21d2:;
eax=M32(ebp-0x10u,0);
x7=v_d(M32(ebp-0x2cu,0));
eax=eax+ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
edi=M32(ebx,8);
edi=edi+0x4014u;
edi=edi+eax;
eax=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0xcu,0)=eax;
L1cf21f3:;
x0=x2;
eax=M8(edi-0x4000u,0);
x0=S_andps(x0,x6);
x2=S_addss(x2,x4);
x1=x7;
ecx=0xffu;
x1=S_subss(x1,x0);
x0=v_d(M32(edx,0));
x1=S_maxss(x1,x5);
x0=S_minss(x0,x1);
x0=S_mulss(x0,x3);
esi=S_tt(v_f(x0));
eax=eax+esi;
ecx=ecx-eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
eax=M8(edi,0);
M8(edi-0x4000u,0)=(u8)ecx;
eax=eax+esi;
ecx=0xffu;
ecx=ecx-eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
eax=M8(edi,16384);
M8(edi,0)=(u8)ecx;
eax=eax+esi;
ecx=0xffu;
ecx=ecx-eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
M8(edi,16384)=(u8)ecx;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 t=(ebp-0xcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1cf21f3;}
L1cf2268:;
x7=v_d(M32(ebp-0x30u,0));
goto L1cf243d;
L1cf2272:;
x0=v_d(M32(ebp-0x20u,0));
x2=v_d(M32(ebp-0x2cu,0));
x0=S_andps(x0,x6);
eax=M32(ebp-0x10u,0);
x1=x2;
eax=eax+ecx;
x1=S_subss(x1,x0);
x0=v_d(M32(edx,0));
ecx=0xffu;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0xcu,0)=eax;
eax=eax+edi;
edi=M32(ebx,8);
x1=S_maxss(x1,x5);
edx=M32(ebp-0x8u,0);
eax=M8(eax+edi,20);
x0=S_minss(x0,x1);
x0=S_mulss(x0,x3);
esi=S_tt(v_f(x0));
eax=eax+esi;
ecx=ecx-eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
eax=M32(ebp-0x8u,0);
eax=eax+M32(ebp-0xcu,0);
esi=S_tt(v_f(x0));
M8(eax+edi,20)=(u8)ecx;
ecx=0xffu;
eax=M8(eax+edi,16404);
eax=eax+esi;
ecx=ecx-eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
eax=M32(ebp-0x8u,0);
eax=eax+M32(ebp-0xcu,0);
esi=S_tt(v_f(x0));
M8(eax+edi,16404)=(u8)ecx;
ecx=0xffu;
eax=M8(eax+edi+0x8014u,0);
x0=v_d(M32(ebp-0x20u,0));
eax=eax+esi;
x0=S_addss(x0,x4);
esi=M32(ebp-0xcu,0);
ecx=ecx-eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
eax=(esi+edx);
M8(eax+edi+0x8014u,0)=(u8)ecx;
eax=(edx+1);
ecx=M32(ebp-0x4u,0);
edx=M32(ebp-0x34u,0);
edi=S_tt(v_f(x3));
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1cf23a9;}
L1cf2332:;
eax=eax+esi;
edx=ecx;
esi=M32(ebx,8);
esi=esi+0x4014u;
esi=esi+eax;
eax=M32(ebp-0x8u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=edx-eax;

L1cf2350:;
eax=M8(esi-0x4000u,0);
x0=S_addss(x0,x4);
eax=eax+edi;
ecx=0xffu;
ecx=ecx-eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
eax=M8(esi,0);
M8(esi-0x4000u,0)=(u8)ecx;
eax=eax+edi;
ecx=0xffu;
ecx=ecx-eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
eax=M8(esi,16384);
M8(esi,0)=(u8)ecx;
eax=eax+edi;
ecx=0xffu;
ecx=ecx-eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
M8(esi,16384)=(u8)ecx;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1cf2350;}
L1cf23a3:;
edx=M32(ebp-0x34u,0);
ecx=M32(ebp-0x4u,0);
L1cf23a9:;
edi=M32(ebx,8);
x0=S_andps(x0,x6);
eax=M32(ebp-0xcu,0);
x1=x2;
x1=S_subss(x1,x0);
eax=eax+ecx;
x0=v_d(M32(edx,0));
ecx=0xffu;
edx=M32(ebp-0x34u,0);
eax=M8(eax+edi,20);
x1=S_maxss(x1,x5);
x0=S_minss(x0,x1);
x0=S_mulss(x0,x3);
esi=S_tt(v_f(x0));
eax=eax+esi;
ecx=ecx-eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
eax=M32(ebp-0x4u,0);
eax=eax+M32(ebp-0xcu,0);
esi=S_tt(v_f(x0));
M8(eax+edi,20)=(u8)ecx;
ecx=0xffu;
eax=M8(eax+edi,16404);
eax=eax+esi;
ecx=ecx-eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
eax=M32(ebp-0x4u,0);
eax=eax+M32(ebp-0xcu,0);
esi=S_tt(v_f(x0));
M8(eax+edi,16404)=(u8)ecx;
ecx=0xffu;
eax=M8(eax+edi+0x8014u,0);
eax=eax+esi;
ecx=ecx-eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
eax=M32(ebp-0xcu,0);
eax=eax+M32(ebp-0x4u,0);
M8(eax+edi+0x8014u,0)=(u8)ecx;
L1cf243d:;
edi=M32(ebp-0x8u,0);
esi=M32(ebp-0x4u,0);
ecx=M32(ebp-0x3cu,0);
eax=M32(ebp-0x38u,0);
L1cf2449:;
x2=v_d(M32(ebp-0x20u,0));
x7=S_addss(x7,x4);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x3cu,0)=ecx;
M32(ebp-0x30u,0)=x7[0];
{u32 a=ecx,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1cf21a0;}
L1cf2464:;
edi=M32(ebp-0x54u,0);
eax=M32(ebp-0x10u,0);
esi=M32(ebp-0x40u,0);
L1cf246d:;
x1=v_d(M32(ebp-0x18u,0));
eax=eax+0x20u;
{u32 t=(ebp-0x24u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x1=S_addss(x1,x4);
x7=v_d(M32(ebp-0x14u,0));
M32(ebp-0x10u,0)=eax;
M32(ebp-0x18u,0)=x1[0];
if((fa!=fb)){goto L1cf2150;}
L1cf2490:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;return eax;
}
u32 f_1cf24a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1cf24a0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x148u;
ecx=M32(ebx,20);
eax=M32(ebx,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
x2=MV(ecx,12);
x4=MV(ecx,24);
x1=MV(ecx,0);
x6=MV(eax,0);
eax=M32(ebx,12);
x3=x1;
MV(ebp-0xc0u,0)=x1;
MV(ebp-0x70u,0)=x2;
x0=MV(ebp-0x70u,0);
MV(ebp-0x50u,0)=x4;
x0=S_unpckhps(x0,MV(ebp-0x50u,0));
x1=S_unpckhps(x1,MV(ebp-0x50u,0));
x1=S_unpcklps(x1,x0);
x0=MV(0x399a9d0u,0);
x0=S_andnps(x0,x1);
x2=S_unpcklps(x2,x4);
x1=MV(0x399a9d0u,0);
MV(ebp-0xb0u,0)=x0;
MV(ebp-0x40u,0)=x1;
x5=MV(ebp-0x40u,0);
x3=S_unpcklps(x3,x4);
x4=MV(0x397eeb0u,0);
x0=x3;
x0=S_unpckhps(x0,x2);
x5=S_andnps(x5,x0);
x4=S_mulps(x4,x6);
x0=x1;
x3=S_unpcklps(x3,x2);
x0=S_andnps(x0,x3);
x3=MV(0x39981a0u,0);
MV(ebp-0x100u,0)=x0;
x1=MV(ecx,36);
x2=x4;
x2=S_shufps(x2,x4,0);
x2=S_mulps(x2,x0);
x0=x4;
x0=S_shufps(x0,x4,85);
x7=MV(eax,0);
MV(ebp-0x40u,0)=x5;
x0=S_mulps(x0,MV(ebp-0x40u,0));
x4=S_shufps(x4,x4,170);
x4=S_mulps(x4,MV(ebp-0xb0u,0));
x2=S_addps(x2,x0);
x0=x1;
x6=S_maxps(x6,MV(0x3997d90u,0));
x2=S_addps(x2,x4);
x0=S_subps(x0,x2);
x1=S_addps(x1,x2);
x0=S_subps(x0,x7);
x1=S_subps(x1,x7);
x0=S_mulps(x0,x3);
x1=S_mulps(x1,x3);
x0=S_cvttps2dq(x0,x0);
x4=x0;
x4=S_psrad(x4,0x1full);
x4=S_pandn(x4,x0);
x0=S_cvtdq2ps(x0,MV(0x3993ed0u,0));
MV(ebp-0xd0u,0)=x4;
x1=S_minps(x1,x0);
x0=v_d(M32(0x398fe6cu,0));
x2=S_cvttps2dq(x2,x1);
x1=(V){0,0,0,0};
MV(ebp-0x80u,0)=x0;
x1=S_maxss(x1,v_d(M32(ebx,24)));
x0=S_minss(x0,x1);
x1=MV(ebp-0x80u,0);
x1=S_subss(x1,x0);
x0=x3;
x0=S_mulps(x0,x6);
x1=S_mulss(x1,v_d(M32(0x3990c88u,0)));
x0=S_minps(x0,MV(0x37d63c0u,0));
x1=S_shufps(x1,x1,0);
MV(ebp-0x20u,0)=x0;
x0=MV(0x3997f70u,0);
x0=S_mulps(x0,x6);
MV(ebp-0x80u,0)=x1;
x0=S_addps(x0,MV(0x397eeb0u,0));
x1=S_cvtdq2ps(x1,x4);
esp=esp-0xcu;
M32(ebp-0x30u,0)=0x0u;
edx=esp;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
MV(ebp-0xf0u,0)=x0;
x1=S_addps(x1,MV(0x397eeb0u,0));
x0=MV(ecx,36);
MV(ebp-0xa0u,0)=x4;
x1=S_mulps(x1,MV(0x399a350u,0));
x1=S_addps(x1,x7);
x1=S_subps(x1,x0);
x5=x1;
x0=x1;
x0=S_shufps(x0,x1,85);
x0=S_mulps(x0,MV(ebp-0x70u,0));
x5=S_shufps(x5,x1,170);
x5=S_mulps(x5,MV(ebp-0x50u,0));
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,MV(ebp-0xc0u,0));
x5=S_addps(x5,x0);
x0=x2;
x0=S_psrad(x0,0x1full);
x0=S_pandn(x0,x2);
x2=MV(ebp-0x20u,0);
MV(ebp-0xe0u,0)=x0;
MV(ebp-0x60u,0)=x0;
x0=(V){0,0,0,0};
x5=S_addps(x5,x1);
MV(ebp-0x124u,0)=x0;
MV(ebp-0x114u,0)=x0;
x0=x2;
x1=x2;
x5=S_mulps(x5,x3);
x0=S_shufps(x0,x2,170);
M32(ebp-0x24u,0)=x0[0];
x0=x2;
eax=M32(ebp-0x24u,0);
x1=S_shufps(x1,x2,85);
x0=S_unpcklps(x0,x1);
M64(edx,0)=v_lo64(x0);
M32(edx,8)=eax;
edx=(ebp-0x148u);
MV(ebp-0x90u,0)=x5;
CP(0x1cf26d8)g_esp=esp;eax=f_1cefcf0(ecx,edx);esp+=4;
x0=MV(ebp-0xd0u,0);
esp=esp+0xcu;
x4=MV(ebp-0x124u,0);
x0=S_psrldq(x0,4);
edx=x0[0];
x0=MV(ebp-0xe0u,0);
x0=S_psrldq(x0,4);
ecx=x0[0];
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1cf288f;}
L1cf270a:;
edi=M32(ebp-0xa0u,0);
eax=edx;
x7=MV(ebp-0x20u,0);
ecx=ecx-edx;
edx=M32(ebp-0x60u,0);
x0=MV(ebp-0x90u,0);
x1=MV(ebp-0x70u,0);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebp-0x58u,0);
M32(ebp-0x4u,0)=eax;
L1cf2733:;
esi=M32(ebp-0x98u,0);
x6=x0;
MV(ebp-0x20u,0)=x6;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1cf2875;}
L1cf2748:;
x0=MV(ebp-0x50u,0);

L1cf2750:;
x5=x6;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1cf285a;}
L1cf275b:;
ecx=M32(ebx,8);
eax=eax+esi;
x6=MV(ebp-0x80u,0);
ecx=ecx+0x4014u;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx-edi;
eax=eax+edi;
ecx=ecx+eax;
{u32 a=edx;u32 r=a+1;edx=r;}
L1cf2774:;
x0=MV(0x399a9d0u,0);
x2=(V){0,0,0,0};
x1=MV(ebp-0xf0u,0);
x0=S_andnps(x0,x5);
x1=S_subps(x1,x0);
x3=(V){0,0,0,0};
x5=S_addps(x5,MV(ebp-0xc0u,0));
x0=x1;
x0=S_minps(x0,x7);
x2=S_maxps(x2,x0);
x0=x4;
x0=S_addps(x0,x1);
x1=MV(ebp-0x114u,0);
x4=MV(ecx,0);
x0=S_mulps(x0,x1);
x0=S_minps(x0,MV(0x37d63c0u,0));
x3=S_maxps(x3,x0);
x0=x2;
x0=S_shufps(x0,x2,1);
x3=S_mulps(x3,x0);
x2=S_shufps(x2,x2,26);
x3=S_mulps(x3,x2);
x1=x3;
x0=x3;
x1=S_shufps(x1,x3,0);
x1=S_mulps(x1,MV(ebp-0x100u,0));
x0=S_shufps(x0,x3,85);
x0=S_mulps(x0,MV(ebp-0x40u,0));
x3=S_shufps(x3,x3,170);
x3=S_mulps(x3,MV(ebp-0xb0u,0));
x1=S_addps(x1,x0);
x0=MV(ecx-0x4000u,0);
x1=S_addps(x1,x3);
x1=S_mulps(x1,x6);
x2=S_cvttps2dq(x2,x1);
x1=MV(ecx,16384);
x0=S_paddusb(x0,x2);
x4=S_paddusb(x4,x2);
eax=x0[0];
x1=S_paddusb(x1,x2);
M8(ecx-0x4000u,0)=(u8)eax;
eax=x4[0];
x4=MV(ebp-0x124u,0);
M8(ecx,0)=(u8)eax;
eax=x1[0];
M8(ecx,16384)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1cf2774;}
L1cf2842:;
x6=MV(ebp-0x20u,0);
x4=MV(ebp-0x124u,0);
edx=M32(ebp-0x60u,0);
x0=MV(ebp-0x50u,0);
eax=M32(ebp-0x4u,0);
ecx=M32(ebp-0x58u,0);
L1cf285a:;
x6=S_addps(x6,x0);
{u32 a=esi;u32 r=a+1;esi=r;}
MV(ebp-0x20u,0)=x6;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1cf2750;}
L1cf286a:;
x0=MV(ebp-0x90u,0);
x1=MV(ebp-0x70u,0);
L1cf2875:;
x0=S_addps(x0,x1);
eax=eax+0x20u;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=eax;
MV(ebp-0x90u,0)=x0;
if((fa!=fb)){goto L1cf2733;}
L1cf288f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;return eax;
}
u32 f_1cf28a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1cf28a0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0xa8u;
edx=M32(ebx,20);
eax=M32(ebx,16);
x7=MV(0x397eeb0u,0);
x1=MV(0x399a9d0u,0);
x2=MV(edx,0);
ecx=M32(ebx,12);
x5=MV(edx,12);
esp-=4;M32(esp,0)=esi;
x4=MV(edx,24);
esp-=4;M32(esp,0)=edi;
x0=MV(eax,0);
MV(ebp-0x60u,0)=x2;
x3=x2;
x2=x5;
x3=S_unpcklps(x3,x4);
x2=S_unpcklps(x2,x4);
MV(ebp-0x20u,0)=x4;
x4=x7;
x4=S_mulps(x4,x0);
x0=x3;
x0=S_unpckhps(x0,x2);
MV(ebp-0x40u,0)=x5;
x5=x1;
x5=S_andnps(x5,x0);
x3=S_unpcklps(x3,x2);
x1=S_andnps(x1,x3);
x2=MV(0x399a9d0u,0);
x0=x4;
x3=MV(0x39981a0u,0);
x0=S_shufps(x0,x4,85);
x5=S_mulps(x5,x0);
x0=x4;
x0=S_shufps(x0,x4,0);
x1=S_mulps(x1,x0);
x0=MV(ebp-0x40u,0);
x0=S_unpckhps(x0,MV(ebp-0x20u,0));
x4=S_shufps(x4,x4,170);
x5=S_addps(x5,x1);
x1=MV(ebp-0x60u,0);
x1=S_unpckhps(x1,MV(ebp-0x20u,0));
x1=S_unpcklps(x1,x0);
x2=S_andnps(x2,x1);
x1=MV(edx,36);
x2=S_mulps(x2,x4);
x0=x1;
x5=S_addps(x5,x2);
x2=MV(ecx,0);
x0=S_subps(x0,x5);
x1=S_addps(x1,x5);
x5=v_d(M32(0x398fe6cu,0));
x0=S_subps(x0,x2);
x1=S_subps(x1,x2);
x0=S_mulps(x0,x3);
x1=S_mulps(x1,x3);
x0=S_cvttps2dq(x0,x0);
x4=x0;
x4=S_psrad(x4,0x1full);
x4=S_pandn(x4,x0);
x0=S_cvtdq2ps(x0,MV(0x3993ed0u,0));
x1=S_minps(x1,x0);
x0=x5;
x2=S_cvttps2dq(x2,x1);
x1=(V){0,0,0,0};
x1=S_maxss(x1,v_d(M32(ebx,24)));
x0=S_minss(x0,x1);
x1=x3;
x5=S_subss(x5,x0);
x0=MV(eax,0);
x0=S_maxps(x0,MV(0x37d63c0u,0));
x5=S_mulss(x5,v_d(M32(0x3990c88u,0)));
x1=S_mulps(x1,x0);
x5=S_shufps(x5,x5,0);
MV(ebp-0x50u,0)=x5;
x1=S_minps(x1,MV(0x37d63c0u,0));
MV(ebp-0x90u,0)=x1;
x1=MV(0x3997f70u,0);
x1=S_mulps(x1,x0);
x1=S_addps(x1,x7);
MV(ebp-0xa0u,0)=x1;
x1=S_cvtdq2ps(x1,x4);
x1=S_addps(x1,x7);
x1=S_mulps(x1,MV(0x399a350u,0));
x0=MV(ecx,0);
MV(ebp-0x70u,0)=x4;
x1=S_addps(x1,x0);
x4=S_psrldq(x4,4);
x0=MV(edx,36);
edx=x4[0];
x1=S_subps(x1,x0);
x5=x1;
x0=x1;
x0=S_shufps(x0,x1,85);
x0=S_mulps(x0,MV(ebp-0x40u,0));
x5=S_shufps(x5,x1,170);
x5=S_mulps(x5,MV(ebp-0x20u,0));
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,MV(ebp-0x60u,0));
x5=S_addps(x5,x0);
x0=x2;
x0=S_psrad(x0,0x1full);
x0=S_pandn(x0,x2);
MV(ebp-0x30u,0)=x0;
x5=S_addps(x5,x1);
x0=S_psrldq(x0,4);
ecx=x0[0];
x5=S_mulps(x5,x3);
MV(ebp-0x80u,0)=x5;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1cf2b89;}
L1cf2a62:;
edi=M32(ebp-0x70u,0);
eax=edx;
x6=MV(ebp-0x50u,0);
ecx=ecx-edx;
edx=M32(ebp-0x30u,0);
x7=MV(ebp-0x90u,0);
x0=MV(ebp-0x40u,0);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebp-0x28u,0);
M32(ebp-0x4u,0)=eax;

L1cf2a90:;
esi=M32(ebp-0x68u,0);
MV(ebp-0x50u,0)=x5;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1cf2b6e;}
L1cf2a9f:;
x0=MV(ebp-0x20u,0);
L1cf2aa3:;
x4=x5;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1cf2b5a;}
L1cf2aae:;
ecx=M32(ebx,8);
eax=eax+esi;
x5=MV(ebp-0xa0u,0);
ecx=ecx+0x4014u;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx-edi;
eax=eax+edi;
ecx=ecx+eax;
{u32 a=edx;u32 r=a+1;edx=r;}

L1cf2ad0:;
x0=MV(0x399a9d0u,0);
x1=x5;
x0=S_andnps(x0,x4);
x2=(V){0,0,0,0};
x1=S_subps(x1,x0);
x3=MV(ecx,0);
x4=S_addps(x4,MV(ebp-0x60u,0));
x1=S_minps(x1,x7);
x2=S_maxps(x2,x1);
x1=x2;
x0=x2;
x1=S_shufps(x1,x2,85);
x0=S_shufps(x0,x2,0);
x1=S_mulps(x1,x0);
x0=MV(ecx-0x4000u,0);
x2=S_shufps(x2,x2,170);
x2=S_mulps(x2,x6);
x1=S_mulps(x1,x2);
x2=S_cvttps2dq(x2,x1);
x1=MV(ecx,16384);
x0=S_paddusb(x0,x2);
x3=S_paddusb(x3,x2);
eax=x0[0];
x1=S_paddusb(x1,x2);
M8(ecx-0x4000u,0)=(u8)eax;
eax=x3[0];
M8(ecx,0)=(u8)eax;
eax=x1[0];
M8(ecx,16384)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1cf2ad0;}
L1cf2b49:;
x5=MV(ebp-0x50u,0);
x0=MV(ebp-0x20u,0);
edx=M32(ebp-0x30u,0);
eax=M32(ebp-0x4u,0);
ecx=M32(ebp-0x28u,0);
L1cf2b5a:;
x5=S_addps(x5,x0);
{u32 a=esi;u32 r=a+1;esi=r;}
MV(ebp-0x50u,0)=x5;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1cf2aa3;}
L1cf2b6a:;
x0=MV(ebp-0x40u,0);
L1cf2b6e:;
x5=MV(ebp-0x80u,0);
eax=eax+0x20u;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x5=S_addps(x5,x0);
M32(ebp-0x4u,0)=eax;
MV(ebp-0x80u,0)=x5;
if((fa!=fb)){goto L1cf2a90;}
L1cf2b89:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;return eax;
}
u32 f_1cf2ba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1cf2ba0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x168u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,20);
ecx=M32(ebx,16);
x6=v_d(M32(0x399a940u,0));
edx=(ecx+4);
x5=v_d(M32(edx,0));
x4=v_d(M32(eax,16));
x0=v_d(M32(eax,0));
x1=v_d(M32(eax,4));
M32(ebp-0x5cu,0)=x4[0];
x4=v_d(M32(eax,12));
x2=v_d(M32(eax,8));
M32(ebp-0x58u,0)=x4[0];
x4=v_d(M32(eax,20));
M32(ebp-0x9cu,0)=x0[0];
x3=v_d(M32(ecx,8));
M32(ebp-0x60u,0)=x4[0];
x4=v_d(M32(eax,28));
M32(ebp-0x54u,0)=x4[0];
x4=v_d(M32(eax,24));
M32(ebp-0x70u,0)=x4[0];
x4=v_d(M32(eax,32));
M32(ebp-0x64u,0)=x4[0];
x4=x0;
x0=x1;
M32(ebp-0x4u,0)=edx;
x0=S_andps(x0,x6);
M32(ebp-0xa4u,0)=x2[0];
x0=S_mulss(x0,x5);
edx=(ecx+8);
x4=S_andps(x4,x6);
x7=v_d(M32(eax,40));
x4=S_mulss(x4,v_d(M32(ecx,0)));
M32(ebp-0xa0u,0)=x1[0];
x1=v_d(M32(ebp-0x70u,0));
x4=S_addss(x4,x0);
M32(ebp-0x18u,0)=edx;
x0=x2;
x1=S_andps(x1,x6);
x0=S_andps(x0,x6);
x2=v_d(M32(ebp-0x58u,0));
x0=S_mulss(x0,x3);
x2=S_andps(x2,x6);
x2=S_mulss(x2,v_d(M32(ecx,0)));
x4=S_addss(x4,x0);
x1=S_mulss(x1,v_d(M32(ecx,0)));
ecx=M32(ebx,12);
x4=S_mulss(x4,v_d(M32(0x398fc00u,0)));
x0=x4;
x0=S_addss(x0,v_d(M32(eax,36)));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(ebp-0x5cu,0));
x0=S_andps(x0,x6);
x0=S_mulss(x0,x5);
x2=S_addss(x2,x0);
x0=v_d(M32(ebp-0x60u,0));
x0=S_andps(x0,x6);
x0=S_mulss(x0,x3);
x2=S_addss(x2,x0);
x2=S_mulss(x2,v_d(M32(0x398fc00u,0)));
x0=x2;
x0=S_addss(x0,x7);
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(ebp-0x54u,0));
x0=S_andps(x0,x6);
x0=S_mulss(x0,x5);
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x64u,0));
x0=S_andps(x0,x6);
x0=S_mulss(x0,x3);
x3=v_d(M32(ecx,8));
M32(ebp-0x20u,0)=x3[0];
x3=v_d(M32(eax,36));
x1=S_addss(x1,x0);
x0=v_d(M32(eax,44));
x3=S_subss(x3,x4);
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
x3=S_subss(x3,v_d(M32(ecx,0)));
x6=x1;
x6=S_addss(x6,x0);
x4=v_d(M32(0x398fae0u,0));
x0=S_subss(x0,x1);
x7=S_subss(x7,x2);
x3=S_mulss(x3,x4);
x2=v_d(M32(0x398fe44u,0));
x5=(V){0,0,0,0};
x0=S_subss(x0,v_d(M32(ebp-0x20u,0)));
x7=S_subss(x7,v_d(M32(ecx,4)));
x0=S_mulss(x0,x4);
x7=S_mulss(x7,x4);
{double a=v_f(x5),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1cf2d57;}
L1cf2d53:;
x0=S_subss(x0,x2);
L1cf2d57:;
{double a=v_f(x5),b=v_f(x7);da=a;db=b;}
if((!(da>db))){goto L1cf2d60;}
L1cf2d5c:;
x7=S_subss(x7,x2);
L1cf2d60:;
{double a=v_f(x5),b=v_f(x3);da=a;db=b;}
edi=S_tt(v_f(x7));
if((!(da>db))){goto L1cf2d6d;}
L1cf2d69:;
x3=S_subss(x3,x2);
L1cf2d6d:;
x6=S_subss(x6,v_d(M32(ecx,8)));
x1=v_d(M32(ebp-0x10u,0));
esi=0;
x1=S_subss(x1,v_d(M32(ecx,0)));
eax=S_tt(v_f(x3));
edx=0;
x6=S_mulss(x6,x4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
x1=S_mulss(x1,x4);
if(((i32)fr>0)){edx=eax;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
eax=S_tt(v_f(x0));
if(((i32)fr>0)){esi=edi;}
M32(ebp-0x6cu,0)=edx;
M32(ebp-0x8u,0)=esi;
esi=0x0u;
x0=v_d(M32(ebp-0xcu,0));
x0=S_subss(x0,v_d(M32(ecx,4)));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){esi=eax;}
{double a=v_f(x5),b=v_f(x6);da=a;db=b;}
M32(ebp-0x24u,0)=esi;
x0=S_mulss(x0,x4);
if((!(da>db))){goto L1cf2dc3;}
L1cf2dbf:;
x6=S_subss(x6,x2);
L1cf2dc3:;
{double a=v_f(x5),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1cf2dcc;}
L1cf2dc8:;
x0=S_subss(x0,x2);
L1cf2dcc:;
{double a=v_f(x5),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1cf2dd5;}
L1cf2dd1:;
x1=S_subss(x1,x2);
L1cf2dd5:;
x3=v_d(M32(0x398fe6cu,0));
esi=0x1fu;
eax=S_tt(v_f(x1));
edi=esi;
M32(ebp-0x50u,0)=0x3d4ccccdu;
M32(ebp-0x4cu,0)=0x3d4ccccdu;
M32(ebp-0x48u,0)=0x3d4ccccdu;
M32(ebp-0xb4u,0)=0x3f800000u;
M32(ebp-0xb0u,0)=0x3f800000u;
M32(ebp-0xacu,0)=0x3f800000u;
x1=(V){0,0,0,0};
x7=v_d(M32(0x398fae0u,0));
x1=S_maxss(x1,v_d(M32(ebx,24)));
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=eax;}
eax=S_tt(v_f(x0));
M32(ebp-0x68u,0)=esi;
esi=0xfu;
x0=x3;
{u32 a=eax,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=S_minss(x0,x1);
x1=x3;
if(((i32)fa<(i32)fb)){esi=eax;}
eax=S_tt(v_f(x6));
M32(ebp-0x1cu,0)=esi;
esi=M32(ebx,16);
x1=S_subss(x1,x0);
x0=v_d(M32(esi,0));
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=eax;}
eax=(ebp-0x50u);
M32(ebp-0x20u,0)=edi;
edi=(ebp-0xb0u);
x1=S_mulss(x1,v_d(M32(0x3990c88u,0)));
M32(ebp-0x98u,0)=x1[0];
x1=v_d(M32(0x398f97cu,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){eax=esi;}
esi=M32(ebp-0x4u,0);
x0=v_d(M32(esi,0));
x4=v_d(M32(eax,0));
eax=(ebp-0x4cu);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){eax=esi;}
esi=M32(ebp-0x18u,0);
x0=v_d(M32(esi,0));
x5=v_d(M32(eax,0));
eax=(ebp-0x48u);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
x0=x4;
x1=x5;
x0=S_mulss(x0,x7);
if((da>db)){eax=esi;}
esi=(ebp-0x4cu);
x1=S_mulss(x1,x7);
M32(ebp-0xcu,0)=esi;
esi=(ebp-0x50u);
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
M32(ebp-0x10u,0)=esi;
esi=(ebp-0xb4u);
x6=v_d(M32(eax,0));
eax=(ebp-0x48u);
x2=x6;
M32(ebp-0x4u,0)=eax;
if((da>db)){esi=M32(ebp-0x10u,0);}
eax=(ebp-0xacu);
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
x2=S_mulss(x2,x7);
if((da>db)){edi=M32(ebp-0xcu,0);}
M32(ebp-0x50u,0)=x0[0];
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
M32(ebp-0x48u,0)=x2[0];
x2=v_d(M32(0x398fc00u,0));
if((da>db)){eax=M32(ebp-0x4u,0);}
M32(ebp-0x4cu,0)=x1[0];
x7=v_d(M32(edi,0));
M32(ebp-0xcu,0)=eax;
x0=v_d(M32(eax,0));
M32(ebp-0xb8u,0)=x0[0];
x0=v_d(M32(0x398fa30u,0));
x4=S_mulss(x4,x0);
x6=S_mulss(x6,x0);
x4=S_addss(x4,x2);
esp=esp-0xcu;
eax=M32(ebp-0xb8u,0);
x5=S_mulss(x5,x0);
x1=v_d(M32(0x39908ecu,0));
x6=S_addss(x6,x2);
x0=v_d(edx);
edx=esp;
x0=S_cvtdq2ps(x0,x0);
x5=S_addss(x5,x2);
M32(ebp-0x88u,0)=x4[0];
x0=S_addss(x0,x2);
M32(ebp-0x84u,0)=x6[0];
M32(ebp-0xa8u,0)=x5[0];
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(ecx,0)));
M32(ebp-0x7cu,0)=x0[0];
x0=v_d(M32(ebp-0x8u,0));
x0=S_cvtdq2ps(x0,x0);
x0=S_addss(x0,x2);
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(ecx,4)));
M32(ebp-0x78u,0)=x0[0];
x0=v_d(M32(ebp-0x24u,0));
x0=S_cvtdq2ps(x0,x0);
x0=S_addss(x0,x2);
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(ecx,8)));
ecx=M32(ebx,20);
x3=MV(ecx,32);
x4=MV(ecx,0);
x5=MV(ecx,16);
x2=x0;
M32(ebp-0x74u,0)=x0[0];
x2=S_movlhps(x2,x2);
x0=x3;
x2=v_setlo(x2,M64(ebp-0x7cu,0));
x1=x4;
x0=S_shufps(x0,x3,57);
x2=S_subps(x2,x0);
x1=S_shufps(x1,x5,79);
x1=S_shufps(x1,x1,56);
x5=S_shufps(x5,x3,78);
x6=x2;
x0=x2;
x0=S_shufps(x0,x2,0);
x6=S_shufps(x6,x2,85);
x6=S_mulps(x6,x1);
x0=S_mulps(x0,x4);
x2=S_shufps(x2,x2,170);
x2=S_mulps(x2,x5);
x6=S_addps(x6,x0);
x0=v_d(M32(0x398fae0u,0));
x6=S_addps(x6,x2);
x1=x6;
x2=x6;
x1=S_shufps(x1,x6,170);
x2=S_shufps(x2,x6,85);
x6=S_mulss(x6,x0);
x2=S_mulss(x2,x0);
x1=S_mulss(x1,x0);
x0=(V){0,0,0,0};
MV(ebp-0x104u,0)=x0;
MV(ebp-0xf4u,0)=x0;
x0=v_d(M32(esi,0));
x0=S_unpcklps(x0,x7);
M64(edx,0)=v_lo64(x0);
M32(edx,8)=eax;
edx=(ebp-0x128u);
MV(ebp-0xd0u,0)=x6;
MV(ebp-0xe0u,0)=x2;
MV(ebp-0x80u,0)=x1;
M64(ebp-0xc0u,0)=v_lo64(x0);
CP(0x1cf307a)g_esp=esp;eax=f_1cefcf0(ecx,edx);esp+=4;
eax=M32(ebp-0x8u,0);
esp=esp+0xcu;
edx=M32(ebp-0x1cu,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1cf34c6;}
L1cf308b:;
x2=v_d(M32(ebp-0x80u,0));
ecx=eax;
x1=v_d(M32(ebp-0xe0u,0));
edx=edx-eax;
x0=v_d(M32(ebp-0xd0u,0));
x6=MV(ebp-0x11cu,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
x7=MV(ebp-0x128u,0);
M32(ebp-0x8u,0)=ecx;
x3=MV(ebp-0x80u,0);
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x4u,0)=x2[0];
M32(ebp-0x18u,0)=x1[0];
M32(ebp-0x34u,0)=x0[0];

L1cf30d0:;
eax=M32(ebp-0x24u,0);
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1cf346e;}
L1cf30df:;
ecx=M32(ebp-0x6cu,0);
x5=x2;
x4=x1;
M32(ebp-0x2cu,0)=x5[0];
x3=x0;
M32(ebp-0x38u,0)=x4[0];
M32(ebp-0x30u,0)=x3[0];

L1cf3100:;
{u32 a=ecx,b=M32(ebp-0x68u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1cf3424;}
L1cf3109:;
eax=eax+M32(ebp-0x8u,0);
x1=x7;
edx=M32(ebx,8);
x0=v_d(M32(ebp-0x10cu,0));
edx=edx+0x4014u;
x1=S_unpcklps(x1,x6);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x2=x1;
x1=S_shufps(x1,x6,244);
eax=eax+ecx;
eax=eax+edx;
MV(ebp-0x150u,0)=x1;
x1=MV(ebp-0x128u,0);
edx=M32(ebp-0xcu,0);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x68u,0);
x2=S_shufps(x2,x0,78);
eax=eax-ecx;
x0=v_d(M32(ebp-0x108u,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x1=S_unpckhps(x1,x6);
x1=S_shufps(x1,x0,68);
MV(ebp-0x140u,0)=x2;
x2=(V){0,0,0,0};
M32(ebp-0x8cu,0)=0x3f800000u;
M32(ebp-0x90u,0)=0x3f800000u;
M32(ebp-0x94u,0)=0x3f800000u;
MV(ebp-0x160u,0)=x1;
M32(ebp-0x10u,0)=eax;
L1cf3190:;
x6=v_d(M32(0x399a940u,0));
eax=(ebp-0xc0u);
x1=v_d(M32(ebp-0x88u,0));
ecx=(ebp-0x40u);
x3=S_andps(x3,x6);
x0=x5;
x5=v_d(M32(ebp-0x84u,0));
x1=S_subss(x1,x3);
x3=v_d(M32(ebp-0xa8u,0));
x0=S_andps(x0,x6);
x4=S_andps(x4,x6);
x5=S_subss(x5,x0);
x3=S_subss(x3,x4);
{double a=v_f(x1),b=MF(esi,0);da=a;db=b;}
M32(ebp-0x40u,0)=x1[0];
M32(ebp-0x44u,0)=x3[0];
if((!(da>db))){eax=ecx;}
M32(ebp-0x3cu,0)=x5[0];
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L1cf31f5;}
L1cf31ef:;
x7=v_ss(x7,x2);
goto L1cf31f9;
L1cf31f5:;
x7=v_ss(x7,x0);
L1cf31f9:;
eax=(ebp-0xbcu);
ecx=(ebp-0x44u);
{double a=v_f(x3),b=MF(edi,0);da=a;db=b;}
if((!(da>db))){eax=ecx;}
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L1cf3217;}
L1cf3211:;
x6=v_ss(x6,x2);
goto L1cf321b;
L1cf3217:;
x6=v_ss(x6,x0);
L1cf321b:;
eax=(ebp-0xb8u);
ecx=(ebp-0x3cu);
{double a=v_f(x5),b=MF(edx,0);da=a;db=b;}
if((!(da>db))){eax=ecx;}
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L1cf3239;}
L1cf3233:;
x4=v_ss(x4,x2);
goto L1cf323d;
L1cf3239:;
x4=v_ss(x4,x0);
L1cf323d:;
ecx=(ebp-0x8cu);
eax=(ebp-0x3cu);
x1=S_addss(x1,v_d(M32(ebp-0x104u,0)));
x0=v_d(M32(0x398fe6cu,0));
x3=S_addss(x3,v_d(M32(ebp-0x100u,0)));
x5=S_addss(x5,v_d(M32(ebp-0xfcu,0)));
x1=S_mulss(x1,v_d(M32(ebp-0xf4u,0)));
x3=S_mulss(x3,v_d(M32(ebp-0xf0u,0)));
x5=S_mulss(x5,v_d(M32(ebp-0xecu,0)));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(ebp-0x3cu,0)=x1[0];
M32(ebp-0x44u,0)=x3[0];
if((!(da>db))){eax=ecx;}
M32(ebp-0x40u,0)=x5[0];
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
ecx=(ebp-0x90u);
x3=v_d(M32(0x398fe6cu,0));
x2=v_d(M32(eax,0));
eax=(ebp-0x44u);
if((!(da>db))){eax=ecx;}
ecx=(ebp-0x94u);
{double a=v_f(x3),b=v_f(x5);da=a;db=b;}
x0=v_d(M32(eax,0));
x5=(V){0,0,0,0};
eax=(ebp-0x40u);
if((!(da>db))){eax=ecx;}
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
x1=v_d(M32(eax,0));
if((da>db)){goto L1cf32d3;}
L1cf32cd:;
x3=v_ss(x3,x5);
goto L1cf32d7;
L1cf32d3:;
x3=v_ss(x3,x0);
L1cf32d7:;
x0=x4;
x0=S_mulss(x0,x7);
{double a=v_f(x2),b=v_f(x5);da=a;db=b;}
x3=S_mulss(x3,x0);
x3=S_shufps(x3,x3,0);
x3=S_mulps(x3,MV(ebp-0x140u,0));
if((da>db)){goto L1cf32f8;}
L1cf32f2:;
x0=v_ss(x0,x5);
goto L1cf32fc;
L1cf32f8:;
x0=v_ss(x0,x2);
L1cf32fc:;
x4=S_mulss(x4,x6);
x2=(V){0,0,0,0};
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
x0=S_mulss(x0,x4);
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,MV(ebp-0x150u,0));
x3=S_addps(x3,x0);
if((da>db)){goto L1cf3320;}
L1cf331a:;
x0=v_ss(x0,x2);
goto L1cf3324;
L1cf3320:;
x0=v_ss(x0,x1);
L1cf3324:;
x6=S_mulss(x6,x7);
x0=S_mulss(x0,x6);
x4=v_d(M32(ebp-0x98u,0));
eax=M32(ebp-0x14u,0);
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,MV(ebp-0x160u,0));
eax=M8(eax-0x4000u,0);
x5=v_d(M32(ebp-0x2cu,0));
x5=S_addss(x5,v_d(M32(ebp-0xa4u,0)));
x3=S_addps(x3,x0);
M32(ebp-0x2cu,0)=x5[0];
x1=x3;
x0=x3;
x1=S_shufps(x1,x3,170);
x0=S_shufps(x0,x3,85);
x3=S_mulss(x3,x4);
x0=S_mulss(x0,x4);
ecx=S_tt(v_f(x3));
x3=v_d(M32(ebp-0x30u,0));
eax=eax+ecx;
x1=S_mulss(x1,x4);
ecx=0xffu;
ecx=ecx-eax;
x4=v_d(M32(ebp-0x38u,0));
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
eax=M32(ebp-0x14u,0);
x3=S_addss(x3,v_d(M32(ebp-0x9cu,0)));
x4=S_addss(x4,v_d(M32(ebp-0xa0u,0)));
M8(eax-0x4000u,0)=(u8)ecx;
eax=M8(eax,0);
ecx=S_tt(v_f(x0));
M32(ebp-0x30u,0)=x3[0];
eax=eax+ecx;
M32(ebp-0x38u,0)=x4[0];
ecx=0xffu;
ecx=ecx-eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
eax=M32(ebp-0x14u,0);
M8(eax,0)=(u8)ecx;
eax=M8(eax,16384);
ecx=S_tt(v_f(x1));
eax=eax+ecx;
ecx=0xffu;
ecx=ecx-eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
eax=M32(ebp-0x14u,0);
M8(eax,16384)=(u8)ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 t=(ebp-0x10u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x14u,0)=eax;
if((fa!=fb)){goto L1cf3190;}
L1cf3401:;
x0=v_d(M32(ebp-0x34u,0));
x1=v_d(M32(ebp-0x18u,0));
x2=v_d(M32(ebp-0x4u,0));
x6=MV(ebp-0x11cu,0);
eax=M32(ebp-0x28u,0);
x7=MV(ebp-0x128u,0);
ecx=M32(ebp-0x6cu,0);
L1cf3424:;
x0=S_addss(x0,v_d(M32(ebp-0x70u,0)));
x1=S_addss(x1,v_d(M32(ebp-0x54u,0)));
x2=S_addss(x2,v_d(M32(ebp-0x64u,0)));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
x3=x0;
M32(ebp-0x34u,0)=x0[0];
x4=x1;
M32(ebp-0x18u,0)=x1[0];
x5=x2;
M32(ebp-0x4u,0)=x2[0];
M32(ebp-0x2cu,0)=x2[0];
M32(ebp-0x38u,0)=x1[0];
M32(ebp-0x30u,0)=x3[0];
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1cf3100;}
L1cf3467:;
x3=MV(ebp-0x80u,0);
ecx=M32(ebp-0x8u,0);
L1cf346e:;
x0=v_d(M32(ebp-0xd0u,0));
x2=x3;
x1=v_d(M32(ebp-0xe0u,0));
ecx=ecx+0x20u;
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x2=S_addss(x2,v_d(M32(ebp-0x60u,0)));
x0=S_addss(x0,v_d(M32(ebp-0x58u,0)));
x1=S_addss(x1,v_d(M32(ebp-0x5cu,0)));
M32(ebp-0x8u,0)=ecx;
x3=x2;
M32(ebp-0x4u,0)=x2[0];
M32(ebp-0x34u,0)=x0[0];
M32(ebp-0xd0u,0)=x0[0];
M32(ebp-0x18u,0)=x1[0];
M32(ebp-0xe0u,0)=x1[0];
MV(ebp-0x80u,0)=x3;
if((fa!=fb)){goto L1cf30d0;}
L1cf34c6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;return eax;
}
u32 f_1cf34e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1cf34e0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0xd8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,20);
ecx=M32(ebx,16);
x6=v_d(M32(0x399a940u,0));
edx=(ecx+4);
x5=v_d(M32(edx,0));
x4=v_d(M32(eax,16));
x0=v_d(M32(eax,0));
x1=v_d(M32(eax,4));
M32(ebp-0x54u,0)=x4[0];
x4=v_d(M32(eax,12));
x2=v_d(M32(eax,8));
M32(ebp-0x50u,0)=x4[0];
x4=v_d(M32(eax,20));
M32(ebp-0x78u,0)=x0[0];
x3=v_d(M32(ecx,8));
M32(ebp-0x58u,0)=x4[0];
x4=v_d(M32(eax,28));
M32(ebp-0x48u,0)=x4[0];
x4=v_d(M32(eax,24));
M32(ebp-0x44u,0)=x4[0];
x4=v_d(M32(eax,32));
M32(ebp-0x4cu,0)=x4[0];
x4=x0;
x0=x1;
M32(ebp-0x14u,0)=edx;
x0=S_andps(x0,x6);
M32(ebp-0x80u,0)=x2[0];
x0=S_mulss(x0,x5);
edx=(ecx+8);
x4=S_andps(x4,x6);
x7=v_d(M32(eax,40));
x4=S_mulss(x4,v_d(M32(ecx,0)));
M32(ebp-0x7cu,0)=x1[0];
x1=v_d(M32(ebp-0x44u,0));
x4=S_addss(x4,x0);
M32(ebp-0x10u,0)=edx;
x0=x2;
x1=S_andps(x1,x6);
x0=S_andps(x0,x6);
x2=v_d(M32(ebp-0x54u,0));
x0=S_mulss(x0,x3);
x2=S_andps(x2,x6);
x2=S_mulss(x2,x5);
x4=S_addss(x4,x0);
x1=S_mulss(x1,v_d(M32(ecx,0)));
x4=S_mulss(x4,v_d(M32(0x398fc00u,0)));
x0=x4;
x0=S_addss(x0,v_d(M32(eax,36)));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(ebp-0x50u,0));
x0=S_andps(x0,x6);
x0=S_mulss(x0,v_d(M32(ecx,0)));
ecx=M32(ebx,12);
x2=S_addss(x2,x0);
x0=v_d(M32(ebp-0x58u,0));
x0=S_andps(x0,x6);
x0=S_mulss(x0,x3);
x2=S_addss(x2,x0);
x2=S_mulss(x2,v_d(M32(0x398fc00u,0)));
x0=x2;
x0=S_addss(x0,x7);
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(ebp-0x48u,0));
x0=S_andps(x0,x6);
x0=S_mulss(x0,x5);
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x4cu,0));
x0=S_andps(x0,x6);
x0=S_mulss(x0,x3);
x3=v_d(M32(ecx,8));
M32(ebp-0x28u,0)=x3[0];
x3=v_d(M32(eax,36));
x1=S_addss(x1,x0);
x0=v_d(M32(eax,44));
x3=S_subss(x3,x4);
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
x3=S_subss(x3,v_d(M32(ecx,0)));
x5=x1;
x5=S_addss(x5,x0);
x4=v_d(M32(0x398fae0u,0));
x0=S_subss(x0,x1);
x7=S_subss(x7,x2);
x3=S_mulss(x3,x4);
x2=v_d(M32(0x398fe44u,0));
x6=(V){0,0,0,0};
x0=S_subss(x0,v_d(M32(ebp-0x28u,0)));
x7=S_subss(x7,v_d(M32(ecx,4)));
x0=S_mulss(x0,x4);
x7=S_mulss(x7,x4);
{double a=v_f(x6),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1cf368e;}
L1cf368a:;
x0=S_subss(x0,x2);
L1cf368e:;
{double a=v_f(x6),b=v_f(x7);da=a;db=b;}
if((!(da>db))){goto L1cf3697;}
L1cf3693:;
x7=S_subss(x7,x2);
L1cf3697:;
{double a=v_f(x6),b=v_f(x3);da=a;db=b;}
edi=S_tt(v_f(x7));
if((!(da>db))){goto L1cf36a4;}
L1cf36a0:;
x3=S_subss(x3,x2);
L1cf36a4:;
x5=S_subss(x5,v_d(M32(ecx,8)));
x1=v_d(M32(ebp-0x20u,0));
edx=0;
x1=S_subss(x1,v_d(M32(ecx,0)));
eax=S_tt(v_f(x3));
esi=0;
x5=S_mulss(x5,x4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
x1=S_mulss(x1,x4);
if(((i32)fr>0)){edx=eax;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
eax=S_tt(v_f(x0));
if(((i32)fr>0)){esi=edi;}
M32(ebp-0x1cu,0)=edx;
edx=0x0u;
M32(ebp-0xcu,0)=esi;
x0=v_d(M32(ebp-0x24u,0));
x0=S_subss(x0,v_d(M32(ecx,4)));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){edx=eax;}
{double a=v_f(x6),b=v_f(x5);da=a;db=b;}
M32(ebp-0x2cu,0)=edx;
x0=S_mulss(x0,x4);
if((!(da>db))){goto L1cf36fa;}
L1cf36f6:;
x5=S_subss(x5,x2);
L1cf36fa:;
{double a=v_f(x6),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1cf3703;}
L1cf36ff:;
x0=S_subss(x0,x2);
L1cf3703:;
{double a=v_f(x6),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1cf370c;}
L1cf3708:;
x1=S_subss(x1,x2);
L1cf370c:;
x3=v_d(M32(0x398fe6cu,0));
edx=0x1fu;
eax=S_tt(v_f(x1));
esi=edx;
M32(ebp-0x40u,0)=0x3f800000u;
M32(ebp-0x3cu,0)=0x3f800000u;
M32(ebp-0x38u,0)=0x3f800000u;
edi=(edx-0x10u);
x1=(V){0,0,0,0};
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
x1=S_maxss(x1,v_d(M32(ebx,24)));
if(((i32)fa<(i32)fb)){edx=eax;}
eax=S_tt(v_f(x0));
M32(ebp-0x5cu,0)=edx;
edx=M32(ebx,16);
x0=x3;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=S_minss(x0,x1);
x1=x3;
if(((i32)fa<(i32)fb)){edi=eax;}
eax=S_tt(v_f(x5));
M32(ebp-0x4u,0)=edi;
edi=(ebp-0x38u);
x1=S_subss(x1,x0);
x0=v_d(M32(edx,0));
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=eax;}
eax=(ebp-0x40u);
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
M32(ebp-0x28u,0)=esi;
esi=(ebp-0x3cu);
x1=S_mulss(x1,v_d(M32(0x3990c88u,0)));
if((da>db)){eax=edx;}
edx=M32(ebp-0x14u,0);
M32(ebp-0x74u,0)=x1[0];
x0=v_d(M32(edx,0));
x4=v_d(M32(eax,0));
eax=(ebp-0x3cu);
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((da>db)){eax=edx;}
edx=M32(ebp-0x10u,0);
x0=v_d(M32(edx,0));
x5=v_d(M32(eax,0));
eax=(ebp-0x38u);
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
x0=x4;
x1=x5;
x0=S_mulss(x0,v_d(M32(0x398fae0u,0)));
if((da>db)){eax=edx;}
edx=(ebp-0x40u);
x1=S_mulss(x1,v_d(M32(0x398fae0u,0)));
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
x7=v_d(M32(eax,0));
eax=(ebp-0x90u);
x2=x7;
M32(ebp-0x90u,0)=x0[0];
x2=S_mulss(x2,v_d(M32(0x398fae0u,0)));
if((da>db)){edx=eax;}
eax=(ebp-0x8cu);
M32(ebp-0x40u,0)=0x3f800000u;
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
M32(ebp-0x3cu,0)=0x3f800000u;
M32(ebp-0x38u,0)=0x3f800000u;
M32(ebp-0x88u,0)=x2[0];
M32(ebp-0x8cu,0)=x1[0];
x0=v_d(M32(edx,0));
if((da>db)){esi=eax;}
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
eax=(ebp-0x88u);
x2=v_d(M32(0x398fc00u,0));
M32(ebp-0x9cu,0)=x0[0];
x0=v_d(M32(esi,0));
if((da>db)){edi=eax;}
M32(ebp-0x98u,0)=x0[0];
M32(ebp-0x18u,0)=edi;
x0=v_d(M32(edi,0));
M32(ebp-0x94u,0)=x0[0];
x0=v_d(M32(0x398fa30u,0));
x4=S_mulss(x4,x0);
x4=S_addss(x4,x2);
M32(ebp-0x84u,0)=x4[0];
x7=S_mulss(x7,x0);
eax=M32(ebx,20);
x5=S_mulss(x5,x0);
x0=v_d(M32(ebp-0x1cu,0));
x7=S_addss(x7,x2);
x1=v_d(M32(0x39908ecu,0));
x0=S_cvtdq2ps(x0,x0);
x3=MV(eax,32);
x0=S_addss(x0,x2);
M32(ebp-0x64u,0)=x7[0];
x4=MV(eax,0);
x5=S_addss(x5,x2);
x0=S_mulss(x0,x1);
M32(ebp-0x60u,0)=x5[0];
x0=S_addss(x0,v_d(M32(ecx,0)));
x5=MV(eax,16);
eax=M32(ebp-0xcu,0);
M32(ebp-0xacu,0)=x0[0];
x0=v_d(M32(ebp-0xcu,0));
x0=S_cvtdq2ps(x0,x0);
x0=S_addss(x0,x2);
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(ecx,4)));
M32(ebp-0xa8u,0)=x0[0];
x0=v_d(M32(ebp-0x2cu,0));
x0=S_cvtdq2ps(x0,x0);
x0=S_addss(x0,x2);
x0=S_mulss(x0,x1);
x1=x4;
x1=S_shufps(x1,x5,79);
x1=S_shufps(x1,x1,56);
x0=S_addss(x0,v_d(M32(ecx,8)));
x5=S_shufps(x5,x3,78);
x2=x0;
M32(ebp-0xa4u,0)=x0[0];
x0=x3;
x2=S_movlhps(x2,x2);
x2=v_setlo(x2,M64(ebp-0xacu,0));
x0=S_shufps(x0,x3,57);
x2=S_subps(x2,x0);
x7=x2;
x0=x2;
x7=S_shufps(x7,x2,85);
x0=S_shufps(x0,x2,0);
x0=S_mulps(x0,x4);
x7=S_mulps(x7,x1);
x2=S_shufps(x2,x2,170);
x2=S_mulps(x2,x5);
x7=S_addps(x7,x0);
x0=v_d(M32(0x398fae0u,0));
x7=S_addps(x7,x2);
x2=x7;
x4=x7;
x2=S_shufps(x2,x7,170);
x4=S_shufps(x4,x7,85);
x7=S_mulss(x7,x0);
x4=S_mulss(x4,x0);
x2=S_mulss(x2,x0);
MV(ebp-0xb0u,0)=x7;
MV(ebp-0xc0u,0)=x4;
MV(ebp-0xd0u,0)=x2;
{u32 a=eax,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1cf3bfa;}
L1cf3988:;
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
x1=x7;
{u32 t=(ebp-0x4u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
x0=x2;
M32(ebp-0x14u,0)=x2[0];
x3=x4;
M32(ebp-0x10u,0)=x4[0];
M32(ebp-0x34u,0)=x1[0];
M32(ebp-0xcu,0)=ecx;

L1cf39b0:;
eax=M32(ebp-0x2cu,0);
edi=eax;
M32(ebp-0x20u,0)=eax;
{u32 a=edi,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1cf3ba2;}
L1cf39c1:;
ecx=M32(ebp-0x1cu,0);
x2=x0;
M32(ebp-0x30u,0)=x2[0];
x7=x3;
x5=x1;
L1cf39d2:;
{u32 a=ecx,b=M32(ebp-0x5cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1cf3b4c;}
L1cf39db:;
eax=eax+M32(ebp-0xcu,0);
edi=M32(ebp-0x18u,0);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=M32(ebx,8);
ecx=ecx+0x4014u;
ecx=ecx+eax;
eax=M32(ebp-0x5cu,0);
eax=eax-M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x8u,0)=ecx;
M32(ebp-0x24u,0)=eax;

L1cf3a00:;
x3=v_d(M32(0x399a940u,0));
ecx=(ebp-0x68u);
x4=v_d(M32(ebp-0x84u,0));
eax=(ebp-0x98u);
x1=v_d(M32(ebp-0x60u,0));
x0=x5;
x0=S_andps(x0,x3);
x4=S_subss(x4,x0);
x0=x7;
x0=S_andps(x0,x3);
x1=S_subss(x1,x0);
x0=x2;
x2=v_d(M32(ebp-0x64u,0));
x0=S_andps(x0,x3);
x2=S_subss(x2,x0);
M32(ebp-0x6cu,0)=x4[0];
{double a=v_f(x1),b=MF(esi,0);da=a;db=b;}
M32(ebp-0x68u,0)=x1[0];
M32(ebp-0x70u,0)=x2[0];
if((!(da>db))){eax=ecx;}
ecx=(ebp-0x6cu);
{double a=v_f(x4),b=MF(edx,0);da=a;db=b;}
x3=v_d(M32(eax,0));
eax=(ebp-0x9cu);
if((!(da>db))){eax=ecx;}
ecx=(ebp-0x70u);
{double a=v_f(x2),b=MF(edi,0);da=a;db=b;}
x0=v_d(M32(eax,0));
eax=(ebp-0x94u);
if((!(da>db))){eax=ecx;}
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
x2=v_d(M32(eax,0));
if((da>db)){goto L1cf3a8b;}
L1cf3a85:;
x1=v_ss(x1,x6);
goto L1cf3a8f;
L1cf3a8b:;
x1=v_ss(x1,x0);
L1cf3a8f:;
{double a=v_f(x3),b=v_f(x6);da=a;db=b;}
if((da>db)){goto L1cf3a9a;}
L1cf3a94:;
x0=v_ss(x0,x6);
goto L1cf3a9e;
L1cf3a9a:;
x0=v_ss(x0,x3);
L1cf3a9e:;
x1=S_mulss(x1,x0);
{double a=v_f(x2),b=v_f(x6);da=a;db=b;}
if((da>db)){goto L1cf3aad;}
L1cf3aa7:;
x0=v_ss(x0,x6);
goto L1cf3ab1;
L1cf3aad:;
x0=v_ss(x0,x2);
L1cf3ab1:;
ecx=M32(ebp-0x8u,0);
eax=M8(ecx-0x4000u,0);
ecx=0xffu;
x1=S_mulss(x1,x0);
x2=v_d(M32(ebp-0x30u,0));
x2=S_addss(x2,v_d(M32(ebp-0x80u,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x74u,0)));
x5=S_addss(x5,v_d(M32(ebp-0x78u,0)));
x7=S_addss(x7,v_d(M32(ebp-0x7cu,0)));
edi=S_tt(v_f(x1));
M32(ebp-0x30u,0)=x2[0];
eax=eax+edi;
ecx=ecx-eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
eax=M32(ebp-0x8u,0);
M8(eax-0x4000u,0)=(u8)ecx;
ecx=0xffu;
eax=M8(eax,0);
eax=eax+edi;
ecx=ecx-eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
eax=M32(ebp-0x8u,0);
M8(eax,0)=(u8)ecx;
ecx=0xffu;
eax=M8(eax,16384);
eax=eax+edi;
edi=M32(ebp-0x18u,0);
ecx=ecx-eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
eax=M32(ebp-0x8u,0);
{u32 t=(ebp-0x8u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(ebp-0x24u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M8(eax,16384)=(u8)ecx;
if((fa!=fb)){goto L1cf3a00;}
L1cf3b3c:;
x1=v_d(M32(ebp-0x34u,0));
x3=v_d(M32(ebp-0x10u,0));
eax=M32(ebp-0x20u,0);
ecx=M32(ebp-0x1cu,0);
L1cf3b4c:;
x0=v_d(M32(ebp-0x4cu,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x0=S_addss(x0,v_d(M32(ebp-0x14u,0)));
x1=S_addss(x1,v_d(M32(ebp-0x44u,0)));
x3=S_addss(x3,v_d(M32(ebp-0x48u,0)));
M32(ebp-0x20u,0)=eax;
x2=x0;
M32(ebp-0x14u,0)=x0[0];
x5=x1;
M32(ebp-0x34u,0)=x1[0];
x7=x3;
M32(ebp-0x10u,0)=x3[0];
M32(ebp-0x30u,0)=x0[0];
{u32 a=eax,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1cf39d2;}
L1cf3b8a:;
x7=MV(ebp-0xb0u,0);
x2=MV(ebp-0xd0u,0);
ecx=M32(ebp-0xcu,0);
x4=MV(ebp-0xc0u,0);
L1cf3ba2:;
x1=v_d(M32(ebp-0x50u,0));
ecx=ecx+0x20u;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x1=S_addss(x1,x7);
x3=v_d(M32(ebp-0x54u,0));
x0=v_d(M32(ebp-0x58u,0));
x3=S_addss(x3,x4);
x0=S_addss(x0,x2);
M32(ebp-0xcu,0)=ecx;
x7=x1;
M32(ebp-0x34u,0)=x1[0];
MV(ebp-0xb0u,0)=x7;
x4=x3;
M32(ebp-0x10u,0)=x3[0];
x2=x0;
M32(ebp-0x14u,0)=x0[0];
MV(ebp-0xc0u,0)=x4;
MV(ebp-0xd0u,0)=x2;
if((fa!=fb)){goto L1cf39b0;}
L1cf3bfa:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;return eax;
}
u32 f_1cf3c10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1cf3c10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x168u;
ecx=M32(ebp,20);
eax=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
x0=v_d(M32(ecx,16));
M32(esp,40)=x0[0];
x0=v_d(M32(ecx,12));
M32(esp,36)=x0[0];
x0=v_d(M32(ecx,20));
x2=v_d(M32(ecx,0));
x3=v_d(M32(ecx,4));
x4=x2;
M32(esp,44)=x0[0];
x0=v_d(M32(ecx,28));
M32(esp,28)=x0[0];
x0=v_d(M32(ecx,24));
M32(esp,24)=x0[0];
x0=v_d(M32(ecx,32));
x5=v_d(M32(ecx,8));
M32(esp,32)=x0[0];
x0=x3;
x7=v_d(M32(ecx,36));
M32(esp,60)=x2[0];
x2=v_d(M32(0x399a940u,0));
x0=S_andps(x0,x2);
M32(esp,64)=x3[0];
x0=S_mulss(x0,v_d(M32(eax,4)));
x4=S_andps(x4,x2);
x4=S_mulss(x4,v_d(M32(eax,0)));
x3=v_d(M32(esp,36));
x3=S_andps(x3,x2);
x1=v_d(M32(esp,24));
x4=S_addss(x4,x0);
x3=S_mulss(x3,v_d(M32(eax,0)));
x0=x5;
M32(esp,68)=x5[0];
x0=S_andps(x0,x2);
x5=v_d(M32(ecx,40));
x0=S_mulss(x0,v_d(M32(eax,8)));
x1=S_andps(x1,x2);
x1=S_mulss(x1,v_d(M32(eax,0)));
x4=S_addss(x4,x0);
x6=v_d(M32(ecx,44));
ecx=M32(ebp,12);
x4=S_mulss(x4,v_d(M32(0x398fc00u,0)));
x0=x4;
x0=S_addss(x0,x7);
x7=S_subss(x7,x4);
M32(esp,56)=x0[0];
x0=v_d(M32(esp,40));
x0=S_andps(x0,x2);
x0=S_mulss(x0,v_d(M32(eax,4)));
x7=S_subss(x7,v_d(M32(ecx,0)));
x3=S_addss(x3,x0);
x0=v_d(M32(esp,44));
x0=S_andps(x0,x2);
x0=S_mulss(x0,v_d(M32(eax,8)));
x3=S_addss(x3,x0);
x3=S_mulss(x3,v_d(M32(0x398fc00u,0)));
x0=x3;
x0=S_addss(x0,x5);
x5=S_subss(x5,x3);
M32(esp,52)=x0[0];
x0=v_d(M32(esp,28));
x0=S_andps(x0,x2);
x0=S_mulss(x0,v_d(M32(eax,4)));
x5=S_subss(x5,v_d(M32(ecx,4)));
x1=S_addss(x1,x0);
x0=v_d(M32(esp,32));
x0=S_andps(x0,x2);
x0=S_mulss(x0,v_d(M32(eax,8)));
x1=S_addss(x1,x0);
x0=v_d(M32(0x398fae0u,0));
x7=S_mulss(x7,x0);
x5=S_mulss(x5,x0);
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
x2=x1;
x2=S_addss(x2,x6);
x6=S_subss(x6,x1);
x6=S_subss(x6,v_d(M32(ecx,8)));
x6=S_mulss(x6,x0);
x4=v_d(M32(0x398fe44u,0));
x1=(V){0,0,0,0};
{double a=v_f(x1),b=v_f(x6);da=a;db=b;}
if((!(da>db))){goto L1cf3da5;}
L1cf3da1:;
x6=S_subss(x6,x4);
L1cf3da5:;
{double a=v_f(x1),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto L1cf3dae;}
L1cf3daa:;
x5=S_subss(x5,x4);
L1cf3dae:;
{double a=v_f(x1),b=v_f(x7);da=a;db=b;}
if((!(da>db))){goto L1cf3db7;}
L1cf3db3:;
x7=S_subss(x7,x4);
L1cf3db7:;
x3=v_d(M32(esp,56));
esi=0;
x2=S_subss(x2,v_d(M32(ecx,8)));
edx=S_tt(v_f(x7));
edi=0;
M32(esp,20)=esi;
x7=v_d(M32(ecx,0));
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
x3=S_subss(x3,x7);
if(((i32)fr>0)){esi=edx;}
edx=S_tt(v_f(x5));
M32(esp,72)=esi;
esi=M32(esp,20);
x5=v_d(M32(0x398fae0u,0));
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
x3=S_mulss(x3,x0);
x0=v_d(M32(esp,52));
if(((i32)fr>0)){edi=edx;}
x0=S_subss(x0,v_d(M32(ecx,4)));
edx=S_tt(v_f(x6));
M32(esp,16)=edi;
x2=S_mulss(x2,x5);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
x0=S_mulss(x0,x5);
if(((i32)fr>0)){esi=edx;}
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
M32(esp,20)=esi;
if((!(da>db))){goto L1cf3e25;}
L1cf3e21:;
x2=S_subss(x2,x4);
L1cf3e25:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1cf3e2e;}
L1cf3e2a:;
x0=S_subss(x0,x4);
L1cf3e2e:;
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L1cf3e37;}
L1cf3e33:;
x3=S_subss(x3,x4);
L1cf3e37:;
x1=S_maxss(x1,v_d(M32(ebp,24)));
edx=S_tt(v_f(x3));
esi=0x1fu;
M32(esp,164)=0x3f800000u;
edi=esi;
M32(esp,168)=0x3f800000u;
M32(esp,172)=0x3f800000u;
x3=v_d(M32(0x398fe6cu,0));
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
x6=v_d(M32(0x39908ecu,0));
if(((i32)fa<(i32)fb)){esi=edx;}
edx=S_tt(v_f(x0));
M32(esp,76)=esi;
esi=0xfu;
x0=x3;
x0=S_minss(x0,x1);
{u32 a=edx,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
x1=x3;
if(((i32)fa<(i32)fb)){esi=edx;}
edx=S_tt(v_f(x2));
M32(esp,48)=esi;
esi=(esp+152);
x1=S_subss(x1,x0);
x2=v_d(M32(eax,8));
x0=v_d(M32(eax,0));
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=S_mulss(x0,x5);
if(((i32)fa<(i32)fb)){edi=edx;}
edx=(esp+172);
x2=S_mulss(x2,x5);
M32(esp,92)=edi;
edi=(esp+156);
x1=S_mulss(x1,v_d(M32(0x3990c88u,0)));
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
M32(esp,148)=x1[0];
x1=v_d(M32(eax,4));
eax=(esp+164);
x1=S_mulss(x1,x5);
if((!(da>db))){esi=eax;}
eax=(esp+168);
M32(esp,152)=x0[0];
M32(esp,160)=x2[0];
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
M32(esp,156)=x1[0];
x1=v_d(M32(0x398fc00u,0));
if((!(da>db))){edi=eax;}
eax=(esp+160);
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
if((!(da>db))){eax=edx;}
M32(esp,188)=eax;
x0=v_d(M32(eax,0));
M32(esp,184)=x0[0];
x0=v_d(M32(esp,72));
x0=S_cvtdq2ps(x0,x0);
x0=S_addss(x0,x1);
x0=S_mulss(x0,x6);
x0=S_addss(x0,x7);
M32(esp,108)=x0[0];
x0=v_d(M32(esp,16));
x0=S_cvtdq2ps(x0,x0);
x0=S_addss(x0,x1);
x0=S_mulss(x0,x6);
x0=S_addss(x0,v_d(M32(ecx,4)));
M32(esp,112)=x0[0];
x0=v_d(M32(esp,20));
x0=S_cvtdq2ps(x0,x0);
x0=S_addss(x0,x1);
x0=S_mulss(x0,x6);
x0=S_addss(x0,v_d(M32(ecx,8)));
ecx=M32(ebp,20);
x3=MV(ecx,32);
x4=MV(ecx,0);
x5=MV(ecx,16);
x2=x0;
M32(esp,116)=x0[0];
x1=x4;
x2=S_movlhps(x2,x2);
x2=v_setlo(x2,M64(esp,108));
x0=x3;
x1=S_shufps(x1,x5,79);
x0=S_shufps(x0,x3,57);
x2=S_subps(x2,x0);
x1=S_shufps(x1,x1,56);
x5=S_shufps(x5,x3,78);
esp=esp-0xcu;
eax=M32(esp,196);
edx=esp;
x7=x2;
x0=x2;
x0=S_shufps(x0,x2,0);
x0=S_mulps(x0,x4);
x7=S_shufps(x7,x2,85);
x7=S_mulps(x7,x1);
x2=S_shufps(x2,x2,170);
x2=S_mulps(x2,x5);
x7=S_addps(x7,x0);
x1=v_d(M32(edi,0));
x7=S_addps(x7,x2);
x0=x7;
MV(esp,220)=x7;
x0=S_shufps(x0,x7,170);
MV(esp,204)=x0;
x0=x7;
x0=S_shufps(x0,x7,85);
MV(esp,236)=x0;
x0=v_d(M32(esp,72));
x0=S_mulss(x0,x6);
M32(esp,72)=x0[0];
x0=v_d(M32(esp,76));
x0=S_mulss(x0,x6);
M32(esp,76)=x0[0];
x0=v_d(M32(esp,80));
x0=S_mulss(x0,x6);
M32(esp,80)=x0[0];
x0=v_d(M32(esp,48));
x0=S_mulss(x0,x6);
M32(esp,48)=x0[0];
x0=v_d(M32(esp,52));
x0=S_mulss(x0,x6);
M32(esp,52)=x0[0];
x0=v_d(M32(esp,56));
x0=S_mulss(x0,x6);
M32(esp,56)=x0[0];
x0=v_d(M32(esp,36));
x0=S_mulss(x0,x6);
M32(esp,36)=x0[0];
x0=v_d(M32(esp,40));
x0=S_mulss(x0,x6);
M32(esp,40)=x0[0];
x0=v_d(M32(esp,44));
x0=S_mulss(x0,x6);
M32(esp,44)=x0[0];
x0=(V){0,0,0,0};
MV(esp,296)=x0;
MV(esp,312)=x0;
x0=v_d(M32(esi,0));
x0=S_unpcklps(x0,x1);
M64(edx,0)=v_lo64(x0);
M32(edx,8)=eax;
edx=(esp+260);
M64(esp,188)=v_lo64(x0);
CP(0x1cf40ef)g_esp=esp;eax=f_1cefcf0(ecx,edx);esp+=4;
eax=M32(esp,28);
esp=esp+0xcu;
edx=M32(esp,48);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1cf45ee;}
L1cf4102:;
x2=v_d(M32(esp,192));
ecx=eax;
x1=v_d(M32(esp,224));
edx=edx-eax;
x0=v_d(M32(esp,208));
x6=MV(esp,260);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
x7=MV(esp,248);
M32(esp,48)=edx;
x3=MV(esp,192);
edx=M32(esp,92);
M32(esp,104)=x2[0];
M32(esp,100)=x1[0];
M32(esp,96)=x0[0];
M32(esp,16)=ecx;

L1cf4160:;
eax=M32(esp,20);
M32(esp,56)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1cf4586;}
L1cf4170:;
ecx=M32(esp,72);
x5=x2;
edx=M32(esp,76);
x4=x1;
x3=x0;
M32(esp,80)=x5[0];
M32(esp,84)=x4[0];
M32(esp,88)=x3[0];
L1cf4193:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1cf4528;}
L1cf419b:;
eax=eax+M32(esp,16);
x1=x7;
edx=M32(ebp,8);
x0=v_d(M32(esp,276));
edx=edx+0x4014u;
x1=S_unpcklps(x1,x6);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x2=x1;
x1=S_shufps(x1,x6,244);
eax=eax+ecx;
eax=eax+edx;
MV(esp,336)=x1;
x1=MV(esp,248);
M32(esp,120)=eax;
eax=M32(esp,76);
x2=S_shufps(x2,x0,78);
eax=eax-ecx;
x0=v_d(M32(esp,280));
{u32 a=eax;u32 r=a+1;eax=r;}
x1=S_unpckhps(x1,x6);
x1=S_shufps(x1,x0,68);
M32(esp,128)=0x3f800000u;
M32(esp,136)=0x3f800000u;
M32(esp,144)=0x3f800000u;
MV(esp,320)=x2;
MV(esp,352)=x1;
M32(esp,52)=eax;

L1cf4230:;
x1=x4;
x0=x3;
x0=S_mulss(x0,x3);
x1=S_mulss(x1,x4);
x1=S_addss(x1,x0);
x0=x5;
x0=S_mulss(x0,x5);
x1=S_addss(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1cf4263;}
L1cf425d:;
x0=S_sqrtsd(x0,x0);
goto L1cf4268;
L1cf4263:;
g_x0=x0;CP(0x1cf4268)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1cf4268:;
eax=M32(ebp,28);
ecx=(esp+108);
x3=v_d(M32(0x398fc00u,0));
x7=(V){0,0,0,0};
x0=S_cvtsd2ss(x0,x0);
x0=S_subss(x0,v_d(M32(eax,0)));
eax=(esp+176);
x0=S_mulss(x0,v_d(M32(0x398fae0u,0)));
x3=S_subss(x3,x0);
{double a=v_f(x3),b=MF(esi,0);da=a;db=b;}
M32(esp,108)=x3[0];
M32(esp,112)=x3[0];
if((!(da>db))){eax=ecx;}
M32(esp,116)=x3[0];
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
if((da>db)){goto L1cf42bc;}
L1cf42b6:;
x6=v_ss(x6,x7);
goto L1cf42c0;
L1cf42bc:;
x6=v_ss(x6,x0);
L1cf42c0:;
eax=(esp+180);
ecx=(esp+112);
{double a=v_f(x3),b=MF(edi,0);da=a;db=b;}
if((!(da>db))){eax=ecx;}
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
if((da>db)){goto L1cf42e0;}
L1cf42da:;
x5=v_ss(x5,x7);
goto L1cf42e4;
L1cf42e0:;
x5=v_ss(x5,x0);
L1cf42e4:;
eax=M32(esp,188);
ecx=(esp+184);
edx=(esp+116);
{double a=v_f(x3),b=MF(eax,0);da=a;db=b;}
if((!(da>db))){ecx=edx;}
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
if((da>db)){goto L1cf430b;}
L1cf4305:;
x4=v_ss(x4,x7);
goto L1cf430f;
L1cf430b:;
x4=v_ss(x4,x0);
L1cf430f:;
ecx=(esp+128);
eax=(esp+124);
x0=v_d(M32(esp,284));
x1=v_d(M32(esp,288));
x0=S_addss(x0,x3);
x2=v_d(M32(esp,292));
x1=S_addss(x1,x3);
x2=S_addss(x2,x3);
x3=v_d(M32(0x398fe6cu,0));
x0=S_mulss(x0,v_d(M32(esp,300)));
x1=S_mulss(x1,v_d(M32(esp,304)));
x2=S_mulss(x2,v_d(M32(esp,308)));
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
M32(esp,124)=x0[0];
x0=v_d(M32(0x398fe6cu,0));
if((!(da>db))){eax=ecx;}
M32(esp,132)=x1[0];
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
ecx=(esp+136);
x1=v_d(M32(0x398fe6cu,0));
x3=v_d(M32(eax,0));
eax=(esp+132);
if((!(da>db))){eax=ecx;}
M32(esp,140)=x2[0];
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
ecx=(esp+144);
x0=v_d(M32(eax,0));
eax=(esp+140);
if((!(da>db))){eax=ecx;}
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
x1=v_d(M32(eax,0));
if((da>db)){goto L1cf43d1;}
L1cf43cb:;
x2=v_ss(x2,x7);
goto L1cf43d5;
L1cf43d1:;
x2=v_ss(x2,x0);
L1cf43d5:;
x0=x4;
x0=S_mulss(x0,x6);
{double a=v_f(x3),b=v_f(x7);da=a;db=b;}
x2=S_mulss(x2,x0);
x2=S_shufps(x2,x2,0);
x2=S_mulps(x2,MV(esp,320));
if((da>db)){goto L1cf43f7;}
L1cf43f1:;
x0=v_ss(x0,x7);
goto L1cf43fb;
L1cf43f7:;
x0=v_ss(x0,x3);
L1cf43fb:;
x4=S_mulss(x4,x5);
{double a=v_f(x1),b=v_f(x7);da=a;db=b;}
x0=S_mulss(x0,x4);
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,MV(esp,336));
x2=S_addps(x2,x0);
if((da>db)){goto L1cf441d;}
L1cf4417:;
x0=v_ss(x0,x7);
goto L1cf4421;
L1cf441d:;
x0=v_ss(x0,x1);
L1cf4421:;
x5=S_mulss(x5,x6);
x0=S_mulss(x0,x5);
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,MV(esp,352));
edx=M32(esp,120);
x3=v_d(M32(esp,148));
x4=v_d(M32(esp,84));
x5=v_d(M32(esp,80));
eax=M8(edx-0x4000u,0);
x2=S_addps(x2,x0);
x4=S_addss(x4,v_d(M32(esp,64)));
x5=S_addss(x5,v_d(M32(esp,68)));
x1=x2;
x0=x2;
x1=S_shufps(x1,x2,170);
x0=S_shufps(x0,x2,85);
x2=S_mulss(x2,x3);
x0=S_mulss(x0,x3);
ecx=S_tt(v_f(x2));
x1=S_mulss(x1,x3);
eax=eax+ecx;
ecx=0xffu;
ecx=ecx-eax;
x3=v_d(M32(esp,88));
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
M32(esp,84)=x4[0];
eax=M8(edx,0);
M8(edx-0x4000u,0)=(u8)ecx;
ecx=S_tt(v_f(x0));
x3=S_addss(x3,v_d(M32(esp,60)));
eax=eax+ecx;
M32(esp,80)=x5[0];
ecx=0xffu;
ecx=ecx-eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
M32(esp,88)=x3[0];
eax=M8(edx,16384);
M8(edx,0)=(u8)ecx;
ecx=S_tt(v_f(x1));
eax=eax+ecx;
ecx=0xffu;
ecx=ecx-eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
M8(edx,16384)=(u8)ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 t=(esp+52);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esp,120)=edx;
if((fa!=fb)){goto L1cf4230;}
L1cf44fa:;
x0=v_d(M32(esp,96));
x1=v_d(M32(esp,100));
x2=v_d(M32(esp,104));
x6=MV(esp,260);
eax=M32(esp,56);
x7=MV(esp,248);
ecx=M32(esp,72);
edx=M32(esp,76);
L1cf4528:;
x0=S_addss(x0,v_d(M32(esp,24)));
x1=S_addss(x1,v_d(M32(esp,28)));
x2=S_addss(x2,v_d(M32(esp,32)));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,56)=eax;
x3=x0;
M32(esp,96)=x0[0];
x4=x1;
M32(esp,100)=x1[0];
x5=x2;
M32(esp,104)=x2[0];
M32(esp,80)=x2[0];
M32(esp,84)=x1[0];
M32(esp,88)=x3[0];
{u32 a=eax,b=M32(esp,92);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1cf4193;}
L1cf4576:;
x3=MV(esp,192);
ecx=M32(esp,16);
edx=M32(esp,92);
L1cf4586:;
x0=v_d(M32(esp,208));
x2=x3;
x1=v_d(M32(esp,224));
ecx=ecx+0x20u;
{u32 t=(esp+48);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x2=S_addss(x2,v_d(M32(esp,44)));
x0=S_addss(x0,v_d(M32(esp,36)));
x1=S_addss(x1,v_d(M32(esp,40)));
M32(esp,16)=ecx;
x3=x2;
M32(esp,104)=x2[0];
M32(esp,96)=x0[0];
M32(esp,208)=x0[0];
M32(esp,100)=x1[0];
M32(esp,224)=x1[0];
MV(esp,192)=x3;
if((fa!=fb)){goto L1cf4160;}
L1cf45ee:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;return eax;
}
u32 f_1cf4600(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1cf4600:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0xc8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=M32(ebp,20);
eax=M32(ebp,16);
x5=v_d(M32(0x398fc00u,0));
x2=v_d(M32(ecx,16));
x0=v_d(M32(ecx,0));
x1=v_d(M32(ecx,4));
x4=x0;
x3=v_d(M32(ecx,8));
M32(esp,84)=x0[0];
x0=x1;
M32(esp,44)=x2[0];
x2=v_d(M32(ecx,12));
M32(esp,40)=x2[0];
x2=v_d(M32(ecx,20));
M32(esp,48)=x2[0];
x2=v_d(M32(ecx,28));
M32(esp,32)=x2[0];
x2=v_d(M32(ecx,24));
M32(esp,28)=x2[0];
x2=v_d(M32(ecx,32));
M32(esp,36)=x2[0];
x2=v_d(M32(0x399a940u,0));
x0=S_andps(x0,x2);
x7=v_d(M32(ecx,36));
x0=S_mulss(x0,v_d(M32(eax,4)));
x4=S_andps(x4,x2);
x4=S_mulss(x4,v_d(M32(eax,0)));
M32(esp,92)=x3[0];
x6=v_d(M32(ecx,40));
x4=S_addss(x4,x0);
M32(esp,88)=x1[0];
x0=x3;
x1=v_d(M32(esp,28));
x0=S_andps(x0,x2);
x3=v_d(M32(esp,44));
x0=S_mulss(x0,v_d(M32(eax,8)));
x3=S_andps(x3,x2);
x3=S_mulss(x3,v_d(M32(eax,4)));
x1=S_andps(x1,x2);
x4=S_addss(x4,x0);
x1=S_mulss(x1,v_d(M32(eax,0)));
x4=S_mulss(x4,x5);
x0=x4;
x0=S_addss(x0,x7);
x7=S_subss(x7,x4);
x4=v_d(M32(0x398fae0u,0));
M32(esp,52)=x0[0];
x0=v_d(M32(esp,40));
x0=S_andps(x0,x2);
x0=S_mulss(x0,v_d(M32(eax,0)));
x3=S_addss(x3,x0);
x0=v_d(M32(esp,48));
x0=S_andps(x0,x2);
x0=S_mulss(x0,v_d(M32(eax,8)));
x3=S_addss(x3,x0);
x3=S_mulss(x3,x5);
x0=x3;
x0=S_addss(x0,x6);
x6=S_subss(x6,x3);
M32(esp,24)=x0[0];
x0=v_d(M32(esp,32));
x0=S_andps(x0,x2);
x0=S_mulss(x0,v_d(M32(eax,4)));
x1=S_addss(x1,x0);
x0=v_d(M32(esp,36));
x0=S_andps(x0,x2);
x0=S_mulss(x0,v_d(M32(eax,8)));
x1=S_addss(x1,x0);
x0=v_d(M32(ecx,44));
ecx=M32(ebp,12);
x7=S_subss(x7,v_d(M32(ecx,0)));
x6=S_subss(x6,v_d(M32(ecx,4)));
x1=S_mulss(x1,x5);
x7=S_mulss(x7,x4);
x2=x1;
x6=S_mulss(x6,x4);
x2=S_addss(x2,x0);
M32(esp,60)=x7[0];
x0=S_subss(x0,x1);
x0=S_subss(x0,v_d(M32(ecx,8)));
x3=v_d(M32(0x398fe44u,0));
x7=(V){0,0,0,0};
x0=S_mulss(x0,x4);
{double a=v_f(x7),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1cf4797;}
L1cf4793:;
x0=S_subss(x0,x3);
L1cf4797:;
{double a=v_f(x7),b=v_f(x6);da=a;db=b;}
edx=S_tt(v_f(x0));
M32(esp,56)=edx;
if((!(da>db))){goto L1cf47a8;}
L1cf47a4:;
x6=S_subss(x6,x3);
L1cf47a8:;
x0=v_d(M32(esp,60));
{double a=v_f(x7),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1cf47b7;}
L1cf47b3:;
x0=S_subss(x0,x3);
L1cf47b7:;
x2=S_subss(x2,v_d(M32(ecx,8)));
x1=v_d(M32(esp,52));
esi=0;
x1=S_subss(x1,v_d(M32(ecx,0)));
edx=S_tt(v_f(x0));
edi=0;
x0=v_d(M32(esp,24));
x0=S_subss(x0,v_d(M32(ecx,4)));
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
x2=S_mulss(x2,x4);
if(((i32)fr>0)){esi=edx;}
x1=S_mulss(x1,x4);
M32(esp,96)=esi;
esi=0x0u;
edx=S_tt(v_f(x6));
x0=S_mulss(x0,x4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){edi=edx;}
edx=M32(esp,56);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
M32(esp,12)=edi;
if(((i32)fr>0)){esi=edx;}
{double a=v_f(x7),b=v_f(x2);da=a;db=b;}
M32(esp,80)=esi;
if((!(da>db))){goto L1cf4816;}
L1cf4812:;
x2=S_subss(x2,x3);
L1cf4816:;
{double a=v_f(x7),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1cf481f;}
L1cf481b:;
x0=S_subss(x0,x3);
L1cf481f:;
{double a=v_f(x7),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1cf4828;}
L1cf4824:;
x1=S_subss(x1,x3);
L1cf4828:;
edx=S_tt(v_f(x1));
esi=0x1fu;
M32(esp,8)=0xfu;
edi=esi;
M32(esp,136)=0x3f800000u;
M32(esp,140)=0x3f800000u;
M32(esp,144)=0x3f800000u;
x3=v_d(M32(eax,8));
x1=(V){0,0,0,0};
x1=S_maxss(x1,v_d(M32(ebp,24)));
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
x3=S_mulss(x3,x4);
if(((i32)fa<(i32)fb)){esi=edx;}
x6=v_d(M32(0x39908ecu,0));
edx=S_tt(v_f(x0));
M32(esp,100)=esi;
esi=M32(esp,8);
M32(esp,132)=x3[0];
{u32 a=edx,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=edx;}
edx=S_tt(v_f(x2));
M32(esp,8)=esi;
esi=(esp+124);
x2=v_d(M32(0x398fe6cu,0));
x0=x2;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=S_minss(x0,x1);
x1=x2;
if(((i32)fa<(i32)fb)){edi=edx;}
edx=(esp+144);
M32(esp,60)=edi;
edi=(esp+128);
x1=S_subss(x1,x0);
x0=v_d(M32(eax,0));
x0=S_mulss(x0,x4);
x1=S_mulss(x1,v_d(M32(0x3990c88u,0)));
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
M32(esp,120)=x1[0];
x1=v_d(M32(eax,4));
eax=(esp+136);
x1=S_mulss(x1,x4);
if((!(da>db))){esi=eax;}
eax=(esp+140);
M32(esp,124)=x0[0];
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
M32(esp,128)=x1[0];
x0=v_d(M32(esi,0));
if((!(da>db))){edi=eax;}
M32(esp,148)=x0[0];
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
eax=(esp+132);
x0=v_d(M32(edi,0));
M32(esp,152)=x0[0];
if((!(da>db))){eax=edx;}
M32(esp,116)=eax;
x0=v_d(M32(eax,0));
M32(esp,156)=x0[0];
x0=v_d(M32(esp,96));
x0=S_cvtdq2ps(x0,x0);
eax=M32(ebp,20);
x4=MV(eax,0);
x0=S_addss(x0,x5);
x3=MV(eax,32);
x1=x4;
x0=S_mulss(x0,x6);
x0=S_addss(x0,v_d(M32(ecx,0)));
M32(esp,104)=x0[0];
x0=v_d(M32(esp,12));
x0=S_cvtdq2ps(x0,x0);
x0=S_addss(x0,x5);
x0=S_mulss(x0,x6);
x0=S_addss(x0,v_d(M32(ecx,4)));
M32(esp,108)=x0[0];
x0=v_d(M32(esp,80));
x0=S_cvtdq2ps(x0,x0);
x0=S_addss(x0,x5);
x5=MV(eax,16);
x1=S_shufps(x1,x5,79);
x0=S_mulss(x0,x6);
x0=S_addss(x0,v_d(M32(ecx,8)));
M32(esp,112)=x0[0];
x2=x0;
x1=S_shufps(x1,x1,56);
x2=S_movlhps(x2,x2);
x0=x3;
x2=v_setlo(x2,M64(esp,104));
x0=S_shufps(x0,x3,57);
x2=S_subps(x2,x0);
eax=M32(esp,12);
x5=S_shufps(x5,x3,78);
x7=x2;
x0=x2;
x0=S_shufps(x0,x2,0);
x0=S_mulps(x0,x4);
x7=S_shufps(x7,x2,85);
x7=S_mulps(x7,x1);
x2=S_shufps(x2,x2,170);
x2=S_mulps(x2,x5);
x7=S_addps(x7,x0);
x0=v_d(M32(esp,84));
x0=S_mulss(x0,x6);
x7=S_addps(x7,x2);
M32(esp,84)=x0[0];
x0=v_d(M32(esp,88));
x0=S_mulss(x0,x6);
x2=x7;
x3=x7;
M32(esp,88)=x0[0];
x0=v_d(M32(esp,92));
x0=S_mulss(x0,x6);
x2=S_shufps(x2,x7,170);
x3=S_shufps(x3,x7,85);
M32(esp,92)=x0[0];
x0=v_d(M32(esp,40));
x0=S_mulss(x0,x6);
MV(esp,160)=x7;
MV(esp,192)=x2;
M32(esp,40)=x0[0];
x0=v_d(M32(esp,44));
x0=S_mulss(x0,x6);
MV(esp,176)=x3;
M32(esp,44)=x0[0];
x0=v_d(M32(esp,48));
x0=S_mulss(x0,x6);
M32(esp,48)=x0[0];
x0=v_d(M32(esp,28));
x0=S_mulss(x0,x6);
M32(esp,28)=x0[0];
x0=v_d(M32(esp,32));
x0=S_mulss(x0,x6);
M32(esp,32)=x0[0];
x0=v_d(M32(esp,36));
x0=S_mulss(x0,x6);
M32(esp,36)=x0[0];
{u32 a=eax,b=M32(esp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1cf4dc8;}
L1cf4ab8:;
{u32 t=(esp+8),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
x1=x7;
{u32 t=(esp+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
x0=x2;
M32(esp,24)=x2[0];
x5=x3;
M32(esp,20)=x3[0];
M32(esp,76)=x1[0];
M32(esp,12)=ecx;
L1cf4ae4:;
eax=M32(esp,80);
edx=eax;
{u32 a=edx,b=M32(esp,60);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,96);
M32(esp,56)=eax;
if(((i32)fa>(i32)fb)){goto L1cf4d65;}
L1cf4afc:;
ecx=M32(esp,100);
x4=x0;
x3=x5;
M32(esp,64)=x4[0];
x2=x1;
M32(esp,68)=x3[0];
M32(esp,72)=x2[0];

L1cf4b20:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1cf4cf5;}
L1cf4b28:;
eax=eax+M32(esp,12);
ecx=M32(ebp,8);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+0x4014u;
eax=eax+edx;
eax=eax+ecx;
M32(esp,16)=eax;
eax=M32(esp,100);
eax=eax-edx;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,52)=eax;

L1cf4b50:;
x1=x2;
x0=x3;
x0=S_mulss(x0,x3);
x1=S_mulss(x1,x2);
x1=S_addss(x1,x0);
x0=x4;
x0=S_mulss(x0,x4);
x1=S_addss(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1cf4b83;}
L1cf4b7d:;
x0=S_sqrtsd(x0,x0);
goto L1cf4b88;
L1cf4b83:;
g_x0=x0;CP(0x1cf4b88)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1cf4b88:;
eax=M32(ebp,28);
ecx=(esp+108);
x1=v_d(M32(0x398fc00u,0));
edx=(esp+112);
x0=S_cvtsd2ss(x0,x0);
x7=(V){0,0,0,0};
x0=S_subss(x0,v_d(M32(eax,0)));
eax=(esp+152);
x0=S_mulss(x0,v_d(M32(0x398fae0u,0)));
x1=S_subss(x1,x0);
{double a=v_f(x1),b=MF(edi,0);da=a;db=b;}
M32(esp,104)=x1[0];
M32(esp,108)=x1[0];
if((!(da>db))){eax=ecx;}
M32(esp,112)=x1[0];
{double a=v_f(x1),b=MF(esi,0);da=a;db=b;}
ecx=(esp+104);
x3=v_d(M32(eax,0));
eax=(esp+148);
if((!(da>db))){eax=ecx;}
ecx=(esp+156);
x0=v_d(M32(eax,0));
eax=M32(esp,116);
{double a=v_f(x1),b=MF(eax,0);da=a;db=b;}
if((!(da>db))){ecx=edx;}
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
x2=v_d(M32(ecx,0));
if((da>db)){goto L1cf4c0a;}
L1cf4c04:;
x1=v_ss(x1,x7);
goto L1cf4c0e;
L1cf4c0a:;
x1=v_ss(x1,x0);
L1cf4c0e:;
{double a=v_f(x3),b=v_f(x7);da=a;db=b;}
if((da>db)){goto L1cf4c19;}
L1cf4c13:;
x0=v_ss(x0,x7);
goto L1cf4c1d;
L1cf4c19:;
x0=v_ss(x0,x3);
L1cf4c1d:;
x1=S_mulss(x1,x0);
{double a=v_f(x2),b=v_f(x7);da=a;db=b;}
if((da>db)){goto L1cf4c2c;}
L1cf4c26:;
x0=v_ss(x0,x7);
goto L1cf4c30;
L1cf4c2c:;
x0=v_ss(x0,x2);
L1cf4c30:;
eax=M32(esp,16);
ecx=0xffu;
eax=M8(eax-0x4000u,0);
x1=S_mulss(x1,x0);
x2=v_d(M32(esp,72));
x3=v_d(M32(esp,68));
x1=S_mulss(x1,v_d(M32(esp,120)));
x4=v_d(M32(esp,64));
x2=S_addss(x2,v_d(M32(esp,84)));
edx=S_tt(v_f(x1));
x3=S_addss(x3,v_d(M32(esp,88)));
eax=eax+edx;
M32(esp,72)=x2[0];
ecx=ecx-eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
eax=M32(esp,16);
x4=S_addss(x4,v_d(M32(esp,92)));
M32(esp,68)=x3[0];
M8(eax-0x4000u,0)=(u8)ecx;
ecx=0xffu;
eax=M8(eax,0);
eax=eax+edx;
M32(esp,64)=x4[0];
ecx=ecx-eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
eax=M32(esp,16);
M8(eax,0)=(u8)ecx;
ecx=0xffu;
eax=M8(eax,16384);
eax=eax+edx;
ecx=ecx-eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
eax=M32(esp,16);
M8(eax,16384)=(u8)ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 t=(esp+52);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esp,16)=eax;
if((fa!=fb)){goto L1cf4b50;}
L1cf4cdd:;
x1=v_d(M32(esp,76));
x5=v_d(M32(esp,20));
eax=M32(esp,56);
edx=M32(esp,96);
ecx=M32(esp,100);
L1cf4cf5:;
x1=S_addss(x1,v_d(M32(esp,28)));
x0=v_d(M32(esp,36));
{u32 a=eax;u32 r=a+1;eax=r;}
x5=S_addss(x5,v_d(M32(esp,32)));
x0=S_addss(x0,v_d(M32(esp,24)));
M32(esp,56)=eax;
x2=x1;
M32(esp,76)=x1[0];
M32(esp,72)=x2[0];
x3=x5;
M32(esp,20)=x5[0];
x4=x0;
M32(esp,24)=x0[0];
M32(esp,64)=x0[0];
M32(esp,68)=x5[0];
{u32 a=eax,b=M32(esp,60);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1cf4b20;}
L1cf4d49:;
x7=MV(esp,160);
x2=MV(esp,192);
ecx=M32(esp,12);
x3=MV(esp,176);
L1cf4d65:;
x1=v_d(M32(esp,40));
ecx=ecx+0x20u;
{u32 t=(esp+8);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x1=S_addss(x1,x7);
x5=v_d(M32(esp,44));
x0=v_d(M32(esp,48));
x5=S_addss(x5,x3);
x0=S_addss(x0,x2);
M32(esp,12)=ecx;
x7=x1;
M32(esp,76)=x1[0];
MV(esp,160)=x7;
x3=x5;
M32(esp,20)=x5[0];
x2=x0;
M32(esp,24)=x0[0];
MV(esp,176)=x3;
MV(esp,192)=x2;
if((fa!=fb)){goto L1cf4ae4;}
L1cf4dc8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;return eax;
}
u32 f_1cf4dd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1cf4dd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x168u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edx=M32(ebp,20);
eax=M32(ebp,16);
ecx=M32(ebp,12);
x0=v_d(M32(edx,16));
M32(esp,40)=x0[0];
x0=v_d(M32(edx,12));
M32(esp,36)=x0[0];
x0=v_d(M32(edx,20));
M32(esp,44)=x0[0];
x0=v_d(M32(edx,28));
x2=v_d(M32(edx,0));
x3=v_d(M32(edx,4));
x4=x2;
M32(esp,28)=x0[0];
x0=v_d(M32(edx,24));
M32(esp,24)=x0[0];
x0=v_d(M32(edx,32));
x5=v_d(M32(edx,8));
M32(esp,32)=x0[0];
x0=x3;
M32(esp,60)=x2[0];
x2=v_d(M32(0x399a940u,0));
x0=S_andps(x0,x2);
M32(esp,68)=x5[0];
x0=S_mulss(x0,v_d(M32(eax,4)));
x4=S_andps(x4,x2);
x4=S_mulss(x4,v_d(M32(eax,0)));
M32(esp,64)=x3[0];
x3=v_d(M32(esp,36));
x4=S_addss(x4,x0);
x6=v_d(M32(edx,40));
x0=x5;
x1=v_d(M32(esp,24));
x5=v_d(M32(0x398fc00u,0));
x0=S_andps(x0,x2);
x0=S_mulss(x0,v_d(M32(eax,8)));
x3=S_andps(x3,x2);
x3=S_mulss(x3,v_d(M32(eax,0)));
x1=S_andps(x1,x2);
x4=S_addss(x4,x0);
x1=S_mulss(x1,v_d(M32(eax,0)));
x7=v_d(M32(edx,44));
x4=S_mulss(x4,x5);
x0=x4;
x0=S_addss(x0,v_d(M32(edx,36)));
M32(esp,56)=x0[0];
x0=v_d(M32(esp,40));
x0=S_andps(x0,x2);
x0=S_mulss(x0,v_d(M32(eax,4)));
x3=S_addss(x3,x0);
x0=v_d(M32(esp,44));
x0=S_andps(x0,x2);
x0=S_mulss(x0,v_d(M32(eax,8)));
x3=S_addss(x3,x0);
x3=S_mulss(x3,x5);
x0=x3;
x0=S_addss(x0,x6);
x6=S_subss(x6,x3);
M32(esp,52)=x0[0];
x0=v_d(M32(esp,28));
x0=S_andps(x0,x2);
x0=S_mulss(x0,v_d(M32(eax,4)));
x6=S_subss(x6,v_d(M32(ecx,4)));
x1=S_addss(x1,x0);
x0=v_d(M32(esp,32));
x0=S_andps(x0,x2);
x0=S_mulss(x0,v_d(M32(eax,8)));
x1=S_addss(x1,x0);
x0=v_d(M32(edx,36));
x0=S_subss(x0,x4);
x4=v_d(M32(0x398fae0u,0));
x6=S_mulss(x6,x4);
x1=S_mulss(x1,x5);
x0=S_subss(x0,v_d(M32(ecx,0)));
x2=x1;
x2=S_addss(x2,x7);
x7=S_subss(x7,x1);
x0=S_mulss(x0,x4);
x7=S_subss(x7,v_d(M32(ecx,8)));
x3=v_d(M32(0x398fe44u,0));
x5=(V){0,0,0,0};
x7=S_mulss(x7,x4);
{double a=v_f(x5),b=v_f(x7);da=a;db=b;}
if((!(da>db))){goto L1cf4f62;}
L1cf4f5e:;
x7=S_subss(x7,x3);
L1cf4f62:;
{double a=v_f(x5),b=v_f(x6);da=a;db=b;}
if((!(da>db))){goto L1cf4f6b;}
L1cf4f67:;
x6=S_subss(x6,x3);
L1cf4f6b:;
{double a=v_f(x5),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1cf4f74;}
L1cf4f70:;
x0=S_subss(x0,x3);
L1cf4f74:;
edx=S_tt(v_f(x0));
esi=0;
edi=0;
M32(esp,20)=esi;
x2=S_subss(x2,v_d(M32(ecx,8)));
x1=v_d(M32(esp,56));
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
x0=v_d(M32(esp,52));
x0=S_subss(x0,v_d(M32(ecx,4)));
if(((i32)fr>0)){esi=edx;}
edx=S_tt(v_f(x6));
M32(esp,72)=esi;
esi=M32(esp,20);
x2=S_mulss(x2,x4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
x0=S_mulss(x0,x4);
if(((i32)fr>0)){edi=edx;}
edx=S_tt(v_f(x7));
M32(esp,16)=edi;
x7=v_d(M32(ecx,0));
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
x1=S_subss(x1,x7);
if(((i32)fr>0)){esi=edx;}
{double a=v_f(x5),b=v_f(x2);da=a;db=b;}
M32(esp,20)=esi;
x1=S_mulss(x1,x4);
if((!(da>db))){goto L1cf4fda;}
L1cf4fd6:;
x2=S_subss(x2,x3);
L1cf4fda:;
{double a=v_f(x5),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1cf4fe3;}
L1cf4fdf:;
x0=S_subss(x0,x3);
L1cf4fe3:;
{double a=v_f(x5),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1cf4fec;}
L1cf4fe8:;
x1=S_subss(x1,x3);
L1cf4fec:;
edx=S_tt(v_f(x1));
esi=0x1fu;
M32(esp,164)=0x3f800000u;
edi=esi;
M32(esp,168)=0x3f800000u;
M32(esp,172)=0x3f800000u;
x1=(V){0,0,0,0};
x3=v_d(M32(eax,8));
x1=S_maxss(x1,v_d(M32(ebp,24)));
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
x3=S_mulss(x3,x4);
if(((i32)fa<(i32)fb)){esi=edx;}
x6=v_d(M32(0x39908ecu,0));
edx=S_tt(v_f(x0));
M32(esp,76)=esi;
esi=0xfu;
M32(esp,160)=x3[0];
{u32 a=edx,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=edx;}
edx=S_tt(v_f(x2));
M32(esp,48)=esi;
esi=(esp+152);
x2=v_d(M32(0x398fe6cu,0));
x0=x2;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=S_minss(x0,x1);
x1=x2;
if(((i32)fa<(i32)fb)){edi=edx;}
edx=(esp+172);
M32(esp,92)=edi;
edi=(esp+156);
x1=S_subss(x1,x0);
x0=v_d(M32(eax,0));
x0=S_mulss(x0,x4);
x1=S_mulss(x1,v_d(M32(0x3990c88u,0)));
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
M32(esp,148)=x1[0];
x1=v_d(M32(eax,4));
eax=(esp+164);
x1=S_mulss(x1,x4);
if((!(da>db))){esi=eax;}
eax=(esp+168);
M32(esp,152)=x0[0];
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
M32(esp,156)=x1[0];
x1=v_d(M32(0x398fc00u,0));
if((!(da>db))){edi=eax;}
eax=(esp+160);
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
if((!(da>db))){eax=edx;}
M32(esp,188)=eax;
x0=v_d(M32(eax,0));
M32(esp,184)=x0[0];
x0=v_d(M32(esp,72));
x0=S_cvtdq2ps(x0,x0);
x0=S_addss(x0,x1);
x0=S_mulss(x0,x6);
x0=S_addss(x0,x7);
M32(esp,108)=x0[0];
x0=v_d(M32(esp,16));
x0=S_cvtdq2ps(x0,x0);
x0=S_addss(x0,x1);
x0=S_mulss(x0,x6);
x0=S_addss(x0,v_d(M32(ecx,4)));
M32(esp,112)=x0[0];
x0=v_d(M32(esp,20));
x0=S_cvtdq2ps(x0,x0);
x0=S_addss(x0,x1);
x0=S_mulss(x0,x6);
x0=S_addss(x0,v_d(M32(ecx,8)));
ecx=M32(ebp,20);
x4=MV(ecx,0);
x5=MV(ecx,16);
x3=MV(ecx,32);
x2=x0;
M32(esp,116)=x0[0];
x1=x4;
x2=S_movlhps(x2,x2);
x2=v_setlo(x2,M64(esp,108));
x0=x3;
x1=S_shufps(x1,x5,79);
x0=S_shufps(x0,x3,57);
esp=esp-0xcu;
x2=S_subps(x2,x0);
x1=S_shufps(x1,x1,56);
x5=S_shufps(x5,x3,78);
edx=esp;
eax=M32(esp,196);
x7=x2;
x0=x2;
x0=S_shufps(x0,x2,0);
x0=S_mulps(x0,x4);
x7=S_shufps(x7,x2,85);
x7=S_mulps(x7,x1);
x2=S_shufps(x2,x2,170);
x2=S_mulps(x2,x5);
x7=S_addps(x7,x0);
x1=v_d(M32(edi,0));
x7=S_addps(x7,x2);
x0=x7;
MV(esp,220)=x7;
x0=S_shufps(x0,x7,170);
MV(esp,204)=x0;
x0=x7;
x0=S_shufps(x0,x7,85);
MV(esp,236)=x0;
x0=v_d(M32(esp,72));
x0=S_mulss(x0,x6);
M32(esp,72)=x0[0];
x0=v_d(M32(esp,76));
x0=S_mulss(x0,x6);
M32(esp,76)=x0[0];
x0=v_d(M32(esp,80));
x0=S_mulss(x0,x6);
M32(esp,80)=x0[0];
x0=v_d(M32(esp,48));
x0=S_mulss(x0,x6);
M32(esp,48)=x0[0];
x0=v_d(M32(esp,52));
x0=S_mulss(x0,x6);
M32(esp,52)=x0[0];
x0=v_d(M32(esp,56));
x0=S_mulss(x0,x6);
M32(esp,56)=x0[0];
x0=v_d(M32(esp,36));
x0=S_mulss(x0,x6);
M32(esp,36)=x0[0];
x0=v_d(M32(esp,40));
x0=S_mulss(x0,x6);
M32(esp,40)=x0[0];
x0=v_d(M32(esp,44));
x0=S_mulss(x0,x6);
M32(esp,44)=x0[0];
x0=(V){0,0,0,0};
MV(esp,296)=x0;
MV(esp,312)=x0;
x0=v_d(M32(esi,0));
x0=S_unpcklps(x0,x1);
M64(edx,0)=v_lo64(x0);
M32(edx,8)=eax;
edx=(esp+260);
M64(esp,188)=v_lo64(x0);
CP(0x1cf52a7)g_esp=esp;eax=f_1cefcf0(ecx,edx);esp+=4;
eax=M32(esp,28);
esp=esp+0xcu;
edx=M32(esp,48);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1cf57cc;}
L1cf52ba:;
x2=v_d(M32(esp,192));
ecx=eax;
x1=v_d(M32(esp,224));
edx=edx-eax;
x0=v_d(M32(esp,208));
x6=MV(esp,260);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
x7=MV(esp,248);
M32(esp,48)=edx;
x3=MV(esp,192);
edx=M32(esp,92);
M32(esp,104)=x2[0];
M32(esp,100)=x1[0];
M32(esp,96)=x0[0];
M32(esp,16)=ecx;
L1cf5313:;
eax=M32(esp,20);
M32(esp,56)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1cf5764;}
L1cf5323:;
ecx=M32(esp,72);
x5=x2;
edx=M32(esp,76);
x4=x1;
x3=x0;
M32(esp,80)=x5[0];
M32(esp,84)=x4[0];
M32(esp,88)=x3[0];
L1cf5346:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1cf5706;}
L1cf534e:;
eax=eax+M32(esp,16);
x1=x7;
edx=M32(ebp,8);
x0=v_d(M32(esp,276));
edx=edx+0x4014u;
x1=S_unpcklps(x1,x6);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x2=x1;
x1=S_shufps(x1,x6,244);
eax=eax+ecx;
eax=eax+edx;
MV(esp,336)=x1;
x1=MV(esp,248);
M32(esp,120)=eax;
eax=M32(esp,76);
x2=S_shufps(x2,x0,78);
eax=eax-ecx;
x0=v_d(M32(esp,280));
{u32 a=eax;u32 r=a+1;eax=r;}
x1=S_unpckhps(x1,x6);
x1=S_shufps(x1,x0,68);
M32(esp,128)=0x3f800000u;
M32(esp,136)=0x3f800000u;
M32(esp,144)=0x3f800000u;
MV(esp,320)=x2;
MV(esp,352)=x1;
M32(esp,52)=eax;

L1cf53e0:;
eax=M32(ebp,28);
x1=x3;
x1=S_mulss(x1,x3);
x0=x4;
x0=S_mulss(x0,x4);
x1=S_mulss(x1,v_d(M32(eax,12)));
x0=S_mulss(x0,v_d(M32(eax,16)));
x1=S_addss(x1,x0);
x0=x5;
x0=S_mulss(x0,x5);
x0=S_mulss(x0,v_d(M32(eax,20)));
x1=S_addss(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1cf5425;}
L1cf541f:;
x0=S_sqrtsd(x0,x0);
goto L1cf542a;
L1cf5425:;
g_x0=x0;CP(0x1cf542a)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1cf542a:;
eax=M32(ebp,28);
ecx=(esp+108);
x4=v_d(M32(0x398fae0u,0));
x1=(V){0,0,0,0};
x5=v_d(M32(0x398fc00u,0));
x1=S_cvtsd2ss(x1,x0);
x2=x5;
x3=x5;
x1=S_subss(x1,v_d(M32(0x398fe6cu,0)));
x0=x1;
x0=S_mulss(x0,v_d(M32(eax,0)));
x0=S_mulss(x0,x4);
x2=S_subss(x2,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(eax,4)));
x1=S_mulss(x1,v_d(M32(eax,8)));
eax=(esp+176);
{double a=v_f(x2),b=MF(esi,0);da=a;db=b;}
x0=S_mulss(x0,x4);
x1=S_mulss(x1,x4);
if((!(da>db))){eax=ecx;}
x3=S_subss(x3,x0);
M32(esp,108)=x2[0];
x5=S_subss(x5,x1);
x1=(V){0,0,0,0};
M32(esp,112)=x3[0];
M32(esp,116)=x5[0];
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1cf54b3;}
L1cf54ad:;
x7=v_ss(x7,x1);
goto L1cf54b7;
L1cf54b3:;
x7=v_ss(x7,x0);
L1cf54b7:;
eax=(esp+180);
ecx=(esp+112);
{double a=v_f(x3),b=MF(edi,0);da=a;db=b;}
if((!(da>db))){eax=ecx;}
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1cf54d7;}
L1cf54d1:;
x6=v_ss(x6,x1);
goto L1cf54db;
L1cf54d7:;
x6=v_ss(x6,x0);
L1cf54db:;
eax=M32(esp,188);
ecx=(esp+184);
edx=(esp+116);
{double a=v_f(x5),b=MF(eax,0);da=a;db=b;}
if((!(da>db))){ecx=edx;}
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1cf5502;}
L1cf54fc:;
x4=v_ss(x4,x1);
goto L1cf5506;
L1cf5502:;
x4=v_ss(x4,x0);
L1cf5506:;
ecx=(esp+128);
eax=(esp+124);
x2=S_addss(x2,v_d(M32(esp,284)));
x1=v_d(M32(0x398fe6cu,0));
x3=S_addss(x3,v_d(M32(esp,288)));
x5=S_addss(x5,v_d(M32(esp,292)));
x2=S_mulss(x2,v_d(M32(esp,300)));
x3=S_mulss(x3,v_d(M32(esp,304)));
x5=S_mulss(x5,v_d(M32(esp,308)));
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
M32(esp,124)=x2[0];
M32(esp,132)=x3[0];
if((!(da>db))){eax=ecx;}
M32(esp,140)=x5[0];
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
ecx=(esp+136);
x2=v_d(M32(eax,0));
eax=(esp+132);
if((!(da>db))){eax=ecx;}
ecx=(esp+144);
{double a=v_f(x1),b=v_f(x5);da=a;db=b;}
x0=v_d(M32(eax,0));
x5=(V){0,0,0,0};
eax=(esp+140);
if((!(da>db))){eax=ecx;}
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
x1=v_d(M32(eax,0));
if((da>db)){goto L1cf55af;}
L1cf55a9:;
x3=v_ss(x3,x5);
goto L1cf55b3;
L1cf55af:;
x3=v_ss(x3,x0);
L1cf55b3:;
x0=x4;
x0=S_mulss(x0,x7);
{double a=v_f(x2),b=v_f(x5);da=a;db=b;}
x3=S_mulss(x3,x0);
x3=S_shufps(x3,x3,0);
x3=S_mulps(x3,MV(esp,320));
if((da>db)){goto L1cf55d5;}
L1cf55cf:;
x0=v_ss(x0,x5);
goto L1cf55d9;
L1cf55d5:;
x0=v_ss(x0,x2);
L1cf55d9:;
x4=S_mulss(x4,x6);
x0=S_mulss(x0,x4);
{double a=v_f(x1),b=v_f(x5);da=a;db=b;}
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,MV(esp,336));
x3=S_addps(x3,x0);
if((da>db)){goto L1cf55fb;}
L1cf55f5:;
x0=v_ss(x0,x5);
goto L1cf55ff;
L1cf55fb:;
x0=v_ss(x0,x1);
L1cf55ff:;
x2=v_d(M32(esp,148));
edx=M32(esp,120);
x6=S_mulss(x6,x7);
x4=v_d(M32(esp,84));
eax=M8(edx-0x4000u,0);
x0=S_mulss(x0,x6);
x5=v_d(M32(esp,80));
x4=S_addss(x4,v_d(M32(esp,64)));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,MV(esp,352));
x5=S_addss(x5,v_d(M32(esp,68)));
M32(esp,84)=x4[0];
x3=S_addps(x3,x0);
M32(esp,80)=x5[0];
x1=x3;
x0=x3;
x1=S_shufps(x1,x3,170);
x0=S_shufps(x0,x3,85);
x3=S_mulss(x3,x2);
x0=S_mulss(x0,x2);
ecx=S_tt(v_f(x3));
x3=v_d(M32(esp,88));
eax=eax+ecx;
x1=S_mulss(x1,x2);
ecx=0xffu;
ecx=ecx-eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
eax=M8(edx,0);
M8(edx-0x4000u,0)=(u8)ecx;
ecx=S_tt(v_f(x0));
x3=S_addss(x3,v_d(M32(esp,60)));
eax=eax+ecx;
ecx=0xffu;
ecx=ecx-eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
eax=M8(edx,16384);
M8(edx,0)=(u8)ecx;
ecx=S_tt(v_f(x1));
M32(esp,88)=x3[0];
eax=eax+ecx;
ecx=0xffu;
ecx=ecx-eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
M8(edx,16384)=(u8)ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 t=(esp+52);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esp,120)=edx;
if((fa!=fb)){goto L1cf53e0;}
L1cf56d8:;
x0=v_d(M32(esp,96));
x1=v_d(M32(esp,100));
x2=v_d(M32(esp,104));
x6=MV(esp,260);
eax=M32(esp,56);
x7=MV(esp,248);
ecx=M32(esp,72);
edx=M32(esp,76);
L1cf5706:;
x0=S_addss(x0,v_d(M32(esp,24)));
x1=S_addss(x1,v_d(M32(esp,28)));
x2=S_addss(x2,v_d(M32(esp,32)));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,56)=eax;
x3=x0;
M32(esp,96)=x0[0];
x4=x1;
M32(esp,100)=x1[0];
x5=x2;
M32(esp,104)=x2[0];
M32(esp,80)=x2[0];
M32(esp,84)=x1[0];
M32(esp,88)=x3[0];
{u32 a=eax,b=M32(esp,92);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1cf5346;}
L1cf5754:;
x3=MV(esp,192);
ecx=M32(esp,16);
edx=M32(esp,92);
L1cf5764:;
x0=v_d(M32(esp,208));
x2=x3;
x1=v_d(M32(esp,224));
ecx=ecx+0x20u;
{u32 t=(esp+48);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x2=S_addss(x2,v_d(M32(esp,44)));
x0=S_addss(x0,v_d(M32(esp,36)));
x1=S_addss(x1,v_d(M32(esp,40)));
M32(esp,16)=ecx;
x3=x2;
M32(esp,104)=x2[0];
M32(esp,96)=x0[0];
M32(esp,208)=x0[0];
M32(esp,100)=x1[0];
M32(esp,224)=x1[0];
MV(esp,192)=x3;
if((fa!=fb)){goto L1cf5313;}
L1cf57cc:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;return eax;
}
u32 f_1cf57e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1cf57e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0xc8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=M32(ebp,20);
eax=M32(ebp,16);
x5=v_d(M32(0x398fc00u,0));
x2=v_d(M32(ecx,16));
x0=v_d(M32(ecx,0));
x1=v_d(M32(ecx,4));
x4=x0;
x3=v_d(M32(ecx,8));
M32(esp,44)=x2[0];
x2=v_d(M32(ecx,12));
M32(esp,84)=x0[0];
x0=x1;
M32(esp,40)=x2[0];
x2=v_d(M32(ecx,20));
M32(esp,48)=x2[0];
x2=v_d(M32(ecx,28));
M32(esp,32)=x2[0];
x2=v_d(M32(ecx,24));
M32(esp,28)=x2[0];
x2=v_d(M32(ecx,32));
M32(esp,36)=x2[0];
x2=v_d(M32(0x399a940u,0));
x0=S_andps(x0,x2);
x7=v_d(M32(ecx,36));
x0=S_mulss(x0,v_d(M32(eax,4)));
x4=S_andps(x4,x2);
x4=S_mulss(x4,v_d(M32(eax,0)));
M32(esp,92)=x3[0];
x6=v_d(M32(ecx,40));
x4=S_addss(x4,x0);
M32(esp,88)=x1[0];
x0=x3;
x1=v_d(M32(esp,28));
x0=S_andps(x0,x2);
x3=v_d(M32(esp,44));
x0=S_mulss(x0,v_d(M32(eax,8)));
x3=S_andps(x3,x2);
x3=S_mulss(x3,v_d(M32(eax,4)));
x1=S_andps(x1,x2);
x4=S_addss(x4,x0);
x1=S_mulss(x1,v_d(M32(eax,0)));
x4=S_mulss(x4,x5);
x0=x4;
x0=S_addss(x0,x7);
x7=S_subss(x7,x4);
M32(esp,52)=x0[0];
x0=v_d(M32(esp,40));
x4=x7;
x0=S_andps(x0,x2);
x0=S_mulss(x0,v_d(M32(eax,0)));
x3=S_addss(x3,x0);
x0=v_d(M32(esp,48));
x0=S_andps(x0,x2);
x0=S_mulss(x0,v_d(M32(eax,8)));
x3=S_addss(x3,x0);
x3=S_mulss(x3,x5);
x0=x3;
x0=S_addss(x0,x6);
x6=S_subss(x6,x3);
M32(esp,24)=x0[0];
x0=v_d(M32(esp,32));
x0=S_andps(x0,x2);
x0=S_mulss(x0,v_d(M32(eax,4)));
x1=S_addss(x1,x0);
x0=v_d(M32(esp,36));
x0=S_andps(x0,x2);
x0=S_mulss(x0,v_d(M32(eax,8)));
x1=S_addss(x1,x0);
x0=v_d(M32(ecx,44));
ecx=M32(ebp,12);
x4=S_subss(x4,v_d(M32(ecx,0)));
x1=S_mulss(x1,x5);
x2=x1;
x2=S_addss(x2,x0);
M32(esp,20)=x2[0];
x2=v_d(M32(ecx,8));
M32(esp,56)=x2[0];
x2=v_d(M32(0x398fae0u,0));
x4=S_mulss(x4,x2);
x6=S_subss(x6,v_d(M32(ecx,4)));
x0=S_subss(x0,x1);
x7=(V){0,0,0,0};
x1=v_d(M32(0x398fe44u,0));
x6=S_mulss(x6,x2);
x0=S_subss(x0,v_d(M32(esp,56)));
x0=S_mulss(x0,x2);
{double a=v_f(x7),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1cf5986;}
L1cf5982:;
x0=S_subss(x0,x1);
L1cf5986:;
{double a=v_f(x7),b=v_f(x6);da=a;db=b;}
if((!(da>db))){goto L1cf598f;}
L1cf598b:;
x6=S_subss(x6,x1);
L1cf598f:;
{double a=v_f(x7),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto L1cf5998;}
L1cf5994:;
x4=S_subss(x4,x1);
L1cf5998:;
x1=v_d(M32(esp,20));
esi=0;
x1=S_subss(x1,v_d(M32(ecx,8)));
edx=S_tt(v_f(x4));
edi=0;
x3=v_d(M32(esp,52));
x3=S_subss(x3,v_d(M32(ecx,0)));
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
x4=v_d(M32(0x398fe44u,0));
x1=S_mulss(x1,x2);
if(((i32)fr>0)){esi=edx;}
edx=S_tt(v_f(x6));
M32(esp,96)=esi;
esi=0x0u;
x3=S_mulss(x3,x2);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){edi=edx;}
edx=S_tt(v_f(x0));
M32(esp,12)=edi;
x0=v_d(M32(esp,24));
x0=S_subss(x0,v_d(M32(ecx,4)));
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){esi=edx;}
{double a=v_f(x7),b=v_f(x1);da=a;db=b;}
M32(esp,80)=esi;
x0=S_mulss(x0,x2);
if((!(da>db))){goto L1cf5a05;}
L1cf5a01:;
x1=S_subss(x1,x4);
L1cf5a05:;
{double a=v_f(x7),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1cf5a0e;}
L1cf5a0a:;
x0=S_subss(x0,x4);
L1cf5a0e:;
{double a=v_f(x7),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L1cf5a17;}
L1cf5a13:;
x3=S_subss(x3,x4);
L1cf5a17:;
edx=S_tt(v_f(x3));
esi=0x1fu;
M32(esp,8)=0xfu;
edi=esi;
M32(esp,136)=0x3f800000u;
M32(esp,140)=0x3f800000u;
M32(esp,144)=0x3f800000u;
x3=v_d(M32(0x398fe6cu,0));
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
x4=v_d(M32(eax,8));
x4=S_mulss(x4,x2);
if(((i32)fa<(i32)fb)){esi=edx;}
x6=v_d(M32(0x39908ecu,0));
edx=S_tt(v_f(x0));
M32(esp,100)=esi;
esi=M32(esp,8);
x0=x3;
M32(esp,132)=x4[0];
{u32 a=edx,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=edx;}
edx=S_tt(v_f(x1));
M32(esp,8)=esi;
esi=(esp+124);
x1=(V){0,0,0,0};
x1=S_maxss(x1,v_d(M32(ebp,24)));
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=edx;}
edx=(esp+144);
M32(esp,60)=edi;
edi=(esp+128);
x0=S_minss(x0,x1);
x1=x3;
x1=S_subss(x1,x0);
x0=v_d(M32(eax,0));
x0=S_mulss(x0,x2);
x1=S_mulss(x1,v_d(M32(0x3990c88u,0)));
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
M32(esp,120)=x1[0];
x1=v_d(M32(eax,4));
eax=(esp+136);
x1=S_mulss(x1,x2);
if((!(da>db))){esi=eax;}
eax=(esp+140);
M32(esp,124)=x0[0];
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
M32(esp,128)=x1[0];
x0=v_d(M32(esi,0));
if((!(da>db))){edi=eax;}
M32(esp,148)=x0[0];
{double a=v_f(x3),b=v_f(x4);da=a;db=b;}
eax=(esp+132);
x0=v_d(M32(edi,0));
M32(esp,152)=x0[0];
if((!(da>db))){eax=edx;}
M32(esp,116)=eax;
x0=v_d(M32(eax,0));
M32(esp,156)=x0[0];
x0=v_d(M32(esp,96));
x0=S_cvtdq2ps(x0,x0);
eax=M32(ebp,20);
x4=MV(eax,0);
x0=S_addss(x0,x5);
x3=MV(eax,32);
x1=x4;
x0=S_mulss(x0,x6);
x0=S_addss(x0,v_d(M32(ecx,0)));
M32(esp,104)=x0[0];
x0=v_d(M32(esp,12));
x0=S_cvtdq2ps(x0,x0);
x0=S_addss(x0,x5);
x0=S_mulss(x0,x6);
x0=S_addss(x0,v_d(M32(ecx,4)));
M32(esp,108)=x0[0];
x0=v_d(M32(esp,80));
x0=S_cvtdq2ps(x0,x0);
x0=S_addss(x0,x5);
x5=MV(eax,16);
x1=S_shufps(x1,x5,79);
x0=S_mulss(x0,x6);
x0=S_addss(x0,v_d(M32(ecx,8)));
M32(esp,112)=x0[0];
x2=x0;
x1=S_shufps(x1,x1,56);
x2=S_movlhps(x2,x2);
x0=x3;
x2=v_setlo(x2,M64(esp,104));
x0=S_shufps(x0,x3,57);
x2=S_subps(x2,x0);
eax=M32(esp,12);
x5=S_shufps(x5,x3,78);
x7=x2;
x0=x2;
x0=S_shufps(x0,x2,0);
x0=S_mulps(x0,x4);
x7=S_shufps(x7,x2,85);
x7=S_mulps(x7,x1);
x2=S_shufps(x2,x2,170);
x2=S_mulps(x2,x5);
x7=S_addps(x7,x0);
x0=v_d(M32(esp,84));
x0=S_mulss(x0,x6);
x7=S_addps(x7,x2);
M32(esp,84)=x0[0];
x0=v_d(M32(esp,88));
x0=S_mulss(x0,x6);
x2=x7;
x3=x7;
M32(esp,88)=x0[0];
x0=v_d(M32(esp,92));
x0=S_mulss(x0,x6);
x2=S_shufps(x2,x7,170);
x3=S_shufps(x3,x7,85);
M32(esp,92)=x0[0];
x0=v_d(M32(esp,40));
x0=S_mulss(x0,x6);
MV(esp,160)=x7;
MV(esp,192)=x2;
M32(esp,40)=x0[0];
x0=v_d(M32(esp,44));
x0=S_mulss(x0,x6);
MV(esp,176)=x3;
M32(esp,44)=x0[0];
x0=v_d(M32(esp,48));
x0=S_mulss(x0,x6);
M32(esp,48)=x0[0];
x0=v_d(M32(esp,28));
x0=S_mulss(x0,x6);
M32(esp,28)=x0[0];
x0=v_d(M32(esp,32));
x0=S_mulss(x0,x6);
M32(esp,32)=x0[0];
x0=v_d(M32(esp,36));
x0=S_mulss(x0,x6);
M32(esp,36)=x0[0];
{u32 a=eax,b=M32(esp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1cf5fff;}
L1cf5ca7:;
{u32 t=(esp+8),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
x1=x7;
{u32 t=(esp+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
x0=x2;
M32(esp,24)=x2[0];
x5=x3;
M32(esp,20)=x3[0];
M32(esp,76)=x1[0];
M32(esp,12)=ecx;
L1cf5cd3:;
eax=M32(esp,80);
edx=eax;
{u32 a=edx,b=M32(esp,60);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,96);
M32(esp,56)=eax;
if(((i32)fa>(i32)fb)){goto L1cf5f9c;}
L1cf5ceb:;
ecx=M32(esp,100);
x4=x0;
x3=x5;
M32(esp,64)=x4[0];
x2=x1;
M32(esp,68)=x3[0];
M32(esp,72)=x2[0];

L1cf5d10:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1cf5f2c;}
L1cf5d18:;
eax=eax+M32(esp,12);
ecx=M32(ebp,8);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+0x4014u;
eax=eax+edx;
eax=eax+ecx;
M32(esp,16)=eax;
eax=M32(esp,100);
eax=eax-edx;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,52)=eax;

L1cf5d40:;
eax=M32(ebp,28);
x1=x3;
x1=S_mulss(x1,x3);
x0=x2;
x0=S_mulss(x0,x2);
x1=S_mulss(x1,v_d(M32(eax,16)));
x0=S_mulss(x0,v_d(M32(eax,12)));
x1=S_addss(x1,x0);
x0=x4;
x0=S_mulss(x0,x4);
x0=S_mulss(x0,v_d(M32(eax,20)));
x1=S_addss(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1cf5d85;}
L1cf5d7f:;
x0=S_sqrtsd(x0,x0);
goto L1cf5d8a;
L1cf5d85:;
g_x0=x0;CP(0x1cf5d8a)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1cf5d8a:;
eax=M32(ebp,28);
ecx=(esp+108);
x3=v_d(M32(0x398fae0u,0));
edx=(esp+112);
x4=v_d(M32(0x398fc00u,0));
x2=(V){0,0,0,0};
x2=S_cvtsd2ss(x2,x0);
x5=x4;
x1=x4;
x2=S_subss(x2,v_d(M32(0x398fe6cu,0)));
x7=(V){0,0,0,0};
x0=x2;
x0=S_mulss(x0,v_d(M32(eax,0)));
x0=S_mulss(x0,x3);
x5=S_subss(x5,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(eax,4)));
x2=S_mulss(x2,v_d(M32(eax,8)));
eax=(esp+152);
x0=S_mulss(x0,x3);
x2=S_mulss(x2,x3);
x1=S_subss(x1,x0);
M32(esp,104)=x5[0];
x4=S_subss(x4,x2);
{double a=v_f(x1),b=MF(edi,0);da=a;db=b;}
M32(esp,108)=x1[0];
M32(esp,112)=x4[0];
if((!(da>db))){eax=ecx;}
ecx=(esp+104);
{double a=v_f(x5),b=MF(esi,0);da=a;db=b;}
x3=v_d(M32(eax,0));
eax=(esp+148);
if((!(da>db))){eax=ecx;}
ecx=(esp+156);
x0=v_d(M32(eax,0));
eax=M32(esp,116);
{double a=v_f(x4),b=MF(eax,0);da=a;db=b;}
if((!(da>db))){ecx=edx;}
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
x2=v_d(M32(ecx,0));
if((da>db)){goto L1cf5e41;}
L1cf5e3b:;
x1=v_ss(x1,x7);
goto L1cf5e45;
L1cf5e41:;
x1=v_ss(x1,x0);
L1cf5e45:;
{double a=v_f(x3),b=v_f(x7);da=a;db=b;}
if((da>db)){goto L1cf5e50;}
L1cf5e4a:;
x0=v_ss(x0,x7);
goto L1cf5e54;
L1cf5e50:;
x0=v_ss(x0,x3);
L1cf5e54:;
x1=S_mulss(x1,x0);
{double a=v_f(x2),b=v_f(x7);da=a;db=b;}
if((da>db)){goto L1cf5e63;}
L1cf5e5d:;
x0=v_ss(x0,x7);
goto L1cf5e67;
L1cf5e63:;
x0=v_ss(x0,x2);
L1cf5e67:;
eax=M32(esp,16);
ecx=0xffu;
eax=M8(eax-0x4000u,0);
x1=S_mulss(x1,x0);
x2=v_d(M32(esp,72));
x3=v_d(M32(esp,68));
x1=S_mulss(x1,v_d(M32(esp,120)));
x2=S_addss(x2,v_d(M32(esp,84)));
x3=S_addss(x3,v_d(M32(esp,88)));
edx=S_tt(v_f(x1));
x4=v_d(M32(esp,64));
eax=eax+edx;
M32(esp,72)=x2[0];
ecx=ecx-eax;
M32(esp,68)=x3[0];
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
eax=M32(esp,16);
M8(eax-0x4000u,0)=(u8)ecx;
ecx=0xffu;
eax=M8(eax,0);
eax=eax+edx;
ecx=ecx-eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
eax=M32(esp,16);
M8(eax,0)=(u8)ecx;
ecx=0xffu;
eax=M8(eax,16384);
eax=eax+edx;
ecx=ecx-eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
eax=M32(esp,16);
M8(eax,16384)=(u8)ecx;
x4=S_addss(x4,v_d(M32(esp,92)));
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 t=(esp+52);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esp,16)=eax;
M32(esp,64)=x4[0];
if((fa!=fb)){goto L1cf5d40;}
L1cf5f14:;
x1=v_d(M32(esp,76));
x5=v_d(M32(esp,20));
eax=M32(esp,56);
edx=M32(esp,96);
ecx=M32(esp,100);
L1cf5f2c:;
x1=S_addss(x1,v_d(M32(esp,28)));
x0=v_d(M32(esp,36));
{u32 a=eax;u32 r=a+1;eax=r;}
x5=S_addss(x5,v_d(M32(esp,32)));
x0=S_addss(x0,v_d(M32(esp,24)));
M32(esp,56)=eax;
x2=x1;
M32(esp,76)=x1[0];
M32(esp,72)=x2[0];
x3=x5;
M32(esp,20)=x5[0];
x4=x0;
M32(esp,24)=x0[0];
M32(esp,64)=x0[0];
M32(esp,68)=x5[0];
{u32 a=eax,b=M32(esp,60);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1cf5d10;}
L1cf5f80:;
x7=MV(esp,160);
x2=MV(esp,192);
ecx=M32(esp,12);
x3=MV(esp,176);
L1cf5f9c:;
x1=v_d(M32(esp,40));
ecx=ecx+0x20u;
{u32 t=(esp+8);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x1=S_addss(x1,x7);
x5=v_d(M32(esp,44));
x0=v_d(M32(esp,48));
x5=S_addss(x5,x3);
x0=S_addss(x0,x2);
M32(esp,12)=ecx;
x7=x1;
M32(esp,76)=x1[0];
MV(esp,160)=x7;
x3=x5;
M32(esp,20)=x5[0];
x2=x0;
M32(esp,24)=x0[0];
MV(esp,176)=x3;
MV(esp,192)=x2;
if((fa!=fb)){goto L1cf5cd3;}
L1cf5fff:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;return eax;
}
u32 f_1cf6010(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1cf6010:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x168u;
ecx=M32(ebp,20);
eax=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
x0=v_d(M32(ecx,16));
M32(esp,40)=x0[0];
x0=v_d(M32(ecx,12));
M32(esp,36)=x0[0];
x0=v_d(M32(ecx,20));
x1=v_d(M32(ecx,0));
x2=v_d(M32(ecx,4));
x3=x1;
M32(esp,44)=x0[0];
x0=v_d(M32(ecx,28));
M32(esp,28)=x0[0];
x0=v_d(M32(ecx,24));
x4=v_d(M32(ecx,8));
M32(esp,24)=x0[0];
x0=v_d(M32(ecx,32));
M32(esp,32)=x0[0];
x0=x2;
M32(esp,60)=x1[0];
x1=v_d(M32(0x399a940u,0));
x0=S_andps(x0,x1);
x6=v_d(M32(ecx,36));
x0=S_mulss(x0,v_d(M32(eax,4)));
x3=S_andps(x3,x1);
x3=S_mulss(x3,v_d(M32(eax,0)));
M32(esp,64)=x2[0];
x2=v_d(M32(esp,36));
x3=S_addss(x3,x0);
x5=v_d(M32(ecx,44));
x0=x4;
M32(esp,68)=x4[0];
x0=S_andps(x0,x1);
x4=v_d(M32(ecx,40));
x0=S_mulss(x0,v_d(M32(eax,8)));
x2=S_andps(x2,x1);
ecx=M32(ebp,12);
x2=S_mulss(x2,v_d(M32(eax,0)));
x3=S_addss(x3,x0);
x3=S_mulss(x3,v_d(M32(0x398fc00u,0)));
x0=x3;
x0=S_addss(x0,x6);
x6=S_subss(x6,x3);
x3=v_d(M32(0x398fae0u,0));
M32(esp,56)=x0[0];
x0=v_d(M32(esp,40));
x0=S_andps(x0,x1);
x0=S_mulss(x0,v_d(M32(eax,4)));
x6=S_subss(x6,v_d(M32(ecx,0)));
x2=S_addss(x2,x0);
x0=v_d(M32(esp,44));
x0=S_andps(x0,x1);
x1=v_d(M32(esp,24));
x0=S_mulss(x0,v_d(M32(eax,8)));
x1=S_andps(x1,MV(0x399a940u,0));
x1=S_mulss(x1,v_d(M32(eax,0)));
x2=S_addss(x2,x0);
x6=S_mulss(x6,x3);
x0=v_d(M32(esp,28));
x0=S_andps(x0,MV(0x399a940u,0));
x0=S_mulss(x0,v_d(M32(eax,4)));
x2=S_mulss(x2,v_d(M32(0x398fc00u,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(esp,32));
x0=S_andps(x0,MV(0x399a940u,0));
x0=S_mulss(x0,v_d(M32(eax,8)));
x7=x2;
x7=S_addss(x7,x4);
x4=S_subss(x4,x2);
x1=S_addss(x1,x0);
x4=S_subss(x4,v_d(M32(ecx,4)));
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
x0=x1;
x4=S_mulss(x4,x3);
x0=S_addss(x0,x5);
x5=S_subss(x5,x1);
x1=(V){0,0,0,0};
x5=S_subss(x5,v_d(M32(ecx,8)));
x5=S_mulss(x5,x3);
{double a=v_f(x1),b=v_f(x5);da=a;db=b;}
x3=v_d(M32(0x398fe44u,0));
if((!(da>db))){goto L1cf61ab;}
L1cf61a7:;
x5=S_subss(x5,x3);
L1cf61ab:;
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto L1cf61b4;}
L1cf61b0:;
x4=S_subss(x4,x3);
L1cf61b4:;
{double a=v_f(x1),b=v_f(x6);da=a;db=b;}
if((!(da>db))){goto L1cf61bd;}
L1cf61b9:;
x6=S_subss(x6,x3);
L1cf61bd:;
x0=S_subss(x0,v_d(M32(ecx,8)));
edx=S_tt(v_f(x6));
esi=0;
edi=0;
M32(esp,20)=esi;
x2=v_d(M32(esp,56));
x7=S_subss(x7,v_d(M32(ecx,4)));
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){esi=edx;}
edx=S_tt(v_f(x4));
M32(esp,72)=esi;
esi=M32(esp,20);
x4=v_d(M32(0x398fae0u,0));
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
x0=S_mulss(x0,x4);
if(((i32)fr>0)){edi=edx;}
x7=S_mulss(x7,x4);
M32(esp,16)=edi;
edx=S_tt(v_f(x5));
x5=v_d(M32(ecx,0));
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
x2=S_subss(x2,x5);
if(((i32)fr>0)){esi=edx;}
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
M32(esp,20)=esi;
x2=S_mulss(x2,x4);
if((!(da>db))){goto L1cf6225;}
L1cf6221:;
x0=S_subss(x0,x3);
L1cf6225:;
{double a=v_f(x1),b=v_f(x7);da=a;db=b;}
if((!(da>db))){goto L1cf622e;}
L1cf622a:;
x7=S_subss(x7,x3);
L1cf622e:;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1cf6237;}
L1cf6233:;
x2=S_subss(x2,x3);
L1cf6237:;
x1=S_maxss(x1,v_d(M32(ebp,24)));
x3=v_d(M32(0x398fe6cu,0));
esi=0x1fu;
edx=S_tt(v_f(x2));
edi=esi;
M32(esp,164)=0x3f800000u;
M32(esp,168)=0x3f800000u;
M32(esp,172)=0x3f800000u;
x2=v_d(M32(eax,8));
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
x2=S_mulss(x2,x4);
if(((i32)fa<(i32)fb)){esi=edx;}
x6=v_d(M32(0x39908ecu,0));
edx=S_tt(v_f(x7));
M32(esp,76)=esi;
esi=0xfu;
M32(esp,160)=x2[0];
{u32 a=edx,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=edx;}
edx=S_tt(v_f(x0));
M32(esp,48)=esi;
esi=(esp+152);
x0=x3;
x0=S_minss(x0,x1);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
x1=x3;
if(((i32)fa<(i32)fb)){edi=edx;}
edx=(esp+172);
M32(esp,92)=edi;
edi=(esp+156);
x1=S_subss(x1,x0);
x0=v_d(M32(eax,0));
x0=S_mulss(x0,x4);
x1=S_mulss(x1,v_d(M32(0x3990c88u,0)));
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
M32(esp,148)=x1[0];
x1=v_d(M32(eax,4));
eax=(esp+164);
x1=S_mulss(x1,x4);
if((!(da>db))){esi=eax;}
eax=(esp+168);
M32(esp,152)=x0[0];
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
M32(esp,156)=x1[0];
x1=v_d(M32(0x398fc00u,0));
if((!(da>db))){edi=eax;}
eax=(esp+160);
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
x7=v_d(M32(edi,0));
if((!(da>db))){eax=edx;}
M32(esp,188)=eax;
x0=v_d(M32(eax,0));
M32(esp,184)=x0[0];
x0=v_d(M32(esp,72));
x0=S_cvtdq2ps(x0,x0);
x0=S_addss(x0,x1);
x0=S_mulss(x0,x6);
x0=S_addss(x0,x5);
M32(esp,112)=x0[0];
x0=v_d(M32(esp,16));
x0=S_cvtdq2ps(x0,x0);
x0=S_addss(x0,x1);
x0=S_mulss(x0,x6);
x0=S_addss(x0,v_d(M32(ecx,4)));
M32(esp,116)=x0[0];
x0=v_d(M32(esp,20));
x0=S_cvtdq2ps(x0,x0);
x0=S_addss(x0,x1);
x0=S_mulss(x0,x6);
x0=S_addss(x0,v_d(M32(ecx,8)));
ecx=M32(ebp,20);
x4=MV(ecx,0);
x5=MV(ecx,16);
x3=MV(ecx,32);
x2=x0;
M32(esp,120)=x0[0];
x1=x4;
x2=S_movlhps(x2,x2);
x2=v_setlo(x2,M64(esp,112));
x0=x3;
x1=S_shufps(x1,x5,79);
x0=S_shufps(x0,x3,57);
esp=esp-0xcu;
x2=S_subps(x2,x0);
x1=S_shufps(x1,x1,56);
x5=S_shufps(x5,x3,78);
edx=esp;
eax=M32(esp,196);
x0=x2;
x0=S_shufps(x0,x2,85);
x0=S_mulps(x0,x1);
MV(esp,204)=x0;
x0=x2;
x0=S_shufps(x0,x2,0);
x1=MV(esp,204);
x0=S_mulps(x0,x4);
x2=S_shufps(x2,x2,170);
x2=S_mulps(x2,x5);
x1=S_addps(x1,x0);
x1=S_addps(x1,x2);
x0=x1;
MV(esp,204)=x1;
x0=S_shufps(x0,x1,170);
MV(esp,220)=x0;
x0=x1;
x0=S_shufps(x0,x1,85);
MV(esp,236)=x0;
x0=v_d(M32(esp,72));
x0=S_mulss(x0,x6);
M32(esp,72)=x0[0];
x0=v_d(M32(esp,76));
x0=S_mulss(x0,x6);
M32(esp,76)=x0[0];
x0=v_d(M32(esp,80));
x0=S_mulss(x0,x6);
M32(esp,80)=x0[0];
x0=v_d(M32(esp,48));
x0=S_mulss(x0,x6);
M32(esp,48)=x0[0];
x0=v_d(M32(esp,52));
x0=S_mulss(x0,x6);
M32(esp,52)=x0[0];
x0=v_d(M32(esp,56));
x0=S_mulss(x0,x6);
M32(esp,56)=x0[0];
x0=v_d(M32(esp,36));
x0=S_mulss(x0,x6);
M32(esp,36)=x0[0];
x0=v_d(M32(esp,40));
x0=S_mulss(x0,x6);
M32(esp,40)=x0[0];
x0=v_d(M32(esp,44));
x0=S_mulss(x0,x6);
M32(esp,44)=x0[0];
x0=(V){0,0,0,0};
MV(esp,296)=x0;
MV(esp,312)=x0;
x0=v_d(M32(esi,0));
x0=S_unpcklps(x0,x7);
M64(edx,0)=v_lo64(x0);
M32(edx,8)=eax;
edx=(esp+260);
M64(esp,188)=v_lo64(x0);
CP(0x1cf64ff)g_esp=esp;eax=f_1cefcf0(ecx,edx);esp+=4;
eax=M32(esp,28);
esp=esp+0xcu;
edx=M32(esp,48);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1cf6a25;}
L1cf6512:;
x2=v_d(M32(esp,208));
ecx=eax;
x1=v_d(M32(esp,224));
edx=edx-eax;
x0=v_d(M32(esp,192));
x5=MV(esp,260);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
x7=MV(esp,248);
M32(esp,48)=edx;
x3=MV(esp,208);
edx=M32(esp,92);
M32(esp,104)=x2[0];
M32(esp,100)=x1[0];
M32(esp,96)=x0[0];
M32(esp,16)=ecx;

L1cf6570:;
eax=M32(esp,20);
M32(esp,56)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1cf69bd;}
L1cf6580:;
ecx=M32(esp,72);
x4=x2;
edx=M32(esp,76);
x3=x1;
x6=x0;
M32(esp,80)=x4[0];
M32(esp,84)=x3[0];
M32(esp,88)=x6[0];
L1cf65a3:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1cf695f;}
L1cf65ab:;
eax=eax+M32(esp,16);
x1=x7;
edx=M32(ebp,8);
x0=v_d(M32(esp,276));
edx=edx+0x4014u;
x1=S_unpcklps(x1,x5);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x2=x1;
x1=S_shufps(x1,x5,244);
eax=eax+ecx;
eax=eax+edx;
MV(esp,336)=x1;
x1=MV(esp,248);
M32(esp,124)=eax;
eax=M32(esp,76);
x2=S_shufps(x2,x0,78);
eax=eax-ecx;
x0=v_d(M32(esp,280));
{u32 a=eax;u32 r=a+1;eax=r;}
x1=S_unpckhps(x1,x5);
x1=S_shufps(x1,x0,68);
M32(esp,128)=0x3f800000u;
M32(esp,136)=0x3f800000u;
M32(esp,144)=0x3f800000u;
MV(esp,320)=x2;
MV(esp,352)=x1;
M32(esp,52)=eax;

L1cf6640:;
eax=M32(ebp,28);
x0=x6;
x0=S_andps(x0,MV(0x399a940u,0));
x1=v_d(M32(0x398fc00u,0));
x0=S_subss(x0,v_d(M32(eax,4)));
x0=S_mulss(x0,v_d(M32(0x398fae0u,0)));
x1=S_subss(x1,x0);
x0=x3;
x0=S_mulss(x0,x3);
M32(esp,108)=x1[0];
x1=x4;
x1=S_mulss(x1,x4);
x1=S_addss(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1cf6694;}
L1cf668e:;
x0=S_sqrtsd(x0,x0);
goto L1cf6699;
L1cf6694:;
g_x0=x0;CP(0x1cf6699)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1cf6699:;
eax=M32(ebp,28);
ecx=(esp+112);
x1=v_d(M32(esp,108));
x7=(V){0,0,0,0};
{double a=v_f(x1),b=MF(esi,0);da=a;db=b;}
x3=v_d(M32(0x398fc00u,0));
x0=S_cvtsd2ss(x0,x0);
M32(esp,112)=x1[0];
x0=S_subss(x0,v_d(M32(eax,0)));
eax=(esp+176);
if((!(da>db))){eax=ecx;}
x0=S_mulss(x0,v_d(M32(0x398fae0u,0)));
x3=S_subss(x3,x0);
M32(esp,116)=x3[0];
M32(esp,120)=x3[0];
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
if((da>db)){goto L1cf66f3;}
L1cf66ed:;
x6=v_ss(x6,x7);
goto L1cf66f7;
L1cf66f3:;
x6=v_ss(x6,x0);
L1cf66f7:;
eax=(esp+180);
ecx=(esp+116);
{double a=v_f(x3),b=MF(edi,0);da=a;db=b;}
if((!(da>db))){eax=ecx;}
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
if((da>db)){goto L1cf6717;}
L1cf6711:;
x5=v_ss(x5,x7);
goto L1cf671b;
L1cf6717:;
x5=v_ss(x5,x0);
L1cf671b:;
eax=M32(esp,188);
ecx=(esp+184);
edx=(esp+120);
{double a=v_f(x3),b=MF(eax,0);da=a;db=b;}
if((!(da>db))){ecx=edx;}
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
if((da>db)){goto L1cf6742;}
L1cf673c:;
x4=v_ss(x4,x7);
goto L1cf6746;
L1cf6742:;
x4=v_ss(x4,x0);
L1cf6746:;
ecx=(esp+128);
eax=(esp+108);
x0=v_d(M32(esp,284));
x2=v_d(M32(esp,292));
x0=S_addss(x0,x1);
x1=v_d(M32(esp,288));
x2=S_addss(x2,x3);
x1=S_addss(x1,x3);
x3=v_d(M32(0x398fe6cu,0));
x0=S_mulss(x0,v_d(M32(esp,300)));
x1=S_mulss(x1,v_d(M32(esp,304)));
x2=S_mulss(x2,v_d(M32(esp,308)));
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
M32(esp,108)=x0[0];
x0=v_d(M32(0x398fe6cu,0));
if((!(da>db))){eax=ecx;}
M32(esp,132)=x1[0];
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
ecx=(esp+136);
x1=v_d(M32(0x398fe6cu,0));
x3=v_d(M32(eax,0));
eax=(esp+132);
if((!(da>db))){eax=ecx;}
M32(esp,140)=x2[0];
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
ecx=(esp+144);
x0=v_d(M32(eax,0));
eax=(esp+140);
if((!(da>db))){eax=ecx;}
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
x1=v_d(M32(eax,0));
if((da>db)){goto L1cf6808;}
L1cf6802:;
x2=v_ss(x2,x7);
goto L1cf680c;
L1cf6808:;
x2=v_ss(x2,x0);
L1cf680c:;
x0=x4;
x0=S_mulss(x0,x6);
{double a=v_f(x3),b=v_f(x7);da=a;db=b;}
x2=S_mulss(x2,x0);
x2=S_shufps(x2,x2,0);
x2=S_mulps(x2,MV(esp,320));
if((da>db)){goto L1cf682e;}
L1cf6828:;
x0=v_ss(x0,x7);
goto L1cf6832;
L1cf682e:;
x0=v_ss(x0,x3);
L1cf6832:;
x4=S_mulss(x4,x5);
{double a=v_f(x1),b=v_f(x7);da=a;db=b;}
x0=S_mulss(x0,x4);
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,MV(esp,336));
x2=S_addps(x2,x0);
if((da>db)){goto L1cf6854;}
L1cf684e:;
x0=v_ss(x0,x7);
goto L1cf6858;
L1cf6854:;
x0=v_ss(x0,x1);
L1cf6858:;
x5=S_mulss(x5,x6);
x0=S_mulss(x0,x5);
x3=v_d(M32(esp,148));
edx=M32(esp,124);
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,MV(esp,352));
eax=M8(edx-0x4000u,0);
x6=v_d(M32(esp,88));
x4=v_d(M32(esp,80));
x2=S_addps(x2,x0);
x6=S_addss(x6,v_d(M32(esp,60)));
x4=S_addss(x4,v_d(M32(esp,68)));
x1=x2;
x0=x2;
x1=S_shufps(x1,x2,170);
x0=S_shufps(x0,x2,85);
x2=S_mulss(x2,x3);
x0=S_mulss(x0,x3);
ecx=S_tt(v_f(x2));
x1=S_mulss(x1,x3);
eax=eax+ecx;
ecx=0xffu;
ecx=ecx-eax;
x3=v_d(M32(esp,84));
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
M32(esp,88)=x6[0];
eax=M8(edx,0);
M8(edx-0x4000u,0)=(u8)ecx;
ecx=S_tt(v_f(x0));
x3=S_addss(x3,v_d(M32(esp,64)));
eax=eax+ecx;
M32(esp,80)=x4[0];
ecx=0xffu;
ecx=ecx-eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
M32(esp,84)=x3[0];
eax=M8(edx,16384);
M8(edx,0)=(u8)ecx;
ecx=S_tt(v_f(x1));
eax=eax+ecx;
ecx=0xffu;
ecx=ecx-eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
M8(edx,16384)=(u8)ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 t=(esp+52);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esp,124)=edx;
if((fa!=fb)){goto L1cf6640;}
L1cf6931:;
x0=v_d(M32(esp,96));
x1=v_d(M32(esp,100));
x2=v_d(M32(esp,104));
x5=MV(esp,260);
eax=M32(esp,56);
x7=MV(esp,248);
ecx=M32(esp,72);
edx=M32(esp,76);
L1cf695f:;
x0=S_addss(x0,v_d(M32(esp,24)));
x1=S_addss(x1,v_d(M32(esp,28)));
x2=S_addss(x2,v_d(M32(esp,32)));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,56)=eax;
x6=x0;
M32(esp,96)=x0[0];
x3=x1;
M32(esp,100)=x1[0];
x4=x2;
M32(esp,104)=x2[0];
M32(esp,80)=x2[0];
M32(esp,84)=x1[0];
M32(esp,88)=x6[0];
{u32 a=eax,b=M32(esp,92);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1cf65a3;}
L1cf69ad:;
x3=MV(esp,208);
ecx=M32(esp,16);
edx=M32(esp,92);
L1cf69bd:;
x0=v_d(M32(esp,192));
x2=x3;
x1=v_d(M32(esp,224));
ecx=ecx+0x20u;
{u32 t=(esp+48);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x2=S_addss(x2,v_d(M32(esp,44)));
x0=S_addss(x0,v_d(M32(esp,36)));
x1=S_addss(x1,v_d(M32(esp,40)));
M32(esp,16)=ecx;
x3=x2;
M32(esp,104)=x2[0];
M32(esp,96)=x0[0];
M32(esp,192)=x0[0];
M32(esp,100)=x1[0];
M32(esp,224)=x1[0];
MV(esp,208)=x3;
if((fa!=fb)){goto L1cf6570;}
L1cf6a25:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;return eax;
}
u32 f_1cf6a30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1cf6a30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0xd8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edx=M32(ebp,20);
eax=M32(ebp,16);
x5=v_d(M32(0x399a940u,0));
x4=v_d(M32(0x398fc00u,0));
x3=v_d(M32(edx,16));
x0=v_d(M32(edx,0));
x1=v_d(M32(edx,4));
x2=v_d(M32(edx,8));
M32(esp,48)=x3[0];
x3=v_d(M32(edx,12));
M32(esp,100)=x0[0];
M32(esp,44)=x3[0];
x3=v_d(M32(edx,20));
M32(esp,52)=x3[0];
x3=v_d(M32(edx,28));
M32(esp,36)=x3[0];
x3=v_d(M32(edx,32));
M32(esp,40)=x3[0];
x3=x0;
x3=S_andps(x3,x5);
M32(esp,108)=x2[0];
x3=S_mulss(x3,v_d(M32(eax,0)));
x0=x1;
ecx=M32(ebp,12);
x0=S_andps(x0,x5);
x6=v_d(M32(edx,40));
x0=S_mulss(x0,v_d(M32(eax,4)));
x7=v_d(M32(edx,24));
M32(esp,104)=x1[0];
x1=x7;
x3=S_addss(x3,x0);
M32(esp,72)=x7[0];
x0=x2;
x1=S_andps(x1,x5);
x0=S_andps(x0,x5);
x2=v_d(M32(esp,48));
x0=S_mulss(x0,v_d(M32(eax,8)));
x2=S_andps(x2,x5);
x2=S_mulss(x2,v_d(M32(eax,4)));
x3=S_addss(x3,x0);
x1=S_mulss(x1,v_d(M32(eax,0)));
x3=S_mulss(x3,x4);
x0=x3;
x0=S_addss(x0,v_d(M32(edx,36)));
M32(esp,60)=x0[0];
x0=v_d(M32(esp,44));
x0=S_andps(x0,x5);
x0=S_mulss(x0,v_d(M32(eax,0)));
x2=S_addss(x2,x0);
x0=v_d(M32(esp,52));
x0=S_andps(x0,x5);
x0=S_mulss(x0,v_d(M32(eax,8)));
x2=S_addss(x2,x0);
x2=S_mulss(x2,x4);
x0=x2;
x0=S_addss(x0,x6);
x6=S_subss(x6,x2);
M32(esp,56)=x0[0];
x0=v_d(M32(esp,36));
x0=S_andps(x0,x5);
x0=S_mulss(x0,v_d(M32(eax,4)));
x6=S_subss(x6,v_d(M32(ecx,4)));
x1=S_addss(x1,x0);
x0=v_d(M32(esp,40));
x0=S_andps(x0,x5);
x0=S_mulss(x0,v_d(M32(eax,8)));
x1=S_addss(x1,x0);
x0=v_d(M32(edx,44));
x1=S_mulss(x1,x4);
x5=x1;
x5=S_addss(x5,x0);
M32(esp,32)=x5[0];
x5=v_d(M32(ecx,8));
M32(esp,64)=x5[0];
x5=v_d(M32(edx,36));
x5=S_subss(x5,x3);
x3=v_d(M32(0x398fae0u,0));
x5=S_subss(x5,v_d(M32(ecx,0)));
x5=S_mulss(x5,x3);
x0=S_subss(x0,x1);
x6=S_mulss(x6,x3);
x1=v_d(M32(0x398fe44u,0));
x7=(V){0,0,0,0};
x0=S_subss(x0,v_d(M32(esp,64)));
x0=S_mulss(x0,x3);
{double a=v_f(x7),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1cf6bd1;}
L1cf6bcd:;
x0=S_subss(x0,x1);
L1cf6bd1:;
{double a=v_f(x7),b=v_f(x6);da=a;db=b;}
if((!(da>db))){goto L1cf6bda;}
L1cf6bd6:;
x6=S_subss(x6,x1);
L1cf6bda:;
{double a=v_f(x7),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto L1cf6be3;}
L1cf6bdf:;
x5=S_subss(x5,x1);
L1cf6be3:;
x1=v_d(M32(esp,32));
esi=0;
x1=S_subss(x1,v_d(M32(ecx,8)));
edx=S_tt(v_f(x5));
edi=0;
x2=v_d(M32(esp,60));
x5=v_d(M32(ecx,0));
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
x2=S_subss(x2,x5);
x1=S_mulss(x1,x3);
if(((i32)fr>0)){esi=edx;}
edx=S_tt(v_f(x6));
M32(esp,112)=esi;
esi=0x0u;
x2=S_mulss(x2,x3);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){edi=edx;}
edx=S_tt(v_f(x0));
M32(esp,24)=edi;
x0=v_d(M32(esp,56));
x0=S_subss(x0,v_d(M32(ecx,4)));
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){esi=edx;}
{double a=v_f(x7),b=v_f(x1);da=a;db=b;}
M32(esp,96)=esi;
x0=S_mulss(x0,x3);
x3=v_d(M32(0x398fe44u,0));
if((!(da>db))){goto L1cf6c54;}
L1cf6c50:;
x1=S_subss(x1,x3);
L1cf6c54:;
{double a=v_f(x7),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1cf6c5d;}
L1cf6c59:;
x0=S_subss(x0,x3);
L1cf6c5d:;
{double a=v_f(x7),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1cf6c66;}
L1cf6c62:;
x2=S_subss(x2,x3);
L1cf6c66:;
edx=S_tt(v_f(x2));
esi=0x1fu;
M32(esp,20)=0xfu;
edi=esi;
M32(esp,152)=0x3f800000u;
M32(esp,156)=0x3f800000u;
M32(esp,160)=0x3f800000u;
x2=v_d(M32(0x398fe6cu,0));
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
x7=v_d(M32(0x398fae0u,0));
x3=v_d(M32(eax,8));
if(((i32)fa<(i32)fb)){esi=edx;}
x3=S_mulss(x3,x7);
M32(esp,68)=esi;
edx=S_tt(v_f(x0));
esi=M32(esp,20);
x0=x2;
x6=v_d(M32(0x39908ecu,0));
{u32 a=edx,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,148)=x3[0];
if(((i32)fa<(i32)fb)){esi=edx;}
edx=S_tt(v_f(x1));
M32(esp,20)=esi;
esi=(esp+140);
x1=(V){0,0,0,0};
x1=S_maxss(x1,v_d(M32(ebp,24)));
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=edx;}
edx=(esp+160);
M32(esp,64)=edi;
edi=(esp+144);
x0=S_minss(x0,x1);
x1=x2;
x1=S_subss(x1,x0);
x0=v_d(M32(eax,0));
x0=S_mulss(x0,x7);
x1=S_mulss(x1,v_d(M32(0x3990c88u,0)));
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
M32(esp,136)=x1[0];
x1=v_d(M32(eax,4));
eax=(esp+152);
x1=S_mulss(x1,x7);
if((!(da>db))){esi=eax;}
eax=(esp+156);
M32(esp,140)=x0[0];
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
M32(esp,144)=x1[0];
x0=v_d(M32(esi,0));
if((!(da>db))){edi=eax;}
M32(esp,164)=x0[0];
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
eax=(esp+148);
x0=v_d(M32(edi,0));
M32(esp,168)=x0[0];
if((!(da>db))){eax=edx;}
M32(esp,132)=eax;
x0=v_d(M32(eax,0));
M32(esp,172)=x0[0];
x0=v_d(M32(esp,112));
x0=S_cvtdq2ps(x0,x0);
eax=M32(ebp,20);
x3=MV(eax,32);
x0=S_addss(x0,x4);
x0=S_mulss(x0,x6);
x0=S_addss(x0,x5);
x5=MV(eax,16);
M32(esp,116)=x0[0];
x0=v_d(M32(esp,24));
x0=S_cvtdq2ps(x0,x0);
x0=S_addss(x0,x4);
x0=S_mulss(x0,x6);
x0=S_addss(x0,v_d(M32(ecx,4)));
M32(esp,120)=x0[0];
x0=v_d(M32(esp,96));
x0=S_cvtdq2ps(x0,x0);
x0=S_addss(x0,x4);
x4=MV(eax,0);
x1=x4;
x0=S_mulss(x0,x6);
x0=S_addss(x0,v_d(M32(ecx,8)));
M32(esp,124)=x0[0];
x2=x0;
x1=S_shufps(x1,x5,79);
x2=S_movlhps(x2,x2);
x0=x3;
x2=v_setlo(x2,M64(esp,116));
x0=S_shufps(x0,x3,57);
x2=S_subps(x2,x0);
x1=S_shufps(x1,x1,56);
eax=M32(esp,24);
x5=S_shufps(x5,x3,78);
x0=x2;
x0=S_shufps(x0,x2,85);
x0=S_mulps(x0,x1);
MV(esp,176)=x0;
x0=x2;
x1=MV(esp,176);
x0=S_shufps(x0,x2,0);
x0=S_mulps(x0,x4);
x2=S_shufps(x2,x2,170);
x2=S_mulps(x2,x5);
x1=S_addps(x1,x0);
x0=v_d(M32(esp,100));
x0=S_mulss(x0,x6);
x1=S_addps(x1,x2);
M32(esp,100)=x0[0];
x0=v_d(M32(esp,104));
x0=S_mulss(x0,x6);
x2=x1;
x3=x1;
M32(esp,104)=x0[0];
x0=v_d(M32(esp,108));
x0=S_mulss(x0,x6);
x2=S_shufps(x2,x1,170);
x3=S_shufps(x3,x1,85);
M32(esp,108)=x0[0];
x0=v_d(M32(esp,44));
x0=S_mulss(x0,x6);
MV(esp,176)=x1;
MV(esp,208)=x2;
M32(esp,44)=x0[0];
x0=v_d(M32(esp,48));
x0=S_mulss(x0,x6);
MV(esp,192)=x3;
M32(esp,48)=x0[0];
x0=v_d(M32(esp,52));
x0=S_mulss(x0,x6);
M32(esp,52)=x0[0];
x0=v_d(M32(esp,72));
x0=S_mulss(x0,x6);
M32(esp,72)=x0[0];
x0=v_d(M32(esp,36));
x0=S_mulss(x0,x6);
M32(esp,36)=x0[0];
x0=v_d(M32(esp,40));
x0=S_mulss(x0,x6);
M32(esp,40)=x0[0];
{u32 a=eax,b=M32(esp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1cf725f;}
L1cf6f1a:;
{u32 t=(esp+20),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
x4=x1;
{u32 t=(esp+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
x0=x2;
M32(esp,32)=x2[0];
x5=x3;
M32(esp,92)=x3[0];
M32(esp,88)=x4[0];
M32(esp,24)=ecx;
L1cf6f46:;
eax=M32(esp,96);
edx=eax;
{u32 a=edx,b=M32(esp,64);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,112);
M32(esp,60)=eax;
if(((i32)fa>(i32)fb)){goto L1cf71fc;}
L1cf6f5e:;
ecx=M32(esp,68);
x3=x0;
x2=x5;
M32(esp,76)=x3[0];
x1=x4;
M32(esp,80)=x2[0];
M32(esp,84)=x1[0];

L1cf6f80:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1cf718c;}
L1cf6f88:;
eax=eax+M32(esp,24);
ecx=M32(ebp,8);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+0x4014u;
eax=eax+edx;
eax=eax+ecx;
M32(esp,28)=eax;
eax=M32(esp,68);
eax=eax-edx;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,56)=eax;

L1cf6fb0:;
eax=M32(ebp,28);
x0=x1;
x0=S_andps(x0,MV(0x399a940u,0));
x1=v_d(M32(0x398fc00u,0));
x0=S_subss(x0,v_d(M32(eax,4)));
x0=S_mulss(x0,x7);
x1=S_subss(x1,x0);
x0=x3;
x0=S_mulss(x0,x3);
M32(esp,128)=x1[0];
x1=x2;
x1=S_mulss(x1,x2);
x1=S_addss(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1cf7003;}
L1cf6ffd:;
x0=S_sqrtsd(x0,x0);
goto L1cf7008;
L1cf7003:;
g_x0=x0;CP(0x1cf7008)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1cf7008:;
eax=M32(ebp,28);
ecx=(esp+120);
x2=v_d(M32(0x398fc00u,0));
edx=(esp+124);
x0=S_cvtsd2ss(x0,x0);
x7=(V){0,0,0,0};
x0=S_subss(x0,v_d(M32(eax,0)));
eax=(esp+168);
x0=S_mulss(x0,v_d(M32(0x398fae0u,0)));
x2=S_subss(x2,x0);
x0=v_d(M32(esp,128));
M32(esp,116)=x0[0];
{double a=v_f(x2),b=MF(edi,0);da=a;db=b;}
M32(esp,120)=x2[0];
M32(esp,124)=x2[0];
if((!(da>db))){eax=ecx;}
ecx=(esp+116);
{double a=v_f(x0),b=MF(esi,0);da=a;db=b;}
x1=v_d(M32(eax,0));
eax=(esp+164);
if((!(da>db))){eax=ecx;}
ecx=(esp+172);
x0=v_d(M32(eax,0));
eax=M32(esp,132);
{double a=v_f(x2),b=MF(eax,0);da=a;db=b;}
if((!(da>db))){ecx=edx;}
{double a=v_f(x1),b=v_f(x7);da=a;db=b;}
x2=v_d(M32(ecx,0));
if((da>db)){goto L1cf7096;}
L1cf7090:;
x1=v_ss(x1,x7);
goto L1cf709a;
L1cf7096:;
x1=v_ss(x1,x1);
L1cf709a:;
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
if((da>db)){goto L1cf70a5;}
L1cf709f:;
x0=v_ss(x0,x7);
goto L1cf70a9;
L1cf70a5:;
x0=v_ss(x0,x0);
L1cf70a9:;
x1=S_mulss(x1,x0);
{double a=v_f(x2),b=v_f(x7);da=a;db=b;}
if((da>db)){goto L1cf70b8;}
L1cf70b2:;
x0=v_ss(x0,x7);
goto L1cf70bc;
L1cf70b8:;
x0=v_ss(x0,x2);
L1cf70bc:;
eax=M32(esp,28);
ecx=0xffu;
eax=M8(eax-0x4000u,0);
x1=S_mulss(x1,x0);
x2=v_d(M32(esp,80));
x3=v_d(M32(esp,76));
x1=S_mulss(x1,v_d(M32(esp,136)));
x2=S_addss(x2,v_d(M32(esp,104)));
x3=S_addss(x3,v_d(M32(esp,108)));
edx=S_tt(v_f(x1));
x1=v_d(M32(esp,84));
eax=eax+edx;
x7=v_d(M32(0x398fae0u,0));
ecx=ecx-eax;
M32(esp,80)=x2[0];
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
M32(esp,76)=x3[0];
eax=M32(esp,28);
x1=S_addss(x1,v_d(M32(esp,100)));
M8(eax-0x4000u,0)=(u8)ecx;
ecx=0xffu;
eax=M8(eax,0);
eax=eax+edx;
M32(esp,84)=x1[0];
ecx=ecx-eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
eax=M32(esp,28);
M8(eax,0)=(u8)ecx;
ecx=0xffu;
eax=M8(eax,16384);
eax=eax+edx;
ecx=ecx-eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
eax=M32(esp,28);
M8(eax,16384)=(u8)ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 t=(esp+56);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esp,28)=eax;
if((fa!=fb)){goto L1cf6fb0;}
L1cf7174:;
x4=v_d(M32(esp,88));
x5=v_d(M32(esp,92));
eax=M32(esp,60);
edx=M32(esp,112);
ecx=M32(esp,68);
L1cf718c:;
x4=S_addss(x4,v_d(M32(esp,72)));
x0=v_d(M32(esp,40));
{u32 a=eax;u32 r=a+1;eax=r;}
x5=S_addss(x5,v_d(M32(esp,36)));
x0=S_addss(x0,v_d(M32(esp,32)));
M32(esp,60)=eax;
x1=x4;
M32(esp,88)=x4[0];
M32(esp,84)=x1[0];
x2=x5;
M32(esp,92)=x5[0];
x3=x0;
M32(esp,32)=x0[0];
M32(esp,76)=x0[0];
M32(esp,80)=x5[0];
{u32 a=eax,b=M32(esp,64);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1cf6f80;}
L1cf71e0:;
x1=MV(esp,176);
x2=MV(esp,208);
ecx=M32(esp,24);
x3=MV(esp,192);
L1cf71fc:;
x4=v_d(M32(esp,44));
ecx=ecx+0x20u;
{u32 t=(esp+20);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x4=S_addss(x4,x1);
x5=v_d(M32(esp,48));
x0=v_d(M32(esp,52));
x5=S_addss(x5,x3);
x0=S_addss(x0,x2);
M32(esp,24)=ecx;
x1=x4;
M32(esp,88)=x4[0];
MV(esp,176)=x1;
x3=x5;
M32(esp,92)=x5[0];
x2=x0;
M32(esp,32)=x0[0];
MV(esp,192)=x3;
MV(esp,208)=x2;
if((fa!=fb)){goto L1cf6f46;}
L1cf725f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;return eax;
}
u32 f_1cf7270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1cf7270:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x168u;
ecx=M32(ebp,20);
eax=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
x0=v_d(M32(ecx,16));
M32(esp,44)=x0[0];
x0=v_d(M32(ecx,12));
M32(esp,40)=x0[0];
x0=v_d(M32(ecx,20));
x1=v_d(M32(ecx,0));
x2=v_d(M32(ecx,4));
x3=x1;
M32(esp,48)=x0[0];
x0=v_d(M32(ecx,28));
M32(esp,28)=x0[0];
x0=v_d(M32(ecx,24));
x4=v_d(M32(ecx,8));
M32(esp,24)=x0[0];
x0=v_d(M32(ecx,32));
M32(esp,32)=x0[0];
x0=x2;
M32(esp,64)=x1[0];
x1=v_d(M32(0x399a940u,0));
x0=S_andps(x0,x1);
x6=v_d(M32(ecx,36));
x0=S_mulss(x0,v_d(M32(eax,4)));
x3=S_andps(x3,x1);
x3=S_mulss(x3,v_d(M32(eax,0)));
M32(esp,68)=x2[0];
x2=v_d(M32(esp,40));
x3=S_addss(x3,x0);
x5=v_d(M32(ecx,44));
x0=x4;
M32(esp,72)=x4[0];
x0=S_andps(x0,x1);
x4=v_d(M32(ecx,40));
x0=S_mulss(x0,v_d(M32(eax,8)));
x2=S_andps(x2,x1);
ecx=M32(ebp,12);
x2=S_mulss(x2,v_d(M32(eax,0)));
x3=S_addss(x3,x0);
x3=S_mulss(x3,v_d(M32(0x398fc00u,0)));
x0=x3;
x0=S_addss(x0,x6);
x6=S_subss(x6,x3);
x3=v_d(M32(0x398fae0u,0));
M32(esp,60)=x0[0];
x0=v_d(M32(esp,44));
x0=S_andps(x0,x1);
x0=S_mulss(x0,v_d(M32(eax,4)));
x6=S_subss(x6,v_d(M32(ecx,0)));
x2=S_addss(x2,x0);
x0=v_d(M32(esp,48));
x0=S_andps(x0,x1);
x1=v_d(M32(esp,24));
x0=S_mulss(x0,v_d(M32(eax,8)));
x1=S_andps(x1,MV(0x399a940u,0));
x1=S_mulss(x1,v_d(M32(eax,0)));
x2=S_addss(x2,x0);
x6=S_mulss(x6,x3);
x0=v_d(M32(esp,28));
x0=S_andps(x0,MV(0x399a940u,0));
x0=S_mulss(x0,v_d(M32(eax,4)));
x2=S_mulss(x2,v_d(M32(0x398fc00u,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(esp,32));
x0=S_andps(x0,MV(0x399a940u,0));
x0=S_mulss(x0,v_d(M32(eax,8)));
x7=x2;
x7=S_addss(x7,x4);
x4=S_subss(x4,x2);
x1=S_addss(x1,x0);
x4=S_subss(x4,v_d(M32(ecx,4)));
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
x0=x1;
x4=S_mulss(x4,x3);
x0=S_addss(x0,x5);
x5=S_subss(x5,x1);
x1=(V){0,0,0,0};
x5=S_subss(x5,v_d(M32(ecx,8)));
x5=S_mulss(x5,x3);
{double a=v_f(x1),b=v_f(x5);da=a;db=b;}
x3=v_d(M32(0x398fe44u,0));
if((!(da>db))){goto L1cf740b;}
L1cf7407:;
x5=S_subss(x5,x3);
L1cf740b:;
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto L1cf7414;}
L1cf7410:;
x4=S_subss(x4,x3);
L1cf7414:;
{double a=v_f(x1),b=v_f(x6);da=a;db=b;}
if((!(da>db))){goto L1cf741d;}
L1cf7419:;
x6=S_subss(x6,x3);
L1cf741d:;
x0=S_subss(x0,v_d(M32(ecx,8)));
edx=S_tt(v_f(x6));
esi=0;
edi=0;
M32(esp,20)=esi;
x2=v_d(M32(esp,60));
x7=S_subss(x7,v_d(M32(ecx,4)));
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){esi=edx;}
edx=S_tt(v_f(x4));
M32(esp,76)=esi;
esi=M32(esp,20);
x4=v_d(M32(0x398fae0u,0));
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
x0=S_mulss(x0,x4);
if(((i32)fr>0)){edi=edx;}
x7=S_mulss(x7,x4);
M32(esp,16)=edi;
edx=S_tt(v_f(x5));
x5=v_d(M32(ecx,0));
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
x2=S_subss(x2,x5);
if(((i32)fr>0)){esi=edx;}
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
M32(esp,20)=esi;
x2=S_mulss(x2,x4);
if((!(da>db))){goto L1cf7485;}
L1cf7481:;
x0=S_subss(x0,x3);
L1cf7485:;
{double a=v_f(x1),b=v_f(x7);da=a;db=b;}
if((!(da>db))){goto L1cf748e;}
L1cf748a:;
x7=S_subss(x7,x3);
L1cf748e:;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1cf7497;}
L1cf7493:;
x2=S_subss(x2,x3);
L1cf7497:;
x1=S_maxss(x1,v_d(M32(ebp,24)));
x3=v_d(M32(0x398fe6cu,0));
esi=0x1fu;
edx=S_tt(v_f(x2));
edi=esi;
M32(esp,164)=0x3f800000u;
M32(esp,168)=0x3f800000u;
M32(esp,172)=0x3f800000u;
x2=v_d(M32(eax,8));
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
x2=S_mulss(x2,x4);
if(((i32)fa<(i32)fb)){esi=edx;}
x6=v_d(M32(0x39908ecu,0));
edx=S_tt(v_f(x7));
M32(esp,80)=esi;
esi=0xfu;
M32(esp,160)=x2[0];
{u32 a=edx,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=edx;}
edx=S_tt(v_f(x0));
M32(esp,52)=esi;
esi=(esp+152);
x0=x3;
x0=S_minss(x0,x1);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
x1=x3;
if(((i32)fa<(i32)fb)){edi=edx;}
edx=(esp+172);
M32(esp,92)=edi;
edi=(esp+156);
x1=S_subss(x1,x0);
x0=v_d(M32(eax,0));
x0=S_mulss(x0,x4);
x1=S_mulss(x1,v_d(M32(0x3990c88u,0)));
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
M32(esp,148)=x1[0];
x1=v_d(M32(eax,4));
eax=(esp+164);
x1=S_mulss(x1,x4);
if((!(da>db))){esi=eax;}
eax=(esp+168);
M32(esp,152)=x0[0];
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
M32(esp,156)=x1[0];
x1=v_d(M32(0x398fc00u,0));
if((!(da>db))){edi=eax;}
eax=(esp+160);
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
x7=v_d(M32(edi,0));
if((!(da>db))){eax=edx;}
M32(esp,188)=eax;
x0=v_d(M32(eax,0));
M32(esp,184)=x0[0];
x0=v_d(M32(esp,76));
x0=S_cvtdq2ps(x0,x0);
x0=S_addss(x0,x1);
x0=S_mulss(x0,x6);
x0=S_addss(x0,x5);
M32(esp,108)=x0[0];
x0=v_d(M32(esp,16));
x0=S_cvtdq2ps(x0,x0);
x0=S_addss(x0,x1);
x0=S_mulss(x0,x6);
x0=S_addss(x0,v_d(M32(ecx,4)));
M32(esp,112)=x0[0];
x0=v_d(M32(esp,20));
x0=S_cvtdq2ps(x0,x0);
x0=S_addss(x0,x1);
x0=S_mulss(x0,x6);
x0=S_addss(x0,v_d(M32(ecx,8)));
ecx=M32(ebp,20);
x4=MV(ecx,0);
x5=MV(ecx,16);
x3=MV(ecx,32);
x2=x0;
M32(esp,116)=x0[0];
x1=x4;
x2=S_movlhps(x2,x2);
x2=v_setlo(x2,M64(esp,108));
x0=x3;
x1=S_shufps(x1,x5,79);
x0=S_shufps(x0,x3,57);
esp=esp-0xcu;
x2=S_subps(x2,x0);
x1=S_shufps(x1,x1,56);
x5=S_shufps(x5,x3,78);
edx=esp;
eax=M32(esp,196);
x0=x2;
x0=S_shufps(x0,x2,85);
x0=S_mulps(x0,x1);
MV(esp,204)=x0;
x0=x2;
x0=S_shufps(x0,x2,0);
x1=MV(esp,204);
x0=S_mulps(x0,x4);
x2=S_shufps(x2,x2,170);
x2=S_mulps(x2,x5);
x1=S_addps(x1,x0);
x1=S_addps(x1,x2);
x0=x1;
MV(esp,204)=x1;
x0=S_shufps(x0,x1,170);
MV(esp,220)=x0;
x0=x1;
x0=S_shufps(x0,x1,85);
MV(esp,236)=x0;
x0=v_d(M32(esp,76));
x0=S_mulss(x0,x6);
M32(esp,76)=x0[0];
x0=v_d(M32(esp,80));
x0=S_mulss(x0,x6);
M32(esp,80)=x0[0];
x0=v_d(M32(esp,84));
x0=S_mulss(x0,x6);
M32(esp,84)=x0[0];
x0=v_d(M32(esp,52));
x0=S_mulss(x0,x6);
M32(esp,52)=x0[0];
x0=v_d(M32(esp,56));
x0=S_mulss(x0,x6);
M32(esp,56)=x0[0];
x0=v_d(M32(esp,60));
x0=S_mulss(x0,x6);
M32(esp,60)=x0[0];
x0=v_d(M32(esp,36));
x0=S_mulss(x0,x6);
M32(esp,36)=x0[0];
x0=v_d(M32(esp,40));
x0=S_mulss(x0,x6);
M32(esp,40)=x0[0];
x0=v_d(M32(esp,44));
x0=S_mulss(x0,x6);
M32(esp,44)=x0[0];
x0=(V){0,0,0,0};
MV(esp,296)=x0;
MV(esp,312)=x0;
x0=v_d(M32(esi,0));
x0=S_unpcklps(x0,x7);
M64(edx,0)=v_lo64(x0);
M32(edx,8)=eax;
edx=(esp+260);
M64(esp,188)=v_lo64(x0);
CP(0x1cf775f)g_esp=esp;eax=f_1cefcf0(ecx,edx);esp+=4;
eax=M32(esp,28);
esp=esp+0xcu;
edx=M32(esp,52);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1cf7c62;}
L1cf7772:;
x2=v_d(M32(esp,208));
ecx=eax;
x1=v_d(M32(esp,224));
edx=edx-eax;
x0=v_d(M32(esp,192));
x5=MV(esp,260);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
x6=MV(esp,248);
M32(esp,52)=edx;
x3=MV(esp,208);
edx=M32(esp,92);
M32(esp,104)=x2[0];
M32(esp,100)=x1[0];
M32(esp,96)=x0[0];
M32(esp,16)=ecx;

L1cf77d0:;
eax=M32(esp,20);
M32(esp,60)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1cf7bfa;}
L1cf77e0:;
ecx=M32(esp,76);
x4=x2;
edx=M32(esp,80);
x3=x0;
M32(esp,84)=x4[0];
M32(esp,36)=x1[0];
M32(esp,88)=x3[0];
L1cf7800:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1cf7b9f;}
L1cf7808:;
eax=eax+M32(esp,16);
x1=x6;
edx=M32(ebp,8);
x0=v_d(M32(esp,276));
edx=edx+0x4014u;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x1=S_unpcklps(x1,x5);
eax=eax+ecx;
x2=x1;
M32(esp,128)=0x3f800000u;
x1=S_shufps(x1,x5,244);
eax=eax+edx;
MV(esp,336)=x1;
x1=x6;
M32(esp,120)=eax;
eax=M32(esp,80);
x2=S_shufps(x2,x0,78);
eax=eax-ecx;
x0=v_d(M32(esp,280));
{u32 a=eax;u32 r=a+1;eax=r;}
x1=S_unpckhps(x1,x5);
x1=S_shufps(x1,x0,68);
M32(esp,136)=0x3f800000u;
M32(esp,144)=0x3f800000u;
MV(esp,320)=x2;
MV(esp,352)=x1;
M32(esp,56)=eax;
L1cf7891:;
x1=x4;
x0=x3;
x0=S_mulss(x0,x3);
x1=S_mulss(x1,x4);
x1=S_addss(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1cf78b9;}
L1cf78b3:;
x0=S_sqrtsd(x0,x0);
goto L1cf78be;
L1cf78b9:;
g_x0=x0;CP(0x1cf78be)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1cf78be:;
eax=M32(ebp,28);
ecx=(esp+108);
x2=v_d(M32(0x398fc00u,0));
x7=(V){0,0,0,0};
x0=S_cvtsd2ss(x0,x0);
x3=x2;
x0=S_subss(x0,v_d(M32(eax,0)));
x0=S_mulss(x0,v_d(M32(0x398fae0u,0)));
x3=S_subss(x3,x0);
x0=v_d(M32(esp,36));
x0=S_andps(x0,MV(0x399a940u,0));
x0=S_subss(x0,v_d(M32(eax,4)));
eax=(esp+176);
{double a=v_f(x3),b=MF(esi,0);da=a;db=b;}
x0=S_mulss(x0,v_d(M32(0x398fae0u,0)));
if((!(da>db))){eax=ecx;}
M32(esp,108)=x3[0];
M32(esp,116)=x3[0];
x2=S_subss(x2,x0);
M32(esp,112)=x2[0];
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
if((da>db)){goto L1cf7933;}
L1cf792d:;
x6=v_ss(x6,x7);
goto L1cf7937;
L1cf7933:;
x6=v_ss(x6,x0);
L1cf7937:;
eax=(esp+180);
ecx=(esp+112);
{double a=v_f(x2),b=MF(edi,0);da=a;db=b;}
if((!(da>db))){eax=ecx;}
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
if((da>db)){goto L1cf7957;}
L1cf7951:;
x5=v_ss(x5,x7);
goto L1cf795b;
L1cf7957:;
x5=v_ss(x5,x0);
L1cf795b:;
eax=M32(esp,188);
ecx=(esp+184);
edx=(esp+116);
{double a=v_f(x3),b=MF(eax,0);da=a;db=b;}
if((!(da>db))){ecx=edx;}
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
if((da>db)){goto L1cf7982;}
L1cf797c:;
x4=v_ss(x4,x7);
goto L1cf7986;
L1cf7982:;
x4=v_ss(x4,x0);
L1cf7986:;
ecx=(esp+128);
eax=(esp+124);
x0=v_d(M32(esp,284));
x1=v_d(M32(esp,288));
x0=S_addss(x0,x3);
x1=S_addss(x1,x2);
x2=v_d(M32(esp,292));
x2=S_addss(x2,x3);
x3=v_d(M32(0x398fe6cu,0));
x0=S_mulss(x0,v_d(M32(esp,300)));
x1=S_mulss(x1,v_d(M32(esp,304)));
x2=S_mulss(x2,v_d(M32(esp,308)));
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
M32(esp,124)=x0[0];
x0=v_d(M32(0x398fe6cu,0));
if((!(da>db))){eax=ecx;}
M32(esp,132)=x1[0];
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
ecx=(esp+136);
x1=v_d(M32(0x398fe6cu,0));
x3=v_d(M32(eax,0));
eax=(esp+132);
if((!(da>db))){eax=ecx;}
M32(esp,140)=x2[0];
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
ecx=(esp+144);
x0=v_d(M32(eax,0));
eax=(esp+140);
if((!(da>db))){eax=ecx;}
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
x1=v_d(M32(eax,0));
if((da>db)){goto L1cf7a48;}
L1cf7a42:;
x2=v_ss(x2,x7);
goto L1cf7a4c;
L1cf7a48:;
x2=v_ss(x2,x0);
L1cf7a4c:;
x0=x4;
x0=S_mulss(x0,x6);
{double a=v_f(x3),b=v_f(x7);da=a;db=b;}
x2=S_mulss(x2,x0);
x2=S_shufps(x2,x2,0);
x2=S_mulps(x2,MV(esp,320));
if((da>db)){goto L1cf7a6e;}
L1cf7a68:;
x0=v_ss(x0,x7);
goto L1cf7a72;
L1cf7a6e:;
x0=v_ss(x0,x3);
L1cf7a72:;
x4=S_mulss(x4,x5);
x0=S_mulss(x0,x4);
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,MV(esp,336));
x2=S_addps(x2,x0);
{double a=v_f(x1),b=v_f(x7);da=a;db=b;}
if((da>db)){goto L1cf7a94;}
L1cf7a8e:;
x0=v_ss(x0,x7);
goto L1cf7a98;
L1cf7a94:;
x0=v_ss(x0,x1);
L1cf7a98:;
edx=M32(esp,120);
eax=M8(edx-0x4000u,0);
x3=v_d(M32(esp,148));
x5=S_mulss(x5,x6);
x4=v_d(M32(esp,84));
x4=S_addss(x4,v_d(M32(esp,72)));
x0=S_mulss(x0,x5);
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,MV(esp,352));
M32(esp,84)=x4[0];
x2=S_addps(x2,x0);
x1=x2;
x0=x2;
x0=S_shufps(x0,x2,85);
x1=S_shufps(x1,x2,170);
x2=S_mulss(x2,x3);
x0=S_mulss(x0,x3);
ecx=S_tt(v_f(x2));
x1=S_mulss(x1,x3);
eax=eax+ecx;
ecx=0xffu;
ecx=ecx-eax;
x3=v_d(M32(esp,88));
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
eax=M8(edx,0);
M8(edx-0x4000u,0)=(u8)ecx;
ecx=S_tt(v_f(x0));
x0=v_d(M32(esp,36));
eax=eax+ecx;
ecx=0xffu;
x3=S_addss(x3,v_d(M32(esp,64)));
x0=S_addss(x0,v_d(M32(esp,68)));
ecx=ecx-eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
eax=M8(edx,16384);
M8(edx,0)=(u8)ecx;
ecx=S_tt(v_f(x1));
M32(esp,88)=x3[0];
eax=eax+ecx;
M32(esp,36)=x0[0];
ecx=0xffu;
ecx=ecx-eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
M8(edx,16384)=(u8)ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 t=(esp+56);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esp,120)=edx;
if((fa!=fb)){goto L1cf7891;}
L1cf7b71:;
x0=v_d(M32(esp,96));
x1=v_d(M32(esp,100));
x2=v_d(M32(esp,104));
x5=MV(esp,260);
eax=M32(esp,60);
x6=MV(esp,248);
ecx=M32(esp,76);
edx=M32(esp,80);
L1cf7b9f:;
x0=S_addss(x0,v_d(M32(esp,24)));
x2=S_addss(x2,v_d(M32(esp,32)));
x1=S_addss(x1,v_d(M32(esp,28)));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,60)=eax;
x3=x0;
M32(esp,96)=x0[0];
x4=x2;
M32(esp,104)=x2[0];
M32(esp,100)=x1[0];
M32(esp,84)=x2[0];
M32(esp,36)=x1[0];
M32(esp,88)=x3[0];
{u32 a=eax,b=M32(esp,92);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1cf7800;}
L1cf7bea:;
x3=MV(esp,208);
ecx=M32(esp,16);
edx=M32(esp,92);
L1cf7bfa:;
x0=v_d(M32(esp,192));
x2=x3;
x1=v_d(M32(esp,224));
ecx=ecx+0x20u;
{u32 t=(esp+52);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x2=S_addss(x2,v_d(M32(esp,48)));
x0=S_addss(x0,v_d(M32(esp,40)));
x1=S_addss(x1,v_d(M32(esp,44)));
M32(esp,16)=ecx;
x3=x2;
M32(esp,104)=x2[0];
M32(esp,96)=x0[0];
M32(esp,192)=x0[0];
M32(esp,100)=x1[0];
M32(esp,224)=x1[0];
MV(esp,208)=x3;
if((fa!=fb)){goto L1cf77d0;}
L1cf7c62:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;return eax;
}
u32 f_1cf7c70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1cf7c70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0xc8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edx=M32(ebp,20);
eax=M32(ebp,16);
x5=v_d(M32(0x399a940u,0));
x4=v_d(M32(0x398fc00u,0));
x3=v_d(M32(edx,16));
x0=v_d(M32(edx,0));
x1=v_d(M32(edx,4));
x2=v_d(M32(edx,8));
M32(esp,36)=x3[0];
x3=v_d(M32(edx,12));
M32(esp,88)=x0[0];
M32(esp,20)=x3[0];
x3=v_d(M32(edx,20));
M32(esp,40)=x3[0];
x3=v_d(M32(edx,28));
M32(esp,28)=x3[0];
x3=v_d(M32(edx,32));
M32(esp,32)=x3[0];
x3=x0;
x3=S_andps(x3,x5);
M32(esp,96)=x2[0];
x3=S_mulss(x3,v_d(M32(eax,0)));
x0=x1;
ecx=M32(ebp,12);
x0=S_andps(x0,x5);
x6=v_d(M32(edx,40));
x0=S_mulss(x0,v_d(M32(eax,4)));
x7=v_d(M32(edx,24));
M32(esp,92)=x1[0];
x1=x7;
x3=S_addss(x3,x0);
M32(esp,60)=x7[0];
x0=x2;
x1=S_andps(x1,x5);
x0=S_andps(x0,x5);
x2=v_d(M32(esp,36));
x0=S_mulss(x0,v_d(M32(eax,8)));
x2=S_andps(x2,x5);
x2=S_mulss(x2,v_d(M32(eax,4)));
x3=S_addss(x3,x0);
x1=S_mulss(x1,v_d(M32(eax,0)));
x3=S_mulss(x3,x4);
x0=x3;
x0=S_addss(x0,v_d(M32(edx,36)));
M32(esp,48)=x0[0];
x0=v_d(M32(esp,20));
x0=S_andps(x0,x5);
x0=S_mulss(x0,v_d(M32(eax,0)));
x2=S_addss(x2,x0);
x0=v_d(M32(esp,40));
x0=S_andps(x0,x5);
x0=S_mulss(x0,v_d(M32(eax,8)));
x2=S_addss(x2,x0);
x2=S_mulss(x2,x4);
x0=x2;
x0=S_addss(x0,x6);
x6=S_subss(x6,x2);
M32(esp,44)=x0[0];
x0=v_d(M32(esp,28));
x0=S_andps(x0,x5);
x0=S_mulss(x0,v_d(M32(eax,4)));
x6=S_subss(x6,v_d(M32(ecx,4)));
x1=S_addss(x1,x0);
x0=v_d(M32(esp,32));
x0=S_andps(x0,x5);
x0=S_mulss(x0,v_d(M32(eax,8)));
x1=S_addss(x1,x0);
x0=v_d(M32(edx,44));
x1=S_mulss(x1,x4);
x5=x1;
x5=S_addss(x5,x0);
M32(esp,24)=x5[0];
x5=v_d(M32(ecx,8));
M32(esp,52)=x5[0];
x5=v_d(M32(edx,36));
x5=S_subss(x5,x3);
x3=v_d(M32(0x398fae0u,0));
x5=S_subss(x5,v_d(M32(ecx,0)));
x5=S_mulss(x5,x3);
x0=S_subss(x0,x1);
x6=S_mulss(x6,x3);
x1=v_d(M32(0x398fe44u,0));
x7=(V){0,0,0,0};
x0=S_subss(x0,v_d(M32(esp,52)));
x0=S_mulss(x0,x3);
{double a=v_f(x7),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1cf7e11;}
L1cf7e0d:;
x0=S_subss(x0,x1);
L1cf7e11:;
{double a=v_f(x7),b=v_f(x6);da=a;db=b;}
if((!(da>db))){goto L1cf7e1a;}
L1cf7e16:;
x6=S_subss(x6,x1);
L1cf7e1a:;
{double a=v_f(x7),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto L1cf7e23;}
L1cf7e1f:;
x5=S_subss(x5,x1);
L1cf7e23:;
x1=v_d(M32(esp,24));
esi=0;
x1=S_subss(x1,v_d(M32(ecx,8)));
edx=S_tt(v_f(x5));
edi=0;
x2=v_d(M32(esp,48));
x2=S_subss(x2,v_d(M32(ecx,0)));
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
x5=v_d(M32(0x398fe44u,0));
x1=S_mulss(x1,x3);
if(((i32)fr>0)){esi=edx;}
edx=S_tt(v_f(x6));
M32(esp,100)=esi;
esi=0x0u;
x2=S_mulss(x2,x3);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){edi=edx;}
edx=S_tt(v_f(x0));
M32(esp,12)=edi;
x0=v_d(M32(esp,44));
x0=S_subss(x0,v_d(M32(ecx,4)));
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){esi=edx;}
{double a=v_f(x7),b=v_f(x1);da=a;db=b;}
M32(esp,84)=esi;
x0=S_mulss(x0,x3);
if((!(da>db))){goto L1cf7e90;}
L1cf7e8c:;
x1=S_subss(x1,x5);
L1cf7e90:;
{double a=v_f(x7),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1cf7e99;}
L1cf7e95:;
x0=S_subss(x0,x5);
L1cf7e99:;
{double a=v_f(x7),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1cf7ea2;}
L1cf7e9e:;
x2=S_subss(x2,x5);
L1cf7ea2:;
edx=S_tt(v_f(x2));
esi=0x1fu;
M32(esp,8)=0xfu;
edi=esi;
M32(esp,136)=0x3f800000u;
M32(esp,140)=0x3f800000u;
M32(esp,144)=0x3f800000u;
x2=v_d(M32(0x398fe6cu,0));
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
x5=v_d(M32(eax,8));
x5=S_mulss(x5,x3);
if(((i32)fa<(i32)fb)){esi=edx;}
x6=v_d(M32(0x39908ecu,0));
edx=S_tt(v_f(x0));
M32(esp,56)=esi;
esi=M32(esp,8);
x0=x2;
M32(esp,132)=x5[0];
{u32 a=edx,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=edx;}
edx=S_tt(v_f(x1));
M32(esp,8)=esi;
esi=(esp+124);
x1=(V){0,0,0,0};
x1=S_maxss(x1,v_d(M32(ebp,24)));
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=edx;}
edx=(esp+144);
M32(esp,52)=edi;
edi=(esp+128);
x0=S_minss(x0,x1);
x1=x2;
x1=S_subss(x1,x0);
x0=v_d(M32(eax,0));
x0=S_mulss(x0,x3);
x1=S_mulss(x1,v_d(M32(0x3990c88u,0)));
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
M32(esp,120)=x1[0];
x1=v_d(M32(eax,4));
eax=(esp+136);
x1=S_mulss(x1,x3);
if((!(da>db))){esi=eax;}
eax=(esp+140);
M32(esp,124)=x0[0];
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
M32(esp,128)=x1[0];
x0=v_d(M32(esi,0));
if((!(da>db))){edi=eax;}
M32(esp,148)=x0[0];
{double a=v_f(x2),b=v_f(x5);da=a;db=b;}
eax=(esp+132);
x0=v_d(M32(edi,0));
M32(esp,152)=x0[0];
if((!(da>db))){eax=edx;}
M32(esp,116)=eax;
x0=v_d(M32(eax,0));
M32(esp,156)=x0[0];
x0=v_d(M32(esp,100));
x0=S_cvtdq2ps(x0,x0);
eax=M32(ebp,20);
x5=MV(eax,16);
x0=S_addss(x0,x4);
x3=MV(eax,32);
x0=S_mulss(x0,x6);
x0=S_addss(x0,v_d(M32(ecx,0)));
M32(esp,104)=x0[0];
x0=v_d(M32(esp,12));
x0=S_cvtdq2ps(x0,x0);
x0=S_addss(x0,x4);
x0=S_mulss(x0,x6);
x0=S_addss(x0,v_d(M32(ecx,4)));
M32(esp,108)=x0[0];
x0=v_d(M32(esp,84));
x0=S_cvtdq2ps(x0,x0);
x0=S_addss(x0,x4);
x4=MV(eax,0);
x1=x4;
x0=S_mulss(x0,x6);
x1=S_shufps(x1,x5,79);
x0=S_addss(x0,v_d(M32(ecx,8)));
M32(esp,112)=x0[0];
x2=x0;
x1=S_shufps(x1,x1,56);
x2=S_movlhps(x2,x2);
x0=x3;
x2=v_setlo(x2,M64(esp,104));
x0=S_shufps(x0,x3,57);
x2=S_subps(x2,x0);
eax=M32(esp,12);
x5=S_shufps(x5,x3,78);
x7=x2;
x0=x2;
x0=S_shufps(x0,x2,0);
x0=S_mulps(x0,x4);
x7=S_shufps(x7,x2,85);
x7=S_mulps(x7,x1);
x2=S_shufps(x2,x2,170);
x2=S_mulps(x2,x5);
x7=S_addps(x7,x0);
x0=v_d(M32(esp,88));
x0=S_mulss(x0,x6);
x7=S_addps(x7,x2);
M32(esp,88)=x0[0];
x0=v_d(M32(esp,92));
x0=S_mulss(x0,x6);
x2=x7;
x3=x7;
M32(esp,92)=x0[0];
x0=v_d(M32(esp,96));
x0=S_mulss(x0,x6);
x2=S_shufps(x2,x7,170);
x3=S_shufps(x3,x7,85);
M32(esp,96)=x0[0];
x0=v_d(M32(esp,20));
x0=S_mulss(x0,x6);
MV(esp,160)=x7;
MV(esp,192)=x2;
M32(esp,20)=x0[0];
x0=v_d(M32(esp,36));
x0=S_mulss(x0,x6);
MV(esp,176)=x3;
M32(esp,36)=x0[0];
x0=v_d(M32(esp,40));
x0=S_mulss(x0,x6);
M32(esp,40)=x0[0];
x0=v_d(M32(esp,60));
x0=S_mulss(x0,x6);
M32(esp,60)=x0[0];
x0=v_d(M32(esp,28));
x0=S_mulss(x0,x6);
M32(esp,28)=x0[0];
x0=v_d(M32(esp,32));
x0=S_mulss(x0,x6);
M32(esp,32)=x0[0];
{u32 a=eax,b=M32(esp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1cf8467;}
L1cf8132:;
{u32 t=(esp+8),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=eax;
x0=v_d(M32(esp,20));
x1=x7;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
x5=x2;
{u32 t=(esp+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
x4=x3;
M32(esp,24)=x2[0];
M32(esp,80)=x3[0];
M32(esp,76)=x1[0];
M32(esp,12)=ecx;
L1cf8164:;
eax=M32(esp,84);
edx=eax;
{u32 a=edx,b=M32(esp,52);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,100);
M32(esp,48)=eax;
if(((i32)fa>(i32)fb)){goto L1cf8407;}
L1cf817c:;
ecx=M32(esp,56);
x3=x5;
x0=x4;
M32(esp,64)=x3[0];
x2=x1;
M32(esp,68)=x0[0];
M32(esp,72)=x2[0];

L1cf81a0:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1cf8393;}
L1cf81a8:;
eax=eax+M32(esp,12);
ecx=M32(ebp,8);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+0x4014u;
eax=eax+edx;
eax=eax+ecx;
M32(esp,16)=eax;
eax=M32(esp,56);
eax=eax-edx;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,44)=eax;

L1cf81d0:;
x1=x2;
x0=x3;
x0=S_mulss(x0,x3);
x1=S_mulss(x1,x2);
x1=S_addss(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1cf81f8;}
L1cf81f2:;
x0=S_sqrtsd(x0,x0);
goto L1cf81fd;
L1cf81f8:;
g_x0=x0;CP(0x1cf81fd)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1cf81fd:;
eax=M32(ebp,28);
ecx=(esp+108);
x2=v_d(M32(0x398fc00u,0));
edx=(esp+112);
x4=v_d(M32(esp,68));
x7=(V){0,0,0,0};
x0=S_cvtsd2ss(x0,x0);
x1=v_d(M32(0x398fc00u,0));
x0=S_subss(x0,v_d(M32(eax,0)));
x0=S_mulss(x0,v_d(M32(0x398fae0u,0)));
x2=S_subss(x2,x0);
x0=x4;
x0=S_andps(x0,MV(0x399a940u,0));
x0=S_subss(x0,v_d(M32(eax,4)));
eax=(esp+152);
M32(esp,104)=x2[0];
M32(esp,112)=x2[0];
x0=S_mulss(x0,v_d(M32(0x398fae0u,0)));
x1=S_subss(x1,x0);
{double a=v_f(x1),b=MF(edi,0);da=a;db=b;}
M32(esp,108)=x1[0];
if((!(da>db))){eax=ecx;}
ecx=(esp+104);
{double a=v_f(x2),b=MF(esi,0);da=a;db=b;}
x3=v_d(M32(eax,0));
eax=(esp+148);
if((!(da>db))){eax=ecx;}
ecx=(esp+156);
x0=v_d(M32(eax,0));
eax=M32(esp,116);
{double a=v_f(x2),b=MF(eax,0);da=a;db=b;}
if((!(da>db))){ecx=edx;}
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
x2=v_d(M32(ecx,0));
if((da>db)){goto L1cf82a8;}
L1cf82a2:;
x1=v_ss(x1,x7);
goto L1cf82ac;
L1cf82a8:;
x1=v_ss(x1,x0);
L1cf82ac:;
{double a=v_f(x3),b=v_f(x7);da=a;db=b;}
if((da>db)){goto L1cf82b7;}
L1cf82b1:;
x0=v_ss(x0,x7);
goto L1cf82bb;
L1cf82b7:;
x0=v_ss(x0,x3);
L1cf82bb:;
x1=S_mulss(x1,x0);
{double a=v_f(x2),b=v_f(x7);da=a;db=b;}
if((da>db)){goto L1cf82ca;}
L1cf82c4:;
x0=v_ss(x0,x7);
goto L1cf82ce;
L1cf82ca:;
x0=v_ss(x0,x2);
L1cf82ce:;
eax=M32(esp,16);
ecx=0xffu;
eax=M8(eax-0x4000u,0);
x1=S_mulss(x1,x0);
x2=v_d(M32(esp,72));
x3=v_d(M32(esp,64));
x1=S_mulss(x1,v_d(M32(esp,120)));
x2=S_addss(x2,v_d(M32(esp,88)));
x4=S_addss(x4,v_d(M32(esp,92)));
edx=S_tt(v_f(x1));
x3=S_addss(x3,v_d(M32(esp,96)));
eax=eax+edx;
M32(esp,72)=x2[0];
ecx=ecx-eax;
M32(esp,68)=x4[0];
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
eax=M32(esp,16);
M32(esp,64)=x3[0];
M8(eax-0x4000u,0)=(u8)ecx;
ecx=0xffu;
eax=M8(eax,0);
eax=eax+edx;
ecx=ecx-eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
eax=M32(esp,16);
M8(eax,0)=(u8)ecx;
ecx=0xffu;
eax=M8(eax,16384);
eax=eax+edx;
ecx=ecx-eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
eax=M32(esp,16);
M8(eax,16384)=(u8)ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 t=(esp+44);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esp,16)=eax;
if((fa!=fb)){goto L1cf81d0;}
L1cf8375:;
x1=v_d(M32(esp,76));
x4=v_d(M32(esp,80));
x5=v_d(M32(esp,24));
eax=M32(esp,48);
edx=M32(esp,100);
ecx=M32(esp,56);
L1cf8393:;
x0=v_d(M32(esp,32));
{u32 a=eax;u32 r=a+1;eax=r;}
x0=S_addss(x0,x5);
M32(esp,48)=eax;
x1=S_addss(x1,v_d(M32(esp,60)));
x4=S_addss(x4,v_d(M32(esp,28)));
x5=x0;
x3=x0;
x2=x1;
M32(esp,76)=x1[0];
M32(esp,80)=x4[0];
M32(esp,24)=x5[0];
M32(esp,64)=x5[0];
M32(esp,68)=x4[0];
M32(esp,72)=x2[0];
{u32 a=eax,b=M32(esp,52);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1cf81a0;}
L1cf83e5:;
x7=MV(esp,160);
x2=MV(esp,192);
ecx=M32(esp,12);
x3=MV(esp,176);
x0=v_d(M32(esp,20));
L1cf8407:;
x4=v_d(M32(esp,36));
x1=x0;
x5=v_d(M32(esp,40));
x1=S_addss(x1,x7);
x4=S_addss(x4,x3);
ecx=ecx+0x20u;
{u32 t=(esp+8);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x5=S_addss(x5,x2);
M32(esp,12)=ecx;
x7=x1;
M32(esp,76)=x1[0];
x3=x4;
MV(esp,160)=x7;
x2=x5;
M32(esp,80)=x4[0];
MV(esp,176)=x3;
M32(esp,24)=x5[0];
MV(esp,192)=x2;
if((fa!=fb)){goto L1cf8164;}
L1cf8467:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;return eax;
}

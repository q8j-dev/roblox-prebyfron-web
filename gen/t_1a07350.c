#include "web.h"
u32 f_6f8130(u32,u32);
u32 f_6fcbe0(u32,u32);
u32 f_701a00(u32,u32);
u32 f_702020(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_719470(u32,u32);
u32 f_719860(u32,u32);
u32 f_719a00(u32,u32);
u32 f_79ee50(u32,u32);
u32 f_7ec960(u32,u32);
u32 f_7f0b30(u32,u32);
u32 f_8025a0(u32,u32);
u32 f_802a40(u32,u32);
u32 f_864480(u32,u32);
u32 f_879970(u32,u32);
u32 f_b4ad20(u32,u32);
u32 f_10eb5b0(u32,u32);
u32 f_1205820(u32,u32);
u32 f_1a06c20(u32,u32);
u32 f_1a07ad0(u32,u32);
u32 f_1a08b60(u32,u32);
u32 f_1a08e80(u32,u32);
u32 f_1a092a0(u32,u32);
u32 f_1a0cbd0(u32,u32);
u32 f_1a0cef0(u32,u32);
u32 f_1a0d290(u32,u32);
u32 f_1a0e170(u32,u32);
u32 f_1a0f2e0(u32,u32);
u32 f_1a105c0(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc2c80(u32,u32);
u32 f_1cc3060(u32,u32);
u32 f_1cc4640(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_1a07350(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L1a07350:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e3c9du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x18u,0)=ebx;
esp-=4;M32(esp,0)=edi;
M32(ebx,4)=0x0u;
M32(ebx,8)=0x0u;
M32(ebp-0x4u,0)=0x0u;
M32(ebx,0)=0x38f8428u;
M32(ebx,12)=0x0u;
M32(ebx,16)=0x0u;
M32(ebx,20)=0x0u;
M8(ebp-0x4u,0)=0x1u;
esi=(ebx+24);
M32(ebp-0x1cu,0)=esi;
M32(esi,0)=0x0u;
esp-=4;M32(esp,0)=0x28u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
SG(ebx);CP(0x1a073c8)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a07505;}
L1a073d3:;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(esi,4)=eax;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M8(ebp-0x4u,0)=0x3u;
M32(esi,24)=0x7u;
M32(esi,28)=0x8u;
M32(esi,0)=0x3f800000u;
edx=M32(esi,16);
ecx=edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x14u,0)=eax;
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a0745b;}
L1a0741b:;
esp-=4;M32(esp,0)=0x40u;
SG(ebx);CP(0x1a07422)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a0751b;}
L1a0742f:;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a0743f;}
L1a07436:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1a0743f)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1a0743f:;
edx=(edi+64);
M32(esi,12)=edi;
eax=(ebp-0x14u);
M32(esi,16)=edx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
M32(esi,20)=edx;
CP(0x1a07456)g_esp=esp;eax=f_702020(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
goto L1a07469;
L1a0745b:;
ecx=(edx+3);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a07469;}
L1a07465:;
edi=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L1a07469:;
M32(ebx,56)=0x0u;
M32(ebx,60)=0x0u;
M32(ebx,64)=0x0u;
M32(ebx,68)=0x0u;
M32(ebx,72)=0x0u;
edi=M32(ebp,8);
ecx=(ebx+76);
edx=edi;
M8(ebp-0x4u,0)=0x6u;
CP(0x1a0749d)g_esp=esp;eax=f_7f0b30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x7u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a074df;}
L1a074a5:;
ecx=M32(edi,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a074b7;}
L1a074ac:;
CP(0x1a074b1)g_esp=esp;eax=f_802a40(ecx,0);esp+=4;ecx=RG(ecx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a074df;}
L1a074b7:;
esi=M32(edi,12);
SG(esi);CP(0x1a074bf)g_esp=esp;eax=f_1205820(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a074df;}
L1a074da:;
edx=(edi-0xcu);
goto L1a074e1;
L1a074df:;
edx=0;
L1a074e1:;
ecx=(ebx+84);
CP(0x1a074e9)g_esp=esp;eax=f_864480(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
M32(ebx,92)=0x1u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1a07505:;
ecx=(ebp-0x28u);
CP(0x1a0750d)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x1a0751b)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1a0751b:;
ecx=(ebp-0x34u);
CP(0x1a07523)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0x1a07531)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1a07531);
}
u32 f_1a07540(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1a07540:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
M32(esi,0)=0x38f8428u;
ecx=M32(esi,88);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a0757b;}
L1a0756d:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1a0757b;}
L1a07576:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1a0757b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a0757b:;
ecx=M32(esi,80);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a07590;}
L1a07582:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1a07590;}
L1a0758b:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1a07590)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1a07590:;
ecx=(esi+64);
SG(ebx);SG(edi);CP(0x1a07598)g_esp=esp;eax=f_79ee50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=M32(esi,60);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a075be;}
L1a0759f:;
eax=edi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1a075be;}
L1a075a8:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0x1a075ae)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1a075be;}
L1a075b7:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0x1a075be)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1a075be:;
ecx=(esi+36);
SG(ebx);SG(edi);CP(0x1a075c6)g_esp=esp;eax=f_6f8130(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esi,28);
CP(0x1a075ce)g_esp=esp;eax=f_701a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1a075dd)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
ecx=(esi+12);
CP(0x1a075ef)g_esp=esp;eax=f_1a0cef0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a07603;}
L1a075f6:;
{u32 b=edi,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L1a07603;}
L1a075fe:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1a07603)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a07603:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a07619;}
L1a07609:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1a07616)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1a07619:;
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
u32 f_1a07640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a07640:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e3ce7u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x44u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp+8);
{u32 a=M32(ebp,28),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x18u);
if((ca>=cb)){eax=M32(ebp,8);}
esp=esp-0x8u;
M32(ebp-0x18u,0)=eax;
eax=M32(ebp,24);
M32(ebp-0x14u,0)=eax;
eax=esp;
M32(eax,0)=0x3877090u;
M32(eax,4)=0x2u;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
CP(0x1a07698)g_esp=esp;eax=f_1a06c20(ecx,0);esp+=16;
esp=esp-0x8u;
edx=(ebp-0x20u);
ecx=M32(eax,8);
eax=M32(eax,12);
M32(ebp-0x1cu,0)=eax;
eax=esp;
M32(ebp-0x20u,0)=ecx;
ecx=(ebp-0x50u);
M32(eax,0)=0x38f82dcu;
M32(eax,4)=0x14u;
CP(0x1a076c1)g_esp=esp;eax=f_b4ad20(ecx,edx);esp+=4;edx=RG(edx);
M8(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x28u);
esp=esp-0x10u;
edx=(edx&0xffffff00u)|(u8)(0x1u);
eax=esp;
esp=esp-0x18u;
M32(eax,0)=0x0u;
M32(eax,16)=0x0u;
M32(eax,20)=0x0u;
x0=MV(ebp-0x50u,0);
MV(eax,0)=x0;
x0=v_q(M64(ebp-0x40u,0));
M64(eax,16)=v_lo64(x0);
eax=esp;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0xfu;
M8(ebp-0x50u,0)=0x0u;
M32(eax,0)=0x0u;
M32(eax,16)=0x0u;
M32(eax,20)=0x0u;
x0=MV(ebp,8);
MV(eax,0)=x0;
x0=v_q(M64(ebp,24));
M64(eax,16)=v_lo64(x0);
M32(ebp,24)=0x0u;
M32(ebp,28)=0xfu;
M8(ebp,8)=0x0u;
SG(ebx);CP(0x1a07747)g_esp=esp;eax=f_1a0f2e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0xa0u;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1a07755)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x34u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a07871;}
L1a07760:;
M32(ebp-0x10u,0)=eax;
ecx=(ebp-0x28u);
M8(ebp-0x4u,0)=0x3u;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
SG(ebx);CP(0x1a07772)g_esp=esp;eax=f_1a105c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
ecx=esp;
M8(ebp-0x4u,0)=0x4u;
M32(ebp-0x10u,0)=0x0u;
M32(ecx,0)=eax;
ecx=esi;
SG(ebx);CP(0x1a07789)g_esp=esp;eax=f_1a08b60(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,68);
edi=M32(ebp,32);
M8(ebp-0x18u,0)=(u8)eax;
M32(ebp-0x14u,0)=edi;
{u32 a=ecx,b=M32(esi,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a077a8;}
L1a0779a:;
eax=M32(ebp-0x18u,0);
M32(ecx,0)=eax;
M32(ecx,4)=edi;
{u32 t=(esi+68),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1a077b5;
L1a077a8:;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(esi+64);
CP(0x1a077b5)g_esp=esp;eax=f_1a0e170(ecx,0);esp+=12;edx=RG(edx);
L1a077b5:;
esi=M32(ebp-0x24u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a077dd;}
L1a077bc:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1a077dd;}
L1a077c8:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1a077ce)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L1a077dd;}
L1a077d6:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1a077dd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a077dd:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a07814;}
L1a077e9:;
ecx=M32(ebp-0x50u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a07807;}
L1a077f6:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a07887;}
L1a07807:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xau;
SG(ebx);CP(0x1a07811)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1a07814:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp,28);
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0xfu;
M8(ebp-0x50u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a0785f;}
L1a07835:;
ecx=M32(ebp,8);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a0784f;}
L1a07842:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a07887;}
L1a0784f:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0xbu;
SG(ebx);CP(0x1a0785c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1a0785f:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(edx);return eax;
L1a07871:;
ecx=(ebp-0x34u);
CP(0x1a07879)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0x1a07887)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1a07887:;
SG(ebx);SG(edi);CP(0x1a0788c)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1a0788c);
}
u32 f_1a07890(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a07890:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4b1du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
M32(ebp-0x4u,0)=0x0u;
edx=0;
esi=M32(ebp,8);
edi=M32(esi,80);
eax=M32(esi,76);
edi=edi-eax;
{u32 n=3;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a078e9;}
L1a078cb:;

L1a078d0:;
ecx=M32(eax,0);
{u32 a=M32(ecx,8),b=0x190u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a078e1;}
L1a078db:;
{u32 a=M32(ecx,88),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a07942;}
L1a078e1:;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax+0x8u;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a078d0;}
L1a078e9:;
edx=M32(esi,56);
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a07913;}
L1a078f1:;
edx=M32(esi,64);
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a07913;}
L1a078f9:;
edx=M32(esi,60);
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a07913;}
L1a07901:;
edx=M32(esi,68);
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a07913;}
L1a07909:;
eax=M32(esi,76);
{u32 a=eax,b=M32(esi,80);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a07947;}
L1a07911:;
edx=0;
L1a07913:;
eax=M32(esi,76);
eax=M32(eax+edx*8,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax,84));
{u8 a=(u8)eax,b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a07947;}
L1a07920:;
ecx=M32(ebx,68);
esi=0;
M8(ebp-0x14u,0)=(u8)eax;
M32(ebp-0x10u,0)=esi;
{u32 a=ecx,b=M32(ebx,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a079ba;}
L1a07934:;
eax=M32(ebp-0x14u,0);
M32(ecx,0)=eax;
M32(ecx,4)=esi;
{u32 t=(ebx+68),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1a0797f;
L1a07942:;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a07913;}
L1a07947:;
{u8 a=M8(0x3d12a7cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a0797f;}
L1a07950:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x10u,0)=0x3cf5064u;
edx=0;
ecx=M32(ebp-0x10u,0);
eax=(eax&0xffff0000u)|(u16)(M16(0x3d12a7cu,0));
ecx=ecx-0x3fcdfcu;
esp-=4;M32(esp,0)=0x0u;
M16(ebp-0x10u,0)=(u16)eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
CP(0x1a0797c)g_esp=esp;eax=f_1cc3060(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x14u;
L1a0797f:;
esi=M32(ebp,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a079a7;}
L1a07986:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1a079a7;}
L1a07992:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1a07998)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L1a079a7;}
L1a079a0:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1a079a7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a079a7:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1a079ba:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebx+64);
CP(0x1a079c7)g_esp=esp;eax=f_1a0e170(ecx,0);esp+=12;edx=RG(edx);
goto L1a0797f;
}
u32 f_1a079d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a079d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27026bdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=M32(ebp,8);
M32(ebp-0x4u,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1a079fa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=eax;
esp=esp-0x18u;
edx=esp;
ecx=esi;
M32(edx,0)=0x0u;
edi=(ecx+1);
M32(edx,16)=0x0u;
M32(edx,20)=0xfu;

L1a07a20:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1a07a20;}
L1a07a27:;
ecx=ecx-edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=edx;
CP(0x1a07a32)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
esp=esp-0x8u;
ecx=esp;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a07a4f;}
L1a07a4b:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1a07a4f:;
eax=M32(ebp,16);
M32(ecx,0)=eax;
eax=M32(ebp,20);
M32(ecx,4)=eax;
SG(esi);SG(edi);CP(0x1a07a5f)g_esp=esp;eax=f_1a092a0(0,0);esp+=36;edx=RG(edx);
ecx=M32(ebp,16);
ecx=ecx+0x5cu;
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a07a6d;}
L1a07a6b:;
ecx=M32(ecx,0);
L1a07a6d:;
eax=M32(ebp,12);
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a07a78;}
L1a07a76:;
eax=M32(eax,0);
L1a07a78:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x38f82b8u;
esp-=4;M32(esp,0)=0x2u;
SG(ebx);SG(edi);CP(0x1a07a86)g_esp=esp;eax=f_10eb5b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,20);
esp=esp+0x10u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a07ab1;}
L1a07a90:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1a07ab1;}
L1a07a9c:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1a07aa2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L1a07ab1;}
L1a07aaa:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1a07ab1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a07ab1:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}
u32 f_1a07ad0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a07ad0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e3d1du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
esp=esp-0x18u;
M32(ebp-0x4u,0)=0x1u;
ecx=esp;
eax=(ebp+12);
M32(ebp-0x18u,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x1a07b07)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(ebp-0x20u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1a07b12)g_esp=esp;eax=f_1a08e80(ecx,edx);esp+=32;edx=RG(edx);
M8(ebp-0x4u,0)=0x2u;
eax=M32(ebp-0x20u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,116));
{u8 a=(u8)ecx,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a07cff;}
L1a07b25:;
{u8 a=(u8)ecx,b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a07cff;}
L1a07b2e:;
{u8 a=(u8)ecx,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a07bfd;}
L1a07b37:;
ecx=M32(ebp,72);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a07b6b;}
L1a07b3e:;
ecx=(eax+88);
eax=(ebp+36);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);CP(0x1a07b4e)g_esp=esp;eax=f_1a0d290(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a07b65;}
L1a07b55:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L1a07b65;}
L1a07b60:;
SG(ebx);CP(0x1a07b65)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1a07b65:;
eax=M32(ebp-0x20u,0);
ecx=M32(ebp,72);
L1a07b6b:;
edi=M32(ebp,8);
M32(ebp-0x20u,0)=0x0u;
M32(edi,0)=eax;
eax=M32(ebp-0x1cu,0);
M32(edi,4)=eax;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp,32);
M32(ebp-0x1cu,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a07bbe;}
L1a07b90:;
ecx=M32(ebp,12);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a07bae;}
L1a07b9d:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a07da8;}
L1a07bae:;
M8(ebp-0x4u,0)=0x3u;
L1a07bb2:;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1a07bb8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1a07bbb:;
ecx=M32(ebp,72);
L1a07bbe:;
M8(ebp,12)=0x0u;
M32(ebp,32)=0xfu;
M32(ebp,28)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a07d94;}
L1a07bd8:;
edx=M32(ecx,0);
eax=(ebp+36);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x1a07be9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=72;SG(edx);return eax;
L1a07bfd:;
{u8 a=M8(0x3d12a7cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a07c36;}
L1a07c06:;
M32(ebp-0x14u,0)=0x3d739a6u;
eax=(ebp+12);
ecx=M32(ebp-0x14u,0);
ecx=ecx-0x47b766u;
{u32 a=M32(ebp,32),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){eax=M32(ebp,12);}
esp-=4;M32(esp,0)=eax;
eax=M16(0x3d12a7cu,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1a07c30)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x20u,0);
esp=esp+0xcu;
L1a07c36:;
M8(eax,116)=0x1u;
{u32 a=M32(ebp,72),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a07c6a;}
L1a07c40:;
ecx=M32(ebp-0x20u,0);
eax=(ebp+36);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
ecx=(ecx+88);
SG(ebx);SG(esi);CP(0x1a07c53)g_esp=esp;eax=f_1a0d290(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(ebp-0x18u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a07c6a;}
L1a07c5a:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L1a07c6a;}
L1a07c65:;
SG(ebx);CP(0x1a07c6a)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1a07c6a:;
eax=M32(esi,0);
esp=esp-0x18u;
ecx=esp;
edi=M32(eax,4);
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=ecx;
CP(0x1a07c80)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp-0x8u;
ecx=esp;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a07c9d;}
L1a07c99:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1a07c9d:;
eax=M32(ebp-0x20u,0);
M32(ecx,0)=eax;
eax=M32(ebp-0x1cu,0);
M32(ecx,4)=eax;
ecx=esi;
{u32 t=edi;CP(0x1a07cac)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(ebp,8);
eax=M32(ebp-0x20u,0);
M32(ebp-0x20u,0)=0x0u;
M32(edi,0)=eax;
eax=M32(ebp-0x1cu,0);
M32(edi,4)=eax;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp,32);
M32(ebp-0x1cu,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a07bbb;}
L1a07cd8:;
ecx=M32(ebp,12);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a07cf6;}
L1a07ce5:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a07da8;}
L1a07cf6:;
M8(ebp-0x4u,0)=0x4u;
goto L1a07bb2;
L1a07cff:;
ecx=M32(ebp,72);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a07d3c;}
L1a07d06:;
esp=esp-0x8u;
ecx=esp;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a07d23;}
L1a07d1f:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1a07d23:;
eax=M32(ebp-0x20u,0);
M32(ecx,0)=eax;
eax=M32(ebp-0x1cu,0);
M32(ecx,4)=eax;
ecx=(ebp+36);
CP(0x1a07d36)g_esp=esp;eax=f_7ec960(ecx,edx);esp+=12;edx=RG(edx);
ecx=M32(ebp,72);
eax=M32(ebp-0x20u,0);
L1a07d3c:;
edi=M32(ebp,8);
M32(ebp-0x20u,0)=0x0u;
M32(edi,0)=eax;
eax=M32(ebp-0x1cu,0);
M32(edi,4)=eax;
eax=M32(ebp,32);
M32(ebp-0x1cu,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a07d6d;}
L1a07d5d:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp+12);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1a07d6a)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,72);
L1a07d6d:;
M32(ebp,28)=0x0u;
M32(ebp,32)=0xfu;
M8(ebp,12)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a07d94;}
L1a07d83:;
esi=M32(ecx,0);
eax=(ebp+36);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
edx=(u8)edx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esi,16);CP(0x1a07d94)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a07d94:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=72;SG(edx);return eax;
L1a07da8:;
SG(ebx);SG(edi);CP(0x1a07dad)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1a07dad);
}
u32 f_1a07db0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a07db0:;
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
esp-=4;M32(esp,0)=0x27e3d7bu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x68u;
esp-=4;M32(esp,0)=esi;
eax=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x4u,0)=0x1u;
{u32 a=M32(ebx,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a07e37;}
L1a07df3:;
x0=(V){0,0,0,0};
ecx=(ebx+40);
esp-=4;M32(esp,0)=0x0u;
M64(ebp-0x2cu,0)=v_lo64(x0);
M16(ebp-0x2cu,0)=0xffu;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
esp=esp-0x8u;
eax=esp;
esp=esp-0x8u;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
eax=esp;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
CP(0x1a07e32)g_esp=esp;eax=f_1a0cbd0(ecx,edx);esp+=28;edx=RG(edx);
goto L1a0801a;
L1a07e37:;
eax=eax+0x4u;
M32(ebp-0x2cu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x2cu);
M32(ebp-0x28u,0)=0x0u;
CP(0x1a07e51)g_esp=esp;eax=f_879970(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a08084;}
L1a07e59:;
esi=M32(ebp-0x28u,0);
eax=(ebp-0x78u);
esp=esp-0x28u;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x1cu,0)=esp;
edi=esp;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x78u,0)=0x0u;
M32(ebp-0x74u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a07e83;}
L1a07e7f:;
{u32 a=AADD32((esi+4),1);u32 r=a+1;(void)r;}
L1a07e83:;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x78u,0)=eax;
M32(ebp-0x74u,0)=esi;
eax=M32(ebx,8);
M32(ebp-0x70u,0)=eax;
eax=M32(ebx,12);
M32(ebp-0x6cu,0)=eax;
eax=(ebp-0x68u);
M32(ebp-0x24u,0)=eax;
M32(ebp-0x44u,0)=0x0u;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(ebx,76);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a07ebd;}
L1a07eb0:;
eax=M32(ecx,0);
edx=(ebp-0x68u);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,0);
{u32 t=eax;CP(0x1a07eba)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x44u,0)=eax;
L1a07ebd:;
M32(edi,36)=0x0u;
esp-=4;M32(esp,0)=0x40u;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x1a07ecf)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a0806e;}
L1a07edc:;
M32(edi,8)=0x0u;
edx=(edi+24);
M32(edi,12)=0x0u;
M32(edi,0)=0x38f84e0u;
ecx=M32(ebp-0x78u,0);
M32(edi,8)=ecx;
eax=M32(ebp-0x74u,0);
M32(edi,12)=eax;
eax=M32(ebp-0x70u,0);
M32(ebp-0x78u,0)=0x0u;
M32(ebp-0x74u,0)=0x0u;
M32(edi,16)=eax;
eax=M32(ebp-0x6cu,0);
M32(edi,20)=eax;
M32(edx,36)=0x0u;
ecx=M32(ebp-0x44u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a07f5c;}
L1a07f27:;
eax=(ebp-0x68u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a07f52;}
L1a07f2e:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,4);
{u32 t=eax;CP(0x1a07f36)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,60)=eax;
ecx=M32(ebp-0x44u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a07f5c;}
L1a07f40:;
eax=M32(ecx,0);
edx=M32(eax,16);
eax=(ebp-0x68u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1a07f50)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1a07f55;
L1a07f52:;
M32(edx,36)=ecx;
L1a07f55:;
M32(ebp-0x44u,0)=0x0u;
L1a07f5c:;
eax=M32(ebp-0x14u,0);
M32(eax,36)=edi;
ecx=M32(ebp-0x44u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a07f80;}
L1a07f69:;
eax=M32(ecx,0);
edx=M32(eax,16);
eax=(ebp-0x68u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1a07f79)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x44u,0)=0x0u;
L1a07f80:;
ecx=M32(ebp-0x74u,0);
edi=edi|0xffffffffu;
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a07fab;}
L1a07f8d:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1a07fab;}
L1a07f96:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x1a07f9a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x14u,0);
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1a07fab;}
L1a07fa6:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1a07fab)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a07fab:;
esp=esp-0x18u;
M8(ebp-0x4u,0)=0x8u;
ecx=esp;
eax=(ebx+16);
M32(ebp-0x24u,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x1a07fc0)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x18u,0);
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);SG(edi);CP(0x1a07fd0)g_esp=esp;eax=f_1a07ad0(ecx,edx);esp+=72;edx=RG(edx);
ecx=M32(ebp-0x30u,0);
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a07ff8;}
L1a07fda:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1a07ff8;}
L1a07fe3:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x1a07fe7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x18u,0);
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1a07ff8;}
L1a07ff3:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1a07ff8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a07ff8:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a0801a;}
L1a07ffc:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1a0801a;}
L1a08005:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1a0800b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L1a0801a;}
L1a08013:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1a0801a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a0801a:;
eax=M32(ebx,36);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a0802f;}
L1a08022:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebx+16);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1a0802f)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1a0802f:;
ecx=M32(ebx,76);
M32(ebx,32)=0x0u;
M32(ebx,36)=0xfu;
M8(ebx,16)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a08059;}
L1a08048:;
edx=M32(ecx,0);
eax=(ebx+40);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x1a08059)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a08059:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=76;SG(edx);return eax;
L1a0806e:;
ecx=(ebp-0x40u);
CP(0x1a08076)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
CP(0x1a08084)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1a08084:;
CP(0x1a08089)g_esp=esp;eax=f_8025a0(0,edx);esp=RG(esp);
TRAP(0x1a08089);
}

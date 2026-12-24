#include "web.h"
u32 f_79f380(u32,u32);
u32 f_828820(u32,u32);
u32 f_852360(u32,u32);
u32 f_880bd0(u32,u32);
u32 f_9b5820(u32,u32);
u32 f_a4b040(u32,u32);
u32 f_bed890(u32,u32);
u32 f_cf2270(u32,u32);
u32 f_1d8c6f0(u32,u32);
u32 f_1d8c7d0(u32,u32);
u32 f_1d912c0(u32,u32);
u32 f_1d92dd0(u32,u32);
u32 f_1d94310(u32,u32);
u32 f_1d944d0(u32,u32);
u32 f_1d946d0(u32,u32);
u32 f_1d948a0(u32,u32);
u32 f_1d9b520(u32,u32);
u32 f_1da0b80(u32,u32);
u32 f_1daa7f0(u32,u32);
u32 f_1daa970(u32,u32);
u32 f_1dab740(u32,u32);
u32 f_1dabb80(u32,u32);
u32 f_1dabde0(u32,u32);
u32 f_1dacc90(u32,u32);
u32 f_1db12d0(u32,u32);
u32 f_1db42b0(u32,u32);
u32 f_1dbc330(u32,u32);
u32 f_1de7af0(u32,u32);
u32 f_1de7e30(u32,u32);
u32 f_1de80f0(u32,u32);
u32 f_1de8530(u32,u32);
u32 f_1de8750(u32,u32);
u32 f_1de91c0(u32,u32);
u32 f_1de92f0(u32,u32);
u32 f_1de93a0(u32,u32);
u32 f_1de9400(u32,u32);
u32 f_1de9bd0(u32,u32);
u32 f_1de9ee0(u32,u32);
u32 f_1dea370(u32,u32);
u32 f_1deac80(u32,u32);
u32 f_1dead10(u32,u32);
u32 f_1debff0(u32,u32);
u32 f_1dec010(u32,u32);
u32 f_1dec1a0(u32,u32);
u32 f_1dec320(u32,u32);
u32 f_1dec4f0(u32,u32);
u32 f_1decf00(u32,u32);
u32 f_1decf80(u32,u32);
u32 f_1ded7f0(u32,u32);
u32 f_1ded900(u32,u32);
u32 f_1dee5e0(u32,u32);
u32 f_1def190(u32,u32);
u32 f_1def310(u32,u32);
u32 f_1def540(u32,u32);
u32 f_1def5f0(u32,u32);
u32 f_1defc40(u32,u32);
u32 f_1defd20(u32,u32);
u32 f_1deff10(u32,u32);
u32 f_1df0020(u32,u32);
u32 f_1df01b0(u32,u32);
u32 f_1e1e980(u32,u32);
u32 f_1e1ea30(u32,u32);
u32 f_1e1ea90(u32,u32);
u32 f_1e1fb00(u32,u32);
u32 f_1e1fb70(u32,u32);
u32 f_269d820(u32,u32);
u32 f_269d890(u32,u32);
u32 f_269dbb0(u32,u32);
u32 f_269dc10(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26bf230(u32,u32);
u32 f_26bfd80(u32,u32);
u32 f_26d77a0(u32,u32);
u32 f_26e2170(u32,u32);
u32 f_26e29b0(u32,u32);
u32 f_26e2b70(u32,u32);
u32 f_26e2d40(u32,u32);
u32 f_1de80f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1de80f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ebp,8);
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0;
esi=ecx;
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1de8233;}
L1de810b:;
switch(eax){case 0:goto L1de8112;case 1:goto L1de811f;case 2:goto L1de812c;case 3:goto L1de8139;case 4:goto L1de8146;case 5:goto L1de8153;case 6:goto L1de815d;case 7:goto L1de8167;case 8:goto L1de8171;case 9:goto L1de817b;case 10:goto L1de8185;case 11:goto L1de818f;case 12:goto L1de8199;default:BADJMP(0x1de810b,eax);}
L1de8112:;
M32(esi,1808)=x2[0];
goto L1de81db;
L1de811f:;
M32(esi,1812)=x2[0];
goto L1de81db;
L1de812c:;
M32(esi,1816)=x2[0];
goto L1de81db;
L1de8139:;
M32(esi,1820)=x2[0];
goto L1de81db;
L1de8146:;
M32(esi,1824)=x2[0];
goto L1de81db;
L1de8153:;
M32(esi,1828)=x2[0];
goto L1de81db;
L1de815d:;
M32(esi,1832)=x2[0];
goto L1de81db;
L1de8167:;
M32(esi,1836)=x2[0];
goto L1de81db;
L1de8171:;
M32(esi,1840)=x2[0];
goto L1de81db;
L1de817b:;
M32(esi,1844)=x2[0];
goto L1de81db;
L1de8185:;
M32(esi,1848)=x2[0];
goto L1de81db;
L1de818f:;
M32(esi,1852)=x2[0];
goto L1de81db;
L1de8199:;
x0=v_d(M32(0x399110cu,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
M32(esi,1856)=x2[0];
if((!(da>=db))){goto L1de81b3;}
L1de81ae:;
x0=(V){0,0,0,0};
goto L1de81d3;
L1de81b3:;
x2=S_divss(x2,v_d(M32(0x3990ab8u,0)));
x0=v_q(M64(0x3990710u,0));
x1=(V){0,0,0,0};
x1=S_cvtss2sd(x1,x2);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1de81cf)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
L1de81d3:;
M32(esi,1860)=x0[0];
L1de81db:;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1de8238;}
L1de81e1:;
ecx=M32(esi,128);
eax=(esp+12);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
CP(0x1de81f5)g_esp=esp;eax=f_1d9b520(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1de823a;}
L1de81f9:;
eax=M32(esp,12);
M8(eax,0)=0x7u;
M32(eax,4)=esi;
eax=M32(esi,128);
eax=M32(eax+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de8226;}
L1de8213:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
edi=0;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1de8226:;
eax=0x1cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1de8233:;
edi=0x1fu;
L1de8238:;
eax=edi;
L1de823a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1de8280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fr=0;double da=0,db=0;
L1de8280:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
x0=v_d(M32(0x3f15948u,0));
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
x1=v_d(M32(esi,36));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1de82aa;}
L1de829d:;
x0=v_d(M32(0x3f1594cu,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1de82af;}
L1de82aa:;
M32(esi,36)=x0[0];
L1de82af:;
eax=M32(esi,36);
esp=esp-0x8u;
M32(edi,1788)=eax;
M32(esp,4)=0xbd99999au;
M32(esp,0)=0x41200000u;
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1de82cf)g_esp=esp;eax=f_880bd0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
esp=esp+0x8u;
MF(ebp,8)=(float)ST(0);fp_pop();
x0=x1;
x0=S_minss(x0,v_d(M32(ebp,8)));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1de82f6;}
L1de82ee:;
x0=(V){0,0,0,0};
goto L1de839d;
L1de82f6:;
x0=S_mulss(x0,x0);
M32(ebp-0x4u,0)=x0[0];
x0=S_subss(x0,x1);
x1=(V){0,0,0,0};
x1=S_cvtsi2ss(x1,(i32)M32(edi,1800));
M32(ebp,8)=x0[0];
x0=v_d(M32(esi,36));
x0=S_mulss(x0,v_d(M32(0x3990980u,0)));
x0=S_divss(x0,x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1de8329)g_esp=esp;eax=f_828820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
x2=v_d(M32(0x398fe6cu,0));
x2=S_subss(x2,x0);
x0=v_d(M32(ebp,8));
x0=S_mulss(x0,v_d(M32(0x39908ecu,0)));
x0=S_mulss(x0,v_d(M32(ebp,8)));
x2=S_addss(x2,x2);
x1=x2;
M32(ebp-0x4u,0)=x2[0];
x1=S_mulss(x1,x2);
x1=S_subss(x1,x0);
x0=(V){0,0,0,0};
x0=S_maxss(x0,x1);
g_x0=x0;CP(0x1de836c)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=x0;
x0=v_d(M32(ebp,8));
x1=S_subss(x1,v_d(M32(ebp-0x4u,0)));
x0=S_addss(x0,x0);
x1=S_divss(x1,x0);
x0=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1de8395;}
L1de8389:;
x0=v_d(M32(0x398fe24u,0));
x0=S_minss(x0,x1);
L1de8395:;
x1=v_d(M32(0x398fe6cu,0));
L1de839d:;
x1=S_subss(x1,x0);
eax=(eax&0xffffff00u)|(u8)(0);
M32(edi,360)=x1[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1de83c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3=g_x3;V x4={0,0,0,0};V x5=g_x5;V x6=g_x6;V x7={0,0,0,0};double da=0,db=0;
L1de83c0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=M32(ebx,8);
esp=esp-0xcu;
x0=v_d(M32(0x3f15828u,0));
x1=v_d(M32(eax,32));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
esp-=4;M32(esp,0)=esi;
esi=ecx;
if((da>db)){goto L1de83fe;}
L1de83f1:;
x0=v_d(M32(0x3f1582cu,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1de8403;}
L1de83fe:;
M32(eax,32)=x0[0];
L1de8403:;
x0=v_d(M32(eax,32));
x1=v_d(M32(esi,1800));
M32(ebp-0x8u,0)=x0[0];
M32(esi,408)=x0[0];
x0=v_d(M32(eax,28));
x0=S_mulss(x0,v_d(M32(0x39907e8u,0)));
x1=S_cvtdq2ps(x1,x1);
x0=S_divss(x0,x1);
g_x0=x0;g_x3=x3;g_x5=x5;g_x6=x6;CP(0x1de8436)g_esp=esp;eax=f_a4b040(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x5=g_x5;x6=g_x6;
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(ebp-0x8u,0));
x0=S_mulss(x0,v_d(M32(0x398f998u,0)));
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
CP(0x1de8453)g_esp=esp;eax=f_cf2270(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ST(0)=(double)MF(ebp-0x4u,0)/ST(0);
esp=esp+0x4u;
eax=(eax&0xffffff00u)|(u8)(0);
x3=v_d(M32(0x3990084u,0));
x1=v_d(M32(0x398fe6cu,0));
MF(ebp-0x8u,0)=(float)ST(0);fp_pop();
x4=v_d(M32(ebp-0x8u,0));
x2=x1;
x5=v_d(M32(ebp-0x4u,0));
x0=x4;
x0=S_addss(x0,x3);
x0=S_mulss(x0,x4);
x0=S_addss(x0,x1);
x2=S_divss(x2,x0);
x0=x5;
x0=S_addss(x0,x3);
x0=S_mulss(x0,x5);
x0=S_addss(x0,x1);
x0=S_mulss(x0,x2);
M32(esi,388)=x0[0];
x0=x5;
x0=S_mulss(x0,x5);
x0=S_subss(x0,x1);
x0=S_mulss(x0,x2);
x0=S_addss(x0,x0);
M32(esi,392)=x0[0];
x0=x5;
x0=S_subss(x0,x3);
x0=S_mulss(x0,x5);
x0=S_addss(x0,x1);
x0=S_mulss(x0,x2);
M32(esi,396)=x0[0];
x0=x4;
x0=S_mulss(x0,x4);
x0=S_subss(x0,x1);
x0=S_mulss(x0,v_d(M32(0x3991018u,0)));
x0=S_mulss(x0,x2);
M32(esi,400)=x0[0];
x0=x4;
x0=S_subss(x0,x3);
x0=S_mulss(x0,x4);
x0=S_addss(x0,x1);
x0=S_xorps(x0,MV(0x399a9d0u,0));
x0=S_mulss(x0,x2);
M32(esi,404)=x0[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
}
u32 f_1de8530(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1de8530:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
x0=v_d(M32(0x3f15af8u,0));
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(esp,16)=ecx;
x1=v_d(M32(edi,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1de8561;}
L1de8554:;
x0=v_d(M32(0x3f15afcu,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1de8565;}
L1de8561:;
M32(edi,0)=x0[0];
L1de8565:;
eax=M32(edi,0);
edx=(ecx+1752);
ebx=0;
M32(edx,0)=eax;
{u32 a=M32(ecx,1064),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1de8730;}
L1de857d:;
esi=(ecx+852);
x0=(V){0,0,0,0};
L1de8586:;
x2=v_d(M32(edi,0));
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1de871a;}
L1de8597:;
x2=S_divss(x2,v_d(M32(0x3990cf4u,0)));
x1=v_d(M32(0x3991104u,0));
x1=S_divss(x1,x2);
x0=v_q(M64(0x3990710u,0));
x1=S_mulss(x1,v_d(M32(esi,248)));
M32(esp,12)=x1[0];
x1=S_divss(x1,v_d(M32(0x3990ab8u,0)));
x1=S_cvtps2pd(x1,x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1de85d1)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
M32(esi,0)=x0[0];
x1=v_d(M32(edi,0));
x1=S_divss(x1,v_d(M32(0x3990cf4u,0)));
x2=v_d(M32(edi,16));
x2=S_divss(x2,v_d(M32(0x3990bd0u,0)));
x0=v_q(M64(0x3990710u,0));
x2=S_mulss(x2,x1);
x1=v_d(M32(0x3991104u,0));
x1=S_divss(x1,x2);
x1=S_mulss(x1,v_d(M32(esi,248)));
x1=S_subss(x1,v_d(M32(esp,12)));
x1=S_divss(x1,v_d(M32(0x3990ab8u,0)));
x1=S_cvtps2pd(x1,x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1de8628)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x0=S_cvtsd2ss(x0,x0);
x2=x1;
x2=S_minss(x2,x0);
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1de864c;}
L1de8644:;
x1=(V){0,0,0,0};
goto L1de86ff;
L1de864c:;
eax=M32(esp,16);
x2=S_mulss(x2,x2);
x0=x2;
M32(esp,20)=x2[0];
x0=S_subss(x0,x1);
x1=(V){0,0,0,0};
x1=S_cvtsi2ss(x1,(i32)M32(eax,1800));
M32(esp,12)=x0[0];
x0=v_d(M32(edi,12));
x0=S_mulss(x0,v_d(M32(0x3990980u,0)));
x0=S_divss(x0,x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1de8688)g_esp=esp;eax=f_828820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_mulss(x0,v_d(M32(esp,20)));
x2=v_d(M32(0x398fe6cu,0));
x2=S_subss(x2,x0);
x0=v_d(M32(esp,12));
x0=S_mulss(x0,v_d(M32(0x39908ecu,0)));
x0=S_mulss(x0,v_d(M32(esp,12)));
x2=S_addss(x2,x2);
x1=x2;
M32(esp,20)=x2[0];
x1=S_mulss(x1,x2);
x1=S_subss(x1,x0);
x0=(V){0,0,0,0};
x0=S_maxss(x0,x1);
g_x0=x0;CP(0x1de86cf)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=x0;
x0=v_d(M32(esp,12));
x2=S_subss(x2,v_d(M32(esp,20)));
x0=S_addss(x0,x0);
x2=S_divss(x2,x0);
x0=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1de86f3;}
L1de86ee:;
x1=(V){0,0,0,0};
goto L1de86ff;
L1de86f3:;
x1=v_d(M32(0x398fe24u,0));
x1=S_minss(x1,x2);
L1de86ff:;
x0=v_d(M32(0x398fe6cu,0));
ecx=M32(esp,16);
x0=S_subss(x0,x1);
M32(esi-0x1b0u,0)=x0[0];
x0=(V){0,0,0,0};
L1de871a:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
esi=esi+0x4u;
{u32 a=ebx,b=M32(ecx,1064);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1de8586;}
L1de872a:;
edx=(ecx+1752);
L1de8730:;
esp-=4;M32(esp,0)=edx;
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1de8736)g_esp=esp;eax=f_1de8750(ecx,0);esp+=8;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
}
u32 f_1de8750(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1de8750:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
x0=v_d(M32(0x3f15a68u,0));
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
x1=v_d(M32(esi,40));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1de877f;}
L1de8772:;
x0=v_d(M32(0x3f15a6cu,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1de8784;}
L1de877f:;
M32(esi,40)=x0[0];
L1de8784:;
eax=M32(esi,40);
x0=v_d(M32(0x399110cu,0));
M32(edi,1792)=eax;
x1=v_d(M32(esi,44));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1de87a4;}
L1de879f:;
x0=(V){0,0,0,0};
goto L1de87c0;
L1de87a4:;
x1=S_divss(x1,v_d(M32(0x3990ab8u,0)));
x0=v_q(M64(0x3990710u,0));
x1=S_cvtps2pd(x1,x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1de87bc)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
L1de87c0:;
x2=v_d(M32(esi,40));
x2=S_divss(x2,v_d(M32(0x3990bd0u,0)));
M32(esp,12)=x0[0];
x0=v_d(M32(0x398fe6cu,0));
x0=S_subss(x0,x2);
M32(esp,16)=x2[0];
x1=x0;
M32(esp,20)=x0[0];
x1=S_mulss(x1,x0);
x0=x2;
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
x0=v_d(M32(0x39905bcu,0));
x0=S_divss(x0,x1);
x1=(V){0,0,0,0};
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1de881b;}
L1de8815:;
x0=S_sqrtsd(x0,x0);
goto L1de8820;
L1de881b:;
g_x0=x0;CP(0x1de8820)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1de8820:;
x0=S_cvtsd2ss(x0,x0);
x1=(V){0,0,0,0};
M32(esp,24)=x0[0];
x0=S_mulss(x0,v_d(M32(esp,16)));
x0=S_mulss(x0,v_d(M32(esp,12)));
M32(esp,16)=x0[0];
x0=v_q(M64(0x3990110u,0));
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1de8853;}
L1de884d:;
x0=S_sqrtsd(x0,x0);
goto L1de8858;
L1de8853:;
g_x0=x0;CP(0x1de8858)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1de8858:;
edx=M32(edi,1064);
x3=(V){0,0,0,0};
x4=(V){0,0,0,0};
x1=(V){0,0,0,0};
x3=S_cvtsd2ss(x3,x0);
x0=v_d(M32(esp,20));
x0=S_mulss(x0,v_d(M32(esp,24)));
M32(esp,28)=x3[0];
x0=S_mulss(x0,v_d(M32(esp,12)));
x0=S_mulss(x0,x3);
M32(edi,1000)=x0[0];
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1de88b4;}
L1de8893:;
eax=(edi+852);
ecx=edx;

L1de88a0:;
x0=v_d(M32(eax,0));
eax=eax+0x4u;
x0=S_mulss(x0,x0);
x1=S_addss(x1,x0);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1de88a0;}
L1de88b4:;
x0=v_d(edx);
x0=S_cvtdq2ps(x0,x0);
x2=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1de88ec;}
L1de88d0:;
x0=x2;
x0=S_subss(x0,x1);
x1=S_divss(x1,x0);
x1=S_addss(x1,x2);
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
if((da>db)){goto L1de88ef;}
L1de88e4:;
x1=v_d(M32(esp,16));
goto L1de891a;
L1de88ec:;
x1=x2;
L1de88ef:;
x0=S_cvtps2pd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1de8901;}
L1de88fb:;
x0=S_sqrtsd(x0,x0);
goto L1de8906;
L1de8901:;
g_x0=x0;CP(0x1de8906)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1de8906:;
x1=v_d(M32(esp,16));
x3=v_d(M32(esp,28));
x0=S_cvtsd2ss(x0,x0);
x1=S_divss(x1,x0);
L1de891a:;
x3=S_mulss(x3,x1);
eax=(eax&0xffffff00u)|(u8)(0);
M32(edi,1004)=x3[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
}
u32 f_1de8930(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 fr=0;double da=0,db=0;
L1de8930:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=ecx;
x0=v_d(M32(0x3f15990u,0));
x1=v_d(M32(eax,4));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1de8957;}
L1de894a:;
x0=v_d(M32(0x3f15994u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1de895c;}
L1de8957:;
M32(eax,4)=x0[0];
L1de895c:;
x1=v_d(M32(eax,4));
eax=0x1u;
x2=v_d(M32(0x398f80cu,0));
x0=x1;
x0=S_mulss(x0,x2);
M32(edx,1756)=x1[0];
M32(edx,1400)=x0[0];
x3=v_d(M32(edx,1800));
x3=S_cvtdq2ps(x3,x3);
x0=x3;
x0=S_mulss(x0,x1);
x0=S_mulss(x0,x2);
ecx=S_tt(v_f(x0));
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){eax=ecx;}
M32(edx,1436)=eax;
x1=v_d(M32(edx,1760));
x0=v_d(M32(0x3f15ab0u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1de89cc;}
L1de89bf:;
x0=v_d(M32(0x3f15ab4u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1de89d4;}
L1de89cc:;
M32(edx,1760)=x0[0];
L1de89d4:;
x1=v_d(M32(edx,1760));
x1=S_addss(x1,v_d(M32(edx,1756)));
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x3[0];
ecx=(edx+344);
x3=v_d(M32(0x398ffd8u,0));
x1=S_mulss(x1,x2);
x2=v_d(M32(0x398f8e4u,0));
g_x1=x1;g_x2=x2;g_x3=x3;CP(0x1de8a09)g_esp=esp;eax=f_1e1fb00(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;
eax=(eax&0xffffff00u)|(u8)(0);
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;return eax;
}
u32 f_1de8a10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};double da=0,db=0;
L1de8a10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
x0=v_d(M32(0x3f15ab0u,0));
x1=v_d(M32(eax,8));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1de8a35;}
L1de8a28:;
x0=v_d(M32(0x3f15ab4u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1de8a3a;}
L1de8a35:;
M32(eax,8)=x0[0];
L1de8a3a:;
x1=v_d(M32(eax,8));
x0=v_d(M32(ecx,1800));
x3=v_d(M32(0x398ffd8u,0));
x2=v_d(M32(0x398f8e4u,0));
M32(ecx,1760)=x1[0];
x1=S_addss(x1,v_d(M32(ecx,1756)));
x0=S_cvtdq2ps(x0,x0);
esp-=4;M32(esp,0)=ecx;
ecx=ecx+0x158u;
x1=S_mulss(x1,v_d(M32(0x398f80cu,0)));
M32(esp,0)=x0[0];
g_x1=x1;g_x2=x2;g_x3=x3;CP(0x1de8a83)g_esp=esp;eax=f_1e1fb00(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;
eax=(eax&0xffffff00u)|(u8)(0);
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;return eax;
}
u32 f_1de8a90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3=g_x3;V x4={0,0,0,0};V x5=g_x5;V x6=g_x6;V x7={0,0,0,0};double da=0,db=0;
L1de8a90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
edx=M32(ebp,8);
esp=esp-0xcu;
x0=v_d(M32(0x3f15900u,0));
x1=v_d(M32(edx,20));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
esp-=4;M32(esp,0)=esi;
esi=ecx;
if((da>db)){goto L1de8abe;}
L1de8ab1:;
x0=v_d(M32(0x3f15904u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1de8ac3;}
L1de8abe:;
M32(edx,20)=x0[0];
L1de8ac3:;
eax=M32(edx,20);
M32(esi,1772)=eax;
x0=v_d(M32(edx,20));
x0=S_mulss(x0,v_d(M32(0x398f8a4u,0)));
x0=S_mulss(x0,v_d(M32(0x39907e8u,0)));
x0=S_mulss(x0,v_d(M32(0x398fae0u,0)));
x0=S_cvtps2pd(x0,x0);
M64(esp,8)=v_lo64(x0);
g_x0=x0;g_x3=x3;g_x5=x5;g_x6=x6;CP(0x1de8af7)g_esp=esp;eax=f_26e2d40(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
x0=v_q(M64(esp,8));
M32(esi,980)=x1[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1de8b11)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(esi,1748));
x1=S_cvtdq2ps(x1,x1);
x0=S_cvtsd2ss(x0,x0);
x1=S_cvtps2pd(x1,x1);
x0=S_cvtss2sd(x0,x0);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1de8b2c)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
eax=(eax&0xffffff00u)|(u8)(0);
M32(esi,1040)=x0[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
}
u32 f_1de8b50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;double da=0,db=0;
L1de8b50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
x0=v_d(M32(0x3f159d8u,0));
esp-=4;M32(esp,0)=esi;
esi=ecx;
x1=v_d(M32(edx,24));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1de8b78;}
L1de8b6b:;
x0=v_d(M32(0x3f159dcu,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1de8b7d;}
L1de8b78:;
M32(edx,24)=x0[0];
L1de8b7d:;
eax=M32(edx,24);
x4=v_d(M32(0x398f9f4u,0));
M32(esi,1776)=eax;
x0=v_d(M32(edx,24));
x0=S_mulss(x0,v_d(M32(0x398f8a4u,0)));
x1=x0;
x1=S_mulss(x1,x0);
x1=S_mulss(x1,x0);
x1=S_mulss(x1,v_d(M32(0x398fd88u,0)));
x1=S_addss(x1,x4);
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1de8bc3;}
L1de8bb7:;
x4=v_d(M32(0x398fe6cu,0));
x4=S_minss(x4,x1);
L1de8bc3:;
x0=v_d(M32(esi,1800));
ecx=(esi+344);
x4=S_mulss(x4,v_d(M32(0x398f9b0u,0)));
esp=esp-0x8u;
x3=v_d(M32(0x398f818u,0));
x2=v_d(M32(0x3990000u,0));
x0=S_cvtdq2ps(x0,x0);
x1=x4;
M32(esp,4)=x0[0];
M32(esp,0)=0x3fbc28f6u;
g_x1=x1;g_x2=x2;g_x3=x3;CP(0x1de8c04)g_esp=esp;eax=f_1e1fb70(ecx,0);esp+=12;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;
esp-=4;M32(esp,0)=edx;
ecx=esi;
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1de8c0c)g_esp=esp;eax=f_1de8530(ecx,0);esp+=8;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
}
u32 f_1de8c20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1de8c20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(eax,0);
CP(0x1de8c2d)g_esp=esp;eax=f_1de7af0(ecx,0);esp+=4;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1de8c40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1de8c40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,0);
eax=M32(esi,344);
esi=esi+0x158u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de8c7b;}
L1de8c59:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1de8c6e)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,4)=0x0u;
M32(esi,0)=0x0u;
L1de8c7b:;
eax=M32(esi,1256);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de8c9a;}
L1de8c85:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1de8c9a)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1de8c9a:;
M32(esi,1256)=0x0u;
eax=0;
M32(esi,1052)=0x0u;
M32(esi,1352)=0x0u;
M32(esi,1356)=0x0u;
M32(esi,724)=0x0u;
M32(esi,728)=0x0u;
M32(esi,732)=0x0u;
M32(esi,736)=0x0u;
M32(esi,740)=0x0u;
M32(esi,744)=0x0u;
M32(esi,748)=0x0u;
M32(esi,752)=0x0u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1de8d20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1de8d20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
eax=M32(eax,0);
esi=(eax+344);
eax=M32(eax,128);
ecx=esi;
{u32 t=M32(eax,1192);esp-=4;M32(esp,0)=t;}
CP(0x1de8d42)g_esp=esp;eax=f_1e1e980(ecx,edx);esp+=8;edx=RG(edx);x2=g_x2;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de8d50;}
L1de8d46:;
eax=0x26u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1de8d50:;
{u32 a=M32(esi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1de8d70;}
L1de8d56:;
edx=0;
{u32 a=M32(esi,8),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1de8d70;}
L1de8d5d:;

L1de8d60:;
eax=M32(esi,4);
M32(eax+edx*4,0)=0x0u;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1de8d60;}
L1de8d70:;
ecx=esi;
CP(0x1de8d77)g_esp=esp;eax=f_1e1ea30(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1de8d80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;double da=0,db=0;
L1de8d80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,0);
if((fa!=fb)){goto L1de8df1;}
L1de8d8f:;
x0=v_d(M32(esi,1796));
{double a=v_f(x0),b=MF(0x399110cu,0);da=a;db=b;}
if((!(da>db))){goto L1de8dd2;}
L1de8da0:;
x0=S_addss(x0,v_d(M32(0x3990bd0u,0)));
x1=v_d(M32(esi,1800));
x1=S_cvtdq2ps(x1,x1);
x0=S_mulss(x0,v_d(M32(esi,1752)));
x0=S_mulss(x0,v_d(M32(0x398f788u,0)));
x0=S_mulss(x0,x1);
g_x0=x0;CP(0x1de8dcc)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
M32(esi,1804)=eax;
L1de8dd2:;
eax=M32(esi,1804);
ecx=eax;
ecx=ecx-M32(ebp,16);
{u32 a=M32(ebp,16),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&ecx;
M32(esi,1804)=eax;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;return eax;
L1de8df1:;
{u32 a=M32(esi,1804),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de8dd2;}
L1de8dfa:;
eax=0xbu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;return eax;
}
u32 f_1de8e10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1de8e10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,8);
eax=M32(eax,0);
M32(ebp-0x4u,0)=eax;
{u32 a=M32(eax,1804),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de8ea2;}
L1de8e25:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,24);
edx=0;
M32(ebp,8)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1de8e99;}
L1de8e32:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
edi=edi*esi;
M32(ebp,20)=ebx;
L1de8e40:;
ecx=edx;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1de8e80;}
L1de8e46:;
edx=M32(ebp-0x4u,0);
eax=(esi*4);
M32(ebp,24)=eax;
eax=ebx;
ebx=M32(ebp,12);
ebx=ebx-M32(ebp,16);

L1de8e60:;
x0=v_d(M32(ebx+eax,0));
ecx=ecx+esi;
x0=S_mulss(x0,v_d(M32(edx,1860)));
M32(eax,0)=x0[0];
eax=eax+M32(ebp,24);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1de8e60;}
L1de8e7a:;
edx=M32(ebp,8);
ebx=M32(ebp,20);
L1de8e80:;
{u32 a=edx;u32 r=a+1;edx=r;}
ebx=ebx+0x4u;
M32(ebp,8)=edx;
M32(ebp,20)=ebx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1de8e40;}
L1de8e8e:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
L1de8e99:;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
L1de8ea2:;
x0=v_d(M32(eax,1860));
ecx=(eax+344);
esp=esp-0x8u;
M32(esp,4)=x0[0];
x0=v_d(M32(eax,1800));
x0=S_cvtdq2ps(x0,x0);
M32(esp,0)=x0[0];
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x1de8eda)g_esp=esp;eax=f_1e1ea90(ecx,0);esp+=28;edx=RG(edx);
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
}
u32 f_1de8ef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3=g_x3;V x4=g_x4;V x5=g_x5;V x7=g_x7;
L1de8ef0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
x2=v_d(M32(ebp,16));
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1de8f07)g_esp=esp;eax=f_1de80f0(ecx,edx);esp+=12;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1de8f10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1de8f10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
eax=M32(ebp,8);
ecx=M32(eax,0);
eax=M32(ebp,12);
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1de9161;}
L1de8f27:;
switch(eax){case 0:goto L1de8f2e;case 1:goto L1de8f55;case 2:goto L1de8f7c;case 3:goto L1de8fa3;case 4:goto L1de8fca;case 5:goto L1de8ff1;case 6:goto L1de9018;case 7:goto L1de903f;case 8:goto L1de9066;case 9:goto L1de908d;case 10:goto L1de90b4;case 11:goto L1de90ed;case 12:goto L1de9122;default:BADJMP(0x1de8f27,eax);}
L1de8f2e:;
edx=M32(ebp,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de8f3d;}
L1de8f35:;
eax=M32(ecx,1752);
M32(edx,0)=eax;
L1de8f3d:;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de9159;}
L1de8f48:;
x0=v_d(M32(ecx,1752));
goto L1de9140;
L1de8f55:;
edx=M32(ebp,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de8f64;}
L1de8f5c:;
eax=M32(ecx,1756);
M32(edx,0)=eax;
L1de8f64:;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de9159;}
L1de8f6f:;
x0=v_d(M32(ecx,1756));
goto L1de9140;
L1de8f7c:;
edx=M32(ebp,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de8f8b;}
L1de8f83:;
eax=M32(ecx,1760);
M32(edx,0)=eax;
L1de8f8b:;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de9159;}
L1de8f96:;
x0=v_d(M32(ecx,1760));
goto L1de9140;
L1de8fa3:;
edx=M32(ebp,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de8fb2;}
L1de8faa:;
eax=M32(ecx,1764);
M32(edx,0)=eax;
L1de8fb2:;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de9159;}
L1de8fbd:;
x0=v_d(M32(ecx,1764));
goto L1de9140;
L1de8fca:;
edx=M32(ebp,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de8fd9;}
L1de8fd1:;
eax=M32(ecx,1768);
M32(edx,0)=eax;
L1de8fd9:;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de9159;}
L1de8fe4:;
x0=v_d(M32(ecx,1768));
goto L1de9140;
L1de8ff1:;
edx=M32(ebp,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de9000;}
L1de8ff8:;
eax=M32(ecx,1772);
M32(edx,0)=eax;
L1de9000:;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de9159;}
L1de900b:;
x0=v_d(M32(ecx,1772));
goto L1de9140;
L1de9018:;
edx=M32(ebp,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de9027;}
L1de901f:;
eax=M32(ecx,1776);
M32(edx,0)=eax;
L1de9027:;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de9159;}
L1de9032:;
x0=v_d(M32(ecx,1776));
goto L1de9140;
L1de903f:;
edx=M32(ebp,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de904e;}
L1de9046:;
eax=M32(ecx,1780);
M32(edx,0)=eax;
L1de904e:;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de9159;}
L1de9059:;
x0=v_d(M32(ecx,1780));
goto L1de9140;
L1de9066:;
edx=M32(ebp,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de9075;}
L1de906d:;
eax=M32(ecx,1784);
M32(edx,0)=eax;
L1de9075:;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de9159;}
L1de9080:;
x0=v_d(M32(ecx,1784));
goto L1de9140;
L1de908d:;
edx=M32(ebp,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de909c;}
L1de9094:;
eax=M32(ecx,1788);
M32(edx,0)=eax;
L1de909c:;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de9159;}
L1de90a7:;
x0=v_d(M32(ecx,1788));
goto L1de9140;
L1de90b4:;
edx=M32(ebp,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de90c3;}
L1de90bb:;
eax=M32(ecx,1792);
M32(edx,0)=eax;
L1de90c3:;
edx=M32(ebp,20);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de9159;}
L1de90ce:;
eax=S_tt(MF(ecx,1792));
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x376daf8u;
esp-=4;M32(esp,0)=edx;
SG(ebx);SG(edi);CP(0x1de90e2)g_esp=esp;eax=f_bed890(0,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1de90ed:;
edx=M32(ebp,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de90fc;}
L1de90f4:;
eax=M32(ecx,1796);
M32(edx,0)=eax;
L1de90fc:;
edx=M32(ebp,20);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de9159;}
L1de9103:;
eax=S_tt(MF(ecx,1796));
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x376daf8u;
esp-=4;M32(esp,0)=edx;
SG(ebx);SG(edi);CP(0x1de9117)g_esp=esp;eax=f_bed890(0,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1de9122:;
edx=M32(ebp,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de9131;}
L1de9129:;
eax=M32(ecx,1856);
M32(edx,0)=eax;
L1de9131:;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de9159;}
L1de9138:;
x0=v_d(M32(ecx,1856));
L1de9140:;
x0=S_cvtps2pd(x0,x0);
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3781dbcu;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1de9156)g_esp=esp;eax=f_bed890(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
L1de9159:;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1de9161:;
eax=0x1fu;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1de91a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5=g_x5;V x6=g_x6;V x7=g_x7;
L1de91a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;CP(0x1de91b0)g_esp=esp;eax=f_1de7e30(ecx,0);esp+=8;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1de91c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1de91c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ebp,8);
edx=0x1u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,36);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(eax,0);
eax=M32(eax,4);
if((ca<cb)){edi=edx;}
edx=M32(ecx,24);
ecx=M32(ecx,28);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1de91ed;}
L1de91e7:;
if((fa>fb)){goto L1de91f1;}
L1de91e9:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1de91f1;}
L1de91ed:;
edx=esi;
ecx=eax;
L1de91f1:;
esi=M32(ebp,16);
eax=M32(ebp,12);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1de9217;}
L1de91fb:;
if((fa>fb)){goto L1de9201;}
L1de91fd:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1de9217;}
L1de9201:;
{u32 b=edx,a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
{u32 c=(ca<cb)?1:0;u32 b=ecx,a=esi;u32 r=(u32)(a-b-c);esi=r;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1de920f)g_esp=esp;eax=f_269d820(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L1de9217:;
{u32 b=eax,a=edx;u32 r=a-b;edx=r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
{u32 c=(ca<cb)?1:0;u32 b=esi,a=ecx;u32 r=(u32)(a-b-c);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
CP(0x1de9225)g_esp=esp;eax=f_269d820(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
edi=M32(esp,0);esp+=4;
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 a=edx;u32 r=0-a;edx=r;}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_1de9240(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1de9240:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,92);

{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1de9262;}
L1de9253:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
CP(0x1de925c)g_esp=esp;eax=f_1de92f0(ecx,edx);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1de9262:;
edi=M32(esi,344);
eax=M32(edi,100);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de9284;}
L1de926f:;
ecx=M32(esi,128);
esp=esp-0x8u;
ecx=ecx+0x10784u;
esp-=4;M32(esp,0)=eax;
CP(0x1de9284)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1de9284:;
eax=0;
M32(edi,96)=eax;
M32(edi,100)=eax;
eax=M32(esi,344);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0xcu;
M32(eax,92)=0x0u;
eax=M32(esi,344);
M32(eax,88)=0x3f800000u;
eax=(ebp-0x4u);
ecx=M32(esi,128);
esp-=4;M32(esp,0)=eax;
CP(0x1de92b9)g_esp=esp;eax=f_1d9b520(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1de92ea;}
L1de92bd:;
eax=M32(ebp-0x4u,0);
M8(eax,0)=0x12u;
M32(eax,4)=esi;
eax=M32(esi,128);
eax=M32(eax+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de92e5;}
L1de92d6:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1de92e5:;
eax=0x1cu;
L1de92ea:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1de92f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1de92f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esi=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,344);
M32(esi,356)=0x3f800000u;
CP(0x1de9311)g_esp=esp;eax=f_1dabb80(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=0;
M32(esi,80)=eax;
M32(esi,400)=eax;
M32(esi,392)=eax;
M32(esi,396)=eax;
M32(esi,416)=eax;
M32(esi,408)=eax;
M32(esi,412)=eax;
M32(esi,432)=eax;
M32(esi,424)=eax;
M32(esi,428)=eax;
M32(esi,448)=eax;
M32(esi,440)=eax;
M32(esi,444)=eax;
M32(esi,456)=0x1u;
M32(esi,460)=eax;
M32(esi,464)=0x3f800000u;
M32(esi,468)=0x1u;
{u8 a=M8(ebp,8),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1de9395;}
L1de9387:;
ecx=(esi+8);
M32(esi,348)=eax;
CP(0x1de9395)g_esp=esp;eax=f_1d8c6f0(ecx,0);esp+=4;
L1de9395:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1de93a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
L1de93a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
edx=M32(edi,368);
esi=(edi+368);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de93bd;}
L1de93b8:;
{u32 a=M32(esi,4),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1de93f3;}
L1de93bd:;
x0=(V){0,0,0,0};
M32(ebp-0x4u,0)=x0[0];
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1de93eb;}
L1de93c9:;
ecx=M32(ebp-0x4u,0);

L1de93d0:;
eax=M32(edx,8);
edx=M32(edx,0);
M32(ebp-0x4u,0)=eax;
{double a=v_f(x0),b=MF(ebp-0x4u,0);da=a;db=b;}
if((!(da>db))){ecx=eax;}
M32(ebp-0x4u,0)=ecx;
x0=v_d(M32(ebp-0x4u,0));
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de93d0;}
L1de93eb:;
M32(edi,464)=x0[0];
L1de93f3:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1de9400(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1de9400:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x74u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,76)=0x0u;
ecx=M32(ebp,12);
M32(esp,44)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de942c;}
L1de9421:;
eax=M32(ecx,4);
eax=M32(eax,0);
M32(esp,44)=eax;
goto L1de9434;
L1de942c:;
M32(esp,44)=0x0u;
L1de9434:;
edx=M32(ebp,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de9446;}
L1de943b:;
eax=M32(edx,4);
eax=M32(eax,0);
M32(esp,32)=eax;
goto L1de944e;
L1de9446:;
M32(esp,32)=0x0u;
L1de944e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de9461;}
L1de9452:;
eax=M32(ecx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de9461;}
L1de9459:;
eax=M32(eax,0);
M32(esp,76)=eax;
goto L1de9469;
L1de9461:;
M32(esp,76)=0x0u;
L1de9469:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de947c;}
L1de946d:;
eax=M32(edx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de947c;}
L1de9474:;
eax=M32(eax,0);
M32(esp,36)=eax;
goto L1de9484;
L1de947c:;
M32(esp,36)=0x0u;
L1de9484:;
{u32 a=M32(ebp,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de958b;}
L1de948e:;
ecx=(esi+92);
eax=0xfffbffffu;
{u32 b=eax;u32 a=AAND32((ecx),b);u32 r=a&b;(void)r;}
{u32 a=M32(ebp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi,344);
if((fa==fb)){goto L1de94ce;}
L1de94a5:;
x0=v_d(M32(eax,76));
{double a=v_f(x0),b=MF(eax,52);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1de9572;}
L1de94b8:;
eax=0x40000u;
{u32 b=eax;u32 a=AOR32((ecx),b);u32 r=a|b;(void)r;}
eax=0xbu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1de94ce:;
{u32 a=M32(eax,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1de94e4;}
L1de94d4:;
ecx=(u32)(i32)(i16)M16(eax,30);
eax=M32(edx,4);
M32(eax,0)=ecx;
M32(edx,16)=0x0u;
L1de94e4:;
{u32 a=M32(esi,460),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1de9580;}
L1de94f1:;
ecx=M32(esi,344);
x0=v_d(M32(ecx,64));
{double a=v_f(x0),b=MF(0x398fe6cu,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1de9580;}
L1de9509:;
{u32 a=M32(ecx,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de9580;}
L1de950f:;
CP(0x1de9514)g_esp=esp;eax=f_1d8c7d0(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1de9526;}
L1de9518:;
eax=0x6u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1de9526:;
x0=v_d(M32(ecx,52));
x1=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1de9550;}
L1de9537:;
{u32 a=M32(ecx,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de9550;}
L1de953d:;
x0=v_d(M32(ecx,76));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1de9550;}
L1de954b:;
CP(0x1de9550)g_esp=esp;eax=f_1dabde0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1de9550:;
ecx=M32(esi,344);
x0=v_d(M32(ecx,76));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1de9580;}
L1de9564:;
x0=v_d(M32(ecx,52));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1de9580;}
L1de9572:;
eax=0xbu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1de9580:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1de958b:;
eax=M16(esi,80);
edi=0;
edx=M32(esi,352);
x0=(V){0,0,0,0};
M32(esp,40)=eax;
ebx=0;
eax=M16(esi,82);
M32(esp,20)=eax;
eax=M32(esi,28);
ecx=M32(edx,0);
M32(esp,24)=eax;
eax=(esi+392);
M32(esp,72)=edi;
edi=M32(esi,24);
esi=eax;
M64(esp,88)=v_lo64(x0);
M32(esp,16)=edx;
M32(esp,56)=ecx;
M32(esp,84)=eax;
M32(esp,60)=0x1u;

L1de95e0:;
eax=M32(esi,4);
ecx=M32(esp,16);
edx=M32(esi,0);
M32(esp,28)=eax;
eax=M32(esp,16);
{u32 a=M32(ecx,36),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(eax,36);
if((ca<cb)){eax=M32(esp,60);}
M32(esp,52)=eax;
eax=M32(ecx,4);
ecx=M32(esp,56);
{u32 a=M32(esp,24),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1de961c;}
L1de960e:;
if((fa>fb)){goto L1de9614;}
L1de9610:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1de961c;}
L1de9614:;
ecx=M32(esp,24);
eax=edi;
goto L1de9625;
L1de961c:;
eax=ecx;
ecx=M32(esp,16);
ecx=M32(ecx,4);
L1de9625:;
{u32 a=M32(esp,28),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1de9648;}
L1de962b:;
if((fa>fb)){goto L1de9631;}
L1de962d:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1de9648;}
L1de9631:;
{u32 b=eax,a=edx;u32 r=a-b;edx=r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,28);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
{u32 c=(ca<cb)?1:0;u32 b=ecx,a=eax;u32 r=(u32)(a-b-c);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x1de9646)g_esp=esp;eax=f_269d820(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
goto L1de9662;
L1de9648:;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
{u32 b=edx,a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=M32(esp,36),a=ecx;u32 r=(u32)(a-b-c);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x1de965b)g_esp=esp;eax=f_269d820(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 a=edx;u32 r=0-a;edx=r;}
L1de9662:;
M32(esp+ebx*8,96)=eax;
esi=esi+0x10u;
M32(esp+ebx*8,100)=edx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1de95e0;}
L1de9677:;
esi=M32(esp,40);
eax=esi;
edi=M32(esp,32);
eax=eax*edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
CP(0x1de9693)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
ebx=M32(esp,32);
eax=eax-ebx;
ecx=M32(esp,48);
eax=eax-esi;
eax=eax*edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=(ebx+esi);
eax=eax*edi;
esp-=4;M32(esp,0)=0x0u;
eax=(ecx+eax*4);
esp-=4;M32(esp,0)=eax;
CP(0x1de96ba)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,116);
esp=esp+0x18u;
edx=M32(esp,88);
esi=M32(esp,48);
edi=M32(esp,72);
M32(esp,28)=eax;
eax=ebx;
M32(esp,24)=edx;

L1de96e0:;
{u32 a=M32(esi,460),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=eax;
M32(esp,88)=ebx;
if((fa==fb)){goto L1de9727;}
L1de96ef:;
eax=M32(esp+edi*8,100);
ecx=M32(esp+edi*8,96);
{u32 a=M32(esp,28),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1de9745;}
L1de96fd:;
if(((i32)fa<(i32)fb)){goto L1de9703;}
L1de96ff:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1de9745;}
L1de9703:;
edx=ecx;
{u32 b=M32(esp,24),a=edx;u32 r=a-b;edx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=M32(esp,28),a=eax;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1de9723;}
L1de9711:;
if(((i32)fr<0)){goto L1de971b;}
L1de9713:;
ebx=M32(esp,20);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1de9727;}
L1de971b:;
ebx=ecx;
ebx=ebx-M32(esp,24);
goto L1de9727;
L1de9723:;
ebx=M32(esp,20);
L1de9727:;
ecx=M32(esi,344);
eax=M32(ecx,64);
M32(ecx,68)=eax;
eax=M32(esi,344);
M32(eax,60)=0x0u;
goto L1de9ac7;
L1de9745:;
eax=(edi+1);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1de998f;}
L1de9751:;
eax=M32(esi,128);
M32(esp,68)=0x1u;
M8(esp,15)=0x0u;
M32(esp,64)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de9782;}
L1de976c:;
eax=M32(eax+0x10edcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de977d;}
L1de9776:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1de977d:;
M8(esp,15)=0x1u;
L1de9782:;
edx=M32(esi,368);
edi=(esi+368);
ecx=M32(esi,440);
ebx=M32(esi,444);
M32(esi,392)=ecx;
M32(esi,396)=ebx;
eax=M32(esi,448);
M32(esi,400)=eax;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1de9844;}
L1de97ba:;

L1de97c0:;
{u32 a=M32(edx,20),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1de97d2;}
L1de97c5:;
if((ca<cb)){goto L1de97cc;}
L1de97c7:;
{u32 a=M32(edx,16),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1de97d2;}
L1de97cc:;
edx=M32(edx,0);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de97c0;}
L1de97d2:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1de9844;}
L1de97d6:;
eax=M32(edx,16);
ebx=0x2u;
ecx=M32(edx,20);
M32(esi,408)=eax;
M32(esi,412)=ecx;
eax=M32(edx,8);
M32(esi,416)=eax;
edx=M32(edx,0);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1de9866;}
L1de97fc:;
eax=M32(edx,16);
ebx=0x3u;
ecx=M32(edx,20);
M32(esi,424)=eax;
M32(esi,428)=ecx;
eax=M32(edx,8);
M32(esi,432)=eax;
edx=M32(edx,0);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1de9884;}
L1de9822:;
eax=M32(edx,16);
ebx=0x4u;
ecx=M32(edx,20);
M32(esi,440)=eax;
M32(esi,444)=ecx;
eax=M32(edx,8);
M32(esi,448)=eax;
goto L1de98a2;
L1de9844:;
ebx=M32(esp,68);
M32(esi,408)=0x0u;
M32(esi,412)=0x0u;
M32(esi,416)=0x0u;
L1de9866:;
M32(esi,424)=0x0u;
M32(esi,428)=0x0u;
M32(esi,432)=0x0u;
L1de9884:;
M32(esi,440)=0x0u;
M32(esi,444)=0x0u;
M32(esi,448)=0x0u;
L1de98a2:;
{u8 a=M8(esp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,460)=ebx;
M32(esi,456)=0x1u;
if((fa==fb)){goto L1de98d2;}
L1de98b9:;
eax=M32(esp,64);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de98d2;}
L1de98c1:;
eax=M32(eax+0x10edcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de98d2;}
L1de98cb:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1de98d2:;
edx=M32(esp,16);
edi=0;
eax=M32(esi,28);
ecx=M32(esi,24);
esi=M32(esp,84);
M32(esp,56)=eax;
eax=M32(edx,0);
M32(esp,68)=ecx;
M32(esp,52)=eax;
L1de98f0:;
ecx=M32(esp,16);
eax=M32(esp,16);
edx=M32(esi,0);
ebx=M32(esi,4);
{u32 a=M32(ecx,36),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(eax,36);
if((ca<cb)){eax=M32(esp,60);}
M32(esp,64)=eax;
eax=M32(ecx,4);
ecx=M32(esp,68);
{u32 a=M32(esp,56),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1de992c;}
L1de991a:;
if((fa>fb)){goto L1de9924;}
L1de991c:;
eax=M32(esp,52);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1de9930;}
L1de9924:;
eax=ecx;
ecx=M32(esp,56);
goto L1de9937;
L1de992c:;
eax=M32(esp,52);
L1de9930:;
ecx=M32(esp,16);
ecx=M32(ecx,4);
L1de9937:;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1de9954;}
L1de993b:;
if((fa>fb)){goto L1de9941;}
L1de993d:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1de9954;}
L1de9941:;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esp,68);esp-=4;M32(esp,0)=t;}
{u32 b=eax,a=edx;u32 r=a-b;edx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=ecx,a=ebx;u32 r=(u32)(a-b-c);ebx=r;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
CP(0x1de9952)g_esp=esp;eax=f_269d820(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
goto L1de996c;
L1de9954:;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esp,68);esp-=4;M32(esp,0)=t;}
{u32 b=edx,a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a-b-c);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x1de9965)g_esp=esp;eax=f_269d820(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 a=edx;u32 r=0-a;edx=r;}
L1de996c:;
M32(esp+edi*8,96)=eax;
esi=esi+0x10u;
M32(esp+edi*8,100)=edx;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1de98f0;}
L1de9981:;
esi=M32(esp,48);
edi=0;
ebx=M32(esp,88);
edx=M32(esp,24);
L1de998f:;
eax=(edi+1);
M32(esp,56)=eax;
{u32 a=eax,b=M32(esi,460);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1de9a99;}
L1de99a2:;
eax=M32(esp+edi*8,108);
ebx=M32(esp+edi*8,104);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1de9a90;}
L1de99b2:;
if(((i32)fr>0)){goto L1de99bc;}
L1de99b4:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;}
if(0){goto L1de9a90;}
L1de99bc:;
ecx=edx;
edx=M32(esp,28);
{u32 b=M32(esp+edi*8,96),a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=M32(esp+edi*8,100),a=edx;u32 r=(u32)(a-b-c);edx=r;}
CP(0x1de99cf)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
edx=M32(esp+edi*8,108);
ecx=ebx;
{u32 b=M32(esp+edi*8,96),a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
x0=S_cvtsd2ss(x0,x0);
{u32 c=(ca<cb)?1:0;u32 b=M32(esp+edi*8,100),a=edx;u32 r=(u32)(a-b-c);edx=r;}
M32(esp,64)=x0[0];
CP(0x1de99ec)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_d(M32(esp,64));
x0=S_cvtsd2ss(x0,x0);
x1=S_divss(x1,x0);
x0=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1de9a07;}
L1de9a02:;
x2=(V){0,0,0,0};
goto L1de9a13;
L1de9a07:;
x2=v_d(M32(0x398fe6cu,0));
x2=S_minss(x2,x1);
L1de9a13:;
edx=(edi+26);
edx=edx+edx;
eax=(edi+25);
eax=eax+eax;
x1=v_d(M32(esi+edx*8,0));
x1=S_subss(x1,v_d(M32(esi+eax*8,0)));
x1=S_mulss(x1,x2);
x1=S_addss(x1,v_d(M32(esi+eax*8,0)));
eax=M32(esi,344);
M32(eax,64)=x1[0];
ecx=M32(esi,344);
eax=M32(esi+edx*8,0);
edx=M32(esp,28);
M32(ecx,68)=eax;
ecx=M32(esp+edi*8,100);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1de9a69;}
L1de9a53:;
if(((i32)fa>(i32)fb)){goto L1de9a5f;}
L1de9a55:;
eax=M32(esp+edi*8,96);
{u32 a=M32(esp,24),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1de9a6d;}
L1de9a5f:;
eax=M32(esp,24);
M32(esp,92)=edx;
goto L1de9a71;
L1de9a69:;
eax=M32(esp+edi*8,96);
L1de9a6d:;
M32(esp,92)=ecx;
L1de9a71:;
ebx=ebx-eax;
eax=M32(esi,344);
M32(eax,60)=ebx;
eax=M32(esi,344);
ebx=M32(eax,60);
{u32 a=ebx,b=M32(esp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ebx=M32(esp,20);}
goto L1de9ac3;
L1de9a90:;
edx=(edi+26);
edx=edx+edx;
ebx=0;
goto L1de9a9e;
L1de9a99:;
edx=(edi+25);
edx=edx+edx;
L1de9a9e:;
ecx=M32(esi,344);
eax=M32(esi+edx*8,0);
M32(ecx,64)=eax;
ecx=M32(esi,344);
eax=M32(esi+edx*8,0);
M32(ecx,68)=eax;
eax=M32(esi,344);
M32(eax,60)=0x0u;
L1de9ac3:;
edi=M32(esp,56);
L1de9ac7:;
ecx=M32(esi,344);
eax=M32(ecx,68);
M32(esi,356)=eax;
edx=M32(ecx,60);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1de9b2c;}
L1de9add:;
x0=(V){0,0,0,0};
eax=ebx;
x0=S_cvtsi2sd(x0,(i32)ebx);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x1=S_cvtpd2ps(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)edx);
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
x0=S_addsd(x0,v_q(M64(edx*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
x0=v_d(M32(ecx,68));
x0=S_subss(x0,v_d(M32(ecx,64)));
x1=S_mulss(x1,x0);
x1=S_addss(x1,v_d(M32(ecx,64)));
M32(esi,356)=x1[0];
L1de9b2c:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de9b8e;}
L1de9b30:;
eax=M32(ebp,16);
{u32 a=M32(eax,16),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1de9b47;}
L1de9b39:;
eax=M32(ebp,12);
M8(esp,72)=0x0u;
{u32 a=M32(eax,16),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de9b4c;}
L1de9b47:;
M8(esp,72)=0x1u;
L1de9b4c:;
eax=M32(esp,40);
eax=eax*M32(esp,44);
esi=M32(esp,76);
edx=M32(esp,36);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
eax=(esi+eax*4);
{u32 t=M32(esp,88);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=M32(esp,64);
eax=eax*M32(esp,56);
eax=(edx+eax*4);
esp-=4;M32(esp,0)=eax;
CP(0x1de9b82)g_esp=esp;eax=f_1dacc90(ecx,0);esp+=32;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(esp,48);
ecx=eax;
M32(esp,80)=ecx;
goto L1de9b92;
L1de9b8e:;
ecx=M32(esp,80);
L1de9b92:;
eax=M32(esp,20);
edx=M32(esp,24);
eax=eax-ebx;
{u32 t=(esp+40),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 b=ebx,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(esp,20)=eax;
{u32 t=(esp+28),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
M32(esp,24)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1de96e0;}
L1de9bb7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
}
u32 f_1de9bd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1de9bd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fb13du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M8(ebp-0x2cu,0)=0x0u;
M32(ebp-0x30u,0)=0x5u;
eax=M32(edi,128);
M32(ebp-0x28u,0)=eax;
M32(ebp-0x34u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de9c20;}
L1de9c0b:;
eax=M32(eax+0x10edcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de9c1c;}
L1de9c15:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1de9c1c:;
M8(ebp-0x2cu,0)=0x1u;
L1de9c20:;
M32(ebp-0x4u,0)=0x0u;
eax=(edi+368);
x1=v_d(M32(0x398fe6cu,0));
edx=(edx&0xffffff00u)|(u8)(0);
esi=M32(eax,0);
x2=x1;
ebx=0;
M32(ebp-0x14u,0)=x1[0];
M32(ebp-0x20u,0)=x2[0];
M8(ebp-0xdu,0)=(u8)edx;
M32(ebp-0x24u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de9c68;}
L1de9c52:;
{u32 a=M32(eax,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1de9c68;}
L1de9c57:;
M32(edi,460)=ebx;
M32(edi,456)=ebx;
goto L1de9dd8;
L1de9c68:;
eax=(edi+400);
M32(ebp-0x18u,0)=eax;
L1de9c71:;
ecx=M32(esi,0);
edx=(edi+368);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=ecx;
eax=ecx;
ecx=edi;
if((fa==fb)){eax=esi;}
{u32 t=M32(eax,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,352);esp-=4;M32(esp,0)=t;}
CP(0x1de9c96)g_esp=esp;eax=f_1de91c0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1de9d08;}
L1de9c9a:;
if(((i32)fr<0)){goto L1de9ca0;}
L1de9c9c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;}
if(!0){goto L1de9d08;}
L1de9ca0:;
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi,8);
M32(ebp-0x14u,0)=eax;
x0=v_d(M32(ebp-0x14u,0));
M32(ebp-0x14u,0)=x0[0];
if((fa!=fb)){goto L1de9cbb;}
L1de9cb6:;
M32(ebp-0x20u,0)=x0[0];
L1de9cbb:;
eax=M32(esi,4);
edx=M32(ebp-0x1cu,0);
M32(eax,0)=edx;
ecx=M32(esi,0);
eax=M32(esi,4);
M32(ecx,4)=eax;
M32(esi,4)=esi;
M32(esi,0)=esi;
M32(esi,16)=0xffffffffu;
M32(esi,20)=0xffffffffu;
M32(esi,8)=0x0u;
ecx=M32(edi,128);
ecx=ecx+0x10590u;
eax=M32(ecx,4);
M32(esi,4)=eax;
M32(esi,0)=ecx;
M32(ecx,4)=esi;
eax=M32(esi,4);
M32(eax,0)=esi;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(ebp-0xdu,0)=(u8)eax;
goto L1de9d2e;
L1de9d08:;
edx=M32(ebp-0x18u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=M32(esi,16);
ecx=M32(esi,20);
x0=v_d(M32(ebp-0x14u,0));
M32(edx-0x8u,0)=eax;
M32(edx-0x4u,0)=ecx;
eax=M32(esi,8);
M32(edx,0)=eax;
edx=edx+0x10u;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xdu,0));
M32(ebp-0x18u,0)=edx;
edx=M32(ebp-0x1cu,0);
L1de9d2e:;
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
x3=v_d(M32(ebp-0x20u,0));
eax=ebx;
M8(ebp-0xeu,0)=(u8)ecx;
x4=x0;
M32(ebp-0x1cu,0)=eax;
esi=edx;
{u32 a=edx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1de9d50;}
L1de9d47:;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1de9c71;}
L1de9d50:;
M32(edi,460)=eax;
x1=x4;
M32(edi,456)=0x0u;
x2=x3;
M32(ebp-0x14u,0)=x1[0];
ebx=eax;
edx=(edx&0xffffff00u)|(u8)((u8)ecx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1de9da5;}
L1de9d73:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1de9dd8;}
L1de9d77:;
eax=M32(edi,344);
M32(ebp-0x14u,0)=x1[0];
M32(eax,60)=ebx;
eax=M32(edi,344);
M32(eax,64)=x1[0];
eax=M32(edi,344);
M32(eax,68)=x1[0];
M32(edi,464)=x1[0];
goto L1de9dd8;
L1de9da5:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1de9dc0;}
L1de9da9:;
ecx=edi;
CP(0x1de9db0)g_esp=esp;eax=f_1de93a0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1de9ea6;}
L1de9dba:;
eax=M32(ebp-0x1cu,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0xeu,0));
L1de9dc0:;
x1=x4;
x2=x3;
M32(ebp-0x14u,0)=x1[0];
ebx=eax;
edx=(edx&0xffffff00u)|(u8)((u8)ecx);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1de9ea4;}
L1de9dd8:;
eax=(ebx+25);
ecx=0x4u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
ecx=ecx-ebx;

L1de9df0:;
M32(eax-0x8u,0)=0x0u;
eax=(eax+16);
M32(eax-0x14u,0)=0x0u;
M32(eax-0x10u,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1de9df0;}
L1de9e0d:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1de9ea4;}
L1de9e15:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1de9ea4;}
L1de9e1d:;
{double a=v_f(x2),b=MF(edi,356);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1de9e97;}
L1de9e2a:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1de9e97;}
L1de9e33:;
edx=M32(edi,352);
esi=M32(edi,28);
ecx=M32(edi,24);
ebx=M32(edx,4);
eax=M32(edx,0);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1de9e4e;}
L1de9e48:;
if((fa>fb)){goto L1de9e52;}
L1de9e4a:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1de9e52;}
L1de9e4e:;
ecx=eax;
esi=ebx;
L1de9e52:;
eax=M32(edx,36);
edx=0x40u;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
esp-=4;M32(esp,0)=esi;
ebx=eax;
{u32 b=ecx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
esp-=4;M32(esp,0)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=edi;
M32(ebp-0x24u,0)=edx;
g_x2=x2;CP(0x1de9e6e)g_esp=esp;eax=f_1de9ee0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1de9ea6;}
L1de9e74:;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
x2=v_d(M32(ebp-0x14u,0));
ecx=edi;
esp-=4;M32(esp,0)=ebx;
g_x2=x2;CP(0x1de9e84)g_esp=esp;eax=f_1de9ee0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1de9ea6;}
L1de9e8a:;
ecx=edi;
CP(0x1de9e91)g_esp=esp;eax=f_1de9bd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1de9ea6;}
L1de9e97:;
x0=v_d(M32(ebp-0x14u,0));
M32(edi,356)=x0[0];
L1de9ea4:;
esi=0;
L1de9ea6:;
{u8 a=M8(ebp-0x2cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1de9ec4;}
L1de9eac:;
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de9ec4;}
L1de9eb3:;
eax=M32(eax+0x10edcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de9ec4;}
L1de9ebd:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1de9ec4:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1de9ee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1de9ee0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27faccdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x1cu,0)=x2[0];
ecx=(ecx&0xffffff00u)|(u8)(0);
M32(ebp-0x28u,0)=0x5u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,128);
M32(ebp-0x20u,0)=eax;
M8(ebp-0xeu,0)=(u8)ecx;
M8(ebp-0x24u,0)=(u8)ecx;
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de9f3d;}
L1de9f24:;
eax=M32(eax+0x10edcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de9f35;}
L1de9f2e:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1de9f35:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(ebp-0xeu,0)=(u8)eax;
M8(ebp-0x24u,0)=(u8)eax;
L1de9f3d:;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ebx,128);
M32(ebp-0x14u,0)=eax;
eax=eax+0x10590u;
edi=M32(eax,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dea05c;}
L1de9f5c:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xd0u;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=0x3930b48u;
esp-=4;M32(esp,0)=0xcu;
CP(0x1de9f7c)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1de9fce;}
L1de9f82:;
ecx=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xd6u;
esp-=4;M32(esp,0)=0x3930b48u;
M32(esi,4)=esi;
M32(esi,0)=esi;
M32(esi,8)=0x0u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=0x1800u;
CP(0x1de9fb2)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1de9fd8;}
L1de9fb9:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=esi;
CP(0x1de9fce)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1de9fce:;
esi=0x26u;
goto L1dea141;
L1de9fd8:;
edx=M32(ebp-0x14u,0);
ecx=eax;
edx=edx+0x10590u;
edi=0x100u;

L1de9ff0:;
M32(ecx,4)=ecx;
M32(ecx,0)=ecx;
M32(ecx,16)=0xffffffffu;
M32(ecx,20)=0xffffffffu;
M32(ecx,8)=0x0u;
eax=M32(edx,4);
M32(ecx,4)=eax;
M32(ecx,0)=edx;
M32(edx,4)=ecx;
eax=M32(ecx,4);
M32(eax,0)=ecx;
ecx=ecx+0x18u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1de9ff0;}
L1dea022:;
ecx=M32(ebp-0x14u,0);
eax=M32(ebp-0x18u,0);
ecx=ecx+0x105a8u;
M32(esi,8)=eax;
eax=M32(ecx,4);
M32(esi,4)=eax;
M32(esi,0)=ecx;
M32(ecx,4)=esi;
eax=M32(esi,4);
M32(eax,0)=esi;
eax=M32(ebx,128);
eax=eax+0x10590u;
edi=M32(eax,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dea05c;}
L1dea052:;
esi=0x1cu;
goto L1dea141;
L1dea05c:;
eax=M32(ebp,12);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
CP(0x1dea06f)g_esp=esp;eax=f_1dea370(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dea141;}
L1dea079:;
edx=(ebx+368);
{u32 a=M32(edx,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dea08c;}
L1dea083:;
M8(ebp-0xdu,0)=0x1u;
{u32 a=M32(edx,4),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dea090;}
L1dea08c:;
M8(ebp-0xdu,0)=0x0u;
L1dea090:;
ecx=M32(edi,4);
eax=M32(edi,0);
esi=M32(ebp,8);
M32(ecx,0)=eax;
ecx=M32(edi,0);
eax=M32(edi,4);
M32(ecx,4)=eax;
eax=M32(ebp,12);
M32(edi,4)=edi;
M32(edi,0)=edi;
M32(edi,16)=0xffffffffu;
M32(edi,20)=0xffffffffu;
M32(edi,8)=0x0u;
ecx=M32(edx,0);
L1dea0c1:;
{u32 a=eax,b=M32(ecx,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1dea0e7;}
L1dea0c6:;
if((fa>fb)){goto L1dea0cd;}
L1dea0c8:;
{u32 a=esi,b=M32(ecx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1dea0e7;}
L1dea0cd:;
ecx=M32(ecx,0);
{u32 a=M32(ecx,4),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dea0c1;}
L1dea0d4:;
M32(edi,16)=esi;
M32(edi,20)=eax;
eax=M32(edx,4);
M32(edi,4)=eax;
M32(edi,0)=edx;
M32(edx,4)=edi;
goto L1dea0f8;
L1dea0e7:;
M32(edi,16)=esi;
M32(edi,20)=eax;
eax=M32(ecx,4);
M32(edi,4)=eax;
M32(edi,0)=ecx;
M32(ecx,4)=edi;
L1dea0f8:;
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,4);
x1=v_d(M32(ebp-0x1cu,0));
M32(eax,0)=edi;
M32(edi,8)=x1[0];
if((fa==fb)){goto L1dea117;}
L1dea10d:;
M32(ebx,464)=x1[0];
goto L1dea12b;
L1dea117:;
x0=v_d(M32(ebx,464));
x0=S_maxss(x0,x1);
M32(ebx,464)=x0[0];
L1dea12b:;
M32(ebx,456)=0x1u;
esi=0;
M32(ebx,468)=0x0u;
L1dea141:;
{u8 a=M8(ebp-0xeu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dea15f;}
L1dea147:;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dea15f;}
L1dea14e:;
eax=M32(eax+0x10edcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dea15f;}
L1dea158:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1dea15f:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1dea180(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1dea180:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fb15du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x38u;
eax=M32(ecx,128);
M32(ebp-0x34u,0)=x2[0];
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x38u,0)=eax;
M8(ebp-0x3cu,0)=0x0u;
M32(ebp-0x44u,0)=eax;
M32(ebp-0x40u,0)=0x5u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dea1d9;}
L1dea1c1:;
eax=M32(eax+0x10edcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dea1d5;}
L1dea1cb:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
ecx=M32(ebp-0x10u,0);
L1dea1d5:;
M8(ebp-0x3cu,0)=0x1u;
L1dea1d9:;
esi=M32(ebp,8);
edx=M32(ebp,12);
{u32 n=20,b=edx,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
M32(ebp-0x4u,0)=0x0u;
{u32 n=20;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dea206;}
L1dea1f1:;
{u32 a=esi,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1dea206;}
L1dea1f6:;
x0=(V){0,0,0,0};
M64(ebp-0x30u,0)=v_lo64(x0);
edx=M32(ebp-0x2cu,0);
esi=M32(ebp-0x30u,0);
goto L1dea20c;
L1dea206:;
{u32 b=0xffffffc0u,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=edx;u32 r=(u32)(a+b+c);edx=r;}
L1dea20c:;
x0=v_d(M32(ecx,356));
eax=0;
M32(ebp-0x1cu,0)=eax;
eax=(ecx+368);
ecx=M32(eax,0);
M32(ebp-0x24u,0)=edx;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x18u,0)=x0[0];
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dea2e7;}
L1dea234:;
edi=M32(ecx,16);
ebx=M32(ecx,20);
eax=M32(ecx,8);
{u32 n=20,b=ebx,a=edi,r;r=(u32)((((u64)b<<32)|a)>>n);edi=r;}
M32(ebp-0x20u,0)=eax;
{u32 n=20;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
M32(ebp-0x2cu,0)=edi;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dea271;}
L1dea24e:;
if((ca<cb)){goto L1dea254;}
L1dea250:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1dea271;}
L1dea254:;
eax=M32(ebp-0x10u,0);
x0=v_d(M32(ebp-0x20u,0));
eax=eax+0x170u;
M32(ebp-0x1cu,0)=ecx;
ecx=M32(ecx,0);
M32(ebp-0x18u,0)=x0[0];
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dea234;}
L1dea26f:;
goto L1dea2e7;
L1dea271:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dea2e7;}
L1dea278:;
esi=M32(eax,16);
edi=M32(eax,20);
ecx=M32(ebp-0x14u,0);
eax=M32(eax,8);
{u32 n=20,b=edi,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
M32(ebp-0x18u,0)=eax;
{u32 n=20;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 b=esi,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=edi,a=edx;u32 r=(u32)(a-b-c);edx=r;}
CP(0x1dea297)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
ecx=M32(ebp-0x2cu,0);
x0=S_cvtsd2ss(x0,x0);
{u32 b=esi,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=edi,a=ebx;u32 r=(u32)(a-b-c);ebx=r;}
edx=ebx;
M32(ebp-0x1cu,0)=x0[0];
CP(0x1dea2ae)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
x1=v_d(M32(ebp-0x1cu,0));
x2=(V){0,0,0,0};
x0=S_cvtsd2ss(x0,x0);
x1=S_divss(x1,x0);
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1dea2cf;}
L1dea2c3:;
x2=v_d(M32(0x398fe6cu,0));
x2=S_minss(x2,x1);
L1dea2cf:;
x1=v_d(M32(ebp-0x20u,0));
x1=S_subss(x1,v_d(M32(ebp-0x18u,0)));
x1=S_mulss(x1,x2);
x1=S_addss(x1,v_d(M32(ebp-0x18u,0)));
M32(ebp-0x18u,0)=x1[0];
L1dea2e7:;
esi=M32(ebp-0x24u,0);
ebx=M32(ebp-0x14u,0);
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 n=20,b=ebx,a=esi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);esi=r;}
esp-=4;M32(esp,0)=0xfff00000u;
esp-=4;M32(esp,0)=esi;
{u32 n=20;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esp-=4;M32(esp,0)=ebx;
CP(0x1dea307)g_esp=esp;eax=f_1dea370(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dea33c;}
L1dea30d:;
x2=v_d(M32(ebp-0x18u,0));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp-0x10u,0);
ecx=ebx;
g_x2=x2;CP(0x1dea31e)g_esp=esp;eax=f_1de9ee0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dea33c;}
L1dea324:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
x2=v_d(M32(ebp-0x34u,0));
ecx=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
g_x2=x2;CP(0x1dea336)g_esp=esp;eax=f_1de9ee0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dea33c;}
L1dea33c:;
{u8 a=M8(ebp-0x3cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dea35a;}
L1dea342:;
eax=M32(ebp-0x38u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dea35a;}
L1dea349:;
eax=M32(eax+0x10edcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dea35a;}
L1dea353:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1dea35a:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1dea370(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dea370:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
{u8 a=M8(ebp,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M8(ebp-0x1u,0)=0x0u;
eax=M32(edi,128);
M32(ebp-0x8u,0)=eax;
if((fa==fb)){goto L1dea3a7;}
L1dea38e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dea3a7;}
L1dea392:;
eax=M32(eax+0x10edcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dea3a3;}
L1dea39c:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1dea3a3:;
M8(ebp-0x1u,0)=0x1u;
L1dea3a7:;
esi=M32(ebp,20);
ecx=M32(ebp,16);
ebx=M32(ebp,8);
M8(ebp,27)=0x0u;
{u32 a=M32(ebp,12),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1dea3c9;}
L1dea3b9:;
if((fa>fb)){goto L1dea3bf;}
L1dea3bb:;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1dea3c9;}
L1dea3bf:;
esi=0x1fu;
goto L1dea4e8;
L1dea3c9:;
edx=M32(edi,368);
eax=(edi+368);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dea46d;}
L1dea3dd:;

L1dea3e0:;
ecx=M32(edx,20);
esi=M32(edx,0);
eax=M32(edx,16);
{u32 a=ecx,b=M32(ebp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1dea448;}
L1dea3ed:;
if((fa>fb)){goto L1dea3f3;}
L1dea3ef:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1dea448;}
L1dea3f3:;
{u32 a=ecx,b=M32(ebp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dea448;}
L1dea3f8:;
if((ca<cb)){goto L1dea401;}
L1dea3fa:;
ecx=M32(ebp,16);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dea44b;}
L1dea401:;
eax=M32(edx,4);
M8(ebp,27)=0x1u;
M32(eax,0)=esi;
ecx=M32(edx,0);
eax=M32(edx,4);
M32(ecx,4)=eax;
M32(edx,4)=edx;
M32(edx,0)=edx;
M32(edx,16)=0xffffffffu;
M32(edx,20)=0xffffffffu;
M32(edx,8)=0x0u;
ecx=M32(edi,128);
ecx=ecx+0x10590u;
eax=M32(ecx,4);
M32(edx,4)=eax;
M32(edx,0)=ecx;
M32(ecx,4)=edx;
eax=M32(edx,4);
M32(eax,0)=edx;
L1dea448:;
ecx=M32(ebp,16);
L1dea44b:;
eax=(edi+368);
edx=esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dea3e0;}
L1dea457:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,27));
esi=M32(ebp,20);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1dea470;}
L1dea461:;
M32(edi,456)=0x1u;
goto L1dea470;
L1dea46d:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,27));
L1dea470:;
{u32 b=M32(ebp,12),a=ebx;u32 r=a|b;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L1dea4cb;}
L1dea475:;
{u32 a=ecx,b=0xfff00000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dea4cb;}
L1dea47d:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dea4cb;}
L1dea482:;
{u32 a=M32(edi,344),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dea4cb;}
L1dea48a:;
eax=M32(edi,92);

{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1dea4b8;}
L1dea495:;
eax=M32(edi,344);
M32(eax,60)=ebx;
M32(eax,64)=0x3f800000u;
M32(eax,68)=0x3f800000u;
M32(edi,464)=0x3f800000u;
goto L1dea4dc;
L1dea4b8:;
M8(edi,472)=0x1u;
M32(edi,464)=0x3f800000u;
goto L1dea4dc;
L1dea4cb:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1dea4dc;}
L1dea4cf:;
ecx=edi;
CP(0x1dea4d6)g_esp=esp;eax=f_1de93a0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dea4e8;}
L1dea4dc:;
M32(edi,468)=0x0u;
esi=0;
L1dea4e8:;
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dea506;}
L1dea4ee:;
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dea506;}
L1dea4f5:;
eax=M32(eax+0x10edcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dea506;}
L1dea4ff:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1dea506:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(ecx);SG(edx);return eax;
}
u32 f_1dea520(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1dea520:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,92);

{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1dea544;}
L1dea532:;
eax=M32(ebp,8);
M32(esi,348)=eax;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1dea544:;
ecx=M32(esi,128);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=eax;
CP(0x1dea557)g_esp=esp;eax=f_1d9b520(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dea56c;}
L1dea55b:;
ecx=M32(ebp-0x4u,0);
eax=M32(ebp,8);
M8(ecx,0)=0x10u;
M32(ecx,4)=esi;
M32(ecx,8)=eax;
eax=0;
L1dea56c:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1dea580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1dea580:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x1u;
edi=M32(eax,0);
MV(edi,368)=x0;
M64(edi,384)=v_lo64(x0);
esi=(edi+368);
M32(esi,16)=0xffffffffu;
eax=(edi+344);
M32(esi,20)=0xffffffffu;
M32(esi,0)=esi;
M32(esi,4)=esi;
M32(esi,8)=0x0u;
ecx=M32(edi,128);
ecx=ecx+0x4ecu;
esp-=4;M32(esp,0)=eax;
CP(0x1dea5d6)g_esp=esp;eax=f_1daa7f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dea636;}
L1dea5da:;
M32(esi,8)=eax;
ecx=0x10u;
M32(edi,456)=eax;
M32(edi,460)=eax;
M32(esi,16)=0xffffffffu;
M32(esi,20)=0xffffffffu;
M32(esi,0)=esi;
M32(esi,4)=esi;
M32(edi,464)=0x3f800000u;
M32(edi,360)=eax;
eax=(edi+92);
M32(edi,468)=0x1u;
M32(edi,356)=0x3f800000u;
{u32 b=ecx;u32 a=AOR32((eax),b);u32 r=a|b;(void)r;}
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
ecx=edi;
CP(0x1dea636)g_esp=esp;eax=f_1de92f0(ecx,edx);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1dea636:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1dea640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1dea640:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,0);
eax=M32(esi,344);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dea671;}
L1dea653:;
ecx=M32(esi,128);
esp-=4;M32(esp,0)=0x1u;
ecx=ecx+0x4ecu;
esp-=4;M32(esp,0)=eax;
CP(0x1dea667)g_esp=esp;eax=f_1daa970(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dea673;}
L1dea66b:;
M32(esi,344)=eax;
L1dea671:;
eax=0;
L1dea673:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1dea680(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};
L1dea680:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=M32(eax,0);
CP(0x1dea691)g_esp=esp;eax=f_1de92f0(ecx,edx);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1dea6a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1dea6a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27faabdu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
{u32 a=M32(ebp,12),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dea807;}
L1dea6c5:;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x10u,0)=0x0u;
esi=M32(eax,0);
M32(ebp-0x14u,0)=0x5u;
edi=M32(esi,128);
M32(ebp-0x18u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dea6f9;}
L1dea6e4:;
eax=M32(edi+0x10edcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dea6f5;}
L1dea6ee:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1dea6f5:;
M8(ebp-0x10u,0)=0x1u;
L1dea6f9:;
M32(ebp-0x4u,0)=0x0u;
{u8 a=M8(esi,472),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dea72b;}
L1dea709:;
eax=M32(esi,344);
M32(eax,60)=0x0u;
M32(eax,64)=0x3f800000u;
M32(eax,68)=0x3f800000u;
M8(esi,472)=0x0u;
L1dea72b:;
eax=M32(esi,92);
esp-=4;M32(esp,0)=ebx;
ebx=(esi+92);

{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1dea74d;}
L1dea73a:;
ecx=M32(esi,344);
CP(0x1dea745)g_esp=esp;eax=f_1dabde0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=0xfffbffffu;
{u32 b=eax;u32 a=AAND32((ebx),b);u32 r=a&b;(void)r;}
L1dea74d:;
ecx=M32(esi,348);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dea760;}
L1dea757:;
ecx=(esi+8);
M32(esi,348)=ecx;
L1dea760:;
ecx=M32(ecx,44);
M32(esi,352)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dea776;}
L1dea76d:;
ecx=M32(esi,52);
M32(esi,352)=ecx;
L1dea776:;
{u32 a=M32(esi,456),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dea7b2;}
L1dea77f:;
edx=M32(esi,460);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dea7b9;}
L1dea789:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x188u;
ebx=0x198u;
if(((i32)fa>(i32)fb)){eax=ebx;}
{u32 t=M32(eax+esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax+esi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x1dea7a8)g_esp=esp;eax=f_1de91c0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1dea7b9;}
L1dea7ac:;
if(((i32)fr<0)){goto L1dea7b2;}
L1dea7ae:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;}
if(!0){goto L1dea7b9;}
L1dea7b2:;
ecx=esi;
CP(0x1dea7b9)g_esp=esp;eax=f_1de9bd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1dea7b9:;
eax=(esi+368);
ebx=M32(esp,0);esp+=4;
{u32 a=M32(eax,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dea7d0;}
L1dea7c4:;
{u32 a=M32(eax,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dea7d0;}
L1dea7c9:;
eax=0x1u;
goto L1dea7d2;
L1dea7d0:;
eax=0;
L1dea7d2:;
{u8 a=M8(ebp-0x10u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,468)=eax;
if((fa==fb)){goto L1dea7f3;}
L1dea7de:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dea7f3;}
L1dea7e2:;
eax=M32(edi+0x10edcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dea7f3;}
L1dea7ec:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1dea7f3:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1dea807:;
ecx=M32(ebp-0xcu,0);
eax=0;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1dea820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1dea820:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,8);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x1dea83c)g_esp=esp;eax=f_1de9400(ecx,0);esp+=24;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
}
u32 f_1dea840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5=g_x5;V x7=g_x7;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1dea840:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
if((fa!=fb)){goto L1dea90e;}
L1dea84e:;
eax=M32(ebp,8);
x1=v_d(M32(ebp,16));
x0=v_d(M32(0x399110cu,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=M32(eax,0);
esi=M32(eax,344);
M32(eax,360)=x1[0];
if((!(da>=db))){goto L1dea878;}
L1dea873:;
x1=(V){0,0,0,0};
goto L1dea8a0;
L1dea878:;
x1=S_divss(x1,v_d(M32(0x3990ab8u,0)));
esp=esp-0x8u;
M32(esp,4)=x1[0];
M32(esp,0)=0x41200000u;
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1dea895)g_esp=esp;eax=f_880bd0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
MF(ebp,12)=(float)ST(0);fp_pop();
x1=v_d(M32(ebp,12));
esp=esp+0x8u;
L1dea8a0:;
x0=v_d(M32(esi,88));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(ebp,12)=x1[0];
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dea8b9;}
L1dea8b3:;
{u32 a=M32(esi,92),b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dea90e;}
L1dea8b9:;
ecx=M32(esi,0);
eax=(ebp+8);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x14u;
esp-=4;M32(esp,0)=eax;
CP(0x1dea8c8)g_esp=esp;eax=f_1d9b520(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dea910;}
L1dea8cc:;
eax=M32(ebp,8);
x0=v_d(M32(ebp,12));
M8(eax,0)=0xdu;
M32(eax,4)=esi;
M32(eax,8)=x0[0];
M32(eax,12)=0x40u;
M8(eax,16)=0x0u;
eax=M32(esi,0);
eax=M32(eax+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dea915;}
L1dea8f6:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
x0=v_d(M32(ebp,12));
M32(esi,88)=x0[0];
M32(esi,92)=0x40u;
L1dea90e:;
eax=0;
L1dea910:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1dea915:;
eax=0x1cu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1dea920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dea920:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,16);
if((fa!=fb)){goto L1dea939;}
L1dea92c:;
eax=M32(ebp,8);
eax=M32(eax,0);
eax=M32(eax,360);
M32(ecx,0)=eax;
L1dea939:;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dea95d;}
L1dea940:;
x0=v_d(M32(ecx,0));
esp=esp-0x8u;
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x393137cu;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1dea95a)g_esp=esp;eax=f_bed890(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
L1dea95d:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1dea970(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1dea970:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;return eax;
}
u32 f_1dea990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5=g_x5;V x7=g_x7;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1dea990:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,12),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,0);
if((fa!=fb)){goto L1deaa12;}
L1dea99f:;
x0=v_d(M32(0x399110cu,0));
x1=v_d(M32(esi,360));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
x0=(V){0,0,0,0};
if((da>=db)){goto L1dea9df;}
L1dea9b7:;
x1=S_divss(x1,v_d(M32(0x3990ab8u,0)));
esp=esp-0x8u;
M32(esp,4)=x1[0];
M32(esp,0)=0x41200000u;
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1dea9d4)g_esp=esp;eax=f_880bd0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
MF(ebp,8)=(float)ST(0);fp_pop();
x0=v_d(M32(ebp,8));
esp=esp+0x8u;
L1dea9df:;
eax=M32(ebp,16);
ecx=(esi+480);
M32(ecx,0)=x0[0];
M32(esi,484)=0x0u;
M32(eax,0)=ecx;
eax=M32(ebp,20);
M32(eax,0)=0x8u;
eax=M32(ebp,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1deaa0b;}
L1deaa08:;
M8(eax,0)=0x0u;
L1deaa0b:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
L1deaa12:;
eax=0x1fu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
u32 f_1deaa20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1deaa20:;
eax=0x1u;
M32(0x3d1c810u,0)=0xc2a00000u;
M16(0x3d1c84au,0)=(u16)eax;
eax=0x3d1c82cu;
M32(0x3d1c814u,0)=0x41200000u;
M32(0x3d1c818u,0)=0x0u;
M32(0x3d1c81cu,0)=0x0u;
M32(0x3d1c878u,0)=0xffffffffu;
M32(0x3d1c7a8u,0)=0x2u;
M32(0x3d1c7acu,0)=0x3d1c894u;
M32(0x3d1c790u,0)=0x1dea580u;
M32(0x3d1c794u,0)=0x1dea640u;
M32(0x3d1c798u,0)=0x1dea680u;
M32(0x3d1c7a0u,0)=0x1dea820u;
M32(0x3d1c7b0u,0)=0x1dea840u;
M32(0x3d1c7c0u,0)=0x1dea920u;
M32(0x3d1c7bcu,0)=0x1dea970u;
M32(0x3d1c7ccu,0)=0x1dea990u;
M32(0x3d1c84cu,0)=0x1dea6a0u;
esp+=4;return eax;
}
u32 f_1deaae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1deaae0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1deaaf9;}
L1deaaee:;
edi=M32(esp,0);esp+=4;
eax=0x1fu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1deaaf9:;
if(((i32)fr==0)){goto L1deab30;}
L1deaafb:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x38u;
ecx=M32(eax,324);
eax=(esi*4);
esp-=4;M32(esp,0)=0x39348d0u;
esp-=4;M32(esp,0)=eax;
CP(0x1deab1e)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1deab30;}
L1deab25:;
edi=M32(esp,0);esp+=4;
eax=0x26u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1deab30:;
eax=M32(ebp,8);
M32(edi,8)=eax;
eax=M32(ebp,12);
M32(edi,0)=esi;
M32(edi,12)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1deab50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1deab50:;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=M32(edi,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1deac61;}
L1deab5d:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
{u32 a=M32(edi,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1deab79;}
L1deab65:;
eax=M32(edi,16);
ecx=M32(eax+esi*4,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1deab74;}
L1deab6f:;
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0x1deab74)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1deab74:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1deab65;}
L1deab79:;
eax=M32(0x3cf3208u,0);
ebx=M32(edi,16);
esi=M32(eax,324);
eax=M32(esi,456);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1deabab;}
L1deab91:;
esp-=4;M32(esp,0)=0x432b888u;
lock_init(M32(esp,0));esp+=4;
M32(esi,456)=0x432b888u;
eax=0x432b888u;
L1deabab:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
{u32 a=M32(esi,440),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1deabc3;}
L1deabbb:;
ecx=M32(ebx-0x4u,0);
eax=M32(ebx-0x8u,0);
goto L1deabd8;
L1deabc3:;
ecx=0;
{u8 a=M8(esi,408),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1deabd2;}
L1deabce:;
eax=M32(ebx,0);
goto L1deabd8;
L1deabd2:;
eax=M32(ebx-0x4u,0);
eax=eax&0xfffffffcu;
L1deabd8:;
{u32 t=(esi+424),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
edx=M32(esi,448);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1deabfd;}
L1deabe8:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x0u;
eax=M32(eax,24);
eax=eax&ecx;
esp-=4;M32(esp,0)=eax;
eax=(ebx-0x8u);
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1deabfb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1deac30;
L1deabfd:;
{u8 a=M8(esi,408),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1deac23;}
L1deac06:;
eax=M32(ebx,0);
ecx=M32(esi,460);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax+ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1deac12);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
CP(0x1deac21)g_esp=esp;eax=f_1d944d0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L1deac30;
L1deac23:;
ecx=M32(esi,452);
edx=ebx;
CP(0x1deac30)g_esp=esp;eax=f_1db42b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1deac30:;
eax=M32(esi,456);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1deac41;}
L1deac3a:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1deac41:;
{u8 a=M8(esi,408),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1deac5f;}
L1deac4a:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=ebx;
CP(0x1deac5f)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1deac5f:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1deac61:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=edi;
CP(0x1deac76)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=0;
edi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1deac80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};double da=0,db=0;
L1deac80:;
eax=M32(ecx,128);
x3=x1;
x0=v_d(M32(0x3990d8cu,0));
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
x4=v_d(M32(eax,1184));
x4=S_cvtdq2ps(x4,x4);
if((!(da>=db))){goto L1deacaf;}
L1deaca1:;
x1=(V){0,0,0,0};
eax=0;
M32(ecx,604)=x1[0];
esp+=4;return eax;
L1deacaf:;
x2=x4;
x2=S_divss(x2,v_d(M32(0x39907e8u,0)));
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
if((!(da>=db))){goto L1deaced;}
L1deacbf:;
x3=S_mulss(x3,v_d(M32(0x3990980u,0)));
eax=0;
x0=v_d(M32(0x398fe6cu,0));
x1=x0;
x1=S_divss(x1,x3);
x0=S_divss(x0,x4);
x0=S_addss(x0,x1);
x1=S_divss(x1,x0);
M32(ecx,604)=x1[0];
esp+=4;return eax;
L1deaced:;
x1=x0;
eax=0;
x0=S_subss(x0,x2);
x1=S_subss(x1,x3);
x0=S_mulss(x0,v_d(M32(0x39907a8u,0)));
x1=S_divss(x1,x0);
M32(ecx,604)=x1[0];
esp+=4;return eax;
}
u32 f_1dead10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1dead10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x30u;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x30u,0)=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1deb5b2;}
L1dead27:;
x1=v_d(M32(esi,608));
x0=v_d(M32(esi,344));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dead4d;}
L1dead40:;
M32(esi,344)=x1[0];
g_x1=x1;CP(0x1dead4d)g_esp=esp;eax=f_1deac80(ecx,0);esp+=4;
L1dead4d:;
x1=v_d(M32(esi,604));
{double a=v_f(x1),b=MF(0x398fe6cu,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dead82;}
L1dead62:;
eax=M32(ebp,16);
eax=eax*M32(ebp,20);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x1dead76)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1dead82:;
x0=(V){0,0,0,0};
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
esp-=4;M32(esp,0)=edi;
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1deade0;}
L1dead8f:;
eax=M32(ebp,16);
edi=M32(ebp,20);
eax=eax*edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x1deada6)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1deb5b1;}
L1deadb1:;
esi=esi+0x1dcu;

L1deadc0:;
M32(esi-0x80u,0)=0x0u;
esi=(esi+4);
M32(esi-0x4u,0)=0x0u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1deadc0;}
L1deadd6:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1deade0:;
ecx=M32(ebp,20);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1deae5f;}
L1deade8:;
ecx=M32(ebp,16);
x4=v_d(M32(esi,348));
x3=v_d(M32(esi,476));
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1deae45;}
L1deadff:;
eax=M32(ebp,12);
edx=edx-eax;
x5=v_d(M32(0x399a9d0u,0));
x2=v_d(M32(0x3d1c89cu,0));
L1deae14:;
x3=S_addss(x3,v_d(M32(edx+eax,0)));
x3=S_addss(x3,x2);
x2=S_xorps(x2,x5);
x3=S_subss(x3,x4);
x4=v_d(M32(edx+eax,0));
x3=S_mulss(x3,v_d(M32(esi,604)));
M32(eax,0)=x3[0];
eax=eax+0x4u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1deae14;}
L1deae3d:;
M32(0x3d1c89cu,0)=x2[0];
L1deae45:;
edi=M32(esp,0);esp+=4;
M32(esi,348)=x4[0];
eax=0;
M32(esi,476)=x3[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1deae5f:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1deaf27;}
L1deae68:;
x0=v_d(M32(esi,352));
ecx=M32(ebp,16);
x7=v_d(M32(esi,348));
x5=v_d(M32(esi,476));
x6=v_d(M32(esi,480));
M32(ebp,20)=x0[0];
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1deaefd;}
L1deae94:;
eax=M32(ebp,12);
x4=v_d(M32(0x3d1c89cu,0));

L1deaea0:;
x1=v_d(M32(edx,4));
x5=S_addss(x5,v_d(M32(edx,0)));
x2=v_d(M32(esi,604));
x0=x1;
x6=S_addss(x6,x0);
x5=S_addss(x5,x4);
x6=S_addss(x6,x4);
x4=S_xorps(x4,MV(0x399a9d0u,0));
x5=S_subss(x5,x7);
x7=v_d(M32(edx,0));
edx=edx+0x8u;
x6=S_subss(x6,v_d(M32(ebp,20)));
M32(ebp,20)=x1[0];
x5=S_mulss(x5,x2);
x6=S_mulss(x6,x2);
M32(eax,0)=x5[0];
M32(eax,4)=x6[0];
eax=eax+0x8u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1deaea0;}
L1deaef5:;
M32(0x3d1c89cu,0)=x4[0];
L1deaefd:;
edi=M32(esp,0);esp+=4;
M32(esi,348)=x7[0];
eax=0;
M32(esi,352)=x0[0];
M32(esi,476)=x5[0];
M32(esi,480)=x6[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1deaf27:;
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1deb1b7;}
L1deaf30:;
x0=v_d(M32(esi,356));
x7=v_d(M32(esi,352));
x1=v_d(M32(esi,488));
x4=v_d(M32(esi,492));
x6=v_d(M32(esi,496));
edi=M32(ebp,16);
x5=v_d(M32(esi,348));
x2=v_d(M32(esi,476));
x3=v_d(M32(esi,480));
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(esi,360));
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(esi,364));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(esi,368));
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(esi,484));
M32(ebp-0x28u,0)=x7[0];
M32(ebp,8)=x0[0];
M32(ebp,20)=x1[0];
M32(ebp-0x4u,0)=x4[0];
M32(ebp-0x2cu,0)=x6[0];
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1deb139;}
L1deafc8:;
eax=M32(ebp,12);
x1=v_d(M32(0x3d1c89cu,0));
M32(ebp,16)=eax;
{u32 t=(ebp+16),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=(eax+8);
M32(ebp,12)=x1[0];
eax=(edx+8);
edx=M32(ebp,16);

L1deaff0:;
x7=v_d(M32(eax-0x8u,0));
x6=v_d(M32(esi,604));
x0=x7;
x0=S_addss(x0,x2);
x4=v_d(M32(eax,0));
x2=v_d(M32(eax,8));
M32(ebp,16)=x7[0];
x0=S_addss(x0,x1);
x0=S_subss(x0,x5);
x5=v_d(M32(eax-0x4u,0));
x7=x5;
x0=S_mulss(x0,x6);
M32(ebp-0x24u,0)=x0[0];
x0=x5;
x0=S_addss(x0,x3);
x3=v_d(M32(eax,4));
x0=S_addss(x0,x1);
x0=S_subss(x0,v_d(M32(ebp-0x28u,0)));
M32(ebp-0x28u,0)=x5[0];
x5=v_d(M32(ebp,16));
x0=S_mulss(x0,x6);
M32(ebp-0x20u,0)=x0[0];
x0=x4;
x0=S_addss(x0,v_d(M32(ebp,8)));
x0=S_addss(x0,x1);
x0=S_subss(x0,v_d(M32(ebp-0x8u,0)));
M32(ebp-0x8u,0)=x4[0];
x0=S_mulss(x0,x6);
M32(ebp,8)=x0[0];
x0=x3;
x0=S_addss(x0,v_d(M32(ebp,20)));
x0=S_addss(x0,x1);
x0=S_subss(x0,v_d(M32(ebp-0xcu,0)));
M32(ebp-0xcu,0)=x3[0];
x3=v_d(M32(ebp-0x20u,0));
x0=S_mulss(x0,x6);
M32(ebp,20)=x0[0];
x0=x2;
x0=S_addss(x0,v_d(M32(ebp-0x4u,0)));
x0=S_addss(x0,x1);
x1=v_d(M32(eax,12));
M32(ecx-0x4u,0)=x3[0];
x0=S_subss(x0,v_d(M32(ebp-0x10u,0)));
M32(ebp-0x10u,0)=x2[0];
x2=v_d(M32(ebp-0x24u,0));
M32(edx+eax-0x8u,0)=x2[0];
eax=eax+0x18u;
x0=S_mulss(x0,x6);
M32(ebp-0x4u,0)=x0[0];
x0=x1;
x0=S_addss(x0,v_d(M32(ebp-0x2cu,0)));
x4=v_d(M32(ebp-0x4u,0));
M32(ecx,8)=x4[0];
x0=S_addss(x0,v_d(M32(ebp,12)));
x0=S_subss(x0,v_d(M32(ebp-0x14u,0)));
M32(ebp-0x14u,0)=x1[0];
x1=v_d(M32(ebp,20));
M32(ecx,4)=x1[0];
x1=v_d(M32(ebp,12));
x1=S_xorps(x1,MV(0x399a9d0u,0));
x6=S_mulss(x6,x0);
x0=v_d(M32(ebp,8));
M32(ecx,0)=x0[0];
M32(ecx,12)=x6[0];
ecx=ecx+0x18u;
M32(ebp-0x2cu,0)=x6[0];
M32(ebp,12)=x1[0];
M32(0x3d1c89cu,0)=x1[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1deaff0;}
L1deb134:;
x1=v_d(M32(ebp,20));
L1deb139:;
M32(esi,348)=x5[0];
eax=0;
x5=v_d(M32(ebp-0x8u,0));
M32(esi,356)=x5[0];
x5=v_d(M32(ebp-0xcu,0));
M32(esi,360)=x5[0];
x5=v_d(M32(ebp-0x10u,0));
M32(esi,364)=x5[0];
x5=v_d(M32(ebp-0x14u,0));
edi=M32(esp,0);esp+=4;
M32(esi,352)=x7[0];
M32(esi,368)=x5[0];
M32(esi,476)=x2[0];
M32(esi,480)=x3[0];
M32(esi,484)=x0[0];
M32(esi,488)=x1[0];
M32(esi,492)=x4[0];
M32(esi,496)=x6[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1deb1b7:;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1deb505;}
L1deb1c0:;
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=v_d(M32(esi,348));
x1=v_d(M32(esi,492));
x2=v_d(M32(esi,496));
x6=v_d(M32(esi,500));
x7=v_d(M32(esi,504));
x3=v_d(M32(esi,476));
x4=v_d(M32(esi,480));
x5=v_d(M32(esi,484));
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(esi,352));
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(esi,356));
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(esi,360));
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(esi,364));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(esi,368));
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(esi,372));
M32(ebp-0x28u,0)=x0[0];
x0=v_d(M32(esi,376));
M32(ebp-0x2cu,0)=x0[0];
x0=v_d(M32(esi,488));
M32(ebp-0x14u,0)=x0[0];
M32(ebp-0x10u,0)=x1[0];
M32(ebp,20)=x2[0];
M32(ebp-0xcu,0)=x6[0];
M32(ebp,8)=x7[0];
if((fa==fb)){goto L1deb44e;}
L1deb28b:;
eax=M32(ebp,12);
ecx=(edx+8);
x2=v_d(M32(0x3d1c89cu,0));
edi=(eax+8);
eax=eax-edx;
edx=M32(ebp,16);
L1deb2a1:;
x0=v_d(M32(ecx-0x8u,0));
x0=S_addss(x0,x3);
x1=v_d(M32(esi,604));
x7=v_d(M32(ecx-0x4u,0));
x6=v_d(M32(ecx,0));
x3=v_d(M32(ecx,12));
x0=S_addss(x0,x2);
x0=S_subss(x0,v_d(M32(ebp-0x8u,0)));
x0=S_mulss(x0,x1);
M32(ebp,16)=x0[0];
x0=x7;
x0=S_addss(x0,x4);
x4=v_d(M32(ecx,8));
x0=S_addss(x0,x2);
x0=S_subss(x0,v_d(M32(ebp-0x4u,0)));
M32(ebp-0x4u,0)=x7[0];
x0=S_mulss(x0,x1);
M32(ebp,12)=x0[0];
x0=x6;
x0=S_addss(x0,x5);
x5=v_d(M32(ecx,4));
x0=S_addss(x0,x2);
x0=S_subss(x0,v_d(M32(ebp-0x18u,0)));
M32(ebp-0x18u,0)=x6[0];
x0=S_mulss(x0,x1);
M32(ebp-0x30u,0)=x0[0];
x0=x5;
x0=S_addss(x0,v_d(M32(ebp-0x14u,0)));
x0=S_addss(x0,x2);
x0=S_subss(x0,v_d(M32(ebp-0x1cu,0)));
M32(ebp-0x1cu,0)=x5[0];
x5=v_d(M32(ebp-0x30u,0));
x0=S_mulss(x0,x1);
M32(ebp-0x14u,0)=x0[0];
x0=x4;
x0=S_addss(x0,v_d(M32(ebp-0x10u,0)));
x0=S_addss(x0,x2);
x0=S_subss(x0,v_d(M32(ebp-0x20u,0)));
M32(ebp-0x20u,0)=x4[0];
x4=v_d(M32(ebp,12));
x0=S_mulss(x0,x1);
M32(ebp-0x10u,0)=x0[0];
x0=x3;
x0=S_addss(x0,v_d(M32(ebp,20)));
x0=S_addss(x0,x2);
x2=v_d(M32(ecx,16));
x0=S_subss(x0,v_d(M32(ebp-0x24u,0)));
M32(ebp-0x24u,0)=x3[0];
x3=v_d(M32(ebp,16));
x0=S_mulss(x0,x1);
M32(ebp,20)=x0[0];
x0=x2;
x0=S_addss(x0,v_d(M32(ebp-0xcu,0)));
x0=S_addss(x0,v_d(M32(0x3d1c89cu,0)));
x0=S_subss(x0,v_d(M32(ebp-0x28u,0)));
M32(ebp-0x28u,0)=x2[0];
x2=v_d(M32(ebp,20));
x0=S_mulss(x0,x1);
x1=v_d(M32(ecx,20));
M32(ebp-0xcu,0)=x0[0];
x0=x1;
x0=S_addss(x0,v_d(M32(ebp,8)));
x6=v_d(M32(ebp-0xcu,0));
x0=S_addss(x0,v_d(M32(0x3d1c89cu,0)));
x0=S_subss(x0,v_d(M32(ebp-0x2cu,0)));
M32(ebp-0x2cu,0)=x1[0];
x1=v_d(M32(ebp-0x10u,0));
x0=S_mulss(x0,v_d(M32(esi,604)));
M32(ebp,8)=x0[0];
x0=v_d(M32(ecx-0x8u,0));
x7=v_d(M32(ebp,8));
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(ebp-0x14u,0));
M32(ecx+eax-0x8u,0)=x3[0];
M32(edi-0x4u,0)=x4[0];
M32(edi,0)=x5[0];
M32(edi,4)=x0[0];
M32(edi,8)=x1[0];
M32(edi,12)=x2[0];
M32(edi,16)=x6[0];
M32(edi,20)=x7[0];
x2=v_d(M32(0x3d1c89cu,0));
edi=edi+0x20u;
x2=S_xorps(x2,MV(0x399a9d0u,0));
ecx=ecx+0x20u;
M32(0x3d1c89cu,0)=x2[0];
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1deb2a1;}
L1deb449:;
x2=v_d(M32(ebp,20));
L1deb44e:;
x7=v_d(M32(ebp-0x8u,0));
eax=0;
M32(esi,348)=x7[0];
x7=v_d(M32(ebp-0x4u,0));
M32(esi,352)=x7[0];
x7=v_d(M32(ebp-0x18u,0));
M32(esi,356)=x7[0];
x7=v_d(M32(ebp-0x1cu,0));
M32(esi,360)=x7[0];
x7=v_d(M32(ebp-0x20u,0));
M32(esi,364)=x7[0];
x7=v_d(M32(ebp-0x24u,0));
M32(esi,368)=x7[0];
x7=v_d(M32(ebp-0x28u,0));
M32(esi,372)=x7[0];
x7=v_d(M32(ebp-0x2cu,0));
M32(esi,376)=x7[0];
x7=v_d(M32(ebp,8));
edi=M32(esp,0);esp+=4;
M32(esi,476)=x3[0];
M32(esi,480)=x4[0];
M32(esi,484)=x5[0];
M32(esi,488)=x0[0];
M32(esi,492)=x1[0];
M32(esi,496)=x2[0];
M32(esi,500)=x6[0];
M32(esi,504)=x7[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1deb505:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1deb5b1;}
L1deb50d:;
eax=M32(ebp,12);
edi=(esi+476);
x5=v_d(M32(0x399a9d0u,0));
eax=eax-edx;
x2=v_d(M32(0x3d1c89cu,0));
M32(ebp-0x2cu,0)=edi;
M32(ebp-0x28u,0)=eax;
M32(ebp,12)=ecx;
L1deb531:;
ecx=M32(ebp,16);
eax=edx;
x4=v_d(M32(edi-0x80u,0));
x3=v_d(M32(edi,0));
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1deb596;}
L1deb543:;
edx=M32(ebp,20);
edi=M32(ebp-0x28u,0);
esi=(edx*4);
M32(ebp-0x24u,0)=esi;
esi=M32(ebp-0x30u,0);

L1deb560:;
x3=S_addss(x3,v_d(M32(eax,0)));
x3=S_addss(x3,x2);
x2=S_xorps(x2,x5);
x3=S_subss(x3,x4);
x4=v_d(M32(eax,0));
x3=S_mulss(x3,v_d(M32(esi,604)));
M32(edi+eax,0)=x3[0];
eax=eax+M32(ebp-0x24u,0);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1deb560;}
L1deb588:;
edx=M32(ebp,8);
edi=M32(ebp-0x2cu,0);
M32(0x3d1c89cu,0)=x2[0];
L1deb596:;
M32(edi-0x80u,0)=x4[0];
edx=edx+0x4u;
M32(edi,0)=x3[0];
edi=edi+0x4u;
{u32 t=(ebp+12);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,8)=edx;
M32(ebp-0x2cu,0)=edi;
if((fa!=fb)){goto L1deb531;}
L1deb5b1:;
edi=M32(esp,0);esp+=4;
L1deb5b2:;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
}
u32 f_1deb5c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1deb5c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=0;
edi=M32(eax,0);
eax=M32(edi,164);
{u32 a=M32(eax,72),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1deb5fe;}
L1deb5d7:;
eax=M32(eax,76);
ecx=edi;
esp-=4;M32(esp,0)=esi;
eax=M32(eax+esi*4,0);
x2=v_d(M32(eax,48));
g_x2=x2;CP(0x1deb5ea)g_esp=esp;eax=f_1d92dd0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1deb6b8;}
L1deb5f2:;
eax=M32(edi,164);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(eax,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1deb5d7;}
L1deb5fe:;
eax=(edi+476);
ecx=0x20u;
x1=(V){0,0,0,0};

L1deb610:;
M32(eax-0x80u,0)=0x0u;
eax=(eax+4);
M32(eax-0x4u,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1deb610;}
L1deb626:;
eax=M32(edi,128);
x2=v_d(M32(edi,608));
x0=v_d(M32(0x3990d8cu,0));
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
M32(edi,344)=x2[0];
x4=v_d(M32(eax,1184));
x4=S_cvtdq2ps(x4,x4);
if((da>=db)){goto L1deb6ae;}
L1deb654:;
x3=x4;
x3=S_divss(x3,v_d(M32(0x39907e8u,0)));
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L1deb697;}
L1deb664:;
x2=S_mulss(x2,v_d(M32(0x3990980u,0)));
eax=0;
x0=v_d(M32(0x398fe6cu,0));
x1=x0;
x1=S_divss(x1,x2);
x0=S_divss(x0,x4);
x0=S_addss(x0,x1);
x1=S_divss(x1,x0);
M32(edi,604)=x1[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1deb697:;
x1=x0;
x0=S_subss(x0,x3);
x1=S_subss(x1,x2);
x0=S_mulss(x0,v_d(M32(0x39907a8u,0)));
x1=S_divss(x1,x0);
L1deb6ae:;
M32(edi,604)=x1[0];
eax=0;
L1deb6b8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1deb6c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1deb6c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=0x20u;
eax=M32(eax,0);
eax=eax+0x1dcu;
L1deb6d2:;
M32(eax-0x80u,0)=0x0u;
eax=(eax+4);
M32(eax-0x4u,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1deb6d2;}
L1deb6e8:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_1deb6f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1deb6f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,8);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x1deb70c)g_esp=esp;eax=f_1dead10(ecx,0);esp+=24;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
}
u32 f_1deb710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1deb710:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
ecx=edi;
if(!((i32)fr==0)){ecx=eax;}
esi=M32(ebx,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1deb739;}
L1deb72d:;
edi=M32(esp,0);esp+=4;
eax=(esi+30);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
L1deb739:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1deb74d;}
L1deb73f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1fu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
L1deb74d:;
eax=(u32)(i32)(i16)M16(ebx,2);
edx=M32(ebp,12);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1deb785;}
L1deb758:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1deb785;}
L1deb75c:;
eax=(u32)(i32)(i16)M16(ebx,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1deb781;}
L1deb763:;
edx=edx*edi;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1deb773)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
L1deb781:;
eax=(u32)(i32)(i16)M16(ebx,2);
L1deb785:;
edi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1deb801;}
L1deb78b:;
eax=(ecx*4);
M32(ebp-0x4u,0)=eax;
L1deb795:;
eax=M16(ebx,0);
ecx=0;
esi=0;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){goto L1deb7f2;}
L1deb7a1:;
ecx=eax;
eax=M32(ebp,8);
M32(ebp,20)=eax;

L1deb7b0:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1deb7ce;}
L1deb7b4:;
{u32 a=esi,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1deb7ce;}
L1deb7b9:;
eax=M32(eax,0);
edx=(u32)(i32)(i16)(u16)ecx;
ecx=M32(ebx,4);
edx=edx*edi;
edx=edx+esi;
M32(ecx+edx*4,0)=eax;
edx=M32(ebp,12);
goto L1deb7e0;
L1deb7ce:;
eax=M32(ebx,4);
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx*edi;
ecx=ecx+esi;
M32(eax+ecx*4,0)=0x0u;
L1deb7e0:;
eax=M16(ebx,0);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 t=(ebp+20),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=eax;
eax=(u32)(i32)(i16)eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,20);
if(((i32)fa<(i32)fb)){goto L1deb7b0;}
L1deb7f2:;
eax=M32(ebp-0x4u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 t=(ebp+8),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(u32)(i32)(i16)M16(ebx,2);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1deb795;}
L1deb801:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
}
u32 f_1deb950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1deb950:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M8(eax,0)=0x1u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_1deb960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L1deb960:;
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
esp-=4;M32(esp,0)=0x27fb185u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x90u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x28u,0)=0x0u;
ecx=0;
M32(ebp-0x34u,0)=esi;
eax=0;
M32(ebp-0x38u,0)=0x0u;
edx=(edx&0xffffff00u)|(u8)(0x1u);
M32(ebp-0x2cu,0)=0x2u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x5cu,0)=ecx;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x58u,0)=eax;
M8(ebp-0x16u,0)=(u8)edx;
M8(ebp-0x54u,0)=(u8)edx;
edx=M32(ebx,12);
M32(ebp-0x4u,0)=eax;
{u32 a=M32(edx,108),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1deb9e5;}
L1deb9d8:;
edi=0x35u;
M32(ebp-0x14u,0)=edi;
goto L1debeb1;
L1deb9e5:;
eax=M32(esi,0);
ecx=(ecx&0xffffff00u)|(u8)(0);
M32(ebp-0x50u,0)=eax;
M8(ebp-0x15u,0)=(u8)ecx;
M8(ebp-0x60u,0)=(u8)ecx;
M32(ebp-0x68u,0)=eax;
M32(ebp-0x64u,0)=0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1deba1c;}
L1deba00:;
eax=M32(eax+0x10ed8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1deba14;}
L1deba0a:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
edx=M32(ebx,12);
L1deba14:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(ebp-0x15u,0)=(u8)eax;
M8(ebp-0x60u,0)=(u8)eax;
L1deba1c:;
M8(ebp-0x4u,0)=0x2u;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1deba39;}
L1deba27:;
ecx=0;
edi=0x1cu;
{u32 a=eax,b=M32(ebx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edi=ecx;}
goto L1debe8a;
L1deba39:;
{u32 a=M32(ebx,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,492)=0x0u;
M32(esi,12)=0x0u;
if((fa!=fb)){goto L1deba8a;}
L1deba50:;
eax=M32(0x3ef8484u,0);
M32(0x3ef8464u,0)=0x3cf5b88u;
M32(0x3ef846cu,0)=0x198u;
x0=MV(0x3ef8464u,0);
M32(0x3ef8474u,0)=0x3e8u;
MV(ebp-0x9cu,0)=x0;
x0=MV(0x3ef8474u,0);
goto L1debac2;
L1deba8a:;
eax=M32(0x3ef841cu,0);
M32(0x3ef83fcu,0)=0x3cf5b00u;
M32(0x3ef8404u,0)=0x3e0u;
x0=MV(0x3ef83fcu,0);
M32(0x3ef840cu,0)=0x3f2u;
MV(ebp-0x9cu,0)=x0;
x0=MV(0x3ef840cu,0);
L1debac2:;
{u32 t=M32(esi,492);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x3cu);
M32(ebp-0x7cu,0)=eax;
eax=M32(edx,108);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x38u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x0u;
MV(ebp-0x8cu,0)=x0;
{u32 t=eax;CP(0x1debaeb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
M32(ebp-0x14u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1debe8d;}
L1debaf8:;
edi=M32(ebp-0x28u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1debb0d;}
L1debaff:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1debb0d;}
L1debb04:;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1debb18;}
L1debb09:;
edi=0;
goto L1debb15;
L1debb0d:;
eax=M32(esi,0);
edi=M32(eax,1192);
L1debb15:;
M32(ebp-0x28u,0)=edi;
L1debb18:;
eax=M32(ebp-0x2cu,0);
edx=(edi+8);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1debb63;}
L1debb24:;
switch(eax){case 0:goto L1debb2b;case 1:goto L1debb34;case 2:goto L1debb3d;case 3:case 4:goto L1debb46;default:BADJMP(0x1debb24,eax);}
L1debb2b:;
M32(ebp-0x14u,0)=0x8u;
goto L1debb4d;
L1debb34:;
M32(ebp-0x14u,0)=0x10u;
goto L1debb4d;
L1debb3d:;
M32(ebp-0x14u,0)=0x18u;
goto L1debb4d;
L1debb46:;
M32(ebp-0x14u,0)=0x20u;
L1debb4d:;
eax=0;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
edx=(edi+8);
ecx=eax;
eax=M32(ebp-0x14u,0);
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=ecx+edx;
edx=eax;
{u32 n=3,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
L1debb63:;
ecx=M32(ebx,12);
eax=M32(ebx,16);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x24u,0)=eax;
ecx=M32(ecx,52);
eax=(ecx+16);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
eax=M32(ebp-0x94u,0);
M32(ebp-0x48u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1debb8d;}
L1debb88:;
eax=eax+0x10u;
goto L1debb8f;
L1debb8d:;
eax=0;
L1debb8f:;
M32(ebp-0x40u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1debba5;}
L1debb96:;
edx=(edx*2+15);
edx=edx&0xfffffff0u;
edx=edx+0x1fu;
goto L1debbaa;
L1debba5:;
edx=0xfu;
L1debbaa:;
eax=eax+0xfu;
ecx=ecx+0xfu;
eax=eax&0xfffffff0u;
ecx=ecx&0xfffffff0u;
ecx=ecx+eax;
edx=edx&0xfffffff0u;
eax=M32(ebp-0x38u,0);
esi=esi+0x1cu;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
eax=eax+0xfu;
M32(ebp-0x4cu,0)=esi;
eax=eax&0xfffffff0u;
eax=eax+0x40u;
eax=eax+ecx;
ecx=M32(ebp-0x24u,0);
eax=eax+edx;
ecx=ecx+0xfu;
edx=M32(ebx,16);
ecx=ecx&0xfffffff0u;
eax=eax*edx;
esp-=4;M32(esp,0)=0x2u;
ecx=ecx+eax;
eax=(edx+15);
eax=eax&0xfffffff0u;
eax=eax+0x260u;
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x1debbfd)g_esp=esp;eax=f_1d94310(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
edi=eax;
M32(ebp-0x14u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1debe8d;}
L1debc0a:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3766da3u;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1debc1d)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(ebp-0x34u,0);
M32(edi,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1debc31;}
L1debc27:;
edi=0x26u;
goto L1debe8a;
L1debc31:;
eax=M32(ebx,16);
ecx=esi;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3766da3u;
esp-=4;M32(esp,0)=eax;
CP(0x1debc47)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1debc56;}
L1debc4e:;
edi=(eax+38);
goto L1debe8a;
L1debc56:;
eax=M32(edi,16);
ecx=M32(ebx,16);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x5cu,0)=eax;
eax=ecx;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x58u,0)=eax;
M32(ebp-0x24u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1debe7b;}
L1debc79:;

L1debc80:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x78u);
M32(ebp-0x74u,0)=0x2u;
M32(ebp-0x88u,0)=eax;
ecx=esi;
eax=M32(ebp-0x28u,0);
esp-=4;M32(esp,0)=0x3766da3u;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x78u,0)=eax;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x70u,0)=eax;
M8(ebp-0x6cu,0)=0x0u;
CP(0x1debcb5)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1debc27;}
L1debcbd:;
esi=(eax+15);
esi=esi&0xfffffff0u;
{u32 a=M32(ebx,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=esi;
if((fa!=fb)){goto L1debcd8;}
L1debccb:;
CP(0x1debcd0)g_esp=esp;eax=f_1d912c0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,0)=0x39349acu;
goto L1debd31;
L1debcd8:;
CP(0x1debcdd)g_esp=esp;eax=f_1df01b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,0)=0x393497cu;
eax=(esi+568);
M32(esi,564)=0x39311dcu;
M32(eax,4)=eax;
M32(eax,0)=eax;
M32(eax,8)=0x0u;
M32(esi,928)=0x3u;
M32(esi,564)=0x3933cfcu;
M32(esi,596)=0x1u;
M32(esi,984)=0x0u;
M32(esi,988)=0x0u;
L1debd31:;
eax=M32(edi,0);
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
ecx=(ebp-0x9cu);
M32(ebp-0x30u,0)=esi;
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax+0x10db8u,0);
M32(ebp-0x44u,0)=eax;
CP(0x1debd51)g_esp=esp;eax=f_1dab740(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
M32(ebp-0x14u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1debe8d;}
L1debd5e:;
esi=M32(ebp-0x30u,0);
eax=M32(ebp-0x44u,0);
M32(esi,128)=eax;
eax=M32(ebp-0x48u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1debe24;}
L1debd75:;
ecx=M32(ebp-0x4cu,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3766da3u;
esp-=4;M32(esp,0)=eax;
CP(0x1debd87)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,552)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1debc27;}
L1debd95:;
{u32 t=M32(eax,96);esp-=4;M32(esp,0)=t;}
ecx=eax;
CP(0x1debd9f)g_esp=esp;eax=f_1dbc330(ecx,0);esp+=8;
M32(esi,420)=edi;
ecx=0x1eu;
M32(esi,556)=edi;
edi=M32(esi,552);
esi=M32(ebx,12);
edi=edi+0x30u;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
esi=M32(ebp-0x30u,0);
ecx=M32(ebx,8);
edi=M32(ebp-0x34u,0);
eax=M32(esi,552);
M32(eax,112)=ecx;
ecx=(esi+500);
eax=M32(esi,552);
M32(eax,92)=0x1daab50u;
eax=M32(esi,552);
M32(eax,4)=ecx;
ecx=(esi+564);
eax=M32(esi,552);
M32(eax,236)=ecx;
eax=M32(esi,552);
M32(eax,12)=ecx;
eax=M32(esi,552);
M32(eax,168)=0x0u;
ecx=M32(esi,552);
eax=M32(edi,0);
M32(ecx,36)=eax;
goto L1debe27;
L1debe24:;
edi=M32(ebp-0x34u,0);
L1debe27:;
eax=M32(ebp-0x24u,0);
ecx=esi;
M32(esi,380)=edi;
M32(esi,384)=eax;
eax=M32(ebx,8);
esp-=4;M32(esp,0)=0x0u;
M32(esi,388)=eax;
eax=M32(esi,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,20);CP(0x1debe4c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=(esi+92);
ecx=0x200u;
{u32 b=ecx;u32 a=AOR32((eax),b);u32 r=a|b;(void)r;}
ecx=M32(ebp-0x24u,0);
eax=M32(edi,20);
M8(ecx+eax,0)=0x0u;
eax=M32(edi,16);
M32(eax+ecx*4,0)=esi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=M32(ebx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1debe78;}
L1debe70:;
esi=(edi+28);
goto L1debc80;
L1debe78:;
ecx=M32(ebx,16);
L1debe7b:;
eax=M32(ebx,8);
M32(edi,8)=ecx;
M32(edi,4)=eax;
edi=0;
M8(ebp-0x16u,0)=0x0u;
L1debe8a:;
M32(ebp-0x14u,0)=edi;
L1debe8d:;
{u8 a=M8(ebp-0x15u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1debeab;}
L1debe93:;
eax=M32(ebp-0x50u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1debeab;}
L1debe9a:;
eax=M32(eax+0x10ed8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1debeab;}
L1debea4:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1debeab:;
ecx=M32(ebp-0x1cu,0);
eax=M32(ebp-0x20u,0);
L1debeb1:;
M32(ebp-0x4u,0)=0xdu;
{u8 a=M8(ebp-0x16u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1debee9;}
L1debebe:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1debee9;}
L1debec2:;
esi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1debee9;}
L1debec8:;
edi=M32(ebp-0x1cu,0);

L1debed0:;
ecx=M32(edi+esi*4,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1debedf;}
L1debed7:;
edx=M32(ecx,0);
{u32 t=M32(edx,8);CP(0x1debedc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x20u,0);
L1debedf:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1debed0;}
L1debee4:;
eax=M32(ebp-0x14u,0);
goto L1debeeb;
L1debee9:;
eax=edi;
L1debeeb:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}
u32 f_1debf20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1debf20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=0;
{u32 a=M32(edi,8),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1debf71;}
L1debf2f:;

L1debf30:;
eax=M32(edi,20);
{u8 a=M8(esi+eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1debf6b;}
L1debf39:;
eax=M32(edi,16);
edx=(ebp-0x1u);
M8(ebp-0x1u,0)=0x0u;
esp-=4;M32(esp,0)=edx;
ecx=M32(eax+esi*4,0);
eax=M32(ecx,0);
{u32 t=M32(eax,24);CP(0x1debf4c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1debf6b;}
L1debf52:;
eax=M32(edi,16);
edx=(ebp-0x2u);
M8(ebp-0x2u,0)=0x0u;
esp-=4;M32(esp,0)=edx;
ecx=M32(eax+esi*4,0);
eax=M32(ecx,0);
{u32 t=M32(eax,32);CP(0x1debf65)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=M8(ebp-0x2u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1debf7c;}
L1debf6b:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1debf30;}
L1debf71:;
edi=M32(esp,0);esp+=4;
eax=0x2u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1debf7c:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1debff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1debff0:;
{u32 a=M32(ecx,68),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dec002;}
L1debff6:;
{u32 a=M32(ecx,72),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dec002;}
L1debffc:;
eax=0x2u;
esp+=4;return eax;
L1dec002:;
eax=0;
esp+=4;return eax;
}
u32 f_1dec010(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1dec010:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
eax=0;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=x1[0];
M32(ebp-0x8u,0)=esi;
x5=(V){0,0,0,0};
x4=(V){0,0,0,0};
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dec08b;}
L1dec033:;
edx=(esi-0x4u);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=(ebx+8);
{u32 a=edx;u32 r=a+1;edx=r;}
eax=(edx*4);


L1dec050:;
x3=v_d(M32(ecx-0x8u,0));
x0=v_d(M32(ecx-0x4u,0));
x1=v_d(M32(ecx,0));
x2=v_d(M32(ecx,4));
ecx=ecx+0x10u;
x3=S_mulss(x3,x3);
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x4=S_addss(x4,x3);
x2=S_mulss(x2,x2);
x4=S_addss(x4,x0);
x4=S_addss(x4,x1);
x4=S_addss(x4,x2);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dec050;}
L1dec08b:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dec0a2;}
L1dec08f:;

L1dec090:;
x0=v_d(M32(ebx+eax*4,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x0=S_mulss(x0,x0);
x4=S_addss(x4,x0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dec090;}
L1dec0a2:;
{double a=v_f(x4),b=v_f(x5);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dec199;}
L1dec0af:;
x0=x4;
g_x0=x0;CP(0x1dec0b7)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(ebp-0x4u,0));
ecx=0;
x1=S_divss(x1,x0);
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dec166;}
L1dec0cb:;
ecx=M32(ebp,12);
edx=(ebx+8);
ebx=M32(ebp,16);
edi=ecx;
esi=ebx;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=(ecx+ecx*2);
ecx=(esi+ecx*8);
M32(ebp-0xcu,0)=ecx;
eax=(esi+eax*4);
ecx=M32(ebp,12);
ecx=(esi+ecx*4);
esi=M32(ebp-0xcu,0);
M32(ebp-0x10u,0)=ecx;
ecx=M32(ebp-0x8u,0);
ecx=(ecx-0x4u);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x4u,0)=ecx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x14u,0)=ecx;
ecx=M32(ebp-0x10u,0);

L1dec110:;
x0=x1;
x0=S_mulss(x0,v_d(M32(edx-0x8u,0)));
x0=S_addss(x0,v_d(M32(ebx,0)));
M32(ebx,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(edx-0x4u,0)));
ebx=ebx+edi;
x0=S_addss(x0,v_d(M32(ecx,0)));
M32(ecx,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(edx,0)));
ecx=ecx+edi;
x0=S_addss(x0,v_d(M32(esi,0)));
M32(esi,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(edx,4)));
esi=esi+edi;
edx=edx+0x10u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+edi;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dec110;}
L1dec160:;
ecx=M32(ebp-0x14u,0);
esi=M32(ebp-0x8u,0);
L1dec166:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dec199;}
L1dec16a:;
edx=M32(ebp,12);
eax=ecx;
eax=eax*edx;
edi=(edx*4);
edx=M32(ebp,16);
eax=(edx+eax*4);
edx=M32(ebp,8);
L1dec182:;
x0=x1;
x0=S_mulss(x0,v_d(M32(edx+ecx*4,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+edi;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dec182;}
L1dec199:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x7=x7;return eax;
}
u32 f_1dec1a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 fr=0;double da=0,db=0;
L1dec1a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
x0=x3;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ebx=M32(esi,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dec309;}
L1dec1bb:;
edi=M32(esi,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dec309;}
L1dec1c6:;
x0=S_mulss(x0,v_d(M32(0x398f8e0u,0)));
x1=v_d(M32(esi,16));
M32(esp,20)=x1[0];
M32(esp,16)=x0[0];
x0=S_cvtss2sd(x0,x0);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1dec1e8)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(esp,16));
M64(esp,24)=v_lo64(x0);
x0=S_cvtps2pd(x0,x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1dec1fc)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x4=v_d(M32(esp,20));
{double a=v_f(x4),b=MF(0x3934bb8u,0);da=a;db=b;}
x2=v_q(M64(esp,24));
x2=S_cvtpd2ps(x2,x2);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dec2b0;}
L1dec21d:;
x2=S_mulss(x2,v_d(M32(ebx,8)));
x0=S_cvtsd2ss(x0,x0);
x0=S_mulss(x0,v_d(M32(ebx,16)));
x2=S_addss(x2,x0);
x0=v_d(M32(0x39905bcu,0));
x1=x2;
M32(esp,20)=x2[0];
x1=S_mulss(x1,x2);
x0=S_subss(x0,x1);
x1=(V){0,0,0,0};
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1dec25a;}
L1dec254:;
x0=S_sqrtsd(x0,x0);
goto L1dec25f;
L1dec25a:;
g_x0=x0;CP(0x1dec25f)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1dec25f:;
eax=M32(ebp,8);
x3=(V){0,0,0,0};
x3=S_cvtsd2ss(x3,x0);
x0=x3;
x0=S_addss(x0,v_d(M32(esp,20)));
x3=S_subss(x3,v_d(M32(esp,20)));
x0=S_mulss(x0,v_d(M32(ebp,16)));
x3=S_mulss(x3,v_d(M32(ebp,16)));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x3=S_mulss(x3,v_d(M32(0x398fc00u,0)));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=M32(ebp,12);
x3=S_addss(x3,v_d(M32(eax,0)));
M32(eax,0)=x3[0];
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);g_x7=x7;return eax;
L1dec2b0:;
x4=S_mulss(x4,v_d(M32(ebp,16)));
x3=(V){0,0,0,0};
eax=M32(ebp,8);
x1=x2;
x1=S_mulss(x1,v_d(M32(edi,16)));
x3=S_cvtsd2ss(x3,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(edi,8)));
x1=S_subss(x1,x0);
x1=S_mulss(x1,x4);
x1=S_addss(x1,v_d(M32(eax,0)));
M32(eax,0)=x1[0];
eax=M32(esi,0);
x3=S_mulss(x3,v_d(M32(eax,8)));
x2=S_mulss(x2,v_d(M32(eax,16)));
eax=M32(ebp,12);
x3=S_subss(x3,x2);
x3=S_mulss(x3,x4);
x3=S_addss(x3,v_d(M32(eax,0)));
M32(eax,0)=x3[0];
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);g_x7=x7;return eax;
L1dec309:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x43u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);g_x7=x7;return eax;
}
u32 f_1dec320(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 fr=0;double da=0,db=0;
L1dec320:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
x0=x3;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dec4d6;}
L1dec33b:;
ebx=M32(esi,4);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dec4d6;}
L1dec346:;
x0=S_mulss(x0,v_d(M32(0x398f8e0u,0)));
M32(esp,12)=x0[0];
x0=S_cvtss2sd(x0,x0);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1dec35d)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(esp,12));
M64(esp,16)=v_lo64(x0);
x0=S_cvtps2pd(x0,x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1dec371)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(esi,16));
{double a=v_f(x1),b=MF(0x3934bb8u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dec427;}
L1dec387:;
x2=(V){0,0,0,0};
x2=S_cvtsd2ss(x2,x0);
x0=v_q(M64(esp,16));
x2=S_mulss(x2,v_d(M32(edi,16)));
x0=S_cvtpd2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(edi,8)));
x2=S_addss(x2,x0);
x0=v_d(M32(0x39905bcu,0));
x1=x2;
M32(esp,12)=x2[0];
x1=S_mulss(x1,x2);
x0=S_subss(x0,x1);
x1=(V){0,0,0,0};
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1dec3d1;}
L1dec3cb:;
x0=S_sqrtsd(x0,x0);
goto L1dec3d6;
L1dec3d1:;
g_x0=x0;CP(0x1dec3d6)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1dec3d6:;
eax=M32(ebp,8);
x3=(V){0,0,0,0};
x3=S_cvtsd2ss(x3,x0);
x0=x3;
x0=S_addss(x0,v_d(M32(esp,12)));
x3=S_subss(x3,v_d(M32(esp,12)));
x0=S_mulss(x0,v_d(M32(ebp,16)));
x3=S_mulss(x3,v_d(M32(ebp,16)));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x3=S_mulss(x3,v_d(M32(0x398fc00u,0)));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=M32(ebp,12);
x3=S_addss(x3,v_d(M32(eax,0)));
M32(eax,0)=x3[0];
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);g_x7=x7;return eax;
L1dec427:;
x1=v_q(M64(esp,16));
x3=(V){0,0,0,0};
x3=S_cvtsd2ss(x3,x0);
x1=S_cvtpd2ps(x1,x1);
x0=x3;
x3=S_mulss(x3,v_d(M32(edi,8)));
x0=S_mulss(x0,v_d(M32(ebx,8)));
x2=x1;
x1=S_mulss(x1,v_d(M32(edi,16)));
x2=S_mulss(x2,v_d(M32(ebx,16)));
x3=S_subss(x3,x1);
x2=S_subss(x2,x0);
x1=x3;
M32(esp,16)=x3[0];
x1=S_mulss(x1,x3);
x0=x2;
M32(esp,12)=x2[0];
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
x0=S_cvtps2pd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1dec48a;}
L1dec484:;
x0=S_sqrtsd(x0,x0);
goto L1dec48f;
L1dec48a:;
g_x0=x0;CP(0x1dec48f)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1dec48f:;
x1=v_d(M32(esi,20));
x0=S_cvtsd2ss(x0,x0);
eax=M32(ebp,8);
x1=S_divss(x1,x0);
x0=v_d(M32(esp,12));
x1=S_mulss(x1,v_d(M32(ebp,16)));
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(esp,16));
eax=M32(ebp,12);
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);g_x7=x7;return eax;
L1dec4d6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x43u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);g_x7=x7;return eax;
}
u32 f_1dec4f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dec4f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
esi=ecx;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dec504;}
L1dec500:;
ebx=edi;
goto L1dec50c;
L1dec504:;
ebx=0;
{u32 a=M32(ebp,12),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
L1dec50c:;
edx=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dec54a;}
L1dec513:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1eeu;
ecx=M32(eax,324);
eax=(edx*4);
esp-=4;M32(esp,0)=0x39349d0u;
esp-=4;M32(esp,0)=eax;
CP(0x1dec539)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,116)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dec64f;}
L1dec544:;
eax=M32(ebp,8);
M32(esi,112)=eax;
L1dec54a:;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dec5b6;}
L1dec551:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1f6u;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=0x39349d0u;
M32(ebp,8)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,324);
CP(0x1dec576)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,124)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dec64f;}
L1dec581:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1f9u;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=0x39349d0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1dec5a2)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,128)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dec64f;}
L1dec5b0:;
eax=M32(ebp,12);
M32(esi,120)=eax;
L1dec5b6:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dec5e9;}
L1dec5ba:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x201u;
ecx=M32(eax,324);
eax=(edi+edi*4);
esp-=4;M32(esp,0)=0x39349d0u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x1dec5df)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dec64f;}
L1dec5e6:;
M32(esi,4)=edi;
L1dec5e9:;
edi=M32(ebp,20);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dec61f;}
L1dec5f0:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x209u;
ecx=M32(eax,324);
eax=(edi+edi*4);
esp-=4;M32(esp,0)=0x39349d0u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x1dec615)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dec64f;}
L1dec61c:;
M32(esi,12)=edi;
L1dec61f:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dec65e;}
L1dec623:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x211u;
ecx=M32(eax,324);
eax=(ebx+ebx*2);
esp-=4;M32(esp,0)=0x39349d0u;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x1dec648)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dec65b;}
L1dec64f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x26u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1dec65b:;
M32(esi,20)=ebx;
L1dec65e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1dec670(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1dec670:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x29cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=ebx;
CP(0x1dec686)g_esp=esp;eax=f_1decf00(ecx,edx);esp+=4;edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(ebp,8);
eax=0;
edx=0;
M32(ebx,0)=edi;
esi=0;
M32(ebp-0x14u,0)=eax;
ecx=0;
M32(ebp,8)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dec6d8;}
L1dec69d:;
ebx=0;

L1dec6a0:;
eax=M32(ebp,12);
eax=M32(eax+ecx*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dec6ad;}
L1dec6aa:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
goto L1dec6ca;
L1dec6ad:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dec6b5;}
L1dec6b2:;
{u32 a=edx;u32 r=a+1;edx=r;}
goto L1dec6ca;
L1dec6b5:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dec6ca;}
L1dec6ba:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dec6c2;}
L1dec6bf:;
{u32 a=esi;u32 r=a+1;esi=r;}
goto L1dec6ca;
L1dec6c2:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dec6ca;}
L1dec6c7:;
{u32 t=(ebp+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1dec6ca:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dec6a0;}
L1dec6cf:;
M32(ebp-0x14u,0)=ebx;
ebx=M32(ebp-0x4u,0);
eax=M32(ebp-0x14u,0);
L1dec6d8:;
edi=M32(ebp,8);
ecx=ebx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1dec6e6)g_esp=esp;eax=f_1dec4f0(ecx,0);esp+=20;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dec880;}
L1dec6ee:;
x1=v_d(M32(0x3990ca8u,0));
esi=0;
x2=v_d(M32(0x3990c50u,0));
{u32 a=M32(ebx,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dec864;}
L1dec708:;
ecx=M32(ebp,16);
eax=(ebp-0x29cu);
x4=v_d(M32(0x398f8e0u,0));
edx=0;
M32(ebp-0x1cu,0)=eax;
edi=0;
eax=M32(ebp,12);
eax=eax-ecx;
M32(ebp-0x10u,0)=edx;
M32(ebp-0xcu,0)=edi;
M32(ebp-0x8u,0)=edx;
M32(ebp-0x4u,0)=edx;
M32(ebp,12)=eax;
L1dec734:;
eax=M32(eax+ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dec77b;}
L1dec73b:;
eax=M32(ebp-0x1cu,0);
edi=eax;
x0=v_d(M32(ecx,0));
eax=eax+0x14u;
x3=v_d(M32(0x3991130u,0));
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
M32(ebp-0x1cu,0)=eax;
M32(edi,0)=esi;
if((!(da>db))){goto L1dec769;}
L1dec759:;

L1dec760:;
x0=S_addss(x0,x1);
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L1dec760;}
L1dec769:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L1dec7bc;}
L1dec76e:;

L1dec770:;
x0=S_subss(x0,x1);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>=db)){goto L1dec770;}
L1dec779:;
goto L1dec7bc;
L1dec77b:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dec80d;}
L1dec784:;
edi=M32(ebx,16);
eax=M32(ebp-0x4u,0);
x0=v_d(M32(ecx,0));
edi=edi+eax;
x3=v_d(M32(0x3991130u,0));
eax=eax+0x14u;
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
M32(ebp-0x4u,0)=eax;
M32(edi,0)=esi;
if((!(da>db))){goto L1dec7ae;}
L1dec7a5:;
x0=S_addss(x0,x1);
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L1dec7a5;}
L1dec7ae:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L1dec7bc;}
L1dec7b3:;
x0=S_subss(x0,x1);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>=db)){goto L1dec7b3;}
L1dec7bc:;
M32(edi,4)=x0[0];
x0=S_mulss(x0,x4);
M32(ebp-0x18u,0)=x0[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1dec7cf)g_esp=esp;eax=f_9b5820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi,8)=x0[0];
x0=v_d(M32(ebp-0x18u,0));
M32(edi,12)=0x0u;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1dec7e5)g_esp=esp;eax=f_828820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x3990ca8u,0));
x2=v_d(M32(0x3990c50u,0));
x4=v_d(M32(0x398f8e0u,0));
ecx=M32(ebp,16);
edx=M32(ebp-0x10u,0);
M32(edi,16)=x0[0];
edi=M32(ebp-0xcu,0);
goto L1dec84f;
L1dec80d:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dec817;}
L1dec812:;
M32(ebx,108)=esi;
goto L1dec84f;
L1dec817:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dec828;}
L1dec81c:;
eax=M32(ebx,116);
eax=eax+M32(ebp-0x8u,0);
{u32 t=(ebp-0x8u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1dec84d;
L1dec828:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dec83a;}
L1dec82d:;
eax=M32(ebx,124);
eax=eax+edi;
edi=edi+0x4u;
M32(ebp-0xcu,0)=edi;
goto L1dec84d;
L1dec83a:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dec84f;}
L1dec83f:;
eax=M32(ebx,128);
eax=eax+edx;
edx=edx+0x4u;
M32(ebp-0x10u,0)=edx;
L1dec84d:;
M32(eax,0)=esi;
L1dec84f:;
eax=M32(ebp,12);
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=ecx+0x4u;
M32(ebp,16)=ecx;
{u32 a=esi,b=M32(ebx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dec734;}
L1dec861:;
edi=M32(ebp,8);
L1dec864:;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dec889;}
L1dec86b:;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x29cu);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1dec87a)g_esp=esp;eax=f_1decf80(ecx,0);esp+=12;edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dec880;}
L1dec87e:;
eax=0;
L1dec880:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1dec889:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dec87e;}
L1dec88d:;
eax=M32(ebx,124);
edi=(ebx+28);
x0=v_d(M32(0x3990f7cu,0));
eax=M32(eax,0);
M32(edi,0)=eax;
M32(edi,4)=0xc2b40000u;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1dec8ab)g_esp=esp;eax=f_9b5820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi,8)=x0[0];
x0=v_d(M32(0x3990f7cu,0));
M32(edi,12)=0x0u;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1dec8c4)g_esp=esp;eax=f_828820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,16)=x0[0];
esi=(ebx+48);
eax=M32(ebx,128);
x0=v_d(M32(0x3990184u,0));
eax=M32(eax,0);
M32(esi,0)=eax;
M32(esi,4)=0x42b40000u;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1dec8ea)g_esp=esp;eax=f_9b5820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,8)=x0[0];
x0=v_d(M32(0x3990184u,0));
M32(esi,12)=0x0u;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1dec903)g_esp=esp;eax=f_828820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,16)=x0[0];
eax=M32(ebx,24);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1deca1f;}
L1dec913:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1deca1f;}
L1dec91b:;
M32(eax,0)=edi;
x4=(V){0,0,0,0};
M32(eax,4)=esi;
x1=v_d(M32(esi,4));
{double a=v_f(x1),b=MF(edi,4);da=a;db=b;}
x2=x1;
x2=S_addss(x2,v_d(M32(edi,4)));
x2=S_mulss(x2,v_d(M32(0x398fc00u,0)));
if((da>=db)){goto L1dec955;}
L1dec93e:;
{double a=v_f(x2),b=v_f(x4);da=a;db=b;}
if((!(da>=db))){goto L1dec94d;}
L1dec943:;
x2=S_subss(x2,v_d(M32(0x3990c50u,0)));
goto L1dec955;
L1dec94d:;
x2=S_addss(x2,v_d(M32(0x3990c50u,0)));
L1dec955:;
M32(eax,8)=x2[0];
x1=v_d(M32(esi,4));
x0=v_d(M32(edi,4));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>=db)){goto L1dec975;}
L1dec969:;
x0=S_subss(x0,x1);
x1=v_d(M32(0x3990ca8u,0));
L1dec975:;
x1=S_subss(x1,x0);
M32(eax,12)=x1[0];
x3=v_d(M32(esi,4));
x2=v_d(M32(edi,4));
x0=x3;
x0=S_subss(x0,x2);
{double a=v_f(x0),b=MF(0x3990c54u,0);da=a;db=b;}
if((da>db)){goto L1deca1f;}
L1dec99c:;
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
x0=v_d(M32(0x3990c48u,0));
if((!(da>db))){goto L1dec9b2;}
L1dec9a9:;
x2=S_subss(x2,x3);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L1deca1f;}
L1dec9b2:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1deca05;}
L1dec9b7:;
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto L1deca05;}
L1dec9bc:;
x0=v_d(M32(edi,16));
x1=v_d(M32(edi,8));
x0=S_mulss(x0,v_d(M32(esi,8)));
x1=S_mulss(x1,v_d(M32(esi,16)));
x2=v_d(M32(0x398fe6cu,0));
x1=S_subss(x1,x0);
x0=x2;
x0=S_divss(x0,x1);
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
M32(eax,16)=x0[0];
if((da>db)){goto L1deca0f;}
L1dec9ed:;
x2=v_d(M32(0x3990f4cu,0));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,20)=x2[0];
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1deca05:;
M32(eax,16)=0x0u;
x2=(V){0,0,0,0};
L1deca0f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,20)=x2[0];
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1deca1f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1fu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1deca30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1deca30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x298u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=esi;
CP(0x1deca46)g_esp=esp;eax=f_1decf00(ecx,edx);esp+=4;edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp,8);
edi=0;
{u8 a=M8(ebp,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x1=v_d(M32(0x3990ca8u,0));
x2=v_d(M32(0x3990c50u,0));
eax=M32(eax,0);
x4=v_d(M32(0x398f8e0u,0));
M32(esi,0)=eax;
eax=(edi+1);
esi=M32(ebp,8);
M32(ebp-0x8u,0)=edi;
M32(ebp-0x14u,0)=edi;
ebx=M32(esi,12);
if((fa==fb)){goto L1decb3b;}
L1deca80:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1decbfc;}
L1deca88:;
esi=M32(esi,16);
edx=(ebp-0x294u);
edi=M32(ebp,12);
L1deca94:;
ecx=M32(esi,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=edi,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1decb25;}
L1decaa0:;
x0=v_d(M32(esi,4));
edi=edx;
x3=v_d(M32(0x3991130u,0));
edx=edx+0x14u;
{u32 t=(ebp-0x8u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
M32(ebp-0xcu,0)=edx;
M32(edi,0)=ecx;
if((!(da>db))){goto L1decac9;}
L1decabf:;

L1decac0:;
x0=S_addss(x0,x1);
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L1decac0;}
L1decac9:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L1decad9;}
L1decace:;

L1decad0:;
x0=S_subss(x0,x1);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>=db)){goto L1decad0;}
L1decad9:;
M32(edi,4)=x0[0];
x0=S_mulss(x0,x4);
M32(ebp,16)=x0[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1decaec)g_esp=esp;eax=f_9b5820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi,8)=x0[0];
x0=v_d(M32(ebp,16));
M32(edi,12)=0x0u;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1decb02)g_esp=esp;eax=f_828820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x3990ca8u,0));
x2=v_d(M32(0x3990c50u,0));
x4=v_d(M32(0x398f8e0u,0));
edx=M32(ebp-0xcu,0);
M32(edi,16)=x0[0];
edi=M32(ebp,12);
L1decb25:;
esi=esi+0x14u;
eax=0x1u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1deca94;}
L1decb36:;
goto L1decbf6;
L1decb3b:;
M32(ebp-0x14u,0)=ebx;
ebx=M32(esi,4);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1decbfc;}
L1decb49:;
esi=M32(esi,8);
edx=(ebp-0x294u);
edi=M32(ebp,12);
L1decb55:;
ecx=M32(esi,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=edi,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1decbe5;}
L1decb61:;
x0=v_d(M32(esi,4));
edi=edx;
x3=v_d(M32(0x3991130u,0));
edx=edx+0x14u;
{u32 t=(ebp-0x8u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
M32(ebp-0xcu,0)=edx;
M32(edi,0)=ecx;
if((!(da>db))){goto L1decb89;}
L1decb80:;
x0=S_addss(x0,x1);
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L1decb80;}
L1decb89:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L1decb99;}
L1decb8e:;

L1decb90:;
x0=S_subss(x0,x1);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>=db)){goto L1decb90;}
L1decb99:;
M32(edi,4)=x0[0];
x0=S_mulss(x0,x4);
M32(ebp,16)=x0[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1decbac)g_esp=esp;eax=f_9b5820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi,8)=x0[0];
x0=v_d(M32(ebp,16));
M32(edi,12)=0x0u;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1decbc2)g_esp=esp;eax=f_828820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x3990ca8u,0));
x2=v_d(M32(0x3990c50u,0));
x4=v_d(M32(0x398f8e0u,0));
edx=M32(ebp-0xcu,0);
M32(edi,16)=x0[0];
edi=M32(ebp,12);
L1decbe5:;
esi=esi+0x14u;
eax=0x1u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1decb55;}
L1decbf6:;
edi=M32(ebp-0x8u,0);
esi=M32(ebp,8);
L1decbfc:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ebx=M32(ebp-0x10u,0);
ecx=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esi,120);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,112);esp-=4;M32(esp,0)=t;}
CP(0x1decc10)g_esp=esp;eax=f_1dec4f0(ecx,0);esp+=20;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1decd46;}
L1decc18:;
M32(ebp,16)=eax;
{u32 a=M32(ebx,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1deccca;}
L1decc24:;
edi=0;

L1decc30:;
eax=M32(esi,16);
esi=M32(ebx,16);
x2=v_d(M32(0x3991130u,0));
esi=esi+edi;
x1=v_d(M32(0x3990ca8u,0));
x0=v_d(M32(eax+edi,4));
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
eax=M32(eax+edi,0);
M32(esi,0)=eax;
if((!(da>db))){goto L1decc69;}
L1decc58:;

L1decc60:;
x0=S_addss(x0,x1);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L1decc60;}
L1decc69:;
x2=v_d(M32(0x3990c50u,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L1decc7f;}
L1decc76:;
x0=S_subss(x0,x1);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>=db)){goto L1decc76;}
L1decc7f:;
M32(esi,4)=x0[0];
x0=S_mulss(x0,v_d(M32(0x398f8e0u,0)));
M32(ebp-0x10u,0)=x0[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1decc96)g_esp=esp;eax=f_9b5820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,8)=x0[0];
x0=v_d(M32(ebp-0x10u,0));
M32(esi,12)=0x0u;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1deccac)g_esp=esp;eax=f_828820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,16);
edi=edi+0x14u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esi,16)=x0[0];
esi=M32(ebp,8);
M32(ebp,16)=ecx;
{u32 a=ecx,b=M32(ebx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1decc30;}
L1deccc7:;
edi=M32(ebp-0x8u,0);
L1deccca:;
edx=0;
{u32 a=M32(ebx,112),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1decce3;}
L1deccd1:;
eax=M32(esi,116);
ecx=M32(ebx,116);
eax=M32(eax+edx*4,0);
M32(ecx+edx*4,0)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=M32(ebx,112);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1deccd1;}
L1decce3:;
eax=M32(ebx,120);
edx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1decd16;}
L1deccec:;

L1deccf0:;
eax=M32(esi,124);
ecx=M32(ebx,124);
eax=M32(eax+edx*4,0);
M32(ecx+edx*4,0)=eax;
eax=M32(esi,128);
ecx=M32(ebx,128);
eax=M32(eax+edx*4,0);
M32(ecx+edx*4,0)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M32(ebx,120);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1deccf0;}
L1decd16:;
ecx=M32(esi,108);
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1decd2d;}
L1decd1e:;
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=M32(ebp,12),b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1decd2d;}
L1decd2a:;
M32(ebx,108)=ecx;
L1decd2d:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1decd4f;}
L1decd31:;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x294u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1decd40)g_esp=esp;eax=f_1decf80(ecx,0);esp+=12;edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1decd46;}
L1decd44:;
eax=0;
L1decd46:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1decd4f:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1decd44;}
L1decd53:;
eax=M32(ebx,124);
edi=(ebx+28);
x0=v_d(M32(0x3990f7cu,0));
eax=M32(eax,0);
M32(edi,0)=eax;
M32(edi,4)=0xc2b40000u;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1decd71)g_esp=esp;eax=f_9b5820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi,8)=x0[0];
x0=v_d(M32(0x3990f7cu,0));
M32(edi,12)=0x0u;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1decd8a)g_esp=esp;eax=f_828820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,16)=x0[0];
esi=(ebx+48);
eax=M32(ebx,128);
x0=v_d(M32(0x3990184u,0));
eax=M32(eax,0);
M32(esi,0)=eax;
M32(esi,4)=0x42b40000u;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1decdb0)g_esp=esp;eax=f_9b5820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,8)=x0[0];
x0=v_d(M32(0x3990184u,0));
M32(esi,12)=0x0u;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1decdc9)g_esp=esp;eax=f_828820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,16)=x0[0];
eax=M32(ebx,24);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1decee5;}
L1decdd9:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1decee5;}
L1decde1:;
M32(eax,0)=edi;
x4=(V){0,0,0,0};
M32(eax,4)=esi;
x1=v_d(M32(esi,4));
{double a=v_f(x1),b=MF(edi,4);da=a;db=b;}
x2=x1;
x2=S_addss(x2,v_d(M32(edi,4)));
x2=S_mulss(x2,v_d(M32(0x398fc00u,0)));
if((da>=db)){goto L1dece1b;}
L1dece04:;
{double a=v_f(x2),b=v_f(x4);da=a;db=b;}
if((!(da>=db))){goto L1dece13;}
L1dece09:;
x2=S_subss(x2,v_d(M32(0x3990c50u,0)));
goto L1dece1b;
L1dece13:;
x2=S_addss(x2,v_d(M32(0x3990c50u,0)));
L1dece1b:;
M32(eax,8)=x2[0];
x1=v_d(M32(esi,4));
x0=v_d(M32(edi,4));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>=db)){goto L1dece3b;}
L1dece2f:;
x0=S_subss(x0,x1);
x1=v_d(M32(0x3990ca8u,0));
L1dece3b:;
x1=S_subss(x1,x0);
M32(eax,12)=x1[0];
x3=v_d(M32(esi,4));
x2=v_d(M32(edi,4));
x0=x3;
x0=S_subss(x0,x2);
{double a=v_f(x0),b=MF(0x3990c54u,0);da=a;db=b;}
if((da>db)){goto L1decee5;}
L1dece62:;
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
x0=v_d(M32(0x3990c48u,0));
if((!(da>db))){goto L1dece78;}
L1dece6f:;
x2=S_subss(x2,x3);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L1decee5;}
L1dece78:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1dececb;}
L1dece7d:;
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto L1dececb;}
L1dece82:;
x0=v_d(M32(edi,16));
x1=v_d(M32(edi,8));
x0=S_mulss(x0,v_d(M32(esi,8)));
x1=S_mulss(x1,v_d(M32(esi,16)));
x2=v_d(M32(0x398fe6cu,0));
x1=S_subss(x1,x0);
x0=x2;
x0=S_divss(x0,x1);
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
M32(eax,16)=x0[0];
if((da>db)){goto L1deced5;}
L1deceb3:;
x2=v_d(M32(0x3990f4cu,0));
M32(eax,20)=x2[0];
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1dececb:;
M32(eax,16)=0x0u;
x2=(V){0,0,0,0};
L1deced5:;
M32(eax,20)=x2[0];
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1decee5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1fu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1decf00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L1decf00:;
esp-=4;M32(esp,0)=0x48u;
eax=(ecx+28);
M32(ecx,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
M32(ecx,12)=0x0u;
M32(ecx,16)=0x0u;
M32(ecx,20)=0x0u;
M32(ecx,24)=0x0u;
M32(ecx,100)=0x0u;
M32(ecx,104)=0x0u;
M32(ecx,108)=0xffffffffu;
M32(ecx,112)=0x0u;
M32(ecx,116)=0x0u;
M32(ecx,120)=0x0u;
M32(ecx,124)=0x0u;
M32(ecx,128)=0x0u;
CP(0x1decf78)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
esp+=4;SG(edx);g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1decf80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1decf80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
x3=v_d(M32(0x3991134u,0));
x2=v_d(M32(0x3990ca8u,0));
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=ecx;
ebx=0;
ecx=M32(ebp,12);
M32(ebp-0x8u,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ded005;}
L1decfa8:;
edi=0;

L1decfb0:;
edx=M32(ebp,8);
x1=x2;
ebx=M32(ebp-0x4u,0);
eax=(eax&0xffffff00u)|(u8)(0);
esi=ecx;

L1decfc0:;
x0=v_d(M32(edx,4));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1decfe5;}
L1decfca:;
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L1decfe5;}
L1decfcf:;
ecx=M32(ebx,8);
x1=x0;
x0=MV(edx,0);
MV(ecx+edi,0)=x0;
eax=M32(edx,16);
M32(ecx+edi,16)=eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
L1decfe5:;
edx=edx+0x14u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1decfc0;}
L1decfed:;
ebx=M32(ebp-0x8u,0);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ded073;}
L1decff4:;
ecx=M32(ebp,12);
{u32 a=ebx;u32 r=a+1;ebx=r;}
edi=edi+0x14u;
M32(ebp-0x8u,0)=ebx;
x3=x1;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1decfb0;}
L1ded005:;
ebx=M32(ebp-0x4u,0);
{u32 a=M32(ebx,4),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ded676;}
L1ded012:;
ecx=M32(ebx,20);
esi=0;
M32(ebp,8)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ded676;}
L1ded022:;
x4=v_d(M32(0x3990c50u,0));
x6=(V){0,0,0,0};
x7=v_d(M32(0x3990b60u,0));

L1ded040:;
edx=M32(ebx,8);
eax=(esi+esi*4);
x5=v_d(M32(edx+eax*4,4));
edi=(edx+eax*4);
eax=(ecx-0x1u);
M32(ebp-0x4u,0)=edi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(edi+20);
if((fa!=fb)){edx=ecx;}
M32(ebp-0x8u,0)=edx;
x3=v_d(M32(edx,4));
{double a=v_f(x3),b=v_f(x5);da=a;db=b;}
if((!(da>=db))){goto L1ded08a;}
L1ded06a:;
x1=x3;
x1=S_subss(x1,x5);
goto L1ded098;
L1ded073:;
ecx=M32(ebp-0x4u,0);
M32(ecx,0)=0x0u;
L1ded07c:;
eax=0x1fu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1ded08a:;
x0=x5;
x1=x2;
x0=S_subss(x0,x3);
x1=S_subss(x1,x0);
L1ded098:;
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto L1ded39e;}
L1ded0a1:;
{double a=v_f(x3),b=v_f(x5);da=a;db=b;}
x0=x3;
x0=S_addss(x0,x5);
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
M32(ebp,12)=x0[0];
if((da>=db)){goto L1ded0ce;}
L1ded0ba:;
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
if((!(da>=db))){goto L1ded0c5;}
L1ded0bf:;
x0=S_subss(x0,x4);
goto L1ded0c9;
L1ded0c5:;
x0=S_addss(x0,x4);
L1ded0c9:;
M32(ebp,12)=x0[0];
L1ded0ce:;
x0=S_subss(x0,v_d(M32(0x3990bbcu,0)));
x1=v_d(M32(0x3991130u,0));
esi=(ebx+28);
eax=M32(edi,0);
M32(esi,0)=eax;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1ded0f9;}
L1ded0ea:;

L1ded0f0:;
x0=S_addss(x0,x2);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L1ded0f0;}
L1ded0f9:;
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
if((!(da>=db))){goto L1ded109;}
L1ded0fe:;

L1ded100:;
x0=S_subss(x0,x2);
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
if((da>=db)){goto L1ded100;}
L1ded109:;
M32(esi,4)=x0[0];
x0=S_mulss(x0,v_d(M32(0x398f8e0u,0)));
M32(ebp-0xcu,0)=x0[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1ded120)g_esp=esp;eax=f_9b5820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,8)=x0[0];
x0=v_d(M32(ebp-0xcu,0));
M32(esi,12)=0x0u;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1ded136)g_esp=esp;eax=f_828820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x8u,0);
edi=(ebx+48);
x3=v_d(M32(0x3991130u,0));
x1=v_d(M32(0x3990ca8u,0));
M32(esi,16)=x0[0];
x0=v_d(M32(ebp,12));
x0=S_addss(x0,v_d(M32(0x3990bbcu,0)));
eax=M32(eax,0);
M32(edi,0)=eax;
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1ded170;}
L1ded167:;
x0=S_addss(x0,x1);
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L1ded167;}
L1ded170:;
x2=v_d(M32(0x3990c50u,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L1ded189;}
L1ded17d:;

L1ded180:;
x0=S_subss(x0,x1);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>=db)){goto L1ded180;}
L1ded189:;
M32(edi,4)=x0[0];
x0=S_mulss(x0,v_d(M32(0x398f8e0u,0)));
M32(ebp,12)=x0[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1ded1a0)g_esp=esp;eax=f_9b5820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi,8)=x0[0];
x0=v_d(M32(ebp,12));
M32(edi,12)=0x0u;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1ded1b6)g_esp=esp;eax=f_828820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
M32(edi,16)=x0[0];
ecx=M32(ebx,24);
eax=(eax+eax*2);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ded07c;}
L1ded1cc:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ded07c;}
L1ded1d4:;
x7=v_d(M32(0x398fc00u,0));
x6=(V){0,0,0,0};
x4=v_d(M32(0x3990c50u,0));
M32(ecx+eax*8,0)=esi;
M32(ecx+eax*8,4)=edi;
x1=v_d(M32(edi,4));
{double a=v_f(x1),b=MF(esi,4);da=a;db=b;}
x2=x1;
x2=S_addss(x2,v_d(M32(esi,4)));
x2=S_mulss(x2,x7);
if((da>=db)){goto L1ded214;}
L1ded205:;
{double a=v_f(x2),b=v_f(x6);da=a;db=b;}
if((!(da>=db))){goto L1ded210;}
L1ded20a:;
x2=S_subss(x2,x4);
goto L1ded214;
L1ded210:;
x2=S_addss(x2,x4);
L1ded214:;
M32(ecx+eax*8,8)=x2[0];
x1=v_d(M32(edi,4));
x0=v_d(M32(esi,4));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
x2=v_d(M32(0x3990ca8u,0));
if((da>=db)){goto L1ded238;}
L1ded231:;
x0=S_subss(x0,x1);
x1=x2;
L1ded238:;
x1=S_subss(x1,x0);
M32(ecx+eax*8,12)=x1[0];
x5=v_d(M32(edi,4));
x3=v_d(M32(esi,4));
x0=x5;
x0=S_subss(x0,x3);
{double a=v_f(x0),b=MF(0x3990c54u,0);da=a;db=b;}
if((da>db)){goto L1ded07c;}
L1ded260:;
{double a=v_f(x3),b=v_f(x5);da=a;db=b;}
x0=v_d(M32(0x3990c48u,0));
if((!(da>db))){goto L1ded27a;}
L1ded26d:;
x3=S_subss(x3,x5);
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((da>db)){goto L1ded07c;}
L1ded27a:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1ded2d1;}
L1ded27f:;
{double a=v_f(x1),b=v_f(x6);da=a;db=b;}
if((!(da>db))){goto L1ded2d1;}
L1ded284:;
x0=v_d(M32(esi,16));
x1=v_d(M32(esi,8));
x0=S_mulss(x0,v_d(M32(edi,8)));
x1=S_mulss(x1,v_d(M32(edi,16)));
x3=v_d(M32(0x398fe6cu,0));
x1=S_subss(x1,x0);
x0=x3;
x0=S_divss(x0,x1);
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
M32(ecx+eax*8,16)=x0[0];
if((!(da>db))){goto L1ded2c1;}
L1ded2b6:;
x0=x3;
M32(ecx+eax*8,20)=x0[0];
goto L1ded2e1;
L1ded2c1:;
x0=v_d(M32(0x3990f4cu,0));
M32(ecx+eax*8,20)=x0[0];
goto L1ded2e1;
L1ded2d1:;
M32(ecx+eax*8,16)=0x0u;
M32(ecx+eax*8,20)=0x0u;
L1ded2e1:;
edx=M32(ebp-0x4u,0);
eax=(ebx+68);
M32(eax,0)=edx;
ecx=eax;
M32(eax,4)=esi;
x1=v_d(M32(esi,4));
{double a=v_f(x1),b=MF(edx,4);da=a;db=b;}
x3=x1;
x3=S_addss(x3,v_d(M32(edx,4)));
x3=S_mulss(x3,x7);
if((da>=db)){goto L1ded314;}
L1ded305:;
{double a=v_f(x3),b=v_f(x6);da=a;db=b;}
if((!(da>=db))){goto L1ded310;}
L1ded30a:;
x3=S_subss(x3,x4);
goto L1ded314;
L1ded310:;
x3=S_addss(x3,x4);
L1ded314:;
M32(eax,8)=x3[0];
x0=v_d(M32(esi,4));
x1=v_d(M32(edx,4));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>=db)){goto L1ded32f;}
L1ded328:;
x1=S_subss(x1,x0);
x0=x2;
L1ded32f:;
eax=M32(ebp-0x8u,0);
x0=S_subss(x0,x1);
M32(ecx,12)=x0[0];
M32(ebx,84)=edi;
M32(ebx,88)=eax;
x1=v_d(M32(eax,4));
{double a=v_f(x1),b=MF(edi,4);da=a;db=b;}
x3=x1;
x3=S_addss(x3,v_d(M32(edi,4)));
x3=S_mulss(x3,x7);
if((da>=db)){goto L1ded367;}
L1ded358:;
{double a=v_f(x3),b=v_f(x6);da=a;db=b;}
if((!(da>=db))){goto L1ded363;}
L1ded35d:;
x3=S_subss(x3,x4);
goto L1ded367;
L1ded363:;
x3=S_addss(x3,x4);
L1ded367:;
M32(ebx,92)=x3[0];
x0=v_d(M32(eax,4));
x1=v_d(M32(edi,4));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>=db)){goto L1ded382;}
L1ded37b:;
x1=S_subss(x1,x0);
x0=x2;
L1ded382:;
x7=v_d(M32(0x3990b60u,0));
x0=S_subss(x0,x1);
edi=M32(ebp-0x4u,0);
esi=M32(ebp,8);
M32(ebx,96)=x0[0];
goto L1ded48f;
L1ded39e:;
ecx=M32(ebx,24);
eax=(esi+esi*2);
M32(ecx+eax*8,0)=edi;
M32(ecx+eax*8,4)=edx;
x1=v_d(M32(edx,4));
{double a=v_f(x1),b=MF(edi,4);da=a;db=b;}
x3=x1;
x3=S_addss(x3,v_d(M32(edi,4)));
x3=S_mulss(x3,v_d(M32(0x398fc00u,0)));
if((da>=db)){goto L1ded3d5;}
L1ded3c6:;
{double a=v_f(x3),b=v_f(x6);da=a;db=b;}
if((!(da>=db))){goto L1ded3d1;}
L1ded3cb:;
x3=S_subss(x3,x4);
goto L1ded3d5;
L1ded3d1:;
x3=S_addss(x3,x4);
L1ded3d5:;
M32(ecx+eax*8,8)=x3[0];
x1=v_d(M32(edx,4));
x0=v_d(M32(edi,4));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>=db)){goto L1ded3f1;}
L1ded3ea:;
x0=S_subss(x0,x1);
x1=x2;
L1ded3f1:;
x1=S_subss(x1,x0);
M32(ecx+eax*8,12)=x1[0];
x5=v_d(M32(edx,4));
x3=v_d(M32(edi,4));
x0=x5;
x0=S_subss(x0,x3);
{double a=v_f(x0),b=MF(0x3990c54u,0);da=a;db=b;}
if((da>db)){goto L1ded07c;}
L1ded419:;
{double a=v_f(x3),b=v_f(x5);da=a;db=b;}
x0=v_d(M32(0x3990c48u,0));
if((!(da>db))){goto L1ded433;}
L1ded426:;
x3=S_subss(x3,x5);
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((da>db)){goto L1ded07c;}
L1ded433:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1ded47e;}
L1ded438:;
{double a=v_f(x1),b=v_f(x6);da=a;db=b;}
if((!(da>db))){goto L1ded47e;}
L1ded43d:;
x0=v_d(M32(edx,8));
x1=v_d(M32(edx,16));
x0=S_mulss(x0,v_d(M32(edi,16)));
x1=S_mulss(x1,v_d(M32(edi,8)));
x3=v_d(M32(0x398fe6cu,0));
x1=S_subss(x1,x0);
x0=x3;
x0=S_divss(x0,x1);
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
M32(ecx+eax*8,16)=x0[0];
if((!(da>db))){goto L1ded474;}
L1ded46f:;
x0=x3;
goto L1ded489;
L1ded474:;
x0=v_d(M32(0x3990f4cu,0));
goto L1ded489;
L1ded47e:;
M32(ecx+eax*8,16)=0x0u;
x0=x6;
L1ded489:;
M32(ecx+eax*8,20)=x0[0];
L1ded48f:;
x3=v_d(M32(edi,4));
{double a=v_f(x6),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L1ded537;}
L1ded49d:;
{double a=v_f(x3),b=MF(0x3991110u,0);da=a;db=b;}
if((!(da>=db))){goto L1ded537;}
L1ded4aa:;
ecx=M32(ebx,100);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ded603;}
L1ded4b5:;
x0=v_d(M32(0x39910fcu,0));
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((!(da>=db))){goto L1ded4cb;}
L1ded4c2:;
x1=x0;
x1=S_subss(x1,x3);
goto L1ded4e5;
L1ded4cb:;
x0=x3;
x1=x2;
x0=S_subss(x0,v_d(M32(0x39910fcu,0)));
x1=S_subss(x1,x0);
x0=v_d(M32(0x39910fcu,0));
L1ded4e5:;
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto L1ded4f3;}
L1ded4ea:;
x6=x2;
x6=S_subss(x6,x1);
goto L1ded4f6;
L1ded4f3:;
x6=x1;
L1ded4f6:;
x5=v_d(M32(ecx,4));
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
if((!(da>=db))){goto L1ded509;}
L1ded500:;
x1=x0;
x1=S_subss(x1,x5);
goto L1ded51b;
L1ded509:;
x0=x5;
x1=x2;
x0=S_subss(x0,v_d(M32(0x39910fcu,0)));
x1=S_subss(x1,x0);
L1ded51b:;
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto L1ded529;}
L1ded520:;
x0=x2;
x0=S_subss(x0,x1);
goto L1ded52c;
L1ded529:;
x0=x1;
L1ded52c:;
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
if((!(da>db))){goto L1ded576;}
L1ded531:;
M32(ebx,100)=edi;
L1ded534:;
x6=(V){0,0,0,0};
L1ded537:;
x3=v_d(M32(edi,4));
{double a=v_f(x3),b=v_f(x6);da=a;db=b;}
if((!(da>db))){goto L1ded667;}
L1ded545:;
x0=v_d(M32(0x3990bbcu,0));
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((!(da>=db))){goto L1ded667;}
L1ded556:;
ecx=M32(ebx,104);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ded6f2;}
L1ded561:;
{double a=v_f(x7),b=v_f(x3);da=a;db=b;}
if((!(da>=db))){goto L1ded60b;}
L1ded56a:;
x1=x7;
x1=S_subss(x1,x3);
goto L1ded619;
L1ded576:;
x0=v_d(M32(0x39910fcu,0));
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((!(da>=db))){goto L1ded58c;}
L1ded583:;
x1=x0;
x1=S_subss(x1,x3);
goto L1ded5a6;
L1ded58c:;
x0=x3;
x1=x2;
x0=S_subss(x0,v_d(M32(0x39910fcu,0)));
x1=S_subss(x1,x0);
x0=v_d(M32(0x39910fcu,0));
L1ded5a6:;
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto L1ded5b4;}
L1ded5ab:;
x6=x2;
x6=S_subss(x6,x1);
goto L1ded5b7;
L1ded5b4:;
x6=x1;
L1ded5b7:;
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
if((!(da>=db))){goto L1ded5c5;}
L1ded5bc:;
x1=x0;
x1=S_subss(x1,x5);
goto L1ded5d7;
L1ded5c5:;
x0=x5;
x1=x2;
x0=S_subss(x0,v_d(M32(0x39910fcu,0)));
x1=S_subss(x1,x0);
L1ded5d7:;
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto L1ded5e5;}
L1ded5dc:;
x0=x2;
x0=S_subss(x0,x1);
goto L1ded5e8;
L1ded5e5:;
x0=x1;
L1ded5e8:;
{double a=v_f(x6),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1ded534;}
L1ded5f5:;
{double a=v_f(x3),b=v_f(x5);da=a;db=b;}
if((da>db)){ecx=edi;}
M32(ebx,100)=ecx;
goto L1ded534;
L1ded603:;
M32(ebx,100)=edi;
goto L1ded537;
L1ded60b:;
x0=x3;
x1=x2;
x0=S_subss(x0,x7);
x1=S_subss(x1,x0);
L1ded619:;
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto L1ded627;}
L1ded61e:;
x6=x2;
x6=S_subss(x6,x1);
goto L1ded62a;
L1ded627:;
x6=x1;
L1ded62a:;
x5=v_d(M32(ecx,4));
{double a=v_f(x7),b=v_f(x5);da=a;db=b;}
if((!(da>=db))){goto L1ded63d;}
L1ded634:;
x1=x7;
x1=S_subss(x1,x5);
goto L1ded64b;
L1ded63d:;
x0=x5;
x1=x2;
x0=S_subss(x0,x7);
x1=S_subss(x1,x0);
L1ded64b:;
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto L1ded659;}
L1ded650:;
x0=x2;
x0=S_subss(x0,x1);
goto L1ded65c;
L1ded659:;
x0=x1;
L1ded65c:;
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
if((!(da>db))){goto L1ded681;}
L1ded661:;
M32(ebx,104)=edi;
L1ded664:;
x6=(V){0,0,0,0};
L1ded667:;
ecx=M32(ebx,20);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp,8)=esi;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ded040;}
L1ded676:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1ded681:;
{double a=v_f(x7),b=v_f(x3);da=a;db=b;}
if((!(da>=db))){goto L1ded68f;}
L1ded686:;
x1=x7;
x1=S_subss(x1,x3);
goto L1ded69d;
L1ded68f:;
x0=x3;
x1=x2;
x0=S_subss(x0,x7);
x1=S_subss(x1,x0);
L1ded69d:;
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto L1ded6ab;}
L1ded6a2:;
x6=x2;
x6=S_subss(x6,x1);
goto L1ded6ae;
L1ded6ab:;
x6=x1;
L1ded6ae:;
{double a=v_f(x7),b=v_f(x5);da=a;db=b;}
if((!(da>=db))){goto L1ded6bc;}
L1ded6b3:;
x1=x7;
x1=S_subss(x1,x5);
goto L1ded6ca;
L1ded6bc:;
x0=x5;
x1=x2;
x0=S_subss(x0,x7);
x1=S_subss(x1,x0);
L1ded6ca:;
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto L1ded6d8;}
L1ded6cf:;
x0=x2;
x0=S_subss(x0,x1);
goto L1ded6db;
L1ded6d8:;
x0=x1;
L1ded6db:;
{double a=v_f(x6),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1ded664;}
L1ded6e4:;
{double a=v_f(x3),b=v_f(x5);da=a;db=b;}
if((da>db)){ecx=edi;}
M32(ebx,104)=ecx;
goto L1ded664;
L1ded6f2:;
M32(ebx,104)=edi;
goto L1ded667;
}
u32 f_1ded700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1ded700:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ded726;}
L1ded70a:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1ded71f)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,24)=0x0u;
L1ded726:;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ded749;}
L1ded72d:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1ded742)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,8)=0x0u;
L1ded749:;
eax=M32(esi,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ded76c;}
L1ded750:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1ded765)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,16)=0x0u;
L1ded76c:;
eax=M32(esi,116);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ded78f;}
L1ded773:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1ded788)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,116)=0x0u;
L1ded78f:;
eax=M32(esi,124);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ded7b2;}
L1ded796:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1ded7ab)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,124)=0x0u;
L1ded7b2:;
eax=M32(esi,128);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ded7db;}
L1ded7bc:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1ded7d1)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,128)=0x0u;
L1ded7db:;
ecx=esi;
CP(0x1ded7e2)g_esp=esp;eax=f_1decf00(ecx,edx);esp+=4;edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=0;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1ded7f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ded7f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x8u,0)=x1[0];
x0=x2;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x4u,0)=x0[0];
eax=M32(esi,112);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ded83e;}
L1ded811:;
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ded8d6;}
L1ded81b:;

L1ded820:;
eax=M32(esi,116);
eax=M32(eax+ecx*4,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_addss(x0,v_d(M32(edi+eax*4,0)));
M32(edi+eax*4,0)=x0[0];
x0=x2;
{u32 a=ecx,b=M32(esi,112);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ded820;}
L1ded839:;
goto L1ded8d6;
L1ded83e:;
eax=M32(esi,120);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ded88a;}
L1ded845:;
x1=x0;
ecx=0;
x1=S_divss(x1,v_d(M32(0x3990084u,0)));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ded8d1;}
L1ded856:;
eax=M32(esi,124);
x0=x1;
eax=M32(eax+ecx*4,0);
x0=S_addss(x0,v_d(M32(edi+eax*4,0)));
M32(edi+eax*4,0)=x0[0];
x0=x1;
eax=M32(esi,128);
eax=M32(eax+ecx*4,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_addss(x0,v_d(M32(edi+eax*4,0)));
M32(edi+eax*4,0)=x0[0];
{u32 a=ecx,b=M32(esi,120);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ded856;}
L1ded885:;
x0=x2;
goto L1ded8d1;
L1ded88a:;
ebx=M32(esi,4);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ded8d6;}
L1ded891:;
x0=v_d(ebx);
x0=S_cvtdq2ps(x0,x0);
g_x0=x0;CP(0x1ded89d)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(ebp-0x4u,0));
edx=0;
x1=S_divss(x1,x0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ded8cc;}
L1ded8ac:;
ecx=0;

L1ded8b0:;
eax=M32(esi,8);
x0=x1;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M32(ecx+eax,0);
ecx=ecx+0x14u;
x0=S_addss(x0,v_d(M32(edi+eax*4,0)));
M32(edi+eax*4,0)=x0[0];
{u32 a=edx,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ded8b0;}
L1ded8cc:;
x0=v_d(M32(ebp-0x4u,0));
L1ded8d1:;
x1=v_d(M32(ebp-0x8u,0));
L1ded8d6:;
eax=M32(esi,108);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ded8ec;}
L1ded8de:;
x1=S_mulss(x1,x0);
x1=S_addss(x1,v_d(M32(edi+eax*4,0)));
M32(edi+eax*4,0)=x1[0];
L1ded8ec:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x7=x7;return eax;
}
u32 f_1ded900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ded900:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xc0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M8(esp,23)=(u8)edx;
x6=x3;
M32(esp,16)=x1[0];
x3=x2;
M32(esp,48)=x6[0];
M32(esp,36)=x3[0];
x2=x1;
edx=M32(edi,4);
M32(esp,12)=edi;
M32(esp,44)=edx;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ded95b;}
L1ded93f:;
eax=M32(edi,8);
ecx=M32(eax,0);
ecx=ecx*M32(ebp,8);
eax=M32(ebp,12);
x6=S_addss(x6,v_d(M32(eax+ecx*4,0)));
M32(eax+ecx*4,0)=x6[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x7=x7;return eax;
L1ded95b:;
x0=v_d(M32(0x3991130u,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
x4=v_d(M32(0x3990ca8u,0));
if((!(da>db))){goto L1ded97f;}
L1ded970:;
x2=S_addss(x2,x4);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L1ded970;}
L1ded979:;
M32(esp,16)=x2[0];
L1ded97f:;
x0=v_d(M32(0x3990c50u,0));
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L1ded99f;}
L1ded98c:;

L1ded990:;
x2=S_subss(x2,x4);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((da>=db)){goto L1ded990;}
L1ded999:;
M32(esp,16)=x2[0];
L1ded99f:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dee206;}
L1ded9a7:;
{double a=v_f(x3),b=v_f(x4);da=a;db=b;}
if((!(da>=db))){goto L1deda19;}
L1ded9ac:;
x0=v_d(edx);
x1=(V){0,0,0,0};
x0=S_cvtdq2ps(x0,x0);
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1ded9c5;}
L1ded9bf:;
x0=S_sqrtsd(x0,x0);
goto L1ded9ca;
L1ded9c5:;
g_x0=x0;CP(0x1ded9ca)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ded9ca:;
x3=v_d(M32(esp,48));
edx=0;
x0=S_cvtsd2ss(x0,x0);
x3=S_divss(x3,x0);
{u32 a=M32(esp,44),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dee36c;}
L1ded9e4:;
esi=M32(ebp,12);
ecx=0;
edi=M32(ebp,8);
eax=M32(esp,12);
L1ded9f0:;
eax=M32(eax,8);
x0=x3;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M32(ecx+eax,0);
ecx=ecx+0x14u;
eax=eax*edi;
x0=S_addss(x0,v_d(M32(esi+eax*4,0)));
M32(esi+eax*4,0)=x0[0];
eax=M32(esp,12);
{u32 a=edx,b=M32(eax,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ded9f0;}
L1deda13:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x7=x7;return eax;
L1deda19:;
x5=(V){0,0,0,0};
{double a=v_f(x5),b=v_f(x3);da=a;db=b;}
if((!(da>=db))){goto L1dedb3e;}
L1deda25:;
esi=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1deda70;}
L1deda2b:;
eax=M32(edi,24);
M32(esp,24)=eax;
L1deda32:;
edi=M32(eax,4);
ecx=M32(eax,0);
x0=v_d(M32(edi,4));
x1=v_d(M32(ecx,4));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1deda5a;}
L1deda46:;
{double a=v_f(x2),b=v_f(x5);da=a;db=b;}
if((!(da>=db))){goto L1deda56;}
L1deda4b:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1deda64;}
L1deda50:;
x0=S_addss(x0,x4);
goto L1deda5f;
L1deda56:;
x1=S_subss(x1,x4);
L1deda5a:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1deda64;}
L1deda5f:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>=db)){goto L1dedab4;}
L1deda64:;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=eax+0x18u;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1deda32;}
L1deda6c:;
edi=M32(esp,12);
L1deda70:;
ecx=edi;
esi=0;
CP(0x1deda79)g_esp=esp;eax=f_1debff0(ecx,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dee36c;}
L1deda81:;
edx=(edi+68);
edi=M32(ebp,12);

L1deda90:;
eax=M32(edx,4);
x0=v_d(M32(eax,4));
eax=M32(edx,0);
x1=v_d(M32(eax,4));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1dedb06;}
L1dedaa4:;
{double a=v_f(x2),b=v_f(x5);da=a;db=b;}
if((!(da>=db))){goto L1dedb02;}
L1dedaa9:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1dedb23;}
L1dedaae:;
x0=S_addss(x0,x4);
goto L1dedb0b;
L1dedab4:;
eax=M32(ecx,0);
x3=x2;
eax=eax*M32(ebp,8);
ecx=M32(ebp,12);
eax=(ecx+eax*4);
M32(esp,28)=eax;
eax=M32(edi,0);
eax=eax*M32(ebp,8);
{u8 a=M8(esp,23),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=(ecx+eax*4);
ecx=M32(esp,24);
eax=(esi+esi*2);
ecx=(ecx+eax*8);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x6[0];
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
if((fa==fb)){goto L1dedaf7;}
L1dedaec:;
g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1dedaf1)g_esp=esp;eax=f_1dec320(ecx,0);esp+=16;edx=RG(edx);x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x7=x7;return eax;
L1dedaf7:;
g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1dedafc)g_esp=esp;eax=f_1dec1a0(ecx,0);esp+=16;edx=RG(edx);x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x7=x7;return eax;
L1dedb02:;
x1=S_subss(x1,x4);
L1dedb06:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1dedb23;}
L1dedb0b:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L1dedb23;}
L1dedb10:;
eax=M32(eax,0);
x0=x6;
eax=eax*M32(ebp,8);
x0=S_addss(x0,v_d(M32(edi+eax*4,0)));
M32(edi+eax*4,0)=x0[0];
L1dedb23:;
ecx=M32(esp,12);
{u32 a=esi;u32 r=a+1;esi=r;}
edx=edx+0x10u;
CP(0x1dedb30)g_esp=esp;eax=f_1debff0(ecx,0);esp+=4;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1deda90;}
L1dedb38:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x7=x7;return eax;
L1dedb3e:;
eax=M32(edi,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=(esp+76);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1dedb50)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(esp,48));
esp=esp+0xcu;
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
x0=v_d(M32(esp,16));
x7=v_d(M32(0x3991130u,0));
x2=x0;
x5=v_d(M32(0x3990ca8u,0));
x2=S_subss(x2,x1);
{double a=v_f(x7),b=v_f(x2);da=a;db=b;}
M32(esp,28)=x2[0];
if((!(da>db))){goto L1dedb9f;}
L1dedb89:;

L1dedb90:;
x2=S_addss(x2,x5);
{double a=v_f(x7),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L1dedb90;}
L1dedb99:;
M32(esp,28)=x2[0];
L1dedb9f:;
x6=v_d(M32(0x3990c50u,0));
{double a=v_f(x2),b=v_f(x6);da=a;db=b;}
if((!(da>=db))){goto L1dedbbf;}
L1dedbac:;

L1dedbb0:;
x2=S_subss(x2,x5);
{double a=v_f(x2),b=v_f(x6);da=a;db=b;}
if((da>=db)){goto L1dedbb0;}
L1dedbb9:;
M32(esp,28)=x2[0];
L1dedbbf:;
x1=S_addss(x1,x0);
{double a=v_f(x7),b=v_f(x1);da=a;db=b;}
M32(esp,36)=x1[0];
if((!(da>db))){goto L1dedbdf;}
L1dedbce:;

L1dedbd0:;
x1=S_addss(x1,x5);
{double a=v_f(x7),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1dedbd0;}
L1dedbd9:;
M32(esp,36)=x1[0];
L1dedbdf:;
{double a=v_f(x1),b=v_f(x6);da=a;db=b;}
if((!(da>=db))){goto L1dedbf3;}
L1dedbe4:;
x1=S_subss(x1,x5);
{double a=v_f(x1),b=v_f(x6);da=a;db=b;}
if((da>=db)){goto L1dedbe4;}
L1dedbed:;
M32(esp,36)=x1[0];
L1dedbf3:;
ecx=M32(edi,4);
M8(esp,22)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dedef0;}
L1dedc03:;
edx=M32(edi,24);
eax=0;
M32(esp,24)=edx;
M32(esp,32)=eax;
L1dedc10:;
esi=M32(edx+eax,0);
edx=M32(edx+eax,4);
M32(esp,16)=edx;
x3=v_d(M32(esi,4));
x4=v_d(M32(edx,4));
{double a=v_f(x4),b=v_f(x3);da=a;db=b;}
if((!(da>=db))){goto L1dedce6;}
L1dedc2e:;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1dedc62;}
L1dedc33:;
{double a=v_f(x2),b=v_f(x4);da=a;db=b;}
if((da>=db)){goto L1dedc5b;}
L1dedc38:;
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
if((da>=db)){goto L1dedc5b;}
L1dedc3d:;
x3=S_maxss(x3,x2);
edi=0x1u;
x4=S_minss(x4,x1);
M32(esp,52)=x3[0];
M32(esp,60)=x4[0];
goto L1deddee;
L1dedc5b:;
edi=0;
goto L1deddee;
L1dedc62:;
{double a=v_f(x2),b=v_f(x4);da=a;db=b;}
if((da>=db)){goto L1dedc8d;}
L1dedc67:;
{double a=v_f(x3),b=v_f(x6);da=a;db=b;}
if((da>=db)){goto L1dedc8d;}
L1dedc6c:;
x0=x3;
ecx=0x1u;
x0=S_maxss(x0,x2);
M32(esp,52)=x0[0];
x0=x4;
x0=S_minss(x0,x6);
M32(esp,60)=x0[0];
goto L1dedc8f;
L1dedc8d:;
ecx=0;
L1dedc8f:;
{double a=v_f(x7),b=v_f(x4);da=a;db=b;}
eax=(esp+52);
edx=(esp+60);
eax=(eax+ecx*4);
edx=(edx+ecx*4);
if((da>=db)){goto L1dedcd4;}
L1dedca2:;
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
if((da>=db)){goto L1dedcd4;}
L1dedca7:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dedcb3;}
L1dedcab:;
x3=S_maxss(x3,x7);
M32(eax,0)=x3[0];
L1dedcb3:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dedcbf;}
L1dedcb7:;
x4=S_minss(x4,x1);
M32(edx,0)=x4[0];
L1dedcbf:;
edx=M32(esp,16);
eax=0x1u;
edi=(eax+ecx);
ecx=M32(esp,44);
goto L1deddea;
L1dedcd4:;
edx=M32(esp,16);
eax=0;
edi=(eax+ecx);
ecx=M32(esp,44);
goto L1deddea;
L1dedce6:;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1dedd41;}
L1dedceb:;
{double a=v_f(x2),b=v_f(x6);da=a;db=b;}
if((da>=db)){goto L1dedd13;}
L1dedcf0:;
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
if((da>=db)){goto L1dedd13;}
L1dedcf5:;
x0=x6;
x3=S_maxss(x3,x2);
x0=S_minss(x0,x1);
ecx=0x1u;
M32(esp,52)=x3[0];
M32(esp,60)=x0[0];
goto L1dedd15;
L1dedd13:;
ecx=0;
L1dedd15:;
{double a=v_f(x2),b=v_f(x4);da=a;db=b;}
eax=(esp+52);
edx=(esp+60);
eax=(eax+ecx*4);
edx=(edx+ecx*4);
if((da>=db)){goto L1dedcd4;}
L1dedd28:;
{double a=v_f(x7),b=v_f(x1);da=a;db=b;}
if((da>=db)){goto L1dedcd4;}
L1dedd2d:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dedcb3;}
L1dedd31:;
x0=x7;
x0=S_maxss(x0,x2);
M32(eax,0)=x0[0];
goto L1dedcb3;
L1dedd41:;
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
if((da>=db)){goto L1dedd69;}
L1dedd46:;
{double a=v_f(x4),b=v_f(x2);da=a;db=b;}
if((da>=db)){goto L1dedd6c;}
L1dedd4b:;
x4=S_minss(x4,x1);
edi=0x1u;
x3=S_maxss(x3,x2);
M32(esp,60)=x4[0];
M32(esp,52)=x3[0];
goto L1deddf6;
L1dedd69:;
{double a=v_f(x4),b=v_f(x2);da=a;db=b;}
L1dedd6c:;
if((!(da>db))){goto L1deddb4;}
L1dedd6e:;
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
ecx=(esp+72);
M32(esp,52)=x2[0];
M32(esp,60)=x4[0];
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
M32(esp,56)=x3[0];
eax=M32(esi,0);
M32(esp,64)=x1[0];
ecx=(ecx+eax*4);
eax=M32(edx,0);
M32(esp,40)=ecx;
eax=(esp+eax*4+72);
M32(esp,16)=eax;
if(parity((u8)fr)){goto L1deddad;}
L1dedda6:;
edi=0x1u;
goto L1dede0d;
L1deddad:;
edi=0x2u;
goto L1dede0d;
L1deddb4:;
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
edi=0x1u;
M32(esp,52)=x3[0];
M32(esp,60)=x1[0];
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
eax=0x0u;
if(!parity((u8)fr)){edi=eax;}
{double a=v_f(x2),b=v_f(x4);da=a;db=b;}
M32(esp+edi*4,52)=x2[0];
M32(esp+edi*4,60)=x4[0];
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1deddea;}
L1dedde9:;
{u32 a=edi;u32 r=a+1;edi=r;}
L1deddea:;
eax=M32(esp,32);
L1deddee:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dedec1;}
L1deddf6:;
eax=M32(esi,0);
ecx=(esp+72);
ecx=(ecx+eax*4);
eax=M32(edx,0);
M32(esp,40)=ecx;
eax=(esp+eax*4+72);
M32(esp,16)=eax;
L1dede0d:;
edx=M32(esp,32);
edx=edx+M32(esp,24);
esi=0;
M32(esp,68)=edx;
M8(esp,22)=0x1u;
L1dede20:;
x2=v_d(M32(esp+esi*4,52));
x4=v_d(M32(esp+esi*4,60));
{double a=v_f(x4),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L1dede3a;}
L1dede31:;
x1=x4;
x1=S_subss(x1,x2);
goto L1dede48;
L1dede3a:;
x0=x2;
x1=x5;
x0=S_subss(x0,x4);
x1=S_subss(x1,x0);
L1dede48:;
x1=S_divss(x1,v_d(M32(edx,12)));
x3=x4;
x3=S_addss(x3,x2);
x3=S_mulss(x3,v_d(M32(0x398fc00u,0)));
if((da>=db)){goto L1dede71;}
L1dede5e:;
{double a=v_f(x3),b=MF(0x3934bb8u,0);da=a;db=b;}
if((!(da>=db))){goto L1dede6d;}
L1dede67:;
x3=S_subss(x3,x6);
goto L1dede71;
L1dede6d:;
x3=S_addss(x3,x6);
L1dede71:;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x1[0];
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=edx;
g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1dede80)g_esp=esp;eax=f_1dec320(ecx,0);esp+=16;edx=RG(edx);x7=g_x7;
x5=v_d(M32(0x3990ca8u,0));
{u32 a=esi;u32 r=a+1;esi=r;}
x6=v_d(M32(0x3990c50u,0));
ecx=M32(esp,40);
eax=M32(esp,16);
edx=M32(esp,68);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dede20;}
L1dedea5:;
x1=v_d(M32(esp,36));
x2=v_d(M32(esp,28));
x7=v_d(M32(0x3991130u,0));
ecx=M32(esp,44);
eax=M32(esp,32);
L1dedec1:;
x5=v_d(M32(0x3990ca8u,0));
eax=eax+0x18u;
edx=M32(esp,24);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
M32(esp,32)=eax;
M32(esp,44)=ecx;
if((fa!=fb)){goto L1dedc10;}
L1dedee1:;
{u8 a=M8(esp,22),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,12);
if((fa!=fb)){goto L1dee050;}
L1dedef0:;
eax=(edi+68);
esi=0;
ecx=eax;
M32(esp,24)=eax;

L1dedf00:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dedf12;}
L1dedf05:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dedf12;}
L1dedf0b:;
eax=0x2u;
goto L1dedf14;
L1dedf12:;
eax=0;
L1dedf14:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dee050;}
L1dedf1c:;
eax=M32(ecx,0);
edx=M32(ecx,4);
x3=v_d(M32(eax,4));
x0=v_d(M32(edx,4));
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((!(da>=db))){goto L1dedf8f;}
L1dedf30:;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1dedf50;}
L1dedf35:;
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((da>=db)){goto L1dedf49;}
L1dedf3a:;
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
if((da>=db)){goto L1dedf49;}
L1dedf3f:;
ecx=0x1u;
goto L1dee004;
L1dedf49:;
ecx=0;
goto L1dee004;
L1dedf50:;
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((da>=db)){goto L1dedf61;}
L1dedf55:;
{double a=v_f(x3),b=v_f(x6);da=a;db=b;}
if((da>=db)){goto L1dedf61;}
L1dedf5a:;
eax=0x1u;
goto L1dedf63;
L1dedf61:;
eax=0;
L1dedf63:;
{double a=v_f(x7),b=v_f(x0);da=a;db=b;}
ecx=(eax*4);
if((da>=db)){goto L1dedf89;}
L1dedf6f:;
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
L1dedf72:;
if((da>=db)){goto L1dedf89;}
L1dedf74:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dedf80;}
L1dedf78:;
x0=S_minss(x0,x1);
M32(ecx,0)=x0[0];
L1dedf80:;
ecx=0x1u;
ecx=ecx+eax;
goto L1dee004;
L1dedf89:;
ecx=0;
ecx=eax;
goto L1dee004;
L1dedf8f:;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1dedfb8;}
L1dedf94:;
{double a=v_f(x2),b=v_f(x6);da=a;db=b;}
if((da>=db)){goto L1dedfa5;}
L1dedf99:;
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
if((da>=db)){goto L1dedfa5;}
L1dedf9e:;
eax=0x1u;
goto L1dedfa7;
L1dedfa5:;
eax=0;
L1dedfa7:;
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
ecx=(eax*4);
if((da>=db)){goto L1dedf89;}
L1dedfb3:;
{double a=v_f(x7),b=v_f(x1);da=a;db=b;}
goto L1dedf72;
L1dedfb8:;
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
if((da>=db)){goto L1dedfc2;}
L1dedfbd:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L1dee034;}
L1dedfc2:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L1dee01c;}
L1dedfc7:;
{double a=v_f(x1),b=v_f(x1);da=a;db=b;}
ecx=0x1u;
M32(0x0u,0)=x1[0];
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
eax=0x0u;
if(!parity((u8)fr)){ecx=eax;}
M32(ecx*4,0)=x2[0];
x0=v_d(M32(edx,4));
{double a=v_f(x0),b=v_f(x0);da=a;db=b;}
M32(ecx*4,0)=x0[0];
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dee004;}
L1dee003:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L1dee004:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dee034;}
L1dee008:;
ecx=M32(esp,24);
eax=(edi+68);
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=ecx+0x10u;
M32(esp,24)=ecx;
goto L1dedf00;
L1dee01c:;
M32(0x0u,0)=x2[0];
eax=M32(edx,4);
M32(0x0u,0)=eax;
M32(0x4u,0)=x1[0];
L1dee034:;
esi=esi+esi;
eax=M32(edi+esi*8,68);
eax=M32(eax,0);
x0=v_d(M32(esp+eax*4,72));
x0=S_addss(x0,v_d(M32(0x398fe6cu,0)));
M32(esp+eax*4,72)=x0[0];
L1dee050:;
{u8 a=M8(esp,23),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x2=v_q(M64(0x3990488u,0));
if((fa==fb)){goto L1dee160;}
L1dee063:;
ecx=M32(edi,4);
x1=(V){0,0,0,0};
edi=0;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dee12e;}
L1dee074:;
eax=M32(esp,12);
esi=(ecx-0x4u);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(eax,8);
M32(esp,68)=eax;
edi=(esi*4);
edx=(eax+40);
L1dee090:;
eax=M32(edx-0x28u,0);
x0=v_d(M32(esp+eax*4,72));
eax=M32(edx-0x14u,0);
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
x1=v_d(M32(esp+eax*4,72));
eax=M32(edx,0);
x1=S_mulss(x1,x1);
x1=S_addss(x1,x0);
x0=v_d(M32(esp+eax*4,72));
eax=M32(edx,20);
edx=edx+0x50u;
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
x1=v_d(M32(esp+eax*4,72));
x1=S_mulss(x1,x1);
x1=S_addss(x1,x0);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dee090;}
L1dee0db:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dee108;}
L1dee0df:;
edx=M32(esp,68);
L1dee0e3:;
eax=(edi+edi*4);
ecx=ecx-edi;
edx=(edx+eax*4);

L1dee0f0:;
eax=M32(edx,0);
edx=edx+0x14u;
x0=v_d(M32(esp+eax*4,72));
x0=S_mulss(x0,x0);
x1=S_addss(x1,x0);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dee0f0;}
L1dee108:;
x0=S_cvtps2pd(x0,x1);
x1=v_q(M64(0x3990478u,0));
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1dee11f;}
L1dee119:;
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
if((!(da>db))){goto L1dee168;}
L1dee11f:;
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1dee13b;}
L1dee128:;
x0=S_sqrtsd(x0,x0);
goto L1dee140;
L1dee12e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dee108;}
L1dee132:;
eax=M32(esp,12);
edx=M32(eax,8);
goto L1dee0e3;
L1dee13b:;
g_x0=x0;CP(0x1dee140)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1dee140:;
x3=v_d(M32(esp,48));
x2=v_q(M64(0x3990488u,0));
x1=v_q(M64(0x3990478u,0));
x0=S_cvtsd2ss(x0,x0);
x3=S_divss(x3,x0);
goto L1dee16e;
L1dee160:;
x1=v_q(M64(0x3990478u,0));
L1dee168:;
x3=v_d(M32(esp,48));
L1dee16e:;
x0=S_cvtps2pd(x0,x3);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1dee1c0;}
L1dee177:;
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
if((da>db)){goto L1dee1c0;}
L1dee17d:;
ecx=M32(esp,12);
edx=0;
{u32 a=M32(ecx,4),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dee36c;}
L1dee18c:;
edi=M32(ebp,12);
esi=0;
L1dee191:;
eax=M32(ecx,8);
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M32(esi+eax,0);
ecx=eax;
ecx=ecx*M32(ebp,8);
esi=esi+0x14u;
x0=v_d(M32(esp+eax*4,72));
x0=S_addss(x0,v_d(M32(edi+ecx*4,0)));
M32(edi+ecx*4,0)=x0[0];
ecx=M32(esp,12);
{u32 a=edx,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dee191;}
L1dee1ba:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x7=x7;return eax;
L1dee1c0:;
ecx=M32(esp,12);
edx=0;
{u32 a=M32(ecx,4),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dee36c;}
L1dee1cf:;
edi=M32(ebp,12);
esi=0;
L1dee1d4:;
eax=M32(ecx,8);
x0=x3;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M32(esi+eax,0);
ecx=eax;
ecx=ecx*M32(ebp,8);
esi=esi+0x14u;
x0=S_mulss(x0,v_d(M32(esp+eax*4,72)));
x0=S_addss(x0,v_d(M32(edi+ecx*4,0)));
M32(edi+ecx*4,0)=x0[0];
ecx=M32(esp,12);
{u32 a=edx,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dee1d4;}
L1dee200:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x7=x7;return eax;
L1dee206:;
esi=M32(edi,120);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dee33b;}
L1dee211:;
x0=(V){0,0,0,0};
M32(esp,28)=0x0u;
x1=x3;
M32(esp,40)=0x0u;
x1=S_subss(x1,x0);
x0=v_d(M32(0x398f77cu,0));
x1=S_andps(x1,MV(0x399a940u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1dee249;}
L1dee23f:;
x0=v_d(M32(0x398fe6cu,0));
goto L1dee27d;
L1dee249:;
x3=S_divss(x3,x4);
x0=(V){0,0,0,0};
x3=S_mulss(x3,v_d(M32(0x39907e8u,0)));
x0=S_cvtss2sd(x0,x3);
M32(esp,36)=x3[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1dee267)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(esp,16));
x6=v_d(M32(esp,48));
x0=S_cvtsd2ss(x0,x0);
x0=S_divss(x0,v_d(M32(esp,36)));
L1dee27d:;
x2=S_divss(x2,v_d(M32(0x3990c50u,0)));
esp-=4;M32(esp,0)=ecx;
M32(esp,28)=x0[0];
x0=(V){0,0,0,0};
x2=S_mulss(x2,v_d(M32(0x39907e8u,0)));
M32(esp,0)=x6[0];
x0=S_cvtss2sd(x0,x2);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1dee2a5)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
x0=S_mulss(x0,v_d(M32(esp,28)));
x0=S_cvtss2sd(x0,x0);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x6=x6;g_x7=x7;CP(0x1dee2b8)g_esp=esp;eax=f_26e2170(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=(V){0,0,0,0};
ecx=M32(edi,24);
x3=S_cvtsd2ss(x3,x0);
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
eax=(esp+36);
esp-=4;M32(esp,0)=eax;
x3=S_divss(x3,v_d(M32(0x39907e8u,0)));
x3=S_mulss(x3,v_d(M32(0x3990c50u,0)));
g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1dee2e1)g_esp=esp;eax=f_1dec1a0(ecx,0);esp+=16;edx=RG(edx);x7=g_x7;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dee36c;}
L1dee2eb:;
edx=M32(ebp,12);
esi=M32(ebp,8);
x1=v_d(M32(esp,28));
x2=v_d(M32(esp,40));

L1dee300:;
eax=M32(edi,124);
x0=x1;
eax=M32(eax+ecx*4,0);
eax=eax*esi;
x0=S_addss(x0,v_d(M32(edx+eax*4,0)));
M32(edx+eax*4,0)=x0[0];
x0=x2;
eax=M32(edi,128);
eax=M32(eax+ecx*4,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax*esi;
x0=S_addss(x0,v_d(M32(edx+eax*4,0)));
M32(edx+eax*4,0)=x0[0];
{u32 a=ecx,b=M32(edi,120);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dee300;}
L1dee335:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x7=x7;return eax;
L1dee33b:;
eax=M32(edi,112);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dee36c;}
L1dee342:;
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dee36c;}
L1dee348:;
edx=M32(ebp,12);
esi=M32(ebp,8);

L1dee350:;
eax=M32(edi,116);
x0=x6;
eax=M32(eax+ecx*4,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax*esi;
x0=S_addss(x0,v_d(M32(edx+eax*4,0)));
M32(edx+eax*4,0)=x0[0];
{u32 a=ecx,b=M32(edi,112);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dee350;}
L1dee36c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x7=x7;return eax;
}
u32 f_1dee380(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;u32 fr=0;
L1dee380:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x114u;
x0=x1;
M32(esp,12)=x3[0];
M32(esp,8)=x0[0];
x0=S_addss(x0,v_d(M32(0x3990bd0u,0)));
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=edx;
M32(esp,28)=x2[0];
x0=S_mulss(x0,v_d(M32(0x39907e8u,0)));
edi=ecx;
x0=S_divss(x0,v_d(M32(0x3990cb4u,0)));
x0=S_cvtss2sd(x0,x0);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1dee3c9)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=(V){0,0,0,0};
x3=S_cvtsd2ss(x3,x0);
x0=v_d(M32(0x3990bd0u,0));
x0=S_subss(x0,v_d(M32(esp,20)));
x3=S_mulss(x3,v_d(M32(esp,24)));
x0=S_mulss(x0,v_d(M32(0x39907e8u,0)));
M32(esp,16)=x3[0];
x0=S_divss(x0,v_d(M32(0x3990cb4u,0)));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1dee402)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,108);
x2=(V){0,0,0,0};
esi=M32(ebp,8);
x1=v_d(M32(esp,16));
x2=S_cvtsd2ss(x2,x0);
x2=S_mulss(x2,v_d(M32(esp,24)));
M32(esp,20)=x2[0];
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dee451;}
L1dee426:;
x0=x1;
x0=S_mulss(x0,v_d(M32(esp,28)));
x0=S_addss(x0,v_d(M32(esi+eax*4,0)));
M32(esi+eax*4,0)=x0[0];
x0=x2;
eax=M32(edi,108);
x0=S_mulss(x0,v_d(M32(esp,28)));
eax=eax+ebx;
x0=S_addss(x0,v_d(M32(esi+eax*4,0)));
M32(esi+eax*4,0)=x0[0];
L1dee451:;
eax=M32(edi,120);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dee4ac;}
L1dee458:;
x1=S_mulss(x1,v_d(M32(0x3990084u,0)));
ecx=0;
x2=S_mulss(x2,v_d(M32(0x3990084u,0)));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dee5d6;}
L1dee472:;
eax=M32(edi,124);
x0=x1;
eax=M32(eax+ecx*4,0);
x0=S_addss(x0,v_d(M32(esi+eax*4,0)));
M32(esi+eax*4,0)=x0[0];
x0=x2;
eax=M32(edi,128);
eax=M32(eax+ecx*4,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+ebx;
x0=S_addss(x0,v_d(M32(esi+eax*4,0)));
M32(esi+eax*4,0)=x0[0];
{u32 a=ecx,b=M32(edi,120);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dee472;}
L1dee4a3:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1dee4ac:;
eax=M32(edi,112);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dee4f7;}
L1dee4b3:;
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dee5d6;}
L1dee4bd:;

L1dee4c0:;
eax=M32(edi,116);
x0=x1;
eax=M32(eax+ecx*4,0);
x0=S_addss(x0,v_d(M32(esi+eax*4,0)));
M32(esi+eax*4,0)=x0[0];
x0=x2;
eax=M32(edi,116);
eax=M32(eax+ecx*4,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+ebx;
x0=S_addss(x0,v_d(M32(esi+eax*4,0)));
M32(esi+eax*4,0)=x0[0];
{u32 a=ecx,b=M32(edi,112);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dee4c0;}
L1dee4ee:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1dee4f7:;
eax=M32(edi,4);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dee528;}
L1dee4ff:;
eax=M32(edi,8);
eax=M32(eax,0);
x1=S_addss(x1,v_d(M32(esi+eax*4,0)));
M32(esi+eax*4,0)=x1[0];
eax=M32(edi,8);
eax=M32(eax,0);
eax=eax+ebx;
x2=S_addss(x2,v_d(M32(esi+eax*4,0)));
M32(esi+eax*4,0)=x2[0];
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1dee528:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dee5d6;}
L1dee531:;
esp-=4;M32(esp,0)=0x100u;
eax=(esp+36);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1dee542)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(esp,28));
eax=(esp+44);
x3=S_mulss(x3,v_d(M32(0x3990084u,0)));
esp=esp+0xcu;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
x2=v_d(M32(0x3990c50u,0));
x1=v_d(M32(0x3991110u,0));
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2u;
g_x1=x1;g_x2=x2;g_x3=x3;g_x7=x7;CP(0x1dee573)g_esp=esp;eax=f_1ded900(ecx,edx);esp+=4;edx=RG(edx);x7=g_x7;
x3=v_d(M32(esp,28));
eax=(esp+44);
x3=S_mulss(x3,v_d(M32(0x3990084u,0)));
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
x2=v_d(M32(0x3990c50u,0));
x1=v_d(M32(0x3990bbcu,0));
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2u;
g_x1=x1;g_x2=x2;g_x3=x3;g_x7=x7;CP(0x1dee5a1)g_esp=esp;eax=f_1ded900(ecx,edx);esp+=4;edx=RG(edx);x7=g_x7;
eax=0;
esp=esp+0x10u;
{u32 a=M32(edi,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dee5d6;}
L1dee5aa:;
ecx=(esi+ebx*4);

L1dee5b0:;
x0=v_d(M32(esp+eax*8,32));
x0=S_addss(x0,v_d(M32(esi+eax*4,0)));
M32(esi+eax*4,0)=x0[0];
x0=v_d(M32(esp+eax*8,36));
{u32 a=eax;u32 r=a+1;eax=r;}
x0=S_addss(x0,v_d(M32(ecx,0)));
M32(ecx,0)=x0[0];
ecx=ecx+0x4u;
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dee5b0;}
L1dee5d6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1dee5e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
L1dee5e0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x90u;
x0=v_d(M32(0x3990084u,0));
x4=x3;
x7=v_d(M32(ebx,12));
x3=x1;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x10u,0)=edx;
esp-=4;M32(esp,0)=edi;
x6=x2;
M32(ebp-0xcu,0)=x3[0];
{u32 a=M32(esi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dee679;}
L1dee624:;
{u32 a=M32(esi,120),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dee679;}
L1dee62a:;
edi=M32(ebx,16);
ecx=0;
{u32 a=M32(esi,112),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dee8ff;}
L1dee638:;
x1=x7;
x1=S_divss(x1,x0);

L1dee640:;
eax=M32(esi,116);
x0=x1;
eax=M32(eax+ecx*4,0);
eax=eax*edx;
x0=S_addss(x0,v_d(M32(edi+eax*4,0)));
M32(edi+eax*4,0)=x0[0];
x0=x1;
eax=M32(esi,116);
eax=M32(eax+ecx*4,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax*edx;
x0=S_addss(x0,v_d(M32(edi+eax*4,4)));
M32(edi+eax*4,4)=x0[0];
{u32 a=ecx,b=M32(esi,112);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dee640;}
L1dee674:;
goto L1dee8f7;
L1dee679:;
x0=v_d(M32(0x3991130u,0));
x4=S_subss(x4,x3);
x1=v_d(M32(0x3990ca8u,0));
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
M32(ebp-0x4u,0)=x4[0];
if((!(da>db))){goto L1dee6a5;}
L1dee697:;
x4=S_addss(x4,x1);
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
if((da>db)){goto L1dee697;}
L1dee6a0:;
M32(ebp-0x4u,0)=x4[0];
L1dee6a5:;
x5=v_d(M32(0x3990c50u,0));
{double a=v_f(x4),b=v_f(x5);da=a;db=b;}
if((!(da>=db))){goto L1dee6c0;}
L1dee6b2:;
x4=S_subss(x4,x1);
{double a=v_f(x4),b=v_f(x5);da=a;db=b;}
if((da>=db)){goto L1dee6b2;}
L1dee6bb:;
M32(ebp-0x4u,0)=x4[0];
L1dee6c0:;
x0=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto L1dee79f;}
L1dee6cc:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dee6e0;}
L1dee6d2:;
eax=0;
edi=(ebp-0x90u);
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;

L1dee6e0:;
x6=S_divss(x6,x1);
eax=(ebp-0x90u);
edx=(edx&0xffffff00u)|(u8)(0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
x0=x4;
x1=x4;
x0=S_addss(x0,x5);
M32(ebp-0x8u,0)=x6[0];
x1=S_subss(x1,x5);
x2=x6;
x3=x0;
x2=S_mulss(x2,x0);
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
x3=S_divss(x3,x5);
x1=S_mulss(x1,x6);
x3=S_mulss(x3,x7);
x1=S_addss(x1,v_d(M32(ebp-0xcu,0)));
g_x1=x1;g_x2=x2;g_x3=x3;g_x7=x7;CP(0x1dee72c)g_esp=esp;eax=f_1ded900(ecx,edx);esp+=4;edx=RG(edx);x7=g_x7;
x1=v_d(M32(ebp-0x4u,0));
eax=(ebp-0x90u);
x0=x1;
x2=v_d(M32(ebp-0x8u,0));
x0=S_xorps(x0,MV(0x399a9d0u,0));
edx=(edx&0xffffff00u)|(u8)(0);
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
x3=x0;
esp-=4;M32(esp,0)=eax;
x3=S_divss(x3,v_d(M32(0x3990c50u,0)));
ecx=esi;
esp-=4;M32(esp,0)=0x1u;
x2=S_mulss(x2,x0);
x1=S_addss(x1,v_d(M32(0x3990c50u,0)));
x3=S_mulss(x3,v_d(M32(ebx,12)));
x1=S_mulss(x1,v_d(M32(ebp-0x8u,0)));
x1=S_addss(x1,v_d(M32(ebp-0xcu,0)));
g_x1=x1;g_x2=x2;g_x3=x3;g_x7=x7;CP(0x1dee780)g_esp=esp;eax=f_1ded900(ecx,edx);esp+=4;edx=RG(edx);x7=g_x7;
edi=M32(ebx,16);
eax=(ebp-0x90u);
x1=v_d(M32(ebx,12));
ecx=M32(esi,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
g_x1=x1;CP(0x1dee79a)g_esp=esp;eax=f_1dec010(ecx,0);esp+=4;edx=RG(edx);x7=g_x7;
esp=esp+0x1cu;
goto L1dee7d4;
L1dee79f:;
x6=S_divss(x6,x1);
edi=M32(ebx,16);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
edx=(edx&0xffffff00u)|(u8)(0x1u);
x1=x4;
x1=S_subss(x1,v_d(M32(0x3990bbcu,0)));
x2=x6;
M32(ebp-0x8u,0)=x6[0];
x2=S_mulss(x2,x5);
x1=S_mulss(x1,x6);
x1=S_addss(x1,x3);
x3=x7;
g_x1=x1;g_x2=x2;g_x3=x3;g_x7=x7;CP(0x1dee7d1)g_esp=esp;eax=f_1ded900(ecx,edx);esp+=4;edx=RG(edx);x7=g_x7;
esp=esp+0x8u;
L1dee7d4:;
x1=v_d(M32(ebp-0x4u,0));
{double a=v_f(x1),b=MF(0x3934bb8u,0);da=a;db=b;}
if((!(da>db))){goto L1dee8b8;}
L1dee7e6:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dee800;}
L1dee7ec:;
eax=0;
edi=(ebp-0x90u);
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebx,16);

L1dee800:;
x4=v_d(M32(0x3990c50u,0));
eax=(ebp-0x90u);
x0=x4;
x2=v_d(M32(ebp-0x8u,0));
x0=S_subss(x0,x1);
edx=(edx&0xffffff00u)|(u8)(0);
x1=S_addss(x1,x4);
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
x3=x0;
x2=S_mulss(x2,x0);
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
x3=S_divss(x3,x4);
x1=S_mulss(x1,v_d(M32(ebp-0x8u,0)));
x3=S_mulss(x3,v_d(M32(ebx,12)));
x1=S_addss(x1,v_d(M32(ebp-0xcu,0)));
g_x1=x1;g_x2=x2;g_x3=x3;g_x7=x7;CP(0x1dee84c)g_esp=esp;eax=f_1ded900(ecx,edx);esp+=4;edx=RG(edx);x7=g_x7;
x0=v_d(M32(ebp-0x4u,0));
eax=(ebp-0x90u);
x2=v_d(M32(ebp-0x8u,0));
x3=x0;
x3=S_divss(x3,v_d(M32(0x3990c50u,0)));
edx=(edx&0xffffff00u)|(u8)(0);
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
x2=S_mulss(x2,x0);
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x3=S_mulss(x3,v_d(M32(ebx,12)));
x0=S_subss(x0,v_d(M32(0x3990c50u,0)));
x0=S_mulss(x0,v_d(M32(ebp-0x8u,0)));
x0=S_addss(x0,v_d(M32(ebp-0xcu,0)));
x1=x0;
g_x1=x1;g_x2=x2;g_x3=x3;g_x7=x7;CP(0x1dee899)g_esp=esp;eax=f_1ded900(ecx,edx);esp+=4;edx=RG(edx);x7=g_x7;
x1=v_d(M32(ebx,12));
eax=(edi+4);
ecx=M32(esi,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x90u);
esp-=4;M32(esp,0)=eax;
g_x1=x1;CP(0x1dee8b3)g_esp=esp;eax=f_1dec010(ecx,0);esp+=4;edx=RG(edx);x7=g_x7;
esp=esp+0x1cu;
goto L1dee8ef;
L1dee8b8:;
x1=S_addss(x1,v_d(M32(0x3990bbcu,0)));
x2=v_d(M32(ebp-0x8u,0));
eax=(edi+4);
x2=S_mulss(x2,v_d(M32(0x3990c50u,0)));
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
x3=v_d(M32(ebx,12));
x1=S_mulss(x1,v_d(M32(ebp-0x8u,0)));
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
x1=S_addss(x1,v_d(M32(ebp-0xcu,0)));
g_x1=x1;g_x2=x2;g_x3=x3;g_x7=x7;CP(0x1dee8ec)g_esp=esp;eax=f_1ded900(ecx,edx);esp+=4;edx=RG(edx);x7=g_x7;
esp=esp+0x8u;
L1dee8ef:;
edx=M32(ebp-0x10u,0);
x7=v_d(M32(ebx,12));
L1dee8f7:;
x0=v_d(M32(0x3990084u,0));
L1dee8ff:;
eax=M32(esi,108);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dee936;}
L1dee907:;
x1=v_d(M32(ebx,8));
x1=S_mulss(x1,x7);
eax=eax*edx;
x1=S_divss(x1,x0);
x0=x1;
x0=S_addss(x0,v_d(M32(edi+eax*4,0)));
M32(edi+eax*4,0)=x0[0];
eax=M32(esi,108);
eax=eax*edx;
x1=S_addss(x1,v_d(M32(edi+eax*4,4)));
M32(edi+eax*4,4)=x1[0];
L1dee936:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x7=x7;return eax;
}
u32 f_1dee950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
L1dee950:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xb4u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x4u,0)=edx;
ecx=edx;
x5=x3;
edx=M32(ebp,20);
x4=x2;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,4);
M32(ebp-0x20u,0)=x5[0];
M32(ebp-0xcu,0)=x4[0];
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1deea26;}
L1dee981:;
{u32 a=M32(ecx,120),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1deea26;}
L1dee98b:;
edi=ecx;
esi=0;
{u32 a=M32(edi,112),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dee9bb;}
L1dee994:;
eax=M32(edi,116);
x1=(V){0,0,0,0};
ecx=M32(ebp,24);
x2=v_d(M32(ebp,16));
eax=M32(eax+esi*4,0);
eax=eax*edx;
edx=(ecx+eax*4);
ecx=ebx;
g_x1=x1;g_x2=x2;CP(0x1dee9b2)g_esp=esp;eax=f_1ded7f0(ecx,edx);esp+=4;edx=RG(edx);x7=g_x7;
edx=M32(ebp,20);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(edi,112);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dee994;}
L1dee9bb:;
{u32 a=M32(ebx,108),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dee9e6;}
L1dee9c1:;
eax=M32(edi,108);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dee9e6;}
L1dee9c9:;
ecx=M32(ebp,24);
x1=(V){0,0,0,0};
x2=v_d(M32(ebp,12));
x2=S_mulss(x2,v_d(M32(ebp,16)));
eax=eax*edx;
edx=(ecx+eax*4);
ecx=ebx;
g_x1=x1;g_x2=x2;CP(0x1dee9e6)g_esp=esp;eax=f_1ded7f0(ecx,edx);esp+=4;edx=RG(edx);x7=g_x7;
L1dee9e6:;
esi=M32(ebp,20);
L1dee9e9:;
ecx=M32(ebx,108);
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1deef94;}
L1dee9f5:;
eax=M32(edi,108);
x0=v_d(M32(ebp,12));
x0=S_mulss(x0,v_d(M32(ebp,16)));
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1deef73;}
L1deea0b:;
eax=eax*esi;
eax=eax+ecx;
ecx=M32(ebp,24);
x0=S_addss(x0,v_d(M32(ecx+eax*4,0)));
M32(ecx+eax*4,0)=x0[0];
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x7=x7;return eax;
L1deea26:;
esi=M32(ebx,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1deee53;}
L1deea31:;
x1=v_d(M32(ebp,8));
x1=S_divss(x1,v_d(M32(0x3990ca8u,0)));
x0=v_d(esi);
x0=S_cvtdq2ps(x0,x0);
x1=S_mulss(x1,x0);
x0=x1;
M32(ebp-0x1cu,0)=x1[0];
g_x0=x0;CP(0x1deea56)g_esp=esp;eax=f_852360(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x5=v_d(M32(ebp-0x1cu,0));
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
edi=M32(ebp-0x4u,0);
eax=S_tt(v_f(x0));
M32(ebp-0x2cu,0)=eax;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x5=S_subss(x5,x0);
M32(ebp-0x1cu,0)=x5[0];
if(!((i32)fr==0)){goto L1deea93;}
L1deea79:;
eax=M32(edi,120);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1deea93;}
L1deea80:;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
g_x0=x0;CP(0x1deea8c)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x5=v_d(M32(ebp-0x1cu,0));
goto L1deea9b;
L1deea93:;
x0=v_d(M32(0x398fe6cu,0));
L1deea9b:;
ecx=0;
M32(ebp-0x24u,0)=x0[0];
M32(ebp-0x18u,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1deee18;}
L1deeaad:;
x6=v_d(M32(ebp-0x20u,0));
edx=0;
x1=v_d(M32(0x3990ca8u,0));
eax=esi;
x6=S_divss(x6,x1);
M32(ebp-0x14u,0)=edx;
M32(ebp-0x10u,0)=ecx;
x7=v_d(M32(0x3990c74u,0));
M32(ebp-0x28u,0)=x6[0];
L1deead5:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1deeb34;}
L1deeada:;
eax=M32(ebx,8);
x4=v_d(M32(ebp-0xcu,0));
x3=v_d(M32(0x3991130u,0));
x0=v_d(M32(eax,4));
x0=S_subss(x0,x4);
x0=S_addss(x0,v_d(M32(ebp,8)));
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
M32(ebp-0x8u,0)=x0[0];
if((!(da>db))){goto L1deeb10;}
L1deeb02:;
x0=S_addss(x0,x1);
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L1deeb02;}
L1deeb0b:;
M32(ebp-0x8u,0)=x0[0];
L1deeb10:;
x2=v_d(M32(0x3990c50u,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L1deec74;}
L1deeb21:;
x0=S_subss(x0,x1);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>=db)){goto L1deeb21;}
L1deeb2a:;
M32(ebp-0x8u,0)=x0[0];
goto L1deec74;
L1deeb34:;
{u8 a=M8(ebp,28),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1deeba3;}
L1deeb3a:;
eax=M32(ebx,24);
esi=M32(ebp-0x10u,0);
x4=v_d(M32(ebp-0xcu,0));
x3=v_d(M32(0x3991130u,0));
eax=M32(eax+esi,0);
x0=v_d(M32(eax,4));
x0=S_subss(x0,x4);
x0=S_addss(x0,v_d(M32(ebp,8)));
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
M32(ebp-0x8u,0)=x0[0];
if((!(da>db))){goto L1deeb7e;}
L1deeb68:;

L1deeb70:;
x0=S_addss(x0,x1);
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L1deeb70;}
L1deeb79:;
M32(ebp-0x8u,0)=x0[0];
L1deeb7e:;
x2=v_d(M32(0x3990c50u,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L1deec77;}
L1deeb8f:;

L1deeb90:;
x0=S_subss(x0,x1);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>=db)){goto L1deeb90;}
L1deeb99:;
M32(ebp-0x8u,0)=x0[0];
goto L1deec77;
L1deeba3:;
edx=M32(ebp-0x2cu,0);
{u32 b=ecx,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
if(!((i32)fr<0)){goto L1deebb4;}
L1deebaa:;

L1deebb0:;
{u32 b=eax,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){goto L1deebb0;}
L1deebb4:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1deebbe;}
L1deebb8:;
edx=edx-eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1deebb8;}
L1deebbe:;
ecx=M32(ebx,8);
eax=(edx+edx*4);
x2=v_d(M32(0x3990c50u,0));
x3=v_d(M32(ecx+eax*4,4));
ecx=(edx+edx*2);
eax=M32(ebx,24);
x0=v_d(M32(eax+ecx*8,12));
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L1deec29;}
L1deebe3:;
{u32 b=0x1u,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
if(!((i32)fr<0)){goto L1deebec;}
L1deebe8:;
{u32 b=esi,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){goto L1deebe8;}
L1deebec:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1deebf6;}
L1deebf0:;
edx=edx-esi;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1deebf0;}
L1deebf6:;
ecx=M32(ebx,8);
eax=(edx+edx*4);
x4=(V){0,0,0,0};
x0=v_d(M32(ecx+eax*4,4));
x0=S_subss(x0,x3);
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1deec19;}
L1deec0e:;

L1deec10:;
x0=S_addss(x0,x1);
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L1deec10;}
L1deec19:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1deec29;}
L1deec1e:;

L1deec20:;
x0=S_subss(x0,x1);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>=db)){goto L1deec20;}
L1deec29:;
x4=v_d(M32(ebp-0xcu,0));
x3=S_subss(x3,x4);
x0=S_mulss(x0,x5);
x0=S_addss(x0,x3);
x3=v_d(M32(0x3991130u,0));
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
M32(ebp-0x8u,0)=x0[0];
if((!(da>db))){goto L1deec5e;}
L1deec4c:;

L1deec50:;
x0=S_addss(x0,x1);
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L1deec50;}
L1deec59:;
M32(ebp-0x8u,0)=x0[0];
L1deec5e:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L1deec71;}
L1deec63:;
x0=S_subss(x0,x1);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>=db)){goto L1deec63;}
L1deec6c:;
M32(ebp-0x8u,0)=x0[0];
L1deec71:;
edx=M32(ebp-0x14u,0);
L1deec74:;
esi=M32(ebp-0x10u,0);
L1deec77:;
x1=v_d(M32(0x399112cu,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1deece2;}
L1deec84:;
x2=x0;
ecx=M32(edi,0);
x2=S_addss(x2,x7);
x2=S_divss(x2,v_d(M32(0x3990b84u,0)));
M32(ebp-0x10u,0)=x2[0];
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1deecb0;}
L1deec9e:;
eax=0;
edi=(ebp-0xb0u);
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x4u,0);

L1deecb0:;
x1=x6;
eax=(ebp-0xb0u);
x1=S_mulss(x1,x0);
x3=x2;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
edx=(edx&0xffffff00u)|(u8)(0);
x2=(V){0,0,0,0};
x1=S_addss(x1,x4);
ecx=edi;
g_x1=x1;g_x2=x2;g_x3=x3;g_x7=x7;CP(0x1deecd3)g_esp=esp;eax=f_1ded900(ecx,edx);esp+=4;edx=RG(edx);x7=g_x7;
x1=v_d(M32(ebp-0x8u,0));
x1=S_addss(x1,v_d(M32(0x3990ca8u,0)));
goto L1deed50;
L1deece2:;
{double a=v_f(x0),b=MF(0x3990c30u,0);da=a;db=b;}
if((!(da>db))){goto L1deedac;}
L1deecef:;
x2=x7;
ecx=M32(edi,0);
x2=S_subss(x2,x0);
x2=S_divss(x2,v_d(M32(0x3990b84u,0)));
M32(ebp-0x10u,0)=x2[0];
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1deed20;}
L1deed09:;
eax=0;
edi=(ebp-0xb0u);
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x4u,0);

L1deed20:;
x1=x6;
eax=(ebp-0xb0u);
x1=S_mulss(x1,x0);
x3=x2;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
edx=(edx&0xffffff00u)|(u8)(0);
x2=(V){0,0,0,0};
x1=S_addss(x1,x4);
ecx=edi;
g_x1=x1;g_x2=x2;g_x3=x3;g_x7=x7;CP(0x1deed43)g_esp=esp;eax=f_1ded900(ecx,edx);esp+=4;edx=RG(edx);x7=g_x7;
x1=v_d(M32(ebp-0x8u,0));
x1=S_subss(x1,v_d(M32(0x3990ca8u,0)));
L1deed50:;
x1=S_mulss(x1,v_d(M32(ebp-0x28u,0)));
eax=(ebp-0xb0u);
edx=(edx&0xffffff00u)|(u8)(0);
ecx=edi;
x3=v_d(M32(0x398fe6cu,0));
x2=(V){0,0,0,0};
x3=S_subss(x3,v_d(M32(ebp-0x10u,0)));
x1=S_addss(x1,v_d(M32(ebp-0xcu,0)));
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
g_x1=x1;g_x2=x2;g_x3=x3;g_x7=x7;CP(0x1deed7c)g_esp=esp;eax=f_1ded900(ecx,edx);esp+=4;edx=RG(edx);x7=g_x7;
eax=M32(ebx,8);
ecx=M32(ebp-0x14u,0);
x1=v_d(M32(ebp-0x24u,0));
x1=S_mulss(x1,v_d(M32(ebp,16)));
eax=M32(ecx+eax,0);
ecx=M32(ebp,24);
eax=(ecx+eax*4);
ecx=M32(edi,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=(ebp-0xb0u);
esp-=4;M32(esp,0)=eax;
g_x1=x1;CP(0x1deeda7)g_esp=esp;eax=f_1dec010(ecx,0);esp+=4;edx=RG(edx);x7=g_x7;
esp=esp+0x1cu;
goto L1deeddb;
L1deedac:;
eax=M32(ebx,8);
x1=x6;
ecx=M32(ebp,24);
x2=(V){0,0,0,0};
x3=v_d(M32(ebp,16));
x1=S_mulss(x1,x0);
eax=M32(edx+eax,0);
edx=(edx&0xffffff00u)|(u8)(0x1u);
x1=S_addss(x1,x4);
eax=(ecx+eax*4);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
g_x1=x1;g_x2=x2;g_x3=x3;g_x7=x7;CP(0x1deedd8)g_esp=esp;eax=f_1ded900(ecx,edx);esp+=4;edx=RG(edx);x7=g_x7;
esp=esp+0x8u;
L1deeddb:;
ecx=M32(ebp-0x18u,0);
esi=esi+0x18u;
edx=M32(ebp-0x14u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
x1=v_d(M32(0x3990ca8u,0));
edx=edx+0x14u;
x5=v_d(M32(ebp-0x1cu,0));
x6=v_d(M32(ebp-0x28u,0));
x7=v_d(M32(0x3990c74u,0));
M32(ebp-0x10u,0)=esi;
esi=M32(ebx,4);
eax=esi;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x14u,0)=edx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1deead5;}
L1deee18:;
{u32 a=M32(ebx,108),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp,20);
if((fa!=fb)){goto L1dee9e9;}
L1deee25:;
eax=M32(edi,108);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dee9e9;}
L1deee31:;
ecx=M32(ebp,24);
x1=(V){0,0,0,0};
x2=v_d(M32(ebp,12));
x2=S_mulss(x2,v_d(M32(ebp,16)));
eax=eax*esi;
edx=(ecx+eax*4);
ecx=ebx;
g_x1=x1;g_x2=x2;CP(0x1deee4e)g_esp=esp;eax=f_1ded7f0(ecx,edx);esp+=4;edx=RG(edx);x7=g_x7;
goto L1dee9e9;
L1deee53:;
eax=M32(ebx,120);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1deeed9;}
L1deee5a:;
esi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1deef6a;}
L1deee64:;
eax=M32(ebx,124);
ecx=M32(eax+esi*4,0);
eax=M32(ebp,24);
edi=(eax+ecx*4);
eax=M32(ebx,128);
edx=M32(eax+esi*4,0);
edx=edx-ecx;
edx=edx*M32(ebp,20);
{u32 a=M32(ebx,108),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1deee95;}
L1deee85:;
eax=M32(ebp-0x4u,0);
{u32 a=M32(eax,108),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1deee95;}
L1deee8e:;
x0=v_d(M32(ebp,12));
goto L1deee98;
L1deee95:;
x0=(V){0,0,0,0};
L1deee98:;
x1=v_d(M32(ebp,16));
x2=x5;
x3=v_d(M32(ebp,8));
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x4u,0);
esp=esp-0x8u;
ecx=edi;
M32(esp,4)=x1[0];
x1=x4;
M32(esp,0)=x0[0];
g_x1=x1;g_x2=x2;g_x3=x3;CP(0x1deeec1)g_esp=esp;eax=f_1dee5e0(ecx,edx);esp+=4;edx=RG(edx);x7=g_x7;
x4=v_d(M32(ebp-0xcu,0));
{u32 a=esi;u32 r=a+1;esi=r;}
x5=v_d(M32(ebp-0x20u,0));
esp=esp+0xcu;
{u32 a=esi,b=M32(ebx,120);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1deee64;}
L1deeed4:;
goto L1dee9e6;
L1deeed9:;
eax=M32(ebx,112);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1deef6a;}
L1deeee4:;
esi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1deef6a;}
L1deeeee:;

L1deeef0:;
{u32 a=M32(ebx,108),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,116);
edi=M32(ebp,24);
eax=M32(eax+esi*4,0);
edi=(edi+eax*4);
if((fa!=fb)){goto L1deef0f;}
L1deef02:;
{u32 a=M32(ecx,108),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1deef0f;}
L1deef08:;
x0=v_d(M32(ebp,12));
goto L1deef12;
L1deef0f:;
x0=(V){0,0,0,0};
L1deef12:;
x3=v_d(M32(ebp,16));
x2=x5;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
edx=(edx&0xffffff00u)|(u8)(0x1u);
M32(ebp-0x18u,0)=x0[0];
x1=x4;
g_x1=x1;g_x2=x2;g_x3=x3;g_x7=x7;CP(0x1deef2b)g_esp=esp;eax=f_1ded900(ecx,edx);esp+=4;edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0x4u,0);
esp=esp+0x8u;
edx=M32(ebp,20);
eax=M32(ecx,108);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1deef53;}
L1deef3c:;
x0=v_d(M32(ebp-0x18u,0));
x0=S_mulss(x0,v_d(M32(ebp,16)));
eax=eax*edx;
x0=S_addss(x0,v_d(M32(edi+eax*4,0)));
M32(edi+eax*4,0)=x0[0];
L1deef53:;
x4=v_d(M32(ebp-0xcu,0));
{u32 a=esi;u32 r=a+1;esi=r;}
x5=v_d(M32(ebp-0x20u,0));
{u32 a=esi,b=M32(ebx,112);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1deeef0;}
L1deef63:;
edi=ecx;
goto L1dee9e6;
L1deef6a:;
edi=ecx;
esi=edx;
goto L1dee9e9;
L1deef73:;
eax=M32(ebp,24);
edx=(edx&0xffffff00u)|(u8)(0x1u);
x2=v_d(M32(ebp-0x20u,0));
x3=x0;
x1=v_d(M32(ebp-0xcu,0));
eax=(eax+ecx*4);
ecx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
g_x1=x1;g_x2=x2;g_x3=x3;g_x7=x7;CP(0x1deef91)g_esp=esp;eax=f_1ded900(ecx,edx);esp+=4;edx=RG(edx);x7=g_x7;
esp=esp+0x8u;
L1deef94:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x7=x7;return eax;
}
u32 f_1deefa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1deefa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1deefac;}
L1deefa7:;
eax=(edx+31);
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1deefac:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((da>=db)){goto L1def05d;}
L1deefb5:;
x0=v_d(M32(ebp,8));
x4=(V){0,0,0,0};
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
if((da>=db)){goto L1def05d;}
L1deefc6:;
{double a=v_f(x0),b=MF(0x398fe6cu,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1deefdf;}
L1deefd3:;
x1=S_subss(x1,x2);
x1=S_mulss(x1,x0);
x1=S_addss(x1,x2);
L1deefdf:;
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
if((!(da>=db))){goto L1deefee;}
L1deefe4:;
M32(edx,0)=0x0u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1deefee:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1def063;}
L1deeff3:;
switch(ecx){case 0:case 1:goto L1deeffa;case 2:goto L1def022;case 3:goto L1def032;case 4:goto L1def05d;default:BADJMP(0x1deeff3,ecx);}
L1deeffa:;
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
if((da>=db)){goto L1deefe4;}
L1deefff:;
x0=x3;
x3=S_subss(x3,x2);
x0=S_subss(x0,x1);
x0=S_divss(x0,x3);
M32(edx,0)=x0[0];
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1def063;}
L1def016:;
x0=S_mulss(x0,x0);
eax=0;
M32(edx,0)=x0[0];
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1def022:;
x1=S_minss(x1,x3);
eax=0;
x2=S_divss(x2,x1);
M32(edx,0)=x2[0];
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1def032:;
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
if((da>=db)){goto L1def055;}
L1def037:;
x0=x3;
x4=x2;
x0=S_subss(x0,x1);
x3=S_subss(x3,x2);
x4=S_divss(x4,x1);
x0=S_divss(x0,x3);
x0=S_mulss(x0,x0);
x4=S_minss(x4,x0);
L1def055:;
M32(edx,0)=x4[0];
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1def05d:;
M32(edx,0)=0x3f800000u;
L1def063:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1def080(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1def080:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,16);
M32(ecx,4)=0x6u;
M32(ecx,8)=0x2u;
{u32 a=eax,b=0xbb80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1def09f;}
L1def09b:;
eax=0;
goto L1def0b9;
L1def09f:;
{u32 a=eax,b=0xac44u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1def0ad;}
L1def0a6:;
eax=0x1u;
goto L1def0b9;
L1def0ad:;
{u32 a=eax,b=0x7d00u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1def0f9;}
L1def0b4:;
eax=0x2u;
L1def0b9:;
M16(ecx,172)=(u16)eax;
eax=(eax&0xffff0000u)|(u16)(M16(ebp,12));
M16(ecx,174)=(u16)eax;
eax=0;
M32(ecx,148)=0x60006u;
M32(ecx,152)=0x60006u;
M32(ecx,156)=0x60006u;
M32(ecx,168)=0x20002u;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;return eax;
L1def0f9:;
eax=0x33u;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;return eax;
}
u32 f_1def110(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};
L1def110:;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x3cf3208u,0);
ecx=M32(ecx,324);
CP(0x1def125)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=0;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1def130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1def130:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=(ecx+124);
M32(esi,0)=edx;
eax=(edx+8);
M32(ecx,128)=eax;
eax=(edx+4);
M32(ecx,132)=eax;
eax=(edx+16);
M32(ecx,136)=eax;
eax=(edx+20);
M32(ecx,140)=eax;
eax=(edx+12);
M32(ecx,144)=eax;
eax=M32(ebp,12);
M32(ecx,160)=eax;
eax=eax+0x4u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
M32(ecx,164)=eax;
CP(0x1def183)g_esp=esp;eax=f_26d77a0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x8u;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1def190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1def190:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,184);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1def1fe;}
L1def1a0:;
eax=M32(esi,236);
{u32 a=eax,b=M32(ecx,236);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1def1b8;}
L1def1ae:;
M32(ecx,236)=0x0u;
L1def1b8:;
eax=M32(esi,184);
ecx=M32(eax,164);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1def1e3;}
L1def1c8:;
{u32 a=M32(eax,44),b=0x200u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1def1e3;}
L1def1d1:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1def1d6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,184);
{u32 t=(eax+44),b=0xfffffdffu;M32(t,0)=(u32)(M32(t,0)&b);}
L1def1e3:;
ecx=M32(esi,184);
esp-=4;M32(esp,0)=0x1u;
CP(0x1def1f0)g_esp=esp;eax=f_1def190(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1def30a;}
L1def1f8:;
M32(esi,184)=eax;
L1def1fe:;
eax=M32(esi,68);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1def208;}
L1def205:;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1def208)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1def208:;
ecx=M32(esi,236);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1def23b;}
L1def212:;
CP(0x1def217)g_esp=esp;eax=f_1db12d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
{u32 t=M32(esi,236);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,324);
CP(0x1def231)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,236)=0x0u;
L1def23b:;
eax=M32(esi,204);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1def26e;}
L1def245:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1def25a)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,204)=0x0u;
M32(esi,200)=0x0u;
L1def26e:;
eax=M32(esi,196);
M32(esi,208)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1def2a1;}
L1def282:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1def297)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,196)=0x0u;
L1def2a1:;
eax=M32(esi,192);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1def2ca;}
L1def2ab:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1def2c0)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,192)=0x0u;
L1def2ca:;
ecx=M32(esi,232);
M32(esi,188)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1def2ed;}
L1def2de:;
CP(0x1def2e3)g_esp=esp;eax=f_1defd20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,232)=0x0u;
L1def2ed:;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1def308;}
L1def2f3:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=esi;
CP(0x1def308)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1def308:;
eax=0;
L1def30a:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_1def310(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1def310:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x48u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x34u;
eax=(ebp-0x48u);
M32(ebp-0x4u,0)=0x0u;
edx=(edx&0xffffff00u)|(u8)(0);
esi=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=edx;
CP(0x1def332)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,92);
ecx=(ebp-0x48u);
esp=esp+0xcu;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,180);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1def345)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1def524;}
L1def352:;
eax=M32(ebp-0x44u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1def377;}
L1def35b:;
switch(eax){case 0:goto L1def377;case 1:goto L1def362;case 2:goto L1def369;case 3:case 4:goto L1def370;default:BADJMP(0x1def35b,eax);}
L1def362:;
eax=0x2u;
goto L1def37c;
L1def369:;
eax=0x3u;
goto L1def37c;
L1def370:;
eax=0x4u;
goto L1def37c;
L1def377:;
eax=0x1u;
L1def37c:;
edx=M32(ebp-0x40u,0);
edx=edx*eax;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
M32(ebp-0x8u,0)=edx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1def516;}
L1def391:;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;

L1def3a0:;
edi=M32(esi,200);
ecx=ebx;
M32(ebp,12)=0x0u;
M32(ebp-0x14u,0)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1def476;}
L1def3ba:;
{u32 a=ebx,b=M32(esi,208);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1def3d3;}
L1def3c2:;
{u32 a=M32(esi,220),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1def3d3;}
L1def3cb:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1def476;}
L1def3d3:;
{u32 a=M32(esi,216),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1def401;}
L1def3dc:;
ecx=M32(esi,72);
eax=(esi+220);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,208);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x1def3f0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=eax;
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1def471;}
L1def3f9:;
edx=0x1u;
M32(ebp-0xcu,0)=edx;
L1def401:;
edx=M32(esi,216);
ecx=M32(esi,220);
edi=ecx;
edi=edi-edx;
eax=(edx+ebx);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp,8);
if((fa<=fb)){edi=ebx;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1def444;}
L1def420:;
edx=edx*M32(ebp-0x8u,0);
eax=edi;
eax=eax*M32(ebp-0x8u,0);
edx=edx+M32(esi,200);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x4u,0);
eax=eax*M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=edx;
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
CP(0x1def441)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1def444:;
{u32 t=(esi+216),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,216);
{u32 a=eax,b=M32(esi,220);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1def46c;}
L1def458:;
M32(esi,216)=0x0u;
M32(esi,220)=0x0u;
L1def46c:;
ecx=M32(ebp-0x10u,0);
goto L1def4e3;
L1def471:;
edi=M32(ebp,12);
goto L1def4e3;
L1def476:;
edi=M32(esi,208);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1def490;}
L1def480:;
edx=0;
eax=ebx;
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1def484);eax=(u32)(n/d);edx=(u32)(n%d);}
ecx=ebx;
ecx=ecx-edx;
edx=M32(ebp,8);
M32(ebp-0x14u,0)=ecx;
L1def490:;
edi=M32(esi,72);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1def4a2;}
L1def497:;
eax=M32(ebp-0x4u,0);
eax=eax*M32(ebp-0x8u,0);
eax=eax+edx;
goto L1def4a4;
L1def4a2:;
eax=0;
L1def4a4:;
edx=(ebp+12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=edi;CP(0x1def4ad)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=M32(ebp,12);
ecx=eax;
eax=M32(ebp-0xcu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=(u8)eax;
edx=0x1u;
if(((i32)fr==0)){eax=edx;}
M32(ebp-0x10u,0)=ecx;
{u32 a=edi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0xcu,0)=eax;
if((fa>fb)){edi=M32(ebp-0x14u,0);}
M32(esi,216)=0x0u;
M32(esi,220)=0x0u;
L1def4e3:;
eax=M32(ebp-0x4u,0);
ebx=ebx-edi;
eax=eax+edi;
M32(ebp-0x4u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1def500;}
L1def4f1:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1def500;}
L1def4f5:;
edx=M32(ebp,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1def3a0;}
L1def500:;
{u8 a=M8(ebp-0xcu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,0);esp+=4;
if((fa==fb)){goto L1def518;}
L1def507:;
ecx=esi;
CP(0x1def50e)g_esp=esp;eax=f_1def540(ecx,0);esp+=4;ecx=RG(ecx);
ecx=M32(ebp-0x10u,0);
eax=M32(ebp-0x4u,0);
goto L1def518;
L1def516:;
eax=0;
L1def518:;
edx=M32(ebp,16);
ebx=M32(esp,0);esp+=4;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1def522;}
L1def520:;
M32(edx,0)=eax;
L1def522:;
eax=ecx;
L1def524:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_1def540(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1def540:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M16(ebp-0x8u,0)=0x1u;
ecx=(ebp-0x2cu);
eax=0;
M32(ebp-0x28u,0)=ecx;
x0=(V){0,0,0,0};
M32(ebp-0x2cu,0)=ecx;
ecx=M32(esi,236);
M32(ebp-0x10u,0)=eax;
M32(ebp-0x14u,0)=eax;
M32(ebp-0xcu,0)=eax;
M32(ebp-0x4u,0)=eax;
MV(ebp-0x24u,0)=x0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1def5ce;}
L1def577:;
eax=M32(ecx,0);
edx=(ebp-0x2cu);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x1def580)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1def5ce;}
L1def584:;
eax=M32(esi,232);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1def5c3;}
L1def58e:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xfeu;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=0x3934bd0u;
esp-=4;M32(esp,0)=0x2cu;
CP(0x1def5ae)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1def5d3;}
L1def5b2:;
ecx=eax;
CP(0x1def5b9)g_esp=esp;eax=f_1def5f0(ecx,0);esp+=4;
M32(esi,232)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1def5dd;}
L1def5c3:;
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x1def5ce)g_esp=esp;eax=f_1deff10(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
L1def5ce:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L1def5d3:;
M32(esi,232)=0x0u;
L1def5dd:;
eax=0x26u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_1def5f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1def5f0:;
M32(ecx,4)=ecx;
eax=ecx;
M32(ecx,0)=ecx;
M32(ecx,8)=0x0u;
M32(ecx,12)=0x0u;
M32(ecx,16)=0x0u;
M32(ecx,20)=0x0u;
M32(ecx,28)=0x0u;
M32(ecx,24)=0x0u;
M32(ecx,32)=0x0u;
M16(ecx,36)=0x1u;
M32(ecx,40)=0x0u;
esp+=4;return eax;
}
u32 f_1def640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1def640:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
eax=M32(ebp,8);
esp=esp-0x68u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1def667;}
L1def656:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1def667;}
L1def65a:;
eax=0x20u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L1def667:;
{u32 a=M32(edi,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1def67a;}
L1def66d:;
eax=0x44u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L1def67a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1def684;}
L1def67e:;
eax=M32(edi,180);
L1def684:;
esi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=0x34u;
if(!((i32)fr==0)){esi=eax;}
eax=(esp+52);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(esp,44)=esi;
CP(0x1def69d)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,92);
ecx=(esp+60);
esp=esp+0xcu;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1def6ac)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1defb08;}
L1def6b4:;
eax=M32(esp,52);
esi=M32(esp,56);
edx=M32(esp,60);
M32(esp,24)=eax;
eax=M32(esp,72);
M32(esp,36)=eax;
eax=M32(edi,184);
M32(esp,8)=esi;
M32(esp,16)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1def780;}
L1def6e2:;
edx=M32(esp,32);
{u32 a=edx,b=M32(edi,180);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1def77c;}
L1def6f2:;
ecx=M32(eax,164);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1def71b;}
L1def6fc:;
{u32 a=M32(eax,44),b=0x200u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1def71b;}
L1def705:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1def70a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(edi,184);
edx=M32(esp,32);
{u32 t=(eax+44),b=0xfffffdffu;M32(t,0)=(u32)(M32(t,0)&b);}
L1def71b:;
eax=M32(edi,184);
x0=MV(esp,48);
ecx=M32(eax,4);
MV(ecx,0)=x0;
x0=MV(esp,64);
MV(ecx,16)=x0;
x0=MV(esp,80);
MV(ecx,32)=x0;
eax=M32(esp,96);
M32(ecx,48)=eax;
eax=M32(edi,184);
ecx=M32(eax,160);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1def77c;}
L1def755:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,188);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1def767)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1defb08;}
L1def76f:;
eax=M32(edi,184);
{u32 t=(eax+44),b=0x200u;M32(t,0)=(u32)(M32(t,0)|b);}
L1def77c:;
edx=M32(esp,16);
L1def780:;
ecx=M32(edi,60);
{u8 a=(u8)ecx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1def86b;}
L1def78c:;
ecx=M32(ebp,16);
{u8 a=(u8)ecx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1def823;}
L1def798:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1def810;}
L1def79c:;
eax=M32(esp,24);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1def810;}
L1def7a6:;
switch(eax){case 0:goto L1def7ad;case 1:goto L1def7b4;case 2:goto L1def7bb;case 3:case 4:goto L1def7c2;case 5:goto L1def88d;case 6:goto L1def897;case 7:goto L1def8a1;case 8:case 9:goto L1def8ab;case 10:goto L1def93f;case 11:goto L1def946;case 12:goto L1def94d;case 13:case 14:goto L1def954;case 15:goto L1def9f6;case 16:goto L1def9fd;case 17:goto L1defa04;case 18:case 19:goto L1defa0b;default:BADJMP(0x1def7a6,eax);}
L1def7ad:;
edx=0x8u;
goto L1def7c7;
L1def7b4:;
edx=0x10u;
goto L1def7c7;
L1def7bb:;
edx=0x18u;
goto L1def7c7;
L1def7c2:;
edx=0x20u;
L1def7c7:;
eax=M32(ebp,12);
ecx=0;
{u32 n=3,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
M32(esp,24)=edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,16)=eax;
eax=(esp+24);
esp-=4;M32(esp,0)=eax;
eax=(esp+12);
M32(esp,24)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(esp+24);
M32(esp,36)=0x0u;
CP(0x1def7fa)g_esp=esp;eax=f_1da0b80(ecx,0);esp+=12;ecx=RG(ecx);
edx=0;
ecx=0x2u;
eax=M32(eax,0);
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1def803);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(esp,8)=eax;
edx=eax;
goto L1defa69;
L1def810:;
esi=M32(ebp,12);
ecx=0x2u;
M32(esp,8)=esi;
edx=esi;
goto L1defa69;
L1def823:;
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1defa62;}
L1def82c:;
eax=M32(ebp,12);
x1=v_d(edx);
x1=S_cvtdq2ps(x1,x1);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x0=S_divss(x0,v_d(M32(0x3990cf4u,0)));
x0=S_mulss(x0,x1);
g_x0=x0;CP(0x1def85f)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
edx=eax;
ecx=0x2u;
goto L1defa65;
L1def86b:;
{u8 a=(u8)ecx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1def980;}
L1def874:;
ecx=M32(ebp,16);
{u8 a=(u8)ecx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1def8ec;}
L1def87c:;
eax=M32(esp,24);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1def8d8;}
L1def886:;
switch(eax){case 0:goto L1def88d;case 1:goto L1def897;case 2:goto L1def8a1;case 3:case 4:goto L1def8ab;case 5:goto L1def93f;case 6:goto L1def946;case 7:goto L1def94d;case 8:case 9:goto L1def954;case 10:goto L1def9f6;case 11:goto L1def9fd;case 12:goto L1defa04;case 13:case 14:goto L1defa0b;default:BADJMP(0x1def886,eax);}
L1def88d:;
M32(esp,16)=0x8u;
goto L1def8b3;
L1def897:;
M32(esp,16)=0x10u;
goto L1def8b3;
L1def8a1:;
M32(esp,16)=0x18u;
goto L1def8b3;
L1def8ab:;
M32(esp,16)=0x20u;
L1def8b3:;
eax=0;
ecx=0x4u;
{u64 r=(u64)eax*M32(ebp,12);eax=(u32)r;edx=(u32)(r>>32);}
esi=eax;
eax=M32(esp,16);
{u64 r=(u64)eax*M32(ebp,12);eax=(u32)r;edx=(u32)(r>>32);}
esi=esi+edx;
edx=M32(esp,8);
{u32 n=3,b=esi,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
edx=edx*eax;
goto L1defa65;
L1def8d8:;
edx=M32(esp,8);
ecx=0x4u;
eax=M32(ebp,12);
edx=edx*eax;
goto L1defa65;
L1def8ec:;
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1defa62;}
L1def8f5:;
eax=M32(ebp,12);
x1=v_d(edx);
x1=S_cvtdq2ps(x1,x1);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x0=S_divss(x0,v_d(M32(0x3990cf4u,0)));
x0=S_mulss(x0,x1);
g_x0=x0;CP(0x1def928)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
esi=eax;
eax=M32(esp,24);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,16)=esi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1def96f;}
L1def938:;
switch(eax){case 0:goto L1def93f;case 1:goto L1def946;case 2:goto L1def94d;case 3:case 4:goto L1def954;case 5:goto L1def9f6;case 6:goto L1def9fd;case 7:goto L1defa04;case 8:case 9:goto L1defa0b;default:BADJMP(0x1def938,eax);}
L1def93f:;
esi=0x8u;
goto L1def959;
L1def946:;
esi=0x10u;
goto L1def959;
L1def94d:;
esi=0x18u;
goto L1def959;
L1def954:;
esi=0x20u;
L1def959:;
eax=0;
{u64 r=(u64)eax*M32(esp,16);eax=(u32)r;edx=(u32)(r>>32);}
ecx=eax;
eax=esi;
{u64 r=(u64)eax*M32(esp,16);eax=(u32)r;edx=(u32)(r>>32);}
ecx=ecx+edx;
esi=eax;
{u32 n=3,b=ecx,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
L1def96f:;
edx=M32(esp,8);
ecx=0x4u;
edx=edx*esi;
goto L1defa65;
L1def980:;
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
ecx=M32(ebp,16);
if(((i8)fr==0)){goto L1defa62;}
L1def98c:;
{u8 a=(u8)ecx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1def9d8;}
L1def991:;
eax=M32(ebp,12);
x1=v_d(edx);
L1def998:;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x1=S_cvtdq2ps(x1,x1);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x0=S_divss(x0,x1);
x0=S_mulss(x0,v_d(M32(0x3990cf4u,0)));
x0=S_addss(x0,v_d(M32(0x398fc00u,0)));
g_x0=x0;CP(0x1def9cc)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
edx=eax;
ecx=0x1u;
goto L1defa65;
L1def9d8:;
{u8 a=(u8)ecx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1defa62;}
L1def9e1:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1defa54;}
L1def9e5:;
eax=M32(esp,24);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1defa54;}
L1def9ef:;
switch(eax){case 0:goto L1def9f6;case 1:goto L1def9fd;case 2:goto L1defa04;case 3:case 4:goto L1defa0b;default:BADJMP(0x1def9ef,eax);}
L1def9f6:;
edx=0x8u;
goto L1defa10;
L1def9fd:;
edx=0x10u;
goto L1defa10;
L1defa04:;
edx=0x18u;
goto L1defa10;
L1defa0b:;
edx=0x20u;
L1defa10:;
eax=M32(ebp,12);
ecx=0;
{u32 n=3,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
M32(esp,24)=edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,8)=eax;
eax=(esp+24);
esp-=4;M32(esp,0)=eax;
eax=(esp+44);
M32(esp,16)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(esp+16);
M32(esp,36)=0x0u;
CP(0x1defa43)g_esp=esp;eax=f_1da0b80(ecx,0);esp+=12;ecx=RG(ecx);
x1=v_d(M32(esp,16));
edx=0;
eax=M32(eax,0);
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1defa4d);eax=(u32)(n/d);edx=(u32)(n%d);}
goto L1def998;
L1defa54:;
eax=M32(ebp,12);
x1=v_d(M32(esp,16));
goto L1def998;
L1defa62:;
edx=M32(ebp,12);
L1defa65:;
M32(esp,8)=edx;
L1defa69:;
{u32 a=M32(edi,60),b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1defa7b;}
L1defa6e:;
eax=0x13u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L1defa7b:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1defaa5;}
L1defa7f:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1defaa5;}
L1defa84:;
esi=M32(esp,36);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1defaa5;}
L1defa8c:;
{u32 a=M32(edi,200),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1defaa5;}
L1defa95:;
eax=edx;
edx=0;
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1defa99);eax=(u32)(n/d);edx=(u32)(n%d);}
esi=edx;
edx=M32(esp,8);
edx=edx-esi;
goto L1defaa7;
L1defaa5:;
esi=0;
L1defaa7:;
eax=M32(edi,80);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
M32(edi,216)=0x0u;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1defabd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1defac6;}
L1defac1:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1defb08;}
L1defac6:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1defafc;}
L1defaca:;

L1defad0:;
eax=(esp+24);
M32(esp,24)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
ecx=edi;
CP(0x1defae7)g_esp=esp;eax=f_1def310(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1defaf0;}
L1defaeb:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1defb08;}
L1defaf0:;
eax=M32(esp,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1defafc;}
L1defaf8:;
{u32 b=eax,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1defad0;}
L1defafc:;
eax=M32(esp,32);
M32(edi,180)=eax;
eax=0;
L1defb08:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_1defb60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1defb60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
eax=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
M32(edx,0)=0x0u;
esi=M32(ecx,236);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1defba2;}
L1defb7a:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1defba2;}
L1defb7f:;
eax=M32(esi,332);
M8(esi,36)=0x0u;
M32(edx,0)=eax;
eax=eax-M32(esi,344);
M32(edx,0)=eax;
eax=eax-M32(ecx,168);
M32(edx,0)=eax;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1defba2:;
esi=M32(ecx,84);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1defbbc;}
L1defba9:;
{u32 a=M32(ecx,60),b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1defbbc;}
L1defbae:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=esi;CP(0x1defbb3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1defbc1;}
L1defbb7:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1defbbc:;
eax=0x44u;
L1defbc1:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1defbd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1defbd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,232);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1defc15;}
L1defbe0:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x208u;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=0x3934bd0u;
esp-=4;M32(esp,0)=0x2cu;
CP(0x1defc00)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1defc1e;}
L1defc04:;
ecx=eax;
CP(0x1defc0b)g_esp=esp;eax=f_1def5f0(ecx,0);esp+=4;
M32(esi,232)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1defc28;}
L1defc15:;
esi=M32(esp,0);esp+=4;
ecx=eax;
ebp=M32(esp,0);esp+=4;
g_esp=esp;eax=f_1df0020(ecx,edx);esp+=28;edx=RG(edx);SG(edx);return eax;
L1defc1e:;
M32(esi,232)=0x0u;
L1defc28:;
eax=0x26u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(edx);return eax;
}
u32 f_1defc40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1defc40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=M32(edi,32),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1defcae;}
L1defc53:;
edx=M32(edi,24);
ecx=ebx;
{u32 b=0x4u,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1defc71;}
L1defc5d:;

L1defc60:;
eax=M32(edx,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1defc7a;}
L1defc66:;
edx=edx+0x4u;
esi=esi+0x4u;
{u32 b=0x4u,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1defc60;}
L1defc71:;
{u32 a=ecx,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1defd11;}
L1defc7a:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u8 a=(u8)eax,b=M8(esi,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1defcab;}
L1defc80:;
{u32 a=ecx,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1defd11;}
L1defc89:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,1));
{u8 a=(u8)eax,b=M8(esi,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1defcab;}
L1defc91:;
{u32 a=ecx,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1defd11;}
L1defc96:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,2));
{u8 a=(u8)eax,b=M8(esi,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1defcab;}
L1defc9e:;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1defd11;}
L1defca3:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,3));
{u8 a=(u8)eax,b=M8(esi,3);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1defd11;}
L1defcab:;
esi=M32(ebp,8);
L1defcae:;
eax=M32(edi,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1defcd1;}
L1defcb5:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1defcca)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi,24)=0x0u;
L1defcd1:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x81u;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=0x3934c28u;
esp-=4;M32(esp,0)=ebx;
CP(0x1defcf0)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1defd03;}
L1defcf7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x26u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1defd03:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1defd0b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(edi,32)=ebx;
L1defd11:;
M8(edi,36)=0x1u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1defd20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1defd20:;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,0);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1defda6;}
L1defd2a:;
esp-=4;M32(esp,0)=edi;

L1defd30:;
eax=M32(esi,4);
edi=M32(esi,0);
M32(eax,0)=edi;
ecx=M32(esi,0);
eax=M32(esi,4);
M32(ecx,4)=eax;
eax=M32(esi,20);
M32(esi,4)=esi;
M32(esi,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1defd67;}
L1defd4b:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1defd60)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,20)=0x0u;
L1defd67:;
eax=M32(esi,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1defd8a;}
L1defd6e:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1defd83)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,24)=0x0u;
L1defd8a:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=esi;
CP(0x1defd9f)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=edi;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1defd30;}
L1defda5:;
edi=M32(esp,0);esp+=4;
L1defda6:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=ebx;
CP(0x1defdbb)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1defdc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1defdc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1defe64;}
L1defdd9:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1defe06;}
L1defddd:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1defdf8;}
L1defde1:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1defdf0;}
L1defde5:;
eax=M32(eax,0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1defdf8;}
L1defdeb:;
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1defde5;}
L1defdf0:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1defed2;}
L1defdf8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x3fu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1defe06:;
M32(ebp-0x4u,0)=0x0u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1defdf8;}
L1defe11:;
esi=M32(eax,20);
ecx=edx;
esi=esi-edx;

L1defe20:;
edx=(edx&0xffffff00u)|(u8)(M8(esi+ecx,0));
ecx=(ecx+1);
ebx=(ebx&0xffffff00u)|(u8)(M8(ecx-0x1u,0));
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1defe31;}
L1defe2d:;
{u8 a=(u8)edx,b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1defe20;}
L1defe31:;
esi=M32(ebp,12);
ecx=(u32)(i32)(i8)(u8)ebx;
edx=(u32)(i32)(i8)(u8)edx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1defe4d;}
L1defe3e:;
edx=M32(ebp-0x4u,0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1defed2;}
L1defe49:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x4u,0)=edx;
L1defe4d:;
eax=M32(eax,0);
edx=M32(ebp,8);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1defe11;}
L1defe56:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x3fu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1defe64:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1defe8a;}
L1defe68:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1defdf8;}
L1defe6c:;

L1defe70:;
{u8 a=M8(eax,36),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1defed2;}
L1defe76:;
eax=M32(eax,0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1defe70;}
L1defe7c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x3fu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1defe8a:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1defdf8;}
L1defe92:;
{u8 a=M8(eax,36),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1defebe;}
L1defe98:;
esi=M32(eax,20);
ecx=edx;
esi=esi-edx;

L1defea0:;
edx=(edx&0xffffff00u)|(u8)(M8(esi+ecx,0));
ecx=(ecx+1);
ebx=(ebx&0xffffff00u)|(u8)(M8(ecx-0x1u,0));
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1defeb1;}
L1defead:;
{u8 a=(u8)edx,b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1defea0;}
L1defeb1:;
ecx=(u32)(i32)(i8)(u8)ebx;
edx=(u32)(i32)(i8)(u8)edx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L1defed2;}
L1defebb:;
edx=M32(ebp,8);
L1defebe:;
eax=M32(eax,0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1defe92;}
L1defec4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x3fu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1defed2:;
edx=M32(ebp,16);
ecx=M32(eax,12);
M32(edx,0)=ecx;
ecx=M32(eax,16);
M32(edx,4)=ecx;
ecx=M32(eax,20);
M32(edx,8)=ecx;
ecx=M32(eax,24);
M32(edx,12)=ecx;
ecx=M32(eax,32);
M32(edx,16)=ecx;
ecx=M8(eax,36);
M32(edx,20)=ecx;
{u8 a=M8(eax,36),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1deff03;}
L1defeff:;
M8(eax,36)=0x0u;
L1deff03:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1deff10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1deff10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=M32(ebp,8);
edx=ecx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=edx;
esi=M32(eax,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1deff9a;}
L1deff25:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
L1deff27:;
eax=M32(esi,4);
ecx=M32(esi,0);
M32(ebp-0x8u,0)=ecx;
M32(eax,0)=ecx;
ecx=M32(esi,0);
eax=M32(esi,4);
M32(ecx,4)=eax;
{u8 a=M8(esi,37),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,4)=esi;
M32(esi,0)=esi;
if((fa==fb)){goto L1deff7e;}
L1deff44:;
ebx=M32(edx,0);
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1deff7e;}
L1deff4a:;
ecx=M32(esi,20);

L1deff50:;
edi=M32(ebx,20);
eax=ecx;
edi=edi-ecx;
L1deff57:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi+eax,0));
eax=(eax+1);
edx=(edx&0xffffff00u)|(u8)(M8(eax-0x1u,0));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1deff68;}
L1deff64:;
{u8 a=(u8)ecx,b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1deff57;}
L1deff68:;
eax=(u32)(i32)(i8)(u8)edx;
ecx=(u32)(i32)(i8)(u8)ecx;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1deffa3;}
L1deff72:;
ebx=M32(ebx,0);
edx=M32(ebp-0x4u,0);
ecx=M32(esi,20);
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1deff50;}
L1deff7e:;
eax=M32(edx,4);
M32(esi,4)=eax;
M32(esi,0)=edx;
M32(edx,4)=esi;
eax=M32(esi,4);
M32(eax,0)=esi;
L1deff8e:;
eax=M32(ebp-0x8u,0);
esi=eax;
{u32 a=eax,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1deff27;}
L1deff98:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1deff9a:;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L1deffa3:;
{u32 t=M32(esi,32);esp-=4;M32(esp,0)=t;}
ecx=ebx;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
CP(0x1deffb0)g_esp=esp;eax=f_1defc40(ecx,edx);esp+=12;edx=RG(edx);
eax=M32(esi,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1deffd3;}
L1deffb7:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1deffcc)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,20)=0x0u;
L1deffd3:;
eax=M32(esi,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1defff6;}
L1deffda:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1deffef)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,24)=0x0u;
L1defff6:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=esi;
CP(0x1df000b)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x4u,0);
goto L1deff8e;
}

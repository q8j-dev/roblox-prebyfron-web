#include "web.h"
u32 f_7ee900(u32,u32);
u32 f_bed890(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1d8c690(u32,u32);
u32 f_1d92700(u32,u32);
u32 f_1d92dd0(u32,u32);
u32 f_1d93fc0(u32,u32);
u32 f_1d94020(u32,u32);
u32 f_1d946d0(u32,u32);
u32 f_1d948a0(u32,u32);
u32 f_1d94990(u32,u32);
u32 f_1d9b520(u32,u32);
u32 f_1da3490(u32,u32);
u32 f_1dab480(u32,u32);
u32 f_1daddb0(u32,u32);
u32 f_1dafc60(u32,u32);
u32 f_1dafda0(u32,u32);
u32 f_1dafe00(u32,u32);
u32 f_1db00e0(u32,u32);
u32 f_1db08b0(u32,u32);
u32 f_1db0930(u32,u32);
u32 f_1db0bc0(u32,u32);
u32 f_1db0f20(u32,u32);
u32 f_1db1420(u32,u32);
u32 f_1db1780(u32,u32);
u32 f_1db1840(u32,u32);
u32 f_1db21e0(u32,u32);
u32 f_1db2560(u32,u32);
u32 f_1db2b60(u32,u32);
u32 f_1db2b80(u32,u32);
u32 f_1db2bc0(u32,u32);
u32 f_1db2be0(u32,u32);
u32 f_1db2f90(u32,u32);
u32 f_1db3230(u32,u32);
u32 f_1db3600(u32,u32);
u32 f_1db3ae0(u32,u32);
u32 f_1db3ff0(u32,u32);
u32 f_1db42b0(u32,u32);
u32 f_1db6240(u32,u32);
u32 f_1db67b0(u32,u32);
u32 f_1db6de0(u32,u32);
u32 f_1ddc7d0(u32,u32);
u32 f_1de4670(u32,u32);
u32 f_1de46d0(u32,u32);
u32 f_1df7c70(u32,u32);
u32 f_1df7dc0(u32,u32);
u32 f_1df8360(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_269dbb0(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26b40e5(u32,u32);
u32 f_26bf230(u32,u32);
u32 f_26bfd80(u32,u32);
u32 f_26bfe80(u32,u32);
u32 f_26e29b0(u32,u32);
u32 f_26e2b70(u32,u32);
u32 f_1db0040(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1db0040:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1db005b;}
L1db0048:;
esi=0x432b888u;
L1db004d:;
esp-=4;M32(esp,0)=esi;
lock_init(M32(esp,0));esp+=4;
M32(edi,0)=esi;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1db005b:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x200000u;
esp-=4;M32(esp,0)=0x2d9u;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=0x39310a8u;
esp-=4;M32(esp,0)=0x18u;
CP(0x1db007e)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db004d;}
L1db0084:;
edi=M32(esp,0);esp+=4;
eax=(esi+38);
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1db00e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1db00e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(0x42644b8u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db01d2;}
L1db00f7:;
eax=0;
ecx=0;
esp-=4;M32(esp,0)=ebx;
{u32 q[4];rt_cpuid(eax,ecx,q);eax=q[0];ebx=q[1];ecx=q[2];edx=q[3];}
esi=ebx;
ebx=M32(esp,0);esp+=4;

ebx=(ebp-0x20u);
M32(ebx,0)=eax;
M32(ebx,4)=esi;
M32(ebx,8)=ecx;
M32(ebx,12)=edx;
eax=M32(ebp-0x20u,0);
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1db01c9;}
L1db011f:;
eax=0x1u;
ecx=0;
esp-=4;M32(esp,0)=ebx;
{u32 q[4];rt_cpuid(eax,ecx,q);eax=q[0];ebx=q[1];ecx=q[2];edx=q[3];}
esi=ebx;
ebx=M32(esp,0);esp+=4;

ebx=(ebp-0x20u);
M32(ebx,0)=eax;
M32(ebx,4)=esi;
M32(ebx,8)=ecx;
M32(ebx,12)=edx;
eax=M32(ebp-0x14u,0);
eax=eax&0x6000000u;
{u32 a=eax,b=0x6000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x18u,0);
if((fa!=fb)){goto L1db0157;}
L1db014d:;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
ecx=0x1u;
if(!((i8)fr==0)){edi=ecx;}
L1db0157:;
{u32 a=eax,b=0x1000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db0161;}
L1db015e:;
edi=edi|0x10u;
L1db0161:;
eax=eax&0x18000000u;
{u32 a=eax,b=0x18000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db01c9;}
L1db016d:;
ecx=0;
TRAP(0x1db016f);
L1db01c9:;
edi=edi|0x40u;
M32(0x42644b8u,0)=edi;
L1db01d2:;
edi=edi&0x1u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1db01e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 zf=0;
L1db01e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x78u;
x0=MV(0x2a4f980u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
MV(esp,32)=x0;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db0324;}
L1db0203:;
edx=M32(ebp,12);
x5=(V){0,0,0,0};
x4=MV(0x2a4f990u,0);
ecx=edx;
eax=M32(ebp,8);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db024f;}
L1db021c:;

L1db0220:;
x3=MV(eax,0);
eax=eax+0x10u;
x1=x3;
x3=S_mulps(x3,x3);
x1=S_andps(x1,x0);
x0=x4;
x2=x1;
x2=S_xorps(x2,x4);
x5=S_addps(x5,x3);
x0=S_cmpps(x0,x1,1);
x2=S_andps(x2,x0);
x0=MV(esp,32);
x4=S_xorps(x4,x2);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1db0220;}
L1db024f:;
x0=x4;
x1=x4;
x0=S_shufps(x0,x4,85);
x1=S_maxss(x1,x0);
MV(esp,112)=x4;
x4=S_shufps(x4,x4,170);
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto L1db0270;}
L1db026b:;
x2=x1;
goto L1db0273;
L1db0270:;
x2=x4;
L1db0273:;
x0=v_d(M32(esp,124));
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1db028d;}
L1db027e:;
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto L1db0288;}
L1db0283:;
x2=x1;
goto L1db0290;
L1db0288:;
x2=x4;
goto L1db0290;
L1db028d:;
x2=x0;
L1db0290:;
esi=M32(ebp,20);
x3=v_d(M32(esi,0));
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L1db02c0;}
L1db029c:;
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto L1db02a6;}
L1db02a1:;
x2=x1;
goto L1db02a9;
L1db02a6:;
x2=x4;
L1db02a9:;
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1db02bd;}
L1db02ae:;
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto L1db02b8;}
L1db02b3:;
x3=x1;
goto L1db02c0;
L1db02b8:;
x3=x4;
goto L1db02c0;
L1db02bd:;
x3=x0;
L1db02c0:;
ecx=M32(ebp,24);
x0=x5;
x0=S_shufps(x0,x5,85);
x2=x5;
x2=S_addss(x2,x0);
x0=x5;
x0=S_shufps(x0,x5,170);
x5=S_shufps(x5,x5,255);
x2=S_addss(x2,x0);
x2=S_addss(x2,x5);
x2=S_addss(x2,v_d(M32(ecx,0)));
{u32 b=0x3u,a=edx;u32 r=a&b;edx=r;fr=r;}
if(((i32)fr==0)){goto L1db0316;}
L1db02ed:;
x4=v_d(M32(0x399a940u,0));
L1db02f5:;
x1=v_d(M32(eax,0));
eax=eax+0x4u;
x1=S_andps(x1,x4);
x0=x1;
x1=S_mulss(x1,x1);
x0=S_maxss(x0,x3);
x2=S_addss(x2,x1);
x3=x0;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1db02f5;}
L1db0316:;
M32(ecx,0)=x2[0];
M32(esi,0)=x3[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1db0324:;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db0433;}
L1db032d:;
ecx=M32(ebp,12);
x5=(V){0,0,0,0};
x4=MV(0x2a4f990u,0);
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;zf=((i32)r==0);}
eax=M32(ebp,8);
if(zf){goto L1db0372;}
L1db0343:;
x3=MV(eax,0);
eax=eax+0x10u;
x1=x3;
x3=S_mulps(x3,x3);
x1=S_andps(x1,x0);
x0=x4;
x2=x1;
x2=S_xorps(x2,x4);
x5=S_addps(x5,x3);
x0=S_cmpps(x0,x1,1);
x2=S_andps(x2,x0);
x0=MV(esp,32);
x4=S_xorps(x4,x2);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1db0343;}
L1db0372:;
edx=M32(ebp,20);
x0=x4;
x0=S_shufps(x0,x4,170);
MV(esp,64)=x4;
x7=v_d(M32(edx,0));
x4=S_maxss(x4,x0);
{double a=v_f(x7),b=v_f(x4);da=a;db=b;}
if((da>db)){goto L1db0391;}
L1db038e:;
x7=x4;
L1db0391:;
x0=v_d(M32(esp,68));
x0=S_maxss(x0,v_d(M32(esp,76)));
x6=v_d(M32(edx,4));
{double a=v_f(x6),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L1db03aa;}
L1db03a7:;
x6=x0;
L1db03aa:;
esi=M32(ebp,24);
x0=x5;
x0=S_shufps(x0,x5,170);
x3=x5;
x3=S_shufps(x3,x5,85);
x4=x5;
x5=S_shufps(x5,x5,255);
x4=S_addss(x4,x0);
x3=S_addss(x3,x5);
x4=S_addss(x4,v_d(M32(esi,0)));
x3=S_addss(x3,v_d(M32(esi,4)));
{u32 b=0x1u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L1db041b;}
L1db03d8:;
x5=v_d(M32(0x399a940u,0));
L1db03e0:;
x1=v_d(M32(eax,0));
x2=v_d(M32(eax,4));
x1=S_andps(x1,x5);
x0=x1;
x2=S_andps(x2,x5);
x0=S_maxss(x0,x7);
x1=S_mulss(x1,x1);
eax=eax+0x8u;
x4=S_addss(x4,x1);
x7=x0;
x0=x2;
x2=S_mulss(x2,x2);
x0=S_maxss(x0,x6);
x3=S_addss(x3,x2);
x6=x0;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1db03e0;}
L1db041b:;
M32(edx,0)=x7[0];
M32(edx,4)=x6[0];
M32(esi,0)=x4[0];
M32(esi,4)=x3[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1db0433:;
{u32 a=edi,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db068f;}
L1db043c:;
eax=M32(ebp,20);
x3=(V){0,0,0,0};
ecx=M32(ebp,24);
x4=(V){0,0,0,0};
esi=M32(ebp,12);
edi=esi;
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;zf=((i32)r==0);}
x5=MV(eax,0);
edx=M32(ebp,8);
x2=MV(eax,16);
x7=MV(ecx,0);
x6=MV(ecx,16);
MV(esp,16)=x5;
MV(esp,64)=x2;
MV(esp,80)=x3;
MV(esp,48)=x7;
MV(esp,96)=x6;
MV(esp,112)=x4;
if(zf){goto L1db0542;}
L1db0484:;
x5=MV(edx,0);
x6=MV(edx,16);
x2=x5;
x7=MV(edx,32);
x2=S_andps(x2,x0);
x3=x6;
x5=S_mulps(x5,x5);
edx=edx+0x30u;
x3=S_andps(x3,x0);
x6=S_mulps(x6,x6);
x4=x7;
x1=x2;
x7=S_mulps(x7,x7);
x4=S_andps(x4,x0);
x0=MV(esp,16);
x1=S_xorps(x1,x0);
x0=S_cmpps(x0,x2,1);
x2=MV(esp,64);
x1=S_andps(x1,x0);
x0=MV(esp,16);
x0=S_xorps(x0,x1);
x1=x3;
MV(esp,16)=x0;
x0=x2;
x1=S_xorps(x1,x2);
x7=S_addps(x7,MV(esp,112));
x6=S_addps(x6,MV(esp,96));
x0=S_cmpps(x0,x3,1);
x3=MV(esp,80);
MV(esp,96)=x6;
x1=S_andps(x1,x0);
x0=x3;
x2=S_xorps(x2,x1);
MV(esp,64)=x2;
x1=x4;
x1=S_xorps(x1,x3);
x0=S_cmpps(x0,x4,1);
x4=x7;
MV(esp,112)=x4;
x1=S_andps(x1,x0);
x0=MV(esp,48);
x3=S_xorps(x3,x1);
MV(esp,80)=x3;
x0=S_addps(x0,x5);
MV(esp,48)=x0;
x0=MV(esp,32);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1db0484;}
L1db0538:;
x5=MV(esp,16);
x7=MV(esp,48);
L1db0542:;
x2=S_shufps(x2,x3,78);
x0=x5;
x3=S_shufps(x3,x3,14);
x1=x2;
x1=S_xorps(x1,x5);
x0=S_cmpps(x0,x2,1);
x2=MV(esp,64);
x1=S_andps(x1,x0);
x0=x2;
x1=S_xorps(x1,x5);
x0=S_cmpps(x0,x3,1);
MV(eax,0)=x1;
x1=x3;
x1=S_xorps(x1,x2);
x1=S_andps(x1,x0);
x0=x6;
x0=S_shufps(x0,x4,78);
x1=S_xorps(x1,x2);
x4=S_shufps(x4,x4,14);
x0=S_addps(x0,x7);
M64(eax,16)=v_lo64(x1);
x4=S_addps(x4,x6);
MV(ecx,0)=x0;
M64(ecx,16)=v_lo64(x4);
{u32 b=0x1u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(((i32)fr==0)){goto L1db078b;}
L1db059d:;
x7=v_d(M32(0x399a940u,0));
edx=edx+0x8u;

L1db05b0:;
x1=v_d(M32(edx-0x8u,0));
x2=v_d(M32(edx-0x4u,0));
x1=S_andps(x1,x7);
x3=v_d(M32(edx,0));
x0=x1;
x0=S_maxss(x0,v_d(M32(eax,0)));
x4=v_d(M32(edx,4));
x2=S_andps(x2,x7);
x5=v_d(M32(edx,8));
x3=S_andps(x3,x7);
x6=v_d(M32(edx,12));
x4=S_andps(x4,x7);
x5=S_andps(x5,x7);
x1=S_mulss(x1,x1);
edx=edx+0x18u;
M32(eax,0)=x0[0];
x6=S_andps(x6,x7);
x0=x2;
x2=S_mulss(x2,x2);
x0=S_maxss(x0,v_d(M32(eax,4)));
x1=S_addss(x1,v_d(M32(ecx,0)));
x2=S_addss(x2,v_d(M32(ecx,4)));
M32(eax,4)=x0[0];
x0=x3;
x3=S_mulss(x3,x3);
M32(ecx,0)=x1[0];
M32(ecx,4)=x2[0];
x0=S_maxss(x0,v_d(M32(eax,8)));
x3=S_addss(x3,v_d(M32(ecx,8)));
M32(eax,8)=x0[0];
x0=x4;
x4=S_mulss(x4,x4);
M32(ecx,8)=x3[0];
x0=S_maxss(x0,v_d(M32(eax,12)));
x4=S_addss(x4,v_d(M32(ecx,12)));
M32(eax,12)=x0[0];
x0=x5;
x5=S_mulss(x5,x5);
M32(ecx,12)=x4[0];
x0=S_maxss(x0,v_d(M32(eax,16)));
x5=S_addss(x5,v_d(M32(ecx,16)));
M32(eax,16)=x0[0];
x0=x6;
x6=S_mulss(x6,x6);
M32(ecx,16)=x5[0];
x0=S_maxss(x0,v_d(M32(eax,20)));
x6=S_addss(x6,v_d(M32(ecx,20)));
M32(eax,20)=x0[0];
M32(ecx,20)=x6[0];
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1db05b0;}
L1db0689:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1db068f:;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db073a;}
L1db0698:;
esi=M32(ebp,24);
edx=M32(ebp,20);
ecx=M32(ebp,12);
x1=MV(esi,0);
x2=MV(esi,16);
MV(esp,112)=x1;
MV(esp,96)=x2;
x6=MV(edx,0);
x7=MV(edx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db0726;}
L1db06bd:;
eax=M32(ebp,8);
L1db06c0:;
x4=MV(eax,0);
x5=MV(eax,16);
x2=x4;
x2=S_andps(x2,x0);
x4=S_mulps(x4,x4);
eax=eax+0x20u;
x3=x5;
x1=x2;
x5=S_mulps(x5,x5);
x3=S_andps(x3,x0);
x0=x6;
x1=S_xorps(x1,x6);
x0=S_cmpps(x0,x2,1);
x2=MV(esp,96);
x2=S_addps(x2,x5);
x1=S_andps(x1,x0);
x0=x7;
x6=S_xorps(x6,x1);
x1=x3;
x1=S_xorps(x1,x7);
x0=S_cmpps(x0,x3,1);
MV(esp,96)=x2;
x1=S_andps(x1,x0);
x0=MV(esp,32);
x7=S_xorps(x7,x1);
x1=MV(esp,112);
x1=S_addps(x1,x4);
MV(esp,112)=x1;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1db06c0;}
L1db0726:;
MV(edx,0)=x6;
MV(esi,0)=x1;
MV(edx,16)=x7;
MV(esi,16)=x2;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1db073a:;
edx=M32(ebp,12);
ecx=0;
edx=edx*edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db078b;}
L1db0746:;
esi=M32(ebp,8);
x2=v_d(M32(0x399a940u,0));
L1db0751:;
x1=v_d(M32(esi,0));
esi=esi+0x4u;
eax=M32(ebp,20);
x1=S_andps(x1,x2);
x0=x1;
x1=S_mulss(x1,x1);
x0=S_maxss(x0,v_d(M32(eax+ecx*4,0)));
M32(eax+ecx*4,0)=x0[0];
eax=M32(ebp,24);
x1=S_addss(x1,v_d(M32(eax+ecx*4,0)));
M32(eax+ecx*4,0)=x1[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=ecx;
eax=eax-edi;
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx&eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1db0751;}
L1db078b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1db07a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1db07a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=thread_id();
esi=M32(ebp,8);
edx=M32(esi,288);
M32(esi,264)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db07cd;}
L1db07be:;
ecx=M32(esi,292);
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db07cd;}
L1db07c9:;
M32(edx+ecx*4,12)=eax;
L1db07cd:;
ebx=M32(0x28b621cu,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(esi,284);esp-=4;M32(esp,0)=t;}
M8(esi,268)=0x1u;
eax=sem_release(M32(esp,0),M32(esp,4),M32(esp,8));esp+=12;
ecx=M32(0x3ef7328u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db07f9;}
L1db07f0:;
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1db07f6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1db07f9:;
{u8 a=M8(esi,268),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db086b;}
L1db0802:;
ebx=M32(0x28b62c0u,0);
esp-=4;M32(esp,0)=edi;
edi=M32(0x28b6204u,0);

L1db0810:;
eax=M32(esi,280);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db081f;}
L1db081a:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1db081f:;
{u8 a=M8(esi,268),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db0852;}
L1db0828:;
eax=M32(esi,296);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db083f;}
L1db0832:;
{u32 t=M32(esi,276);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1db083a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
goto L1db0845;
L1db083f:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1db0845)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1db0845:;
eax=M32(esi,272);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db0852;}
L1db084f:;
esp-=4;M32(esp,0)=eax;
time_sleep(M32(esp,0));esp+=4;
L1db0852:;
{u8 a=M8(esi,269),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db0864;}
L1db085b:;
{u8 a=M8(esi,268),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db0810;}
L1db0864:;
ebx=M32(0x28b621cu,0);
edi=M32(esp,0);esp+=4;
L1db086b:;
ecx=M32(esi,288);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db0888;}
L1db0875:;
eax=M32(esi,292);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db0888;}
L1db0880:;
M32(ecx+eax*4,12)=0x0u;
L1db0888:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(esi,284);esp-=4;M32(esp,0)=t;}
eax=sem_release(M32(esp,0),M32(esp,4),M32(esp,8));esp+=12;
eax=M32(0x3ef7320u,0);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db08a2;}
L1db089f:;
ebp=M32(esp,0);esp+=4;
{u32 t=eax;g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
L1db08a2:;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1db08b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1db08b0:;
M32(ecx,0)=0x3930b3cu;
eax=ecx;
M32(ecx,260)=0x0u;
M32(ecx,264)=0x0u;
M8(ecx,268)=0x0u;
M32(ecx,276)=0x0u;
M32(ecx,280)=0x0u;
M32(ecx,284)=0x0u;
M32(ecx,272)=0x0u;
M32(ecx,296)=0x0u;
M32(ecx,292)=0xdu;
M32(ecx,288)=0x0u;
M8(ecx,269)=0x0u;
esp+=4;return eax;
}
u32 f_1db0930(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1db0930:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(ebp,20);
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db0966;}
L1db0946:;
x0=(V){0,0,0,0};
M32(esp,20)=0x20000u;
M64(esp,24)=v_lo64(x0);
esi=0xffff7ffdu;
edx=M32(esp,28);
ebx=M32(esp,24);
goto L1db0985;
L1db0966:;
eax=M32(0x3cf3208u,0);
ebx=M32(eax+ecx*8,48);
edx=M32(eax+ecx*8,52);
esi=M32(eax+ecx*4,152);
eax=M32(eax+ecx*4,204);
M32(esp,20)=eax;
L1db0985:;
eax=M32(ebp,12);
M32(edi,296)=eax;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=0x0u;
M32(edi,276)=eax;
eax=M32(ebp,28);
esp-=4;M32(esp,0)=0xffffu;
M32(edi,272)=eax;
eax=M32(ebp,32);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M32(esp,32)=edx;
M8(edi,268)=0x0u;
M8(edi,269)=0x1u;
M32(edi,292)=ecx;
M32(edi,288)=eax;
eax=sem_new(M32(esp,4),M32(esp,8));esp+=16;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db0bab;}
L1db09da:;
{u8 a=M8(ebp,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,284)=eax;
if((fa==fb)){goto L1db0a05;}
L1db09e6:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=sem_new(M32(esp,4),M32(esp,8));esp+=16;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db0bab;}
L1db09ff:;
M32(edi,280)=eax;
L1db0a05:;
edx=M32(ebp,8);
ecx=(edi+4);
esp-=4;M32(esp,0)=0x100u;
CP(0x1db0a15)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(0x3cf3208u,0);
esp=esp+0x4u;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x280u;
esp-=4;M32(esp,0)=0x39310a8u;
esp-=4;M32(esp,0)=0xcu;
CP(0x1db0a38)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db0a4a;}
L1db0a3c:;
eax=0x26u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=36;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1db0a4a:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1dafff0u;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
ecx=(edi+4);
M32(eax,0)=0x1db07a0u;
esp-=4;M32(esp,0)=0x0u;
M32(eax,8)=ecx;
M32(eax,4)=edi;
SG(ebx);CP(0x1db0a6e)g_esp=esp;eax=f_26b40e5(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ecx=eax;
esp=esp+0x18u;
M32(esp,20)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db0bab;}
L1db0a7f:;
{u32 a=esi,b=0xffff7ffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db0a8c;}
L1db0a87:;
esi=esi|0xffffffffu;
goto L1db0ad3;
L1db0a8c:;
{u32 a=esi,b=0xffff7ffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db0a98;}
L1db0a94:;
esi=0;
goto L1db0ad3;
L1db0a98:;
{u32 a=esi,b=0xffff7ffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db0aa7;}
L1db0aa0:;
esi=0x1u;
goto L1db0ad3;
L1db0aa7:;
{u32 a=esi,b=0xffff7ffbu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db0ab6;}
L1db0aaf:;
esi=0x2u;
goto L1db0ad3;
L1db0ab6:;
{u32 a=esi,b=0xffff7ffau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db0ac5;}
L1db0abe:;
esi=0xfu;
goto L1db0ad3;
L1db0ac5:;
{u32 a=esi,b=0xffff7ff9u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0xfu;
if((fa==fb)){esi=eax;}
L1db0ad3:;
eax=M32(esp,16);
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db0ae3;}
L1db0adc:;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db0afb;}
L1db0ae3:;
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db0aef;}
L1db0ae8:;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db0afb;}
L1db0aef:;
{u32 a=ebx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db0afd;}
L1db0af4:;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db0afd;}
L1db0afb:;
ebx=0;
L1db0afd:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
eax=1;esp+=8;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db0bab;}
L1db0b0d:;
esi=M32(esp,20);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db0b25;}
L1db0b15:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=1;esp+=8;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db0bab;}
L1db0b25:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(edi,284);esp-=4;M32(esp,0)=t;}
M32(edi,260)=esi;
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db0bab;}
L1db0b3e:;
eax=M32(edi,288);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db0b7b;}
L1db0b48:;
ecx=M32(eax+0x110b8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db0ba0;}
L1db0b52:;
{u8 a=M8(eax+0x110bcu,0),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1db0ba0;}
L1db0b5b:;
{u32 t=M32(eax+0x10f98u,0);esp-=4;M32(esp,0)=t;}
edx=(edi+4);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(edi,260);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1db0b70)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=36;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1db0b7b:;
eax=M32(0x3cf3208u,0);
ecx=M32(eax,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db0ba0;}
L1db0b87:;
{u8 a=M8(eax,12),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1db0ba0;}
L1db0b8d:;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=(edi+4);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,260);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=ecx;CP(0x1db0ba0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1db0ba0:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=36;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1db0bab:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1cu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=36;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1db0bc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1db0bc0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u8 a=M8(esi,268),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db0cd9;}
L1db0bd1:;
{u8 a=M8(esi,269),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db0be1;}
L1db0bda:;
M8(esi,268)=0x0u;
L1db0be1:;
eax=M32(esi,280);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db0bfe;}
L1db0beb:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=sem_release(M32(esp,0),M32(esp,4),M32(esp,8));esp+=12;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db0cde;}
L1db0bfe:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,284);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db0cde;}
L1db0c15:;
eax=M32(esi,280);
edi=M32(0x28b61f0u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db0c3a;}
L1db0c25:;
esp-=4;M32(esp,0)=eax;
sync_free(M32(esp,0));eax=1;esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db0cde;}
L1db0c30:;
M32(esi,280)=0x0u;
L1db0c3a:;
{u32 t=M32(esi,284);esp-=4;M32(esp,0)=t;}
sync_free(M32(esp,0));eax=1;esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db0cde;}
L1db0c4a:;
{u32 t=M32(esi,260);esp-=4;M32(esp,0)=t;}
M32(esi,284)=0x0u;
sync_free(M32(esp,0));eax=1;esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db0cde;}
L1db0c60:;
ecx=M32(esi,288);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db0c9a;}
L1db0c6a:;
edx=M32(ecx+0x110b8u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db0cc5;}
L1db0c74:;
{u32 a=M32(ecx+0x110bcu,0),b=0x200u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db0cc5;}
L1db0c80:;
{u32 t=M32(ecx+0x10f98u,0);esp-=4;M32(esp,0)=t;}
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,260);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x200u;
esp-=4;M32(esp,0)=ecx;
{u32 t=edx;CP(0x1db0c98)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1db0cc5;
L1db0c9a:;
eax=M32(0x3cf3208u,0);
ecx=M32(eax,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db0cc5;}
L1db0ca6:;
{u32 a=M32(eax,12),b=0x200u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db0cc5;}
L1db0caf:;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,260);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x200u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=ecx;CP(0x1db0cc5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1db0cc5:;
M32(esi,260)=0x0u;
M32(esi,264)=0x0u;
L1db0cd9:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1db0cde:;
edi=M32(esp,0);esp+=4;
eax=0x1cu;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1db0cf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1db0cf0:;
eax=0x3fu;
esp+=8;g_esp=esp;return eax;
}
u32 f_1db0d00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1db0d00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(ecx,16);
M32(eax,0)=ecx;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_1db0d20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1db0d20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,0)=0x0u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
}
u32 f_1db0d40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1db0d40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
edx=M32(eax,24);
eax=M32(ebp,8);
esi=(eax+24);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,20);esp-=4;M32(esp,0)=t;}
{u32 t=edx;CP(0x1db0d58)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp,12);
edx=M32(esi,0);
esi=M32(esp,0);esp+=4;
M32(ecx,0)=edx;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1db0d70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1db0d70:;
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
M32(esi,0)=0x39311dcu;
if(((i8)fr==0)){goto L1db0da7;}
L1db0d97:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1db0da4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1db0da7:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1db0dc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1db0dc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fad7du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u8 a=M8(edi,312),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db0f00;}
L1db0dee:;
ecx=M32(0x42644c0u,0);
eax=ecx;
edx=M32(0x42644c4u,0);
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L1db0e38;}
L1db0e00:;
eax=M32(0x3ef732cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db0e1e;}
L1db0e09:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x39311c4u;
esp-=4;M32(esp,0)=0x37ac7c8u;
{u32 t=eax;CP(0x1db0e17)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
ecx=eax;
goto L1db0e2c;
L1db0e1e:;
x0=(V){0,0,0,0};
M64(ebp-0x1cu,0)=v_lo64(x0);
edx=M32(ebp-0x18u,0);
ecx=M32(ebp-0x1cu,0);
L1db0e2c:;
M32(0x42644c0u,0)=ecx;
M32(0x42644c4u,0)=edx;
L1db0e38:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x2cu);
CP(0x1db0e42)g_esp=esp;eax=f_1daddb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
eax=M32(edi,336);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db0e5a;}
L1db0e53:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1db0e5a:;
esi=M32(edi,316);
ebx=(edi+316);
ecx=M32(0x28b6214u,0);
M32(edi,328)=esi;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db0ed8;}
L1db0e76:;

L1db0e80:;
eax=M32(esi,0);
M32(edi,332)=eax;
eax=(esi-0x4u);
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&eax;
eax=M32(esi,364);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr<0)){goto L1db0ec8;}
L1db0e9b:;
eax=M32(edi,336);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db0ea8;}
L1db0ea5:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1db0ea8:;
esp-=4;M32(esp,0)=0x0u;
ecx=esi;
CP(0x1db0eb1)g_esp=esp;eax=f_1db1420(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x7=g_x7;
eax=M32(edi,336);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db0ec2;}
L1db0ebb:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1db0ec2:;
ecx=M32(0x28b6214u,0);
L1db0ec8:;
esi=M32(edi,332);
M32(edi,328)=esi;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db0e80;}
L1db0ed8:;
eax=M32(edi,336);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db0ee5;}
L1db0ee2:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1db0ee5:;
M32(ebp-0x4u,0)=0x1u;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
CP(0x1db0efd)g_esp=esp;eax=f_1d8c690(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
L1db0f00:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1db0f20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1db0f20:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edx=M32(esi,4);
ecx=(esi+12);
eax=M32(esi,0);
M32(edx,0)=eax;
edx=M32(esi,0);
eax=M32(esi,4);
M32(edx,4)=eax;
M32(esi,4)=esi;
M32(esi,0)=esi;
M8(esi,312)=0x0u;
CP(0x1db0f47)g_esp=esp;eax=f_1db0bc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u8 a=M8(esi,344),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(0x3cf3208u,0);
if((fa!=fb)){goto L1db0f5d;}
L1db0f56:;
M32(ecx,40)=0x0u;
L1db0f5d:;
edi=M32(esi,336);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db0f95;}
L1db0f67:;
{u32 a=M32(edi,4),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db0f73;}
L1db0f6d:;
eax=thread_id();
L1db0f73:;
esp-=4;M32(esp,0)=edi;
lock_free(M32(esp,0));esp+=4;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=edi;
CP(0x1db0f8f)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(0x3cf3208u,0);
L1db0f95:;
ecx=M32(ecx,324);
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
CP(0x1db0fa4)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1db0fb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L1db0fb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=0x0u;
M32(esi,324)=eax;
eax=M32(ebp,8);
M32(esi,368)=eax;
eax=M32(ebp,12);
M32(esi,16)=eax;
M32(esi,20)=eax;
eax=(esi+44);
M32(esi,356)=0x0u;
M32(esi,28)=0x0u;
M32(esi,24)=0x0u;
M32(esi,344)=0x0u;
M32(esi,412)=0x0u;
M32(esi,416)=0x0u;
M32(esi,316)=0x0u;
M32(esi,332)=0x0u;
M32(esi,336)=0x0u;
M32(esi,340)=0x0u;
M32(esi,328)=0x0u;
M32(esi,312)=0x0u;
M32(esi,320)=0x0u;
M32(esi,404)=0x0u;
M32(esi,408)=0x0u;
M32(esi,352)=0x0u;
M32(esi,300)=0x0u;
M32(esi,304)=0x0u;
M32(esi,308)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(esi,360)=0x0u;
M32(esi,348)=0x0u;
M8(esi,36)=0x0u;
M32(esi,40)=0x3u;
CP(0x1db10b8)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
x0=(V){0,0,0,0};
MV(esi,372)=x0;
eax=0;
MV(esi,388)=x0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1db10e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1db10e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(ebp,20);
ebx=(esi+20);
eax=M32(esi,364);
eax=eax&0xfffffff7u;
M32(esi,344)=edx;
M32(esi,364)=eax;
eax=M32(esi,364);
eax=eax&0xffffffdfu;
M32(esi,332)=0x0u;
M32(esi,336)=0x0u;
M32(esi,340)=0x0u;
M32(esi,328)=0x0u;
M32(esi,312)=0x0u;
M32(esi,320)=0x0u;
M32(esi,404)=0x0u;
M32(esi,352)=0x0u;
M32(esi,364)=eax;
eax=M32(ebp,12);
M32(esi,16)=eax;
eax=eax+edx;
M32(esi,304)=0x0u;
M32(esi,308)=0x0u;
M32(ebx,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db11af;}
L1db1186:;
{u32 a=M32(esi,300),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db11af;}
L1db118f:;
{u8 a=M8(ecx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=ecx;
if((fa==fb)){goto L1db119c;}
L1db1196:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db1196;}
L1db119c:;
eax=eax-ecx;
M32(esi,304)=eax;
CP(0x1db11a9)g_esp=esp;eax=f_1dafda0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,300)=eax;
L1db11af:;
eax=M32(esi,324);
M32(esi,316)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db11d7;}
L1db11bf:;
{u32 a=M32(esi,412),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db11d7;}
L1db11c8:;
ecx=esi;
CP(0x1db11cf)g_esp=esp;eax=f_1db21e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db12bd;}
L1db11d7:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,16);CP(0x1db11e4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db125b;}
L1db11eb:;
ecx=M32(esi,300);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db121e;}
L1db11f5:;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x3cf3208u,0);
ecx=M32(ecx,324);
CP(0x1db120a)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,300)=0x0u;
M32(esi,304)=0x0u;
L1db121e:;
eax=M32(esi,416);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db1251;}
L1db1228:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1db123d)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,416)=0x0u;
M32(esi,412)=0x0u;
L1db1251:;
eax=M32(ebp,16);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
L1db125b:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db127b;}
L1db125f:;
eax=M32(esi,364);
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1db127b;}
L1db1269:;
esp-=4;M32(esp,0)=0x100u;
ecx=(esi+44);
edx=edi;
CP(0x1db1278)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1db127b:;
eax=M32(esi,368);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db129b;}
L1db1285:;
ecx=M32(eax+0x110a8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db129b;}
L1db128f:;
eax=(esi+24);
esp-=4;M32(esp,0)=eax;
eax=(esi+28);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=ecx;CP(0x1db129b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1db129b:;
eax=M32(esi,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db12a7;}
L1db12a2:;
eax=M32(ebx,0);
M32(esi,16)=eax;
L1db12a7:;
edx=M32(esi,344);
eax=eax+edx;
ecx=M32(ebx,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1db12ba;}
L1db12b5:;
ecx=ecx-edx;
M32(esi,16)=ecx;
L1db12ba:;
eax=0;
edi=M32(esp,0);esp+=4;
L1db12bd:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
}
u32 f_1db12d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1db12d0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edx=M32(esi,0);
eax=(esi+372);
esp-=4;M32(esp,0)=eax;
M8(esi,36)=0x1u;
{u32 t=M32(edx,32);CP(0x1db12e4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,364);
{u8 a=(u8)eax,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1db130d;}
L1db12ee:;
{u32 a=M32(esi,360),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db130d;}
L1db12f7:;
edi=M32(0x28b62c0u,0);

L1db1300:;
esp-=4;M32(esp,0)=0xau;
time_sleep(M32(esp,0));esp+=4;
{u32 a=M32(esi,360),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db1300;}
L1db130d:;
eax=M32(esi,356);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db138a;}
L1db1317:;
eax=M32(eax,336);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db1328;}
L1db1321:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1db1328:;
ecx=M32(esi,356);
edx=(esi+4);
{u32 a=edx,b=M32(ecx,332);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db1341;}
L1db1339:;
eax=M32(edx,0);
M32(ecx,332)=eax;
L1db1341:;
ecx=M32(edx,4);
eax=M32(edx,0);
M32(ecx,0)=eax;
ecx=M32(edx,0);
eax=M32(edx,4);
M32(ecx,4)=eax;
M32(edx,4)=edx;
M32(edx,0)=edx;
eax=M32(esi,356);
eax=M32(eax,336);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db136c;}
L1db1365:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1db136c:;
ecx=M32(esi,356);
{u8 a=M8(ecx,344),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db1380;}
L1db137b:;
CP(0x1db1380)g_esp=esp;eax=f_1db0f20(ecx,0);esp+=4;edx=RG(edx);
L1db1380:;
M32(esi,356)=0x0u;
L1db138a:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,20);CP(0x1db1391)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,368);
edi=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db13af;}
L1db139d:;
ecx=M32(ecx+0x110acu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db13af;}
L1db13a7:;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
{u32 t=ecx;CP(0x1db13af)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1db13af:;
eax=M32(esi,300);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db13e2;}
L1db13b9:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1db13ce)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,300)=0x0u;
M32(esi,304)=0x0u;
L1db13e2:;
eax=M32(esi,416);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db1415;}
L1db13ec:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1db1401)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,416)=0x0u;
M32(esi,412)=0x0u;
L1db1415:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1db1420(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1db1420:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=0;
{u32 a=M32(esi,408),b=0x2eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db1764;}
L1db143d:;
edx=M32(ebp,8);
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1db1450;}
L1db1444:;
{u32 a=M32(esi,360),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db1764;}
L1db1450:;
ecx=M32(esi,412);
ecx=ecx+M32(esi,328);
eax=M32(esi,320);
ecx=ecx+eax;
ebx=M32(esi,324);
ebx=ebx-eax;
M32(esp,12)=ecx;
eax=M32(esi,364);
ebx=ebx-M32(esi,404);
eax=eax|0x10u;
ecx=M32(esi,404);
{u32 t=(esp+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
M32(esp,20)=edi;
M32(esi,364)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db16dc;}
L1db149b:;

L1db14a0:;
eax=M32(esi,408);
ecx=0;
M32(esp,16)=ecx;
{u32 a=eax,b=0x2eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db15e4;}
L1db14b5:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db14cb;}
L1db14b9:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db14cb;}
L1db14be:;
edi=eax;
M32(esi,408)=ecx;
goto L1db15e8;
L1db14cb:;
edx=M32(esi,396);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db14f2;}
L1db14d5:;
{u32 t=(esi+404),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=edx;
M32(esp,16)=ecx;
edi=eax;
M32(esi,408)=0x0u;
goto L1db15da;
L1db14f2:;
{u8 a=M8(ebp,8),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db1503;}
L1db14f7:;
edx=M32(esi,336);
edx=edx+M32(esp,20);
goto L1db1509;
L1db1503:;
edx=M32(esi,340);
L1db1509:;
{u32 a=M32(esi,16),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db152c;}
L1db150f:;
edi=M32(esi,344);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1db152c;}
L1db1519:;
eax=edx;
eax=eax-edi;
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db152c;}
L1db1522:;
edi=0x10u;
goto L1db15e8;
L1db152c:;
eax=M32(esp,12);
M32(esi,392)=eax;
eax=M32(esi,364);
M32(esi,396)=ecx;
M32(esi,372)=esi;
M32(esi,376)=edx;
{u32 a=eax,b=0x1000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db155c;}
L1db1555:;
eax=0x64u;
goto L1db1569;
L1db155c:;
ecx=0;
eax=0x32u;
{u8 a=M8(ebp,8),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=ecx;}
L1db1569:;
edi=M32(esi,368);
M32(esi,384)=eax;
M32(esi,388)=0x0u;
M32(esi,408)=0x0u;
M32(esi,380)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db15af;}
L1db1593:;
ecx=M32(esi,40);
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db15af;}
L1db159b:;
esp-=4;M32(esp,0)=ecx;
eax=ebx;
ecx=ecx+0x21e5u;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=(edi+ecx*8);
CP(0x1db15af)g_esp=esp;eax=f_7ee900(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
L1db15af:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(esi,0);
ecx=(esp+20);
esp-=4;M32(esp,0)=ecx;
ecx=(esi+372);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,36);CP(0x1db15c5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
{u32 a=edi,b=0x2eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db15d6;}
L1db15cc:;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db1764;}
L1db15d6:;
ecx=M32(esp,16);
L1db15da:;
M32(esi,396)=0x0u;
L1db15e4:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db1605;}
L1db15e8:;
{u32 a=M32(esi,16),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=ecx;
if((fa!=fb)){goto L1db1605;}
L1db15f0:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db1605;}
L1db15f5:;
eax=M32(esi,340);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db1605;}
L1db15ff:;
M32(esi,20)=eax;
M32(esi,16)=eax;
L1db1605:;
eax=M32(esi,368);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db162c;}
L1db160f:;
eax=M32(eax+0x110b0u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db162c;}
L1db1619:;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1db1628)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esp,16);
L1db162c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db16d9;}
L1db1634:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1db16d9;}
L1db163c:;
{u32 t=(esi+340),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=ebx-ecx;
eax=M32(esi,340);
{u32 t=(esp+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+20),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=0;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(esi,332);
x1=S_cvtpd2ps(x1,x0);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(esi,316);
x0=S_cvtpd2ps(x0,x0);
x1=S_subss(x1,x0);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
x1=S_mulss(x1,v_d(M32(0x3990bd0u,0)));
eax=S_tt(v_f(x1));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){eax=ecx;}
M32(esi,348)=eax;
{u8 a=M8(esi,36),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db16d6;}
L1db16cc:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db14a0;}
L1db16d4:;
goto L1db16d9;
L1db16d6:;
M8(esi,36)=(u8)ecx;
L1db16d9:;
edx=M32(ebp,8);
L1db16dc:;
{u32 a=M32(esi,328),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi,364);
if((fa!=fb)){goto L1db16f2;}
L1db16eb:;
eax=eax|0x100u;
goto L1db16f7;
L1db16f2:;
eax=eax|0x200u;
L1db16f7:;
M32(esi,364)=eax;
eax=M32(esi,324);
{u32 t=(esi+328),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,328);
{u32 a=eax,b=M32(esi,316);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,320)=0x0u;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
M32(esi,404)=0x0u;
{u32 t=(esi+328),b=eax;M32(t,0)=(u32)(M32(t,0)&b);}
eax=M32(esi,364);
eax=eax&0xffffef6fu;
M32(esi,352)=edi;
M32(esi,364)=eax;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1db1759;}
L1db174c:;
eax=M32(esi,360);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esi,360)=eax;
L1db1759:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1db1764:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x2eu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1db1780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1db1780:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,364);
{u8 a=(u8)eax,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1db17ad;}
L1db178f:;
{u32 a=M32(esi,360),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db17ad;}
L1db1798:;
edi=M32(0x28b62c0u,0);

L1db17a0:;
esp-=4;M32(esp,0)=0xau;
time_sleep(M32(esp,0));esp+=4;
{u32 a=M32(esi,360),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db17a0;}
L1db17ad:;
ebx=M32(esi,332);
edx=0;
eax=ebx;
M32(esi,328)=0x0u;
{u32 d=M32(esi,316);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1db17c1);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=M32(esi,364);
ecx=esi;
ebx=ebx-edx;
M32(esi,312)=edx;
eax=eax&0xfffffeffu;
M32(esi,336)=ebx;
M32(esi,340)=ebx;
M32(esi,320)=0x0u;
M32(esi,404)=0x0u;
M32(esi,364)=eax;
eax=M32(esi,364);
eax=eax&0xfffffdffu;
M32(esi,364)=eax;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax,28);CP(0x1db1819)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
eax=M32(esi,368);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db1838;}
L1db1825:;
eax=M32(eax+0x110b4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db1838;}
L1db182f:;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1db1838)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1db1838:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1db1840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1db1840:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,352);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db185d;}
L1db184f:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db185d;}
L1db1854:;
{u32 a=eax,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db1b31;}
L1db185d:;
ecx=M32(esi,332);
{u32 a=M32(esi,336),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db194d;}
L1db186f:;
eax=M32(esi,316);
{u32 a=eax,b=M32(esi,324);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1db18a4;}
L1db187d:;
eax=M32(esi,364);
{u32 a=eax,b=0x280u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db18a4;}
L1db188a:;
eax=M32(esi,336);
eax=eax-M32(esi,324);
ecx=M32(esi,332);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db1953;}
L1db18a4:;
eax=M32(esi,340);
x0=(V){0,0,0,0};
edx=M32(esi,332);
x0=S_cvtsi2sd(x0,(i32)eax);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x1=S_cvtpd2ps(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)edx);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(esi,316);
x0=S_cvtpd2ps(x0,x0);
x1=S_subss(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)eax);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
x1=S_mulss(x1,v_d(M32(0x3990bd0u,0)));
eax=S_tt(v_f(x1));
M32(esi,348)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1db1924;}
L1db191b:;
{u32 a=M32(esi,320),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db192e;}
L1db1924:;
M32(esi,348)=0x0u;
L1db192e:;
eax=M32(esi,336);
ecx=M32(esi,324);
eax=eax-edx;
{u32 a=eax;u32 r=a-1;eax=r;}
edx=0;
eax=eax+ecx;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1db1941);eax=(u32)(n/d);edx=(u32)(n%d);}
ecx=M32(esi,332);
ebx=eax;
goto L1db1956;
L1db194d:;
ecx=M32(esi,332);
L1db1953:;
ebx=ebx|0xffffffffu;
L1db1956:;
eax=M32(esi,320);
edi=M32(0x28b62c0u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db198e;}
L1db1966:;
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1db1977;}
L1db196b:;
M32(esi,320)=0x0u;
goto L1db1993;
L1db1977:;
ebx=ebx|0xffffffffu;
M32(esi,340)=eax;
ecx=ecx-M32(esi,312);
M32(esi,336)=ecx;
goto L1db1993;
L1db198e:;
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db19d1;}
L1db1993:;
eax=M32(esi,364);
{u8 a=(u8)eax,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1db19d1;}
L1db199d:;
eax=M32(esi,364);
eax=eax|0x20u;
M32(esi,364)=eax;
{u32 a=M32(esi,360),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db19c2;}
L1db19b5:;
esp-=4;M32(esp,0)=0xau;
time_sleep(M32(esp,0));esp+=4;
{u32 a=M32(esi,360),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db19b5;}
L1db19c2:;
eax=M32(esi,364);
eax=eax&0xffffffdfu;
M32(esi,364)=eax;
L1db19d1:;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db1a3b;}
L1db19d6:;
eax=M32(esi,316);
{u32 a=eax,b=M32(esi,324);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1db1a3b;}
L1db19e4:;
{u32 a=M32(esi,360),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db19fd;}
L1db19ed:;

L1db19f0:;
esp-=4;M32(esp,0)=0xau;
time_sleep(M32(esp,0));esp+=4;
{u32 a=M32(esi,360),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db19f0;}
L1db19fd:;
eax=M32(esi,364);
eax=eax|0x90u;
M32(esi,364)=eax;
eax=M32(esi,360);
ecx=M32(esi,336);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,360)=eax;
eax=M32(esi,324);
eax=eax+ecx;
M32(esi,340)=ecx;
M32(esi,336)=eax;
L1db1a35:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1db1a3b:;
eax=M32(esi,316);
ecx=M32(esi,324);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1db1a52;}
L1db1a4b:;
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db1a35;}
L1db1a50:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
L1db1a52:;
if((fa!=fb)){goto L1db1a59;}
L1db1a54:;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db1a35;}
L1db1a59:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db1a76;}
L1db1a5d:;
eax=M32(esi,364);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1db1a76;}
L1db1a67:;
ecx=esi;
CP(0x1db1a6e)g_esp=esp;eax=f_1db1780(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db1b31;}
L1db1a76:;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
CP(0x1db1a7f)g_esp=esp;eax=f_1db1420(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x7=g_x7;
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db1aa8;}
L1db1a85:;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db1aa8;}
L1db1a8a:;
{u32 a=edx,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db1b2f;}
L1db1a93:;
eax=M32(esi,364);
eax=eax|0x20u;
M32(esi,364)=eax;
eax=edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1db1aa8:;
eax=M32(esi,364);
ecx=M32(esi,324);
eax=eax&0xffffffdfu;
M32(esi,364)=eax;
{u32 a=M32(esi,316),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db1ad6;}
L1db1ac5:;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db1ad6;}
L1db1aca:;
{u32 a=M32(esi,16),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db1ad6;}
L1db1ad0:;
eax=edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1db1ad6:;
eax=M32(esi,336);
M32(esi,340)=eax;
eax=eax+ecx;
M32(esi,336)=eax;
{u32 a=M32(esi,312),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db1b2f;}
L1db1af2:;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
CP(0x1db1afb)g_esp=esp;eax=f_1db1420(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x7=g_x7;
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db1b06;}
L1db1b01:;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db1a8a;}
L1db1b06:;
eax=M32(esi,364);
ecx=M32(esi,336);
eax=eax&0xffffffdfu;
M32(esi,364)=eax;
eax=M32(esi,324);
eax=eax+ecx;
M32(esi,340)=ecx;
M32(esi,336)=eax;
L1db1b2f:;
eax=edx;
L1db1b31:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1db1b40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L1db1b40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
eax=M32(ebp,16);
edx=0;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
M32(esp,16)=edx;
ecx=M32(ebp,12);
edi=0;
M32(esp,36)=esi;
M32(esp,20)=edi;
M32(esp,32)=ecx;
M8(esp,15)=(u8)edx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db2073;}
L1db1b77:;
eax=eax*ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1db2073;}
L1db1b82:;
{u32 a=M32(esi,16),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=eax;
M8(esi,36)=(u8)edx;
M32(ebp,12)=eax;
M32(esp,24)=ecx;
if((fa==fb)){goto L1db1bde;}
L1db1b94:;
ecx=M32(esi,344);
edi=edx;
ecx=ecx+M32(esi,16);
M32(esp,28)=ecx;
ecx=eax;
eax=eax+M32(esi,332);
M32(esp,24)=ecx;
{u32 a=eax,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1db1bde;}
L1db1bb5:;
ecx=M32(esi,332);
{u32 a=ecx,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1db1d53;}
L1db1bc5:;
eax=M32(esi,344);
eax=eax-ecx;
M8(esp,15)=0x1u;
ecx=M32(esi,16);
ecx=ecx+eax;
M32(esp,24)=ecx;
M32(ebp,12)=ecx;
L1db1bde:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db1e26;}
L1db1be6:;
eax=M32(esi,324);
M32(ebp,12)=ecx;
{u32 a=eax,b=M32(esi,316);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db1d61;}
L1db1bfb:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1db1d61;}
L1db1c03:;
{u32 a=M32(esi,312),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db1d61;}
L1db1c10:;
eax=M32(esi,364);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1db1d61;}
L1db1c1e:;
{u32 a=M32(esi,324),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db1c5b;}
L1db1c27:;
eax=M32(esi,332);
{u32 a=eax,b=M32(esi,336);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db1c44;}
L1db1c35:;
ecx=esi;
CP(0x1db1c3c)g_esp=esp;eax=f_1db1780(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db2078;}
L1db1c44:;
eax=M32(ebp,12);
edx=0;
ecx=M32(esi,324);
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1db1c4f);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=M32(esp,16);
eax=eax*ecx;
M32(ebp,12)=eax;
L1db1c5b:;
eax=M32(esi,336);
ebx=ebx+edx;
M32(esi,376)=eax;
eax=M32(esi,364);
edi=M32(esi,368);
eax=eax&0x1000u;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
M32(esi,392)=ebx;
M32(esi,396)=0x0u;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
M32(esi,372)=esi;
eax=eax&0x64u;
M32(esi,384)=eax;
eax=M32(ebp,12);
M32(esi,380)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db1cc4;}
L1db1caa:;
ecx=M32(esi,40);
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db1cc4;}
L1db1cb2:;
esp-=4;M32(esp,0)=ecx;
edx=(u32)((i32)eax>>31);
ecx=ecx+0x21e5u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=(edi+ecx*8);
CP(0x1db1cc4)g_esp=esp;eax=f_7ee900(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
L1db1cc4:;
eax=M32(esi,0);
ecx=(ebp+12);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
ecx=(esi+372);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,36);CP(0x1db1cd8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,364);
edi=eax;
ecx=ecx&0xffffffefu;
M32(esi,396)=0x0u;
M32(esi,364)=ecx;
ecx=M32(esi,368);
M32(esp,20)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db1d19;}
L1db1d01:;
ecx=M32(ecx+0x110b0u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db1d19;}
L1db1d0b:;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
{u32 t=ecx;CP(0x1db1d19)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1db1d19:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db1d26;}
L1db1d1d:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db2068;}
L1db1d26:;
eax=M32(esi,336);
ebx=M32(ebp,12);
M32(esi,340)=eax;
eax=eax+ebx;
M32(esi,336)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db1e16;}
L1db1d45:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db1e1f;}
L1db1d4e:;
goto L1db1df4;
L1db1d53:;
eax=0xdu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1db1d61:;
ecx=esi;
CP(0x1db1d68)g_esp=esp;eax=f_1db1840(ecx,edx);esp+=4;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
M32(esp,20)=edi;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db1d95;}
L1db1d73:;
eax=M32(esi,324);
{u32 a=eax,b=M32(esi,316);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db1d8b;}
L1db1d81:;
{u32 a=M32(esi,16),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db1e22;}
L1db1d8b:;
M32(esp,20)=0x0u;
goto L1db1d9d;
L1db1d95:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db1e22;}
L1db1d9d:;
edi=M32(esi,312);
edx=0;
ecx=M32(esi,324);
eax=edi;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1db1dad);eax=(u32)(n/d);edx=(u32)(n%d);}
ebx=M32(ebp,12);
eax=M32(esi,412);
ecx=ecx-edx;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ebx=ecx;}
eax=eax+edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
eax=M32(esp,24);
eax=eax+M32(ebp,8);
esp-=4;M32(esp,0)=eax;
M32(ebp,12)=ebx;
CP(0x1db1dd3)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=(esi+312),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0xcu;
eax=M32(esi,312);
{u32 a=eax,b=M32(esi,316);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(esp,20);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 t=(esi+312),b=eax;M32(t,0)=(u32)(M32(t,0)&b);}
L1db1df4:;
ecx=M32(esp,24);
edx=M32(esp,16);
ecx=ecx-ebx;
{u32 t=(esi+332),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx+ebx;
ebx=M32(ebp,8);
M32(esp,24)=ecx;
M32(esp,16)=edx;
goto L1db1bde;
L1db1e16:;
edi=0x10u;
M32(esp,20)=edi;
L1db1e1f:;
ebx=M32(ebp,8);
L1db1e22:;
edx=M32(esp,16);
L1db1e26:;
eax=M32(esp,32);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db1e55;}
L1db1e2f:;
eax=M32(esi,364);
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1db1eb7;}
L1db1e39:;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;zf=((i32)r==0);}
ecx=0x0u;
if(zf){goto L1db1eb7;}
L1db1e42:;
eax=(eax&0xffff0000u)|(u16)(M16(ebx+ecx*2,0));
{u32 n=8;u16 a=(u16)eax;u16 r=(u16)(((u32)a<<(n&15))|((u32)a>>((16-(n&15))&15)));eax=(eax&0xffff0000u)|(u16)(r);}
M16(ebx+ecx*2,0)=(u16)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db1e42;}
L1db1e53:;
goto L1db1eb7;
L1db1e55:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db1eb7;}
L1db1e5a:;
eax=M32(esi,364);
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1db1eb7;}
L1db1e64:;
eax=edx;
ebx=0;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(esp,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db1eb7;}
L1db1e73:;
esi=M32(ebp,8);
edi=eax;

L1db1e80:;
ecx=M32(esi+ebx*4,0);
edx=ecx;
edx=edx&0xff0000u;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx&0xff00u;
eax=eax|ecx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
M32(esi+ebx*4,0)=edx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db1e80;}
L1db1eaf:;
esi=M32(esp,36);
edi=M32(esp,20);
L1db1eb7:;
{u32 a=M32(esi,304),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db203e;}
L1db1ec4:;
eax=M32(esi,364);
ebx=0;
{u32 a=eax,b=0x400u;u32 r=a&b;(void)r;fr=r;}
M32(esp,24)=ebx;
eax=M32(esp,16);
if(((i32)fr==0)){goto L1db1f85;}
L1db1edf:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db2042;}
L1db1ee7:;
edi=eax;

L1db1ef0:;
ecx=M32(esi,308);
eax=M32(esi,300);
edx=(edx&0xffffff00u)|(u8)(M8(ecx+eax,0));
ecx=M32(ebp,8);
edx=(edx&0xffffff00u)|(u8)((u8)edx^M8(ebx+ecx,0));
ebx=(ebx&0xffffff00u)|(u8)((u8)edx);
eax=(eax&0xffffff00u)|(u8)((u8)edx);
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0x40u);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx|(u8)eax);
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
{u32 n=2;u8 a=(u8)ebx;u8 r=(u8)((u32)a>>n);ebx=(ebx&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)edx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x20u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x2u);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx|(u8)eax);
eax=(eax&0xffffff00u)|(u8)((u8)edx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x10u);
{u32 n=2;u8 a=(u8)ebx;u8 r=(u8)((u32)a>>n);ebx=(ebx&0xffffff00u)|(u8)(r);}
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx|(u8)eax);
eax=(eax&0xffffff00u)|(u8)((u8)edx);
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
{u32 n=1;u8 a=(u8)ebx;u8 r=(u8)((u32)a>>n);ebx=(ebx&0xffffff00u)|(u8)(r);}
{u32 n=2;u8 a=(u8)ecx;u8 r=(u8)((u32)a<<n);ecx=(ecx&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)edx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x4u);
edx=(edx&0xffffff00u)|(u8)((u8)edx&0x8u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
eax=M32(ebp,8);
{u32 n=2;u8 a=(u8)ecx;u8 r=(u8)((u32)a<<n);ecx=(ecx&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)edx);
edx=0;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+(u8)ecx);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx|(u8)ecx);
ecx=M32(esp,24);
M8(ecx+eax,0)=(u8)ebx;
{u32 t=(esi+308);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi,308);
ecx=eax;
{u32 a=eax,b=M32(esi,304);u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(esp,24);
if(((i32)fa>=(i32)fb)){ecx=edx;}
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(esi,308)=ecx;
M32(esp,24)=ebx;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db1ef0;}
L1db1f80:;
goto L1db203a;
L1db1f85:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db2042;}
L1db1f8d:;
edi=M32(esp,16);
edx=M32(ebp,8);


L1db1fa0:;
edx=(edx&0xffffff00u)|(u8)(M8(ebx+edx,0));
ebx=(ebx&0xffffff00u)|(u8)((u8)edx);
M32(esp,36)=0x0u;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0x40u);
eax=(eax&0xffffff00u)|(u8)((u8)edx);
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx|(u8)eax);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x2u);
{u32 n=2;u8 a=(u8)ebx;u8 r=(u8)((u32)a>>n);ebx=(ebx&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)edx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x20u);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx|(u8)eax);
eax=(eax&0xffffff00u)|(u8)((u8)edx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x10u);
{u32 n=2;u8 a=(u8)ebx;u8 r=(u8)((u32)a>>n);ebx=(ebx&0xffffff00u)|(u8)(r);}
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx|(u8)eax);
eax=(eax&0xffffff00u)|(u8)((u8)edx);
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
{u32 n=1;u8 a=(u8)ebx;u8 r=(u8)((u32)a>>n);ebx=(ebx&0xffffff00u)|(u8)(r);}
{u32 n=2;u8 a=(u8)ecx;u8 r=(u8)((u32)a<<n);ecx=(ecx&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)edx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x4u);
edx=(edx&0xffffff00u)|(u8)((u8)edx&0x8u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
eax=M32(esp,24);
{u32 n=2;u8 a=(u8)ecx;u8 r=(u8)((u32)a<<n);ecx=(ecx&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)edx);
edx=M32(ebp,8);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+(u8)ecx);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx|(u8)ecx);
M8(eax+edx,0)=(u8)ebx;
ecx=M32(esi,308);
eax=M32(esi,300);
eax=(eax&0xffffff00u)|(u8)(M8(ecx+eax,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)ebx);
ebx=M32(esp,24);
M8(ebx+edx,0)=(u8)eax;
{u32 t=(esi+308);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi,308);
ecx=eax;
{u32 a=eax,b=M32(esi,304);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){ecx=M32(esp,36);}
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(esi,308)=ecx;
M32(esp,24)=ebx;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db1fa0;}
L1db203a:;
edi=M32(esp,20);
L1db203e:;
eax=M32(esp,16);
L1db2042:;
ecx=M32(esp,32);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db204e;}
L1db204a:;
edx=0;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1db204c);eax=(u32)(n/d);edx=(u32)(n%d);}
L1db204e:;
ecx=M32(ebp,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db2057;}
L1db2055:;
M32(ecx,0)=eax;
L1db2057:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db2068;}
L1db205b:;
{u8 a=M8(esp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=0x10u;
if((fa!=fb)){edi=eax;}
L1db2068:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1db2073:;
eax=0x1fu;
L1db2078:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1db2090(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1db2090:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=0;
edi=0;
esi=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db20b7;}
L1db20a3:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db20b7;}
L1db20a8:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db20b7;}
L1db20ad:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(ebx+31);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1db20b7:;
ecx=M32(ebp,8);
M8(esi,36)=(u8)ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db20c9;}
L1db20c1:;
edi=M32(esi,344);
goto L1db20e4;
L1db20c9:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db20d6;}
L1db20ce:;
edi=M32(esi,332);
goto L1db20e4;
L1db20d6:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db20e6;}
L1db20db:;
edi=M32(esi,344);
edi=edi+M32(esi,16);
L1db20e4:;
edi=edi+ecx;
L1db20e6:;
edx=M32(esi,16);
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db2101;}
L1db20ee:;
eax=M32(esi,344);
eax=eax+edx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1db2101;}
L1db20fa:;
edi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){edi=eax;}
L1db2101:;
{u32 a=M32(esi,336),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db211b;}
L1db2109:;
eax=M32(esi,364);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1db211b;}
L1db2113:;
{u32 a=edi,b=M32(esi,324);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1db2156;}
L1db211b:;
eax=M32(esi,324);
{u32 a=eax,b=M32(esi,316);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db2162;}
L1db2129:;
eax=M32(esi,364);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1db2162;}
L1db2133:;
ecx=M32(esi,336);
edx=M32(esi,324);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db2162;}
L1db2143:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db214f;}
L1db2147:;
eax=ecx;
eax=eax-edx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db2156;}
L1db214f:;
eax=(edx+ecx);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db2162;}
L1db2156:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xeu;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1db2162:;
ecx=M32(esi,304);
M32(esi,332)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db2184;}
L1db2172:;
eax=edi;
edx=0;
eax=eax-M32(esi,344);
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1db217c);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(esi,308)=edx;
L1db2184:;
ecx=M32(esi,316);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db21a3;}
L1db218e:;
eax=edi;
edx=0;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1db2192);eax=(u32)(n/d);edx=(u32)(n%d);}
edi=M32(esp,0);esp+=4;
M32(esi,312)=edx;
eax=ebx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1db21a3:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=edi;
M32(esi,336)=edi;
M32(esi,340)=edi;
{u32 t=M32(eax,28);CP(0x1db21b7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,368);
ebx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db21d6;}
L1db21c3:;
ecx=M32(ecx+0x110b4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db21d6;}
L1db21cd:;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
{u32 t=ecx;CP(0x1db21d6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1db21d6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1db21e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1db21e0:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x6ebu;
eax=M32(esi,316);
edi=M32(esi,416);
{u32 a=eax;u32 r=a+1;eax=r;}
ebx=M32(esi,412);
esp-=4;M32(esp,0)=0x3931158u;
esp-=4;M32(esp,0)=eax;
CP(0x1db2217)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,416)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db222a;}
L1db2221:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x26u;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1db222a:;
M32(esi,412)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db2244;}
L1db2234:;
{u32 t=M32(esi,316);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1db2241)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1db2244:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db225d;}
L1db2248:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=edi;
CP(0x1db225d)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1db225d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1db2270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1db2270:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(edi,324);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db2509;}
L1db2287:;
edx=0x800u;
ebx=M32(edi,316);
{u32 a=M32(ebp,8),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=ecx;
esi=M32(ebp,12);
if((ca>=cb)){edx=M32(ebp,8);}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(edi,320)=ecx;
M32(edi,328)=0x0u;
if((ca>=cb)){eax=edx;}
edx=0;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1db22b5);eax=(u32)(n/d);edx=(u32)(n%d);}
esp-=4;M32(esp,0)=0x1u;
eax=eax*ecx;
M32(edi,324)=eax;
M32(edi,336)=eax;
M32(edi,340)=eax;
eax=eax+eax;
M32(edi,316)=eax;
ecx=(eax+1);
eax=M32(0x3cf3208u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db23f7;}
L1db22e6:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x732u;
esp-=4;M32(esp,0)=0x3931158u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,324);
CP(0x1db22fe)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi,416)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db2421;}
L1db230c:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1db2314)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1db2317:;
ecx=M32(0x3cf3208u,0);
eax=M32(edi,416);
M32(edi,412)=eax;
eax=(ecx+28);
esi=M32(eax,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db2345;}
L1db2332:;
{u32 a=M32(esi,340),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db24ad;}
L1db233f:;
esi=M32(esi,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db2332;}
L1db2345:;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x118u;
esp-=4;M32(esp,0)=0x3931158u;
esp-=4;M32(esp,0)=0x15cu;
CP(0x1db2363)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db2513;}
L1db236d:;
ecx=(esi+12);
M32(esi,4)=esi;
M32(esi,0)=esi;
M32(esi,8)=0x0u;
CP(0x1db2381)g_esp=esp;eax=f_1db08b0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x0u;
eax=(esi+316);
M32(esi,336)=0x0u;
M32(eax,8)=0x0u;
M32(eax,4)=eax;
M32(eax,0)=eax;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x200000u;
esp-=4;M32(esp,0)=0x2d9u;
M32(esi,328)=0x0u;
M32(esi,332)=0x0u;
esp-=4;M32(esp,0)=0x39310a8u;
M8(esi,312)=0x0u;
M32(esi,340)=0x4u;
M8(esi,344)=0x0u;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=0x18u;
CP(0x1db23ec)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db242e;}
L1db23f2:;
ebx=(eax+38);
goto L1db245d;
L1db23f7:;
esp-=4;M32(esp,0)=0x73bu;
esp-=4;M32(esp,0)=0x3931158u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edi,416);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,324);
CP(0x1db2413)g_esp=esp;eax=f_1d94990(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
M32(edi,416)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db2317;}
L1db2421:;
eax=0x26u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);return eax;
L1db242e:;
esp-=4;M32(esp,0)=ebx;
lock_init(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xau;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x1db0dc0u;
esp-=4;M32(esp,0)=0x39311b0u;
ecx=(esi+12);
M32(esi,336)=ebx;
CP(0x1db2457)g_esp=esp;eax=f_1db0930(ecx,0);esp+=36;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db247c;}
L1db245d:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=esi;
CP(0x1db2472)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);return eax;
L1db247c:;
{u8 a=M8(esi,344),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(0x3cf3208u,0);
if((fa!=fb)){goto L1db2494;}
L1db248b:;
eax=M32(esi,276);
M32(ecx,40)=eax;
L1db2494:;
ecx=ecx+0x1cu;
M8(esi,312)=0x1u;
eax=M32(ecx,0);
M32(esi,0)=eax;
M32(esi,4)=ecx;
M32(eax,4)=esi;
eax=M32(esi,4);
M32(eax,0)=esi;
L1db24ad:;
M32(edi,356)=esi;
eax=M32(esi,336);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db24c4;}
L1db24bd:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1db24c4:;
ecx=M32(edi,356);
edx=(edi+4);
ecx=ecx+0x13cu;
eax=M32(ecx,0);
M32(edx,0)=eax;
M32(edx,4)=ecx;
M32(eax,4)=edx;
eax=M32(edx,4);
M32(eax,0)=edx;
eax=M32(edi,356);
eax=M32(eax,336);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db24f9;}
L1db24f2:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1db24f9:;
ecx=edi;
CP(0x1db2500)g_esp=esp;eax=f_1db1840(ecx,edx);esp+=4;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db2509;}
L1db2504:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db250b;}
L1db2509:;
eax=0;
L1db250b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);return eax;
L1db2513:;
edi=M32(esp,0);esp+=4;
ebx=0x26u;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);return eax;
}
u32 f_1db2550(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1db2550:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
CP(0x1db255c)g_esp=esp;eax=f_1db2560(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1db2560(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1db2560:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fab6du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
edx=0;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x10u,0)=edx;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,312);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db259b;}
L1db2591:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
edx=M32(ebp-0x10u,0);
L1db259b:;
edi=M32(ebx,300);
eax=(ebx+300);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db25c8;}
L1db25ab:;
eax=M32(edi,8);
M32(ebp-0x10u,0)=eax;
ecx=M32(edi,4);
eax=M32(edi,0);
M32(ecx,0)=eax;
ecx=M32(edi,0);
eax=M32(edi,4);
M32(ecx,4)=eax;
M32(edi,4)=edi;
M32(edi,0)=edi;
edx=M32(ebp-0x10u,0);
L1db25c8:;
eax=M32(ebx,312);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db25dc;}
L1db25d2:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
edx=M32(ebp-0x10u,0);
L1db25dc:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db299a;}
L1db25e4:;
edi=M32(edx,156);
M32(ebp-0x14u,0)=edi;
{u32 a=M32(0x3ef7324u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db2654;}
L1db25f5:;
eax=M32(edx,184);
{u8 a=M8(eax,176),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db260c;}
L1db2604:;
eax=eax+0x20u;
M32(ebp-0x38u,0)=eax;
goto L1db260f;
L1db260c:;
M32(ebp-0x38u,0)=esi;
L1db260f:;
eax=M32(edx,184);
eax=M32(eax,28);
M32(ebp-0x34u,0)=eax;
M32(ebp-0x30u,0)=edx;
eax=M32(edx,28);
M32(ebp-0x2cu,0)=eax;
eax=M32(edx,188);

{u32 t=M32(edi+0x10f98u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x38u);
M32(ebp-0x28u,0)=eax;
eax=M32(ebx,316);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x20000000u;
M32(ebp-0x24u,0)=eax;
eax=M32(edi+0x110b8u,0);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1db2651)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x10u,0);
L1db2654:;
eax=M32(edx,188);

{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db271f;}
L1db2664:;
ecx=M32(ebp-0x10u,0);
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
esi=0;
esp-=4;M32(esp,0)=0x1u;
edx=M32(ecx,28);
ecx=M32(ecx,184);
eax=(ecx+32);
{u32 a=edx,b=0x10000800u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db26a3;}
L1db2683:;
{u8 a=M8(ecx,176),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=esi;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ecx,28);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x1db269f)g_esp=esp;eax=f_1ddc7d0(ecx,0);esp+=32;edx=RG(edx);
esi=eax;
goto L1db26f3;
L1db26a3:;
{u8 a=M8(ecx,176),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=esi;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x1db26be)g_esp=esp;eax=f_1ddc7d0(ecx,0);esp+=32;edx=RG(edx);
esi=eax;
eax=M32(ebp-0x10u,0);
eax=M32(eax,184);
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db26f3;}
L1db26cf:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1db26e4)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x10u,0);
eax=M32(eax,184);
M32(eax,0)=0x0u;
L1db26f3:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db28b6;}
L1db26fb:;
ecx=M32(ebp-0x10u,0);
eax=M32(ecx,184);
{u8 a=M8(eax,176),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db28b6;}
L1db2711:;
eax=M32(eax,100);
M32(ecx,148)=eax;
goto L1db28b6;
L1db271f:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,188);

{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db2875;}
L1db2732:;
edi=M32(ebp-0x10u,0);
ebx=M32(0x28b62c0u,0);

L1db2740:;
eax=M32(edi,64);

{u32 a=eax,b=0x440u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db2751;}
L1db274b:;
esp-=4;M32(esp,0)=0xau;
time_sleep(M32(esp,0));esp+=4;
goto L1db2740;
L1db2751:;
eax=M32(edi,64);

{u8 a=(u8)eax,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1db27b2;}
L1db2759:;
eax=M32(ebp-0x10u,0);
ebx=M32(eax,156);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db27a0;}
L1db2766:;
eax=M32(ebx+0x10ee8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db2778;}
L1db2770:;
esp-=4;M32(esp,0)=eax;
eax=M32(0x28b6220u,0);
lock_enter(M32(esp,0));esp+=4;
L1db2778:;
eax=M32(edi,244);
{u32 t=(eax+36),b=0xffffbfffu;M32(t,0)=(u32)(M32(t,0)&b);}
eax=M32(ebx+0x10ee8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db28b3;}
L1db2793:;
esp-=4;M32(esp,0)=eax;
eax=M32(0x28b6214u,0);
lock_leave(M32(esp,0));esp+=4;
goto L1db28b3;
L1db27a0:;
eax=M32(edi,244);
{u32 t=(eax+36),b=0xffffbfffu;M32(t,0)=(u32)(M32(t,0)&b);}
goto L1db28b3;
L1db27b2:;
ecx=M32(edi,244);
esp-=4;M32(esp,0)=0x1u;
eax=M32(ecx,0);
edx=M32(eax,104);
eax=M32(ebp-0x10u,0);
eax=M32(eax,184);
{u32 t=M32(eax,184);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,180);esp-=4;M32(esp,0)=t;}
{u32 t=edx;CP(0x1db27d6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
M8(ebp-0x18u,0)=0x0u;
eax=M32(ebp-0x10u,0);
M32(ebp-0x1cu,0)=0x8u;
ebx=M32(eax,156);
M32(ebp-0x20u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db2809;}
L1db27f3:;
eax=M32(ebx+0x10ee8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db2805;}
L1db27fd:;
esp-=4;M32(esp,0)=eax;
eax=M32(0x28b6220u,0);
lock_enter(M32(esp,0));esp+=4;
L1db2805:;
M8(ebp-0x18u,0)=0x1u;
L1db2809:;
M32(ebp-0x4u,0)=0x0u;
eax=M32(edi,244);
{u32 t=(eax+36),b=0xffffbfffu;M32(t,0)=(u32)(M32(t,0)&b);}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db2844;}
L1db2821:;
ecx=M32(edi,244);
{u32 a=M32(ecx,136),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db284c;}
L1db282f:;
eax=M32(ecx,0);
edx=M32(eax,40);
eax=M32(ecx,36);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1db2842)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1db284c;
L1db2844:;
eax=0;
{u32 a=esi,b=0x1eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=eax;}
L1db284c:;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=M8(ebp-0x18u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db28b3;}
L1db2859:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db28b3;}
L1db285d:;
eax=M32(ebx+0x10ee8u,0);
M8(ebp-0x18u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db28b3;}
L1db286b:;
esp-=4;M32(esp,0)=eax;
eax=M32(0x28b6214u,0);
lock_leave(M32(esp,0));esp+=4;
goto L1db28b3;
L1db2875:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,188);

{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db28b6;}
L1db2884:;
edi=M32(ebp-0x10u,0);
ecx=edi;
{u32 t=M32(edi,140);esp-=4;M32(esp,0)=t;}
CP(0x1db2894)g_esp=esp;eax=f_1da3490(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db28b3;}
L1db289a:;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x1db28a4)g_esp=esp;eax=f_1de46d0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db28b3;}
L1db28aa:;
ecx=edi;
CP(0x1db28b1)g_esp=esp;eax=f_1de4670(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
L1db28b3:;
edi=M32(ebp-0x14u,0);
L1db28b6:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,184);
M32(eax,188)=esi;
eax=M32(ebp-0x10u,0);
ecx=M32(eax,136);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db28d9;}
L1db28d2:;
M8(ecx,68)=0x1u;
eax=M32(ebp-0x10u,0);
L1db28d9:;
M8(eax,68)=0x1u;
eax=esi;
ecx=M32(ebp-0x10u,0);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0x2u;

M32(ecx,188)=eax;
ecx=M32(ebp-0x10u,0);
edx=M32(ecx,136);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db290e;}
L1db28fd:;
eax=M32(ecx,188);


M32(edx,188)=eax;
ecx=M32(ebp-0x10u,0);
L1db290e:;
edx=M32(ecx,124);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db2934;}
L1db2915:;
eax=M32(ecx,0);
eax=M32(eax,0);
{u32 t=eax;CP(0x1db291b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1db2942;}
L1db291f:;
ecx=M32(ebp-0x10u,0);
{u32 a=M32(ecx,128),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db2945;}
L1db292b:;
eax=M32(ecx,120);
edx=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db2945;}
L1db2934:;
eax=M32(ecx,188);


M32(edx,188)=eax;
L1db2942:;
ecx=M32(ebp-0x10u,0);
L1db2945:;
eax=M32(ecx,184);
{u8 a=M8(eax,176),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db2985;}
L1db2954:;
{u32 a=M32(eax,84),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db2985;}
L1db295a:;
esp-=4;M32(esp,0)=0x1u;
ecx=edi;
CP(0x1db2963)g_esp=esp;eax=f_1d93fc0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db299c;}
L1db2967:;
eax=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
edx=M32(eax,184);
eax=M32(edx,84);
{u32 t=eax;CP(0x1db2977)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=edi;
CP(0x1db297e)g_esp=esp;eax=f_1d94020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db299c;}
L1db2982:;
ecx=M32(ebp-0x10u,0);
L1db2985:;
M8(ecx,68)=0x0u;
eax=M32(ebp-0x10u,0);
eax=M32(eax,136);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db299a;}
L1db2996:;
M8(eax,68)=0x0u;
L1db299a:;
eax=0;
L1db299c:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1db29b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1db29b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fad9du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x118u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x14u,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=ebx;
esi=M32(ebx*4+0x415efb4u,0);

{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db2b1f;}
L1db29e9:;
eax=M32(0x3cf3208u,0);
edi=M32(eax,264);
M32(ebp-0x1cu,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db2a02;}
L1db29fb:;
esp-=4;M32(esp,0)=edi;
lock_enter(M32(esp,0));esp+=4;
L1db2a02:;
M8(ebp-0x18u,0)=0x1u;
M32(ebp-0x4u,0)=0x0u;
esi=M32(ebx*4+0x415efb4u,0);

{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db2b14;}
L1db2a1d:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x200000u;
esp-=4;M32(esp,0)=0x188u;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=0x3931208u;
esp-=4;M32(esp,0)=0x140u;
CP(0x1db2a43)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db2b37;}
L1db2a4d:;
ecx=esi;
CP(0x1db2a54)g_esp=esp;eax=f_1db08b0(ecx,0);esp+=4;
eax=M32(0x3cf3208u,0);
ecx=(esi+300);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x200000u;
esp-=4;M32(esp,0)=0x2d9u;
esp-=4;M32(esp,0)=0x39310a8u;
M32(ecx,4)=ecx;
M32(ecx,0)=ecx;
M32(ecx,8)=0x0u;
M32(esi,312)=0x0u;
M32(esi,316)=ebx;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=0x18u;
CP(0x1db2a99)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db2b37;}
L1db2aa3:;
esp-=4;M32(esp,0)=ebx;
lock_init(M32(esp,0));esp+=4;
{u32 t=M32(esi,316);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x120u);
M32(esi,312)=ebx;
esp-=4;M32(esp,0)=0x3931260u;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1db2acc)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
eax=(ebp-0x120u);
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x1db2550u;
esp-=4;M32(esp,0)=eax;
CP(0x1db2aeb)g_esp=esp;eax=f_1db0930(ecx,0);esp+=36;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db2b3c;}
L1db2af1:;
edx=M32(esi,316);
eax=M32(0x3cf3208u,0);
ecx=M32(esi,264);
M32(eax+edx*4,268)=ecx;

eax=M32(ebp-0x10u,0);
M32(eax*4+0x415efb4u,0)=esi;
L1db2b14:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db2b1f;}
L1db2b18:;
esp-=4;M32(esp,0)=edi;
lock_leave(M32(esp,0));esp+=4;
L1db2b1f:;
eax=M32(ebp-0x14u,0);
M32(eax,0)=esi;
eax=0;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1db2b37:;
ebx=0x26u;
L1db2b3c:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db2b47;}
L1db2b40:;
esp-=4;M32(esp,0)=edi;
lock_leave(M32(esp,0));esp+=4;
L1db2b47:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1db2b60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1db2b60:;
eax=(ecx+440);
esp-=4;M32(esp,0)=esi;
L1db2b67:;
esi=M32(eax,0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db2b76;}
L1db2b6d:;
ecx=M32(eax,4);
ecx=ecx+esi;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db2b7d;}
L1db2b76:;
eax=M32(eax,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db2b67;}
L1db2b7d:;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1db2b80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1db2b80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=(edx-0x8u);
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 b=0xfu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(((i32)fr==0)){goto L1db2b93;}
L1db2b8e:;
{u32 a=eax;u32 r=0-a;eax=r;}
eax=eax&0xfu;
L1db2b93:;
ecx=M32(ebp,8);
edx=edx+eax;
ecx=ecx-eax;
M32(esi,24)=edx;
eax=ecx;
M32(esi,12)=ecx;
eax=eax|0x1u;
M32(edx,4)=eax;
M32(edx+ecx,4)=0x38u;
eax=M32(esi,472);
M32(esi,28)=eax;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_1db2bc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1db2bc0:;
eax=(ecx+36);
edx=0x20u;

L1db2bd0:;
M32(eax,12)=eax;
M32(eax,8)=eax;
eax=eax+0x8u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1db2bd0;}
L1db2bde:;
esp+=4;return eax;
}
u32 f_1db2be0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1db2be0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
eax=(edx-0x8u);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 b=0xfu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(((i32)fr==0)){goto L1db2bf8;}
L1db2bf3:;
{u32 a=eax;u32 r=0-a;eax=r;}
eax=eax&0xfu;
L1db2bf8:;
ecx=M32(ebp,8);
edx=edx+eax;
M32(ebp-0xcu,0)=edx;
eax=(ecx-0x8u);
{u32 b=0xfu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(((i32)fr==0)){goto L1db2c0d;}
L1db2c08:;
{u32 a=eax;u32 r=0-a;eax=r;}
eax=eax&0xfu;
L1db2c0d:;
edi=(eax+ecx);
ecx=M32(ebp-0xcu,0);
eax=M32(ebp,12);
ebx=edi;
ebx=ebx-ecx;
edx=edx+eax;
ebx=ebx-eax;
M32(ebp-0x4u,0)=edx;
eax=eax|0x3u;
M32(ebp-0x8u,0)=ebx;
M32(ecx,4)=eax;
{u32 a=edi,b=M32(esi,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db2c4a;}
L1db2c2f:;
{u32 t=(esi+12),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,12);
eax=eax|0x1u;
M32(esi,24)=edx;
edi=M32(esp,0);esp+=4;
M32(edx,4)=eax;
eax=ecx;
esi=M32(esp,0);esp+=4;
eax=eax+0x8u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1db2c4a:;
{u32 a=edi,b=M32(esi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db2c70;}
L1db2c4f:;
{u32 t=(esi+8),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esi,8);
eax=ecx;
eax=eax|0x1u;
M32(esi,20)=edx;
M32(edx,4)=eax;
eax=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ecx+edx,0)=ecx;
eax=eax+0x8u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1db2c70:;
eax=M32(edi,4);
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1db2dc3;}
L1db2c7b:;
eax=eax&0xfffffffcu;
M32(ebp-0x10u,0)=eax;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp,8)=eax;
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1db2cdd;}
L1db2c8c:;
ecx=M32(edi,8);
eax=M32(edi,12);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db2ca5;}
L1db2c96:;
eax=M32(esi,0);
ecx=M32(ebp,8);
{u32 n=ecx&31,a=eax;eax=a&~(1u<<n);}
M32(esi,0)=eax;
goto L1db2dbd;
L1db2ca5:;
edx=M32(ebp,8);
edx=(edx*8+36);
edx=edx+esi;
M32(ebp,8)=edx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x4u,0);
if((fa==fb)){goto L1db2cc4;}
L1db2cbb:;
{u32 a=ecx,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db2dbd;}
L1db2cc4:;
{u32 a=eax,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db2cd2;}
L1db2cc9:;
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db2dbd;}
L1db2cd2:;
M32(ecx,12)=eax;
M32(eax,8)=ecx;
goto L1db2dbd;
L1db2cdd:;
ecx=M32(edi,24);
M32(ebp,12)=ecx;
ecx=M32(edi,12);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db2cfa;}
L1db2cea:;
eax=M32(edi,8);
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db2d48;}
L1db2cf2:;
M32(eax,12)=ecx;
M32(ecx,8)=eax;
goto L1db2d48;
L1db2cfa:;
ecx=M32(edi,20);
eax=(edi+20);
M32(ebp,8)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db2d14;}
L1db2d07:;
ecx=M32(edi,16);
eax=(edi+16);
M32(ebp,8)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db2d48;}
L1db2d14:;
edx=M32(ebp,8);
L1db2d17:;
ebx=M32(ecx,20);
eax=(ecx+20);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db2d2b;}
L1db2d21:;
ebx=M32(ecx,16);
eax=(ecx+16);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db2d31;}
L1db2d2b:;
edx=eax;
ecx=ebx;
goto L1db2d17;
L1db2d31:;
{u32 a=edx,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=M32(ebp-0x8u,0);
M32(ebp,8)=edx;
edx=M32(ebp-0x4u,0);
if((ca<cb)){goto L1db2d48;}
L1db2d3f:;
eax=M32(ebp,8);
M32(eax,0)=0x0u;
L1db2d48:;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db2dbd;}
L1db2d4e:;
eax=M32(edi,28);
{u32 a=edi,b=M32(esi+eax*4,300);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db2d73;}
L1db2d5a:;
M32(esi+eax*4,300)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db2d8e;}
L1db2d65:;
ecx=M32(esi,4);
eax=M32(edi,28);
{u32 n=eax&31,a=ecx;ecx=a&~(1u<<n);}
M32(esi,4)=ecx;
goto L1db2dbd;
L1db2d73:;
eax=M32(ebp,12);
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db2d88;}
L1db2d7b:;
{u32 a=M32(eax,16),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db2d85;}
L1db2d80:;
M32(eax,16)=ecx;
goto L1db2d88;
L1db2d85:;
M32(eax,20)=ecx;
L1db2d88:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db2dbd;}
L1db2d8c:;
goto L1db2d91;
L1db2d8e:;
eax=M32(ebp,12);
L1db2d91:;
{u32 a=ecx,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db2dbd;}
L1db2d96:;
M32(ecx,24)=eax;
eax=M32(edi,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db2dab;}
L1db2da0:;
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db2dab;}
L1db2da5:;
M32(ecx,16)=eax;
M32(eax,24)=ecx;
L1db2dab:;
eax=M32(edi,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db2dbd;}
L1db2db2:;
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db2dbd;}
L1db2db7:;
M32(ecx,20)=eax;
M32(eax,24)=ecx;
L1db2dbd:;
edi=edi+M32(ebp-0x10u,0);
ebx=ebx+M32(ebp-0x10u,0);
L1db2dc3:;
{u32 t=(edi+4),b=0xfffffffeu;M32(t,0)=(u32)(M32(t,0)&b);}
eax=ebx;
ecx=ebx;
eax=eax|0x1u;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(edx,4)=eax;
M32(ebx+edx,0)=ebx;
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1db2e3e;}
L1db2ddc:;
eax=M32(esi,0);
ebx=(esi+36);
M32(ebp,8)=eax;
ebx=(ebx+ecx*8);
eax=0x1u;
edi=ebx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=M32(ebp,8),b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db2e19;}
L1db2df5:;
edx=M32(ebp-0x4u,0);
eax=M32(ebp,8);
{u32 n=ecx&31,a=eax;eax=a|(1u<<n);}
M32(esi,0)=eax;
eax=M32(ebp-0xcu,0);
M32(ebx,8)=edx;
eax=eax+0x8u;
M32(edi,12)=edx;
M32(edx,8)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(edx,12)=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1db2e19:;
eax=M32(ebx,8);
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp-0x4u,0);
if((ca>=cb)){edi=eax;}
M32(ebx,8)=edx;
eax=M32(ebp-0xcu,0);
eax=eax+0x8u;
M32(edi,12)=edx;
M32(edx,8)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(edx,12)=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1db2e3e:;
edi=ebx;
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db2e4b;}
L1db2e47:;
ecx=0;
goto L1db2e9f;
L1db2e4b:;
{u32 a=edi,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1db2e5a;}
L1db2e53:;
ecx=0x1fu;
goto L1db2e9f;
L1db2e5a:;
eax=(edi-0x100u);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x8u;
ecx=eax;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=(edi-0x1000u);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x4u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax+ecx;
ecx=(edi-0x4000u);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x2u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=15;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi-ecx;
edi=edi-eax;
eax=ebx;
ecx=(edi+21);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(edi+14);
eax=eax&0x1u;
ecx=(eax+ecx*2);
L1db2e9f:;
eax=0x1u;
M32(edx,28)=ecx;
M32(edx,20)=0x0u;
M32(edx,16)=0x0u;
edi=M32(esi,4);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=edi,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db2ee5;}
L1db2ebe:;
{u32 n=ecx&31,a=edi;edi=a|(1u<<n);}
M32(esi,4)=edi;
eax=(esi+300);
eax=(eax+ecx*4);
M32(eax,0)=edx;
edi=M32(esp,0);esp+=4;
M32(edx,24)=eax;
eax=M32(ebp-0xcu,0);
esi=M32(esp,0);esp+=4;
M32(edx,12)=edx;
eax=eax+0x8u;
M32(edx,8)=edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1db2ee5:;
edi=M32(esi+ecx*4,300);
{u32 a=ecx,b=0x1fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db2ef5;}
L1db2ef1:;
ecx=0;
goto L1db2f03;
L1db2ef5:;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=0x19u;
eax=eax-ecx;
M32(ebp,8)=eax;
ecx=eax;
L1db2f03:;
eax=ebx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp,8)=eax;
eax=M32(edi,4);
eax=eax&0xfffffffcu;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db2f39;}
L1db2f14:;
ecx=M32(ebp,8);
L1db2f17:;
eax=ecx;
ecx=ecx+ecx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+0x4u;
eax=(edi+eax*4);
M32(ebp,8)=eax;
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db2f67;}
L1db2f2d:;
edi=eax;
eax=M32(edi,4);
eax=eax&0xfffffffcu;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db2f17;}
L1db2f39:;
ecx=M32(esi,16);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db2f5a;}
L1db2f40:;
eax=M32(edi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db2f5a;}
L1db2f47:;
M32(eax,12)=edx;
M32(edi,8)=edx;
M32(edx,8)=eax;
M32(edx,12)=edi;
M32(edx,24)=0x0u;
L1db2f5a:;
eax=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax+0x8u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1db2f67:;
eax=M32(ebp,8);
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db2f5a;}
L1db2f6f:;
M32(eax,0)=edx;
eax=M32(ebp-0xcu,0);
M32(edx,24)=edi;
eax=eax+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(edx,12)=edx;
M32(edx,8)=edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1db2f90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1db2f90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x8u,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,24);
esi=(ebx+440);
L1db2fa7:;
edx=M32(esi,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db2fb6;}
L1db2fad:;
ecx=M32(esi,4);
ecx=ecx+edx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db2fbd;}
L1db2fb6:;
esi=M32(esi,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db2fa7;}
L1db2fbd:;
edi=M32(esi,4);
edi=edi+M32(esi,0);
ecx=(edi-0x7u);
{u32 b=0xfu,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L1db2fcf;}
L1db2fca:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&0xfu;
L1db2fcf:;
edx=M32(ebp-0x8u,0);
esi=(ecx-0x3fu);
esi=esi+edi;
ecx=(eax+16);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp,8);
if((ca<cb)){esi=eax;}
ecx=ecx+0xffffffc8u;
M32(ebp-0x4u,0)=ecx;
ecx=(edx-0x8u);
{u32 b=0xfu,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L1db2ff5;}
L1db2ff0:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&0xfu;
L1db2ff5:;
{u32 t=(ebp-0x4u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
edx=edx+ecx;
ecx=M32(ebp-0x4u,0);
M32(ebx,12)=ecx;
ecx=ecx|0x1u;
M32(ebx,24)=edx;
M32(edx,4)=ecx;
ecx=M32(ebp-0x4u,0);
M32(edx+ecx,4)=0x38u;
edx=(esi+8);
ecx=M32(ebx,472);
M32(ebx,28)=ecx;
ecx=M32(ebp-0x8u,0);
M32(esi,4)=0x23u;
x0=MV(ebx,440);
MV(edx,0)=x0;
M32(ebx,440)=ecx;
ecx=M32(ebp,8);
M32(ebx,444)=ecx;
ecx=(esi+36);
M32(ebx,448)=edx;
edx=(ecx+4);
M32(ebx,452)=0x0u;
M32(ecx,0)=0x7u;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1db3074;}
L1db3063:;
edx=edx+0x4u;
M32(ecx,4)=0x7u;
ecx=(ecx+4);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db3063;}
L1db3074:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db3203;}
L1db307c:;
{u32 t=(esi+4),b=0xfffffffeu;M32(t,0)=(u32)(M32(t,0)&b);}
edi=esi;
edi=edi-eax;
ecx=edi;
ecx=ecx|0x1u;
M32(eax,4)=ecx;
ecx=edi;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(esi,0)=edi;
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1db30ec;}
L1db3098:;
edx=M32(ebx,0);
esi=(ebx+36);
M32(ebp,8)=edx;
edi=(ebx+36);
edx=0x1u;
esi=(esi+ecx*8);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edi+ecx*8);
{u32 a=M32(ebp,8),b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db30d0;}
L1db30b5:;
edx=M32(ebp,8);
{u32 n=ecx&31,a=edx;edx=a|(1u<<n);}
M32(ebx,0)=edx;
M32(edi,8)=eax;
M32(esi,12)=eax;
M32(eax,12)=edi;
edi=M32(esp,0);esp+=4;
M32(eax,8)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L1db30d0:;
ecx=M32(edi,8);
{u32 a=ecx,b=M32(ebx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(edi,8)=eax;
if((ca>=cb)){esi=ecx;}
M32(esi,12)=eax;
M32(eax,12)=edi;
edi=M32(esp,0);esp+=4;
M32(eax,8)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L1db30ec:;
esi=edi;
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db30f9;}
L1db30f5:;
ecx=0;
goto L1db314d;
L1db30f9:;
{u32 a=esi,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1db3108;}
L1db3101:;
ecx=0x1fu;
goto L1db314d;
L1db3108:;
edx=(esi-0x100u);
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0x8u;
ecx=edx;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=(esi-0x1000u);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x4u;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edx=edx+ecx;
ecx=(esi-0x4000u);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x2u;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 n=15;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi-ecx;
esi=esi-edx;
edx=edi;
ecx=(esi+21);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=(esi+14);
edx=edx&0x1u;
ecx=(edx+ecx*2);
L1db314d:;
edx=(ebx+300);
M32(eax,28)=ecx;
edx=(edx+ecx*4);
M32(eax,20)=0x0u;
M32(ebp,8)=edx;
edx=0x1u;
M32(eax,16)=0x0u;
esi=M32(ebx,4);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=esi,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db3193;}
L1db3178:;
{u32 n=ecx&31,a=esi;esi=a|(1u<<n);}
ecx=M32(ebp,8);
M32(ebx,4)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
M32(eax,24)=ecx;
M32(eax,12)=eax;
M32(eax,8)=eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L1db3193:;
edx=M32(ebx+ecx*4,300);
{u32 a=ecx,b=0x1fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db31a3;}
L1db319f:;
ecx=0;
goto L1db31b1;
L1db31a3:;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=0x19u;
esi=esi-ecx;
M32(ebp,8)=esi;
ecx=esi;
L1db31b1:;
esi=edi;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=M32(edx,4);
ecx=ecx&0xfffffffcu;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db31e2;}
L1db31bf:;

L1db31c0:;
ecx=esi;
esi=esi+esi;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+0x4u;
ecx=(edx+ecx*4);
M32(ebp,8)=ecx;
ecx=M32(ecx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db320a;}
L1db31d6:;
edx=ecx;
ecx=M32(edx,4);
ecx=ecx&0xfffffffcu;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db31c0;}
L1db31e2:;
esi=M32(ebx,16);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db3203;}
L1db31e9:;
ecx=M32(edx,8);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db3203;}
L1db31f0:;
M32(ecx,12)=eax;
M32(edx,8)=eax;
M32(eax,8)=ecx;
M32(eax,12)=edx;
M32(eax,24)=0x0u;
L1db3203:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L1db320a:;
ecx=M32(ebp,8);
{u32 a=ecx,b=M32(ebx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db3203;}
L1db3212:;
edi=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
esi=M32(esp,0);esp+=4;
M32(eax,24)=edx;
M32(eax,12)=eax;
M32(eax,8)=eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_1db3230(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1db3230:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=0;
M32(ebp-0x10u,0)=eax;
ebx=edx;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
M32(ebp-0x4u,0)=ebx;
eax=(esi+456);
M32(ebp-0x1cu,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db328b;}
L1db3255:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db328b;}
L1db325b:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(eax,12)=edi;
M32(eax,16)=edi;
M32(eax,20)=0x0u;
if((fa!=fb)){goto L1db327d;}
L1db326d:;
M32(eax,0)=0x58585858u;
M32(0x41e4be4u,0)=0x0u;
L1db327d:;
M32(eax,4)=0x1000u;
M32(eax,8)=0x1000u;
L1db328b:;
{u8 a=M8(esi,436),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1db342c;}
L1db3298:;
edx=M32(esi,24);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db3336;}
L1db32a3:;
CP(0x1db32a8)g_esp=esp;eax=f_1db2b60(ecx,edx);esp+=4;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db3336;}
L1db32b3:;
edx=M32(esi,464);
ebx=ebx+0x39u;
ecx=edx;
{u32 a=edx;u32 r=0-a;edx=r;}
ecx=ecx-M32(esi,12);
ebx=ebx+ecx;
ebx=ebx&edx;
{u32 a=ebx,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1db341d;}
L1db32d3:;
{u32 t=M32(esi,484);esp-=4;M32(esp,0)=t;}
ecx=(esi+484);
eax=(esi+480);
M32(ebp-0x8u,0)=ecx;
M32(ebp-0xcu,0)=eax;
eax=M32(eax,0);
esp-=4;M32(esp,0)=ebx;
{u32 t=eax;CP(0x1db32f0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x8u;
eax=M32(ebp-0x18u,0);
M32(ebp-0x14u,0)=edx;
ecx=M32(eax,4);
ecx=ecx+M32(eax,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(esi+464);
if((fa!=fb)){goto L1db33c2;}
L1db330e:;
eax=(esi+484);
M32(ebp-0x10u,0)=ebx;
edi=edx;
M32(ebp-0x8u,0)=eax;
M32(ebp-0x14u,0)=edx;
eax=(esi+480);
M32(ebp-0xcu,0)=eax;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db34ae;}
L1db3331:;
goto L1db33c2;
L1db3336:;
{u32 t=M32(esi,484);esp-=4;M32(esp,0)=t;}
ecx=(esi+484);
eax=(esi+480);
M32(ebp-0x8u,0)=ecx;
M32(ebp-0xcu,0)=eax;
eax=M32(eax,0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=eax;CP(0x1db3354)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x8u;
M32(ebp-0x18u,0)=edx;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db3420;}
L1db3365:;
ecx=M32(esi,464);
ebx=ebx+0x39u;
eax=M32(esi,460);
ebx=ebx+ecx;
{u32 a=ecx;u32 r=0-a;ecx=r;}
ebx=ebx&ecx;
ecx=(eax-0x1u);
{u32 a=edx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db338b;}
L1db3381:;
eax=eax+edx;
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=eax&ecx;
eax=eax-edx;
ebx=ebx+eax;
L1db338b:;
{u32 a=ebx,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1db341d;}
L1db3397:;
{u32 t=M32(esi,484);esp-=4;M32(esp,0)=t;}
eax=M32(esi,480);
esp-=4;M32(esp,0)=ebx;
{u32 t=eax;CP(0x1db33a6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x8u;
eax=M32(ebp-0x18u,0);
M32(ebp-0x14u,0)=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db33bc;}
L1db33b5:;
edi=eax;
goto L1db34ae;
L1db33bc:;
ecx=(esi+464);
L1db33c2:;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db341d;}
L1db33c7:;
edx=M32(ebp-0x4u,0);
eax=(edx+57);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1db3403;}
L1db33d1:;
ecx=M32(ecx,0);
edx=edx+0x39u;
eax=ecx;
{u32 a=ecx;u32 r=0-a;ecx=r;}
eax=eax-ebx;
edx=edx+eax;
edx=edx&ecx;
M32(ebp-0x18u,0)=edx;
{u32 a=edx,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1db3403;}
L1db33eb:;
ecx=M32(ebp-0x8u,0);
eax=M32(ebp-0xcu,0);
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,0);
esp-=4;M32(esp,0)=edx;
{u32 t=eax;CP(0x1db33f8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db340b;}
L1db3400:;
ebx=ebx+M32(ebp-0x18u,0);
L1db3403:;
edi=M32(ebp-0x14u,0);
goto L1db34ae;
L1db340b:;
eax=M32(ebp-0x8u,0);
{u32 a=ebx;u32 r=0-a;ebx=r;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=ebx;
eax=M32(eax,0);
{u32 t=eax;CP(0x1db341a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
L1db341d:;
ebx=M32(ebp-0x4u,0);
L1db3420:;
{u32 t=(esi+436),b=0x4u;M32(t,0)=(u32)(M32(t,0)|b);}
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db34ab;}
L1db342c:;
ecx=M32(esi,460);
edx=0;
eax=ebx;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1db3436);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=M32(esi,464);
ecx=ecx-edx;
ecx=ecx+ebx;
M32(ebp-0x14u,0)=ecx;
ecx=ecx+0x39u;
ecx=ecx+eax;
{u32 a=eax;u32 r=0-a;eax=r;}
ecx=ecx&eax;
{u32 a=ecx,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1db35f6;}
L1db345a:;
{u32 t=M32(esi,484);esp-=4;M32(esp,0)=t;}
eax=M32(esi,480);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x1db3469)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(esi,484);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,480);
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x18u,0)=eax;
{u32 t=ecx;CP(0x1db347c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x18u,0);
esp=esp+0x10u;
ebx=eax;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db34a2;}
L1db3489:;
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db34a2;}
L1db348e:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1db34a2;}
L1db3492:;
eax=M32(ebp-0x14u,0);
ebx=ebx-ecx;
eax=eax+0x38u;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1db34a2;}
L1db349e:;
edi=ecx;
goto L1db34ae;
L1db34a2:;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db35f6;}
L1db34ab:;
ebx=M32(ebp-0x10u,0);
L1db34ae:;
eax=M32(esi,428);
eax=eax+ebx;
M32(esi,428)=eax;
{u32 a=eax,b=M32(esi,432);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1db34ca;}
L1db34c4:;
M32(esi,432)=eax;
L1db34ca:;
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(esi+440);
if((fa!=fb)){goto L1db3530;}
L1db34d6:;
M32(eax,0)=edi;
ecx=esi;
eax=M32(esi,456);
M32(esi,16)=edi;
M32(esi,444)=ebx;
M32(esi,452)=0x0u;
M32(esi,32)=eax;
CP(0x1db34fb)g_esp=esp;eax=f_1db2bc0(ecx,0);esp+=4;
{u32 a=esi,b=0x41e4a30u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db3513;}
L1db3503:;
ebx=ebx+0xffffffc8u;
edx=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x1db350e)g_esp=esp;eax=f_1db2b80(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
goto L1db357b;
L1db3513:;
eax=M32(esi-0x4u,0);
edx=(esi-0x8u);
eax=eax&0xfffffffcu;
edx=edx+eax;
ebx=ebx-edx;
ebx=ebx+0xffffffc8u;
ebx=ebx+edi;
esp-=4;M32(esp,0)=ebx;
CP(0x1db352b)g_esp=esp;eax=f_1db2b80(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
goto L1db357b;
L1db3530:;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db354e;}
L1db3536:;
esi=M32(ecx,4);
edx=M32(ecx,0);
esi=esi+edx;
M32(ebp-0x18u,0)=esi;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x1cu,0);
if((fa==fb)){goto L1db35a9;}
L1db3547:;
ecx=M32(ecx,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db3536;}
L1db354e:;
{u32 a=edi,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1db3556;}
L1db3553:;
M32(esi,16)=edi;
L1db3556:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db356d;}
L1db355a:;
edx=(ebx+edi);

L1db3560:;
ecx=M32(eax,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db35d4;}
L1db3566:;
eax=M32(eax,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db3560;}
L1db356d:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
edx=edi;
ecx=esi;
CP(0x1db3578)g_esp=esp;eax=f_1db2f90(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x8u;
L1db357b:;
edx=M32(esi,12);
ebx=M32(ebp-0x4u,0);
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1db35f6;}
L1db3585:;
ecx=M32(esi,24);
edx=edx-ebx;
M32(esi,12)=edx;
edx=edx|0x1u;
edi=M32(esp,0);esp+=4;
eax=(ecx+ebx);
ebx=ebx|0x3u;
M32(esi,24)=eax;
M32(eax,4)=edx;
eax=(ecx+8);
esi=M32(esp,0);esp+=4;
M32(ecx,4)=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1db35a9:;
{u8 a=M8(ecx,12),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1db354e;}
L1db35af:;
{u32 a=M32(esi,24),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db354e;}
L1db35b4:;
edx=M32(esi,24);
{u32 a=edx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1db354e;}
L1db35bc:;
{u32 t=(ecx+4),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=esi;
eax=M32(esi,12);
edx=M32(esi,24);
eax=eax+ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1db35cf)g_esp=esp;eax=f_1db2b80(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
goto L1db357b;
L1db35d4:;
{u8 a=M8(eax,12),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1db356d;}
L1db35da:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=(eax+4),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edi;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
M32(eax,0)=edi;
CP(0x1db35ec)g_esp=esp;eax=f_1db2be0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1db35f6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1db3600(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1db3600:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=edx;
M32(ebp-0x8u,0)=edx;
esi=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp-=4;M32(esp,0)=edi;
ebx=ecx;
M32(ebp-0x4u,0)=eax;
edi=0;
M32(ebp-0x10u,0)=ebx;
{u32 a=esi;u32 r=0-a;esi=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db3627;}
L1db3623:;
ecx=0;
goto L1db368d;
L1db3627:;
{u32 a=eax,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1db3635;}
L1db362e:;
ecx=0x1fu;
goto L1db368d;
L1db3635:;
eax=eax+0xffffff00u;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x8u;
ecx=eax;
{u32 t=(ebp-0x4u);u32 n=(ecx&31);u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
ecx=M32(ebp-0x4u,0);
ecx=ecx+0xfffff000u;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x4u;
{u32 t=(ebp-0x4u);u32 n=(ecx&31);u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
eax=eax+ecx;
ecx=M32(ebp-0x4u,0);
ecx=ecx+0xffffc000u;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x2u;
{u32 t=(ebp-0x4u);u32 n=(ecx&31);u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 t=(ebp-0x4u);u32 n=15;u32 a=M32(t,0);u32 r=(u32)((u32)a>>n);M32(t,0)=r;}
{u32 t=(ebp-0x4u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(ebp-0x4u,0);
ecx=ecx-eax;
eax=edx;
M32(ebp-0x4u,0)=ecx;
ecx=ecx+0x15u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M32(ebp-0x4u,0);
eax=eax&0x1u;
ecx=ecx+0xeu;
ecx=(eax+ecx*2);
L1db368d:;
eax=M32(ebx+ecx*4,300);
M32(ebp-0x14u,0)=ecx;
M32(ebp-0xcu,0)=0x19u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db3728;}
L1db36a6:;
{u32 a=ecx,b=0x1fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db36af;}
L1db36ab:;
ecx=0;
goto L1db36bb;
L1db36af:;
edx=ecx;
ecx=M32(ebp-0xcu,0);
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx-edx;
edx=M32(ebp-0x8u,0);
L1db36bb:;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x4u,0)=edx;
edx=0;
L1db36c2:;
ecx=M32(eax,4);
ecx=ecx&0xfffffffcu;
M32(ebp-0x18u,0)=esi;
ecx=ecx-M32(ebp-0x8u,0);
M32(ebp-0x20u,0)=edi;
M32(ebp-0x1cu,0)=esi;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1db36e0;}
L1db36d8:;
edi=eax;
esi=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db3719;}
L1db36e0:;
{u32 a=ecx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=ecx;
edi=eax;
if((ca>=cb)){esi=M32(ebp-0x18u,0);}
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(eax,20);
if((ca>=cb)){edi=M32(ebp-0x20u,0);}
M32(ebp-0x20u,0)=ecx;
ecx=M32(ebp-0x4u,0);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M32(eax+ecx*4,16);
ecx=M32(ebp-0x20u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db370e;}
L1db3709:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edx=ecx;}
L1db370e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db3717;}
L1db3712:;
{u32 t=(ebp-0x4u);u32 n=1;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
goto L1db36c2;
L1db3717:;
eax=edx;
L1db3719:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db3786;}
L1db371d:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db37bc;}
L1db3725:;
ecx=M32(ebp-0x14u,0);
L1db3728:;
eax=0xfffffffeu;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 b=M32(ebx,4),a=eax;u32 r=a&b;eax=r;fr=r;}
if(((i32)fr==0)){goto L1db3ad1;}
L1db3738:;
edx=eax;
{u32 a=edx;u32 r=0-a;edx=r;}
edx=edx&eax;
{u32 a=edx;u32 r=a-1;edx=r;}
eax=edx;
{u32 n=12;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x10u;
ecx=eax;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=edx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x8u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax+ecx;
ecx=edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x4u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax+ecx;
ecx=edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x2u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax+ecx;
ecx=edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx+eax;
edx=edx+ecx;
eax=M32(ebx+edx*4,300);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db37b4;}
L1db3786:;
edx=M32(eax,4);
ecx=eax;
edx=edx&0xfffffffcu;
edx=edx-M32(ebp-0x8u,0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=edx;
if((ca>=cb)){ecx=edi;}
if((ca>=cb)){ebx=esi;}
edi=ecx;
ecx=M32(eax,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db37a8;}
L1db37a4:;
eax=ecx;
goto L1db37ab;
L1db37a8:;
eax=M32(eax,20);
L1db37ab:;
esi=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db3786;}
L1db37b1:;
ebx=M32(ebp-0x10u,0);
L1db37b4:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db3ad1;}
L1db37bc:;
eax=M32(ebx,8);
ecx=M32(ebp-0x8u,0);
eax=eax-ecx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1db3ad1;}
L1db37cc:;
eax=M32(ebx,16);
M32(ebp-0x20u,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db3ad1;}
L1db37da:;
edx=(edi+ecx);
M32(ebp-0x18u,0)=edx;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1db3ad1;}
L1db37e8:;
ecx=M32(edi,24);
M32(ebp-0x14u,0)=ecx;
ecx=M32(edi,12);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db3805;}
L1db37f5:;
eax=M32(edi,8);
{u32 a=eax,b=M32(ebx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db3853;}
L1db37fd:;
M32(eax,12)=ecx;
M32(ecx,8)=eax;
goto L1db3853;
L1db3805:;
ecx=M32(edi,20);
eax=(edi+20);
M32(ebp-0x4u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db381f;}
L1db3812:;
ecx=M32(edi,16);
eax=(edi+16);
M32(ebp-0x4u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db3853;}
L1db381f:;
edx=M32(ebp-0x4u,0);
L1db3822:;
ebx=M32(ecx,20);
eax=(ecx+20);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db3836;}
L1db382c:;
ebx=M32(ecx,16);
eax=(ecx+16);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db383c;}
L1db3836:;
edx=eax;
ecx=ebx;
goto L1db3822;
L1db383c:;
{u32 a=edx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=M32(ebp-0x10u,0);
M32(ebp-0x4u,0)=edx;
edx=M32(ebp-0x18u,0);
if((ca<cb)){goto L1db3853;}
L1db384a:;
eax=M32(ebp-0x4u,0);
M32(eax,0)=0x0u;
L1db3853:;
{u32 a=M32(ebp-0x14u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db38c8;}
L1db3859:;
eax=M32(edi,28);
{u32 a=edi,b=M32(ebx+eax*4,300);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db387e;}
L1db3865:;
M32(ebx+eax*4,300)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db3899;}
L1db3870:;
ecx=M32(ebx,4);
eax=M32(edi,28);
{u32 n=eax&31,a=ecx;ecx=a&~(1u<<n);}
M32(ebx,4)=ecx;
goto L1db38c8;
L1db387e:;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=M32(ebx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db3893;}
L1db3886:;
{u32 a=M32(eax,16),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db3890;}
L1db388b:;
M32(eax,16)=ecx;
goto L1db3893;
L1db3890:;
M32(eax,20)=ecx;
L1db3893:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db38c8;}
L1db3897:;
goto L1db389c;
L1db3899:;
eax=M32(ebp-0x14u,0);
L1db389c:;
{u32 a=ecx,b=M32(ebx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db38c8;}
L1db38a1:;
M32(ecx,24)=eax;
eax=M32(edi,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db38b6;}
L1db38ab:;
{u32 a=eax,b=M32(ebx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db38b6;}
L1db38b0:;
M32(ecx,16)=eax;
M32(eax,24)=ecx;
L1db38b6:;
eax=M32(edi,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db38c8;}
L1db38bd:;
{u32 a=eax,b=M32(ebx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db38c8;}
L1db38c2:;
M32(ecx,20)=eax;
M32(eax,24)=ecx;
L1db38c8:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1db38eb;}
L1db38cd:;
ecx=M32(ebp-0x8u,0);
eax=(esi+ecx);
eax=eax|0x3u;
M32(edi,4)=eax;
eax=(esi+edi);
{u32 t=(eax+ecx+4),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
eax=(edi+8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1db38eb:;
eax=M32(ebp-0x8u,0);
ecx=esi;
eax=eax|0x3u;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(edi,4)=eax;
eax=esi;
eax=eax|0x1u;
M32(edx,4)=eax;
M32(edx+esi,0)=esi;
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1db3970;}
L1db3909:;
eax=(ecx*8+36);
eax=eax+ebx;
M32(ebp-0x10u,0)=eax;
esi=eax;
eax=M32(ebx,0);
M32(ebp-0x14u,0)=eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=M32(ebp-0x14u,0),b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db394b;}
L1db3928:;
eax=M32(ebp-0x14u,0);
edx=M32(ebp-0x18u,0);
{u32 n=ecx&31,a=eax;eax=a|(1u<<n);}
ecx=esi;
M32(ebx,0)=eax;
eax=(edi+8);
edi=M32(esp,0);esp+=4;
M32(ecx,8)=edx;
M32(esi,12)=edx;
M32(edx,8)=esi;
esi=M32(esp,0);esp+=4;
M32(edx,12)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1db394b:;
ecx=M32(ebp-0x10u,0);
edx=M32(ebp-0x18u,0);
eax=M32(ecx,8);
{u32 a=eax,b=M32(ebx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ecx,8)=edx;
if((ca>=cb)){esi=eax;}
eax=(edi+8);
edi=M32(esp,0);esp+=4;
M32(esi,12)=edx;
M32(edx,8)=esi;
esi=M32(esp,0);esp+=4;
M32(edx,12)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1db3970:;
eax=esi;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db3980;}
L1db397c:;
ecx=0;
goto L1db39e6;
L1db3980:;
{u32 a=eax,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1db398e;}
L1db3987:;
ecx=0x1fu;
goto L1db39e6;
L1db398e:;
eax=eax+0xffffff00u;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x8u;
ecx=eax;
{u32 t=(ebp-0x4u);u32 n=(ecx&31);u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
ecx=M32(ebp-0x4u,0);
ecx=ecx+0xfffff000u;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x4u;
{u32 t=(ebp-0x4u);u32 n=(ecx&31);u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
eax=eax+ecx;
ecx=M32(ebp-0x4u,0);
ecx=ecx+0xffffc000u;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x2u;
{u32 t=(ebp-0x4u);u32 n=(ecx&31);u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 t=(ebp-0x4u);u32 n=15;u32 a=M32(t,0);u32 r=(u32)((u32)a>>n);M32(t,0)=r;}
{u32 t=(ebp-0x4u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(ebp-0x4u,0);
ecx=ecx-eax;
eax=esi;
M32(ebp-0x4u,0)=ecx;
ecx=ecx+0x15u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M32(ebp-0x4u,0);
eax=eax&0x1u;
ecx=ecx+0xeu;
ecx=(eax+ecx*2);
L1db39e6:;
M32(edx,28)=ecx;
M32(edx,20)=0x0u;
M32(edx,16)=0x0u;
eax=M32(ebx,4);
edx=M32(ebp-0x18u,0);
M32(ebp-0x14u,0)=eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=M32(ebp-0x14u,0),b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db3a30;}
L1db3a0c:;
eax=M32(ebp-0x14u,0);
{u32 n=ecx&31,a=eax;eax=a|(1u<<n);}
M32(ebx,4)=eax;
eax=(ecx+75);
eax=(ebx+eax*4);
M32(eax,0)=edx;
M32(edx,24)=eax;
eax=(edi+8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(edx,12)=edx;
M32(edx,8)=edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1db3a30:;
ebx=M32(ebx+ecx*4,300);
{u32 a=ecx,b=0x1fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db3a45;}
L1db3a3c:;
M32(ebp-0xcu,0)=0x0u;
goto L1db3a4a;
L1db3a45:;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 t=(ebp-0xcu),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
L1db3a4a:;
ecx=M32(ebp-0xcu,0);
eax=esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x20u,0)=eax;
eax=M32(ebx,4);
eax=eax&0xfffffffcu;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db3a83;}
L1db3a5e:;
ecx=M32(ebp-0x20u,0);
L1db3a61:;
eax=ecx;
ecx=ecx+ecx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+0x4u;
eax=(ebx+eax*4);
M32(ebp-0x20u,0)=eax;
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db3ab1;}
L1db3a77:;
ebx=eax;
eax=M32(ebx,4);
eax=eax&0xfffffffcu;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db3a61;}
L1db3a83:;
eax=M32(ebp-0x10u,0);
ecx=M32(eax,16);
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db3aa7;}
L1db3a8d:;
eax=M32(ebx,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db3aa7;}
L1db3a94:;
M32(eax,12)=edx;
M32(ebx,8)=edx;
M32(edx,8)=eax;
M32(edx,12)=ebx;
M32(edx,24)=0x0u;
L1db3aa7:;
eax=(edi+8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1db3ab1:;
eax=M32(ebp-0x10u,0);
ecx=M32(ebp-0x20u,0);
{u32 a=ecx,b=M32(eax,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db3aa7;}
L1db3abc:;
eax=(edi+8);
M32(ecx,0)=edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(edx,24)=ebx;
M32(edx,12)=edx;
M32(edx,8)=edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1db3ad1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1db3ae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1db3ae0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x8u,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=ebx;
esi=M32(ebx,4);
{u32 a=esi;u32 r=0-a;esi=r;}
esi=esi&M32(ebx,4);
{u32 a=esi;u32 r=a-1;esi=r;}
eax=esi;
{u32 n=12;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x10u;
ecx=eax;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ecx=esi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x8u;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=eax+ecx;
ecx=esi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x4u;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=eax+ecx;
ecx=esi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x2u;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=eax+ecx;
ecx=esi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x1u;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+eax;
esi=esi+ecx;
edx=M32(ebx+esi*4,300);
esi=edx;
ebx=M32(ebp-0x8u,0);
edi=M32(edx,4);
edi=edi&0xfffffffcu;
edi=edi-ebx;

L1db3b50:;
eax=M32(edx,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db3b5b;}
L1db3b57:;
edx=eax;
goto L1db3b64;
L1db3b5b:;
eax=M32(edx,20);
edx=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db3b7c;}
L1db3b64:;
ecx=M32(edx,4);
eax=edx;
ecx=ecx&0xfffffffcu;
ecx=ecx-ebx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){eax=esi;}
if((ca>=cb)){ecx=edi;}
esi=eax;
edi=ecx;
goto L1db3b50;
L1db3b7c:;
ebx=M32(ebp-0x10u,0);
eax=M32(ebx,16);
M32(ebp-0x18u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db3d1e;}
L1db3b8d:;
edx=M32(ebp-0x8u,0);
eax=(esi+edx);
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1db3d1e;}
L1db3b9e:;
eax=M32(esi,24);
M32(ebp-0xcu,0)=eax;
eax=M32(esi,12);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db3bbb;}
L1db3bab:;
ecx=M32(esi,8);
{u32 a=ecx,b=M32(ebx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db3c09;}
L1db3bb3:;
M32(ecx,12)=eax;
M32(eax,8)=ecx;
goto L1db3c09;
L1db3bbb:;
eax=M32(esi,20);
ecx=(esi+20);
M32(ebp-0x4u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db3bd5;}
L1db3bc8:;
eax=M32(esi,16);
ecx=(esi+16);
M32(ebp-0x4u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db3c09;}
L1db3bd5:;
ebx=M32(ebp-0x4u,0);
L1db3bd8:;
edx=M32(eax,20);
ecx=(eax+20);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db3bec;}
L1db3be2:;
edx=M32(eax,16);
ecx=(eax+16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db3bf2;}
L1db3bec:;
ebx=ecx;
eax=edx;
goto L1db3bd8;
L1db3bf2:;
{u32 a=ebx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp-0x8u,0);
M32(ebp-0x4u,0)=ebx;
ebx=M32(ebp-0x10u,0);
if((ca<cb)){goto L1db3c09;}
L1db3c00:;
ecx=M32(ebp-0x4u,0);
M32(ecx,0)=0x0u;
L1db3c09:;
{u32 a=M32(ebp-0xcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db3c7e;}
L1db3c0f:;
ecx=M32(esi,28);
{u32 a=esi,b=M32(ebx+ecx*4,300);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db3c34;}
L1db3c1b:;
M32(ebx+ecx*4,300)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db3c4f;}
L1db3c26:;
ecx=M32(ebx,4);
eax=M32(esi,28);
{u32 n=eax&31,a=ecx;ecx=a&~(1u<<n);}
M32(ebx,4)=ecx;
goto L1db3c7e;
L1db3c34:;
ecx=M32(ebp-0xcu,0);
{u32 a=ecx,b=M32(ebx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db3c49;}
L1db3c3c:;
{u32 a=M32(ecx,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db3c46;}
L1db3c41:;
M32(ecx,16)=eax;
goto L1db3c49;
L1db3c46:;
M32(ecx,20)=eax;
L1db3c49:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db3c7e;}
L1db3c4d:;
goto L1db3c52;
L1db3c4f:;
ecx=M32(ebp-0xcu,0);
L1db3c52:;
{u32 a=eax,b=M32(ebx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db3c7e;}
L1db3c57:;
M32(eax,24)=ecx;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db3c6c;}
L1db3c61:;
{u32 a=ecx,b=M32(ebx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db3c6c;}
L1db3c66:;
M32(eax,16)=ecx;
M32(ecx,24)=eax;
L1db3c6c:;
ecx=M32(esi,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db3c7e;}
L1db3c73:;
{u32 a=ecx,b=M32(ebx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db3c7e;}
L1db3c78:;
M32(eax,20)=ecx;
M32(ecx,24)=eax;
L1db3c7e:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1db3c9e;}
L1db3c83:;
eax=(edi+edx);
eax=eax|0x3u;
M32(esi,4)=eax;
eax=(edi+esi);
{u32 t=(eax+edx+4),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
eax=(esi+8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1db3c9e:;
ecx=M32(ebp-0x14u,0);
edx=edx|0x3u;
eax=edi;
M32(esi,4)=edx;
eax=eax|0x1u;
M32(ecx,4)=eax;
M32(ecx+edi,0)=edi;
ecx=M32(ebx,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db3d0b;}
L1db3cb9:;
eax=M32(ebx,20);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(ebp-0x18u,0)=eax;
eax=(ecx*8+36);
eax=eax+ebx;
M32(ebp-0x8u,0)=eax;
edx=eax;
eax=M32(ebx,0);
ebx=M32(ebp-0x10u,0);
M32(ebp-0xcu,0)=eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=M32(ebp-0xcu,0),b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db3cf0;}
L1db3ce4:;
eax=M32(ebp-0xcu,0);
{u32 n=ecx&31,a=eax;eax=a|(1u<<n);}
ecx=edx;
M32(ebx,0)=eax;
goto L1db3cfc;
L1db3cf0:;
ecx=M32(ebp-0x8u,0);
eax=M32(ecx,8);
{u32 a=eax,b=M32(ebx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edx=eax;}
L1db3cfc:;
eax=M32(ebp-0x18u,0);
M32(ecx,8)=eax;
M32(edx,12)=eax;
M32(eax,8)=edx;
M32(eax,12)=ecx;
L1db3d0b:;
eax=M32(ebp-0x14u,0);
M32(ebx,8)=edi;
M32(ebx,20)=eax;
eax=(esi+8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1db3d1e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1db3d30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1db3d30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(ebp-0x4u,0)=edx;
M32(ebp-0x8u,0)=ecx;
{u32 a=edi,b=0xffffffc0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1db3e96;}
L1db3d4b:;
eax=(ecx+456);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db3d93;}
L1db3d55:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db3d93;}
L1db3d5b:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(eax,12)=0xffffffffu;
M32(eax,16)=0xffffffffu;
M32(eax,20)=0x0u;
if((fa!=fb)){goto L1db3d85;}
L1db3d75:;
M32(eax,0)=0x58585858u;
M32(0x41e4be4u,0)=0x0u;
L1db3d85:;
M32(eax,4)=0x1000u;
M32(eax,8)=0x1000u;
L1db3d93:;
ebx=M32(edx-0x4u,0);
eax=(edx-0x8u);
esi=ebx;
esi=esi&0xfffffffcu;
edx=(esi+eax);
M32(ebp,8)=edx;
{u32 a=eax,b=M32(ecx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db3e96;}
L1db3dad:;
{u8 a=(u8)ebx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1db3e96;}
L1db3db6:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1db3e96;}
L1db3dbe:;
{u8 a=M8(edx,4),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1db3e96;}
L1db3dc8:;
{u32 a=edi,b=0xbu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1db3dd4;}
L1db3dcd:;
edx=0x10u;
goto L1db3dda;
L1db3dd4:;
edx=(edi+19);
edx=edx&0xfffffff0u;
L1db3dda:;
ebx=ebx&0x1u;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db3e1b;}
L1db3de1:;
esi=esi-edx;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db3e0f;}
L1db3de8:;
ebx=ebx|edx;
ecx=(edx+eax);
ebx=ebx|0x2u;
edx=(ecx+8);
M32(eax,4)=ebx;
eax=esi;
eax=eax|0x3u;
M32(ecx,4)=eax;
{u32 t=(ecx+esi+4),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db3e0f;}
L1db3e07:;
ecx=M32(ebp-0x8u,0);
CP(0x1db3e0f)g_esp=esp;eax=f_1db42b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1db3e0f:;
esi=M32(ebp-0x4u,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1db3e1b:;
eax=M32(ebp,8);
{u32 a=eax,b=M32(ecx,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db3e60;}
L1db3e23:;
eax=M32(ecx,12);
M32(ebp,8)=eax;
eax=eax+esi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1db3e60;}
L1db3e2f:;
edi=M32(ebp,8);
ebx=ebx|edx;
edi=edi-edx;
ebx=ebx|0x2u;
edi=edi+esi;
esi=M32(ebp-0x4u,0);
eax=edi;
ecx=(esi-0x8u);
M32(esi-0x4u,0)=ebx;
ecx=ecx+edx;
eax=eax|0x1u;
M32(ecx,4)=eax;
eax=M32(ebp-0x8u,0);
M32(eax,12)=edi;
edi=M32(esp,0);esp+=4;
M32(eax,24)=ecx;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1db3e60:;
edx=edi;
CP(0x1db3e67)g_esp=esp;eax=f_1db3ff0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db3e8d;}
L1db3e6d:;
ecx=(esi-0x4u);
esi=M32(ebp-0x4u,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=ecx;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x1db3e80)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x8u,0);
esp=esp+0xcu;
edx=esi;
CP(0x1db3e8d)g_esp=esp;eax=f_1db42b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1db3e8d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1db3e96:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1db3ea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1db3ea0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=edx;
M32(ebp-0x8u,0)=ecx;
esi=0;
M32(ebp-0x14u,0)=0xffffffffu;
eax=0;
M32(ebp-0x20u,0)=0x58585858u;
M32(ebp-0xcu,0)=eax;
M32(0x41e4be4u,0)=eax;
M32(ebp-0x18u,0)=0x1000u;
M32(ebp-0x1cu,0)=ebx;
M32(ebp-0x10u,0)=0xffffffffu;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=0x228u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1db3fd5;}
L1db3ee5:;
eax=0xfffffdd8u;
eax=eax-ebx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1db3fd5;}
L1db3ef4:;
edi=(ecx-0x8u);
{u32 b=0xfu,a=edi;u32 r=a&b;edi=r;fr=r;}
if(((i32)fr==0)){goto L1db3f01;}
L1db3efc:;
{u32 a=edi;u32 r=0-a;edi=r;}
edi=edi&0xfu;
L1db3f01:;
esi=(ecx+8);
esp-=4;M32(esp,0)=0x1f0u;
esi=esi+edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1db3f13)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(ebp-0x20u,0);
eax=M32(ebp-0x8u,0);
ecx=(esi+36);
esp=esp+0xcu;
edx=0x20u;
MV(esi,456)=x0;
x0=v_q(M64(ebp-0x10u,0));
M64(esi,472)=v_lo64(x0);
M32(edi+eax,4)=0x1f3u;
M32(esi,16)=eax;
M32(esi,440)=eax;
eax=M32(esi,456);
M32(esi,32)=eax;
eax=M32(esi,476);
eax=eax|0x4u;
M32(esi,432)=ebx;
M32(esi,428)=ebx;
M32(esi,444)=ebx;
M32(esi,436)=eax;
L1db3f74:;
M32(ecx,12)=ecx;
M32(ecx,8)=ecx;
ecx=ecx+0x8u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1db3f74;}
L1db3f82:;
edi=M32(esi-0x4u,0);
edx=(ebx-0x30u);
eax=M32(ebp-0x8u,0);
edi=edi&0xfffffffcu;
edi=edi+0xfffffff8u;
eax=eax+0xfffffff8u;
edi=edi+esi;
eax=eax-edi;
edx=edx+eax;
eax=(edi-0x8u);
{u32 b=0xfu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(((i32)fr==0)){goto L1db3fa7;}
L1db3fa2:;
{u32 a=eax;u32 r=0-a;eax=r;}
eax=eax&0xfu;
L1db3fa7:;
ecx=(eax+edi);
edx=edx-eax;
eax=edx;
M32(esi,24)=ecx;
eax=eax|0x1u;
M32(esi,12)=edx;
M32(ecx,4)=eax;
M32(ecx+edx,4)=0x38u;
eax=M32(esi,472);
M32(esi,28)=eax;
M32(esi,452)=0x8u;
L1db3fd5:;
ecx=M32(ebp,12);
eax=esi;
M32(esi,480)=ecx;
ecx=M32(ebp,16);
edi=M32(esp,0);esp+=4;
M32(esi,484)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1db3ff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1db3ff0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=(esi+456);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db4043;}
L1db4005:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db4043;}
L1db400b:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(eax,12)=0xffffffffu;
M32(eax,16)=0xffffffffu;
M32(eax,20)=0x0u;
if((fa!=fb)){goto L1db4035;}
L1db4025:;
M32(eax,0)=0x58585858u;
M32(0x41e4be4u,0)=0x0u;
L1db4035:;
M32(eax,4)=0x1000u;
M32(eax,8)=0x1000u;
L1db4043:;
{u32 a=edx,b=0xecu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1db41e1;}
L1db404f:;
{u32 a=edx,b=0xbu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1db405b;}
L1db4054:;
edi=0x10u;
goto L1db4061;
L1db405b:;
edi=(edx+19);
edi=edi&0xfffffff0u;
L1db4061:;
edx=M32(esi,0);
ecx=edi;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1db40bd;}
L1db4070:;
{u32 a=eax;u32 r=~a;eax=r;}
edi=(esi+36);
eax=eax&0x1u;
ecx=ecx+eax;
eax=(ecx*8);
edi=edi+eax;
M32(ebp-0x8u,0)=eax;
ebx=M32(edi,8);
eax=M32(ebx,8);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db4097;}
L1db4090:;
{u32 n=ecx&31,a=edx;edx=a&~(1u<<n);}
M32(esi,0)=edx;
goto L1db40a2;
L1db4097:;
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db40a2;}
L1db409c:;
M32(edi,8)=eax;
M32(eax,12)=edi;
L1db40a2:;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(ebx+8);
ecx=ecx|0x3u;
M32(ebx,4)=ecx;
ecx=M32(ebp-0x8u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
{u32 t=(ecx+ebx+4),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1db40bd:;
{u32 a=edi,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1db4206;}
L1db40c6:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db41c7;}
L1db40ce:;
eax=eax&0xfffffffeu;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=eax;
{u32 a=ebx;u32 r=0-a;ebx=r;}
ebx=ebx&eax;
{u32 a=ebx;u32 r=a-1;ebx=r;}
eax=ebx;
{u32 n=12;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x10u;
ecx=eax;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=ebx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x8u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
eax=eax+ecx;
ecx=ebx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x4u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
eax=eax+ecx;
ecx=ebx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x2u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
eax=eax+ecx;
ecx=ebx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx+eax;
ebx=ebx+ecx;
ecx=(esi+36);
M32(ebp-0x8u,0)=ebx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=ecx+ebx;
eax=M32(ecx,8);
M32(ebp-0x4u,0)=eax;
eax=eax+0x8u;
M32(ebp-0x14u,0)=eax;
eax=M32(eax,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db413d;}
L1db4133:;
eax=M32(ebp-0x8u,0);
{u32 n=eax&31,a=edx;edx=a&~(1u<<n);}
M32(esi,0)=edx;
goto L1db4148;
L1db413d:;
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db4148;}
L1db4142:;
M32(ecx,8)=eax;
M32(eax,12)=ecx;
L1db4148:;
ecx=M32(ebp-0x4u,0);
eax=edi;
eax=eax|0x3u;
ebx=ebx-edi;
M32(ebp-0xcu,0)=ebx;
M32(ecx,4)=eax;
ecx=ecx+edi;
eax=ebx;
M32(ebp-0x10u,0)=ecx;
eax=eax|0x1u;
M32(ecx,4)=eax;
M32(ecx+ebx,0)=ebx;
ecx=M32(esi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db41b4;}
L1db416f:;
edi=M32(esi,20);
eax=(esi+36);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(eax+ecx*8);
edx=eax;
eax=M32(esi,0);
M32(ebp-0x4u,0)=eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=M32(ebp-0x4u,0),b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db419a;}
L1db418e:;
eax=M32(ebp-0x4u,0);
{u32 n=ecx&31,a=eax;eax=a|(1u<<n);}
ecx=edx;
M32(esi,0)=eax;
goto L1db41a5;
L1db419a:;
ecx=edx;
eax=M32(ecx,8);
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edx=eax;}
L1db41a5:;
ebx=M32(ebp-0xcu,0);
M32(ecx,8)=edi;
M32(edx,12)=edi;
M32(edi,8)=edx;
M32(edi,12)=ecx;
L1db41b4:;
ecx=M32(ebp-0x10u,0);
eax=M32(ebp-0x14u,0);
edi=M32(esp,0);esp+=4;
M32(esi,8)=ebx;
M32(esi,20)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1db41c7:;
{u32 a=M32(esi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db4206;}
L1db41cd:;
edx=edi;
ecx=esi;
CP(0x1db41d6)g_esp=esp;eax=f_1db3ae0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db4206;}
L1db41da:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1db41e1:;
{u32 a=edx,b=0xffffffc0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db41eb;}
L1db41e6:;
edi=edi|0xffffffffu;
goto L1db4206;
L1db41eb:;
edi=(edx+19);
edi=edi&0xfffffff0u;
{u32 a=M32(esi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db4206;}
L1db41f7:;
edx=edi;
CP(0x1db41fe)g_esp=esp;eax=f_1db3600(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db42a8;}
L1db4206:;
ecx=M32(esi,8);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1db4262;}
L1db420d:;
ebx=M32(esi,20);
edx=ecx;
edx=edx-edi;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db423d;}
L1db4219:;
ecx=(ebx+edi);
M32(esi,8)=edx;
M32(esi,20)=ecx;
eax=edx;
eax=eax|0x1u;
edi=edi|0x3u;
M32(ecx,4)=eax;
eax=(ebx+8);
M32(ecx+edx,0)=edx;
M32(ebx,4)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1db423d:;
eax=ecx;
M32(esi,8)=0x0u;
eax=eax|0x3u;
M32(esi,20)=0x0u;
edi=M32(esp,0);esp+=4;
M32(ebx,4)=eax;
eax=(ebx+8);
{u32 t=(ecx+ebx+4),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1db4262:;
edx=M32(esi,12);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1db428d;}
L1db4269:;
ecx=M32(esi,24);
edx=edx-edi;
M32(esi,12)=edx;
edx=edx|0x1u;
eax=(ecx+edi);
edi=edi|0x3u;
M32(esi,24)=eax;
M32(eax,4)=edx;
eax=(ecx+8);
M32(ecx,4)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1db428d:;
{u32 a=M32(esi,480),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db42a6;}
L1db4296:;
edx=edi;
ecx=esi;
CP(0x1db429f)g_esp=esp;eax=f_1db3230(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1db42a6:;
eax=0;
L1db42a8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1db42b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1db42b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x10u,0)=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db4826;}
L1db42c4:;
eax=(esi+456);
edx=edx+0xfffffff8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db430f;}
L1db42d1:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db430f;}
L1db42d7:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(eax,12)=0xffffffffu;
M32(eax,16)=0xffffffffu;
M32(eax,20)=0x0u;
if((fa!=fb)){goto L1db4301;}
L1db42f1:;
M32(eax,0)=0x58585858u;
M32(0x41e4be4u,0)=0x0u;
L1db4301:;
M32(eax,4)=0x1000u;
M32(eax,8)=0x1000u;
L1db430f:;
eax=M32(esi,16);
M32(ebp-0x14u,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db4824;}
L1db431f:;
ecx=M32(edx,4);
{u8 a=(u8)ecx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1db4824;}
L1db432b:;
edi=ecx;
edi=edi&0xfffffffcu;
ebx=(edi+edx);
M32(ebp-0xcu,0)=ebx;
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1db4373;}
L1db433b:;
ecx=M32(edx,0);
edx=edx-ecx;
edi=edi+ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db4824;}
L1db4349:;
{u32 a=edx,b=M32(esi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db44fc;}
L1db4352:;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1db43f1;}
L1db435e:;
eax=M32(edx,8);
M32(ebp-0x8u,0)=eax;
eax=M32(edx,12);
{u32 a=M32(ebp-0x8u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db43c6;}
L1db436c:;
eax=M32(esi,0);
{u32 n=ecx&31,a=eax;eax=a&~(1u<<n);}
M32(esi,0)=eax;
L1db4373:;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1db4824;}
L1db437b:;
ecx=M32(ebx,4);
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1db4824;}
L1db4387:;
{u8 a=(u8)ecx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1db469b;}
L1db4390:;
{u32 a=ebx,b=M32(esi,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db4523;}
L1db4399:;
{u32 t=(esi+12),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,12);
eax=eax|0x1u;
M32(esi,24)=edx;
M32(edx,4)=eax;
{u32 a=edx,b=M32(esi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db4824;}
L1db43b1:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(esi,20)=0x0u;
M32(esi,8)=0x0u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1db43c6:;
ecx=(ecx*8+36);
ecx=ecx+esi;
M32(ebp-0x4u,0)=ecx;
ecx=M32(ebp-0x8u,0);
{u32 a=ecx,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db43df;}
L1db43da:;
{u32 a=ecx,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db4373;}
L1db43df:;
{u32 a=eax,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db43e9;}
L1db43e4:;
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db4373;}
L1db43e9:;
M32(ecx,12)=eax;
M32(eax,8)=ecx;
goto L1db4373;
L1db43f1:;
ecx=M32(edx,24);
M32(ebp-0x8u,0)=ecx;
ecx=M32(edx,12);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db4416;}
L1db43fe:;
ebx=M32(edx,8);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4u,0)=ebx;
ebx=M32(ebp-0xcu,0);
if((ca<cb)){goto L1db446b;}
L1db440b:;
eax=M32(ebp-0x4u,0);
M32(eax,12)=ecx;
M32(ecx,8)=eax;
goto L1db446b;
L1db4416:;
ecx=M32(edx,20);
eax=(edx+20);
M32(ebp-0x4u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db4430;}
L1db4423:;
ecx=M32(edx,16);
eax=(edx+16);
M32(ebp-0x4u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db446b;}
L1db4430:;
ebx=M32(ebp-0x4u,0);
L1db4433:;
esi=M32(ecx,20);
eax=(ecx+20);
M32(ebp-0x4u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db444d;}
L1db4440:;
esi=M32(ecx,16);
eax=(ecx+16);
M32(ebp-0x4u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db4454;}
L1db444d:;
ecx=M32(ebp-0x4u,0);
ebx=eax;
goto L1db4433;
L1db4454:;
{u32 a=ebx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x10u,0);
M32(ebp-0x4u,0)=ebx;
ebx=M32(ebp-0xcu,0);
if((ca<cb)){goto L1db446b;}
L1db4462:;
eax=M32(ebp-0x4u,0);
M32(eax,0)=0x0u;
L1db446b:;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db4373;}
L1db4475:;
eax=M32(edx,28);
{u32 a=edx,b=M32(esi+eax*4,300);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db449d;}
L1db4481:;
M32(esi+eax*4,300)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db44bc;}
L1db448c:;
ecx=M32(esi,4);
eax=M32(edx,28);
{u32 n=eax&31,a=ecx;ecx=a&~(1u<<n);}
M32(esi,4)=ecx;
goto L1db4373;
L1db449d:;
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db44b2;}
L1db44a5:;
{u32 a=M32(eax,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db44af;}
L1db44aa:;
M32(eax,16)=ecx;
goto L1db44b2;
L1db44af:;
M32(eax,20)=ecx;
L1db44b2:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db4373;}
L1db44ba:;
goto L1db44bf;
L1db44bc:;
eax=M32(ebp-0x8u,0);
L1db44bf:;
{u32 a=ecx,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db4373;}
L1db44c8:;
M32(ecx,24)=eax;
eax=M32(edx,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db44dd;}
L1db44d2:;
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db44dd;}
L1db44d7:;
M32(ecx,16)=eax;
M32(eax,24)=ecx;
L1db44dd:;
eax=M32(edx,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db4373;}
L1db44e8:;
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db4373;}
L1db44f1:;
M32(ecx,20)=eax;
M32(eax,24)=ecx;
goto L1db4373;
L1db44fc:;
eax=M32(ebx,4);
eax=eax&0x3u;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db4373;}
L1db450a:;
M32(esi,8)=edi;
eax=edi;
{u32 t=(ebx+4),b=0xfffffffeu;M32(t,0)=(u32)(M32(t,0)&b);}
eax=eax|0x1u;
M32(edx,4)=eax;
M32(edx+edi,0)=edi;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1db4523:;
{u32 a=ebx,b=M32(esi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db4543;}
L1db4528:;
{u32 t=(esi+8),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esi,8);
eax=ecx;
edi=M32(esp,0);esp+=4;
M32(esi,20)=edx;
eax=eax|0x1u;
ebx=M32(esp,0);esp+=4;
M32(edx,4)=eax;
M32(ecx+edx,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1db4543:;
ecx=ecx&0xfffffffcu;
edi=edi+ecx;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1db459a;}
L1db4550:;
eax=M32(ebx,8);
M32(ebp-0x14u,0)=eax;
eax=M32(ebx,12);
ebx=M32(ebp-0x14u,0);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db456c;}
L1db4560:;
eax=M32(esi,0);
{u32 n=ecx&31,a=eax;eax=a&~(1u<<n);}
M32(esi,0)=eax;
goto L1db4681;
L1db456c:;
ecx=(ecx*8+36);
ecx=ecx+esi;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db4582;}
L1db4579:;
{u32 a=ebx,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db4681;}
L1db4582:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db458f;}
L1db4586:;
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db4681;}
L1db458f:;
M32(ebx,12)=eax;
M32(eax,8)=ebx;
goto L1db4681;
L1db459a:;
ecx=M32(ebx,24);
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebx,12);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db45b7;}
L1db45a7:;
eax=M32(ebx,8);
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db460c;}
L1db45af:;
M32(eax,12)=ecx;
M32(ecx,8)=eax;
goto L1db460c;
L1db45b7:;
ecx=M32(ebx,20);
eax=(ebx+20);
M32(ebp-0x4u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db45d1;}
L1db45c4:;
ecx=M32(ebx,16);
eax=(ebx+16);
M32(ebp-0x4u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db460c;}
L1db45d1:;
ebx=M32(ebp-0x4u,0);
L1db45d4:;
esi=M32(ecx,20);
eax=(ecx+20);
M32(ebp-0x4u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db45ee;}
L1db45e1:;
esi=M32(ecx,16);
eax=(ecx+16);
M32(ebp-0x4u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db45f5;}
L1db45ee:;
ecx=M32(ebp-0x4u,0);
ebx=eax;
goto L1db45d4;
L1db45f5:;
esi=M32(ebp-0x10u,0);
M32(ebp-0x4u,0)=ebx;
{u32 a=ebx,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=M32(ebp-0xcu,0);
if((ca<cb)){goto L1db460c;}
L1db4603:;
eax=M32(ebp-0x4u,0);
M32(eax,0)=0x0u;
L1db460c:;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db4681;}
L1db4612:;
eax=M32(ebx,28);
{u32 a=ebx,b=M32(esi+eax*4,300);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db4637;}
L1db461e:;
M32(esi+eax*4,300)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db4652;}
L1db4629:;
ecx=M32(esi,4);
eax=M32(ebx,28);
{u32 n=eax&31,a=ecx;ecx=a&~(1u<<n);}
M32(esi,4)=ecx;
goto L1db4681;
L1db4637:;
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db464c;}
L1db463f:;
{u32 a=M32(eax,16),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db4649;}
L1db4644:;
M32(eax,16)=ecx;
goto L1db464c;
L1db4649:;
M32(eax,20)=ecx;
L1db464c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db4681;}
L1db4650:;
goto L1db4655;
L1db4652:;
eax=M32(ebp-0x8u,0);
L1db4655:;
{u32 a=ecx,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db4681;}
L1db465a:;
M32(ecx,24)=eax;
eax=M32(ebx,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db466f;}
L1db4664:;
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db466f;}
L1db4669:;
M32(ecx,16)=eax;
M32(eax,24)=ecx;
L1db466f:;
eax=M32(ebx,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db4681;}
L1db4676:;
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db4681;}
L1db467b:;
M32(ecx,20)=eax;
M32(eax,24)=ecx;
L1db4681:;
eax=edi;
eax=eax|0x1u;
M32(edx,4)=eax;
M32(edi+edx,0)=edi;
{u32 a=edx,b=M32(esi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db46ac;}
L1db4691:;
M32(esi,8)=edi;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1db469b:;
ecx=ecx&0xfffffffeu;
eax=edi;
M32(ebx,4)=ecx;
eax=eax|0x1u;
M32(edx,4)=eax;
M32(edi+edx,0)=edi;
L1db46ac:;
ecx=edi;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1db4711;}
L1db46b6:;
eax=M32(esi,0);
edi=(ecx*8+36);
M32(ebp-0x10u,0)=eax;
ebx=(ecx*8+36);
eax=0x1u;
ebx=(ebx+esi);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+esi;
{u32 a=M32(ebp-0x10u,0),b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db46f5;}
L1db46da:;
eax=M32(ebp-0x10u,0);
{u32 n=ecx&31,a=eax;eax=a|(1u<<n);}
M32(esi,0)=eax;
M32(ebx,8)=edx;
M32(edi,12)=edx;
M32(edx,8)=edi;
edi=M32(esp,0);esp+=4;
M32(edx,12)=ebx;
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1db46f5:;
eax=M32(ebx,8);
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebx,8)=edx;
if((ca>=cb)){edi=eax;}
M32(edi,12)=edx;
M32(edx,8)=edi;
edi=M32(esp,0);esp+=4;
M32(edx,12)=ebx;
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1db4711:;
ebx=edi;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db471e;}
L1db471a:;
ecx=0;
goto L1db4772;
L1db471e:;
{u32 a=ebx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1db472d;}
L1db4726:;
ecx=0x1fu;
goto L1db4772;
L1db472d:;
eax=(ebx-0x100u);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x8u;
ecx=eax;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=(ebx-0x1000u);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x4u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=eax+ecx;
ecx=(ebx-0x4000u);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x2u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 n=15;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx-ecx;
ebx=ebx-eax;
eax=edi;
ecx=(ebx+21);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(ebx+14);
eax=eax&0x1u;
ecx=(eax+ecx*2);
L1db4772:;
eax=0x1u;
M32(edx,28)=ecx;
M32(edx,20)=0x0u;
M32(edx,16)=0x0u;
ebx=M32(esi,4);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=ebx,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db47af;}
L1db4791:;
{u32 n=ecx&31,a=ebx;ebx=a|(1u<<n);}
M32(esi,4)=ebx;
eax=(ecx+75);
eax=(esi+eax*4);
M32(eax,0)=edx;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(edx,24)=eax;
M32(edx,12)=edx;
M32(edx,8)=edx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1db47af:;
ebx=M32(esi+ecx*4,300);
{u32 a=ecx,b=0x1fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db47bf;}
L1db47bb:;
ecx=0;
goto L1db47cd;
L1db47bf:;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=0x19u;
eax=eax-ecx;
M32(ebp-0x14u,0)=eax;
ecx=eax;
L1db47cd:;
eax=edi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x14u,0)=eax;
eax=M32(ebx,4);
eax=eax&0xfffffffcu;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db4803;}
L1db47de:;
ecx=M32(ebp-0x14u,0);
L1db47e1:;
eax=ecx;
ecx=ecx+ecx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+0x4u;
eax=(ebx+eax*4);
M32(ebp-0x14u,0)=eax;
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db482b;}
L1db47f7:;
ebx=eax;
eax=M32(ebx,4);
eax=eax&0xfffffffcu;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db47e1;}
L1db4803:;
ecx=M32(esi,16);
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db4824;}
L1db480a:;
eax=M32(ebx,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db4824;}
L1db4811:;
M32(eax,12)=edx;
M32(ebx,8)=edx;
M32(edx,8)=eax;
M32(edx,24)=0x0u;
M32(edx,12)=ebx;
L1db4824:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1db4826:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1db482b:;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db4824;}
L1db4833:;
M32(eax,0)=edx;
edi=M32(esp,0);esp+=4;
M32(edx,24)=ebx;
ebx=M32(esp,0);esp+=4;
M32(edx,12)=edx;
M32(edx,8)=edx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1db4850(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1db4850:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
edx=ecx;
x7=v_d(M32(0x398fc00u,0));
x3=v_d(M32(edx,52));
x3=S_addss(x3,v_d(M32(edx,56)));
x0=v_d(M32(edx,60));
x0=S_addss(x0,v_d(M32(edx,64)));
x1=v_d(M32(edx,68));
x1=S_addss(x1,v_d(M32(edx,72)));
x5=v_d(M32(edx,128));
x3=S_mulss(x3,x7);
x0=S_mulss(x0,x7);
x1=S_mulss(x1,x7);
M32(ebp-0x4u,0)=x0[0];
x7=x0;
x7=S_mulss(x7,v_d(M32(edx,132)));
x0=x3;
x0=S_mulss(x0,x5);
x6=v_d(M32(edx,72));
x6=S_subss(x6,v_d(M32(edx,68)));
x7=S_addss(x7,x0);
x4=v_d(M32(edx,144));
x0=x1;
x2=v_d(M32(edx,152));
x0=S_mulss(x0,v_d(M32(edx,136)));
x7=S_addss(x7,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(edx,144)));
x3=S_mulss(x3,v_d(M32(edx,160)));
x7=S_addss(x7,v_d(M32(edx,104)));
M32(ebp-0x10u,0)=x7[0];
x7=v_d(M32(ebp-0x4u,0));
x7=S_mulss(x7,v_d(M32(edx,148)));
x7=S_addss(x7,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(edx,152)));
x1=S_mulss(x1,v_d(M32(edx,168)));
x7=S_addss(x7,x0);
x0=v_d(M32(ebp-0x4u,0));
x0=S_mulss(x0,v_d(M32(edx,164)));
x0=S_addss(x0,x3);
x3=v_d(M32(edx,56));
x3=S_subss(x3,v_d(M32(edx,52)));
x7=S_addss(x7,v_d(M32(edx,108)));
x0=S_addss(x0,x1);
x1=v_d(M32(0x398fc00u,0));
x3=S_mulss(x3,x1);
x6=S_mulss(x6,x1);
x0=S_addss(x0,v_d(M32(edx,112)));
M32(ebp-0x8u,0)=x3[0];
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(edx,64));
x0=S_subss(x0,v_d(M32(edx,60)));
x0=S_mulss(x0,x1);
x1=v_d(M32(0x399a940u,0));
x4=S_andps(x4,x1);
x5=S_andps(x5,x1);
x4=S_mulss(x4,x0);
x2=S_andps(x2,x1);
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(edx,160));
x5=S_mulss(x5,x3);
x0=S_andps(x0,x1);
x3=v_d(M32(edx,148));
x0=S_mulss(x0,x6);
x3=S_andps(x3,x1);
x3=S_mulss(x3,v_d(M32(ebp-0xcu,0)));
x4=S_addss(x4,x5);
x2=S_mulss(x2,v_d(M32(ebp-0xcu,0)));
x4=S_addss(x4,x0);
x0=v_d(M32(edx,132));
x0=S_andps(x0,x1);
x0=S_mulss(x0,v_d(M32(ebp-0x8u,0)));
x3=S_addss(x3,x0);
x0=v_d(M32(edx,164));
x0=S_andps(x0,x1);
x0=S_mulss(x0,x6);
x3=S_addss(x3,x0);
x0=v_d(M32(edx,136));
x0=S_andps(x0,x1);
x0=S_mulss(x0,v_d(M32(ebp-0x8u,0)));
x2=S_addss(x2,x0);
x0=v_d(M32(edx,168));
eax=M32(edx,224);
x0=S_andps(x0,x1);
x1=v_d(M32(ebp-0x10u,0));
x0=S_mulss(x0,x6);
x2=S_addss(x2,x0);
x0=x4;
x0=S_addss(x0,x1);
x1=S_subss(x1,x4);
M32(eax,4)=x0[0];
x0=x3;
eax=M32(edx,224);
x0=S_addss(x0,x7);
x7=S_subss(x7,x3);
M32(eax,0)=x1[0];
eax=M32(edx,224);
M32(eax,12)=x0[0];
x0=x2;
eax=M32(edx,224);
M32(eax,8)=x7[0];
x7=v_d(M32(ebp-0x4u,0));
eax=M32(edx,224);
x0=S_addss(x0,x7);
x7=S_subss(x7,x2);
M32(eax,20)=x0[0];
eax=M32(edx,224);
M32(eax,16)=x7[0];
{u8 a=M8(edx,76),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db4bf5;}
L1db4a7a:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=edi;
edi=M32(edx,224);
ecx=M32(eax,340);
M32(ebp-0x8u,0)=ecx;
{u8 a=M8(edi,24),b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1db4bea;}
L1db4a97:;
x2=v_d(M32(edi,4));
x0=v_d(M32(edi,12));
x2=S_subss(x2,v_d(M32(edi,0)));
x0=S_subss(x0,v_d(M32(edi,8)));
x1=v_d(M32(edi,20));
x1=S_subss(x1,v_d(M32(edi,16)));
x2=S_maxss(x2,x0);
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1db4ac0;}
L1db4abd:;
x2=x1;
L1db4ac0:;
x0=v_d(M32(ecx,16));
x1=v_d(M32(0x3990e34u,0));
x0=S_mulss(x0,x1);
esp-=4;M32(esp,0)=esi;
x0=S_mulss(x0,x2);
M32(ebp-0x10u,0)=x0[0];
fp_push((double)MF(ebp-0x10u,0));
M32(ebp-0xcu,0)=(u32)fp_i32(fp_round(ST(0)));fp_pop();
x0=v_d(M32(edi,4));
x0=S_addss(x0,v_d(M32(edi,0)));
x2=v_d(M32(0x398fc00u,0));
esi=M32(ebp-0xcu,0);
edx=esi;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=edx;
x0=S_mulss(x0,x2);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx|eax;
eax=edx;
x0=S_subss(x0,v_d(M32(ecx,4)));
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx|eax;
eax=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_mulss(x0,v_d(M32(ecx,16)));
edx=edx|eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx|eax;
x0=S_mulss(x0,x1);
x0=S_addss(x0,x1);
M32(ebp-0x10u,0)=x0[0];
fp_push((double)MF(ebp-0x10u,0));
M32(ebp-0xcu,0)=(u32)fp_i32(fp_round(ST(0)));fp_pop();
x0=v_d(M32(edi,8));
x0=S_addss(x0,v_d(M32(edi,12)));
x0=S_mulss(x0,x2);
x0=S_subss(x0,v_d(M32(ecx,8)));
x0=S_mulss(x0,v_d(M32(ecx,16)));
x0=S_mulss(x0,x1);
x0=S_addss(x0,x1);
M32(ebp-0x10u,0)=x0[0];
fp_push((double)MF(ebp-0x10u,0));
M32(ebp-0x4u,0)=(u32)fp_i32(fp_round(ST(0)));fp_pop();
x0=v_d(M32(edi,20));
x0=S_addss(x0,v_d(M32(edi,16)));
x0=S_mulss(x0,x2);
x0=S_subss(x0,v_d(M32(ecx,12)));
x0=S_mulss(x0,v_d(M32(ecx,16)));
x0=S_mulss(x0,x1);
x0=S_addss(x0,x1);
M32(ebp-0x10u,0)=x0[0];
fp_push((double)MF(ebp-0x10u,0));
M32(ebp-0x14u,0)=(u32)fp_i32(fp_round(ST(0)));fp_pop();
ecx=M32(edi,28);
eax=(ecx-0x1u);
{u32 a=eax;u32 r=~a;eax=r;}
M32(ebp-0x10u,0)=eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|edx;
{u32 a=eax;u32 r=~a;eax=r;}
eax=eax&esi;
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db4bde;}
L1db4ba6:;
ecx=M32(edi,32);
edx=M32(ebp-0x10u,0);
ecx=ecx&edx;
eax=M32(ebp-0xcu,0);
eax=eax&edx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db4bde;}
L1db4bb7:;
ecx=M32(edi,36);
eax=M32(ebp-0x4u,0);
ecx=ecx&edx;
eax=eax&edx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db4bde;}
L1db4bc5:;
ecx=M32(edi,40);
eax=M32(ebp-0x14u,0);
ecx=ecx&edx;
eax=eax&edx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db4bde;}
L1db4bd3:;
esp-=4;M32(esp,0)=edi;
CP(0x1db4bd9)g_esp=esp;eax=f_1df8360(0,0);esp+=8;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1db4bde:;
ecx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=edi;
CP(0x1db4be7)g_esp=esp;eax=f_1df7dc0(ecx,0);esp+=8;
ecx=M32(ebp-0x8u,0);
L1db4bea:;
esp-=4;M32(esp,0)=edi;
CP(0x1db4bf0)g_esp=esp;eax=f_1df7c70(ecx,0);esp+=8;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1db4bf5:;
ecx=M32(edx,12);
{u32 t=M32(edx,224);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,340);
CP(0x1db4c09)g_esp=esp;eax=f_1df7dc0(ecx,0);esp+=8;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1db4c10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1db4c10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
x0=v_d(M32(edx,4));
x4=v_d(M32(edx,0));
x3=v_d(M32(edi,128));
x4=S_mulss(x4,v_d(M32(edi,124)));
x5=v_d(M32(edx,8));
x2=v_d(M32(edi,132));
x7=v_d(M32(edx,16));
x6=v_d(M32(edx,12));
x0=S_mulss(x0,x3);
M32(ebp,8)=x5[0];
x3=S_mulss(x3,x7);
x4=S_addss(x4,x0);
x0=x5;
x5=v_d(M32(edi,124));
x5=S_mulss(x5,x6);
x0=S_mulss(x0,x2);
x5=S_addss(x5,x3);
x3=v_d(M32(edx,20));
x2=S_mulss(x2,x3);
x4=S_addss(x4,x0);
x0=(V){0,0,0,0};
x5=S_addss(x5,x2);
x4=S_subss(x4,v_d(M32(edi,120)));
x5=S_subss(x5,v_d(M32(edi,120)));
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L1db4c9b;}
L1db4c92:;
{double a=v_f(x5),b=v_f(x0);da=a;db=b;}
if((da>=db)){goto L1db4e9c;}
L1db4c9b:;
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
if((!(da>=db))){goto L1db4ca9;}
L1db4ca0:;
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
if((da>=db)){goto L1db4e9c;}
L1db4ca9:;
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1db4cbe;}
L1db4cae:;
{u32 a=M32(edi,144),b=0x10000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db4e9c;}
L1db4cbe:;
x0=x4;
x0=S_subss(x0,x5);
x3=S_subss(x3,v_d(M32(ebp,8)));
x6=S_subss(x6,v_d(M32(edx,0)));
x7=S_subss(x7,v_d(M32(edx,4)));
esp-=4;M32(esp,0)=ebx;
x4=S_divss(x4,x0);
ebx=M32(edi,144);
esp-=4;M32(esp,0)=esi;
esi=0;
x6=S_mulss(x6,x4);
x7=S_mulss(x7,x4);
x3=S_mulss(x3,x4);
x6=S_addss(x6,v_d(M32(edx,0)));
x7=S_addss(x7,v_d(M32(edx,4)));
x3=S_addss(x3,v_d(M32(ebp,8)));
M32(ebp,12)=x6[0];
M32(ebp-0x4u,0)=x7[0];
M32(ebp,8)=x3[0];
{u32 b=0xffffu,a=ebx;u32 r=a&b;ebx=r;fr=r;}
if((0||((i32)fr==0))){goto L1db4e06;}
L1db4d16:;

L1db4d20:;
x0=v_d(M32(edi,128));
ecx=(esi+1);
x4=v_d(M32(edi,132));
eax=0;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x8u,0)=ecx;
if(((i32)fa<(i32)fb)){eax=ecx;}
ecx=(eax+eax*2);
x5=v_d(M32(edi+ecx*4,152));
eax=(esi+esi*2);
x3=v_d(M32(edi+eax*4,152));
x6=v_d(M32(edi+eax*4,156));
x5=S_subss(x5,x3);
x2=v_d(M32(edi+ecx*4,156));
x1=v_d(M32(edi+eax*4,148));
x2=S_subss(x2,x6);
x7=v_d(M32(edi+ecx*4,148));
x7=S_subss(x7,x1);
x4=S_mulss(x4,x5);
x0=S_mulss(x0,x2);
x4=S_subss(x4,x0);
x0=v_d(M32(ebp,12));
x0=S_subss(x0,x1);
x1=v_d(M32(edi,124));
x1=S_mulss(x1,x2);
x4=S_mulss(x4,x0);
x0=v_d(M32(edi,132));
x0=S_mulss(x0,x7);
x1=S_subss(x1,x0);
x0=v_d(M32(ebp-0x4u,0));
x0=S_subss(x0,x3);
x1=S_mulss(x1,x0);
x0=v_d(M32(edi,124));
x0=S_mulss(x0,x5);
x4=S_addss(x4,x1);
x1=v_d(M32(edi,128));
x1=S_mulss(x1,x7);
x1=S_subss(x1,x0);
x0=v_d(M32(ebp,8));
x0=S_subss(x0,x6);
x1=S_mulss(x1,x0);
x4=S_addss(x4,x1);
{double a=v_f(x4),b=MF(0x3934bb8u,0);da=a;db=b;}
if((da>db)){goto L1db4e06;}
L1db4dfb:;
esi=M32(ebp-0x8u,0);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1db4d20;}
L1db4e06:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
if((fa!=fb)){goto L1db4e9c;}
L1db4e10:;
eax=M32(edx,32);
x2=v_d(M32(0x398fe6cu,0));
x3=x2;
x3=S_subss(x3,v_d(M32(edi,136)));
eax=M32(eax,12);
eax=M32(eax,0);
{u32 a=M32(eax,64),b=0x40000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db4e63;}
L1db4e34:;
x1=v_d(M32(edx,24));
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
x2=S_subss(x2,v_d(M32(edi,140)));
if((da>db)){goto L1db4e59;}
L1db4e46:;
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1db4e82;}
L1db4e4f:;
x0=v_d(M32(edx,28));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1db4e82;}
L1db4e59:;
M32(edx,24)=x3[0];
x1=x3;
goto L1db4e7d;
L1db4e63:;
x1=x3;
x1=S_mulss(x1,v_d(M32(edx,24)));
M32(edx,24)=x1[0];
x2=S_subss(x2,v_d(M32(edi,140)));
x2=S_mulss(x2,v_d(M32(edx,28)));
L1db4e7d:;
M32(edx,28)=x2[0];
L1db4e82:;
x0=v_d(M32(0x398f97cu,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1db4e9c;}
L1db4e8f:;
{double a=v_f(x0),b=MF(edx,28);da=a;db=b;}
if((!(da>db))){goto L1db4e9c;}
L1db4e95:;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1db4e9c:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1db4eb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1db4eb0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db4ed8;}
L1db4eba:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x1db4ec5)g_esp=esp;eax=f_1d92700(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db4eda;}
L1db4ec9:;
ecx=M32(esi,4);
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x1db4ed1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db4eda;}
L1db4ed5:;
M32(esi,4)=eax;
L1db4ed8:;
eax=0;
L1db4eda:;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1db4ee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1db4ee0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db505d;}
L1db4ef6:;
eax=M32(edi,92);
ebx=(edi+92);

{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1db4f63;}
L1db4f04:;
eax=M32(ebx,0);

{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1db4f18;}
L1db4f0e:;
eax=0x2000u;
{u32 b=eax;u32 a=AOR32((ebx),b);u32 r=a|b;(void)r;}
goto L1db4f5b;
L1db4f18:;
ecx=M32(edi,128);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=eax;
CP(0x1db4f2b)g_esp=esp;eax=f_1d9b520(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db505f;}
L1db4f33:;
eax=M32(ebp-0x4u,0);
M8(eax,0)=0xeu;
M8(eax,8)=0x1u;
M32(eax,4)=edi;
eax=M32(edi,128);
eax=M32(eax+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db5068;}
L1db4f54:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1db4f5b:;
eax=0x80u;
{u32 b=eax;u32 a=AOR32((ebx),b);u32 r=a|b;(void)r;}
L1db4f63:;
edi=M32(ebp,8);
ecx=M32(esi,4);
esp-=4;M32(esp,0)=0x0u;
x2=v_d(M32(edi,0));
g_x2=x2;CP(0x1db4f74)g_esp=esp;eax=f_1d92dd0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db505f;}
L1db4f7c:;
x2=v_d(M32(edi,4));
ecx=M32(esi,4);
esp-=4;M32(esp,0)=0x1u;
g_x2=x2;CP(0x1db4f8b)g_esp=esp;eax=f_1d92dd0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db505f;}
L1db4f93:;
x2=v_d(M32(edi,8));
ecx=M32(esi,4);
esp-=4;M32(esp,0)=0x2u;
g_x2=x2;CP(0x1db4fa2)g_esp=esp;eax=f_1d92dd0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db505f;}
L1db4faa:;
x2=v_d(M32(edi,12));
ecx=M32(esi,4);
esp-=4;M32(esp,0)=0x3u;
g_x2=x2;CP(0x1db4fb9)g_esp=esp;eax=f_1d92dd0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db505f;}
L1db4fc1:;
x2=v_d(M32(edi,16));
ecx=M32(esi,4);
esp-=4;M32(esp,0)=0x4u;
g_x2=x2;CP(0x1db4fd0)g_esp=esp;eax=f_1d92dd0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db505f;}
L1db4fd8:;
x2=v_d(M32(edi,20));
ecx=M32(esi,4);
esp-=4;M32(esp,0)=0x5u;
g_x2=x2;CP(0x1db4fe7)g_esp=esp;eax=f_1d92dd0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db505f;}
L1db4feb:;
x2=v_d(M32(edi,24));
ecx=M32(esi,4);
esp-=4;M32(esp,0)=0x6u;
g_x2=x2;CP(0x1db4ffa)g_esp=esp;eax=f_1d92dd0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db505f;}
L1db4ffe:;
x2=v_d(M32(edi,28));
ecx=M32(esi,4);
esp-=4;M32(esp,0)=0x7u;
g_x2=x2;CP(0x1db500d)g_esp=esp;eax=f_1d92dd0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db505f;}
L1db5011:;
x2=v_d(M32(edi,32));
ecx=M32(esi,4);
esp-=4;M32(esp,0)=0x8u;
g_x2=x2;CP(0x1db5020)g_esp=esp;eax=f_1d92dd0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db505f;}
L1db5024:;
x2=v_d(M32(edi,36));
ecx=M32(esi,4);
esp-=4;M32(esp,0)=0x9u;
g_x2=x2;CP(0x1db5033)g_esp=esp;eax=f_1d92dd0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db505f;}
L1db5037:;
x2=v_d(M32(edi,40));
ecx=M32(esi,4);
esp-=4;M32(esp,0)=0xau;
g_x2=x2;CP(0x1db5046)g_esp=esp;eax=f_1d92dd0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db505f;}
L1db504a:;
x2=v_d(M32(edi,44));
ecx=M32(esi,4);
esp-=4;M32(esp,0)=0xbu;
g_x2=x2;CP(0x1db5059)g_esp=esp;eax=f_1d92dd0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db505f;}
L1db505d:;
eax=0;
L1db505f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1db5068:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1cu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1db5080(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1db5080:;
esp-=4;M32(esp,0)=esi;
esp=esp-0x8u;
M32(0x3f15d18u,0)=0x0u;
x0=(V){0,0,0,0};
M32(0x3f15d5cu,0)=0x0u;
esi=ecx;
M64(0x3f15d54u,0)=v_lo64(x0);
MV(0x3f15d2cu,0)=x0;
esp-=4;M32(esp,0)=0x3f15cf0u;
MV(0x3f15d3cu,0)=x0;
M32(0x3f15cf0u,0)=0x4u;
M32(0x3f15cf4u,0)=0x39350b4u;
M32(0x3f15cf8u,0)=0x10100u;
M32(0x3f15cfcu,0)=0x1u;
M32(0x3f15d00u,0)=0x1dfc910u;
M32(0x3f15d04u,0)=0x1dfc960u;
M32(0x3f15d14u,0)=0x1dfcb00u;
M32(0x3f15d0cu,0)=0x1dfcb20u;
M32(0x3f15d10u,0)=0x1dfcb40u;
M32(0x3f15d1cu,0)=0x1dfcb80u;
M32(0x3f15d20u,0)=0x1dfcbb0u;
M32(0x3f15d24u,0)=0x1dfcbd0u;
M32(0x3f15d28u,0)=0x1dfcc00u;
M32(0x3f15d08u,0)=0x1dfcac0u;
M32(0x3f15d60u,0)=0x1dfcc30u;
M32(0x3f15d64u,0)=0x1dfcce0u;
M32(0x3f15d68u,0)=0x1dfcd40u;
M32(0x3f15d6cu,0)=0x1dfcd60u;
M32(0x3f15d70u,0)=0x1dfcdc0u;
M32(0x3f15d74u,0)=0x1dfce90u;
M32(0x3f15d78u,0)=0x1dfcec0u;
M32(0x3f15d4cu,0)=0x6u;
M32(0x3f15d50u,0)=0x8bcu;
CP(0x1db51a3)g_esp=esp;eax=f_1dab480(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db5587;}
L1db51ab:;
esp-=4;M32(esp,0)=0x8cu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3f15d80u;
CP(0x1db51bb)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(0x3f15d80u,0)=0x4u;
ecx=esi;
M32(0x3f15d84u,0)=0x3935184u;
M32(0x3f15d88u,0)=0x10100u;
M32(0x3f15d8cu,0)=0x1u;
esp-=4;M32(esp,0)=0x3f15d80u;
M32(0x3f15ddcu,0)=0x7u;
M32(0x3f15de0u,0)=0x12d0u;
M32(0x3f15d90u,0)=0x1dfee40u;
M32(0x3f15d94u,0)=0x1dfee60u;
M32(0x3f15d98u,0)=0x1dfeec0u;
M32(0x3f15da4u,0)=0x7084d0u;
M32(0x3f15d9cu,0)=0x1dfef00u;
M32(0x3f15da0u,0)=0x1dfef20u;
M32(0x3f15dacu,0)=0x1dfef40u;
M32(0x3f15db0u,0)=0x1dfef70u;
M32(0x3f15db4u,0)=0x1dff020u;
M32(0x3f15df0u,0)=0x1dff0b0u;
M32(0x3f15df4u,0)=0x1dff0f0u;
M32(0x3f15df8u,0)=0x1dff110u;
M32(0x3f15dfcu,0)=0x1dff130u;
M32(0x3f15e00u,0)=0x1dff200u;
M32(0x3f15e04u,0)=0x1dff280u;
M32(0x3f15e08u,0)=0x0u;
CP(0x1db52a6)g_esp=esp;eax=f_1dab480(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db5587;}
L1db52ae:;
esp-=4;M32(esp,0)=0x8cu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x432d500u;
CP(0x1db52be)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(0x432d500u,0)=0x4u;
ecx=esi;
M32(0x432d504u,0)=0x3934ee8u;
M32(0x432d508u,0)=0x20000u;
M32(0x432d55cu,0)=0x8u;
esp-=4;M32(esp,0)=0x432d500u;
M32(0x432d560u,0)=0x788u;
M32(0x432d510u,0)=0x1dfb6b0u;
M32(0x432d514u,0)=0x1dfb6e0u;
M32(0x432d518u,0)=0x1dfb770u;
M32(0x432d524u,0)=0x1dfb7a0u;
M32(0x432d53cu,0)=0x1dfb7f0u;
M32(0x432d52cu,0)=0x1dfb7c0u;
M32(0x432d570u,0)=0x1dfb810u;
M32(0x432d574u,0)=0x1dfb880u;
M32(0x432d578u,0)=0x1dfb920u;
M32(0x432d57cu,0)=0x1dfa220u;
M32(0x432d580u,0)=0x1dfa280u;
M32(0x432d584u,0)=0x1dfb940u;
M32(0x432d588u,0)=0x1dfa370u;
CP(0x1db5381)g_esp=esp;eax=f_1dab480(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db5587;}
L1db5389:;
esp-=4;M32(esp,0)=0x8cu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x432d590u;
CP(0x1db5399)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(0x432d590u,0)=0x4u;
ecx=esi;
M32(0x432d594u,0)=0x39350fcu;
M32(0x432d598u,0)=0x20000u;
M32(0x432d5ecu,0)=0x9u;
esp-=4;M32(esp,0)=0x432d590u;
M32(0x432d5f0u,0)=0x3b4u;
M32(0x432d5a0u,0)=0x1dfdde0u;
M32(0x432d5a4u,0)=0x1dfde20u;
M32(0x432d5a8u,0)=0x1dfded0u;
M32(0x432d5b4u,0)=0x1dfdf10u;
M32(0x432d5acu,0)=0x1dfe0e0u;
M32(0x432d5b0u,0)=0x1dfe130u;
M32(0x432d600u,0)=0x1dfe190u;
M32(0x432d604u,0)=0x1dfe1b0u;
M32(0x432d608u,0)=0x1dfe260u;
M32(0x432d60cu,0)=0x1dfe380u;
M32(0x432d610u,0)=0x1dfe410u;
M32(0x432d614u,0)=0x1dfe440u;
CP(0x1db5452)g_esp=esp;eax=f_1dab480(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db5587;}
L1db545a:;
esp=esp-0x8u;
M32(0x432d4a8u,0)=eax;
x0=(V){0,0,0,0};
M32(0x432d4dcu,0)=eax;
ecx=esi;
M64(0x432d48cu,0)=v_lo64(x0);
MV(0x432d498u,0)=x0;
esp-=4;M32(esp,0)=0x432d470u;
M64(0x432d4d4u,0)=v_lo64(x0);
M32(0x432d470u,0)=0x4u;
M32(0x432d474u,0)=0x3934de8u;
M32(0x432d478u,0)=0x10000u;
M32(0x432d47cu,0)=0x2u;
M32(0x432d4ccu,0)=0x13u;
M32(0x432d4d0u,0)=0x340u;
M32(0x432d480u,0)=0x1df90d0u;
M32(0x432d484u,0)=0x1df9140u;
M32(0x432d488u,0)=0x1df91e0u;
M32(0x432d494u,0)=0x1df95f0u;
M32(0x432d4acu,0)=0x1df97b0u;
M32(0x432d4b0u,0)=0x1df99d0u;
M32(0x432d4b4u,0)=0x1df99f0u;
M32(0x432d4b8u,0)=0x1df9a40u;
M32(0x432d4bcu,0)=0x1df9a80u;
M32(0x432d4c0u,0)=0x1df9b70u;
M32(0x432d4c4u,0)=0x713580u;
M32(0x432d4c8u,0)=0x1df90b0u;
M32(0x432d4e0u,0)=0x1df9da0u;
M32(0x432d4e4u,0)=0x1df9e10u;
M32(0x432d4e8u,0)=0x1dfa000u;
M32(0x432d4ecu,0)=0x1dfa220u;
M32(0x432d4f0u,0)=0x1dfa280u;
M32(0x432d4f4u,0)=0x1dfa2d0u;
M32(0x432d4f8u,0)=0x1dfa370u;
CP(0x1db5587)g_esp=esp;eax=f_1dab480(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
L1db5587:;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1db5610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1db5610:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
eax=M32(ebp,20);
x5=(V){0,0,0,0};
ecx=M32(ebp,8);
x7=(V){0,0,0,0};
edx=M32(ebp,12);
x6=(V){0,0,0,0};
esp-=4;M32(esp,0)=ebx;
x0=v_d(M32(eax,0));
x4=(V){0,0,0,0};
ebx=M32(ebp,32);
M32(ebp-0x18u,0)=x5[0];
M32(ebp-0x1cu,0)=x7[0];
M32(ebp-0x24u,0)=x6[0];
M32(ebp,8)=x4[0];
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
M32(ebp,16)=x0[0];
x0=v_d(M32(eax,4));
M32(ebp,20)=x0[0];
x0=v_d(M32(eax,8));
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(eax,12));
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(eax,16));
eax=M32(ebp,24);
M32(ebp-0xcu,0)=x0[0];
x3=v_d(M32(eax,12));
x0=v_d(M32(eax,0));
x1=v_d(M32(eax,4));
x2=v_d(M32(eax,8));
M32(ebp-0x20u,0)=x3[0];
x3=v_d(M32(eax,16));
M32(ebp-0x28u,0)=x3[0];
x3=(V){0,0,0,0};
M32(ebp,24)=x0[0];
M32(ebp-0x10u,0)=x1[0];
M32(ebp-0x14u,0)=x2[0];
M32(ebp,12)=x3[0];
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db5791;}
L1db56bd:;
eax=M32(ebp,28);
x1=v_d(M32(eax,4));
x0=v_d(M32(eax,0));
M32(ebp,12)=x1[0];
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db5782;}
L1db56d6:;
edx=edx-ecx;

L1db56e0:;
x2=x3;
x2=S_addss(x2,v_d(M32(ebp,16)));
x3=S_addss(x3,v_d(M32(ebp,24)));
x2=S_mulss(x2,v_d(M32(ecx,0)));
x2=S_addss(x2,x0);
x0=x5;
x0=S_addss(x0,v_d(M32(ebp,20)));
x5=S_addss(x5,v_d(M32(ebp-0x10u,0)));
x0=S_mulss(x0,v_d(M32(ecx,0)));
M32(ebp,8)=x0[0];
x0=x6;
x0=S_addss(x0,v_d(M32(ebp-0x4u,0)));
x1=v_d(M32(ebp,8));
x6=S_addss(x6,v_d(M32(ebp-0x20u,0)));
x0=S_mulss(x0,x2);
x1=S_subss(x1,x0);
x0=x1;
M32(ebp,8)=x1[0];
x0=S_addss(x0,v_d(M32(ebp,12)));
M32(ebp,8)=x0[0];
x0=x7;
x0=S_addss(x0,v_d(M32(ebp-0x8u,0)));
x7=S_addss(x7,v_d(M32(ebp-0x14u,0)));
x0=S_mulss(x0,v_d(M32(ecx,0)));
M32(edx+ecx,0)=x2[0];
ecx=ecx+0x4u;
M32(ebp,12)=x0[0];
x0=x4;
x1=v_d(M32(ebp,12));
x0=S_addss(x0,v_d(M32(ebp-0xcu,0)));
x4=S_addss(x4,v_d(M32(ebp-0x28u,0)));
x0=S_mulss(x0,x2);
x1=S_subss(x1,x0);
x0=v_d(M32(ebp,8));
M32(ebp,12)=x1[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1db56e0;}
L1db5782:;
edi=M32(esp,0);esp+=4;
M32(eax,0)=x0[0];
M32(eax,4)=x1[0];
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1db5791:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db5889;}
L1db5799:;
esp-=4;M32(esp,0)=esi;

L1db57a0:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1db5850;}
L1db57a8:;
x0=v_d(M32(ebp,8));
x4=x3;
x0=S_addss(x0,v_d(M32(ebp-0xcu,0)));
x4=S_addss(x4,v_d(M32(ebp,16)));
x5=S_addss(x5,v_d(M32(ebp,20)));
x6=S_addss(x6,v_d(M32(ebp-0x4u,0)));
x7=S_addss(x7,v_d(M32(ebp-0x8u,0)));
eax=M32(ebp,28);
esi=ebx;
M32(ebp,32)=x0[0];
L1db57d3:;
x2=v_d(M32(ecx,0));
x3=x4;
x3=S_mulss(x3,x2);
x1=x5;
ecx=ecx+0x4u;
x1=S_mulss(x1,x2);
x0=x6;
x3=S_addss(x3,v_d(M32(eax,0)));
x0=S_mulss(x0,x3);
x1=S_subss(x1,x0);
x0=v_d(M32(ebp,32));
x0=S_mulss(x0,x3);
x1=S_addss(x1,v_d(M32(eax,4)));
M32(eax,0)=x1[0];
x1=x7;
x1=S_mulss(x1,x2);
x1=S_subss(x1,x0);
M32(eax,4)=x1[0];
eax=eax+0x20u;
M32(edx,0)=x3[0];
edx=edx+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1db57d3;}
L1db5828:;
x3=v_d(M32(ebp,12));
x5=v_d(M32(ebp-0x18u,0));
x7=v_d(M32(ebp-0x1cu,0));
x6=v_d(M32(ebp-0x24u,0));
x4=v_d(M32(ebp,8));
x0=v_d(M32(ebp,24));
x1=v_d(M32(ebp-0x10u,0));
x2=v_d(M32(ebp-0x14u,0));
L1db5850:;
x3=S_addss(x3,x0);
x5=S_addss(x5,x1);
x7=S_addss(x7,x2);
x6=S_addss(x6,v_d(M32(ebp-0x20u,0)));
x4=S_addss(x4,v_d(M32(ebp-0x28u,0)));
M32(ebp,12)=x3[0];
M32(ebp-0x18u,0)=x5[0];
M32(ebp-0x1cu,0)=x7[0];
M32(ebp-0x24u,0)=x6[0];
M32(ebp,8)=x4[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1db57a0;}
L1db5888:;
esi=M32(esp,0);esp+=4;
L1db5889:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1db5890(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1db5890:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
eax=M32(ebp,20);
x1=(V){0,0,0,0};
edx=M32(ebp,12);
x2=(V){0,0,0,0};
ecx=M32(ebp,8);
x5=(V){0,0,0,0};
x0=v_d(M32(eax,0));
x3=(V){0,0,0,0};
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(eax,4));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(eax,8));
M32(ebp-0x28u,0)=x0[0];
x0=v_d(M32(eax,12));
ebx=M32(ebp,32);
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(eax,16));
eax=M32(ebp,24);
M32(ebp-0x2cu,0)=x0[0];
M32(ebp,24)=x1[0];
M32(ebp-0x4u,0)=x2[0];
x0=v_d(M32(eax,0));
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(eax,4));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(eax,8));
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(eax,12));
M32(ebp-0x30u,0)=x0[0];
x0=v_d(M32(eax,16));
M32(ebp-0x34u,0)=x0[0];
x0=(V){0,0,0,0};
M32(ebp,20)=x0[0];
M32(ebp,12)=x5[0];
edi=M32(ebp,16);
M32(ebp,16)=x3[0];
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db5aa2;}
L1db593d:;
eax=M32(ebp,28);
x3=v_d(M32(eax,4));
x6=v_d(M32(eax,12));
x4=v_d(M32(eax,0));
M32(ebp,8)=x3[0];
x3=v_d(M32(eax,8));
M32(ebp,32)=x3[0];
M32(ebp-0x8u,0)=x6[0];
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db5a84;}
L1db596a:;
edx=edx-ecx;

L1db5970:;
x3=v_d(M32(ecx,0));
x7=x0;
x7=S_addss(x7,v_d(M32(ebp-0x1cu,0)));
x5=S_addss(x5,v_d(M32(ebp-0x24u,0)));
x6=x7;
x6=S_mulss(x6,x3);
x0=x5;
x6=S_addss(x6,x4);
x4=x1;
x4=S_addss(x4,v_d(M32(ebp-0x20u,0)));
x0=S_mulss(x0,x6);
x1=x4;
x7=S_mulss(x7,x6);
x1=S_mulss(x1,x3);
x7=S_addss(x7,v_d(M32(ebp,32)));
x1=S_subss(x1,x0);
x5=S_mulss(x5,x7);
M32(edx+ecx,0)=x7[0];
ecx=ecx+0x4u;
x1=S_addss(x1,v_d(M32(ebp,8)));
M32(ebp-0x18u,0)=x1[0];
x1=x2;
x2=v_d(M32(ebp,16));
x1=S_addss(x1,v_d(M32(ebp-0x28u,0)));
x2=S_addss(x2,v_d(M32(ebp-0x2cu,0)));
x0=x1;
x0=S_mulss(x0,x3);
M32(ebp,8)=x0[0];
x0=x2;
x3=v_d(M32(ebp,8));
x0=S_mulss(x0,x6);
x2=S_mulss(x2,x7);
x3=S_subss(x3,x0);
x0=x4;
x0=S_mulss(x0,x6);
x4=v_d(M32(ebp-0x18u,0));
M32(ebp,8)=x3[0];
x0=S_subss(x0,x5);
x5=v_d(M32(ebp,12));
x3=v_d(M32(ebp,16));
x5=S_addss(x5,v_d(M32(ebp-0x30u,0)));
x3=S_addss(x3,v_d(M32(ebp-0x34u,0)));
x0=S_addss(x0,v_d(M32(ebp-0x8u,0)));
M32(ebp,12)=x5[0];
M32(ebp,16)=x3[0];
M32(ebp,32)=x0[0];
x0=x1;
x1=v_d(M32(ebp,24));
x0=S_mulss(x0,x6);
x1=S_addss(x1,v_d(M32(ebp-0x10u,0)));
x0=S_subss(x0,x2);
x2=v_d(M32(ebp-0x4u,0));
x2=S_addss(x2,v_d(M32(ebp-0x14u,0)));
M32(ebp,24)=x1[0];
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(ebp,20));
M32(ebp-0x4u,0)=x2[0];
x0=S_addss(x0,v_d(M32(ebp-0xcu,0)));
M32(ebp,20)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1db5970;}
L1db5a7a:;
x3=v_d(M32(ebp,32));
x6=v_d(M32(ebp-0x8u,0));
L1db5a84:;
x0=v_d(M32(ebp,8));
edi=M32(esp,0);esp+=4;
M32(eax,0)=x4[0];
M32(eax,4)=x0[0];
M32(eax,8)=x3[0];
M32(eax,12)=x6[0];
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1db5aa2:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db5bfb;}
L1db5aaa:;
x4=v_d(M32(ebp-0xcu,0));
x6=v_d(M32(ebp-0x10u,0));
x7=v_d(M32(ebp-0x14u,0));
esp-=4;M32(esp,0)=esi;

L1db5ac0:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1db5bc2;}
L1db5ac8:;
x6=v_d(M32(ebp,12));
x4=x0;
eax=M32(ebp,28);
x0=x3;
x0=S_addss(x0,v_d(M32(ebp-0x2cu,0)));
x4=S_addss(x4,v_d(M32(ebp-0x1cu,0)));
x6=S_addss(x6,v_d(M32(ebp-0x24u,0)));
x5=x1;
x7=x2;
x5=S_addss(x5,v_d(M32(ebp-0x20u,0)));
x7=S_addss(x7,v_d(M32(ebp-0x28u,0)));
M32(ebp,8)=x0[0];
eax=eax+0x8u;
esi=ebx;

L1db5b00:;
x2=v_d(M32(ecx,0));
x3=x4;
x3=S_mulss(x3,x2);
x1=x5;
ecx=ecx+0x4u;
x1=S_mulss(x1,x2);
x0=x6;
x3=S_addss(x3,v_d(M32(eax-0x8u,0)));
x0=S_mulss(x0,x3);
x1=S_subss(x1,x0);
x0=v_d(M32(ebp,8));
x0=S_mulss(x0,x3);
x1=S_addss(x1,v_d(M32(eax-0x4u,0)));
M32(eax-0x8u,0)=x1[0];
x1=x7;
x1=S_mulss(x1,x2);
x2=x4;
x2=S_mulss(x2,x3);
x1=S_subss(x1,x0);
x0=x6;
x2=S_addss(x2,v_d(M32(eax,0)));
M32(eax-0x4u,0)=x1[0];
x1=x5;
x1=S_mulss(x1,x3);
x0=S_mulss(x0,x2);
x1=S_subss(x1,x0);
x0=v_d(M32(ebp,8));
x0=S_mulss(x0,x2);
x1=S_addss(x1,v_d(M32(eax,4)));
M32(eax,0)=x1[0];
x1=x7;
x1=S_mulss(x1,x3);
x1=S_subss(x1,x0);
M32(eax,4)=x1[0];
eax=eax+0x20u;
M32(edx,0)=x2[0];
edx=edx+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1db5b00;}
L1db5b9a:;
x0=v_d(M32(ebp,20));
x1=v_d(M32(ebp,24));
x2=v_d(M32(ebp-0x4u,0));
x5=v_d(M32(ebp,12));
x3=v_d(M32(ebp,16));
x4=v_d(M32(ebp-0xcu,0));
x6=v_d(M32(ebp-0x10u,0));
x7=v_d(M32(ebp-0x14u,0));
L1db5bc2:;
x0=S_addss(x0,x4);
x1=S_addss(x1,x6);
x2=S_addss(x2,x7);
x5=S_addss(x5,v_d(M32(ebp-0x30u,0)));
x3=S_addss(x3,v_d(M32(ebp-0x34u,0)));
M32(ebp,20)=x0[0];
M32(ebp,24)=x1[0];
M32(ebp-0x4u,0)=x2[0];
M32(ebp,12)=x5[0];
M32(ebp,16)=x3[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1db5ac0;}
L1db5bfa:;
esi=M32(esp,0);esp+=4;
L1db5bfb:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1db5c10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1db5c10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x48u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
eax=M32(ebp,20);
x3=(V){0,0,0,0};
edx=M32(ebp,8);
x4=(V){0,0,0,0};
ecx=M32(ebp,12);
x6=(V){0,0,0,0};
x0=v_d(M32(eax,0));
x1=(V){0,0,0,0};
M32(ebp-0x30u,0)=x0[0];
x0=v_d(M32(eax,4));
M32(ebp-0x34u,0)=x0[0];
x0=v_d(M32(eax,8));
M32(ebp-0x3cu,0)=x0[0];
x0=v_d(M32(eax,12));
ebx=M32(ebp,32);
M32(ebp-0x38u,0)=x0[0];
x0=v_d(M32(eax,16));
eax=M32(ebp,24);
M32(ebp-0x40u,0)=x0[0];
M32(ebp-0x8u,0)=x3[0];
M32(ebp-0xcu,0)=x6[0];
x0=v_d(M32(eax,0));
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(eax,4));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(eax,8));
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(eax,12));
M32(ebp-0x44u,0)=x0[0];
x0=v_d(M32(eax,16));
M32(ebp-0x48u,0)=x0[0];
x0=(V){0,0,0,0};
M32(ebp-0x4u,0)=x0[0];
M32(ebp,24)=x1[0];
edi=M32(ebp,16);
M32(ebp,16)=x4[0];
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db5f20;}
L1db5cbd:;
eax=M32(ebp,28);
x1=v_d(M32(eax,4));
x2=v_d(M32(eax,12));
x7=v_d(M32(eax,20));
x4=v_d(M32(eax,28));
x5=v_d(M32(eax,0));
M32(ebp,20)=x1[0];
x1=v_d(M32(eax,8));
M32(ebp-0x10u,0)=x2[0];
x2=v_d(M32(eax,16));
M32(ebp-0x14u,0)=x7[0];
x7=v_d(M32(eax,24));
M32(ebp-0x18u,0)=x4[0];
x4=v_d(M32(ebp,16));
M32(ebp,8)=x1[0];
M32(ebp,12)=x2[0];
M32(ebp,32)=x7[0];
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db5edf;}
L1db5d17:;
ecx=ecx-edx;

L1db5d20:;
x7=x0;
x1=v_d(M32(edx,0));
x7=S_addss(x7,v_d(M32(ebp-0x30u,0)));
x6=S_addss(x6,v_d(M32(ebp-0x38u,0)));
x2=x7;
x2=S_mulss(x2,x1);
x0=x6;
x2=S_addss(x2,x5);
x5=x3;
x5=S_addss(x5,v_d(M32(ebp-0x34u,0)));
x0=S_mulss(x0,x2);
x3=x5;
M32(ebp-0x28u,0)=x5[0];
x3=S_mulss(x3,x1);
x3=S_subss(x3,x0);
x3=S_addss(x3,v_d(M32(ebp,20)));
M32(ebp-0x2cu,0)=x3[0];
x3=x4;
x3=S_addss(x3,v_d(M32(ebp-0x3cu,0)));
x4=v_d(M32(ebp,24));
x4=S_addss(x4,v_d(M32(ebp-0x40u,0)));
x0=x3;
x0=S_mulss(x0,x1);
M32(ebp,20)=x0[0];
x0=x4;
x1=v_d(M32(ebp,20));
x0=S_mulss(x0,x2);
x1=S_subss(x1,x0);
x0=x5;
x0=S_mulss(x0,x2);
M32(ebp,20)=x1[0];
x1=x7;
x1=S_mulss(x1,x2);
x1=S_addss(x1,v_d(M32(ebp,8)));
M32(ebp,8)=x0[0];
x0=x6;
x5=v_d(M32(ebp,8));
x0=S_mulss(x0,x1);
x5=S_subss(x5,x0);
x0=x5;
M32(ebp,8)=x5[0];
x0=S_addss(x0,v_d(M32(ebp-0x10u,0)));
x5=x3;
x5=S_mulss(x5,x2);
x2=x7;
x2=S_mulss(x2,x1);
M32(ebp,8)=x0[0];
x0=x4;
x0=S_mulss(x0,x1);
x2=S_addss(x2,v_d(M32(ebp,12)));
x5=S_subss(x5,x0);
x0=x6;
x0=S_mulss(x0,x2);
M32(ebp-0x10u,0)=x5[0];
x5=v_d(M32(ebp-0x28u,0));
x5=S_mulss(x5,x1);
x7=S_mulss(x7,x2);
M32(ebp,12)=x5[0];
x5=S_subss(x5,x0);
x7=S_addss(x7,v_d(M32(ebp,32)));
x0=x5;
M32(ebp,12)=x5[0];
x0=S_addss(x0,v_d(M32(ebp-0x14u,0)));
x5=x3;
x6=S_mulss(x6,x7);
x5=S_mulss(x5,x1);
M32(ebp,12)=x0[0];
x0=x4;
x0=S_mulss(x0,x2);
x4=S_mulss(x4,x7);
x5=S_subss(x5,x0);
x0=v_d(M32(ebp-0x28u,0));
x0=S_mulss(x0,x2);
x0=S_subss(x0,x6);
M32(ebp-0x14u,0)=x5[0];
x0=S_addss(x0,v_d(M32(ebp-0x18u,0)));
M32(ebp,32)=x0[0];
x0=x3;
x0=S_mulss(x0,x2);
x0=S_subss(x0,x4);
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(ebp-0x4u,0));
x3=v_d(M32(ebp-0x8u,0));
x4=v_d(M32(ebp,16));
x6=v_d(M32(ebp-0xcu,0));
x1=v_d(M32(ebp,24));
x0=S_addss(x0,v_d(M32(ebp-0x1cu,0)));
x3=S_addss(x3,v_d(M32(ebp-0x20u,0)));
x4=S_addss(x4,v_d(M32(ebp-0x24u,0)));
x6=S_addss(x6,v_d(M32(ebp-0x44u,0)));
x1=S_addss(x1,v_d(M32(ebp-0x48u,0)));
x5=v_d(M32(ebp-0x2cu,0));
M32(ecx+edx,0)=x7[0];
edx=edx+0x4u;
M32(ebp-0x4u,0)=x0[0];
M32(ebp-0x8u,0)=x3[0];
M32(ebp,16)=x4[0];
M32(ebp-0xcu,0)=x6[0];
M32(ebp,24)=x1[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1db5d20;}
L1db5ed0:;
x1=v_d(M32(ebp,8));
x2=v_d(M32(ebp,12));
x7=v_d(M32(ebp,32));
L1db5edf:;
x0=v_d(M32(ebp,20));
M32(eax,0)=x5[0];
x5=v_d(M32(ebp-0x10u,0));
M32(eax,4)=x0[0];
x0=v_d(M32(ebp-0x18u,0));
M32(eax,12)=x5[0];
x5=v_d(M32(ebp-0x14u,0));
edi=M32(esp,0);esp+=4;
M32(eax,8)=x1[0];
M32(eax,16)=x2[0];
M32(eax,20)=x5[0];
M32(eax,24)=x7[0];
M32(eax,28)=x0[0];
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1db5f20:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db60f1;}
L1db5f28:;
x2=v_d(M32(ebp-0x1cu,0));
x5=v_d(M32(ebp-0x20u,0));
x7=v_d(M32(ebp-0x24u,0));
esp-=4;M32(esp,0)=esi;
L1db5f38:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1db60b8;}
L1db5f40:;
x7=v_d(M32(ebp,16));
x4=x0;
eax=M32(ebp,28);
x0=x1;
x0=S_addss(x0,v_d(M32(ebp-0x40u,0)));
x4=S_addss(x4,v_d(M32(ebp-0x30u,0)));
x6=S_addss(x6,v_d(M32(ebp-0x38u,0)));
x7=S_addss(x7,v_d(M32(ebp-0x3cu,0)));
x5=x3;
eax=eax+0x8u;
x5=S_addss(x5,v_d(M32(ebp-0x34u,0)));
M32(ebp,8)=x0[0];
esi=ebx;
L1db5f74:;
x2=v_d(M32(edx,0));
x3=x4;
x3=S_mulss(x3,x2);
x1=x5;
edx=edx+0x4u;
x1=S_mulss(x1,x2);
x0=x6;
x3=S_addss(x3,v_d(M32(eax-0x8u,0)));
x0=S_mulss(x0,x3);
x1=S_subss(x1,x0);
x0=v_d(M32(ebp,8));
x0=S_mulss(x0,x3);
x1=S_addss(x1,v_d(M32(eax-0x4u,0)));
M32(eax-0x8u,0)=x1[0];
x1=x7;
x1=S_mulss(x1,x2);
x2=x4;
x2=S_mulss(x2,x3);
x1=S_subss(x1,x0);
x0=x6;
x2=S_addss(x2,v_d(M32(eax,0)));
M32(eax-0x4u,0)=x1[0];
x1=x5;
x1=S_mulss(x1,x3);
x0=S_mulss(x0,x2);
x1=S_subss(x1,x0);
x0=v_d(M32(ebp,8));
x0=S_mulss(x0,x2);
x1=S_addss(x1,v_d(M32(eax,4)));
M32(eax,0)=x1[0];
x1=x7;
x1=S_mulss(x1,x3);
x3=x4;
x3=S_mulss(x3,x2);
x1=S_subss(x1,x0);
x0=x6;
x3=S_addss(x3,v_d(M32(eax,8)));
M32(eax,4)=x1[0];
x1=x5;
x1=S_mulss(x1,x2);
x0=S_mulss(x0,x3);
x1=S_subss(x1,x0);
x0=v_d(M32(ebp,8));
x0=S_mulss(x0,x3);
x1=S_addss(x1,v_d(M32(eax,12)));
M32(eax,8)=x1[0];
x1=x7;
x1=S_mulss(x1,x2);
x2=x4;
x2=S_mulss(x2,x3);
x1=S_subss(x1,x0);
x0=x6;
x2=S_addss(x2,v_d(M32(eax,16)));
M32(eax,12)=x1[0];
x1=x5;
x1=S_mulss(x1,x3);
x0=S_mulss(x0,x2);
x1=S_subss(x1,x0);
x0=v_d(M32(ebp,8));
x0=S_mulss(x0,x2);
x1=S_addss(x1,v_d(M32(eax,20)));
M32(eax,16)=x1[0];
x1=x7;
x1=S_mulss(x1,x3);
x1=S_subss(x1,x0);
M32(eax,20)=x1[0];
eax=eax+0x20u;
M32(ecx,0)=x2[0];
ecx=ecx+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1db5f74;}
L1db6090:;
x0=v_d(M32(ebp-0x4u,0));
x3=v_d(M32(ebp-0x8u,0));
x4=v_d(M32(ebp,16));
x6=v_d(M32(ebp-0xcu,0));
x1=v_d(M32(ebp,24));
x2=v_d(M32(ebp-0x1cu,0));
x5=v_d(M32(ebp-0x20u,0));
x7=v_d(M32(ebp-0x24u,0));
L1db60b8:;
x0=S_addss(x0,x2);
x3=S_addss(x3,x5);
x4=S_addss(x4,x7);
x6=S_addss(x6,v_d(M32(ebp-0x44u,0)));
x1=S_addss(x1,v_d(M32(ebp-0x48u,0)));
M32(ebp-0x4u,0)=x0[0];
M32(ebp-0x8u,0)=x3[0];
M32(ebp,16)=x4[0];
M32(ebp-0xcu,0)=x6[0];
M32(ebp,24)=x1[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1db5f38;}
L1db60f0:;
esi=M32(esp,0);esp+=4;
L1db60f1:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1db6100(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1db6100:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=0x3931388u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1e0u;
eax=M32(ebx,24);
eax=M32(eax,0);
{u32 t=eax;CP(0x1db611a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebx,4)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db612b;}
L1db6121:;
eax=0x26u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1db612b:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x1e0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1db613a)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
CP(0x1db6142)g_esp=esp;eax=f_1db6de0(ecx,edx);esp+=4;edx=RG(edx);
edi=eax;
esi=0;
{u32 a=M32(edi,72),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1db6185;}
L1db614b:;

L1db6150:;
eax=M32(edi,76);
ecx=M32(eax+esi*4,0);
eax=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db616c;}
L1db615c:;
x0=v_d(M32(ecx,48));
eax=M32(edi,80);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
goto L1db6177;
L1db616c:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db617f;}
L1db6171:;
eax=M32(edi,84);
{u32 t=M32(ecx,48);esp-=4;M32(esp,0)=t;}
L1db6177:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
{u32 t=eax;CP(0x1db617b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db6187;}
L1db617f:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(edi,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1db6150;}
L1db6185:;
eax=0;
L1db6187:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1db6190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1db6190:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db61e3;}
L1db619f:;
esp-=4;M32(esp,0)=edi;
esi=esi+0xa8u;
edi=0x5u;

L1db61b0:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db61c6;}
L1db61b6:;
eax=M32(ebx,24);
esp-=4;M32(esp,0)=0x3931388u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
eax=M32(eax,8);
{u32 t=eax;CP(0x1db61c6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1db61c6:;
esi=esi+0x4cu;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1db61b0;}
L1db61ce:;
eax=M32(ebx,24);
esp-=4;M32(esp,0)=0x3931388u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x1db61df)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebx,4)=edi;
edi=M32(esp,0);esp+=4;
L1db61e3:;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1db61f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1db61f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=M32(eax,4);
edi=0x5u;
esi=(ebx+164);
L1db6207:;
ecx=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db621f;}
L1db620e:;
eax=M32(esi,0);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
CP(0x1db621c)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1db621f:;
esi=esi+0x4cu;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1db6207;}
L1db6227:;
M32(ebx,172)=edi;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1db6240(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;double da=0,db=0;
L1db6240:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
x0=v_d(edx);
x0=S_cvtdq2ps(x0,x0);
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,16)=x3[0];
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x1=S_divss(x1,x0);
x0=v_d(M32(0x398f80cu,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1db627e;}
L1db6272:;
x0=v_d(M32(0x398fe44u,0));
x0=S_minss(x0,x1);
L1db627e:;
x0=S_mulss(x0,v_d(M32(0x39907e8u,0)));
M32(esp,12)=x0[0];
x0=S_cvtps2pd(x0,x0);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1db6294)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(esp,12));
x0=S_cvtsd2ss(x0,x0);
M32(esp,8)=x0[0];
x0=S_cvtps2pd(x0,x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1db62ac)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=(V){0,0,0,0};
x3=S_cvtsd2ss(x3,x0);
M32(esp,12)=x3[0];
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db6328;}
L1db62be:;
{u32 a=esi,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db6328;}
L1db62c3:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db62cd;}
L1db62c8:;
{u32 a=esi,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db6333;}
L1db62cd:;
x0=v_d(M32(esp,16));
x1=(V){0,0,0,0};
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1db62e5;}
L1db62df:;
x0=S_sqrtsd(x0,x0);
goto L1db62ea;
L1db62e5:;
g_x0=x0;CP(0x1db62ea)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1db62ea:;
x0=S_cvtsd2ss(x0,x0);
x0=S_cvtss2sd(x0,x0);
L1db62f2:;
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1db6311;}
L1db62fb:;
x0=S_sqrtsd(x0,x0);
x3=v_d(M32(esp,12));
x0=S_cvtsd2ss(x0,x0);
M32(esp,16)=x0[0];
goto L1db6339;
L1db6311:;
g_x0=x0;CP(0x1db6316)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(esp,12));
x0=S_cvtsd2ss(x0,x0);
M32(esp,16)=x0[0];
goto L1db6339;
L1db6328:;
x0=v_d(M32(esp,16));
x0=S_cvtps2pd(x0,x0);
goto L1db62f2;
L1db6333:;
x0=v_d(M32(esp,16));
L1db6339:;
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=esi,b=0xbu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1db6716;}
L1db6343:;
switch(esi){case 0:case 1:case 2:goto L1db634a;case 3:case 4:case 5:goto L1db6390;case 6:goto L1db63dd;case 7:goto L1db64ec;case 8:goto L1db65e5;case 9:goto L1db666a;case 10:goto L1db66a5;case 11:goto L1db66df;default:BADJMP(0x1db6343,esi);}
L1db634a:;
x1=v_d(M32(esp,8));
x0=S_addss(x0,x0);
x6=v_d(M32(0x398fe6cu,0));
x7=x6;
x4=x6;
x7=S_subss(x7,x3);
x3=S_mulss(x3,v_d(M32(0x3991018u,0)));
x1=S_divss(x1,x0);
x5=x7;
x5=S_mulss(x5,v_d(M32(0x398fc00u,0)));
x4=S_subss(x4,x1);
x0=x1;
x0=S_addss(x0,x6);
x2=x5;
goto L1db6730;
L1db6390:;
x1=v_d(M32(esp,8));
x0=S_addss(x0,x0);
x6=v_d(M32(0x398fe6cu,0));
x7=x3;
x3=S_mulss(x3,v_d(M32(0x3991018u,0)));
x7=S_addss(x7,x6);
x4=x6;
x1=S_divss(x1,x0);
x5=x7;
x7=S_xorps(x7,MV(0x399a9d0u,0));
x5=S_mulss(x5,v_d(M32(0x398fc00u,0)));
x4=S_subss(x4,x1);
x0=x1;
x0=S_addss(x0,x6);
x2=x5;
goto L1db6730;
L1db63dd:;
x1=v_d(M32(ebp,8));
x1=S_divss(x1,v_d(M32(0x3990b54u,0)));
x0=v_q(M64(0x3990710u,0));
x1=S_cvtps2pd(x1,x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1db63fa)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
x0=x1;
M32(esp,16)=x1[0];
x0=S_addss(x0,x1);
x1=(V){0,0,0,0};
M32(esp,20)=x0[0];
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1db6426;}
L1db6420:;
x0=S_sqrtsd(x0,x0);
goto L1db642b;
L1db6426:;
g_x0=x0;CP(0x1db642b)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1db642b:;
x3=v_d(M32(esp,16));
x4=(V){0,0,0,0};
x6=v_d(M32(0x398fe6cu,0));
x2=x3;
x4=S_cvtsd2ss(x4,x0);
x1=x3;
x2=S_subss(x2,x6);
x4=S_mulss(x4,v_d(M32(esp,8)));
x1=S_addss(x1,x6);
x0=x2;
x7=x2;
x0=S_mulss(x0,v_d(M32(esp,12)));
x5=x1;
x5=S_subss(x5,x0);
M32(esp,16)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(esp,12)));
M32(esp,8)=x5[0];
x5=S_addss(x5,x4);
M32(esp,12)=x0[0];
x7=S_subss(x7,x0);
x0=v_d(M32(esp,8));
x0=S_subss(x0,x4);
x5=S_mulss(x5,x3);
x7=S_mulss(x7,v_d(M32(esp,20)));
x0=S_mulss(x0,x3);
x3=v_d(M32(esp,12));
x3=S_addss(x3,x2);
M32(esp,8)=x0[0];
x0=v_d(M32(esp,16));
x2=v_d(M32(esp,8));
x0=S_addss(x0,x1);
x3=S_mulss(x3,v_d(M32(0x3991018u,0)));
x1=x0;
x0=S_subss(x0,x4);
x1=S_addss(x1,x4);
M32(esp,16)=x0[0];
x4=x0;
M32(esp,20)=x1[0];
x0=x1;
goto L1db6730;
L1db64ec:;
x1=v_d(M32(ebp,8));
x1=S_divss(x1,v_d(M32(0x3990b54u,0)));
x0=v_q(M64(0x3990710u,0));
x1=S_cvtps2pd(x1,x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1db6509)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
x0=x1;
M32(esp,20)=x1[0];
x0=S_addss(x0,x1);
x1=(V){0,0,0,0};
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1db652f;}
L1db6529:;
x0=S_sqrtsd(x0,x0);
goto L1db6534;
L1db652f:;
g_x0=x0;CP(0x1db6534)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1db6534:;
x4=v_d(M32(esp,20));
x5=(V){0,0,0,0};
x6=v_d(M32(0x398fe6cu,0));
x3=x4;
x3=S_subss(x3,x6);
x1=x4;
x5=S_cvtsd2ss(x5,x0);
x2=x3;
x1=S_addss(x1,x6);
x2=S_mulss(x2,v_d(M32(esp,12)));
x5=S_mulss(x5,v_d(M32(esp,8)));
x0=x2;
M32(esp,16)=x1[0];
x0=S_addss(x0,x1);
x1=S_mulss(x1,v_d(M32(esp,12)));
x7=x1;
M32(esp,8)=x0[0];
x7=S_addss(x7,x3);
x0=S_addss(x0,x5);
x3=S_subss(x3,x1);
x0=S_mulss(x0,x4);
x3=S_addss(x3,x3);
M32(esp,20)=x0[0];
x0=x4;
x0=S_mulss(x0,v_d(M32(0x3991018u,0)));
x7=S_mulss(x7,x0);
x0=v_d(M32(esp,8));
x0=S_subss(x0,x5);
x0=S_mulss(x0,x4);
x4=v_d(M32(esp,16));
x4=S_subss(x4,x2);
M32(esp,8)=x0[0];
x2=v_d(M32(esp,8));
x0=x4;
x4=S_subss(x4,x5);
x0=S_addss(x0,x5);
x5=v_d(M32(esp,20));
goto L1db6730;
L1db65e5:;
x1=v_d(M32(ebp,8));
x1=S_divss(x1,v_d(M32(0x3990b54u,0)));
x0=v_q(M64(0x3990710u,0));
x1=S_cvtps2pd(x1,x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1db6602)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(esp,8));
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
x0=v_d(M32(esp,16));
x0=S_addss(x0,x0);
x6=v_d(M32(0x398fe6cu,0));
x7=v_d(M32(esp,12));
x2=x6;
x7=S_mulss(x7,v_d(M32(0x3991018u,0)));
x4=x6;
x3=S_divss(x3,x0);
x0=x3;
x3=S_divss(x3,x1);
x0=S_mulss(x0,x1);
M32(esp,8)=x3[0];
x4=S_subss(x4,v_d(M32(esp,8)));
x5=x0;
x2=S_subss(x2,x0);
x0=x3;
x5=S_addss(x5,x6);
x0=S_addss(x0,x6);
x3=x7;
goto L1db6730;
L1db666a:;
x5=v_d(M32(esp,8));
x0=S_addss(x0,x0);
x6=v_d(M32(0x398fe6cu,0));
x3=S_mulss(x3,v_d(M32(0x3991018u,0)));
x4=x6;
x5=S_divss(x5,x0);
x2=x5;
x4=S_subss(x4,x5);
x2=S_xorps(x2,MV(0x399a9d0u,0));
x0=x5;
x0=S_addss(x0,x6);
goto L1db672d;
L1db66a5:;
x1=v_d(M32(esp,8));
x0=S_addss(x0,x0);
x6=v_d(M32(0x398fe6cu,0));
x7=x3;
x7=S_mulss(x7,v_d(M32(0x3991018u,0)));
x4=x6;
x5=x6;
x2=x6;
x1=S_divss(x1,x0);
x3=x7;
x0=x1;
x4=S_subss(x4,x1);
x0=S_addss(x0,x6);
goto L1db6730;
L1db66df:;
x2=v_d(M32(esp,8));
x0=S_addss(x0,x0);
x6=v_d(M32(0x398fe6cu,0));
x7=x3;
x7=S_mulss(x7,v_d(M32(0x3991018u,0)));
x5=x6;
x2=S_divss(x2,x0);
x3=x7;
x5=S_subss(x5,x2);
x2=S_addss(x2,x6);
x4=x5;
x0=x2;
goto L1db6730;
L1db6716:;
x6=v_d(M32(0x398fe6cu,0));
x2=(V){0,0,0,0};
x5=x6;
x0=x6;
x3=(V){0,0,0,0};
x4=(V){0,0,0,0};
L1db672d:;
x7=(V){0,0,0,0};
L1db6730:;
x6=S_divss(x6,x0);
eax=M32(ebp,12);
esi=M32(esp,0);esp+=4;
x0=x6;
x0=S_mulss(x0,x5);
M32(eax,0)=x0[0];
x0=x6;
x0=S_mulss(x0,x7);
M32(eax,4)=x0[0];
x0=x6;
x0=S_mulss(x0,x2);
M32(eax,8)=x0[0];
x0=x6;
x0=S_mulss(x0,x3);
x6=S_mulss(x6,x4);
M32(eax,12)=x0[0];
M32(eax,16)=x6[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1db67b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1db67b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(esp,20)=edx;
esp-=4;M32(esp,0)=esi;
ecx=0;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,4);
M32(esp,16)=ecx;
edi=(eax+12);
esi=(eax+164);
L1db67d4:;
{u32 a=M32(esi,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db6814;}
L1db67d8:;
ecx=M32(esi,4);
M32(esi,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db67f1;}
L1db67e1:;
eax=M32(ebx,24);
esp-=4;M32(esp,0)=0x3931388u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
eax=M32(eax,8);
{u32 t=eax;CP(0x1db67f1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1db67f1:;
eax=M32(ebx,24);
esp-=4;M32(esp,0)=0x3931388u;
esp-=4;M32(esp,0)=0x0u;
ecx=M32(eax,0);
eax=M32(esi,0);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1db6805)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,4)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db69a1;}
L1db6810:;
ecx=M32(esp,16);
L1db6814:;
edx=M32(esi,8);
eax=M32(edi,4);
M32(esp,24)=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db6988;}
L1db6826:;
M32(esi,8)=eax;
eax=M32(edi-0xcu,0);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db6866;}
L1db6831:;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db6866;}
L1db6836:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db6853;}
L1db683b:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db6853;}
L1db6840:;
SG(ebx);CP(0x1db6845)g_esp=esp;eax=f_1db00e0(0,0);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=0x1db5610u;
eax=0x1dffc80u;
goto L1db6877;
L1db6853:;
SG(ebx);CP(0x1db6858)g_esp=esp;eax=f_1db00e0(0,0);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=0x1db5890u;
eax=0x1dffcc0u;
goto L1db6877;
L1db6866:;
SG(ebx);CP(0x1db686b)g_esp=esp;eax=f_1db00e0(0,0);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=0x1db5c10u;
eax=0x1dffd00u;
L1db6877:;
if(!((i32)fr==0)){ecx=eax;}
M32(esi-0x40u,0)=ecx;
ecx=(esp+20);
eax=M32(ebx,24);
esp-=4;M32(esp,0)=ecx;
M32(esp,24)=0x0u;
esp-=4;M32(esp,0)=ebx;
eax=M32(eax,12);
{u32 t=eax;CP(0x1db6893)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db69af;}
L1db689b:;
x0=v_d(M32(edi,0));
eax=(esi-0x14u);
x3=v_d(M32(edi-0x4u,0));
edx=M32(esp,20);
x1=v_d(M32(edi-0x8u,0));
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(edi-0xcu,0);
M32(esp,0)=x0[0];
g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1db68bf)g_esp=esp;eax=f_1db6240(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db6968;}
L1db68cd:;
eax=M32(ebx,24);
ecx=(esp+24);
esp-=4;M32(esp,0)=ecx;
M32(esp,28)=0x0u;
esp-=4;M32(esp,0)=ebx;
eax=M32(eax,16);
{u32 t=eax;CP(0x1db68e3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db69af;}
L1db68eb:;
eax=M32(esp,24);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x1=S_cvtpd2ps(x1,x0);
x0=v_d(M32(esi-0x14u,0));
x0=S_subss(x0,v_d(M32(esi-0x3cu,0)));
x0=S_divss(x0,x1);
M32(esi-0x28u,0)=x0[0];
x0=v_d(M32(esi-0x10u,0));
x0=S_subss(x0,v_d(M32(esi-0x38u,0)));
x0=S_divss(x0,x1);
M32(esi-0x24u,0)=x0[0];
x0=v_d(M32(esi-0xcu,0));
x0=S_subss(x0,v_d(M32(esi-0x34u,0)));
x0=S_divss(x0,x1);
M32(esi-0x20u,0)=x0[0];
x0=v_d(M32(esi-0x8u,0));
x0=S_subss(x0,v_d(M32(esi-0x30u,0)));
x0=S_divss(x0,x1);
M32(esi-0x1cu,0)=x0[0];
x0=v_d(M32(esi-0x4u,0));
x0=S_subss(x0,v_d(M32(esi-0x2cu,0)));
x0=S_divss(x0,x1);
M32(esi-0x18u,0)=x0[0];
goto L1db6984;
L1db6968:;
x0=MV(esi-0x14u,0);
eax=M32(esi-0x4u,0);
MV(esi-0x3cu,0)=x0;
M32(esi-0x2cu,0)=eax;
x0=(V){0,0,0,0};
MV(esi-0x28u,0)=x0;
M32(esi-0x18u,0)=0x0u;
L1db6984:;
ecx=M32(esp,16);
L1db6988:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=edi+0x14u;
esi=esi+0x4cu;
M32(esp,16)=ecx;
{u32 a=ecx,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1db69ad;}
L1db6998:;
edx=M32(esp,28);
goto L1db67d4;
L1db69a1:;
eax=0x26u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1db69ad:;
eax=0;
L1db69af:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1db69c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1db69c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,28),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=M32(ecx,4);
if((fa!=fb)){goto L1db6a1c;}
L1db69d1:;
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
ecx=0;
{u32 a=M32(ebx,20),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)eax;
if((fa==fb)){ecx=eax;}
edx=0;
{u32 a=M32(ebx,40),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)ecx;
if((fa==fb)){edx=eax;}
ecx=0;
{u32 a=M32(ebx,60),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)edx;
if((fa==fb)){ecx=eax;}
edx=0;
{u32 a=M32(ebx,80),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)ecx;
if((fa==fb)){edx=eax;}
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db6a11;}
L1db6a09:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1db6aa4;}
L1db6a11:;
esi=M32(esp,0);esp+=4;
eax=0x6u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
L1db6a1c:;
edx=M32(ebp,16);
eax=M32(edx,4);
esi=M32(eax,0);
eax=M32(edx,12);
edx=esi;
M32(ebp,16)=esi;
eax=M32(eax,0);
M32(ebp,28)=eax;
eax=M32(ebp,20);
eax=M32(eax,12);
eax=M32(eax,0);
M32(ebp,8)=eax;
CP(0x1db6a41)g_esp=esp;eax=f_1db67b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db6aa6;}
L1db6a45:;
eax=0x5u;
esi=(ebx+124);
M32(ebp,24)=eax;
esp-=4;M32(esp,0)=edi;
L1db6a51:;
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db6a95;}
L1db6a56:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=M32(esi-0x18u,0);
edi=(esi-0x14u);
{u32 t=M32(esi,44);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1db6a6f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x0=MV(esi,20);
eax=M32(esi,36);
esp=esp+0x1cu;
MV(edi,0)=x0;
M32(edi,16)=eax;
edi=M32(ebp,8);
x0=(V){0,0,0,0};
eax=M32(ebp,24);
MV(esi,0)=x0;
M32(esi,16)=0x0u;
M32(ebp,28)=edi;
L1db6a95:;
ebx=ebx+0x14u;
esi=esi+0x4cu;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp,24)=eax;
if((fa!=fb)){goto L1db6a51;}
L1db6aa3:;
edi=M32(esp,0);esp+=4;
L1db6aa4:;
eax=0;
L1db6aa6:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
}
u32 f_1db6ab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L1db6ab0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(ebp,12);
eax=M32(eax,4);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db6ad4;}
L1db6ac1:;
x0=v_d(M32(ebp,16));
{u32 t=(eax+16);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(eax,4)=x0[0];
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1db6ad4:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db6aec;}
L1db6ad9:;
x0=v_d(M32(ebp,16));
{u32 t=(eax+16);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(eax,8)=x0[0];
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1db6aec:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db6b04;}
L1db6af1:;
x0=v_d(M32(ebp,16));
{u32 t=(eax+16);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(eax,12)=x0[0];
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1db6b04:;
{u32 a=ecx,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db6b1c;}
L1db6b09:;
x0=v_d(M32(ebp,16));
{u32 t=(eax+36);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(eax,24)=x0[0];
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1db6b1c:;
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db6b34;}
L1db6b21:;
x0=v_d(M32(ebp,16));
{u32 t=(eax+36);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(eax,28)=x0[0];
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1db6b34:;
{u32 a=ecx,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db6b4c;}
L1db6b39:;
x0=v_d(M32(ebp,16));
{u32 t=(eax+36);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(eax,32)=x0[0];
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1db6b4c:;
{u32 a=ecx,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db6b64;}
L1db6b51:;
x0=v_d(M32(ebp,16));
{u32 t=(eax+56);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(eax,44)=x0[0];
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1db6b64:;
{u32 a=ecx,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db6b7c;}
L1db6b69:;
x0=v_d(M32(ebp,16));
{u32 t=(eax+56);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(eax,48)=x0[0];
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1db6b7c:;
{u32 a=ecx,b=0xbu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db6b94;}
L1db6b81:;
x0=v_d(M32(ebp,16));
{u32 t=(eax+56);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(eax,52)=x0[0];
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1db6b94:;
{u32 a=ecx,b=0xdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db6bac;}
L1db6b99:;
x0=v_d(M32(ebp,16));
{u32 t=(eax+76);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(eax,64)=x0[0];
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1db6bac:;
{u32 a=ecx,b=0xeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db6bc4;}
L1db6bb1:;
x0=v_d(M32(ebp,16));
{u32 t=(eax+76);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(eax,68)=x0[0];
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1db6bc4:;
{u32 a=ecx,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db6bdc;}
L1db6bc9:;
x0=v_d(M32(ebp,16));
{u32 t=(eax+76);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(eax,72)=x0[0];
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1db6bdc:;
{u32 a=ecx,b=0x11u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db6bf4;}
L1db6be1:;
x0=v_d(M32(ebp,16));
{u32 t=(eax+96);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(eax,84)=x0[0];
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1db6bf4:;
{u32 a=ecx,b=0x12u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db6c0c;}
L1db6bf9:;
x0=v_d(M32(ebp,16));
{u32 t=(eax+96);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(eax,88)=x0[0];
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1db6c0c:;
{u32 a=ecx,b=0x13u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db6c1e;}
L1db6c11:;
x0=v_d(M32(ebp,16));
{u32 t=(eax+96);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(eax,92)=x0[0];
L1db6c1e:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
}
u32 f_1db6c30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1db6c30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(eax,4);
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db6c4e;}
L1db6c40:;
eax=M32(ebp,16);
{u32 t=(ecx+16);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ecx,0)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1db6c4e:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db6c62;}
L1db6c53:;
eax=M32(ebp,16);
{u32 t=(ecx+36);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ecx,20)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1db6c62:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db6c76;}
L1db6c67:;
eax=M32(ebp,16);
{u32 t=(ecx+56);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ecx,40)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1db6c76:;
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db6c8a;}
L1db6c7b:;
eax=M32(ebp,16);
{u32 t=(ecx+76);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ecx,60)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1db6c8a:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db6c98;}
L1db6c8f:;
eax=M32(ebp,16);
{u32 t=(ecx+96);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ecx,80)=eax;
L1db6c98:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
}
u32 f_1db6ca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1db6ca0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(ebp,16);
edx=M32(eax,4);
eax=M32(ebp,12);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db6cbc;}
L1db6cb4:;
eax=M32(edx,4);
goto L1db6d49;
L1db6cbc:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db6cc9;}
L1db6cc1:;
eax=M32(edx,8);
goto L1db6d49;
L1db6cc9:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db6cd3;}
L1db6cce:;
eax=M32(edx,12);
goto L1db6d49;
L1db6cd3:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db6cdd;}
L1db6cd8:;
eax=M32(edx,24);
goto L1db6d49;
L1db6cdd:;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db6ce7;}
L1db6ce2:;
eax=M32(edx,28);
goto L1db6d49;
L1db6ce7:;
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db6cf1;}
L1db6cec:;
eax=M32(edx,32);
goto L1db6d49;
L1db6cf1:;
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db6cfb;}
L1db6cf6:;
eax=M32(edx,44);
goto L1db6d49;
L1db6cfb:;
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db6d05;}
L1db6d00:;
eax=M32(edx,48);
goto L1db6d49;
L1db6d05:;
{u32 a=eax,b=0xbu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db6d0f;}
L1db6d0a:;
eax=M32(edx,52);
goto L1db6d49;
L1db6d0f:;
{u32 a=eax,b=0xdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db6d19;}
L1db6d14:;
eax=M32(edx,64);
goto L1db6d49;
L1db6d19:;
{u32 a=eax,b=0xeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db6d23;}
L1db6d1e:;
eax=M32(edx,68);
goto L1db6d49;
L1db6d23:;
{u32 a=eax,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db6d2d;}
L1db6d28:;
eax=M32(edx,72);
goto L1db6d49;
L1db6d2d:;
{u32 a=eax,b=0x11u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db6d37;}
L1db6d32:;
eax=M32(edx,84);
goto L1db6d49;
L1db6d37:;
{u32 a=eax,b=0x12u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db6d41;}
L1db6d3c:;
eax=M32(edx,88);
goto L1db6d49;
L1db6d41:;
{u32 a=eax,b=0x13u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db6d4b;}
L1db6d46:;
eax=M32(edx,92);
L1db6d49:;
M32(ecx,0)=eax;
L1db6d4b:;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db6d6f;}
L1db6d52:;
x0=v_d(M32(ecx,0));
esp=esp-0x8u;
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x393137cu;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1db6d6c)g_esp=esp;eax=f_bed890(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
L1db6d6f:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1db6d80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1db6d80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(ebp,16);
edx=M32(eax,4);
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db6d97;}
L1db6d93:;
eax=M32(edx,0);
goto L1db6dbd;
L1db6d97:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db6da1;}
L1db6d9c:;
eax=M32(edx,20);
goto L1db6dbd;
L1db6da1:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db6dab;}
L1db6da6:;
eax=M32(edx,40);
goto L1db6dbd;
L1db6dab:;
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db6db5;}
L1db6db0:;
eax=M32(edx,60);
goto L1db6dbd;
L1db6db5:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db6dbf;}
L1db6dba:;
eax=M32(edx,80);
L1db6dbd:;
M32(ecx,0)=eax;
L1db6dbf:;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db6dd6;}
L1db6dc6:;
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x376daf8u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1db6dd3)g_esp=esp;eax=f_bed890(0,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
L1db6dd6:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1db6de0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1db6de0:;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,0);
eax=M32(0x432b8c8u,0);
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1db72b4;}
L1db6dfa:;
eax=M32(0x432b8a0u,0);
M32(0x3d1c2c0u,0)=0x3d1c134u;
M32(0x3d1c2b4u,0)=0xcu;
M32(0x3d1c2b8u,0)=0x1u;
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1db7306;}
L1db6e29:;
eax=M32(0x432b8d4u,0);
M32(0x3d1c6e8u,0)=0x41a00000u;
M32(0x3d1c6ecu,0)=0x46abe000u;
M32(0x3d1c6f0u,0)=0x45fa0000u;
M32(0x3d1c6f4u,0)=0x0u;
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1db7358;}
L1db6e62:;
eax=M32(0x432b8ccu,0);
M32(0x3d1c730u,0)=0x3dcccccdu;
M32(0x3d1c734u,0)=0x41200000u;
M32(0x3d1c738u,0)=0x3f34fdf4u;
M32(0x3d1c73cu,0)=0x0u;
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1db73aa;}
L1db6e9b:;
x0=v_d(M32(0x42644ccu,0));
eax=M32(0x432b8e8u,0);
M32(0x3d1c268u,0)=0xc1f00000u;
M32(0x3d1c26cu,0)=0x41f00000u;
M32(0x3d1c270u,0)=x0[0];
M32(0x3d1c274u,0)=0x0u;
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1db73fc;}
L1db6eda:;
eax=M32(0x432b8ecu,0);
M32(0x3d1c3a0u,0)=0x3d1c134u;
M32(0x3d1c394u,0)=0xcu;
M32(0x3d1c398u,0)=0x0u;
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1db744e;}
L1db6f09:;
eax=M32(0x432b8a4u,0);
M32(0x3d1c118u,0)=0x41a00000u;
M32(0x3d1c11cu,0)=0x46abe000u;
M32(0x3d1c120u,0)=0x45fa0000u;
M32(0x3d1c124u,0)=0x0u;
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1db74a0;}
L1db6f42:;
eax=M32(0x432b8d8u,0);
M32(0x3d1c420u,0)=0x3dcccccdu;
M32(0x3d1c424u,0)=0x41200000u;
M32(0x3d1c428u,0)=0x3f34fdf4u;
M32(0x3d1c42cu,0)=0x0u;
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1db74f2;}
L1db6f7b:;
x0=v_d(M32(0x42644ccu,0));
eax=M32(0x432b8e0u,0);
M32(0x3d1c610u,0)=0xc1f00000u;
M32(0x3d1c614u,0)=0x41f00000u;
M32(0x3d1c618u,0)=x0[0];
M32(0x3d1c61cu,0)=0x0u;
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1db7544;}
L1db6fba:;
eax=M32(0x432b8bcu,0);
M32(0x3d1c1e8u,0)=0x3d1c134u;
M32(0x3d1c1dcu,0)=0xcu;
M32(0x3d1c1e0u,0)=0x0u;
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1db7596;}
L1db6fe9:;
eax=M32(0x432b8b0u,0);
M32(0x3d1c0d0u,0)=0x41a00000u;
M32(0x3d1c0d4u,0)=0x46abe000u;
M32(0x3d1c0d8u,0)=0x45fa0000u;
M32(0x3d1c0dcu,0)=0x0u;
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1db75e8;}
L1db7022:;
eax=M32(0x432b8b4u,0);
M32(0x3d1c468u,0)=0x3dcccccdu;
M32(0x3d1c46cu,0)=0x41200000u;
M32(0x3d1c470u,0)=0x3f34fdf4u;
M32(0x3d1c474u,0)=0x0u;
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1db763a;}
L1db705b:;
x0=v_d(M32(0x42644ccu,0));
eax=M32(0x432b8c0u,0);
M32(0x3d1c4f8u,0)=0xc1f00000u;
M32(0x3d1c4fcu,0)=0x41f00000u;
M32(0x3d1c500u,0)=x0[0];
M32(0x3d1c504u,0)=0x0u;
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1db768c;}
L1db709a:;
eax=M32(0x432b8c4u,0);
M32(0x3d1c550u,0)=0x3d1c134u;
M32(0x3d1c544u,0)=0xcu;
M32(0x3d1c548u,0)=0x0u;
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1db76de;}
L1db70c9:;
eax=M32(0x432b8b8u,0);
M32(0x3d1c220u,0)=0x41a00000u;
M32(0x3d1c224u,0)=0x46abe000u;
M32(0x3d1c228u,0)=0x45fa0000u;
M32(0x3d1c22cu,0)=0x0u;
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1db7730;}
L1db7102:;
eax=M32(0x432b8dcu,0);
M32(0x3d1c4b0u,0)=0x3dcccccdu;
M32(0x3d1c4b4u,0)=0x41200000u;
M32(0x3d1c4b8u,0)=0x3f34fdf4u;
M32(0x3d1c4bcu,0)=0x0u;
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1db7782;}
L1db713b:;
x0=v_d(M32(0x42644ccu,0));
eax=M32(0x432b8e4u,0);
M32(0x3d1c2f8u,0)=0xc1f00000u;
M32(0x3d1c2fcu,0)=0x41f00000u;
M32(0x3d1c300u,0)=x0[0];
M32(0x3d1c304u,0)=0x0u;
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1db77d4;}
L1db717a:;
eax=M32(0x432b8acu,0);
M32(0x3d1c6b0u,0)=0x3d1c134u;
M32(0x3d1c6a4u,0)=0xcu;
M32(0x3d1c6a8u,0)=0x0u;
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1db7826;}
L1db71a9:;
eax=M32(0x432b8d0u,0);
M32(0x3d1c658u,0)=0x41a00000u;
M32(0x3d1c65cu,0)=0x46abe000u;
M32(0x3d1c660u,0)=0x45fa0000u;
M32(0x3d1c664u,0)=0x0u;
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1db7878;}
L1db71e2:;
eax=M32(0x432b8a8u,0);
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
M32(0x3d1c190u,0)=0x3dcccccdu;
M32(0x3d1c194u,0)=0x41200000u;
M32(0x3d1c198u,0)=0x3f34fdf4u;
M32(0x3d1c19cu,0)=0x0u;
esi=M32(esp,0);esp+=4;
if(((i32)fa>(i32)fb)){goto L1db78ca;}
L1db721c:;
x0=v_d(M32(0x42644ccu,0));
eax=0x3d1c560u;
M32(0x3d1c3d8u,0)=0xc1f00000u;
M32(0x3d1c3dcu,0)=0x41f00000u;
M32(0x3d1c3e0u,0)=x0[0];
M32(0x3d1c3e4u,0)=0x0u;
M32(0x3d1c5a8u,0)=0x14u;
M32(0x3d1c5acu,0)=0x3d1c318u;
M32(0x3d1c590u,0)=0x1db6100u;
M32(0x3d1c594u,0)=0x1db6190u;
M32(0x3d1c598u,0)=0x1db61f0u;
M32(0x3d1c5a0u,0)=0x1db69c0u;
M32(0x3d1c5b0u,0)=0x1db6ab0u;
M32(0x3d1c5b4u,0)=0x1db6c30u;
M32(0x3d1c5c0u,0)=0x1db6ca0u;
M32(0x3d1c5c4u,0)=0x1db6d80u;
esp+=4;SG(edx);return eax;
L1db72b4:;
esp-=4;M32(esp,0)=0x432b8c8u;
CP(0x1db72be)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x432b8c8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db6dfa;}
L1db72ce:;
x0=(V){0,0,0,0};
M32(0x3d1c2acu,0)=0x39312f0u;
esp-=4;M32(esp,0)=0x432b8c8u;
MV(0x3d1c2b0u,0)=x0;
M32(0x3d1c2c8u,0)=0x0u;
M64(0x3d1c2c0u,0)=v_lo64(x0);
CP(0x1db72fe)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1db6dfa;
L1db7306:;
esp-=4;M32(esp,0)=0x432b8a0u;
CP(0x1db7310)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x432b8a0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db6e29;}
L1db7320:;
x0=(V){0,0,0,0};
M32(0x3d1c6e4u,0)=0x39312c0u;
esp-=4;M32(esp,0)=0x432b8a0u;
MV(0x3d1c6e8u,0)=x0;
M32(0x3d1c700u,0)=0x0u;
M64(0x3d1c6f8u,0)=v_lo64(x0);
CP(0x1db7350)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1db6e29;
L1db7358:;
esp-=4;M32(esp,0)=0x432b8d4u;
CP(0x1db7362)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x432b8d4u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db6e62;}
L1db7372:;
x0=(V){0,0,0,0};
M32(0x3d1c72cu,0)=0x393136cu;
esp-=4;M32(esp,0)=0x432b8d4u;
MV(0x3d1c730u,0)=x0;
M32(0x3d1c748u,0)=0x0u;
M64(0x3d1c740u,0)=v_lo64(x0);
CP(0x1db73a2)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1db6e62;
L1db73aa:;
esp-=4;M32(esp,0)=0x432b8ccu;
CP(0x1db73b4)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x432b8ccu,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db6e9b;}
L1db73c4:;
x0=(V){0,0,0,0};
M32(0x3d1c264u,0)=0x3931334u;
esp-=4;M32(esp,0)=0x432b8ccu;
MV(0x3d1c268u,0)=x0;
M32(0x3d1c280u,0)=0x0u;
M64(0x3d1c278u,0)=v_lo64(x0);
CP(0x1db73f4)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1db6e9b;
L1db73fc:;
esp-=4;M32(esp,0)=0x432b8e8u;
CP(0x1db7406)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x432b8e8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db6eda;}
L1db7416:;
x0=(V){0,0,0,0};
M32(0x3d1c38cu,0)=0x39312f0u;
esp-=4;M32(esp,0)=0x432b8e8u;
MV(0x3d1c390u,0)=x0;
M32(0x3d1c3a8u,0)=0x0u;
M64(0x3d1c3a0u,0)=v_lo64(x0);
CP(0x1db7446)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1db6eda;
L1db744e:;
esp-=4;M32(esp,0)=0x432b8ecu;
CP(0x1db7458)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x432b8ecu,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db6f09;}
L1db7468:;
x0=(V){0,0,0,0};
M32(0x3d1c114u,0)=0x39312c0u;
esp-=4;M32(esp,0)=0x432b8ecu;
MV(0x3d1c118u,0)=x0;
M32(0x3d1c130u,0)=0x0u;
M64(0x3d1c128u,0)=v_lo64(x0);
CP(0x1db7498)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1db6f09;
L1db74a0:;
esp-=4;M32(esp,0)=0x432b8a4u;
CP(0x1db74aa)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x432b8a4u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db6f42;}
L1db74ba:;
x0=(V){0,0,0,0};
M32(0x3d1c41cu,0)=0x393136cu;
esp-=4;M32(esp,0)=0x432b8a4u;
MV(0x3d1c420u,0)=x0;
M32(0x3d1c438u,0)=0x0u;
M64(0x3d1c430u,0)=v_lo64(x0);
CP(0x1db74ea)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1db6f42;
L1db74f2:;
esp-=4;M32(esp,0)=0x432b8d8u;
CP(0x1db74fc)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x432b8d8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db6f7b;}
L1db750c:;
x0=(V){0,0,0,0};
M32(0x3d1c60cu,0)=0x3931334u;
esp-=4;M32(esp,0)=0x432b8d8u;
MV(0x3d1c610u,0)=x0;
M32(0x3d1c628u,0)=0x0u;
M64(0x3d1c620u,0)=v_lo64(x0);
CP(0x1db753c)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1db6f7b;
L1db7544:;
esp-=4;M32(esp,0)=0x432b8e0u;
CP(0x1db754e)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x432b8e0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db6fba;}
L1db755e:;
x0=(V){0,0,0,0};
M32(0x3d1c1d4u,0)=0x39312f0u;
esp-=4;M32(esp,0)=0x432b8e0u;
MV(0x3d1c1d8u,0)=x0;
M32(0x3d1c1f0u,0)=0x0u;
M64(0x3d1c1e8u,0)=v_lo64(x0);
CP(0x1db758e)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1db6fba;
L1db7596:;
esp-=4;M32(esp,0)=0x432b8bcu;
CP(0x1db75a0)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x432b8bcu,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db6fe9;}
L1db75b0:;
x0=(V){0,0,0,0};
M32(0x3d1c0ccu,0)=0x39312c0u;
esp-=4;M32(esp,0)=0x432b8bcu;
MV(0x3d1c0d0u,0)=x0;
M32(0x3d1c0e8u,0)=0x0u;
M64(0x3d1c0e0u,0)=v_lo64(x0);
CP(0x1db75e0)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1db6fe9;
L1db75e8:;
esp-=4;M32(esp,0)=0x432b8b0u;
CP(0x1db75f2)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x432b8b0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db7022;}
L1db7602:;
x0=(V){0,0,0,0};
M32(0x3d1c464u,0)=0x393136cu;
esp-=4;M32(esp,0)=0x432b8b0u;
MV(0x3d1c468u,0)=x0;
M32(0x3d1c480u,0)=0x0u;
M64(0x3d1c478u,0)=v_lo64(x0);
CP(0x1db7632)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1db7022;
L1db763a:;
esp-=4;M32(esp,0)=0x432b8b4u;
CP(0x1db7644)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x432b8b4u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db705b;}
L1db7654:;
x0=(V){0,0,0,0};
M32(0x3d1c4f4u,0)=0x3931334u;
esp-=4;M32(esp,0)=0x432b8b4u;
MV(0x3d1c4f8u,0)=x0;
M32(0x3d1c510u,0)=0x0u;
M64(0x3d1c508u,0)=v_lo64(x0);
CP(0x1db7684)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1db705b;
L1db768c:;
esp-=4;M32(esp,0)=0x432b8c0u;
CP(0x1db7696)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x432b8c0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db709a;}
L1db76a6:;
x0=(V){0,0,0,0};
M32(0x3d1c53cu,0)=0x39312f0u;
esp-=4;M32(esp,0)=0x432b8c0u;
MV(0x3d1c540u,0)=x0;
M32(0x3d1c558u,0)=0x0u;
M64(0x3d1c550u,0)=v_lo64(x0);
CP(0x1db76d6)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1db709a;
L1db76de:;
esp-=4;M32(esp,0)=0x432b8c4u;
CP(0x1db76e8)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x432b8c4u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db70c9;}
L1db76f8:;
x0=(V){0,0,0,0};
M32(0x3d1c21cu,0)=0x39312c0u;
esp-=4;M32(esp,0)=0x432b8c4u;
MV(0x3d1c220u,0)=x0;
M32(0x3d1c238u,0)=0x0u;
M64(0x3d1c230u,0)=v_lo64(x0);
CP(0x1db7728)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1db70c9;
L1db7730:;
esp-=4;M32(esp,0)=0x432b8b8u;
CP(0x1db773a)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x432b8b8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db7102;}
L1db774a:;
x0=(V){0,0,0,0};
M32(0x3d1c4acu,0)=0x393136cu;
esp-=4;M32(esp,0)=0x432b8b8u;
MV(0x3d1c4b0u,0)=x0;
M32(0x3d1c4c8u,0)=0x0u;
M64(0x3d1c4c0u,0)=v_lo64(x0);
CP(0x1db777a)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1db7102;
L1db7782:;
esp-=4;M32(esp,0)=0x432b8dcu;
CP(0x1db778c)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x432b8dcu,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db713b;}
L1db779c:;
x0=(V){0,0,0,0};
M32(0x3d1c2f4u,0)=0x3931334u;
esp-=4;M32(esp,0)=0x432b8dcu;
MV(0x3d1c2f8u,0)=x0;
M32(0x3d1c310u,0)=0x0u;
M64(0x3d1c308u,0)=v_lo64(x0);
CP(0x1db77cc)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1db713b;
L1db77d4:;
esp-=4;M32(esp,0)=0x432b8e4u;
CP(0x1db77de)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x432b8e4u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db717a;}
L1db77ee:;
x0=(V){0,0,0,0};
M32(0x3d1c69cu,0)=0x39312f0u;
esp-=4;M32(esp,0)=0x432b8e4u;
MV(0x3d1c6a0u,0)=x0;
M32(0x3d1c6b8u,0)=0x0u;
M64(0x3d1c6b0u,0)=v_lo64(x0);
CP(0x1db781e)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1db717a;
L1db7826:;
esp-=4;M32(esp,0)=0x432b8acu;
CP(0x1db7830)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x432b8acu,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db71a9;}
L1db7840:;
x0=(V){0,0,0,0};
M32(0x3d1c654u,0)=0x39312c0u;
esp-=4;M32(esp,0)=0x432b8acu;
MV(0x3d1c658u,0)=x0;
M32(0x3d1c670u,0)=0x0u;
M64(0x3d1c668u,0)=v_lo64(x0);
CP(0x1db7870)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1db71a9;
L1db7878:;
esp-=4;M32(esp,0)=0x432b8d0u;
CP(0x1db7882)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x432b8d0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db71e2;}
L1db7892:;
x0=(V){0,0,0,0};
M32(0x3d1c18cu,0)=0x393136cu;
esp-=4;M32(esp,0)=0x432b8d0u;
MV(0x3d1c190u,0)=x0;
M32(0x3d1c1a8u,0)=0x0u;
M64(0x3d1c1a0u,0)=v_lo64(x0);
CP(0x1db78c2)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1db71e2;
L1db78ca:;
esp-=4;M32(esp,0)=0x432b8a8u;
CP(0x1db78d4)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x432b8a8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db721c;}
L1db78e4:;
x0=(V){0,0,0,0};
M32(0x3d1c3d4u,0)=0x3931334u;
esp-=4;M32(esp,0)=0x432b8a8u;
MV(0x3d1c3d8u,0)=x0;
M32(0x3d1c3f0u,0)=0x0u;
M64(0x3d1c3e8u,0)=v_lo64(x0);
CP(0x1db7914)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1db721c;
}
u32 f_1db7920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1db7920:;
x0=(V){0,0,0,0};
M32(0x3ef7470u,0)=0x0u;
esp-=4;M32(esp,0)=0x10u;
edx=0x3822490u;
M64(0x3ef7474u,0)=v_lo64(x0);
ecx=0x3ef7474u;
M64(0x3ef747cu,0)=v_lo64(x0);
M64(0x3ef7484u,0)=v_lo64(x0);
M64(0x3ef748cu,0)=v_lo64(x0);
M64(0x3ef7494u,0)=v_lo64(x0);
M64(0x3ef749cu,0)=v_lo64(x0);
M64(0x3ef74a4u,0)=v_lo64(x0);
M64(0x3ef74acu,0)=v_lo64(x0);
CP(0x1db797e)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x39315c0u;
ecx=0x3ef7484u;
CP(0x1db798f)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3833f28u;
M32(0x3ef7494u,0)=0x393158cu;
ecx=0x3ef737cu;
M32(0x3ef7498u,0)=0xc2700000u;
M32(0x3ef749cu,0)=0x0u;
M32(0x3ef74a0u,0)=0x0u;
M32(0x3ef74a4u,0)=0x1u;
M64(0x3ef737cu,0)=v_lo64(x0);
M64(0x3ef7384u,0)=v_lo64(x0);
M64(0x3ef738cu,0)=v_lo64(x0);
M64(0x3ef7394u,0)=v_lo64(x0);
M64(0x3ef739cu,0)=v_lo64(x0);
M64(0x3ef73a4u,0)=v_lo64(x0);
M64(0x3ef73acu,0)=v_lo64(x0);
M64(0x3ef73b4u,0)=v_lo64(x0);
M32(0x3ef7378u,0)=0x0u;
CP(0x1db7a1c)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3766da3u;
ecx=0x3ef738cu;
CP(0x1db7a2d)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3834000u;
M32(0x3ef739cu,0)=0x39315fcu;
ecx=0x3ef73c4u;
M32(0x3ef73a0u,0)=0x3f800000u;
M32(0x3ef73a4u,0)=0x42480000u;
M32(0x3ef73a8u,0)=0x40200000u;
M32(0x3ef73acu,0)=0x1u;
M64(0x3ef73c4u,0)=v_lo64(x0);
M64(0x3ef73ccu,0)=v_lo64(x0);
M64(0x3ef73d4u,0)=v_lo64(x0);
M64(0x3ef73dcu,0)=v_lo64(x0);
M64(0x3ef73e4u,0)=v_lo64(x0);
M64(0x3ef73ecu,0)=v_lo64(x0);
M64(0x3ef73f4u,0)=v_lo64(x0);
M64(0x3ef73fcu,0)=v_lo64(x0);
M32(0x3ef73c0u,0)=0x0u;
CP(0x1db7aba)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x37b03bcu;
ecx=0x3ef73d4u;
CP(0x1db7acb)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3833f14u;
M32(0x3ef73e4u,0)=0x39315c4u;
ecx=0x3ef7524u;
M32(0x3ef73e8u,0)=0x3dcccccdu;
M32(0x3ef73ecu,0)=0x43fa0000u;
M32(0x3ef73f0u,0)=0x41a00000u;
M32(0x3ef73f4u,0)=0x1u;
M64(0x3ef7524u,0)=v_lo64(x0);
M64(0x3ef752cu,0)=v_lo64(x0);
M64(0x3ef7534u,0)=v_lo64(x0);
M64(0x3ef753cu,0)=v_lo64(x0);
M64(0x3ef7544u,0)=v_lo64(x0);
M64(0x3ef754cu,0)=v_lo64(x0);
M64(0x3ef7554u,0)=v_lo64(x0);
M64(0x3ef755cu,0)=v_lo64(x0);
M32(0x3ef7520u,0)=0x0u;
CP(0x1db7b58)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x37b03bcu;
ecx=0x3ef7534u;
CP(0x1db7b69)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x39314f8u;
M32(0x3ef7544u,0)=0x3931508u;
ecx=0x3ef742cu;
M32(0x3ef7548u,0)=0x41200000u;
M32(0x3ef754cu,0)=0x459c4000u;
M32(0x3ef7550u,0)=0x43480000u;
M32(0x3ef7554u,0)=0x1u;
M64(0x3ef742cu,0)=v_lo64(x0);
M64(0x3ef7434u,0)=v_lo64(x0);
M64(0x3ef743cu,0)=v_lo64(x0);
M64(0x3ef7444u,0)=v_lo64(x0);
M64(0x3ef744cu,0)=v_lo64(x0);
M64(0x3ef7454u,0)=v_lo64(x0);
M64(0x3ef745cu,0)=v_lo64(x0);
M64(0x3ef7464u,0)=v_lo64(x0);
M32(0x3ef7428u,0)=0x0u;
CP(0x1db7bf6)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x39315c0u;
ecx=0x3ef743cu;
CP(0x1db7c07)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3931544u;
M32(0x3ef744cu,0)=0x3931554u;
ecx=0x3ef7334u;
M32(0x3ef7450u,0)=0xc1f00000u;
M32(0x3ef7454u,0)=0x41f00000u;
M32(0x3ef7458u,0)=0x0u;
M32(0x3ef745cu,0)=0x1u;
M64(0x3ef7334u,0)=v_lo64(x0);
M64(0x3ef733cu,0)=v_lo64(x0);
M64(0x3ef7344u,0)=v_lo64(x0);
M64(0x3ef734cu,0)=v_lo64(x0);
M64(0x3ef7354u,0)=v_lo64(x0);
M64(0x3ef735cu,0)=v_lo64(x0);
M64(0x3ef7364u,0)=v_lo64(x0);
M64(0x3ef736cu,0)=v_lo64(x0);
M32(0x3ef7330u,0)=0x3u;
CP(0x1db7c94)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3766da3u;
ecx=0x3ef7344u;
CP(0x1db7ca5)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x393144cu;
M32(0x3ef7354u,0)=0x3931454u;
ecx=0x3ef74dcu;
M32(0x3ef7358u,0)=0xfffffffdu;
M64(0x3ef74dcu,0)=v_lo64(x0);
M64(0x3ef74e4u,0)=v_lo64(x0);
M64(0x3ef74ecu,0)=v_lo64(x0);
M64(0x3ef74f4u,0)=v_lo64(x0);
M64(0x3ef74fcu,0)=v_lo64(x0);
M64(0x3ef7504u,0)=v_lo64(x0);
M64(0x3ef750cu,0)=v_lo64(x0);
M64(0x3ef7514u,0)=v_lo64(x0);
M32(0x3ef74d8u,0)=0x2u;
CP(0x1db7d14)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3766da3u;
ecx=0x3ef74ecu;
CP(0x1db7d25)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x38u;
M32(0x3ef74fcu,0)=0x3931490u;
M32(0x3ef7500u,0)=0x1u;
eax=0x41e4a0cu;
M32(0x3ef7504u,0)=0x0u;
M32(0x41e4a0cu,0)=0x3d18e70u;
M32(0x41e4a1cu,0)=0x12u;
M32(0x41e4a14u,0)=0x2b8u;
esp+=4;SG(edx);return eax;
}
u32 f_1db7d70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3=g_x3;V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1db7d70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ebp,8);
esp=esp-0x9cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1db86d0;}
L1db7d8c:;
{u32 a=M32(esi,664),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=eax;
M32(esp,16)=eax;
if((fa==fb)){goto L1db7daa;}
L1db7d9b:;
eax=M32(esi,148);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){edi=eax;}
M32(esp,16)=edi;
L1db7daa:;
x1=v_d(M32(esi,672));
x0=v_d(M32(esi,344));
x2=v_d(M32(0x398fe6cu,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1db7dd4;}
L1db7dcb:;
{u8 a=M8(esi,644),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db7e1a;}
L1db7dd4:;
M32(esi,344)=x1[0];
x1=S_divss(x1,v_d(M32(0x3990a34u,0)));
x0=v_q(M64(0x3990710u,0));
x1=S_cvtps2pd(x1,x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1db7df4)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(0x398fe6cu,0));
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
x0=x2;
x0=S_divss(x0,x1);
M32(esi,348)=x1[0];
M32(esi,352)=x0[0];
L1db7e1a:;
x1=v_d(M32(esi,676));
x0=v_d(M32(esi,356));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1db7e3c;}
L1db7e33:;
{u8 a=M8(esi,644),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db7e5f;}
L1db7e3c:;
x0=x2;
M32(esi,356)=x1[0];
x0=S_divss(x0,x1);
x0=S_subss(x0,x2);
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
M32(esi,360)=x0[0];
L1db7e5f:;
eax=M32(esi,688);
{u32 a=M32(esi,648),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db7e76;}
L1db7e6d:;
{u8 a=M8(esi,644),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db7e7c;}
L1db7e76:;
M32(esi,648)=eax;
L1db7e7c:;
x1=v_d(M32(esi,668));
x0=v_d(M32(esi,620));
x3=v_d(M32(0x3990cf4u,0));
x2=v_d(M32(0x3991074u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1db7eae;}
L1db7ea5:;
{u8 a=M8(esi,644),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db7f06;}
L1db7eae:;
eax=M32(esi,128);
M32(esi,620)=x1[0];
x1=S_divss(x1,x3);
x0=v_d(M32(eax,1184));
x0=S_cvtdq2ps(x0,x0);
x1=S_mulss(x1,x0);
x0=x2;
x0=S_divss(x0,x1);
x0=S_cvtps2pd(x0,x0);
g_x0=x0;CP(0x1db7ede)g_esp=esp;eax=f_26bfe80(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x2=v_d(M32(0x3991074u,0));
x3=v_d(M32(0x3990cf4u,0));
x0=S_cvtsd2ss(x0,x0);
x1=S_subss(x1,x0);
M32(esi,624)=x1[0];
L1db7f06:;
x1=v_d(M32(esi,680));
x0=v_d(M32(esi,628));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1db7f28;}
L1db7f1f:;
{u8 a=M8(esi,644),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db7f6d;}
L1db7f28:;
eax=M32(esi,128);
M32(esi,628)=x1[0];
x1=S_divss(x1,x3);
x0=v_d(M32(eax,1184));
x0=S_cvtdq2ps(x0,x0);
x1=S_mulss(x1,x0);
x2=S_divss(x2,x1);
x0=S_cvtps2pd(x0,x2);
g_x0=x0;CP(0x1db7f55)g_esp=esp;eax=f_26bfe80(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x0=S_cvtsd2ss(x0,x0);
x1=S_subss(x1,x0);
M32(esi,632)=x1[0];
L1db7f6d:;
x1=v_d(M32(esi,684));
x0=v_d(M32(esi,636));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1db7f8f;}
L1db7f86:;
{u8 a=M8(esi,644),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db7fcd;}
L1db7f8f:;
x0=v_d(M32(0x399110cu,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(esi,636)=x1[0];
if((!(da>=db))){goto L1db7fa9;}
L1db7fa4:;
x0=(V){0,0,0,0};
goto L1db7fc5;
L1db7fa9:;
x1=S_divss(x1,v_d(M32(0x3990ab8u,0)));
x0=v_q(M64(0x3990710u,0));
x1=S_cvtps2pd(x1,x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1db7fc1)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
L1db7fc5:;
M32(esi,640)=x0[0];
L1db7fcd:;
{u32 a=M32(esi,660),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(esi,644)=0x0u;
if((fa>fb)){goto L1db7fea;}
L1db7fdd:;
{u32 a=M32(esi,656),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1db80d8;}
L1db7fea:;
eax=M32(esi,156);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=0x0u;
M64(esp,28)=v_lo64(x0);
esp-=4;M32(esp,0)=0x0u;
ecx=M32(eax,32);
eax=(esp+32);
esp-=4;M32(esp,0)=eax;
eax=(esi+132);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1db800e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1db86d2;}
L1db8016:;
ecx=M32(esp,24);
{u32 b=M32(esi,656),a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(esp,28);
x0=v_d(M32(esi,632));
{u32 c=(ca<cb)?1:0;u32 b=M32(esi,660),a=edx;u32 r=(u32)(a-b-c);edx=r;}
M32(esp,20)=x0[0];
CP(0x1db803d)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
x0=v_d(M32(0x398fe6cu,0));
x0=S_subss(x0,v_d(M32(esp,20)));
M32(esp,12)=x1[0];
x1=S_cvtps2pd(x1,x1);
x0=S_cvtps2pd(x0,x0);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1db8063)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=M32(ebp,20);
x2=(V){0,0,0,0};
x2=S_cvtsd2ss(x2,x0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1db80c2;}
L1db8071:;
x0=v_d(M32(esp,12));
eax=(esi+492);
x0=S_mulss(x0,v_d(M32(esi,632)));
ecx=ebx;
x0=S_mulss(x0,x2);
M32(esp,12)=x0[0];
L1db8091:;
x1=x0;
x0=x2;
x0=S_mulss(x0,v_d(M32(eax-0x80u,0)));
x1=S_mulss(x1,v_d(M32(eax,0)));
x1=S_addss(x1,x0);
x0=x2;
M32(eax-0x80u,0)=x1[0];
x0=S_mulss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
x0=v_d(M32(esp,12));
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1db8091;}
L1db80c2:;
M32(esi,656)=0x0u;
M32(esi,660)=0x0u;
goto L1db80db;
L1db80d8:;
ebx=M32(ebp,20);
L1db80db:;
{u32 a=ebx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db8177;}
L1db80e4:;
{u32 a=M32(esi,648),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db834a;}
L1db80f1:;
x0=v_d(M32(esi,352));
eax=(esi+364);
esp=esp-0x18u;
M32(esp,20)=x0[0];
x0=v_d(M32(esi,348));
M32(esp,16)=x0[0];
x0=v_d(M32(esi,632));
M32(esp,12)=x0[0];
x0=v_d(M32(esi,624));
M32(esp,8)=x0[0];
x0=v_d(M32(esi,640));
M32(esp,4)=x0[0];
x0=v_d(M32(esi,360));
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=eax;
eax=(esi+492);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=M32(0x415efc8u,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x1db8169)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x30u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1db8177:;
{u32 a=ebx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db8213;}
L1db8180:;
{u32 a=M32(esi,648),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db834a;}
L1db818d:;
x0=v_d(M32(esi,352));
eax=(esi+364);
esp=esp-0x18u;
M32(esp,20)=x0[0];
x0=v_d(M32(esi,348));
M32(esp,16)=x0[0];
x0=v_d(M32(esi,632));
M32(esp,12)=x0[0];
x0=v_d(M32(esi,624));
M32(esp,8)=x0[0];
x0=v_d(M32(esi,640));
M32(esp,4)=x0[0];
x0=v_d(M32(esi,360));
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=eax;
eax=(esi+492);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=M32(0x415efc8u,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x1db8205)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x30u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1db8213:;
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db82af;}
L1db821c:;
{u32 a=M32(esi,648),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db834a;}
L1db8229:;
x0=v_d(M32(esi,352));
eax=(esi+364);
esp=esp-0x18u;
M32(esp,20)=x0[0];
x0=v_d(M32(esi,348));
M32(esp,16)=x0[0];
x0=v_d(M32(esi,632));
M32(esp,12)=x0[0];
x0=v_d(M32(esi,624));
M32(esp,8)=x0[0];
x0=v_d(M32(esi,640));
M32(esp,4)=x0[0];
x0=v_d(M32(esi,360));
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=eax;
eax=(esi+492);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=M32(0x415efc8u,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(eax,4);
{u32 t=eax;CP(0x1db82a1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x30u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1db82af:;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1db834a;}
L1db82b8:;
{u32 a=M32(esi,648),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1db834a;}
L1db82c5:;
x0=v_d(M32(esi,352));
eax=(esi+364);
esp=esp-0x18u;
M32(esp,20)=x0[0];
x0=v_d(M32(esi,348));
M32(esp,16)=x0[0];
x0=v_d(M32(esi,632));
M32(esp,12)=x0[0];
x0=v_d(M32(esi,624));
M32(esp,8)=x0[0];
x0=v_d(M32(esi,640));
M32(esp,4)=x0[0];
x0=v_d(M32(esi,360));
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=eax;
eax=(esi+492);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=M32(0x415efc8u,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(eax,0);
{u32 t=eax;CP(0x1db833c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x30u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1db834a:;
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1db86d0;}
L1db8354:;
{u32 a=M32(esi,648),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,12);
if((fa==fb)){goto L1db85cf;}
L1db8364:;
eax=M32(ebp,8);
eax=eax-edi;
ecx=ecx-edi;
M32(ebp,8)=eax;
M32(esp,12)=ecx;
L1db8372:;
eax=eax+edi;
edx=(ecx+edi);
M32(esp,20)=eax;
x1=(V){0,0,0,0};
eax=0;
M32(esp,32)=edx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1db83a2;}
L1db8388:;

L1db8390:;
x0=v_d(M32(edi+eax*4,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x0=S_mulss(x0,x0);
x1=S_addss(x1,x0);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1db8390;}
L1db83a2:;
x3=v_d(M32(esi,364));
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L1db83b9;}
L1db83af:;
x2=v_d(M32(esi,624));
goto L1db83c1;
L1db83b9:;
x2=v_d(M32(esi,632));
L1db83c1:;
x0=v_d(M32(esi,492));
x1=S_subss(x1,x0);
x1=S_mulss(x1,x2);
x1=S_addss(x1,x0);
M32(esi,492)=x1[0];
x1=S_subss(x1,x3);
x1=S_mulss(x1,x2);
x1=S_addss(x1,x3);
M32(esi,364)=x1[0];
{double a=v_f(x1),b=MF(esi,348);da=a;db=b;}
if((!(da>db))){goto L1db842a;}
L1db83fa:;
x1=S_mulss(x1,v_d(M32(esi,352)));
x0=S_cvtps2pd(x0,x1);
x1=v_d(M32(esi,360));
x1=S_cvtps2pd(x1,x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1db8415)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,32);
x2=(V){0,0,0,0};
x2=S_cvtsd2ss(x2,x0);
x2=S_mulss(x2,v_d(M32(esi,640)));
goto L1db8432;
L1db842a:;
x2=v_d(M32(esi,640));
L1db8432:;
ecx=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1db85a6;}
L1db843c:;
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1db84e0;}
L1db8445:;
eax=M32(esp,20);
edx=(edx+ebx*4);
x3=x2;
edx=edx+0xfffffffcu;
x3=S_shufps(x3,x3,0);
eax=(eax+ebx*4);
eax=eax+0xfffffffcu;
{u32 a=M32(esp,32),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1db8468;}
L1db8462:;
{u32 a=edx,b=M32(esp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1db84e0;}
L1db8468:;
edx=M32(esp,20);
eax=ebx;
edi=M32(ebp,8);
eax=eax&0xfffffff0u;
M32(esp,24)=eax;
edx=edx+0x30u;
eax=M32(esp,32);
eax=eax+0x10u;
edi=edi-M32(esp,12);
M32(esp,36)=edi;
edi=M32(esp,16);
ebx=M32(esp,36);
L1db8492:;
x0=MV(edx-0x30u,0);
eax=(eax+64);
ecx=ecx+0x10u;
x1=x3;
edx=(edx+64);
x0=S_mulps(x0,x3);
MV(eax-0x50u,0)=x0;
x0=MV(ebx+eax-0x40u,0);
x0=S_mulps(x0,x3);
MV(eax-0x40u,0)=x0;
x0=MV(edx-0x50u,0);
x0=S_mulps(x0,x3);
MV(eax-0x30u,0)=x0;
x0=MV(edx-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x20u,0)=x1;
{u32 a=ecx,b=M32(esp,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1db8492;}
L1db84d1:;
ebx=M32(ebp,20);
M32(esp,24)=ecx;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1db85a6;}
L1db84e0:;
eax=ebx;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1db856b;}
L1db84ed:;
edi=M32(ebp,8);
edi=edi-M32(esp,12);
eax=M32(esp,32);
edx=M32(esp,20);
M32(esp,24)=edi;
edx=edx+0xcu;
edi=ebx;
ebx=M32(esp,24);
edi=edi-ecx;
eax=(eax+ecx*4);
edi=edi-0x4u;
eax=eax+0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edx=(edx+ecx*4);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);

L1db8520:;
eax=(eax+16);
x0=x2;
x0=S_mulss(x0,v_d(M32(edx-0xcu,0)));
edx=(edx+16);
M32(eax-0x14u,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(eax+ebx-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(edx-0x14u,0)));
M32(eax-0xcu,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(edx-0x10u,0)));
M32(eax-0x8u,0)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1db8520;}
L1db8560:;
ebx=M32(ebp,20);
edi=M32(esp,16);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1db85a6;}
L1db856b:;
edx=M32(ebp,8);
edx=edx-M32(esp,12);
eax=M32(esp,32);
M32(esp,24)=edx;
edx=ebx;
edx=edx-ecx;
eax=(eax+ecx*4);
ecx=M32(esp,24);

L1db8590:;
eax=(eax+4);
x0=x2;
x0=S_mulss(x0,v_d(M32(eax+ecx-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1db8590;}
L1db85a6:;
ecx=M32(esp,12);
eax=(ebx*4);
edi=edi+eax;
{u32 t=(ebp+16);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=M32(ebp,8);
M32(esp,16)=edi;
if((fa!=fb)){goto L1db8372;}
L1db85c4:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1db85cf:;
eax=(esp+40);
M32(esp,12)=ecx;
edi=edi-eax;
edx=(ebx*4);
{u32 t=(ebp+8),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=edi;
M32(esp,24)=edx;
M32(esp,16)=edi;

L1db85f0:;
edi=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1db86ba;}
L1db85fa:;
ebx=(esi+364);
L1db8600:;
x3=v_d(M32(ebx,0));
eax=(eax+edi*4);
x1=v_d(M32(esp+eax,40));
x1=S_mulss(x1,x1);
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L1db8620;}
L1db8616:;
x2=v_d(M32(esi,624));
goto L1db8628;
L1db8620:;
x2=v_d(M32(esi,632));
L1db8628:;
x0=v_d(M32(ebx,128));
x1=S_subss(x1,x0);
x1=S_mulss(x1,x2);
x1=S_addss(x1,x0);
M32(ebx,128)=x1[0];
x1=S_subss(x1,x3);
x1=S_mulss(x1,x2);
x1=S_addss(x1,x3);
M32(ebx,0)=x1[0];
{double a=v_f(x1),b=MF(esi,348);da=a;db=b;}
if((!(da>db))){goto L1db868a;}
L1db865d:;
x1=S_mulss(x1,v_d(M32(esi,352)));
x0=S_cvtps2pd(x0,x1);
x1=v_d(M32(esi,360));
x1=S_cvtps2pd(x1,x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1db8678)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,12);
x0=S_cvtsd2ss(x0,x0);
x0=S_mulss(x0,v_d(M32(esi,640)));
goto L1db8692;
L1db868a:;
x0=v_d(M32(esi,640));
L1db8692:;
eax=M32(ebp,8);
ebx=ebx+0x4u;
eax=(eax+edi*4);
x0=S_mulss(x0,v_d(M32(eax+ecx,0)));
eax=M32(esp,16);
M32(ecx+edi*4,0)=x0[0];
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(ebp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1db8600;}
L1db86b3:;
ebx=M32(ebp,20);
edx=M32(esp,24);
L1db86ba:;
eax=eax+edx;
ecx=ecx+edx;
{u32 t=(ebp+16);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esp,16)=eax;
M32(esp,12)=ecx;
if((fa!=fb)){goto L1db85f0;}
L1db86d0:;
eax=0;
L1db86d2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
}

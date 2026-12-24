#include "web.h"
u32 f_6fcbe0(u32,u32);
u32 f_702020(u32,u32);
u32 f_704710(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_763870(u32,u32);
u32 f_79f180(u32,u32);
u32 f_79f7e0(u32,u32);
u32 f_79f9a0(u32,u32);
u32 f_79fa50(u32,u32);
u32 f_7f7cb0(u32,u32);
u32 f_7fad30(u32,u32);
u32 f_891fc0(u32,u32);
u32 f_9f7bb0(u32,u32);
u32 f_9f9270(u32,u32);
u32 f_9f9310(u32,u32);
u32 f_a30c30(u32,u32);
u32 f_a37910(u32,u32);
u32 f_a3a8f0(u32,u32);
u32 f_a8a310(u32,u32);
u32 f_a8a6e0(u32,u32);
u32 f_b55720(u32,u32);
u32 f_b55970(u32,u32);
u32 f_b55a30(u32,u32);
u32 f_b690a0(u32,u32);
u32 f_b80690(u32,u32);
u32 f_bceb70(u32,u32);
u32 f_bcf370(u32,u32);
u32 f_bcf740(u32,u32);
u32 f_bd6490(u32,u32);
u32 f_bfe5f0(u32,u32);
u32 f_c12b20(u32,u32);
u32 f_c12bb0(u32,u32);
u32 f_c865d0(u32,u32);
u32 f_cdf4f0(u32,u32);
u32 f_ce0050(u32,u32);
u32 f_ce01d0(u32,u32);
u32 f_ce0290(u32,u32);
u32 f_ce0540(u32,u32);
u32 f_ce06a0(u32,u32);
u32 f_ce08b0(u32,u32);
u32 f_ce0a70(u32,u32);
u32 f_ce0d50(u32,u32);
u32 f_ce0d90(u32,u32);
u32 f_ce1060(u32,u32);
u32 f_ce1710(u32,u32);
u32 f_ce1ae0(u32,u32);
u32 f_ce1f20(u32,u32);
u32 f_ce25a0(u32,u32);
u32 f_ce27a0(u32,u32);
u32 f_ce27e0(u32,u32);
u32 f_ce2c90(u32,u32);
u32 f_ce2cc0(u32,u32);
u32 f_ce2d10(u32,u32);
u32 f_ce2d70(u32,u32);
u32 f_ce3380(u32,u32);
u32 f_ce3890(u32,u32);
u32 f_ce3d80(u32,u32);
u32 f_ce3ec0(u32,u32);
u32 f_ce3f90(u32,u32);
u32 f_ce40a0(u32,u32);
u32 f_ce4a70(u32,u32);
u32 f_ce4eb0(u32,u32);
u32 f_ce4f60(u32,u32);
u32 f_ce5590(u32,u32);
u32 f_ce5650(u32,u32);
u32 f_ce5a60(u32,u32);
u32 f_ce5ae0(u32,u32);
u32 f_ce60a0(u32,u32);
u32 f_cefe50(u32,u32);
u32 f_cefee0(u32,u32);
u32 f_da8af0(u32,u32);
u32 f_deb860(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc1a00(u32,u32);
u32 f_1cc1b90(u32,u32);
u32 f_1cc51e0(u32,u32);
u32 f_1cd7ff0(u32,u32);
u32 f_1cd8450(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26bfd80(u32,u32);
u32 f_ce0050(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};
Lce0050:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
eax=M32(ebp,8);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
M32(edi,12)=0x0u;
M32(edi,16)=0x0u;
M32(edi,20)=0x0u;
M32(edi,24)=0x0u;
M32(edi,28)=0x0u;
MV(edi,32)=x0;
MV(edi,48)=x0;
x0=v_d(M32(esi,4));
x3=v_d(M32(eax,4));
x2=v_d(M32(eax,8));
x1=v_d(M32(eax,0));
x0=S_cvtdq2ps(x0,x0);
x3=S_divss(x3,x0);
x0=v_d(M32(esi,8));
x0=S_cvtdq2ps(x0,x0);
x2=S_divss(x2,x0);
x0=v_d(M32(esi,0));
x0=S_cvtdq2ps(x0,x0);
x1=S_divss(x1,x0);
M32(edi,0)=x1[0];
M32(edi,4)=x3[0];
M32(edi,8)=x2[0];
M32(edi,12)=0x0u;
x0=v_d(M32(esi,0));
x0=S_cvtdq2ps(x0,x0);
M32(ebp-0x4u,0)=0x0u;
x0=S_divss(x0,v_d(M32(eax,0)));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(esi,4));
x0=S_cvtdq2ps(x0,x0);
x0=S_divss(x0,v_d(M32(eax,4)));
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(esi,8));
x0=S_cvtdq2ps(x0,x0);
x0=S_divss(x0,v_d(M32(eax,8)));
M32(ebp-0x8u,0)=x0[0];
x0=MV(ebp-0x10u,0);
MV(edi,16)=x0;
ecx=M32(esi,4);
edx=M32(esi,8);
eax=M32(esi,0);
M32(edi,32)=eax;
eax=M32(ebp,16);
M32(edi,36)=ecx;
M32(edi,40)=edx;
M32(edi,44)=eax;
edx=M32(esi,4);
ecx=M32(esi,8);
{u32 a=edx;u32 r=a-1;edx=r;}
eax=M32(esi,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
M32(edi,48)=eax;
eax=edi;
M32(edi,52)=edx;
M32(edi,56)=ecx;
M32(edi,60)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_ce0170(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lce0170:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3ef640cu;
esp-=4;M32(esp,0)=0x37d0890u;
SG(edi);CP(0xce0188)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_ce0190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lce0190:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3cff038u;
esp-=4;M32(esp,0)=0x37d08fcu;
SG(edi);CP(0xce01a8)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_ce01b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lce01b0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cff028u;
esp-=4;M32(esp,0)=0x37d0914u;
SG(edi);CP(0xce01c8)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_ce01d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
Lce01d0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=M32(ebx,12);
x0=v_d(M32(eax,228));
{double a=v_f(x0),b=MF(0x3934bb8u,0);da=a;db=b;}
if((!(da>db))){goto Lce0279;}
Lce01fa:;
{u32 a=M32(eax,212),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lce0279;}
Lce0203:;
x1=v_d(M32(0x398fe6cu,0));
x2=v_d(M32(eax,164));
x3=v_q(M64(eax,156));
x4=MV(ecx,0);
x2=S_unpcklps(x2,x1);
x3=S_movlhps(x3,x2);
x3=S_subps(x3,x4);
x4=S_shufps(x4,x4,255);
x4=S_addss(x4,v_d(M32(eax,232)));
x3=S_mulps(x3,x3);
x4=S_mulss(x4,x4);
x1=x3;
x0=x3;
x1=S_shufps(x1,x3,85);
x0=S_shufps(x0,x3,0);
x1=S_addps(x1,x0);
x3=S_shufps(x3,x3,170);
x1=S_addps(x1,x3);
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto Lce0279;}
Lce0257:;
ecx=M32(ecx,16);
edx=M32(ecx,4);
{u32 a=edx,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lce026f;}
Lce0262:;
M32(edx,0)=eax;
{u32 t=(ecx+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
Lce026f:;
eax=(ebx+12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0xce0279)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lce0279:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_ce0290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lce0290:;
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
esp-=4;M32(esp,0)=0x27350e1u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x60u;
edx=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,12);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x20u,0)=edi;
eax=M32(edx,0);
M32(edi,0)=eax;
ecx=(edi+32);
eax=M32(edx,4);
M32(edi,4)=eax;
eax=M32(edx,8);
edx=0x3u;
M32(edi,8)=eax;
M32(edi,12)=0x3f800000u;
eax=M32(esi,0);
M32(edi,16)=eax;
eax=M32(esi,4);
M32(edi,20)=eax;
eax=M32(esi,8);
M32(edi,24)=eax;
eax=(ecx+24);
M32(edi,28)=0x0u;

Lce0310:;
M32(ecx,0)=0x0u;
x0=(V){0,0,0,0};
M32(eax-0x14u,0)=0x0u;
ecx=(ecx+64);
M32(eax-0x10u,0)=0x0u;
eax=(eax+64);
M32(eax-0x4cu,0)=0x0u;
M32(eax-0x48u,0)=0x0u;
M32(eax-0x44u,0)=0x0u;
M32(eax-0x40u,0)=0x0u;
M32(eax-0x3cu,0)=0x0u;
MV(eax-0x38u,0)=x0;
MV(eax-0x28u,0)=x0;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lce0310;}
Lce035d:;
M32(edi,224)=edx;
M32(edi,228)=edx;
M32(edi,232)=edx;
M32(ebp-0x4u,0)=edx;
M32(edi,236)=edx;
M32(edi,240)=edx;
M32(edi,244)=edx;
M8(ebp-0x4u,0)=0x1u;
eax=(ebp-0x30u);
x0=MV(0x3993ca0u,0);
ecx=(ebp-0x70u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
M32(edi,248)=edx;
M32(edi,252)=edx;
M32(edi,256)=edx;
MV(ebp-0x30u,0)=x0;
CP(0xce03b3)g_esp=esp;eax=f_ce0050(ecx,0);esp+=16;
ecx=(ebp-0x70u);
x0=MV(eax,0);
MV(edi,32)=x0;
x0=MV(eax,16);
MV(edi,48)=x0;
x0=MV(eax,32);
MV(edi,64)=x0;
x0=MV(eax,48);
eax=(ebp-0x30u);
MV(edi,80)=x0;
esi=M32(edi,72);
esi=esi*M32(edi,68);
x0=MV(0x3993d50u,0);
MV(ebp-0x30u,0)=x0;
esi=esi*M32(edi,64);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
CP(0xce03f8)g_esp=esp;eax=f_ce0050(ecx,0);esp+=16;
ecx=(ebp-0x70u);
x0=MV(eax,0);
MV(edi,96)=x0;
x0=MV(eax,16);
MV(edi,112)=x0;
x0=MV(eax,32);
MV(edi,128)=x0;
x0=MV(eax,48);
MV(edi,144)=x0;
eax=M32(edi,136);
eax=eax*M32(edi,132);
x0=MV(0x3993e40u,0);
MV(ebp-0x30u,0)=x0;
eax=eax*M32(edi,128);
esi=esi+eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
CP(0xce044e)g_esp=esp;eax=f_ce0050(ecx,0);esp+=16;
x0=MV(eax,0);
MV(edi,160)=x0;
x0=MV(eax,16);
MV(edi,176)=x0;
x0=MV(eax,32);
MV(edi,192)=x0;
x0=MV(eax,48);
MV(edi,208)=x0;
eax=M32(edi,200);
eax=eax*M32(edi,196);
ecx=M32(edi,240);
M32(ebp-0x14u,0)=ecx;
ecx=ecx-M32(edi,236);
eax=eax*M32(edi,192);
esi=esi+eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x1cu,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lce04d7;}
Lce04b5:;
edx=M32(edi,236);
eax=(esi+esi*2);
esp-=4;M32(esp,0)=ecx;
esi=(edx+eax*4);
edx=M32(ebp-0x14u,0);
ecx=esi;
SG(ebx);CP(0xce04cc)g_esp=esp;eax=f_9f9270(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(edi,240)=esi;
goto Lce0520;
Lce04d7:;
if((fa<=fb)){goto Lce0520;}
Lce04d9:;
ecx=M32(edi,244);
eax=0x2aaaaaabu;
ecx=ecx-M32(edi,236);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lce050b;}
Lce04f9:;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(edi+236);
CP(0xce0509)g_esp=esp;eax=f_ce3ec0(ecx,0);esp+=12;
goto Lce0520;
Lce050b:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esi=esi-M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xce051a)g_esp=esp;eax=f_a30c30(ecx,0);esp+=16;ecx=RG(ecx);
M32(edi,240)=eax;
Lce0520:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_ce0540(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
Lce0540:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=(esp+28);
esi=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0xce055b)g_esp=esp;eax=f_ce0d90(ecx,0);esp+=12;
ecx=M32(esi,228);
ebx=eax;
M32(esp,16)=ecx;
eax=0x2aaaaaabu;
ecx=ecx-M32(esi,224);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(esp,16);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=edx;
M32(esp,20)=ebx;
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+edx;
M32(esp,24)=edi;
{u32 a=ecx,b=M32(esi,232);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lce0632;}
Lce0596:;
edx=M32(ebp,8);
eax=M32(ebp,16);
x0=MV(edx,0);
MV(ecx,0)=x0;
x0=v_q(M64(edx,16));
M64(ecx,16)=v_lo64(x0);
x0=v_d(M32(0x398fc00u,0));
M32(ecx,36)=eax;
x3=v_d(M32(edx,12));
x2=v_d(M32(edx,16));
x2=S_subss(x2,v_d(M32(edx,4)));
x3=S_subss(x3,v_d(M32(edx,0)));
x1=v_d(M32(edx,20));
x1=S_subss(x1,v_d(M32(edx,8)));
x2=S_mulss(x2,x0);
x3=S_mulss(x3,x0);
x2=S_mulss(x2,x2);
x1=S_mulss(x1,x0);
x3=S_mulss(x3,x3);
x1=S_mulss(x1,x1);
x2=S_addss(x2,x3);
x2=S_addss(x2,x1);
x1=(V){0,0,0,0};
x2=S_addss(x2,v_d(M32(0x3934bb8u,0)));
x0=S_cvtps2pd(x0,x2);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto Lce060e;}
Lce0608:;
x0=S_sqrtsd(x0,x0);
goto Lce0613;
Lce060e:;
g_x0=x0;CP(0xce0613)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lce0613:;
ecx=M32(esp,16);
eax=M32(ebp,12);
x0=S_cvtsd2ss(x0,x0);
M32(ecx,28)=ebx;
M32(ecx,32)=eax;
M32(ecx,24)=x0[0];
{u32 t=(esi+228),b=0x30u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Lce0652;
Lce0632:;
edx=(ebp+16);
esp-=4;M32(esp,0)=edx;
edx=(ebp+12);
esp-=4;M32(esp,0)=edx;
edx=(esp+28);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=(esi+224);
CP(0xce064e)g_esp=esp;eax=f_ce25a0(ecx,0);esp+=24;
ebx=M32(esp,20);
Lce0652:;
eax=M32(esi,236);
ecx=(ebx+ebx*2);
ecx=(eax+ecx*4);
eax=M32(ecx,4);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lce066e;}
Lce0666:;
M32(eax,0)=edi;
{u32 t=(ecx+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Lce067d;
Lce066e:;
edx=(esp+24);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0xce0679)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(esp,24);
Lce067d:;
ecx=M32(esp,28);
eax=edi;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=M32(esp,0);esp+=4;
{u32 t=(ecx+esi+92);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(esi+256);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_ce06a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lce06a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
eax=M32(ebp,8);
esp=esp-0x58u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(eax+eax*2);
ecx=ecx+ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
edx=M32(esi,224);
x0=v_d(M32(edx+ecx*8,0));
{double a=v_f(x0),b=MF(edi,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lce0720;}
Lce06cc:;
x0=v_d(M32(edx+ecx*8,4));
{double a=v_f(x0),b=MF(edi,4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lce0720;}
Lce06dc:;
x0=v_d(M32(edx+ecx*8,8));
{double a=v_f(x0),b=MF(edi,8);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lce0720;}
Lce06ec:;
x0=v_d(M32(edx+ecx*8,12));
{double a=v_f(x0),b=MF(edi,12);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lce0720;}
Lce06fc:;
x0=v_d(M32(edx+ecx*8,16));
{double a=v_f(x0),b=MF(edi,16);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lce0720;}
Lce070c:;
x0=v_d(M32(edx+ecx*8,20));
{double a=v_f(x0),b=MF(edi,20);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lce089d;}
Lce0720:;
eax=M32(edx+ecx*8,28);
ecx=esi;
esp-=4;M32(esp,0)=eax;
M32(esp,20)=eax;
CP(0xce0730)g_esp=esp;eax=f_ce0d50(ecx,0);esp+=8;
M32(esp,24)=eax;
ecx=esi;
eax=(esp+28);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0xce0741)g_esp=esp;eax=f_ce0d90(ecx,0);esp+=12;
ecx=eax;
eax=M32(esp,16);
M32(esp,12)=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lce07dd;}
Lce0753:;
edx=M32(esi,236);
ecx=(eax+eax*2);
M32(esp,16)=ecx;
M32(esp,20)=edx;
eax=M32(edx+ecx*4,4);
ecx=M32(edx+ecx*4,0);
edx=M32(ebp,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lce0797;}
Lce0772:;
{u32 a=M32(ecx,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lce077f;}
Lce0776:;
ecx=ecx+0x4u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce0772;}
Lce077d:;
goto Lce0797;
Lce077f:;
eax=eax+0xfffffffcu;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lce078a;}
Lce0786:;
eax=M32(eax,0);
M32(ecx,0)=eax;
Lce078a:;
eax=M32(esp,16);
ecx=M32(esp,20);
{u32 t=(ecx+eax*4+4),b=0xfffffffcu;M32(t,0)=(u32)(M32(t,0)+b);}
Lce0797:;
eax=M32(esp,12);
ecx=(eax+eax*2);
eax=M32(esi,236);
ecx=(eax+ecx*4);
eax=M32(ecx,4);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lce07b7;}
Lce07af:;
M32(eax,0)=edx;
{u32 t=(ecx+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Lce07c1;
Lce07b7:;
edx=(ebp+8);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0xce07c1)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lce07c1:;
eax=M32(esp,24);
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(eax+esi+92);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(esp,28);
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(eax+esi+92);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(esi+256);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
Lce07dd:;
x0=MV(edi,0);
eax=M32(ebp,20);
x3=v_d(M32(edi,12));
x2=v_d(M32(edi,16));
x2=S_subss(x2,v_d(M32(edi,4)));
x3=S_subss(x3,v_d(M32(edi,0)));
x1=v_d(M32(edi,20));
x1=S_subss(x1,v_d(M32(edi,8)));
MV(esp,32)=x0;
x0=v_q(M64(edi,16));
M64(esp,64)=v_lo64(x0);
x0=v_d(M32(0x398fc00u,0));
x2=S_mulss(x2,x0);
M32(esp,84)=eax;
x3=S_mulss(x3,x0);
x2=S_mulss(x2,x2);
x1=S_mulss(x1,x0);
x3=S_mulss(x3,x3);
x1=S_mulss(x1,x1);
x2=S_addss(x2,x3);
x2=S_addss(x2,x1);
x1=(V){0,0,0,0};
x2=S_addss(x2,v_d(M32(0x3934bb8u,0)));
x0=S_cvtps2pd(x0,x2);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto Lce0856;}
Lce0850:;
x0=S_sqrtsd(x0,x0);
goto Lce085b;
Lce0856:;
g_x0=x0;CP(0xce085b)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lce085b:;
eax=M32(esp,12);
M32(esp,76)=eax;
eax=M32(ebp,16);
M32(esp,80)=eax;
eax=M32(ebp,8);
x0=S_cvtsd2ss(x0,x0);
eax=(eax+eax*2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(esi,224);
M32(esp,72)=x0[0];
x0=MV(esp,32);
MV(eax,0)=x0;
x0=MV(esp,64);
MV(eax,16)=x0;
x0=MV(esp,80);
MV(eax,32)=x0;
Lce089d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
}
u32 f_ce08b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lce08b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x48u;
eax=M32(ecx,224);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(esp,16)=ecx;
edx=(edi+edi*2);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,24)=edx;
esi=M32(edx+eax,28);
esp-=4;M32(esp,0)=esi;
CP(0xce08dc)g_esp=esp;eax=f_ce0d50(ecx,0);esp+=8;
M32(esp,28)=eax;
edx=(esi+esi*2);
eax=M32(esp,16);
ecx=M32(eax,236);
esi=(ecx+edx*4);
ecx=M32(esi,4);
edx=M32(esi,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lce0920;}
Lce08f9:;

Lce0900:;
{u32 a=M32(edx,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lce090d;}
Lce0904:;
edx=edx+0x4u;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce0900;}
Lce090b:;
goto Lce0920;
Lce090d:;
ecx=ecx+0xfffffffcu;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lce091c;}
Lce0914:;
eax=M32(ecx,0);
M32(edx,0)=eax;
eax=M32(esp,16);
Lce091c:;
{u32 t=(esi+4),b=0xfffffffcu;M32(t,0)=(u32)(M32(t,0)+b);}
Lce0920:;
edx=M32(eax,224);
ecx=M32(eax,228);
eax=0x2aaaaaabu;
ecx=ecx-edx;
M32(esp,20)=edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
esi=esi+edx;
edx=M32(esp,16);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lce09ce;}
Lce0950:;
ecx=M32(esp,20);
eax=(esi+esi*2);
eax=eax+eax;
x0=MV(ecx+eax*8,0);
x4=MV(ecx+eax*8,16);
x3=MV(ecx+eax*8,32);
x1=MV(ecx+eax*8,16);
x2=MV(ecx+eax*8,32);
MV(esp,32)=x0;
x0=MV(ecx+eax*8,0);
eax=M32(esp,24);
x4=S_psrldq(x4,12);
MV(ecx+eax,0)=x0;
MV(ecx+eax,16)=x1;
MV(ecx+eax,32)=x2;
eax=x3[0];
ecx=(eax+eax*2);
eax=M32(ebp,12);
M32(eax+ecx*4,4)=edi;
eax=x4[0];
ecx=(eax+eax*2);
eax=M32(edx,236);
edx=M32(eax+ecx*4,4);
eax=M32(eax+ecx*4,0);
ecx=edx;
M32(esp,24)=edx;
edx=M32(esp,16);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lce09ce;}
Lce09c1:;
{u32 a=M32(eax,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce09c7;}
Lce09c5:;
M32(eax,0)=edi;
Lce09c7:;
eax=eax+0x4u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce09c1;}
Lce09ce:;
eax=M32(edx,228);
edi=(edx+224);
ecx=eax;
M32(esp,20)=eax;
ecx=ecx-M32(edi,0);
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(esp,24)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lce0a05;}
Lce09fb:;
eax=(esi+esi*2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(edi,0);
goto Lce0a42;
Lce0a05:;
if((fa<=fb)){goto Lce0a45;}
Lce0a07:;
ecx=M32(edi,8);
eax=0x2aaaaaabu;
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lce0a30;}
Lce0a21:;
eax=(esp+24);
ecx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0xce0a2e)g_esp=esp;eax=f_ce3f90(ecx,0);esp+=12;
goto Lce0a45;
Lce0a30:;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
esi=esi-M32(esp,28);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
CP(0xce0a42)g_esp=esp;eax=f_ce2cc0(0,0);esp+=16;
Lce0a42:;
M32(edi,4)=eax;
Lce0a45:;
ecx=M32(esp,28);
eax=M32(esp,16);
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
{u32 t=(ecx+eax+92);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
{u32 t=(eax+256);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_ce0a70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lce0a70:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x78u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0x18u,0)=edi;
ecx=(esi+32);
M32(ebp-0x14u,0)=edi;
edx=(ecx+192);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lce0abd;}
Lce0aa2:;
ecx=ecx+0x24u;
Lce0aa5:;
eax=M32(ecx-0x4u,0);
ecx=(ecx+64);
eax=eax*M32(ecx-0x3cu,0);
eax=eax*M32(ecx-0x40u,0);
{u32 t=(ebp-0x14u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(ecx-0x24u);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce0aa5;}
Lce0abd:;
edx=M32(esi,248);
M32(ebp-0x30u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce0ae6;}
Lce0aca:;
ecx=M32(esi,236);
Lce0ad0:;
eax=M32(ecx,4);
ecx=(ecx+12);
eax=eax-M32(ecx-0xcu,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=edi+eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lce0ad0;}
Lce0ae3:;
edx=M32(ebp-0x30u,0);
Lce0ae6:;
edi=edi+M32(esi,252);
M32(ebp-0x4u,0)=edi;
M32(ebp-0x34u,0)=0x0u;

Lce0b00:;
{u32 a=M32(ebp-0x18u,0),b=0x400u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lce0d38;}
Lce0b0d:;
eax=(edx+1);
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lce0b49;}
Lce0b15:;
edi=(edx+edx*2);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}

Lce0b20:;
ecx=M32(esi,236);
eax=M32(ecx+edi,4);
eax=eax-M32(ecx+edi,0);
{u32 a=eax,b=0xfffffffcu;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lce0b46;}
Lce0b34:;
{u32 a=edx;u32 r=a+1;edx=r;}
edi=edi+0xcu;
M32(esi,248)=edx;
eax=(edx+1);
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lce0b20;}
Lce0b46:;
edi=M32(ebp-0x4u,0);
Lce0b49:;
edx=M32(esi,248);
ecx=M32(esi,236);
M32(ebp-0xcu,0)=ecx;
eax=(edx+edx*2);
ecx=(ecx+eax*4);
eax=M32(esi,252);
M32(ebp-0x10u,0)=eax;
eax=M32(ecx,4);
eax=eax-M32(ecx,0);
ecx=M32(ebp-0x10u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lce0ce9;}
Lce0b7a:;
eax=edx;
M32(ebp-0x30u,0)=ecx;
edx=M32(ebp-0xcu,0);
M32(ebp-0x1cu,0)=edx;
edx=(edi+edi*2);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x8u,0)=edx;

Lce0b90:;
{u32 a=M32(ebp-0x18u,0),b=0x400u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=eax;
edi=M32(ebp-0x1cu,0);
M32(ebp-0xcu,0)=edi;
edi=M32(ebp-0x4u,0);
M32(ebp-0x10u,0)=ecx;
if((ca>=cb)){goto Lce0ce9;}
Lce0bab:;
ecx=M32(ebp-0x1cu,0);
eax=(eax+eax*2);
edx=M32(ebp-0x30u,0);
eax=M32(ecx+eax*4,0);
edx=M32(eax+edx*4,0);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lce0c9a;}
Lce0bc2:;
ecx=M32(esi,224);
eax=(edx+edx*2);
edi=M32(ebp-0x8u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
x0=MV(ecx+edi,0);
x4=MV(eax,0);
x5=MV(eax,16);
x3=MV(eax,32);
MV(ebp-0x70u,0)=x0;
x0=MV(ecx+edi,16);
MV(ebp-0x60u,0)=x0;
x0=MV(ecx+edi,32);
edi=M32(ebp-0x4u,0);
M32(ebp-0x30u,0)=x0[0];
{u32 a=M32(ebp-0x30u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lce0c56;}
Lce0c02:;
edi=M32(ebp-0x8u,0);
x0=MV(ecx+edi,0);
x1=MV(ecx+edi,16);
x2=MV(ecx+edi,32);
ecx=M32(ebx,8);
MV(eax,0)=x0;
MV(eax,16)=x1;
MV(eax,32)=x2;
eax=M32(ebp-0x30u,0);
eax=(eax+eax*2);
M32(ecx+eax*4,4)=edx;
eax=M32(ebp-0x54u,0);
ecx=(eax+eax*2);
eax=M32(esi,236);
edi=M32(eax+ecx*4,4);
eax=M32(eax+ecx*4,0);
ecx=edi;
edi=M32(ebp-0x4u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lce0c5d;}
Lce0c47:;
{u32 a=M32(eax,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce0c4d;}
Lce0c4b:;
M32(eax,0)=edx;
Lce0c4d:;
eax=eax+0x4u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce0c47;}
Lce0c54:;
goto Lce0c5d;
Lce0c56:;
M32(eax,32)=0xffffffffu;
Lce0c5d:;
eax=M32(esi,224);
eax=eax+M32(ebp-0x8u,0);
ecx=M32(ebx,8);
MV(eax,0)=x4;
MV(eax,16)=x5;
MV(eax,32)=x3;
eax=x3[0];
eax=(eax+eax*2);
M32(ecx+eax*4,4)=edi;
eax=M32(esi,248);
ecx=M32(esi,252);
edx=(eax+eax*2);
eax=M32(esi,236);
eax=M32(eax+edx*4,0);
M32(eax+ecx*4,0)=edi;
Lce0c9a:;
eax=M32(esi,252);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 t=(ebp-0x8u),b=0x30u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 t=(ebp-0x18u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(esi,252)=eax;
edx=M32(esi,248);
ecx=M32(esi,236);
M32(ebp-0x10u,0)=eax;
M32(ebp-0x30u,0)=eax;
M32(ebp-0xcu,0)=ecx;
eax=(edx+edx*2);
ecx=(ecx+eax*4);
M32(ebp-0x4u,0)=edi;
eax=M32(ebp-0xcu,0);
M32(ebp-0x1cu,0)=eax;
eax=M32(ecx,4);
eax=eax-M32(ecx,0);
ecx=M32(ebp-0x10u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=M32(ebp-0x30u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edx;
if((ca<cb)){goto Lce0b90;}
Lce0ce9:;
ecx=M32(ebp-0xcu,0);
eax=(edx+edx*2);
ecx=(ecx+eax*4);
eax=M32(ecx,4);
eax=eax-M32(ecx,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=M32(ebp-0x10u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce0d10;}
Lce0cff:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(esi,252)=0x0u;
M32(esi,248)=edx;
Lce0d10:;
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lce0d28;}
Lce0d15:;
edi=0;
edx=0;
M32(ebp-0x4u,0)=edi;
M32(esi,256)=edi;
M32(esi,248)=edi;
Lce0d28:;
eax=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x34u,0)=eax;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lce0b00;}
Lce0d38:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_ce0d50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
Lce0d50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=(ecx+68);
esi=0;
edx=0;

Lce0d60:;
ecx=M32(eax-0x4u,0);
ecx=ecx*M32(eax,4);
ecx=ecx*M32(eax,0);
esi=esi+ecx;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lce0d81;}
Lce0d70:;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax+0x40u;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lce0d60;}
Lce0d79:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
Lce0d81:;
edi=M32(esp,0);esp+=4;
eax=edx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_ce0d90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lce0d90:;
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
edx=ecx;
x1=v_d(M32(0x398fe6cu,0));
x7=(V){0,0,0,0};
x6=MV(0x37d63c0u,0);
esp-=4;M32(esp,0)=esi;
x5=MV(eax,0);
ecx=(edx+80);
M32(ebp-0x8u,0)=edx;
x2=v_d(M32(eax,20));
x3=v_q(M64(eax,12));
x0=x5;
eax=M32(ebx,12);
x2=S_unpcklps(x2,x1);
x3=S_movlhps(x3,x2);
x0=S_movhlps(x0,x6);
x4=x3;
x5=S_shufps(x5,x0,100);
x4=S_subps(x4,x5);
M32(eax,0)=0x0u;
x5=S_addps(x5,x3);
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=edi;
edi=0;
x5=S_mulps(x5,MV(0x397eeb0u,0));
Lce0e03:;
x3=MV(ecx-0x20u,0);
esi=M32(ecx-0x8u,0);
x0=(V){0,0,0,0};
x1=x5;
x1=S_mulps(x1,x3);
MV(ebp-0x20u,0)=x0;
x0=S_cvttps2dq(x0,x1);
x2=S_cvtdq2ps(x2,x0);
x0=MV(edx,0);
x1=S_cmpps(x1,x2,1);
x0=S_mulps(x0,x3);
x1=S_andps(x1,x6);
x2=S_subps(x2,x1);
x2=S_subps(x2,x0);
x0=S_cvtdq2ps(x0,MV(ecx,0));
x2=S_maxps(x2,x7);
x2=S_minps(x2,x0);
x1=S_cvttps2dq(x1,x2);
x0=x1;
x0=S_psrldq(x0,4);
eax=x0[0];
x0=x1;
x0=S_psrldq(x0,8);
esi=esi*eax;
eax=x0[0];
esi=esi+eax;
eax=x1[0];
esi=esi*M32(ecx-0x10u,0);
esi=esi+M32(ecx-0x4u,0);
esi=esi+eax;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lce0e7c;}
Lce0e6d:;
x0=MV(ecx,16);
x0=S_cmpps(x0,x4,1);
eax=S_movmskps(x0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lce0eb3;}
Lce0e7c:;
ecx=M32(ebp-0x8u,0);
edx=(esi+esi*2);
ecx=M32(ecx,236);
eax=M32(ecx+edx*4,4);
eax=eax-M32(ecx+edx*4,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lce0eb3;}
Lce0e97:;
eax=M32(ebx,12);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=M32(ebp-0x4u,0);
ecx=ecx+0x40u;
M32(ebp-0x4u,0)=ecx;
M32(eax,0)=edi;
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lce0eb3;}
Lce0eab:;
edx=M32(ebp-0x8u,0);
goto Lce0e03;
Lce0eb3:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_ce0ec0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
Lce0ec0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2735121u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x18u,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x7f7fffffu;
M32(ebx,8)=0x7f7fffffu;
M32(ebx,12)=0x7f7fffffu;
M32(ebx,16)=0xff7fffffu;
M32(ebx,20)=0xff7fffffu;
M32(ebx,24)=0xff7fffffu;
M32(ebx,28)=0x0u;
M32(ebx,32)=0x0u;
M32(ebx,36)=0x0u;
M32(ebp-0x4u,0)=0x0u;
M32(ebx,40)=0x0u;
M32(ebx,44)=0x0u;
M32(ebx,48)=0x0u;
M8(ebp-0x4u,0)=0x1u;
esi=(ebx+52);
M32(ebp-0x1cu,0)=esi;
M32(esi,0)=0x0u;
esp-=4;M32(esp,0)=0x10u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
SG(ebx);CP(0xce0f69)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce102e;}
Lce0f74:;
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
if((ca>=cb)){goto Lce0ff8;}
Lce0fbc:;
esp-=4;M32(esp,0)=0x40u;
SG(ebx);CP(0xce0fc3)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce1044;}
Lce0fcc:;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce0fdc;}
Lce0fd3:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xce0fdc)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lce0fdc:;
edx=(edi+64);
M32(esi,12)=edi;
eax=(ebp-0x14u);
M32(esi,16)=edx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
M32(esi,20)=edx;
CP(0xce0ff3)g_esp=esp;eax=f_702020(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
goto Lce1006;
Lce0ff8:;
ecx=(edx+3);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce1006;}
Lce1002:;
edi=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
Lce1006:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
M32(ebx,84)=0x0u;
M32(ebx,88)=0x0u;
M32(ebx,92)=0x0u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
Lce102e:;
ecx=(ebp-0x28u);
CP(0xce1036)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0xce1044)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
Lce1044:;
ecx=(ebp-0x34u);
CP(0xce104c)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0xce105a)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xce105a);
}
u32 f_ce1060(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;double da=0,db=0;
Lce1060:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2735140u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x28u;
eax=M32(ebp,12);
edx=0x10u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
ecx=0x110u;
esp-=4;M32(esp,0)=esi;
x2=v_d(M32(eax,8));
x1=v_d(M32(eax,4));
x0=v_d(M32(eax,0));
x2=S_cvtdq2ps(x2,x2);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=ebx;
x1=S_cvtdq2ps(x1,x1);
x2=S_mulss(x2,v_d(M32(ebx,8)));
x1=S_mulss(x1,v_d(M32(ebx,4)));
x0=S_cvtdq2ps(x0,x0);
M32(ebp-0x10u,0)=x2[0];
x0=S_mulss(x0,v_d(M32(ebx,0)));
M32(ebp,12)=x1[0];
M32(ebp-0x24u,0)=x1[0];
M32(ebp-0x14u,0)=x0[0];
M32(ebp-0x28u,0)=x0[0];
M32(ebp-0x20u,0)=x2[0];
SG(ebx);CP(0xce10d8)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce127c;}
Lce10e0:;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x34u);
x0=v_d(M32(ebx,0));
M32(ebp-0x34u,0)=x0[0];
x0=v_d(M32(ebx,4));
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x28u);
M32(ebp-0x30u,0)=x0[0];
x0=v_d(M32(ebx,8));
esp-=4;M32(esp,0)=ecx;
ecx=eax;
M32(ebp-0x2cu,0)=x0[0];
CP(0xce1116)g_esp=esp;eax=f_ce0290(ecx,0);esp+=12;
ecx=M32(ebp,8);
ebx=ebx+0x24u;
x4=v_d(M32(ebp,12));
M32(ebp-0x1cu,0)=eax;
x5=v_d(M32(ebp-0x10u,0));
eax=(ecx+ecx*2);
x3=v_d(M32(ebp-0x14u,0));
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
M32(ebp,8)=eax;
{double a=v_f(x4),b=MF(ebx,4);da=a;db=b;}
esi=(ebx+4);
edi=(ebx+8);
eax=(ebp-0x24u);
if((da>db)){eax=esi;}
{double a=v_f(x5),b=MF(edi,0);da=a;db=b;}
x1=v_d(M32(eax,0));
eax=(ebp-0x20u);
if((da>db)){eax=edi;}
{double a=v_f(x3),b=MF(ebx,0);da=a;db=b;}
x0=v_d(M32(eax,0));
eax=(ebp-0x28u);
if((da>db)){eax=ebx;}
eax=M32(eax,0);
M32(ebx,0)=eax;
eax=(ebx+12);
M32(esi,0)=x1[0];
ecx=(eax+4);
M32(edi,0)=x0[0];
edx=(eax+8);
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
M32(ebp,12)=eax;
eax=(ebp-0x28u);
x0=v_d(M32(ecx,0));
if((da>db)){eax=M32(ebp,12);}
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
x2=v_d(M32(eax,0));
eax=(ebp-0x24u);
x0=v_d(M32(edx,0));
if((da>db)){eax=ecx;}
ecx=M32(ebp-0x18u,0);
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
x1=v_d(M32(eax,0));
eax=(ebp-0x20u);
x2=S_unpcklps(x2,x1);
if((da>db)){eax=edx;}
x0=v_d(M32(eax,0));
M64(ebx,12)=v_lo64(x2);
M32(ebp-0x2cu,0)=x0[0];
eax=M32(ebp-0x2cu,0);
M32(ebx,20)=eax;
eax=(ebp-0x24u);
x4=S_addss(x4,v_d(M32(ecx,4)));
x5=S_addss(x5,v_d(M32(ecx,8)));
x3=S_addss(x3,v_d(M32(ecx,0)));
{double a=v_f(x4),b=MF(esi,0);da=a;db=b;}
M32(ebp-0x28u,0)=x3[0];
M32(ebp-0x24u,0)=x4[0];
if((da>db)){eax=esi;}
M32(ebp-0x20u,0)=x5[0];
{double a=v_f(x5),b=MF(edi,0);da=a;db=b;}
x1=v_d(M32(eax,0));
eax=(ebp-0x20u);
if((da>db)){eax=edi;}
x0=v_d(M32(eax,0));
{double a=v_f(x3),b=MF(ebx,0);da=a;db=b;}
eax=(ebp-0x28u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
if((da>db)){eax=ebx;}
eax=M32(eax,0);
M32(ebx,0)=eax;
eax=M32(ebp,8);
M32(eax+ecx,40)=x1[0];
M32(eax+ecx,44)=x0[0];
eax=(ebp-0x28u);
ebx=M32(ebp,12);
ecx=(ebx+4);
edx=(ebx+8);
x0=v_d(M32(ebx,0));
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
x0=v_d(M32(ecx,0));
if((da>db)){eax=ebx;}
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
x2=v_d(M32(eax,0));
eax=(ebp-0x24u);
x0=v_d(M32(edx,0));
if((da>db)){eax=ecx;}
ecx=M32(ebp-0xcu,0);
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
x1=v_d(M32(eax,0));
eax=(ebp-0x20u);
x2=S_unpcklps(x2,x1);
if((da>db)){eax=edx;}
x0=v_d(M32(eax,0));
M32(ebp-0x2cu,0)=x0[0];
eax=M32(ebp-0x2cu,0);
M64(ebx,0)=v_lo64(x2);
M32(ebx,8)=eax;
eax=M32(ebp-0x1cu,0);
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
Lce127c:;
ecx=(ebp-0x34u);
CP(0xce1284)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0xce1292)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xce1292);
}
u32 f_ce12a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lce12a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x68u;
eax=M32(ebp,8);
edx=M32(ebp,12);
x7=v_d(M32(0x398fc00u,0));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
x2=v_d(M32(0x398fe6cu,0));
edi=(eax+eax*2);
M32(esp,20)=esi;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=(edx+edx*2);
M32(esp,24)=edi;
eax=M32(edi+esi,72);
esi=M32(eax+ecx*4,0);
edi=M32(eax+ecx*4,4);
ecx=M32(esp,20);
M32(esp,40)=esi;
esi=M32(ebp,16);
x1=v_d(M32(esi,20));
x0=v_d(M32(esi,16));
x4=x1;
x5=v_d(M32(esi,12));
x6=x0;
x3=v_d(M32(esi,4));
x5=S_addss(x5,v_d(M32(esi,0)));
x4=S_addss(x4,v_d(M32(esi,8)));
x1=S_subss(x1,v_d(M32(esi,8)));
x0=S_subss(x0,x3);
x6=S_addss(x6,x3);
x5=S_mulss(x5,x7);
x4=S_mulss(x4,x7);
M32(esp,44)=x0[0];
x0=(V){0,0,0,0};
MV(esp,48)=x0;
x3=x5;
x6=S_mulss(x6,x7);
x0=x4;
x3=S_unpcklps(x3,x0);
x0=MV(ecx,16);
M32(esp,36)=x1[0];
x1=x6;
x1=S_unpcklps(x1,x2);
x3=S_unpcklps(x3,x1);
x3=S_mulps(x3,x0);
x2=v_d(M32(esi,0));
x0=S_cvttps2dq(x0,x3);
x0=S_cvtdq2ps(x0,x0);
x3=S_cmpps(x3,x0,1);
x3=S_andps(x3,MV(0x37d63c0u,0));
x0=S_subps(x0,x3);
x3=v_d(M32(esi,12));
x1=x3;
x1=S_subss(x1,x2);
x0=S_cvttps2dq(x0,x0);
MV(esp,48)=x0;
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto Lce13a7;}
Lce138a:;
x0=v_d(M32(ecx,4));
{double a=v_f(x0),b=MF(esp,44);da=a;db=b;}
if((!(da>=db))){goto Lce13a7;}
Lce1396:;
x0=v_d(M32(ecx,8));
{double a=v_f(x0),b=MF(esp,36);da=a;db=b;}
M8(esp,19)=0x1u;
if((da>=db)){goto Lce13ac;}
Lce13a7:;
M8(esp,19)=0x0u;
Lce13ac:;
x0=v_d(M32(0x399a940u,0));
x1=v_d(M32(0x3990dacu,0));
x5=S_andps(x5,x0);
{double a=v_f(x5),b=v_f(x1);da=a;db=b;}
if((da>db)){goto Lce13d4;}
Lce13c4:;
x6=S_andps(x6,x0);
{double a=v_f(x6),b=v_f(x1);da=a;db=b;}
if((da>db)){goto Lce13d4;}
Lce13cc:;
x4=S_andps(x4,x0);
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto Lce13d9;}
Lce13d4:;
M8(esp,19)=0x0u;
Lce13d9:;
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto Lce13f8;}
Lce13de:;
x0=v_d(M32(esi,16));
{double a=v_f(x0),b=MF(esi,4);da=a;db=b;}
if((!(da>=db))){goto Lce13f8;}
Lce13e9:;
x0=v_d(M32(esi,20));
{double a=v_f(x0),b=MF(esi,8);da=a;db=b;}
if((!(da>=db))){goto Lce13f8;}
Lce13f4:;
edx=(edx&0xffff00ffu)|((u32)(u8)(0x1u)<<8);
goto Lce13fa;
Lce13f8:;
edx=(edx&0xffff00ffu)|((u32)(u8)(0)<<8);
Lce13fa:;
edx=(edx&0xffffff00u)|(u8)(M8(esp,19));
eax=0;
{u8 a=(u8)edx,b=(u8)(edx>>8);u8 r=a&b;(void)r;fr=r;}
M32(esp,28)=eax;
edx=M32(ebp,12);
if(((i8)fr==0)){goto Lce14e3;}
Lce140f:;
edx=M32(esp,52);
eax=ecx;
ecx=M32(esp,24);
{u32 n=10;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+0x54u;
edx=edx+M32(esp,56);
eax=eax+ecx;
M32(esp,36)=eax;
{u32 n=10;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(esp,48);
eax=edx;
M32(esp,44)=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(u8)eax;
eax=(u8)edx;
eax=eax^0x811c9dc5u;
eax=eax*0x1000193u;
ecx=ecx^eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx*0x1000193u;
eax=(u8)eax;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx^eax;
eax=ecx*0x1000193u;
ecx=M32(esp,36);
eax=eax^edx;
eax=eax*0x1000193u;
esp-=4;M32(esp,0)=eax;
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
eax=(esp+36);
esp-=4;M32(esp,0)=eax;
CP(0xce1481)g_esp=esp;eax=f_7fad30(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lce148f;}
Lce1488:;
eax=M32(esp,36);
eax=M32(eax,4);
Lce148f:;
ecx=M32(esp,36);
{u32 a=eax,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,20);
if((fa!=fb)){goto Lce14d9;}
Lce149c:;
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0xce14a9)g_esp=esp;eax=f_ce1060(ecx,0);esp+=12;
ecx=M32(esp,36);
M32(esp,28)=eax;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
CP(0xce14c0)g_esp=esp;eax=f_891fc0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x5=g_x5;x7=g_x7;
edx=M32(esp,28);
x7=v_d(M32(0x398fc00u,0));
ecx=M32(esp,20);
eax=M32(eax,0);
M32(eax,12)=edx;
eax=edx;
goto Lce14e0;
Lce14d9:;
eax=M32(eax,12);
M32(esp,28)=eax;
Lce14e0:;
edx=M32(ebp,12);
Lce14e3:;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce1510;}
Lce14e8:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce14ff;}
Lce14ec:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0xce14f8)g_esp=esp;eax=f_ce0540(ecx,0);esp+=16;
edi=eax;
goto Lce16d3;
Lce14ff:;
eax=M32(esp,24);
eax=eax+ecx;
ecx=M32(eax,120);
ecx=ecx-M32(eax,116);
goto Lce15dc;
Lce1510:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce15b3;}
Lce1518:;
{u32 a=M32(esp,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce1570;}
Lce151f:;
edx=M32(esp,24);
ecx=M32(esp,20);
edx=edx+0x74u;
ecx=ecx+edx;
eax=M32(ecx,4);
esi=M32(eax-0x10u,0);
eax=(edi+edi*2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ecx,0);
esp-=4;M32(esp,0)=eax;
CP(0xce1540)g_esp=esp;eax=f_ce27a0(ecx,0);esp+=4;
edx=M32(esp,28);
ecx=(esi+esi*2);
eax=M32(esp,24);
esp=esp+0x4u;
eax=M32(edx+eax,72);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
M32(eax+ecx*4,4)=edi;
eax=M32(ebp,12);
ecx=M32(esp,32);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0xce1569)g_esp=esp;eax=f_ce0540(ecx,0);esp+=16;
edi=eax;
goto Lce16d3;
Lce1570:;
{u32 a=M32(esp,40),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lce15a1;}
Lce1576:;
eax=M32(esp,24);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax+ecx,72);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,48);
esp-=4;M32(esp,0)=edi;
CP(0xce1589)g_esp=esp;eax=f_ce08b0(ecx,0);esp+=16;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,12);
ecx=M32(esp,32);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0xce159a)g_esp=esp;eax=f_ce0540(ecx,0);esp+=16;
edi=eax;
goto Lce16d3;
Lce15a1:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0xce15ae)g_esp=esp;eax=f_ce06a0(ecx,0);esp+=20;
goto Lce16d3;
Lce15b3:;
edx=M32(esp,40);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce161a;}
Lce15bb:;
eax=M32(esp,24);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax+ecx,72);esp-=4;M32(esp,0)=t;}
ecx=edx;
esp-=4;M32(esp,0)=edi;
CP(0xce15cc)g_esp=esp;eax=f_ce08b0(ecx,0);esp+=16;
edx=M32(esp,20);
eax=M32(esp,24);
ecx=M32(eax+edx,120);
ecx=ecx-M32(eax+edx,116);
Lce15dc:;
eax=0x2aaaaaabu;
M32(esp,44)=0x0u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(esp,20);
eax=(ebp+20);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esp-=4;M32(esp,0)=eax;
edi=edx;
eax=(ebp+12);
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
esp-=4;M32(esp,0)=eax;
edi=edi+edx;
eax=(esp+52);
edx=M32(esp,32);
esp-=4;M32(esp,0)=eax;
edx=edx+0x74u;
esp-=4;M32(esp,0)=esi;
ecx=ecx+edx;
CP(0xce1615)g_esp=esp;eax=f_ce1710(ecx,0);esp+=20;
goto Lce16d3;
Lce161a:;
x0=MV(esi,0);
eax=M32(ebp,20);
x1=v_d(M32(esi,12));
x1=S_subss(x1,v_d(M32(esi,0)));
MV(esp,48)=x0;
x0=v_q(M64(esi,16));
x2=x0;
M64(esp,80)=v_lo64(x0);
x2=S_subss(x2,v_d(M32(esi,4)));
x0=v_d(M32(esi,20));
x0=S_subss(x0,v_d(M32(esi,8)));
x1=S_mulss(x1,x7);
M32(esp,100)=eax;
x2=S_mulss(x2,x7);
x1=S_mulss(x1,x1);
x2=S_mulss(x2,x2);
x0=S_mulss(x0,x7);
x2=S_addss(x2,x1);
x1=(V){0,0,0,0};
x0=S_mulss(x0,x0);
x2=S_addss(x2,x0);
x2=S_addss(x2,v_d(M32(0x3934bb8u,0)));
x0=S_cvtps2pd(x0,x2);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto Lce1689;}
Lce1683:;
x0=S_sqrtsd(x0,x0);
goto Lce168e;
Lce1689:;
g_x0=x0;CP(0xce168e)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lce168e:;
eax=M32(ebp,12);
edx=M32(esp,20);
ecx=M32(esp,24);
x0=S_cvtsd2ss(x0,x0);
M32(esp,96)=eax;
eax=(edi+edi*2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ecx+edx,116);
M32(esp,92)=0x0u;
M32(esp,88)=x0[0];
x0=MV(esp,48);
MV(eax,0)=x0;
x0=MV(esp,80);
MV(eax,16)=x0;
x0=MV(esp,96);
MV(eax,32)=x0;
Lce16d3:;
eax=M32(ebp,12);
edx=M32(esp,24);
ecx=(eax+eax*2);
eax=M32(esp,20);
eax=M32(edx+eax,72);
edx=M32(esp,28);
M32(eax+ecx*4,0)=edx;
eax=M32(esp,20);
edx=M32(esp,24);
eax=M32(edx+eax,72);
M32(eax+ecx*4,4)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}
u32 f_ce1710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
Lce1710:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edx=M32(ebx,4);
M32(esp,12)=edx;
{u32 a=edx,b=M32(ebx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lce17da;}
Lce172c:;
eax=M32(ebp,20);
ecx=M32(eax,0);
eax=M32(ebp,16);
edi=M32(eax,0);
eax=M32(ebp,12);
esi=M32(eax,0);
eax=M32(ebp,8);
x0=MV(eax,0);
MV(edx,0)=x0;
x0=v_q(M64(eax,16));
M64(edx,16)=v_lo64(x0);
x0=v_d(M32(0x398fc00u,0));
M32(edx,36)=ecx;
x3=v_d(M32(eax,12));
x2=v_d(M32(eax,16));
x2=S_subss(x2,v_d(M32(eax,4)));
x3=S_subss(x3,v_d(M32(eax,0)));
x1=v_d(M32(eax,20));
x1=S_subss(x1,v_d(M32(eax,8)));
x2=S_mulss(x2,x0);
x3=S_mulss(x3,x0);
x2=S_mulss(x2,x2);
x1=S_mulss(x1,x0);
x3=S_mulss(x3,x3);
x1=S_mulss(x1,x1);
x2=S_addss(x2,x3);
x2=S_addss(x2,x1);
x1=(V){0,0,0,0};
x2=S_addss(x2,v_d(M32(0x3934bb8u,0)));
x0=S_cvtps2pd(x0,x2);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto Lce17b0;}
Lce17aa:;
x0=S_sqrtsd(x0,x0);
goto Lce17b5;
Lce17b0:;
g_x0=x0;CP(0xce17b5)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lce17b5:;
eax=M32(esp,12);
x0=S_cvtsd2ss(x0,x0);
M32(eax,28)=esi;
M32(eax,32)=edi;
M32(eax,24)=x0[0];
eax=M32(ebx,4);
ecx=(eax+48);
M32(ebx,4)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
Lce17da:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0xce17ec)g_esp=esp;eax=f_ce25a0(ecx,0);esp+=24;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
}
u32 f_ce1800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lce1800:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x10u;
eax=M32(ebx,8);
edx=M32(ebx,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=(eax+eax*2);
M32(ebp-0x4u,0)=edx;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+ecx;
ecx=(edx+edx*2);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x8u,0)=ecx;
eax=M32(esi,72);
edi=(ecx+eax);
M32(ebp-0xcu,0)=edi;
edi=M32(edi,4);
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lce18a1;}
Lce1846:;
ecx=M32(ebp-0xcu,0);
ecx=M32(ecx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce1859;}
Lce184f:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0xce1857)g_esp=esp;eax=f_ce08b0(ecx,0);esp+=16;
goto Lce189b;
Lce1859:;
eax=M32(esi,120);
edx=(edi+edi*2);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(eax-0x10u,0);
eax=eax+0xffffffd0u;
M32(ebp-0xcu,0)=ecx;
ecx=M32(esi,116);
ecx=ecx+edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lce188a;}
Lce1874:;
x0=MV(eax,0);
x1=MV(eax,16);
x2=MV(eax,32);
MV(ecx,0)=x0;
MV(ecx,16)=x1;
MV(ecx,32)=x2;
Lce188a:;
eax=M32(ebp-0xcu,0);
{u32 t=(esi+120),b=0xffffffd0u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(eax+eax*2);
eax=M32(esi,72);
M32(eax+ecx*4,4)=edi;
Lce189b:;
ecx=M32(ebp-0x8u,0);
edx=M32(ebp-0x4u,0);
Lce18a1:;
eax=M32(esi,72);
M32(ebp-0xcu,0)=edx;
M32(eax+ecx,0)=0x0u;
M32(eax+ecx,4)=0xffffffffu;
M32(eax+ecx,8)=0xffffffffu;
ecx=(esi+60);
{u32 t=(esi+32);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(esi,64);
{u32 a=eax,b=M32(esi,68);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lce18dd;}
Lce18cc:;
M32(eax,0)=edx;
{u32 t=(ecx+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
Lce18dd:;
edx=(ebp-0xcu);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0xce18e7)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_ce1900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lce1900:;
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
eax=(eax+eax*2);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
M32(ebp-0x4u,0)=eax;
esi=(eax+60);
edi=(eax+72);
eax=M32(esi,4);
eax=eax-M32(esi,0);
{u32 a=eax,b=0xfffffffcu;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lce1ab3;}
Lce193f:;
esp-=4;M32(esp,0)=0x100u;
ecx=esi;
CP(0xce194b)g_esp=esp;eax=f_763870(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ecx=M32(edi,4);
eax=M32(edi,0);
M32(ebp-0x8u,0)=eax;
M32(ebp-0xcu,0)=ecx;
ecx=ecx-eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=edx;
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+edx;
x0=v_d(edi);
eax=(edi+256);
x4=S_pshufd(x4,x0,0);
MV(ebp-0x20u,0)=x4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lce198a;}
Lce197f:;
edx=M32(ebp-0x8u,0);
eax=(eax+eax*2);
eax=(edx+eax*4);
goto Lce19d2;
Lce198a:;
if((fa<=fb)){goto Lce19d8;}
Lce198c:;
eax=M32(ebp-0x4u,0);
ecx=M32(eax,80);
ecx=ecx-M32(eax,72);
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=(edi+256);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lce19c2;}
Lce19af:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=edx;
ecx=(ecx+72);
CP(0xce19bc)g_esp=esp;eax=f_ce3d80(ecx,0);esp+=12;
x4=MV(ebp-0x20u,0);
goto Lce19d8;
Lce19c2:;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x100u;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
CP(0xce19d2)g_esp=esp;eax=f_ce2c90(0,0);esp+=16;
Lce19d2:;
edx=M32(ebp-0x4u,0);
M32(edx,76)=eax;
Lce19d8:;
ecx=M32(esi,0);
eax=0;
x3=MV(0x3994d50u,0);
M32(ebp-0xcu,0)=ecx;
edx=(ecx+1020);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lce1a10;}
Lce19f0:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lce1a10;}
Lce19f4:;
ecx=M32(esi,0);
edx=edi;
edx=edx-eax;
edx=edx+0xffu;
M32(ecx+eax*4,0)=edx;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lce19f4;}
Lce1a0b:;
goto Lce1ab3;
Lce1a10:;
x2=MV(0x3996e10u,0);
ecx=0x8u;
edi=M32(ebp-0xcu,0);
edx=(ecx+24);
Lce1a22:;
eax=(ecx-0x8u);
x1=x4;
x0=v_d(eax);
edx=(edx+64);
x0=S_pshufd(x0,x0,0);
eax=(ecx-0x4u);
x0=S_paddd(x0,x3);
x1=S_psubd(x1,x0);
x0=v_d(eax);
x1=S_paddd(x1,x2);
x0=S_pshufd(x0,x0,0);
MV(edi+edx-0x60u,0)=x1;
eax=(ecx+4);
x0=S_paddd(x0,x3);
x1=x4;
x1=S_psubd(x1,x0);
x0=v_d(ecx);
x1=S_paddd(x1,x2);
x0=S_pshufd(x0,x0,0);
MV(edi+edx-0x50u,0)=x1;
ecx=ecx+0x10u;
x0=S_paddd(x0,x3);
x1=x4;
x1=S_psubd(x1,x0);
x0=v_d(eax);
x1=S_paddd(x1,x2);
x0=S_pshufd(x0,x0,0);
MV(edx+edi-0x40u,0)=x1;
eax=(ecx-0x8u);
x1=x4;
x0=S_paddd(x0,x3);
x1=S_psubd(x1,x0);
x1=S_paddd(x1,x2);
MV(edi+edx-0x30u,0)=x1;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lce1a22;}
Lce1ab3:;
eax=M32(esi,4);
eax=eax+0xfffffffcu;
edi=M32(esp,0);esp+=4;
ecx=M32(eax,0);
M32(esi,4)=eax;
eax=M32(ebp-0x4u,0);
esi=M32(esp,0);esp+=4;
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_ce1ae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lce1ae0:;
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
esp-=4;M32(esp,0)=0x26e89b0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x50u;
x6=v_d(M32(0x39911bcu,0));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=(ecx+40);
M32(ebp-0x28u,0)=0x2u;
M32(ebp-0x18u,0)=edi;
Lce1b26:;
edx=M32(edi,48);
M8(ebp-0x11u,0)=0x0u;
esi=M32(edx,0);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lce1cf1;}
Lce1b37:;
M32(ebp-0x24u,0)=edx;

Lce1b40:;
edi=M32(esi,12);
eax=0x2aaaaaabu;
M32(ebp-0x20u,0)=edi;
ecx=M32(edi,228);
ecx=ecx-M32(edi,224);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lce1cce;}
Lce1b69:;
ecx=M8(esi,8);
eax=esi;
ecx=ecx^0x811c9dc5u;
M8(ebp-0x11u,0)=0x1u;
edx=ecx*0x1000193u;
ecx=M8(esi,9);
edx=edx^ecx;
ecx=M8(esi,10);
edx=edx*0x1000193u;
edx=edx^ecx;
ecx=M8(esi,11);
edx=edx*0x1000193u;
edx=edx^ecx;
ecx=edx*0x1000193u;
edx=M32(ebp-0x18u,0);
edi=M32(edx,68);
edi=edi&ecx;
M32(ebp-0x1cu,0)=edi;
edi=M32(edx,56);
ecx=M32(ebp-0x1cu,0);
edx=M32(edi+ecx*8,0);
M32(ebp-0x2cu,0)=edx;
{u32 a=M32(edi+ecx*8,4),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce1bdf;}
Lce1bc0:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce1bd3;}
Lce1bc4:;
esi=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x24u,0);
M32(edi+esi*8,0)=ecx;
M32(edi+esi*8,4)=ecx;
goto Lce1bec;
Lce1bd3:;
ecx=M32(esi,4);
esi=M32(ebp-0x1cu,0);
M32(edi+esi*8,4)=ecx;
goto Lce1bec;
Lce1bdf:;
{u32 a=M32(ebp-0x2cu,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce1bec;}
Lce1be4:;
ecx=M32(esi,0);
esi=M32(ebp-0x1cu,0);
M32(edi+esi*8,0)=ecx;
Lce1bec:;
edx=M32(ebp-0x18u,0);
esi=M32(eax,0);
{u32 t=(edx+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
ecx=M32(eax,4);
M32(ecx,0)=esi;
ecx=M32(eax,4);
M32(esi,4)=ecx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xce1c0c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x20u,0);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce1cd6;}
Lce1c21:;
ecx=M32(edi,236);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce1c83;}
Lce1c2b:;
edx=M32(edi,240);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0xce1c37)g_esp=esp;eax=f_9f9270(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x20u,0);
eax=0x2aaaaaabu;
edi=M32(edi,236);
esp=esp+0x4u;
ecx=M32(ecx,244);
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0xce1c62)g_esp=esp;eax=f_79f180(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x20u,0);
M32(edi,236)=0x0u;
M32(edi,240)=0x0u;
M32(edi,244)=0x0u;
Lce1c83:;
ecx=M32(edi,224);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce1cb7;}
Lce1c8d:;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xce1c99)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi,224)=0x0u;
M32(edi,228)=0x0u;
M32(edi,232)=0x0u;
Lce1cb7:;
ecx=edi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xce1cc5)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
goto Lce1cd6;
Lce1cce:;
{u32 t=(edi+256);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(esi,0);
Lce1cd6:;
edi=M32(ebp-0x18u,0);
edx=M32(edi,48);
M32(ebp-0x24u,0)=edx;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce1b40;}
Lce1ce7:;
esi=M32(edx,0);
x6=v_d(M32(0x39911bcu,0));
Lce1cf1:;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lce1d43;}
Lce1d03:;
edi=M32(ebp-0x1cu,0);

Lce1d10:;
eax=M32(esi,12);
esi=M32(esi,0);
ecx=M32(eax,256);
{u32 a=ecx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){ecx=M32(ebp-0x20u,0);}
if((fa>fb)){edi=eax;}
M32(ebp-0x20u,0)=ecx;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce1d10;}
Lce1d2c:;
eax=edi;
M32(ebp-0x1cu,0)=edi;
edi=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce1d43;}
Lce1d38:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edi,32);esp-=4;M32(esp,0)=t;}
ecx=eax;
CP(0xce1d43)g_esp=esp;eax=f_ce0a70(ecx,0);esp+=12;edx=RG(edx);
Lce1d43:;
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lce1eed;}
Lce1d4d:;
M32(edi-0x4u,0)=0x7f7fffffu;
eax=(edi-0x4u);
M32(edi,0)=0x7f7fffffu;
esi=(edi+12);
M32(ebp-0x24u,0)=eax;
eax=(edi+4);
M32(eax,0)=0x7f7fffffu;
M32(ebp-0x2cu,0)=eax;
eax=(edi+8);
M32(eax,0)=x6[0];
M32(esi,0)=x6[0];
M32(edi,16)=x6[0];
ecx=M32(edi,48);
M32(ebp-0x1cu,0)=eax;
eax=M32(ecx,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lce1eed;}
Lce1d8f:;
ecx=(esi+4);
M32(ebp-0x20u,0)=ecx;
Lce1d95:;
edx=M32(eax,12);
ecx=(ebp-0x38u);
x2=v_d(M32(edx,0));
{double a=v_f(x2),b=MF(edi-0x4u,0);da=a;db=b;}
x3=v_d(M32(edx,4));
x4=v_d(M32(edx,8));
if((da>db)){ecx=M32(ebp-0x24u,0);}
{double a=v_f(x3),b=MF(edi,0);da=a;db=b;}
M32(ebp-0x38u,0)=x2[0];
M32(ebp-0x34u,0)=x3[0];
M32(ebp-0x30u,0)=x4[0];
x5=v_d(M32(ecx,0));
ecx=(ebp-0x34u);
if((da>db)){ecx=edi;}
{double a=v_f(x4),b=MF(edi,4);da=a;db=b;}
x1=v_d(M32(ecx,0));
ecx=(ebp-0x30u);
if((da>db)){ecx=M32(ebp-0x2cu,0);}
x0=v_d(M32(ecx,0));
ecx=(ebp-0x38u);
M32(edi-0x4u,0)=x5[0];
M32(edi,0)=x1[0];
M32(edi,4)=x0[0];
x0=v_d(M32(edi,8));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
x0=v_d(M32(esi,0));
if((da>db)){ecx=M32(ebp-0x1cu,0);}
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
x2=v_d(M32(ecx,0));
ecx=(ebp-0x34u);
x0=v_d(M32(esi,4));
if((da>db)){ecx=esi;}
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
x1=v_d(M32(ecx,0));
ecx=(ebp-0x30u);
x2=S_unpcklps(x2,x1);
if((da>db)){ecx=M32(ebp-0x20u,0);}
x0=v_d(M32(ecx,0));
M64(edi,8)=v_lo64(x2);
M32(ebp-0x48u,0)=x0[0];
ecx=M32(ebp-0x48u,0);
M32(edi,16)=ecx;
ecx=(ebp-0x40u);
x3=v_d(M32(edx,20));
x3=S_addss(x3,v_d(M32(edx,4)));
x4=v_d(M32(edx,24));
x4=S_addss(x4,v_d(M32(edx,8)));
x2=v_d(M32(edx,16));
x2=S_addss(x2,v_d(M32(edx,0)));
{double a=v_f(x3),b=MF(edi,0);da=a;db=b;}
edx=(edi+4);
M32(ebp-0x40u,0)=x3[0];
M32(ebp-0x44u,0)=x2[0];
if((da>db)){ecx=edi;}
M32(ebp-0x3cu,0)=x4[0];
{double a=v_f(x4),b=MF(edx,0);da=a;db=b;}
x1=v_d(M32(ecx,0));
ecx=(ebp-0x3cu);
if((da>db)){ecx=edx;}
{double a=v_f(x2),b=v_f(x5);da=a;db=b;}
x0=v_d(M32(ecx,0));
ecx=(ebp-0x44u);
if((da>db)){ecx=M32(ebp-0x24u,0);}
ecx=M32(ecx,0);
M32(edi-0x4u,0)=ecx;
ecx=(ebp-0x44u);
M32(edi,0)=x1[0];
M32(edx,0)=x0[0];
edx=(edi+8);
x0=v_d(M32(edx,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
x0=v_d(M32(esi,0));
if((da>db)){ecx=edx;}
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
x2=v_d(M32(ecx,0));
ecx=(ebp-0x40u);
x0=v_d(M32(esi,4));
if((da>db)){ecx=esi;}
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
x1=v_d(M32(ecx,0));
ecx=(ebp-0x3cu);
if((da>db)){ecx=M32(ebp-0x20u,0);}
x2=S_unpcklps(x2,x1);
x0=v_d(M32(ecx,0));
M64(edx,0)=v_lo64(x2);
M32(ebp-0x54u,0)=x0[0];
ecx=M32(ebp-0x54u,0);
M32(edx,8)=ecx;
eax=M32(eax,0);
{u32 a=eax,b=M32(edi,48);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce1d95;}
Lce1eed:;
edi=edi+0x60u;
{u32 t=(ebp-0x28u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x18u,0)=edi;
if((fa!=fb)){goto Lce1b26;}
Lce1efd:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_ce1f20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
Lce1f20:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x98u;
eax=(ebp-0x88u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,4);
esi=0x6u;

Lce1f50:;
M32(eax-0x8u,0)=0x0u;
eax=(eax+16);
M32(eax-0x14u,0)=0x0u;
M32(eax-0x10u,0)=0x0u;
M32(eax-0xcu,0)=0x0u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto Lce1f50;}
Lce1f74:;
x2=MV(edi,512);
MV(ebp-0x90u,0)=x2;
x7=MV(edi,528);
MV(ebp-0x30u,0)=x2;
MV(ebp-0x80u,0)=x7;
x5=MV(edi,544);
MV(ebp-0x20u,0)=x7;
MV(ebp-0x70u,0)=x5;
x4=MV(edi,560);
x1=x5;
x2=S_unpcklps(x2,x1);
x3=x4;
MV(ebp-0x60u,0)=x4;
x0=MV(edi,576);
x1=(V){0,0,0,0};
MV(ebp-0x10u,0)=x0;
MV(ebp-0x50u,0)=x0;
x6=MV(edi,496);
x0=x7;
x1=x7;
x0=S_unpcklps(x0,x3);
x3=(V){0,0,0,0};
x2=S_unpcklps(x2,x0);
x0=(V){0,0,0,0};
x1=S_shufps(x1,x7,85);
x0=x6;
x7=MV(ebp-0x30u,0);
x0=S_unpcklps(x0,x3);
x3=x4;
MV(edx,48)=x2;
x2=v_d(M32(ebp-0x10u,0));
x2=S_unpcklps(x2,x0);
x0=x7;
x0=S_shufps(x0,x7,85);
x7=MV(ebp-0x10u,0);
MV(edx,64)=x2;
x3=S_shufps(x3,x4,85);
x2=x5;
x1=S_unpcklps(x1,x3);
x3=(V){0,0,0,0};
x2=S_shufps(x2,x5,85);
x0=S_unpcklps(x0,x2);
x2=(V){0,0,0,0};
x0=S_unpcklps(x0,x1);
x1=x6;
MV(edx,80)=x0;
x0=MV(ebp-0x10u,0);
x1=S_shufps(x1,x6,85);
x0=S_shufps(x0,x7,85);
x7=MV(ebp-0x20u,0);
x0=S_unpcklps(x0,x2);
x2=x5;
x1=S_unpcklps(x1,x3);
x3=x4;
x0=S_unpcklps(x0,x1);
x1=x7;
x1=S_shufps(x1,x7,170);
x7=MV(ebp-0x30u,0);
MV(edx,96)=x0;
x3=S_shufps(x3,x4,170);
x0=x7;
x0=S_shufps(x0,x7,170);
x7=MV(ebp-0x10u,0);
x1=S_unpcklps(x1,x3);
x3=(V){0,0,0,0};
x2=S_shufps(x2,x5,170);
x0=S_unpcklps(x0,x2);
x2=(V){0,0,0,0};
x0=S_unpcklps(x0,x1);
x1=x6;
MV(edx,112)=x0;
x0=MV(ebp-0x10u,0);
x1=S_shufps(x1,x6,170);
x0=S_shufps(x0,x7,170);
x1=S_unpcklps(x1,x3);
x0=S_unpcklps(x0,x2);
x0=S_unpcklps(x0,x1);
x4=S_shufps(x4,x4,255);
MV(ebp-0x40u,0)=x6;
MV(edx,128)=x0;
x3=x4;
x1=MV(ebp-0x30u,0);
x0=v_d(M32(ebp-0x14u,0));
x0=S_unpcklps(x0,x3);
x3=(V){0,0,0,0};
x1=S_shufps(x1,x1,255);
x5=S_shufps(x5,x5,255);
x2=x5;
x6=S_shufps(x6,x6,255);
x1=S_unpcklps(x1,x2);
x2=(V){0,0,0,0};
x1=S_unpcklps(x1,x0);
x0=(V){0,0,0,0};
MV(edx,144)=x1;
x1=MV(ebp-0x10u,0);
x0=x6;
x0=S_unpcklps(x0,x3);
x1=S_shufps(x1,x1,255);
x1=S_unpcklps(x1,x2);
x1=S_unpcklps(x1,x0);
x0=(V){0,0,0,0};
x0=S_cmpps(x0,MV(edx,48),1);
MV(edx,160)=x1;
MV(edx,176)=x0;
x0=(V){0,0,0,0};
x1=(V){0,0,0,0};
x0=S_cmpps(x0,MV(edx,80),1);
x1=S_cmpps(x1,MV(edx,128),1);
MV(edx,208)=x0;
x0=(V){0,0,0,0};
x0=S_cmpps(x0,MV(edx,112),1);
MV(edx,256)=x1;
MV(edx,240)=x0;
x0=(V){0,0,0,0};
x0=S_cmpps(x0,MV(edx,64),1);
MV(edx,192)=x0;
x0=(V){0,0,0,0};
x0=S_cmpps(x0,MV(edx,96),1);
MV(edx,224)=x0;
x7=MV(edi,360);
x6=MV(edi,376);
x5=MV(edi,392);
x4=MV(edi,408);
MV(ebp-0x10u,0)=x7;
MV(ebp-0x20u,0)=x7;
x7=MV(ebp-0x10u,0);
x3=MV(edi,424);
x7=S_minps(x7,x6);
x2=MV(edi,440);
x7=S_minps(x7,x5);
x1=MV(edi,456);
x7=S_minps(x7,x4);
x0=MV(edi,472);
x7=S_minps(x7,x3);
x7=S_minps(x7,x2);
x7=S_minps(x7,x1);
x7=S_minps(x7,x0);
MV(ebp-0x10u,0)=x7;
x7=MV(ebp-0x20u,0);
x7=S_maxps(x7,x6);
x7=S_maxps(x7,x5);
x7=S_maxps(x7,x4);
x4=v_d(M32(ecx,12));
x7=S_maxps(x7,x3);
x7=S_maxps(x7,x2);
x7=S_maxps(x7,x1);
x7=S_maxps(x7,x0);
x0=(V){0,0,0,0};
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto Lce2206;}
Lce21d6:;
x1=v_d(M32(0x398fe6cu,0));
x2=v_d(M32(edi,8));
x3=v_q(M64(edi,0));
x2=S_unpcklps(x2,x1);
x1=MV(ebp-0x10u,0);
x3=S_movlhps(x3,x2);
x4=S_shufps(x4,x4,0);
x0=x3;
x0=S_subps(x0,x4);
x4=S_addps(x4,x3);
x1=S_maxps(x1,x0);
x7=S_minps(x7,x4);
goto Lce220a;
Lce2206:;
x1=MV(ebp-0x10u,0);
Lce220a:;
MV(edx,0)=x1;
MV(edx,16)=x7;
x2=MV(edi,60);
x0=v_d(M32(edi,212));
x0=S_shufps(x0,x0,0);
x1=v_d(M32(edi,216));
x2=S_mulps(x2,x0);
x0=v_d(M32(ecx,8));
x0=S_divss(x0,v_d(M32(edi,176)));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x1=S_shufps(x1,x1,37);
x2=S_addps(x2,x1);
x0=S_shufps(x0,x0,0);
x2=S_mulps(x2,x0);
MV(edx,32)=x2;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_ce2260(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Lce2260:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2735171u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
esi=ecx;
eax=M32(0x40c2e48u,0);
ebx=M32(edi,180);
M32(edi,180)=eax;
M32(ebp-0x10u,0)=ebx;
M32(ebp-0x4u,0)=0x0u;
eax=M32(0x42bc434u,0);
{u32 a=eax,b=M32(edi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lce2321;}
Lce22b0:;
{u32 t=M32(0x42bc43cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x20u);
{u32 t=M32(0x42bc438u,0);esp-=4;M32(esp,0)=t;}
CP(0xce22c4)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x2u;
{u8 a=M8(0x3cff028u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lce22e9;}
Lce22d1:;
ecx=(esi+224);
CP(0xce22dc)g_esp=esp;eax=f_da8af0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(esi+340);
CP(0xce22e7)g_esp=esp;eax=f_da8af0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto Lce22f0;
Lce22e9:;
ecx=esi;
CP(0xce22f0)g_esp=esp;eax=f_ce1ae0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
Lce22f0:;
M8(ebp-0x4u,0)=0x3u;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xce2305)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
M32(edi,180)=ebx;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
Lce2321:;
esp-=4;M32(esp,0)=0x42bc434u;
CP(0xce232b)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc434u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce22b0;}
Lce233b:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d08c4u;
esp-=4;M32(esp,0)=0x377faf0u;
M8(ebp-0x4u,0)=0x1u;
CP(0xce2350)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bc438u,0)=eax;
M32(0x42bc43cu,0)=edx;
M8(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x42bc434u;
CP(0xce236c)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lce22b0;
}
u32 f_ce2380(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Lce2380:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2735199u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
edx=M32(eax,0);
ebx=ecx;
eax=M32(0x42bc440u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u32 a=eax,b=M32(edx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lce24b3;}
Lce23bc:;
{u32 t=M32(0x42bc44cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x20u);
{u32 t=M32(0x42bc448u,0);esp-=4;M32(esp,0)=t;}
CP(0xce23d0)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x1u;
{u8 a=M8(0x3cff028u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lce242f;}
Lce23e0:;
eax=M32(ebx,248);
ecx=edi;
eax=eax+0x1fu;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0xce23f4)g_esp=esp;eax=f_763870(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ecx=M32(edi,0);
eax=M32(edi,4);
eax=eax-ecx;
eax=eax&0xfffffffcu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
CP(0xce2407)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
ecx=(ebx+224);
esp=esp+0xcu;
edx=M32(eax,4);
x3=v_d(M32(eax,8));
esp-=4;M32(esp,0)=edi;
edi=(ebp+11);
esp-=4;M32(esp,0)=edi;
esi=(edx+224);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
g_x3=x3;CP(0xce242d)g_esp=esp;eax=f_ce2d70(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
goto Lce2485;
Lce242f:;
esi=M32(ebp,8);
eax=M32(esi,0);
eax=(eax+eax*2);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(eax+ebx,76);
ecx=ecx-M32(eax+ebx,72);
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edi;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
edx=edx+0x1fu;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0xce2460)g_esp=esp;eax=f_763870(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ecx=M32(edi,0);
eax=M32(edi,4);
eax=eax-ecx;
eax=eax&0xfffffffcu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
CP(0xce2473)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
M32(ebp,8)=edi;
eax=(ebp+8);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0xce2485)g_esp=esp;eax=f_ce27e0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
Lce2485:;
M32(ebp-0x4u,0)=0x2u;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xce249d)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
Lce24b3:;
esp-=4;M32(esp,0)=0x42bc440u;
CP(0xce24bd)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc440u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce23bc;}
Lce24cd:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d08d8u;
esp-=4;M32(esp,0)=0x377faf0u;
M32(ebp-0x4u,0)=0x0u;
CP(0xce24e5)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bc448u,0)=eax;
M32(0x42bc44cu,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42bc440u;
CP(0xce2504)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lce23bc;
}
u32 f_ce2510(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Lce2510:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27351c1u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x42bc460u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lce255a;}
Lce253e:;
eax=M32(0x42bc464u,0);
{u32 a=eax,b=M32(0x3ef640cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x7=x7;return eax;
Lce255a:;
esp-=4;M32(esp,0)=0x42bc460u;
CP(0xce2564)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc460u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce253e;}
Lce2570:;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);SG(edi);CP(0xce257c)g_esp=esp;eax=f_1cc51e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=0;
ecx=0x2710u;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xce2583);eax=(u32)(n/d);edx=(u32)(n%d);}
esp-=4;M32(esp,0)=0x42bc460u;
M32(0x42bc464u,0)=edx;
CP(0xce2595)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lce253e;
}
u32 f_ce25a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lce25a0:;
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
esp-=4;M32(esp,0)=0x26edf50u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x18u;
edx=M32(ebx,8);
eax=0x2aaaaaabu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x20u,0)=esi;
edx=edx-M32(esi,0);
ecx=M32(esi,4);
ecx=ecx-M32(esi,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x14u,0)=eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x5555555u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lce2786;}
Lce2610:;
ecx=M32(esi,8);
edi=(eax+1);
ecx=ecx-M32(esi,0);
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x5555555u;
M32(ebp-0x24u,0)=edi;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lce2642;}
Lce263b:;
eax=0x5555555u;
goto Lce264a;
Lce2642:;
eax=(edx+ecx);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=edi;}
Lce264a:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x1cu,0)=eax;
SG(ebx);CP(0xce2653)g_esp=esp;eax=f_ce2d10(0,edx);esp+=8;
ecx=M32(ebp-0x14u,0);
M32(ebp-0x18u,0)=eax;
ecx=(ecx+ecx*2);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+ecx;
ecx=M32(ebx,24);
M32(ebp-0x14u,0)=eax;
eax=M32(ebx,16);
edx=M32(ecx,0);
ecx=M32(ebx,20);
esi=M32(eax,0);
eax=M32(ebx,12);
edi=M32(ecx,0);
ecx=M32(ebp-0x14u,0);
x0=MV(eax,0);
MV(ecx,0)=x0;
x0=v_q(M64(eax,16));
M64(ecx,16)=v_lo64(x0);
x0=v_d(M32(0x398fc00u,0));
M32(ecx,36)=edx;
x1=v_d(M32(eax,16));
x3=v_d(M32(eax,12));
x3=S_subss(x3,v_d(M32(eax,0)));
x1=S_subss(x1,v_d(M32(eax,4)));
x2=v_d(M32(eax,20));
x2=S_subss(x2,v_d(M32(eax,8)));
x3=S_mulss(x3,x0);
x1=S_mulss(x1,x0);
x3=S_mulss(x3,x3);
x1=S_mulss(x1,x1);
x2=S_mulss(x2,x0);
x3=S_addss(x3,x1);
x1=(V){0,0,0,0};
x2=S_mulss(x2,x2);
x3=S_addss(x3,x2);
x3=S_addss(x3,v_d(M32(0x3934bb8u,0)));
x0=S_cvtps2pd(x0,x3);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto Lce26eb;}
Lce26e5:;
x0=S_sqrtsd(x0,x0);
goto Lce26f0;
Lce26eb:;
g_x0=x0;CP(0xce26f0)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lce26f0:;
eax=M32(ebp-0x14u,0);
x0=S_cvtsd2ss(x0,x0);
M32(eax,28)=esi;
esi=M32(ebp-0x20u,0);
M32(eax,32)=edi;
edi=M32(ebp-0x18u,0);
M32(eax,24)=x0[0];
edx=M32(esi,4);
eax=M32(ebx,8);
ecx=M32(esi,0);
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce271e;}
Lce2715:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
CP(0xce271c)g_esp=esp;eax=f_a37910(0,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
goto Lce2737;
Lce271e:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0xce2725)g_esp=esp;eax=f_a3a8f0(0,0);esp+=16;edx=RG(edx);
eax=M32(ebp-0x14u,0);
eax=eax+0x30u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0xce2737)g_esp=esp;eax=f_a3a8f0(0,0);esp+=16;edx=RG(edx);
Lce2737:;
M32(ebp-0x4u,0)=0xffffffffu;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce2750;}
Lce2744:;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xce2750)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lce2750:;
ecx=M32(ebp-0x24u,0);
eax=M32(ebp-0x14u,0);
M32(esi,0)=edi;
ecx=(ecx+ecx*2);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edi;
M32(esi,4)=ecx;
ecx=M32(ebp-0x1cu,0);
ecx=(ecx+ecx*2);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edi;
M32(esi,8)=ecx;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;return eax;
Lce2786:;
CP(0xce278b)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xce278b);
}
u32 f_ce27a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 fa=0,fb=0;
Lce27a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,4);
edx=M32(ebp,8);
eax=eax+0xffffffd0u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lce27cc;}
Lce27b0:;
x0=MV(eax,0);
x1=MV(eax,16);
x2=MV(eax,32);
MV(edx,0)=x0;
eax=M32(ebp,8);
MV(eax,16)=x1;
eax=M32(ebp,8);
MV(eax,32)=x2;
Lce27cc:;
{u32 t=(ecx+4),b=0xffffffd0u;M32(t,0)=(u32)(M32(t,0)+b);}
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_ce27e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lce27e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x148u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=(esp+60);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
M32(esp,8)=esi;
CP(0xce2800)g_esp=esp;eax=f_ce1f20(ecx,edx);esp+=4;
eax=M32(ecx,0);
x4=MV(esi,0);
x1=MV(esp,64);
x4=S_mulps(x4,MV(0x397eeb0u,0));
ecx=(eax+eax*2);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
x6=MV(esi,16);
M32(esp,12)=ecx;
x0=MV(ecx+esi,36);
edi=M32(ecx+esi,88);
x1=S_subps(x1,x4);
MV(esp,48)=x6;
x0=S_andps(x0,MV(0x3994a30u,0));
x1=S_maxps(x1,x0);
x1=S_mulps(x1,x6);
x0=S_cvttps2dq(x0,x1);
x5=S_cvtdq2ps(x5,x0);
x0=(V){0,0,0,0};
x0=S_xorps(x0,MV(0x37d63c0u,0));
x1=S_cmpps(x1,x5,1);
x1=S_andps(x1,x0);
x0=MV(ecx+esi,48);
esi=M32(edi,0);
x5=S_subps(x5,x1);
x1=MV(esp,80);
x0=S_andps(x0,MV(0x3994a30u,0));
x1=S_addps(x1,x4);
MV(esp,32)=x5;
x1=S_minps(x1,x0);
x1=S_mulps(x1,x6);
x0=S_cvttps2dq(x0,x1);
x0=S_cvtdq2ps(x0,x0);
x3=x0;
x3=S_cmpps(x3,x1,1);
x3=S_andps(x3,MV(0x37d63c0u,0));
x3=S_addps(x3,x0);
MV(esp,16)=x3;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lce28ec;}
Lce289a:;

Lce28a0:;
ecx=M32(esi,12);
x0=x5;
x1=MV(ecx,0);
x1=S_mulps(x1,x6);
x2=x1;
x2=S_cmpps(x2,x3,1);
x0=S_cmpps(x0,x1,2);
x0=S_pand(x0,x2);
eax=S_movmskps(x0);
eax=eax&0x7u;
{u8 a=(u8)eax,b=0x7u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce28e2;}
Lce28c5:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(esp+72);
esp-=4;M32(esp,0)=eax;
CP(0xce28d3)g_esp=esp;eax=f_ce3380(ecx,0);esp+=16;edx=RG(edx);
x3=MV(esp,16);
x5=MV(esp,32);
x6=MV(esp,48);
Lce28e2:;
esi=M32(esi,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce28a0;}
Lce28e8:;
ecx=M32(esp,12);
Lce28ec:;
edi=M32(esp,8);
eax=M32(ecx+edi,120);
edi=M32(ecx+edi,116);
M32(esp,8)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lce2a36;}
Lce2904:;
x1=MV(edi,12);
x0=MV(edi,0);
x0=S_cmpps(x0,x1,1);
eax=S_movmskps(x0);
eax=eax&0x7u;
{u8 a=(u8)eax,b=0x7u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce2a29;}
Lce291d:;
x5=v_d(M32(edi,0));
x2=v_d(M32(edi,12));
x6=v_d(M32(edi,4));
x4=v_d(M32(edi,16));
x0=MV(esp,272);
x7=v_d(M32(edi,8));
x3=v_d(M32(edi,20));
x5=S_shufps(x5,x5,0);
x2=S_shufps(x2,x2,0);
x2=S_xorps(x2,x5);
x6=S_shufps(x6,x6,0);
x1=x2;
x4=S_shufps(x4,x4,0);
x1=S_andps(x1,MV(esp,240));
x4=S_xorps(x4,x6);
x1=S_xorps(x1,x5);
x7=S_shufps(x7,x7,0);
x1=S_mulps(x1,MV(esp,112));
x0=S_andps(x0,x4);
x0=S_xorps(x0,x6);
x3=S_shufps(x3,x3,0);
x0=S_mulps(x0,MV(esp,144));
x3=S_xorps(x3,x7);
x1=S_addps(x1,MV(esp,208));
x1=S_addps(x1,x0);
x0=x3;
x0=S_andps(x0,MV(esp,304));
x0=S_xorps(x0,x7);
x0=S_mulps(x0,MV(esp,176));
x1=S_addps(x1,x0);
x0=(V){0,0,0,0};
x1=S_cmpps(x1,x0,1);
eax=S_movmskps(x1);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lce2a29;}
Lce29b6:;
x2=S_andps(x2,MV(esp,256));
x0=MV(esp,288);
x2=S_xorps(x2,x5);
x2=S_mulps(x2,MV(esp,128));
x0=S_andps(x0,x4);
x3=S_andps(x3,MV(esp,320));
x0=S_xorps(x0,x6);
x0=S_mulps(x0,MV(esp,160));
x3=S_xorps(x3,x7);
x2=S_addps(x2,MV(esp,224));
x3=S_mulps(x3,MV(esp,192));
x2=S_addps(x2,x0);
x0=(V){0,0,0,0};
x2=S_addps(x2,x3);
x2=S_cmpps(x2,x0,1);
eax=S_movmskps(x2);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lce2a29;}
Lce2a0e:;
eax=M32(ebp,12);
edx=M32(edi,32);
esi=edx;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
edx=edx&0x1fu;
eax=M32(eax,0);
ecx=M32(eax,0);
eax=M32(ecx+esi*4,0);
{u32 n=edx&31,a=eax;eax=a|(1u<<n);}
M32(ecx+esi*4,0)=eax;
Lce2a29:;
edi=edi+0x30u;
{u32 a=edi,b=M32(esp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce2904;}
Lce2a36:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_ce2a40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lce2a40:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x158u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=(ebp-0x150u);
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x8u,0)=esi;
CP(0xce2a71)g_esp=esp;eax=f_ce1f20(ecx,edx);esp+=4;
eax=M32(ecx,0);
x4=MV(esi,0);
x1=MV(ebp-0x150u,0);
x4=S_mulps(x4,MV(0x397eeb0u,0));
eax=(eax+eax*2);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x6=MV(esi,16);
M32(ebp-0x4u,0)=eax;
x0=MV(eax+esi,36);
edi=M32(eax+esi,88);
x1=S_subps(x1,x4);
MV(ebp-0x40u,0)=x6;
x0=S_andps(x0,MV(0x3994a30u,0));
x1=S_maxps(x1,x0);
x1=S_mulps(x1,x6);
x0=S_cvttps2dq(x0,x1);
x5=S_cvtdq2ps(x5,x0);
x0=(V){0,0,0,0};
x0=S_xorps(x0,MV(0x37d63c0u,0));
x1=S_cmpps(x1,x5,1);
x1=S_andps(x1,x0);
x0=MV(eax+esi,48);
esi=M32(edi,0);
x5=S_subps(x5,x1);
x1=MV(ebp-0x140u,0);
x0=S_andps(x0,MV(0x3994a30u,0));
x1=S_addps(x1,x4);
MV(ebp-0x30u,0)=x5;
x1=S_minps(x1,x0);
x1=S_mulps(x1,x6);
x0=S_cvttps2dq(x0,x1);
x0=S_cvtdq2ps(x0,x0);
x3=x0;
x3=S_cmpps(x3,x1,1);
x3=S_andps(x3,MV(0x37d63c0u,0));
x3=S_addps(x3,x0);
MV(ebp-0x20u,0)=x3;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lce2b5a;}
Lce2b0b:;

Lce2b10:;
ecx=M32(esi,12);
x0=x5;
x1=MV(ecx,0);
x1=S_mulps(x1,x6);
x2=x1;
x2=S_cmpps(x2,x3,1);
x0=S_cmpps(x0,x1,2);
x0=S_pand(x0,x2);
eax=S_movmskps(x0);
eax=eax&0x7u;
{u8 a=(u8)eax,b=0x7u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce2b51;}
Lce2b35:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x150u);
esp-=4;M32(esp,0)=eax;
CP(0xce2b45)g_esp=esp;eax=f_ce3890(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
x3=MV(ebp-0x20u,0);
x5=MV(ebp-0x30u,0);
x6=MV(ebp-0x40u,0);
Lce2b51:;
esi=M32(esi,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce2b10;}
Lce2b57:;
eax=M32(ebp-0x4u,0);
Lce2b5a:;
esi=M32(ebp-0x8u,0);
edi=M32(eax+esi,120);
esi=M32(eax+esi,116);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lce2c7c;}
Lce2b6d:;

Lce2b70:;
x1=MV(esi,12);
x0=MV(esi,0);
x0=S_cmpps(x0,x1,1);
eax=S_movmskps(x0);
eax=eax&0x7u;
{u8 a=(u8)eax,b=0x7u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce2c71;}
Lce2b89:;
x5=v_d(M32(esi,0));
x2=v_d(M32(esi,12));
x6=v_d(M32(esi,4));
x4=v_d(M32(esi,16));
x0=MV(ebp-0x80u,0);
x7=v_d(M32(esi,8));
x3=v_d(M32(esi,20));
x5=S_shufps(x5,x5,0);
x2=S_shufps(x2,x2,0);
x2=S_xorps(x2,x5);
x6=S_shufps(x6,x6,0);
x1=x2;
x4=S_shufps(x4,x4,0);
x1=S_andps(x1,MV(ebp-0xa0u,0));
x4=S_xorps(x4,x6);
x1=S_xorps(x1,x5);
x7=S_shufps(x7,x7,0);
x1=S_mulps(x1,MV(ebp-0x120u,0));
x0=S_andps(x0,x4);
x0=S_xorps(x0,x6);
x3=S_shufps(x3,x3,0);
x0=S_mulps(x0,MV(ebp-0x100u,0));
x3=S_xorps(x3,x7);
x1=S_addps(x1,MV(ebp-0xc0u,0));
x1=S_addps(x1,x0);
x0=x3;
x0=S_andps(x0,MV(ebp-0x60u,0));
x0=S_xorps(x0,x7);
x0=S_mulps(x0,MV(ebp-0xe0u,0));
x1=S_addps(x1,x0);
x0=(V){0,0,0,0};
x1=S_cmpps(x1,x0,1);
eax=S_movmskps(x1);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lce2c71;}
Lce2c18:;
x2=S_andps(x2,MV(ebp-0x90u,0));
x0=MV(ebp-0x70u,0);
x2=S_xorps(x2,x5);
x2=S_mulps(x2,MV(ebp-0x110u,0));
x0=S_andps(x0,x4);
x3=S_andps(x3,MV(ebp-0x50u,0));
x0=S_xorps(x0,x6);
x0=S_mulps(x0,MV(ebp-0xf0u,0));
x3=S_xorps(x3,x7);
x2=S_addps(x2,MV(ebp-0xb0u,0));
x3=S_mulps(x3,MV(ebp-0xd0u,0));
x2=S_addps(x2,x0);
x0=(V){0,0,0,0};
x2=S_addps(x2,x3);
x2=S_cmpps(x2,x0,1);
eax=S_movmskps(x2);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lce2c71;}
Lce2c63:;
eax=M32(ebx,12);
{u32 t=M32(esi,36);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,0);
CP(0xce2c71)g_esp=esp;eax=f_ce01d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
Lce2c71:;
esi=esi+0x30u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce2b70;}
Lce2c7c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_ce2c90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Lce2c90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,12);
eax=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce2cbc;}
Lce2c9d:;

Lce2ca0:;
M32(eax,0)=0x0u;
M32(eax,4)=0xffffffffu;
M32(eax,8)=0xffffffffu;
eax=eax+0xcu;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lce2ca0;}
Lce2cbc:;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_ce2cc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Lce2cc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
eax=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce2d0b;}
Lce2ccd:;
ecx=(eax+20);
Lce2cd0:;
M32(eax,0)=0x7f7fffffu;
ecx=(ecx+48);
eax=eax+0x30u;
M32(ecx-0x40u,0)=0x7f7fffffu;
M32(ecx-0x3cu,0)=0x7f7fffffu;
M32(ecx-0x38u,0)=0xff7fffffu;
M32(ecx-0x34u,0)=0xff7fffffu;
M32(ecx-0x30u,0)=0xff7fffffu;
M32(ecx-0x20u,0)=0x0u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lce2cd0;}
Lce2d0b:;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_ce2d10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lce2d10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp=esp-0xcu;
{u32 a=eax,b=0x5555555u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lce2d5f;}
Lce2d20:;
ecx=(eax+eax*2);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lce2d32;}
Lce2d2a:;
eax=0;
Lce2d2c:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
Lce2d32:;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
edx=edx&0xfffffff0u;
edx=edx+0x20u;
SG(ebx);CP(0xce2d45)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lce2d2c;}
Lce2d49:;
ecx=(ebp-0xcu);
CP(0xce2d51)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
CP(0xce2d5f)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
Lce2d5f:;
CP(0xce2d64)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xce2d64);
}
u32 f_ce2d70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lce2d70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
eax=0x4178u;
esp=esp-0x4178u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,64)=x3[0];
M32(esp,16)=edi;
eax=(edi+100);
ecx=eax;
M32(esp,44)=eax;
CP(0xce2d9c)g_esp=esp;eax=f_a8a6e0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,12);
x1=v_d(M32(0x398fe6cu,0));
x3=v_q(M64(eax,0));
x0=v_d(M32(eax,8));
eax=M32(ebp,8);
x0=S_unpcklps(x0,x1);
x3=S_movlhps(x3,x0);
MV(esp,48)=x3;
x7=MV(eax,48);
x0=MV(eax,0);
x2=MV(eax,16);
MV(esp,144)=x3;
x4=x7;
x4=S_subps(x4,x0);
x3=x7;
x3=S_addps(x3,x0);
x5=x7;
x1=MV(eax,32);
x5=S_addps(x5,x2);
x6=x7;
x6=S_subps(x6,x2);
x0=x3;
x7=S_subps(x7,x1);
x0=S_mulps(x0,MV(esp,48));
x1=x3;
x2=x0;
x2=S_shufps(x2,x0,177);
x2=S_addps(x2,x0);
x0=x2;
x0=S_shufps(x0,x2,10);
x0=S_addps(x0,x2);
x1=S_movhlps(x1,x0);
x3=S_shufps(x3,x1,100);
x1=x4;
MV(esp,160)=x3;
x3=MV(esp,48);
x0=x3;
x0=S_mulps(x0,x4);
x2=x0;
x2=S_shufps(x2,x0,177);
x2=S_addps(x2,x0);
x0=x2;
x0=S_shufps(x0,x2,10);
x0=S_addps(x0,x2);
x1=S_movhlps(x1,x0);
x0=x3;
x0=S_mulps(x0,x5);
x4=S_shufps(x4,x1,100);
x1=x5;
MV(esp,176)=x4;
x2=x0;
x2=S_shufps(x2,x0,177);
x2=S_addps(x2,x0);
x0=x2;
x0=S_shufps(x0,x2,10);
x0=S_addps(x0,x2);
x1=S_movhlps(x1,x0);
x0=x3;
x0=S_mulps(x0,x6);
x5=S_shufps(x5,x1,100);
x1=x6;
MV(esp,192)=x5;
x2=x0;
x2=S_shufps(x2,x0,177);
x2=S_addps(x2,x0);
x0=x2;
x0=S_shufps(x0,x2,10);
x0=S_addps(x0,x2);
x1=S_movhlps(x1,x0);
x6=S_shufps(x6,x1,100);
x0=x3;
MV(esp,208)=x6;
x3=MV(eax,32);
esi=0x1u;
x6=MV(esp,48);
x0=S_mulps(x0,x3);
x1=x3;
x5=MV(0x399a910u,0);
x2=x0;
x2=S_shufps(x2,x0,177);
x2=S_addps(x2,x0);
x0=x2;
x0=S_shufps(x0,x2,10);
x0=S_addps(x0,x2);
x1=S_movhlps(x1,x0);
x0=x6;
x0=S_mulps(x0,x7);
x3=S_shufps(x3,x1,100);
x1=x7;
MV(esp,224)=x3;
x2=x0;
x2=S_shufps(x2,x0,177);
x2=S_addps(x2,x0);
x0=x2;
x0=S_shufps(x0,x2,10);
x0=S_addps(x0,x2);
x2=x5;
x1=S_movhlps(x1,x0);
x7=S_shufps(x7,x1,100);
x1=MV(eax,16);
MV(esp,240)=x7;
x7=(V){0,0,0,0};
x1=S_mulps(x1,x1);
x3=x1;
x0=x1;
x0=S_shufps(x0,x1,0);
x3=S_shufps(x3,x1,85);
x3=S_addps(x3,x0);
x1=S_shufps(x1,x1,170);
x3=S_addps(x3,x1);
x1=MV(0x397eeb0u,0);
x4=x3;
x4=S_cmpps(x4,x7,1);
x0=S_rsqrtps(x0,x3);
x2=S_xorps(x2,x0);
x2=S_andps(x2,x4);
x2=S_xorps(x2,x0);
x1=S_mulps(x1,x2);
x0=x2;
x0=S_mulps(x0,x3);
x1=S_mulps(x1,x0);
x0=MV(0x399a050u,0);
x0=S_subps(x0,x1);
x1=MV(0x399a9d0u,0);
x0=S_mulps(x0,x2);
x1=S_andnps(x1,x0);
x0=S_xorps(x0,x2);
x1=S_cmpps(x1,MV(0x399a8f0u,0),1);
x1=S_andps(x1,x0);
x0=MV(esp,64);
x1=S_xorps(x1,x2);
x5=S_xorps(x5,x1);
x0=S_shufps(x0,x0,0);
x5=S_andps(x5,x4);
x5=S_xorps(x5,x1);
x5=S_mulps(x5,x0);
x0=MV(eax,48);
x5=S_mulps(x5,x0);
x0=MV(0x3994a30u,0);
x0=S_andps(x0,x6);
x0=S_mulps(x0,x5);
MV(esp,256)=x5;
x1=x0;
x1=S_shufps(x1,x0,177);
x1=S_addps(x1,x0);
x0=x1;
x0=S_shufps(x0,x1,10);
x0=S_addps(x0,x1);
x0=S_andps(x0,MV(0x399e2f0u,0));
x0=S_addps(x0,x5);
MV(esp,272)=x0;
x0=v_d(M32(edi,44));
eax=esi;
x4=v_d(M32(0x398fc00u,0));
x0=S_mulss(x0,x4);
M16(esp,384)=(u16)eax;
eax=(esp+308);
M32(esp,388)=0x3fu;
M32(esp,392)=0x0u;
M32(esp,396)=x0[0];
x0=MV(0x3994950u,0);
x0=S_xorps(x0,x6);
M32(esp,288)=eax;
MV(esp,400)=x0;
M32(esp,292)=0x0u;
Lce3043:;
{u32 a=esi;u32 r=a-1;esi=r;}
M32(esp,12)=0x0u;
eax=esi;
M32(esp,8)=esi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M16(esp+eax,384);
x3=MV(esp+eax,400);
M32(esp,32)=ecx;
ecx=(esp+388);
x2=v_d(M32(esp+eax,396));
ecx=ecx+eax;
M32(esp,28)=ecx;
MV(esp,64)=x3;
M32(esp,20)=x2[0];
edx=M32(ecx,0);
ecx=M32(esp+eax,392);
M32(esp,24)=ecx;
x0=v_d(edx);
x1=S_pshufd(x1,x0,0);
MV(esp,80)=x1;
x0=x1;
MV(esp,48)=x0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce31dd;}
Lce30b5:;
x0=x2;
x6=(V){0,0,0,0};
x0=S_shufps(x0,x0,0);
x7=(V){0,0,0,0};
x0=S_mulps(x0,MV(0x39948e0u,0));
MV(esp,96)=x0;

Lce30d0:;
ecx=edx;
x1=MV(0x399a9d0u,0);
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&edx;
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
eax=eax+eax;
x2=MV(esp+eax*8,160);
x5=x2;
x2=S_mulps(x2,x3);
x5=S_mulps(x5,x0);
x1=S_andnps(x1,x5);
x4=x1;
x0=x1;
x0=S_shufps(x0,x1,0);
x4=S_shufps(x4,x1,85);
x1=S_shufps(x1,x1,170);
x4=S_addps(x4,x0);
x4=S_addps(x4,x1);
x1=x2;
x1=S_shufps(x1,x2,177);
x1=S_addps(x1,x2);
x2=x5;
x2=S_shufps(x2,x5,0);
x2=S_mulps(x2,MV(0x3999f60u,0));
x0=x1;
x0=S_shufps(x0,x1,10);
x0=S_addps(x0,x1);
x1=x4;
x2=S_addps(x2,x0);
x0=x5;
x0=S_shufps(x0,x5,85);
x0=S_mulps(x0,MV(0x3999f40u,0));
x5=S_shufps(x5,x5,170);
x2=S_addps(x2,x0);
x0=v_d(ecx);
x3=x2;
x3=S_subps(x3,x5);
x5=S_addps(x5,x2);
x2=S_pshufd(x2,x0,0);
x0=x2;
x1=S_cmpps(x1,x3,2);
x1=S_pand(x1,x0);
x0=x4;
x1=S_pandn(x1,MV(esp,80));
MV(esp,80)=x1;
x0=S_cmpps(x0,x5,2);
x2=S_pand(x2,x0);
x0=(V){0,0,0,0};
x2=S_pandn(x2,MV(esp,48));
x0=S_subps(x0,x4);
MV(esp,48)=x2;
x3=S_cmpps(x3,x0,2);
x5=S_cmpps(x5,x0,2);
x6=S_por(x6,x3);
x3=MV(esp,64);
x7=S_por(x7,x5);
x0=MV(esp,96);
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lce30d0;}
Lce31b1:;
x2=v_d(M32(esp,20));
x3=MV(esp,64);
x0=MV(esp,48);
x4=v_d(M32(0x398fc00u,0));
edx=S_movmskps(x7);
x7=(V){0,0,0,0};
eax=S_movmskps(x6);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
M32(esp,12)=edx;
goto Lce31df;
Lce31dd:;
edx=0;
Lce31df:;
MV(esp,128)=x0;
edi=0;
x0=x7;
MV(esp,112)=x1;
x0=S_cmpps(x0,x3,2);
eax=0x8u;
ecx=S_movmskps(x0);
ecx=ecx&0x7u;
M32(esp,40)=ecx;
Lce3204:;
{u32 a=eax;u32 r=a-1;eax=r;}
esi=eax;
M32(esp,36)=eax;
esi=esi^ecx;
eax=0x1u;
ecx=esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=edx,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lce32ba;}
Lce321e:;
eax=M32(esp,32);
edx=(u16)eax;
eax=M32(esp,16);
ecx=M32(eax,0);
eax=edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+esi;
edx=edx+ecx;
eax=M16(ecx+eax*2,0);
ecx=M32(edx+esi*4,24);
ecx=ecx-M32(edx+esi*4,20);
M32(esp,20)=eax;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto Lce3250;}
Lce324c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce32c0;}
Lce3250:;
eax=esi;
x1=x2;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0x3d00250u;
x1=S_shufps(x1,x1,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
ecx=M32(esp,24);
x1=S_mulps(x1,MV(eax,0));
x1=S_addps(x1,x3);
if(((i32)fr==0)){goto Lce327e;}
Lce326f:;
M32(esp+edi*4,320)=esi;
M32(esp+edi*4,352)=ecx;
{u32 a=edi;u32 r=a+1;edi=r;}
Lce327e:;
eax=M32(esp,20);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto Lce32c0;}
Lce3287:;
edx=M32(esp,28);
x0=x2;
x0=S_mulss(x0,x4);
M16(edx-0x4u,0)=(u16)eax;
eax=M32(esp+esi*4,112);
esi=M32(esp,8);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(edx,0)=eax;
M32(edx,4)=ecx;
M32(edx,8)=x0[0];
MV(edx,12)=x1;
edx=edx+0x20u;
M32(esp,8)=esi;
M32(esp,28)=edx;
goto Lce32c4;
Lce32ba:;
esi=M32(esp,8);
goto Lce32c8;
Lce32c0:;
esi=M32(esp,8);
Lce32c4:;
edx=M32(esp,12);
Lce32c8:;
eax=M32(esp,36);
ecx=M32(esp,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lce3204;}
Lce32d8:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce331b;}
Lce32dc:;
esi=M32(esp,16);
Lce32e0:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=M32(esp+edi*4,320);
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp+edi*4,368);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp+eax*4,132);esp-=4;M32(esp,0)=t;}
eax=(esp+168);
esp-=4;M32(esp,0)=eax;
CP(0xce3310)g_esp=esp;eax=f_ce40a0(ecx,0);esp+=32;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lce32e0;}
Lce3314:;
esi=M32(esp,8);
x7=(V){0,0,0,0};
Lce331b:;
x4=v_d(M32(0x398fc00u,0));
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lce3043;}
Lce332b:;
x0=MV(esp,144);
x0=S_cmpps(x0,x7,2);
edi=S_movmskps(x0);
edi=edi&0x7u;
esi=0;

Lce3340:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
eax=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=eax^edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3fu;
eax=(esp+168);
esp-=4;M32(esp,0)=eax;
CP(0xce3362)g_esp=esp;eax=f_ce40a0(ecx,0);esp+=32;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lce3340;}
Lce3368:;
ecx=M32(esp,44);
CP(0xce3371)g_esp=esp;eax=f_a8a310(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
}
u32 f_ce3380(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lce3380:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0xf8u;
eax=ecx;
M32(ebp-0x20u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
x5=MV(eax,0);
esi=M32(eax,224);
ecx=(eax+76);
M32(ebp-0x44u,0)=eax;
x2=MV(edi,0);
x0=MV(edi,16);
x2=S_subps(x2,x5);
x0=S_subps(x0,x5);
MV(ebp-0x80u,0)=x5;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x8u,0)=ecx;
M32(ebp-0xcu,0)=0x2u;
MV(ebp-0xf0u,0)=x2;
MV(ebp-0xb0u,0)=x0;
Lce33e5:;
{u32 a=M32(ecx,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lce3884;}
Lce33ef:;
x4=MV(ecx-0x2cu,0);
x7=MV(0x397eeb0u,0);
x0=(V){0,0,0,0};
x3=MV(ecx-0x1cu,0);
x1=S_cvtdq2ps(x1,MV(ecx-0xcu,0));
MV(ebp-0x40u,0)=x0;
x6=(V){0,0,0,0};
x4=S_mulps(x4,x7);
x0=x2;
x0=S_subps(x0,x4);
x0=S_mulps(x0,x3);
x0=S_maxps(x0,x6);
x0=S_minps(x0,x1);
x2=S_cvttps2dq(x2,x0);
x0=(V){0,0,0,0};
MV(ebp-0x60u,0)=x0;
x0=MV(ebp-0xb0u,0);
x0=S_addps(x0,x4);
MV(ebp-0x40u,0)=x2;
x2=S_psrldq(x2,4);
eax=x2[0];
x0=S_mulps(x0,x3);
x0=S_addps(x0,x7);
x0=S_maxps(x0,x6);
x0=S_minps(x0,x1);
x1=S_cvtps2dq(x1,x0);
x0=(V){0,0,0,0};
MV(ebp-0x60u,0)=x1;
x1=S_psrldq(x1,4);
edx=x1[0];
MV(ebp-0x30u,0)=x0;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x50u,0)=edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lce3867;}
Lce3472:;
eax=M32(ebp-0x40u,0);
Lce3475:;
edx=M32(ecx-0x4u,0);
edx=edx*M32(ebp-0x2cu,0);
edx=edx+M32(ebp-0x38u,0);
edx=edx*M32(ecx-0xcu,0);
edx=edx+eax;
edx=edx+M32(ecx,0);
ecx=M32(ebp-0x38u,0);
esi=ecx;
{u32 a=esi,b=M32(ebp-0x58u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x10u,0);
M32(ebp-0x28u,0)=ecx;
if(((i32)fa>=(i32)fb)){goto Lce3854;}
Lce349b:;

Lce34a0:;
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=M32(ebp-0x60u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lce3836;}
Lce34ac:;
eax=M32(ebp-0x60u,0);
ecx=(edx+edx*2);
eax=eax-M32(ebp-0x40u,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+eax;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x4cu,0)=edx;
Lce34c3:;
eax=M32(ebp-0x44u,0);
eax=M32(eax,236);
edx=M32(eax+ecx,4);
ecx=M32(eax+ecx,0);
eax=edx;
eax=eax-ecx;
M32(ebp-0x48u,0)=edx;
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=0xfffffffcu;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce381a;}
Lce34e8:;
eax=M32(ebp-0x8u,0);
x0=S_cvtdq2ps(x0,MV(ebp-0x30u,0));
M32(ebp-0x4u,0)=0x1u;
x1=MV(eax-0x2cu,0);
x0=S_mulps(x0,x1);
x0=S_addps(x0,x5);
x4=x0;
x4=S_addps(x4,x1);
x5=x4;
x4=S_subps(x4,x0);
x5=S_addps(x5,x0);
x0=x4;
x6=x4;
x0=S_shufps(x0,x4,85);
MV(ebp-0x90u,0)=x0;
x5=S_mulps(x5,x7);
x7=MV(0x399a9d0u,0);
x0=x7;
x6=S_shufps(x6,x4,0);
x0=S_andnps(x0,MV(edi,80));
x0=S_mulps(x0,MV(ebp-0x90u,0));
MV(ebp-0xc0u,0)=x6;
x4=S_shufps(x4,x4,170);
MV(ebp-0x70u,0)=x0;
x0=x7;
x0=S_andnps(x0,MV(edi,48));
x0=S_mulps(x0,x6);
x6=MV(ebp-0x70u,0);
MV(ebp-0xd0u,0)=x4;
x6=S_addps(x6,x0);
x0=x7;
x0=S_andnps(x0,MV(edi,112));
x0=S_mulps(x0,x4);
MV(ebp-0x70u,0)=x6;
x4=MV(ebp-0x70u,0);
x6=x5;
x4=S_addps(x4,x0);
x6=S_shufps(x6,x5,85);
x0=MV(edi,144);
MV(ebp-0xe0u,0)=x6;
MV(ebp-0x70u,0)=x4;
x4=x5;
x4=S_shufps(x4,x5,0);
x5=S_shufps(x5,x5,170);
MV(ebp-0xa0u,0)=x5;
x1=MV(ebp-0x70u,0);
x5=x4;
x5=S_mulps(x5,MV(edi,48));
x5=S_addps(x5,x0);
x0=x6;
x0=S_mulps(x0,MV(edi,80));
x6=(V){0,0,0,0};
x5=S_addps(x5,x0);
x0=MV(ebp-0xa0u,0);
x0=S_mulps(x0,MV(edi,112));
x5=S_addps(x5,x0);
x0=x5;
x0=S_addps(x0,x1);
x0=S_cmpps(x0,x6,1);
eax=S_movmskps(x0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lce380f;}
Lce35e1:;
x4=S_mulps(x4,MV(edi,64));
x5=S_subps(x5,x1);
x3=MV(edi,128);
x0=x7;
x0=S_andnps(x0,MV(edi,64));
x0=S_mulps(x0,MV(ebp-0xc0u,0));
x5=S_cmpps(x5,x6,1);
eax=S_movmskps(x5);
x5=x7;
x5=S_andnps(x5,MV(edi,96));
x7=S_andnps(x7,x3);
x5=S_mulps(x5,MV(ebp-0x90u,0));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ebp-0x4u,0);
x7=S_mulps(x7,MV(ebp-0xd0u,0));
if(!((i32)fr==0)){eax=M32(ebp-0xcu,0);}
M32(ebp-0x4u,0)=eax;
x5=S_addps(x5,x0);
x0=MV(edi,160);
x4=S_addps(x4,x0);
x0=MV(ebp-0xe0u,0);
x5=S_addps(x5,x7);
x0=S_mulps(x0,MV(edi,96));
x4=S_addps(x4,x0);
x0=MV(ebp-0xa0u,0);
x0=S_mulps(x0,x3);
x4=S_addps(x4,x0);
x0=x4;
x0=S_addps(x0,x5);
x0=S_cmpps(x0,x6,1);
eax=S_movmskps(x0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lce380f;}
Lce3668:;
x4=S_subps(x4,x5);
x4=S_cmpps(x4,x6,1);
eax=S_movmskps(x4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ebp-0x4u,0);
if(!((i32)fr==0)){eax=M32(ebp-0xcu,0);}
M32(ebp-0x4u,0)=eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lce380f;}
Lce3686:;

Lce3690:;
edx=M32(ecx,0);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce3781;}
Lce369b:;
x0=MV(edi,144);
eax=(edx+edx*2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
x5=v_d(M32(eax,0));
x2=v_d(M32(eax,12));
x6=v_d(M32(eax,4));
x3=v_d(M32(eax,16));
x7=v_d(M32(eax,8));
x4=v_d(M32(eax,20));
x5=S_shufps(x5,x5,0);
x2=S_shufps(x2,x2,0);
x2=S_xorps(x2,x5);
x6=S_shufps(x6,x6,0);
x1=x2;
x3=S_shufps(x3,x3,0);
x1=S_andps(x1,MV(edi,176));
x3=S_xorps(x3,x6);
x1=S_xorps(x1,x5);
x7=S_shufps(x7,x7,0);
x1=S_mulps(x1,MV(edi,48));
x4=S_shufps(x4,x4,0);
x4=S_xorps(x4,x7);
x1=S_addps(x1,x0);
x0=x3;
x0=S_andps(x0,MV(edi,208));
x0=S_xorps(x0,x6);
x0=S_mulps(x0,MV(edi,80));
x1=S_addps(x1,x0);
x0=x4;
x0=S_andps(x0,MV(edi,240));
x0=S_xorps(x0,x7);
x0=S_mulps(x0,MV(edi,112));
x1=S_addps(x1,x0);
x0=(V){0,0,0,0};
x1=S_cmpps(x1,x0,1);
eax=S_movmskps(x1);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lce37f4;}
Lce3736:;
x2=S_andps(x2,MV(edi,192));
x0=MV(edi,160);
x3=S_andps(x3,MV(edi,224));
x2=S_xorps(x2,x5);
x2=S_mulps(x2,MV(edi,64));
x3=S_xorps(x3,x6);
x3=S_mulps(x3,MV(edi,96));
x4=S_andps(x4,MV(edi,256));
x2=S_addps(x2,x0);
x4=S_xorps(x4,x7);
x4=S_mulps(x4,MV(edi,128));
x0=(V){0,0,0,0};
x2=S_addps(x2,x3);
x2=S_addps(x2,x4);
x2=S_cmpps(x2,x0,1);
eax=S_movmskps(x2);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lce37f4;}
Lce3781:;
x7=MV(0x397eeb0u,0);
edx=(edx+edx*2);
edx=edx+edx;
x0=MV(esi+edx*8,0);
x2=MV(esi+edx*8,12);
x2=S_addps(x2,x0);
x0=MV(0x37d63c0u,0);
x2=S_mulps(x2,x7);
x1=x2;
x1=S_movhlps(x1,x0);
x2=S_shufps(x2,x1,100);
x2=S_mulps(x2,MV(edi,32));
x0=x2;
x0=S_shufps(x0,x2,177);
x0=S_addps(x0,x2);
x1=x0;
x1=S_shufps(x1,x0,10);
x1=S_addps(x1,x0);
x0=v_d(M32(esi+edx*8,24));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto Lce37fb;}
Lce37d0:;
eax=M32(ebx,12);
edx=M32(esi+edx*8,32);
esi=edx;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
edx=edx&0x1fu;
eax=M32(eax,0);
ecx=M32(eax,0);
eax=M32(ecx+esi*4,0);
{u32 n=edx&31,a=eax;eax=a|(1u<<n);}
M32(ecx+esi*4,0)=eax;
ecx=M32(ebp-0x14u,0);
esi=M32(ebp-0x10u,0);
goto Lce37fb;
Lce37f4:;
x7=MV(0x397eeb0u,0);
Lce37fb:;
eax=M32(ebp-0x4u,0);
ecx=ecx+0x4u;
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce3690;}
Lce380d:;
goto Lce3816;
Lce380f:;
x7=MV(0x397eeb0u,0);
Lce3816:;
x5=MV(ebp-0x80u,0);
Lce381a:;
ecx=M32(ebp-0x18u,0);
{u32 t=(ebp-0x30u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=ecx+0xcu;
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x18u,0)=ecx;
if((fa!=fb)){goto Lce34c3;}
Lce3830:;
edx=M32(ebp-0x4cu,0);
ecx=M32(ebp-0x28u,0);
Lce3836:;
eax=M32(ebp-0x8u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x28u,0)=ecx;
eax=M32(eax-0xcu,0);
eax=eax-M32(ebp-0x60u,0);
eax=eax+M32(ebp-0x40u,0);
edx=edx+eax;
eax=M32(ebp-0x40u,0);
{u32 a=ecx,b=M32(ebp-0x58u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lce34a0;}
Lce3854:;
ecx=M32(ebp-0x2cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(ebp-0x50u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x2cu,0)=ecx;
ecx=M32(ebp-0x8u,0);
if(((i32)fa<(i32)fb)){goto Lce3475;}
Lce3867:;
edx=M32(ebp-0x20u,0);
ecx=ecx+0x40u;
x2=MV(ebp-0xf0u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x20u,0)=edx;
M32(ebp-0x8u,0)=ecx;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lce33e5;}
Lce3884:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_ce3890(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lce3890:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0xf8u;
eax=ecx;
M32(ebp-0x1cu,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
x5=MV(eax,0);
edx=M32(eax,224);
ecx=(eax+76);
x2=MV(esi,0);
x0=MV(esi,16);
x2=S_subps(x2,x5);
x0=S_subps(x0,x5);
M32(ebp-0x44u,0)=eax;
MV(ebp-0x80u,0)=x5;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x8u,0)=ecx;
MV(ebp-0xf0u,0)=x2;
MV(ebp-0xb0u,0)=x0;
M32(ebp-0xcu,0)=0x2u;
Lce38f5:;
{u32 a=M32(ecx,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lce3d72;}
Lce38ff:;
x4=MV(ecx-0x2cu,0);
x7=MV(0x397eeb0u,0);
x0=(V){0,0,0,0};
x3=MV(ecx-0x1cu,0);
x1=S_cvtdq2ps(x1,MV(ecx-0xcu,0));
MV(ebp-0x40u,0)=x0;
x6=(V){0,0,0,0};
x4=S_mulps(x4,x7);
x0=x2;
x0=S_subps(x0,x4);
x0=S_mulps(x0,x3);
x0=S_maxps(x0,x6);
x0=S_minps(x0,x1);
x2=S_cvttps2dq(x2,x0);
x0=(V){0,0,0,0};
MV(ebp-0x60u,0)=x0;
x0=MV(ebp-0xb0u,0);
x0=S_addps(x0,x4);
MV(ebp-0x40u,0)=x2;
x2=S_psrldq(x2,4);
eax=x2[0];
x0=S_mulps(x0,x3);
x0=S_addps(x0,x7);
x0=S_maxps(x0,x6);
x0=S_minps(x0,x1);
x1=S_cvtps2dq(x1,x0);
x0=(V){0,0,0,0};
MV(ebp-0x60u,0)=x1;
x1=S_psrldq(x1,4);
edi=x1[0];
MV(ebp-0x30u,0)=x0;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x50u,0)=edi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lce3d55;}
Lce3982:;
eax=M32(ebp-0x40u,0);
Lce3985:;
edi=M32(ecx-0x4u,0);
edi=edi*M32(ebp-0x2cu,0);
edi=edi+M32(ebp-0x38u,0);
edi=edi*M32(ecx-0xcu,0);
edi=edi+M32(ecx,0);
ecx=M32(ebp-0x38u,0);
edi=edi+eax;
edx=ecx;
M32(ebp-0x28u,0)=ecx;
{u32 a=edx,b=M32(ebp-0x58u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x10u,0);
if(((i32)fa>=(i32)fb)){goto Lce3d42;}
Lce39ab:;

Lce39b0:;
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=M32(ebp-0x60u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lce3d24;}
Lce39bc:;
eax=M32(ebp-0x60u,0);
ecx=(edi+edi*2);
eax=eax-M32(ebp-0x40u,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+eax;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x4cu,0)=edi;
Lce39d3:;
eax=M32(ebp-0x44u,0);
eax=M32(eax,236);
eax=eax+ecx;
ecx=M32(eax,4);
edi=M32(eax,0);
eax=ecx;
eax=eax-edi;
M32(ebp-0x48u,0)=ecx;
{u32 a=eax,b=0xfffffffcu;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce3d08;}
Lce39f5:;
eax=M32(ebp-0x8u,0);
x0=S_cvtdq2ps(x0,MV(ebp-0x30u,0));
M32(ebp-0x4u,0)=0x1u;
x1=MV(eax-0x2cu,0);
x0=S_mulps(x0,x1);
x0=S_addps(x0,x5);
x4=x0;
x4=S_addps(x4,x1);
x5=x4;
x4=S_subps(x4,x0);
x5=S_addps(x5,x0);
x0=x4;
x6=x4;
x0=S_shufps(x0,x4,85);
MV(ebp-0x90u,0)=x0;
x5=S_mulps(x5,x7);
x7=MV(0x399a9d0u,0);
x0=x7;
x6=S_shufps(x6,x4,0);
x0=S_andnps(x0,MV(esi,80));
x0=S_mulps(x0,MV(ebp-0x90u,0));
MV(ebp-0xc0u,0)=x6;
x4=S_shufps(x4,x4,170);
MV(ebp-0x70u,0)=x0;
x0=x7;
x0=S_andnps(x0,MV(esi,48));
x0=S_mulps(x0,x6);
x6=MV(ebp-0x70u,0);
MV(ebp-0xd0u,0)=x4;
x6=S_addps(x6,x0);
x0=x7;
x0=S_andnps(x0,MV(esi,112));
x0=S_mulps(x0,x4);
MV(ebp-0x70u,0)=x6;
x4=MV(ebp-0x70u,0);
x6=x5;
x4=S_addps(x4,x0);
x6=S_shufps(x6,x5,85);
x0=MV(esi,144);
MV(ebp-0xe0u,0)=x6;
MV(ebp-0x70u,0)=x4;
x4=x5;
x4=S_shufps(x4,x5,0);
x5=S_shufps(x5,x5,170);
MV(ebp-0xa0u,0)=x5;
x1=MV(ebp-0x70u,0);
x5=x4;
x5=S_mulps(x5,MV(esi,48));
x5=S_addps(x5,x0);
x0=x6;
x0=S_mulps(x0,MV(esi,80));
x6=(V){0,0,0,0};
x5=S_addps(x5,x0);
x0=MV(ebp-0xa0u,0);
x0=S_mulps(x0,MV(esi,112));
x5=S_addps(x5,x0);
x0=x5;
x0=S_addps(x0,x1);
x0=S_cmpps(x0,x6,1);
eax=S_movmskps(x0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lce3cfd;}
Lce3aee:;
x4=S_mulps(x4,MV(esi,64));
x5=S_subps(x5,x1);
x3=MV(esi,128);
x0=x7;
x0=S_andnps(x0,MV(esi,64));
x0=S_mulps(x0,MV(ebp-0xc0u,0));
x5=S_cmpps(x5,x6,1);
eax=S_movmskps(x5);
x5=x7;
x5=S_andnps(x5,MV(esi,96));
x7=S_andnps(x7,x3);
x5=S_mulps(x5,MV(ebp-0x90u,0));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ebp-0x4u,0);
x7=S_mulps(x7,MV(ebp-0xd0u,0));
if(!((i32)fr==0)){eax=M32(ebp-0xcu,0);}
M32(ebp-0x4u,0)=eax;
x5=S_addps(x5,x0);
x0=MV(esi,160);
x4=S_addps(x4,x0);
x0=MV(ebp-0xe0u,0);
x5=S_addps(x5,x7);
x0=S_mulps(x0,MV(esi,96));
x4=S_addps(x4,x0);
x0=MV(ebp-0xa0u,0);
x0=S_mulps(x0,x3);
x4=S_addps(x4,x0);
x0=x4;
x0=S_addps(x0,x5);
x0=S_cmpps(x0,x6,1);
eax=S_movmskps(x0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lce3cfd;}
Lce3b75:;
x4=S_subps(x4,x5);
x4=S_cmpps(x4,x6,1);
eax=S_movmskps(x4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ebp-0x4u,0);
if(!((i32)fr==0)){eax=M32(ebp-0xcu,0);}
M32(ebp-0x4u,0)=eax;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lce3cfd;}
Lce3b93:;
ecx=M32(edi,0);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce3c84;}
Lce3b9e:;
x0=MV(esi,144);
eax=(ecx+ecx*2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
x5=v_d(M32(eax,0));
x2=v_d(M32(eax,12));
x6=v_d(M32(eax,4));
x3=v_d(M32(eax,16));
x7=v_d(M32(eax,8));
x4=v_d(M32(eax,20));
x5=S_shufps(x5,x5,0);
x2=S_shufps(x2,x2,0);
x2=S_xorps(x2,x5);
x6=S_shufps(x6,x6,0);
x1=x2;
x3=S_shufps(x3,x3,0);
x1=S_andps(x1,MV(esi,176));
x3=S_xorps(x3,x6);
x1=S_xorps(x1,x5);
x7=S_shufps(x7,x7,0);
x1=S_mulps(x1,MV(esi,48));
x4=S_shufps(x4,x4,0);
x4=S_xorps(x4,x7);
x1=S_addps(x1,x0);
x0=x3;
x0=S_andps(x0,MV(esi,208));
x0=S_xorps(x0,x6);
x0=S_mulps(x0,MV(esi,80));
x1=S_addps(x1,x0);
x0=x4;
x0=S_andps(x0,MV(esi,240));
x0=S_xorps(x0,x7);
x0=S_mulps(x0,MV(esi,112));
x1=S_addps(x1,x0);
x0=(V){0,0,0,0};
x1=S_cmpps(x1,x0,1);
eax=S_movmskps(x1);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lce3ce5;}
Lce3c39:;
x2=S_andps(x2,MV(esi,192));
x0=MV(esi,160);
x3=S_andps(x3,MV(esi,224));
x2=S_xorps(x2,x5);
x2=S_mulps(x2,MV(esi,64));
x3=S_xorps(x3,x6);
x3=S_mulps(x3,MV(esi,96));
x4=S_andps(x4,MV(esi,256));
x2=S_addps(x2,x0);
x4=S_xorps(x4,x7);
x4=S_mulps(x4,MV(esi,128));
x0=(V){0,0,0,0};
x2=S_addps(x2,x3);
x2=S_addps(x2,x4);
x2=S_cmpps(x2,x0,1);
eax=S_movmskps(x2);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lce3ce5;}
Lce3c84:;
x7=MV(0x397eeb0u,0);
eax=(ecx+ecx*2);
eax=eax+eax;
x0=MV(edx+eax*8,0);
x2=MV(edx+eax*8,12);
x2=S_addps(x2,x0);
x0=MV(0x37d63c0u,0);
x2=S_mulps(x2,x7);
x1=x2;
x1=S_movhlps(x1,x0);
x2=S_shufps(x2,x1,100);
x2=S_mulps(x2,MV(esi,32));
x0=x2;
x0=S_shufps(x0,x2,177);
x0=S_addps(x0,x2);
x1=x0;
x1=S_shufps(x1,x0,10);
x1=S_addps(x1,x0);
x0=v_d(M32(edx+eax*8,24));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto Lce3cec;}
Lce3cd3:;
{u32 t=M32(edx+eax*8,36);esp-=4;M32(esp,0)=t;}
eax=M32(ebx,12);
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,0);
CP(0xce3ce2)g_esp=esp;eax=f_ce01d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x10u,0);
Lce3ce5:;
x7=MV(0x397eeb0u,0);
Lce3cec:;
eax=M32(ebp-0x4u,0);
edi=edi+0x4u;
{u32 a=edi,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce3b93;}
Lce3cfb:;
goto Lce3d04;
Lce3cfd:;
x7=MV(0x397eeb0u,0);
Lce3d04:;
x5=MV(ebp-0x80u,0);
Lce3d08:;
ecx=M32(ebp-0x14u,0);
{u32 t=(ebp-0x30u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=ecx+0xcu;
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x14u,0)=ecx;
if((fa!=fb)){goto Lce39d3;}
Lce3d1e:;
edi=M32(ebp-0x4cu,0);
ecx=M32(ebp-0x28u,0);
Lce3d24:;
eax=M32(ebp-0x8u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x28u,0)=ecx;
eax=M32(eax-0xcu,0);
eax=eax-M32(ebp-0x60u,0);
eax=eax+M32(ebp-0x40u,0);
edi=edi+eax;
eax=M32(ebp-0x40u,0);
{u32 a=ecx,b=M32(ebp-0x58u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lce39b0;}
Lce3d42:;
ecx=M32(ebp-0x2cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(ebp-0x50u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x2cu,0)=ecx;
ecx=M32(ebp-0x8u,0);
if(((i32)fa<(i32)fb)){goto Lce3985;}
Lce3d55:;
edi=M32(ebp-0x1cu,0);
ecx=ecx+0x40u;
x2=MV(ebp-0xf0u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x8u,0)=ecx;
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lce38f5;}
Lce3d72:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_ce3d80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lce3d80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=ebx,b=0x15555555u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lce3eb8;}
Lce3d9a:;
ecx=M32(edi,4);
eax=0x2aaaaaabu;
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(edi,8);
ecx=ecx-M32(edi,0);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp,8)=eax;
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
if((fa<=fb)){goto Lce3e9a;}
Lce3dda:;
eax=0x15555555u;
Lce3ddf:;
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=eax;
SG(ebx);CP(0xce3dee)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,8);
edx=eax;
ecx=ebx;
M32(ebp-0x4u,0)=edx;
esp=esp+0x4u;
eax=(esi+esi*2);
eax=(edx+eax*4);
{u32 b=esi,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto Lce3e2c;}
Lce3e05:;

Lce3e10:;
M32(eax,0)=0x0u;
eax=(eax+12);
M32(eax-0x8u,0)=0xffffffffu;
M32(eax-0x4u,0)=0xffffffffu;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lce3e10;}
Lce3e2c:;
esi=M32(edi,4);
ecx=M32(edi,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lce3e59;}
Lce3e35:;

Lce3e40:;
x0=v_q(M64(ecx,0));
edx=(edx+12);
M64(edx-0xcu,0)=v_lo64(x0);
eax=M32(ecx,8);
ecx=ecx+0xcu;
M32(edx-0x4u,0)=eax;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce3e40;}
Lce3e59:;
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce3e7b;}
Lce3e5f:;
ecx=M32(edi,8);
eax=0x2aaaaaabu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xce3e7b)g_esp=esp;eax=f_79f180(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lce3e7b:;
ecx=M32(ebp-0x4u,0);
eax=(ebx+ebx*2);
M32(edi,0)=ecx;
eax=(ecx+eax*4);
M32(edi,4)=eax;
eax=M32(ebp-0x8u,0);
eax=eax+ecx;
M32(edi,8)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
Lce3e9a:;
eax=(edx+ecx);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lce3ea8;}
Lce3ea1:;
eax=ebx;
goto Lce3ddf;
Lce3ea8:;
{u32 a=eax,b=0x15555555u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lce3ddf;}
Lce3eb3:;
CP(0xce3eb8)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xce3eb8);
Lce3eb8:;
CP(0xce3ebd)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xce3ebd);
}
u32 f_ce3ec0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lce3ec0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x4u,0)=edi;
{u32 a=ebx,b=0x15555555u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lce3f86;}
Lce3edb:;
ecx=M32(edi,4);
eax=0x2aaaaaabu;
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(edi,8);
ecx=ecx-M32(edi,0);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp,8)=eax;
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
if((fa<=fb)){goto Lce3f6e;}
Lce3f17:;
edi=0x15555555u;
Lce3f1c:;
eax=(edi+edi*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xce3f28)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,12);
esp=esp+0x4u;
esi=eax;
eax=M32(ebp,8);
ecx=M8(ecx,0);
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
ecx=ecx-eax;
esp-=4;M32(esp,0)=ecx;
ecx=(eax+eax*2);
ecx=(esi+ecx*4);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0xce3f48)g_esp=esp;eax=f_a30c30(ecx,0);esp+=16;ecx=RG(ecx);
eax=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
edx=M32(eax,4);
ecx=M32(eax,0);
SG(ebx);CP(0xce3f57)g_esp=esp;eax=f_9f9310(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp=esp+0x8u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xce3f65)g_esp=esp;eax=f_9f7bb0(ecx,0);esp+=16;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
Lce3f6e:;
edi=(edx+ecx);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lce3f79;}
Lce3f75:;
edi=ebx;
goto Lce3f1c;
Lce3f79:;
{u32 a=edi,b=0x15555555u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lce3f1c;}
Lce3f81:;
CP(0xce3f86)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xce3f86);
Lce3f86:;
CP(0xce3f8b)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xce3f8b);
}
u32 f_ce3f90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lce3f90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26edf50u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=ecx;
{u32 a=edi,b=0x5555555u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lce4087;}
Lce3fbf:;
ecx=M32(ebx,4);
eax=0x2aaaaaabu;
ecx=ecx-M32(ebx,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebx,8);
ecx=ecx-M32(ebx,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp,8)=eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x5555555u;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lce4004;}
Lce3ffd:;
esi=0x5555555u;
goto Lce400c;
Lce4004:;
esi=(edx+ecx);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=edi;}
Lce400c:;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xce4012)g_esp=esp;eax=f_ce2d10(0,edx);esp+=8;
ecx=M32(ebp,8);
M32(ebp-0x10u,0)=eax;
edx=(ecx+ecx*2);
ecx=M32(ebp,12);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
ecx=M8(ecx,0);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
ecx=ecx-M32(ebp,8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
CP(0xce4033)g_esp=esp;eax=f_ce2cc0(0,0);esp+=16;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
CP(0xce4040)g_esp=esp;eax=f_a37910(0,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
ecx=M32(ebx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce4059;}
Lce404d:;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xce4059)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lce4059:;
ecx=M32(ebp-0x10u,0);
eax=(edi+edi*2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
M32(ebx,0)=ecx;
M32(ebx,4)=eax;
eax=(esi+esi*2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=M32(esp,0);esp+=4;
eax=eax+ecx;
ecx=M32(ebp-0xcu,0);
M32(ebx,8)=eax;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
Lce4087:;
CP(0xce408c)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xce408c);
}
u32 f_ce40a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lce40a0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x68u;
edx=M16(ebx,20);
eax=M32(ebx,24);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=esi;
eax=eax+edx;
M32(ebp-0x10u,0)=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,0);
edx=M32(edi+eax*4,20);
eax=M32(edi+eax*4,24);
M32(ebp-0xcu,0)=edx;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lce4467;}
Lce40e2:;
esi=eax;
ecx=0;
eax=M16(ebx,20);
esi=esi-edx;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi+0x3u;
esi=esi&0xfffffffcu;
M32(ebp-0x14u,0)=eax;
esi=esi+edx;
M32(ebp-0x4u,0)=ecx;
edi=M32(edi+eax,16);
eax=M32(ebp-0x8u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lce4121;}
Lce4108:;
esi=esi-edi;
eax=0x1u;
ecx=esi;
edx=edx-esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(ebp-0xcu,0)=edx;
eax=M32(ebp-0x8u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebp-0x4u,0)=ecx;
Lce4121:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce4268;}
Lce412b:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lce4467;}
Lce4133:;
edi=edx;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp-0xcu,0)=edi;

Lce4140:;
eax=M32(ebp-0x10u,0);
{u32 a=ecx;u32 r=~a;ecx=r;}
esi=M32(ebp-0x14u,0);
eax=M32(eax,0);
esi=M32(eax+esi,56);
eax=M32(ebx,8);
esi=esi+edi;
M32(ebp-0x18u,0)=esi;
x6=MV(eax,112);
eax=0;
x2=MV(esi,0);
x3=MV(esi,64);
x4=MV(esi,32);
x5=MV(esi,96);
x5=S_mulps(x5,x6);
M32(ebp-0x4u,0)=eax;
x2=S_mulps(x2,x6);
eax=M32(ebp-0x8u,0);
x4=S_mulps(x4,x6);
x3=S_mulps(x3,x6);
x1=x2;
x6=S_shufps(x6,x6,255);
x0=x4;
x4=S_unpckhps(x4,x5);
x0=S_unpcklps(x0,x5);
x1=S_unpcklps(x1,x3);
x7=x1;
x2=S_unpckhps(x2,x3);
x3=MV(esi,112);
x7=S_unpckhps(x7,x0);
x1=S_unpcklps(x1,x0);
x7=S_addps(x7,x1);
x2=S_unpcklps(x2,x4);
x4=MV(esi,48);
x0=x4;
x4=S_unpckhps(x4,x3);
x0=S_unpcklps(x0,x3);
x7=S_addps(x7,x2);
x2=MV(esi,80);
x7=S_addps(x7,x6);
x6=MV(esi,16);
x5=x6;
x6=S_unpckhps(x6,x2);
x5=S_unpcklps(x5,x2);
x1=x5;
x6=S_unpcklps(x6,x4);
x5=S_unpckhps(x5,x0);
x1=S_unpcklps(x1,x0);
x5=S_mulps(x5,x5);
x1=S_mulps(x1,x1);
x6=S_mulps(x6,x6);
x7=S_mulps(x7,x7);
x5=S_addps(x5,x1);
x5=S_addps(x5,x6);
x7=S_cmpps(x7,x5,1);
edi=S_movmskps(x7);
edi=edi&ecx;
ecx=(edx+4);
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lce4209;}
Lce41fb:;
ecx=eax;
eax=0x1u;
ecx=ecx-edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
Lce4209:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce4245;}
Lce420d:;

Lce4210:;
ecx=edi;
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&edi;
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
edi=edi-ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=M32(eax+esi,12);
eax=M32(ebx,32);
esi=esi^0x41000000u;
edx=esi;
esi=esi&0x1fu;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=M32(eax,0);
eax=M32(ecx+edx*4,0);
{u32 n=esi&31,a=eax;eax=a|(1u<<n);}
esi=M32(ebp-0x18u,0);
M32(ecx+edx*4,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lce4210;}
Lce4245:;
edi=M32(ebp-0xcu,0);
edx=M32(ebp-0x1cu,0);
edi=edi-0xffffff80u;
ecx=M32(ebp-0x4u,0);
M32(ebp-0xcu,0)=edi;
{u32 a=edx,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lce4140;}
Lce425d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=32;return eax;
Lce4268:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lce4467;}
Lce4270:;
ecx=edx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x18u,0)=ecx;
Lce4278:;
eax=M32(ebp-0x10u,0);
esi=M32(ebp-0x14u,0);
eax=M32(eax,0);
edi=M32(eax+esi,56);
eax=M32(ebx,8);
edi=edi+ecx;
ecx=M32(ebp-0x8u,0);
esi=M32(ebx,12);
ecx=ecx-edx;
M32(ebp-0x1cu,0)=edi;
x0=MV(eax,0);
x5=MV(edi,0);
x3=MV(edi,32);
x5=S_subps(x5,x0);
x2=MV(edi,64);
x3=S_subps(x3,x0);
x1=MV(edi,96);
x2=S_subps(x2,x0);
x1=S_subps(x1,x0);
x6=x5;
x0=x3;
x6=S_unpcklps(x6,x2);
x0=S_unpcklps(x0,x1);
x7=x6;
x6=S_unpckhps(x6,x0);
x5=S_unpckhps(x5,x2);
x3=S_unpckhps(x3,x1);
x7=S_unpcklps(x7,x0);
MV(ebp-0x60u,0)=x6;
x5=S_unpcklps(x5,x3);
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lce42ed;}
Lce42d9:;
edx=0x1u;
eax=0x10u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax-edx;
edx=M32(ebp-0xcu,0);
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
Lce42ed:;
x0=MV(edi,16);
x1=MV(edi,80);
x4=x0;
x3=MV(edi,48);
x2=MV(edi,112);
edi=M32(ebx,8);
MV(ebp-0x30u,0)=x0;
x0=x3;
x0=S_unpcklps(x0,x2);
x4=S_unpcklps(x4,x1);
x6=x4;
x3=S_unpckhps(x3,x2);
x4=S_unpckhps(x4,x0);
x6=S_unpcklps(x6,x0);
x0=MV(ebp-0x30u,0);
x0=S_unpckhps(x0,x1);
x1=MV(edi,128);
x0=S_unpcklps(x0,x3);
x2=x1;
x2=S_shufps(x2,x1,0);
MV(ebp-0x30u,0)=x0;
x0=x1;
x0=S_shufps(x0,x1,255);
x2=S_mulps(x2,x7);
MV(ebp-0x50u,0)=x6;
x6=MV(ebp-0x60u,0);
MV(ebp-0x40u,0)=x4;
x4=S_mulps(x4,MV(ebp-0x40u,0));
x2=S_addps(x2,x0);
x0=x1;
x0=S_shufps(x0,x1,85);
x0=S_mulps(x0,x6);
x1=S_shufps(x1,x1,170);
x1=S_mulps(x1,x5);
x2=S_addps(x2,x0);
x0=MV(ebp-0x50u,0);
x0=S_mulps(x0,MV(ebp-0x50u,0));
x2=S_addps(x2,x1);
x4=S_addps(x4,x0);
x0=MV(ebp-0x30u,0);
x0=S_mulps(x0,MV(ebp-0x30u,0));
x2=S_mulps(x2,x2);
x4=S_addps(x4,x0);
x4=S_cmpps(x4,x2,2);

Lce4390:;
ecx=esi;
x2=MV(0x399a9d0u,0);
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&esi;
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+eax;
x1=MV(edi+eax*8,0);
x3=x1;
x0=x1;
x3=S_shufps(x3,x1,0);
x2=S_orps(x2,x1);
x0=S_shufps(x0,x1,255);
x3=S_mulps(x3,x7);
x3=S_addps(x3,x0);
x0=x1;
x0=S_shufps(x0,x1,85);
x0=S_mulps(x0,x6);
x1=S_shufps(x1,x1,170);
x1=S_mulps(x1,x5);
x3=S_addps(x3,x0);
x0=x2;
x0=S_shufps(x0,x2,0);
x0=S_mulps(x0,MV(ebp-0x50u,0));
x3=S_addps(x3,x1);
x1=x2;
x1=S_shufps(x1,x2,85);
x1=S_mulps(x1,MV(ebp-0x40u,0));
x2=S_shufps(x2,x2,170);
x2=S_mulps(x2,MV(ebp-0x30u,0));
x1=S_addps(x1,x0);
x1=S_addps(x1,x2);
x3=S_cmpps(x3,x1,2);
x4=S_por(x4,x3);
{u32 b=ecx,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto Lce4390;}
Lce4405:;
edi=S_movmskps(x4);
edi=edi|M32(ebp-0x4u,0);
{u32 b=0xfu,a=edi;u32 r=a^b;edi=r;fr=r;}
if(((i32)fr==0)){goto Lce4448;}
Lce4410:;
ecx=edi;
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&edi;
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
edi=edi-ecx;
ecx=M32(ebp-0x1cu,0);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=M32(eax+ecx,12);
eax=M32(ebx,32);
esi=esi^0x41000000u;
edx=esi;
esi=esi&0x1fu;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=M32(eax,0);
eax=M32(ecx+edx*4,0);
{u32 n=esi&31,a=eax;eax=a|(1u<<n);}
M32(ecx+edx*4,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lce4410;}
Lce4445:;
edx=M32(ebp-0xcu,0);
Lce4448:;
ecx=M32(ebp-0x18u,0);
edx=edx+0x4u;
ecx=ecx-0xffffff80u;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0xcu,0)=edx;
M32(ebp-0x18u,0)=ecx;
{u32 a=edx,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lce4278;}
Lce4467:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=32;return eax;
}
u32 f_ce4480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lce4480:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=0x4188u;
esp=esp-0x4188u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x50u,0)=x3[0];
M32(ebp-0xcu,0)=edi;
eax=(edi+100);
ecx=eax;
M32(ebp-0x28u,0)=eax;
CP(0xce44b9)g_esp=esp;eax=f_a8a6e0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,12);
x1=v_d(M32(0x398fe6cu,0));
x3=v_q(M64(eax,0));
x0=v_d(M32(eax,8));
eax=M32(ebx,8);
x0=S_unpcklps(x0,x1);
x3=S_movlhps(x3,x0);
MV(ebp-0x40u,0)=x3;
x7=MV(eax,48);
x0=MV(eax,0);
x2=MV(eax,16);
MV(ebp-0x130u,0)=x3;
x4=x7;
x4=S_subps(x4,x0);
x3=x7;
x3=S_addps(x3,x0);
x5=x7;
x1=MV(eax,32);
x5=S_addps(x5,x2);
x6=x7;
x6=S_subps(x6,x2);
x0=x3;
x7=S_subps(x7,x1);
x0=S_mulps(x0,MV(ebp-0x40u,0));
x1=x3;
x2=x0;
x2=S_shufps(x2,x0,177);
x2=S_addps(x2,x0);
x0=x2;
x0=S_shufps(x0,x2,10);
x0=S_addps(x0,x2);
x1=S_movhlps(x1,x0);
x3=S_shufps(x3,x1,100);
x1=x4;
MV(ebp-0x120u,0)=x3;
x3=MV(ebp-0x40u,0);
x0=x3;
x0=S_mulps(x0,x4);
x2=x0;
x2=S_shufps(x2,x0,177);
x2=S_addps(x2,x0);
x0=x2;
x0=S_shufps(x0,x2,10);
x0=S_addps(x0,x2);
x1=S_movhlps(x1,x0);
x0=x3;
x0=S_mulps(x0,x5);
x4=S_shufps(x4,x1,100);
x1=x5;
MV(ebp-0x110u,0)=x4;
x2=x0;
x2=S_shufps(x2,x0,177);
x2=S_addps(x2,x0);
x0=x2;
x0=S_shufps(x0,x2,10);
x0=S_addps(x0,x2);
x1=S_movhlps(x1,x0);
x0=x3;
x0=S_mulps(x0,x6);
x5=S_shufps(x5,x1,100);
x1=x6;
MV(ebp-0x100u,0)=x5;
x2=x0;
x2=S_shufps(x2,x0,177);
x2=S_addps(x2,x0);
x0=x2;
x0=S_shufps(x0,x2,10);
x0=S_addps(x0,x2);
x1=S_movhlps(x1,x0);
x6=S_shufps(x6,x1,100);
x0=x3;
MV(ebp-0xf0u,0)=x6;
x3=MV(eax,32);
esi=0x1u;
x6=MV(ebp-0x40u,0);
x0=S_mulps(x0,x3);
x1=x3;
x5=MV(0x399a910u,0);
x2=x0;
x2=S_shufps(x2,x0,177);
x2=S_addps(x2,x0);
x0=x2;
x0=S_shufps(x0,x2,10);
x0=S_addps(x0,x2);
x1=S_movhlps(x1,x0);
x0=x6;
x0=S_mulps(x0,x7);
x3=S_shufps(x3,x1,100);
x1=x7;
MV(ebp-0xe0u,0)=x3;
x2=x0;
x2=S_shufps(x2,x0,177);
x2=S_addps(x2,x0);
x0=x2;
x0=S_shufps(x0,x2,10);
x0=S_addps(x0,x2);
x2=x5;
x1=S_movhlps(x1,x0);
x7=S_shufps(x7,x1,100);
x1=MV(eax,16);
MV(ebp-0xd0u,0)=x7;
x7=(V){0,0,0,0};
x1=S_mulps(x1,x1);
x3=x1;
x0=x1;
x0=S_shufps(x0,x1,0);
x3=S_shufps(x3,x1,85);
x3=S_addps(x3,x0);
x1=S_shufps(x1,x1,170);
x3=S_addps(x3,x1);
x1=MV(0x397eeb0u,0);
x4=x3;
x4=S_cmpps(x4,x7,1);
x0=S_rsqrtps(x0,x3);
x2=S_xorps(x2,x0);
x2=S_andps(x2,x4);
x2=S_xorps(x2,x0);
x1=S_mulps(x1,x2);
x0=x2;
x0=S_mulps(x0,x3);
x1=S_mulps(x1,x0);
x0=MV(0x399a050u,0);
x0=S_subps(x0,x1);
x1=MV(0x399a9d0u,0);
x0=S_mulps(x0,x2);
x1=S_andnps(x1,x0);
x0=S_xorps(x0,x2);
x1=S_cmpps(x1,MV(0x399a8f0u,0),1);
x1=S_andps(x1,x0);
x0=MV(ebp-0x50u,0);
x1=S_xorps(x1,x2);
x5=S_xorps(x5,x1);
x0=S_shufps(x0,x0,0);
x5=S_andps(x5,x4);
x5=S_xorps(x5,x1);
x5=S_mulps(x5,x0);
x0=MV(eax,48);
x5=S_mulps(x5,x0);
x0=MV(0x3994a30u,0);
x0=S_andps(x0,x6);
x0=S_mulps(x0,x5);
MV(ebp-0xc0u,0)=x5;
x1=x0;
x1=S_shufps(x1,x0,177);
x1=S_addps(x1,x0);
x0=x1;
x0=S_shufps(x0,x1,10);
x0=S_addps(x0,x1);
x0=S_andps(x0,MV(0x399e2f0u,0));
x0=S_addps(x0,x5);
MV(ebp-0xb0u,0)=x0;
x0=v_d(M32(edi,44));
eax=esi;
x4=v_d(M32(0x398fc00u,0));
x0=S_mulss(x0,x4);
M16(ebp-0x4180u,0)=(u16)eax;
eax=(ebp-0x13cu);
M32(ebp-0x417cu,0)=0x3fu;
M32(ebp-0x4178u,0)=0x0u;
M32(ebp-0x4174u,0)=x0[0];
x0=MV(0x3994950u,0);
x0=S_xorps(x0,x6);
M32(ebp-0xa0u,0)=eax;
MV(ebp-0x4170u,0)=x0;
M32(ebp-0x9cu,0)=0x0u;

Lce4750:;
{u32 a=esi;u32 r=a-1;esi=r;}
M32(ebp-0x8u,0)=0x0u;
eax=esi;
M32(ebp-0x4u,0)=esi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M16(ebp+eax-0x4180u,0);
x3=MV(ebp+eax-0x4170u,0);
M32(ebp-0x1cu,0)=ecx;
ecx=(ebp-0x417cu);
x2=v_d(M32(ebp+eax-0x4174u,0));
ecx=ecx+eax;
M32(ebp-0x18u,0)=ecx;
MV(ebp-0x50u,0)=x3;
M32(ebp-0x10u,0)=x2[0];
edx=M32(ecx,0);
ecx=M32(ebp+eax-0x4178u,0);
M32(ebp-0x14u,0)=ecx;
x0=v_d(edx);
x1=S_pshufd(x1,x0,0);
MV(ebp-0x60u,0)=x1;
x0=x1;
MV(ebp-0x40u,0)=x0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce48d3;}
Lce47b8:;
x0=x2;
x6=(V){0,0,0,0};
x0=S_shufps(x0,x0,0);
x7=(V){0,0,0,0};
x0=S_mulps(x0,MV(0x39948e0u,0));
MV(ebp-0x70u,0)=x0;
Lce47d0:;
ecx=edx;
x1=MV(0x399a9d0u,0);
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&edx;
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
eax=eax+eax;
x2=MV(ebp+eax*8-0x120u,0);
x5=x2;
x2=S_mulps(x2,x3);
x5=S_mulps(x5,x0);
x1=S_andnps(x1,x5);
x4=x1;
x0=x1;
x0=S_shufps(x0,x1,0);
x4=S_shufps(x4,x1,85);
x1=S_shufps(x1,x1,170);
x4=S_addps(x4,x0);
x4=S_addps(x4,x1);
x1=x2;
x1=S_shufps(x1,x2,177);
x1=S_addps(x1,x2);
x2=x5;
x2=S_shufps(x2,x5,0);
x2=S_mulps(x2,MV(0x3999f60u,0));
x0=x1;
x0=S_shufps(x0,x1,10);
x0=S_addps(x0,x1);
x1=x4;
x2=S_addps(x2,x0);
x0=x5;
x0=S_shufps(x0,x5,85);
x0=S_mulps(x0,MV(0x3999f40u,0));
x5=S_shufps(x5,x5,170);
x2=S_addps(x2,x0);
x0=v_d(ecx);
x3=x2;
x3=S_subps(x3,x5);
x5=S_addps(x5,x2);
x2=S_pshufd(x2,x0,0);
x0=x2;
x1=S_cmpps(x1,x3,2);
x1=S_pand(x1,x0);
x0=x4;
x1=S_pandn(x1,MV(ebp-0x60u,0));
MV(ebp-0x60u,0)=x1;
x0=S_cmpps(x0,x5,2);
x2=S_pand(x2,x0);
x0=(V){0,0,0,0};
x2=S_pandn(x2,MV(ebp-0x40u,0));
x0=S_subps(x0,x4);
MV(ebp-0x40u,0)=x2;
x3=S_cmpps(x3,x0,2);
x5=S_cmpps(x5,x0,2);
x6=S_por(x6,x3);
x3=MV(ebp-0x50u,0);
x7=S_por(x7,x5);
x0=MV(ebp-0x70u,0);
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lce47d0;}
Lce48ab:;
x2=v_d(M32(ebp-0x10u,0));
x3=MV(ebp-0x50u,0);
x0=MV(ebp-0x40u,0);
x4=v_d(M32(0x398fc00u,0));
edx=S_movmskps(x7);
x7=(V){0,0,0,0};
eax=S_movmskps(x6);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
M32(ebp-0x8u,0)=edx;
goto Lce48d5;
Lce48d3:;
edx=0;
Lce48d5:;
MV(ebp-0x80u,0)=x0;
edi=0;
x0=x7;
MV(ebp-0x90u,0)=x1;
x0=S_cmpps(x0,x3,2);
eax=0x8u;
ecx=S_movmskps(x0);
ecx=ecx&0x7u;
M32(ebp-0x24u,0)=ecx;
Lce48f7:;
{u32 a=eax;u32 r=a-1;eax=r;}
esi=eax;
M32(ebp-0x20u,0)=eax;
esi=esi^ecx;
eax=0x1u;
ecx=esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=edx,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lce49a6;}
Lce4910:;
eax=M32(ebp-0x1cu,0);
edx=(u16)eax;
eax=M32(ebp-0xcu,0);
ecx=M32(eax,0);
eax=edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+esi;
edx=edx+ecx;
eax=M16(ecx+eax*2,0);
ecx=M32(edx+esi*4,24);
ecx=ecx-M32(edx+esi*4,20);
M32(ebp-0x10u,0)=eax;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto Lce493f;}
Lce493b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce49ab;}
Lce493f:;
eax=esi;
x1=x2;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0x3d00250u;
x1=S_shufps(x1,x1,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
ecx=M32(ebp-0x14u,0);
x1=S_mulps(x1,MV(eax,0));
x1=S_addps(x1,x3);
if(((i32)fr==0)){goto Lce496c;}
Lce495d:;
M32(ebp+edi*4-0x15cu,0)=esi;
M32(ebp+edi*4-0x17cu,0)=ecx;
{u32 a=edi;u32 r=a+1;edi=r;}
Lce496c:;
eax=M32(ebp-0x10u,0);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto Lce49ab;}
Lce4974:;
edx=M32(ebp-0x18u,0);
x0=x2;
x0=S_mulss(x0,x4);
M16(edx-0x4u,0)=(u16)eax;
eax=M32(ebp+esi*4-0x90u,0);
esi=M32(ebp-0x4u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(edx,0)=eax;
M32(edx,4)=ecx;
M32(edx,8)=x0[0];
MV(edx,12)=x1;
edx=edx+0x20u;
M32(ebp-0x4u,0)=esi;
M32(ebp-0x18u,0)=edx;
goto Lce49ae;
Lce49a6:;
esi=M32(ebp-0x4u,0);
goto Lce49b1;
Lce49ab:;
esi=M32(ebp-0x4u,0);
Lce49ae:;
edx=M32(ebp-0x8u,0);
Lce49b1:;
eax=M32(ebp-0x20u,0);
ecx=M32(ebp-0x24u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lce48f7;}
Lce49bf:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce4a08;}
Lce49c3:;
esi=M32(ebp-0xcu,0);

Lce49d0:;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
eax=M32(ebp+edi*4-0x160u,0);
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp+edi*4-0x17cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp+eax*4-0x90u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x130u);
esp-=4;M32(esp,0)=eax;
CP(0xce49fe)g_esp=esp;eax=f_ce4a70(ecx,0);esp+=32;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lce49d0;}
Lce4a02:;
esi=M32(ebp-0x4u,0);
x7=(V){0,0,0,0};
Lce4a08:;
x4=v_d(M32(0x398fc00u,0));
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lce4750;}
Lce4a18:;
x0=MV(ebp-0x130u,0);
x0=S_cmpps(x0,x7,2);
edi=S_movmskps(x0);
edi=edi&0x7u;
esi=0;

Lce4a30:;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0xcu,0);
eax=esi;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
eax=eax^edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3fu;
eax=(ebp-0x130u);
esp-=4;M32(esp,0)=eax;
CP(0xce4a50)g_esp=esp;eax=f_ce4a70(ecx,0);esp+=32;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lce4a30;}
Lce4a56:;
ecx=M32(ebp-0x28u,0);
CP(0xce4a5e)g_esp=esp;eax=f_a8a310(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
}
u32 f_ce4a70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lce4a70:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x68u;
edx=M16(ebx,20);
eax=M32(ebx,24);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,0);
eax=eax+edx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=ecx;
edi=M32(esi+eax*4,20);
eax=M32(esi+eax*4,24);
M32(ebp-0xcu,0)=edi;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lce4e27;}
Lce4ab2:;
edx=eax;
ecx=0;
eax=M16(ebx,20);
edx=edx-edi;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx+0x3u;
edx=edx&0xfffffffcu;
M32(ebp-0x14u,0)=eax;
edx=edx+edi;
M32(ebp-0x4u,0)=ecx;
esi=M32(esi+eax,16);
eax=M32(ebp-0x8u,0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lce4af1;}
Lce4ad8:;
edx=edx-esi;
eax=0x1u;
ecx=edx;
edi=edi-edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(ebp-0xcu,0)=edi;
eax=M32(ebp-0x8u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebp-0x4u,0)=ecx;
Lce4af1:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce4c2d;}
Lce4afb:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lce4e27;}
Lce4b03:;
esi=edi;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(ebp-0xcu,0)=esi;

Lce4b10:;
eax=M32(ebp-0x10u,0);
{u32 a=ecx;u32 r=~a;ecx=r;}
edx=M32(ebp-0x14u,0);
eax=M32(eax,0);
edx=M32(eax+edx,56);
eax=M32(ebx,8);
edx=edx+esi;
M32(ebp-0x1cu,0)=edx;
x6=MV(eax,112);
eax=0;
x2=MV(edx,0);
x3=MV(edx,64);
x4=MV(edx,32);
x5=MV(edx,96);
x5=S_mulps(x5,x6);
M32(ebp-0x4u,0)=eax;
x2=S_mulps(x2,x6);
eax=M32(ebp-0x8u,0);
x4=S_mulps(x4,x6);
x3=S_mulps(x3,x6);
x1=x2;
x6=S_shufps(x6,x6,255);
x0=x4;
x4=S_unpckhps(x4,x5);
x0=S_unpcklps(x0,x5);
x1=S_unpcklps(x1,x3);
x7=x1;
x2=S_unpckhps(x2,x3);
x3=MV(edx,112);
x7=S_unpckhps(x7,x0);
x1=S_unpcklps(x1,x0);
x7=S_addps(x7,x1);
x2=S_unpcklps(x2,x4);
x4=MV(edx,48);
x0=x4;
x4=S_unpckhps(x4,x3);
x0=S_unpcklps(x0,x3);
x7=S_addps(x7,x2);
x2=MV(edx,80);
x7=S_addps(x7,x6);
x6=MV(edx,16);
x5=x6;
x6=S_unpckhps(x6,x2);
x5=S_unpcklps(x5,x2);
x1=x5;
x6=S_unpcklps(x6,x4);
x5=S_unpckhps(x5,x0);
x1=S_unpcklps(x1,x0);
x5=S_mulps(x5,x5);
x1=S_mulps(x1,x1);
x6=S_mulps(x6,x6);
x7=S_mulps(x7,x7);
x5=S_addps(x5,x1);
x5=S_addps(x5,x6);
x7=S_cmpps(x7,x5,1);
esi=S_movmskps(x7);
esi=esi&ecx;
ecx=(edi+4);
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lce4bd9;}
Lce4bcb:;
ecx=eax;
eax=0x1u;
ecx=ecx-edi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
esi=esi&eax;
Lce4bd9:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce4c0a;}
Lce4bdd:;

Lce4be0:;
ecx=esi;
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&esi;
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
esi=esi-ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=M32(eax+edx,28);
eax=eax^0x41000000u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,32);
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,0);
CP(0xce4c03)g_esp=esp;eax=f_ce01d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x1cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lce4be0;}
Lce4c0a:;
esi=M32(ebp-0xcu,0);
edi=M32(ebp-0x18u,0);
esi=esi-0xffffff80u;
ecx=M32(ebp-0x4u,0);
M32(ebp-0xcu,0)=esi;
{u32 a=edi,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lce4b10;}
Lce4c22:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=32;return eax;
Lce4c2d:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lce4e27;}
Lce4c35:;
edx=M32(ebp-0x4u,0);
ecx=edi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x1cu,0)=ecx;
Lce4c40:;
eax=M32(ebp-0x10u,0);
esi=M32(ebp-0x14u,0);
eax=M32(eax,0);
eax=M32(eax+esi,56);
esi=M32(ebx,12);
eax=eax+ecx;
ecx=M32(ebx,8);
M32(ebp-0x18u,0)=eax;
x5=MV(eax,0);
x0=MV(ecx,0);
x3=MV(eax,32);
x5=S_subps(x5,x0);
x2=MV(eax,64);
x3=S_subps(x3,x0);
x1=MV(eax,96);
x2=S_subps(x2,x0);
ecx=M32(ebp-0x8u,0);
x1=S_subps(x1,x0);
ecx=ecx-edi;
x6=x5;
x0=x3;
x6=S_unpcklps(x6,x2);
x0=S_unpcklps(x0,x1);
x7=x6;
x6=S_unpckhps(x6,x0);
x5=S_unpckhps(x5,x2);
x3=S_unpckhps(x3,x1);
x7=S_unpcklps(x7,x0);
MV(ebp-0x60u,0)=x6;
x5=S_unpcklps(x5,x3);
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lce4cb7;}
Lce4ca1:;
edx=0x1u;
eax=0x10u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax-edx;
edx=M32(ebp-0x4u,0);
edx=edx|eax;
eax=M32(ebp-0x18u,0);
Lce4cb7:;
x0=MV(eax,16);
x1=MV(eax,80);
x4=x0;
x3=MV(eax,48);
x2=MV(eax,112);
eax=M32(ebx,8);
edi=eax;
MV(ebp-0x30u,0)=x0;
x0=x3;
x0=S_unpcklps(x0,x2);
x4=S_unpcklps(x4,x1);
x6=x4;
x3=S_unpckhps(x3,x2);
x4=S_unpckhps(x4,x0);
x6=S_unpcklps(x6,x0);
x0=MV(ebp-0x30u,0);
x0=S_unpckhps(x0,x1);
x1=MV(eax,128);
x0=S_unpcklps(x0,x3);
x2=x1;
x2=S_shufps(x2,x1,0);
MV(ebp-0x30u,0)=x0;
x0=x1;
x0=S_shufps(x0,x1,255);
x2=S_mulps(x2,x7);
MV(ebp-0x50u,0)=x6;
x6=MV(ebp-0x60u,0);
MV(ebp-0x40u,0)=x4;
x4=S_mulps(x4,MV(ebp-0x40u,0));
x2=S_addps(x2,x0);
x0=x1;
x0=S_shufps(x0,x1,85);
x0=S_mulps(x0,x6);
x1=S_shufps(x1,x1,170);
x1=S_mulps(x1,x5);
x2=S_addps(x2,x0);
x0=MV(ebp-0x50u,0);
x0=S_mulps(x0,MV(ebp-0x50u,0));
x2=S_addps(x2,x1);
x4=S_addps(x4,x0);
x0=MV(ebp-0x30u,0);
x0=S_mulps(x0,MV(ebp-0x30u,0));
x2=S_mulps(x2,x2);
x4=S_addps(x4,x0);
x4=S_cmpps(x4,x2,2);
Lce4d55:;
ecx=esi;
x2=MV(0x399a9d0u,0);
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&esi;
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+eax;
x1=MV(edi+eax*8,0);
x3=x1;
x0=x1;
x3=S_shufps(x3,x1,0);
x2=S_orps(x2,x1);
x0=S_shufps(x0,x1,255);
x3=S_mulps(x3,x7);
x3=S_addps(x3,x0);
x0=x1;
x0=S_shufps(x0,x1,85);
x0=S_mulps(x0,x6);
x1=S_shufps(x1,x1,170);
x1=S_mulps(x1,x5);
x3=S_addps(x3,x0);
x0=x2;
x0=S_shufps(x0,x2,0);
x0=S_mulps(x0,MV(ebp-0x50u,0));
x3=S_addps(x3,x1);
x1=x2;
x1=S_shufps(x1,x2,85);
x1=S_mulps(x1,MV(ebp-0x40u,0));
x2=S_shufps(x2,x2,170);
x2=S_mulps(x2,MV(ebp-0x30u,0));
x1=S_addps(x1,x0);
x1=S_addps(x1,x2);
x3=S_cmpps(x3,x1,2);
x4=S_por(x4,x3);
{u32 b=ecx,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto Lce4d55;}
Lce4dca:;
edi=M32(ebp-0xcu,0);
esi=S_movmskps(x4);
esi=esi|edx;
{u32 b=0xfu,a=esi;u32 r=a^b;esi=r;fr=r;}
if(((i32)fr==0)){goto Lce4e0a;}
Lce4dd7:;
edi=M32(ebp-0x18u,0);

Lce4de0:;
ecx=esi;
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&esi;
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
esi=esi-ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=M32(eax+edi,28);
eax=eax^0x41000000u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,32);
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,0);
CP(0xce4e03)g_esp=esp;eax=f_ce01d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lce4de0;}
Lce4e07:;
edi=M32(ebp-0xcu,0);
Lce4e0a:;
ecx=M32(ebp-0x1cu,0);
edi=edi+0x4u;
edx=0;
M32(ebp-0xcu,0)=edi;
ecx=ecx-0xffffff80u;
M32(ebp-0x4u,0)=edx;
M32(ebp-0x1cu,0)=ecx;
{u32 a=edi,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lce4c40;}
Lce4e27:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=32;return eax;
}
u32 f_ce4e50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Lce4e50:;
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
M32(esi,0)=0x37d1098u;
if(((i8)fr==0)){goto Lce4e87;}
Lce4e77:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xce4e84)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lce4e87:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_ce4ea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lce4ea0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,300));
esp+=4;g_esp=esp;return eax;
}
u32 f_ce4eb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lce4eb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce4edd;}
Lce4ec3:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce4edd;}
Lce4eca:;
{u32 a=M32(eax,4),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce4edd;}
Lce4ed0:;
eax=M32(ebp,8);
M32(ecx,0)=eax;
Lce4ed5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
Lce4edd:;
esp-=4;M32(esp,0)=0x10u;
SG(ebx);CP(0xce4ee4)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce4f3c;}
Lce4eeb:;
ecx=M32(ebp,8);
edx=(eax+12);
M32(eax,4)=0x1u;
M32(eax,8)=0x1u;
M32(eax,0)=0x37d1060u;
M32(edx,0)=ecx;
esi=M32(edi,4);
M32(edi,0)=edx;
M32(edi,4)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce4ed5;}
Lce4f13:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lce4ed5;}
Lce4f1f:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xce4f25)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Lce4ed5;}
Lce4f2d:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xce4f34)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
Lce4f3c:;
ecx=(esp+12);
CP(0xce4f45)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
CP(0xce4f54)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xce4f54);
}
u32 f_ce4f60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Lce4f60:;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce4fa4;}
Lce4f69:;
M32(eax,0)=0xffffffffu;
esi=M32(ecx,4);
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce4fa4;}
Lce4f83:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lce4fa4;}
Lce4f8f:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xce4f95)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Lce4fa4;}
Lce4f9d:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xce4fa4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lce4fa4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_ce4fb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};
Lce4fb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
eax=M32(ebp,8);
x2=v_d(M32(0x398fe6cu,0));
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x8u,0)=0x3f800000u;
x0=v_d(M32(eax,0));
ecx=edx;
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(eax,4));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(eax,8));
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
M32(ebp-0xcu,0)=x0[0];
esp-=4;M32(esp,0)=eax;
CP(0xce4ff7)g_esp=esp;eax=f_deb860(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
x2=S_divss(x2,v_d(M32(ebp-0x18u,0)));
eax=esi;
x0=v_d(M32(ebp-0x24u,0));
x0=S_mulss(x0,x2);
M32(esi,0)=x0[0];
x0=v_d(M32(ebp-0x20u,0));
x0=S_mulss(x0,x2);
M32(esi,4)=x0[0];
x0=v_d(M32(ebp-0x1cu,0));
x0=S_mulss(x0,x2);
M32(esi,8)=x0[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_ce5030(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};double da=0,db=0;
Lce5030:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
x3=v_d(M32(0x398fe6cu,0));
esp=esp-0x34u;
x0=v_d(M32(0x398f77cu,0));
x4=x1;
esp-=4;M32(esp,0)=esi;
esi=ecx;
x2=v_d(M32(esi,60));
x2=S_subss(x2,x3);
x2=S_andps(x2,MV(0x399a940u,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
x0=v_d(M32(0x399a9d0u,0));
if((!(da>db))){goto Lce507b;}
Lce506c:;
x2=v_d(M32(esi,40));
x2=S_xorps(x2,x0);
x2=S_divss(x2,v_d(M32(esi,44)));
goto Lce5085;
Lce507b:;
x2=v_d(M32(esi,44));
x2=S_divss(x2,v_d(M32(esi,40)));
Lce5085:;
eax=(esp+8);
M32(esp,8)=x4[0];
esp-=4;M32(esp,0)=eax;
eax=(esp+44);
M32(esp,16)=0x0u;
x2=S_xorps(x2,x0);
M32(esp,24)=0x3f800000u;
esp-=4;M32(esp,0)=eax;
M32(esp,24)=x2[0];
CP(0xce50b3)g_esp=esp;eax=f_deb860(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
eax=(esp+8);
M32(esp,8)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(esp+28);
M32(esp,16)=x4[0];
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(esp,24)=x2[0];
M32(esp,28)=0x3f800000u;
CP(0xce50e0)g_esp=esp;eax=f_deb860(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
x0=x3;
x0=S_divss(x0,v_d(M32(esp,36)));
esi=M32(esp,0);esp+=4;
x3=S_divss(x3,v_d(M32(esp,48)));
x0=S_mulss(x0,v_d(M32(esp,24)));
x3=S_mulss(x3,v_d(M32(esp,36)));
x0=S_maxss(x0,x3);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
}
u32 f_ce5110(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lce5110:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cec874u;
esp-=4;M32(esp,0)=0x37d0a78u;
SG(edi);CP(0xce5128)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_ce5130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lce5130:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cff048u;
esp-=4;M32(esp,0)=0x37d0a8cu;
SG(edi);CP(0xce5148)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_ce5150(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lce5150:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cec878u;
esp-=4;M32(esp,0)=0x37d0a1cu;
SG(edi);CP(0xce5168)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_ce5170(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lce5170:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cec87cu;
esp-=4;M32(esp,0)=0x37d0a48u;
SG(edi);CP(0xce5188)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_ce5190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lce5190:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cec880u;
esp-=4;M32(esp,0)=0x37d09e4u;
SG(edi);CP(0xce51a8)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_ce51b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lce51b0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cec884u;
esp-=4;M32(esp,0)=0x37d0a00u;
SG(edi);CP(0xce51c8)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_ce51d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lce51d0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cec888u;
esp-=4;M32(esp,0)=0x37d099cu;
SG(edi);CP(0xce51e8)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_ce51f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lce51f0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cec868u;
esp-=4;M32(esp,0)=0x37d09b8u;
SG(edi);CP(0xce5208)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_ce5210(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lce5210:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cec86cu;
esp-=4;M32(esp,0)=0x37d0950u;
SG(edi);CP(0xce5228)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_ce5230(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lce5230:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cec870u;
esp-=4;M32(esp,0)=0x37d0974u;
SG(edi);CP(0xce5248)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_ce5270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Lce5270:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=ebx;
eax=M32(ebx,20);
esi=M32(ebx,16);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lce52ed;}
Lce529d:;
ebx=eax;

Lce52a0:;
eax=M32(esi,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce52e3;}
Lce52a7:;
M32(eax,0)=0xffffffffu;
edi=M32(esi,24);
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce52e3;}
Lce52c2:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lce52e3;}
Lce52cc:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xce52d2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lce52e3;}
Lce52dc:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xce52e3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lce52e3:;
esi=esi+0x1cu;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce52a0;}
Lce52ea:;
ebx=M32(ebp-0x14u,0);
Lce52ed:;
edi=M32(ebx,20);
esi=M32(ebx,16);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lce5305;}
Lce52f7:;
ecx=esi;
CP(0xce52fe)g_esp=esp;eax=f_ce5a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x1cu;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce52f7;}
Lce5305:;
eax=M32(ebx,16);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(ebx,20)=eax;
M32(ebx,4)=0x0u;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_ce5330(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lce5330:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27351e5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x38u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=ecx;
edx=M32(eax,0);
eax=M32(0x40c2e60u,0);
M32(ebp-0x18u,0)=edx;
esi=M32(edx,180);
M32(ebp-0x1cu,0)=esi;
M32(edx,180)=eax;
M32(ebp-0x28u,0)=esi;
edi=(ecx+16);
M32(ebp-0x4u,0)=0x0u;
eax=M32(edi,0);
esi=esi|0xffffffffu;
ecx=M32(edi,4);
ecx=ecx-eax;
M32(ebp-0x20u,0)=eax;
eax=0x92492493u;
M32(ebp-0x10u,0)=edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
M32(ebp-0x24u,0)=eax;
if(((i32)fr==0)){goto Lce53f5;}
Lce53a4:;
edi=M32(ebp-0x20u,0);
edx=M32(ebp,16);
edi=edi+0x14u;
eax=0;

Lce53b0:;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce53bb;}
Lce53b6:;
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lce53cd;}
Lce53bb:;
ecx=M32(edi-0xcu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce53c7;}
Lce53c2:;
{u32 a=M32(ecx,52),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lce5433;}
Lce53c7:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=eax;}
Lce53cd:;
{u32 a=eax;u32 r=a+1;eax=r;}
edi=edi+0x1cu;
{u32 a=eax,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lce53b0;}
Lce53d6:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Lce53f2;}
Lce53da:;
ecx=M32(ebp-0x20u,0);
eax=(esi*8);
eax=eax-esi;
eax=(ecx+eax*4);
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
CP(0xce53f2)g_esp=esp;eax=f_ce5590(ecx,0);esp+=8;
Lce53f2:;
edi=M32(ebp-0x10u,0);
Lce53f5:;
edx=M32(ebp-0x14u,0);
eax=M32(edx,0);
ecx=M8(eax*4+0x298b740u,0);
ecx=ecx*M32(ebp,16);
eax=M32(edx,4);
ecx=ecx*M32(ebp,16);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax+ecx;
{u32 a=eax,b=M32(edx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lce5467;}
Lce5417:;
eax=M32(ebp,8);
x0=(V){0,0,0,0};
M64(eax,0)=v_lo64(x0);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
goto Lce5571;
Lce5433:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
SG(ebx);CP(0xce543b)g_esp=esp;eax=f_ce4eb0(ecx,edx);esp+=8;
ecx=M32(ebp,8);
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce5456;}
Lce5452:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lce5456:;
eax=M32(edi,0);
M32(ecx,0)=eax;
eax=M32(edi,4);
M32(ecx,4)=eax;
eax=ecx;
goto Lce5571;
Lce5467:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce555b;}
Lce5470:;
edi=M32(edi,4);
eax=0x92492493u;
ecx=edi;
M32(ebp-0x2cu,0)=0x0u;
ecx=ecx-M32(edx,16);
x0=(V){0,0,0,0};
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M64(ebp-0x34u,0)=v_lo64(x0);
MV(ebp-0x44u,0)=x0;
MV(ebp-0x44u,0)=x0;
M32(ebp-0x34u,0)=0x0u;
edx=edx+ecx;
M32(ebp-0x30u,0)=0x0u;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
M32(ebp-0x2cu,0)=0x0u;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
eax=M32(ebp-0x10u,0);
M8(ebp-0x4u,0)=0x1u;
{u32 a=edi,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lce54da;}
Lce54c3:;
eax=(ebp-0x44u);
edx=edi;
esp-=4;M32(esp,0)=eax;
CP(0xce54ce)g_esp=esp;eax=f_cefe50(0,edx);esp+=4;
eax=M32(ebp-0x10u,0);
esp=esp+0x4u;
{u32 t=(eax+4),b=0x1cu;M32(t,0)=(u32)(M32(t,0)+b);}
goto Lce54e6;
Lce54da:;
ecx=(ebp-0x44u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
ecx=eax;
CP(0xce54e6)g_esp=esp;eax=f_cefee0(ecx,0);esp+=12;edx=RG(edx);
Lce54e6:;
M8(ebp-0x4u,0)=0x0u;
edi=edi|0xffffffffu;
ecx=M32(ebp-0x2cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce5512;}
Lce54f4:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lce5512;}
Lce54fd:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xce5501)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x2cu,0);
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lce5512;}
Lce550d:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xce5512)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lce5512:;
ecx=M32(ebp-0x38u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce5537;}
Lce5519:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lce5537;}
Lce5522:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xce5526)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x38u,0);
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lce5537;}
Lce5532:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xce5537)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lce5537:;
ecx=M32(ebp-0x40u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce555b;}
Lce553e:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lce555b;}
Lce5547:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xce554b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x40u,0);
{u32 b=edi,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Lce555b;}
Lce5556:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xce555b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lce555b:;
edx=M32(ebp,16);
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esi=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xce556f)g_esp=esp;eax=f_ce5650(ecx,edx);esp+=20;
eax=esi;
Lce5571:;
edx=M32(ebp-0x18u,0);
edi=M32(ebp-0x1cu,0);
ecx=M32(ebp-0xcu,0);
M32(edx,180)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_ce5590(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Lce5590:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
ecx=M32(edi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce563b;}
Lce55aa:;
{u32 t=M32(ecx,68);esp-=4;M32(esp,0)=t;}
edx=M32(ecx,48);
{u32 t=M32(ecx,64);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,56);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,52);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,44);
CP(0xce55c4)g_esp=esp;eax=f_bd6490(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=(esi+4),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
esp=esp+0x14u;
esi=M32(edi,12);
ebx=ebx|0xffffffffu;
M32(edi,8)=0x0u;
M32(edi,12)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce5601;}
Lce55e2:;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lce5601;}
Lce55eb:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xce55f1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=ebx;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lce5601;}
Lce55fa:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xce5601)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lce5601:;
esi=M32(edi,4);
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce5633;}
Lce5615:;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lce5633;}
Lce561e:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xce5624)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto Lce5633;}
Lce562c:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xce5633)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lce5633:;
ecx=(edi+20);
CP(0xce563b)g_esp=esp;eax=f_ce4f60(ecx,edx);esp+=4;
Lce563b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
static u32 b_ce5650(u32 ecx,u32 edx,u32 entry){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
switch(entry){case 0:break;case 0xce5a08:ebp=RG(ebp);goto Lce5a08;}
Lce5650:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2735235u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x5cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
M32(ebp-0x10u,0)=esp;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M8(ebp-0x4u,0)=0x2u;
M32(ebp-0x50u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0xfu;
M8(ebp-0x50u,0)=0x0u;
SG(ebx);CP(0xce56bd)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37d0930u,0);
ecx=eax;
M32(ebp-0x40u,0)=0x1eu;
M32(ebp-0x3cu,0)=0x1fu;
esp=esp+0x4u;
MV(ecx,0)=x0;
x0=v_q(M64(0x37d0940u,0));
M64(ecx,16)=v_lo64(x0);
eax=M32(0x37d0948u,0);
M32(ecx,24)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x37d094cu,0));
M16(ecx,28)=(u16)eax;
M8(ecx,30)=0x0u;
M32(ebp-0x50u,0)=ecx;
ecx=M32(ebp,12);
M8(ebp-0x4u,0)=0x4u;
eax=M32(ecx,0);
edx=M32(eax,108);
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,20);
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0xce5729)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebp-0x20u,0);
edi=M32(ebp-0x1cu,0);
M8(ebp-0x4u,0)=0x2u;
eax=M32(ebp-0x3cu,0);
M32(ebp-0x18u,0)=esi;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x28u,0)=esi;
M32(ebp-0x24u,0)=edi;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lce577d;}
Lce5752:;
ecx=M32(ebp-0x50u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lce5770;}
Lce575f:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lce5a46;}
Lce5770:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0xce577a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lce577d:;
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x54u,0)=0xfu;
M8(ebp-0x68u,0)=0x0u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce57ac;}
Lce57a8:;
{u32 a=AADD32((edi+4),1);u32 r=a+1;(void)r;}
Lce57ac:;
M32(ebp-0x4cu,0)=esi;
M32(ebp-0x48u,0)=edi;
M8(ebp-0x4u,0)=0x7u;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0x1u;
M32(ebp-0x3cu,0)=0x0u;
SG(ebx);SG(edi);CP(0xce57d0)g_esp=esp;eax=f_bceb70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lce57ec;}
Lce57d4:;
{u32 a=M32(esi,44),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1u;
ecx=0x6u;
if((fa==fb)){eax=ecx;}
eax=eax*M32(esi,68);
M32(ebp-0x40u,0)=eax;
Lce57ec:;
ecx=M32(ebp,12);
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4cu);
M8(ebp-0x4u,0)=0x8u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
CP(0xce5808)g_esp=esp;eax=f_bcf740(ecx,edx);esp+=24;
esi=esi|0xffffffffu;
ecx=M32(eax,4);
edx=M32(eax,0);
M32(ebp,20)=ecx;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(ebp-0x2cu,0)=ecx;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x30u,0)=edx;
M32(ebp,12)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce5851;}
Lce5833:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lce5851;}
Lce583c:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xce5840)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,12);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lce5851;}
Lce584c:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xce5851)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lce5851:;
ecx=M32(ebp-0x48u,0);
M32(ebp,12)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce5879;}
Lce585b:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lce5879;}
Lce5864:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xce5868)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,12);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lce5879;}
Lce5874:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xce5879)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lce5879:;
M8(ebp-0x4u,0)=0x2u;
eax=M32(ebp-0x54u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lce58b0;}
Lce5885:;
ecx=M32(ebp-0x68u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lce58a3;}
Lce5892:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lce5a4b;}
Lce58a3:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0xce58ad)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lce58b0:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce58d8;}
Lce58b7:;
{u32 t=M32(eax,68);esp-=4;M32(esp,0)=t;}
edx=M32(eax,48);
{u32 t=M32(eax,64);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,44);
{u32 t=M32(eax,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,56);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,52);esp-=4;M32(esp,0)=t;}
CP(0xce58d1)g_esp=esp;eax=f_bd6490(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
ecx=eax;
goto Lce58da;
Lce58d8:;
ecx=0;
Lce58da:;
edx=M32(ebp-0x14u,0);
eax=M32(ebp,16);
{u32 t=(edx+4),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(eax*8);
M32(ebp-0x4u,0)=0x1u;
ecx=ecx-eax;
eax=M32(edx,16);
edx=(eax+ecx*4);
eax=M32(ebp,20);
M32(ebp,12)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce5907;}
Lce5903:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lce5907:;
ecx=M32(ebp-0x1cu,0);
M32(edx,0)=ecx;
ecx=M32(edx,4);
M32(ebp-0x1cu,0)=ecx;
M32(edx,4)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce593a;}
Lce5919:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lce593a;}
Lce5922:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xce5926)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x1cu,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lce5937;}
Lce5932:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xce5937)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lce5937:;
edx=M32(ebp,12);
Lce593a:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce5942;}
Lce593e:;
{u32 a=AADD32((edi+4),1);u32 r=a+1;(void)r;}
Lce5942:;
ecx=M32(edx,12);
eax=M32(ebp-0x18u,0);
M32(edx,8)=eax;
M32(ebp-0x1cu,0)=ecx;
M32(edx,12)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce5976;}
Lce5955:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lce5976;}
Lce595e:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xce5962)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x1cu,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lce5973;}
Lce596e:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xce5973)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lce5973:;
edx=M32(ebp,12);
Lce5976:;
eax=M32(ebp-0x14u,0);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
M32(edx,16)=eax;
eax=(edx+20);
ecx=eax;
M32(ebp,12)=eax;
SG(ebx);CP(0xce598f)g_esp=esp;eax=f_ce4eb0(ecx,edx);esp+=8;
ecx=M32(ebp,8);
edx=M32(ebp,12);
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(edx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce59ad;}
Lce59a9:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lce59ad:;
eax=M32(edx,0);
M32(ecx,0)=eax;
eax=M32(edx,4);
M32(ecx,4)=eax;
ecx=M32(ebp,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce59dc;}
Lce59be:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lce59dc;}
Lce59c7:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xce59cb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,20);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lce59dc;}
Lce59d7:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xce59dc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lce59dc:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce5a30;}
Lce59e0:;
goto Lce5a12;
Lce5a08:;
edi=M32(ebp-0x24u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce5a30;}
Lce5a0f:;
esi=esi|0xffffffffu;
Lce5a12:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lce5a30;}
Lce5a1b:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xce5a21)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto Lce5a30;}
Lce5a29:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xce5a30)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lce5a30:;
ecx=M32(ebp-0xcu,0);
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
Lce5a46:;
SG(ebx);SG(edi);CP(0xce5a4b)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xce5a4b);
Lce5a4b:;
SG(ebx);SG(edi);CP(0xce5a50)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xce5a50);
}
static const u32 e_ce5650[]={0xce5a08,0};
u32 f_ce5650(u32 ecx,u32 edx){return eh_run(b_ce5650,e_ce5650,0,ecx,edx);}
u32 f_ce59e2(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
Lce59e2:;
ecx=M32(ebp-0x14u,0);
x0=(V){0,0,0,0};
eax=M32(ecx,4);
M32(ecx,8)=eax;
eax=M32(ebp,8);
M64(eax,0)=v_lo64(x0);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
eax=0xce5a08u;
esp+=4;g_esp=esp;return eax;
}
u32 f_ce5a60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Lce5a60:;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
esi=M32(ebx,24);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce5a8e;}
Lce5a6f:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lce5a8e;}
Lce5a78:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xce5a7e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lce5a8e;}
Lce5a87:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xce5a8e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lce5a8e:;
esi=M32(ebx,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce5ab4;}
Lce5a95:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lce5ab4;}
Lce5a9e:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xce5aa4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lce5ab4;}
Lce5aad:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xce5ab4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lce5ab4:;
esi=M32(ebx,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce5adc;}
Lce5abb:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lce5adc;}
Lce5ac4:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xce5aca)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Lce5adc;}
Lce5ad2:;
eax=M32(esi,0);
ecx=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
{u32 t=M32(eax,4);g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}SG(ecx);SG(edx);return eax;
Lce5adc:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_ce5ae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lce5ae0:;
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
esp-=4;M32(esp,0)=0x2735294u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x4d0u;
eax=M32(ebx,12);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x18u,0)=edx;
esp-=4;M32(esp,0)=edi;
esi=M32(eax,4);
edi=ecx;
esi=esi-M32(eax,0);
eax=0x92492493u;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebp-0x54u,0)=edi;
edx=edx+esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto Lce5f93;}
Lce5b3d:;
esi=M32(ebx,24);
ecx=(ebp-0x78u);
eax=M8(esi,16);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xce5b52)g_esp=esp;eax=f_79f9a0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x88u);
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
CP(0xce5b6a)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x440u;
M8(ebp-0x4u,0)=0x1u;
eax=(ebp-0x4d0u);
x0=(V){0,0,0,0};
M32(ebp-0x90u,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
MV(ebp-0x4e0u,0)=x0;
M32(ebp-0x8cu,0)=0x0u;
CP(0xce5b9f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,28));
esp=esp+0xcu;
eax=M32(ebx,20);
M8(ebp-0x34u,0)=(u8)ecx;
ecx=(ebp-0x24u);
M32(ebp-0x4d4u,0)=eax;
eax=M32(edi,0);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x30u);
M32(ebp-0x44u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x3cu);
M32(ebp-0x48u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
M8(ebp-0x12u,0)=0x1u;
M16(ebp-0x24u,0)=0x102u;
M8(ebp-0x22u,0)=0x0u;
M32(ebp-0x2cu,0)=0x1000100u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x28u,0)=0x0u;
M16(ebp-0x3cu,0)=0x1u;
M32(ebp-0x38u,0)=0x0u;
M8(ebp-0x33u,0)=0x0u;
{u32 t=M32(eax,88);CP(0xce5c03)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebx,12);
edx=M32(eax,0);
ecx=M32(eax,4);
eax=0x92492493u;
ecx=ecx-edx;
M32(ebp-0x50u,0)=edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
ecx=M32(edi,4);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=M32(ecx,0);
esi=esi+edx;
M32(ebp-0x20u,0)=esi;
eax=M32(eax,68);
{u32 t=eax;CP(0xce5c30)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x18u,0);
edx=(edx&0xffffff00u)|(u8)(M8(eax,20));
M8(ebp-0x11u,0)=(u8)edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce5c47;}
Lce5c3d:;
eax=M32(ecx,108);
{u32 t=(ecx+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)|b);}
M32(ecx,112)=eax;
Lce5c47:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lce5c53;}
Lce5c4b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce5d6f;}
Lce5c53:;
ecx=M32(g_fs,44);
eax=M32(0x42bc468u,0);
ecx=M32(ecx,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lce5fa6;}
Lce5c6d:;
{u32 t=M32(0x42bc474u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x40u);
{u32 t=M32(0x42bc470u,0);esp-=4;M32(esp,0)=t;}
CP(0xce5c81)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0x4u,0)=0x3u;
if((fa==fb)){goto Lce5c92;}
Lce5c8b:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,48);CP(0xce5c92)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lce5c92:;
ecx=0;
M32(ebp-0x4cu,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce5d13;}
Lce5c9b:;

Lce5ca0:;
edx=M32(ebp-0x50u,0);
eax=(ecx*8);
eax=eax-ecx;
M32(ebp-0x1cu,0)=0x1u;
esi=(ecx+1);
edi=(edx+eax*4);
{u32 a=esi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lce5cea;}
Lce5cbe:;
eax=M32(edi,4);
edx=(edi+36);
Lce5cc4:;
{u32 a=M32(edx-0x4u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce5cea;}
Lce5cc9:;
eax=M32(edx,0);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce5cea;}
Lce5cd0:;
eax=M32(edx-0x8u,0);
ecx=M32(edi,0);
eax=M32(eax,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce5cea;}
Lce5cdb:;
{u32 t=(ebp-0x1cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(edi,4);
edx=edx+0x1cu;
{u32 a=esi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lce5cc4;}
Lce5cea:;
ecx=M32(edi,0);
edx=(ebp-0x4e0u);
esi=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
edi=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,4);CP(0xce5d04)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x4cu,0);
ecx=ecx+esi;
esi=M32(ebp-0x20u,0);
M32(ebp-0x4cu,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lce5ca0;}
Lce5d13:;
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lce5d20;}
Lce5d19:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,60);CP(0xce5d20)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lce5d20:;
M8(ebp-0x4u,0)=0x4u;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xce5d35)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
eax=M32(ebp-0x18u,0);
esp=esp+0x10u;
M8(ebp-0x4u,0)=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce5d6f;}
Lce5d43:;
ecx=eax;
SG(edi);CP(0xce5d4a)g_esp=esp;eax=f_c865d0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x18u,0);
eax=M32(edi,0);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=0x9u;
{u32 t=M32(eax,40);CP(0xce5d59)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x18u,0);
ecx=M32(eax,120);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce5d6f;}
Lce5d63:;
eax=M32(edi,0);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x2u;
ecx=edi;
{u32 t=M32(eax,80);CP(0xce5d6f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lce5d6f:;
ecx=0;
M32(ebp-0x1cu,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce5e73;}
Lce5d7c:;

Lce5d80:;
edx=M32(ebp-0x50u,0);
eax=(ecx*8);
eax=eax-ecx;
esi=(edx+eax*4);
eax=M32(esi,4);
{u32 a=M32(ebp-0x48u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lce5e0a;}
Lce5d97:;
{u8 a=M8(eax,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x48u,0)=eax;
ecx=(ecx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
M8(ebp-0x11u,0)=(u8)ecx;
{u8 a=M8(ebp-0x12u,0),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lce5dec;}
Lce5da9:;
eax=M32(edi,0);
M8(ebp-0x3cu,0)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,28));
M8(ebp-0x34u,0)=(u8)ecx;
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x30u);
M32(ebp-0x2cu,0)=0x1000100u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x3cu);
M32(ebp-0x30u,0)=0xfu;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
M8(ebp-0x28u,0)=0x0u;
M8(ebp-0x3bu,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M8(ebp-0x33u,0)=0x0u;
{u32 t=M32(eax,88);CP(0xce5de6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
M8(ebp-0x12u,0)=(u8)eax;
Lce5dec:;
eax=M32(edi,0);
ecx=edi;
edx=M32(eax,36);
eax=M32(esi,4);
{u32 t=M32(eax,36);esp-=4;M32(esp,0)=t;}
{u32 t=edx;CP(0xce5dfb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esi,4);
esp-=4;M32(esp,0)=edi;
CP(0xce5e04)g_esp=esp;eax=f_cdf4f0(ecx,0);esp+=8;edx=RG(edx);
{u32 t=(ebp-0x44u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(ebp-0x1cu,0);
Lce5e0a:;
edi=(ecx+1);
edx=0x1u;
M32(ebp-0x18u,0)=edx;
{u32 a=edi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lce5e4a;}
Lce5e1a:;
ecx=M32(esi,4);
eax=(esi+36);
Lce5e20:;
{u32 a=M32(eax-0x4u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce5e4a;}
Lce5e25:;
ecx=M32(eax,0);
{u32 a=ecx,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce5e4a;}
Lce5e2c:;
ecx=M32(eax-0x8u,0);
edx=M32(esi,0);
ecx=M32(ecx,0);
{u32 a=ecx,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x18u,0);
if((fa!=fb)){goto Lce5e4a;}
Lce5e3a:;
ecx=M32(esi,4);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x18u,0)=edx;
eax=eax+0x1cu;
{u32 a=edi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lce5e20;}
Lce5e4a:;
ecx=M32(esi,0);
edi=(ebp-0x4e0u);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,8);CP(0xce5e61)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x1cu,0);
ecx=ecx+M32(ebp-0x18u,0);
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lce5d80;}
Lce5e73:;
eax=M32(g_fs,44);
esi=M32(eax,0);
eax=M32(0x42bc478u,0);
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lce5ff9;}
Lce5e8c:;
edi=M32(ebp-0x44u,0);
eax=0xaaaaaaabu;
{u64 r=(u64)eax*M32(ebp-0x8cu,0);eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x90u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x37d0b8cu;
{u32 t=M32(0x42bc484u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x42bc480u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xce5eba)g_esp=esp;eax=f_b55970(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(0x42bc488u,0);
esp=esp+0x18u;
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lce6044;}
Lce5ece:;
eax=0xaaaaaaabu;
{u64 r=(u64)eax*M32(ebp-0x8cu,0);eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x90u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x37d0b8cu;
{u32 t=M32(0x42bc494u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x42bc490u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xce5ef9)g_esp=esp;eax=f_b55970(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebx,32);
esp=esp+0x18u;
eax=M32(ebp-0x4e0u,0);
{u32 t=(ecx),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(ebp-0x4d0u);
{u32 t=(ecx+4),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+0x10u;
esp-=4;M32(esp,0)=eax;
CP(0xce5f19)g_esp=esp;eax=f_c12bb0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebx,16);
eax=(ebp-0x4d0u);
esp-=4;M32(esp,0)=eax;
{u32 t=(ecx),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+0x4u;
CP(0xce5f2d)g_esp=esp;eax=f_c12bb0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x7u;
{u32 t=M32(ebp-0x7cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x80u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x84u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x88u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xce5f48)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x10u;
M32(ebp-0x4u,0)=0x8u;
{u8 a=M8(ebp-0x60u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
{u32 t=M32(ebp-0x64u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
if((fa==fb)){goto Lce5f85;}
Lce5f5e:;
{u32 t=M32(ebp-0x6cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x70u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x74u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x78u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xce5f6f)g_esp=esp;eax=f_b690a0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lce5f85:;
{u32 t=M32(ebp-0x74u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x78u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xce5f90)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x10u;
Lce5f93:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lce5fa6:;
esp-=4;M32(esp,0)=0x42bc468u;
CP(0xce5fb0)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc468u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce5c6d;}
Lce5fc0:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37c61e4u;
esp-=4;M32(esp,0)=0x377faf0u;
M8(ebp-0x4u,0)=0x2u;
CP(0xce5fd5)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bc470u,0)=eax;
M32(0x42bc474u,0)=edx;
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=0x42bc468u;
CP(0xce5ff1)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lce5c6d;
Lce5ff9:;
esp-=4;M32(esp,0)=0x42bc478u;
CP(0xce6003)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc478u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce5e8c;}
Lce6013:;
edx=0;
M8(ebp-0x4u,0)=0x5u;
ecx=0x377faf0u;
SG(ebx);CP(0xce6023)g_esp=esp;eax=f_b80690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42bc478u;
M32(0x42bc480u,0)=eax;
M32(0x42bc484u,0)=edx;
M8(ebp-0x4u,0)=0x1u;
CP(0xce603c)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lce5e8c;
Lce6044:;
esp-=4;M32(esp,0)=0x42bc488u;
CP(0xce604e)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc488u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce5ece;}
Lce605e:;
edx=0x1u;
M8(ebp-0x4u,0)=0x6u;
ecx=0x376a06cu;
SG(ebx);CP(0xce6071)g_esp=esp;eax=f_b80690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42bc488u;
M32(0x42bc490u,0)=eax;
M32(0x42bc494u,0)=edx;
M8(ebp-0x4u,0)=0x1u;
CP(0xce608a)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lce5ece;
}
u32 f_ce60a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lce60a0:;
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
esp-=4;M32(esp,0)=0x27352e4u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x4d0u;
eax=M32(ebx,12);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x18u,0)=edx;
esp-=4;M32(esp,0)=edi;
esi=M32(eax,4);
edi=ecx;
esi=esi-M32(eax,0);
eax=0x92492493u;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebp-0x54u,0)=edi;
edx=edx+esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto Lce6561;}
Lce60fd:;
esi=M32(ebx,24);
ecx=(ebp-0x78u);
eax=M8(esi,16);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xce6112)g_esp=esp;eax=f_79f9a0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x88u);
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
CP(0xce612a)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x440u;
M8(ebp-0x4u,0)=0x1u;
eax=(ebp-0x4d0u);
x0=(V){0,0,0,0};
M32(ebp-0x90u,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
MV(ebp-0x4e0u,0)=x0;
M32(ebp-0x8cu,0)=0x0u;
CP(0xce615f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebx,20);
ecx=(ebp-0x3cu);
M32(ebp-0x4d4u,0)=eax;
esp=esp+0xcu;
eax=M32(edi,0);
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
M8(ebp-0x12u,0)=0x1u;
edx=M32(eax,88);
eax=M32(ebx,8);
M16(ebp-0x24u,0)=0x102u;
M8(ebp-0x22u,0)=0x0u;
M32(ebp-0x2cu,0)=0x1000100u;
eax=(eax&0xffffff00u)|(u8)(M8(eax,17));
M8(ebp-0x34u,0)=(u8)eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
M32(ebp-0x30u,0)=0xfu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
M8(ebp-0x28u,0)=0x0u;
M16(ebp-0x3cu,0)=0x1u;
M32(ebp-0x38u,0)=0x0u;
M8(ebp-0x33u,0)=0x0u;
{u32 t=edx;CP(0xce61c8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebx,12);
edx=M32(eax,0);
ecx=M32(eax,4);
eax=0x92492493u;
ecx=ecx-edx;
M32(ebp-0x50u,0)=edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
ecx=M32(edi,4);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=M32(ecx,0);
esi=esi+edx;
M32(ebp-0x20u,0)=esi;
eax=M32(eax,68);
{u32 t=eax;CP(0xce61f5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x18u,0);
edx=(edx&0xffffff00u)|(u8)(M8(eax,20));
M8(ebp-0x11u,0)=(u8)edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce620c;}
Lce6202:;
eax=M32(ecx,108);
{u32 t=(ecx+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)|b);}
M32(ecx,112)=eax;
Lce620c:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lce6218;}
Lce6210:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce632f;}
Lce6218:;
ecx=M32(g_fs,44);
eax=M32(0x42bc498u,0);
ecx=M32(ecx,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lce6574;}
Lce6232:;
{u32 t=M32(0x42bc4a4u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x40u);
{u32 t=M32(0x42bc4a0u,0);esp-=4;M32(esp,0)=t;}
CP(0xce6246)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0x4u,0)=0x3u;
if((fa==fb)){goto Lce6257;}
Lce6250:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,48);CP(0xce6257)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lce6257:;
ecx=0;
M32(ebp-0x4cu,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce62d3;}
Lce6260:;
edx=M32(ebp-0x50u,0);
eax=(ecx*8);
eax=eax-ecx;
M32(ebp-0x1cu,0)=0x1u;
esi=(ecx+1);
edi=(edx+eax*4);
{u32 a=esi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lce62aa;}
Lce627e:;
eax=M32(edi,4);
edx=(edi+36);
Lce6284:;
{u32 a=M32(edx-0x4u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce62aa;}
Lce6289:;
eax=M32(edx,0);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce62aa;}
Lce6290:;
eax=M32(edx-0x8u,0);
ecx=M32(edi,0);
eax=M32(eax,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce62aa;}
Lce629b:;
{u32 t=(ebp-0x1cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(edi,4);
edx=edx+0x1cu;
{u32 a=esi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lce6284;}
Lce62aa:;
ecx=M32(edi,0);
edx=(ebp-0x4e0u);
esi=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
edi=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,12);CP(0xce62c4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x4cu,0);
ecx=ecx+esi;
esi=M32(ebp-0x20u,0);
M32(ebp-0x4cu,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lce6260;}
Lce62d3:;
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lce62e0;}
Lce62d9:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,60);CP(0xce62e0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lce62e0:;
M8(ebp-0x4u,0)=0x4u;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xce62f5)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
eax=M32(ebp-0x18u,0);
esp=esp+0x10u;
M8(ebp-0x4u,0)=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce632f;}
Lce6303:;
ecx=eax;
SG(edi);CP(0xce630a)g_esp=esp;eax=f_c865d0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x18u,0);
eax=M32(edi,0);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=0x9u;
{u32 t=M32(eax,40);CP(0xce6319)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x18u,0);
ecx=M32(eax,120);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce632f;}
Lce6323:;
eax=M32(edi,0);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x2u;
ecx=edi;
{u32 t=M32(eax,80);CP(0xce632f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lce632f:;
ecx=0;
M32(ebp-0x1cu,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce6438;}
Lce633c:;

Lce6340:;
edx=M32(ebp-0x50u,0);
eax=(ecx*8);
eax=eax-ecx;
esi=(edx+eax*4);
eax=M32(esi,4);
{u32 a=M32(ebp-0x48u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lce63cf;}
Lce6357:;
{u8 a=M8(eax,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x48u,0)=eax;
ecx=(ecx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
M8(ebp-0x11u,0)=(u8)ecx;
{u8 a=M8(ebp-0x12u,0),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lce63b1;}
Lce6369:;
eax=M32(edi,0);
M8(ebp-0x3cu,0)=(u8)ecx;
ecx=edi;
M32(ebp-0x2cu,0)=0x1000100u;
M32(ebp-0x30u,0)=0xfu;
edx=M32(eax,88);
eax=M32(ebx,8);
M8(ebp-0x28u,0)=0x0u;
M8(ebp-0x3bu,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(M8(eax,17));
M8(ebp-0x34u,0)=(u8)eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
M8(ebp-0x33u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0xce63ab)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
M8(ebp-0x12u,0)=(u8)eax;
Lce63b1:;
eax=M32(edi,0);
ecx=edi;
edx=M32(eax,36);
eax=M32(esi,4);
{u32 t=M32(eax,36);esp-=4;M32(esp,0)=t;}
{u32 t=edx;CP(0xce63c0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esi,4);
esp-=4;M32(esp,0)=edi;
CP(0xce63c9)g_esp=esp;eax=f_cdf4f0(ecx,0);esp+=8;edx=RG(edx);
{u32 t=(ebp-0x44u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(ebp-0x1cu,0);
Lce63cf:;
edi=(ecx+1);
edx=0x1u;
M32(ebp-0x18u,0)=edx;
{u32 a=edi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lce640f;}
Lce63df:;
ecx=M32(esi,4);
eax=(esi+36);
Lce63e5:;
{u32 a=M32(eax-0x4u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce640f;}
Lce63ea:;
ecx=M32(eax,0);
{u32 a=ecx,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce640f;}
Lce63f1:;
ecx=M32(eax-0x8u,0);
edx=M32(esi,0);
ecx=M32(ecx,0);
{u32 a=ecx,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x18u,0);
if((fa!=fb)){goto Lce640f;}
Lce63ff:;
ecx=M32(esi,4);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x18u,0)=edx;
eax=eax+0x1cu;
{u32 a=edi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lce63e5;}
Lce640f:;
ecx=M32(esi,0);
edi=(ebp-0x4e0u);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,16);CP(0xce6426)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x1cu,0);
ecx=ecx+M32(ebp-0x18u,0);
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lce6340;}
Lce6438:;
eax=M32(g_fs,44);
esi=M32(eax,0);
eax=M32(0x42bc4a8u,0);
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lce65c7;}
Lce6451:;
edi=M32(ebp-0x44u,0);
eax=0xaaaaaaabu;
{u64 r=(u64)eax*M32(ebp-0x8cu,0);eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x90u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x37d0b8cu;
{u32 t=M32(0x42bc4b4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x42bc4b0u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xce647f)g_esp=esp;eax=f_b55970(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(0x42bc4b8u,0);
esp=esp+0x18u;
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lce6612;}
Lce6493:;
eax=0xaaaaaaabu;
{u64 r=(u64)eax*M32(ebp-0x8cu,0);eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x90u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x37d0b8cu;
{u32 t=M32(0x42bc4c4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x42bc4c0u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xce64be)g_esp=esp;eax=f_b55970(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebx,8);
esp=esp+0x18u;
eax=M32(ebp-0x4e0u,0);
ecx=M32(edx,12);
{u32 t=(ecx),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edx,12);
{u32 t=(eax+4),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(ebp-0x4d0u);
ecx=M32(edx,12);
esp-=4;M32(esp,0)=eax;
ecx=ecx+0x10u;
CP(0xce64e7)g_esp=esp;eax=f_c12bb0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebx,16);
eax=(ebp-0x4d0u);
esp-=4;M32(esp,0)=eax;
{u32 t=(ecx),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+0x4u;
CP(0xce64fb)g_esp=esp;eax=f_c12bb0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x7u;
{u32 t=M32(ebp-0x7cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x80u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x84u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x88u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xce6516)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x10u;
M32(ebp-0x4u,0)=0x8u;
{u8 a=M8(ebp-0x60u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
{u32 t=M32(ebp-0x64u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
if((fa==fb)){goto Lce6553;}
Lce652c:;
{u32 t=M32(ebp-0x6cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x70u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x74u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x78u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xce653d)g_esp=esp;eax=f_b690a0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lce6553:;
{u32 t=M32(ebp-0x74u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x78u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xce655e)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x10u;
Lce6561:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lce6574:;
esp-=4;M32(esp,0)=0x42bc498u;
CP(0xce657e)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc498u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce6232;}
Lce658e:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37c61e4u;
esp-=4;M32(esp,0)=0x377faf0u;
M8(ebp-0x4u,0)=0x2u;
CP(0xce65a3)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bc4a0u,0)=eax;
M32(0x42bc4a4u,0)=edx;
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=0x42bc498u;
CP(0xce65bf)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lce6232;
Lce65c7:;
esp-=4;M32(esp,0)=0x42bc4a8u;
CP(0xce65d1)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc4a8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce6451;}
Lce65e1:;
edx=0;
M8(ebp-0x4u,0)=0x5u;
ecx=0x377faf0u;
SG(ebx);CP(0xce65f1)g_esp=esp;eax=f_b80690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42bc4a8u;
M32(0x42bc4b0u,0)=eax;
M32(0x42bc4b4u,0)=edx;
M8(ebp-0x4u,0)=0x1u;
CP(0xce660a)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lce6451;
Lce6612:;
esp-=4;M32(esp,0)=0x42bc4b8u;
CP(0xce661c)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc4b8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce6493;}
Lce662c:;
edx=0x1u;
M8(ebp-0x4u,0)=0x6u;
ecx=0x376a06cu;
SG(ebx);CP(0xce663f)g_esp=esp;eax=f_b80690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42bc4b8u;
M32(0x42bc4c0u,0)=eax;
M32(0x42bc4c4u,0)=edx;
M8(ebp-0x4u,0)=0x1u;
CP(0xce6658)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lce6493;
}
u32 f_ce6660(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Lce6660:;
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
esp-=4;M32(esp,0)=0x273535du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x30u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x14u,0)=ecx;
esi=M32(eax,0);
eax=M32(0x42bc4e4u,0);
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lce6927;}
Lce66af:;
{u32 t=M32(0x42bc4ecu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x28u);
{u32 t=M32(0x42bc4e8u,0);esp-=4;M32(esp,0)=t;}
CP(0xce66c3)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x1u;
eax=M32(0x42bc4c8u,0);
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lce6980;}
Lce66db:;
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
x0=MV(0x41e7ee8u,0);
eax=M32(ebx,12);
ecx=(ebp-0x40u);
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
eax=eax+0x28u;
edx=edi;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
MV(ebp-0x40u,0)=x0;
esp-=4;M32(esp,0)=eax;
x0=v_q(M64(0x41e7ef8u,0));
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
M64(ebp-0x30u,0)=v_lo64(x0);
CP(0xce6716)g_esp=esp;eax=f_ce5ae0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(0x42bc4ccu,0);
esp=esp+0x1cu;
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lce6a00;}
Lce672a:;
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
x0=MV(0x41e7f00u,0);
eax=M32(ebx,12);
ecx=(ebp-0x40u);
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
eax=eax+0x4cu;
edx=edi;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
MV(ebp-0x40u,0)=x0;
esp-=4;M32(esp,0)=eax;
x0=v_q(M64(0x41e7f10u,0));
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
M64(ebp-0x30u,0)=v_lo64(x0);
CP(0xce6765)g_esp=esp;eax=f_ce5ae0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(0x42bc4d0u,0);
esp=esp+0x1cu;
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lce6a79;}
Lce6779:;
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
x0=MV(0x41e7f18u,0);
eax=M32(ebx,12);
ecx=(ebp-0x40u);
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
eax=eax+0x34u;
edx=edi;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=0x3u;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
MV(ebp-0x40u,0)=x0;
esp-=4;M32(esp,0)=eax;
x0=v_q(M64(0x41e7f28u,0));
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
M64(ebp-0x30u,0)=v_lo64(x0);
CP(0xce67b4)g_esp=esp;eax=f_ce5ae0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(0x42bc4d4u,0);
esp=esp+0x1cu;
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lce6af2;}
Lce67c8:;
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
x0=MV(0x41e7e40u,0);
eax=M32(ebx,12);
ecx=(ebp-0x40u);
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
eax=eax+0x88u;
edx=edi;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=0x2u;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
MV(ebp-0x40u,0)=x0;
esp-=4;M32(esp,0)=eax;
x0=v_q(M64(0x41e7e50u,0));
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
M64(ebp-0x30u,0)=v_lo64(x0);
CP(0xce6805)g_esp=esp;eax=f_ce5ae0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(0x42bc4d8u,0);
esp=esp+0x1cu;
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lce6b6b;}
Lce6819:;
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
x0=MV(0x41e7e58u,0);
eax=M32(ebx,12);
ecx=(ebp-0x40u);
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
eax=eax+0x64u;
edx=edi;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
MV(ebp-0x40u,0)=x0;
esp-=4;M32(esp,0)=eax;
x0=v_q(M64(0x41e7e68u,0));
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
M64(ebp-0x30u,0)=v_lo64(x0);
CP(0xce6854)g_esp=esp;eax=f_ce5ae0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(0x42bc4dcu,0);
esp=esp+0x1cu;
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lce6be4;}
Lce6868:;
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
x0=MV(0x41e7e70u,0);
eax=M32(ebx,12);
ecx=(ebp-0x40u);
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
eax=eax+0x94u;
edx=edi;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=0x2u;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
MV(ebp-0x40u,0)=x0;
esp-=4;M32(esp,0)=eax;
x0=v_q(M64(0x41e7e80u,0));
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
M64(ebp-0x30u,0)=v_lo64(x0);
CP(0xce68a5)g_esp=esp;eax=f_ce5ae0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(0x42bc4e0u,0);
esp=esp+0x1cu;
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lce6c64;}
Lce68b9:;
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
x0=MV(0x41e7e88u,0);
eax=M32(ebx,12);
ecx=(ebp-0x40u);
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
eax=eax+0xa0u;
edx=edi;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=0x2u;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
MV(ebp-0x40u,0)=x0;
esp-=4;M32(esp,0)=eax;
x0=v_q(M64(0x41e7e98u,0));
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
M64(ebp-0x30u,0)=v_lo64(x0);
CP(0xce68f6)g_esp=esp;eax=f_ce5ae0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x1cu;
M32(ebp-0x4u,0)=0x9u;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xce6911)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
Lce6927:;
esp-=4;M32(esp,0)=0x42bc4e4u;
CP(0xce6931)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc4e4u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce66af;}
Lce6941:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d0bb4u;
esp-=4;M32(esp,0)=0x37c6998u;
M32(ebp-0x4u,0)=0x0u;
CP(0xce6959)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bc4e8u,0)=eax;
M32(0x42bc4ecu,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42bc4e4u;
CP(0xce6978)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lce66af;
Lce6980:;
esp-=4;M32(esp,0)=0x42bc4c8u;
CP(0xce698a)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc4c8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce66db;}
Lce699a:;
M8(ebp-0x4u,0)=0x2u;
edx=0x37c6540u;
eax=M8(0x3cfbd94u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=0x37c6998u;
SG(ebx);CP(0xce69b6)g_esp=esp;eax=f_79fa50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37c6540u;
esp-=4;M32(esp,0)=0x376a06cu;
M32(0x41e7ee8u,0)=eax;
M32(0x41e7eecu,0)=edx;
CP(0xce69d2)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
M32(0x41e7ef0u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x3cfbd94u,0));
M32(0x41e7ef4u,0)=edx;
M8(0x41e7ef8u,0)=(u8)eax;
esp-=4;M32(esp,0)=0x42bc4c8u;
M8(ebp-0x4u,0)=0x1u;
CP(0xce69f8)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lce66db;
Lce6a00:;
esp-=4;M32(esp,0)=0x42bc4ccu;
CP(0xce6a0a)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc4ccu,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce672a;}
Lce6a1a:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37c64a0u;
esp-=4;M32(esp,0)=0x37c6998u;
M8(ebp-0x4u,0)=0x3u;
CP(0xce6a2f)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x41e7f00u,0)=eax;
M32(0x41e7f04u,0)=edx;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37c64a0u;
esp-=4;M32(esp,0)=0x376a06cu;
CP(0xce6a4e)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x41e7f08u,0)=eax;
M32(0x41e7f0cu,0)=edx;
M8(0x41e7f10u,0)=0x0u;
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=0x42bc4ccu;
CP(0xce6a71)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lce672a;
Lce6a79:;
esp-=4;M32(esp,0)=0x42bc4d0u;
CP(0xce6a83)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc4d0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce6779;}
Lce6a93:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37c66e0u;
esp-=4;M32(esp,0)=0x37c6998u;
M8(ebp-0x4u,0)=0x4u;
CP(0xce6aa8)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x41e7f18u,0)=eax;
M32(0x41e7f1cu,0)=edx;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37c66e0u;
esp-=4;M32(esp,0)=0x376a06cu;
CP(0xce6ac7)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x41e7f20u,0)=eax;
M32(0x41e7f24u,0)=edx;
M8(0x41e7f28u,0)=0x0u;
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=0x42bc4d0u;
CP(0xce6aea)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lce6779;
Lce6af2:;
esp-=4;M32(esp,0)=0x42bc4d4u;
CP(0xce6afc)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc4d4u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce67c8;}
Lce6b0c:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37c64b4u;
esp-=4;M32(esp,0)=0x37c6998u;
M8(ebp-0x4u,0)=0x5u;
CP(0xce6b21)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x41e7e40u,0)=eax;
M32(0x41e7e44u,0)=edx;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37c64b4u;
esp-=4;M32(esp,0)=0x376a06cu;
CP(0xce6b40)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x41e7e48u,0)=eax;
M32(0x41e7e4cu,0)=edx;
M8(0x41e7e50u,0)=0x0u;
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=0x42bc4d4u;
CP(0xce6b63)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lce67c8;
Lce6b6b:;
esp-=4;M32(esp,0)=0x42bc4d8u;
CP(0xce6b75)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc4d8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce6819;}
Lce6b85:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37c654cu;
esp-=4;M32(esp,0)=0x37c6998u;
M8(ebp-0x4u,0)=0x6u;
CP(0xce6b9a)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x41e7e58u,0)=eax;
M32(0x41e7e5cu,0)=edx;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37c654cu;
esp-=4;M32(esp,0)=0x376a06cu;
CP(0xce6bb9)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x41e7e60u,0)=eax;
M32(0x41e7e64u,0)=edx;
M8(0x41e7e68u,0)=0x0u;
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=0x42bc4d8u;
CP(0xce6bdc)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lce6819;
Lce6be4:;
esp-=4;M32(esp,0)=0x42bc4dcu;
CP(0xce6bee)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc4dcu,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce6868;}
Lce6bfe:;
M8(ebp-0x4u,0)=0x7u;
edx=0x37c6468u;
eax=M8(0x3cfbd94u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=0x37c6998u;
SG(ebx);CP(0xce6c1a)g_esp=esp;eax=f_79fa50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37c6468u;
esp-=4;M32(esp,0)=0x376a06cu;
M32(0x41e7e70u,0)=eax;
M32(0x41e7e74u,0)=edx;
CP(0xce6c36)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
M32(0x41e7e78u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x3cfbd94u,0));
M32(0x41e7e7cu,0)=edx;
M8(0x41e7e80u,0)=(u8)eax;
esp-=4;M32(esp,0)=0x42bc4dcu;
M8(ebp-0x4u,0)=0x1u;
CP(0xce6c5c)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lce6868;
Lce6c64:;
esp-=4;M32(esp,0)=0x42bc4e0u;
CP(0xce6c6e)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc4e0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce68b9;}
Lce6c7e:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37c6450u;
esp-=4;M32(esp,0)=0x37c6998u;
M8(ebp-0x4u,0)=0x8u;
CP(0xce6c93)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x41e7e88u,0)=eax;
M32(0x41e7e8cu,0)=edx;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37c6450u;
esp-=4;M32(esp,0)=0x376a06cu;
CP(0xce6cb2)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x41e7e90u,0)=eax;
M32(0x41e7e94u,0)=edx;
M8(0x41e7e98u,0)=0x0u;
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=0x42bc4e0u;
CP(0xce6cd5)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lce68b9;
}
u32 f_ce6ce0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Lce6ce0:;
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
esp-=4;M32(esp,0)=0x27353ddu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x30u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x14u,0)=ecx;
esi=M32(eax,0);
eax=M32(0x42bc50cu,0);
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lce6f7d;}
Lce6d2f:;
{u32 t=M32(0x42bc514u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x28u);
{u32 t=M32(0x42bc510u,0);esp-=4;M32(esp,0)=t;}
CP(0xce6d43)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x1u;
eax=M32(0x42bc4f0u,0);
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lce6fd6;}
Lce6d5b:;
x0=MV(0x41e7ea0u,0);
eax=M32(ebx,12);
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x14u,0);
eax=eax+0x28u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
MV(ebp-0x40u,0)=x0;
edx=edi;
x0=v_q(M64(0x41e7eb0u,0));
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
M64(ebp-0x30u,0)=v_lo64(x0);
CP(0xce6d90)g_esp=esp;eax=f_ce60a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(0x42bc4f4u,0);
esp=esp+0x14u;
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lce7056;}
Lce6da4:;
x0=MV(0x41e7eb8u,0);
eax=M32(ebx,12);
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x14u,0);
eax=eax+0x4cu;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
MV(ebp-0x40u,0)=x0;
edx=edi;
x0=v_q(M64(0x41e7ec8u,0));
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
M64(ebp-0x30u,0)=v_lo64(x0);
CP(0xce6dd9)g_esp=esp;eax=f_ce60a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(0x42bc4f8u,0);
esp=esp+0x14u;
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lce70cf;}
Lce6ded:;
x0=MV(0x41e7ed0u,0);
eax=M32(ebx,12);
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x14u,0);
eax=eax+0x34u;
esp-=4;M32(esp,0)=0x3u;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
MV(ebp-0x40u,0)=x0;
edx=edi;
x0=v_q(M64(0x41e7ee0u,0));
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
M64(ebp-0x30u,0)=v_lo64(x0);
CP(0xce6e22)g_esp=esp;eax=f_ce60a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(0x42bc4fcu,0);
esp=esp+0x14u;
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lce7148;}
Lce6e36:;
x0=MV(0x41e7de0u,0);
eax=M32(ebx,12);
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x14u,0);
eax=eax+0x88u;
esp-=4;M32(esp,0)=0x2u;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
MV(ebp-0x40u,0)=x0;
edx=edi;
x0=v_q(M64(0x41e7df0u,0));
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
M64(ebp-0x30u,0)=v_lo64(x0);
CP(0xce6e6d)g_esp=esp;eax=f_ce60a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(0x42bc500u,0);
esp=esp+0x14u;
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lce71c1;}
Lce6e81:;
x0=MV(0x41e7df8u,0);
eax=M32(ebx,12);
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x14u,0);
eax=eax+0x64u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
MV(ebp-0x40u,0)=x0;
edx=edi;
x0=v_q(M64(0x41e7e08u,0));
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
M64(ebp-0x30u,0)=v_lo64(x0);
CP(0xce6eb6)g_esp=esp;eax=f_ce60a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(0x42bc504u,0);
esp=esp+0x14u;
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lce723a;}
Lce6eca:;
x0=MV(0x41e7e10u,0);
eax=M32(ebx,12);
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x14u,0);
eax=eax+0x94u;
esp-=4;M32(esp,0)=0x2u;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
MV(ebp-0x40u,0)=x0;
edx=edi;
x0=v_q(M64(0x41e7e20u,0));
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
M64(ebp-0x30u,0)=v_lo64(x0);
CP(0xce6f01)g_esp=esp;eax=f_ce60a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(0x42bc508u,0);
esp=esp+0x14u;
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lce72ba;}
Lce6f15:;
x0=MV(0x41e7e28u,0);
eax=M32(ebx,12);
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x14u,0);
eax=eax+0xa0u;
esp-=4;M32(esp,0)=0x2u;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
MV(ebp-0x40u,0)=x0;
edx=edi;
x0=v_q(M64(0x41e7e38u,0));
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
M64(ebp-0x30u,0)=v_lo64(x0);
CP(0xce6f4c)g_esp=esp;eax=f_ce60a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
M32(ebp-0x4u,0)=0x9u;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xce6f67)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
Lce6f7d:;
esp-=4;M32(esp,0)=0x42bc50cu;
CP(0xce6f87)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc50cu,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce6d2f;}
Lce6f97:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d0b70u;
esp-=4;M32(esp,0)=0x37c6998u;
M32(ebp-0x4u,0)=0x0u;
CP(0xce6faf)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bc510u,0)=eax;
M32(0x42bc514u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42bc50cu;
CP(0xce6fce)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lce6d2f;
Lce6fd6:;
esp-=4;M32(esp,0)=0x42bc4f0u;
CP(0xce6fe0)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc4f0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce6d5b;}
Lce6ff0:;
M8(ebp-0x4u,0)=0x2u;
edx=0x37c6540u;
eax=M8(0x3cfbd94u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=0x37c6998u;
SG(ebx);CP(0xce700c)g_esp=esp;eax=f_79fa50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37c6540u;
esp-=4;M32(esp,0)=0x376a06cu;
M32(0x41e7ea0u,0)=eax;
M32(0x41e7ea4u,0)=edx;
CP(0xce7028)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
M32(0x41e7ea8u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x3cfbd94u,0));
M32(0x41e7eacu,0)=edx;
M8(0x41e7eb0u,0)=(u8)eax;
esp-=4;M32(esp,0)=0x42bc4f0u;
M8(ebp-0x4u,0)=0x1u;
CP(0xce704e)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lce6d5b;
Lce7056:;
esp-=4;M32(esp,0)=0x42bc4f4u;
CP(0xce7060)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc4f4u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce6da4;}
Lce7070:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37c64a0u;
esp-=4;M32(esp,0)=0x37c6998u;
M8(ebp-0x4u,0)=0x3u;
CP(0xce7085)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x41e7eb8u,0)=eax;
M32(0x41e7ebcu,0)=edx;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37c64a0u;
esp-=4;M32(esp,0)=0x376a06cu;
CP(0xce70a4)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x41e7ec0u,0)=eax;
M32(0x41e7ec4u,0)=edx;
M8(0x41e7ec8u,0)=0x0u;
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=0x42bc4f4u;
CP(0xce70c7)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lce6da4;
Lce70cf:;
esp-=4;M32(esp,0)=0x42bc4f8u;
CP(0xce70d9)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc4f8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce6ded;}
Lce70e9:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37c66e0u;
esp-=4;M32(esp,0)=0x37c6998u;
M8(ebp-0x4u,0)=0x4u;
CP(0xce70fe)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x41e7ed0u,0)=eax;
M32(0x41e7ed4u,0)=edx;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37c66e0u;
esp-=4;M32(esp,0)=0x376a06cu;
CP(0xce711d)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x41e7ed8u,0)=eax;
M32(0x41e7edcu,0)=edx;
M8(0x41e7ee0u,0)=0x0u;
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=0x42bc4f8u;
CP(0xce7140)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lce6ded;
Lce7148:;
esp-=4;M32(esp,0)=0x42bc4fcu;
CP(0xce7152)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc4fcu,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce6e36;}
Lce7162:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37c64b4u;
esp-=4;M32(esp,0)=0x37c6998u;
M8(ebp-0x4u,0)=0x5u;
CP(0xce7177)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x41e7de0u,0)=eax;
M32(0x41e7de4u,0)=edx;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37c64b4u;
esp-=4;M32(esp,0)=0x376a06cu;
CP(0xce7196)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x41e7de8u,0)=eax;
M32(0x41e7decu,0)=edx;
M8(0x41e7df0u,0)=0x0u;
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=0x42bc4fcu;
CP(0xce71b9)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lce6e36;
Lce71c1:;
esp-=4;M32(esp,0)=0x42bc500u;
CP(0xce71cb)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc500u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce6e81;}
Lce71db:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37c654cu;
esp-=4;M32(esp,0)=0x37c6998u;
M8(ebp-0x4u,0)=0x6u;
CP(0xce71f0)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x41e7df8u,0)=eax;
M32(0x41e7dfcu,0)=edx;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37c654cu;
esp-=4;M32(esp,0)=0x376a06cu;
CP(0xce720f)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x41e7e00u,0)=eax;
M32(0x41e7e04u,0)=edx;
M8(0x41e7e08u,0)=0x0u;
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=0x42bc500u;
CP(0xce7232)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lce6e81;
Lce723a:;
esp-=4;M32(esp,0)=0x42bc504u;
CP(0xce7244)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc504u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce6eca;}
Lce7254:;
M8(ebp-0x4u,0)=0x7u;
edx=0x37c6468u;
eax=M8(0x3cfbd94u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=0x37c6998u;
SG(ebx);CP(0xce7270)g_esp=esp;eax=f_79fa50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37c6468u;
esp-=4;M32(esp,0)=0x376a06cu;
M32(0x41e7e10u,0)=eax;
M32(0x41e7e14u,0)=edx;
CP(0xce728c)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
M32(0x41e7e18u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x3cfbd94u,0));
M32(0x41e7e1cu,0)=edx;
M8(0x41e7e20u,0)=(u8)eax;
esp-=4;M32(esp,0)=0x42bc504u;
M8(ebp-0x4u,0)=0x1u;
CP(0xce72b2)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lce6eca;
Lce72ba:;
esp-=4;M32(esp,0)=0x42bc508u;
CP(0xce72c4)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc508u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lce6f15;}
Lce72d4:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37c6450u;
esp-=4;M32(esp,0)=0x37c6998u;
M8(ebp-0x4u,0)=0x8u;
CP(0xce72e9)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x41e7e28u,0)=eax;
M32(0x41e7e2cu,0)=edx;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37c6450u;
esp-=4;M32(esp,0)=0x376a06cu;
CP(0xce7308)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x41e7e30u,0)=eax;
M32(0x41e7e34u,0)=edx;
M8(0x41e7e38u,0)=0x0u;
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=0x42bc508u;
CP(0xce732b)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lce6f15;
}
u32 f_ce7340(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
Lce7340:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=ecx;
ecx=M32(edx+0x200604u,0);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce7363;}
Lce735f:;
{u32 a=AADD32((ecx+4),1);u32 r=a+1;(void)r;}
Lce7363:;
ecx=M32(edx+0x200600u,0);
M32(eax,0)=ecx;
ecx=M32(edx+0x200604u,0);
M32(eax,4)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_ce7380(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lce7380:;
eax=M32(ecx+0x200670u,0);
eax=eax-M32(ecx+0x20066cu,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp+=4;g_esp=esp;return eax;
}
u32 f_ce7390(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lce7390:;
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
esp-=4;M32(esp,0)=0x2735441u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x50u;
edx=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x28u,0)=edi;
M32(ebp-0x18u,0)=edi;
M32(edi,0)=edx;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
M32(ebp-0x4u,0)=0x0u;
M32(edi,12)=0x0u;
M32(edi,16)=0x0u;
M32(edi,20)=0x0u;
M32(edi,24)=0x0u;
M32(edi,28)=0x0u;
M32(edi,32)=0x0u;
M8(ebp-0x4u,0)=0x3u;
eax=(edi+56);
M32(edi,36)=0x0u;
ecx=0x41u;
M32(edi,40)=0x0u;
M32(edi,44)=0x0u;
M32(edi,48)=0x0u;
M32(edi,52)=0x1u;

Lce7440:;
M32(eax,0)=0x0u;
eax=(eax+16);
M32(eax-0xcu,0)=0x0u;
M32(eax-0x8u,0)=0x0u;
M32(eax-0x4u,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lce7440;}
Lce7463:;
eax=M32(edx,132);
M32(ebp-0x14u,0)=eax;
M32(ebp-0x44u,0)=ecx;
M32(ebp-0x40u,0)=ecx;
M32(ebp-0x3cu,0)=0x2u;
M32(ebp-0x38u,0)=ecx;
M32(ebp-0x34u,0)=ecx;
eax=M32(eax,0);
M32(ebp-0x5cu,0)=ecx;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x4cu,0)=ecx;
esi=M32(eax,64);
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=(u8)ecx;
SG(ebx);CP(0xce749b)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37d0b00u,0);
edx=eax;
M32(ebp-0x4cu,0)=0x1fu;
M32(ebp-0x48u,0)=0x1fu;
esp=esp+0x4u;
MV(edx,0)=x0;
x0=v_q(M64(0x37d0b10u,0));
M64(edx,16)=v_lo64(x0);
ecx=M32(0x37d0b18u,0);
M32(edx,24)=ecx;
eax=(eax&0xffff0000u)|(u16)(M16(0x37d0b1cu,0));
M16(edx,28)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37d0b1eu,0));
M8(edx,30)=(u8)eax;
M8(edx,31)=0x0u;
M32(ebp-0x5cu,0)=edx;
ecx=M32(ebp-0x14u,0);
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=0xc00u;
esp-=4;M32(esp,0)=0x3u;
eax=(ebp-0x24u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
{u32 t=esi;CP(0xce7503)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(eax,0);
edx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
esi=M32(edi,8);
M32(edi,4)=ecx;
M32(edi,8)=edx;
edi=edi|0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce7544;}
Lce7525:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lce7544;}
Lce752e:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xce7534)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lce7544;}
Lce753d:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xce7544)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lce7544:;
esi=M32(ebp-0x20u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce756a;}
Lce754b:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lce756a;}
Lce7554:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xce755a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lce756a;}
Lce7563:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xce756a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lce756a:;
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x48u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lce75a5;}
Lce7576:;
ecx=M32(ebp-0x5cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lce7594;}
Lce7583:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lce7a05;}
Lce7594:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0xce759e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x3u;
Lce75a5:;
eax=M32(ebp-0x14u,0);
M32(ebp-0x5cu,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x4cu,0)=0x0u;
eax=M32(eax,0);
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
esi=M32(eax,64);
SG(ebx);CP(0xce75cd)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37d0ce8u,0);
edx=eax;
M32(ebp-0x4cu,0)=0x1eu;
M32(ebp-0x48u,0)=0x1fu;
esp=esp+0x4u;
MV(edx,0)=x0;
x0=v_q(M64(0x37d0cf8u,0));
M64(edx,16)=v_lo64(x0);
ecx=M32(0x37d0d00u,0);
M32(edx,24)=ecx;
eax=(eax&0xffff0000u)|(u16)(M16(0x37d0d04u,0));
M16(edx,28)=(u16)eax;
M8(edx,30)=0x0u;
M32(ebp-0x5cu,0)=edx;
ecx=M32(ebp-0x14u,0);
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x300u;
esp-=4;M32(esp,0)=0x3u;
eax=(ebp-0x30u);
M8(ebp-0x4u,0)=0x8u;
esp-=4;M32(esp,0)=eax;
{u32 t=esi;CP(0xce762d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=M32(ebp-0x18u,0);
ecx=M32(eax,0);
edx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(esi,12)=ecx;
ecx=M32(esi,16);
M32(ebp-0x20u,0)=ecx;
M32(esi,16)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce7670;}
Lce7652:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lce7670;}
Lce765b:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xce765f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x20u,0);
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lce7670;}
Lce766b:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xce7670)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lce7670:;
ecx=M32(ebp-0x2cu,0);
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce7698;}
Lce767a:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lce7698;}
Lce7683:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xce7687)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x20u,0);
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lce7698;}
Lce7693:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xce7698)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lce7698:;
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x48u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lce76d3;}
Lce76a4:;
ecx=M32(ebp-0x5cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lce76c2;}
Lce76b1:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lce7a0a;}
Lce76c2:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0xce76cc)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x3u;
Lce76d3:;
ecx=M32(esi,12);
eax=M32(ecx,0);
eax=M32(eax,8);
{u32 t=eax;CP(0xce76dd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x18u,0);
edi=eax;
ecx=M32(ecx,4);
edx=M32(ecx,0);
edx=M32(edx,8);
{u32 t=edx;CP(0xce76ec)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x1=v_d(M32(0x398fe6cu,0));
ecx=0;
M32(ebp-0x20u,0)=ecx;
edi=edi+0x4u;

Lce7700:;
M32(eax,0)=0x0u;
esi=(eax+24);
M32(eax,4)=0x0u;
edx=(ecx*4);
x0=v_d(ecx);
ecx=(edx+1);
x0=S_cvtdq2ps(x0,x0);
x0=S_addss(x0,x1);
M32(eax,8)=x0[0];
M32(eax,12)=0x3f800000u;
M32(eax,16)=0x0u;
M32(eax,20)=x0[0];
eax=(edx+2);
M32(esi,0)=0x0u;
M32(esi,4)=0x3f800000u;
M32(esi,8)=x0[0];
M32(esi,12)=0x3f800000u;
M32(esi,16)=0x3f800000u;
M32(esi,20)=x0[0];
M16(edi-0x2u,0)=(u16)ecx;
M16(edi,0)=(u16)eax;
M16(edi,2)=(u16)eax;
eax=(edx+3);
M16(edi,4)=(u16)ecx;
ecx=M32(ebp-0x20u,0);
M16(edi,6)=(u16)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M16(edi-0x4u,0)=(u16)edx;
eax=(esi+24);
edi=edi+0xcu;
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lce7700;}
Lce7795:;
edi=M32(ebp-0x18u,0);
ecx=M32(edi,12);
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0xce77a0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(edi,4);
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0xce77a8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x5cu,0)=0x0u;
esp-=4;M32(esp,0)=0x30u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
SG(ebx);CP(0xce77c8)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37d0d08u,0);
M32(ebp-0x4cu,0)=0x24u;
esp=esp+0x4u;
M32(ebp-0x48u,0)=0x2fu;
MV(eax,0)=x0;
x0=MV(0x37d0d18u,0);
MV(eax,16)=x0;
ecx=M32(0x37d0d28u,0);
M32(eax,32)=ecx;
M8(eax,36)=0x0u;
M32(ebp-0x5cu,0)=eax;
ecx=M32(ebp-0x14u,0);
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=0x1u;
eax=(ebp-0x44u);
M8(ebp-0x4u,0)=0xbu;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xce781a)g_esp=esp;eax=f_bcf370(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);
esi=esi|0xffffffffu;
ecx=M32(eax,0);
edx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(edi,20)=ecx;
ecx=M32(edi,24);
M32(ebp-0x20u,0)=ecx;
M32(edi,24)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce785d;}
Lce783f:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lce785d;}
Lce7848:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xce784c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x20u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lce785d;}
Lce7858:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xce785d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lce785d:;
ecx=M32(ebp-0x2cu,0);
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce7885;}
Lce7867:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lce7885;}
Lce7870:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xce7874)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x20u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lce7885;}
Lce7880:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xce7885)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lce7885:;
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x48u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lce78c0;}
Lce7891:;
ecx=M32(ebp-0x5cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lce78af;}
Lce789e:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lce7a0f;}
Lce78af:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xcu;
SG(ebx);CP(0xce78b9)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x3u;
Lce78c0:;
M32(ebp-0x5cu,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
SG(ebx);CP(0xce78e0)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37d0cc8u,0);
edx=eax;
M32(ebp-0x4cu,0)=0x1fu;
M32(ebp-0x48u,0)=0x1fu;
esp=esp+0x4u;
MV(edx,0)=x0;
x0=v_q(M64(0x37d0cd8u,0));
M64(edx,16)=v_lo64(x0);
ecx=M32(0x37d0ce0u,0);
M32(edx,24)=ecx;
eax=(eax&0xffff0000u)|(u16)(M16(0x37d0ce4u,0));
M16(edx,28)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37d0ce6u,0));
M8(edx,30)=(u8)eax;
M8(edx,31)=0x0u;
M32(ebp-0x5cu,0)=edx;
ecx=M32(ebp-0x14u,0);
edx=(ebp-0x5cu);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x2u;
edx=(edi+12);
M8(ebp-0x4u,0)=0xeu;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x1u;
edx=(edi+4);
esp-=4;M32(esp,0)=edx;
edx=(edi+20);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x1cu);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,100);CP(0xce7950)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(edi,32);
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x18u,0);
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(edi,28)=eax;
M32(ebp-0x20u,0)=edx;
M32(edi,32)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce79bb;}
Lce7974:;
eax=esi;
{u32 b=eax,a=AADD32((edx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lce7994;}
Lce797d:;
eax=M32(edx,0);
ecx=edx;
{u32 t=M32(eax,0);CP(0xce7983)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x20u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lce7994;}
Lce798f:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xce7994)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lce7994:;
ecx=M32(ebp-0x18u,0);
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce79bb;}
Lce799e:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lce79bb;}
Lce79a7:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xce79ab)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x20u,0);
{u32 b=esi,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto Lce79bb;}
Lce79b6:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xce79bb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lce79bb:;
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x48u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lce79ee;}
Lce79c7:;
ecx=M32(ebp-0x5cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lce79e1;}
Lce79d4:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lce7a14;}
Lce79e1:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xfu;
SG(ebx);CP(0xce79eb)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lce79ee:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;return eax;
Lce7a05:;
SG(ebx);SG(edi);CP(0xce7a0a)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xce7a0a);
Lce7a0a:;
SG(ebx);SG(edi);CP(0xce7a0f)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xce7a0f);
Lce7a0f:;
SG(ebx);SG(edi);CP(0xce7a14)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xce7a14);
Lce7a14:;
SG(ebx);SG(edi);CP(0xce7a19)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xce7a19);
}
u32 f_ce7a20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};
Lce7a20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
eax=M32(ebp,12);
edx=ecx;
x2=v_d(M32(0x398fe6cu,0));
x0=x2;
ecx=M32(ebp,8);
x1=v_d(M32(eax,0));
x1=S_cvtdq2ps(x1,x1);
x0=S_divss(x0,x1);
x1=x2;
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(eax,4));
x0=S_cvtdq2ps(x0,x0);
eax=M32(ebp,16);
x1=S_divss(x1,x0);
x0=v_d(M32(eax,0));
x0=S_cvtdq2ps(x0,x0);
M32(ebp-0xcu,0)=x1[0];
x1=x2;
x1=S_divss(x1,x0);
x0=v_d(M32(eax,4));
x0=S_cvtdq2ps(x0,x0);
M32(ebp-0x8u,0)=x1[0];
x2=S_divss(x2,x0);
M32(ebp-0x4u,0)=x2[0];
x0=MV(ebp-0x10u,0);
MV(edx,36)=x0;
eax=M32(ecx,0);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(ecx,4);
x2=S_cvtpd2ps(x2,x0);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x1=S_cvtpd2ps(x1,x0);
x0=x2;
x2=S_mulss(x2,v_d(M32(edx,44)));
x0=S_mulss(x0,v_d(M32(edx,36)));
M32(ebp-0x8u,0)=x2[0];
M32(ebp-0x10u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(edx,40)));
x1=S_mulss(x1,v_d(M32(edx,48)));
M32(ebp-0xcu,0)=x0[0];
M32(ebp-0x4u,0)=x1[0];
x0=MV(ebp-0x10u,0);
MV(edx,56)=x0;
M32(edx,52)=0x1u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);return eax;
}
u32 f_ce7b10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lce7b10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
edx=M32(ebp,16);
eax=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=eax;
eax=M32(eax,0);
esp-=4;M32(esp,0)=edi;
esp=esp-0x8u;
esi=esp;
ebx=M32(eax,1824);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce7b42;}
Lce7b32:;
eax=edx;
edi=(eax+1);
Lce7b37:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=eax;u32 r=a+1;eax=r;}
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lce7b37;}
Lce7b3e:;
eax=eax-edi;
goto Lce7b44;
Lce7b42:;
eax=0;
Lce7b44:;
M32(esi,0)=edx;
esp=esp-0x8u;
edx=M32(ebp,12);
M32(esi,4)=eax;
esi=esp;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce7b6b;}
Lce7b55:;
ecx=edx;
edi=(ecx+1);

Lce7b60:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lce7b60;}
Lce7b67:;
ecx=ecx-edi;
goto Lce7b6d;
Lce7b6b:;
ecx=0;
Lce7b6d:;
eax=(ebp-0xcu);
M32(esi,4)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
M32(esi,0)=edx;
CP(0xce7b7d)g_esp=esp;eax=f_bfe5f0(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
esi=M32(ebp-0x8u,0);
ebx=M32(eax,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce7ba7;}
Lce7b86:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lce7ba7;}
Lce7b92:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xce7b98)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Lce7ba7;}
Lce7ba0:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xce7ba7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lce7ba7:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce7c68;}
Lce7baf:;
esi=M32(ebp,28);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce7c68;}
Lce7bba:;
edi=M32(ebp,8);
ecx=(ebp+17);
eax=(eax&0xffffff00u)|(u8)(M8(ebp,36));
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x18u);
M8(ebp,18)=(u8)eax;
eax=M32(edi,0);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x24u);
M8(ebp,17)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
M8(ebp,19)=0x0u;
M32(ebp-0x14u,0)=0x1000100u;
M32(ebp-0x18u,0)=0xfu;
M8(ebp-0x10u,0)=0x0u;
M16(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M16(ebp-0x1cu,0)=0x0u;
{u32 t=M32(eax,88);CP(0xce7c03)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax,36);CP(0xce7c0b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0xa0u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,68);CP(0xce7c1c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ebx=M32(ebp-0x4u,0);
ecx=edi;
edx=M32(edi,0);
esp-=4;M32(esp,0)=0x410u;
eax=(ebx+56);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3u;
{u32 t=M32(edx,68);CP(0xce7c31)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(edi,0);
esi=(esi+esi*2);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esi=esi+esi;
ecx=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebx,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,96);CP(0xce7c4b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp,32);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x1u;
ecx=ecx+0x10u;
CP(0xce7c5d)g_esp=esp;eax=f_c12b20(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=36;SG(ecx);SG(edx);return eax;
Lce7c68:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=36;SG(ecx);SG(edx);return eax;
}
u32 f_ce7c80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
Lce7c80:;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
M32(ecx,16)=0x0u;
M32(ecx,12)=0x0u;
M32(ecx,20)=0x0u;
M32(ecx,24)=0x0u;
M32(ecx,28)=0x0u;
M32(ecx,36)=0x0u;
M32(ecx,32)=0x0u;
M32(ecx,40)=0x0u;
M32(ecx,44)=0x0u;
M32(ecx,48)=0x0u;
M32(ecx,56)=0x0u;
M32(ecx,52)=0x0u;
M32(ecx,60)=0x0u;
M32(ecx,64)=0x0u;
M32(ecx,68)=0x0u;
M32(ecx,76)=0x0u;
M32(ecx,72)=0x0u;
eax=M32(ecx,92);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce7d15;}
Lce7d12:;
M32(ecx,96)=eax;
Lce7d15:;
eax=M32(ecx,100);
M32(ecx,92)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lce7d26;}
Lce7d23:;
M32(ecx,104)=eax;
Lce7d26:;
M32(ecx,100)=0x0u;
M32(ecx,80)=0x0u;
M32(ecx,84)=0x0u;
M32(ecx,88)=0x0u;
M32(ecx,108)=0x0u;
M32(ecx,112)=0x0u;
M32(ecx,116)=0x0u;
M32(ecx,120)=0x0u;
M32(ecx,124)=0x0u;
M16(ecx,128)=0x0u;
esp+=4;return eax;
}

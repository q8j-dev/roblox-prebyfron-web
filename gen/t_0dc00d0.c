#include "web.h"
u32 f_6fcbe0(u32,u32);
u32 f_704710(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_79f380(u32,u32);
u32 f_79f7e0(u32,u32);
u32 f_7ec040(u32,u32);
u32 f_7f7cb0(u32,u32);
u32 f_852300(u32,u32);
u32 f_b55720(u32,u32);
u32 f_b55870(u32,u32);
u32 f_b55a30(u32,u32);
u32 f_bcf4a0(u32,u32);
u32 f_bcf590(u32,u32);
u32 f_bed290(u32,u32);
u32 f_bf69b0(u32,u32);
u32 f_bfe580(u32,u32);
u32 f_bfe5f0(u32,u32);
u32 f_c12520(u32,u32);
u32 f_c957d0(u32,u32);
u32 f_c958c0(u32,u32);
u32 f_cd4570(u32,u32);
u32 f_cd59d0(u32,u32);
u32 f_cd5b90(u32,u32);
u32 f_cd5c80(u32,u32);
u32 f_cd6070(u32,u32);
u32 f_cd61d0(u32,u32);
u32 f_ce2510(u32,u32);
u32 f_cf3150(u32,u32);
u32 f_d73510(u32,u32);
u32 f_db3ac0(u32,u32);
u32 f_dbaba0(u32,u32);
u32 f_dbac60(u32,u32);
u32 f_dbade0(u32,u32);
u32 f_dbc530(u32,u32);
u32 f_dbc8c0(u32,u32);
u32 f_dbd400(u32,u32);
u32 f_dbd450(u32,u32);
u32 f_dbd760(u32,u32);
u32 f_dbd830(u32,u32);
u32 f_dbd890(u32,u32);
u32 f_dbda90(u32,u32);
u32 f_dc05e0(u32,u32);
u32 f_dc0750(u32,u32);
u32 f_dc0890(u32,u32);
u32 f_dc10e0(u32,u32);
u32 f_dc11f0(u32,u32);
u32 f_dc1420(u32,u32);
u32 f_dc1990(u32,u32);
u32 f_dc19e0(u32,u32);
u32 f_dc1a60(u32,u32);
u32 f_dc3a70(u32,u32);
u32 f_dc3bf0(u32,u32);
u32 f_dc3cf0(u32,u32);
u32 f_dc4200(u32,u32);
u32 f_dc4820(u32,u32);
u32 f_dc5050(u32,u32);
u32 f_dc5200(u32,u32);
u32 f_dc52c0(u32,u32);
u32 f_dc5430(u32,u32);
u32 f_dcc6f0(u32,u32);
u32 f_dcc7f0(u32,u32);
u32 f_dcc990(u32,u32);
u32 f_de8b90(u32,u32);
u32 f_deb780(u32,u32);
u32 f_deb860(u32,u32);
u32 f_deb8d0(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc3060(u32,u32);
u32 f_1cc58f0(u32,u32);
u32 f_1cf0660(u32,u32);
u32 f_269ccc8(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_269d25a(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26d6d70(u32,u32);
u32 f_dc00d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
Ldc00d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273aa01u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x38u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
edx=M32(eax,0);
eax=M32(0x42bdb20u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
{u32 a=eax,b=M32(edx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldc02e7;}
Ldc0109:;
{u32 t=M32(0x42bdb2cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x44u);
{u32 t=M32(0x42bdb28u,0);esp-=4;M32(esp,0)=t;}
CP(0xdc011d)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,8);
eax=(esi+0x21830u);
x4=v_d(M32(0x3990c84u,0));
ecx=ecx+0xc01du;
M32(ebp-0x34u,0)=0x3d4ccccdu;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x24u,0)=0x10u;

Ldc0150:;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x1cu,0)=0x20u;

Ldc0160:;
edx=eax;
M32(ebp-0x10u,0)=ecx;
M32(ebp,8)=edx;
M32(ebp-0x14u,0)=0x20u;

Ldc0170:;
x0=v_d(M32(0x37d7f3cu,0));
eax=(edx-0x16b60u);
{double a=v_f(x0),b=MF(eax,0);da=a;db=b;}
esi=0x37d7f3cu;
ecx=(ebp-0x28u);
edi=0x37d7f3cu;
ebx=0x37d7f3cu;
if((da>db)){esi=eax;}
eax=(edx+0x16b60u);
{double a=v_f(x0),b=MF(edx,0);da=a;db=b;}
x2=v_d(M32(esi,0));
M32(ebp-0x30u,0)=x2[0];
if((da>db)){edi=edx;}
{double a=v_f(x0),b=MF(eax,0);da=a;db=b;}
x1=v_d(M32(edi,0));
M32(ebp-0x28u,0)=x1[0];
if((da>db)){ebx=eax;}
eax=(ebp-0x2cu);
x0=v_d(M32(ebx,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
M32(ebp-0x2cu,0)=x0[0];
if((!(da>db))){ecx=eax;}
eax=(ebp-0x30u);
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>db)){eax=ecx;}
ecx=(ebp-0x34u);
x0=v_d(M32(eax,0));
eax=(ebp-0x30u);
x0=S_mulss(x0,v_d(M32(0x398f894u,0)));
{double a=v_f(x0),b=MF(0x398f97cu,0);da=a;db=b;}
M32(ebp-0x30u,0)=x0[0];
if((!(da>db))){eax=ecx;}
esp=esp-0x8u;
x0=v_d(M32(eax,0));
x0=S_mulss(x0,x4);
M32(ebp-0x30u,0)=x0[0];
fp_push((double)MF(ebp-0x30u,0));
MD(esp,0)=ST(0);fp_pop();
CP(0xdc0215)g_esp=esp;eax=f_26d6d70(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x4=v_d(M32(0x3990c84u,0));
esp=esp+0x8u;
MF(ebp-0x30u,0)=(float)ST(0);fp_pop();
x3=v_d(M32(ebp-0x30u,0));
x2=x4;
x3=S_mulss(x3,v_d(M32(0x398f84cu,0)));
ecx=M32(ebp-0x10u,0);
edx=M32(ebp,8);
edx=edx+0x4u;
x0=x3;
M32(ebp,8)=edx;
x0=S_mulss(x0,v_d(M32(0x37d7f3cu,0)));
x3=S_mulss(x3,x4);
x2=S_divss(x2,x0);
x1=x2;
x0=x2;
x1=S_mulss(x1,v_d(M32(esi,0)));
x0=S_mulss(x0,v_d(M32(edi,0)));
x2=S_mulss(x2,v_d(M32(ebx,0)));
eax=S_tt(v_f(x1));
M8(ecx-0x1u,0)=(u8)eax;
eax=S_tt(v_f(x0));
M8(ecx,0)=(u8)eax;
eax=S_tt(v_f(x2));
M8(ecx,1)=(u8)eax;
eax=S_tt(v_f(x3));
M8(ecx,2)=(u8)eax;
ecx=ecx+0x4u;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x10u,0)=ecx;
if((fa!=fb)){goto Ldc0170;}
Ldc028f:;
eax=M32(ebp-0x18u,0);
eax=eax+0x98u;
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
if((fa!=fb)){goto Ldc0160;}
Ldc02a4:;
eax=M32(ebp-0x20u,0);
eax=eax+0x1430u;
{u32 t=(ebp-0x24u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x20u,0)=eax;
if((fa!=fb)){goto Ldc0150;}
Ldc02b9:;
M32(ebp-0x4u,0)=0x1u;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xdc02d1)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
Ldc02e7:;
esp-=4;M32(esp,0)=0x42bdb20u;
CP(0xdc02f1)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bdb20u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc0109;}
Ldc0301:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d7d40u;
esp-=4;M32(esp,0)=0x377faf0u;
M32(ebp-0x4u,0)=0x0u;
CP(0xdc0319)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42bdb20u;
M32(0x42bdb28u,0)=eax;
M32(0x42bdb2cu,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0xdc0335)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
goto Ldc0109;
}
u32 f_dc0340(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Ldc0340:;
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
esp-=4;M32(esp,0)=0x273aa21u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp=esp-0x18u;
edx=M32(eax,0);
eax=M32(0x42bdb30u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
{u32 a=eax,b=M32(edx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldc0500;}
Ldc038c:;
ecx=M32(0x42bdb3cu,0);
eax=M32(0x42bdb38u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x24u,0)=ecx;
CP(0xdc03a4)g_esp=esp;eax=f_b55870(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,8);
esp=esp+0x8u;
x7=MV(0x399a530u,0);
ecx=ecx+0xc01cu;
M32(ebp-0x20u,0)=eax;
eax=(esi+0x21830u);
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x18u,0)=0x10u;

Ldc03d0:;
esi=0x20u;

Ldc03e0:;
edx=eax;
edi=0x8u;

Ldc03f0:;
x0=MV(edx-0x16b60u,0);
x6=x7;
x3=x7;
x6=S_minps(x6,x0);
x0=MV(edx,0);
x2=x7;
x1=x6;
x3=S_minps(x3,x0);
x0=MV(edx+0x16b60u,0);
edx=edx+0x10u;
x1=S_maxps(x1,x3);
x2=S_minps(x2,x0);
x0=MV(0x3997d90u,0);
x1=S_maxps(x1,x2);
x1=S_mulps(x1,MV(0x3997c50u,0));
x0=S_maxps(x0,x1);
x0=S_mulps(x0,MV(0x399a650u,0));
x0=S_addps(x0,MV(0x3999810u,0));
x0=S_cvttps2dq(x0,x0);
x5=S_cvtdq2ps(x5,x0);
x5=S_mulps(x5,MV(0x3997bd0u,0));
x4=S_rcpps(x4,x5);
x5=S_mulps(x5,MV(0x399a650u,0));
x4=S_mulps(x4,MV(0x3997c50u,0));
x4=S_mulps(x4,MV(0x399a650u,0));
x0=x4;
x1=x4;
x1=S_mulps(x1,x3);
x0=S_mulps(x0,x6);
x4=S_mulps(x4,x2);
x3=S_cvtps2dq(x3,x1);
x2=S_cvtps2dq(x2,x0);
x0=S_cvtps2dq(x0,x4);
x1=S_cvtps2dq(x1,x5);
x3=S_pslldq(x3,1);
x0=S_pslldq(x0,2);
x3=S_por(x3,x2);
x1=S_pslldq(x1,3);
x1=S_por(x1,x0);
x3=S_por(x3,x1);
MV(ecx,0)=x3;
ecx=ecx+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc03f0;}
Ldc04ad:;
eax=eax+0x98u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc03e0;}
Ldc04bb:;
eax=M32(ebp-0x14u,0);
eax=eax+0x1430u;
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x14u,0)=eax;
if((fa!=fb)){goto Ldc03d0;}
Ldc04d0:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x1u;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xdc04e8)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
Ldc0500:;
esp-=4;M32(esp,0)=0x42bdb30u;
CP(0xdc050a)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bdb30u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc038c;}
Ldc051a:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d7d40u;
esp-=4;M32(esp,0)=0x377faf0u;
M32(ebp-0x4u,0)=0x0u;
CP(0xdc0532)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bdb38u,0)=eax;
M32(0x42bdb3cu,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42bdb30u;
CP(0xdc0551)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ldc038c;
}
u32 f_dc0560(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 fa=0,fb=0;
Ldc0560:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
x3=MV(0x37d63c0u,0);
ecx=ecx+0x36ec4u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0x12u;

Ldc0580:;
esi=0x22u;
Ldc0585:;
eax=ecx;
edx=0x9u;

Ldc0590:;
eax=(eax+16);
x0=MV(eax-0x2d6d0u,0);
x2=MV(eax-0x16b70u,0);
x1=MV(eax-0x10u,0);
x0=S_minps(x0,x3);
x2=S_minps(x2,x3);
x1=S_minps(x1,x3);
MV(eax-0x2d6d0u,0)=x0;
MV(eax-0x16b70u,0)=x2;
MV(eax-0x10u,0)=x1;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc0590;}
Ldc05c5:;
ecx=ecx+0x98u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc0585;}
Ldc05d0:;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc0580;}
Ldc05d5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_dc05e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Ldc05e0:;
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
esp-=4;M32(esp,0)=0x273aa41u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp=esp-0x18u;
ecx=M32(eax,0);
eax=M32(0x42bdb40u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldc06f1;}
Ldc062a:;
ecx=M32(0x42bdb4cu,0);
eax=M32(0x42bdb48u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x24u,0)=ecx;
CP(0xdc0642)g_esp=esp;eax=f_b55870(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,8);
esp=esp+0x8u;
M32(ebp-0x1cu,0)=edx;
edx=M32(ebx,12);
edx=edx+0x20u;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x14u,0)=edx;
ecx=ecx+0xc02cu;
M32(ebp-0x18u,0)=0x10u;
Ldc0664:;
esi=edx;
edi=0x20u;

Ldc0670:;
eax=esi;
edx=0x2u;

Ldc0680:;
x3=MV(ecx-0x10u,0);
eax=(eax+64);
x1=MV(ecx,0);
x2=MV(ecx,16);
x0=MV(ecx,32);
ecx=ecx+0x40u;
MV(eax-0x60u,0)=x3;
MV(eax-0x50u,0)=x1;
MV(eax-0x40u,0)=x2;
MV(eax-0x30u,0)=x0;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc0680;}
Ldc06aa:;
esi=esi+M32(ebx,16);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc0670;}
Ldc06b2:;
edx=M32(ebp-0x14u,0);
edx=edx+M32(ebx,20);
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x14u,0)=edx;
if((fa!=fb)){goto Ldc0664;}
Ldc06c1:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x1u;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xdc06d9)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
Ldc06f1:;
esp-=4;M32(esp,0)=0x42bdb40u;
CP(0xdc06fb)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bdb40u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc062a;}
Ldc070b:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d7d2cu;
esp-=4;M32(esp,0)=0x377faf0u;
M32(ebp-0x4u,0)=0x0u;
CP(0xdc0723)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bdb48u,0)=eax;
M32(0x42bdb4cu,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42bdb40u;
CP(0xdc0742)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ldc062a;
}
u32 f_dc0750(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Ldc0750:;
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
esp-=4;M32(esp,0)=0x273aa61u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp=esp-0x18u;
ecx=M32(eax,0);
eax=M32(0x42bdb50u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldc0831;}
Ldc079a:;
{u32 t=M32(0x42bdb5cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x28u);
{u32 t=M32(0x42bdb58u,0);esp-=4;M32(esp,0)=t;}
CP(0xdc07ae)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebx,8);
esi=M32(ebx,12);
eax=eax+0x1c01cu;
edi=M32(ebx,16);
M32(ebp-0x14u,0)=0x10u;
Ldc07c3:;
ecx=esi;
edx=0x20u;

Ldc07d0:;
x0=MV(eax,0);
MV(ecx,0)=x0;
x0=MV(eax,16);
MV(ecx,16)=x0;
x0=MV(eax,32);
MV(ecx,32)=x0;
x0=MV(eax,48);
eax=eax+0x40u;
MV(ecx,48)=x0;
ecx=ecx+edi;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc07d0;}
Ldc07f8:;
esi=esi+M32(ebx,20);
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc07c3;}
Ldc0801:;
M32(ebp-0x4u,0)=0x1u;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xdc0819)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
Ldc0831:;
esp-=4;M32(esp,0)=0x42bdb50u;
CP(0xdc083b)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bdb50u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc079a;}
Ldc084b:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d7d1cu;
esp-=4;M32(esp,0)=0x377faf0u;
M32(ebp-0x4u,0)=0x0u;
CP(0xdc0863)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bdb58u,0)=eax;
M32(0x42bdb5cu,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42bdb50u;
CP(0xdc0882)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ldc079a;
}
u32 f_dc0890(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ldc0890:;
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
esp-=4;M32(esp,0)=0x273aab7u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x200u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(eax,0);
eax=M32(0x42bdb70u,0);
M32(ebp-0x24u,0)=edi;
M32(ebp-0x60u,0)=esi;
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldc0fd2;}
Ldc08e5:;
{u32 t=M32(0x42bdb7cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x88u);
{u32 t=M32(0x42bdb78u,0);esp-=4;M32(esp,0)=t;}
CP(0xdc08fc)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x1u;
{u32 a=M32(edi,116),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldc0f9c;}
Ldc090d:;
ecx=M32(esi,180);
eax=M32(0x40bf604u,0);
M32(ebp-0x74u,0)=ecx;
M32(esi,180)=eax;
M32(ebp-0x8cu,0)=ecx;
esi=M32(ebx,8);
ecx=edi;
M8(ebp-0x4u,0)=0x3u;
eax=(esi+8);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x20u,0)=eax;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
CP(0xdc0940)g_esp=esp;eax=f_dc19e0(ecx,0);esp+=12;
ecx=M32(ebp-0x3cu,0);
ecx=ecx*M32(0x3d00044u,0);
eax=M32(ebp-0x34u,0);
edx=M32(ebp-0x38u,0);
eax=eax*M32(0x3d0004cu,0);
edx=edx*M32(0x3d00048u,0);
M32(ebp-0x2cu,0)=ecx;
ecx=M32(edi,116);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x64u,0)=edx;
{u32 a=M32(ecx,44),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc0b5a;}
Ldc0974:;
esi=M32(ebp-0x2cu,0);
M32(ebp-0x58u,0)=eax;
M32(ebp-0x5cu,0)=esi;
M32(ebp-0x54u,0)=edx;
M32(ebp-0x50u,0)=0x20u;
M32(ebp-0x4cu,0)=0x20u;
M32(ebp-0x48u,0)=0x10u;
eax=M32(ecx,0);
eax=M32(eax,24);
{u32 t=eax;CP(0xdc099c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebx,8);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ldc0aea;}
Ldc09a7:;
{u8 a=M8(ebx,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldc09e1;}
Ldc09ad:;
ecx=M32(edi,116);
edx=(ebp-0x5cu);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
edx=(ebp-0x3cu);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,28);CP(0xdc09c1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc09e1;}
Ldc09c8:;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0xdc09d5)g_esp=esp;eax=f_dc05e0(0,edx);esp+=20;edx=RG(edx);
ecx=M32(edi,116);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,32);CP(0xdc09e1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ldc09e1:;
{u8 a=M8(ebx,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldc0a1b;}
Ldc09e7:;
ecx=M32(edi,124);
edx=(ebp-0x5cu);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
edx=(ebp-0x3cu);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,28);CP(0xdc09fb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc0a1b;}
Ldc0a02:;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0xdc0a0f)g_esp=esp;eax=f_dc0750(0,edx);esp+=20;edx=RG(edx);
ecx=M32(edi,124);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,32);CP(0xdc0a1b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ldc0a1b:;
ecx=M32(edi+0x7b558u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc0f90;}
Ldc0a29:;
ecx=M32(ecx,860);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc0f90;}
Ldc0a37:;
eax=M32(ecx,0);
edx=(ebp-0x5cu);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
edx=(ebp-0x3cu);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,28);CP(0xdc0a48)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x3cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc0f90;}
Ldc0a53:;
eax=M32(ebp-0x34u,0);
edx=(esi+16404);
M32(ebp-0x44u,0)=eax;
eax=M32(ebp-0x38u,0);
M32(ebp-0x1cu,0)=eax;
eax=(ecx+2);
M32(ebp-0x28u,0)=eax;
M32(ebp-0x18u,0)=0x10u;
Ldc0a72:;
edi=eax;
M32(ebp-0x2cu,0)=0x20u;

Ldc0a80:;
eax=edi;
esi=0x20u;

Ldc0a90:;
ecx=M8(edx-0x4000u,0);
eax=(eax+4);
M8(eax-0x6u,0)=(u8)ecx;
ecx=M8(edx,0);
M8(eax-0x5u,0)=(u8)ecx;
ecx=M8(edx,16384);
{u32 a=edx;u32 r=a+1;edx=r;}
M8(eax-0x4u,0)=(u8)ecx;
M8(eax-0x3u,0)=0x0u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc0a90;}
Ldc0ab7:;
edi=edi+M32(ebp-0x1cu,0);
{u32 t=(ebp-0x2cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc0a80;}
Ldc0ac0:;
eax=M32(ebp-0x28u,0);
eax=eax+M32(ebp-0x44u,0);
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x28u,0)=eax;
if((fa!=fb)){goto Ldc0a72;}
Ldc0acf:;
eax=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=esi;
eax=M32(eax+0x7b558u,0);
ecx=M32(eax,860);
eax=M32(ecx,0);
{u32 t=M32(eax,32);CP(0xdc0ae5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto Ldc0f90;
Ldc0aea:;
{u8 a=M8(ebx,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldc0b1f;}
Ldc0af0:;
esp-=4;M32(esp,0)=0x1000u;
esp-=4;M32(esp,0)=0x80u;
esi=(edi+0x534fcu);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0xdc0b09)g_esp=esp;eax=f_dc05e0(0,edx);esp+=20;edx=RG(edx);
ecx=M32(edi,116);
edx=(ebp-0x5cu);
esp-=4;M32(esp,0)=0x10000u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,8);CP(0xdc0b1f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ldc0b1f:;
{u8 a=M8(ebx,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldc0f90;}
Ldc0b29:;
esp-=4;M32(esp,0)=0x800u;
esp-=4;M32(esp,0)=0x40u;
esi=(edi+0x734fcu);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0xdc0b3f)g_esp=esp;eax=f_dc0750(0,edx);esp+=20;edx=RG(edx);
ecx=M32(edi,124);
edx=(ebp-0x5cu);
esp-=4;M32(esp,0)=0x8000u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,8);CP(0xdc0b55)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto Ldc0f90;
Ldc0b5a:;
edx=M32(edi,64);
ecx=0;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x68u,0)=edx;
M32(ebp-0x28u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Ldc0b7d;}
Ldc0b6c:;

Ldc0b70:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=ecx;
eax=eax*ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldc0b70;}
Ldc0b7a:;
M32(ebp-0x28u,0)=ecx;
Ldc0b7d:;
eax=M32(edi,60);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x6cu,0)=eax;
eax=M32(edi,68);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u8 a=M8(ebx,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x44u,0)=eax;
if((fa==fb)){goto Ldc0be0;}
Ldc0b95:;
esp-=4;M32(esp,0)=0x1000u;
esp-=4;M32(esp,0)=0x80u;
esi=(edi+0x534fcu);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0xdc0bae)g_esp=esp;eax=f_dc05e0(0,edx);esp+=20;edx=RG(edx);
eax=(ebp-0x13u);
M16(ebp-0x13u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x17u);
M8(ebp-0x11u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0xdc0bc7)g_esp=esp;eax=f_dc1990(ecx,edx);esp+=12;
edx=M32(ebp-0x20u,0);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(edi+60);
esp-=4;M32(esp,0)=eax;
eax=(edi+72);
esp-=4;M32(esp,0)=eax;
CP(0xdc0bda)g_esp=esp;eax=f_dbade0(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(ebx,8);
esp=esp+0xcu;
Ldc0be0:;
{u8 a=M8(ebx,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldc0cbb;}
Ldc0bea:;
ecx=M32(ebp-0x60u,0);
eax=M32(0x42bdb60u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldc102b;}
Ldc0bfe:;
{u32 t=M32(0x42bdb6cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x40u);
{u32 t=M32(0x42bdb68u,0);esp-=4;M32(esp,0)=t;}
CP(0xdc0c12)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(edi+0x634feu);
M32(ebp-0x14u,0)=0x10u;
edx=(esi+0x1c01du);

Ldc0c30:;
M32(ebp-0x18u,0)=0x20u;

Ldc0c40:;
esi=0x20u;
Ldc0c45:;
eax=(eax&0xffffff00u)|(u8)(M8(edx-0x1u,0));
M8(ecx-0x2u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
edx=edx+0x2u;
M8(ecx-0x1u,0)=(u8)eax;
M16(ecx,0)=0x0u;
ecx=ecx+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc0c45;}
Ldc0c60:;
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc0c40;}
Ldc0c66:;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc0c30;}
Ldc0c6c:;
M8(ebp-0x4u,0)=0x5u;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xdc0c81)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x10u;
M8(ebp-0x4u,0)=0x3u;
eax=(ebp-0x13u);
M16(ebp-0x13u,0)=0xffffu;
ecx=edi;
M8(ebp-0x11u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x17u);
esp-=4;M32(esp,0)=eax;
CP(0xdc0ca1)g_esp=esp;eax=f_dc1990(ecx,edx);esp+=12;
edx=M32(ebp-0x20u,0);
ecx=(edi+0x634fcu);
esp-=4;M32(esp,0)=eax;
eax=(edi+60);
esp-=4;M32(esp,0)=eax;
eax=(edi+72);
esp-=4;M32(esp,0)=eax;
CP(0xdc0cb8)g_esp=esp;eax=f_dbade0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
Ldc0cbb:;
ecx=M32(ebp-0x60u,0);
eax=M32(0x42bdb80u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldc107e;}
Ldc0ccf:;
{u32 t=M32(0x42bdb8cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x40u);
{u32 t=M32(0x42bdb88u,0);esp-=4;M32(esp,0)=t;}
CP(0xdc0ce3)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x7u;
{u8 a=M8(0x3d00378u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc0dbe;}
Ldc0cf4:;
ecx=0;
eax=(edi+0x634fcu);
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x18u,0)=eax;
Ldc0d02:;
eax=M32(ebp-0x64u,0);
eax=eax+ecx;
ecx=M32(edi,116);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x68u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0xdc0d0b);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=edx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x28u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0xdc0d11);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=edx*M32(ebp-0x6cu,0);
esi=eax;
eax=M32(ebp-0x2cu,0);
esi=esi*M32(ebp-0x44u,0);
eax=eax+edx;
edx=0;
{u32 d=M32(ecx,52);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xdc0d25);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=M32(ebp-0x1cu,0);
eax=eax+esi;
ecx=edx;
esi=M32(edi,116);
edx=0;
{u32 d=M32(esi,56);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xdc0d34);eax=(u32)(n/d);edx=(u32)(n%d);}
{u8 a=M8(ebx,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x5cu,0)=ecx;
M32(ebp-0x58u,0)=edx;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x50u,0)=0x20u;
M32(ebp-0x4cu,0)=0x20u;
M32(ebp-0x48u,0)=0x1u;
if((fa==fb)){goto Ldc0d81;}
Ldc0d5f:;
ecx=esi;
esi=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x1000u;
eax=M32(ecx,0);
edx=M32(eax,8);
eax=(esi-0x10000u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=edx;CP(0xdc0d7f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto Ldc0d84;
Ldc0d81:;
esi=M32(ebp-0x18u,0);
Ldc0d84:;
{u8 a=M8(ebx,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldc0da0;}
Ldc0d8a:;
ecx=M32(edi,124);
edx=(ebp-0x5cu);
esp-=4;M32(esp,0)=0x1000u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,8);CP(0xdc0da0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ldc0da0:;
ecx=M32(ebp-0x14u,0);
esi=esi+0x1000u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=esi;
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldc0d02;}
Ldc0db9:;
goto Ldc0f78;
Ldc0dbe:;
ecx=0x10u;
eax=(ebp-0x208u);

Ldc0dd0:;
M32(eax-0x8u,0)=0x0u;
eax=(eax+24);
M32(eax-0x1cu,0)=0x0u;
M32(eax-0x18u,0)=0x0u;
M32(eax-0x14u,0)=0x0u;
M32(eax-0x10u,0)=0x0u;
M32(eax-0xcu,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc0dd0;}
Ldc0e02:;
eax=M32(edi,116);
edi=M32(ebp-0x28u,0);
M32(ebp-0x20u,0)=ecx;
edx=(eax+52);
eax=eax+0x38u;
M32(ebp-0x70u,0)=eax;
eax=(ebp-0x210u);
M32(ebp-0x14u,0)=edx;
M32(ebp-0x18u,0)=eax;
Ldc0e20:;
eax=M32(ebp-0x64u,0);
eax=eax+ecx;
M32(ebp-0x54u,0)=0x0u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x68u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0xdc0e2d);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=M32(ebp-0x14u,0);
eax=edx;
M32(ebp-0x50u,0)=0x20u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0xdc0e3d);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp-0x4cu,0)=0x20u;
edx=edx*M32(ebp-0x6cu,0);
esi=eax;
eax=M32(ebp-0x2cu,0);
esi=esi*M32(ebp-0x44u,0);
M32(ebp-0x48u,0)=0x1u;
eax=eax+edx;
edx=0;
{u32 d=M32(ecx,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xdc0e5e);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=M32(ebp-0x1cu,0);
eax=eax+esi;
ecx=edx;
esi=M32(ebp-0x70u,0);
edx=0;
M32(ebp-0x5cu,0)=ecx;
ecx=M32(ebp-0x20u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 d=M32(esi,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xdc0e73);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=M32(ebp-0x18u,0);
M32(ebp-0x58u,0)=edx;
x0=MV(ebp-0x5cu,0);
M32(ebp-0x20u,0)=ecx;
MV(eax,0)=x0;
x0=v_q(M64(ebp-0x4cu,0));
M64(eax,16)=v_lo64(x0);
eax=eax+0x18u;
M32(ebp-0x18u,0)=eax;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldc0e20;}
Ldc0e9a:;
{u8 a=M8(ebx,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,12);
edi=M32(ebp-0x24u,0);
if((fa==fb)){goto Ldc0f0b;}
Ldc0ea6:;
ecx=M32(edi,140);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc0ec9;}
Ldc0eb0:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldc0ec9;}
Ldc0eb4:;
eax=(edi+0x534fcu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x210u);
esp-=4;M32(esp,0)=eax;
CP(0xdc0ec7)g_esp=esp;eax=f_dc3cf0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
goto Ldc0f08;
Ldc0ec9:;
edx=(edi+0x534fcu);
M32(ebp-0x1cu,0)=0x10u;
esi=(ebp-0x210u);
M32(ebp-0x24u,0)=edx;

Ldc0ee0:;
ecx=M32(edi,116);
esp-=4;M32(esp,0)=0x1000u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,8);CP(0xdc0ef3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x24u,0);
esi=esi+0x18u;
edx=edx+0x1000u;
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x24u,0)=edx;
if((fa!=fb)){goto Ldc0ee0;}
Ldc0f08:;
eax=M32(ebx,12);
Ldc0f0b:;
{u8 a=M8(ebx,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldc0f78;}
Ldc0f11:;
ecx=M32(edi,144);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc0f34;}
Ldc0f1b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldc0f34;}
Ldc0f1f:;
eax=(edi+0x634fcu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x210u);
esp-=4;M32(esp,0)=eax;
CP(0xdc0f32)g_esp=esp;eax=f_dc3cf0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
goto Ldc0f78;
Ldc0f34:;
edx=(edi+0x634fcu);
M32(ebp-0x1cu,0)=0x10u;
esi=(ebp-0x210u);
M32(ebp-0x24u,0)=edx;

Ldc0f50:;
ecx=M32(edi,124);
esp-=4;M32(esp,0)=0x1000u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,8);CP(0xdc0f63)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x24u,0);
esi=esi+0x18u;
edx=edx+0x1000u;
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x24u,0)=edx;
if((fa!=fb)){goto Ldc0f50;}
Ldc0f78:;
M8(ebp-0x4u,0)=0x8u;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xdc0f8d)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x10u;
Ldc0f90:;
eax=M32(ebp-0x60u,0);
ecx=M32(ebp-0x74u,0);
M32(eax,180)=ecx;
Ldc0f9c:;
M32(ebp-0x4u,0)=0x9u;
{u32 t=M32(ebp-0x7cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x80u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x84u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x88u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xdc0fba)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
Ldc0fd2:;
esp-=4;M32(esp,0)=0x42bdb70u;
CP(0xdc0fdc)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bdb70u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc08e5;}
Ldc0fec:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d7cf4u;
esp-=4;M32(esp,0)=0x377faf0u;
M32(ebp-0x4u,0)=0x0u;
CP(0xdc1004)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bdb78u,0)=eax;
M32(0x42bdb7cu,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42bdb70u;
CP(0xdc1023)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ldc08e5;
Ldc102b:;
esp-=4;M32(esp,0)=0x42bdb60u;
CP(0xdc1035)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bdb60u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc0bfe;}
Ldc1045:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d7d08u;
esp-=4;M32(esp,0)=0x377faf0u;
M8(ebp-0x4u,0)=0x4u;
CP(0xdc105a)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bdb68u,0)=eax;
M32(0x42bdb6cu,0)=edx;
M8(ebp-0x4u,0)=0x3u;
esp-=4;M32(esp,0)=0x42bdb60u;
CP(0xdc1076)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ldc0bfe;
Ldc107e:;
esp-=4;M32(esp,0)=0x42bdb80u;
CP(0xdc1088)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bdb80u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc0ccf;}
Ldc1098:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d7ce4u;
esp-=4;M32(esp,0)=0x377faf0u;
M8(ebp-0x4u,0)=0x6u;
CP(0xdc10ad)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bdb88u,0)=eax;
M32(0x42bdb8cu,0)=edx;
M8(ebp-0x4u,0)=0x3u;
esp-=4;M32(esp,0)=0x42bdb80u;
CP(0xdc10c9)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ldc0ccf;
}
u32 f_dc10e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ldc10e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273aae9u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=esi;
edx=M32(eax,0);
esi=ecx;
eax=M32(0x42bdb90u,0);
{u32 a=eax,b=M32(edx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldc1189;}
Ldc1113:;
{u32 t=M32(0x42bdb9cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x20u);
{u32 t=M32(0x42bdb98u,0);esp-=4;M32(esp,0)=t;}
CP(0xdc1127)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(esi,116);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc113a;}
Ldc1135:;
eax=M32(ecx,0);
{u32 t=M32(eax,36);CP(0xdc113a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ldc113a:;
ecx=M32(esi,124);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc1146;}
Ldc1141:;
eax=M32(ecx,0);
{u32 t=M32(eax,36);CP(0xdc1146)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ldc1146:;
ecx=M32(esi+0x7b558u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc115f;}
Ldc1150:;
ecx=M32(ecx,860);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc115f;}
Ldc115a:;
eax=M32(ecx,0);
{u32 t=M32(eax,36);CP(0xdc115f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ldc115f:;
M32(ebp-0x4u,0)=0x2u;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xdc1177)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Ldc1189:;
esp-=4;M32(esp,0)=0x42bdb90u;
CP(0xdc1193)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bdb90u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc1113;}
Ldc11a3:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d7cccu;
esp-=4;M32(esp,0)=0x377faf0u;
M32(ebp-0x4u,0)=0x0u;
CP(0xdc11bb)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bdb98u,0)=eax;
M32(0x42bdb9cu,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42bdb90u;
CP(0xdc11da)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ldc1113;
}
u32 f_dc11f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ldc11f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27116fdu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x50u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,116);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc1404;}
Ldc121b:;
eax=M32(g_fs,44);
edx=M32(eax,0);
eax=M32(0x40bf604u,0);
M32(ebp-0x20u,0)=edx;
edi=M32(edx,180);
M32(ebp-0x24u,0)=edi;
M32(edx,180)=eax;
M32(ebp-0x28u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(ecx,44),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc13c8;}
Ldc124e:;
eax=M32(ecx,0);
eax=M32(eax,24);
{u32 t=eax;CP(0xdc1255)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ldc13c8;}
Ldc125d:;
ecx=M32(esi,116);
edx=M32(ecx,56);
eax=M32(ecx,52);
edi=M32(ecx,60);
M32(ebp-0x48u,0)=edx;
edx=(ebp-0x58u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x58u,0)=0x0u;
edx=(ebp-0x40u);
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=eax;
M32(ebp-0x44u,0)=edi;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,28);CP(0xdc1298)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esi,124);
edx=(ebp-0x58u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
edx=(ebp-0x34u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,28);CP(0xdc12ac)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=M32(ebp-0x40u,0);
ecx=M32(ebp-0x34u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldc12be;}
Ldc12b6:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc13f8;}
Ldc12be:;
eax=M32(esi,52);
edx=0;
ebx=M32(esi,48);
eax=eax-ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x1cu,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc13a3;}
Ldc12d6:;
eax=M32(ebx+edx*4,0);
ecx=M32(esi,60);
M32(ebp-0x10u,0)=eax;
edi=M32(esi,64);
eax=M32(eax,8);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0xdc12e6);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ebx=M32(esi,68);
eax=(ecx+edx);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0xdc12ef);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=M32(ebp-0x10u,0);
edx=edx*M32(0x3d00044u,0);
eax=M32(ecx,12);
M32(ebp-0x18u,0)=edx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0xdc1302);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=(edi+edx);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0xdc1308);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M32(ecx,16);
edi=edx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0xdc1310);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edi=edi*M32(0x3d00048u,0);
eax=(ebx+edx);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0xdc131d);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp-0x14u,0)=edi;
ebx=edx;
edx=M32(ebp-0x40u,0);
ebx=ebx*M32(0x3d0004cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc135b;}
Ldc1332:;
edi=M32(ebp-0x38u,0);
ecx=ebx;
eax=M32(ebp-0x3cu,0);
ecx=ecx*eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x14u,0);
eax=eax*edi;
eax=eax+edx;
eax=eax+ecx;
ecx=M32(ebp-0x18u,0);
eax=(eax+ecx*4);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
CP(0xdc1358)g_esp=esp;eax=f_dc05e0(0,edx);esp+=20;edx=RG(edx);
edi=M32(ebp-0x14u,0);
Ldc135b:;
edx=M32(ebp-0x34u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc1383;}
Ldc1362:;
ecx=M32(ebp-0x30u,0);
eax=M32(ebp-0x2cu,0);
ebx=ebx*ecx;
edi=edi*eax;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=ecx;
ebx=ebx+edx;
ebx=ebx+edi;
eax=(ebx+eax*2);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
CP(0xdc1383)g_esp=esp;eax=f_dc0750(0,edx);esp+=20;edx=RG(edx);
Ldc1383:;
eax=M32(esi,52);
edx=M32(ebp-0x1cu,0);
ebx=M32(esi,48);
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax-ebx;
M32(ebp-0x1cu,0)=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldc12d6;}
Ldc139d:;
ecx=M32(ebp-0x34u,0);
edi=M32(ebp-0x40u,0);
Ldc13a3:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc13b6;}
Ldc13a7:;
ecx=M32(esi,116);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,32);CP(0xdc13b3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x34u,0);
Ldc13b6:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc13f8;}
Ldc13ba:;
ecx=M32(esi,124);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,32);CP(0xdc13c6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto Ldc13f8;
Ldc13c8:;
eax=M32(esi,52);
edi=0;
eax=eax-M32(esi,48);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc13f8;}
Ldc13d7:;
eax=M32(esi,48);
ecx=esi;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax+edi*4,0);esp-=4;M32(esp,0)=t;}
CP(0xdc13ea)g_esp=esp;eax=f_dc0890(ecx,edx);esp+=20;edx=RG(edx);
eax=M32(esi,52);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax-M32(esi,48);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldc13d7;}
Ldc13f8:;
eax=M32(ebp-0x20u,0);
ecx=M32(ebp-0x24u,0);
M32(eax,180)=ecx;
Ldc1404:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_dc1420(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ldc1420:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273ab29u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x88u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
edx=M32(eax,0);
eax=M32(0x42bdbb0u,0);
M32(ebp-0x28u,0)=edi;
{u32 a=eax,b=M32(edx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldc1928;}
Ldc145e:;
{u32 t=M32(0x42bdbbcu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x70u);
{u32 t=M32(0x42bdbb8u,0);esp-=4;M32(esp,0)=t;}
CP(0xdc1472)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x1u;
eax=0;
ecx=0;
M32(ebp-0x34u,0)=eax;
eax=M32(edi,52);
esi=0;
M32(ebp-0x2cu,0)=ecx;
ecx=M32(edi,48);
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x30u,0)=esi;
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldc14d7;}
Ldc1498:;
eax=eax-ecx;
M32(ebp-0x24u,0)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldc197e;}
Ldc14ab:;
esi=(eax*4);
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xdc14b8)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
esi=esi+eax;
M32(ebp-0x34u,0)=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
M32(ebp-0x1cu,0)=esi;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x2cu,0)=ecx;
CP(0xdc14d1)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
M32(ebp-0x30u,0)=esi;
Ldc14d7:;
eax=M32(edi,52);
ecx=0;
eax=eax-M32(edi,48);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc1508;}
Ldc14e6:;

Ldc14f0:;
eax=M32(edi,48);
M32(eax+ecx*4,0)=0x0u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(edi,52);
eax=eax-M32(edi,48);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldc14f0;}
Ldc1508:;
edx=esi;
ecx=0;
edx=edx-M32(ebp-0x34u,0);
eax=edx;
M32(ebp-0x20u,0)=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc15aa;}
Ldc151f:;

Ldc1520:;
eax=M32(ebp-0x34u,0);
esi=M32(eax+ecx*4,0);
eax=(eax+ecx*4);
M32(ebp-0x10u,0)=eax;
eax=M32(ebp,8);
M32(ebp-0x18u,0)=esi;
ecx=M32(esi,16);
ecx=ecx-M32(eax,8);
M32(ebp-0x24u,0)=ecx;
ecx=M32(esi,12);
esi=M32(esi,8);
esi=esi-M32(eax,0);
ecx=ecx-M32(eax,4);
eax=M32(edi,60);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x14u,0)=esi;
esi=M32(ebp-0x1cu,0);
if((ca>=cb)){goto Ldc1596;}
Ldc1553:;
{u32 a=ecx,b=M32(edi,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc1596;}
Ldc1558:;
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=M32(edi,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc1596;}
Ldc1560:;
ecx=ecx*M32(edi,68);
esi=esi-0x4u;
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x30u,0)=esi;
ecx=ecx+eax;
eax=M32(edi,48);
ecx=ecx*M32(edi,60);
edi=M32(ebp-0x18u,0);
ecx=ecx+M32(ebp-0x14u,0);
M32(eax+ecx*4,0)=edi;
eax=M32(ebp-0x34u,0);
ecx=M32(ebp-0x10u,0);
edi=M32(ebp-0x28u,0);
eax=M32(edx+eax-0x4u,0);
edx=edx-0x4u;
M32(ecx,0)=eax;
ecx=M32(ebp-0x20u,0);
goto Ldc159d;
Ldc1596:;
ecx=M32(ebp-0x20u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x20u,0)=ecx;
Ldc159d:;
eax=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldc1520;}
Ldc15aa:;
ecx=0;
eax=0;
esi=0;
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x44u,0)=ecx;
M32(ebp-0x40u,0)=esi;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x3cu,0)=eax;
M8(ebp-0x4u,0)=0x3u;
eax=M32(edi,52);
eax=eax-M32(edi,48);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc15f3;}
Ldc15d0:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldc1983;}
Ldc15db:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x44u);
CP(0xdc15e4)g_esp=esp;eax=f_dc52c0(ecx,edx);esp+=8;edx=RG(edx);
eax=M32(ebp-0x3cu,0);
ecx=M32(ebp-0x44u,0);
esi=M32(ebp-0x40u,0);
M32(ebp-0x20u,0)=eax;
M32(ebp-0x10u,0)=ecx;
Ldc15f3:;
eax=0;
M32(ebp-0x18u,0)=eax;
{u32 a=M32(edi,64),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldc16f1;}
Ldc1601:;
ecx=0;
M32(ebp-0x10u,0)=ecx;
{u32 a=M32(edi,68),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldc16de;}
Ldc160f:;

Ldc1610:;
edx=M32(edi,60);
eax=0;
M32(ebp-0x14u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Ldc16ce;}
Ldc1620:;
ecx=M32(edi,68);
ecx=ecx*M32(ebp-0x18u,0);
ecx=ecx+M32(ebp-0x10u,0);
ecx=ecx*edx;
ecx=ecx+eax;
eax=M32(edi,48);
{u32 a=M32(eax+ecx*4,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(eax+ecx*4);
if((fa!=fb)){goto Ldc16b9;}
Ldc163b:;
eax=M32(ebp-0x1cu,0);
eax=eax+0xfffffffcu;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x30u,0)=eax;
edi=M32(eax,0);
eax=M32(ebp,8);
M32(ecx,0)=edi;
M32(ebp-0x24u,0)=edi;
edx=M32(eax,8);
ecx=M32(eax,4);
eax=M32(eax,0);
ecx=ecx+M32(ebp-0x18u,0);
eax=eax+M32(ebp-0x14u,0);
edx=edx+M32(ebp-0x10u,0);
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x50u,0)=eax;
M32(ebp-0x4cu,0)=ecx;
x0=v_q(M64(ebp-0x50u,0));
M64(edi,8)=v_lo64(x0);
M32(edi,16)=edx;
M32(edi,0)=0x3cu;
M32(edi+0xc018u,0)=0x0u;
if((fa==fb)){goto Ldc1691;}
Ldc168b:;
{u32 t=(edi),b=0x100u;M32(t,0)=(u32)(M32(t,0)|b);}
Ldc1691:;
{u32 a=esi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldc16a0;}
Ldc1696:;
M32(esi,0)=edi;
esi=esi+0x4u;
M32(ebp-0x40u,0)=esi;
goto Ldc16b6;
Ldc16a0:;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x44u);
CP(0xdc16ad)g_esp=esp;eax=f_c957d0(ecx,0);esp+=12;edx=RG(edx);
eax=M32(ebp-0x3cu,0);
esi=M32(ebp-0x40u,0);
M32(ebp-0x20u,0)=eax;
Ldc16b6:;
edi=M32(ebp-0x28u,0);
Ldc16b9:;
eax=M32(ebp-0x14u,0);
edx=M32(edi,60);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldc1620;}
Ldc16cb:;
ecx=M32(ebp-0x10u,0);
Ldc16ce:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=M32(edi,68);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldc1610;}
Ldc16db:;
eax=M32(ebp-0x18u,0);
Ldc16de:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=M32(edi,64);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldc1601;}
Ldc16eb:;
ecx=M32(ebp-0x44u,0);
M32(ebp-0x10u,0)=ecx;
Ldc16f1:;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldc17f4;}
Ldc16fb:;
eax=M32(edi,80);
ecx=M32(edi,68);
eax=eax+ecx;
edx=M32(edi,64);
x0=v_q(M64(edi,72));
M32(ebp-0x14u,0)=eax;
eax=M32(edi,76);
eax=eax+edx;
M32(ebp-0x60u,0)=edx;
edx=M32(edi,60);
M32(ebp-0x18u,0)=eax;
eax=M32(edi,80);
M32(ebp-0x24u,0)=eax;
eax=M32(edi,72);
eax=eax+edx;
M32(ebp-0x38u,0)=edx;
{u8 a=M8(edi,108),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M64(ebp-0x5cu,0)=v_lo64(x0);
M32(ebp-0x1cu,0)=eax;
if((fa==fb)){goto Ldc1764;}
Ldc1738:;
x0=v_q(M64(edi,84));
eax=M32(edi,92);
M32(ebp-0x24u,0)=eax;
eax=M32(edi,104);
M64(ebp-0x5cu,0)=v_lo64(x0);
x0=v_q(M64(edi,96));
M64(ebp-0x50u,0)=v_lo64(x0);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x4cu,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x50u,0);
M32(ebp-0x1cu,0)=eax;
Ldc1764:;
edi=M32(ebp,8);
edx=M32(edi,8);
eax=M32(edi,0);
edx=edx+ecx;
eax=eax+M32(ebp-0x38u,0);
ecx=M32(ebp-0x60u,0);
ecx=ecx+M32(edi,4);
{u32 a=M32(ebp-0x14u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=v_q(M64(edi,0));
if(((i32)fa<(i32)fb)){edx=M32(ebp-0x14u,0);}
{u32 a=M32(ebp-0x18u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(edi,8);
if(((i32)fa<(i32)fb)){ecx=M32(ebp-0x18u,0);}
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M64(ebp-0x94u,0)=v_lo64(x0);
if(((i32)fa<(i32)fb)){eax=M32(ebp-0x1cu,0);}
{u32 a=edi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x38u,0)=edx;
if(((i32)fa<(i32)fb)){edi=M32(ebp-0x24u,0);}
edx=M32(ebp-0x90u,0);
{u32 a=edx,b=M32(ebp-0x58u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x78u,0)=ecx;
if(((i32)fa<(i32)fb)){edx=M32(ebp-0x58u,0);}
ecx=M32(ebp-0x94u,0);
{u32 a=ecx,b=M32(ebp-0x5cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x7cu,0)=eax;
eax=M32(ebp-0x28u,0);
if(((i32)fa<(i32)fb)){ecx=M32(ebp-0x5cu,0);}
M32(ebp-0x50u,0)=ecx;
ecx=M32(ebp-0x10u,0);
M32(ebp-0x4cu,0)=edx;
x0=v_q(M64(ebp-0x50u,0));
M64(eax,84)=v_lo64(x0);
x0=v_q(M64(ebp-0x7cu,0));
M32(eax,92)=edi;
edi=eax;
eax=M32(ebp-0x38u,0);
M64(edi,96)=v_lo64(x0);
M32(edi,104)=eax;
M8(edi,108)=0x1u;
Ldc17f4:;
eax=M32(ebp,8);
esi=esi-ecx;
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=v_q(M64(eax,0));
M64(edi,72)=v_lo64(x0);
eax=M32(eax,8);
M32(edi,80)=eax;
if((fa==fb)){goto Ldc1829;}
Ldc1811:;
edi=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc188a;}
Ldc1817:;
ecx=M32(ecx+edi*4,0);
CP(0xdc181f)g_esp=esp;eax=f_dbaba0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x10u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldc1817;}
Ldc1827:;
goto Ldc1887;
Ldc1829:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc1843;}
Ldc182d:;
edi=0;

Ldc1830:;
ecx=M32(ecx+edi*4,0);
CP(0xdc1838)g_esp=esp;eax=f_dbac60(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x10u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldc1830;}
Ldc1840:;
edi=M32(ebp-0x28u,0);
Ldc1843:;
eax=M32(edi,116);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc1859;}
Ldc184a:;
{u32 a=M32(eax,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc1859;}
Ldc1850:;
ecx=edi;
CP(0xdc1857)g_esp=esp;eax=f_dc11f0(ecx,0);esp+=4;
goto Ldc1880;
Ldc1859:;
eax=0;
M32(ebp,12)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc1880;}
Ldc1862:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ecx+eax*4,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0xdc1872)g_esp=esp;eax=f_dc0890(ecx,edx);esp+=20;edx=RG(edx);
eax=M32(ebp,12);
ecx=M32(ebp-0x10u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,12)=eax;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldc1862;}
Ldc1880:;
ecx=edi;
SG(ebx);CP(0xdc1887)g_esp=esp;eax=f_dc10e0(ecx,0);esp+=4;edx=RG(edx);
Ldc1887:;
ecx=M32(ebp-0x10u,0);
Ldc188a:;
M8(ebp-0x4u,0)=0x2u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc18c3;}
Ldc1894:;
eax=M32(ebp-0x20u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldc18b6;}
Ldc18a5:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldc1988;}
Ldc18b6:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0xdc18c0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ldc18c3:;
M8(ebp-0x4u,0)=0x1u;
edx=M32(ebp-0x34u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc18fd;}
Ldc18ce:;
eax=M32(ebp-0x2cu,0);
ecx=edx;
eax=eax-edx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldc18f0;}
Ldc18df:;
edx=M32(edx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldc1988;}
Ldc18f0:;
esp-=4;M32(esp,0)=edx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0xdc18fa)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ldc18fd:;
M32(ebp-0x4u,0)=0x6u;
{u32 t=M32(ebp-0x64u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x6cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x70u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xdc1915)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);return eax;
Ldc1928:;
esp-=4;M32(esp,0)=0x42bdbb0u;
CP(0xdc1932)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bdbb0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc145e;}
Ldc1942:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d7c98u;
esp-=4;M32(esp,0)=0x377faf0u;
M32(ebp-0x4u,0)=0x0u;
CP(0xdc195a)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42bdbb0u;
M32(0x42bdbb8u,0)=eax;
M32(0x42bdbbcu,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0xdc1976)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
goto Ldc145e;
Ldc197e:;
CP(0xdc1983)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xdc1983);
Ldc1983:;
CP(0xdc1988)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xdc1988);
Ldc1988:;
SG(ebx);SG(edi);CP(0xdc198d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xdc198d);
}
u32 f_dc1990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
Ldc1990:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,112);
ecx=M32(eax,132);
eax=M32(ecx,0);
{u32 t=M32(eax,68);CP(0xdc19a1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp,12);
edx=(ebp+13);
{u8 a=M8(eax,80),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldc19c0;}
Ldc19ad:;
eax=M8(ecx,2);
M8(ebp,13)=(u8)eax;
eax=M8(ecx,1);
M8(ebp,14)=(u8)eax;
eax=M8(ecx,0);
goto Ldc19ca;
Ldc19c0:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,0));
M16(ebp,13)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
Ldc19ca:;
M8(ebp,15)=(u8)eax;
eax=M32(ebp,8);
ecx=(ecx&0xffff0000u)|(u16)(M16(edx,0));
M16(eax,0)=(u16)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,2));
M8(eax,2)=(u8)ecx;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_dc19e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Ldc19e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
eax=M32(ebx,116);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc1a17;}
Ldc19ed:;
{u32 a=M32(eax,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc1a17;}
Ldc19f3:;
edx=M32(ebp,12);
eax=M32(ebp,8);
ecx=M32(edx,0);
ecx=ecx-M32(ebx,72);
M32(eax,0)=ecx;
ecx=M32(edx,4);
ecx=ecx-M32(ebx,76);
M32(eax,4)=ecx;
ecx=M32(edx,8);
ecx=ecx-M32(ebx,80);
M32(eax,8)=ecx;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
Ldc1a17:;
ecx=M32(ebx,60);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esi=M32(ebx,64);
ebx=M32(ebx,68);
eax=M32(edi,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0xdc1a28);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=(ecx+edx);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0xdc1a2e);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=M32(ebp,8);
eax=M32(edi,4);
M32(ecx,0)=edx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0xdc1a39);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=(esi+edx);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0xdc1a3f);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M32(edi,8);
M32(ecx,4)=edx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0xdc1a48);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(ebx+edx);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0xdc1a50);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=ecx;
M32(ecx,8)=edx;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_dc1a60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
Ldc1a60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,112);
esi=M32(edi,1832);
eax=M32(esi,24);
edx=(eax+eax*4);
eax=M32(esi,520);
edx=edx+edx;
edx=M32(eax+edx*8,36);
eax=M32(edi,1872);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
{u8 a=M8(eax,44),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldc1aad;}
Ldc1a91:;
x0=v_q(M64(ecx,60));
eax=M32(ecx,68);
M64(ebp-0xcu,0)=v_lo64(x0);
eax=eax*M32(ebp-0x8u,0);
eax=eax*M32(ebp-0xcu,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Ldc1aad:;
eax=edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_dc1ac0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
Ldc1ac0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M16(ebp-0xcu,0)=0x1u;
ecx=(ebp-0xcu);
M32(ebp-0x8u,0)=0x0u;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edi,116);esp-=4;M32(esp,0)=t;}
ecx=esi;
M16(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x6u;
{u32 t=M32(eax,72);CP(0xdc1af0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(edi,124);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc1b18;}
Ldc1af7:;
eax=M32(esi,0);
edx=(ebp-0xcu);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x7u;
ecx=esi;
M16(ebp-0xcu,0)=0x1u;
M32(ebp-0x8u,0)=0x0u;
M16(ebp-0x4u,0)=0x0u;
{u32 t=M32(eax,72);CP(0xdc1b18)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ldc1b18:;
ecx=M32(edi,132);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc1b43;}
Ldc1b22:;
eax=M32(esi,0);
edx=(ebp-0xcu);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x5u;
ecx=esi;
M16(ebp-0xcu,0)=0x100u;
M32(ebp-0x8u,0)=0x0u;
M16(ebp-0x4u,0)=0x0u;
{u32 t=M32(eax,72);CP(0xdc1b43)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ldc1b43:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_dc1b50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Ldc1b50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,112);
ebx=M32(eax,1816);
eax=M32(edi,116);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc1bae;}
Ldc1b6b:;
{u32 a=M32(eax,44),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc1bae;}
Ldc1b71:;
esi=M32(ebp,8);
ecx=(ebp-0xcu);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebx,144);esp-=4;M32(esp,0)=t;}
ecx=esi;
M16(ebp-0xcu,0)=0x0u;
eax=M32(esi,0);
esp-=4;M32(esp,0)=0x6u;
M32(ebp-0x8u,0)=0x0u;
M16(ebp-0x4u,0)=0x0u;
{u32 t=M32(eax,72);CP(0xdc1b9a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=(ebp-0xcu);
M16(ebp-0xcu,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebx,136);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x7u;
goto Ldc1c0e;
Ldc1bae:;
esi=M32(ebp,8);
ecx=(ebp-0xcu);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebx,72);esp-=4;M32(esp,0)=t;}
ecx=esi;
M16(ebp-0xcu,0)=0x0u;
eax=M32(esi,0);
esp-=4;M32(esp,0)=0x6u;
M32(ebp-0x8u,0)=0x0u;
M16(ebp-0x4u,0)=0x0u;
{u32 t=M32(eax,72);CP(0xdc1bd4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=(ebp-0xcu);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebx,48);esp-=4;M32(esp,0)=t;}
ecx=esi;
M16(ebp-0xcu,0)=0x0u;
esp-=4;M32(esp,0)=0x7u;
M32(ebp-0x8u,0)=0x0u;
M16(ebp-0x4u,0)=0x0u;
{u32 t=M32(eax,72);CP(0xdc1bf7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(edi,132);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc1c22;}
Ldc1c01:;
edx=(ebp-0xcu);
M16(ebp-0xcu,0)=0x100u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x5u;
Ldc1c0e:;
eax=M32(esi,0);
ecx=esi;
M32(ebp-0x8u,0)=0x0u;
M16(ebp-0x4u,0)=0x0u;
{u32 t=M32(eax,72);CP(0xdc1c22)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ldc1c22:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_dc1c30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ldc1c30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=0;
M8(esi,150)=0x0u;
eax=M32(esi,52);
eax=eax-M32(esi,48);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc1c8a;}
Ldc1c50:;
eax=M32(esi,48);
ecx=M32(eax+edi*4,0);
M32(ecx+0xc014u,0)=0x0u;
M32(ecx,0)=0x0u;
M32(ecx+0xc018u,0)=0x0u;
M32(ecx,4)=0x0u;
CP(0xdc1c7c)g_esp=esp;eax=f_dbac60(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(esi,52);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax-M32(esi,48);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldc1c50;}
Ldc1c8a:;
ecx=esi;
CP(0xdc1c91)g_esp=esp;eax=f_dc11f0(ecx,0);esp+=4;
ecx=esi;
SG(ebx);CP(0xdc1c98)g_esp=esp;eax=f_dc10e0(ecx,0);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_dc1ca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ldc1ca0:;
esp-=4;M32(esp,0)=0x20u;
CP(0xdc1ca7)g_esp=esp;eax=f_dbd400(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_dc1cb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ldc1cb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u8 a=M8(edi,149),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc1cd2;}
Ldc1cbf:;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldc1cd2;}
Ldc1cc5:;
{u8 a=M8(edi+0x7b519u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldc1d9b;}
Ldc1cd2:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=0x3au;
esp-=4;M32(esp,0)=esi;
CP(0xdc1cde)g_esp=esp;eax=f_dbd450(ecx,0);esp+=12;edx=RG(edx);
x3=v_d(M32(esi,20));
x3=S_addss(x3,v_d(M32(esi,8)));
x1=v_d(M32(0x398fc00u,0));
x4=v_d(M32(esi,0));
x2=v_d(M32(esi,16));
x4=S_addss(x4,v_d(M32(esi,12)));
x2=S_addss(x2,v_d(M32(esi,4)));
x0=v_d(M32(0x398fae0u,0));
x3=S_mulss(x3,x1);
x4=S_mulss(x4,x1);
x2=S_mulss(x2,x1);
x1=(V){0,0,0,0};
x3=S_mulss(x3,x0);
x4=S_mulss(x4,x0);
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
x2=S_mulss(x2,x0);
x0=v_d(M32(0x398fe44u,0));
if((!(da>db))){goto Ldc1d37;}
Ldc1d33:;
x3=S_subss(x3,x0);
Ldc1d37:;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
edx=S_tt(v_f(x3));
if((!(da>db))){goto Ldc1d44;}
Ldc1d40:;
x2=S_subss(x2,x0);
Ldc1d44:;
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
eax=S_tt(v_f(x2));
if((!(da>db))){goto Ldc1d51;}
Ldc1d4d:;
x4=S_subss(x4,x0);
Ldc1d51:;
esi=S_tt(v_f(x4));
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax-M32(edi,76);
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx-M32(edi,80);
{u32 n=5;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi-M32(edi,72);
{u32 a=esi,b=M32(edi,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc1d9a;}
Ldc1d6c:;
{u32 a=eax,b=M32(edi,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc1d9a;}
Ldc1d71:;
ecx=M32(edi,68);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc1d9a;}
Ldc1d78:;
ecx=ecx*eax;
eax=M32(edi,48);
ecx=ecx+edx;
ecx=ecx*M32(edi,60);
ecx=ecx+esi;
ecx=M32(eax+ecx*4,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc1d9a;}
Ldc1d8d:;
eax=M32(ecx+0xc018u,0);
{u32 a=eax;u32 r=~a;eax=r;}
eax=eax&0x40u;
{u32 t=(ecx),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
Ldc1d9a:;
esi=M32(esp,0);esp+=4;
Ldc1d9b:;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_dc1da0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
Ldc1da0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u8 a=M8(esi,149),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc1dbb;}
Ldc1daf:;
eax=M32(esi,0);
M8(esi,149)=0x1u;
{u32 t=M32(eax,16);CP(0xdc1dbb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Ldc1dbb:;
esp-=4;M32(esp,0)=0x4u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0xdc1dc7)g_esp=esp;eax=f_dbd450(ecx,0);esp+=12;edx=RG(edx);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_dc1dd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ldc1dd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273ab80u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8cu;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ecx=M32(eax,0);
eax=M32(0x42bdbc0u,0);
M32(ebp-0x28u,0)=esi;
M32(ebp-0x3cu,0)=ecx;
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldc26db;}
Ldc1e11:;
{u32 t=M32(0x42bdbccu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x7cu);
{u32 t=M32(0x42bdbc8u,0);esp-=4;M32(esp,0)=t;}
CP(0xdc1e25)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp,8);
ecx=edi;
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
M32(ebp-0x4u,0)=0x1u;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
eax=(edi+12);
{u32 b=eax,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(((i32)fr==0)){goto Ldc1e45;}
Ldc1e3c:;
SG(ebx);CP(0xdc1e41)g_esp=esp;eax=f_c12520(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x5=g_x5;
eax=M32(eax,0);
goto Ldc1e47;
Ldc1e45:;
eax=0;
Ldc1e47:;
{u8 a=M8(eax,300),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if((fa==fb)){goto Ldc1e6a;}
Ldc1e53:;
{u8 a=M8(esi,149),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc1e77;}
Ldc1e5c:;
eax=M32(esi,0);
ecx=esi;
M8(esi,149)=0x1u;
{u32 t=M32(eax,16);CP(0xdc1e6a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ldc1e6a:;
{u8 a=M8(esi,149),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldc26ae;}
Ldc1e77:;
eax=M32(esi,112);
eax=M32(eax,2184);
{u32 a=eax,b=M32(esi+0x7b53cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldc1ea3;}
Ldc1e88:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esi+0x7b53cu,0)=eax;
esp-=4;M32(esp,0)=0x3eu;
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
ecx=esi;
M8(esi+0x7b51au,0)=(u8)eax;
CP(0xdc1ea3)g_esp=esp;eax=f_dbd400(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
Ldc1ea3:;
eax=M32(edi,440);
ecx=esi;
eax=M32(eax,568);
M32(ebp-0x50u,0)=eax;
CP(0xdc1eb9)g_esp=esp;eax=f_dc1a60(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(esi,112);
edi=M32(ebp,12);
x3=v_d(M32(0x398fae0u,0));
x4=v_d(M32(0x398fe44u,0));
ecx=M32(ecx,1872);
x1=v_d(M32(edi,8));
x2=v_d(M32(edi,0));
x0=v_d(M32(edi,4));
M32(ebp-0x40u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,44));
ecx=M32(esi,116);
M8(ebp,11)=(u8)eax;
x1=S_mulss(x1,x3);
eax=M32(ecx,44);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
x2=S_mulss(x2,x3);
M32(ebp-0x10u,0)=eax;
x0=S_mulss(x0,x3);
M8(ebp-0x14u,0)=(!((i32)fr==0)?1:0);
x3=(V){0,0,0,0};
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto Ldc1f13;}
Ldc1f0f:;
x1=S_subss(x1,x4);
Ldc1f13:;
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
edx=S_tt(v_f(x1));
if((!(da>db))){goto Ldc1f20;}
Ldc1f1c:;
x0=S_subss(x0,x4);
Ldc1f20:;
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
ecx=S_tt(v_f(x0));
if((!(da>db))){goto Ldc1f2d;}
Ldc1f29:;
x2=S_subss(x2,x4);
Ldc1f2d:;
eax=S_tt(v_f(x2));
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp,12)=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x38u,0)=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x24u,0)=eax;
eax=M32(esi,68);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
ecx=eax;
eax=M32(esi,64);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x2cu,0)=eax;
eax=M32(esi,60);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
M32(ebp-0x20u,0)=ecx;
edx=M32(esi,80);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx+ecx;
{u32 t=(ebp+12),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(esi,76);
ecx=ecx+M32(ebp-0x2cu,0);
edx=M32(ebp-0x38u,0);
M32(ebp-0x18u,0)=eax;
edx=edx-ecx;
eax=M32(ebp-0x24u,0);
eax=eax-M32(esi,72);
eax=eax-M32(ebp-0x18u,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldc1f8b;}
Ldc1f87:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldc1fa0;}
Ldc1f8b:;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldc1f94;}
Ldc1f90:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldc1fa0;}
Ldc1f94:;
eax=M32(ebp,12);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldc1fe7;}
Ldc1f9c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc1fe7;}
Ldc1fa0:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
eax=S_tt(v_f(x2));
ecx=S_tt(v_f(x0));
eax=eax+0x10u;
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax-M32(ebp-0x18u,0);
M32(ebp-0x4cu,0)=eax;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
edx=S_tt(v_f(x1));
ecx=ecx+0x8u;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx-M32(ebp-0x2cu,0);
M32(ebp-0x48u,0)=ecx;
ecx=esi;
edx=edx+0x10u;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx-M32(ebp-0x20u,0);
M32(ebp-0x44u,0)=edx;
SG(ebx);CP(0xdc1fde)g_esp=esp;eax=f_dc1420(ecx,0);esp+=12;ecx=RG(ecx);
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
goto Ldc1fe9;
Ldc1fe7:;
eax=(eax&0xffffff00u)|(u8)(0);
Ldc1fe9:;
M8(esi+0x7b538u,0)=(u8)eax;
edx=M32(esi+0x7b524u,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(esi+0x7b520u,0);
CP(0xdc2001)g_esp=esp;eax=f_dcc990(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(esi+0x7b520u,0);
ecx=(esi+0x7b52cu);
M32(esi+0x7b524u,0)=eax;
esp=esp+0x4u;
{u8 a=M8(esi+0x7b538u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ecx,0);
M32(ebp-0x38u,0)=ecx;
M32(ecx,4)=eax;
if((fa==fb)){goto Ldc2031;}
Ldc2027:;
{u8 a=M8(ebp,11),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldc26ae;}
Ldc2031:;
x3=v_d(M32(0x398fae0u,0));
x0=v_d(M32(edi,8));
x2=v_d(M32(edi,0));
x1=v_d(M32(edi,4));
x4=v_d(M32(0x398fe44u,0));
x0=S_mulss(x0,x3);
x2=S_mulss(x2,x3);
x1=S_mulss(x1,x3);
x3=(V){0,0,0,0};
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto Ldc2067;}
Ldc2063:;
x0=S_subss(x0,x4);
Ldc2067:;
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
edi=S_tt(v_f(x0));
M32(ebp-0x20u,0)=edi;
if((!(da>db))){goto Ldc2077;}
Ldc2073:;
x1=S_subss(x1,x4);
Ldc2077:;
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
eax=S_tt(v_f(x1));
M32(ebp-0x10u,0)=eax;
if((!(da>db))){goto Ldc2087;}
Ldc2083:;
x2=S_subss(x2,x4);
Ldc2087:;
edx=M32(esi,48);
ecx=0;
eax=S_tt(v_f(x2));
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x14u,0)=eax;
eax=M32(esi,52);
eax=eax-edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc2166;}
Ldc20a6:;
eax=M32(edx+ecx*4,0);
M32(ebp,12)=eax;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldc214f;}
Ldc20b5:;
ecx=M32(eax,16);
eax=edi;
ecx=ecx*M32(0x3d0004cu,0);
eax=eax-ecx;
ecx=M32(ebp,12);
eax=eax-0x10u;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
ecx=M32(ecx,12);
eax=eax-edx;
ecx=ecx*M32(0x3d00048u,0);
edx=(u32)((i32)eax>>31);
edx=edx&0x1fu;
edi=(edx+eax);
eax=M32(ebp-0x10u,0);
eax=eax-ecx;
{u32 n=5;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=eax-0x8u;
M32(ebp-0x2cu,0)=edi;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
esi=(edx+eax);
eax=M32(ebp,12);
{u32 n=3;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
M32(ebp-0x30u,0)=esi;
ecx=M32(eax,8);
ecx=ecx*M32(0x3d00044u,0);
eax=M32(ebp-0x14u,0);
eax=eax-ecx;
ecx=(ebp-0x2cu);
eax=eax-0x10u;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
edx=(u32)((i32)eax>>31);
edx=edx&0x1fu;
edx=edx+eax;
eax=(ebp-0x30u);
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x28u,0);
edi=M32(ebp-0x20u,0);
if(((i32)fa>=(i32)fb)){ecx=eax;}
M32(ebp-0x34u,0)=edx;
eax=(ebp-0x34u);
{u32 a=edx,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ecx;}
ecx=M32(ebp,12);
eax=M32(eax,0);
{u32 t=(ecx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ecx+0xc014u,0)=eax;
ecx=M32(ebp-0x18u,0);
Ldc214f:;
eax=M32(esi,52);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=M32(esi,48);
eax=eax-edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldc20a6;}
Ldc2166:;
edi=M32(ebp-0x1cu,0);
edx=(edx&0xffffff00u)|(u8)(M8(edi,300));
M8(ebp,15)=(u8)edx;
{u8 a=(u8)edx,b=M8(esi,150);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldc21c5;}
Ldc217a:;
{u8 a=M8(0x3d00350u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldc21b6;}
Ldc2183:;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x10u,0)=0x45c4beeu;
ecx=M32(ebp-0x10u,0);
eax=(eax&0xffff0000u)|(u16)(M16(0x3d00350u,0));
ecx=ecx-0xdece46u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M16(ebp-0x10u,0)=(u16)eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
edx=(u8)edx;
CP(0xdc21b0)g_esp=esp;eax=f_1cc3060(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=(edx&0xffffff00u)|(u8)(M8(ebp,15));
esp=esp+0x14u;
Ldc21b6:;
esp-=4;M32(esp,0)=0x18u;
ecx=esi;
M8(esi,150)=(u8)edx;
CP(0xdc21c5)g_esp=esp;eax=f_dbd400(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
Ldc21c5:;
{u8 a=M8(edi,300),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldc23b4;}
Ldc21d2:;
x1=v_d(M32(edi,128));
x2=v_d(M32(edi,132));
x0=x1;
x3=v_d(M32(edi,136));
x0=S_mulss(x0,x1);
M32(ebp,12)=x1[0];
x1=x2;
x1=S_mulss(x1,x2);
M32(ebp-0x10u,0)=x2[0];
M32(ebp-0x14u,0)=x3[0];
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xdc221b)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x7=v_d(M32(0x398fe6cu,0));
x1=x7;
x4=v_d(M32(ebp,12));
x1=S_divss(x1,x0);
x5=v_d(M32(ebp-0x10u,0));
x6=v_d(M32(ebp-0x14u,0));
x0=v_d(M32(0x399a9d0u,0));
x4=S_mulss(x4,x1);
x5=S_mulss(x5,x1);
x6=S_mulss(x6,x1);
x4=S_xorps(x4,x0);
x2=x4;
M32(ebp-0x5cu,0)=x4[0];
x2=S_subss(x2,v_d(M32(esi,152)));
x5=S_xorps(x5,x0);
x6=S_xorps(x6,x0);
x0=x5;
M32(ebp-0x58u,0)=x5[0];
x0=S_subss(x0,v_d(M32(esi,156)));
x1=x6;
M32(ebp-0x54u,0)=x6[0];
x1=S_subss(x1,v_d(M32(esi,160)));
x2=S_mulss(x2,x2);
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x2=S_addss(x2,x0);
x2=S_addss(x2,x1);
x1=(V){0,0,0,0};
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Ldc23b4;}
Ldc22aa:;
x3=x2;
x2=S_andps(x2,MV(0x399a940u,0));
x2=S_addss(x2,x7);
x3=S_subss(x3,x1);
{double a=v_f(x2),b=MF(0x3990e68u,0);da=a;db=b;}
x3=S_andps(x3,MV(0x399a940u,0));
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Ldc22da;}
Ldc22d0:;
x2=v_d(M32(0x398f77cu,0));
goto Ldc22e2;
Ldc22da:;
x2=S_mulss(x2,v_d(M32(0x398f77cu,0)));
Ldc22e2:;
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
if((da>=db)){goto Ldc23b4;}
Ldc22eb:;
{u8 a=M8(0x3d00350u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldc2343;}
Ldc22f4:;
M32(ebp,12)=0x45f5baeu;
edx=0xffff10adu;
ecx=M32(ebp,12);
eax=(eax&0xffff0000u)|(u16)(M16(0x3d00350u,0));
ecx=ecx-0xe1de4eu;
M32(ebp,12)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(ebp-0x10u,0)=x6[0];
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x14u,0)=x5[0];
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x20u,0)=x4[0];
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M16(ebp-0x24u,0)=(u16)eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
CP(0xdc233d)g_esp=esp;eax=f_1cc3060(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x14u;
x1=(V){0,0,0,0};
Ldc2343:;
x0=v_q(M64(ebp-0x5cu,0));
edx=0;
eax=M32(ebp-0x54u,0);
M64(esi,152)=v_lo64(x0);
M32(esi,160)=eax;
{double a=v_f(x1),b=MF(esi,160);da=a;db=b;}
esp-=4;M32(esp,0)=0x10u;
edx=(edx&0xffffff00u)|(u8)(((!(da>db))?1:0));
ecx=0;
{double a=v_f(x1),b=MF(esi,156);da=a;db=b;}
edx=(edx*2-0x1u);
ecx=(ecx&0xffffff00u)|(u8)(((!(da>db))?1:0));
eax=0;
{double a=v_f(x1),b=MF(esi,152);da=a;db=b;}
ecx=(ecx*2-0x1u);
M32(ebp-0x48u,0)=ecx;
ecx=esi;
eax=(eax&0xffffff00u)|(u8)(((!(da>db))?1:0));
eax=(eax*2-0x1u);
M32(ebp-0x4cu,0)=eax;
x0=v_q(M64(ebp-0x4cu,0));
M64(esi,176)=v_lo64(x0);
M32(esi,184)=edx;
CP(0xdc23b4)g_esp=esp;eax=f_dbd400(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
Ldc23b4:;
{u32 a=M32(ebp-0x40u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x18u,0)=0x0u;
if((fa<=fb)){goto Ldc268d;}
Ldc23c5:;
{u8 a=M8(ebp,11),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldc23d7;}
Ldc23cb:;
ecx=esi;
CP(0xdc23d2)g_esp=esp;eax=f_dbd830(ecx,0);esp+=4;edx=RG(edx);
goto Ldc24e7;
Ldc23d7:;
{u8 a=M8(esi,108),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc24da;}
Ldc23e1:;
eax=M8(0x3d0035cu,0);
{u32 a=M32(esi+0x7b51cu,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldc24da;}
Ldc23f4:;
eax=0;
ecx=0;
M32(ebp,12)=eax;
edx=0;
eax=M32(esi,48);
edi=0;
M32(ebp-0x20u,0)=eax;
eax=M32(esi,52);
eax=eax-M32(esi,48);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=ecx;
if(((i32)fr==0)){goto Ldc24ce;}
Ldc241b:;
eax=M32(esi,68);
M32(ebp-0x10u,0)=eax;
eax=M32(esi,60);
M32(ebp-0x14u,0)=eax;

Ldc2430:;
eax=M32(esi,176);
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){goto Ldc243f;}
Ldc243a:;
{u32 a=ecx,b=M32(esi,60);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldc2481;}
Ldc243f:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldc2449;}
Ldc2443:;
ecx=M32(esi,60);
{u32 a=ecx;u32 r=a-1;ecx=r;}
goto Ldc244b;
Ldc2449:;
ecx=0;
Ldc244b:;
eax=M32(esi,184);
{u32 b=eax,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){goto Ldc245a;}
Ldc2455:;
{u32 a=edi,b=M32(esi,68);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldc2481;}
Ldc245a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldc2464;}
Ldc245e:;
edi=M32(esi,68);
{u32 a=edi;u32 r=a-1;edi=r;}
goto Ldc2466;
Ldc2464:;
edi=0;
Ldc2466:;
eax=M32(esi,180);
{u32 b=eax,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){goto Ldc2475;}
Ldc2470:;
{u32 a=edx,b=M32(esi,64);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldc2481;}
Ldc2475:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldc247f;}
Ldc2479:;
edx=M32(esi,64);
{u32 a=edx;u32 r=a-1;edx=r;}
goto Ldc2481;
Ldc247f:;
edx=0;
Ldc2481:;
eax=M32(ebp-0x10u,0);
esi=M32(ebp-0x20u,0);
eax=eax*edx;
eax=eax+edi;
eax=eax*M32(ebp-0x14u,0);
eax=eax+ecx;
eax=M32(esi+eax*4,0);
esi=M32(ebp-0x28u,0);
M32(ebp-0x24u,0)=eax;
{u8 a=M8(eax,0),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Ldc24c1;}
Ldc24a0:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldc24c1;}
Ldc24a5:;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldc24bc;}
Ldc24ab:;
esi=M32(ebp,12);
eax=M32(eax,4);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x28u,0);
if((fa<=fb)){goto Ldc24c1;}
Ldc24b9:;
eax=M32(ebp-0x24u,0);
Ldc24bc:;
M32(ebp,12)=eax;
goto Ldc24c4;
Ldc24c1:;
eax=M32(ebp,12);
Ldc24c4:;
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc2430;}
Ldc24ce:;
M32(esi+0x7b51cu,0)=0x0u;
goto Ldc24ea;
Ldc24da:;
ecx=esi;
CP(0xdc24e1)g_esp=esp;eax=f_dbd760(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=(esi+0x7b51cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
Ldc24e7:;
M32(ebp,12)=eax;
Ldc24ea:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc24f6;}
Ldc24ee:;
{u32 a=M32(eax,0),b=0x100u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldc2502;}
Ldc24f6:;
M8(esi,108)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc268d;}
Ldc2502:;
{u8 a=M8(eax,0),b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ldc2639;}
Ldc250b:;
edi=M32(ebp-0x3cu,0);
eax=M32(0x42bdab4u,0);
{u32 a=eax,b=M32(edi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldc2731;}
Ldc251f:;
{u32 t=M32(0x42bdabcu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x6cu);
{u32 t=M32(0x42bdab8u,0);esp-=4;M32(esp,0)=t;}
CP(0xdc2533)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(edi,180);
eax=M32(0x40c31fcu,0);
M32(ebp-0x10u,0)=ecx;
M32(edi,180)=eax;
M32(ebp-0x20u,0)=ecx;
edi=M32(ebp,12);
x0=(V){0,0,0,0};
MV(ebp-0x98u,0)=x0;
M32(ebp-0x88u,0)=0x0u;
M32(ebp-0x84u,0)=0x0u;
M32(ebp-0x80u,0)=edi;
M8(ebp-0x4u,0)=0x6u;
eax=M32(esi+0x7b524u,0);
{u32 a=eax,b=M32(esi+0x7b528u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldc25b7;}
Ldc2580:;
M32(eax,0)=0x0u;
ecx=0;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x0u;
M32(eax,16)=0x0u;
M32(eax,20)=0x0u;
M32(eax,24)=edi;
{u32 t=(esi+0x7b524u),b=0x1cu;M32(t,0)=(u32)(M32(t,0)+b);}
goto Ldc25d0;
Ldc25b7:;
ecx=(ebp-0x98u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(esi+0x7b520u);
CP(0xdc25ca)g_esp=esp;eax=f_dcc7f0(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(ebp-0x84u,0);
Ldc25d0:;
M32(ebp-0x1cu,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc25fb;}
Ldc25db:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ldc25fb;}
Ldc25e5:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xdc25e9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x1cu,0);
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ldc25fb;}
Ldc25f6:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xdc25fb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ldc25fb:;
eax=M32(esi+0x7b524u,0);
eax=eax-0x1cu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0xdc260e)g_esp=esp;eax=f_1cf0660(ecx,edx);esp+=16;edx=RG(edx);
ecx=M32(ebp-0x3cu,0);
eax=M32(ebp-0x10u,0);
M32(ecx,180)=eax;
M8(ebp-0x4u,0)=0x7u;
{u32 t=M32(ebp-0x60u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x64u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x6cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xdc262f)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
esp=esp+0x10u;
eax=M32(ebp,12);
Ldc2639:;
ecx=M32(esi+0x7b530u,0);
edx=M32(eax,0);
M32(ebp-0x30u,0)=eax;
M32(ebp-0x2cu,0)=edx;
{u32 a=ecx,b=M32(esi+0x7b534u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldc265d;}
Ldc264f:;
M32(ecx,0)=eax;
M32(ecx,4)=edx;
{u32 t=(esi+0x7b530u),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Ldc2670;
Ldc265d:;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(esi+0x7b52cu);
CP(0xdc266d)g_esp=esp;eax=f_d73510(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,12);
Ldc2670:;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
eax=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldc23c5;}
Ldc268d:;
eax=M32(ebp-0x38u,0);
esi=M32(eax,4);
edx=M32(eax,0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldc26ae;}
Ldc2699:;

Ldc26a0:;
ecx=M32(edx,0);
eax=M32(edx,4);
edx=edx+0x8u;
M32(ecx,0)=eax;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc26a0;}
Ldc26ae:;
M32(ebp-0x4u,0)=0x8u;
{u32 t=M32(ebp-0x70u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x74u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x78u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x7cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xdc26c6)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
Ldc26db:;
esp-=4;M32(esp,0)=0x42bdbc0u;
CP(0xdc26e5)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bdbc0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc1e11;}
Ldc26f5:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37c68d0u;
esp-=4;M32(esp,0)=0x377faf0u;
M32(ebp-0x4u,0)=0x0u;
CP(0xdc270d)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42bdbc0u;
M32(0x42bdbc8u,0)=eax;
M32(0x42bdbccu,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0xdc2729)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
goto Ldc1e11;
Ldc2731:;
esp-=4;M32(esp,0)=0x42bdab4u;
CP(0xdc273b)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bdab4u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc251f;}
Ldc274b:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d7b5cu;
esp-=4;M32(esp,0)=0x377faf0u;
M8(ebp-0x4u,0)=0x3u;
CP(0xdc2760)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42bdab4u;
M32(0x42bdab8u,0)=eax;
M32(0x42bdabcu,0)=edx;
M8(ebp-0x4u,0)=0x1u;
CP(0xdc2779)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
goto Ldc251f;
}
u32 f_dc2790(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ldc2790:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
eax=M32(ebp,8);
edx=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=M32(eax,0);
ebx=ecx;
esi=M32(eax,4);
eax=M32(eax,8);
edi=eax;
M32(ebp-0x10u,0)=eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(ebp-0xcu,0)=ecx;
eax=ebx;
eax=eax-M32(edx,72);
ecx=esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=5;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
M32(ebp,8)=eax;
eax=ecx;
eax=eax-M32(edx,76);
M32(ebp-0x4u,0)=ecx;
ecx=M32(edx,60);
M32(ebp-0x8u,0)=edi;
edi=edi-M32(edx,80);
{u32 a=M32(ebp,8),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc2830;}
Ldc27d9:;
{u32 a=eax,b=M32(edx,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc2830;}
Ldc27de:;
ecx=M32(edx,68);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc2830;}
Ldc27e5:;
ecx=ecx*eax;
eax=M32(edx,48);
ecx=ecx+edi;
ecx=ecx*M32(edx,60);
ecx=ecx+M32(ebp,8);
eax=M32(eax+ecx*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc2830;}
Ldc27fb:;
ecx=M32(ebp-0x4u,0);
edx=M32(ebp-0x8u,0);
edi=M32(ebp-0xcu,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi-ecx;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(ebp-0x10u,0);
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=ecx-edx;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esi=esi+ecx;
edi=edi-ebx;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+edi;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(M8(eax+esi*2+0x1c01cu,0));
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
Ldc2830:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)((u8)eax|0xffu);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_dc2840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ldc2840:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
eax=M32(ebp,12);
edx=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=M32(eax,0);
ebx=M32(eax,4);
eax=M32(eax,8);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=eax;
edi=ebx;
{u32 n=4;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp,8)=ecx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp,12)=eax;
eax=edi;
eax=eax-M32(edx,76);
M32(ebp-0xcu,0)=edi;
edi=M32(ebp,12);
edi=edi-M32(edx,80);
M32(ebp-0x8u,0)=ecx;
ecx=ecx-M32(edx,72);
M32(ebp-0x4u,0)=ecx;
{u32 a=ecx,b=M32(edx,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc28fd;}
Ldc2889:;
{u32 a=eax,b=M32(edx,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc28fd;}
Ldc288e:;
ecx=M32(edx,68);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc28fd;}
Ldc2895:;
ecx=ecx*eax;
eax=M32(edx,48);
ecx=ecx+edi;
ecx=ecx*M32(edx,60);
ecx=ecx+M32(ebp-0x4u,0);
edi=M32(eax+ecx*4,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc28fd;}
Ldc28ab:;
eax=M32(ebp-0x8u,0);
ecx=M32(ebp-0xcu,0);
edx=M32(ebp,12);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(ebp+8),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x10u,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx-ecx;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax-edx;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(ebp,8);
M32(ebp,8)=ebx;
eax=M32(ebp,8);
ebx=(ebx&0xffffff00u)|(u8)(M8(ebx+edi,20));
edx=(edx&0xffffff00u)|(u8)(M8(eax+edi,16404));
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+edi+0x8014u,0));
eax=esi;
edi=M32(esp,0);esp+=4;
M8(esi,2)=(u8)ebx;
M8(esi,0)=(u8)ecx;
M8(esi,1)=(u8)edx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
Ldc28fd:;
edi=M32(esp,0);esp+=4;
M16(esi,0)=0x0u;
eax=esi;
M8(esi,2)=0x0u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_dc2920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ldc2920:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273ac33u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xa4u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x40u,0)=esi;
{u8 a=M8(esi,149),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldc3495;}
Ldc2951:;
{u8 a=M8(0x3d00388u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc3495;}
Ldc295e:;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
eax=M32(0x42bdbd0u,0);
M32(ebp-0x2cu,0)=edi;
{u32 a=eax,b=M32(edi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldc34a6;}
Ldc297b:;
{u32 t=M32(0x42bdbdcu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xacu);
{u32 t=M32(0x42bdbd8u,0);esp-=4;M32(esp,0)=t;}
CP(0xdc2992)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(edi,180);
eax=M32(0x40c3200u,0);
M32(ebp-0x9cu,0)=ecx;
M32(edi,180)=eax;
M32(ebp-0xb0u,0)=ecx;
M8(ebp-0x4u,0)=0x2u;
{u8 a=M8(esi+0x7b538u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esi,112);
x2=v_d(M32(0x3990b24u,0));
x5=v_d(M32(0x3990aa0u,0));
x1=v_d(M32(0x39908ecu,0));
eax=M32(ecx,1828);
edx=M32(eax,24);
eax=M32(ecx,1872);
M32(ebp-0x5cu,0)=edx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,44));
M8(ebp-0xdu,0)=(u8)eax;
if((fa==fb)){goto Ldc29fe;}
Ldc29f6:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ldc2d82;}
Ldc29fe:;
esp-=4;M32(esp,0)=edx;
ecx=esi;
CP(0xdc2a06)g_esp=esp;eax=f_dbc530(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(0x3ef72b4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc2a2e;}
Ldc2a10:;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0xdc2a17)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ldc2a2e;}
Ldc2a1b:;
ecx=M32(0x3ef72b4u,0);
edx=(ebp-0x94u);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xdc2a2c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto Ldc2a3b;
Ldc2a2e:;
CP(0xdc2a33)g_esp=esp;eax=f_1cc58f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M64(ebp-0x94u,0)=v_lo64(x0);
Ldc2a3b:;
edi=0;
ecx=esi;
M32(ebp-0x18u,0)=edi;
CP(0xdc2a47)g_esp=esp;eax=f_dc1a60(ecx,0);esp+=4;edx=RG(edx);
ecx=0;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x30u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc2d29;}
Ldc2a57:;

Ldc2a60:;
eax=M32(esi+0x7b530u,0);
edi=M32(esi+0x7b52cu,0);
eax=eax-edi;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc2a7a;}
Ldc2a75:;
edi=M32(edi+ecx*8,0);
goto Ldc2a90;
Ldc2a7a:;
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=esi;
if((fa==fb)){goto Ldc2a89;}
Ldc2a82:;
CP(0xdc2a87)g_esp=esp;eax=f_dbd830(ecx,0);esp+=4;edx=RG(edx);
goto Ldc2a8e;
Ldc2a89:;
CP(0xdc2a8e)g_esp=esp;eax=f_dbd760(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
Ldc2a8e:;
edi=eax;
Ldc2a90:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc2a9c;}
Ldc2a94:;
{u32 a=M32(edi,0),b=0x100u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldc2aa8;}
Ldc2a9c:;
M8(esi,108)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc2d26;}
Ldc2aa8:;
{u8 a=M8(edi,0),b=0x6u;u8 r=a&b;(void)r;fr=r;}
M8(ebp-0x34u,0)=0x0u;
M8(ebp-0x14u,0)=0x0u;
if(((i8)fr==0)){goto Ldc2ac4;}
Ldc2ab5:;
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0xdc2ac0)g_esp=esp;eax=f_dbc8c0(ecx,edx);esp+=12;edx=RG(edx);
M8(ebp-0x34u,0)=0x1u;
Ldc2ac4:;
{u8 a=M8(edi,0),b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ldc2b29;}
Ldc2ac9:;
ecx=M32(ebp-0x2cu,0);
eax=M32(0x42bdae0u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldc34fc;}
Ldc2add:;
{u32 t=M32(0x42bdaecu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x58u);
{u32 t=M32(0x42bdae8u,0);esp-=4;M32(esp,0)=t;}
CP(0xdc2af1)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u8 a=M8(esi,150),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldc2b09;}
Ldc2afa:;
eax=(esi+152);
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0xdc2b09)g_esp=esp;eax=f_dbd890(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
Ldc2b09:;
M8(ebp-0x4u,0)=0x4u;
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xdc2b1e)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x10u;
M8(ebp-0x4u,0)=0x2u;
M8(ebp-0x14u,0)=0x1u;
Ldc2b29:;
{u8 a=M8(edi,0),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ldc2b8b;}
Ldc2b2e:;
ecx=M32(ebp-0x2cu,0);
eax=M32(0x42bdaf0u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldc354c;}
Ldc2b42:;
{u32 t=M32(0x42bdafcu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x74u);
{u32 t=M32(0x42bdaf8u,0);esp-=4;M32(esp,0)=t;}
CP(0xdc2b56)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x6u;
{u8 a=M8(esi,150),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldc2b6b;}
Ldc2b63:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0xdc2b6b)g_esp=esp;eax=f_dbda90(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
Ldc2b6b:;
M8(ebp-0x4u,0)=0x7u;
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x6cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x70u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x74u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xdc2b80)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x10u;
M8(ebp-0x4u,0)=0x2u;
M8(ebp-0x14u,0)=0x1u;
Ldc2b8b:;
{u8 a=M8(esi,150),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc2bf7;}
Ldc2b94:;
{u8 a=M8(edi,0),b=0x18u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ldc2bf7;}
Ldc2b99:;
ecx=M32(ebp-0x2cu,0);
eax=M32(0x42bdba0u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldc359c;}
Ldc2bad:;
{u32 t=M32(0x42bdbacu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x28u);
{u32 t=M32(0x42bdba8u,0);esp-=4;M32(esp,0)=t;}
CP(0xdc2bc1)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x8000u;
eax=(edi+0x1c01cu);
esp-=4;M32(esp,0)=0xffu;
esp-=4;M32(esp,0)=eax;
CP(0xdc2bd7)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x9u;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xdc2bec)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x1cu;
M8(ebp-0x4u,0)=0x2u;
M8(ebp-0x14u,0)=0x1u;
Ldc2bf7:;
{u32 t=(ebp-0x18u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc2c10;}
Ldc2c00:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0xdc2c10)g_esp=esp;eax=f_dc0890(ecx,edx);esp+=20;edx=RG(edx);
Ldc2c10:;
eax=M32(esi,112);
ecx=M32(edi,12);
edx=M32(edi,16);
x7=v_d(M32(0x3990b24u,0));
eax=M32(eax,1828);
x6=v_d(M32(0x39908ecu,0));
x4=v_d(ecx);
x3=v_d(edx);
eax=M32(eax,1240);
M32(ebp-0x3cu,0)=eax;
eax=M32(edi,8);
x4=S_cvtdq2ps(x4,x4);
x5=v_d(eax);
{u32 a=eax;u32 r=a+1;eax=r;}
x4=S_mulss(x4,v_d(M32(0x3990aa0u,0)));
x5=S_cvtdq2ps(x5,x5);
x2=v_d(eax);
eax=(ecx+1);
ecx=M32(ebp-0x3cu,0);
x1=v_d(eax);
eax=(edx+1);
x0=v_d(eax);
x3=S_cvtdq2ps(x3,x3);
{u8 a=M8(ecx,77),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x2=S_cvtdq2ps(x2,x2);
x1=S_cvtdq2ps(x1,x1);
x0=S_cvtdq2ps(x0,x0);
x1=S_mulss(x1,v_d(M32(0x3990aa0u,0)));
x5=S_mulss(x5,x7);
x3=S_mulss(x3,x7);
x2=S_mulss(x2,x7);
x0=S_mulss(x0,x7);
x5=S_mulss(x5,x6);
x4=S_mulss(x4,x6);
x3=S_mulss(x3,x6);
x2=S_mulss(x2,x6);
x1=S_mulss(x1,x6);
x0=S_mulss(x0,x6);
M32(ebp-0x8cu,0)=x5[0];
M32(ebp-0x88u,0)=x4[0];
M32(ebp-0x84u,0)=x3[0];
M32(ebp-0x80u,0)=x2[0];
M32(ebp-0x7cu,0)=x1[0];
M32(ebp-0x78u,0)=x0[0];
if((fa!=fb)){goto Ldc2d09;}
Ldc2cd4:;
x1=MV(ebp-0x84u,0);
x0=MV(ecx,52);
x2=MV(ecx,60);
x1=S_shufps(x1,x1,249);
x1=S_cmpps(x1,x0,1);
x0=MV(ebp-0x8cu,0);
x2=S_shufps(x2,x2,249);
x2=S_cmpps(x2,x0,1);
x2=S_por(x2,x1);
eax=S_movmskps(x2);
{u8 a=(u8)eax,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Ldc2d09;}
Ldc2d05:;
M8(ecx,77)=0x1u;
Ldc2d09:;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(ebp-0x30u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldc2a60;}
Ldc2d26:;
edi=M32(ebp-0x18u,0);
Ldc2d29:;
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldc2d3a;}
Ldc2d2f:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc2d3a;}
Ldc2d33:;
ecx=esi;
CP(0xdc2d3a)g_esp=esp;eax=f_dc11f0(ecx,0);esp+=4;
Ldc2d3a:;
ecx=esi;
SG(ebx);CP(0xdc2d41)g_esp=esp;eax=f_dc10e0(ecx,0);esp+=4;edx=RG(edx);
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x94u);
CP(0xdc2d50)g_esp=esp;eax=f_7ec040(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x1=v_d(M32(0x39908ecu,0));
x2=v_d(M32(0x3990b24u,0));
x5=v_d(M32(0x3990aa0u,0));
x0=v_q(M64(eax,0));
x0=S_addsd(x0,v_q(M64(esi+0x7b548u,0)));
{u32 t=(esi+0x7b554u),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
M64(esi+0x7b548u,0)=v_lo64(x0);
Ldc2d82:;
x3=v_d(M32(esi,76));
edi=(esi+72);
esi=M32(esi,80);
eax=M32(ebp-0x40u,0);
x0=v_d(M32(edi,0));
x3=S_cvtdq2ps(x3,x3);
esp-=4;M32(esp,0)=edi;
x6=v_d(M32(eax,68));
x4=v_d(esi);
x4=S_cvtdq2ps(x4,x4);
x3=S_mulss(x3,x5);
x4=S_mulss(x4,x2);
x3=S_mulss(x3,x1);
x4=S_mulss(x4,x1);
M32(ebp-0x5cu,0)=x3[0];
x3=v_d(M32(eax,64));
M32(ebp-0x38u,0)=x4[0];
x4=v_d(M32(eax,60));
eax=M32(eax,112);
x0=S_cvtdq2ps(x0,x0);
edx=M32(eax,1832);
x4=S_cvtdq2ps(x4,x4);
eax=M32(edx,24);
x0=S_mulss(x0,x2);
ecx=(eax+eax*4);
eax=M32(edx,520);
ecx=ecx+ecx;
x4=S_mulss(x4,x2);
x0=S_mulss(x0,x1);
x4=S_mulss(x4,x1);
M32(ebp-0x90u,0)=x0[0];
x0=v_d(M32(eax+ecx*8,28));
eax=(ebp-0x54u);
M32(ebp-0x30u,0)=x0[0];
x0=v_d(M32(0x398fe6cu,0));
x7=x0;
ecx=M32(ebp-0x40u,0);
x7=S_divss(x7,x4);
esp-=4;M32(esp,0)=eax;
x3=S_cvtdq2ps(x3,x3);
M32(ebp-0x34u,0)=x7[0];
x7=x0;
x3=S_mulss(x3,x5);
x6=S_cvtdq2ps(x6,x6);
x3=S_mulss(x3,x1);
x6=S_mulss(x6,x2);
x7=S_divss(x7,x3);
x6=S_mulss(x6,x1);
M32(ebp-0x48u,0)=x7[0];
x7=x0;
x7=S_divss(x7,x6);
M32(ebp-0x3cu,0)=x6[0];
M32(ebp-0x18u,0)=x7[0];
CP(0xdc2e5b)g_esp=esp;eax=f_dc19e0(ecx,0);esp+=12;
eax=M32(ebp-0x40u,0);
ecx=M32(ebp-0x50u,0);
edx=M32(ebp-0x4cu,0);
edx=edx-esi;
ecx=ecx-M32(eax,76);
eax=M32(ebp-0x54u,0);
eax=eax-M32(edi,0);
x6=v_d(edx);
x6=S_cvtdq2ps(x6,x6);
x7=v_d(eax);
x7=S_cvtdq2ps(x7,x7);
M32(ebp-0x44u,0)=x6[0];
M32(ebp-0x14u,0)=x7[0];
x6=v_d(M32(ebp-0x14u,0));
x7=v_d(ecx);
x6=S_mulss(x6,x2);
x7=S_cvtdq2ps(x7,x7);
M32(ebp-0x14u,0)=x6[0];
x6=v_d(M32(ebp-0x44u,0));
x7=S_mulss(x7,x5);
x5=v_d(M32(ebp-0x14u,0));
x5=S_mulss(x5,x1);
x6=S_mulss(x6,x2);
x5=S_mulss(x5,v_d(M32(ebp-0x34u,0)));
x7=S_mulss(x7,x1);
x6=S_mulss(x6,x1);
M32(ebp-0x14u,0)=x5[0];
x6=S_mulss(x6,v_d(M32(ebp-0x18u,0)));
edi=M32(ebp-0x40u,0);
x7=S_mulss(x7,v_d(M32(ebp-0x48u,0)));
x2=v_d(M32(0x3990b24u,0));
eax=M32(edi,116);
M32(ebp-0x44u,0)=x6[0];
x6=v_d(M32(ebp-0x3cu,0));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc2f34;}
Ldc2ee9:;
{u32 a=M32(eax,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc2f34;}
Ldc2eef:;
x0=v_q(M64(edi,60));
eax=M32(edi,68);
M64(ebp-0x54u,0)=v_lo64(x0);
x0=v_d(M32(0x398fc00u,0));
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x50u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x1=v_d(eax);
x1=S_cvtdq2ps(x1,x1);
x0=S_divss(x0,x1);
x7=S_subss(x7,x0);
x0=v_d(M32(0x398f8a4u,0));
x0=S_divss(x0,x1);
x7=S_addss(x7,x0);
x0=v_d(M32(0x398fe6cu,0));
Ldc2f34:;
{u32 a=M32(edi+0x7b53cu,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldc2f45;}
Ldc2f3d:;
x0=v_d(M32(0x3990bd0u,0));
Ldc2f45:;
x1=v_d(M32(ebp-0x48u,0));
ecx=M32(ebp,12);
M32(ebp-0x28u,0)=x1[0];
x1=v_d(M32(ebp-0x34u,0));
M32(ebp-0x24u,0)=x1[0];
x1=v_d(M32(ebp-0x18u,0));
M32(ebp-0x20u,0)=x1[0];
x1=v_d(M32(0x39908ecu,0));
M32(ebp-0x1cu,0)=x0[0];
x0=MV(ebp-0x28u,0);
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x28u,0)=x7[0];
MV(ecx,336)=x0;
x0=v_d(M32(ebp-0x44u,0));
M32(ebp-0x24u,0)=x5[0];
M32(ebp-0x20u,0)=x0[0];
x0=MV(ebp-0x28u,0);
MV(ecx,352)=x0;
{u8 a=M8(edi,108),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldc3041;}
Ldc2fae:;
ecx=M32(edi,92);
x0=(V){0,0,0,0};
eax=M32(edi,104);
x6=(V){0,0,0,0};
edx=M32(edi,88);
eax=eax-ecx;
esi=M32(edi,84);
x3=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)ecx);
ecx=M32(ebp,12);
x5=(V){0,0,0,0};
x4=(V){0,0,0,0};
x6=S_cvtsi2ss(x6,(i32)eax);
eax=M32(edi,100);
eax=eax-edx;
x0=S_mulss(x0,x2);
x3=S_cvtsi2ss(x3,(i32)eax);
eax=M32(edi,96);
eax=eax-esi;
M32(ebp-0x38u,0)=x0[0];
x0=(V){0,0,0,0};
x3=S_mulss(x3,v_d(M32(0x3990aa0u,0)));
x5=S_cvtsi2ss(x5,(i32)edx);
x4=S_cvtsi2ss(x4,(i32)eax);
x5=S_mulss(x5,v_d(M32(0x3990aa0u,0)));
x0=S_cvtsi2ss(x0,(i32)esi);
x6=S_mulss(x6,x2);
x4=S_mulss(x4,x2);
x0=S_mulss(x0,x2);
x2=v_d(M32(ebp-0x38u,0));
x5=S_mulss(x5,x1);
x6=S_mulss(x6,x1);
x4=S_mulss(x4,x1);
x0=S_mulss(x0,x1);
M32(ebp-0x5cu,0)=x5[0];
x2=S_mulss(x2,x1);
x3=S_mulss(x3,x1);
M32(ebp-0x3cu,0)=x6[0];
goto Ldc304e;
Ldc3041:;
x0=v_d(M32(ebp-0x90u,0));
x2=v_d(M32(ebp-0x38u,0));
Ldc304e:;
x1=v_d(M32(0x398fc00u,0));
edx=(ebp-0x4cu);
x6=S_mulss(x6,x1);
eax=(ebp-0x5cu);
M32(ebp-0x1cu,0)=0x0u;
x5=x3;
x4=S_mulss(x4,x1);
esi=M32(ebp-0x2cu,0);
x5=S_mulss(x5,x1);
x6=S_addss(x6,x2);
x2=v_d(M32(ebp-0x30u,0));
M32(ebp-0x64u,0)=x2[0];
x5=S_addss(x5,v_d(M32(ebp-0x5cu,0)));
M32(ebp-0x5cu,0)=x2[0];
x2=v_d(M32(ebp-0x3cu,0));
x2=S_mulss(x2,x1);
M32(ebp,12)=x4[0];
x4=S_addss(x4,x0);
x0=x3;
x5=S_mulss(x5,v_d(M32(ebp-0x48u,0)));
{double a=v_f(x2),b=MF(ebp-0x30u,0);da=a;db=b;}
x3=S_mulss(x3,x1);
x5=S_addss(x5,x7);
x0=S_mulss(x0,x1);
if((!(da>db))){eax=edx;}
edx=(ebp-0x50u);
x1=v_d(M32(ebp,12));
M32(ebp-0x54u,0)=x1[0];
x4=S_mulss(x4,v_d(M32(ebp-0x34u,0)));
x6=S_mulss(x6,v_d(M32(ebp-0x18u,0)));
M32(ebp-0x90u,0)=x3[0];
x1=v_d(M32(ebp-0x90u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
x4=S_addss(x4,v_d(M32(ebp-0x14u,0)));
x6=S_addss(x6,v_d(M32(ebp-0x44u,0)));
M32(ebp-0x60u,0)=x0[0];
x0=v_d(M32(ebp,12));
M32(ebp-0x50u,0)=x3[0];
M32(ebp-0x4cu,0)=x2[0];
x3=v_d(M32(eax,0));
eax=(ebp-0x60u);
if((!(da>db))){eax=edx;}
M32(ebp-0x28u,0)=x5[0];
{double a=v_f(x0),b=MF(ebp-0x30u,0);da=a;db=b;}
edx=(ebp-0x54u);
x0=v_d(M32(0x398fde8u,0));
x2=v_d(M32(eax,0));
eax=(ebp-0x64u);
if((!(da>db))){eax=edx;}
x2=S_mulss(x2,x0);
x3=S_mulss(x3,x0);
x1=v_d(M32(eax,0));
x2=S_mulss(x2,v_d(M32(ebp-0x48u,0)));
x3=S_mulss(x3,v_d(M32(ebp-0x18u,0)));
x1=S_mulss(x1,x0);
M32(ebp-0x24u,0)=x4[0];
M32(ebp-0x20u,0)=x6[0];
x0=MV(ebp-0x28u,0);
M32(ebp-0x1cu,0)=0x0u;
x1=S_mulss(x1,v_d(M32(ebp-0x34u,0)));
MV(ecx,368)=x0;
M32(ebp-0x28u,0)=x2[0];
M32(ebp-0x24u,0)=x1[0];
M32(ebp-0x20u,0)=x3[0];
x0=MV(ebp-0x28u,0);
MV(ecx,384)=x0;
eax=M32(edi,112);
edx=M32(eax,1832);
eax=M32(edx,24);
ecx=(eax+eax*4);
eax=M32(edx,520);
ecx=ecx+ecx;
{u32 a=M32(edi,140),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx*8,32));
M8(edi+0x7b519u,0)=(u8)eax;
if((fa==fb)){goto Ldc323e;}
Ldc31ad:;
eax=M32(0x42bdbe0u,0);
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldc35ec;}
Ldc31be:;
{u32 t=M32(0x42bdbecu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x74u);
{u32 t=M32(0x42bdbe8u,0);esp-=4;M32(esp,0)=t;}
CP(0xdc31d2)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0xbu;
eax=M32(0x42bdbf0u,0);
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldc363c;}
Ldc31e7:;
{u32 t=M32(0x42bdbfcu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x28u);
{u32 t=M32(0x42bdbf8u,0);esp-=4;M32(esp,0)=t;}
CP(0xdc31fb)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M8(ebp-0x4u,0)=0xdu;
ecx=M32(edi,140);
CP(0xdc320d)g_esp=esp;eax=f_dc3bf0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0xeu;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xdc3222)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
M8(ebp-0x4u,0)=0xfu;
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x6cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x70u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x74u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xdc3237)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x20u;
M8(ebp-0x4u,0)=0x2u;
Ldc323e:;
{u32 a=M32(edi,144),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldc32dc;}
Ldc324b:;
eax=M32(0x42bdc00u,0);
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldc368c;}
Ldc325c:;
{u32 t=M32(0x42bdc0cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x74u);
{u32 t=M32(0x42bdc08u,0);esp-=4;M32(esp,0)=t;}
CP(0xdc3270)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x11u;
eax=M32(0x42bdc10u,0);
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldc36dc;}
Ldc3285:;
{u32 t=M32(0x42bdc1cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x28u);
{u32 t=M32(0x42bdc18u,0);esp-=4;M32(esp,0)=t;}
CP(0xdc3299)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M8(ebp-0x4u,0)=0x13u;
ecx=M32(edi,144);
CP(0xdc32ab)g_esp=esp;eax=f_dc3bf0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x14u;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xdc32c0)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
M8(ebp-0x4u,0)=0x15u;
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x6cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x70u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x74u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xdc32d5)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x20u;
M8(ebp-0x4u,0)=0x2u;
Ldc32dc:;
{u8 a=M8(0x3d00398u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldc3461;}
Ldc32e9:;
eax=M32(edi,112);
{u32 a=M32(eax,1776),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldc3461;}
Ldc32f9:;
ecx=M32(edi,52);
eax=M32(edi,48);
x6=v_d(M32(0x3990c04u,0));
x7=v_d(M32(0x3990b94u,0));
M32(ebp,8)=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldc33c7;}
Ldc331a:;
ecx=0x3d1dc3cu;
esi=eax;
Ldc3321:;
eax=M32(esi,0);
edx=(ebp-0x8cu);
x3=v_d(M32(eax,8));
x4=v_d(M32(eax,12));
x5=v_d(M32(eax,16));
{u32 a=M32(eax,0),b=0x100u;u32 r=a&b;(void)r;fr=r;}
eax=0x3d1dc60u;
x3=S_cvtdq2ps(x3,x3);
if(!((i32)fr==0)){eax=ecx;}
esp-=4;M32(esp,0)=eax;
x4=S_cvtdq2ps(x4,x4);
x5=S_cvtdq2ps(x5,x5);
x3=S_mulss(x3,x6);
x4=S_mulss(x4,x7);
x5=S_mulss(x5,x6);
x2=x3;
x2=S_addss(x2,x6);
M32(ebp-0x8cu,0)=x3[0];
x1=x4;
M32(ebp-0x88u,0)=x4[0];
x0=x5;
M32(ebp-0x84u,0)=x5[0];
x1=S_addss(x1,x7);
x0=S_addss(x0,x6);
M32(ebp-0x80u,0)=x2[0];
M32(ebp-0x7cu,0)=x1[0];
M32(ebp-0x78u,0)=x0[0];
ecx=M32(edi,112);
CP(0xdc33a0)g_esp=esp;eax=f_db3ac0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x6=v_d(M32(0x3990c04u,0));
esi=esi+0x4u;
x7=v_d(M32(0x3990b94u,0));
esp=esp+0x4u;
ecx=0x3d1dc3cu;
{u32 a=esi,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc3321;}
Ldc33c4:;
esi=M32(ebp-0x2cu,0);
Ldc33c7:;
{u8 a=M8(edi,108),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldc3461;}
Ldc33d1:;
x0=(V){0,0,0,0};
ecx=M32(edi,112);
x0=S_cvtsi2ss(x0,(i32)M32(edi,104));
edx=(ebp-0x8cu);
esp-=4;M32(esp,0)=0x3d1dc9cu;
x4=(V){0,0,0,0};
x2=(V){0,0,0,0};
x4=S_cvtsi2ss(x4,(i32)M32(edi,96));
x2=S_cvtsi2ss(x2,(i32)M32(edi,84));
x0=S_mulss(x0,x6);
x3=(V){0,0,0,0};
x3=S_cvtsi2ss(x3,(i32)M32(edi,100));
x1=(V){0,0,0,0};
x4=S_mulss(x4,x6);
x1=S_cvtsi2ss(x1,(i32)M32(edi,88));
M32(ebp-0x90u,0)=x0[0];
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)M32(edi,92));
x3=S_mulss(x3,x7);
x0=S_mulss(x0,x6);
x2=S_mulss(x2,x6);
x1=S_mulss(x1,x7);
M32(ebp-0x4cu,0)=x0[0];
eax=M32(ebp-0x4cu,0);
x2=S_unpcklps(x2,x1);
M32(ebp-0x84u,0)=eax;
eax=M32(ebp-0x90u,0);
x4=S_unpcklps(x4,x3);
M64(ebp-0x8cu,0)=v_lo64(x2);
M64(ebp-0x80u,0)=v_lo64(x4);
M32(ebp-0x78u,0)=eax;
CP(0xdc345e)g_esp=esp;eax=f_db3ac0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
Ldc3461:;
eax=M32(ebp-0x9cu,0);
M32(esi,180)=eax;
M32(ebp-0x4u,0)=0x16u;
{u32 t=M32(ebp-0xa0u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xa4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xa8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xacu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xdc3491)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x10u;
edi=M32(esp,0);esp+=4;
Ldc3495:;
ecx=M32(ebp-0xcu,0);
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
Ldc34a6:;
esp-=4;M32(esp,0)=0x42bdbd0u;
CP(0xdc34b0)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bdbd0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc297b;}
Ldc34c0:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d7c84u;
esp-=4;M32(esp,0)=0x377faf0u;
M32(ebp-0x4u,0)=0x0u;
CP(0xdc34d8)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42bdbd0u;
M32(0x42bdbd8u,0)=eax;
M32(0x42bdbdcu,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0xdc34f4)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
goto Ldc297b;
Ldc34fc:;
esp-=4;M32(esp,0)=0x42bdae0u;
CP(0xdc3506)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bdae0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc2add;}
Ldc3516:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d7b08u;
esp-=4;M32(esp,0)=0x377faf0u;
M8(ebp-0x4u,0)=0x3u;
CP(0xdc352b)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42bdae0u;
M32(0x42bdae8u,0)=eax;
M32(0x42bdaecu,0)=edx;
M8(ebp-0x4u,0)=0x2u;
CP(0xdc3544)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
goto Ldc2add;
Ldc354c:;
esp-=4;M32(esp,0)=0x42bdaf0u;
CP(0xdc3556)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bdaf0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc2b42;}
Ldc3566:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d7aecu;
esp-=4;M32(esp,0)=0x377faf0u;
M8(ebp-0x4u,0)=0x5u;
CP(0xdc357b)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42bdaf0u;
M32(0x42bdaf8u,0)=eax;
M32(0x42bdafcu,0)=edx;
M8(ebp-0x4u,0)=0x2u;
CP(0xdc3594)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
goto Ldc2b42;
Ldc359c:;
esp-=4;M32(esp,0)=0x42bdba0u;
CP(0xdc35a6)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bdba0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc2bad;}
Ldc35b6:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d7ca8u;
esp-=4;M32(esp,0)=0x377faf0u;
M8(ebp-0x4u,0)=0x8u;
CP(0xdc35cb)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42bdba0u;
M32(0x42bdba8u,0)=eax;
M32(0x42bdbacu,0)=edx;
M8(ebp-0x4u,0)=0x2u;
CP(0xdc35e4)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
goto Ldc2bad;
Ldc35ec:;
esp-=4;M32(esp,0)=0x42bdbe0u;
CP(0xdc35f6)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bdbe0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc31be;}
Ldc3606:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d7c74u;
esp-=4;M32(esp,0)=0x376a06cu;
M8(ebp-0x4u,0)=0xau;
CP(0xdc361b)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42bdbe0u;
M32(0x42bdbe8u,0)=eax;
M32(0x42bdbecu,0)=edx;
M8(ebp-0x4u,0)=0x2u;
CP(0xdc3634)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
goto Ldc31be;
Ldc363c:;
esp-=4;M32(esp,0)=0x42bdbf0u;
CP(0xdc3646)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bdbf0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc31e7;}
Ldc3656:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d7c74u;
esp-=4;M32(esp,0)=0x377faf0u;
M8(ebp-0x4u,0)=0xcu;
CP(0xdc366b)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42bdbf0u;
M32(0x42bdbf8u,0)=eax;
M32(0x42bdbfcu,0)=edx;
M8(ebp-0x4u,0)=0xbu;
CP(0xdc3684)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
goto Ldc31e7;
Ldc368c:;
esp-=4;M32(esp,0)=0x42bdc00u;
CP(0xdc3696)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bdc00u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc325c;}
Ldc36a6:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d7c64u;
esp-=4;M32(esp,0)=0x376a06cu;
M8(ebp-0x4u,0)=0x10u;
CP(0xdc36bb)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42bdc00u;
M32(0x42bdc08u,0)=eax;
M32(0x42bdc0cu,0)=edx;
M8(ebp-0x4u,0)=0x2u;
CP(0xdc36d4)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
goto Ldc325c;
Ldc36dc:;
esp-=4;M32(esp,0)=0x42bdc10u;
CP(0xdc36e6)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bdc10u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc3285;}
Ldc36f6:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d7c64u;
esp-=4;M32(esp,0)=0x377faf0u;
M8(ebp-0x4u,0)=0x12u;
CP(0xdc370b)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42bdc10u;
M32(0x42bdc18u,0)=eax;
M32(0x42bdc1cu,0)=edx;
M8(ebp-0x4u,0)=0x11u;
CP(0xdc3724)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
goto Ldc3285;
}
u32 f_dc3730(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ldc3730:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273ac92u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x7cu;
eax=edx;
M32(ebp-0x14u,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=eax;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc376c;}
Ldc375a:;
eax=0;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Ldc376c:;
esi=M32(ecx,132);
M32(ebp-0x88u,0)=0x0u;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x78u,0)=0x0u;
M32(ebp-0x74u,0)=0xfu;
M8(ebp-0x88u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x1u;
M32(ebp-0x34u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x58u);
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xdc37cb)g_esp=esp;eax=f_bf69b0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x88u);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x44u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0xdc37e9)g_esp=esp;eax=f_bcf590(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(ebp-0x54u,0);
esi=esi|0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc3812;}
Ldc37f3:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ldc3812;}
Ldc37fc:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xdc3802)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ldc3812;}
Ldc380b:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xdc3812)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ldc3812:;
edi=M32(ebp-0x40u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc3838;}
Ldc3819:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ldc3838;}
Ldc3822:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xdc3828)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ldc3838;}
Ldc3831:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xdc3838)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ldc3838:;
M8(ebp-0x4u,0)=0x6u;
eax=M32(ebp-0x74u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldc3876;}
Ldc3844:;
ecx=M32(ebp-0x88u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldc3865;}
Ldc3854:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldc3a65;}
Ldc3865:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0xdc386f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x6u;
Ldc3876:;
M32(ebp-0x70u,0)=0x0u;
esp-=4;M32(esp,0)=0x30u;
M32(ebp-0x78u,0)=0x0u;
M32(ebp-0x74u,0)=0xfu;
M8(ebp-0x88u,0)=0x0u;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x5cu,0)=0xfu;
M8(ebp-0x70u,0)=0x0u;
SG(ebx);CP(0xdc38ab)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37d7ee0u,0);
M32(ebp-0x60u,0)=0x21u;
esp=esp+0x4u;
M32(ebp-0x5cu,0)=0x2fu;
MV(eax,0)=x0;
x0=MV(0x37d7ef0u,0);
MV(eax,16)=x0;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x37d7f00u,0));
M8(eax,32)=(u8)ecx;
M8(eax,33)=0x0u;
M32(ebp-0x70u,0)=eax;
ecx=M32(ebp-0x10u,0);
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x37d7f34u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3d1dbecu;
eax=(ebp-0x28u);
M8(ebp-0x4u,0)=0x9u;
esp-=4;M32(esp,0)=eax;
CP(0xdc3903)g_esp=esp;eax=f_bcf4a0(ecx,edx);esp+=28;
M8(ebp-0x4u,0)=0xbu;
eax=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldc393e;}
Ldc390f:;
ecx=M32(ebp-0x70u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldc392d;}
Ldc391c:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldc3a6a;}
Ldc392d:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xcu;
SG(ebx);CP(0xdc3937)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xbu;
Ldc393e:;
edi=M32(ebp-0x14u,0);
esp=esp-0x8u;
eax=esp;
M32(ebp-0x60u,0)=0x0u;
esp=esp-0x8u;
M32(ebp-0x5cu,0)=0xfu;
M8(ebp-0x70u,0)=0x0u;
ecx=M32(edi,1824);
M32(eax,0)=0x37d7ec8u;
M32(eax,4)=0x15u;
eax=esp;
M32(eax,0)=0x37d7eb0u;
M32(eax,4)=0x15u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0xdc3986)g_esp=esp;eax=f_bfe5f0(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
esp-=4;M32(esp,0)=0x470u;
M8(ebp-0x4u,0)=0xdu;
SG(ebx);CP(0xdc3994)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc3a4f;}
Ldc399f:;
M32(ebp-0x14u,0)=eax;
ecx=M32(ebp-0x18u,0);
M8(ebp-0x4u,0)=0xeu;
ecx=M32(ecx,0);
{u32 t=M32(ecx,56);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,52);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x20u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
ecx=eax;
CP(0xdc39c8)g_esp=esp;eax=f_dc3a70(ecx,edx);esp+=32;edx=RG(edx);
edi=M32(ebp-0x1cu,0);
M32(ebp-0x18u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc39f1;}
Ldc39d2:;
ecx=esi;
{u32 b=ecx,a=AADD32((edi+4),b);u32 r=a+b;(void)r;ecx=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ldc39f1;}
Ldc39db:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xdc39e1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ldc39f1;}
Ldc39ea:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xdc39f1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ldc39f1:;
edi=M32(ebp-0x24u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc3a17;}
Ldc39f8:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ldc3a17;}
Ldc3a01:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xdc3a07)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ldc3a17;}
Ldc3a10:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xdc3a17)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ldc3a17:;
edi=M32(ebp-0x2cu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc3a3c;}
Ldc3a1e:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ldc3a3c;}
Ldc3a27:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xdc3a2d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto Ldc3a3c;}
Ldc3a35:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xdc3a3c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ldc3a3c:;
ecx=M32(ebp-0xcu,0);
eax=M32(ebp-0x18u,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Ldc3a4f:;
ecx=(ebp-0x3cu);
CP(0xdc3a57)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
CP(0xdc3a65)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
Ldc3a65:;
SG(ebx);SG(edi);CP(0xdc3a6a)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xdc3a6a);
Ldc3a6a:;
SG(ebx);SG(edi);CP(0xdc3a6f)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xdc3a6f);
}
u32 f_dc3a70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ldc3a70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273ace7u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(ebp,12);
M32(ebp-0x10u,0)=esi;
M32(esi,0)=eax;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
eax=M32(ecx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc3ab0;}
Ldc3aac:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Ldc3ab0:;
eax=M32(ecx,0);
M32(esi,4)=eax;
eax=M32(ecx,4);
M32(esi,8)=eax;
ecx=M32(ebp,16);
M32(ebp-0x4u,0)=0x0u;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
eax=M32(ecx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc3ade;}
Ldc3ada:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Ldc3ade:;
eax=M32(ecx,0);
M32(esi,12)=eax;
eax=M32(ecx,4);
M32(esi,16)=eax;
eax=(esi+20);
esp-=4;M32(esp,0)=0x6f5260u;
esp-=4;M32(esp,0)=0x79f3b0u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x2u;
SG(ebp);CP(0xdc3b04)g_esp=esp;eax=f_269d25a(0,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
ecx=M32(ebp,20);
M32(esi,52)=0x0u;
M32(esi,56)=0x0u;
eax=M32(ecx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc3b20;}
Ldc3b1c:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Ldc3b20:;
eax=M32(ecx,0);
M32(esi,52)=eax;
eax=M32(ecx,4);
M32(esi,56)=eax;
eax=(esi+60);
esp-=4;M32(esp,0)=0x6f5260u;
esp-=4;M32(esp,0)=0x79f3b0u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x5u;
SG(ebp);CP(0xdc3b46)g_esp=esp;eax=f_269d25a(0,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
ecx=M32(ebp,24);
M32(esi,92)=0x0u;
M32(esi,96)=0x0u;
eax=M32(ecx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc3b62;}
Ldc3b5e:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Ldc3b62:;
eax=M32(ecx,0);
M32(esi,92)=eax;
eax=M32(ecx,4);
M32(esi,96)=eax;
edx=0x4u;
eax=(esi+108);

Ldc3b80:;
{u32 a=edx;u32 r=a-1;edx=r;}
ecx=0x10u;

Ldc3b90:;
M32(eax-0x8u,0)=0x0u;
M32(eax-0x4u,0)=0x0u;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
eax=eax+0x10u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc3b90;}
Ldc3bb3:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldc3b80;}
Ldc3bb7:;
eax=M32(ebp,28);
ecx=M32(ebp-0xcu,0);
M32(esi,1128)=eax;
eax=M32(ebp,32);
M32(esi,1132)=eax;
eax=esi;
M32(esi,1124)=edx;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(edx);return eax;
}
u32 f_dc3bf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
Ldc3bf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=M32(edi,1124),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldc3cdc;}
Ldc3c06:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=M32(esi,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,20);CP(0xdc3c1e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=(ebp+9);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x10u);
M16(ebp,9)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
M8(ebp,11)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
M32(ebp-0xcu,0)=0x1000100u;
M32(ebp-0x10u,0)=0xfu;
M8(ebp-0x8u,0)=0x0u;
M16(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M16(ebp-0x14u,0)=0x0u;
{u32 t=M32(eax,88);CP(0xdc3c60)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(edi,92);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,36);CP(0xdc3c6a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=M32(edi,1124),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp,8)=0x0u;
if((fa<=fb)){goto Ldc3cca;}
Ldc3c7a:;
ecx=(edi+100);
esp-=4;M32(esp,0)=ebx;
ebx=(edi+60);
M32(ebp-0x4u,0)=ecx;
Ldc3c84:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x2u;
ecx=esi;
{u32 t=M32(eax,68);CP(0xdc3c93)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x4000u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x2u;
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,96);CP(0xdc3cab)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,8);
ebx=(ebx+8);
ecx=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+0x100u;
M32(ebp,8)=eax;
M32(ebp-0x4u,0)=ecx;
{u32 a=eax,b=M32(edi,1124);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldc3c84;}
Ldc3cc9:;
ebx=M32(esp,0);esp+=4;
Ldc3cca:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,24);CP(0xdc3cd1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,1124)=0x0u;
esi=M32(esp,0);esp+=4;
Ldc3cdc:;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_dc3cf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ldc3cf0:;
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
esp-=4;M32(esp,0)=0x273ad30u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x68u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
x2=v_d(M32(0x39905bcu,0));
esp-=4;M32(esp,0)=edi;
x3=x2;
edx=M32(ebx,8);
M32(ebp-0x18u,0)=esi;
ecx=M32(esi,1124);
edi=ecx;
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp-0x14u,0)=ecx;
eax=(ecx+1);
ecx=0x10u;
M32(esi,1124)=eax;
eax=(esi+100);
edi=edi+eax;
eax=M32(esi,1128);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(esi,1132);
x0=S_cvtpd2ps(x0,x0);
x3=S_divss(x3,x0);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x4=x3;
M32(ebp-0x44u,0)=x3[0];
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x4=S_mulss(x4,v_d(M32(0x398fc00u,0)));
x0=S_cvtpd2ps(x0,x0);
x4=S_subss(x4,v_d(M32(0x398fe6cu,0)));
x2=S_divss(x2,x0);
x5=x2;
M32(ebp-0x40u,0)=x2[0];
x5=S_mulss(x5,v_d(M32(0x398fc00u,0)));
x5=S_subss(x5,v_d(M32(0x398fe6cu,0)));

Ldc3dd0:;
eax=M32(edx,0);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(edx,4);
edx=edx+0x18u;
x1=S_cvtpd2ps(x1,x0);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x1=S_mulss(x1,x3);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x1=S_addss(x1,x4);
x0=S_cvtpd2ps(x0,x0);
M32(ebp-0x3cu,0)=x1[0];
x0=S_mulss(x0,x2);
x0=S_addss(x0,x5);
M32(ebp-0x38u,0)=x0[0];
x0=MV(ebp-0x44u,0);
MV(edi,0)=x0;
edi=edi+0x10u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc3dd0;}
Ldc3e31:;
ecx=M32(ebp-0x14u,0);
edi=edi|0xffffffffu;
{u32 a=M32(esi+ecx*8,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc3f7e;}
Ldc3e42:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=0x20u;
edi=M32(eax,132);
eax=M32(edi,0);
M32(ebp-0x74u,0)=0x0u;
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x60u,0)=0xfu;
esi=M32(eax,64);
M8(ebp-0x74u,0)=0x0u;
SG(ebx);CP(0xdc3e6f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37d7e98u,0);
M32(ebp-0x64u,0)=0x16u;
esp=esp+0x4u;
M32(ebp-0x60u,0)=0x1fu;
MV(eax,0)=x0;
ecx=M32(0x37d7ea8u,0);
M32(eax,16)=ecx;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x37d7eacu,0));
M16(eax,20)=(u16)ecx;
M8(eax,22)=0x0u;
M32(ebp-0x74u,0)=eax;
eax=(ebp-0x74u);
M32(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x10000u;
esp-=4;M32(esp,0)=0x3u;
eax=(ebp-0x34u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=esi;CP(0xdc3ec3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=M32(ebp-0x18u,0);
edi=edi|0xffffffffu;
ecx=M32(eax,0);
edx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
eax=M32(ebp-0x14u,0);
M32(esi+eax*8,20)=ecx;
ecx=M32(esi+eax*8,24);
M32(ebp-0x1cu,0)=ecx;
M32(esi+eax*8,24)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc3f0f;}
Ldc3ef1:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ldc3f0f;}
Ldc3efa:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xdc3efe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x1cu,0);
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ldc3f0f;}
Ldc3f0a:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xdc3f0f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ldc3f0f:;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc3f37;}
Ldc3f19:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ldc3f37;}
Ldc3f22:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xdc3f26)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x1cu,0);
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ldc3f37;}
Ldc3f32:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xdc3f37)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ldc3f37:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldc3f7b;}
Ldc3f46:;
ecx=M32(ebp-0x74u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldc3f64;}
Ldc3f53:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldc41f2;}
Ldc3f64:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xdc3f71)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Ldc3f7b:;
ecx=M32(ebp-0x14u,0);
Ldc3f7e:;
{u32 a=M32(esi+ecx*8,60),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc41b5;}
Ldc3f89:;
esp-=4;M32(esp,0)=0x6f5260u;
esp-=4;M32(esp,0)=0x79f3b0u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x8u;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0xdc3fa0)g_esp=esp;eax=f_269d25a(0,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0x4u,0)=0x3u;
eax=M32(esi,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc3fb2;}
Ldc3fae:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Ldc3fb2:;
eax=M32(esi,12);
ecx=M32(ebp-0x40u,0);
M32(ebp-0x44u,0)=eax;
eax=M32(esi,16);
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x40u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc3fe6;}
Ldc3fc8:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ldc3fe6;}
Ldc3fd1:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xdc3fd5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x1cu,0);
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ldc3fe6;}
Ldc3fe1:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xdc3fe6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ldc3fe6:;
ecx=M32(ebp-0x14u,0);
eax=M32(esi+ecx*8,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc3ff5;}
Ldc3ff1:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Ldc3ff5:;
eax=M32(esi+ecx*8,20);
M32(ebp-0x3cu,0)=eax;
eax=M32(esi+ecx*8,24);
ecx=M32(ebp-0x38u,0);
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x38u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc402b;}
Ldc400d:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ldc402b;}
Ldc4016:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xdc401a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x1cu,0);
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ldc402b;}
Ldc4026:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xdc402b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ldc402b:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=0x20u;
esi=M32(eax,132);
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
SG(ebx);CP(0xdc4053)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37d7e7cu,0);
M32(ebp-0x4cu,0)=0x18u;
esp=esp+0x4u;
M32(ebp-0x48u,0)=0x1fu;
MV(eax,0)=x0;
x0=v_q(M64(0x37d7e8cu,0));
M64(eax,16)=v_lo64(x0);
M8(eax,24)=0x0u;
M32(ebp-0x5cu,0)=eax;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M8(ebp-0x4u,0)=0x6u;
ecx=esi;
eax=M32(esi,0);
edx=M32(eax,100);
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2u;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x18u,0);
eax=eax+0x34u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0xdc40b8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=M32(ebp-0x18u,0);
edx=M32(ebp-0x14u,0);
eax=M32(ebp-0x24u,0);
ecx=M32(ebp-0x20u,0);
M32(ebp-0x24u,0)=0x0u;
M32(esi+edx*8,60)=eax;
eax=M32(esi+edx*8,64);
M32(esi+edx*8,64)=ecx;
ecx=eax;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x18u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc412d;}
Ldc40e7:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ldc4105;}
Ldc40f0:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xdc40f4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x18u,0);
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ldc4105;}
Ldc4100:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xdc4105)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ldc4105:;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc412d;}
Ldc410f:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ldc412d;}
Ldc4118:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xdc411c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x1cu,0);
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ldc412d;}
Ldc4128:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xdc412d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ldc412d:;
ecx=M32(ebp-0x28u,0);
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc4154;}
Ldc4137:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ldc4154;}
Ldc4140:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xdc4144)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x1cu,0);
{u32 b=edi,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Ldc4154;}
Ldc414f:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xdc4154)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ldc4154:;
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x48u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldc4187;}
Ldc4160:;
ecx=M32(ebp-0x5cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldc417a;}
Ldc416d:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldc41f7;}
Ldc417a:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0xdc4184)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ldc4187:;
esp-=4;M32(esp,0)=0x6f5260u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x8u;
eax=(ebp-0x44u);
M32(ebp-0x4cu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
SG(ebp);CP(0xdc41b2)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x14u,0);
Ldc41b5:;
ecx=M32(esi+ecx*8,20);
eax=M32(ecx,0);
eax=M32(eax,8);
{u32 t=eax;CP(0xdc41c0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x10000u;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0xdc41ce)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x14u,0);
esp=esp+0xcu;
ecx=M32(esi+edx*8,20);
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0xdc41dd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
Ldc41f2:;
SG(ebx);SG(edi);CP(0xdc41f7)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xdc41f7);
Ldc41f7:;
SG(ebx);SG(edi);CP(0xdc41fc)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xdc41fc);
}
u32 f_dc4200(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ldc4200:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273ad66u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1d0u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x2cu,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x30u,0)=esi;
{u8 a=M8(esi,833),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldc47f1;}
Ldc4239:;
edx=M32(esi,0);
ecx=M32(edx,2068);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc47f1;}
Ldc4249:;
x0=MV(0x39981c0u,0);
eax=M32(edx,1828);
MV(ebp-0x80u,0)=x0;
M32(ebp-0x18u,0)=0x43000000u;
x0=MV(0x37d63c0u,0);
MV(ebp-0xc0u,0)=x0;
M32(ebp-0x14u,0)=0x42800000u;
x0=MV(0x3999d40u,0);
MV(ebp-0x90u,0)=x0;
M32(ebp-0x10u,0)=0x43000000u;
x0=MV(0x3999f30u,0);
MV(ebp-0xa0u,0)=x0;
x0=MV(0x3999960u,0);
MV(ebp-0xb0u,0)=x0;
x0=MV(0x3999960u,0);
MV(ebp-0xd0u,0)=x0;
x0=MV(0x39999c0u,0);
MV(ebp-0x5cu,0)=x0;
x0=v_q(M64(eax,4));
eax=M32(eax,12);
M32(ebp-0x68u,0)=eax;
eax=M32(edx,1804);
M64(ebp-0x70u,0)=v_lo64(x0);
x0=v_q(M64(eax,652));
eax=M32(eax,660);
M32(ebp-0x34u,0)=eax;
eax=M32(ecx,0);
M64(ebp-0x3cu,0)=v_lo64(x0);
eax=M32(eax,20);
{u32 t=eax;CP(0xdc42f3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x0=MV(0x399a970u,0);
ecx=(ebp-0x184u);
MV(ebp-0x1c8u,0)=x0;
M32(ebp-0x1dcu,0)=eax;
x0=MV(0x399a980u,0);
MV(ebp-0x1b8u,0)=x0;
M8(ebp-0x188u,0)=0x1u;
x0=MV(0x399d770u,0);
MV(ebp-0x1a8u,0)=x0;
x0=MV(0x3999950u,0);
MV(ebp-0x198u,0)=x0;
CP(0xdc4343)g_esp=esp;eax=f_852300(ecx,0);esp+=4;
ecx=(ebp-0x150u);
M8(ebp-0x154u,0)=0xffu;
CP(0xdc4355)g_esp=esp;eax=f_deb780(ecx,0);esp+=4;edx=RG(edx);
ecx=(ebp-0x110u);
CP(0xdc4360)g_esp=esp;eax=f_deb780(ecx,0);esp+=4;edx=RG(edx);
x1=v_d(M32(0x3991150u,0));
ecx=(ebp-0x1dcu);
x0=MV(0x399a670u,0);
esp=esp-0x10u;
x2=v_d(M32(0x3990ce0u,0));
x3=x1;
MV(ebp-0x1d8u,0)=x0;
M32(esp,12)=0x3f800000u;
M32(esp,8)=0x447a0000u;
M32(esp,4)=0xbf800000u;
M32(esp,0)=0x442f0000u;
g_x1=x1;g_x2=x2;g_x3=x3;CP(0xdc43ae)g_esp=esp;eax=f_cd5b90(ecx,0);esp+=20;
x0=v_q(M64(esi,16));
x3=(V){0,0,0,0};
x1=v_d(M32(esi,20));
x2=x0;
x1=S_subss(x1,v_d(M32(0x398fe6cu,0)));
eax=M32(esi,24);
x2=S_addss(x2,x3);
M64(ebp-0x160u,0)=v_lo64(x0);
esp=esp-0xcu;
x0=v_d(M32(esi,24));
ecx=esp;
x0=S_addss(x0,x3);
M32(ebp-0x40u,0)=0xbf800000u;
M32(ebp-0x158u,0)=eax;
eax=M32(ebp-0x40u,0);
M32(ebp-0x24u,0)=x2[0];
M32(ebp-0x20u,0)=x1[0];
M32(ebp-0x1cu,0)=x0[0];
x0=(V){0,0,0,0};
x0=S_unpcklps(x0,x3);
M64(ecx,0)=v_lo64(x0);
M32(ecx,8)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x184u);
CP(0xdc441e)g_esp=esp;eax=f_de8b90(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x1dcu,0);
eax=(ebp-0x80u);
{u32 t=(ebp-0x154u),b=0x3u;M8(t,0)=(u8)(M8(t,0)|b);}
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1d8u);
esp-=4;M32(esp,0)=eax;
CP(0xdc443b)g_esp=esp;eax=f_cd4570(ecx,0);esp+=12;
eax=(ebp-0x90u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x1dcu);
CP(0xdc4451)g_esp=esp;eax=f_cd5c80(ecx,0);esp+=12;
eax=M32(ebp,8);
ecx=M32(ebp,12);
x4=v_d(M32(0x3990c04u,0));
esi=M32(eax,4);
edi=M32(eax,0);
eax=M32(eax,8);
edx=M32(ecx,8);
ecx=M32(ecx,4);
edx=edx+eax;
x1=v_d(esi);
ecx=ecx+esi;
esi=M32(ebp,12);
x0=v_d(eax);
x1=S_cvtdq2ps(x1,x1);
eax=M32(esi,0);
eax=eax+edi;
x0=S_cvtdq2ps(x0,x0);
x1=S_mulss(x1,v_d(M32(0x3990b94u,0)));
x2=v_d(edi);
x2=S_cvtdq2ps(x2,x2);
x0=S_mulss(x0,x4);
x2=S_mulss(x2,x4);
M32(ebp-0x14u,0)=x1[0];
M32(ebp-0x10u,0)=x0[0];
M32(ebp-0x18u,0)=x2[0];
x0=v_d(eax);
eax=(ebp-0xa0u);
x1=v_d(ecx);
ecx=(ebp-0x1dcu);
x2=v_d(edx);
x0=S_cvtdq2ps(x0,x0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
x1=S_cvtdq2ps(x1,x1);
esp-=4;M32(esp,0)=eax;
x2=S_cvtdq2ps(x2,x2);
x1=S_mulss(x1,v_d(M32(0x3990b94u,0)));
x0=S_mulss(x0,x4);
x2=S_mulss(x2,x4);
M32(ebp-0x24u,0)=x0[0];
M32(ebp-0x20u,0)=x1[0];
M32(ebp-0x1cu,0)=x2[0];
CP(0xdc44fa)g_esp=esp;eax=f_cd6070(ecx,0);esp+=16;x7=g_x7;
ecx=M32(esi,0);
eax=M32(esi,4);
edx=M32(esi,8);
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x28u,0)=ecx;
ecx=M32(ebp,8);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp,12)=eax;
eax=M32(ebp,8);
esi=M32(ecx,0);
ecx=M32(ebp,12);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=M32(eax,8);
eax=M32(eax,4);
M32(ebp-0x2cu,0)=edx;
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx+edi;
ecx=ecx+eax;
eax=M32(ebp-0x28u,0);
x4=v_d(M32(0x3990c04u,0));
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax+esi;
x1=v_d(ecx);
ecx=M32(ebp,12);
x2=v_d(edx);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=M32(ebp-0x2cu,0);
x0=v_d(eax);
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M32(ebp-0x28u,0);
edx=edx+edi;
edi=M32(ebp,8);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=S_cvtdq2ps(x0,x0);
eax=eax+esi;
ecx=ecx+M32(edi,4);
x1=S_cvtdq2ps(x1,x1);
x2=S_cvtdq2ps(x2,x2);
x1=S_mulss(x1,v_d(M32(0x3990b94u,0)));
x0=S_mulss(x0,x4);
x2=S_mulss(x2,x4);
M32(ebp-0x18u,0)=x0[0];
M32(ebp-0x14u,0)=x1[0];
M32(ebp-0x10u,0)=x2[0];
x0=v_d(eax);
eax=(ebp-0xb0u);
x1=v_d(ecx);
ecx=(ebp-0x1dcu);
x2=v_d(edx);
x0=S_cvtdq2ps(x0,x0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
x1=S_cvtdq2ps(x1,x1);
esp-=4;M32(esp,0)=eax;
x2=S_cvtdq2ps(x2,x2);
x1=S_mulss(x1,v_d(M32(0x3990b94u,0)));
x0=S_mulss(x0,x4);
x2=S_mulss(x2,x4);
M32(ebp-0x24u,0)=x0[0];
M32(ebp-0x20u,0)=x1[0];
M32(ebp-0x1cu,0)=x2[0];
CP(0xdc45ce)g_esp=esp;eax=f_cd6070(ecx,0);esp+=16;x7=g_x7;
edi=M32(ebp-0x30u,0);
eax=(ebp-0xc0u);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x1dcu);
esi=(edi+16);
esp-=4;M32(esp,0)=esi;
g_x7=x7;CP(0xdc45e9)g_esp=esp;eax=f_cd61d0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp-=4;M32(esp,0)=0x3u;
eax=(ebp-0xd0u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x1dcu);
g_x7=x7;CP(0xdc4601)g_esp=esp;eax=f_cd61d0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp-=4;M32(esp,0)=0x2u;
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x1dcu);
g_x7=x7;CP(0xdc4616)g_esp=esp;eax=f_cd61d0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x6=v_d(M32(0x3990ce0u,0));
x1=v_d(M32(esi,8));
x4=v_d(M32(esi,0));
x0=x1;
x2=v_d(M32(esi,4));
x0=S_addss(x0,x6);
x5=x4;
x3=x2;
x5=S_addss(x5,x6);
x3=S_addss(x3,x6);
x4=S_subss(x4,x6);
M32(ebp-0x34u,0)=x0[0];
x2=S_subss(x2,x6);
edi=M32(edi,0);
x1=S_subss(x1,x6);
x4=S_unpcklps(x4,x2);
x5=S_unpcklps(x5,x3);
M64(ebp-0x64u,0)=v_lo64(x4);
M64(ebp-0x58u,0)=v_lo64(x5);
M32(ebp-0x40u,0)=x1[0];
eax=M32(ebp-0x40u,0);
M32(ebp-0x5cu,0)=eax;
eax=M32(ebp-0x34u,0);
M32(ebp-0x50u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
eax=0;
esi=0;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=esi;
M32(ebp,8)=eax;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x2cu,0)=0x1u;
M32(ebp,12)=eax;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x1cu,0)=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);SG(edi);CP(0xdc46af)g_esp=esp;eax=f_ce2510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Ldc46d9;}
Ldc46b3:;
eax=M32(edi,1828);
ecx=(ebp-0x64u);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,24);
CP(0xdc46cb)g_esp=esp;eax=f_cf3150(ecx,edx);esp+=16;edx=RG(edx);x7=g_x7;
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x24u,0);
M32(ebp-0x28u,0)=eax;
M32(ebp,12)=ecx;
goto Ldc46db;
Ldc46d9:;
ecx=0;
Ldc46db:;
edi=ecx;
{u32 a=edi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldc472f;}
Ldc46e2:;
ecx=0;
Ldc46e4:;
eax=M32(edi,0);
M32(ebp-0x30u,0)=eax;
{u32 a=M32(eax,212),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldc4724;}
Ldc46f2:;
x0=(V){0,0,0,0};
{double a=v_f(x0),b=MF(eax,228);da=a;db=b;}
if((da>=db)){goto Ldc4724;}
Ldc46fe:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldc470c;}
Ldc4702:;
M32(esi,0)=eax;
esi=esi+0x4u;
M32(ebp-0x14u,0)=esi;
goto Ldc4724;
Ldc470c:;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x18u);
CP(0xdc4719)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x10u,0);
ecx=eax;
esi=M32(ebp-0x14u,0);
M32(ebp,8)=eax;
Ldc4724:;
edi=edi+0x4u;
{u32 a=edi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc46e4;}
Ldc472c:;
ecx=M32(ebp,12);
Ldc472f:;
M8(ebp-0x4u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc476a;}
Ldc4737:;
eax=M32(ebp-0x28u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldc4759;}
Ldc4748:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldc4803;}
Ldc4759:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xdc4763)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
Ldc476a:;
ecx=M32(ebp-0x18u,0);
edi=ecx;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldc47de;}
Ldc4773:;
M32(ebp-0x40u,0)=0x3f800000u;

Ldc4780:;
ecx=M32(edi,0);
esp-=4;M32(esp,0)=0x0u;
x0=v_q(M64(ecx,156));
eax=M32(ecx,164);
M64(ebp-0x3cu,0)=v_lo64(x0);
x0=v_d(M32(ecx,216));
M32(ebp-0x34u,0)=eax;
eax=(ebp-0x4cu);
M32(ebp-0x4cu,0)=x0[0];
x0=v_d(M32(ecx,220));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x48u,0)=x0[0];
eax=(ebp-0x3cu);
x0=v_d(M32(ecx,224));
ecx=(ebp-0x1dcu);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x44u,0)=x0[0];
g_x7=x7;CP(0xdc47d4)g_esp=esp;eax=f_cd61d0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
edi=edi+0x4u;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc4780;}
Ldc47db:;
ecx=M32(ebp-0x18u,0);
Ldc47de:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc47f1;}
Ldc47e2:;
eax=M32(ebp,8);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xdc47f1)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Ldc47f1:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
Ldc4803:;
SG(ebx);SG(edi);CP(0xdc4808)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xdc4808);
}
u32 f_dc4820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ldc4820:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273adacu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1f0u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=esi;
{u32 a=M32(esi,836),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldc4fe0;}
Ldc4852:;
eax=M32(esi,0);
ecx=M32(eax,2068);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc4fe0;}
Ldc4862:;
eax=M32(ecx,0);
eax=M32(eax,20);
{u32 t=eax;CP(0xdc4869)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esi,0);
edi=eax;
esp-=4;M32(esp,0)=0x1000000u;
esp=esp-0x8u;
M32(ebp-0x5cu,0)=edi;
edx=esp;
ecx=M32(ecx,1824);
esp-=4;M32(esp,0)=0x1000000u;
esp=esp-0x8u;
M32(edx,0)=0x37d7e64u;
eax=esp;
M32(edx,4)=0x16u;
M32(eax,0)=0x37d7e4cu;
M32(eax,4)=0x16u;
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
CP(0xdc48ad)g_esp=esp;eax=f_bfe580(ecx,0);esp+=32;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(ebp-0x80u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldc4fb8;}
Ldc48be:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x42bdc20u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldc4ff2;}
Ldc48d7:;
{u32 t=M32(0x42bdc2cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x9cu);
{u32 t=M32(0x42bdc28u,0);esp-=4;M32(esp,0)=t;}
CP(0xdc48ee)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,8);
ecx=(ebp-0x13u);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x24u);
M16(ebp-0x13u,0)=0x104u;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x44u);
M8(ebp-0x11u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
M32(ebp-0x20u,0)=0x1000100u;
M32(ebp-0x24u,0)=0xfu;
M8(ebp-0x1cu,0)=0x0u;
M16(ebp-0x44u,0)=0x1u;
M32(ebp-0x40u,0)=0x0u;
M16(ebp-0x3cu,0)=0x0u;
{u32 t=M32(eax,88);CP(0xdc4937)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(ebp-0x80u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,36);CP(0xdc4941)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp-0x10u,0);
ecx=(ebp-0x17cu);
x0=(V){0,0,0,0};
M32(ebp-0x180u,0)=0x0u;
MV(ebp-0x1b0u,0)=x0;
eax=M32(eax,836);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x64u,0)=eax;
M8(ebp-0x15u,0)=((fa==fb)?1:0);
MV(ebp-0x1a0u,0)=x0;
MV(ebp-0x190u,0)=x0;
CP(0xdc4981)g_esp=esp;eax=f_deb780(ecx,0);esp+=4;edx=RG(edx);
ecx=(ebp-0x13cu);
CP(0xdc498c)g_esp=esp;eax=f_deb780(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x64u,0);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc49a0;}
Ldc4994:;
M32(ebp-0x1bcu,0)=0x40000000u;
goto Ldc49b3;
Ldc49a0:;
eax=M32(ebp-0x10u,0);
x0=v_d(M32(eax,852));
M32(ebp-0x1bcu,0)=x0[0];
Ldc49b3:;
x0=v_d(ecx);
eax=ecx;
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(ebp-0x10u,0);
{u8 a=M8(eax,840),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=S_cvtpd2ps(x0,x0);
M32(ebp-0x1b8u,0)=x0[0];
if((fa!=fb)){goto Ldc49f1;}
Ldc49e1:;
{u8 a=M8(eax,848),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldc49f1;}
Ldc49ea:;
ecx=0x1u;
goto Ldc49f3;
Ldc49f1:;
ecx=0;
Ldc49f3:;
eax=M32(eax,0);
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
esp-=4;M32(esp,0)=0x390u;
M32(ebp-0x1b4u,0)=x0[0];
ecx=M32(eax,1828);
eax=M32(esi,0);
ecx=ecx+0xa0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
ecx=esi;
{u32 t=M32(eax,68);CP(0xdc4a1f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=(ebp-0x1bcu);
esp-=4;M32(esp,0)=0xc0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0xcu;
ecx=esi;
{u32 t=M32(eax,68);CP(0xdc4a34)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(esi,0);
M16(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M16(ebp-0x1cu,0)=0x0u;
edx=M32(eax,72);
eax=M32(ebp-0x10u,0);
ecx=M32(eax,860);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldc4a67;}
Ldc4a59:;
eax=M32(eax,0);
eax=M32(eax,1816);
ecx=M32(eax,128);
Ldc4a67:;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
{u32 t=edx;CP(0xdc4a72)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xdc4a7b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x10u,0);
{u8 a=M8(eax,840),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldc4ae7;}
Ldc4a87:;
x2=v_d(M32(eax,844));
ecx=(ebp-0x54u);
x1=x2;
M32(ebp-0x48u,0)=0x3f800000u;
x1=S_mulss(x1,v_d(M32(eax,32)));
x0=x2;
esp-=4;M32(esp,0)=0x10u;
x0=S_mulss(x0,v_d(M32(eax,36)));
esp-=4;M32(esp,0)=ecx;
x2=S_mulss(x2,v_d(M32(eax,40)));
ecx=esi;
esp-=4;M32(esp,0)=0x6u;
x1=S_addss(x1,v_d(M32(eax,16)));
x0=S_addss(x0,v_d(M32(eax,20)));
x2=S_addss(x2,v_d(M32(eax,24)));
eax=M32(esi,0);
M32(ebp-0x54u,0)=x1[0];
M32(ebp-0x50u,0)=x0[0];
M32(ebp-0x4cu,0)=x2[0];
{u32 t=M32(eax,68);CP(0xdc4ad8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0xdc4ae2)g_esp=esp;eax=f_cd59d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
goto Ldc4f94;
Ldc4ae7:;
x3=v_d(M32(0x3990e64u,0));
edi=eax;
x4=v_d(M32(0x39911bcu,0));
x0=x3;
M32(ebp-0x14u,0)=x0[0];
M32(ebp-0x40u,0)=x0[0];
x7=v_d(M32(edi,856));
esi=(edi+376);
x7=S_xorps(x7,MV(0x399a9d0u,0));
M32(ebp-0x10u,0)=x0[0];
M32(ebp-0x3cu,0)=x0[0];
x0=x4;
M32(ebp-0x44u,0)=x3[0];
M32(ebp-0x24u,0)=x4[0];
M32(ebp-0x34u,0)=x0[0];
M32(ebp-0x20u,0)=x0[0];
M32(ebp,12)=x0[0];
M32(ebp-0x1cu,0)=x0[0];
M32(ebp-0x58u,0)=x7[0];
M32(ebp-0x38u,0)=0x8u;
Ldc4b52:;
x0=MV(esi,0);
eax=(ebp-0xacu);
esp-=4;M32(esp,0)=eax;
MV(ebp-0xacu,0)=x0;
eax=(ebp-0x54u);
x0=MV(edi,44);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xecu);
MV(ebp-0xecu,0)=x0;
x0=MV(edi,60);
MV(ebp-0xdcu,0)=x0;
x0=MV(edi,76);
MV(ebp-0xccu,0)=x0;
x0=MV(edi,92);
MV(ebp-0xbcu,0)=x0;
CP(0xdc4b9e)g_esp=esp;eax=f_deb860(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
x2=v_d(M32(ebp-0x4cu,0));
{double a=v_f(x7),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto Ldc4be5;}
Ldc4ba8:;
x1=x7;
x0=v_d(M32(ebp-0x54u,0));
x1=S_divss(x1,x2);
x0=S_mulss(x0,x1);
M32(ebp-0x54u,0)=x0[0];
x0=v_d(M32(ebp-0x50u,0));
x0=S_mulss(x0,x1);
M32(ebp-0x50u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,x2);
M32(ebp-0x4cu,0)=x0[0];
x0=v_d(M32(ebp-0x48u,0));
x0=S_mulss(x0,x1);
M32(ebp-0x48u,0)=x0[0];
Ldc4be5:;
eax=(ebp-0x1fcu);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xecu);
CP(0xdc4bf7)g_esp=esp;eax=f_deb8d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(ebp-0x54u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xfcu);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0xdc4c09)g_esp=esp;eax=f_deb860(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
x4=v_d(M32(ebp,12));
ecx=(ebp-0x84u);
x7=v_d(M32(ebp-0x58u,0));
x2=MV(eax,0);
eax=(ebp-0x3cu);
x0=x2;
M32(ebp-0x8cu,0)=x2[0];
x0=S_shufps(x0,x2,170);
x1=x2;
{double a=v_f(x0),b=MF(ebp-0x10u,0);da=a;db=b;}
x1=S_shufps(x1,x2,85);
M32(ebp-0x84u,0)=x0[0];
if((!(da>db))){eax=ecx;}
M32(ebp-0x88u,0)=x1[0];
{double a=v_f(x1),b=MF(ebp-0x14u,0);da=a;db=b;}
ecx=(ebp-0x88u);
M32(ebp-0x68u,0)=x0[0];
x6=v_d(M32(eax,0));
eax=(ebp-0x40u);
if((!(da>db))){eax=ecx;}
M32(ebp-0x70u,0)=x2[0];
{double a=v_f(x2),b=MF(ebp-0x44u,0);da=a;db=b;}
ecx=(ebp-0x8cu);
M32(ebp-0x6cu,0)=x1[0];
x5=v_d(M32(eax,0));
eax=(ebp-0x44u);
if((!(da>db))){eax=ecx;}
M32(ebp-0x10u,0)=x6[0];
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
ecx=(ebp-0x68u);
M32(ebp-0x14u,0)=x5[0];
x3=v_d(M32(eax,0));
eax=(ebp-0x1cu);
if((!(da>db))){eax=ecx;}
M32(ebp-0x44u,0)=x3[0];
ecx=(ebp-0x6cu);
M32(ebp-0x40u,0)=x5[0];
M32(ebp-0x3cu,0)=x6[0];
x0=v_d(M32(eax,0));
eax=(ebp-0x20u);
M32(ebp,12)=x0[0];
x0=v_d(M32(ebp-0x34u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
x0=v_d(M32(ebp-0x24u,0));
if((!(da>db))){eax=ecx;}
ecx=(ebp-0x70u);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
x1=v_d(M32(eax,0));
eax=(ebp-0x24u);
x0=v_d(M32(ebp,12));
if((!(da>db))){eax=ecx;}
M32(ebp-0x34u,0)=x1[0];
esi=esi+0x10u;
{u32 t=(ebp-0x38u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x4=v_d(M32(eax,0));
M32(ebp-0x24u,0)=x4[0];
M32(ebp-0x20u,0)=x1[0];
M32(ebp-0x1cu,0)=x0[0];
if((fa!=fb)){goto Ldc4b52;}
Ldc4d05:;
x7=v_d(M32(0x398fae0u,0));
x2=(V){0,0,0,0};
x6=S_mulss(x6,x7);
x3=S_mulss(x3,x7);
{double a=v_f(x2),b=v_f(x6);da=a;db=b;}
x2=v_d(M32(0x398fe44u,0));
x5=S_mulss(x5,x7);
if((!(da>db))){goto Ldc4d2d;}
Ldc4d29:;
x6=S_subss(x6,x2);
Ldc4d2d:;
eax=S_tt(v_f(x6));
x6=(V){0,0,0,0};
{double a=v_f(x6),b=v_f(x5);da=a;db=b;}
M32(ebp,12)=eax;
if((!(da>db))){goto Ldc4d40;}
Ldc4d3c:;
x5=S_subss(x5,x2);
Ldc4d40:;
{double a=v_f(x6),b=v_f(x3);da=a;db=b;}
eax=S_tt(v_f(x5));
M32(ebp-0x38u,0)=eax;
if((!(da>db))){goto Ldc4d50;}
Ldc4d4c:;
x3=S_subss(x3,x2);
Ldc4d50:;
eax=S_tt(v_f(x3));
x0=S_mulss(x0,x7);
M32(ebp-0x34u,0)=eax;
x4=S_mulss(x4,x7);
{double a=v_f(x6),b=v_f(x0);da=a;db=b;}
x1=S_mulss(x1,x7);
if((da>db)){goto Ldc4d6c;}
Ldc4d68:;
x0=S_addss(x0,x2);
Ldc4d6c:;
{double a=v_f(x6),b=v_f(x1);da=a;db=b;}
eax=S_tt(v_f(x0));
M32(ebp-0x58u,0)=eax;
if((da>db)){goto Ldc4d7c;}
Ldc4d78:;
x1=S_addss(x1,x2);
Ldc4d7c:;
{double a=v_f(x6),b=v_f(x4);da=a;db=b;}
eax=S_tt(v_f(x1));
M32(ebp-0x14u,0)=eax;
if((da>db)){goto Ldc4d8c;}
Ldc4d88:;
x4=S_addss(x4,x2);
Ldc4d8c:;
eax=S_tt(v_f(x4));
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x10u,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x30u);
M8(ebp-0x4u,0)=0x3u;
CP(0xdc4db5)g_esp=esp;eax=f_dc5200(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebp,12);
eax=(ebp-0x30u);
esi=M32(ebp,8);
edi=M32(ebp-0x5cu,0);
M32(ebp-0x6cu,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x15u,0));
M8(ebp-0x68u,0)=(u8)eax;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x74u,0)=esi;
M32(ebp-0x70u,0)=edi;
{u32 a=ecx,b=M32(ebp-0x58u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldc4f4b;}
Ldc4ddc:;
x1=v_d(M32(0x398fc00u,0));
x2=v_d(M32(0x39908ecu,0));
edi=M32(ebp-0x14u,0);

Ldc4df0:;
edx=M32(ebp-0x38u,0);
M32(ebp,8)=edx;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldc4f3e;}
Ldc4dfe:;
ecx=M32(ebp-0x10u,0);
Ldc4e01:;
edi=M32(ebp-0x34u,0);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldc4f2c;}
Ldc4e0c:;
x0=v_d(edx);
x0=S_cvtdq2ps(x0,x0);
x0=S_addss(x0,x1);
x0=S_mulss(x0,x2);
M32(ebp-0x78u,0)=x0[0];
x0=v_d(M32(ebp,12));
x0=S_cvtdq2ps(x0,x0);
x0=S_addss(x0,x1);
x0=S_mulss(x0,x2);
M32(ebp-0x60u,0)=x0[0];
Ldc4e35:;
edx=M32(ebp-0x30u,0);
ecx=eax;
ecx=ecx-edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=0x800u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldc4eb7;}
Ldc4e47:;
eax=M32(esi,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x6u;
ecx=esi;
{u32 t=M32(eax,68);CP(0xdc4e55)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp-0x2cu,0);
ecx=0x1u;
eax=eax-M32(ebp-0x30u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
edx=edx&eax;
{u32 a=M32(ebp-0x64u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x5cu,0);
if((fa!=fb)){goto Ldc4e7c;}
Ldc4e71:;
{u8 a=M8(ecx,80),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc4ea1;}
Ldc4e77:;
ecx=M32(ecx,16);
goto Ldc4e85;
Ldc4e7c:;
{u8 a=M8(ecx,80),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc4ea1;}
Ldc4e82:;
ecx=M32(ecx,20);
Ldc4e85:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc4ea1;}
Ldc4e89:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ecx,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(eax,96);CP(0xdc4ea1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Ldc4ea1:;
eax=M32(ebp-0x30u,0);
x1=v_d(M32(0x398fc00u,0));
x2=v_d(M32(0x39908ecu,0));
M32(ebp-0x2cu,0)=eax;
Ldc4eb7:;
x0=v_d(edi);
x0=S_cvtdq2ps(x0,x0);
M32(ebp-0x48u,0)=0x3f800000u;
x0=S_addss(x0,x1);
x0=S_mulss(x0,x2);
M32(ebp-0x54u,0)=x0[0];
x0=v_d(M32(ebp-0x78u,0));
M32(ebp-0x50u,0)=x0[0];
x0=v_d(M32(ebp-0x60u,0));
M32(ebp-0x4cu,0)=x0[0];
{u32 a=eax,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldc4efd;}
Ldc4eeb:;
x0=MV(ebp-0x54u,0);
MV(eax,0)=x0;
eax=M32(ebp-0x2cu,0);
eax=eax+0x10u;
M32(ebp-0x2cu,0)=eax;
goto Ldc4f1d;
Ldc4efd:;
ecx=(ebp-0x54u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x30u);
CP(0xdc4f0a)g_esp=esp;eax=f_dcc6f0(ecx,0);esp+=12;
eax=M32(ebp-0x2cu,0);
x1=v_d(M32(0x398fc00u,0));
x2=v_d(M32(0x39908ecu,0));
Ldc4f1d:;
ecx=M32(ebp-0x10u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldc4e35;}
Ldc4f29:;
edx=M32(ebp,8);
Ldc4f2c:;
edi=M32(ebp-0x14u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp,8)=edx;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldc4e01;}
Ldc4f3b:;
ecx=M32(ebp,12);
Ldc4f3e:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp,12)=ecx;
{u32 a=ecx,b=M32(ebp-0x58u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldc4df0;}
Ldc4f4b:;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldc4f5d;}
Ldc4f52:;
ecx=(ebp-0x74u);
CP(0xdc4f5a)g_esp=esp;eax=f_dc5050(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x30u,0);
Ldc4f5d:;
M8(ebp-0x4u,0)=0x2u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc4f94;}
Ldc4f65:;
eax=M32(ebp-0x28u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffff0u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldc4f87;}
Ldc4f76:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldc5042;}
Ldc4f87:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0xdc4f91)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ldc4f94:;
M8(ebp-0x4u,0)=0x5u;
{u32 t=M32(ebp-0x90u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x94u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x98u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x9cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xdc4fb5)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x10u;
Ldc4fb8:;
esi=M32(ebp-0x7cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc4fe0;}
Ldc4fbf:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ldc4fe0;}
Ldc4fcb:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xdc4fd1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Ldc4fe0;}
Ldc4fd9:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xdc4fe0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ldc4fe0:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
Ldc4ff2:;
esp-=4;M32(esp,0)=0x42bdc20u;
CP(0xdc4ffc)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bdc20u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc48d7;}
Ldc500c:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d7e30u;
esp-=4;M32(esp,0)=0x376a06cu;
M8(ebp-0x4u,0)=0x1u;
CP(0xdc5021)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42bdc20u;
M32(0x42bdc28u,0)=eax;
M32(0x42bdc2cu,0)=edx;
M8(ebp-0x4u,0)=0x0u;
CP(0xdc503a)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
goto Ldc48d7;
Ldc5042:;
SG(ebx);SG(edi);CP(0xdc5047)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xdc5047);
}
u32 f_dc5050(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ldc5050:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,8);
ecx=M32(edi,0);
edx=M32(eax,0);
eax=M32(eax,4);
esi=M32(ecx,0);
eax=eax-edx;
eax=eax&0xfffffff0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x6u;
{u32 t=M32(esi,68);CP(0xdc506c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(edi,8);
edx=M32(edi,4);
ecx=M32(eax,4);
ecx=ecx-M32(eax,0);
eax=0x1u;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&ecx;
{u8 a=M8(edi,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldc5096;}
Ldc508b:;
{u8 a=M8(edx,80),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc50bb;}
Ldc5091:;
edx=M32(edx,16);
goto Ldc509f;
Ldc5096:;
{u8 a=M8(edx,80),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc50bb;}
Ldc509c:;
edx=M32(edx,20);
Ldc509f:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc50bb;}
Ldc50a3:;
ecx=M32(edi,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edx,20);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,96);CP(0xdc50bb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ldc50bb:;
ecx=M32(edi,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=M32(ecx,0);
M32(ecx,4)=eax;
esp+=4;SG(edx);return eax;
}
u32 f_dc50d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;u32 df=0;
Ldc50d0:;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
edx=M32(ebx+0x7b558u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc510b;}
Ldc50dd:;
{u8 a=M8(edx,832),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc50fc;}
Ldc50e6:;
esp-=4;M32(esp,0)=esi;
esi=M32(edx,0);
ecx=0xccu;
esp-=4;M32(esp,0)=edi;
esi=esi+0x90u;
edi=(edx+16);
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
Ldc50fc:;
eax=(ebx+60);
ecx=edx;
esp-=4;M32(esp,0)=eax;
eax=(ebx+72);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xdc510b)g_esp=esp;eax=f_dc4200(ecx,0);esp+=12;edx=RG(edx);
Ldc510b:;
ebx=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_dc5110(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
Ldc5110:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx+0x7b558u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc5128;}
Ldc511d:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=eax;
SG(ebx);CP(0xdc5128)g_esp=esp;eax=f_dc4820(ecx,edx);esp+=12;edx=RG(edx);
Ldc5128:;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_dc51a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
Ldc51a0:;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc51e9;}
Ldc51a9:;
edx=M32(edi,4);
esp-=4;M32(esp,0)=ecx;
CP(0xdc51b2)g_esp=esp;eax=f_dcc990(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(edi,8);
eax=0x92492493u;
ecx=ecx-M32(edi,0);
esp=esp+0x4u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xdc51d5)g_esp=esp;eax=f_bed290(0,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
Ldc51e9:;
edi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_dc5200(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Ldc5200:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esp-=4;M32(esp,0)=0x8000u;
ebx=M32(edi,4);
ebx=ebx-M32(edi,0);
{u32 n=4;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
SG(ebx);CP(0xdc5217)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(edi,4);
esp=esp+0x4u;
ecx=M32(edi,0);
edx=eax;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldc5236;}
Ldc5225:;
x0=MV(ecx,0);
ecx=ecx+0x10u;
edx=(edx+16);
MV(edx-0x10u,0)=x0;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc5225;}
Ldc5236:;
esp-=4;M32(esp,0)=0x800u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
SG(ebx);SG(edi);CP(0xdc5244)g_esp=esp;eax=f_dc5430(ecx,0);esp+=16;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_dc5250(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ldc5250:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,4);
edi=edi-M32(esi,0);
{u32 n=2;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldc52b6;}
Ldc526a:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp,8)=eax;
SG(ebx);CP(0xdc5276)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esi,0);
ebx=eax;
ecx=M32(esi,4);
ecx=ecx-edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
CP(0xdc5287)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,0);
esp=esp+0x10u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc529f;}
Ldc5290:;
eax=M32(esi,8);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xdc529f)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Ldc529f:;
eax=(ebx+edi*4);
M32(esi,0)=ebx;
M32(esi,4)=eax;
eax=M32(ebp,8);
eax=eax+ebx;
edi=M32(esp,0);esp+=4;
M32(esi,8)=eax;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
Ldc52b6:;
CP(0xdc52bb)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xdc52bb);
}
u32 f_dc52c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Ldc52c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,4);
edi=edi-M32(ebx,0);
{u32 n=2;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldc530a;}
Ldc52da:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xdc52e3)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,0);
esi=eax;
ecx=M32(ebx,4);
ecx=ecx-edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0xdc52f4)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
ecx=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xdc5303)g_esp=esp;eax=f_c958c0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
Ldc530a:;
CP(0xdc530f)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xdc530f);
}
u32 f_dc5310(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ldc5310:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e5050u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
ebx=M32(esi,96);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc5356;}
Ldc5337:;
eax=edi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ldc5356;}
Ldc5340:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xdc5346)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ldc5356;}
Ldc534f:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xdc5356)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ldc5356:;
esp-=4;M32(esp,0)=0x6f5260u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x8u;
eax=(esi+60);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0xdc536f)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=M32(esi,56);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc5395;}
Ldc5376:;
eax=edi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ldc5395;}
Ldc537f:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xdc5385)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ldc5395;}
Ldc538e:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xdc5395)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ldc5395:;
esp-=4;M32(esp,0)=0x6f5260u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x8u;
eax=(esi+20);
M32(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0xdc53ae)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=M32(esi,16);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc53d4;}
Ldc53b5:;
eax=edi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ldc53d4;}
Ldc53be:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xdc53c4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ldc53d4;}
Ldc53cd:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xdc53d4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ldc53d4:;
ebx=M32(esi,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc53f9;}
Ldc53db:;
eax=edi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ldc53f9;}
Ldc53e4:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xdc53ea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Ldc53f9;}
Ldc53f2:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xdc53f9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ldc53f9:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xdc5406)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=esi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_dc5430(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ldc5430:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=M32(esi,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc547f;}
Ldc5451:;
eax=M32(esi,8);
eax=eax-edx;
eax=eax&0xfffffff0u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldc546f;}
Ldc5460:;
ecx=M32(edx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldc54ab;}
Ldc546d:;
edx=ecx;
Ldc546f:;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xdc547c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ldc547f:;
ecx=M32(ebp,8);
eax=M32(ebp,12);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
M32(esi,0)=ecx;
M32(esi,4)=eax;
eax=M32(ebp,16);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=M32(ebp-0xcu,0);
M32(esi,8)=eax;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
Ldc54ab:;
SG(ebx);SG(edi);CP(0xdc54b0)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xdc54b0);
}
u32 f_dc54c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Ldc54c0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273add1u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp=esp-0x68u;
edx=M32(eax,0);
eax=M32(0x42bdc30u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
{u32 a=eax,b=M32(edx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldc56b1;}
Ldc550c:;
ecx=M32(0x42bdc3cu,0);
eax=M32(0x42bdc38u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x30u,0)=eax;
M32(ebp-0x2cu,0)=ecx;
CP(0xdc5524)g_esp=esp;eax=f_b55870(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x6=MV(0x3998480u,0);
esp=esp+0x8u;
M32(ebp-0x60u,0)=0xffffffffu;
M32(ebp-0x5cu,0)=0xffffffffu;
M32(ebp-0x58u,0)=0xffffffffu;
M32(ebp-0x54u,0)=0x0u;
x0=MV(ebp-0x60u,0);
M32(ebp-0x28u,0)=eax;
eax=(esi+0x9808u);
M32(ebp-0x40u,0)=0xffffffffu;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
x5=MV(ebp-0x40u,0);
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0xffffffffu;
M32(ebp-0x48u,0)=0xffffffffu;
M32(ebp-0x44u,0)=0xffffffffu;
x7=MV(ebp-0x50u,0);
M32(ebp-0x24u,0)=edx;
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0x6cu,0)=0x0u;
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x64u,0)=0xffffffffu;
MV(ebp-0x60u,0)=x0;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x20u,0)=0x3u;
Ldc55c4:;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x18u,0)=0x11u;

Ldc55d0:;
ecx=eax;
edi=0x21u;

Ldc55e0:;
x0=v_d(M32(ecx-0x4u,0));
esi=ecx;
x4=MV(ecx,0);
edx=0x8u;
x0=S_shufps(x0,x0,0);
x0=S_andps(x0,x5);

Ldc5600:;
x3=MV(esi,16);
x2=x4;
x2=S_shufps(x2,x4,144);
x1=x3;
x2=S_andps(x2,x7);
x1=S_shufps(x1,x3,0);
x2=S_orps(x2,x0);
x0=MV(ebp-0x70u,0);
x2=S_addps(x2,x4);
x1=S_andps(x1,x0);
x0=x4;
x0=S_shufps(x0,x4,249);
x0=S_andps(x0,MV(ebp-0x60u,0));
x1=S_orps(x1,x0);
x0=x4;
x2=S_addps(x2,x1);
x0=S_shufps(x0,x4,255);
x0=S_andps(x0,x5);
x4=x3;
x2=S_mulps(x2,x6);
MV(esi,0)=x2;
esi=esi+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc5600;}
Ldc564e:;
ecx=ecx+0x98u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc55e0;}
Ldc5659:;
eax=M32(ebp-0x14u,0);
eax=eax+0x1430u;
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x14u,0)=eax;
if((fa!=fb)){goto Ldc55d0;}
Ldc566e:;
eax=M32(ebp-0x1cu,0);
eax=eax+0x16b60u;
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if((fa!=fb)){goto Ldc55c4;}
Ldc5683:;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x1u;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xdc569b)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Ldc56b1:;
esp-=4;M32(esp,0)=0x42bdc30u;
CP(0xdc56bb)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bdc30u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc550c;}
Ldc56cb:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d7f18u;
esp-=4;M32(esp,0)=0x377faf0u;
M32(ebp-0x4u,0)=0x0u;
CP(0xdc56e3)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bdc38u,0)=eax;
M32(0x42bdc3cu,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42bdc30u;
CP(0xdc5702)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ldc550c;
}
u32 f_dc5710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Ldc5710:;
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
esp-=4;M32(esp,0)=0x273adf1u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp=esp-0x20u;
edx=M32(eax,0);
eax=M32(0x42bdc50u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
{u32 a=eax,b=M32(edx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldc583d;}
Ldc575c:;
ecx=M32(0x42bdc5cu,0);
eax=M32(0x42bdc58u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x30u,0)=eax;
M32(ebp-0x2cu,0)=ecx;
CP(0xdc5774)g_esp=esp;eax=f_b55870(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=MV(0x3998480u,0);
esp=esp+0x8u;
M32(ebp-0x28u,0)=eax;
eax=(esi+0xac34u);
M32(ebp-0x24u,0)=edx;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x20u,0)=0x3u;
Ldc5794:;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x18u,0)=0x22u;

Ldc57a0:;
ecx=eax;
edi=0x9u;

Ldc57b0:;
x1=MV(ecx-0x1430u,0);
edx=ecx;
esi=0x10u;
x2=MV(ecx,0);
Ldc57c1:;
x0=MV(edx,5168);
x1=S_addps(x1,x0);
x1=S_addps(x1,x2);
x1=S_mulps(x1,x3);
MV(edx,0)=x1;
edx=edx+0x1430u;
x1=x2;
x2=x0;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc57c1;}
Ldc57e5:;
ecx=ecx+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc57b0;}
Ldc57ed:;
eax=M32(ebp-0x14u,0);
eax=eax+0x98u;
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x14u,0)=eax;
if((fa!=fb)){goto Ldc57a0;}
Ldc57fe:;
eax=M32(ebp-0x1cu,0);
eax=eax+0x16b60u;
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if((fa!=fb)){goto Ldc5794;}
Ldc580f:;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x1u;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xdc5827)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Ldc583d:;
esp-=4;M32(esp,0)=0x42bdc50u;
CP(0xdc5847)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bdc50u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc575c;}
Ldc5857:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d7f18u;
esp-=4;M32(esp,0)=0x377faf0u;
M32(ebp-0x4u,0)=0x0u;
CP(0xdc586f)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bdc58u,0)=eax;
M32(0x42bdc5cu,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42bdc50u;
CP(0xdc588e)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ldc575c;
}
u32 f_dc58a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Ldc58a0:;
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
esp-=4;M32(esp,0)=0x273ae11u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp=esp-0x20u;
edx=M32(eax,0);
eax=M32(0x42bdc70u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
{u32 a=eax,b=M32(edx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldc59c2;}
Ldc58ec:;
ecx=M32(0x42bdc7cu,0);
eax=M32(0x42bdc78u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x28u,0)=ecx;
CP(0xdc5904)g_esp=esp;eax=f_b55870(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=MV(0x3998480u,0);
esp=esp+0x8u;
M32(ebp-0x24u,0)=eax;
eax=(esi+0x989cu);
M32(ebp-0x20u,0)=edx;
M32(ebp-0x1cu,0)=0x3u;
Ldc5921:;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x18u,0)=0x12u;

Ldc5930:;
ecx=eax;
edi=0x9u;

Ldc5940:;
x1=MV(ecx-0x98u,0);
edx=ecx;
esi=0x20u;
x2=MV(ecx,0);
Ldc5951:;
x0=MV(edx,152);
x1=S_addps(x1,x0);
x1=S_addps(x1,x2);
x1=S_mulps(x1,x3);
MV(edx,0)=x1;
edx=edx+0x98u;
x1=x2;
x2=x0;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc5951;}
Ldc5975:;
ecx=ecx+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc5940;}
Ldc597d:;
eax=M32(ebp-0x14u,0);
eax=eax+0x1430u;
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x14u,0)=eax;
if((fa!=fb)){goto Ldc5930;}
Ldc598e:;
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc5921;}
Ldc5994:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x1u;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xdc59ac)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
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
Ldc59c2:;
esp-=4;M32(esp,0)=0x42bdc70u;
CP(0xdc59cc)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bdc70u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc58ec;}
Ldc59dc:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d7f18u;
esp-=4;M32(esp,0)=0x377faf0u;
M32(ebp-0x4u,0)=0x0u;
CP(0xdc59f4)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bdc78u,0)=eax;
M32(0x42bdc7cu,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42bdc70u;
CP(0xdc5a13)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ldc58ec;
}
u32 f_dc5a20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Ldc5a20:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273ae31u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp=esp-0x68u;
edx=M32(eax,0);
eax=M32(0x42bdc90u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
{u32 a=eax,b=M32(edx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldc5c11;}
Ldc5a6c:;
ecx=M32(0x42bdc9cu,0);
eax=M32(0x42bdc98u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x30u,0)=eax;
M32(ebp-0x2cu,0)=ecx;
CP(0xdc5a84)g_esp=esp;eax=f_b55870(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x6=MV(0x39984e0u,0);
esp=esp+0x8u;
M32(ebp-0x60u,0)=0xffffffffu;
M32(ebp-0x5cu,0)=0xffffffffu;
M32(ebp-0x58u,0)=0xffffffffu;
M32(ebp-0x54u,0)=0x0u;
x0=MV(ebp-0x60u,0);
M32(ebp-0x28u,0)=eax;
eax=(esi+0x9808u);
M32(ebp-0x40u,0)=0xffffffffu;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
x5=MV(ebp-0x40u,0);
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0xffffffffu;
M32(ebp-0x48u,0)=0xffffffffu;
M32(ebp-0x44u,0)=0xffffffffu;
x7=MV(ebp-0x50u,0);
M32(ebp-0x24u,0)=edx;
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0x6cu,0)=0x0u;
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x64u,0)=0xffffffffu;
MV(ebp-0x60u,0)=x0;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x20u,0)=0x3u;
Ldc5b24:;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x18u,0)=0x11u;

Ldc5b30:;
ecx=eax;
edi=0x21u;

Ldc5b40:;
x0=v_d(M32(ecx-0x4u,0));
esi=ecx;
x4=MV(ecx,0);
edx=0x8u;
x0=S_shufps(x0,x0,0);
x0=S_andps(x0,x5);

Ldc5b60:;
x3=MV(esi,16);
x2=x4;
x2=S_shufps(x2,x4,144);
x1=x3;
x2=S_andps(x2,x7);
x1=S_shufps(x1,x3,0);
x2=S_orps(x2,x0);
x0=MV(ebp-0x70u,0);
x2=S_addps(x2,x4);
x1=S_andps(x1,x0);
x0=x4;
x0=S_shufps(x0,x4,249);
x0=S_andps(x0,MV(ebp-0x60u,0));
x1=S_orps(x1,x0);
x0=x4;
x2=S_addps(x2,x1);
x0=S_shufps(x0,x4,255);
x0=S_andps(x0,x5);
x4=x3;
x2=S_mulps(x2,x6);
MV(esi,0)=x2;
esi=esi+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc5b60;}
Ldc5bae:;
ecx=ecx+0x98u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc5b40;}
Ldc5bb9:;
eax=M32(ebp-0x14u,0);
eax=eax+0x1430u;
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x14u,0)=eax;
if((fa!=fb)){goto Ldc5b30;}
Ldc5bce:;
eax=M32(ebp-0x1cu,0);
eax=eax+0x16b60u;
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if((fa!=fb)){goto Ldc5b24;}
Ldc5be3:;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x1u;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xdc5bfb)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Ldc5c11:;
esp-=4;M32(esp,0)=0x42bdc90u;
CP(0xdc5c1b)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bdc90u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc5a6c;}
Ldc5c2b:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d7f18u;
esp-=4;M32(esp,0)=0x377faf0u;
M32(ebp-0x4u,0)=0x0u;
CP(0xdc5c43)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bdc98u,0)=eax;
M32(0x42bdc9cu,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42bdc90u;
CP(0xdc5c62)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ldc5a6c;
}
u32 f_dc5c70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Ldc5c70:;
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
esp-=4;M32(esp,0)=0x273ae51u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp=esp-0x20u;
edx=M32(eax,0);
eax=M32(0x42bdcb0u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
{u32 a=eax,b=M32(edx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldc5d9d;}
Ldc5cbc:;
ecx=M32(0x42bdcbcu,0);
eax=M32(0x42bdcb8u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x30u,0)=eax;
M32(ebp-0x2cu,0)=ecx;
CP(0xdc5cd4)g_esp=esp;eax=f_b55870(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=MV(0x39984e0u,0);
esp=esp+0x8u;
M32(ebp-0x28u,0)=eax;
eax=(esi+0xac34u);
M32(ebp-0x24u,0)=edx;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x20u,0)=0x3u;
Ldc5cf4:;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x18u,0)=0x22u;

Ldc5d00:;
ecx=eax;
edi=0x9u;

Ldc5d10:;
x1=MV(ecx-0x1430u,0);
edx=ecx;
esi=0x10u;
x2=MV(ecx,0);
Ldc5d21:;
x0=MV(edx,5168);
x1=S_addps(x1,x0);
x1=S_addps(x1,x2);
x1=S_mulps(x1,x3);
MV(edx,0)=x1;
edx=edx+0x1430u;
x1=x2;
x2=x0;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc5d21;}
Ldc5d45:;
ecx=ecx+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc5d10;}
Ldc5d4d:;
eax=M32(ebp-0x14u,0);
eax=eax+0x98u;
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x14u,0)=eax;
if((fa!=fb)){goto Ldc5d00;}
Ldc5d5e:;
eax=M32(ebp-0x1cu,0);
eax=eax+0x16b60u;
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if((fa!=fb)){goto Ldc5cf4;}
Ldc5d6f:;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x1u;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xdc5d87)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Ldc5d9d:;
esp-=4;M32(esp,0)=0x42bdcb0u;
CP(0xdc5da7)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bdcb0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc5cbc;}
Ldc5db7:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d7f18u;
esp-=4;M32(esp,0)=0x377faf0u;
M32(ebp-0x4u,0)=0x0u;
CP(0xdc5dcf)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bdcb8u,0)=eax;
M32(0x42bdcbcu,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42bdcb0u;
CP(0xdc5dee)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ldc5cbc;
}
u32 f_dc5e00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Ldc5e00:;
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
esp-=4;M32(esp,0)=0x273ae71u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp=esp-0x20u;
edx=M32(eax,0);
eax=M32(0x42bdcd0u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
{u32 a=eax,b=M32(edx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldc5f22;}
Ldc5e4c:;
ecx=M32(0x42bdcdcu,0);
eax=M32(0x42bdcd8u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x28u,0)=ecx;
CP(0xdc5e64)g_esp=esp;eax=f_b55870(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=MV(0x39984e0u,0);
esp=esp+0x8u;
M32(ebp-0x24u,0)=eax;
eax=(esi+0x989cu);
M32(ebp-0x20u,0)=edx;
M32(ebp-0x1cu,0)=0x3u;
Ldc5e81:;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x18u,0)=0x12u;

Ldc5e90:;
ecx=eax;
edi=0x9u;

Ldc5ea0:;
x1=MV(ecx-0x98u,0);
edx=ecx;
esi=0x20u;
x2=MV(ecx,0);
Ldc5eb1:;
x0=MV(edx,152);
x1=S_addps(x1,x0);
x1=S_addps(x1,x2);
x1=S_mulps(x1,x3);
MV(edx,0)=x1;
edx=edx+0x98u;
x1=x2;
x2=x0;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc5eb1;}
Ldc5ed5:;
ecx=ecx+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc5ea0;}
Ldc5edd:;
eax=M32(ebp-0x14u,0);
eax=eax+0x1430u;
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x14u,0)=eax;
if((fa!=fb)){goto Ldc5e90;}
Ldc5eee:;
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc5e81;}
Ldc5ef4:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x1u;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xdc5f0c)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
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
Ldc5f22:;
esp-=4;M32(esp,0)=0x42bdcd0u;
CP(0xdc5f2c)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bdcd0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc5e4c;}
Ldc5f3c:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d7f18u;
esp-=4;M32(esp,0)=0x377faf0u;
M32(ebp-0x4u,0)=0x0u;
CP(0xdc5f54)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bdcd8u,0)=eax;
M32(0x42bdcdcu,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42bdcd0u;
CP(0xdc5f73)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ldc5e4c;
}
u32 f_dc5f80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
Ldc5f80:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x4c8u;
edx=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edx,8);
ecx=M32(edx,12);
edx=M32(edx,16);
M32(ebp-0x28u,0)=edi;
esi=(eax+1);
M32(ebp-0xcu,0)=eax;
esi=esi-M32(edi,72);
M32(ebp-0x4u,0)=esi;
esi=ecx;
esi=esi-M32(edi,76);
M32(ebp-0x14u,0)=esi;
esi=edx;
esi=esi-M32(edi,80);
M32(ebp-0x8u,0)=esi;
esi=M32(edi,60);
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x20u,0)=esi;
{u32 a=M32(ebp-0x4u,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc6005;}
Ldc5fdc:;
esi=M32(ebp-0x14u,0);
{u32 a=esi,b=M32(edi,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc6005;}
Ldc5fe4:;
esi=M32(edi,68);
{u32 a=M32(ebp-0x8u,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc6005;}
Ldc5fec:;
esi=esi*M32(ebp-0x14u,0);
eax=M32(edi,48);
esi=esi+M32(ebp-0x8u,0);
esi=esi*M32(edi,60);
esi=esi+M32(ebp-0x4u,0);
edx=M32(eax+esi*4,0);
eax=M32(ebp-0xcu,0);
goto Ldc6007;
Ldc6005:;
edx=0;
Ldc6007:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
esi=(edx+0x2401cu);
edx=(edi+188);
if(((i32)fr==0)){esi=edx;}
edx=(ecx+1);
edx=edx-M32(edi,76);
ecx=eax;
ecx=ecx-M32(edi,72);
eax=M32(edi,80);
M32(ebp-0x4u,0)=edx;
edx=M32(ebp-0x10u,0);
M32(ebp-0x8u,0)=edx;
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 a=ecx,b=M32(edi,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0xcu,0);
M32(ebp-0x1cu,0)=ecx;
ecx=M32(ebp-0x18u,0);
if((ca>=cb)){goto Ldc60a2;}
Ldc6040:;
ecx=M32(ebp-0x4u,0);
{u32 a=ecx,b=M32(edi,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp-0x18u,0);
if((ca>=cb)){goto Ldc60a2;}
Ldc604b:;
edx=M32(ebp-0x8u,0);
{u32 a=edx,b=M32(edi,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp-0x10u,0);
if((ca>=cb)){goto Ldc60a2;}
Ldc6056:;
ecx=M32(edi,68);
ecx=ecx*M32(ebp-0x4u,0);
eax=M32(edi,48);
edx=edx-M32(edi,80);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x10u,0)=edx;
ecx=ecx+M32(ebp-0x8u,0);
ecx=ecx*M32(ebp-0x20u,0);
ecx=ecx+M32(ebp-0x1cu,0);
ecx=M32(eax+ecx*4,0);
eax=M32(edi,76);
{u32 t=(ebp-0x18u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edi+700);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
edx=(ecx+0x2421cu);
ecx=M32(ebp-0x18u,0);
if(((i32)fr==0)){edx=eax;}
M32(ebp-0x4u,0)=ecx;
eax=M32(edi,72);
{u32 t=(ebp-0xcu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x10u,0);
M32(ebp-0x8u,0)=edx;
M32(ebp-0x14u,0)=eax;
goto Ldc60cc;
Ldc60a2:;
ecx=ecx-M32(edi,76);
edx=(edi+700);
M32(ebp-0xcu,0)=eax;
eax=M32(ebp-0x10u,0);
M32(ebp-0x8u,0)=edx;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=M32(edi,72);
{u32 t=(ebp-0xcu),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=eax-M32(edi,80);
edx=M32(edi,60);
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x14u,0)=eax;
{u32 a=M32(ebp-0xcu,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc60ee;}
Ldc60cc:;
{u32 a=ecx,b=M32(edi,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc60ee;}
Ldc60d1:;
ecx=M32(edi,68);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc60ee;}
Ldc60d8:;
ecx=ecx*M32(ebp-0x4u,0);
eax=M32(edi,48);
ecx=ecx+M32(ebp-0x14u,0);
ecx=ecx*M32(edi,60);
ecx=ecx+M32(ebp-0xcu,0);
eax=M32(eax+ecx*4,0);
goto Ldc60f0;
Ldc60ee:;
eax=0;
Ldc60f0:;
ecx=(eax+0x2461cu);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=(edi+188);
edx=0x10u;
if(((i32)fr==0)){ecx=eax;}
eax=(edi+19331);
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x4u,0)=eax;
Ldc6112:;
edi=eax;
ecx=0x20u;

Ldc6120:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
edi=(edi+34);
{u32 a=esi;u32 r=a+1;esi=r;}
M8(edi-0x22u,0)=(u8)eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc6120;}
Ldc612e:;
eax=M32(ebp-0x4u,0);
eax=eax+0x484u;
M32(ebp-0x4u,0)=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc6112;}
Ldc613e:;
eax=M32(ebp-0x28u,0);
edx=M32(ebp-0x8u,0);
eax=eax+0x93a3u;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x4u,0)=eax;
M32(ebp-0x14u,0)=0x20u;
Ldc6156:;
esi=eax;
edi=0x20u;

Ldc6160:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
esi=(esi+1);
{u32 a=edx;u32 r=a+1;edx=r;}
M8(esi-0x1u,0)=(u8)eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc6160;}
Ldc616e:;
eax=M32(ebp-0x4u,0);
eax=eax+0x22u;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=eax;
if((fa!=fb)){goto Ldc6156;}
Ldc617d:;
edi=M32(ebp-0x28u,0);
edi=edi+0x4fa3u;
M32(ebp-0x4u,0)=0x10u;

Ldc6190:;
edx=edi;
esi=0x20u;
Ldc6197:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
edx=(edx+1);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M8(edx-0x1u,0)=(u8)eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc6197;}
Ldc61a5:;
edi=edi+0x484u;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc6190;}
Ldc61b1:;
eax=0;
edi=(ebp-0x4c0u);
ecx=0x80u;
edx=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
ecx=M32(ebx,12);
esi=M16(ecx,0);

Ldc61d0:;
eax=edx;
eax=eax*esi;
M16(ebp+edx*2-0x2c0u,0)=(u16)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=0x100u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldc61d0;}
Ldc61e6:;
edx=M32(ebx,8);
eax=M32(ebp-0x28u,0);
edi=M32(ebx,16);
eax=eax+0x937eu;
M32(ebp-0x14u,0)=eax;
esi=(edx+0x8013u);
M32(ebp-0x1cu,0)=0x10u;
eax=(edx+0x2401bu);

Ldc6210:;
edx=M32(ebp-0x14u,0);
M32(ebp-0x8u,0)=eax;
M32(ebp-0xcu,0)=edx;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x24u,0)=0x20u;


Ldc6230:;
eax=M32(ebp-0x28u,0);
{u8 a=M8(eax,148),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldc66ac;}
Ldc6240:;
eax=(u32)(i32)(i16)M16(ecx,4);
x5=(V){0,0,0,0};
x6=MV(0x3997a30u,0);
x7=MV(0x39979e0u,0);
M32(ebp-0x10u,0)=0x2u;
x0=v_d(eax);
eax=(u32)(i32)(i16)M16(ecx,8);
ecx=(edx+1107);
x0=S_punpcklwd(x0,x0);
x0=S_pshufd(x0,x0,0);
MV(ebp-0xc0u,0)=x0;
x0=v_d(eax);
eax=(u32)(i32)(i16)M16(edi,0);
x0=S_punpcklwd(x0,x0);
x0=S_pshufd(x0,x0,0);
MV(ebp-0xb0u,0)=x0;
x0=v_d(eax);
eax=(u32)(i32)(i16)M16(edi,4);
x0=S_punpcklwd(x0,x0);
x0=S_pshufd(x0,x0,0);
MV(ebp-0x80u,0)=x0;
x0=v_d(eax);
eax=(u32)(i32)(i16)M16(edi,8);
edi=M32(ebp-0x8u,0);
x0=S_punpcklwd(x0,x0);
edi=edi+0xfffffffeu;
x0=S_pshufd(x0,x0,0);
MV(ebp-0x90u,0)=x0;
x0=v_d(eax);
eax=(edx-0x21u);
x0=S_punpcklwd(x0,x0);
edx=(esi-0xfu);
x0=S_pshufd(x0,x0,0);
esi=eax;
MV(ebp-0xa0u,0)=x0;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x4u,0)=ecx;

Ldc62f0:;
x3=MV(edx-0x4000u,0);
eax=M8(esi,0);
x1=MV(edx,0);
x2=MV(edx,16384);
eax=M16(ebp+eax*2-0x2c0u,0);
x4=x3;
x0=x1;
x0=S_punpcklbw(x0,x5);
x0=S_pmullw(x0,MV(ebp-0x90u,0));
x4=S_punpcklbw(x4,x5);
x4=S_pmullw(x4,MV(ebp-0x80u,0));
x3=S_punpckhbw(x3,x5);
x3=S_pmullw(x3,MV(ebp-0x80u,0));
x1=S_punpckhbw(x1,x5);
x1=S_pmullw(x1,MV(ebp-0x90u,0));
x4=S_paddusw(x4,x7);
x4=S_paddusw(x4,x0);
x0=x2;
x0=S_punpcklbw(x0,x5);
x3=S_paddusw(x3,x7);
x0=S_pmullw(x0,MV(ebp-0xa0u,0));
x2=S_punpckhbw(x2,x5);
x3=S_paddusw(x3,x1);
x2=S_pmullw(x2,MV(ebp-0xa0u,0));
x1=MV(ecx,0);
x4=S_paddusw(x4,x0);
x4=S_psrlw(x4,0x8ull);
x0=x1;
x3=S_paddusw(x3,x2);
x0=S_punpcklbw(x0,x5);
x2=MV(esi,18);
x0=S_pmullw(x0,MV(ebp-0xc0u,0));
x3=S_psrlw(x3,0x8ull);
x1=S_punpckhbw(x1,x5);
x1=S_pmullw(x1,MV(ebp-0xc0u,0));
x4=S_packuswb(x4,x3);
x3=x2;
x2=S_punpckhbw(x2,x5);
x2=S_pmullw(x2,MV(ebp-0xb0u,0));
x3=S_punpcklbw(x3,x5);
x3=S_pmullw(x3,MV(ebp-0xb0u,0));
x2=S_paddw(x2,x1);
x2=S_paddw(x2,x6);
x3=S_paddw(x3,x0);
x0=x4;
x0=S_psrldq(x0,15);
x3=S_paddw(x3,x6);
MV(ebp-0x50u,0)=x2;
eax=eax+M32(ebp-0x42u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(u8)eax;
M8(ebp-0x29u,0)=(u8)eax;
M8(edi,2)=(u8)eax;
eax=x0[0];
x0=x2;
x0=S_psrldq(x0,12);
MV(ebp-0x64u,0)=x3;
eax=(u8)eax;
ecx=ecx-eax;
eax=x0[0];
x0=x4;
x0=S_psrldq(x0,14);
ecx=M16(ebp+ecx*2-0x2c0u,0);
ecx=ecx+eax;
eax=x0[0];
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
x0=x4;
M8(ebp-0x2au,0)=(u8)ecx;
eax=(u8)eax;
M8(edi,0)=(u8)ecx;
ecx=(u8)ecx;
ecx=ecx-eax;
x0=S_psrldq(x0,13);
eax=M16(ebp+ecx*2-0x2c0u,0);
eax=eax+M32(ebp-0x46u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x2bu,0)=(u8)eax;
M8(edi-0x2u,0)=(u8)eax;
ecx=(u8)eax;
eax=x0[0];
eax=(u8)eax;
ecx=ecx-eax;
x0=x2;
x0=S_psrldq(x0,8);
eax=x0[0];
x0=x4;
x0=S_psrldq(x0,12);
ecx=M16(ebp+ecx*2-0x2c0u,0);
ecx=ecx+eax;
eax=x0[0];
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
x0=x4;
M8(ebp-0x2cu,0)=(u8)ecx;
M8(edi-0x4u,0)=(u8)ecx;
ecx=(u8)ecx;
eax=(u8)eax;
ecx=ecx-eax;
x0=S_psrldq(x0,11);
eax=x0[0];
x0=x2;
x0=S_psrldq(x0,4);
ecx=M16(ebp+ecx*2-0x2c0u,0);
ecx=ecx+M32(ebp-0x4au,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(ebp-0x2du,0)=(u8)ecx;
M8(edi-0x6u,0)=(u8)ecx;
ecx=(u8)ecx;
eax=(u8)eax;
ecx=ecx-eax;
eax=x0[0];
x0=x4;
x0=S_psrldq(x0,10);
ecx=M16(ebp+ecx*2-0x2c0u,0);
ecx=ecx+eax;
eax=x0[0];
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
x0=x4;
M8(ebp-0x2eu,0)=(u8)ecx;
M8(edi-0x8u,0)=(u8)ecx;
ecx=(u8)ecx;
eax=(u8)eax;
ecx=ecx-eax;
x0=S_psrldq(x0,9);
eax=x0[0];
x0=x4;
x0=S_psrldq(x0,8);
ecx=M16(ebp+ecx*2-0x2c0u,0);
ecx=ecx+M32(ebp-0x4eu,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(ebp-0x2fu,0)=(u8)ecx;
M8(edi-0xau,0)=(u8)ecx;
ecx=(u8)ecx;
eax=(u8)eax;
ecx=ecx-eax;
eax=x2[0];
ecx=M16(ebp+ecx*2-0x2c0u,0);
ecx=ecx+eax;
eax=x0[0];
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
x0=x4;
M8(ebp-0x30u,0)=(u8)ecx;
M8(edi-0xcu,0)=(u8)ecx;
ecx=(u8)ecx;
eax=(u8)eax;
ecx=ecx-eax;
x0=S_psrldq(x0,7);
eax=x0[0];
x0=x3;
x0=S_psrldq(x0,12);
ecx=M16(ebp+ecx*2-0x2c0u,0);
ecx=ecx+M32(ebp-0x56u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(ebp-0x31u,0)=(u8)ecx;
M8(edi-0xeu,0)=(u8)ecx;
ecx=(u8)ecx;
eax=(u8)eax;
ecx=ecx-eax;
eax=x0[0];
ecx=M16(ebp+ecx*2-0x2c0u,0);
ecx=ecx+eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(ebp-0x32u,0)=(u8)ecx;
M8(edi-0x10u,0)=(u8)ecx;
esi=(esi-0x10u);
ecx=(u8)ecx;
edi=(edi-0x20u);
x0=x4;
x0=S_psrldq(x0,6);
eax=x0[0];
x0=x4;
x0=S_psrldq(x0,5);
eax=(u8)eax;
ecx=ecx-eax;
eax=x0[0];
x0=x3;
x0=S_psrldq(x0,8);
eax=(u8)eax;
ecx=M16(ebp+ecx*2-0x2c0u,0);
ecx=ecx+M32(ebp-0x5au,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(edi,14)=(u8)ecx;
M8(ebp-0x33u,0)=(u8)ecx;
ecx=(u8)ecx;
ecx=ecx-eax;
eax=x0[0];
x0=x4;
x0=S_psrldq(x0,4);
ecx=M16(ebp+ecx*2-0x2c0u,0);
ecx=ecx+eax;
eax=x0[0];
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
x0=x4;
M8(edi,12)=(u8)ecx;
M8(ebp-0x34u,0)=(u8)ecx;
ecx=(u8)ecx;
eax=(u8)eax;
ecx=ecx-eax;
x0=S_psrldq(x0,3);
eax=M16(ebp+ecx*2-0x2c0u,0);
eax=eax+M32(ebp-0x5eu,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,10)=(u8)eax;
M8(ebp-0x35u,0)=(u8)eax;
ecx=(u8)eax;
eax=x0[0];
x0=x3;
x0=S_psrldq(x0,4);
eax=(u8)eax;
ecx=ecx-eax;
eax=x0[0];
x0=x4;
x0=S_psrldq(x0,2);
ecx=M16(ebp+ecx*2-0x2c0u,0);
ecx=ecx+eax;
eax=x0[0];
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
x0=x4;
M8(edi,8)=(u8)ecx;
M8(ebp-0x36u,0)=(u8)ecx;
ecx=(u8)ecx;
eax=(u8)eax;
ecx=ecx-eax;
x0=S_psrldq(x0,1);
eax=M16(ebp+ecx*2-0x2c0u,0);
eax=eax+M32(ebp-0x62u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,6)=(u8)eax;
M8(ebp-0x37u,0)=(u8)eax;
ecx=(u8)eax;
eax=x0[0];
eax=(u8)eax;
ecx=ecx-eax;
eax=x3[0];
ecx=M16(ebp+ecx*2-0x2c0u,0);
ecx=ecx+eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(edi,4)=(u8)ecx;
M8(ebp-0x38u,0)=(u8)ecx;
x0=MV(ebp-0x38u,0);
ecx=M32(ebp-0x4u,0);
ecx=ecx-0x10u;
x0=S_psubusb(x0,x4);
MV(esi,0)=x0;
{u32 t=(ebp-0x10u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edx=(edx-0x10u);
M32(ebp-0x4u,0)=ecx;
if((fa!=fb)){goto Ldc62f0;}
Ldc66a4:;
edi=M32(ebx,16);
goto Ldc6747;
Ldc66ac:;
eax=edx;
M32(ebp-0x4u,0)=0x20u;
edx=M32(ebp-0x8u,0);
M32(ebp-0x10u,0)=edx;

Ldc66c0:;
edx=M8(eax,1122);
eax=(eax-0x1u);
edx=edx*M32(ecx,4);
esi=(esi-0x1u);
edi=M32(ebx,12);
ecx=M8(eax-0x20u,0);
ecx=ecx*M32(edi,0);
edx=edx+ecx;
ecx=M8(eax,1);
ecx=ecx*M32(edi,8);
edx=edx+0xffu;
edi=M32(ebx,16);
ecx=ecx+edx;
edx=M8(esi-0x3fffu,0);
edx=edx*M32(edi,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x20u,0)=ecx;
ecx=M8(esi,16385);
ecx=ecx*M32(edi,8);
edx=edx+ecx;
ecx=M8(esi,1);
ecx=ecx*M32(edi,4);
edx=edx+0x7fu;
edi=M32(ebp-0x10u,0);
{u32 t=(ebp-0x10u),b=0x2u;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=ecx+edx;
edx=M32(ebp-0x20u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M8(edi,0)=(u8)edx;
edx=edx-ecx;
edi=M32(ebx,16);
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u8 a=(u8)ecx;u8 r=~a;ecx=(ecx&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&(u8)edx);
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M8(eax-0x21u,0)=(u8)ecx;
ecx=M32(ebx,12);
if((fa!=fb)){goto Ldc66c0;}
Ldc6747:;
esi=M32(ebp-0x18u,0);
edx=M32(ebp-0xcu,0);
esi=esi-0x20u;
eax=M32(ebp-0x8u,0);
edx=edx-0x22u;
ecx=M32(ebx,12);
eax=eax-0x40u;
{u32 t=(ebp-0x24u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x18u,0)=esi;
M32(ebp-0xcu,0)=edx;
M32(ebp-0x8u,0)=eax;
if((fa!=fb)){goto Ldc6230;}
Ldc676f:;
{u32 t=(ebp-0x14u),b=0x484u;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc6210;}
Ldc6780:;
ecx=M32(ebx,8);
M32(ebp-0x18u,0)=0x10u;
eax=(ecx+0x2401cu);
M32(ebp-0x1cu,0)=eax;
edi=(ecx+0x2461cu);
eax=0;
M32(ebp-0x3cu,0)=edi;
edi=M32(ebp-0x1cu,0);
M32(ebp-0x14u,0)=eax;
eax=(ecx+0x2421cu);
M32(ebp-0xcu,0)=eax;
eax=0;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0x28u,0);
eax=eax+0x4b63u;
M32(ebp-0x8u,0)=eax;
M32(ebp-0x4u,0)=eax;
Ldc67c3:;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x24u,0)=0x20u;

Ldc67d0:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
esi=M8(edi,0);
eax=(u8)edx;
esi=esi-eax;
M8(edi,0)=(u8)edx;
ecx=esi;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=ecx;
eax=eax^esi;
eax=eax-ecx;
{u32 t=(ebp-0x14u),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M32(ebp-0x1cu,0);
eax=eax+0x22u;
{u32 t=(ebp-0x24u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if((fa!=fb)){goto Ldc67d0;}
Ldc67fa:;
eax=M32(ebp-0x4u,0);
eax=eax+0x484u;
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=eax;
if((fa!=fb)){goto Ldc67c3;}
Ldc680b:;
eax=M32(ebp-0x8u,0);
M32(ebp-0x4u,0)=eax;
M32(ebp-0x18u,0)=0x20u;

Ldc6820:;
edi=M32(ebp-0xcu,0);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x24u,0)=0x20u;

Ldc6830:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
esi=M8(edi,0);
eax=(u8)edx;
esi=esi-eax;
M8(edi,0)=(u8)edx;
ecx=esi;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=ecx;
eax=eax^esi;
eax=eax-ecx;
{u32 t=(ebp-0x10u),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 t=(ebp-0x24u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if((fa!=fb)){goto Ldc6830;}
Ldc6858:;
eax=M32(ebp-0x4u,0);
eax=eax+0x22u;
M32(ebp-0xcu,0)=edi;
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edi=M32(ebp-0x3cu,0);
M32(ebp-0x4u,0)=eax;
if((fa!=fb)){goto Ldc6820;}
Ldc686d:;
eax=M32(ebp-0x8u,0);
M32(ebp-0x4u,0)=0x10u;

Ldc6880:;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x24u,0)=0x20u;

Ldc6890:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
esi=M8(edi,0);
eax=(u8)edx;
esi=esi-eax;
M8(edi,0)=(u8)edx;
edx=M32(ebp-0x20u,0);
ecx=esi;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
eax=ecx;
eax=eax^esi;
eax=eax-ecx;
edx=edx|eax;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x20u,0)=edx;
{u32 t=(ebp-0x24u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if((fa!=fb)){goto Ldc6890;}
Ldc68bd:;
eax=M32(ebp-0x8u,0);
eax=eax+0x484u;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x8u,0)=eax;
if((fa!=fb)){goto Ldc6880;}
Ldc68ce:;
{u32 a=M32(ebp-0x14u,0),b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ldc691d;}
Ldc68d4:;
ecx=M32(ebx,8);
eax=M32(ecx,8);
edi=M32(ecx,12);
{u32 a=eax;u32 r=a-1;eax=r;}
esi=M32(ecx,16);
ecx=M32(ebp-0x28u,0);
eax=eax-M32(ecx,72);
esi=esi-M32(ecx,80);
edi=edi-M32(ecx,76);
M32(ebp-0x20u,0)=esi;
{u32 a=eax,b=M32(ecx,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc6920;}
Ldc68f5:;
{u32 a=edi,b=M32(ecx,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc6920;}
Ldc68fa:;
esi=M32(ecx,68);
{u32 a=M32(ebp-0x20u,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc6920;}
Ldc6902:;
esi=esi*edi;
esi=esi+M32(ebp-0x20u,0);
esi=esi*M32(ecx,60);
esi=esi+eax;
eax=M32(ecx,48);
eax=M32(eax+esi*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc6920;}
Ldc6918:;
{u32 t=(eax),b=0x10u;M32(t,0)=(u32)(M32(t,0)|b);}
goto Ldc6920;
Ldc691d:;
ecx=M32(ebp-0x28u,0);
Ldc6920:;
{u32 a=M32(ebp-0x10u,0),b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ldc6969;}
Ldc6926:;
edi=M32(ebx,8);
eax=M32(edi,12);
esi=M32(edi,8);
{u32 a=eax;u32 r=a-1;eax=r;}
edi=M32(edi,16);
esi=esi-M32(ecx,72);
eax=eax-M32(ecx,76);
edi=edi-M32(ecx,80);
M32(ebp-0x3cu,0)=esi;
{u32 a=esi,b=M32(ecx,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc6969;}
Ldc6944:;
{u32 a=eax,b=M32(ecx,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc6969;}
Ldc6949:;
esi=M32(ecx,68);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc6969;}
Ldc6950:;
esi=esi*eax;
eax=M32(ecx,48);
esi=esi+edi;
esi=esi*M32(ecx,60);
esi=esi+M32(ebp-0x3cu,0);
eax=M32(eax+esi*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc6969;}
Ldc6966:;
{u32 t=(eax),b=0x10u;M32(t,0)=(u32)(M32(t,0)|b);}
Ldc6969:;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ldc69ad;}
Ldc696e:;
eax=M32(ebx,8);
edi=M32(eax,8);
esi=M32(eax,12);
eax=M32(eax,16);
edi=edi-M32(ecx,72);
{u32 a=eax;u32 r=a-1;eax=r;}
esi=esi-M32(ecx,76);
eax=eax-M32(ecx,80);
{u32 a=edi,b=M32(ecx,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc69ad;}
Ldc6989:;
{u32 a=esi,b=M32(ecx,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc69ad;}
Ldc698e:;
edx=M32(ecx,68);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc69ad;}
Ldc6995:;
edx=edx*esi;
edx=edx+eax;
eax=M32(ecx,48);
edx=edx*M32(ecx,60);
edx=edx+edi;
eax=M32(eax+edx*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc69ad;}
Ldc69aa:;
{u32 t=(eax),b=0x10u;M32(t,0)=(u32)(M32(t,0)|b);}
Ldc69ad:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_dc69c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
Ldc69c0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x4c8u;
edx=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edx,8);
ecx=M32(edx,12);
edx=M32(edx,16);
M32(ebp-0x28u,0)=edi;
esi=(eax+1);
M32(ebp-0x14u,0)=eax;
esi=esi-M32(edi,72);
M32(ebp-0x4u,0)=esi;
esi=ecx;
esi=esi-M32(edi,76);
M32(ebp-0x10u,0)=esi;
esi=edx;
esi=esi-M32(edi,80);
M32(ebp-0x8u,0)=esi;
esi=M32(edi,60);
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x18u,0)=edx;
M32(ebp-0xcu,0)=esi;
{u32 a=M32(ebp-0x4u,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc6a45;}
Ldc6a1c:;
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=M32(edi,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc6a45;}
Ldc6a24:;
esi=M32(edi,68);
{u32 a=M32(ebp-0x8u,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc6a45;}
Ldc6a2c:;
esi=esi*M32(ebp-0x10u,0);
eax=M32(edi,48);
esi=esi+M32(ebp-0x8u,0);
esi=esi*M32(edi,60);
esi=esi+M32(ebp-0x4u,0);
edx=M32(eax+esi*4,0);
eax=M32(ebp-0x14u,0);
goto Ldc6a47;
Ldc6a45:;
edx=0;
Ldc6a47:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
esi=(edx+0x2401cu);
edx=(edi+188);
if(((i32)fr==0)){esi=edx;}
edx=(ecx+1);
edx=edx-M32(edi,76);
ecx=eax;
ecx=ecx-M32(edi,72);
eax=M32(edi,80);
M32(ebp-0x4u,0)=edx;
edx=M32(ebp-0x18u,0);
M32(ebp-0x8u,0)=edx;
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 a=ecx,b=M32(edi,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x14u,0);
M32(ebp-0x1cu,0)=ecx;
ecx=M32(ebp-0x20u,0);
if((ca>=cb)){goto Ldc6ae2;}
Ldc6a80:;
ecx=M32(ebp-0x4u,0);
{u32 a=ecx,b=M32(edi,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp-0x20u,0);
if((ca>=cb)){goto Ldc6ae2;}
Ldc6a8b:;
edx=M32(ebp-0x8u,0);
{u32 a=edx,b=M32(edi,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp-0x18u,0);
if((ca>=cb)){goto Ldc6ae2;}
Ldc6a96:;
ecx=M32(edi,68);
ecx=ecx*M32(ebp-0x4u,0);
eax=M32(edi,48);
edx=edx-M32(edi,80);
{u32 a=edx;u32 r=a-1;edx=r;}
M32(ebp-0x18u,0)=edx;
ecx=ecx+M32(ebp-0x8u,0);
ecx=ecx*M32(ebp-0xcu,0);
ecx=ecx+M32(ebp-0x1cu,0);
ecx=M32(eax+ecx*4,0);
eax=M32(edi,76);
{u32 t=(ebp-0x20u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edi+700);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
edx=(ecx+0x2421cu);
ecx=M32(ebp-0x20u,0);
if(((i32)fr==0)){edx=eax;}
M32(ebp-0x4u,0)=ecx;
eax=M32(edi,72);
{u32 t=(ebp-0x14u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x18u,0);
M32(ebp-0x8u,0)=edx;
M32(ebp-0x10u,0)=eax;
goto Ldc6b0c;
Ldc6ae2:;
ecx=ecx-M32(edi,76);
edx=(edi+700);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x8u,0)=edx;
{u32 a=eax;u32 r=a-1;eax=r;}
edx=M32(edi,72);
{u32 t=(ebp-0x14u),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=eax-M32(edi,80);
edx=M32(edi,60);
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x10u,0)=eax;
{u32 a=M32(ebp-0x14u,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc6b2e;}
Ldc6b0c:;
{u32 a=ecx,b=M32(edi,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc6b2e;}
Ldc6b11:;
ecx=M32(edi,68);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc6b2e;}
Ldc6b18:;
ecx=ecx*M32(ebp-0x4u,0);
eax=M32(edi,48);
ecx=ecx+M32(ebp-0x10u,0);
ecx=ecx*M32(edi,60);
ecx=ecx+M32(ebp-0x14u,0);
eax=M32(eax+ecx*4,0);
goto Ldc6b30;
Ldc6b2e:;
eax=0;
Ldc6b30:;
ecx=(eax+0x2461cu);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=(edi+188);
edx=0x10u;
if(((i32)fr==0)){ecx=eax;}
eax=(edi+19331);
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x4u,0)=eax;
Ldc6b52:;
edi=eax;
ecx=0x20u;

Ldc6b60:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
edi=(edi+34);
{u32 a=esi;u32 r=a+1;esi=r;}
M8(edi-0x22u,0)=(u8)eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc6b60;}
Ldc6b6e:;
eax=M32(ebp-0x4u,0);
eax=eax+0x484u;
M32(ebp-0x4u,0)=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc6b52;}
Ldc6b7e:;
eax=M32(ebp-0x28u,0);
edx=M32(ebp-0x8u,0);
eax=eax+0x93a3u;
ecx=M32(ebp-0xcu,0);
M32(ebp-0x4u,0)=eax;
M32(ebp-0x10u,0)=0x20u;
Ldc6b96:;
esi=eax;
edi=0x20u;

Ldc6ba0:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
esi=(esi+1);
{u32 a=edx;u32 r=a+1;edx=r;}
M8(esi-0x1u,0)=(u8)eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc6ba0;}
Ldc6bae:;
eax=M32(ebp-0x4u,0);
eax=eax+0x22u;
{u32 t=(ebp-0x10u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=eax;
if((fa!=fb)){goto Ldc6b96;}
Ldc6bbd:;
eax=M32(ebp-0x28u,0);
esi=(edi+16);
eax=eax+0x4b41u;
M32(ebp-0x4u,0)=eax;

Ldc6bd0:;
edx=eax;
edi=0x20u;
Ldc6bd7:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
edx=(edx+1);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M8(edx-0x1u,0)=(u8)eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc6bd7;}
Ldc6be5:;
eax=M32(ebp-0x4u,0);
eax=eax+0x484u;
M32(ebp-0x4u,0)=eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc6bd0;}
Ldc6bf5:;
esi=M32(ebp-0x28u,0);
edi=(ebp-0x4c0u);
eax=0;
ecx=0x80u;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
ecx=M32(ebx,12);
edx=0;
edi=M16(ecx,0);

Ldc6c10:;
eax=edx;
eax=eax*edi;
M16(ebp+edx*2-0x2c0u,0)=(u16)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=0x100u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldc6c10;}
Ldc6c26:;
eax=M32(ebx,8);
esi=esi+0x8f1cu;
edi=M32(ebx,16);
M32(ebp-0x1cu,0)=esi;
M32(ebp-0xcu,0)=0x10u;
edx=(eax+31795);
eax=eax+0x2385bu;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x24u,0)=eax;

Ldc6c50:;
M32(ebp-0x8u,0)=eax;
eax=esi;
esi=M32(ebp-0x10u,0);
M32(ebp-0x14u,0)=eax;
M32(ebp-0x20u,0)=esi;
M32(ebp-0x2cu,0)=0x20u;

Ldc6c70:;
edx=M32(ebp-0x28u,0);
{u8 a=M8(edx,148),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x8u,0);
if((fa==fb)){goto Ldc70e8;}
Ldc6c83:;
eax=(u32)(i32)(i16)M16(ecx,4);
x5=(V){0,0,0,0};
x6=MV(0x3997a30u,0);
x7=MV(0x39979e0u,0);
M32(ebp-0x4u,0)=0x2u;
x0=v_d(eax);
eax=(u32)(i32)(i16)M16(ecx,8);
x0=S_punpcklwd(x0,x0);
x0=S_pshufd(x0,x0,0);
MV(ebp-0xc0u,0)=x0;
x0=v_d(eax);
eax=(u32)(i32)(i16)M16(edi,0);
x0=S_punpcklwd(x0,x0);
x0=S_pshufd(x0,x0,0);
MV(ebp-0xb0u,0)=x0;
x0=v_d(eax);
eax=(u32)(i32)(i16)M16(edi,4);
x0=S_punpcklwd(x0,x0);
x0=S_pshufd(x0,x0,0);
MV(ebp-0x80u,0)=x0;
x0=v_d(eax);
eax=(u32)(i32)(i16)M16(edi,8);
edi=(edx-0x2u);
x0=S_punpcklwd(x0,x0);
x0=S_pshufd(x0,x0,0);
MV(ebp-0x90u,0)=x0;
x0=v_d(eax);
eax=M32(ebp-0x14u,0);
eax=eax+0xfffffff1u;
x0=S_punpcklwd(x0,x0);
M32(ebp-0x18u,0)=eax;
eax=(esi-0xfu);
edx=M32(ebp-0x18u,0);
esi=eax;
x0=S_pshufd(x0,x0,0);
MV(ebp-0xa0u,0)=x0;
M32(ebp-0x30u,0)=eax;

Ldc6d30:;
x3=MV(esi-0x4000u,0);
eax=M8(edx,50);
x1=MV(esi,0);
x2=MV(esi,16384);
eax=M16(ebp+eax*2-0x2c0u,0);
x4=x3;
x0=x1;
x0=S_punpcklbw(x0,x5);
x0=S_pmullw(x0,MV(ebp-0x90u,0));
x4=S_punpcklbw(x4,x5);
x4=S_pmullw(x4,MV(ebp-0x80u,0));
x3=S_punpckhbw(x3,x5);
x3=S_pmullw(x3,MV(ebp-0x80u,0));
x1=S_punpckhbw(x1,x5);
x1=S_pmullw(x1,MV(ebp-0x90u,0));
x4=S_paddusw(x4,x7);
x4=S_paddusw(x4,x0);
x0=x2;
x0=S_punpcklbw(x0,x5);
x3=S_paddusw(x3,x7);
x0=S_pmullw(x0,MV(ebp-0xa0u,0));
x2=S_punpckhbw(x2,x5);
x3=S_paddusw(x3,x1);
x2=S_pmullw(x2,MV(ebp-0xa0u,0));
x1=MV(edx,1190);
x4=S_paddusw(x4,x0);
x4=S_psrlw(x4,0x8ull);
x0=x1;
x3=S_paddusw(x3,x2);
x0=S_punpcklbw(x0,x5);
x2=MV(edx,0);
x0=S_pmullw(x0,MV(ebp-0xc0u,0));
x3=S_psrlw(x3,0x8ull);
x1=S_punpckhbw(x1,x5);
x1=S_pmullw(x1,MV(ebp-0xc0u,0));
x4=S_packuswb(x4,x3);
x3=x2;
x2=S_punpckhbw(x2,x5);
x2=S_pmullw(x2,MV(ebp-0xb0u,0));
x3=S_punpcklbw(x3,x5);
x3=S_pmullw(x3,MV(ebp-0xb0u,0));
x2=S_paddw(x2,x1);
x2=S_paddw(x2,x6);
x3=S_paddw(x3,x0);
x0=x4;
x0=S_psrldq(x0,15);
x3=S_paddw(x3,x6);
MV(ebp-0x54u,0)=x2;
eax=eax+M32(ebp-0x46u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(u8)eax;
M8(ebp-0x31u,0)=(u8)eax;
M8(edi,2)=(u8)eax;
eax=x0[0];
x0=x2;
x0=S_psrldq(x0,12);
MV(ebp-0x68u,0)=x3;
eax=(u8)eax;
ecx=ecx-eax;
eax=x0[0];
x0=x4;
x0=S_psrldq(x0,14);
ecx=M16(ebp+ecx*2-0x2c0u,0);
ecx=ecx+eax;
eax=x0[0];
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
x0=x4;
M8(ebp-0x32u,0)=(u8)ecx;
eax=(u8)eax;
M8(edi,0)=(u8)ecx;
ecx=(u8)ecx;
ecx=ecx-eax;
x0=S_psrldq(x0,13);
eax=M16(ebp+ecx*2-0x2c0u,0);
eax=eax+M32(ebp-0x4au,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x33u,0)=(u8)eax;
M8(edi-0x2u,0)=(u8)eax;
ecx=(u8)eax;
eax=x0[0];
eax=(u8)eax;
ecx=ecx-eax;
x0=x2;
x0=S_psrldq(x0,8);
eax=x0[0];
x0=x4;
x0=S_psrldq(x0,12);
ecx=M16(ebp+ecx*2-0x2c0u,0);
ecx=ecx+eax;
eax=x0[0];
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
x0=x4;
M8(ebp-0x34u,0)=(u8)ecx;
M8(edi-0x4u,0)=(u8)ecx;
ecx=(u8)ecx;
eax=(u8)eax;
ecx=ecx-eax;
x0=S_psrldq(x0,11);
eax=x0[0];
x0=x2;
x0=S_psrldq(x0,4);
ecx=M16(ebp+ecx*2-0x2c0u,0);
ecx=ecx+M32(ebp-0x4eu,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(ebp-0x35u,0)=(u8)ecx;
M8(edi-0x6u,0)=(u8)ecx;
ecx=(u8)ecx;
eax=(u8)eax;
ecx=ecx-eax;
eax=x0[0];
x0=x4;
x0=S_psrldq(x0,10);
ecx=M16(ebp+ecx*2-0x2c0u,0);
ecx=ecx+eax;
eax=x0[0];
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
x0=x4;
M8(ebp-0x36u,0)=(u8)ecx;
M8(edi-0x8u,0)=(u8)ecx;
ecx=(u8)ecx;
eax=(u8)eax;
ecx=ecx-eax;
x0=S_psrldq(x0,9);
eax=x0[0];
x0=x4;
x0=S_psrldq(x0,8);
ecx=M16(ebp+ecx*2-0x2c0u,0);
ecx=ecx+M32(ebp-0x52u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(ebp-0x37u,0)=(u8)ecx;
M8(edi-0xau,0)=(u8)ecx;
ecx=(u8)ecx;
eax=(u8)eax;
ecx=ecx-eax;
eax=x2[0];
ecx=M16(ebp+ecx*2-0x2c0u,0);
ecx=ecx+eax;
eax=x0[0];
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
x0=x4;
M8(ebp-0x38u,0)=(u8)ecx;
M8(edi-0xcu,0)=(u8)ecx;
ecx=(u8)ecx;
eax=(u8)eax;
ecx=ecx-eax;
x0=S_psrldq(x0,7);
eax=x0[0];
x0=x3;
x0=S_psrldq(x0,12);
ecx=M16(ebp+ecx*2-0x2c0u,0);
ecx=ecx+M32(ebp-0x5au,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(ebp-0x39u,0)=(u8)ecx;
M8(edi-0xeu,0)=(u8)ecx;
ecx=(u8)ecx;
eax=(u8)eax;
ecx=ecx-eax;
eax=x0[0];
ecx=M16(ebp+ecx*2-0x2c0u,0);
ecx=ecx+eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(ebp-0x3au,0)=(u8)ecx;
M8(edi-0x10u,0)=(u8)ecx;
edi=(edi-0x20u);
ecx=(u8)ecx;
edx=(edx-0x10u);
x0=x4;
esi=(esi-0x10u);
x0=S_psrldq(x0,6);
eax=x0[0];
x0=x4;
x0=S_psrldq(x0,5);
eax=(u8)eax;
ecx=ecx-eax;
eax=x0[0];
x0=x3;
x0=S_psrldq(x0,8);
eax=(u8)eax;
ecx=M16(ebp+ecx*2-0x2c0u,0);
ecx=ecx+M32(ebp-0x5eu,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(edi,14)=(u8)ecx;
M8(ebp-0x3bu,0)=(u8)ecx;
ecx=(u8)ecx;
ecx=ecx-eax;
eax=x0[0];
x0=x4;
x0=S_psrldq(x0,4);
ecx=M16(ebp+ecx*2-0x2c0u,0);
ecx=ecx+eax;
eax=x0[0];
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
x0=x4;
M8(edi,12)=(u8)ecx;
M8(ebp-0x3cu,0)=(u8)ecx;
eax=(u8)eax;
ecx=(u8)ecx;
ecx=ecx-eax;
x0=S_psrldq(x0,3);
eax=M16(ebp+ecx*2-0x2c0u,0);
eax=eax+M32(ebp-0x62u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,10)=(u8)eax;
M8(ebp-0x3du,0)=(u8)eax;
ecx=(u8)eax;
eax=x0[0];
x0=x3;
x0=S_psrldq(x0,4);
eax=(u8)eax;
ecx=ecx-eax;
eax=x0[0];
x0=x4;
x0=S_psrldq(x0,2);
ecx=M16(ebp+ecx*2-0x2c0u,0);
ecx=ecx+eax;
eax=x0[0];
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
x0=x4;
M8(edi,8)=(u8)ecx;
M8(ebp-0x3eu,0)=(u8)ecx;
eax=(u8)eax;
ecx=(u8)ecx;
ecx=ecx-eax;
x0=S_psrldq(x0,1);
eax=M16(ebp+ecx*2-0x2c0u,0);
eax=eax+M32(ebp-0x66u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,6)=(u8)eax;
M8(ebp-0x3fu,0)=(u8)eax;
ecx=(u8)eax;
eax=x0[0];
eax=(u8)eax;
ecx=ecx-eax;
eax=x3[0];
ecx=M16(ebp+ecx*2-0x2c0u,0);
ecx=ecx+eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M8(edi,4)=(u8)ecx;
M8(ebp-0x40u,0)=(u8)ecx;
x0=MV(ebp-0x40u,0);
x0=S_psubusb(x0,x4);
MV(edx,50)=x0;
if((fa!=fb)){goto Ldc6d30;}
Ldc70e0:;
edi=M32(ebx,16);
goto Ldc7179;
Ldc70e8:;
M32(ebp-0x18u,0)=edx;
M32(ebp-0x4u,0)=0x20u;
Ldc70f2:;
edx=M8(eax,35);
eax=(eax-0x1u);
edx=edx*M32(ecx,0);
esi=(esi-0x1u);
edi=M32(ebx,12);
ecx=M8(eax,1191);
ecx=ecx*M32(edi,4);
edx=edx+ecx;
ecx=M8(eax,1);
ecx=ecx*M32(edi,8);
edx=edx+0xffu;
edi=M32(ebx,16);
ecx=ecx+edx;
edx=M8(esi-0x3fffu,0);
edx=edx*M32(edi,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x30u,0)=ecx;
ecx=M8(esi,16385);
ecx=ecx*M32(edi,8);
edx=edx+ecx;
ecx=M8(esi,1);
ecx=ecx*M32(edi,4);
edx=edx+0x7fu;
edi=M32(ebp-0x18u,0);
{u32 t=(ebp-0x18u),b=0x2u;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=ecx+edx;
edx=M32(ebp-0x30u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M8(edi,0)=(u8)edx;
edx=edx-ecx;
edi=M32(ebx,16);
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u8 a=(u8)ecx;u8 r=~a;ecx=(ecx&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&(u8)edx);
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M8(eax,35)=(u8)ecx;
ecx=M32(ebx,12);
if((fa!=fb)){goto Ldc70f2;}
Ldc7179:;
esi=M32(ebp-0x20u,0);
edx=M32(ebp-0x8u,0);
esi=esi+0x20u;
eax=M32(ebp-0x14u,0);
edx=edx+0x40u;
ecx=M32(ebx,12);
eax=eax+0x22u;
{u32 t=(ebp-0x2cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x20u,0)=esi;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x8u,0)=edx;
if((fa!=fb)){goto Ldc6c70;}
Ldc71a1:;
eax=M32(ebp-0x24u,0);
esi=M32(ebp-0x1cu,0);
eax=eax-0x800u;
{u32 t=(ebp-0x10u),b=0x400u;M32(t,0)=(u32)(M32(t,0)-b);}
esi=esi-0x484u;
{u32 t=(ebp-0xcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x24u,0)=eax;
M32(ebp-0x1cu,0)=esi;
if((fa!=fb)){goto Ldc6c50;}
Ldc71c9:;
ecx=M32(ebx,8);
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x2cu,0)=0x10u;
eax=(ecx+0x2401cu);
M32(ebp-0x30u,0)=eax;
edi=(ecx+0x2421cu);
eax=0;
M32(ebp-0x20u,0)=edi;
edi=M32(ebp-0x30u,0);
M32(ebp-0x8u,0)=eax;
M32(ebp-0x18u,0)=eax;
eax=(ecx+0x2461cu);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x28u,0);
eax=eax+0x4b63u;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x24u,0)=eax;

Ldc7210:;
M32(ebp-0xcu,0)=eax;
M32(ebp-0x1cu,0)=0x20u;

Ldc7220:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
esi=M8(edi,0);
eax=(u8)edx;
esi=esi-eax;
M8(edi,0)=(u8)edx;
ecx=esi;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=ecx;
eax=eax^esi;
eax=eax-ecx;
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M32(ebp-0xcu,0);
eax=eax+0x22u;
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0xcu,0)=eax;
if((fa!=fb)){goto Ldc7220;}
Ldc724a:;
eax=M32(ebp-0x24u,0);
eax=eax+0x484u;
{u32 t=(ebp-0x2cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x24u,0)=eax;
if((fa!=fb)){goto Ldc7210;}
Ldc725b:;
edi=M32(ebp-0x20u,0);
eax=M32(ebp-0x10u,0);
M32(ebp-0x24u,0)=0x20u;

Ldc7270:;
M32(ebp-0xcu,0)=eax;
M32(ebp-0x1cu,0)=0x20u;

Ldc7280:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
esi=M8(edi,0);
eax=(u8)edx;
esi=esi-eax;
M8(edi,0)=(u8)edx;
ecx=esi;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=ecx;
eax=eax^esi;
eax=eax-ecx;
{u32 t=(ebp-0x18u),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0xcu,0)=eax;
if((fa!=fb)){goto Ldc7280;}
Ldc72a8:;
eax=M32(ebp-0x10u,0);
eax=eax+0x22u;
{u32 t=(ebp-0x24u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x10u,0)=eax;
if((fa!=fb)){goto Ldc7270;}
Ldc72b7:;
eax=M32(ebp-0x28u,0);
edi=M32(ebp-0x14u,0);
eax=eax+0x4f81u;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x2cu,0)=0x10u;

Ldc72d0:;
M32(ebp-0xcu,0)=eax;
M32(ebp-0x1cu,0)=0x20u;

Ldc72e0:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
esi=M8(edi,0);
eax=(u8)edx;
esi=esi-eax;
M8(edi,0)=(u8)edx;
edx=M32(ebp-0x4u,0);
ecx=esi;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
eax=ecx;
eax=eax^esi;
eax=eax-ecx;
edx=edx|eax;
eax=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=edx;
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0xcu,0)=eax;
if((fa!=fb)){goto Ldc72e0;}
Ldc730d:;
eax=M32(ebp-0x24u,0);
eax=eax+0x484u;
{u32 t=(ebp-0x2cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x24u,0)=eax;
if((fa!=fb)){goto Ldc72d0;}
Ldc731e:;
{u32 a=M32(ebp-0x8u,0),b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ldc736d;}
Ldc7324:;
ecx=M32(ebx,8);
eax=M32(ecx,8);
edi=M32(ecx,12);
{u32 a=eax;u32 r=a-1;eax=r;}
esi=M32(ecx,16);
ecx=M32(ebp-0x28u,0);
eax=eax-M32(ecx,72);
esi=esi-M32(ecx,80);
edi=edi-M32(ecx,76);
M32(ebp-0xcu,0)=esi;
{u32 a=eax,b=M32(ecx,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc7370;}
Ldc7345:;
{u32 a=edi,b=M32(ecx,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc7370;}
Ldc734a:;
esi=M32(ecx,68);
{u32 a=M32(ebp-0xcu,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc7370;}
Ldc7352:;
esi=esi*edi;
esi=esi+M32(ebp-0xcu,0);
esi=esi*M32(ecx,60);
esi=esi+eax;
eax=M32(ecx,48);
eax=M32(eax+esi*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc7370;}
Ldc7368:;
{u32 t=(eax),b=0x10u;M32(t,0)=(u32)(M32(t,0)|b);}
goto Ldc7370;
Ldc736d:;
ecx=M32(ebp-0x28u,0);
Ldc7370:;
{u32 a=M32(ebp-0x18u,0),b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ldc73b9;}
Ldc7376:;
edi=M32(ebx,8);
eax=M32(edi,12);
esi=M32(edi,8);
{u32 a=eax;u32 r=a-1;eax=r;}
edi=M32(edi,16);
esi=esi-M32(ecx,72);
eax=eax-M32(ecx,76);
edi=edi-M32(ecx,80);
M32(ebp-0x30u,0)=esi;
{u32 a=esi,b=M32(ecx,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc73b9;}
Ldc7394:;
{u32 a=eax,b=M32(ecx,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc73b9;}
Ldc7399:;
esi=M32(ecx,68);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc73b9;}
Ldc73a0:;
esi=esi*eax;
eax=M32(ecx,48);
esi=esi+edi;
esi=esi*M32(ecx,60);
esi=esi+M32(ebp-0x30u,0);
eax=M32(eax+esi*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc73b9;}
Ldc73b6:;
{u32 t=(eax),b=0x10u;M32(t,0)=(u32)(M32(t,0)|b);}
Ldc73b9:;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ldc73fd;}
Ldc73be:;
eax=M32(ebx,8);
edi=M32(eax,8);
esi=M32(eax,12);
eax=M32(eax,16);
edi=edi-M32(ecx,72);
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi-M32(ecx,76);
eax=eax-M32(ecx,80);
{u32 a=edi,b=M32(ecx,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc73fd;}
Ldc73d9:;
{u32 a=esi,b=M32(ecx,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc73fd;}
Ldc73de:;
edx=M32(ecx,68);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc73fd;}
Ldc73e5:;
edx=edx*esi;
edx=edx+eax;
eax=M32(ecx,48);
edx=edx*M32(ecx,60);
edx=edx+edi;
eax=M32(eax+edx*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc73fd;}
Ldc73fa:;
{u32 t=(eax),b=0x10u;M32(t,0)=(u32)(M32(t,0)|b);}
Ldc73fd:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_dc7410(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
Ldc7410:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x4c8u;
edx=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edx,8);
ecx=M32(edx,12);
edx=M32(edx,16);
M32(ebp-0x24u,0)=edi;
esi=(eax-0x1u);
M32(ebp-0x14u,0)=eax;
esi=esi-M32(edi,72);
M32(ebp-0x4u,0)=esi;
esi=ecx;
esi=esi-M32(edi,76);
M32(ebp-0xcu,0)=esi;
esi=edx;
esi=esi-M32(edi,80);
M32(ebp-0x8u,0)=esi;
esi=M32(edi,60);
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x18u,0)=edx;
M32(ebp-0x10u,0)=esi;
{u32 a=M32(ebp-0x4u,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc7495;}
Ldc746c:;
esi=M32(ebp-0xcu,0);
{u32 a=esi,b=M32(edi,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc7495;}
Ldc7474:;
esi=M32(edi,68);
{u32 a=M32(ebp-0x8u,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc7495;}
Ldc747c:;
esi=esi*M32(ebp-0xcu,0);
eax=M32(edi,48);
esi=esi+M32(ebp-0x8u,0);
esi=esi*M32(edi,60);
esi=esi+M32(ebp-0x4u,0);
edx=M32(eax+esi*4,0);
eax=M32(ebp-0x14u,0);
goto Ldc7497;
Ldc7495:;
edx=0;
Ldc7497:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
esi=(edx+0x2401cu);
edx=(edi+188);
if(((i32)fr==0)){esi=edx;}
edx=(ecx+1);
edx=edx-M32(edi,76);
ecx=eax;
ecx=ecx-M32(edi,72);
eax=M32(edi,80);
M32(ebp-0x4u,0)=edx;
edx=M32(ebp-0x18u,0);
M32(ebp-0x8u,0)=edx;
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 a=ecx,b=M32(edi,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x14u,0);
M32(ebp-0x1cu,0)=ecx;
ecx=M32(ebp-0x20u,0);
if((ca>=cb)){goto Ldc7532;}
Ldc74d0:;
ecx=M32(ebp-0x4u,0);
{u32 a=ecx,b=M32(edi,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp-0x20u,0);
if((ca>=cb)){goto Ldc7532;}
Ldc74db:;
edx=M32(ebp-0x8u,0);
{u32 a=edx,b=M32(edi,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp-0x18u,0);
if((ca>=cb)){goto Ldc7532;}
Ldc74e6:;
ecx=M32(edi,68);
ecx=ecx*M32(ebp-0x4u,0);
eax=M32(edi,48);
edx=edx-M32(edi,80);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x18u,0)=edx;
ecx=ecx+M32(ebp-0x8u,0);
ecx=ecx*M32(ebp-0x10u,0);
ecx=ecx+M32(ebp-0x1cu,0);
ecx=M32(eax+ecx*4,0);
eax=M32(edi,76);
{u32 t=(ebp-0x20u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edi+700);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
edx=(ecx+0x2421cu);
ecx=M32(ebp-0x20u,0);
if(((i32)fr==0)){edx=eax;}
M32(ebp-0x4u,0)=ecx;
eax=M32(edi,72);
{u32 t=(ebp-0x14u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x18u,0);
M32(ebp-0x8u,0)=edx;
M32(ebp-0xcu,0)=eax;
goto Ldc755c;
Ldc7532:;
ecx=ecx-M32(edi,76);
edx=(edi+700);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x8u,0)=edx;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=M32(edi,72);
{u32 t=(ebp-0x14u),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=eax-M32(edi,80);
edx=M32(edi,60);
M32(ebp-0x4u,0)=ecx;
M32(ebp-0xcu,0)=eax;
{u32 a=M32(ebp-0x14u,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc757e;}
Ldc755c:;
{u32 a=ecx,b=M32(edi,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc757e;}
Ldc7561:;
ecx=M32(edi,68);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc757e;}
Ldc7568:;
ecx=ecx*M32(ebp-0x4u,0);
eax=M32(edi,48);
ecx=ecx+M32(ebp-0xcu,0);
ecx=ecx*M32(edi,60);
ecx=ecx+M32(ebp-0x14u,0);
eax=M32(eax+ecx*4,0);
goto Ldc7580;
Ldc757e:;
eax=0;
Ldc7580:;
ecx=(eax+0x2461cu);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=(edi+188);
edx=0x10u;
if(((i32)fr==0)){ecx=eax;}
eax=(edi+19298);
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x4u,0)=eax;
Ldc75a2:;
edi=eax;
ecx=0x20u;

Ldc75b0:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
edi=(edi+34);
{u32 a=esi;u32 r=a+1;esi=r;}
M8(edi-0x22u,0)=(u8)eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc75b0;}
Ldc75be:;
eax=M32(ebp-0x4u,0);
eax=eax+0x484u;
M32(ebp-0x4u,0)=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc75a2;}
Ldc75ce:;
eax=M32(ebp-0x24u,0);
edx=M32(ebp-0x8u,0);
eax=eax+0x93a3u;
ecx=M32(ebp-0x10u,0);
M32(ebp-0x4u,0)=eax;
M32(ebp-0xcu,0)=0x20u;
Ldc75e6:;
esi=eax;
edi=0x20u;

Ldc75f0:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
esi=(esi+1);
{u32 a=edx;u32 r=a+1;edx=r;}
M8(esi-0x1u,0)=(u8)eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc75f0;}
Ldc75fe:;
eax=M32(ebp-0x4u,0);
eax=eax+0x22u;
{u32 t=(ebp-0xcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=eax;
if((fa!=fb)){goto Ldc75e6;}
Ldc760d:;
edi=M32(ebp-0x24u,0);
edi=edi+0x4fa3u;
M32(ebp-0x4u,0)=0x10u;

Ldc7620:;
edx=edi;
esi=0x20u;
Ldc7627:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
edx=(edx+1);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M8(edx-0x1u,0)=(u8)eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc7627;}
Ldc7635:;
edi=edi+0x484u;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc7620;}
Ldc7641:;
eax=0;
edi=(ebp-0x4c0u);
ecx=0x80u;
edx=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
ecx=M32(ebx,12);
esi=M16(ecx,0);

Ldc7660:;
eax=edx;
eax=eax*esi;
M16(ebp+edx*2-0x2c0u,0)=(u16)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=0x100u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldc7660;}
Ldc7676:;
edx=M32(ebx,8);
eax=M32(ebp-0x24u,0);
edi=M32(ebx,16);
eax=eax+0x935fu;
M32(ebp-0xcu,0)=eax;
esi=(edx+32756);
M32(ebp-0x10u,0)=0x10u;
eax=(edx+0x23fddu);

Ldc76a0:;
edx=M32(ebp-0xcu,0);
M32(ebp-0x8u,0)=eax;
M32(ebp-0x14u,0)=edx;
M32(ebp-0x20u,0)=esi;
M32(ebp-0x1cu,0)=0x20u;


Ldc76c0:;
eax=M32(ebp-0x24u,0);
{u8 a=M8(eax,148),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldc7b30;}
Ldc76d0:;
eax=(u32)(i32)(i16)M16(ecx,4);
x5=(V){0,0,0,0};
x6=MV(0x3997a30u,0);
x7=MV(0x39979e0u,0);
M32(ebp-0x18u,0)=0x2u;
x0=v_d(eax);
eax=(u32)(i32)(i16)M16(ecx,8);
ecx=(edx+1122);
x0=S_punpcklwd(x0,x0);
x0=S_pshufd(x0,x0,0);
MV(ebp-0xc0u,0)=x0;
x0=v_d(eax);
eax=(u32)(i32)(i16)M16(edi,0);
x0=S_punpcklwd(x0,x0);
x0=S_pshufd(x0,x0,0);
MV(ebp-0xb0u,0)=x0;
x0=v_d(eax);
eax=(u32)(i32)(i16)M16(edi,4);
x0=S_punpcklwd(x0,x0);
x0=S_pshufd(x0,x0,0);
MV(ebp-0x80u,0)=x0;
x0=v_d(eax);
eax=(u32)(i32)(i16)M16(edi,8);
edi=M32(ebp-0x8u,0);
x0=S_punpcklwd(x0,x0);
edi=edi+0x2u;
x0=S_pshufd(x0,x0,0);
MV(ebp-0x90u,0)=x0;
x0=v_d(eax);
eax=(edx-0x22u);
x0=S_punpcklwd(x0,x0);
edx=esi;
x0=S_pshufd(x0,x0,0);
esi=eax;
MV(ebp-0xa0u,0)=x0;
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x28u,0)=eax;

Ldc7780:;
x3=MV(edx-0x4000u,0);
eax=M8(esi-0x1u,0);
x1=MV(edx,0);
x2=MV(edx,16384);
x4=x3;
x0=x1;
x0=S_punpcklbw(x0,x5);
x0=S_pmullw(x0,MV(ebp-0x90u,0));
x4=S_punpcklbw(x4,x5);
x4=S_pmullw(x4,MV(ebp-0x80u,0));
x3=S_punpckhbw(x3,x5);
x3=S_pmullw(x3,MV(ebp-0x80u,0));
x1=S_punpckhbw(x1,x5);
x1=S_pmullw(x1,MV(ebp-0x90u,0));
x4=S_paddusw(x4,x7);
x4=S_paddusw(x4,x0);
x0=x2;
x0=S_punpcklbw(x0,x5);
x3=S_paddusw(x3,x7);
x0=S_pmullw(x0,MV(ebp-0xa0u,0));
x2=S_punpckhbw(x2,x5);
x3=S_paddusw(x3,x1);
x2=S_pmullw(x2,MV(ebp-0xa0u,0));
x1=MV(ecx,0);
ecx=M16(ebp+eax*2-0x2c0u,0);
x4=S_paddusw(x4,x0);
x4=S_psrlw(x4,0x8ull);
x0=x1;
x3=S_paddusw(x3,x2);
x0=S_punpcklbw(x0,x5);
x0=S_pmullw(x0,MV(ebp-0xc0u,0));
x3=S_psrlw(x3,0x8ull);
x1=S_punpckhbw(x1,x5);
x4=S_packuswb(x4,x3);
x3=MV(esi,34);
x1=S_pmullw(x1,MV(ebp-0xc0u,0));
x2=x3;
x3=S_punpckhbw(x3,x5);
x2=S_punpcklbw(x2,x5);
x2=S_pmullw(x2,MV(ebp-0xb0u,0));
x3=S_pmullw(x3,MV(ebp-0xb0u,0));
x2=S_paddw(x2,x0);
x0=x4;
x2=S_paddw(x2,x6);
x0=S_psrldq(x0,1);
eax=x2[0];
x3=S_paddw(x3,x1);
MV(ebp-0x50u,0)=x2;
ecx=ecx+eax;
x3=S_paddw(x3,x6);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(ebp-0x38u,0)=(u8)ecx;
M8(edi-0x2u,0)=(u8)ecx;
ecx=(u8)ecx;
eax=x4[0];
MV(ebp-0x64u,0)=x3;
eax=(u8)eax;
ecx=ecx-eax;
eax=M16(ebp+ecx*2-0x2c0u,0);
eax=eax+M32(ebp-0x4eu,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(u8)eax;
M8(ebp-0x37u,0)=(u8)eax;
M8(edi,0)=(u8)eax;
eax=x0[0];
x0=x2;
x0=S_psrldq(x0,4);
eax=(u8)eax;
ecx=ecx-eax;
eax=x0[0];
x0=x4;
x0=S_psrldq(x0,2);
ecx=M16(ebp+ecx*2-0x2c0u,0);
ecx=ecx+eax;
eax=x0[0];
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(ebp-0x36u,0)=(u8)ecx;
M8(edi,2)=(u8)ecx;
ecx=(u8)ecx;
eax=(u8)eax;
ecx=ecx-eax;
eax=M16(ebp+ecx*2-0x2c0u,0);
x0=x4;
eax=eax+M32(ebp-0x4au,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(u8)eax;
M8(ebp-0x35u,0)=(u8)eax;
M8(edi,4)=(u8)eax;
x0=S_psrldq(x0,3);
eax=x0[0];
x0=x2;
x0=S_psrldq(x0,8);
x2=S_psrldq(x2,12);
eax=(u8)eax;
ecx=ecx-eax;
eax=x0[0];
x0=x4;
x0=S_psrldq(x0,4);
ecx=M16(ebp+ecx*2-0x2c0u,0);
ecx=ecx+eax;
eax=x0[0];
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
x0=x4;
M8(ebp-0x34u,0)=(u8)ecx;
eax=(u8)eax;
M8(edi,6)=(u8)ecx;
ecx=(u8)ecx;
ecx=ecx-eax;
x0=S_psrldq(x0,5);
eax=M16(ebp+ecx*2-0x2c0u,0);
eax=eax+M32(ebp-0x46u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(u8)eax;
M8(ebp-0x33u,0)=(u8)eax;
M8(edi,8)=(u8)eax;
eax=x0[0];
x0=x4;
x0=S_psrldq(x0,6);
eax=(u8)eax;
ecx=ecx-eax;
eax=x2[0];
ecx=M16(ebp+ecx*2-0x2c0u,0);
ecx=ecx+eax;
eax=x0[0];
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
x0=x4;
M8(ebp-0x32u,0)=(u8)ecx;
eax=(u8)eax;
M8(edi,10)=(u8)ecx;
ecx=(u8)ecx;
ecx=ecx-eax;
x0=S_psrldq(x0,7);
eax=M16(ebp+ecx*2-0x2c0u,0);
eax=eax+M32(ebp-0x42u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(u8)eax;
M8(ebp-0x31u,0)=(u8)eax;
M8(edi,12)=(u8)eax;
eax=x0[0];
x0=x4;
x0=S_psrldq(x0,8);
eax=(u8)eax;
ecx=ecx-eax;
eax=x3[0];
ecx=M16(ebp+ecx*2-0x2c0u,0);
ecx=ecx+eax;
eax=x0[0];
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
x0=x4;
M8(ebp-0x30u,0)=(u8)ecx;
eax=(u8)eax;
M8(edi,14)=(u8)ecx;
ecx=(u8)ecx;
ecx=ecx-eax;
x0=S_psrldq(x0,9);
eax=M16(ebp+ecx*2-0x2c0u,0);
eax=eax+M32(ebp-0x62u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x2fu,0)=(u8)eax;
M8(edi,16)=(u8)eax;
ecx=(u8)eax;
eax=x0[0];
eax=(u8)eax;
edi=(edi+32);
ecx=ecx-eax;
esi=(esi+16);
x0=x3;
edx=(edx+16);
x0=S_psrldq(x0,4);
eax=x0[0];
x0=x4;
ecx=M16(ebp+ecx*2-0x2c0u,0);
x0=S_psrldq(x0,10);
ecx=ecx+eax;
eax=x0[0];
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
x0=x4;
M8(edi-0xeu,0)=(u8)ecx;
M8(ebp-0x2eu,0)=(u8)ecx;
eax=(u8)eax;
ecx=(u8)ecx;
ecx=ecx-eax;
x0=S_psrldq(x0,11);
eax=M16(ebp+ecx*2-0x2c0u,0);
eax=eax+M32(ebp-0x5eu,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi-0xcu,0)=(u8)eax;
M8(ebp-0x2du,0)=(u8)eax;
ecx=(u8)eax;
eax=x0[0];
x0=x3;
x0=S_psrldq(x0,8);
x3=S_psrldq(x3,12);
eax=(u8)eax;
ecx=ecx-eax;
eax=x0[0];
x0=x4;
x0=S_psrldq(x0,12);
ecx=M16(ebp+ecx*2-0x2c0u,0);
ecx=ecx+eax;
eax=x0[0];
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
x0=x4;
M8(edi-0xau,0)=(u8)ecx;
M8(ebp-0x2cu,0)=(u8)ecx;
eax=(u8)eax;
ecx=(u8)ecx;
ecx=ecx-eax;
x0=S_psrldq(x0,13);
eax=M16(ebp+ecx*2-0x2c0u,0);
eax=eax+M32(ebp-0x5au,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi-0x8u,0)=(u8)eax;
M8(ebp-0x2bu,0)=(u8)eax;
ecx=(u8)eax;
eax=x0[0];
x0=x4;
x0=S_psrldq(x0,14);
eax=(u8)eax;
ecx=ecx-eax;
eax=x3[0];
ecx=M16(ebp+ecx*2-0x2c0u,0);
ecx=ecx+eax;
eax=x0[0];
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(edi-0x6u,0)=(u8)ecx;
M8(ebp-0x2au,0)=(u8)ecx;
eax=(u8)eax;
ecx=(u8)ecx;
ecx=ecx-eax;
eax=M16(ebp+ecx*2-0x2c0u,0);
eax=eax+M32(ebp-0x56u,0);
ecx=M32(ebp-0x4u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x10u;
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M8(edi-0x4u,0)=(u8)eax;
M8(ebp-0x29u,0)=(u8)eax;
x0=MV(ebp-0x38u,0);
M32(ebp-0x4u,0)=ecx;
x0=S_psubusb(x0,x4);
MV(esi-0x10u,0)=x0;
if((fa!=fb)){goto Ldc7780;}
Ldc7b28:;
edi=M32(ebx,16);
goto Ldc7bc7;
Ldc7b30:;
eax=edx;
M32(ebp-0x4u,0)=0x20u;
edx=M32(ebp-0x8u,0);
M32(ebp-0x18u,0)=edx;

Ldc7b40:;
edx=M8(eax,1122);
eax=(eax+1);
edx=edx*M32(ecx,4);
esi=(esi+1);
edi=M32(ebx,12);
ecx=M8(eax-0x24u,0);
ecx=ecx*M32(edi,0);
edx=edx+ecx;
ecx=M8(eax-0x1u,0);
ecx=ecx*M32(edi,8);
edx=edx+0xffu;
edi=M32(ebx,16);
ecx=ecx+edx;
edx=M8(esi-0x4001u,0);
edx=edx*M32(edi,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x28u,0)=ecx;
ecx=M8(esi,16383);
ecx=ecx*M32(edi,8);
edx=edx+ecx;
ecx=M8(esi-0x1u,0);
ecx=ecx*M32(edi,4);
edx=edx+0x7fu;
edi=M32(ebp-0x18u,0);
{u32 t=(ebp-0x18u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+edx;
edx=M32(ebp-0x28u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M8(edi,0)=(u8)edx;
edx=edx-ecx;
edi=M32(ebx,16);
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u8 a=(u8)ecx;u8 r=~a;ecx=(ecx&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&(u8)edx);
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M8(eax-0x23u,0)=(u8)ecx;
ecx=M32(ebx,12);
if((fa!=fb)){goto Ldc7b40;}
Ldc7bc7:;
esi=M32(ebp-0x20u,0);
edx=M32(ebp-0x14u,0);
esi=esi-0x20u;
eax=M32(ebp-0x8u,0);
edx=edx-0x22u;
ecx=M32(ebx,12);
eax=eax-0x40u;
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x20u,0)=esi;
M32(ebp-0x14u,0)=edx;
M32(ebp-0x8u,0)=eax;
if((fa!=fb)){goto Ldc76c0;}
Ldc7bef:;
{u32 t=(ebp-0xcu),b=0x484u;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ebp-0x10u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc76a0;}
Ldc7c00:;
ecx=M32(ebx,8);
eax=0;
M32(ebp-0x8u,0)=eax;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0xcu,0)=0x10u;
eax=(ecx+0x2421cu);
M32(ebp-0x28u,0)=eax;
edi=(ecx+0x2401cu);
eax=0;
M32(ebp-0x18u,0)=eax;
eax=(ecx+0x2461cu);
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x24u,0);
eax=eax+0x4b82u;
M32(ebp-0x4u,0)=eax;

Ldc7c40:;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x1cu,0)=0x20u;

Ldc7c50:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
esi=M8(edi,0);
eax=(u8)edx;
esi=esi-eax;
M8(edi,0)=(u8)edx;
ecx=esi;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=ecx;
eax=eax^esi;
eax=eax-ecx;
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M32(ebp-0x10u,0);
eax=eax+0x22u;
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x10u,0)=eax;
if((fa!=fb)){goto Ldc7c50;}
Ldc7c7a:;
eax=M32(ebp-0x4u,0);
eax=eax+0x484u;
{u32 t=(ebp-0xcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=eax;
if((fa!=fb)){goto Ldc7c40;}
Ldc7c8b:;
eax=M32(ebp-0x24u,0);
edi=M32(ebp-0x28u,0);
eax=eax+0x4b63u;
M32(ebp-0xcu,0)=eax;
M32(ebp-0x4u,0)=eax;
M32(ebp-0x20u,0)=0x20u;
Ldc7ca3:;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x1cu,0)=0x20u;

Ldc7cb0:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
esi=M8(edi,0);
eax=(u8)edx;
esi=esi-eax;
M8(edi,0)=(u8)edx;
ecx=esi;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=ecx;
eax=eax^esi;
eax=eax-ecx;
{u32 t=(ebp-0x18u),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M32(ebp-0x10u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x10u,0)=eax;
if((fa!=fb)){goto Ldc7cb0;}
Ldc7cd8:;
eax=M32(ebp-0x4u,0);
eax=eax+0x22u;
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=eax;
if((fa!=fb)){goto Ldc7ca3;}
Ldc7ce7:;
edi=M32(ebp-0x3cu,0);
eax=M32(ebp-0xcu,0);
M32(ebp-0x4u,0)=0x10u;
Ldc7cf4:;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x1cu,0)=0x20u;

Ldc7d00:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
esi=M8(edi,0);
eax=(u8)edx;
esi=esi-eax;
M8(edi,0)=(u8)edx;
edx=M32(ebp-0x14u,0);
ecx=esi;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
eax=ecx;
eax=eax^esi;
eax=eax-ecx;
edx=edx|eax;
eax=M32(ebp-0x10u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x14u,0)=edx;
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x10u,0)=eax;
if((fa!=fb)){goto Ldc7d00;}
Ldc7d2d:;
eax=M32(ebp-0xcu,0);
eax=eax+0x484u;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0xcu,0)=eax;
if((fa!=fb)){goto Ldc7cf4;}
Ldc7d3e:;
{u32 a=M32(ebp-0x8u,0),b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ldc7d8d;}
Ldc7d44:;
ecx=M32(ebx,8);
eax=M32(ecx,8);
edi=M32(ecx,12);
{u32 a=eax;u32 r=a+1;eax=r;}
esi=M32(ecx,16);
ecx=M32(ebp-0x24u,0);
eax=eax-M32(ecx,72);
esi=esi-M32(ecx,80);
edi=edi-M32(ecx,76);
M32(ebp-0x10u,0)=esi;
{u32 a=eax,b=M32(ecx,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc7d90;}
Ldc7d65:;
{u32 a=edi,b=M32(ecx,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc7d90;}
Ldc7d6a:;
esi=M32(ecx,68);
{u32 a=M32(ebp-0x10u,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc7d90;}
Ldc7d72:;
esi=esi*edi;
esi=esi+M32(ebp-0x10u,0);
esi=esi*M32(ecx,60);
esi=esi+eax;
eax=M32(ecx,48);
eax=M32(eax+esi*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc7d90;}
Ldc7d88:;
{u32 t=(eax),b=0x10u;M32(t,0)=(u32)(M32(t,0)|b);}
goto Ldc7d90;
Ldc7d8d:;
ecx=M32(ebp-0x24u,0);
Ldc7d90:;
{u32 a=M32(ebp-0x18u,0),b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ldc7dd9;}
Ldc7d96:;
edi=M32(ebx,8);
eax=M32(edi,12);
esi=M32(edi,8);
{u32 a=eax;u32 r=a-1;eax=r;}
edi=M32(edi,16);
esi=esi-M32(ecx,72);
eax=eax-M32(ecx,76);
edi=edi-M32(ecx,80);
M32(ebp-0x3cu,0)=esi;
{u32 a=esi,b=M32(ecx,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc7dd9;}
Ldc7db4:;
{u32 a=eax,b=M32(ecx,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc7dd9;}
Ldc7db9:;
esi=M32(ecx,68);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc7dd9;}
Ldc7dc0:;
esi=esi*eax;
eax=M32(ecx,48);
esi=esi+edi;
esi=esi*M32(ecx,60);
esi=esi+M32(ebp-0x3cu,0);
eax=M32(eax+esi*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc7dd9;}
Ldc7dd6:;
{u32 t=(eax),b=0x10u;M32(t,0)=(u32)(M32(t,0)|b);}
Ldc7dd9:;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ldc7e1d;}
Ldc7dde:;
eax=M32(ebx,8);
edi=M32(eax,8);
esi=M32(eax,12);
eax=M32(eax,16);
edi=edi-M32(ecx,72);
{u32 a=eax;u32 r=a-1;eax=r;}
esi=esi-M32(ecx,76);
eax=eax-M32(ecx,80);
{u32 a=edi,b=M32(ecx,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc7e1d;}
Ldc7df9:;
{u32 a=esi,b=M32(ecx,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc7e1d;}
Ldc7dfe:;
edx=M32(ecx,68);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc7e1d;}
Ldc7e05:;
edx=edx*esi;
edx=edx+eax;
eax=M32(ecx,48);
edx=edx*M32(ecx,60);
edx=edx+edi;
eax=M32(eax+edx*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc7e1d;}
Ldc7e1a:;
{u32 t=(eax),b=0x10u;M32(t,0)=(u32)(M32(t,0)|b);}
Ldc7e1d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_dc7e30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
Ldc7e30:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x4c8u;
edx=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edx,8);
ecx=M32(edx,12);
edx=M32(edx,16);
M32(ebp-0x28u,0)=edi;
esi=(eax-0x1u);
M32(ebp-0x14u,0)=eax;
esi=esi-M32(edi,72);
M32(ebp-0x4u,0)=esi;
esi=ecx;
esi=esi-M32(edi,76);
M32(ebp-0x10u,0)=esi;
esi=edx;
esi=esi-M32(edi,80);
M32(ebp-0x8u,0)=esi;
esi=M32(edi,60);
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x1cu,0)=edx;
M32(ebp-0xcu,0)=esi;
{u32 a=M32(ebp-0x4u,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc7eb5;}
Ldc7e8c:;
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=M32(edi,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc7eb5;}
Ldc7e94:;
esi=M32(edi,68);
{u32 a=M32(ebp-0x8u,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc7eb5;}
Ldc7e9c:;
esi=esi*M32(ebp-0x10u,0);
eax=M32(edi,48);
esi=esi+M32(ebp-0x8u,0);
esi=esi*M32(edi,60);
esi=esi+M32(ebp-0x4u,0);
edx=M32(eax+esi*4,0);
eax=M32(ebp-0x14u,0);
goto Ldc7eb7;
Ldc7eb5:;
edx=0;
Ldc7eb7:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
esi=(edx+0x2401cu);
edx=(edi+188);
if(((i32)fr==0)){esi=edx;}
edx=(ecx+1);
edx=edx-M32(edi,76);
ecx=eax;
ecx=ecx-M32(edi,72);
eax=M32(edi,80);
M32(ebp-0x4u,0)=edx;
edx=M32(ebp-0x1cu,0);
M32(ebp-0x8u,0)=edx;
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 a=ecx,b=M32(edi,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x14u,0);
M32(ebp-0x18u,0)=ecx;
ecx=M32(ebp-0x2cu,0);
if((ca>=cb)){goto Ldc7f52;}
Ldc7ef0:;
ecx=M32(ebp-0x4u,0);
{u32 a=ecx,b=M32(edi,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp-0x2cu,0);
if((ca>=cb)){goto Ldc7f52;}
Ldc7efb:;
edx=M32(ebp-0x8u,0);
{u32 a=edx,b=M32(edi,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp-0x1cu,0);
if((ca>=cb)){goto Ldc7f52;}
Ldc7f06:;
ecx=M32(edi,68);
ecx=ecx*M32(ebp-0x4u,0);
eax=M32(edi,48);
edx=edx-M32(edi,80);
{u32 a=edx;u32 r=a-1;edx=r;}
M32(ebp-0x1cu,0)=edx;
ecx=ecx+M32(ebp-0x8u,0);
ecx=ecx*M32(ebp-0xcu,0);
ecx=ecx+M32(ebp-0x18u,0);
ecx=M32(eax+ecx*4,0);
eax=M32(edi,76);
{u32 t=(ebp-0x2cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edi+700);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
edx=(ecx+0x2421cu);
ecx=M32(ebp-0x2cu,0);
if(((i32)fr==0)){edx=eax;}
M32(ebp-0x4u,0)=ecx;
eax=M32(edi,72);
{u32 t=(ebp-0x14u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x1cu,0);
M32(ebp-0x8u,0)=edx;
M32(ebp-0x10u,0)=eax;
goto Ldc7f7c;
Ldc7f52:;
ecx=ecx-M32(edi,76);
edx=(edi+700);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x8u,0)=edx;
{u32 a=eax;u32 r=a-1;eax=r;}
edx=M32(edi,72);
{u32 t=(ebp-0x14u),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=eax-M32(edi,80);
edx=M32(edi,60);
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x10u,0)=eax;
{u32 a=M32(ebp-0x14u,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc7f9e;}
Ldc7f7c:;
{u32 a=ecx,b=M32(edi,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc7f9e;}
Ldc7f81:;
ecx=M32(edi,68);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc7f9e;}
Ldc7f88:;
ecx=ecx*M32(ebp-0x4u,0);
eax=M32(edi,48);
ecx=ecx+M32(ebp-0x10u,0);
ecx=ecx*M32(edi,60);
ecx=ecx+M32(ebp-0x14u,0);
eax=M32(eax+ecx*4,0);
goto Ldc7fa0;
Ldc7f9e:;
eax=0;
Ldc7fa0:;
ecx=(eax+0x2461cu);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=(edi+188);
edx=0x10u;
if(((i32)fr==0)){ecx=eax;}
eax=(edi+19298);
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x4u,0)=eax;
Ldc7fc2:;
edi=eax;
ecx=0x20u;

Ldc7fd0:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
edi=(edi+34);
{u32 a=esi;u32 r=a+1;esi=r;}
M8(edi-0x22u,0)=(u8)eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc7fd0;}
Ldc7fde:;
eax=M32(ebp-0x4u,0);
eax=eax+0x484u;
M32(ebp-0x4u,0)=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc7fc2;}
Ldc7fee:;
eax=M32(ebp-0x28u,0);
edx=M32(ebp-0x8u,0);
eax=eax+0x93a3u;
ecx=M32(ebp-0xcu,0);
M32(ebp-0x4u,0)=eax;
M32(ebp-0x10u,0)=0x20u;
Ldc8006:;
esi=eax;
edi=0x20u;

Ldc8010:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
esi=(esi+1);
{u32 a=edx;u32 r=a+1;edx=r;}
M8(esi-0x1u,0)=(u8)eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc8010;}
Ldc801e:;
eax=M32(ebp-0x4u,0);
eax=eax+0x22u;
{u32 t=(ebp-0x10u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=eax;
if((fa!=fb)){goto Ldc8006;}
Ldc802d:;
eax=M32(ebp-0x28u,0);
esi=(edi+16);
eax=eax+0x4b41u;
M32(ebp-0x4u,0)=eax;

Ldc8040:;
edx=eax;
edi=0x20u;
Ldc8047:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
edx=(edx+1);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M8(edx-0x1u,0)=(u8)eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc8047;}
Ldc8055:;
eax=M32(ebp-0x4u,0);
eax=eax+0x484u;
M32(ebp-0x4u,0)=eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldc8040;}
Ldc8065:;
esi=M32(ebp-0x28u,0);
edi=(ebp-0x4c0u);
eax=0;
ecx=0x80u;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
ecx=M32(ebx,12);
edx=0;
edi=M16(ecx,0);

Ldc8080:;
eax=edx;
eax=eax*edi;
M16(ebp+edx*2-0x2c0u,0)=(u16)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=0x100u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldc8080;}
Ldc8096:;
eax=M32(ebx,8);
esi=esi+0x8efdu;
edi=M32(ebx,16);
M32(ebp-0x18u,0)=esi;
M32(ebp-0xcu,0)=0x10u;
edx=(eax+31764);
eax=eax+0x2381du;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x24u,0)=eax;

Ldc80c0:;
edx=eax;
M32(ebp-0x20u,0)=0x20u;
eax=esi;
M32(ebp-0x14u,0)=edx;
esi=M32(ebp-0x10u,0);
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x1cu,0)=esi;

Ldc80e0:;
ecx=M32(ebp-0x28u,0);
{u8 a=M8(ecx,148),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebx,12);
if((fa==fb)){goto Ldc853b;}
Ldc80f3:;
eax=(u32)(i32)(i16)M16(ecx,4);
x5=(V){0,0,0,0};
x6=MV(0x3997a30u,0);
x7=MV(0x39979e0u,0);
M32(ebp-0x30u,0)=esi;
x0=v_d(eax);
eax=(u32)(i32)(i16)M16(ecx,8);
x0=S_punpcklwd(x0,x0);
x0=S_pshufd(x0,x0,0);
MV(ebp-0xc0u,0)=x0;
x0=v_d(eax);
eax=(u32)(i32)(i16)M16(edi,0);
x0=S_punpcklwd(x0,x0);
x0=S_pshufd(x0,x0,0);
MV(ebp-0xb0u,0)=x0;
x0=v_d(eax);
eax=(u32)(i32)(i16)M16(edi,4);
x0=S_punpcklwd(x0,x0);
x0=S_pshufd(x0,x0,0);
MV(ebp-0x80u,0)=x0;
x0=v_d(eax);
eax=(u32)(i32)(i16)M16(edi,8);
edi=(edx+2);
x0=S_punpcklwd(x0,x0);
x0=S_pshufd(x0,x0,0);
MV(ebp-0x90u,0)=x0;
x0=v_d(eax);
eax=M32(ebp-0x2cu,0);
x0=S_punpcklwd(x0,x0);
eax=eax+0x22u;
x0=S_pshufd(x0,x0,0);
edx=eax;
MV(ebp-0xa0u,0)=x0;
M32(ebp-0x8u,0)=eax;
M32(ebp-0x4u,0)=0x2u;
Ldc8190:;
x3=MV(esi-0x4000u,0);
eax=M8(edx-0x1u,0);
x1=MV(esi,0);
x2=MV(esi,16384);
ecx=M16(ebp+eax*2-0x2c0u,0);
x4=x3;
x0=x1;
x0=S_punpcklbw(x0,x5);
x0=S_pmullw(x0,MV(ebp-0x90u,0));
x4=S_punpcklbw(x4,x5);
x4=S_pmullw(x4,MV(ebp-0x80u,0));
x3=S_punpckhbw(x3,x5);
x3=S_pmullw(x3,MV(ebp-0x80u,0));
x1=S_punpckhbw(x1,x5);
x1=S_pmullw(x1,MV(ebp-0x90u,0));
x4=S_paddusw(x4,x7);
x4=S_paddusw(x4,x0);
x0=x2;
x0=S_punpcklbw(x0,x5);
x3=S_paddusw(x3,x7);
x0=S_pmullw(x0,MV(ebp-0xa0u,0));
x2=S_punpckhbw(x2,x5);
x3=S_paddusw(x3,x1);
x2=S_pmullw(x2,MV(ebp-0xa0u,0));
x1=MV(edx,1156);
x4=S_paddusw(x4,x0);
x4=S_psrlw(x4,0x8ull);
x0=x1;
x3=S_paddusw(x3,x2);
x0=S_punpcklbw(x0,x5);
x0=S_pmullw(x0,MV(ebp-0xc0u,0));
x3=S_psrlw(x3,0x8ull);
x1=S_punpckhbw(x1,x5);
x4=S_packuswb(x4,x3);
x3=MV(edx-0x22u,0);
x1=S_pmullw(x1,MV(ebp-0xc0u,0));
x2=x3;
x3=S_punpckhbw(x3,x5);
x2=S_punpcklbw(x2,x5);
x2=S_pmullw(x2,MV(ebp-0xb0u,0));
x3=S_pmullw(x3,MV(ebp-0xb0u,0));
x2=S_paddw(x2,x0);
x0=x4;
x2=S_paddw(x2,x6);
x0=S_psrldq(x0,1);
eax=x2[0];
x3=S_paddw(x3,x1);
MV(ebp-0x54u,0)=x2;
ecx=ecx+eax;
x3=S_paddw(x3,x6);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(ebp-0x40u,0)=(u8)ecx;
M8(edi-0x2u,0)=(u8)ecx;
ecx=(u8)ecx;
eax=x4[0];
MV(ebp-0x68u,0)=x3;
eax=(u8)eax;
ecx=ecx-eax;
eax=M16(ebp+ecx*2-0x2c0u,0);
eax=eax+M32(ebp-0x52u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(u8)eax;
M8(ebp-0x3fu,0)=(u8)eax;
M8(edi,0)=(u8)eax;
eax=x0[0];
x0=x2;
x0=S_psrldq(x0,4);
eax=(u8)eax;
ecx=ecx-eax;
eax=x0[0];
x0=x4;
x0=S_psrldq(x0,2);
ecx=M16(ebp+ecx*2-0x2c0u,0);
ecx=ecx+eax;
eax=x0[0];
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(ebp-0x3eu,0)=(u8)ecx;
M8(edi,2)=(u8)ecx;
ecx=(u8)ecx;
eax=(u8)eax;
ecx=ecx-eax;
eax=M16(ebp+ecx*2-0x2c0u,0);
x0=x4;
eax=eax+M32(ebp-0x4eu,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(u8)eax;
M8(ebp-0x3du,0)=(u8)eax;
M8(edi,4)=(u8)eax;
x0=S_psrldq(x0,3);
eax=x0[0];
x0=x2;
x0=S_psrldq(x0,8);
x2=S_psrldq(x2,12);
eax=(u8)eax;
ecx=ecx-eax;
eax=x0[0];
x0=x4;
x0=S_psrldq(x0,4);
ecx=M16(ebp+ecx*2-0x2c0u,0);
ecx=ecx+eax;
eax=x0[0];
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
x0=x4;
M8(ebp-0x3cu,0)=(u8)ecx;
eax=(u8)eax;
M8(edi,6)=(u8)ecx;
ecx=(u8)ecx;
ecx=ecx-eax;
x0=S_psrldq(x0,5);
eax=M16(ebp+ecx*2-0x2c0u,0);
eax=eax+M32(ebp-0x4au,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(u8)eax;
M8(ebp-0x3bu,0)=(u8)eax;
M8(edi,8)=(u8)eax;
eax=x0[0];
x0=x4;
x0=S_psrldq(x0,6);
eax=(u8)eax;
ecx=ecx-eax;
eax=x2[0];
ecx=M16(ebp+ecx*2-0x2c0u,0);
ecx=ecx+eax;
eax=x0[0];
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
x0=x4;
M8(ebp-0x3au,0)=(u8)ecx;
eax=(u8)eax;
M8(edi,10)=(u8)ecx;
ecx=(u8)ecx;
ecx=ecx-eax;
x0=S_psrldq(x0,7);
eax=M16(ebp+ecx*2-0x2c0u,0);
eax=eax+M32(ebp-0x46u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(u8)eax;
M8(ebp-0x39u,0)=(u8)eax;
M8(edi,12)=(u8)eax;
eax=x0[0];
x0=x4;
x0=S_psrldq(x0,8);
eax=(u8)eax;
ecx=ecx-eax;
eax=x3[0];
ecx=M16(ebp+ecx*2-0x2c0u,0);
ecx=ecx+eax;
eax=x0[0];
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
x0=x4;
M8(ebp-0x38u,0)=(u8)ecx;
eax=(u8)eax;
M8(edi,14)=(u8)ecx;
ecx=(u8)ecx;
ecx=ecx-eax;
x0=S_psrldq(x0,9);
eax=M16(ebp+ecx*2-0x2c0u,0);
eax=eax+M32(ebp-0x66u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x37u,0)=(u8)eax;
M8(edi,16)=(u8)eax;
ecx=(u8)eax;
eax=x0[0];
eax=(u8)eax;
edi=(edi+32);
ecx=ecx-eax;
edx=(edx+16);
x0=x3;
esi=(esi+16);
x0=S_psrldq(x0,4);
eax=x0[0];
x0=x4;
ecx=M16(ebp+ecx*2-0x2c0u,0);
x0=S_psrldq(x0,10);
ecx=ecx+eax;
eax=x0[0];
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
x0=x4;
M8(edi-0xeu,0)=(u8)ecx;
eax=(u8)eax;
M8(ebp-0x36u,0)=(u8)ecx;
ecx=(u8)ecx;
ecx=ecx-eax;
x0=S_psrldq(x0,11);
eax=M16(ebp+ecx*2-0x2c0u,0);
eax=eax+M32(ebp-0x62u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi-0xcu,0)=(u8)eax;
M8(ebp-0x35u,0)=(u8)eax;
ecx=(u8)eax;
eax=x0[0];
x0=x3;
x0=S_psrldq(x0,8);
x3=S_psrldq(x3,12);
eax=(u8)eax;
ecx=ecx-eax;
eax=x0[0];
x0=x4;
x0=S_psrldq(x0,12);
ecx=M16(ebp+ecx*2-0x2c0u,0);
ecx=ecx+eax;
eax=x0[0];
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
x0=x4;
M8(edi-0xau,0)=(u8)ecx;
eax=(u8)eax;
M8(ebp-0x34u,0)=(u8)ecx;
ecx=(u8)ecx;
ecx=ecx-eax;
x0=S_psrldq(x0,13);
eax=M16(ebp+ecx*2-0x2c0u,0);
eax=eax+M32(ebp-0x5eu,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi-0x8u,0)=(u8)eax;
M8(ebp-0x33u,0)=(u8)eax;
ecx=(u8)eax;
eax=x0[0];
x0=x4;
x0=S_psrldq(x0,14);
eax=(u8)eax;
ecx=ecx-eax;
eax=x3[0];
ecx=M16(ebp+ecx*2-0x2c0u,0);
ecx=ecx+eax;
eax=x0[0];
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(edi-0x6u,0)=(u8)ecx;
M8(ebp-0x32u,0)=(u8)ecx;
eax=(u8)eax;
ecx=(u8)ecx;
ecx=ecx-eax;
eax=M16(ebp+ecx*2-0x2c0u,0);
eax=eax+M32(ebp-0x5au,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M8(edi-0x4u,0)=(u8)eax;
M8(ebp-0x31u,0)=(u8)eax;
x0=MV(ebp-0x40u,0);
x0=S_psubusb(x0,x4);
MV(edx-0x10u,0)=x0;
if((fa!=fb)){goto Ldc8190;}
Ldc8533:;
edi=M32(ebx,16);
goto Ldc85d7;
Ldc853b:;
M32(ebp-0x8u,0)=edx;
M32(ebp-0x4u,0)=0x20u;

Ldc8550:;
edx=M8(eax,1190);
eax=(eax+1);
edx=edx*M32(ecx,4);
esi=(esi+1);
edi=M32(ebx,12);
ecx=M8(eax,32);
ecx=ecx*M32(edi,0);
edx=edx+ecx;
ecx=M8(eax-0x1u,0);
ecx=ecx*M32(edi,8);
edx=edx+0xffu;
edi=M32(ebx,16);
ecx=ecx+edx;
edx=M8(esi,16383);
edx=edx*M32(edi,8);
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x30u,0)=ecx;
ecx=M8(esi-0x4001u,0);
ecx=ecx*M32(edi,0);
edx=edx+ecx;
ecx=M8(esi-0x1u,0);
ecx=ecx*M32(edi,4);
edx=edx+0x7fu;
edi=M32(ebp-0x8u,0);
{u32 t=(ebp-0x8u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+edx;
edx=M32(ebp-0x30u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M8(edi,0)=(u8)edx;
edx=edx-ecx;
edi=M32(ebx,16);
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u8 a=(u8)ecx;u8 r=~a;ecx=(ecx&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&(u8)edx);
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M8(eax,33)=(u8)ecx;
ecx=M32(ebx,12);
if((fa!=fb)){goto Ldc8550;}
Ldc85d7:;
esi=M32(ebp-0x1cu,0);
edx=M32(ebp-0x14u,0);
esi=esi+0x20u;
eax=M32(ebp-0x2cu,0);
edx=edx+0x40u;
eax=eax+0x22u;
M32(ebp-0x1cu,0)=esi;
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x14u,0)=edx;
if((fa!=fb)){goto Ldc80e0;}
Ldc85fc:;
eax=M32(ebp-0x24u,0);
esi=M32(ebp-0x18u,0);
eax=eax-0x800u;
{u32 t=(ebp-0x10u),b=0x400u;M32(t,0)=(u32)(M32(t,0)-b);}
esi=esi-0x484u;
{u32 t=(ebp-0xcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x24u,0)=eax;
M32(ebp-0x18u,0)=esi;
if((fa!=fb)){goto Ldc80c0;}
Ldc8624:;
ecx=M32(ebx,8);
eax=0;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x20u,0)=0x10u;
eax=(ecx+0x2421cu);
M32(ebp-0x30u,0)=eax;
edi=(ecx+0x2401cu);
eax=0;
M32(ebp-0x8u,0)=eax;
eax=(ecx+0x2461cu);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x28u,0);
eax=eax+0x4b82u;
M32(ebp-0x24u,0)=eax;
Ldc8662:;
M32(ebp-0xcu,0)=eax;
M32(ebp-0x18u,0)=0x20u;

Ldc8670:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
esi=M8(edi,0);
eax=(u8)edx;
esi=esi-eax;
M8(edi,0)=(u8)edx;
ecx=esi;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=ecx;
eax=eax^esi;
eax=eax-ecx;
{u32 t=(ebp-0x10u),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M32(ebp-0xcu,0);
eax=eax+0x22u;
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0xcu,0)=eax;
if((fa!=fb)){goto Ldc8670;}
Ldc869a:;
eax=M32(ebp-0x24u,0);
eax=eax+0x484u;
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x24u,0)=eax;
if((fa!=fb)){goto Ldc8662;}
Ldc86ab:;
eax=M32(ebp-0x28u,0);
edi=M32(ebp-0x30u,0);
eax=eax+0x4b63u;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x20u,0)=0x20u;
Ldc86c0:;
M32(ebp-0xcu,0)=eax;
M32(ebp-0x18u,0)=0x20u;

Ldc86d0:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
esi=M8(edi,0);
eax=(u8)edx;
esi=esi-eax;
M8(edi,0)=(u8)edx;
ecx=esi;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=ecx;
eax=eax^esi;
eax=eax-ecx;
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0xcu,0)=eax;
if((fa!=fb)){goto Ldc86d0;}
Ldc86f8:;
eax=M32(ebp-0x24u,0);
eax=eax+0x22u;
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x24u,0)=eax;
if((fa!=fb)){goto Ldc86c0;}
Ldc8707:;
eax=M32(ebp-0x28u,0);
edi=M32(ebp-0x1cu,0);
eax=eax+0x4f81u;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x20u,0)=0x10u;

Ldc8720:;
M32(ebp-0xcu,0)=eax;
M32(ebp-0x18u,0)=0x20u;

Ldc8730:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
esi=M8(edi,0);
eax=(u8)edx;
esi=esi-eax;
M8(edi,0)=(u8)edx;
edx=M32(ebp-0x4u,0);
ecx=esi;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
eax=ecx;
eax=eax^esi;
eax=eax-ecx;
edx=edx|eax;
eax=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=edx;
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0xcu,0)=eax;
if((fa!=fb)){goto Ldc8730;}
Ldc875d:;
eax=M32(ebp-0x24u,0);
eax=eax+0x484u;
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x24u,0)=eax;
if((fa!=fb)){goto Ldc8720;}
Ldc876e:;
{u32 a=M32(ebp-0x10u,0),b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ldc87bd;}
Ldc8774:;
ecx=M32(ebx,8);
eax=M32(ecx,8);
edi=M32(ecx,12);
{u32 a=eax;u32 r=a+1;eax=r;}
esi=M32(ecx,16);
ecx=M32(ebp-0x28u,0);
eax=eax-M32(ecx,72);
esi=esi-M32(ecx,80);
edi=edi-M32(ecx,76);
M32(ebp-0xcu,0)=esi;
{u32 a=eax,b=M32(ecx,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc87c0;}
Ldc8795:;
{u32 a=edi,b=M32(ecx,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc87c0;}
Ldc879a:;
esi=M32(ecx,68);
{u32 a=M32(ebp-0xcu,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc87c0;}
Ldc87a2:;
esi=esi*edi;
esi=esi+M32(ebp-0xcu,0);
esi=esi*M32(ecx,60);
esi=esi+eax;
eax=M32(ecx,48);
eax=M32(eax+esi*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc87c0;}
Ldc87b8:;
{u32 t=(eax),b=0x10u;M32(t,0)=(u32)(M32(t,0)|b);}
goto Ldc87c0;
Ldc87bd:;
ecx=M32(ebp-0x28u,0);
Ldc87c0:;
{u32 a=M32(ebp-0x8u,0),b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ldc8809;}
Ldc87c6:;
edi=M32(ebx,8);
eax=M32(edi,12);
esi=M32(edi,8);
{u32 a=eax;u32 r=a-1;eax=r;}
edi=M32(edi,16);
esi=esi-M32(ecx,72);
eax=eax-M32(ecx,76);
edi=edi-M32(ecx,80);
M32(ebp-0x30u,0)=esi;
{u32 a=esi,b=M32(ecx,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc8809;}
Ldc87e4:;
{u32 a=eax,b=M32(ecx,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc8809;}
Ldc87e9:;
esi=M32(ecx,68);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc8809;}
Ldc87f0:;
esi=esi*eax;
eax=M32(ecx,48);
esi=esi+edi;
esi=esi*M32(ecx,60);
esi=esi+M32(ebp-0x30u,0);
eax=M32(eax+esi*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc8809;}
Ldc8806:;
{u32 t=(eax),b=0x10u;M32(t,0)=(u32)(M32(t,0)|b);}
Ldc8809:;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ldc884d;}
Ldc880e:;
eax=M32(ebx,8);
edi=M32(eax,8);
esi=M32(eax,12);
eax=M32(eax,16);
edi=edi-M32(ecx,72);
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi-M32(ecx,76);
eax=eax-M32(ecx,80);
{u32 a=edi,b=M32(ecx,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc884d;}
Ldc8829:;
{u32 a=esi,b=M32(ecx,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc884d;}
Ldc882e:;
edx=M32(ecx,68);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldc884d;}
Ldc8835:;
edx=edx*esi;
edx=edx+eax;
eax=M32(ecx,48);
edx=edx*M32(ecx,60);
edx=edx+edi;
eax=M32(eax+edx*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldc884d;}
Ldc884a:;
{u32 t=(eax),b=0x10u;M32(t,0)=(u32)(M32(t,0)|b);}
Ldc884d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}

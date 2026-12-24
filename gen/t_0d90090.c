#include "web.h"
u32 f_79f380(u32,u32);
u32 f_828460(u32,u32);
u32 f_852300(u32,u32);
u32 f_907870(u32,u32);
u32 f_9a7bc0(u32,u32);
u32 f_9b57c0(u32,u32);
u32 f_a25980(u32,u32);
u32 f_a54f60(u32,u32);
u32 f_cab0c0(u32,u32);
u32 f_cd1e80(u32,u32);
u32 f_d8def0(u32,u32);
u32 f_d8e020(u32,u32);
u32 f_d8ea70(u32,u32);
u32 f_d8ed50(u32,u32);
u32 f_d8f410(u32,u32);
u32 f_d8f6f0(u32,u32);
u32 f_d8fb40(u32,u32);
u32 f_d98220(u32,u32);
u32 f_d9eb90(u32,u32);
u32 f_d9ec90(u32,u32);
u32 f_de97e0(u32,u32);
u32 f_129d4a0(u32,u32);
u32 f_1443080(u32,u32);
u32 f_1443900(u32,u32);
u32 f_1a259e0(u32,u32);
u32 f_1cec7d0(u32,u32);
u32 f_1cecac0(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26b37c9(u32,u32);
u32 f_d90090(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ld90090:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,0);
ebx=edx;
ecx=M32(ecx,4);
eax=0x2aaaaaabu;
ecx=ecx-edi;
esi=0;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ebx=eax;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld900dc;}
Ld900b7:;
eax=M32(edi,0);
edi=(edi+12);
ecx=M32(edi-0x8u,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=esi;}
esi=M32(edi-0x4u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=ecx;}
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld900b7;}
Ld900d6:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
Ld900dc:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_d900f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ld900f0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x198u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,12);
M32(ebp-0x28u,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9014d;}
Ld90118:;
esi=M32(edi,12);
CP(0xd90120)g_esp=esp;eax=f_907870(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld9014d;}
Ld9013b:;
{u32 a=M32(edi,184),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x54u,0)=edi;
if((fa!=fb)){goto Ld90152;}
Ld90147:;
M8(ebp-0x1u,0)=0x1u;
goto Ld90156;
Ld9014d:;
eax=0;
M32(ebp-0x54u,0)=eax;
Ld90152:;
M8(ebp-0x1u,0)=0x0u;
Ld90156:;
esi=M32(ebx,28);
ecx=(ebp-0x10u);
edx=M32(ebx,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
CP(0xd90169)g_esp=esp;eax=f_d8ea70(ecx,edx);esp+=4;
esp=esp+0xcu;
{u8 a=M8(esi,0),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld9018d;}
Ld90171:;
eax=M8(ebp-0xeu,0);
M8(ebp-0xcu,0)=(u8)eax;
eax=M32(ebp-0x10u,0);
M8(ebp-0xbu,0)=(u8)(eax>>8);
M8(ebp-0xau,0)=(u8)eax;
eax=M8(ebp-0xdu,0);
M8(ebp-0x9u,0)=(u8)eax;
edi=M32(ebp-0xcu,0);
goto Ld90190;
Ld9018d:;
edi=M32(ebp-0x10u,0);
Ld90190:;
eax=M32(ebp-0x28u,0);
ecx=(ebp-0x8u);
edx=M32(ebx,16);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x14u,0)=edi;
{u32 t=M32(eax,76);esp-=4;M32(esp,0)=t;}
CP(0xd901a5)g_esp=esp;eax=f_d8ed50(ecx,edx);esp+=4;edx=RG(edx);
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
edx=M32(ebx,16);
ecx=(ebp-0x34u);
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
CP(0xd901b6)g_esp=esp;eax=f_d8f410(ecx,edx);esp+=4;
eax=M32(ebx,12);
ecx=(esi+4);
esp=esp+0x10u;
M32(ebp-0xa4u,0)=ecx;
x3=(V){0,0,0,0};
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld901e1;}
Ld901cc:;
x0=v_q(M64(eax,124));
eax=M32(eax,132);
M64(ebp-0x7cu,0)=v_lo64(x0);
M32(ebp-0x74u,0)=eax;
goto Ld901f6;
Ld901e1:;
M32(ebp-0x7cu,0)=0x0u;
M32(ebp-0x78u,0)=0x0u;
M32(ebp-0x74u,0)=0x0u;
Ld901f6:;
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp-0x7cu);
x0=v_q(M64(eax,0));
eax=M32(eax,8);
M64(ebp-0xa0u,0)=v_lo64(x0);
M32(ebp-0x98u,0)=eax;
if((fa==fb)){goto Ld902f0;}
Ld90218:;
eax=M32(ebx,16);
eax=M32(eax,196);
x0=v_q(M64(eax,488));
eax=M32(eax,496);
M64(ebp-0x8cu,0)=v_lo64(x0);
x2=v_d(M32(ebp-0x8cu,0));
x1=v_d(M32(ebp-0x88u,0));
M32(ebp-0x84u,0)=eax;
eax=M32(ebp-0x54u,0);
x0=v_d(M32(ebp-0x84u,0));
x0=S_mulss(x0,v_d(M32(eax,108)));
x2=S_mulss(x2,v_d(M32(eax,100)));
x1=S_mulss(x1,v_d(M32(eax,104)));
x0=S_mulss(x0,x0);
x2=S_mulss(x2,x2);
M32(ebp-0x68u,0)=x1[0];
x0=S_addss(x0,x2);
g_x0=x0;CP(0xd9027d)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(ebp-0x68u,0));
x1=S_divss(x1,x0);
x0=v_d(M32(0x39905bcu,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto Ld902ed;}
Ld90293:;
x1=v_d(M32(0x398ffa0u,0));
eax=(ebp-0xa0u);
x0=v_d(M32(ebp-0x34u,0));
ecx=M32(ebp-0x28u,0);
x0=S_mulss(x0,x1);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x7cu,0)=x0[0];
x0=v_d(M32(ebp-0x30u,0));
x0=S_mulss(x0,x1);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
M32(ebp-0x78u,0)=x0[0];
x0=v_d(M32(ebp-0x2cu,0));
x0=S_mulss(x0,x1);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x7cu);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x74u,0)=x0[0];
g_x4=x4;CP(0xd902e2)g_esp=esp;eax=f_d9ec90(ecx,0);esp+=32;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=28;SG(edx);return eax;
Ld902ed:;
x3=(V){0,0,0,0};
Ld902f0:;
esi=M32(ebx,8);
ecx=esi;
CP(0xd902fa)g_esp=esp;eax=f_1a259e0(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(esi,104);
M32(ebp-0x38u,0)=eax;
eax=M32(esi,100);
ecx=ecx-eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ld90334;}
Ld9030d:;
eax=M32(eax,4);
M32(ebp-0x40u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld90334;}
Ld90317:;
ecx=M32(esi,28);
eax=0x2aaaaaabu;
ecx=ecx-M32(esi,24);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(ebp-0x40u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ld9034f;}
Ld90334:;
ecx=M32(esi,28);
eax=0x2aaaaaabu;
ecx=ecx-M32(esi,24);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x40u,0)=eax;
edx=eax;
Ld9034f:;
eax=M32(ebx,16);
eax=(eax&0xffffff00u)|(u8)(M8(eax,268));
M8(ebp-0x2u,0)=(u8)eax;
eax=M32(ebp-0x28u,0);
ecx=M32(eax,60);
esi=M32(eax,52);
M32(ebp-0x68u,0)=ecx;
ecx=M32(eax,56);
eax=M32(eax,64);
M32(ebp-0x58u,0)=eax;
eax=M32(ebp-0x38u,0);
eax=eax+esi;
M32(ebp-0x54u,0)=esi;
esi=M32(ebp-0x28u,0);
M32(ebp-0x5cu,0)=ecx;
ecx=M32(ebp-0x38u,0);
M32(esi,52)=eax;
eax=(edx+edx*2);
M32(ebp-0x20u,0)=eax;
eax=eax+M32(ebp-0x68u,0);
{u8 a=M8(ebp-0x2u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,60)=eax;
esi=M32(ebx,8);
if((fa==fb)){goto Ld903b0;}
Ld90399:;
edx=M32(ebp-0x28u,0);
eax=M32(ebp-0x5cu,0);
eax=eax+ecx;
M32(edx,56)=eax;
eax=M32(ebp-0x20u,0);
eax=eax+M32(ebp-0x58u,0);
M32(edx,64)=eax;
edx=M32(ebp-0x40u,0);
Ld903b0:;
eax=M32(ebp-0x28u,0);
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x4cu,0)=ecx;
ecx=M32(ebp-0x38u,0);
if(((i32)fr==0)){goto Ld91007;}
Ld903c3:;
{u8 a=M8(ebp-0x2u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld903d4;}
Ld903c9:;
esi=M32(eax,4);
M32(ebp-0x10u,0)=esi;
esi=M32(ebx,8);
goto Ld903db;
Ld903d4:;
M32(ebp-0x10u,0)=0x0u;
Ld903db:;
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld90713;}
Ld903e5:;
x0=v_d(M32(ebp-0x30u,0));
M32(ebp-0x3cu,0)=x0[0];
x1=x0;
x0=v_d(M32(ebp-0x34u,0));
M32(ebp-0x44u,0)=x0[0];
x1=S_subss(x1,x0);
x1=S_mulss(x1,v_d(M32(0x398fc5cu,0)));
M32(ebp-0x94u,0)=x1[0];
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld90f48;}
Ld90418:;
eax=M32(ebp-0x5cu,0);
edx=0;
ecx=M32(ebp-0x10u,0);
x2=v_d(M32(0x3990bfcu,0));
x7=v_d(M32(ebp-0x2cu,0));
esi=M32(ebp-0x8u,0);
eax=(eax+eax*2);
eax=(eax+2);
M32(ebp-0x64u,0)=x2[0];
x2=v_d(M32(0x3990c00u,0));
eax=(ecx+eax*8);
ecx=M32(ebp-0x4cu,0);
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0x54u,0);
M32(ebp-0x50u,0)=edx;
M32(ebp-0x24u,0)=x7[0];
M32(ebp-0x60u,0)=x2[0];
eax=(eax+eax*8);
eax=(eax+1);
eax=(ecx+eax*4);
M32(ebp-0xcu,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
M8(ebp-0x1u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x6u,0));
M32(ebp-0x14u,0)=esi;
M8(ebp-0x2u,0)=(u8)eax;
Ld90477:;
eax=M32(ebx,8);
eax=M32(eax,0);
eax=eax+edx;
M32(ebp-0x20u,0)=eax;
x6=v_d(M32(eax,4));
{double a=v_f(x6),b=v_f(x3);da=a;db=b;}
x6=S_mulss(x6,x0);
if((!(da>db))){goto Ld90495;}
Ld9048f:;
x6=S_addss(x6,x1);
goto Ld90499;
Ld90495:;
x6=S_subss(x6,x1);
Ld90499:;
esi=M32(ebp-0xa4u,0);
edx=(ebp-0xd8u);
x5=x0;
ecx=(ebp-0xe8u);
x5=S_mulss(x5,v_d(M32(eax,0)));
x4=MV(esi,0);
x5=S_addss(x5,v_d(M32(ebp-0xa0u,0)));
x2=MV(esi,16);
x3=MV(esi,32);
x5=S_shufps(x5,x5,0);
x0=x4;
x0=S_shufps(x0,x2,172);
x1=x4;
x5=S_mulps(x5,x0);
x0=v_d(M32(ebp-0x9cu,0));
x0=S_addss(x0,x6);
x1=S_shufps(x1,x2,197);
x1=S_shufps(x1,x1,248);
{u32 t=M32(ebx,28);esp-=4;M32(esp,0)=t;}
x0=S_shufps(x0,x0,0);
x1=S_mulps(x1,x0);
x0=x7;
x0=S_mulss(x0,v_d(M32(eax,8)));
x5=S_addps(x5,x1);
x1=x4;
x0=S_addss(x0,v_d(M32(ebp-0x98u,0)));
x1=S_shufps(x1,x2,90);
x1=S_shufps(x1,x3,8);
x3=S_shufps(x3,x3,57);
x0=S_shufps(x0,x0,0);
x1=S_mulps(x1,x0);
x5=S_addps(x5,x1);
x5=S_addps(x5,x3);
x0=x5;
MV(ebp-0x120u,0)=x5;
x0=S_shufps(x0,x5,85);
x1=x5;
MV(ebp-0x80u,0)=x0;
M32(ebp-0x30u,0)=x0[0];
x0=v_d(M32(eax,24));
x1=S_shufps(x1,x5,170);
M32(ebp-0xd8u,0)=x0[0];
x0=v_d(M32(eax,28));
MV(ebp-0x90u,0)=x1;
M32(ebp-0x34u,0)=x5[0];
M32(ebp-0x2cu,0)=x1[0];
M32(ebp-0xd4u,0)=x0[0];
CP(0xd90571)g_esp=esp;eax=f_d8def0(ecx,edx);esp+=4;
x5=MV(esi,0);
edx=M32(ebp-0x20u,0);
ecx=eax;
x3=MV(esi,12);
eax=M32(ebp-0xcu,0);
esp=esp+0x4u;
x1=v_d(M32(esi,28));
x2=x5;
x0=v_d(M32(edx,16));
x2=S_unpcklps(x2,x3);
x4=x2;
x0=S_shufps(x0,x0,0);
x4=S_shufps(x4,x1,78);
x1=v_d(M32(esi,32));
x4=S_mulps(x4,x0);
x0=v_d(M32(edx,12));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
x0=v_d(M32(edx,20));
x5=S_unpckhps(x5,x3);
x5=S_shufps(x5,x1,68);
x0=S_shufps(x0,x0,0);
x4=S_addps(x4,x2);
x2=MV(ebp-0x120u,0);
x5=S_mulps(x5,x0);
M32(eax-0x4u,0)=x2[0];
x2=MV(ebp-0x80u,0);
x4=S_addps(x4,x5);
x1=x4;
x0=x4;
x1=S_shufps(x1,x4,170);
x0=S_shufps(x0,x4,85);
x3=v_d(M32(ebp-0x60u,0));
M32(eax,0)=x2[0];
x2=MV(ebp-0x90u,0);
esi=M32(ebp-0xcu,0);
M8(ebp-0x15u,0)=0x0u;
M32(eax,4)=x2[0];
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x2=v_d(M32(ebp-0x64u,0));
x4=S_mulss(x4,x2);
M32(ebp-0x1cu,0)=0xfe7f7f7fu;
x0=S_mulss(x0,x2);
x4=S_addss(x4,x3);
x1=S_mulss(x1,x2);
x0=S_addss(x0,x3);
x1=S_addss(x1,x3);
eax=S_tt(v_f(x4));
M8(ebp-0x18u,0)=(u8)eax;
eax=S_tt(v_f(x0));
M8(ebp-0x17u,0)=(u8)eax;
eax=S_tt(v_f(x1));
M8(ebp-0x16u,0)=(u8)eax;
eax=M32(ebp-0x18u,0);
M32(esi,8)=eax;
eax=M32(ecx,0);
M32(esi,20)=eax;
eax=M32(ecx,4);
ecx=esi;
esi=M32(ebp-0x14u,0);
M32(ecx,24)=eax;
eax=M32(ebp-0x1cu,0);
M32(ecx,12)=edi;
M32(ecx,16)=esi;
M32(ecx,28)=eax;
if((fa==fb)){goto Ld906d7;}
Ld9066a:;
x0=v_d(M32(edx,24));
ecx=(ebp-0xe0u);
{u32 t=M32(ebx,28);esp-=4;M32(esp,0)=t;}
M32(ebp-0x108u,0)=x0[0];
x0=v_d(M32(edx,28));
edx=(ebp-0x108u);
M32(ebp-0x104u,0)=x0[0];
CP(0xd90698)g_esp=esp;eax=f_d8def0(ecx,edx);esp+=4;
edx=M32(ebp-0x48u,0);
esp=esp+0x4u;
x0=v_q(M64(ebp-0x34u,0));
ecx=M32(ebp-0x2cu,0);
M64(edx-0x10u,0)=v_lo64(x0);
M32(edx-0x8u,0)=ecx;
ecx=M32(eax,0);
M32(edx,0)=ecx;
eax=M32(eax,4);
ecx=M32(ebp-0xcu,0);
M32(edx,4)=eax;
eax=esi;
M8(ebp-0x8u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x2u,0));
M8(ebp-0x6u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
M8(ebp-0x7u,0)=(u8)(eax>>8);
M8(ebp-0x5u,0)=(u8)eax;
eax=M32(ebp-0x8u,0);
M32(edx-0x4u,0)=eax;
goto Ld906da;
Ld906d7:;
edx=M32(ebp-0x48u,0);
Ld906da:;
x0=v_d(M32(ebp-0x44u,0));
edx=edx+0x18u;
x1=v_d(M32(ebp-0x94u,0));
ecx=ecx+0x24u;
x7=v_d(M32(ebp-0x24u,0));
x3=(V){0,0,0,0};
M32(ebp-0x48u,0)=edx;
edx=M32(ebp-0x50u,0);
edx=edx+0x28u;
M32(ebp-0xcu,0)=ecx;
{u32 t=(ebp-0x38u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x50u,0)=edx;
if((fa!=fb)){goto Ld90477;}
Ld9070e:;
goto Ld90c81;
Ld90713:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld90f48;}
Ld9071b:;
eax=M32(ebp-0x5cu,0);
ecx=0;
edx=M32(ebp-0x10u,0);
x2=v_d(M32(ebp-0x2cu,0));
x4=v_d(M32(ebp-0x30u,0));
x1=v_d(M32(ebp-0x34u,0));
eax=(eax+eax*2);
esi=M32(ebp-0x8u,0);
eax=(eax+2);
x5=v_d(M32(0x398f888u,0));
eax=(edx+eax*8);
edx=M32(ebp-0x4cu,0);
x3=v_d(M32(0x398fe6cu,0));
x6=v_d(M32(0x398f7b0u,0));
M32(ebp-0x50u,0)=eax;
eax=M32(ebp-0x54u,0);
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x64u,0)=esi;
M32(ebp-0x24u,0)=x2[0];
eax=(eax+eax*8);
M32(ebp-0x3cu,0)=x4[0];
eax=(eax+1);
M32(ebp-0x44u,0)=x1[0];
eax=(edx+eax*4);
M32(ebp-0x4cu,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
M8(ebp-0x1u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x6u,0));
M8(ebp-0x2u,0)=(u8)eax;
goto Ld9079a;
Ld90790:;
x2=v_d(M32(ebp-0x24u,0));
x4=v_d(M32(ebp-0x3cu,0));
Ld9079a:;
eax=M32(ebx,8);
edx=M32(eax,0);
eax=M8(edx+ecx,32);
edx=edx+ecx;
M32(ebp-0x60u,0)=edx;
x0=v_d(eax);
eax=M8(edx,33);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x5);
M32(ebp-0x48u,0)=x0[0];
x0=v_d(eax);
eax=M8(edx,34);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x5);
M32(ebp-0x14u,0)=x0[0];
x0=v_d(eax);
eax=M8(edx,35);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x5);
M32(ebp-0xcu,0)=x0[0];
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x5);
x0=S_subss(x0,x3);
x3=v_d(M32(edx,12));
M32(ebp-0xd4u,0)=x0[0];
x0=x1;
x1=v_d(M32(edx,16));
x0=S_addss(x0,x6);
x3=S_divss(x3,x0);
M32(ebp-0x94u,0)=x0[0];
x0=x4;
x0=S_addss(x0,x6);
M32(ebp-0xfcu,0)=x3[0];
x1=S_divss(x1,x0);
M32(ebp-0xf0u,0)=x0[0];
x0=x2;
x2=v_d(M32(edx,20));
x0=S_addss(x0,x6);
M32(ebp-0xf8u,0)=x1[0];
x2=S_divss(x2,x0);
M32(ebp-0xf4u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
M32(ebp-0x104u,0)=x2[0];
x0=S_addss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xd9087e)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x4=v_d(M32(0x398fe6cu,0));
x1=x4;
x3=v_d(M32(ebp-0x48u,0));
x1=S_divss(x1,x0);
x2=v_d(M32(ebp-0xcu,0));
x3=S_subss(x3,x4);
MV(ebp-0x150u,0)=x1;
x1=v_d(M32(ebp-0x14u,0));
x2=S_subss(x2,x4);
x1=S_subss(x1,x4);
x3=S_divss(x3,v_d(M32(ebp-0x94u,0)));
x1=S_divss(x1,v_d(M32(ebp-0xf0u,0)));
x2=S_divss(x2,v_d(M32(ebp-0xf4u,0)));
x0=x1;
M32(ebp-0x14u,0)=x1[0];
x0=S_mulss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
M32(ebp-0x48u,0)=x3[0];
M32(ebp-0xcu,0)=x2[0];
x0=S_addss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xd908f8)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x7=v_d(M32(0x398fe6cu,0));
x7=S_divss(x7,x0);
x6=x7;
x6=S_mulss(x6,v_d(M32(ebp-0x48u,0)));
eax=M32(ebp-0xa4u,0);
x1=x7;
x1=S_mulss(x1,v_d(M32(ebp-0x14u,0)));
ecx=M32(ebp-0x60u,0);
x4=v_d(M32(ebp-0x3cu,0));
x5=MV(eax,0);
x4=S_mulss(x4,v_d(M32(ecx,4)));
x2=MV(eax,16);
MV(ebp-0x120u,0)=x1;
x0=x5;
x4=S_addss(x4,v_d(M32(ebp-0x9cu,0)));
x1=v_d(M32(ebp-0x44u,0));
x1=S_mulss(x1,v_d(M32(ecx,0)));
x0=S_shufps(x0,x2,197);
x0=S_shufps(x0,x0,248);
x1=S_addss(x1,v_d(M32(ebp-0xa0u,0)));
x3=MV(eax,32);
x4=S_shufps(x4,x4,0);
x4=S_mulps(x4,x0);
x0=x5;
x0=S_shufps(x0,x2,172);
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x0);
x0=v_d(M32(ebp-0x24u,0));
x0=S_mulss(x0,v_d(M32(ecx,8)));
x4=S_addps(x4,x1);
x7=S_mulss(x7,v_d(M32(ebp-0xcu,0)));
x0=S_addss(x0,v_d(M32(ebp-0x98u,0)));
x1=x5;
x1=S_shufps(x1,x2,90);
x1=S_shufps(x1,x3,8);
x2=MV(eax,12);
x0=S_shufps(x0,x0,0);
x1=S_mulps(x1,x0);
x3=S_shufps(x3,x3,57);
x4=S_addps(x4,x1);
x4=S_addps(x4,x3);
x1=x4;
MV(ebp-0x190u,0)=x4;
x1=S_shufps(x1,x4,170);
x0=x4;
x0=S_shufps(x0,x4,85);
MV(ebp-0x170u,0)=x1;
M32(ebp-0x74u,0)=x1[0];
x1=v_d(M32(eax,28));
MV(ebp-0x160u,0)=x0;
M32(ebp-0x78u,0)=x0[0];
x0=v_d(M32(eax,32));
M32(ebp-0x7cu,0)=x4[0];
x4=x5;
x4=S_unpcklps(x4,x2);
x5=S_unpckhps(x5,x2);
x3=x4;
x3=S_shufps(x3,x1,78);
x1=x0;
x5=S_shufps(x5,x1,68);
x4=S_shufps(x4,x2,244);
x2=MV(ebp-0x150u,0);
x1=x2;
x0=x2;
x1=S_mulss(x1,v_d(M32(ebp-0xf8u,0)));
x0=S_mulss(x0,v_d(M32(ebp-0xfcu,0)));
x2=S_mulss(x2,v_d(M32(ebp-0x104u,0)));
x1=S_shufps(x1,x1,0);
x0=S_shufps(x0,x0,0);
x1=S_mulps(x1,x3);
x0=S_mulps(x0,x4);
x2=S_shufps(x2,x2,0);
x2=S_mulps(x2,x5);
x1=S_addps(x1,x0);
x1=S_addps(x1,x2);
x0=x1;
MV(ebp-0x150u,0)=x1;
x0=S_shufps(x0,x1,170);
MV(ebp-0x180u,0)=x0;
x0=x1;
x0=S_shufps(x0,x1,85);
x1=MV(ebp-0x120u,0);
x1=S_shufps(x1,x1,0);
MV(ebp-0x110u,0)=x0;
x1=S_mulps(x1,x3);
x6=S_shufps(x6,x6,0);
edx=(ebp-0xe0u);
x6=S_mulps(x6,x4);
{u32 t=M32(ebx,28);esp-=4;M32(esp,0)=t;}
x7=S_shufps(x7,x7,0);
x7=S_mulps(x7,x5);
x1=S_addps(x1,x6);
x1=S_addps(x1,x7);
x0=x1;
MV(ebp-0x120u,0)=x1;
x0=S_shufps(x0,x1,170);
MV(ebp-0xd0u,0)=x0;
x0=x1;
x0=S_shufps(x0,x1,85);
MV(ebp-0x140u,0)=x0;
x0=v_d(M32(ecx,24));
M32(ebp-0xe0u,0)=x0[0];
x0=v_d(M32(ecx,28));
ecx=(ebp-0x88u);
M32(ebp-0xdcu,0)=x0[0];
CP(0xd90ad9)g_esp=esp;eax=f_d8def0(ecx,edx);esp+=4;
edx=M32(ebp-0x4cu,0);
ecx=eax;
x0=MV(ebp-0x190u,0);
esp=esp+0x4u;
x1=MV(ebp-0x120u,0);
M32(edx-0x4u,0)=x0[0];
x0=MV(ebp-0x160u,0);
M32(edx,0)=x0[0];
x0=MV(ebp-0x170u,0);
M32(edx,4)=x0[0];
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x2=v_d(M32(0x3990bfcu,0));
x0=MV(ebp-0x150u,0);
x3=v_d(M32(0x3990c00u,0));
x0=S_mulss(x0,x2);
M8(ebp-0x5u,0)=0x0u;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x3);
x1=S_addss(x1,x3);
eax=S_tt(v_f(x0));
x0=MV(ebp-0x110u,0);
M8(ebp-0x8u,0)=(u8)eax;
x0=S_mulss(x0,x2);
x0=S_addss(x0,x3);
eax=S_tt(v_f(x0));
x0=MV(ebp-0x180u,0);
M8(ebp-0x7u,0)=(u8)eax;
x0=S_mulss(x0,x2);
x0=S_addss(x0,x3);
eax=S_tt(v_f(x0));
x0=MV(ebp-0x140u,0);
M8(ebp-0x6u,0)=(u8)eax;
eax=M32(ebp-0x8u,0);
M32(edx,8)=eax;
eax=M32(ecx,0);
M32(edx,20)=eax;
eax=M32(ecx,4);
M32(edx,24)=eax;
x0=S_mulss(x0,x2);
M32(edx,12)=edi;
eax=S_tt(v_f(x1));
M32(edx,16)=esi;
x0=S_addss(x0,x3);
M8(ebp-0x1cu,0)=(u8)eax;
eax=S_tt(v_f(x0));
x0=MV(ebp-0xd0u,0);
M8(ebp-0x1bu,0)=(u8)eax;
x0=S_mulss(x0,x2);
x0=S_addss(x0,x3);
eax=S_tt(v_f(x0));
x0=v_d(M32(ebp-0xd4u,0));
x0=S_mulss(x0,x2);
M8(ebp-0x1au,0)=(u8)eax;
x0=S_addss(x0,x3);
eax=S_tt(v_f(x0));
M8(ebp-0x19u,0)=(u8)eax;
eax=M32(ebp-0x1cu,0);
M32(edx,28)=eax;
if((fa==fb)){goto Ld90c44;}
Ld90bd6:;
eax=M32(ebp-0x60u,0);
edx=(ebp-0xe8u);
{u32 t=M32(ebx,28);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x30u);
x0=v_d(M32(eax,24));
M32(ebp-0xe8u,0)=x0[0];
x0=v_d(M32(eax,28));
M32(ebp-0xe4u,0)=x0[0];
CP(0xd90c04)g_esp=esp;eax=f_d8def0(ecx,edx);esp+=4;
edx=M32(ebp-0x50u,0);
esp=esp+0x4u;
x0=v_q(M64(ebp-0x7cu,0));
ecx=M32(ebp-0x74u,0);
esi=M32(ebp-0x64u,0);
M64(edx-0x10u,0)=v_lo64(x0);
M32(edx-0x8u,0)=ecx;
ecx=M32(eax,0);
M32(edx,0)=ecx;
eax=M32(eax,4);
M32(edx,4)=eax;
eax=M32(ebp-0x64u,0);
M8(ebp-0x18u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x2u,0));
M8(ebp-0x16u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
M8(ebp-0x17u,0)=(u8)(eax>>8);
M8(ebp-0x15u,0)=(u8)eax;
eax=M32(ebp-0x18u,0);
M32(edx-0x4u,0)=eax;
goto Ld90c47;
Ld90c44:;
edx=M32(ebp-0x50u,0);
Ld90c47:;
ecx=M32(ebp-0x20u,0);
edx=edx+0x18u;
{u32 t=(ebp-0x4cu),b=0x24u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+0x28u;
{u32 t=(ebp-0x38u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x1=v_d(M32(ebp-0x44u,0));
x3=v_d(M32(0x398fe6cu,0));
x5=v_d(M32(0x398f888u,0));
x6=v_d(M32(0x398f7b0u,0));
M32(ebp-0x50u,0)=edx;
M32(ebp-0x20u,0)=ecx;
if((fa!=fb)){goto Ld90790;}
Ld90c81:;
eax=M32(ebx,8);
ecx=(ebp-0x8cu);
x3=v_d(M32(ebp-0x44u,0));
x2=v_d(M32(ebp-0x3cu,0));
x5=x3;
x6=v_d(M32(ebp-0x3cu,0));
x3=S_mulss(x3,v_d(M32(eax,84)));
x5=S_mulss(x5,v_d(M32(eax,72)));
x2=S_mulss(x2,v_d(M32(eax,88)));
x6=S_mulss(x6,v_d(M32(eax,76)));
x3=S_addss(x3,v_d(M32(ebp-0xa0u,0)));
x5=S_addss(x5,v_d(M32(ebp-0xa0u,0)));
x2=S_addss(x2,v_d(M32(ebp-0x9cu,0)));
x6=S_addss(x6,v_d(M32(ebp-0x9cu,0)));
x1=v_d(M32(ebp-0x24u,0));
x1=S_mulss(x1,v_d(M32(eax,92)));
x7=v_d(M32(ebp-0x24u,0));
x7=S_mulss(x7,v_d(M32(eax,80)));
eax=(ebp-0x34u);
x1=S_addss(x1,v_d(M32(ebp-0x98u,0)));
{double a=v_f(x5),b=v_f(x3);da=a;db=b;}
x7=S_addss(x7,v_d(M32(ebp-0x98u,0)));
M32(ebp-0x88u,0)=x2[0];
if((!(da>db))){eax=ecx;}
M32(ebp-0x34u,0)=x5[0];
{double a=v_f(x6),b=v_f(x2);da=a;db=b;}
ecx=(ebp-0x88u);
M32(ebp-0x30u,0)=x6[0];
M32(ebp-0x2cu,0)=x7[0];
M32(ebp-0x8cu,0)=x3[0];
M32(ebp-0x84u,0)=x1[0];
x4=v_d(M32(eax,0));
eax=(ebp-0x30u);
if((!(da>db))){eax=ecx;}
M32(ebp-0x44u,0)=x3[0];
{double a=v_f(x7),b=v_f(x1);da=a;db=b;}
ecx=(ebp-0x84u);
M32(ebp-0x3cu,0)=x2[0];
x3=v_d(M32(eax,0));
eax=(ebp-0x2cu);
if((!(da>db))){eax=ecx;}
M32(ebp-0x24u,0)=x1[0];
ecx=(ebp-0x8cu);
x4=S_unpcklps(x4,x3);
M64(ebp-0x134u,0)=v_lo64(x4);
x0=v_d(M32(eax,0));
eax=(ebp-0x34u);
M32(ebp-0xe4u,0)=x0[0];
x0=v_d(M32(ebp-0x44u,0));
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
x0=v_d(M32(ebp-0x3cu,0));
if((!(da>db))){eax=ecx;}
ecx=(ebp-0x88u);
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
x2=v_d(M32(eax,0));
eax=(ebp-0x30u);
x0=v_d(M32(ebp-0x24u,0));
if((!(da>db))){eax=ecx;}
ecx=(ebp-0x84u);
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
x1=v_d(M32(eax,0));
eax=(ebp-0x2cu);
x2=S_unpcklps(x2,x1);
if((!(da>db))){eax=ecx;}
M64(ebp-0x140u,0)=v_lo64(x2);
ecx=M32(ebp-0xa4u,0);
x0=v_d(M32(eax,0));
M32(ebp-0x74u,0)=x0[0];
eax=M32(ebp-0x74u,0);
M32(ebp-0x138u,0)=eax;
eax=M32(ebp-0xe4u,0);
M32(ebp-0x12cu,0)=eax;
eax=(ebp-0x140u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xd0u);
esp-=4;M32(esp,0)=eax;
CP(0xd90df6)g_esp=esp;eax=f_de97e0(ecx,0);esp+=12;
eax=M32(ebp-0x28u,0);
esi=(eax+24);
edi=(eax+36);
edx=(esi+8);
x2=v_d(M32(ebp-0xccu,0));
ecx=(esi+4);
{double a=v_f(x2),b=MF(ecx,0);da=a;db=b;}
eax=(ebp-0xccu);
x4=v_d(M32(ebp-0xc8u,0));
x3=v_d(M32(ebp-0xd0u,0));
if((da>db)){eax=ecx;}
{double a=v_f(x4),b=MF(edx,0);da=a;db=b;}
x1=v_d(M32(eax,0));
eax=(ebp-0xc8u);
if((da>db)){eax=edx;}
{double a=v_f(x3),b=MF(esi,0);da=a;db=b;}
x0=v_d(M32(eax,0));
eax=(ebp-0xd0u);
if((da>db)){eax=esi;}
eax=M32(eax,0);
M32(esi,0)=eax;
eax=(ebp-0xccu);
M32(ecx,0)=x1[0];
ecx=(edi+4);
M32(edx,0)=x0[0];
edx=(edi+8);
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
x0=v_d(M32(edx,0));
if((da>db)){eax=ecx;}
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
x2=v_d(M32(eax,0));
eax=(ebp-0xc8u);
x0=v_d(M32(edi,0));
if((da>db)){eax=edx;}
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
x1=v_d(M32(eax,0));
eax=(ebp-0xd0u);
if((da>db)){eax=edi;}
eax=M32(eax,0);
M32(edi,0)=eax;
eax=(ebp-0xc0u);
M32(ecx,0)=x2[0];
ecx=(esi+4);
M32(edx,0)=x1[0];
edx=(esi+8);
x2=v_d(M32(ebp-0xc0u,0));
{double a=v_f(x2),b=MF(ecx,0);da=a;db=b;}
x4=v_d(M32(ebp-0xbcu,0));
x3=v_d(M32(ebp-0xc4u,0));
if((da>db)){eax=ecx;}
{double a=v_f(x4),b=MF(edx,0);da=a;db=b;}
x1=v_d(M32(eax,0));
eax=(ebp-0xbcu);
if((da>db)){eax=edx;}
{double a=v_f(x3),b=MF(esi,0);da=a;db=b;}
x0=v_d(M32(eax,0));
eax=(ebp-0xc4u);
if((da>db)){eax=esi;}
eax=M32(eax,0);
M32(esi,0)=eax;
eax=(ebp-0xc0u);
M32(ecx,0)=x1[0];
ecx=(edi+4);
M32(edx,0)=x0[0];
edx=(edi+8);
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
esi=M32(ebx,8);
x0=v_d(M32(edx,0));
if((da>db)){eax=ecx;}
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
x2=v_d(M32(eax,0));
eax=(ebp-0xbcu);
x0=v_d(M32(edi,0));
if((da>db)){eax=edx;}
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
x1=v_d(M32(eax,0));
eax=(ebp-0xc4u);
if((da>db)){eax=edi;}
eax=M32(eax,0);
M32(edi,0)=eax;
M32(ecx,0)=x2[0];
M32(edx,0)=x1[0];
edx=M32(ebp-0x40u,0);
eax=M32(ebp-0x28u,0);
Ld90f48:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(eax,16);
if((fa==fb)){goto Ld90f56;}
Ld90f51:;
eax=M32(eax,20);
goto Ld90f58;
Ld90f56:;
eax=0;
Ld90f58:;
M32(ebp-0x20u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld91007;}
Ld90f63:;
edi=M32(ebp-0x58u,0);
edx=0;
edi=edi+0x2u;
edi=(eax+edi*2);
eax=M32(ebp-0x68u,0);
eax=eax+0x2u;
M32(ebp-0x58u,0)=edi;
eax=(ecx+eax*2);
M32(ebp-0x8u,0)=eax;

Ld90f80:;
eax=M32(ebp-0x54u,0);
edi=M32(ebp-0x8u,0);
ecx=(u16)eax;
eax=M32(esi,24);
eax=M16(edx+eax,0);
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)ecx);
M16(edi-0x4u,0)=(u16)eax;
eax=M32(esi,24);
eax=M16(edx+eax,4);
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)ecx);
M16(edi-0x2u,0)=(u16)eax;
eax=M32(esi,24);
eax=M16(edx+eax,8);
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)ecx);
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=edi;
edi=M32(ebp-0x58u,0);
M16(ecx,0)=(u16)eax;
if((fa==fb)){goto Ld90ff0;}
Ld90fbf:;
eax=M32(ebp-0x5cu,0);
ecx=(u16)eax;
eax=M32(esi,24);
eax=M16(edx+eax,0);
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)ecx);
M16(edi-0x4u,0)=(u16)eax;
eax=M32(esi,24);
eax=M16(edx+eax,4);
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)ecx);
M16(edi-0x2u,0)=(u16)eax;
eax=M32(esi,24);
eax=M16(edx+eax,8);
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)ecx);
M16(edi,0)=(u16)eax;
Ld90ff0:;
{u32 t=(ebp-0x8u),b=0x6u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=edi+0x6u;
edx=edx+0xcu;
M32(ebp-0x58u,0)=edi;
{u32 t=(ebp-0x40u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld90f80;}
Ld91007:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=28;SG(edx);return eax;
}
u32 f_d91020(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ld91020:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x1c8u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=0x66666667u;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,32);
M32(esp,84)=ecx;
edx=M32(esi,4);
edx=edx-M32(esi,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto Ld933e0;}
Ld91054:;
edx=M32(ebp,16);
M32(esp,112)=0x0u;
M32(esp,280)=0x0u;
M32(esp,148)=0x0u;
eax=(eax&0xffffff00u)|(u8)(M8(edx,268));
M8(esp,38)=(u8)eax;
eax=M32(edi,76);
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld911be;}
Ld9108b:;
{u8 a=M8(edi,108),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,72);
ecx=(eax+eax*8);
eax=M32(esi,36);
esi=M32(eax+ecx*8,12);
M32(esp,24)=esi;
M32(esp,48)=esi;
eax=(eax+ecx*8);
ecx=M32(eax,4);
M32(esp,44)=eax;
M32(esp,116)=ecx;
M32(esp,72)=eax;
M32(esp,56)=ecx;
if((fa==fb)){goto Ld911e7;}
Ld910c0:;
{u8 a=M8(edi,109),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,148)=0x0u;
M32(esp,72)=eax;
M32(esp,48)=esi;
M32(esp,56)=ecx;
if((fa==fb)){goto Ld911e7;}
Ld910e1:;
ecx=edx;
CP(0xd910e8)g_esp=esp;eax=f_cd1e80(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esp,44);
M32(esp,72)=ecx;
ecx=M32(esp,116);
M32(esp,32)=eax;
M32(esp,148)=0x0u;
M32(esp,48)=esi;
M32(esp,56)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld911e4;}
Ld91113:;
ecx=M32(eax,0);
edx=M32(ecx,236);
ecx=(esp+456);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
{u32 t=edx;CP(0xd91127)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(esp,148)=0x0u;
M32(esp,48)=esi;
ecx=M32(eax,0);
edx=M32(eax,4);
eax=M32(esp,44);
M32(esp,72)=eax;
eax=M32(esp,116);
M32(esp,112)=ecx;
ecx=eax;
M32(esp,280)=edx;
M32(esp,56)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld911e4;}
Ld91160:;
ecx=M32(esp,32);
edx=(esp+196);
M32(esp,148)=eax;
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
eax=M32(eax,240);
{u32 t=eax;CP(0xd9117d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=eax;
eax=M32(esp,44);
edi=M32(eax,0);
eax=M32(esp,32);
edi=edi+M32(esp,116);
ecx=M32(eax,0);
edx=M32(ecx,240);
ecx=(esp+188);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
{u32 t=edx;CP(0xd911a1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esi,0);
esi=M32(esp,44);
M32(esp,72)=esi;
eax=M32(eax,0);
ecx=M32(ecx+edi*4,0);
edx=M32(esi,0);
esi=M32(esp,24);
edi=M32(ebp,32);
ecx=ecx-M32(eax+edx*4,0);
goto Ld911dc;
Ld911be:;
edx=(eax+eax*2);
eax=M32(edi,72);
ecx=(eax+eax*8);
eax=M32(esi+edx*4,416);
esi=M32(eax+ecx*8,12);
eax=(eax+ecx*8);
ecx=M32(eax,4);
M32(esp,72)=eax;
Ld911dc:;
M32(esp,56)=ecx;
M32(esp,48)=esi;
Ld911e4:;
edx=M32(ebp,16);
Ld911e7:;
eax=M32(esp,84);
{u32 a=M32(eax,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld91213;}
Ld911f1:;
{u32 t=(eax+68),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ecx+ecx*2);
{u32 t=(eax+60),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u8 a=M8(esp,38),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld933e0;}
Ld91205:;
{u32 t=(eax+72),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+64),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=36;SG(edx);return eax;
Ld91213:;
eax=M32(ebp,24);
ecx=(esp+24);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0xd91224)g_esp=esp;eax=f_d8ea70(ecx,edx);esp+=4;
esp=esp+0xcu;
{u8 a=M8(edi,0),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld9124e;}
Ld9122c:;
eax=(eax&0xffffff00u)|(u8)(M8(esp,26));
M8(esp,44)=(u8)eax;
eax=M32(esp,24);
M8(esp,46)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esp,27));
M8(esp,45)=(u8)(eax>>8);
M8(esp,47)=(u8)eax;
eax=M32(esp,44);
goto Ld91252;
Ld9124e:;
eax=M32(esp,24);
Ld91252:;
edx=M32(ebp,16);
ecx=(esp+12);
M32(esp,244)=eax;
M32(esp,348)=eax;
eax=M32(esp,84);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,76);esp-=4;M32(esp,0)=t;}
CP(0xd91274)g_esp=esp;eax=f_d8ed50(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(ebp,16);
ecx=(esp+172);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0xd91288)g_esp=esp;eax=f_d8f410(ecx,edx);esp+=4;
ecx=M32(esp,260);
esp=esp+0x10u;
x0=v_d(M32(0x3990c84u,0));
eax=(u8)ecx;
edx=M32(esp,84);
edi=M32(ebp,32);
x1=v_d(eax);
eax=ecx;
x1=S_cvtdq2ps(x1,x1);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
x1=S_divss(x1,x0);
M32(esp,300)=x1[0];
x1=v_d(eax);
eax=ecx;
x1=S_cvtdq2ps(x1,x1);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
x1=S_divss(x1,x0);
M32(esp,296)=x1[0];
x1=v_d(eax);
eax=ecx;
x1=S_cvtdq2ps(x1,x1);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M32(edx,60);
M32(esp,152)=ecx;
ecx=M32(edx,72);
M32(esp,44)=ecx;
x1=S_divss(x1,x0);
ecx=M32(edx,64);
M32(esp,88)=ecx;
M32(esp,292)=x1[0];
x1=v_d(eax);
eax=M32(edx,68);
x1=S_cvtdq2ps(x1,x1);
M32(esp,176)=eax;
eax=eax+esi;
M32(edx,68)=eax;
eax=M32(esp,56);
x1=S_divss(x1,x0);
eax=(eax+eax*2);
M32(esp,116)=eax;
eax=M32(esp,152);
eax=eax+M32(esp,116);
{u8 a=M8(esp,38),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(edx,60)=eax;
M32(esp,288)=x1[0];
if((fa==fb)){goto Ld9136b;}
Ld91350:;
eax=M32(esp,44);
eax=eax+esi;
M32(edx,72)=eax;
eax=M32(esp,116);
eax=eax+ecx;
ecx=M32(edx,12);
M32(edx,64)=eax;
M32(esp,24)=ecx;
goto Ld91373;
Ld9136b:;
M32(esp,24)=0x0u;
Ld91373:;
eax=M32(esp,84);
edx=(edi+4);
x1=v_d(M32(esp,172));
x2=v_d(M32(esp,168));
x3=v_d(M32(esp,164));
eax=M32(eax,8);
M32(esp,104)=eax;
M32(esp,108)=x1[0];
M32(esp,248)=x2[0];
M32(esp,252)=x3[0];
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld915b2;}
Ld913bc:;
eax=M32(ebp,8);
ecx=(esp+352);
x0=x3;
x0=S_mulss(x0,v_d(M32(eax,84)));
M32(esp,164)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(eax,88)));
M32(esp,168)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(eax,92)));
M32(esp,172)=x0[0];
x0=x3;
x0=S_mulss(x0,v_d(M32(eax,72)));
M32(esp,124)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(eax,76)));
M32(esp,128)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(eax,80)));
eax=(esp+164);
esp-=4;M32(esp,0)=eax;
eax=(esp+128);
esp-=4;M32(esp,0)=eax;
M32(esp,140)=x0[0];
CP(0xd9143e)g_esp=esp;eax=f_9b57c0(ecx,0);esp+=12;
esp-=4;M32(esp,0)=eax;
eax=(esp+212);
ecx=edx;
esp-=4;M32(esp,0)=eax;
CP(0xd9144e)g_esp=esp;eax=f_de97e0(ecx,0);esp+=12;
eax=M32(esp,84);
x2=v_d(M32(esp,212));
esi=(eax+24);
{double a=v_f(x2),b=MF(esi,4);da=a;db=b;}
edi=(eax+36);
ecx=(esi+4);
edx=(esi+8);
eax=(esp+212);
x4=v_d(M32(esp,216));
x3=v_d(M32(esp,208));
if((da>db)){eax=ecx;}
{double a=v_f(x4),b=MF(edx,0);da=a;db=b;}
x1=v_d(M32(eax,0));
eax=(esp+216);
if((da>db)){eax=edx;}
{double a=v_f(x3),b=MF(esi,0);da=a;db=b;}
x0=v_d(M32(eax,0));
eax=(esp+208);
if((da>db)){eax=esi;}
eax=M32(eax,0);
M32(esi,0)=eax;
eax=(esp+212);
M32(ecx,0)=x1[0];
ecx=(edi+4);
M32(edx,0)=x0[0];
edx=(edi+8);
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
x0=v_d(M32(edx,0));
if((da>db)){eax=ecx;}
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
x2=v_d(M32(eax,0));
eax=(esp+216);
x0=v_d(M32(edi,0));
if((da>db)){eax=edx;}
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
x1=v_d(M32(eax,0));
eax=(esp+208);
if((da>db)){eax=edi;}
eax=M32(eax,0);
M32(edi,0)=eax;
eax=(esp+224);
M32(ecx,0)=x2[0];
ecx=(esi+4);
M32(edx,0)=x1[0];
edx=(esi+8);
x2=v_d(M32(esp,224));
{double a=v_f(x2),b=MF(ecx,0);da=a;db=b;}
x4=v_d(M32(esp,228));
if((da>db)){eax=ecx;}
x1=v_d(M32(eax,0));
{double a=v_f(x4),b=MF(edx,0);da=a;db=b;}
eax=(esp+228);
x3=v_d(M32(esp,220));
if((da>db)){eax=edx;}
{double a=v_f(x3),b=MF(esi,0);da=a;db=b;}
x0=v_d(M32(eax,0));
eax=(esp+220);
if((da>db)){eax=esi;}
eax=M32(eax,0);
M32(esi,0)=eax;
eax=(esp+224);
M32(ecx,0)=x1[0];
ecx=(edi+4);
M32(edx,0)=x0[0];
edx=(edi+8);
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
esi=M32(esp,48);
x0=v_d(M32(edx,0));
if((da>db)){eax=ecx;}
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
x2=v_d(M32(eax,0));
eax=(esp+228);
x0=v_d(M32(edi,0));
if((da>db)){eax=edx;}
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
x1=v_d(M32(eax,0));
eax=(esp+220);
if((da>db)){eax=edi;}
eax=M32(eax,0);
M32(edi,0)=eax;
edi=M32(ebp,32);
M32(ecx,0)=x2[0];
M32(edx,0)=x1[0];
Ld915b2:;
{u8 a=M8(edi,109),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(edi,110));
M8(esp,39)=(u8)eax;
eax=M32(ebp,20);
M32(esp,100)=0x0u;
if((fa==fb)){goto Ld915e1;}
Ld915ca:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld915e1;}
Ld915ce:;
{u8 a=M8(eax,288),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld915e1;}
Ld915d7:;
eax=M32(eax,292);
M32(esp,100)=eax;
Ld915e1:;
eax=M32(esp,84);
ecx=M32(eax,76);
M32(esp,28)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld915f6;}
Ld915f0:;
M32(esp,40)=ecx;
goto Ld9166c;
Ld915f6:;
ecx=M32(ebp,16);
CP(0xd915fe)g_esp=esp;eax=f_129d4a0(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=eax;
ecx=M32(ecx,196);
ecx=M16(ecx,536);
M32(esp,36)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,36);
CP(0xd9161d)g_esp=esp;eax=f_1443900(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
M32(esp,40)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld91668;}
Ld91627:;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,32);
SG(eax);SG(ebx);CP(0xd91634)g_esp=esp;eax=f_1443080(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
M32(esp,40)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld91668;}
Ld9163e:;
eax=M32(esp,32);
{u32 a=M32(ecx,108),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld91660;}
Ld91647:;
ecx=M32(ecx,56);
eax=M32(esp,28);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld91668;}
Ld91652:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld91660;}
Ld91656:;
esp-=4;M32(esp,0)=eax;
CP(0xd9165c)g_esp=esp;eax=f_828460(ecx,0);esp+=8;ecx=RG(ecx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Ld91668;}
Ld91660:;
M32(esp,40)=0x0u;
Ld91668:;
eax=M32(esp,84);
Ld9166c:;
eax=M32(eax,76);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld91681;}
Ld91673:;
{u8 a=M8(eax,1332),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(esp,68)=0x1u;
if((fa!=fb)){goto Ld91686;}
Ld91681:;
M8(esp,68)=0x0u;
Ld91686:;
ecx=M32(ebp,16);
eax=M32(ecx,196);
eax=M16(eax,536);
edx=eax;
M32(esp,284)=eax;
eax=M32(edi,76);
M32(esp,188)=edx;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld9213c;}
Ld916b2:;
ecx=0;
M32(esp,144)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld92d66;}
Ld916c3:;
eax=M32(esp,44);
edx=M32(esp,24);
x6=v_d(M32(esp,252));
edx=edx+0x10u;
x0=v_d(M32(0x398f7b0u,0));
x1=x6;
x5=v_d(M32(esp,248));
x1=S_addss(x1,x0);
x2=v_d(M32(esp,108));
x3=x5;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x3=S_addss(x3,x0);
eax=eax+edx;
M8(esp,43)=(u8)ecx;
edx=M32(esp,104);
x4=x2;
M32(esp,140)=eax;
x4=S_addss(x4,x0);
eax=M32(esp,176)*0x2cu;
edx=edx+0xcu;
M32(esp,120)=x1[0];
M32(esp,184)=x3[0];
M32(esp,68)=x4[0];
eax=eax+edx;
M32(esp,180)=eax;
Ld91740:;
eax=M32(esp,72);
x0=x6;
eax=M32(eax,8);
eax=eax+ecx;
M32(esp,60)=eax;
ecx=(eax+eax*4);
eax=M32(ebp,8);
M32(esp,28)=ecx;
edx=M32(eax,0);
x0=S_mulss(x0,v_d(M32(edx+ecx*8,0)));
eax=M8(edx+ecx*8,35);
MV(esp,416)=x0;
M32(esp,196)=x0[0];
x0=x5;
x0=S_mulss(x0,v_d(M32(edx+ecx*8,4)));
MV(esp,304)=x0;
M32(esp,200)=x0[0];
x0=x2;
x2=v_d(M32(edx+ecx*8,12));
x0=S_mulss(x0,v_d(M32(edx+ecx*8,8)));
x2=S_divss(x2,x1);
x1=v_d(M32(edx+ecx*8,16));
x1=S_divss(x1,x3);
x3=v_d(M32(edx+ecx*8,20));
MV(esp,432)=x0;
M32(esp,204)=x0[0];
x3=S_divss(x3,x4);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(esp,52)=x1[0];
x0=S_mulss(x0,v_d(M32(0x398f888u,0)));
M32(esp,20)=x2[0];
M32(esp,80)=x3[0];
x0=S_subss(x0,v_d(M32(0x398fe6cu,0)));
M32(esp,156)=x0[0];
x0=x1;
x0=S_mulss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xd9181d)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x4=v_d(M32(0x398fe6cu,0));
x1=x4;
eax=M32(ebp,8);
x1=S_divss(x1,x0);
ecx=M32(esp,28);
edx=M32(eax,0);
eax=M8(edx+ecx*8,32);
x3=v_d(eax);
eax=M8(edx+ecx*8,33);
x0=x1;
x0=S_mulss(x0,v_d(M32(esp,20)));
x3=S_cvtdq2ps(x3,x3);
MV(esp,320)=x0;
x0=x1;
x1=S_mulss(x1,v_d(M32(esp,80)));
x0=S_mulss(x0,v_d(M32(esp,52)));
MV(esp,400)=x1;
x1=v_d(eax);
eax=M8(edx+ecx*8,34);
x1=S_cvtdq2ps(x1,x1);
x2=v_d(eax);
x2=S_cvtdq2ps(x2,x2);
MV(esp,256)=x0;
x0=v_d(M32(0x398f888u,0));
x3=S_mulss(x3,x0);
x1=S_mulss(x1,x0);
x2=S_mulss(x2,x0);
x3=S_subss(x3,x4);
x1=S_subss(x1,x4);
x2=S_subss(x2,x4);
x3=S_divss(x3,v_d(M32(esp,120)));
x1=S_divss(x1,v_d(M32(esp,184)));
x2=S_divss(x2,v_d(M32(esp,68)));
M32(esp,20)=x3[0];
x0=x1;
M32(esp,52)=x1[0];
M32(esp,80)=x2[0];
x0=S_mulss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xd918f2)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
eax=0x630u;
x1=S_divss(x1,x0);
edx=M32(esp,28);
x0=x1;
x0=S_mulss(x0,v_d(M32(esp,20)));
MV(esp,352)=x0;
x0=x1;
x0=S_mulss(x0,v_d(M32(esp,52)));
x1=S_mulss(x1,v_d(M32(esp,80)));
MV(esp,208)=x0;
MV(esp,384)=x1;
{u16 a=M16(esp,284),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld91951;}
Ld91941:;
eax=M32(esp,244);
M32(esp,64)=eax;
goto Ld919e5;
Ld91951:;
ecx=M32(ebp,8);
edi=M32(ebp,8);
eax=M32(ecx,0);
eax=M8(eax+edx*8,39);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(esp,288)));
eax=S_tt(v_f(x0));
ecx=(u8)eax;
eax=M32(edi,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(eax+edx*8,38);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(esp,292)));
eax=S_tt(v_f(x0));
eax=(u8)eax;
ecx=ecx|eax;
eax=M32(edi,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(eax+edx*8,37);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(esp,296)));
eax=S_tt(v_f(x0));
eax=(u8)eax;
ecx=ecx|eax;
eax=M32(edi,0);
edi=M32(ebp,32);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(eax+edx*8,36);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(esp,300)));
eax=S_tt(v_f(x0));
eax=(u8)eax;
ecx=ecx|eax;
M32(esp,64)=ecx;
Ld919e5:;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,0);
ecx=(esp+276);
x0=v_d(M32(eax+edx*8,24));
M32(esp,192)=x0[0];
x0=v_d(M32(eax+edx*8,28));
edx=(esp+192);
M32(esp,196)=x0[0];
CP(0xd91a1c)g_esp=esp;eax=f_d8def0(ecx,edx);esp+=4;
eax=M32(ebp,8);
esp=esp+0x4u;
edx=M32(esp,60);
eax=M32(eax,12);
M32(esp,16)=eax;
ecx=M8(eax+edx*8,0);
M32(esp,32)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x3cffef4u,0));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld91a63;}
Ld91a3f:;
eax=M32(edi,100);
ecx=M32(edi,96);
ecx=ecx+M32(esp,32);
eax=M32(eax,0);
eax=M8(eax+ecx*4,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(0x3cffef4u,0));
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(esp,12))<<8);
M32(esp,28)=eax;
eax=M32(esp,16);
goto Ld91a72;
Ld91a63:;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(esp,12))<<8);
esi=(u8)(ecx>>8);
esi=esi+M32(esp,32);
M32(esp,28)=esi;
Ld91a72:;
edi=M8(eax+edx*8,1);
M32(esp,32)=edi;
edi=M32(ebp,32);
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld91aa6;}
Ld91a82:;
eax=M32(edi,100);
ecx=M32(edi,96);
ecx=ecx+M32(esp,32);
eax=M32(eax,0);
eax=M8(eax+ecx*4,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(0x3cffef4u,0));
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(esp,12))<<8);
M32(esp,92)=eax;
eax=M32(esp,16);
goto Ld91ab1;
Ld91aa6:;
esi=(u8)(ecx>>8);
esi=esi+M32(esp,32);
M32(esp,92)=esi;
Ld91ab1:;
esi=M8(eax+edx*8,2);
M32(esp,20)=esi;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld91ad9;}
Ld91abe:;
eax=M32(edi,100);
ecx=M32(edi,96);
ecx=ecx+esi;
eax=M32(eax,0);
eax=M8(eax+ecx*4,0);
M32(esp,160)=eax;
eax=M32(esp,16);
goto Ld91ae5;
Ld91ad9:;
ecx=(u8)(ecx>>8);
ecx=ecx+esi;
M32(esp,160)=ecx;
Ld91ae5:;
{u8 a=M8(0x3cffef4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=M8(eax+edx*8,3);
if((fa==fb)){goto Ld91b03;}
Ld91af3:;
eax=M32(edi,100);
ecx=M32(edi,96);
ecx=ecx+edx;
eax=M32(eax,0);
eax=M8(eax+ecx*4,0);
goto Ld91b0a;
Ld91b03:;
eax=M8(esp,12);
eax=eax+edx;
Ld91b0a:;
{u8 a=M8(esp,39),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,136)=eax;
if((fa!=fb)){goto Ld91d82;}
Ld91b1c:;
ecx=M32(esp,100);
x6=MV(esp,416);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld91c51;}
Ld91b30:;
x3=MV(ecx,68);
eax=(esp+124);
x1=MV(ecx,84);
esp-=4;M32(esp,0)=eax;
x2=MV(ecx,100);
eax=(esp+168);
x4=x3;
x6=S_shufps(x6,x6,0);
x4=S_shufps(x4,x1,172);
x0=x3;
x0=S_shufps(x0,x1,197);
x4=S_mulps(x4,x6);
esp-=4;M32(esp,0)=eax;
x6=MV(esp,312);
x3=S_shufps(x3,x1,90);
x1=MV(esp,440);
x0=S_shufps(x0,x0,248);
x6=S_shufps(x6,x6,0);
x0=S_mulps(x0,x6);
x1=S_shufps(x1,x1,0);
x3=S_shufps(x3,x2,8);
x3=S_mulps(x3,x1);
x4=S_addps(x4,x0);
x2=S_shufps(x2,x2,57);
x4=S_addps(x4,x3);
x4=S_addps(x4,x2);
x1=x4;
M32(esp,132)=x4[0];
x0=x4;
x1=S_shufps(x1,x4,170);
x0=S_shufps(x0,x4,85);
M32(esp,136)=x0[0];
M32(esp,140)=x1[0];
CP(0xd91bc3)g_esp=esp;eax=f_a54f60(ecx,0);esp+=12;
x0=v_q(M64(eax,0));
eax=M32(eax,8);
M32(esp,132)=eax;
eax=M32(esp,100);
M64(esp,124)=v_lo64(x0);
x0=v_d(M32(esp,128));
x0=S_shufps(x0,x0,0);
x4=MV(eax,116);
x2=MV(eax,132);
x3=MV(eax,148);
x6=x4;
x1=x4;
x6=S_shufps(x6,x2,197);
x6=S_shufps(x6,x6,248);
x6=S_mulps(x6,x0);
x0=v_d(M32(esp,124));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(esp,132));
x4=S_shufps(x4,x2,90);
x4=S_shufps(x4,x3,8);
x0=S_shufps(x0,x0,0);
x6=S_addps(x6,x1);
x4=S_mulps(x4,x0);
x3=S_shufps(x3,x3,57);
x6=S_addps(x6,x4);
x6=S_addps(x6,x3);
x4=x6;
x0=x6;
x4=S_shufps(x4,x6,170);
x0=S_shufps(x0,x6,85);
goto Ld91c61;
Ld91c51:;
x4=MV(esp,432);
x0=MV(esp,304);
Ld91c61:;
x5=MV(edi,4);
x1=MV(edi,20);
x0=S_shufps(x0,x0,0);
x3=x5;
x3=S_shufps(x3,x1,197);
x2=MV(edi,36);
x3=S_shufps(x3,x3,248);
x3=S_mulps(x3,x0);
x0=x5;
x0=S_shufps(x0,x1,172);
x6=S_shufps(x6,x6,0);
x0=S_mulps(x0,x6);
x4=S_shufps(x4,x4,0);
x7=MV(esp,208);
x3=S_addps(x3,x0);
x0=x5;
x0=S_shufps(x0,x1,90);
x0=S_shufps(x0,x2,8);
x0=S_mulps(x0,x4);
x4=x5;
x2=S_shufps(x2,x2,57);
x7=S_shufps(x7,x7,0);
x3=S_addps(x3,x0);
x3=S_addps(x3,x2);
x2=MV(edi,16);
x4=S_unpcklps(x4,x2);
x1=x3;
M32(esp,196)=x3[0];
x1=S_shufps(x1,x3,170);
x0=x3;
x0=S_shufps(x0,x3,85);
x3=x4;
M32(esp,204)=x1[0];
x1=v_d(M32(edi,32));
x3=S_shufps(x3,x1,78);
x1=v_d(M32(edi,36));
M32(esp,200)=x0[0];
x0=MV(esp,320);
x5=S_unpckhps(x5,x2);
x5=S_shufps(x5,x1,68);
x1=MV(esp,256);
x0=S_shufps(x0,x0,0);
x4=S_shufps(x4,x2,244);
x2=MV(esp,400);
x0=S_mulps(x0,x4);
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x3);
x7=S_mulps(x7,x3);
x2=S_shufps(x2,x2,0);
x1=S_addps(x1,x0);
x2=S_mulps(x2,x5);
x0=MV(esp,352);
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x4);
x1=S_addps(x1,x2);
x7=S_addps(x7,x0);
x0=MV(esp,384);
x6=x1;
x0=S_shufps(x0,x0,0);
x2=x6;
x0=S_mulps(x0,x5);
x2=S_shufps(x2,x6,170);
x1=S_shufps(x1,x6,85);
x7=S_addps(x7,x0);
x0=x7;
x3=x7;
x0=S_shufps(x0,x7,170);
x3=S_shufps(x3,x7,85);
goto Ld91efb;
Ld91d82:;
{u32 a=M32(esp,100),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld91ecb;}
Ld91d8d:;
x5=MV(edi,4);
x1=MV(edi,20);
x6=MV(esp,304);
x2=MV(edi,36);
x6=S_shufps(x6,x6,0);
x3=x5;
x3=S_shufps(x3,x1,197);
x0=x5;
x0=S_shufps(x0,x1,172);
x3=S_shufps(x3,x3,248);
x3=S_mulps(x3,x6);
x6=MV(esp,416);
x6=S_shufps(x6,x6,0);
x0=S_mulps(x0,x6);
x6=MV(esp,320);
x7=MV(esp,352);
x6=S_shufps(x6,x6,0);
x3=S_addps(x3,x0);
x7=S_shufps(x7,x7,0);
x0=x5;
x0=S_shufps(x0,x1,90);
x1=MV(esp,432);
x0=S_shufps(x0,x2,8);
x1=S_shufps(x1,x1,0);
x0=S_mulps(x0,x1);
x2=S_shufps(x2,x2,57);
x3=S_addps(x3,x0);
x3=S_addps(x3,x2);
x2=MV(edi,16);
x1=x3;
M32(esp,196)=x3[0];
x1=S_shufps(x1,x3,170);
x0=x3;
x0=S_shufps(x0,x3,85);
x3=x5;
M32(esp,200)=x0[0];
x0=MV(esp,256);
x3=S_unpcklps(x3,x2);
x0=S_shufps(x0,x0,0);
x4=x3;
x3=S_shufps(x3,x2,244);
M32(esp,204)=x1[0];
x1=v_d(M32(edi,32));
x5=S_unpckhps(x5,x2);
x2=MV(esp,400);
x4=S_shufps(x4,x1,78);
x1=v_d(M32(edi,36));
x0=S_mulps(x0,x4);
x6=S_mulps(x6,x3);
x2=S_shufps(x2,x2,0);
x5=S_shufps(x5,x1,68);
x2=S_mulps(x2,x5);
x6=S_addps(x6,x0);
x7=S_mulps(x7,x3);
x6=S_addps(x6,x2);
x0=x6;
x2=x6;
x0=S_shufps(x0,x6,85);
MV(esp,256)=x0;
x0=MV(esp,208);
x2=S_shufps(x2,x6,170);
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x4);
x7=S_addps(x7,x0);
x0=MV(esp,384);
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x5);
x7=S_addps(x7,x0);
x0=x7;
x3=x7;
x0=S_shufps(x0,x7,170);
x3=S_shufps(x3,x7,85);
goto Ld91ef3;
Ld91ecb:;
x2=MV(esp,400);
x0=MV(esp,384);
x6=MV(esp,320);
x7=MV(esp,352);
x3=MV(esp,208);
Ld91ef3:;
x1=MV(esp,256);
Ld91efb:;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,180);
x4=v_q(M64(esp,196));
x5=v_d(M32(0x3990c00u,0));
eax=M32(esp,204);
M64(edx-0xcu,0)=v_lo64(x4);
x4=v_d(M32(0x3990bfcu,0));
M32(edx-0x4u,0)=eax;
x6=S_mulss(x6,x4);
esi=M32(esp,12);
x1=S_mulss(x1,x4);
ecx=M32(esp,60);
x6=S_addss(x6,x5);
x2=S_mulss(x2,x4);
x1=S_addss(x1,x5);
x7=S_mulss(x7,x4);
x2=S_addss(x2,x5);
x3=S_mulss(x3,x4);
eax=S_tt(v_f(x6));
x7=S_addss(x7,x5);
x0=S_mulss(x0,x4);
M8(esp,40)=(u8)eax;
x3=S_addss(x3,x5);
eax=S_tt(v_f(x1));
x1=v_d(M32(esp,272));
x0=S_addss(x0,x5);
M8(esp,41)=(u8)eax;
eax=S_tt(v_f(x2));
x2=v_d(M32(esp,276));
M8(esp,42)=(u8)eax;
eax=M32(esp,40);
M32(edx,0)=eax;
eax=M32(esp,64);
M32(edx,12)=x1[0];
M32(edx,16)=x2[0];
M32(edx,4)=eax;
eax=S_tt(v_f(x7));
M32(edx,8)=esi;
M8(esp,96)=(u8)eax;
eax=S_tt(v_f(x3));
M8(esp,97)=(u8)eax;
eax=S_tt(v_f(x0));
x0=v_d(M32(esp,156));
M8(esp,98)=(u8)eax;
x0=S_mulss(x0,x4);
x0=S_addss(x0,x5);
eax=S_tt(v_f(x0));
M8(esp,99)=(u8)eax;
eax=M32(esp,96);
M32(edx,20)=eax;
eax=M32(esp,28);
M8(edx,24)=(u8)eax;
eax=M32(esp,92);
M8(edx,25)=(u8)eax;
eax=M32(esp,160);
M8(edx,26)=(u8)eax;
eax=M32(esp,136);
M8(edx,27)=(u8)eax;
eax=M32(esp,16);
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx*8,4));
M8(edx,28)=(u8)eax;
eax=M32(esp,16);
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx*8,5));
M8(edx,29)=(u8)eax;
eax=M32(esp,16);
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx*8,6));
M8(edx,30)=(u8)eax;
eax=M32(esp,16);
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx*8,7));
ecx=M32(esp,140);
M8(edx,31)=(u8)eax;
if((fa==fb)){goto Ld920db;}
Ld9203e:;
x0=v_q(M64(esp,196));
eax=M32(esp,204);
M64(ecx-0x10u,0)=v_lo64(x0);
M32(ecx-0x8u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esp,12));
M8(esp,76)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esp,13));
edi=M32(esp,16);
M8(esp,77)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esp,14));
M8(esp,78)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esp,67));
M8(esp,79)=(u8)eax;
eax=M32(esp,76);
M32(ecx,0)=x1[0];
M32(ecx,4)=x2[0];
M32(ecx-0x4u,0)=eax;
eax=M32(esp,28);
M8(ecx,8)=(u8)eax;
eax=M32(esp,92);
M8(ecx,9)=(u8)eax;
eax=M32(esp,160);
M8(ecx,10)=(u8)eax;
eax=M32(esp,136);
M8(ecx,11)=(u8)eax;
eax=M32(esp,60);
eax=(eax&0xffffff00u)|(u8)(M8(edi+eax*8,4));
M8(ecx,12)=(u8)eax;
eax=M32(esp,60);
eax=(eax&0xffffff00u)|(u8)(M8(edi+eax*8,5));
M8(ecx,13)=(u8)eax;
eax=M32(esp,60);
eax=(eax&0xffffff00u)|(u8)(M8(edi+eax*8,6));
M8(ecx,14)=(u8)eax;
eax=M32(esp,60);
eax=(eax&0xffffff00u)|(u8)(M8(edi+eax*8,7));
edi=M32(ebp,32);
M8(ecx,15)=(u8)eax;
Ld920db:;
eax=M32(esp,144);
ecx=ecx+0x20u;
x1=v_d(M32(esp,120));
{u32 a=eax;u32 r=a+1;eax=r;}
x3=v_d(M32(esp,184));
edx=edx+0x2cu;
x4=v_d(M32(esp,68));
x2=v_d(M32(esp,108));
x5=v_d(M32(esp,248));
x6=v_d(M32(esp,252));
M32(esp,140)=ecx;
ecx=eax;
M32(esp,144)=eax;
M32(esp,180)=edx;
{u32 a=eax,b=M32(esp,48);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld91740;}
Ld92137:;
goto Ld92d66;
Ld9213c:;
eax=(eax+eax*2);
M32(esp,184)=eax;
CP(0xd9214b)g_esp=esp;eax=f_9a7bc0(ecx,edx);esp+=4;edx=RG(edx);
{u32 t=M32(esp,68);esp-=4;M32(esp,0)=t;}
esi=M32(esp,44);
ecx=(esp+200);
edx=M32(edi,76);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
M32(esp,168)=eax;
esp-=4;M32(esp,0)=eax;
CP(0xd9216e)g_esp=esp;eax=f_d8fb40(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp,24);
esp=esp+0x10u;
x3=v_d(M32(0x398fe6cu,0));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld921e8;}
Ld92180:;
esi=M32(eax,12);
CP(0xd92188)g_esp=esp;eax=f_cab0c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld921d5;}
Ld921a3:;
edx=M32(ebp,24);
ecx=(esp+272);
CP(0xd921b2)g_esp=esp;eax=f_d8f6f0(ecx,edx);esp+=4;
x0=v_d(M32(esp,276));
M32(esp,92)=x0[0];
x0=v_d(M32(esp,272));
M32(esp,60)=x0[0];
goto Ld922f3;
Ld921d5:;
x0=v_d(M32(0x398fc00u,0));
M32(esp,60)=x0[0];
goto Ld922ed;
Ld921e8:;
eax=M32(esp,156);
eax=M32(eax,196);
ecx=M16(eax,536);
x0=v_q(M64(eax,488));
eax=M32(eax,496);
M32(esp,156)=ecx;
edx=(u16)ecx;
M64(esp,164)=v_lo64(x0);
M32(esp,172)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld92236;}
Ld92228:;
x0=(V){0,0,0,0};
M32(esp,60)=x0[0];
goto Ld922ed;
Ld92236:;
eax=M32(ebp,36);
esi=0x100u;
ecx=eax;
{u32 n=9;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax&0x3fu;
ecx=ecx&0x3fu;
{u16 a=(u16)edx,b=(u16)esi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld922d3;}
Ld92255:;
esi=0x110u;
{u16 a=(u16)edx,b=(u16)esi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld922d3;}
Ld9225f:;
esi=0x350u;
{u16 a=(u16)edx,b=(u16)esi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld922d9;}
Ld92269:;
edx=0x210u;
{u16 a=M16(esp,156),b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld922d9;}
Ld92278:;
x0=v_d(M32(esp,164));
x0=S_addss(x0,v_d(M32(esp,168)));
x2=v_d(M32(ecx*4+0x29a47a0u,0));
x1=v_d(M32(eax*4+0x29a47a0u,0));
x2=S_addss(x2,x2);
x1=S_addss(x1,x1);
x0=S_addss(x0,v_d(M32(esp,172)));
x2=S_subss(x2,x3);
x1=S_subss(x1,x3);
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x2=S_mulss(x2,x0);
x1=S_mulss(x1,x0);
M32(esp,60)=x2[0];
M32(esp,92)=x1[0];
goto Ld922f3;
Ld922d3:;
ecx=ecx&0xfffffffeu;
eax=eax&0xfffffffeu;
Ld922d9:;
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
M32(esp,60)=x0[0];
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
Ld922ed:;
M32(esp,92)=x0[0];
Ld922f3:;
x0=v_d(M32(0x398f7b0u,0));
x1=v_d(M32(esp,248));
eax=M32(edi,76);
x1=S_addss(x1,x0);
x3=v_d(M32(esp,252));
x4=v_d(M32(esp,108));
x3=S_addss(x3,x0);
x4=S_addss(x4,x0);
eax=(eax+eax*2);
x2=v_d(M32(eax*4+0x29a48a4u,0));
x2=S_divss(x2,x1);
M32(esp,344)=x1[0];
x1=v_d(M32(eax*4+0x29a48a0u,0));
x1=S_divss(x1,x3);
M32(esp,156)=x3[0];
x3=v_d(M32(eax*4+0x29a48a8u,0));
x0=x1;
x3=S_divss(x3,x4);
x0=S_mulss(x0,x1);
MV(esp,352)=x1;
x1=x2;
M32(esp,272)=x4[0];
x1=S_mulss(x1,x2);
MV(esp,320)=x2;
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
MV(esp,208)=x3;
x0=S_addss(x0,x1);
g_x0=x0;CP(0xd923a1)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
x0=MV(esp,208);
x7=MV(esp,352);
x6=MV(esp,320);
x0=S_mulss(x0,x1);
x7=S_mulss(x7,x1);
x6=S_mulss(x6,x1);
MV(esp,208)=x0;
if((fa==fb)){goto Ld923fa;}
Ld923df:;
x0=MV(0x3999950u,0);
eax=(esp+208);
MV(esp,208)=x0;
goto Ld92482;
Ld923fa:;
x4=MV(edi,4);
M32(esp,268)=0x3f800000u;
eax=(esp+256);
x3=MV(edi,16);
x1=v_d(M32(edi,32));
x2=x4;
x0=MV(esp,208);
x2=S_unpcklps(x2,x3);
x5=x2;
x6=S_shufps(x6,x6,0);
x5=S_shufps(x5,x1,78);
x1=v_d(M32(edi,36));
x2=S_shufps(x2,x3,244);
x7=S_shufps(x7,x7,0);
x5=S_mulps(x5,x6);
x2=S_mulps(x2,x7);
x4=S_unpckhps(x4,x3);
x4=S_shufps(x4,x1,68);
x0=S_shufps(x0,x0,0);
x4=S_mulps(x4,x0);
x5=S_addps(x5,x2);
x5=S_addps(x5,x4);
x1=x5;
M32(esp,256)=x5[0];
x0=x5;
x1=S_shufps(x1,x5,170);
x0=S_shufps(x0,x5,85);
M32(esp,260)=x0[0];
M32(esp,264)=x1[0];
Ld92482:;
x0=MV(eax,0);
ecx=0;
M32(esp,32)=ecx;
MV(esp,256)=x0;
{u32 a=M32(esp,48),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ld92d66;}
Ld9249d:;
x1=v_d(M32(0x3990bfcu,0));
x0=v_d(M32(esp,256));
x2=v_d(M32(0x3990c00u,0));
x0=S_mulss(x0,x1);
edx=M32(esp,24);
edx=edx+0x10u;
M8(esp,67)=(u8)ecx;
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
x0=v_d(M32(esp,260));
x0=S_mulss(x0,x1);
M8(esp,96)=(u8)eax;
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
x0=v_d(M32(esp,264));
x0=S_mulss(x0,x1);
M8(esp,97)=(u8)eax;
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
x0=v_d(M32(esp,268));
x0=S_mulss(x0,x1);
M8(esp,98)=(u8)eax;
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
M8(esp,99)=(u8)eax;
eax=M32(esp,44);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=M32(esp,104);
M32(esp,180)=eax;
edx=edx+0xcu;
eax=M32(esp,176)*0x2cu;
eax=eax+edx;
M32(esp,20)=eax;
Ld92541:;
eax=M32(esp,72);
eax=M32(eax,8);
eax=eax+ecx;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,184);
M32(esp,76)=eax;
edx=(eax+eax*4);
eax=M32(ebp,8);
M32(esp,120)=edx;
ecx=M32(eax+ecx*4,128);
M32(esp,40)=ecx;
if((fa==fb)){goto Ld92583;}
Ld92570:;
eax=M32(esp,244);
M32(esp,144)=eax;
goto Ld92635;
Ld92583:;
eax=0x630u;
{u16 a=M16(esp,284),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld925a3;}
Ld92592:;
eax=M8(esp,351);
x1=v_d(eax);
x1=S_cvtdq2ps(x1,x1);
goto Ld925b8;
Ld925a3:;
eax=M8(ecx+edx*8,39);
x1=v_d(eax);
x1=S_cvtdq2ps(x1,x1);
x1=S_mulss(x1,v_d(M32(esp,288)));
Ld925b8:;
eax=M8(ecx+edx*8,38);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(esp,292)));
eax=S_tt(v_f(x0));
ecx=(u8)eax;
eax=S_tt(v_f(x1));
eax=(u8)eax;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M32(esp,40);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(eax+edx*8,37);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(esp,296)));
eax=S_tt(v_f(x0));
eax=(u8)eax;
ecx=ecx|eax;
eax=M32(esp,40);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(eax+edx*8,36);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(esp,300)));
eax=S_tt(v_f(x0));
eax=(u8)eax;
ecx=ecx|eax;
M32(esp,144)=ecx;
ecx=M32(esp,40);
Ld92635:;
x1=v_d(M32(ecx+edx*8,16));
x1=S_divss(x1,v_d(M32(esp,344)));
x2=v_d(M32(ecx+edx*8,12));
x2=S_divss(x2,v_d(M32(esp,156)));
x3=v_d(M32(ecx+edx*8,20));
x3=S_divss(x3,v_d(M32(esp,272)));
x0=v_d(M32(esp,252));
x0=S_mulss(x0,v_d(M32(ecx+edx*8,0)));
M32(esp,80)=x1[0];
M32(esp,52)=x2[0];
MV(esp,208)=x0;
M32(esp,124)=x0[0];
x0=v_d(M32(esp,248));
x0=S_mulss(x0,v_d(M32(ecx+edx*8,4)));
M32(esp,68)=x3[0];
MV(esp,304)=x0;
M32(esp,128)=x0[0];
x0=v_d(M32(esp,108));
x0=S_mulss(x0,v_d(M32(ecx+edx*8,8)));
MV(esp,352)=x0;
M32(esp,132)=x0[0];
x0=x1;
x0=S_mulss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xd926ef)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x6=v_d(M32(0x398fe6cu,0));
eax=M32(esp,120);
ecx=M32(esp,40);
x1=v_d(M32(esp,196));
x3=v_d(M32(esp,200));
x6=S_divss(x6,x0);
edx=M32(esp,76);
x1=S_mulss(x1,v_d(M32(ecx+eax*8,24)));
x3=S_mulss(x3,v_d(M32(ecx+eax*8,28)));
x2=x6;
ecx=M32(esp,184);
eax=M32(ebp,8);
x0=x6;
x2=S_mulss(x2,v_d(M32(esp,52)));
x0=S_mulss(x0,v_d(M32(esp,80)));
eax=M32(eax+ecx*4,200);
x6=S_mulss(x6,v_d(M32(esp,68)));
M32(esp,16)=eax;
x1=S_addss(x1,v_d(M32(esp,60)));
ecx=M8(eax+edx*8,0);
x3=S_addss(x3,v_d(M32(esp,92)));
M32(esp,68)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x3cffef4u,0));
M32(esp,80)=x1[0];
MV(esp,384)=x2;
M32(esp,52)=x3[0];
MV(esp,320)=x0;
MV(esp,400)=x6;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld927bb;}
Ld92794:;
eax=M32(edi,100);
ecx=M32(edi,96);
ecx=ecx+M32(esp,68);
eax=M32(eax,0);
eax=M8(eax+ecx*4,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(0x3cffef4u,0));
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(esp,12))<<8);
M32(esp,140)=eax;
eax=M32(esp,16);
goto Ld927cd;
Ld927bb:;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(esp,12))<<8);
esi=(u8)(ecx>>8);
esi=esi+M32(esp,68);
M32(esp,140)=esi;
Ld927cd:;
esi=M8(eax+edx*8,1);
M32(esp,68)=esi;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld927f5;}
Ld927da:;
eax=M32(edi,100);
ecx=M32(edi,96);
ecx=ecx+esi;
eax=M32(eax,0);
eax=M8(eax+ecx*4,0);
M32(esp,136)=eax;
eax=M32(esp,16);
goto Ld92801;
Ld927f5:;
ecx=(u8)(ecx>>8);
ecx=ecx+esi;
M32(esp,136)=ecx;
Ld92801:;
{u8 a=M8(0x3cffef4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M8(eax+edx*8,2);
if((fa==fb)){goto Ld9282a;}
Ld9280f:;
eax=M32(edi,100);
ecx=M32(edi,96);
ecx=ecx+esi;
eax=M32(eax,0);
eax=M8(eax+ecx*4,0);
M32(esp,160)=eax;
eax=M32(esp,16);
goto Ld92838;
Ld9282a:;
ecx=M8(esp,12);
ecx=ecx+esi;
M32(esp,160)=ecx;
Ld92838:;
{u8 a=M8(0x3cffef4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M8(eax+edx*8,3);
if((fa==fb)){goto Ld92856;}
Ld92846:;
eax=M32(edi,100);
ecx=M32(edi,96);
ecx=ecx+esi;
eax=M32(eax,0);
eax=M8(eax+ecx*4,0);
goto Ld9285d;
Ld92856:;
eax=M8(esp,12);
eax=eax+esi;
Ld9285d:;
{u8 a=M8(esp,39),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,120)=eax;
if((fa!=fb)){goto Ld92aa0;}
Ld9286c:;
ecx=M32(esp,100);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld929be;}
Ld92878:;
x3=MV(ecx,68);
eax=(esp+164);
x1=MV(ecx,84);
esp-=4;M32(esp,0)=eax;
x7=MV(esp,308);
eax=(esp+260);
x2=MV(ecx,100);
esp-=4;M32(esp,0)=eax;
x4=x3;
x7=S_shufps(x7,x7,0);
x4=S_shufps(x4,x1,197);
x0=x3;
x4=S_shufps(x4,x4,248);
x4=S_mulps(x4,x7);
x7=MV(esp,216);
x0=S_shufps(x0,x1,172);
x3=S_shufps(x3,x1,90);
x1=MV(esp,360);
x7=S_shufps(x7,x7,0);
x0=S_mulps(x0,x7);
x1=S_shufps(x1,x1,0);
x3=S_shufps(x3,x2,8);
x3=S_mulps(x3,x1);
x4=S_addps(x4,x0);
x2=S_shufps(x2,x2,57);
x4=S_addps(x4,x3);
x4=S_addps(x4,x2);
x1=x4;
M32(esp,172)=x4[0];
x0=x4;
x1=S_shufps(x1,x4,170);
x0=S_shufps(x0,x4,85);
M32(esp,176)=x0[0];
M32(esp,180)=x1[0];
CP(0xd92916)g_esp=esp;eax=f_a54f60(ecx,0);esp+=12;
x6=MV(esp,400);
edx=M32(esp,76);
x0=v_q(M64(eax,0));
eax=M32(eax,8);
M32(esp,172)=eax;
eax=M32(esp,100);
M64(esp,164)=v_lo64(x0);
x0=v_d(M32(esp,168));
x0=S_shufps(x0,x0,0);
x4=MV(eax,116);
x2=MV(eax,132);
x3=MV(eax,148);
x7=x4;
x1=x4;
x7=S_shufps(x7,x2,197);
x7=S_shufps(x7,x7,248);
x7=S_mulps(x7,x0);
x0=v_d(M32(esp,164));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(esp,172));
x4=S_shufps(x4,x2,90);
x4=S_shufps(x4,x3,8);
x0=S_shufps(x0,x0,0);
x7=S_addps(x7,x1);
x4=S_mulps(x4,x0);
x3=S_shufps(x3,x3,57);
x7=S_addps(x7,x4);
x7=S_addps(x7,x3);
x0=x7;
x4=x7;
x0=S_shufps(x0,x7,85);
x4=S_shufps(x4,x7,170);
MV(esp,304)=x0;
goto Ld929ce;
Ld929be:;
x7=MV(esp,208);
x4=MV(esp,352);
Ld929ce:;
x5=MV(edi,4);
x1=MV(edi,20);
x2=MV(edi,36);
x3=x5;
x7=S_shufps(x7,x7,0);
x3=S_shufps(x3,x1,172);
x0=x5;
x0=S_shufps(x0,x1,197);
x3=S_mulps(x3,x7);
x7=MV(esp,304);
x0=S_shufps(x0,x0,248);
x7=S_shufps(x7,x7,0);
x0=S_mulps(x0,x7);
x4=S_shufps(x4,x4,0);
x6=S_shufps(x6,x6,0);
x3=S_addps(x3,x0);
x0=x5;
x0=S_shufps(x0,x1,90);
x0=S_shufps(x0,x2,8);
x0=S_mulps(x0,x4);
x2=S_shufps(x2,x2,57);
x3=S_addps(x3,x0);
x3=S_addps(x3,x2);
x2=x5;
x1=x3;
M32(esp,124)=x3[0];
x1=S_shufps(x1,x3,170);
x0=x3;
x0=S_shufps(x0,x3,85);
x3=MV(edi,16);
M32(esp,128)=x0[0];
x0=MV(esp,320);
x2=S_unpcklps(x2,x3);
x4=x2;
M32(esp,132)=x1[0];
x1=v_d(M32(edi,32));
x4=S_shufps(x4,x1,78);
x1=v_d(M32(edi,36));
x0=S_shufps(x0,x0,0);
x4=S_mulps(x4,x0);
x0=MV(esp,384);
x2=S_shufps(x2,x3,244);
x0=S_shufps(x0,x0,0);
x2=S_mulps(x2,x0);
x5=S_unpckhps(x5,x3);
x5=S_shufps(x5,x1,68);
x5=S_mulps(x5,x6);
x4=S_addps(x4,x2);
x4=S_addps(x4,x5);
x2=x4;
goto Ld92b88;
Ld92aa0:;
{u32 a=M32(esp,100),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld92ba2;}
Ld92aab:;
x5=MV(edi,4);
x1=MV(edi,20);
x0=MV(esp,304);
x7=MV(esp,208);
x3=x5;
x2=MV(edi,36);
x3=S_shufps(x3,x1,197);
x0=S_shufps(x0,x0,0);
x3=S_shufps(x3,x3,248);
x3=S_mulps(x3,x0);
x0=x5;
x0=S_shufps(x0,x1,172);
x7=S_shufps(x7,x7,0);
x0=S_mulps(x0,x7);
x6=S_shufps(x6,x6,0);
x3=S_addps(x3,x0);
x0=x5;
x0=S_shufps(x0,x1,90);
x1=MV(esp,352);
x0=S_shufps(x0,x2,8);
x1=S_shufps(x1,x1,0);
x0=S_mulps(x0,x1);
x2=S_shufps(x2,x2,57);
x3=S_addps(x3,x0);
x3=S_addps(x3,x2);
x2=x5;
x1=x3;
M32(esp,124)=x3[0];
x1=S_shufps(x1,x3,170);
x0=x3;
x0=S_shufps(x0,x3,85);
x3=MV(edi,16);
M32(esp,128)=x0[0];
x0=MV(esp,320);
x2=S_unpcklps(x2,x3);
x4=x2;
M32(esp,132)=x1[0];
x1=v_d(M32(edi,32));
x4=S_shufps(x4,x1,78);
x1=v_d(M32(edi,36));
x0=S_shufps(x0,x0,0);
x4=S_mulps(x4,x0);
x0=MV(esp,384);
x2=S_shufps(x2,x3,244);
x0=S_shufps(x0,x0,0);
x2=S_mulps(x2,x0);
x5=S_unpckhps(x5,x3);
x5=S_shufps(x5,x1,68);
x5=S_mulps(x5,x6);
x4=S_addps(x4,x2);
x4=S_addps(x4,x5);
x2=x4;
Ld92b88:;
x3=v_d(M32(esp,52));
x0=x4;
x1=v_d(M32(esp,80));
x6=x4;
x0=S_shufps(x0,x4,85);
x6=S_shufps(x6,x4,170);
Ld92ba2:;
esi=M32(esp,96);
eax=0x630u;
{u16 a=M16(esp,188),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld92bc6;}
Ld92bb5:;
ecx=M32(esp,40);
eax=(edx+edx*4);
eax=(eax&0xffffff00u)|(u8)(M8(ecx+eax*8,39));
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esp,15)=(u8)eax;
Ld92bc6:;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,20);
x5=v_d(M32(0x3990bfcu,0));
x7=v_d(M32(0x3990c00u,0));
x4=v_q(M64(esp,124));
eax=M32(esp,132);
M64(ecx-0xcu,0)=v_lo64(x4);
M32(ecx-0x4u,0)=eax;
x2=S_mulss(x2,x5);
x0=S_mulss(x0,x5);
x2=S_addss(x2,x7);
x6=S_mulss(x6,x5);
x0=S_addss(x0,x7);
x6=S_addss(x6,x7);
eax=S_tt(v_f(x2));
M8(esp,64)=(u8)eax;
eax=S_tt(v_f(x0));
M8(esp,65)=(u8)eax;
eax=S_tt(v_f(x6));
M8(esp,66)=(u8)eax;
eax=M32(esp,64);
M32(ecx,0)=eax;
eax=M32(esp,144);
M32(ecx,12)=x1[0];
M32(ecx,16)=x3[0];
M32(ecx,4)=eax;
eax=M32(esp,12);
M32(ecx,8)=eax;
eax=M32(esp,140);
M32(ecx,20)=esi;
M8(ecx,24)=(u8)eax;
eax=M32(esp,136);
M8(ecx,25)=(u8)eax;
eax=M32(esp,160);
M8(ecx,26)=(u8)eax;
eax=M32(esp,120);
M8(ecx,27)=(u8)eax;
eax=M32(esp,16);
eax=(eax&0xffffff00u)|(u8)(M8(eax+edx*8,4));
M8(ecx,28)=(u8)eax;
eax=M32(esp,16);
eax=(eax&0xffffff00u)|(u8)(M8(eax+edx*8,5));
M8(ecx,29)=(u8)eax;
eax=M32(esp,16);
eax=(eax&0xffffff00u)|(u8)(M8(eax+edx*8,6));
M8(ecx,30)=(u8)eax;
eax=M32(esp,16);
eax=(eax&0xffffff00u)|(u8)(M8(eax+edx*8,7));
edx=M32(esp,180);
M8(ecx,31)=(u8)eax;
if((fa==fb)){goto Ld92d40;}
Ld92ca6:;
eax=M32(esp,132);
M64(edx-0x10u,0)=v_lo64(x4);
M32(edx-0x8u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esp,12));
M8(esp,28)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esp,13));
edi=M32(esp,16);
M8(esp,29)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esp,14));
M8(esp,30)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esp,147));
M8(esp,31)=(u8)eax;
eax=M32(esp,28);
M32(edx,0)=x1[0];
M32(edx,4)=x3[0];
M32(edx-0x4u,0)=eax;
eax=M32(esp,140);
M8(edx,8)=(u8)eax;
eax=M32(esp,136);
M8(edx,9)=(u8)eax;
eax=M32(esp,160);
M8(edx,10)=(u8)eax;
eax=M32(esp,120);
M8(edx,11)=(u8)eax;
eax=M32(esp,76);
eax=(eax&0xffffff00u)|(u8)(M8(edi+eax*8,4));
M8(edx,12)=(u8)eax;
eax=M32(esp,76);
eax=(eax&0xffffff00u)|(u8)(M8(edi+eax*8,5));
M8(edx,13)=(u8)eax;
eax=M32(esp,76);
eax=(eax&0xffffff00u)|(u8)(M8(edi+eax*8,6));
M8(edx,14)=(u8)eax;
eax=M32(esp,76);
eax=(eax&0xffffff00u)|(u8)(M8(edi+eax*8,7));
edi=M32(ebp,32);
M8(edx,15)=(u8)eax;
Ld92d40:;
eax=M32(esp,32);
ecx=ecx+0x2cu;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,20)=ecx;
edx=edx+0x20u;
M32(esp,32)=eax;
ecx=eax;
M32(esp,180)=edx;
{u32 a=eax,b=M32(esp,48);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld92541;}
Ld92d66:;
{u8 a=M8(esp,38),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,84);
edx=M32(eax,16);
M32(esp,16)=edx;
if((fa==fb)){goto Ld92d7d;}
Ld92d78:;
esi=M32(eax,20);
goto Ld92d7f;
Ld92d7d:;
esi=0;
Ld92d7f:;
eax=M32(edi,76);
M32(esp,12)=esi;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld92d93;}
Ld92d8b:;
eax=M32(ebp,8);
eax=eax+0x18u;
goto Ld92d9f;
Ld92d93:;
ecx=M32(ebp,8);
eax=(eax+eax*2);
eax=(eax+68);
eax=(ecx+eax*4);
Ld92d9f:;
{u8 a=M8(edi,108),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,32)=eax;
if((fa==fb)){goto Ld92ee1;}
Ld92dad:;
{u8 a=M8(edi,109),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld92ee1;}
Ld92db7:;
{u32 a=M32(esp,280),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld92ee1;}
Ld92dc5:;
ecx=0;
M32(esp,20)=ecx;
{u32 a=M32(esp,148),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ld92fe2;}
Ld92dd8:;
eax=M32(esp,152);
edi=M32(esp,112);
eax=eax+0x2u;
eax=(edx+eax*2);
edx=M32(esp,72);
M32(esp,108)=eax;
Ld92df1:;
eax=M32(edx,0);
eax=eax+ecx;
{u8 a=M8(edi+eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld92eca;}
Ld92dff:;
ecx=M32(esp,32);
eax=(eax+eax*2);
esi=M32(esp,108);
M32(esp,28)=eax;
edi=M32(ecx,0);
ecx=M32(esp,176);
ecx=(u16)ecx;
M32(esp,64)=edi;
eax=(eax&0xffff0000u)|(u16)(M16(edi+eax*4,0));
eax=(eax&0xffff0000u)|(u16)((u16)eax-M16(edx,8));
edi=M32(esp,28);
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)ecx);
M16(esi-0x4u,0)=(u16)eax;
eax=(eax&0xffff0000u)|(u16)((u16)ecx);
eax=(eax&0xffff0000u)|(u16)((u16)eax-M16(edx,8));
esi=M32(esp,64);
eax=(eax&0xffff0000u)|(u16)((u16)eax+M16(esi+edi*4,4));
esi=M32(esp,108);
M16(esi-0x2u,0)=(u16)eax;
eax=edi;
edi=M32(esp,64);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx-M16(edx,8));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+M16(edi+eax*4,8));
M16(esi,0)=(u16)ecx;
esi=M32(esp,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld92ebd;}
Ld92e63:;
eax=(eax&0xffff0000u)|(u16)(M16(edi+eax*4,0));
eax=(eax&0xffff0000u)|(u16)((u16)eax-M16(edx,8));
edi=M32(esp,88);
ecx=M32(esp,44);
ecx=(u16)ecx;
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)ecx);
M16(esi+edi*2,0)=(u16)eax;
eax=(eax&0xffff0000u)|(u16)((u16)ecx);
eax=(eax&0xffff0000u)|(u16)((u16)eax-M16(edx,8));
edi=M32(esp,28);
edx=M32(esp,64);
eax=(eax&0xffff0000u)|(u16)((u16)eax+M16(edx+edi*4,4));
edx=M32(esp,88);
M16(esi+edx*2,2)=(u16)eax;
eax=edi;
edx=M32(esp,72);
edi=M32(esp,64);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx-M16(edx,8));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+M16(edi+eax*4,8));
eax=M32(esp,88);
M16(esi+eax*2,4)=(u16)ecx;
eax=eax+0x3u;
M32(esp,88)=eax;
Ld92ebd:;
{u32 t=(esp+108),b=0x6u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,20);
edi=M32(esp,112);
Ld92eca:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,20)=ecx;
{u32 a=ecx,b=M32(esp,148);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld92df1;}
Ld92edc:;
goto Ld92fdf;
Ld92ee1:;
ecx=0;
M32(esp,52)=ecx;
{u32 a=M32(esp,56),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ld92fe2;}
Ld92ef1:;
eax=M32(esp,152);
eax=eax+0x2u;
eax=(edx+eax*2);
edx=M32(esp,72);
M32(esp,112)=eax;
Ld92f06:;
eax=M32(edx,0);
esi=M32(esp,112);
eax=eax+ecx;
ecx=M32(esp,32);
eax=(eax+eax*2);
ecx=M32(ecx,0);
M32(esp,24)=eax;
M32(esp,20)=ecx;
edi=ecx;
ecx=M32(esp,176);
ecx=(u16)ecx;
eax=M16(edi+eax*4,0);
eax=(eax&0xffff0000u)|(u16)((u16)eax-M16(edx,8));
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)ecx);
M16(esi-0x4u,0)=(u16)eax;
eax=M32(esp,24);
eax=M16(edi+eax*4,4);
eax=(eax&0xffff0000u)|(u16)((u16)eax-M16(edx,8));
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)ecx);
M16(esi-0x2u,0)=(u16)eax;
eax=M32(esp,24);
eax=M16(edi+eax*4,8);
eax=(eax&0xffff0000u)|(u16)((u16)eax-M16(edx,8));
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)ecx);
ecx=esi;
esi=M32(esp,12);
M16(ecx,0)=(u16)eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld92fc7;}
Ld92f6b:;
eax=M32(esp,44);
ecx=(u16)eax;
eax=M32(esp,24);
eax=M16(edi+eax*4,0);
eax=(eax&0xffff0000u)|(u16)((u16)eax-M16(edx,8));
edx=M32(esp,88);
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)ecx);
M16(esi+edx*2,0)=(u16)eax;
eax=M32(esp,24);
edx=M32(esp,72);
eax=M16(edi+eax*4,4);
eax=(eax&0xffff0000u)|(u16)((u16)eax-M16(edx,8));
edi=M32(esp,88);
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)ecx);
M16(esi+edi*2,2)=(u16)eax;
eax=M32(esp,24);
edi=M32(esp,20);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx-M16(edx,8));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+M16(edi+eax*4,8));
eax=M32(esp,88);
M16(esi+eax*2,4)=(u16)ecx;
eax=eax+0x3u;
M32(esp,88)=eax;
Ld92fc7:;
ecx=M32(esp,52);
{u32 t=(esp+112),b=0x6u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,52)=ecx;
{u32 a=ecx,b=M32(esp,56);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld92f06;}
Ld92fdf:;
edi=M32(ebp,32);
Ld92fe2:;
{u32 a=M32(esp,100),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld9337d;}
Ld92fed:;
esi=M32(esp,84);
edx=M32(esi,48);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9337d;}
Ld92ffc:;
{u8 a=M8(esp,39),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld9337d;}
Ld93007:;
eax=M32(edx,4);
ecx=(eax+eax*2);
eax=M32(edx,64);
ecx=(eax+ecx*4);
eax=M32(esp,176);
M32(esp,20)=ecx;
eax=(eax+eax*2);
edx=(ecx+eax*4);
eax=M32(esp,176)*0x2cu;
ecx=M32(esp,100);
esp-=4;M32(esp,0)=edx;
M32(esp,56)=edx;
edx=(edi+4);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
eax=eax+M32(esp,116);
esp-=4;M32(esp,0)=0x2cu;
esp-=4;M32(esp,0)=eax;
M32(esp,100)=eax;
CP(0xd9304d)g_esp=esp;eax=f_a25980(ecx,edx);esp+=24;
eax=M32(esi,48);
M8(eax,48)=0x1u;
edx=M32(esi,48);
esi=M32(edx,4);
eax=M32(edx,52);
ecx=(esi+esi*2);
ecx=(eax+ecx*4);
eax=M32(edx,76);
edx=M32(esp,16);
{u32 b=esi,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto Ld93086;}
Ld9306e:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,32);
{u32 t=M32(esp,164);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xd93084)g_esp=esp;eax=f_1cec7d0(ecx,edx);esp+=4;edx=RG(edx);
goto Ld9309c;
Ld93086:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,32);
{u32 t=M32(esp,164);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xd9309c)g_esp=esp;eax=f_1cecac0(ecx,edx);esp+=4;edx=RG(edx);
Ld9309c:;
edx=M32(esp,64);
esp=esp+0x10u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9313a;}
Ld930ab:;
eax=M32(esp,80);
esi=edx;
eax=eax+0x8u;


Ld930c0:;
x4=MV(edi,4);
x2=MV(edi,20);
x0=v_d(M32(eax-0x4u,0));
x5=x4;
x3=MV(edi,36);
x5=S_shufps(x5,x2,197);
x1=x4;
x0=S_shufps(x0,x0,0);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
x0=v_d(M32(eax-0x8u,0));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(eax,0));
x4=S_shufps(x4,x2,90);
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x1);
x4=S_shufps(x4,x3,8);
x4=S_mulps(x4,x0);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x0=x5;
M32(eax-0x8u,0)=x5[0];
x1=x5;
x0=S_shufps(x0,x5,85);
x1=S_shufps(x1,x5,170);
M32(eax-0x4u,0)=x0[0];
M32(eax,0)=x1[0];
eax=eax+0x2cu;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld930c0;}
Ld9313a:;
{u8 a=M8(0x3cfff44u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,12);
if((fa==fb)){goto Ld93381;}
Ld9314b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld93160;}
Ld9314f:;
eax=M32(esp,88);
eax=eax-M32(esp,116);
eax=(ecx+eax*2);
M32(esp,20)=eax;
goto Ld93168;
Ld93160:;
M32(esp,20)=0x0u;
Ld93168:;
{u8 a=M8(0x3d00240u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld9324e;}
Ld93175:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld93381;}
Ld9317d:;
eax=M32(edi,104);
edi=0;
ecx=M32(esp,52);
x4=v_d(M32(eax,0));
esi=(ecx+8);

Ld93190:;
x1=v_d(M32(esi-0x8u,0));
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
if((!(da>=db))){goto Ld931da;}
Ld9319a:;
x2=v_d(M32(esi-0x4u,0));
{double a=v_f(x2),b=MF(eax,4);da=a;db=b;}
if((!(da>=db))){goto Ld931da;}
Ld931a5:;
x3=v_d(M32(esi,0));
{double a=v_f(x3),b=MF(eax,8);da=a;db=b;}
if((!(da>=db))){goto Ld931da;}
Ld931af:;
x0=v_d(M32(eax,12));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto Ld931da;}
Ld931b9:;
x0=v_d(M32(eax,16));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto Ld931da;}
Ld931c3:;
x0=v_d(M32(eax,20));
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((!(da>=db))){goto Ld931da;}
Ld931cd:;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0xcu;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld93190;}
Ld931d5:;
goto Ld9337d;
Ld931da:;
{u8 a=M8(0x3d00230u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld9320e;}
Ld931e3:;
esi=0;

Ld931f0:;
x0=v_q(M64(ecx,0));
esi=(esi+12);
M64(esi+ecx-0xcu,0)=v_lo64(x0);
eax=M32(ecx,8);
M32(esi+ecx-0x4u,0)=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld931f0;}
Ld93209:;
goto Ld9337d;
Ld9320e:;
eax=M32(esp,56);
edi=M32(esp,16);
esi=(eax+eax*2);
eax=M32(esp,152);
esi=esi+esi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
eax=(edi+eax*2);
esp-=4;M32(esp,0)=eax;
CP(0xd9322e)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,32);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld93245;}
Ld93239:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0xd93242)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
Ld93245:;
ecx=M32(esp,12);
goto Ld93385;
Ld9324e:;
M32(esp,20)=0x0u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld93381;}
Ld9325e:;
esi=M32(esp,52);
ecx=(esi+8);
M32(esp,104)=ecx;

Ld93270:;
x0=v_d(M32(ecx-0x8u,0));
M32(esp,188)=x0[0];
fp_push((double)MF(esp,188));
esp-=4;M32(esp,0)=ecx;
MF(esp,0)=(float)ST(0);fp_pop();
CP(0xd9328e)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr>0)){goto Ld93351;}
Ld9329a:;
eax=M32(esp,104);
esp-=4;M32(esp,0)=ecx;
x0=v_d(M32(eax-0x4u,0));
M32(esp,192)=x0[0];
fp_push((double)MF(esp,192));
MF(esp,0)=(float)ST(0);fp_pop();
CP(0xd932bc)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr>0)){goto Ld93351;}
Ld932c8:;
eax=M32(esp,104);
esp-=4;M32(esp,0)=ecx;
x0=v_d(M32(eax,0));
M32(esp,192)=x0[0];
fp_push((double)MF(esp,192));
MF(esp,0)=(float)ST(0);fp_pop();
CP(0xd932e9)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr>0)){goto Ld93351;}
Ld932f1:;
ecx=M32(esp,104);
eax=M32(edi,104);
x1=v_d(M32(ecx-0x8u,0));
{double a=v_f(x1),b=MF(eax,0);da=a;db=b;}
if((!(da>=db))){goto Ld93351;}
Ld93302:;
x2=v_d(M32(ecx-0x4u,0));
{double a=v_f(x2),b=MF(eax,4);da=a;db=b;}
if((!(da>=db))){goto Ld93351;}
Ld9330d:;
x3=v_d(M32(ecx,0));
{double a=v_f(x3),b=MF(eax,8);da=a;db=b;}
if((!(da>=db))){goto Ld93351;}
Ld93317:;
x0=v_d(M32(eax,12));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto Ld93351;}
Ld93321:;
x0=v_d(M32(eax,16));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto Ld93351;}
Ld9332b:;
x0=v_d(M32(eax,20));
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((!(da>=db))){goto Ld93351;}
Ld93335:;
eax=M32(esp,20);
ecx=ecx+0xcu;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,104)=ecx;
M32(esp,20)=eax;
{u32 a=eax,b=M32(esp,48);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld93270;}
Ld9334f:;
goto Ld9337d;
Ld93351:;
ecx=M32(esp,80);

Ld93360:;
{u32 t=(esp+48);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
ecx=(ecx+44);
x0=v_q(M64(ecx-0x2cu,0));
esi=(esi+12);
M64(esi-0xcu,0)=v_lo64(x0);
eax=M32(ecx-0x24u,0);
M32(esi-0x4u,0)=eax;
if((fa!=fb)){goto Ld93360;}
Ld9337d:;
ecx=M32(esp,12);
Ld93381:;
edi=M32(esp,16);
Ld93385:;
{u8 a=M8(0x3cf918cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld933e0;}
Ld9338e:;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld933e0;}
Ld93395:;
{u8 a=M8(eax,289),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld933e0;}
Ld9339e:;
eax=M32(esp,152);
edx=(edi+eax*2);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld933b9;}
Ld933ac:;
eax=M32(esp,88);
eax=eax-M32(esp,116);
edi=(ecx+eax*2);
goto Ld933bb;
Ld933b9:;
edi=0;
Ld933bb:;
eax=M32(esp,56);
esi=(eax+eax*2);
esi=esi+esi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
CP(0xd933cd)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld933e0;}
Ld933d4:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0xd933dd)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
Ld933e0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=36;SG(edx);return eax;
}
u32 f_d933f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ld933f0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x208u;
eax=M32(ebx,16);
edx=ecx;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x1cu,0)=edx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,268));
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=MF(ecx,4);da=a;db=b;}
esi=M32(edx,56);
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(edx,52);
M32(ebp-0x84u,0)=esi;
esi=(ecx+4);
M32(ebp-0x80u,0)=eax;
eax=M32(edx,60);
M32(ebp-0x24u,0)=eax;
eax=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(edx,64);
M32(ebp-0x70u,0)=esi;
if((da>db)){eax=esi;}
M32(ebp-0x2cu,0)=edi;
ecx=ecx+0x8u;
esi=M32(ebp-0x1cu,0);
M32(ebp-0x88u,0)=ecx;
x0=v_d(M32(eax,0));
eax=(ebp-0x74u);
{double a=v_f(x0),b=MF(ecx,0);da=a;db=b;}
M32(ebp-0x74u,0)=x0[0];
if((da>db)){eax=ecx;}
{u32 a=M32(ebx,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x126u;
x0=v_d(M32(eax,0));
eax=0x31u;
if((fa!=fb)){ecx=eax;}
M32(ebp-0x44u,0)=x0[0];
eax=M32(ebp-0x80u,0);
eax=eax+ecx;
{u32 a=M32(ebx,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(edx,52)=eax;
eax=0xd8u;
edx=0x510u;
if((fa!=fb)){edx=eax;}
eax=M32(ebp-0x24u,0);
eax=eax+edx;
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,60)=eax;
esi=M32(ebp-0x84u,0);
if((fa==fb)){goto Ld934c6;}
Ld934b5:;
eax=(esi+ecx);
ecx=M32(ebp-0x1cu,0);
M32(ecx,56)=eax;
eax=(edi+edx);
M32(ecx,64)=eax;
goto Ld934c9;
Ld934c6:;
ecx=M32(ebp-0x1cu,0);
Ld934c9:;
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld94630;}
Ld934d2:;
edi=M32(ebx,24);
ecx=(ebp-0xcu);
edx=M32(ebx,16);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
CP(0xd934e6)g_esp=esp;eax=f_d8ea70(ecx,edx);esp+=4;
esp=esp+0xcu;
{u8 a=M8(edi,0),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld93508;}
Ld934ee:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xau,0));
M8(ebp-0x10u,0)=(u8)eax;
eax=M32(ebp-0xcu,0);
M8(ebp-0xeu,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x9u,0));
M8(ebp-0xfu,0)=(u8)(eax>>8);
M8(ebp-0xdu,0)=(u8)eax;
eax=M32(ebp-0x10u,0);
goto Ld9350b;
Ld93508:;
eax=M32(ebp-0xcu,0);
Ld9350b:;
edx=M32(ebx,16);
ecx=(ebp-0xc8u);
M32(ebp-0x94u,0)=eax;
eax=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,76);esp-=4;M32(esp,0)=t;}
CP(0xd93526)g_esp=esp;eax=f_d8ed50(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(g_fs,44);
esp=esp+0x8u;
x0=v_d(M32(ebp-0x44u,0));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
eax=M32(eax,0);
M32(ebp-0x4u,0)=eax;
ecx=eax;
eax=M32(0x42bd030u,0);
M32(ebp-0x98u,0)=x0[0];
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld9463b;}
Ld9355c:;
goto Ld93561;
Ld9355e:;
ecx=M32(ebp-0x4u,0);
Ld93561:;
eax=M32(0x42bd040u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld946b5;}
Ld93572:;
goto Ld93577;
Ld93574:;
ecx=M32(ebp-0x4u,0);
Ld93577:;
eax=M32(0x42bd050u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld946ff;}
Ld93588:;
goto Ld9358d;
Ld9358a:;
ecx=M32(ebp-0x4u,0);
Ld9358d:;
eax=M32(0x42bd060u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld94749;}
Ld9359e:;
goto Ld935a3;
Ld935a0:;
ecx=M32(ebp-0x4u,0);
Ld935a3:;
eax=M32(0x42bd070u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld94793;}
Ld935b4:;
goto Ld935b9;
Ld935b6:;
ecx=M32(ebp-0x4u,0);
Ld935b9:;
eax=M32(0x42bd0d8u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld9496c;}
Ld935ca:;
goto Ld935cf;
Ld935cc:;
ecx=M32(ebp-0x4u,0);
Ld935cf:;
eax=M32(0x42bd0dcu,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld94a20;}
Ld935e0:;
x0=v_d(M32(edi,4));
eax=M32(ebp-0x1cu,0);
x1=v_d(M32(edi,32));
M32(ebp-0xb4u,0)=x0[0];
x0=v_d(M32(edi,16));
eax=M32(eax,76);
M32(ebp-0xbcu,0)=x0[0];
x0=v_d(M32(edi,28));
M32(ebp-0x74u,0)=x0[0];
x0=v_d(M32(edi,8));
M32(ebp-0x10cu,0)=x0[0];
x0=v_d(M32(edi,20));
M32(ebp-0x68u,0)=x0[0];
x0=v_d(M32(edi,12));
M32(ebp-0xb8u,0)=x0[0];
x0=v_d(M32(edi,24));
M32(ebp-0x8cu,0)=x0[0];
x0=v_d(M32(edi,36));
edi=M32(ebx,16);
M32(ebp-0x6cu,0)=x1[0];
M32(ebp-0x90u,0)=x0[0];
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld936b4;}
Ld9365c:;
ecx=edi;
CP(0xd93663)g_esp=esp;eax=f_129d4a0(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x28u,0);
esp-=4;M32(esp,0)=eax;
eax=M32(edi,196);
eax=M16(eax,536);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x20u,0)=eax;
CP(0xd9367d)g_esp=esp;eax=f_1443900(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld936b6;}
Ld93683:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x28u,0);
SG(eax);SG(ebx);CP(0xd9368e)g_esp=esp;eax=f_1443080(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld936b6;}
Ld93694:;
eax=M32(ebp-0x20u,0);
{u32 a=M32(edx,108),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld936b4;}
Ld9369c:;
ecx=M32(edx,56);
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld936b6;}
Ld936a6:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld936b4;}
Ld936aa:;
esp-=4;M32(esp,0)=eax;
CP(0xd936b0)g_esp=esp;eax=f_828460(ecx,0);esp+=8;ecx=RG(ecx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Ld936b6;}
Ld936b4:;
edx=0;
Ld936b6:;
eax=M32(ebp-0x1cu,0);
eax=M32(eax,76);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld936cd;}
Ld936c0:;
{u8 a=M8(eax,1332),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0x5u,0)=0x1u;
if((fa!=fb)){goto Ld936d1;}
Ld936cd:;
M8(ebp-0x5u,0)=0x0u;
Ld936d1:;
eax=M32(ebx,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9370a;}
Ld936d8:;
edx=eax;
ecx=(ebp-0x138u);
CP(0xd936e5)g_esp=esp;eax=f_d8f6f0(ecx,edx);esp+=4;
x0=v_d(M32(0x398fe6cu,0));
M32(ebp-0x4u,0)=x0[0];
x2=v_d(M32(eax,0));
x3=v_d(M32(eax,4));
M32(ebp-0xcu,0)=x2[0];
M32(ebp-0x10u,0)=x3[0];
goto Ld93982;
Ld9370a:;
eax=M32(edi,196);
eax=M16(eax,536);
M32(ebp-0x20u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld93747;}
Ld9371e:;
eax=M32(edx,100);
ecx=(edx+100);
x0=(V){0,0,0,0};
M32(ebp-0xcu,0)=x0[0];
M32(ebp-0x10u,0)=x0[0];
eax=M32(eax,12);
{u32 t=eax;CP(0xd93736)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
fp_push(1.0);
ST(1)=ST(0)/ST(1);fp_pop();
MF(ebp-0x18u,0)=(float)ST(0);fp_pop();
x0=v_d(M32(ebp-0x18u,0));
goto Ld93973;
Ld93747:;
eax=M32(ebx,28);
ecx=eax;
esi=M32(ebp-0x20u,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=9;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx&0x3fu;
edx=(u16)esi;
eax=eax&0x3fu;
esi=M32(ebp-0x84u,0);
M32(ebp-0x18u,0)=0x100u;
{u16 a=(u16)edx,b=M16(ebp-0x18u,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld937ef;}
Ld93771:;
M32(ebp-0x18u,0)=0x110u;
{u16 a=(u16)edx,b=M16(ebp-0x18u,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld937ef;}
Ld9377e:;
M32(ebp-0x18u,0)=0x350u;
{u16 a=(u16)edx,b=M16(ebp-0x18u,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld937f5;}
Ld9378b:;
edx=0x210u;
{u16 a=M16(ebp-0x20u,0),b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld937f5;}
Ld93796:;
edx=M32(ebp-0x70u,0);
x2=v_d(M32(ecx*4+0x29a47a0u,0));
x3=v_d(M32(eax*4+0x29a47a0u,0));
x2=S_addss(x2,x2);
x1=v_d(M32(0x398fe6cu,0));
x3=S_addss(x3,x3);
x0=v_d(M32(edx,0));
edx=M32(ebx,8);
x2=S_subss(x2,x1);
x3=S_subss(x3,x1);
x0=S_addss(x0,v_d(M32(edx,0)));
x0=S_addss(x0,v_d(M32(edx,8)));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x2=S_mulss(x2,x0);
x3=S_mulss(x3,x0);
M32(ebp-0xcu,0)=x2[0];
M32(ebp-0x10u,0)=x3[0];
goto Ld93815;
Ld937ef:;
ecx=ecx&0xfffffffeu;
eax=eax&0xfffffffeu;
Ld937f5:;
x1=v_d(M32(0x398fe6cu,0));
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
M32(ebp-0xcu,0)=x0[0];
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(ebp-0x10u,0)=x0[0];
Ld93815:;
{u8 a=M8(ebp-0x5u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,196);
eax=M16(eax,536);
if((fa==fb)){goto Ld93835;}
Ld93828:;
x0=v_d(M32(0x398fa30u,0));
goto Ld93973;
Ld93835:;
{u32 a=eax,b=0x410u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld938c4;}
Ld93840:;
if((fa==fb)){goto Ld9389d;}
Ld93842:;
{u32 a=eax,b=0x310u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld93885;}
Ld93849:;
if((fa==fb)){goto Ld9389d;}
Ld9384b:;
{u32 a=eax,b=0x120u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld93868;}
Ld93852:;
if((fa==fb)){goto Ld9385e;}
Ld93854:;
{u32 b=0x100u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld93828;}
Ld9385b:;
eax=eax-0x10u;
Ld9385e:;
M32(ebp-0x4u,0)=x1[0];
goto Ld93978;
Ld93868:;
{u32 b=0x200u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld938fc;}
Ld93873:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld9385e;}
Ld93878:;
x0=v_d(M32(0x398fa30u,0));
goto Ld93973;
Ld93885:;
eax=eax-0x314u;
{u32 a=eax,b=0x7cu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld9385e;}
Ld9388f:;
eax=M8(eax+0xd94a88u,0);
switch(eax){case 0:goto Ld93828;case 1:goto Ld9389d;case 2:goto Ld938aa;case 3:goto Ld938b7;case 4:goto Ld9385e;default:BADJMP(0xd93896,eax);}
Ld9389d:;
x0=v_d(M32(0x398f9f4u,0));
goto Ld93973;
Ld938aa:;
x0=v_d(M32(0x398fa60u,0));
goto Ld93973;
Ld938b7:;
x0=v_d(M32(0x398f9c0u,0));
goto Ld93973;
Ld938c4:;
{u32 a=eax,b=0x540u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld93922;}
Ld938cb:;
if((fa==fb)){goto Ld93828;}
Ld938d1:;
{u32 a=eax,b=0x504u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld93906;}
Ld938d8:;
if((fa==fb)){goto Ld93828;}
Ld938de:;
eax=eax-0x420u;
{u32 a=eax,b=0xe0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld9385e;}
Ld938ee:;
eax=M8(eax+0xd94b18u,0);
switch(eax){case 0:goto Ld938fc;case 1:goto Ld9389d;case 2:goto Ld938aa;case 3:goto Ld9385e;default:BADJMP(0xd938f5,eax);}
Ld938fc:;
x0=v_d(M32(0x398fab0u,0));
goto Ld93973;
Ld93906:;
{u32 b=0x510u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld9389d;}
Ld9390d:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld938aa;}
Ld93912:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld93828;}
Ld9391b:;
M32(ebp-0x4u,0)=x1[0];
goto Ld93978;
Ld93922:;
{u32 a=eax,b=0x610u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld9394d;}
Ld93929:;
if((fa==fb)){goto Ld93828;}
Ld9392f:;
eax=eax-0x550u;
{u32 a=eax,b=0xb0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld9385e;}
Ld9393f:;
eax=M8(eax+0xd94c08u,0);
switch(eax){case 0:goto Ld93828;case 1:goto Ld9389d;case 2:goto Ld9385e;default:BADJMP(0xd93946,eax);}
Ld9394d:;
{u32 b=0x620u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld9396b;}
Ld93954:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld9396b;}
Ld93959:;
{u32 b=0xd0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld9385e;}
Ld93964:;
M32(ebp-0x4u,0)=x1[0];
goto Ld93978;
Ld9396b:;
x0=v_d(M32(0x398fae0u,0));
Ld93973:;
M32(ebp-0x4u,0)=x0[0];
Ld93978:;
x2=v_d(M32(ebp-0xcu,0));
x3=v_d(M32(ebp-0x10u,0));
Ld93982:;
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=v_d(M32(ebp-0x8cu,0));
x4=v_d(M32(ebp-0xb4u,0));
x1=v_d(M32(0x399a9d0u,0));
x5=v_d(M32(ebp-0xbcu,0));
x6=v_d(M32(ebp-0x74u,0));
x7=v_d(M32(ebp-0xb8u,0));
M32(ebp-0x194u,0)=x0[0];
x0=v_d(M32(ebp-0x90u,0));
M32(ebp-0x190u,0)=x0[0];
x0=x4;
x0=S_xorps(x0,x1);
edx=M32(ebp-0x1cu,0);
M32(ebp-0x180u,0)=x0[0];
x0=x5;
x0=S_xorps(x0,x1);
M32(ebp-0x198u,0)=x7[0];
M32(ebp-0x17cu,0)=x0[0];
x0=x6;
x0=S_xorps(x0,x1);
M32(ebp-0x18cu,0)=x4[0];
M32(ebp-0x178u,0)=x0[0];
x0=x7;
x0=S_xorps(x0,x1);
M32(ebp-0x188u,0)=x5[0];
M32(ebp-0x174u,0)=x0[0];
x0=v_d(M32(ebp-0x8cu,0));
x0=S_xorps(x0,x1);
M32(ebp-0x184u,0)=x6[0];
M32(ebp-0x170u,0)=x0[0];
x0=v_d(M32(ebp-0x90u,0));
x0=S_xorps(x0,x1);
M32(ebp-0x168u,0)=x4[0];
M32(ebp-0x16cu,0)=x0[0];
M32(ebp-0x164u,0)=x5[0];
M32(ebp-0x160u,0)=x6[0];
M32(ebp-0x15cu,0)=x4[0];
M32(ebp-0x158u,0)=x5[0];
M32(ebp-0x154u,0)=x6[0];
if((fa==fb)){goto Ld93a86;}
Ld93a7e:;
ecx=M32(edx,20);
edi=M32(edx,4);
goto Ld93a94;
Ld93a86:;
ecx=0;
M32(ebp-0xcu,0)=x2[0];
edi=0;
M32(ebp-0x10u,0)=x3[0];
Ld93a94:;
x0=v_d(M32(ebp-0x98u,0));
x0=S_divss(x0,v_d(M32(ebp-0x44u,0)));
eax=M32(ebx,8);
edx=M32(edx,16);
M32(ebp-0xc4u,0)=edi;
M32(ebp-0xa8u,0)=ecx;
M32(ebp-0x78u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x18u,0)=0x37d24a0u;
x6=v_d(M32(0x398fa7cu,0));
x1=x0;
x1=S_mulss(x1,v_d(M32(eax,0)));
eax=M32(ebp-0x70u,0);
M32(ebp-0xc0u,0)=x1[0];
x1=x0;
x1=S_mulss(x1,v_d(M32(eax,0)));
eax=M32(ebp-0x88u,0);
M32(ebp-0xb0u,0)=x1[0];
x0=S_mulss(x0,v_d(M32(eax,0)));
eax=(esi+1);
eax=(esi+eax*2);
eax=(edi+eax*8);
edi=M32(ebp-0x1cu,0);
M32(ebp-0xacu,0)=eax;
eax=M32(ebp-0x80u,0);
M32(ebp-0x98u,0)=x0[0];
esi=M32(edi,0);
edi=M32(ebx,24);
eax=(eax+eax*8);
eax=(eax+3);
eax=(esi+eax*4);
esi=0;
M32(ebp-0x7cu,0)=eax;
eax=M32(ebp-0x2cu,0);
eax=eax+0x2u;
M32(ebp-0x20u,0)=esi;
eax=(ecx+eax*2);
ecx=M32(ebx,20);
M32(ebp-0xa4u,0)=eax;
eax=M32(ebp-0x24u,0);
eax=eax+0x2u;
eax=(edx+eax*2);
edx=0x37d24a0u;
M32(ebp-0xccu,0)=eax;
eax=0;
Ld93b56:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld93b66;}
Ld93b5a:;
{u32 a=M32(ecx,128),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld94439;}
Ld93b66:;
{u8 a=M8(ebx,32),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=v_d(M32(esi+0x3d1db10u,0));
x7=v_d(M32(esi+0x3d1db08u,0));
x4=v_d(M32(esi+0x3d1db0cu,0));
x1=x7;
x3=v_d(M32(esi+0x3d1db50u,0));
x2=x4;
x5=v_d(M32(esi+0x3d1db54u,0));
eax=M32(edx,0);
M32(ebp-0x2cu,0)=x0[0];
x0=S_mulss(x0,x6);
x1=S_mulss(x1,x6);
eax=(eax+eax*2);
edx=M32(eax*4+0x42bd080u,0);
x2=S_mulss(x2,x6);
x0=S_addss(x0,x0);
M32(ebp-0x24u,0)=edx;
x1=S_addss(x1,x1);
M32(ebp-0x34u,0)=edx;
x2=S_addss(x2,x2);
M32(ebp-0xf4u,0)=x0[0];
x0=x3;
x0=S_mulss(x0,x6);
M32(ebp-0xecu,0)=x1[0];
x1=x5;
x1=S_mulss(x1,x6);
x6=v_d(M32(esi+0x3d1db58u,0));
x0=S_addss(x0,x0);
M32(ebp-0xf0u,0)=x2[0];
x2=x6;
x2=S_mulss(x2,v_d(M32(0x398fa7cu,0)));
x1=S_addss(x1,x1);
M32(ebp-0xdcu,0)=x0[0];
x0=v_q(M64(eax*4+0x42bd078u,0));
x2=S_addss(x2,x2);
M32(ebp-0xe0u,0)=x1[0];
M64(ebp-0x118u,0)=v_lo64(x0);
M64(ebp-0x3cu,0)=v_lo64(x0);
M32(ebp-0xe4u,0)=x2[0];
if((fa!=fb)){goto Ld93c7d;}
Ld93c3c:;
{u8 a=M8(edi,0),b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Ld93c7d;}
Ld93c41:;
eax=M32(ebx,16);
edi=M32(ebp-0x44u,0);
eax=M32(eax,196);
eax=M8(eax+edi,544);
edi=M32(ebx,24);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld93c7d;}
Ld93c5e:;
switch(eax){case 0:case 1:goto Ld93c6b;case 2:goto Ld93c65;case 3:goto Ld93c71;case 4:goto Ld93c77;default:BADJMP(0xd93c5e,eax);}
Ld93c65:;
M8(ebp-0x5u,0)=0x1u;
goto Ld93c81;
Ld93c6b:;
M8(ebp-0x5u,0)=0x2u;
goto Ld93c81;
Ld93c71:;
M8(ebp-0x5u,0)=0x3u;
goto Ld93c81;
Ld93c77:;
M8(ebp-0x5u,0)=0x4u;
goto Ld93c81;
Ld93c7d:;
M8(ebp-0x5u,0)=0x0u;
Ld93c81:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld93ca6;}
Ld93c85:;
{u32 t=M32(ebx,32);esp-=4;M32(esp,0)=t;}
edx=ecx;
ecx=(ebp-0x138u);
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0xd93c98)g_esp=esp;eax=f_d9eb90(ecx,edx);esp+=4;
edx=M32(ebp-0x24u,0);
eax=(ebp-0x138u);
esp=esp+0x8u;
goto Ld93d0b;
Ld93ca6:;
eax=M32(ebp-0x70u,0);
x0=v_d(M32(eax,0));
eax=M32(ebx,8);
x4=S_mulss(x4,x0);
x5=S_mulss(x5,x0);
x1=v_d(M32(eax,0));
eax=M32(ebp-0x88u,0);
x0=v_d(M32(ebp-0x2cu,0));
x3=S_mulss(x3,x1);
x6=S_mulss(x6,v_d(M32(eax,0)));
x0=S_mulss(x0,v_d(M32(eax,0)));
x3=S_addss(x3,x5);
eax=(ebp-0x130u);
x7=S_mulss(x7,x1);
x3=S_addss(x3,x6);
x4=S_addss(x4,x7);
x3=S_andps(x3,MV(0x399a940u,0));
x4=S_addss(x4,x0);
M32(ebp-0x130u,0)=x3[0];
x4=S_andps(x4,MV(0x399a940u,0));
M32(ebp-0x12cu,0)=x4[0];
Ld93d0b:;
x1=v_d(M32(eax,0));
x2=v_d(M32(eax,4));
x3=x1;
eax=M32(ebp-0x78u,0);
x0=v_d(M32(ebp-0x10u,0));
x1=S_mulss(x1,v_d(M32(0x398fa7cu,0)));
esi=M32(ebp-0xacu,0);
ecx=esi;
x3=S_addss(x3,v_d(M32(ebp-0xcu,0)));
x0=S_addss(x0,v_d(M32(0x3934bb8u,0)));
x2=S_mulss(x2,v_d(M32(0x398fa7cu,0)));
{u32 t=(ebp-0x78u),b=0x31u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0xa0u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x5u,0));
M8(ebp-0x5du,0)=(u8)eax;
eax=M32(ebp-0x7cu,0);
{u32 t=(ebp-0x7cu),b=0x6e4u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi+0x498u;
M32(ebp-0xe8u,0)=x1[0];
x1=v_q(M64(ebp-0x118u,0));
M32(ebp-0xfcu,0)=x3[0];
M32(ebp-0x50u,0)=x0[0];
M32(ebp-0xf8u,0)=x2[0];
M32(ebp-0x54u,0)=0x0u;
M8(ebp-0x61u,0)=0xfeu;
M32(ebp-0xacu,0)=esi;

Ld93da0:;
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
esi=ecx;
ecx=ecx+0xa8u;
M32(ebp-0x120u,0)=edx;
M64(ebp-0x128u,0)=v_lo64(x1);
x2=v_d(M32(ebp-0x120u,0));
x1=v_d(M32(ebp-0x128u,0));
M32(ebp-0x30u,0)=x3[0];
x3=v_d(M32(ebp-0x124u,0));
M32(ebp-0x58u,0)=eax;
eax=eax+0xfcu;
M32(ebp-0x11cu,0)=x0[0];
M32(ebp-0x5cu,0)=0x7u;
M32(ebp-0x9cu,0)=ecx;
M32(ebp-0x100u,0)=eax;
M32(ebp-0x40u,0)=x2[0];
M32(ebp-0x48u,0)=x3[0];
M32(ebp-0x4cu,0)=x1[0];

Ld93e10:;
x0=x1;
x0=S_mulss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xd93e32)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x7=v_d(M32(0x398fe6cu,0));
x7=S_divss(x7,x0);
eax=M32(ebx,12);
x5=MV(edi,4);
x2=MV(edi,16);
x1=v_d(M32(edi,32));
x0=x7;
x0=S_mulss(x0,v_d(M32(ebp-0x48u,0)));
x4=x5;
x4=S_unpcklps(x4,x2);
x6=x7;
x6=S_mulss(x6,v_d(M32(ebp-0x4cu,0)));
x3=x4;
MV(ebp-0x150u,0)=x0;
x0=v_d(M32(ebp-0xc0u,0));
x0=S_mulss(x0,x6);
x3=S_shufps(x3,x1,78);
x1=v_d(M32(edi,36));
x0=S_addss(x0,v_d(M32(eax,0)));
x7=S_mulss(x7,v_d(M32(ebp-0x40u,0)));
x5=S_unpckhps(x5,x2);
x5=S_shufps(x5,x1,68);
x1=v_d(M32(ebp-0xb0u,0));
x1=S_mulss(x1,v_d(M32(ebp-0x150u,0)));
x0=S_shufps(x0,x0,0);
x4=S_shufps(x4,x2,244);
x1=S_addss(x1,v_d(M32(eax,4)));
x0=S_mulps(x0,x4);
x6=S_divss(x6,v_d(M32(ebp-0xc0u,0)));
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x3);
x6=S_shufps(x6,x6,0);
x6=S_mulps(x6,x4);
x1=S_addps(x1,x0);
x0=v_d(M32(ebp-0x98u,0));
x0=S_mulss(x0,x7);
x7=S_divss(x7,v_d(M32(ebp-0x98u,0)));
x0=S_addss(x0,v_d(M32(eax,8)));
x7=S_shufps(x7,x7,0);
x7=S_mulps(x7,x5);
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x5);
x1=S_addps(x1,x0);
x0=x1;
MV(ebp-0x1e0u,0)=x1;
x0=S_shufps(x0,x1,170);
MV(ebp-0x200u,0)=x0;
x0=x1;
x0=S_shufps(x0,x1,85);
MV(ebp-0x1f0u,0)=x0;
x0=MV(ebp-0x150u,0);
x0=S_divss(x0,v_d(M32(ebp-0xb0u,0)));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x3);
x0=S_addps(x0,x6);
x0=S_addps(x0,x7);
x1=x0;
MV(ebp-0x150u,0)=x0;
x3=MV(ebp-0x150u,0);
x2=x0;
x1=S_shufps(x1,x0,85);
x2=S_shufps(x2,x0,170);
x0=x1;
x0=S_mulss(x0,x1);
MV(ebp-0x1c0u,0)=x1;
x1=x3;
x1=S_mulss(x1,x3);
MV(ebp-0x1d0u,0)=x2;
x0=S_addss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xd93f81)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x4=v_d(M32(0x398fe6cu,0));
x4=S_divss(x4,x0);
eax=M32(ebp-0x20u,0);
x6=v_d(M32(ebp+eax-0x198u,0));
x5=v_d(M32(ebp+eax-0x194u,0));
x2=x4;
x2=S_mulss(x2,v_d(M32(ebp-0x150u,0)));
x3=x4;
x3=S_mulss(x3,v_d(M32(ebp-0x1c0u,0)));
x4=S_mulss(x4,v_d(M32(ebp-0x1d0u,0)));
x1=x2;
x7=v_d(M32(ebp+eax-0x190u,0));
x0=x3;
x0=S_mulss(x0,x5);
x1=S_mulss(x1,x6);
M32(ebp-0x2cu,0)=x2[0];
M32(ebp-0x104u,0)=x3[0];
x1=S_addss(x1,x0);
M32(ebp-0x108u,0)=x4[0];
x0=x4;
x0=S_mulss(x0,x7);
x1=S_addss(x1,x0);
x3=S_mulss(x3,x1);
x2=S_mulss(x2,x1);
x3=S_subss(x3,x5);
x4=S_mulss(x4,x1);
x2=S_subss(x2,x6);
x4=S_subss(x4,x7);
x0=x3;
M32(ebp-0xd4u,0)=x3[0];
x0=S_mulss(x0,x3);
x1=x2;
M32(ebp-0xd0u,0)=x2[0];
x1=S_mulss(x1,x2);
M32(ebp-0xd8u,0)=x4[0];
x0=S_addss(x0,x1);
x1=x4;
x1=S_mulss(x1,x4);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xd9404d)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(0x398fe6cu,0));
x5=v_d(M32(ebp-0x30u,0));
x7=MV(ebp-0x1f0u,0);
edx=M32(ebp-0x58u,0);
x6=MV(ebp-0x200u,0);
x4=MV(ebp-0x1e0u,0);
x1=x7;
x1=S_addss(x1,v_d(M32(edi,44)));
x3=S_divss(x3,x0);
x0=x5;
x2=x4;
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
x2=S_addss(x2,v_d(M32(edi,40)));
M32(ebp-0x30u,0)=x0[0];
x0=x6;
x0=S_addss(x0,v_d(M32(edi,48)));
x2=S_unpcklps(x2,x1);
x1=v_d(M32(0x3990bfcu,0));
M64(edx-0xcu,0)=v_lo64(x2);
x2=v_d(M32(0x3990c00u,0));
M32(ebp-0x19cu,0)=x0[0];
x0=v_d(M32(ebp-0x2cu,0));
eax=M32(ebp-0x19cu,0);
x0=S_mulss(x0,x1);
M32(edx-0x4u,0)=eax;
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
x0=v_d(M32(ebp-0x104u,0));
x0=S_mulss(x0,x1);
M8(ebp-0x60u,0)=(u8)eax;
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
x0=v_d(M32(ebp-0x108u,0));
x0=S_mulss(x0,x1);
M8(ebp-0x5fu,0)=(u8)eax;
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
M8(ebp-0x5eu,0)=(u8)eax;
eax=M32(ebp-0x60u,0);
M32(edx,0)=eax;
{u32 a=M32(ebp-0xc4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=x3;
x0=S_mulss(x0,v_d(M32(ebp-0xd0u,0)));
eax=M32(ebp-0x94u,0);
x2=v_d(M32(ebp-0x30u,0));
x1=v_d(M32(ebp-0x11cu,0));
x0=S_mulss(x0,v_d(M32(0x3990bfcu,0)));
M32(edx,12)=x2[0];
M32(edx,16)=x1[0];
x0=S_addss(x0,v_d(M32(0x3990c00u,0)));
M32(edx,4)=eax;
eax=M32(ebp-0xc8u,0);
M32(edx,8)=eax;
ecx=S_tt(v_f(x0));
x0=x3;
x3=S_mulss(x3,v_d(M32(ebp-0xd8u,0)));
M8(ebp-0x64u,0)=(u8)ecx;
x0=S_mulss(x0,v_d(M32(ebp-0xd4u,0)));
x3=S_mulss(x3,v_d(M32(0x3990bfcu,0)));
x0=S_mulss(x0,v_d(M32(0x3990bfcu,0)));
x3=S_addss(x3,v_d(M32(0x3990c00u,0)));
x0=S_addss(x0,v_d(M32(0x3990c00u,0)));
ecx=S_tt(v_f(x0));
M8(ebp-0x63u,0)=(u8)ecx;
ecx=S_tt(v_f(x3));
M8(ebp-0x62u,0)=(u8)ecx;
ecx=M32(ebp-0x64u,0);
M32(edx,20)=ecx;
if((fa==fb)){goto Ld941f5;}
Ld941a6:;
x4=S_addss(x4,v_d(M32(edi,40)));
x7=S_addss(x7,v_d(M32(edi,44)));
x6=S_addss(x6,v_d(M32(edi,48)));
M8(ebp-0x28u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xc6u,0));
M8(ebp-0x26u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x91u,0));
x4=S_unpcklps(x4,x7);
M64(esi-0x10u,0)=v_lo64(x4);
M32(ebp-0x1a8u,0)=x6[0];
ecx=M32(ebp-0x1a8u,0);
M32(esi-0x8u,0)=ecx;
M8(ebp-0x27u,0)=(u8)(eax>>8);
M8(ebp-0x25u,0)=(u8)eax;
eax=M32(ebp-0x28u,0);
M32(esi,0)=x2[0];
M32(esi,4)=x1[0];
M32(esi-0x4u,0)=eax;
Ld941f5:;
x0=v_d(M32(ebp-0xe4u,0));
edx=edx+0x24u;
x0=S_addss(x0,v_d(M32(ebp-0x40u,0)));
x1=v_d(M32(ebp-0xdcu,0));
esi=esi+0x18u;
{u32 t=(ebp-0x5cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x3=v_d(M32(ebp-0xe0u,0));
x1=S_addss(x1,v_d(M32(ebp-0x4cu,0)));
x3=S_addss(x3,v_d(M32(ebp-0x48u,0)));
x5=S_subss(x5,v_d(M32(ebp-0xe8u,0)));
x2=x0;
M32(ebp-0x58u,0)=edx;
M32(ebp-0x40u,0)=x2[0];
M32(ebp-0x4cu,0)=x1[0];
M32(ebp-0x48u,0)=x3[0];
M32(ebp-0x30u,0)=x5[0];
if((fa!=fb)){goto Ld93e10;}
Ld9424e:;
eax=M32(ebp-0x54u,0);
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld942b3;}
Ld94256:;
x0=v_d(M32(ebp-0xecu,0));
x0=S_addss(x0,v_d(M32(ebp-0x3cu,0)));
M32(ebp-0x3cu,0)=x0[0];
x0=v_d(M32(ebp-0xf0u,0));
x0=S_addss(x0,v_d(M32(ebp-0x38u,0)));
M32(ebp-0x38u,0)=x0[0];
x0=v_d(M32(ebp-0xf4u,0));
x0=S_addss(x0,v_d(M32(ebp-0x34u,0)));
x1=v_q(M64(ebp-0x3cu,0));
M64(ebp-0x118u,0)=v_lo64(x1);
M32(ebp-0x34u,0)=x0[0];
x0=v_d(M32(ebp-0x50u,0));
x0=S_addss(x0,v_d(M32(ebp-0xf8u,0)));
edx=M32(ebp-0x34u,0);
M32(ebp-0x24u,0)=edx;
M32(ebp-0x50u,0)=x0[0];
goto Ld942c3;
Ld942b3:;
x0=v_d(M32(ebp-0x50u,0));
x1=v_q(M64(ebp-0x118u,0));
edx=M32(ebp-0x24u,0);
Ld942c3:;
x3=v_d(M32(ebp-0xfcu,0));
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(ebp-0x9cu,0);
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x54u,0)=eax;
eax=M32(ebp-0x100u,0);
if((ca<cb)){goto Ld93da0;}
Ld942e4:;
eax=M32(ebp-0xa0u,0);
ecx=0;
edx=(u16)eax;
eax=M32(ebp-0xa4u,0);
M32(ebp-0x30u,0)=edx;
edx=M32(ebp-0xccu,0);
M32(ebp-0x5cu,0)=edx;
edx=edx+0x1b0u;
M32(ebp-0x54u,0)=eax;
eax=eax+0x1b0u;
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0xccu,0)=edx;
M32(ebp-0xa4u,0)=eax;

Ld94320:;
ecx=(u16)ecx;
edx=0;
M32(ebp-0x4cu,0)=edx;
eax=(ecx*8);
eax=eax-ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x58u,0)=eax;
eax=(ecx*8);
eax=eax-ecx;
ecx=M32(ebp-0x54u,0);
eax=(u16)eax;
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x5cu,0);
edi=eax;
M32(ebp-0x48u,0)=ecx;
ecx=ecx+0x48u;
M32(ebp-0x40u,0)=eax;
eax=eax+0x48u;
M32(ebp-0x54u,0)=ecx;
M32(ebp-0x5cu,0)=eax;

Ld94360:;
esi=M32(ebp-0x80u,0);
ecx=M32(ebp-0x30u,0);
eax=(u16)edx;
edx=M32(ebp-0x58u,0);
edx=edx+eax;
M32(ebp-0x50u,0)=eax;
eax=(ecx+esi);
eax=eax+edx;
M16(edi-0x4u,0)=(u16)eax;
eax=(ecx+esi);
ecx=(eax+1);
eax=eax+0x7u;
eax=eax+edx;
ecx=ecx+edx;
edx=M32(ebp-0x30u,0);
M16(edi,0)=(u16)eax;
M16(edi,2)=(u16)eax;
eax=(esi+1);
esi=M32(ebp-0x48u,0);
eax=eax+edx;
eax=eax+M32(ebp-0x24u,0);
M16(edi-0x2u,0)=(u16)ecx;
M16(edi,4)=(u16)ecx;
ecx=M32(ebp-0x50u,0);
eax=eax+ecx;
{u32 a=M32(ebp-0xa8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M16(edi,6)=(u16)eax;
if((fa==fb)){goto Ld943f6;}
Ld943b6:;
edx=edx+M32(ebp-0x84u,0);
edi=M32(ebp-0x58u,0);
eax=(edx+ecx);
eax=eax+edi;
M16(esi-0x4u,0)=(u16)eax;
eax=(ecx+edi);
edi=M32(ebp-0x40u,0);
ecx=(eax+1);
eax=eax+0x7u;
ecx=ecx+edx;
eax=eax+edx;
M16(esi-0x2u,0)=(u16)ecx;
M16(esi,0)=(u16)eax;
M16(esi,2)=(u16)eax;
eax=M32(ebp-0x24u,0);
M16(esi,4)=(u16)ecx;
eax=eax+edx;
ecx=M32(ebp-0x50u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+ecx;
M16(esi,6)=(u16)eax;
Ld943f6:;
edx=M32(ebp-0x4cu,0);
edi=edi+0xcu;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x40u,0)=edi;
esi=esi+0xcu;
M32(ebp-0x4cu,0)=edx;
M32(ebp-0x48u,0)=esi;
{u32 a=edx,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld94360;}
Ld94412:;
ecx=M32(ebp-0x2cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x2cu,0)=ecx;
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld94320;}
Ld94422:;
x6=v_d(M32(0x398fa7cu,0));
edi=M32(ebx,24);
esi=M32(ebp-0x20u,0);
ecx=M32(ebx,20);
eax=M32(ebp-0x44u,0);
edx=M32(ebp-0x18u,0);
Ld94439:;
esi=esi+0xcu;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=edx+0x14u;
M32(ebp-0x44u,0)=eax;
M32(ebp-0x18u,0)=edx;
M32(ebp-0x20u,0)=esi;
{u32 a=esi,b=0x48u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ld93b56;}
Ld94452:;
eax=M32(ebx,12);
x5=v_d(M32(edi,44));
x6=v_d(M32(edi,48));
x3=v_d(M32(0x398fc00u,0));
x5=S_addss(x5,v_d(M32(eax,4)));
x4=v_d(M32(eax,0));
x4=S_addss(x4,v_d(M32(edi,40)));
x6=S_addss(x6,v_d(M32(eax,8)));
eax=M32(ebp-0x1cu,0);
x7=v_d(M32(ebp-0x10cu,0));
esi=(eax+24);
M32(ebp-0x9cu,0)=x5[0];
ecx=(esi+4);
M32(ebp-0xa0u,0)=x4[0];
edx=(esi+8);
x4=v_d(M32(ebp-0xb4u,0));
edi=(eax+36);
eax=M32(ebx,8);
x5=v_d(M32(ebp-0xbcu,0));
x2=v_d(M32(eax,0));
eax=M32(ebp-0x70u,0);
x2=S_mulss(x2,x3);
x0=v_d(M32(eax,0));
eax=M32(ebp-0x88u,0);
x0=S_mulss(x0,x3);
x1=v_d(M32(eax,0));
eax=(ebp-0x38u);
x1=S_mulss(x1,x3);
x3=v_d(M32(0x399a940u,0));
x4=S_andps(x4,x3);
x7=S_andps(x7,x3);
x4=S_mulss(x4,x2);
x5=S_andps(x5,x3);
x7=S_mulss(x7,x0);
x5=S_mulss(x5,x2);
x7=S_addss(x7,x4);
x4=v_d(M32(ebp-0xb8u,0));
x4=S_andps(x4,x3);
x4=S_mulss(x4,x1);
x7=S_addss(x7,x4);
x4=v_d(M32(ebp-0x68u,0));
x4=S_andps(x4,x3);
x4=S_mulss(x4,x0);
x4=S_addss(x4,x5);
x5=v_d(M32(ebp-0x8cu,0));
x5=S_andps(x5,x3);
x5=S_mulss(x5,x1);
x4=S_addss(x4,x5);
x5=v_d(M32(ebp-0x9cu,0));
M32(ebp-0x68u,0)=x4[0];
x4=v_d(M32(ebp-0x6cu,0));
x4=S_andps(x4,x3);
x4=S_mulss(x4,x0);
x0=v_d(M32(ebp-0x74u,0));
x0=S_andps(x0,x3);
x0=S_mulss(x0,x2);
x2=x6;
x4=S_addss(x4,x0);
x0=v_d(M32(ebp-0x90u,0));
x0=S_andps(x0,x3);
x0=S_mulss(x0,x1);
x4=S_addss(x4,x0);
x0=x5;
x0=S_subss(x0,v_d(M32(ebp-0x68u,0)));
M32(ebp-0x6cu,0)=x4[0];
{double a=v_f(x0),b=MF(ecx,0);da=a;db=b;}
x2=S_subss(x2,v_d(M32(ebp-0x6cu,0)));
x4=v_d(M32(ebp-0xa0u,0));
if((da>db)){eax=ecx;}
M32(ebp-0x38u,0)=x0[0];
x3=x4;
x3=S_subss(x3,x7);
{double a=v_f(x2),b=MF(edx,0);da=a;db=b;}
M32(ebp-0x3cu,0)=x3[0];
M32(ebp-0x34u,0)=x2[0];
x1=v_d(M32(eax,0));
eax=(ebp-0x34u);
if((da>db)){eax=edx;}
{double a=v_f(x3),b=MF(esi,0);da=a;db=b;}
x0=v_d(M32(eax,0));
eax=(ebp-0x3cu);
x3=v_d(M32(ebp-0x6cu,0));
x7=S_addss(x7,x4);
if((da>db)){eax=esi;}
x3=S_addss(x3,x6);
eax=M32(eax,0);
M32(esi,0)=eax;
eax=(ebp-0x38u);
M32(ecx,0)=x1[0];
ecx=(edi+4);
x1=v_d(M32(ebp-0x68u,0));
M32(edx,0)=x0[0];
x1=S_addss(x1,x5);
x0=v_d(M32(ecx,0));
edx=(edi+8);
M32(ebp-0x3cu,0)=x7[0];
M32(ebp-0x34u,0)=x3[0];
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
x0=v_d(M32(edx,0));
M32(ebp-0x38u,0)=x1[0];
if((da>db)){eax=ecx;}
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
x2=v_d(M32(eax,0));
eax=(ebp-0x34u);
x0=v_d(M32(edi,0));
if((da>db)){eax=edx;}
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
x1=v_d(M32(eax,0));
eax=(ebp-0x3cu);
if((da>db)){eax=edi;}
eax=M32(eax,0);
M32(edi,0)=eax;
M32(ecx,0)=x2[0];
M32(edx,0)=x1[0];
Ld94630:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=32;SG(edx);return eax;
Ld9463b:;
esp-=4;M32(esp,0)=0x42bd030u;
CP(0xd94645)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bd030u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld9355e;}
Ld94655:;
x0=v_d(M32(0x3990e88u,0));
x4=(V){0,0,0,0};
x2=v_d(M32(0x3990f4cu,0));
x1=x0;
x1=S_subss(x1,v_d(M32(0x398fe6cu,0)));
x2=S_subss(x2,x4);
x0=S_subss(x0,x4);
esp-=4;M32(esp,0)=0x42bd030u;
x1=S_subss(x1,x4);
x2=S_subss(x2,x4);
x0=S_subss(x0,v_d(M32(0x398fe6cu,0)));
M32(0x42bd038u,0)=x1[0];
M32(0x42bd034u,0)=x2[0];
M32(0x42bd03cu,0)=x0[0];
CP(0xd946ad)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ld9355e;
Ld946b5:;
esp-=4;M32(esp,0)=0x42bd040u;
CP(0xd946bf)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bd040u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld93574;}
Ld946cf:;
esp-=4;M32(esp,0)=0x42bd040u;
M32(0x42bd044u,0)=0x40000000u;
M32(0x42bd048u,0)=0x0u;
M32(0x42bd04cu,0)=0x0u;
CP(0xd946f7)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ld93574;
Ld946ff:;
esp-=4;M32(esp,0)=0x42bd050u;
CP(0xd94709)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bd050u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld9358a;}
Ld94719:;
esp-=4;M32(esp,0)=0x42bd050u;
M32(0x42bd054u,0)=0x0u;
M32(0x42bd058u,0)=0x40000000u;
M32(0x42bd05cu,0)=0x0u;
CP(0xd94741)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ld9358a;
Ld94749:;
esp-=4;M32(esp,0)=0x42bd060u;
CP(0xd94753)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bd060u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld935a0;}
Ld94763:;
esp-=4;M32(esp,0)=0x42bd060u;
M32(0x42bd064u,0)=0x0u;
M32(0x42bd068u,0)=0x0u;
M32(0x42bd06cu,0)=0x40000000u;
CP(0xd9478b)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ld935a0;
Ld94793:;
esp-=4;M32(esp,0)=0x42bd070u;
CP(0xd9479d)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bd070u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld935b6;}
Ld947ad:;
x3=v_d(M32(0x42bd034u,0));
x4=v_d(M32(0x42bd038u,0));
x5=v_d(M32(0x42bd03cu,0));
x2=v_d(M32(0x42bd064u,0));
x1=v_d(M32(0x42bd068u,0));
x2=S_addss(x2,x3);
x0=v_d(M32(0x42bd06cu,0));
x1=S_addss(x1,x4);
x7=v_d(M32(0x42bd044u,0));
x0=S_addss(x0,x5);
x6=v_d(M32(0x42bd048u,0));
x7=S_addss(x7,x3);
M32(0x42bd078u,0)=x3[0];
x6=S_addss(x6,x4);
M32(0x42bd084u,0)=x2[0];
x2=v_d(M32(0x42bd054u,0));
M32(0x42bd088u,0)=x1[0];
x2=S_addss(x2,x3);
x1=v_d(M32(0x42bd058u,0));
x3=v_d(M32(0x42bd04cu,0));
x1=S_addss(x1,x4);
M32(0x42bd08cu,0)=x0[0];
x3=S_addss(x3,x5);
x0=v_d(M32(0x42bd05cu,0));
x0=S_addss(x0,x5);
M32(0x42bd090u,0)=x2[0];
x2=S_addss(x2,v_d(M32(0x42bd064u,0)));
M32(0x42bd094u,0)=x1[0];
x1=S_addss(x1,v_d(M32(0x42bd068u,0)));
M32(0x42bd0a8u,0)=x7[0];
M32(0x42bd098u,0)=x0[0];
x0=S_addss(x0,v_d(M32(0x42bd06cu,0)));
M32(0x42bd09cu,0)=x2[0];
x2=x7;
x7=S_addss(x7,v_d(M32(0x42bd054u,0)));
x2=S_addss(x2,v_d(M32(0x42bd064u,0)));
M32(0x42bd0a0u,0)=x1[0];
x1=x6;
x1=S_addss(x1,v_d(M32(0x42bd068u,0)));
M32(0x42bd0a4u,0)=x0[0];
x0=x3;
x0=S_addss(x0,v_d(M32(0x42bd06cu,0)));
M32(0x42bd0acu,0)=x6[0];
x6=S_addss(x6,v_d(M32(0x42bd058u,0)));
M32(0x42bd0b0u,0)=x3[0];
x3=S_addss(x3,v_d(M32(0x42bd05cu,0)));
M32(0x42bd0c0u,0)=x7[0];
x7=S_addss(x7,v_d(M32(0x42bd064u,0)));
M32(0x42bd0c4u,0)=x6[0];
x6=S_addss(x6,v_d(M32(0x42bd068u,0)));
M32(0x42bd0c8u,0)=x3[0];
x3=S_addss(x3,v_d(M32(0x42bd06cu,0)));
esp-=4;M32(esp,0)=0x42bd070u;
M32(0x42bd07cu,0)=x4[0];
M32(0x42bd080u,0)=x5[0];
M32(0x42bd0b4u,0)=x2[0];
M32(0x42bd0b8u,0)=x1[0];
M32(0x42bd0bcu,0)=x0[0];
M32(0x42bd0ccu,0)=x7[0];
M32(0x42bd0d0u,0)=x6[0];
M32(0x42bd0d4u,0)=x3[0];
CP(0xd94964)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ld935b6;
Ld9496c:;
esp-=4;M32(esp,0)=0x42bd0d8u;
CP(0xd94976)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bd0d8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld935cc;}
Ld94986:;
x0=v_d(M32(0x3990e88u,0));
x1=v_d(M32(0x3990f4cu,0));
esp-=4;M32(esp,0)=0x42bd0d8u;
M32(0x3d1db08u,0)=x0[0];
M32(0x3d1db0cu,0)=x1[0];
M32(0x3d1db10u,0)=x0[0];
M32(0x3d1db14u,0)=x0[0];
M32(0x3d1db18u,0)=x0[0];
M32(0x3d1db1cu,0)=x1[0];
M32(0x3d1db20u,0)=x0[0];
M32(0x3d1db24u,0)=x1[0];
M32(0x3d1db28u,0)=x0[0];
M32(0x3d1db2cu,0)=x0[0];
M32(0x3d1db30u,0)=x1[0];
M32(0x3d1db34u,0)=x0[0];
M32(0x3d1db44u,0)=x0[0];
M32(0x3d1db48u,0)=x1[0];
M32(0x3d1db4cu,0)=x0[0];
CP(0xd94a18)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ld935cc;
Ld94a20:;
esp-=4;M32(esp,0)=0x42bd0dcu;
CP(0xd94a2a)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bd0dcu,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld935e0;}
Ld94a3a:;
x1=v_d(M32(0x3990f4cu,0));
x0=MV(0x399a9d0u,0);
esp-=4;M32(esp,0)=0x42bd0dcu;
M32(0x3d1db68u,0)=x1[0];
MV(0x3d1db6cu,0)=x0;
M32(0x3d1db7cu,0)=x1[0];
CP(0xd94a6a)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ld935e0;
}
u32 f_d94cd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ld94cd0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x1f8u;
eax=M32(ebx,16);
{u32 a=M32(ebx,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=(eax&0xffffff00u)|(u8)(M8(eax,268));
edi=ecx;
M8(ebp-0x15u,0)=(u8)eax;
M32(ebp-0x10u,0)=edi;
eax=M32(edi,52);
ecx=M32(edi,56);
esi=M32(edi,60);
M32(ebp-0x40u,0)=eax;
eax=M32(ebx,8);
edx=M32(edi,64);
M32(ebp-0x6cu,0)=ecx;
ecx=0x4u;
M32(ebp-0x5cu,0)=esi;
x0=v_q(M64(eax,0));
eax=M32(eax,8);
M32(ebp-0x7cu,0)=eax;
eax=0x18u;
if((fa!=fb)){eax=ecx;}
M32(ebp-0x68u,0)=edx;
M32(ebp-0x8u,0)=eax;
ecx=0x6u;
eax=M32(ebp-0x40u,0);
eax=eax+M32(ebp-0x8u,0);
{u32 a=M32(ebx,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,52)=eax;
eax=0x24u;
if((fa!=fb)){eax=ecx;}
M64(ebp-0x84u,0)=v_lo64(x0);
ecx=M32(ebp-0x6cu,0);
M32(ebp-0x1cu,0)=eax;
eax=eax+esi;
{u8 a=M8(ebp-0x15u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,60)=eax;
if((fa==fb)){goto Ld94d7b;}
Ld94d6b:;
eax=M32(ebp-0x8u,0);
eax=eax+ecx;
M32(edi,56)=eax;
eax=M32(ebp-0x1cu,0);
eax=eax+edx;
M32(edi,64)=eax;
Ld94d7b:;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld9640c;}
Ld94d84:;
esi=M32(ebx,24);
ecx=(ebp-0x14u);
edx=M32(ebx,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
CP(0xd94d98)g_esp=esp;eax=f_d8ea70(ecx,edx);esp+=4;
esp=esp+0xcu;
{u8 a=M8(esi,0),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld94dc0;}
Ld94da0:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x12u,0));
M8(ebp-0x4u,0)=(u8)eax;
eax=M32(ebp-0x14u,0);
M8(ebp-0x2u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
M8(ebp-0x3u,0)=(u8)(eax>>8);
M8(ebp-0x1u,0)=(u8)eax;
esi=M32(ebp-0x4u,0);
M32(ebp-0xcu,0)=esi;
esi=M32(ebx,24);
goto Ld94dc6;
Ld94dc0:;
eax=M32(ebp-0x14u,0);
M32(ebp-0xcu,0)=eax;
Ld94dc6:;
edx=M32(ebx,16);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edi,76);esp-=4;M32(esp,0)=t;}
CP(0xd94dd5)g_esp=esp;eax=f_d8ed50(ecx,edx);esp+=4;edx=RG(edx);
x0=v_d(M32(esi,4));
esp=esp+0x8u;
eax=M32(ebx,8);
M32(ebp-0x3cu,0)=x0[0];
x0=v_d(M32(esi,16));
ecx=M32(ebx,12);
x7=v_d(M32(eax,4));
M32(ebp-0x38u,0)=x0[0];
x0=v_d(M32(esi,28));
x4=MV(esi,4);
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(esi,20));
x1=x4;
x2=MV(esi,20);
x5=v_d(M32(ecx,4));
M32(ebp-0x54u,0)=x0[0];
x0=v_d(M32(esi,32));
M32(ebp-0x58u,0)=x0[0];
x0=v_d(M32(esi,12));
M32(ebp-0x74u,0)=x0[0];
x0=v_d(M32(esi,24));
M32(ebp-0x78u,0)=x0[0];
x0=v_d(M32(esi,36));
M32(ebp-0x4u,0)=x0[0];
x0=x7;
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x1=S_shufps(x1,x2,197);
x3=MV(esi,36);
x5=S_subss(x5,x0);
x1=S_shufps(x1,x1,248);
x0=v_d(M32(eax,0));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x6=v_d(M32(esi,8));
x5=S_shufps(x5,x5,0);
x5=S_mulps(x5,x1);
x1=v_d(M32(ecx,0));
x1=S_subss(x1,x0);
M32(ebp-0x1cu,0)=x6[0];
x0=x4;
x4=S_shufps(x4,x2,90);
x0=S_shufps(x0,x2,172);
x2=v_d(M32(eax,8));
x4=S_shufps(x4,x3,8);
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x1);
x1=v_d(M32(ecx,8));
x1=S_subss(x1,x0);
x1=S_shufps(x1,x1,0);
x4=S_mulps(x4,x1);
x1=x2;
x1=S_mulss(x1,v_d(M32(ebp-0x78u,0)));
x5=S_addps(x5,x4);
M32(ebp-0x8u,0)=x1[0];
x5=S_addps(x5,x3);
x4=x5;
MV(ebp-0xe0u,0)=x5;
x3=x5;
x4=S_shufps(x4,x5,170);
x3=S_shufps(x3,x5,85);
x5=x7;
x5=S_mulss(x5,x6);
x6=x7;
x7=S_mulss(x7,v_d(M32(ebp-0x58u,0)));
x6=S_mulss(x6,v_d(M32(ebp-0x54u,0)));
M32(ebp-0x60u,0)=x7[0];
x7=x2;
x2=S_mulss(x2,v_d(M32(ebp-0x4u,0)));
x7=S_mulss(x7,v_d(M32(ebp-0x74u,0)));
M32(ebp-0x20u,0)=x2[0];
x2=MV(ebp-0xe0u,0);
M32(ebp-0xc4u,0)=x5[0];
M32(ebp-0x140u,0)=x2[0];
x0=x7;
esi=M32(ebx,16);
x0=S_addss(x0,x2);
M32(ebp-0x13cu,0)=x3[0];
x2=x5;
M32(ebp-0x138u,0)=x4[0];
x2=S_addss(x2,v_d(M32(ebp-0xe0u,0)));
M32(ebp-0x134u,0)=x0[0];
x0=x1;
x0=S_addss(x0,x3);
x1=x6;
x1=S_addss(x1,x3);
M32(ebp-0x128u,0)=x2[0];
x2=S_addss(x2,x7);
M32(ebp-0x130u,0)=x0[0];
x0=v_d(M32(ebp-0x20u,0));
x0=S_addss(x0,x4);
M32(ebp-0x124u,0)=x1[0];
x1=S_addss(x1,v_d(M32(ebp-0x8u,0)));
M32(ebp-0x11cu,0)=x2[0];
M32(ebp-0x12cu,0)=x0[0];
x0=v_d(M32(ebp-0x60u,0));
x0=S_addss(x0,x4);
M32(ebp-0x118u,0)=x1[0];
M32(ebp-0x120u,0)=x0[0];
x0=S_addss(x0,v_d(M32(ebp-0x20u,0)));
M32(ebp-0x114u,0)=x0[0];
x0=v_d(M32(eax,0));
x2=x0;
eax=M32(edi,76);
x2=S_mulss(x2,v_d(M32(ebp-0x3cu,0)));
x1=x0;
x0=S_mulss(x0,v_d(M32(ebp-0x14u,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x38u,0)));
x0=S_addss(x0,x4);
x2=S_addss(x2,v_d(M32(ebp-0xe0u,0)));
x1=S_addss(x1,x3);
M32(ebp-0x64u,0)=x0[0];
M32(ebp-0x108u,0)=x0[0];
x0=x2;
M32(ebp-0x110u,0)=x2[0];
x0=S_addss(x0,x7);
M32(ebp-0x10cu,0)=x1[0];
x2=S_addss(x2,x5);
M32(ebp-0x104u,0)=x0[0];
x0=x1;
M32(ebp-0xf8u,0)=x2[0];
x1=S_addss(x1,x6);
x2=S_addss(x2,x7);
x0=S_addss(x0,v_d(M32(ebp-0x8u,0)));
M32(ebp-0xf4u,0)=x1[0];
M32(ebp-0xecu,0)=x2[0];
M32(ebp-0x100u,0)=x0[0];
x0=v_d(M32(ebp-0x64u,0));
x0=S_addss(x0,v_d(M32(ebp-0x20u,0)));
x1=S_addss(x1,v_d(M32(ebp-0x8u,0)));
M32(ebp-0xfcu,0)=x0[0];
x0=v_d(M32(ebp-0x64u,0));
M32(ebp-0xe8u,0)=x1[0];
x0=S_addss(x0,v_d(M32(ebp-0x60u,0)));
M32(ebp-0xf0u,0)=x0[0];
x0=S_addss(x0,v_d(M32(ebp-0x20u,0)));
M32(ebp-0x20u,0)=eax;
M32(ebp-0xe4u,0)=x0[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld950ee;}
Ld95096:;
ecx=esi;
CP(0xd9509d)g_esp=esp;eax=f_129d4a0(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=eax;
eax=M32(esi,196);
eax=M16(eax,536);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=eax;
CP(0xd950b7)g_esp=esp;eax=f_1443900(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld950f0;}
Ld950bd:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x20u,0);
SG(eax);SG(ebx);CP(0xd950c8)g_esp=esp;eax=f_1443080(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld950f0;}
Ld950ce:;
eax=M32(ebp-0x8u,0);
{u32 a=M32(edx,108),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld950ee;}
Ld950d6:;
ecx=M32(edx,56);
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld950f0;}
Ld950e0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld950ee;}
Ld950e4:;
esp-=4;M32(esp,0)=eax;
CP(0xd950ea)g_esp=esp;eax=f_828460(ecx,0);esp+=8;ecx=RG(ecx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Ld950f0;}
Ld950ee:;
edx=0;
Ld950f0:;
eax=M32(edi,76);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld95104;}
Ld950f7:;
{u8 a=M8(eax,1332),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0x21u,0)=0x1u;
if((fa!=fb)){goto Ld95108;}
Ld95104:;
M8(ebp-0x21u,0)=0x0u;
Ld95108:;
eax=M32(esi,196);
x7=v_d(M32(0x398fe6cu,0));
eax=M16(eax,536);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9512e;}
Ld95121:;
x0=(V){0,0,0,0};
M32(ebp-0x70u,0)=x0[0];
goto Ld951c6;
Ld9512e:;
ecx=M32(ebx,28);
esi=ecx;
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi&0x3fu;
ecx=ecx&0x3fu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld951ad;}
Ld95146:;
{u32 a=eax,b=0x110u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld951ad;}
Ld9514d:;
{u32 a=eax,b=0x350u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld951b3;}
Ld95154:;
{u32 a=eax,b=0x210u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld951b3;}
Ld9515b:;
edi=M32(ebx,8);
x1=v_d(M32(esi*4+0x29a47a0u,0));
x2=v_d(M32(ecx*4+0x29a47a0u,0));
x1=S_addss(x1,x1);
x2=S_addss(x2,x2);
x0=v_d(M32(edi,4));
x0=S_addss(x0,v_d(M32(edi,0)));
x1=S_subss(x1,x7);
x2=S_subss(x2,x7);
x0=S_addss(x0,v_d(M32(edi,8)));
edi=M32(ebp-0x10u,0);
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x1=S_mulss(x1,x0);
x2=S_mulss(x2,x0);
M32(ebp-0x70u,0)=x1[0];
M32(ebp-0x2cu,0)=x2[0];
goto Ld951cb;
Ld951ad:;
esi=esi&0xfffffffeu;
ecx=ecx&0xfffffffeu;
Ld951b3:;
x0=v_d(esi);
x0=S_cvtdq2ps(x0,x0);
M32(ebp-0x70u,0)=x0[0];
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
Ld951c6:;
M32(ebp-0x2cu,0)=x0[0];
Ld951cb:;
{u32 a=M32(ebx,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld9533b;}
Ld951d5:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld951fb;}
Ld951d9:;
eax=M32(edx,100);
ecx=(edx+100);
eax=M32(eax,12);
{u32 t=eax;CP(0xd951e4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
fp_push(1.0);
ST(1)=ST(0)/ST(1);fp_pop();
MF(ebp-0xc4u,0)=(float)ST(0);fp_pop();
x7=v_d(M32(ebp-0xc4u,0));
goto Ld9533b;
Ld951fb:;
{u8 a=M8(ebp-0x21u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld9520e;}
Ld95201:;
x7=v_d(M32(0x398fa30u,0));
goto Ld9533b;
Ld9520e:;
{u32 a=eax,b=0x410u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld952a4;}
Ld95219:;
if((fa==fb)){goto Ld9527d;}
Ld9521b:;
{u32 a=eax,b=0x310u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld95261;}
Ld95222:;
if((fa==fb)){goto Ld9527d;}
Ld95224:;
{u32 a=eax,b=0x120u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld95240;}
Ld9522b:;
if((fa==fb)){goto Ld9533b;}
Ld95231:;
{u32 b=0x100u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld95201;}
Ld95238:;
eax=eax-0x10u;
goto Ld9533b;
Ld95240:;
{u32 b=0x200u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld952d8;}
Ld9524b:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld9533b;}
Ld95254:;
x7=v_d(M32(0x398fa30u,0));
goto Ld9533b;
Ld95261:;
eax=eax-0x314u;
{u32 a=eax,b=0x7cu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld9533b;}
Ld9526f:;
eax=M8(eax+0xd9642cu,0);
switch(eax){case 0:goto Ld95201;case 1:goto Ld9527d;case 2:goto Ld9528a;case 3:goto Ld95297;case 4:goto Ld9533b;default:BADJMP(0xd95276,eax);}
Ld9527d:;
x7=v_d(M32(0x398f9f4u,0));
goto Ld9533b;
Ld9528a:;
x7=v_d(M32(0x398fa60u,0));
goto Ld9533b;
Ld95297:;
x7=v_d(M32(0x398f9c0u,0));
goto Ld9533b;
Ld952a4:;
{u32 a=eax,b=0x540u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld952f9;}
Ld952ab:;
if((fa==fb)){goto Ld95201;}
Ld952b1:;
{u32 a=eax,b=0x504u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld952e2;}
Ld952b8:;
if((fa==fb)){goto Ld95201;}
Ld952be:;
eax=eax-0x420u;
{u32 a=eax,b=0xe0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld9533b;}
Ld952ca:;
eax=M8(eax+0xd964bcu,0);
switch(eax){case 0:goto Ld952d8;case 1:goto Ld9527d;case 2:goto Ld9528a;case 3:goto Ld9533b;default:BADJMP(0xd952d1,eax);}
Ld952d8:;
x7=v_d(M32(0x398fab0u,0));
goto Ld9533b;
Ld952e2:;
{u32 b=0x510u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld9527d;}
Ld952e9:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld9528a;}
Ld952ee:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld95201;}
Ld952f7:;
goto Ld9533b;
Ld952f9:;
{u32 a=eax,b=0x610u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld95320;}
Ld95300:;
if((fa==fb)){goto Ld95201;}
Ld95306:;
eax=eax-0x550u;
{u32 a=eax,b=0xb0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld9533b;}
Ld95312:;
eax=M8(eax+0xd965acu,0);
switch(eax){case 0:goto Ld95201;case 1:goto Ld9527d;case 2:goto Ld9533b;default:BADJMP(0xd95319,eax);}
Ld95320:;
{u32 b=0x620u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld95333;}
Ld95327:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld95333;}
Ld9532c:;
eax=eax-0xd0u;
goto Ld9533b;
Ld95333:;
x7=v_d(M32(0x398fae0u,0));
Ld9533b:;
{u8 a=M8(ebp-0x15u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x3=v_d(M32(ebp-0x3cu,0));
x0=v_d(M32(ebp-0x14u,0));
x6=x3;
x1=v_d(M32(ebp-0x54u,0));
x2=v_d(M32(ebp-0x58u,0));
M32(ebp-0x180u,0)=x0[0];
x0=v_d(M32(ebp-0x1cu,0));
x5=v_d(M32(ebp-0x74u,0));
M32(ebp-0x17cu,0)=x0[0];
x4=v_d(M32(ebp-0x38u,0));
eax=M32(ebp-0x10u,0);
M32(ebp-0x188u,0)=x3[0];
x3=v_d(M32(0x399a9d0u,0));
x0=S_xorps(x0,x3);
esi=M32(edi,0);
M32(ebp-0x158u,0)=x0[0];
x6=S_xorps(x6,x3);
x0=x1;
eax=M32(eax,16);
x0=S_xorps(x0,x3);
M32(ebp-0x170u,0)=x5[0];
x5=v_d(M32(ebp-0x78u,0));
M32(ebp-0x154u,0)=x0[0];
x0=x2;
x0=S_xorps(x0,x3);
M32(ebp-0x16cu,0)=x5[0];
x5=v_d(M32(ebp-0x4u,0));
M32(ebp-0x150u,0)=x0[0];
x0=v_d(M32(ebp-0x4u,0));
x0=S_xorps(x0,x3);
M32(ebp-0x178u,0)=x1[0];
x1=v_d(M32(ebp-0x78u,0));
M32(ebp-0x144u,0)=x0[0];
x1=S_xorps(x1,x3);
M32(ebp-0x1c8u,0)=x0[0];
x0=v_d(M32(ebp-0x38u,0));
M32(ebp-0x1b4u,0)=x0[0];
x0=v_d(M32(ebp-0x14u,0));
M32(ebp-0x1b0u,0)=x0[0];
x0=v_d(M32(ebp-0x74u,0));
M32(ebp-0x168u,0)=x5[0];
x5=x4;
M32(ebp-0x1acu,0)=x0[0];
x5=S_xorps(x5,x3);
x0=v_d(M32(ebp-0x78u,0));
M32(ebp-0x184u,0)=x4[0];
x4=v_d(M32(ebp-0x14u,0));
M32(ebp-0x174u,0)=x2[0];
x4=S_xorps(x4,x3);
x2=v_d(M32(ebp-0x74u,0));
x2=S_xorps(x2,x3);
M32(ebp-0x148u,0)=x1[0];
M32(ebp-0x1ccu,0)=x1[0];
x1=v_d(M32(ebp-0x3cu,0));
M32(ebp-0x1a8u,0)=x0[0];
x0=v_d(M32(ebp-0x4u,0));
M32(ebp-0x164u,0)=x6[0];
M32(ebp-0x160u,0)=x5[0];
M32(ebp-0x15cu,0)=x4[0];
M32(ebp-0x14cu,0)=x2[0];
M32(ebp-0x1d0u,0)=x2[0];
M32(ebp-0x1c4u,0)=x6[0];
M32(ebp-0x1c0u,0)=x5[0];
M32(ebp-0x1bcu,0)=x4[0];
M32(ebp-0x1b8u,0)=x1[0];
M32(ebp-0x1a4u,0)=x0[0];
M32(ebp-0x1a0u,0)=x6[0];
M32(ebp-0x19cu,0)=x5[0];
M32(ebp-0x198u,0)=x4[0];
M32(ebp-0x194u,0)=x6[0];
M32(ebp-0x190u,0)=x5[0];
M32(ebp-0x18cu,0)=x4[0];
M32(ebp-0x30u,0)=eax;
if((fa==fb)){goto Ld95505;}
Ld954fa:;
ecx=M32(edi,20);
edi=M32(edi,4);
M32(ebp-0x20u,0)=ecx;
goto Ld9550e;
Ld95505:;
M32(ebp-0x20u,0)=0x0u;
edi=0;
Ld9550e:;
eax=M32(ebx,20);
M32(ebp-0xb0u,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld95bef;}
Ld9551f:;
ecx=M32(eax,128);
edx=eax;
{u32 t=M32(ebx,32);esp-=4;M32(esp,0)=t;}
M32(ebp-0x18u,0)=ecx;
ecx=(ebp-0xc8u);
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0xd9553b)g_esp=esp;eax=f_d9eb90(ecx,edx);esp+=4;
edx=M32(ebx,20);
ecx=(ebp-0xd8u);
esp=esp+0x8u;
CP(0xd9554c)g_esp=esp;eax=f_d8f6f0(ecx,edx);esp+=4;
eax=M32(ebp-0x18u,0);
x7=(V){0,0,0,0};
x2=v_d(M32(0x3990bfcu,0));
x1=v_d(M32(0x3990c00u,0));
x3=v_d(M32(ebp-0xd8u,0));
ecx=(eax+eax*2);
x4=v_d(M32(ebp-0xd4u,0));
eax=M32(ebp-0x40u,0);
x6=x3;
x6=S_addss(x6,v_d(M32(ebp-0xc8u,0)));
x5=x4;
M8(ebp-0x1u,0)=0x0u;
x5=S_addss(x5,x7);
edx=(eax+eax*8);
eax=M32(ebp-0x18u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x3=S_addss(x3,x7);
M32(ebp-0x18u,0)=eax;
eax=M32(eax+0x37d2540u,0);
eax=(eax+eax*2);
x0=v_q(M64(ebp+eax*4-0x140u,0));
eax=(ebp+eax*4-0x140u);
M64(esi+edx*4,0)=v_lo64(x0);
x0=v_d(M32(ebp+ecx*4-0x188u,0));
x0=S_mulss(x0,x2);
M32(ebp-0x14u,0)=eax;
eax=M32(eax,8);
M32(esi+edx*4,8)=eax;
x0=S_addss(x0,x1);
eax=S_tt(v_f(x0));
x0=v_d(M32(ebp+ecx*4-0x184u,0));
x0=S_mulss(x0,x2);
M32(ebp-0x38u,0)=eax;
M8(ebp-0x4u,0)=(u8)eax;
x0=S_addss(x0,x1);
eax=S_tt(v_f(x0));
x0=v_d(M32(ebp+ecx*4-0x180u,0));
x0=S_mulss(x0,x2);
M32(ebp-0x3cu,0)=eax;
M8(ebp-0x3u,0)=(u8)eax;
x0=S_addss(x0,x1);
eax=S_tt(v_f(x0));
M8(ebp-0x2u,0)=(u8)eax;
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x4u,0);
M32(esi+edx*4,12)=eax;
eax=M32(ebp-0xcu,0);
M32(ebp-0x4u,0)=0xfe7f7f7fu;
ecx=M32(ebp-0x4u,0);
M32(esi+edx*4,24)=x6[0];
M32(esi+edx*4,28)=x5[0];
M32(esi+edx*4,32)=ecx;
ecx=M32(ebp-0x18u,0);
M32(esi+edx*4,16)=eax;
eax=M32(ebp-0x28u,0);
M32(esi+edx*4,20)=eax;
ecx=M32(ecx+0x37d2544u,0);
M8(ebp-0x1u,0)=0x0u;
ecx=(ecx+ecx*2);
x0=v_q(M64(ebp+ecx*4-0x140u,0));
M32(ebp-0x1cu,0)=ecx;
ecx=M32(ebp+ecx*4-0x138u,0);
M64(esi+edx*4,36)=v_lo64(x0);
M32(esi+edx*4,44)=ecx;
ecx=M32(ebp-0x38u,0);
M8(ebp-0x4u,0)=(u8)ecx;
ecx=M32(ebp-0x3cu,0);
M8(ebp-0x3u,0)=(u8)ecx;
ecx=M32(ebp-0x34u,0);
M8(ebp-0x2u,0)=(u8)ecx;
ecx=M32(ebp-0x4u,0);
M32(esi+edx*4,48)=ecx;
ecx=M32(ebp-0xcu,0);
M32(esi+edx*4,60)=x3[0];
M32(esi+edx*4,64)=x5[0];
M32(esi+edx*4,52)=ecx;
M32(esi+edx*4,56)=eax;
M32(ebp-0x4u,0)=0xfe7f7f7fu;
ecx=M32(ebp-0x4u,0);
M32(esi+edx*4,68)=ecx;
ecx=M32(ebp-0x40u,0);
M8(ebp-0x1u,0)=0x0u;
x4=S_addss(x4,v_d(M32(ebp-0xc4u,0)));
edx=(ecx+ecx*8);
ecx=M32(ebp-0x18u,0);
ecx=M32(ecx+0x37d2548u,0);
ecx=(ecx+ecx*2);
x0=v_q(M64(ebp+ecx*4-0x140u,0));
M32(ebp-0xc4u,0)=ecx;
ecx=M32(ebp+ecx*4-0x138u,0);
M64(esi+edx*4,72)=v_lo64(x0);
M32(esi+edx*4,80)=ecx;
ecx=M32(ebp-0x38u,0);
M8(ebp-0x4u,0)=(u8)ecx;
ecx=M32(ebp-0x3cu,0);
M8(ebp-0x3u,0)=(u8)ecx;
ecx=M32(ebp-0x34u,0);
M8(ebp-0x2u,0)=(u8)ecx;
ecx=M32(ebp-0x4u,0);
M32(esi+edx*4,84)=ecx;
ecx=M32(ebp-0xcu,0);
M32(esi+edx*4,96)=x6[0];
M32(esi+edx*4,100)=x4[0];
M32(esi+edx*4,88)=ecx;
M32(ebp-0x4u,0)=0xfe7f7f7fu;
ecx=M32(ebp-0x4u,0);
M32(esi+edx*4,104)=ecx;
ecx=M32(ebp-0x40u,0);
M32(esi+edx*4,92)=eax;
M8(ebp-0x1u,0)=0x0u;
edx=(ecx+ecx*8);
ecx=M32(ebp-0x18u,0);
ecx=M32(ecx+0x37d254cu,0);
ecx=(ecx+ecx*2);
x0=v_q(M64(ebp+ecx*4-0x140u,0));
M32(ebp-0xb0u,0)=ecx;
ecx=M32(ebp+ecx*4-0x138u,0);
M64(esi+edx*4,108)=v_lo64(x0);
M32(esi+edx*4,116)=ecx;
ecx=M32(ebp-0x38u,0);
M8(ebp-0x4u,0)=(u8)ecx;
ecx=M32(ebp-0x3cu,0);
M8(ebp-0x3u,0)=(u8)ecx;
ecx=M32(ebp-0x34u,0);
M8(ebp-0x2u,0)=(u8)ecx;
ecx=M32(ebp-0x4u,0);
M32(esi+edx*4,120)=ecx;
ecx=M32(ebp-0xcu,0);
M32(esi+edx*4,132)=x3[0];
M32(esi+edx*4,136)=x4[0];
M32(ebp-0x4u,0)=0xfe7f7f7fu;
M32(esi+edx*4,124)=ecx;
ecx=M32(ebp-0x4u,0);
M32(esi+edx*4,128)=eax;
M32(esi+edx*4,140)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld958c5;}
Ld957b5:;
esi=M32(ebp-0x6cu,0);
ecx=M32(ebp-0x14u,0);
M8(ebp-0x4u,0)=(u8)eax;
M8(ebp-0x3u,0)=(u8)(eax>>8);
edx=(esi+esi*2);
x0=v_q(M64(ecx,0));
ecx=M32(ecx,8);
M64(edi+edx*8,0)=v_lo64(x0);
M32(edi+edx*8,8)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x26u,0));
M8(ebp-0x2u,0)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x9u,0));
M32(edi+edx*8,16)=x6[0];
M32(edi+edx*8,20)=x5[0];
M8(ebp-0x1u,0)=(u8)ecx;
ecx=M32(ebp-0x4u,0);
M32(edi+edx*8,12)=ecx;
ecx=M32(ebp-0x1cu,0);
M8(ebp-0x4u,0)=(u8)eax;
M8(ebp-0x3u,0)=(u8)(eax>>8);
x0=v_q(M64(ebp+ecx*4-0x140u,0));
ecx=M32(ebp+ecx*4-0x138u,0);
M64(edi+edx*8,24)=v_lo64(x0);
M32(edi+edx*8,32)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x26u,0));
M8(ebp-0x2u,0)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x9u,0));
M32(edi+edx*8,40)=x3[0];
M32(edi+edx*8,44)=x5[0];
M8(ebp-0x1u,0)=(u8)ecx;
ecx=M32(ebp-0x4u,0);
M32(edi+edx*8,36)=ecx;
edx=(esi+esi*2);
ecx=M32(ebp-0xc4u,0);
M8(ebp-0x4u,0)=(u8)eax;
M8(ebp-0x3u,0)=(u8)(eax>>8);
x0=v_q(M64(ebp+ecx*4-0x140u,0));
ecx=M32(ebp+ecx*4-0x138u,0);
M64(edi+edx*8,48)=v_lo64(x0);
M32(edi+edx*8,56)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x26u,0));
M8(ebp-0x2u,0)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x9u,0));
M32(edi+edx*8,64)=x6[0];
M32(edi+edx*8,68)=x4[0];
M8(ebp-0x1u,0)=(u8)ecx;
ecx=M32(ebp-0x4u,0);
M32(edi+edx*8,60)=ecx;
edx=(esi+esi*2);
ecx=M32(ebp-0xb0u,0);
M8(ebp-0x4u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x26u,0));
M8(ebp-0x2u,0)=(u8)eax;
x0=v_q(M64(ebp+ecx*4-0x140u,0));
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x9u,0));
ecx=M32(ebp+ecx*4-0x138u,0);
M64(edi+edx*8,72)=v_lo64(x0);
M32(edi+edx*8,80)=ecx;
M8(ebp-0x3u,0)=(u8)(eax>>8);
M8(ebp-0x1u,0)=(u8)eax;
eax=M32(ebp-0x4u,0);
M32(edi+edx*8,88)=x3[0];
M32(edi+edx*8,92)=x4[0];
M32(edi+edx*8,84)=eax;
Ld958c5:;
esi=M32(ebp-0x30u,0);
edi=M32(ebp-0x5cu,0);
eax=M32(ebp-0x40u,0);
edx=(u16)eax;
M16(esi+edi*2,0)=(u16)edx;
eax=(edx+2);
M16(esi+edi*2,4)=(u16)eax;
ecx=(edx+1);
M16(esi+edi*2,6)=(u16)eax;
eax=(edx+3);
M16(esi+edi*2,2)=(u16)ecx;
M16(esi+edi*2,8)=(u16)ecx;
M16(esi+edi*2,10)=(u16)eax;
esi=M32(ebp-0x20u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9592d;}
Ld958fe:;
edi=M32(ebp-0x68u,0);
eax=M32(ebp-0x6cu,0);
edx=(u16)eax;
M16(esi+edi*2,0)=(u16)edx;
eax=(edx+2);
ecx=(edx+1);
M16(esi+edi*2,4)=(u16)eax;
M16(esi+edi*2,6)=(u16)eax;
eax=(edx+3);
M16(esi+edi*2,2)=(u16)ecx;
M16(esi+edi*2,8)=(u16)ecx;
M16(esi+edi*2,10)=(u16)eax;
Ld9592d:;
esi=M32(ebp-0x14u,0);
eax=M32(ebp-0x10u,0);
edi=(esi+8);
ecx=(eax+28);
M32(ebp-0x1cu,0)=edi;
esi=esi+0x4u;
edx=(eax+32);
eax=esi;
x0=v_d(M32(esi,0));
{double a=v_f(x0),b=MF(ecx,0);da=a;db=b;}
x0=v_d(M32(edi,0));
if((da>db)){eax=ecx;}
{double a=v_f(x0),b=MF(edx,0);da=a;db=b;}
x2=v_d(M32(eax,0));
eax=edi;
edi=M32(ebp-0x10u,0);
if((da>db)){eax=edx;}
edi=edi+0x18u;
x1=v_d(M32(eax,0));
eax=M32(ebp-0x14u,0);
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=MF(edi,0);da=a;db=b;}
if((da>db)){eax=edi;}
eax=M32(eax,0);
M32(edi,0)=eax;
eax=M32(ebp-0x10u,0);
M32(edi,4)=x2[0];
eax=eax+0x24u;
M32(edx,0)=x1[0];
ecx=(eax+4);
x0=v_d(M32(ecx,0));
edx=(eax+8);
{double a=v_f(x0),b=MF(esi,0);da=a;db=b;}
edi=M32(ebp-0x1cu,0);
x0=v_d(M32(edx,0));
if((da>db)){esi=ecx;}
{double a=v_f(x0),b=MF(edi,0);da=a;db=b;}
x0=v_d(M32(eax,0));
x2=v_d(M32(esi,0));
esi=M32(ebp-0x14u,0);
if((da>db)){edi=edx;}
{double a=v_f(x0),b=MF(esi,0);da=a;db=b;}
x1=v_d(M32(edi,0));
edi=M32(ebp-0x10u,0);
if((da>db)){esi=eax;}
eax=M32(esi,0);
M32(edi,36)=eax;
M32(ecx,0)=x2[0];
ecx=(ebp-0x140u);
M32(edx,0)=x1[0];
eax=M32(ebp-0x18u,0);
eax=M32(eax+0x37d2544u,0);
eax=(eax+eax*2);
eax=(ecx+eax*4);
x0=v_d(M32(eax,4));
ecx=(edi+24);
esi=(eax+4);
M32(ebp-0x8u,0)=eax;
edx=(ecx+8);
ecx=ecx+0x4u;
edi=(eax+8);
eax=esi;
M32(ebp-0x1cu,0)=edi;
{double a=v_f(x0),b=MF(ecx,0);da=a;db=b;}
x0=v_d(M32(edi,0));
if((da>db)){eax=ecx;}
{double a=v_f(x0),b=MF(edx,0);da=a;db=b;}
x2=v_d(M32(eax,0));
eax=edi;
edi=M32(ebp-0x10u,0);
if((da>db)){eax=edx;}
edi=edi+0x18u;
x1=v_d(M32(eax,0));
eax=M32(ebp-0x8u,0);
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=MF(edi,0);da=a;db=b;}
if((da>db)){eax=edi;}
eax=M32(eax,0);
M32(edi,0)=eax;
M32(edi,4)=x2[0];
M32(edx,0)=x1[0];
eax=M32(ebp-0x10u,0);
x0=v_d(M32(eax,40));
ecx=(eax+40);
{double a=v_f(x0),b=MF(esi,0);da=a;db=b;}
edx=(eax+44);
edi=M32(ebp-0x1cu,0);
x0=v_d(M32(edx,0));
if((da>db)){esi=ecx;}
{double a=v_f(x0),b=MF(edi,0);da=a;db=b;}
x0=v_d(M32(eax,36));
eax=M32(ebp-0x8u,0);
x2=v_d(M32(esi,0));
if((da>db)){edi=edx;}
{double a=v_f(x0),b=MF(eax,0);da=a;db=b;}
x1=v_d(M32(edi,0));
edi=M32(ebp-0x10u,0);
esi=(edi+36);
if((da>db)){eax=esi;}
eax=M32(eax,0);
M32(esi,0)=eax;
M32(ecx,0)=x2[0];
ecx=(ebp-0x140u);
M32(edx,0)=x1[0];
eax=M32(ebp-0x18u,0);
eax=M32(eax+0x37d2548u,0);
eax=(eax+eax*2);
eax=(ecx+eax*4);
x0=v_d(M32(eax,4));
esi=(eax+4);
ecx=(edi+24);
M32(ebp-0x8u,0)=eax;
edx=(ecx+8);
ecx=ecx+0x4u;
edi=(eax+8);
eax=esi;
M32(ebp-0x1cu,0)=edi;
{double a=v_f(x0),b=MF(ecx,0);da=a;db=b;}
x0=v_d(M32(edi,0));
if((da>db)){eax=ecx;}
{double a=v_f(x0),b=MF(edx,0);da=a;db=b;}
x2=v_d(M32(eax,0));
eax=edi;
edi=M32(ebp-0x10u,0);
if((da>db)){eax=edx;}
edi=edi+0x18u;
x1=v_d(M32(eax,0));
eax=M32(ebp-0x8u,0);
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=MF(edi,0);da=a;db=b;}
if((da>db)){eax=edi;}
eax=M32(eax,0);
M32(edi,0)=eax;
eax=M32(ebp-0x10u,0);
M32(edi,4)=x2[0];
ecx=(eax+40);
edi=M32(ebp-0x1cu,0);
M32(edx,0)=x1[0];
edx=(eax+44);
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=MF(esi,0);da=a;db=b;}
x0=v_d(M32(edx,0));
if((da>db)){esi=ecx;}
{double a=v_f(x0),b=MF(edi,0);da=a;db=b;}
x0=v_d(M32(eax,36));
eax=M32(ebp-0x8u,0);
x2=v_d(M32(esi,0));
if((da>db)){edi=edx;}
{double a=v_f(x0),b=MF(eax,0);da=a;db=b;}
x1=v_d(M32(edi,0));
edi=M32(ebp-0x10u,0);
esi=(edi+36);
if((da>db)){eax=esi;}
eax=M32(eax,0);
M32(esi,0)=eax;
M32(ecx,0)=x2[0];
ecx=(ebp-0x140u);
M32(edx,0)=x1[0];
eax=M32(ebp-0x18u,0);
eax=M32(eax+0x37d254cu,0);
eax=(eax+eax*2);
eax=(ecx+eax*4);
x0=v_d(M32(eax,4));
esi=(eax+4);
ecx=(edi+24);
M32(ebp-0x8u,0)=eax;
edx=(ecx+8);
ecx=ecx+0x4u;
edi=(eax+8);
eax=esi;
M32(ebp-0x1cu,0)=edi;
{double a=v_f(x0),b=MF(ecx,0);da=a;db=b;}
x0=v_d(M32(edi,0));
if((da>db)){eax=ecx;}
{double a=v_f(x0),b=MF(edx,0);da=a;db=b;}
x2=v_d(M32(eax,0));
eax=edi;
edi=M32(ebp-0x10u,0);
if((da>db)){eax=edx;}
edi=edi+0x18u;
x1=v_d(M32(eax,0));
eax=M32(ebp-0x8u,0);
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=MF(edi,0);da=a;db=b;}
if((da>db)){eax=edi;}
eax=M32(eax,0);
M32(edi,0)=eax;
eax=M32(ebp-0x10u,0);
M32(edi,4)=x2[0];
ecx=(eax+40);
edi=M32(ebp-0x1cu,0);
M32(edx,0)=x1[0];
edx=(eax+44);
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=MF(esi,0);da=a;db=b;}
x0=v_d(M32(edx,0));
if((da>db)){esi=ecx;}
{double a=v_f(x0),b=MF(edi,0);da=a;db=b;}
x0=v_d(M32(eax,36));
eax=M32(ebp-0x8u,0);
x2=v_d(M32(esi,0));
if((da>db)){edi=edx;}
esi=M32(ebp-0x10u,0);
esi=(esi+36);
{double a=v_f(x0),b=MF(eax,0);da=a;db=b;}
x1=v_d(M32(edi,0));
if((da>db)){eax=esi;}
eax=M32(eax,0);
M32(esi,0)=eax;
M32(ecx,0)=x2[0];
M32(edx,0)=x1[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=32;SG(ecx);SG(edx);return eax;
Ld95bef:;
edx=0;
eax=(ebp-0x1f0u);
M32(ebp-0x50u,0)=edx;
ecx=0x4u;

Ld95c00:;
M32(eax,0)=edx;
eax=(eax+8);
M32(eax-0x4u,0)=edx;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld95c00;}
Ld95c0d:;
edx=M32(ebp-0x68u,0);
x4=x7;
eax=M32(ebp-0x20u,0);
ecx=0x37d24a4u;
x3=v_d(M32(ebp-0x2cu,0));
x0=v_d(M32(ebp-0x70u,0));
x1=x3;
x1=S_addss(x1,v_d(M32(0x3990a00u,0)));
eax=(eax+edx*2);
x2=v_d(M32(ebp-0x7cu,0));
edx=M32(ebp-0x5cu,0);
eax=eax+0x4u;
M32(ebp-0x4cu,0)=eax;
x5=x0;
eax=M32(ebp-0x30u,0);
x6=v_d(M32(0x3990bfcu,0));
M32(ebp-0x1ecu,0)=x3[0];
M32(ebp-0x1e8u,0)=x0[0];
eax=(eax+edx*2);
M32(ebp-0x1e4u,0)=x3[0];
edx=M32(ebp-0x50u,0);
eax=eax+0x4u;
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0x6cu,0);
M32(ebp-0x1d8u,0)=x0[0];
M32(ebp-0xd4u,0)=x1[0];
M32(ebp-0x1d4u,0)=x1[0];
eax=(eax+eax*2);
M8(ebp-0xa5u,0)=0xfeu;
edi=(edi+eax*8);
M8(ebp-0x9du,0)=0xfeu;
eax=M32(ebp-0x40u,0);
edi=edi+0x44u;
M8(ebp-0x99u,0)=0xfeu;
M8(ebp-0x89u,0)=0xfeu;
x5=S_mulss(x5,x7);
eax=(eax+eax*8);
M32(ebp-0x44u,0)=ecx;
esi=(esi+eax*4);
x4=S_mulss(x4,x3);
esi=esi+0x64u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0xc4u,0)=0x6u;

Ld95ce0:;
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld95ceb;}
Ld95ce6:;
x1=x2;
goto Ld95cf3;
Ld95ceb:;
x1=v_d(M32(ebp-0x84u,0));
Ld95cf3:;
{u8 a=M8(ebx,32),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0xd4u,0));
M32(ebp-0x1dcu,0)=x0[0];
M32(ebp-0x1f0u,0)=x1[0];
M32(ebp-0x1e0u,0)=x1[0];
if((fa!=fb)){goto Ld95d38;}
Ld95d1d:;
eax=M32(ebx,24);
{u8 a=M8(eax,0),b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Ld95d38;}
Ld95d25:;
eax=M32(ebx,16);
eax=M32(eax,196);
edx=M8(eax+edx,544);
goto Ld95d3a;
Ld95d38:;
edx=0;
Ld95d3a:;
ecx=(ebp-0x18u);
CP(0xd95d42)g_esp=esp;eax=f_d8e020(ecx,edx);esp+=4;
eax=M32(ebp-0x44u,0);
{u8 a=M8(eax,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld95d50;}
Ld95d4b:;
x2=v_d(M32(ebp-0x80u,0));
Ld95d50:;
eax=M32(eax-0x4u,0);
edx=M32(ebp-0x2cu,0);
x1=S_mulss(x1,x7);
eax=(eax+eax*2);
x0=v_q(M64(ebp+eax*4-0x140u,0));
M64(esi-0x64u,0)=v_lo64(x0);
x0=v_d(M32(ebp+edx-0x188u,0));
eax=M32(ebp+eax*4-0x138u,0);
x0=S_mulss(x0,x6);
M32(esi-0x5cu,0)=eax;
x0=S_addss(x0,v_d(M32(0x3990c00u,0)));
eax=S_tt(v_f(x0));
x0=v_d(M32(ebp+edx-0x184u,0));
x0=S_mulss(x0,x6);
M32(ebp-0xb4u,0)=eax;
M8(ebp-0xacu,0)=(u8)eax;
x0=S_addss(x0,v_d(M32(0x3990c00u,0)));
eax=S_tt(v_f(x0));
x0=v_d(M32(ebp+edx-0x180u,0));
x0=S_mulss(x0,x6);
M32(ebp-0x5cu,0)=eax;
M8(ebp-0xabu,0)=(u8)eax;
x0=S_addss(x0,v_d(M32(0x3990c00u,0)));
eax=S_tt(v_f(x0));
x0=v_d(M32(ebp+edx-0x1d0u,0));
x0=S_mulss(x0,x6);
M32(ebp-0x68u,0)=eax;
M8(ebp-0xaau,0)=(u8)eax;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x18u,0));
x0=S_addss(x0,v_d(M32(0x3990c00u,0)));
M8(ebp-0xa9u,0)=(u8)(eax>>8);
ecx=M32(ebp-0xacu,0);
M32(esi-0x58u,0)=ecx;
ecx=M32(ebp-0xcu,0);
edx=S_tt(v_f(x0));
M8(ebp-0xa1u,0)=(u8)(eax>>8);
M32(esi-0x4cu,0)=x1[0];
M32(ebp-0x60u,0)=edx;
M8(ebp-0xa8u,0)=(u8)edx;
edx=M32(ebp-0x2cu,0);
M32(esi-0x48u,0)=x4[0];
M32(esi-0x54u,0)=ecx;
ecx=M32(ebp-0x28u,0);
x0=v_d(M32(ebp+edx-0x1ccu,0));
x0=S_mulss(x0,x6);
M32(esi-0x50u,0)=ecx;
x0=S_addss(x0,v_d(M32(0x3990c00u,0)));
edx=S_tt(v_f(x0));
M32(ebp-0x64u,0)=edx;
M8(ebp-0xa7u,0)=(u8)edx;
edx=M32(ebp-0x2cu,0);
x0=v_d(M32(ebp+edx-0x1c8u,0));
x0=S_mulss(x0,x6);
x0=S_addss(x0,v_d(M32(0x3990c00u,0)));
edx=S_tt(v_f(x0));
M8(ebp-0xa6u,0)=(u8)edx;
M32(ebp-0x8u,0)=edx;
edx=M32(ebp-0xa8u,0);
M32(esi-0x44u,0)=edx;
edx=M32(ebp-0x44u,0);
edx=M32(edx,0);
edx=(edx+edx*2);
x0=v_q(M64(ebp+edx*4-0x140u,0));
edx=M32(ebp+edx*4-0x138u,0);
M64(esi-0x40u,0)=v_lo64(x0);
M32(esi-0x38u,0)=edx;
edx=M32(ebp-0xb4u,0);
M8(ebp-0xa4u,0)=(u8)edx;
edx=M32(ebp-0x5cu,0);
M8(ebp-0xa3u,0)=(u8)edx;
edx=M32(ebp-0x68u,0);
M8(ebp-0xa2u,0)=(u8)edx;
edx=M32(ebp-0xa4u,0);
M32(esi-0x34u,0)=edx;
edx=M32(ebp-0xcu,0);
M32(esi-0x28u,0)=x5[0];
M32(esi-0x24u,0)=x4[0];
M32(esi-0x30u,0)=edx;
edx=M32(ebp-0x60u,0);
M32(esi-0x2cu,0)=ecx;
M8(ebp-0xa0u,0)=(u8)edx;
{u32 a=M32(ebp-0xb0u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x2=S_addss(x2,x3);
edx=M32(ebp-0x64u,0);
M8(ebp-0x9fu,0)=(u8)edx;
edx=M32(ebp-0x8u,0);
M8(ebp-0x9eu,0)=(u8)edx;
edx=M32(ebp-0xa0u,0);
M32(esi-0x20u,0)=edx;
edx=M32(ebp-0x44u,0);
M8(ebp-0x95u,0)=(u8)(eax>>8);
x2=S_mulss(x2,x7);
M8(ebp-0x85u,0)=(u8)(eax>>8);
edx=M32(edx,4);
edx=(edx+edx*2);
x0=v_q(M64(ebp+edx*4-0x140u,0));
edx=M32(ebp+edx*4-0x138u,0);
M64(esi-0x1cu,0)=v_lo64(x0);
M32(esi-0x14u,0)=edx;
edx=M32(ebp-0xb4u,0);
M8(ebp-0x98u,0)=(u8)edx;
edx=M32(ebp-0x5cu,0);
M8(ebp-0x97u,0)=(u8)edx;
edx=M32(ebp-0x68u,0);
M8(ebp-0x96u,0)=(u8)edx;
edx=M32(ebp-0x98u,0);
M32(esi-0x10u,0)=edx;
edx=M32(ebp-0xcu,0);
M32(esi-0x4u,0)=x1[0];
M32(esi,0)=x2[0];
M32(esi-0xcu,0)=edx;
edx=M32(ebp-0x60u,0);
M8(ebp-0x9cu,0)=(u8)edx;
edx=M32(ebp-0x64u,0);
M8(ebp-0x9bu,0)=(u8)edx;
edx=M32(ebp-0x8u,0);
M8(ebp-0x9au,0)=(u8)edx;
edx=M32(ebp-0x9cu,0);
M32(esi,4)=edx;
edx=M32(ebp-0x44u,0);
M32(esi-0x8u,0)=ecx;
edx=M32(edx,8);
edx=(edx+edx*2);
x0=v_q(M64(ebp+edx*4-0x140u,0));
edx=M32(ebp+edx*4-0x138u,0);
M64(esi,8)=v_lo64(x0);
M32(esi,16)=edx;
edx=M32(ebp-0xb4u,0);
M8(ebp-0x88u,0)=(u8)edx;
edx=M32(ebp-0x5cu,0);
M8(ebp-0x87u,0)=(u8)edx;
edx=M32(ebp-0x68u,0);
M8(ebp-0x86u,0)=(u8)edx;
eax=M32(ebp-0x88u,0);
M32(esi,20)=eax;
eax=M32(ebp-0xcu,0);
M32(esi,32)=x5[0];
M32(esi,36)=x2[0];
M32(esi,24)=eax;
eax=M32(ebp-0x60u,0);
M8(ebp-0x8cu,0)=(u8)eax;
eax=M32(ebp-0x64u,0);
M8(ebp-0x8bu,0)=(u8)eax;
eax=M32(ebp-0x8u,0);
M8(ebp-0x8au,0)=(u8)eax;
eax=M32(ebp-0x8cu,0);
M32(esi,28)=ecx;
M32(esi,40)=eax;
if((fa==fb)){goto Ld9613d;}
Ld9601e:;
edx=M32(ebp-0x44u,0);
M8(ebp-0x90u,0)=(u8)ecx;
M8(ebp-0x8fu,0)=(u8)(ecx>>8);
M8(ebp-0x94u,0)=(u8)ecx;
eax=M32(edx-0x4u,0);
M8(ebp-0x93u,0)=(u8)(ecx>>8);
M8(ebp-0x30u,0)=(u8)ecx;
M8(ebp-0x2fu,0)=(u8)(ecx>>8);
eax=(eax+eax*2);
M8(ebp-0x34u,0)=(u8)ecx;
x0=v_q(M64(ebp+eax*4-0x140u,0));
eax=M32(ebp+eax*4-0x138u,0);
M64(edi-0x44u,0)=v_lo64(x0);
M32(edi-0x3cu,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x26u,0));
M8(ebp-0x8eu,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x9u,0));
M8(ebp-0x8du,0)=(u8)eax;
eax=M32(ebp-0x90u,0);
M32(edi-0x34u,0)=x1[0];
M32(edi-0x30u,0)=x4[0];
M32(edi-0x38u,0)=eax;
eax=M32(edx,0);
M8(ebp-0x33u,0)=(u8)(ecx>>8);
eax=(eax+eax*2);
x0=v_q(M64(ebp+eax*4-0x140u,0));
eax=M32(ebp+eax*4-0x138u,0);
M64(edi-0x2cu,0)=v_lo64(x0);
M32(edi-0x24u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x26u,0));
M8(ebp-0x92u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x9u,0));
M8(ebp-0x91u,0)=(u8)eax;
eax=M32(ebp-0x94u,0);
M32(edi-0x1cu,0)=x5[0];
M32(edi-0x18u,0)=x4[0];
M32(edi-0x20u,0)=eax;
eax=M32(edx,4);
eax=(eax+eax*2);
x0=v_q(M64(ebp+eax*4-0x140u,0));
eax=M32(ebp+eax*4-0x138u,0);
M64(edi-0x14u,0)=v_lo64(x0);
M32(edi-0xcu,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x26u,0));
M8(ebp-0x2eu,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x9u,0));
M8(ebp-0x2du,0)=(u8)eax;
eax=M32(ebp-0x30u,0);
M32(edi-0x4u,0)=x1[0];
M32(edi,0)=x2[0];
M32(edi-0x8u,0)=eax;
eax=M32(edx,8);
eax=(eax+eax*2);
x0=v_q(M64(ebp+eax*4-0x140u,0));
eax=M32(ebp+eax*4-0x138u,0);
M64(edi,4)=v_lo64(x0);
M32(edi,12)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x26u,0));
M8(ebp-0x32u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x9u,0));
M8(ebp-0x31u,0)=(u8)eax;
eax=M32(ebp-0x34u,0);
M32(edi,20)=x5[0];
M32(edi,24)=x2[0];
M32(edi,16)=eax;
Ld9613d:;
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x50u,0);
ecx=M32(ebp-0x40u,0);
edx=(ecx+eax*4);
eax=M32(ebp-0x48u,0);
ecx=(edx+1);
M16(eax-0x2u,0)=(u16)ecx;
ecx=M32(ebp-0x48u,0);
M16(eax-0x4u,0)=(u16)edx;
eax=(edx+2);
M16(ecx,0)=(u16)eax;
M16(ecx,2)=(u16)eax;
ecx=(edx+1);
eax=M32(ebp-0x48u,0);
M16(eax,4)=(u16)ecx;
eax=(edx+3);
ecx=M32(ebp-0x48u,0);
M16(ecx,6)=(u16)eax;
if((fa==fb)){goto Ld961b5;}
Ld9617b:;
eax=M32(ebp-0x50u,0);
ecx=M32(ebp-0x6cu,0);
edx=(ecx+eax*4);
eax=M32(ebp-0x4cu,0);
ecx=(edx+1);
M16(eax-0x2u,0)=(u16)ecx;
ecx=M32(ebp-0x4cu,0);
M16(eax-0x4u,0)=(u16)edx;
eax=(edx+2);
M16(ecx,0)=(u16)eax;
M16(ecx,2)=(u16)eax;
ecx=(edx+1);
eax=M32(ebp-0x4cu,0);
M16(eax,4)=(u16)ecx;
eax=(edx+3);
edx=M32(ebp-0x4cu,0);
M16(edx,6)=(u16)eax;
goto Ld961b8;
Ld961b5:;
edx=M32(ebp-0x4cu,0);
Ld961b8:;
ecx=M32(ebp-0x44u,0);
edx=edx+0xcu;
{u32 t=(ebp-0x50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=ecx+0x14u;
{u32 t=(ebp-0x2cu),b=0xcu;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi+0x90u;
{u32 t=(ebp-0x48u),b=0xcu;M32(t,0)=(u32)(M32(t,0)+b);}
edi=edi+0x60u;
{u32 t=(ebp-0xc4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x0=v_d(M32(ebp-0x70u,0));
x2=v_d(M32(ebp-0x7cu,0));
M32(ebp-0x4cu,0)=edx;
edx=M32(ebp-0x50u,0);
M32(ebp-0x44u,0)=ecx;
if((fa!=fb)){goto Ld95ce0;}
Ld961f5:;
eax=M32(ebx,24);
x7=v_d(M32(ebp-0x1cu,0));
x2=MV(eax,20);
x4=MV(eax,4);
x3=MV(eax,36);
eax=M32(ebx,12);
x6=x4;
x1=x4;
x1=S_shufps(x1,x2,197);
x6=S_shufps(x6,x2,172);
x0=v_d(M32(eax,0));
x0=S_shufps(x0,x0,0);
x6=S_mulps(x6,x0);
x0=v_d(M32(eax,4));
x4=S_shufps(x4,x2,90);
x4=S_shufps(x4,x3,8);
x1=S_shufps(x1,x1,248);
x0=S_shufps(x0,x0,0);
x1=S_mulps(x1,x0);
x0=v_d(M32(eax,8));
eax=M32(ebp-0x10u,0);
x0=S_shufps(x0,x0,0);
x4=S_mulps(x4,x0);
x6=S_addps(x6,x1);
x0=v_d(M32(0x398fc00u,0));
edi=(eax+36);
x3=S_shufps(x3,x3,57);
esi=(eax+24);
eax=M32(ebx,8);
x6=S_addps(x6,x4);
x1=v_d(M32(eax,4));
x2=v_d(M32(eax,8));
x6=S_addps(x6,x3);
x1=S_mulss(x1,x0);
x3=v_d(M32(eax,0));
x3=S_mulss(x3,x0);
x5=x6;
x2=S_mulss(x2,x0);
x0=v_d(M32(0x399a940u,0));
x4=x6;
x5=S_shufps(x5,x6,170);
x7=S_andps(x7,x0);
MV(ebp-0xd0u,0)=x5;
x5=v_d(M32(ebp-0x3cu,0));
x5=S_andps(x5,x0);
x4=S_shufps(x4,x6,85);
x5=S_mulss(x5,x3);
MV(ebp-0xe0u,0)=x4;
x4=v_d(M32(ebp-0x74u,0));
x7=S_mulss(x7,x1);
x4=S_andps(x4,x0);
x4=S_mulss(x4,x2);
x7=S_addss(x7,x5);
x5=v_d(M32(ebp-0x54u,0));
x5=S_andps(x5,x0);
x5=S_mulss(x5,x1);
x7=S_addss(x7,x4);
x4=v_d(M32(ebp-0x38u,0));
x4=S_andps(x4,x0);
x4=S_mulss(x4,x3);
x5=S_addss(x5,x4);
x4=v_d(M32(ebp-0x78u,0));
x4=S_andps(x4,x0);
x4=S_mulss(x4,x2);
x5=S_addss(x5,x4);
M32(ebp-0x54u,0)=x5[0];
x5=v_d(M32(ebp-0x58u,0));
x5=S_andps(x5,x0);
x5=S_mulss(x5,x1);
x1=v_d(M32(ebp-0x14u,0));
x1=S_andps(x1,x0);
x1=S_mulss(x1,x3);
x3=x6;
x3=S_subss(x3,x7);
x5=S_addss(x5,x1);
x1=v_d(M32(ebp-0x4u,0));
x1=S_andps(x1,x0);
x1=S_mulss(x1,x2);
M32(ebp-0x84u,0)=x3[0];
x5=S_addss(x5,x1);
M32(ebp-0x58u,0)=x5[0];
x4=MV(ebp-0xe0u,0);
ecx=(esi+4);
x5=MV(ebp-0xd0u,0);
edx=(esi+8);
x0=x4;
eax=(ebp-0x80u);
x0=S_subss(x0,v_d(M32(ebp-0x54u,0)));
x2=x5;
x7=S_addss(x7,x6);
x2=S_subss(x2,v_d(M32(ebp-0x58u,0)));
{double a=v_f(x0),b=MF(ecx,0);da=a;db=b;}
M32(ebp-0x80u,0)=x0[0];
M32(ebp-0x7cu,0)=x2[0];
if((da>db)){eax=ecx;}
{double a=v_f(x2),b=MF(edx,0);da=a;db=b;}
x1=v_d(M32(eax,0));
eax=(ebp-0x7cu);
if((da>db)){eax=edx;}
{double a=v_f(x3),b=MF(esi,0);da=a;db=b;}
x0=v_d(M32(eax,0));
eax=(ebp-0x84u);
x3=v_d(M32(ebp-0x58u,0));
if((da>db)){eax=esi;}
x3=S_addss(x3,x5);
eax=M32(eax,0);
M32(esi,0)=eax;
eax=(ebp-0x80u);
M32(ecx,0)=x1[0];
ecx=(edi+4);
x1=v_d(M32(ebp-0x54u,0));
M32(edx,0)=x0[0];
x1=S_addss(x1,x4);
x0=v_d(M32(ecx,0));
edx=(edi+8);
M32(ebp-0x84u,0)=x7[0];
M32(ebp-0x7cu,0)=x3[0];
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
x0=v_d(M32(edx,0));
M32(ebp-0x80u,0)=x1[0];
if((da>db)){eax=ecx;}
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
x2=v_d(M32(eax,0));
eax=(ebp-0x7cu);
x0=v_d(M32(edi,0));
if((da>db)){eax=edx;}
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
x1=v_d(M32(eax,0));
eax=(ebp-0x84u);
if((da>db)){eax=edi;}
eax=M32(eax,0);
M32(edi,0)=eax;
M32(ecx,0)=x2[0];
M32(edx,0)=x1[0];
Ld9640c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=32;SG(ecx);SG(edx);return eax;
}
u32 f_d96660(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ld96660:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ecx=(esi+52);
M32(esi,44)=0x0u;
M32(esi,48)=0x0u;
CP(0xd9667f)g_esp=esp;eax=f_852300(ecx,0);esp+=4;
eax=M32(ebp,8);
ecx=(ebp+8);
edi=M32(ebp,60);
ebx=M32(ebp,52);
edx=ebx;
M32(esi,0)=eax;
eax=M32(ebp,12);
M32(esi,4)=eax;
eax=M32(ebp,16);
M32(esi,8)=eax;
eax=M32(ebp,20);
M32(esi,12)=eax;
eax=M32(ebp,24);
M32(esi,16)=eax;
eax=M32(ebp,32);
M32(esi,20)=eax;
eax=M32(ebp,28);
M32(esi,24)=eax;
eax=M32(ebp,36);
M32(esi,28)=eax;
eax=M32(ebp,40);
M32(esi,36)=eax;
eax=M32(ebp,44);
esp-=4;M32(esp,0)=edi;
M32(esi,40)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,68));
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M32(esi,100)=0x0u;
M32(esi,104)=0x0u;
M8(esi,32)=(u8)eax;
CP(0xd966e3)g_esp=esp;eax=f_d8ea70(ecx,edx);esp+=4;
esp=esp+0xcu;
{u8 a=M8(edi,0),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld96705;}
Ld966eb:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,10));
M8(ebp,68)=(u8)eax;
eax=M32(ebp,8);
M8(ebp,70)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,11));
M8(ebp,69)=(u8)(eax>>8);
M8(ebp,71)=(u8)eax;
eax=M32(ebp,68);
goto Ld96708;
Ld96705:;
eax=M32(ebp,8);
Ld96708:;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,56);
ecx=(ebp+68);
esp-=4;M32(esp,0)=edi;
edx=ebx;
M32(esi,44)=eax;
CP(0xd9671a)g_esp=esp;eax=f_d8ed50(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
eax=M32(eax,0);
M32(esi,48)=eax;
eax=M32(ebp,60);
x0=MV(eax,4);
MV(esi,52)=x0;
x0=MV(eax,20);
MV(esi,68)=x0;
x0=MV(eax,36);
MV(esi,84)=x0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld96745;}
Ld96741:;
edx=0;
goto Ld967a7;
Ld96745:;
ecx=ebx;
CP(0xd9674c)g_esp=esp;eax=f_129d4a0(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(ebx,196);
esp-=4;M32(esp,0)=eax;
ecx=M16(ecx,536);
M32(ebp,68)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0xd96765)g_esp=esp;eax=f_1443900(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld9679a;}
Ld9676b:;
{u32 t=M32(ebp,68);esp-=4;M32(esp,0)=t;}
ecx=edi;
SG(eax);SG(ebx);CP(0xd96775)g_esp=esp;eax=f_1443080(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld9679a;}
Ld9677b:;
eax=M32(ebp,68);
{u32 a=M32(edx,108),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld96798;}
Ld96783:;
ecx=M32(edx,56);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld9679a;}
Ld9678a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld96798;}
Ld9678e:;
esp-=4;M32(esp,0)=edi;
CP(0xd96794)g_esp=esp;eax=f_828460(ecx,0);esp+=8;ecx=RG(ecx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Ld9679a;}
Ld96798:;
edx=0;
Ld9679a:;
{u8 a=M8(edi,1332),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp,71)=0x1u;
if((fa!=fb)){goto Ld967ab;}
Ld967a7:;
M8(ebp,71)=0x0u;
Ld967ab:;
eax=M32(ebx,196);
edi=M16(eax,536);
eax=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld967f2;}
Ld967be:;
eax=M32(edx,100);
ecx=(edx+100);
M32(esi,100)=0x0u;
M32(esi,104)=0x0u;
eax=M32(eax,12);
{u32 t=eax;CP(0xd967d7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
fp_push(1.0);
eax=esi;
ST(1)=ST(0)/ST(1);fp_pop();
MF(ebp,68)=(float)ST(0);fp_pop();
x3=v_d(M32(ebp,68));
M32(esi,108)=x3[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=68;SG(ecx);return eax;
Ld967f2:;
ecx=M32(ebp,64);
edx=ecx;
x3=v_d(M32(0x398fe6cu,0));
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx&0x3fu;
M32(ebp,60)=0x100u;
ecx=ecx&0x3fu;
{u16 a=(u16)eax,b=M16(ebp,60);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld9688b;}
Ld96818:;
M32(ebp,60)=0x110u;
{u16 a=(u16)eax,b=M16(ebp,60);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld9688b;}
Ld96825:;
M32(ebp,60)=0x350u;
{u16 a=(u16)eax,b=M16(ebp,60);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld96891;}
Ld96832:;
eax=0x210u;
{u16 a=(u16)edi,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld96891;}
Ld9683c:;
eax=M32(ebp,48);
x0=v_d(M32(edx*4+0x29a47a0u,0));
x1=v_d(M32(ecx*4+0x29a47a0u,0));
x0=S_addss(x0,x0);
x1=S_addss(x1,x1);
x2=v_d(M32(eax,4));
x2=S_addss(x2,v_d(M32(eax,0)));
x0=S_subss(x0,x3);
x1=S_subss(x1,x3);
x2=S_addss(x2,v_d(M32(eax,8)));
x2=S_mulss(x2,v_d(M32(0x398fc00u,0)));
x0=S_mulss(x0,x2);
x1=S_mulss(x1,x2);
M32(esi,100)=x0[0];
M32(esi,104)=x1[0];
goto Ld968a9;
Ld9688b:;
edx=edx&0xfffffffeu;
ecx=ecx&0xfffffffeu;
Ld96891:;
x0=v_d(edx);
x0=S_cvtdq2ps(x0,x0);
M32(esi,100)=x0[0];
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
M32(esi,104)=x0[0];
Ld968a9:;
{u8 a=M8(ebp,71),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,196);
eax=M16(eax,536);
if((fa!=fb)){goto Ld9690c;}
Ld968bc:;
{u32 a=eax,b=0x410u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld96984;}
Ld968c7:;
if((fa==fb)){goto Ld9693f;}
Ld968c9:;
{u32 a=eax,b=0x310u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld96923;}
Ld968d0:;
if((fa==fb)){goto Ld9693f;}
Ld968d2:;
{u32 a=eax,b=0x120u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld968f8;}
Ld968d9:;
if((fa==fb)){goto Ld96a4e;}
Ld968df:;
{u32 b=0x100u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld9690c;}
Ld968e6:;
eax=eax-0x10u;
M32(esi,108)=x3[0];
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=68;SG(ecx);return eax;
Ld968f8:;
{u32 b=0x200u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld969bc;}
Ld96903:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld96a4e;}
Ld9690c:;
x3=v_d(M32(0x398fa30u,0));
eax=esi;
M32(esi,108)=x3[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=68;SG(ecx);return eax;
Ld96923:;
eax=eax-0x314u;
{u32 a=eax,b=0x7cu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld96a4e;}
Ld96931:;
eax=M8(eax+0xd96a74u,0);
switch(eax){case 0:goto Ld9690c;case 1:goto Ld9693f;case 2:goto Ld96956;case 3:goto Ld9696d;case 4:goto Ld96a4e;default:BADJMP(0xd96938,eax);}
Ld9693f:;
x3=v_d(M32(0x398f9f4u,0));
eax=esi;
M32(esi,108)=x3[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=68;SG(ecx);return eax;
Ld96956:;
x3=v_d(M32(0x398fa60u,0));
eax=esi;
M32(esi,108)=x3[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=68;SG(ecx);return eax;
Ld9696d:;
x3=v_d(M32(0x398f9c0u,0));
eax=esi;
M32(esi,108)=x3[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=68;SG(ecx);return eax;
Ld96984:;
{u32 a=eax,b=0x540u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld969ff;}
Ld9698b:;
if((fa==fb)){goto Ld9690c;}
Ld96991:;
{u32 a=eax,b=0x504u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld969d3;}
Ld96998:;
if((fa==fb)){goto Ld9690c;}
Ld9699e:;
eax=eax-0x420u;
{u32 a=eax,b=0xe0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld96a4e;}
Ld969ae:;
eax=M8(eax+0xd96b04u,0);
switch(eax){case 0:goto Ld969bc;case 1:goto Ld9693f;case 2:goto Ld96956;case 3:goto Ld96a4e;default:BADJMP(0xd969b5,eax);}
Ld969bc:;
x3=v_d(M32(0x398fab0u,0));
eax=esi;
M32(esi,108)=x3[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=68;SG(ecx);return eax;
Ld969d3:;
{u32 b=0x510u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld9693f;}
Ld969de:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld96956;}
Ld969e7:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld9690c;}
Ld969f0:;
M32(esi,108)=x3[0];
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=68;SG(ecx);return eax;
Ld969ff:;
{u32 a=eax,b=0x610u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld96a26;}
Ld96a06:;
if((fa==fb)){goto Ld9690c;}
Ld96a0c:;
eax=eax-0x550u;
{u32 a=eax,b=0xb0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld96a4e;}
Ld96a18:;
eax=M8(eax+0xd96bf4u,0);
switch(eax){case 0:goto Ld9690c;case 1:goto Ld9693f;case 2:goto Ld96a4e;default:BADJMP(0xd96a1f,eax);}
Ld96a26:;
{u32 b=0x620u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld96a46;}
Ld96a2d:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld96a46;}
Ld96a32:;
eax=eax-0xd0u;
M32(esi,108)=x3[0];
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=68;SG(ecx);return eax;
Ld96a46:;
x3=v_d(M32(0x398fae0u,0));
Ld96a4e:;
edi=M32(esp,0);esp+=4;
M32(esi,108)=x3[0];
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=68;SG(ecx);return eax;
}
u32 f_d96cb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ld96cb0:;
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
esp-=4;M32(esp,0)=esi;
esi=ecx;
x0=x3;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x2cu,0)=x0[0];
M32(ebp-0x44u,0)=esi;
eax=M32(esi,0);
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld97f5a;}
Ld96ce8:;
edi=M32(ebx,12);
x5=x0;
edx=M32(ebx,16);
x1=(V){0,0,0,0};
eax=M32(ebx,8);
x5=S_maxss(x5,x1);
x0=v_d(M32(edi,0));
x2=v_d(M32(edx,4));
x3=v_d(M32(edx,8));
M32(ebp-0x34u,0)=x0[0];
x0=v_d(M32(edi,4));
M32(ebp-0x30u,0)=x0[0];
x0=v_d(M32(edi,8));
M32(ebp-0x28u,0)=x0[0];
x0=v_d(M32(ebx,20));
x0=S_maxss(x0,x1);
M32(ebp-0x18u,0)=x3[0];
x1=v_d(M32(edx,0));
M32(ebp-0x40u,0)=x1[0];
M32(ebp-0x1cu,0)=x2[0];
x7=v_d(M32(ebp-0x1cu,0));
x1=S_mulss(x1,x0);
x3=S_mulss(x3,x0);
x2=S_mulss(x2,x0);
x0=v_d(M32(ebp-0x34u,0));
x0=S_mulss(x0,x5);
x6=v_d(M32(ebp-0x18u,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(ebp-0x58u,0)=x0[0];
x0=S_addss(x0,x1);
M32(ebp-0x5cu,0)=x0[0];
x0=v_d(M32(ebp-0x30u,0));
x0=S_mulss(x0,x5);
x0=S_addss(x0,v_d(M32(eax,4)));
M32(ebp-0x54u,0)=x0[0];
x0=S_addss(x0,x2);
M32(ebp-0x68u,0)=x0[0];
x0=v_d(M32(ebp-0x28u,0));
x0=S_mulss(x0,x5);
x5=v_d(M32(ebp-0x2cu,0));
x0=S_addss(x0,v_d(M32(eax,8)));
M32(ebp-0x64u,0)=x0[0];
x0=S_addss(x0,x3);
M32(ebp-0x38u,0)=x0[0];
x0=(V){0,0,0,0};
x5=S_minss(x5,x0);
M32(ebp-0x2cu,0)=x5[0];
x5=v_d(M32(ebp-0x34u,0));
x5=S_mulss(x5,v_d(M32(ebp-0x2cu,0)));
x5=S_addss(x5,v_d(M32(eax,0)));
x4=x5;
x4=S_addss(x4,x1);
M32(ebp-0x48u,0)=x4[0];
x4=v_d(M32(ebp-0x30u,0));
x4=S_mulss(x4,v_d(M32(ebp-0x2cu,0)));
x4=S_addss(x4,v_d(M32(eax,4)));
x1=x4;
x1=S_addss(x1,x2);
x2=x6;
M32(ebp-0x4cu,0)=x1[0];
x1=v_d(M32(ebp-0x28u,0));
x1=S_mulss(x1,v_d(M32(ebp-0x2cu,0)));
x1=S_addss(x1,v_d(M32(eax,8)));
M32(ebp-0x2cu,0)=x1[0];
x1=S_addss(x1,x3);
x3=v_d(M32(ebx,20));
x3=S_minss(x3,x0);
x0=v_d(M32(ebp-0x40u,0));
M32(ebp-0x8u,0)=x1[0];
x1=x7;
x0=S_mulss(x0,x3);
x1=S_mulss(x1,x3);
x2=S_mulss(x2,x3);
x3=v_d(M32(ebp-0x58u,0));
x3=S_addss(x3,x0);
M32(ebp-0x58u,0)=x3[0];
x3=v_d(M32(ebp-0x54u,0));
x3=S_addss(x3,x1);
M32(ebp-0x54u,0)=x3[0];
x3=v_d(M32(ebp-0x64u,0));
x3=S_addss(x3,x2);
x5=S_addss(x5,x0);
M32(ebp-0x64u,0)=x3[0];
x0=v_d(M32(ebp-0x2cu,0));
x4=S_addss(x4,x1);
x3=MV(esi,52);
x0=S_addss(x0,x2);
x1=v_d(M32(esi,80));
x2=MV(esi,64);
M32(ebp-0x70u,0)=x5[0];
x5=x3;
x5=S_unpcklps(x5,x2);
M32(ebp-0x2cu,0)=x0[0];
x0=x6;
x0=S_mulss(x0,v_d(M32(ebp-0x34u,0)));
x3=S_unpckhps(x3,x2);
M32(ebp-0x6cu,0)=x4[0];
x4=x5;
x4=S_shufps(x4,x1,78);
x1=v_d(M32(esi,84));
x5=S_shufps(x5,x2,244);
x2=v_d(M32(ebp-0x40u,0));
x2=S_mulss(x2,v_d(M32(ebp-0x28u,0)));
x3=S_shufps(x3,x1,68);
x1=x6;
x1=S_mulss(x1,v_d(M32(ebp-0x30u,0)));
x2=S_subss(x2,x0);
x0=x7;
x0=S_mulss(x0,v_d(M32(ebp-0x28u,0)));
x1=S_subss(x1,x0);
x2=S_shufps(x2,x2,0);
x0=v_d(M32(ebp-0x40u,0));
x0=S_mulss(x0,v_d(M32(ebp-0x30u,0)));
x2=S_mulps(x2,x4);
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x5);
x2=S_addps(x2,x1);
x1=x7;
x1=S_mulss(x1,v_d(M32(ebp-0x34u,0)));
x7=v_d(M32(esi,108));
x1=S_subss(x1,x0);
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x3);
x2=S_addps(x2,x1);
x1=v_d(M32(ebp-0x30u,0));
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x4);
x4=v_d(M32(esi,100));
x0=x2;
MV(ebp-0xe0u,0)=x2;
x0=S_shufps(x0,x2,170);
x6=x2;
MV(ebp-0xc0u,0)=x0;
x0=v_d(M32(ebp-0x34u,0));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x5);
x5=v_d(M32(esi,104));
x6=S_shufps(x6,x2,85);
x2=MV(esi,84);
x1=S_addps(x1,x0);
x0=v_d(M32(ebp-0x28u,0));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x3);
MV(ebp-0xd0u,0)=x6;
x6=v_d(M32(ebp-0x68u,0));
x1=S_addps(x1,x0);
x6=S_shufps(x6,x6,0);
MV(ebp-0xf0u,0)=x6;
x6=v_d(M32(ebp-0x5cu,0));
x6=S_shufps(x6,x6,0);
x0=x1;
MV(ebp-0xb0u,0)=x1;
x0=S_shufps(x0,x1,170);
MV(ebp-0x90u,0)=x0;
x0=x1;
MV(ebp-0x100u,0)=x6;
x0=S_shufps(x0,x1,85);
x1=MV(esi,68);
MV(ebp-0xa0u,0)=x0;
x0=MV(esi,52);
x3=x0;
x3=S_shufps(x3,x1,197);
x6=v_d(M32(ebp-0x38u,0));
x3=S_shufps(x3,x3,248);
x3=S_mulps(x3,MV(ebp-0xf0u,0));
eax=M32(esi,16);
x0=S_shufps(x0,x1,172);
x0=S_mulps(x0,MV(ebp-0x100u,0));
edi=M32(ebp-0x4u,0);
x6=S_shufps(x6,x6,0);
ecx=(eax+eax*8);
MV(ebp-0x110u,0)=x6;
eax=M32(ebp-0x4u,0);
x3=S_addps(x3,x0);
M8(ebp-0x39u,0)=0x0u;
x0=MV(esi,52);
x6=MV(ebp-0xd0u,0);
x0=S_shufps(x0,x1,90);
x0=S_shufps(x0,x2,8);
x0=S_mulps(x0,MV(ebp-0x110u,0));
x2=S_shufps(x2,x2,57);
x3=S_addps(x3,x0);
x3=S_addps(x3,x2);
x2=MV(ebp-0xe0u,0);
x1=x3;
x0=x3;
x0=S_shufps(x0,x3,170);
x1=S_shufps(x1,x3,85);
x3=S_unpcklps(x3,x1);
x1=v_d(M32(0x3990bfcu,0));
M64(eax+ecx*4,0)=v_lo64(x3);
x2=S_mulss(x2,x1);
x3=v_d(M32(ebp-0x30u,0));
x3=S_mulss(x3,v_d(M32(ebp-0x68u,0)));
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(0x3990c00u,0));
eax=M32(ebp-0xcu,0);
x2=S_addss(x2,x0);
M32(edi+ecx*4,8)=eax;
x6=S_mulss(x6,x1);
eax=S_tt(v_f(x2));
x2=MV(ebp-0xc0u,0);
M32(ebp-0x74u,0)=eax;
M8(ebp-0x3cu,0)=(u8)eax;
x6=S_addss(x6,x0);
x2=S_mulss(x2,x1);
x2=S_addss(x2,x0);
eax=S_tt(v_f(x6));
M32(ebp-0x60u,0)=eax;
M8(ebp-0x3bu,0)=(u8)eax;
eax=S_tt(v_f(x2));
x2=v_d(M32(ebp-0x34u,0));
x2=S_mulss(x2,v_d(M32(ebp-0x5cu,0)));
M8(ebp-0x3au,0)=(u8)eax;
M32(ebp-0x50u,0)=eax;
eax=M32(ebp-0x3cu,0);
x3=S_addss(x3,x2);
M32(edi+ecx*4,12)=eax;
x2=v_d(M32(ebp-0x28u,0));
eax=edi;
x2=S_mulss(x2,v_d(M32(ebp-0x38u,0)));
x3=S_addss(x3,x2);
x2=v_d(M32(ebp-0x40u,0));
x2=S_mulss(x2,v_d(M32(ebp-0x5cu,0)));
x3=S_addss(x3,x4);
x3=S_mulss(x3,x7);
M32(eax+ecx*4,24)=x3[0];
x3=v_d(M32(ebp-0x1cu,0));
x3=S_mulss(x3,v_d(M32(ebp-0x68u,0)));
x3=S_addss(x3,x2);
x2=v_d(M32(ebp-0x18u,0));
x2=S_mulss(x2,v_d(M32(ebp-0x38u,0)));
x3=S_addss(x3,x2);
x2=MV(ebp-0xb0u,0);
x2=S_mulss(x2,x1);
x3=S_addss(x3,x5);
x2=S_addss(x2,x0);
x3=S_mulss(x3,x7);
M32(eax+ecx*4,28)=x3[0];
eax=M32(esi,44);
M32(edi+ecx*4,16)=eax;
eax=M32(esi,48);
M32(edi+ecx*4,20)=eax;
eax=S_tt(v_f(x2));
M8(ebp-0x1u,0)=0xfeu;
x2=MV(ebp-0xa0u,0);
M8(ebp-0x4u,0)=(u8)eax;
M32(ebp-0x40u,0)=eax;
x2=S_mulss(x2,x1);
x2=S_addss(x2,x0);
eax=S_tt(v_f(x2));
x2=MV(ebp-0x90u,0);
M8(ebp-0x3u,0)=(u8)eax;
M32(ebp-0x3cu,0)=eax;
x2=S_mulss(x2,x1);
x2=S_addss(x2,x0);
eax=S_tt(v_f(x2));
x2=v_d(M32(ebp-0x48u,0));
M8(ebp-0x2u,0)=(u8)eax;
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x4u,0);
M32(edi+ecx*4,32)=eax;
edi=M32(ebx,12);
x3=MV(esi,52);
eax=M32(esi,16);
x1=MV(esi,68);
ecx=M32(esi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(M32(edi,4));
x4=x3;
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(edi,0));
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(edx,4));
M32(ebp-0x28u,0)=x0[0];
x0=v_d(M32(edx,0));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(edx,8));
edx=(eax+eax*8);
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(esi,108));
M32(ebp-0x30u,0)=x0[0];
x0=v_d(M32(ebp-0x4cu,0));
x0=S_shufps(x0,x0,0);
MV(ebp-0x120u,0)=x0;
M8(ebp-0x1u,0)=0x0u;
x0=v_d(M32(ebp-0x8u,0));
x0=S_shufps(x0,x0,0);
x4=S_shufps(x4,x1,197);
MV(ebp-0x130u,0)=x0;
x0=x3;
x2=S_shufps(x2,x2,0);
x0=S_shufps(x0,x1,172);
x4=S_shufps(x4,x4,248);
x4=S_mulps(x4,MV(ebp-0x120u,0));
x0=S_mulps(x0,x2);
x7=v_d(M32(edi,8));
x5=v_d(M32(esi,100));
x6=v_d(M32(esi,104));
MV(ebp-0xc0u,0)=x2;
x2=MV(esi,84);
x3=S_shufps(x3,x1,90);
x4=S_addps(x4,x0);
x3=S_shufps(x3,x2,8);
x3=S_mulps(x3,MV(ebp-0x130u,0));
x2=S_shufps(x2,x2,57);
x4=S_addps(x4,x3);
x4=S_addps(x4,x2);
x1=x4;
x0=x4;
x0=S_shufps(x0,x4,170);
x1=S_shufps(x1,x4,85);
x4=S_unpcklps(x4,x1);
M32(ebp-0xcu,0)=x0[0];
eax=M32(ebp-0xcu,0);
M64(ecx+edx*4,0)=v_lo64(x4);
M32(ecx+edx*4,8)=eax;
eax=M32(ebp-0x74u,0);
M8(ebp-0x4u,0)=(u8)eax;
eax=M32(ebp-0x60u,0);
M8(ebp-0x3u,0)=(u8)eax;
eax=M32(ebp-0x50u,0);
M8(ebp-0x2u,0)=(u8)eax;
eax=M32(ebp-0x4u,0);
x1=v_d(M32(ebp-0x18u,0));
x1=S_mulss(x1,v_d(M32(ebp-0x48u,0)));
M32(ecx+edx*4,12)=eax;
x0=v_d(M32(ebp-0x1cu,0));
x0=S_mulss(x0,v_d(M32(ebp-0x4cu,0)));
M8(ebp-0x1u,0)=0xfeu;
x7=S_mulss(x7,v_d(M32(ebp-0x8u,0)));
x1=S_addss(x1,x0);
x2=v_d(M32(ebp-0x58u,0));
x0=v_d(M32(ebp-0x48u,0));
x0=S_mulss(x0,v_d(M32(ebp-0x20u,0)));
x2=S_shufps(x2,x2,0);
x1=S_addss(x1,x7);
MV(ebp-0xd0u,0)=x2;
x1=S_addss(x1,x5);
x1=S_mulss(x1,v_d(M32(ebp-0x30u,0)));
M32(ecx+edx*4,24)=x1[0];
x1=v_d(M32(ebp-0x4cu,0));
x1=S_mulss(x1,v_d(M32(ebp-0x28u,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x8u,0));
x0=S_mulss(x0,v_d(M32(ebp-0x24u,0)));
x1=S_addss(x1,x0);
x1=S_addss(x1,x6);
x1=S_mulss(x1,v_d(M32(ebp-0x30u,0)));
M32(ecx+edx*4,28)=x1[0];
eax=M32(esi,44);
M32(ecx+edx*4,16)=eax;
eax=M32(esi,48);
M32(ecx+edx*4,20)=eax;
eax=M32(ebp-0x40u,0);
M8(ebp-0x4u,0)=(u8)eax;
eax=M32(ebp-0x3cu,0);
M8(ebp-0x3u,0)=(u8)eax;
eax=M32(ebp-0x34u,0);
M8(ebp-0x2u,0)=(u8)eax;
eax=M32(ebp-0x4u,0);
M32(ecx+edx*4,32)=eax;
x0=v_d(M32(edi,0));
eax=M32(ebx,16);
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(edi,8));
x3=MV(esi,52);
x1=MV(esi,68);
M32(ebp-0x20u,0)=x0[0];
x4=x3;
x0=v_d(M32(eax,4));
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(eax,0));
M32(ebp-0x30u,0)=x0[0];
x0=v_d(M32(eax,8));
M32(ebp-0x28u,0)=x0[0];
x0=v_d(M32(esi,108));
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(ebp-0x54u,0));
x0=S_shufps(x0,x0,0);
MV(ebp-0x140u,0)=x0;
x0=v_d(M32(ebp-0x64u,0));
x0=S_shufps(x0,x0,0);
MV(ebp-0x90u,0)=x0;
x4=S_shufps(x4,x1,197);
x0=x3;
x0=S_shufps(x0,x1,172);
x6=v_d(M32(edi,4));
x5=v_d(M32(esi,100));
x7=v_d(M32(esi,104));
x4=S_shufps(x4,x4,248);
x4=S_mulps(x4,MV(ebp-0x140u,0));
x0=S_mulps(x0,x2);
x2=MV(esi,84);
x3=S_shufps(x3,x1,90);
x4=S_addps(x4,x0);
x3=S_shufps(x3,x2,8);
x3=S_mulps(x3,MV(ebp-0x90u,0));
x2=S_shufps(x2,x2,57);
x4=S_addps(x4,x3);
x4=S_addps(x4,x2);
x0=x4;
x1=x4;
x0=S_shufps(x0,x4,170);
x1=S_shufps(x1,x4,85);
x2=v_d(M32(ebp-0x24u,0));
x2=S_mulss(x2,v_d(M32(ebp-0x58u,0)));
eax=M32(esi,16);
ecx=M32(esi,0);
eax=eax+0x2u;
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(ebp-0x54u,0));
x0=S_mulss(x0,x6);
edx=(eax+eax*8);
eax=M32(ebp-0xcu,0);
x4=S_unpcklps(x4,x1);
M64(ecx+edx*4,0)=v_lo64(x4);
x2=S_addss(x2,x0);
M32(ecx+edx*4,8)=eax;
x0=v_d(M32(ebp-0x20u,0));
x0=S_mulss(x0,v_d(M32(ebp-0x64u,0)));
eax=M32(ebp-0x74u,0);
M8(ebp-0x4u,0)=(u8)eax;
eax=M32(ebp-0x60u,0);
x2=S_addss(x2,x0);
M8(ebp-0x3u,0)=(u8)eax;
eax=M32(ebp-0x50u,0);
x0=v_d(M32(ebp-0x30u,0));
x0=S_mulss(x0,v_d(M32(ebp-0x58u,0)));
M8(ebp-0x2u,0)=(u8)eax;
x2=S_addss(x2,x5);
M8(ebp-0x1u,0)=0x0u;
eax=M32(ebp-0x4u,0);
M32(ecx+edx*4,12)=eax;
M8(ebp-0x1u,0)=0xfeu;
x2=S_mulss(x2,v_d(M32(ebp-0x18u,0)));
M32(ecx+edx*4,24)=x2[0];
x2=v_d(M32(ebp-0x1cu,0));
x2=S_mulss(x2,v_d(M32(ebp-0x54u,0)));
x2=S_addss(x2,x0);
x0=v_d(M32(ebp-0x28u,0));
x0=S_mulss(x0,v_d(M32(ebp-0x64u,0)));
x2=S_addss(x2,x0);
x2=S_addss(x2,x7);
x2=S_mulss(x2,v_d(M32(ebp-0x18u,0)));
M32(ecx+edx*4,28)=x2[0];
eax=M32(esi,44);
M32(ecx+edx*4,16)=eax;
eax=M32(esi,48);
M32(ecx+edx*4,20)=eax;
eax=M32(ebp-0x40u,0);
M8(ebp-0x4u,0)=(u8)eax;
eax=M32(ebp-0x3cu,0);
x2=v_d(M32(ebp-0x70u,0));
M8(ebp-0x3u,0)=(u8)eax;
eax=M32(ebp-0x34u,0);
M8(ebp-0x2u,0)=(u8)eax;
eax=M32(ebp-0x4u,0);
M32(ecx+edx*4,32)=eax;
eax=M32(ebx,16);
x0=v_d(M32(edi,8));
x3=MV(esi,52);
x1=MV(esi,68);
x6=v_d(M32(edi,4));
x4=x3;
x7=v_d(M32(edi,0));
x5=v_d(M32(esi,100));
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(eax,4));
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(eax,0));
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(eax,8));
M32(ebp-0x30u,0)=x0[0];
x0=v_d(M32(esi,108));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(esi,104));
M32(ebp-0x28u,0)=x0[0];
x0=v_d(M32(ebp-0x6cu,0));
x0=S_shufps(x0,x0,0);
MV(ebp-0xa0u,0)=x0;
x0=v_d(M32(ebp-0x2cu,0));
x2=S_shufps(x2,x2,0);
x4=S_shufps(x4,x1,197);
MV(ebp-0xe0u,0)=x2;
x0=S_shufps(x0,x0,0);
MV(ebp-0xb0u,0)=x0;
eax=M32(esi,16);
x0=x3;
x4=S_shufps(x4,x4,248);
x4=S_mulps(x4,MV(ebp-0xa0u,0));
eax=eax+0x3u;
ecx=M32(esi,0);
x0=S_shufps(x0,x1,172);
x0=S_mulps(x0,x2);
edx=(eax+eax*8);
M8(ebp-0x1u,0)=0x0u;
x2=MV(esi,84);
x3=S_shufps(x3,x1,90);
x4=S_addps(x4,x0);
x3=S_shufps(x3,x2,8);
x3=S_mulps(x3,MV(ebp-0xb0u,0));
x2=S_shufps(x2,x2,57);
x4=S_addps(x4,x3);
x4=S_addps(x4,x2);
x0=x4;
x1=x4;
x1=S_shufps(x1,x4,85);
x0=S_shufps(x0,x4,170);
x4=S_unpcklps(x4,x1);
x1=v_d(M32(ebp-0x6cu,0));
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(ebp-0x70u,0));
eax=M32(ebp-0xcu,0);
x1=S_mulss(x1,x6);
x0=S_mulss(x0,x7);
M64(ecx+edx*4,0)=v_lo64(x4);
M32(ecx+edx*4,8)=eax;
eax=M32(ebp-0x74u,0);
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x2cu,0));
x0=S_mulss(x0,v_d(M32(ebp-0x24u,0)));
M8(ebp-0x4u,0)=(u8)eax;
eax=M32(ebp-0x60u,0);
M8(ebp-0x3u,0)=(u8)eax;
eax=M32(ebp-0x50u,0);
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x70u,0));
x0=S_mulss(x0,v_d(M32(ebp-0x1cu,0)));
M8(ebp-0x2u,0)=(u8)eax;
eax=M32(ebp-0x4u,0);
x1=S_addss(x1,x5);
M32(ecx+edx*4,12)=eax;
M8(ebp-0x1u,0)=0xfeu;
x1=S_mulss(x1,v_d(M32(ebp-0x20u,0)));
M32(ecx+edx*4,24)=x1[0];
x1=v_d(M32(ebp-0x6cu,0));
x1=S_mulss(x1,v_d(M32(ebp-0x18u,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x2cu,0));
x0=S_mulss(x0,v_d(M32(ebp-0x30u,0)));
x1=S_addss(x1,x0);
x1=S_addss(x1,v_d(M32(ebp-0x28u,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x20u,0)));
M32(ecx+edx*4,28)=x1[0];
eax=M32(esi,44);
M32(ecx+edx*4,16)=eax;
eax=M32(esi,48);
M32(ecx+edx*4,20)=eax;
eax=M32(ebp-0x40u,0);
M8(ebp-0x4u,0)=(u8)eax;
eax=M32(ebp-0x3cu,0);
M8(ebp-0x3u,0)=(u8)eax;
eax=M32(ebp-0x34u,0);
M8(ebp-0x2u,0)=(u8)eax;
eax=M32(ebp-0x4u,0);
M32(ecx+edx*4,32)=eax;
eax=M32(esi,4);
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld97b59;}
Ld97635:;
x0=v_d(M32(edi,0));
edx=M32(ebx,16);
x3=MV(esi,52);
eax=M32(esi,24);
x1=MV(esi,68);
x2=MV(esi,84);
ecx=(eax+eax*2);
eax=M32(ebp-0x4u,0);
M32(ebp-0x24u,0)=x0[0];
x4=x3;
x0=v_d(M32(edx,4));
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(edx,0));
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(edx,8));
M32(ebp-0x50u,0)=x0[0];
x0=v_d(M32(esi,108));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(esi,104));
x4=S_shufps(x4,x1,197);
M32(ebp-0x60u,0)=x0[0];
x0=x3;
x0=S_shufps(x0,x1,172);
x0=S_mulps(x0,MV(ebp-0x100u,0));
x7=v_d(M32(edi,4));
x3=S_shufps(x3,x1,90);
x4=S_shufps(x4,x4,248);
x4=S_mulps(x4,MV(ebp-0xf0u,0));
x6=v_d(M32(edi,8));
x3=S_shufps(x3,x2,8);
x3=S_mulps(x3,MV(ebp-0x110u,0));
edi=M32(ebp-0x4u,0);
x4=S_addps(x4,x0);
x5=v_d(M32(esi,100));
x2=S_shufps(x2,x2,57);
x4=S_addps(x4,x3);
x3=v_d(M32(ebp-0x68u,0));
x4=S_addps(x4,x2);
x2=v_d(M32(ebp-0x5cu,0));
x0=x4;
x1=x4;
x0=S_shufps(x0,x4,170);
x1=S_shufps(x1,x4,85);
x4=S_unpcklps(x4,x1);
x1=v_d(M32(ebp-0x24u,0));
M64(eax+ecx*8,0)=v_lo64(x4);
x4=v_d(M32(ebp-0x38u,0));
M32(ebp-0xcu,0)=x0[0];
x0=x3;
x3=S_mulss(x3,v_d(M32(ebp-0x1cu,0)));
eax=M32(ebp-0xcu,0);
x1=S_mulss(x1,x2);
M32(edi+ecx*8,8)=eax;
eax=edi;
x2=S_mulss(x2,v_d(M32(ebp-0x18u,0)));
x0=S_mulss(x0,x7);
x2=S_addss(x2,x3);
x1=S_addss(x1,x0);
x0=x4;
x4=S_mulss(x4,v_d(M32(ebp-0x50u,0)));
x0=S_mulss(x0,x6);
x2=S_addss(x2,x4);
x1=S_addss(x1,x0);
x2=S_addss(x2,v_d(M32(ebp-0x60u,0)));
x1=S_addss(x1,x5);
x2=S_mulss(x2,v_d(M32(ebp-0x20u,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x20u,0)));
M32(eax+ecx*8,20)=x2[0];
M32(eax+ecx*8,16)=x1[0];
eax=M8(esi,48);
M8(ebp-0x38u,0)=(u8)eax;
eax=M8(esi,49);
M8(ebp-0x37u,0)=(u8)eax;
eax=M8(esi,50);
M8(ebp-0x36u,0)=(u8)eax;
eax=M8(esi,47);
M8(ebp-0x35u,0)=(u8)eax;
eax=M32(ebp-0x38u,0);
M32(edi+ecx*8,12)=eax;
edi=M32(ebx,12);
x0=v_d(M32(edi,4));
x3=MV(esi,52);
eax=M32(esi,24);
x1=MV(esi,68);
ecx=M32(esi,4);
{u32 a=eax;u32 r=a+1;eax=r;}
x2=MV(esi,84);
M32(ebp-0x24u,0)=x0[0];
x4=x3;
x0=v_d(M32(edx,4));
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(edx,0));
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(edx,8));
edx=(eax+eax*2);
M32(ebp-0x5cu,0)=x0[0];
x0=v_d(M32(esi,108));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(esi,104));
x4=S_shufps(x4,x1,197);
M32(ebp-0x50u,0)=x0[0];
x0=x3;
x0=S_shufps(x0,x1,172);
x0=S_mulps(x0,MV(ebp-0xc0u,0));
x6=v_d(M32(edi,0));
x3=S_shufps(x3,x1,90);
x4=S_shufps(x4,x4,248);
x4=S_mulps(x4,MV(ebp-0x120u,0));
x7=v_d(M32(edi,8));
x3=S_shufps(x3,x2,8);
x3=S_mulps(x3,MV(ebp-0x130u,0));
x4=S_addps(x4,x0);
x5=v_d(M32(esi,100));
x2=S_shufps(x2,x2,57);
x4=S_addps(x4,x3);
x3=v_d(M32(ebp-0x4cu,0));
x4=S_addps(x4,x2);
x2=v_d(M32(ebp-0x48u,0));
x0=x4;
x1=x4;
x0=S_shufps(x0,x4,170);
x1=S_shufps(x1,x4,85);
x4=S_unpcklps(x4,x1);
x1=x2;
x2=S_mulss(x2,v_d(M32(ebp-0x18u,0)));
M32(ebp-0xcu,0)=x0[0];
x0=x3;
x0=S_mulss(x0,v_d(M32(ebp-0x24u,0)));
eax=M32(ebp-0xcu,0);
x3=S_mulss(x3,v_d(M32(ebp-0x1cu,0)));
M64(ecx+edx*8,0)=v_lo64(x4);
x4=v_d(M32(ebp-0x8u,0));
x1=S_mulss(x1,x6);
x2=S_addss(x2,x3);
M32(ecx+edx*8,8)=eax;
x1=S_addss(x1,x0);
x0=x4;
x4=S_mulss(x4,v_d(M32(ebp-0x5cu,0)));
x0=S_mulss(x0,x7);
x2=S_addss(x2,x4);
x1=S_addss(x1,x0);
x2=S_addss(x2,v_d(M32(ebp-0x50u,0)));
x1=S_addss(x1,x5);
x2=S_mulss(x2,v_d(M32(ebp-0x20u,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x20u,0)));
M32(ecx+edx*8,20)=x2[0];
M32(ecx+edx*8,16)=x1[0];
eax=M8(esi,48);
M8(ebp-0x8u,0)=(u8)eax;
eax=M8(esi,49);
M8(ebp-0x7u,0)=(u8)eax;
eax=M8(esi,50);
M8(ebp-0x6u,0)=(u8)eax;
eax=M8(esi,47);
M8(ebp-0x5u,0)=(u8)eax;
eax=M32(ebp-0x8u,0);
M32(ecx+edx*8,12)=eax;
x0=v_d(M32(edi,8));
x6=v_d(M32(edi,4));
x7=v_d(M32(edi,0));
eax=M32(ebx,16);
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(eax,4));
x3=MV(esi,52);
ecx=M32(esi,4);
x1=MV(esi,68);
x2=MV(esi,84);
M32(ebp-0x18u,0)=x0[0];
x4=x3;
x0=v_d(M32(eax,0));
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(eax,8));
M32(ebp-0x4cu,0)=x0[0];
x0=v_d(M32(esi,108));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(esi,104));
x4=S_shufps(x4,x1,197);
M32(ebp-0x48u,0)=x0[0];
x0=x3;
x0=S_shufps(x0,x1,172);
x0=S_mulps(x0,MV(ebp-0xd0u,0));
eax=M32(esi,24);
x3=S_shufps(x3,x1,90);
eax=eax+0x2u;
x4=S_shufps(x4,x4,248);
x4=S_mulps(x4,MV(ebp-0x140u,0));
x3=S_shufps(x3,x2,8);
edx=(eax+eax*2);
x3=S_mulps(x3,MV(ebp-0x90u,0));
x4=S_addps(x4,x0);
x5=v_d(M32(esi,100));
x2=S_shufps(x2,x2,57);
x4=S_addps(x4,x3);
x3=v_d(M32(ebp-0x58u,0));
x4=S_addps(x4,x2);
x2=v_d(M32(ebp-0x54u,0));
x0=x4;
x1=x4;
x0=S_shufps(x0,x4,170);
x1=S_shufps(x1,x4,85);
x4=S_unpcklps(x4,x1);
x1=x2;
x2=S_mulss(x2,v_d(M32(ebp-0x18u,0)));
M32(ebp-0xcu,0)=x0[0];
x0=x3;
x3=S_mulss(x3,v_d(M32(ebp-0x1cu,0)));
eax=M32(ebp-0xcu,0);
M64(ecx+edx*8,0)=v_lo64(x4);
x4=v_d(M32(ebp-0x64u,0));
x0=S_mulss(x0,x7);
x2=S_addss(x2,x3);
M32(ecx+edx*8,8)=eax;
x1=S_mulss(x1,x6);
x1=S_addss(x1,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(ebp-0x24u,0)));
x4=S_mulss(x4,v_d(M32(ebp-0x4cu,0)));
x1=S_addss(x1,x0);
x2=S_addss(x2,x4);
x1=S_addss(x1,x5);
x2=S_addss(x2,v_d(M32(ebp-0x48u,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x20u,0)));
x2=S_mulss(x2,v_d(M32(ebp-0x20u,0)));
M32(ecx+edx*8,16)=x1[0];
M32(ecx+edx*8,20)=x2[0];
eax=M8(esi,48);
M8(ebp-0x8u,0)=(u8)eax;
eax=M8(esi,49);
M8(ebp-0x7u,0)=(u8)eax;
eax=M8(esi,50);
M8(ebp-0x6u,0)=(u8)eax;
eax=M8(esi,47);
M8(ebp-0x5u,0)=(u8)eax;
eax=M32(ebp-0x8u,0);
M32(ecx+edx*8,12)=eax;
eax=M32(ebx,16);
x0=v_d(M32(edi,0));
x6=v_d(M32(edi,4));
x7=v_d(M32(edi,8));
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(eax,4));
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(eax,0));
x3=MV(esi,52);
ecx=M32(esi,4);
x1=MV(esi,68);
x2=MV(esi,84);
M32(ebp-0x1cu,0)=x0[0];
x4=x3;
x0=v_d(M32(eax,8));
M32(ebp-0x4cu,0)=x0[0];
x0=v_d(M32(esi,108));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(esi,104));
M32(ebp-0x48u,0)=x0[0];
x0=x3;
x0=S_shufps(x0,x1,197);
x4=S_shufps(x4,x1,172);
x4=S_mulps(x4,MV(ebp-0xe0u,0));
eax=M32(esi,24);
x3=S_shufps(x3,x1,90);
eax=eax+0x3u;
x0=S_shufps(x0,x0,248);
x0=S_mulps(x0,MV(ebp-0xa0u,0));
x3=S_shufps(x3,x2,8);
edx=(eax+eax*2);
x3=S_mulps(x3,MV(ebp-0xb0u,0));
x4=S_addps(x4,x0);
x2=S_shufps(x2,x2,57);
x5=v_d(M32(esi,100));
x4=S_addps(x4,x3);
x3=v_d(M32(ebp-0x70u,0));
x4=S_addps(x4,x2);
x2=v_d(M32(ebp-0x6cu,0));
x0=x4;
x1=x4;
x1=S_shufps(x1,x4,85);
x0=S_shufps(x0,x4,170);
x4=S_unpcklps(x4,x1);
x1=x2;
x2=S_mulss(x2,v_d(M32(ebp-0x18u,0)));
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(ebp-0x24u,0));
eax=M32(ebp-0xcu,0);
x1=S_mulss(x1,x6);
x0=S_mulss(x0,x3);
x3=S_mulss(x3,v_d(M32(ebp-0x1cu,0)));
x1=S_addss(x1,x0);
M64(ecx+edx*8,0)=v_lo64(x4);
x0=v_d(M32(ebp-0x2cu,0));
x0=S_mulss(x0,x7);
x2=S_addss(x2,x3);
M32(ecx+edx*8,8)=eax;
x1=S_addss(x1,x0);
x1=S_addss(x1,x5);
x1=S_mulss(x1,v_d(M32(ebp-0x20u,0)));
M32(ecx+edx*8,16)=x1[0];
x1=v_d(M32(ebp-0x4cu,0));
x1=S_mulss(x1,v_d(M32(ebp-0x2cu,0)));
x2=S_addss(x2,x1);
x2=S_addss(x2,v_d(M32(ebp-0x48u,0)));
x2=S_mulss(x2,v_d(M32(ebp-0x20u,0)));
M32(ecx+edx*8,20)=x2[0];
eax=M8(esi,48);
M8(ebp-0x8u,0)=(u8)eax;
eax=M8(esi,49);
M8(ebp-0x7u,0)=(u8)eax;
eax=M8(esi,50);
M8(ebp-0x6u,0)=(u8)eax;
eax=M8(esi,47);
M8(ebp-0x5u,0)=(u8)eax;
eax=M32(ebp-0x8u,0);
M32(ecx+edx*8,12)=eax;
Ld97b59:;
edi=M32(esi,20);
edx=M32(ebp-0x44u,0);
esi=M32(esi,8);
eax=M16(edx,16);
edx=eax;
M16(esi+edi*2,0)=(u16)eax;
ecx=(eax+1);
eax=(edx+2);
M16(esi+edi*2,2)=(u16)ecx;
M16(esi+edi*2,4)=(u16)eax;
M16(esi+edi*2,6)=(u16)eax;
eax=(edx+3);
M16(esi+edi*2,10)=(u16)eax;
eax=M32(ebp-0x44u,0);
M16(esi+edi*2,8)=(u16)ecx;
edi=M32(eax,12);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld97bca;}
Ld97b98:;
esi=M32(eax,28);
eax=M16(eax,24);
edx=eax;
M16(edi+esi*2,0)=(u16)eax;
ecx=(eax+1);
eax=(edx+2);
M16(edi+esi*2,2)=(u16)ecx;
M16(edi+esi*2,4)=(u16)eax;
M16(edi+esi*2,6)=(u16)eax;
eax=(edx+3);
M16(edi+esi*2,10)=(u16)eax;
eax=M32(ebp-0x44u,0);
M16(edi+esi*2,8)=(u16)ecx;
Ld97bca:;
x3=MV(eax,52);
edx=M32(eax,36);
x1=MV(eax,68);
edi=M32(eax,40);
ecx=(edx+4);
x2=MV(eax,84);
esi=(edx+8);
x4=x3;
eax=(ebp-0x10u);
x4=S_shufps(x4,x1,197);
x0=x3;
x4=S_shufps(x4,x4,248);
x4=S_mulps(x4,MV(ebp-0xf0u,0));
x0=S_shufps(x0,x1,172);
x0=S_mulps(x0,MV(ebp-0x100u,0));
x3=S_shufps(x3,x1,90);
x3=S_shufps(x3,x2,8);
x3=S_mulps(x3,MV(ebp-0x110u,0));
x4=S_addps(x4,x0);
x2=S_shufps(x2,x2,57);
x4=S_addps(x4,x3);
x4=S_addps(x4,x2);
x2=x4;
M32(ebp-0x14u,0)=x4[0];
x2=S_shufps(x2,x4,85);
x3=x4;
{double a=v_f(x2),b=MF(ecx,0);da=a;db=b;}
x3=S_shufps(x3,x4,170);
M32(ebp-0xcu,0)=x3[0];
if((da>db)){eax=ecx;}
M32(ebp-0x10u,0)=x2[0];
{double a=v_f(x3),b=MF(esi,0);da=a;db=b;}
x1=v_d(M32(eax,0));
eax=(ebp-0xcu);
if((da>db)){eax=esi;}
{double a=v_f(x4),b=MF(edx,0);da=a;db=b;}
x0=v_d(M32(eax,0));
eax=(ebp-0x14u);
if((da>db)){eax=edx;}
eax=M32(eax,0);
M32(edx,0)=eax;
edx=(edi+8);
M32(ecx,0)=x1[0];
eax=(ebp-0x10u);
M32(esi,0)=x0[0];
ecx=(edi+4);
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
x0=v_d(M32(edx,0));
if((da>db)){eax=ecx;}
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
x2=v_d(M32(eax,0));
eax=(ebp-0xcu);
x0=v_d(M32(edi,0));
if((da>db)){eax=edx;}
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
x1=v_d(M32(eax,0));
eax=(ebp-0x14u);
if((da>db)){eax=edi;}
eax=M32(eax,0);
M32(edi,0)=eax;
M32(ecx,0)=x2[0];
M32(edx,0)=x1[0];
edx=M32(ebp-0x44u,0);
x3=MV(edx,52);
x1=MV(edx,68);
x2=MV(edx,84);
x4=x3;
x0=x3;
x4=S_shufps(x4,x1,197);
x4=S_shufps(x4,x4,248);
x4=S_mulps(x4,MV(ebp-0x120u,0));
x0=S_shufps(x0,x1,172);
x0=S_mulps(x0,MV(ebp-0xc0u,0));
x3=S_shufps(x3,x1,90);
x3=S_shufps(x3,x2,8);
x3=S_mulps(x3,MV(ebp-0x130u,0));
x4=S_addps(x4,x0);
x2=S_shufps(x2,x2,57);
x4=S_addps(x4,x3);
x4=S_addps(x4,x2);
edi=M32(edx,40);
eax=(ebp-0x10u);
edx=M32(edx,36);
x2=x4;
x2=S_shufps(x2,x4,85);
ecx=(edx+4);
{double a=v_f(x2),b=MF(ecx,0);da=a;db=b;}
esi=(edx+8);
M32(ebp-0x14u,0)=x4[0];
x3=x4;
x3=S_shufps(x3,x4,170);
if((da>db)){eax=ecx;}
M32(ebp-0xcu,0)=x3[0];
{double a=v_f(x3),b=MF(esi,0);da=a;db=b;}
M32(ebp-0x10u,0)=x2[0];
x1=v_d(M32(eax,0));
eax=(ebp-0xcu);
if((da>db)){eax=esi;}
{double a=v_f(x4),b=MF(edx,0);da=a;db=b;}
x0=v_d(M32(eax,0));
eax=(ebp-0x14u);
if((da>db)){eax=edx;}
eax=M32(eax,0);
M32(edx,0)=eax;
edx=(edi+8);
M32(ecx,0)=x1[0];
eax=(ebp-0x10u);
M32(esi,0)=x0[0];
ecx=(edi+4);
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
x0=v_d(M32(edx,0));
if((da>db)){eax=ecx;}
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
x2=v_d(M32(eax,0));
eax=(ebp-0xcu);
x0=v_d(M32(edi,0));
if((da>db)){eax=edx;}
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
x1=v_d(M32(eax,0));
eax=(ebp-0x14u);
if((da>db)){eax=edi;}
eax=M32(eax,0);
M32(edi,0)=eax;
eax=M32(ebp-0x44u,0);
M32(ecx,0)=x2[0];
M32(edx,0)=x1[0];
x3=MV(eax,52);
edx=M32(eax,36);
x1=MV(eax,68);
edi=M32(eax,40);
ecx=(edx+4);
x2=MV(eax,84);
eax=(ebp-0x10u);
x4=x3;
esi=(edx+8);
x4=S_shufps(x4,x1,197);
x0=x3;
x4=S_shufps(x4,x4,248);
x4=S_mulps(x4,MV(ebp-0x140u,0));
x0=S_shufps(x0,x1,172);
x0=S_mulps(x0,MV(ebp-0xd0u,0));
x3=S_shufps(x3,x1,90);
x3=S_shufps(x3,x2,8);
x3=S_mulps(x3,MV(ebp-0x90u,0));
x4=S_addps(x4,x0);
x2=S_shufps(x2,x2,57);
x4=S_addps(x4,x3);
x4=S_addps(x4,x2);
x2=x4;
M32(ebp-0x14u,0)=x4[0];
x2=S_shufps(x2,x4,85);
x3=x4;
{double a=v_f(x2),b=MF(ecx,0);da=a;db=b;}
x3=S_shufps(x3,x4,170);
M32(ebp-0x10u,0)=x2[0];
if((da>db)){eax=ecx;}
M32(ebp-0xcu,0)=x3[0];
{double a=v_f(x3),b=MF(esi,0);da=a;db=b;}
x1=v_d(M32(eax,0));
eax=(ebp-0xcu);
if((da>db)){eax=esi;}
{double a=v_f(x4),b=MF(edx,0);da=a;db=b;}
x0=v_d(M32(eax,0));
eax=(ebp-0x14u);
if((da>db)){eax=edx;}
eax=M32(eax,0);
M32(edx,0)=eax;
edx=(edi+8);
M32(ecx,0)=x1[0];
eax=(ebp-0x10u);
M32(esi,0)=x0[0];
ecx=(edi+4);
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
x0=v_d(M32(edx,0));
if((da>db)){eax=ecx;}
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
x2=v_d(M32(eax,0));
eax=(ebp-0xcu);
x0=v_d(M32(edi,0));
if((da>db)){eax=edx;}
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
x1=v_d(M32(eax,0));
eax=(ebp-0x14u);
if((da>db)){eax=edi;}
eax=M32(eax,0);
M32(edi,0)=eax;
eax=M32(ebp-0x44u,0);
M32(ecx,0)=x2[0];
M32(edx,0)=x1[0];
x3=MV(eax,52);
edx=M32(eax,36);
x1=MV(eax,68);
edi=M32(eax,40);
ecx=(edx+4);
x2=MV(eax,84);
esi=(edx+8);
x4=x3;
eax=(ebp-0x10u);
x4=S_shufps(x4,x1,197);
x0=x3;
x0=S_shufps(x0,x1,172);
x0=S_mulps(x0,MV(ebp-0xe0u,0));
x4=S_shufps(x4,x4,248);
x4=S_mulps(x4,MV(ebp-0xa0u,0));
x3=S_shufps(x3,x1,90);
x3=S_shufps(x3,x2,8);
x3=S_mulps(x3,MV(ebp-0xb0u,0));
x4=S_addps(x4,x0);
x2=S_shufps(x2,x2,57);
x4=S_addps(x4,x3);
x4=S_addps(x4,x2);
x2=x4;
M32(ebp-0x14u,0)=x4[0];
x2=S_shufps(x2,x4,85);
x3=x4;
{double a=v_f(x2),b=MF(ecx,0);da=a;db=b;}
x3=S_shufps(x3,x4,170);
M32(ebp-0x10u,0)=x2[0];
if((da>db)){eax=ecx;}
M32(ebp-0xcu,0)=x3[0];
{double a=v_f(x3),b=MF(esi,0);da=a;db=b;}
x1=v_d(M32(eax,0));
eax=(ebp-0xcu);
if((da>db)){eax=esi;}
{double a=v_f(x4),b=MF(edx,0);da=a;db=b;}
x0=v_d(M32(eax,0));
eax=(ebp-0x14u);
if((da>db)){eax=edx;}
eax=M32(eax,0);
M32(edx,0)=eax;
eax=(ebp-0x10u);
M32(ecx,0)=x1[0];
edx=(edi+8);
M32(esi,0)=x0[0];
ecx=(edi+4);
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
x0=v_d(M32(edx,0));
if((da>db)){eax=ecx;}
x2=v_d(M32(eax,0));
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
eax=(ebp-0xcu);
esi=M32(ebp-0x44u,0);
x0=v_d(M32(edi,0));
if((da>db)){eax=edx;}
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
x1=v_d(M32(eax,0));
eax=(ebp-0x14u);
if((da>db)){eax=edi;}
eax=M32(eax,0);
M32(edi,0)=eax;
M32(ecx,0)=x2[0];
M32(edx,0)=x1[0];
Ld97f5a:;
{u32 t=(esi+16),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esi+20),b=0x6u;M32(t,0)=(u32)(M32(t,0)+b);}
{u8 a=M8(esi,32),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld97f70;}
Ld97f68:;
{u32 t=(esi+24),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esi+28),b=0x6u;M32(t,0)=(u32)(M32(t,0)+b);}
Ld97f70:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
}
u32 f_d97f80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Ld97f80:;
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
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=ecx;
if((fa==fb)){goto Ld98208;}
Ld97fa8:;
esi=M32(ebx,28);
ecx=0x2u;
eax=M32(ebx,12);
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebx,20);
{u32 t=M32(ebx,44);esp-=4;M32(esp,0)=t;}
if((fa==fb)){esi=ecx;}
edi=M32(ebx,32);
ecx=M32(ebx,8);
{u32 t=M32(ebx,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,36);esp-=4;M32(esp,0)=t;}
x0=v_d(M32(ecx,0));
x0=S_subss(x0,v_d(M32(eax,0)));
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
x0=S_subss(x0,v_d(M32(edx,0)));
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(ecx,4));
x0=S_subss(x0,v_d(M32(eax,4)));
esp-=4;M32(esp,0)=eax;
x0=S_subss(x0,v_d(M32(edx,4)));
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(ecx,8));
x0=S_subss(x0,v_d(M32(eax,8)));
ecx=M32(ebp-0x4u,0);
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
x0=S_subss(x0,v_d(M32(edx,8)));
M32(ebp-0x8u,0)=x0[0];
CP(0xd9801c)g_esp=esp;eax=f_d98220(ecx,0);esp+=48;edx=RG(edx);
eax=M32(ebx,20);
x4=v_d(M32(0x399a9d0u,0));
ecx=M32(ebx,8);
{u32 t=M32(ebx,44);esp-=4;M32(esp,0)=t;}
x3=v_d(M32(eax,0));
x2=v_d(M32(eax,4));
x0=x3;
x1=v_d(M32(eax,8));
x0=S_xorps(x0,x4);
eax=M32(ebx,12);
M32(ebp-0x10u,0)=x0[0];
x0=x2;
{u32 t=M32(ebx,40);esp-=4;M32(esp,0)=t;}
x0=S_xorps(x0,x4);
{u32 t=M32(ebx,36);esp-=4;M32(esp,0)=t;}
M32(ebp-0xcu,0)=x0[0];
x0=x1;
x0=S_xorps(x0,x4);
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(ecx,0));
x0=S_subss(x0,v_d(M32(eax,0)));
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
x0=S_addss(x0,x3);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(ecx,4));
x0=S_subss(x0,v_d(M32(eax,4)));
x0=S_addss(x0,x2);
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(ecx,8));
x0=S_subss(x0,v_d(M32(eax,8)));
ecx=M32(ebp-0x4u,0);
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
x0=S_addss(x0,x1);
M32(ebp-0x14u,0)=x0[0];
CP(0xd980b9)g_esp=esp;eax=f_d98220(ecx,0);esp+=48;edx=RG(edx);
eax=M32(ebx,20);
x7=v_d(M32(0x399a9d0u,0));
x6=v_d(M32(eax,0));
x0=x6;
x5=v_d(M32(eax,4));
x0=S_xorps(x0,x7);
x4=v_d(M32(eax,8));
{u32 t=M32(ebx,44);esp-=4;M32(esp,0)=t;}
eax=M32(ebx,12);
{u32 t=M32(ebx,40);esp-=4;M32(esp,0)=t;}
M32(ebp-0x1cu,0)=x0[0];
x0=x5;
{u32 t=M32(ebx,36);esp-=4;M32(esp,0)=t;}
x3=v_d(M32(eax,0));
x0=S_xorps(x0,x7);
x2=v_d(M32(eax,4));
x1=v_d(M32(eax,8));
eax=M32(ebx,8);
M32(ebp-0x18u,0)=x0[0];
x0=x4;
x0=S_xorps(x0,x7);
ecx=M32(ebp-0x4u,0);
M32(ebp-0x14u,0)=x0[0];
x0=x3;
x3=S_addss(x3,v_d(M32(eax,0)));
x0=S_xorps(x0,x7);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=x0[0];
x0=x2;
x2=S_addss(x2,v_d(M32(eax,4)));
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
esi=M32(ebx,16);
x3=S_addss(x3,x6);
x0=S_xorps(x0,x7);
M32(ebp-0xcu,0)=x0[0];
x2=S_addss(x2,x5);
x0=x1;
x1=S_addss(x1,v_d(M32(eax,8)));
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x1cu);
M32(ebp-0x28u,0)=x3[0];
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
x1=S_addss(x1,x4);
M32(ebp-0x24u,0)=x2[0];
eax=(ebp-0x10u);
x0=S_xorps(x0,x7);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
M32(ebp-0x8u,0)=x0[0];
esp-=4;M32(esp,0)=eax;
M32(ebp-0x20u,0)=x1[0];
CP(0xd98179)g_esp=esp;eax=f_d98220(ecx,0);esp+=48;edx=RG(edx);
eax=M32(ebx,12);
x4=v_d(M32(0x399a9d0u,0));
{u32 t=M32(ebx,44);esp-=4;M32(esp,0)=t;}
ecx=M32(ebx,20);
x3=v_d(M32(eax,0));
x2=v_d(M32(eax,4));
x0=x3;
x1=v_d(M32(eax,8));
x0=S_xorps(x0,x4);
eax=M32(ebx,8);
{u32 t=M32(ebx,40);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=x0[0];
x0=x2;
{u32 t=M32(ebx,36);esp-=4;M32(esp,0)=t;}
x3=S_addss(x3,v_d(M32(eax,0)));
x2=S_addss(x2,v_d(M32(eax,4)));
x0=S_xorps(x0,x4);
M32(ebp-0x24u,0)=x0[0];
x0=x1;
x1=S_addss(x1,v_d(M32(eax,8)));
x3=S_subss(x3,v_d(M32(ecx,0)));
x2=S_subss(x2,v_d(M32(ecx,4)));
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,28);esp-=4;M32(esp,0)=t;}
x1=S_subss(x1,v_d(M32(ecx,8)));
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
x0=S_xorps(x0,x4);
M32(ebp-0x1cu,0)=x3[0];
M32(ebp-0x20u,0)=x0[0];
M32(ebp-0x18u,0)=x2[0];
M32(ebp-0x14u,0)=x1[0];
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x4u,0);
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0xd98208)g_esp=esp;eax=f_d98220(ecx,0);esp+=48;edx=RG(edx);
Ld98208:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=44;SG(edx);return eax;
}

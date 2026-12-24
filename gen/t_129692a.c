#include "web.h"
u32 f_719470(u32,u32);
u32 f_828680(u32,u32);
u32 f_852300(u32,u32);
u32 f_8823b0(u32,u32);
u32 f_91f040(u32,u32);
u32 f_98d690(u32,u32);
u32 f_a9dd60(u32,u32);
u32 f_b328d0(u32,u32);
u32 f_b33e20(u32,u32);
u32 f_1053540(u32,u32);
u32 f_11817b0(u32,u32);
u32 f_1181920(u32,u32);
u32 f_1238630(u32,u32);
u32 f_123a830(u32,u32);
u32 f_12959a0(u32,u32);
u32 f_1299430(u32,u32);
u32 f_1299480(u32,u32);
u32 f_17f7930(u32,u32);
u32 f_17fbb70(u32,u32);
u32 f_1819d00(u32,u32);
u32 f_18348a0(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_129692a(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L129692a:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12969ee;}
L1296932:;
ecx=M32(edx,32);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12969ee;}
L129693d:;
ecx=M32(ecx,24);
eax=(ecx-0x8u);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12969ee;}
L129694f:;
eax=M32(edi,0);
ecx=M32(ebp-0x10u,0);
esi=M32(eax,92);
CP(0x129695c)g_esp=esp;eax=f_1299480(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
eax=eax+0x24u;
ecx=(ebp-0x10cu);
esp-=4;M32(esp,0)=eax;
CP(0x129696b)g_esp=esp;eax=f_828680(ecx,0);esp+=8;
esp-=4;M32(esp,0)=eax;
ecx=edi;
{u32 t=esi;CP(0x1296970)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x3=v_d(M32(0x398fd1cu,0));
ecx=(ebp-0x60u);
eax=M32(edi,0);
x2=v_d(M32(0x3d1dc9cu,0));
x1=v_d(M32(0x3d1dca0u,0));
x0=v_d(M32(0x3d1dca4u,0));
edx=M32(eax,108);
eax=(ebp-0x4cu);
x2=S_mulss(x2,x3);
esp-=4;M32(esp,0)=eax;
x0=S_mulss(x0,x3);
M32(ebp-0x28u,0)=0x3f800000u;
x1=S_mulss(x1,x3);
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x34u,0)=x2[0];
x2=v_d(M32(0x398fb8cu,0));
M32(ebp-0x30u,0)=x1[0];
M32(ebp-0x2cu,0)=x0[0];
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
g_x2=x2;CP(0x12969e0)g_esp=esp;eax=f_98d690(ecx,0);esp+=8;
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
{u32 t=edx;CP(0x12969e9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1296a70;
L12969ee:;
eax=(edx+8);
{u32 a=edx;u32 r=0-a;edx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
{u32 b=eax,a=edx;u32 r=a&b;edx=r;fr=r;}
if(((i32)fr==0)){goto L1296a73;}
L12969f9:;
{u32 a=M32(edx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1296a73;}
L12969ff:;
eax=M32(edi,0);
ecx=M32(ebp-0x10u,0);
esi=M32(eax,92);
CP(0x1296a0c)g_esp=esp;eax=f_1299480(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
eax=eax+0x24u;
ecx=(ebp-0x10cu);
esp-=4;M32(esp,0)=eax;
CP(0x1296a1b)g_esp=esp;eax=f_828680(ecx,0);esp+=8;
esp-=4;M32(esp,0)=eax;
ecx=edi;
{u32 t=esi;CP(0x1296a20)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x0=v_d(M32(0x3d1dc84u,0));
ecx=(ebp-0x34u);
eax=M32(edi,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x34u,0)=x0[0];
esp=esp-0x8u;
x0=v_d(M32(0x3d1dc88u,0));
ecx=edi;
M32(ebp-0x30u,0)=x0[0];
x0=v_d(M32(0x3d1dc8cu,0));
M32(esp,4)=0x3e800000u;
M32(ebp-0x2cu,0)=x0[0];
M32(ebp-0x28u,0)=0x3f800000u;
M32(esp,0)=0x3e000000u;
{u32 t=M32(eax,128);CP(0x1296a70)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1296a70:;
esi=M32(ebp-0x14u,0);
L1296a73:;
{u8 a=M8(0x3d13e88u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1296bde;}
L1296a80:;
edx=M32(esi,52);
ecx=edx;
M32(ebp-0x3cu,0)=edx;
eax=M32(edx,40);
M32(ebp-0x90u,0)=eax;
CP(0x1296a96)g_esp=esp;eax=f_17fbb70(ecx,0);esp+=4;ecx=RG(ecx);
{u32 a=M32(edx,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0xccu,0)=eax;
if(((i32)fa<=(i32)fb)){goto L1296bde;}
L1296aa6:;
eax=(edx+48);
esi=0;
M32(ebp-0x110u,0)=eax;
L1296ab1:;
eax=M32(edx,16);
ecx=M32(eax+esi*4,0);
eax=(ecx-0x8u);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
M32(ebp-0x18u,0)=ecx;
eax=M32(ecx,40);
M32(ebp-0x7cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1296ade;}
L1296acd:;
ecx=M32(eax,32);
eax=(ecx-0x8u);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
M32(ebp-0x38u,0)=ecx;
goto L1296ae5;
L1296ade:;
M32(ebp-0x38u,0)=0x0u;
L1296ae5:;
ecx=(edx+48);
CP(0x1296aed)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x110u,0);
x0=v_q(M64(eax,204));
eax=M32(eax,212);
M32(ebp-0x94u,0)=eax;
eax=M32(ebp-0x18u,0);
M64(ebp-0x9cu,0)=v_lo64(x0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1296b1b;}
L1296b16:;
eax=eax+0x30u;
goto L1296b1d;
L1296b1b:;
eax=0;
L1296b1d:;
ecx=eax;
M32(ebp-0x18u,0)=eax;
CP(0x1296b27)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x18u,0);
x0=v_q(M64(eax,204));
eax=M32(eax,212);
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0xccu,0);
M64(ebp-0x30u,0)=v_lo64(x0);
{u32 a=eax,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1296b63;}
L1296b4b:;
ecx=M32(ebp-0x90u,0);
eax=0x3d1dc54u;
{u32 a=M32(ebp-0x7cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x3d1dc6cu;
if((fa==fb)){eax=ecx;}
goto L1296b68;
L1296b63:;
eax=0x3d1dc78u;
L1296b68:;
x0=v_q(M64(eax,0));
ecx=(ebp-0x10cu);
eax=M32(eax,8);
M64(ebp-0x24u,0)=v_lo64(x0);
M32(ebp-0x1cu,0)=eax;
CP(0x1296b82)g_esp=esp;eax=f_852300(ecx,0);esp+=4;
x0=v_d(M32(ebp-0x24u,0));
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=0x3da3d70au;
edx=(ebp-0x10cu);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x50u,0)=x0[0];
eax=(ebp-0x30u);
x0=v_d(M32(ebp-0x20u,0));
ecx=edi;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4cu,0)=x0[0];
eax=(ebp-0x9cu);
x0=v_d(M32(ebp-0x1cu,0));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x48u,0)=x0[0];
M32(ebp-0x44u,0)=0x3f800000u;
CP(0x1296bcb)g_esp=esp;eax=f_b33e20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x3cu,0);
{u32 a=esi;u32 r=a+1;esi=r;}
esp=esp+0x10u;
{u32 a=esi,b=M32(edx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1296ab1;}
L1296bdb:;
esi=M32(ebp-0x14u,0);
L1296bde:;
{u8 a=M8(0x3ef6927u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1297059;}
L1296beb:;
ecx=M32(esi,52);
edx=0;
M32(ebp-0x18u,0)=edx;
eax=M32(ecx,408);
eax=eax-M32(ecx,404);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1297059;}
L1296c0a:;

L1296c10:;
eax=M32(ecx,404);
esp-=4;M32(esp,0)=0x1u;
ecx=M32(eax+edx*8,0);
edx=(ebp-0x24u);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,56);CP(0x1296c24)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x20u,0);
ecx=M32(ebp-0x24u,0);
M32(ebp-0xccu,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1296fea;}
L1296c3f:;
esi=(ecx+24);
L1296c42:;
x0=v_q(M64(esi-0x18u,0));
ecx=(ebp-0x138u);
eax=M32(esi-0x10u,0);
M64(ebp-0x17cu,0)=v_lo64(x0);
x0=v_q(M64(esi-0xcu,0));
M32(ebp-0x174u,0)=eax;
eax=M32(esi-0x4u,0);
M64(ebp-0x170u,0)=v_lo64(x0);
x0=v_q(M64(esi,0));
M32(ebp-0x168u,0)=eax;
eax=M32(esi,8);
M64(ebp-0x164u,0)=v_lo64(x0);
x0=v_q(M64(esi,12));
M32(ebp-0x15cu,0)=eax;
eax=M32(esi,20);
M32(ebp-0x150u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,40));
M64(ebp-0x158u,0)=v_lo64(x0);
x0=v_d(M32(esi,24));
M8(ebp-0x13cu,0)=(u8)eax;
eax=(esi+44);
M32(ebp-0x14cu,0)=x0[0];
x0=v_q(M64(esi,32));
esp-=4;M32(esp,0)=eax;
M64(ebp-0x144u,0)=v_lo64(x0);
CP(0x1296ccb)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
ecx=edi;
eax=M32(edi,0);
x0=MV(0x3993a10u,0);
MV(ebp-0x10cu,0)=x0;
M32(ebp-0xecu,0)=0x3f800000u;
edx=M32(eax,92);
x0=MV(0x3993a10u,0);
eax=M32(ebp-0x174u,0);
M32(ebp-0xe0u,0)=eax;
eax=(ebp-0x10cu);
MV(ebp-0xfcu,0)=x0;
esp-=4;M32(esp,0)=eax;
x0=v_q(M64(ebp-0x17cu,0));
M64(ebp-0xe8u,0)=v_lo64(x0);
{u32 t=edx;CP(0x1296d21)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u8 a=M8(0x3d09ac8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1296e95;}
L1296d2e:;
{u8 a=M8(ebp-0x13cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=v_d(M32(ebp-0x170u,0));
x1=v_d(M32(ebp-0x16cu,0));
x2=v_d(M32(ebp-0x168u,0));
if((fa==fb)){goto L1296d67;}
L1296d4f:;
x0=v_d(M32(0x42bde50u,0));
x1=v_d(M32(0x42bde54u,0));
x2=v_d(M32(0x42bde58u,0));
L1296d67:;
eax=M32(edi,0);
ecx=edi;
x3=v_d(M32(0x398fd1cu,0));
x0=S_mulss(x0,x3);
M32(ebp-0x94u,0)=0x3f800000u;
edx=M32(eax,136);
eax=M32(ebp-0x168u,0);
M32(ebp-0xa4u,0)=eax;
eax=(ebp-0xa0u);
x1=S_mulss(x1,x3);
esp-=4;M32(esp,0)=eax;
x2=S_mulss(x2,x3);
eax=(ebp-0xb8u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x3cu,0)=x0[0];
M32(ebp-0xa0u,0)=x0[0];
x0=v_q(M64(ebp-0x170u,0));
M32(ebp-0x7cu,0)=x1[0];
M32(ebp-0x90u,0)=x2[0];
M32(ebp-0x9cu,0)=x1[0];
M32(ebp-0x98u,0)=x2[0];
M32(ebp-0xb8u,0)=0x0u;
M32(ebp-0xb4u,0)=0x0u;
M32(ebp-0xb0u,0)=0x0u;
M64(ebp-0xacu,0)=v_lo64(x0);
{u32 t=edx;CP(0x1296e03)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x0=v_d(M32(ebp-0x3cu,0));
ecx=(ebp-0x7cu);
M32(ebp-0x50u,0)=x0[0];
x2=(V){0,0,0,0};
x0=v_d(M32(ebp-0x7cu,0));
M32(ebp-0x4cu,0)=x0[0];
x0=v_d(M32(ebp-0x90u,0));
M32(ebp-0x48u,0)=x0[0];
x0=v_q(M64(ebp-0x144u,0));
x0=S_cvtpd2ps(x0,x0);
eax=M32(edi,0);
M32(ebp-0x3cu,0)=0x3f19999au;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x44u,0)=0x3f800000u;
edx=M32(eax,108);
eax=(ebp-0x3cu);
x0=S_divss(x0,v_d(M32(0x3990948u,0)));
{double a=v_f(x0),b=MF(0x398fc38u,0);da=a;db=b;}
M32(ebp-0x7cu,0)=x0[0];
x0=(V){0,0,0,0};
x0=S_unpcklps(x0,x2);
if((!(da>db))){eax=ecx;}
M64(ebp-0x60u,0)=v_lo64(x0);
ecx=edi;
x1=v_d(M32(eax,0));
eax=M32(ebp-0x28u,0);
M32(ebp-0x58u,0)=eax;
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x60u);
M32(ebp-0x54u,0)=x1[0];
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1296e90)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1296f8e;
L1296e95:;
eax=M32(edi,0);
ecx=edi;
x3=v_d(M32(0x398fd1cu,0));
x0=v_d(M32(0x3d1dc44u,0));
x2=v_d(M32(0x3d1dc3cu,0));
edx=M32(eax,136);
eax=M32(ebp-0x168u,0);
x1=v_d(M32(0x3d1dc40u,0));
x0=S_mulss(x0,x3);
M32(ebp-0xa4u,0)=eax;
eax=(ebp-0x8cu);
x2=S_mulss(x2,x3);
esp-=4;M32(esp,0)=eax;
x1=S_mulss(x1,x3);
eax=(ebp-0xb8u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x90u,0)=x0[0];
M32(ebp-0x84u,0)=x0[0];
x0=v_q(M64(ebp-0x170u,0));
M32(ebp-0x3cu,0)=x2[0];
M32(ebp-0x7cu,0)=x1[0];
M32(ebp-0x8cu,0)=x2[0];
M32(ebp-0x88u,0)=x1[0];
M32(ebp-0x80u,0)=0x3f800000u;
M32(ebp-0xb8u,0)=0x0u;
M32(ebp-0xb4u,0)=0x0u;
M32(ebp-0xb0u,0)=0x0u;
M64(ebp-0xacu,0)=v_lo64(x0);
{u32 t=edx;CP(0x1296f46)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x0=v_d(M32(ebp-0x3cu,0));
ecx=(ebp-0x78u);
eax=M32(edi,0);
M32(ebp-0x78u,0)=x0[0];
x0=v_d(M32(ebp-0x7cu,0));
M32(ebp-0x74u,0)=x0[0];
x0=v_d(M32(ebp-0x90u,0));
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xb0u);
M32(ebp-0x70u,0)=x0[0];
x0=MV(0x3998a20u,0);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
M32(ebp-0x6cu,0)=0x3f800000u;
MV(ebp-0xb0u,0)=x0;
{u32 t=M32(eax,108);CP(0x1296f8e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1296f8e:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x124u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1296fcf;}
L1296f9d:;
ecx=M32(ebp-0x138u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1296fbe;}
L1296fad:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1298255;}
L1296fbe:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1296fc8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
L1296fcf:;
esi=esi+0x60u;
eax=(esi-0x18u);
{u32 a=eax,b=M32(ebp-0xccu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1296c42;}
L1296fe1:;
eax=M32(ebp-0x20u,0);
ecx=M32(ebp-0x24u,0);
esi=M32(ebp-0x14u,0);
L1296fea:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1297038;}
L1296ff5:;
esp-=4;M32(esp,0)=ecx;
edx=eax;
SG(ebx);CP(0x1296ffd)g_esp=esp;eax=f_1053540(ecx,edx);esp+=4;ecx=RG(ecx);
ecx=M32(ebp-0x1cu,0);
eax=0x2aaaaaabu;
esi=M32(ebp-0x24u,0);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x1297020)g_esp=esp;eax=f_91f040(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x14u,0);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
L1297038:;
ecx=M32(esi,52);
edx=M32(ebp-0x18u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x18u,0)=edx;
eax=M32(ecx,408);
eax=eax-M32(ecx,404);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1296c10;}
L1297059:;
{u8 a=M8(0x3ef6928u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1297694;}
L1297066:;
esi=M32(esi,52);
eax=0x29642e0u;
x2=v_d(M32(0x398f97cu,0));
edx=(esi+488);
x0=v_d(M32(edx,8));
ecx=(edx+8);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
x0=v_d(M32(edx,4));
if((da>db)){eax=ecx;}
ecx=(edx+4);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
x3=v_d(M32(eax,0));
eax=0x29642dcu;
x0=v_d(M32(edx,0));
if((da>db)){eax=ecx;}
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
x1=v_d(M32(eax,0));
eax=0x29642d8u;
if((da>db)){eax=edx;}
edx=(ebp-0x9cu);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x30u);
esp-=4;M32(esp,0)=edx;
x0=v_d(M32(eax,0));
M32(ebp-0x9cu,0)=x0[0];
M32(ebp-0x98u,0)=x1[0];
M32(ebp-0x94u,0)=x3[0];
ecx=M32(esi,384);
eax=M32(ecx,0);
{u32 t=M32(eax,32);CP(0x12970e6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=M32(ebp-0x14u,0);
eax=M32(edi,0);
esi=M32(esi,52);
edi=M32(eax,92);
eax=(esi+48);
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&eax;
ecx=esi;
CP(0x1297101)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x4=MV(esi,168);
eax=(ebp-0x10cu);
x0=MV(esi,184);
esp-=4;M32(esp,0)=eax;
x5=MV(esi,200);
esi=M32(ebp,8);
ecx=esi;
x1=v_d(M32(ebp-0x2cu,0));
x3=x4;
x2=v_d(M32(ebp-0x28u,0));
x6=x4;
x6=S_shufps(x6,x0,197);
x3=S_shufps(x3,x0,172);
x4=S_shufps(x4,x0,90);
x0=v_d(M32(ebp-0x30u,0));
x6=S_shufps(x6,x6,248);
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x1,0);
x6=S_mulps(x6,x1);
M32(ebp-0xecu,0)=0x3f800000u;
x3=S_mulps(x3,x0);
x0=MV(0x3993a10u,0);
x2=S_shufps(x2,x2,0);
x4=S_shufps(x4,x5,8);
x2=S_mulps(x2,x4);
x6=S_addps(x6,x3);
x5=S_shufps(x5,x5,57);
MV(ebp-0x10cu,0)=x0;
x0=MV(0x3993a10u,0);
x6=S_addps(x6,x2);
MV(ebp-0xfcu,0)=x0;
x6=S_addps(x6,x5);
x2=x6;
M32(ebp-0xe8u,0)=x6[0];
x1=x6;
x2=S_shufps(x2,x6,170);
x1=S_shufps(x1,x6,85);
M32(ebp-0xe4u,0)=x1[0];
M32(ebp-0xe0u,0)=x2[0];
{u32 t=edi;CP(0x12971bb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
x3=v_d(M32(0x398fd1cu,0));
ecx=(ebp-0x50u);
x0=v_d(M32(0x3d1dc8cu,0));
x2=v_d(M32(0x3d1dc84u,0));
x1=v_d(M32(0x3d1dc88u,0));
x0=S_mulss(x0,x3);
esp-=4;M32(esp,0)=ecx;
x2=S_mulss(x2,x3);
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=ecx;
x1=S_mulss(x1,x3);
ecx=esi;
M32(ebp-0x44u,0)=0x3f800000u;
M32(ebp-0x48u,0)=x0[0];
x0=MV(0x3998030u,0);
M32(ebp-0x50u,0)=x2[0];
M32(ebp-0x4cu,0)=x1[0];
MV(ebp-0x60u,0)=x0;
{u32 t=M32(eax,108);CP(0x1297217)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(esi,0);
edi=M32(eax,92);
eax=M32(ebp-0x14u,0);
esi=M32(eax,52);
eax=(esi+48);
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&eax;
ecx=esi;
CP(0x1297232)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,8);
eax=(esi+168);
esp-=4;M32(esp,0)=eax;
{u32 t=edi;CP(0x129723e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=M32(ebp,8);
ecx=edi;
x3=v_d(M32(0x398fc00u,0));
x2=v_d(M32(0x3d1dc3cu,0));
x0=v_d(M32(0x3d1dc44u,0));
eax=M32(edi,0);
x1=v_d(M32(0x3d1dc40u,0));
x0=S_mulss(x0,x3);
M32(ebp-0x44u,0)=0x0u;
edx=M32(eax,136);
eax=M32(ebp-0x44u,0);
x2=S_mulss(x2,x3);
M32(ebp-0x60u,0)=eax;
x1=S_mulss(x1,x3);
M32(ebp-0x80u,0)=0x0u;
M32(ebp-0x70u,0)=x0[0];
x0=(V){0,0,0,0};
eax=M32(ebp-0x80u,0);
M32(ebp-0x78u,0)=x2[0];
x2=(V){0,0,0,0};
x0=S_unpcklps(x0,x2);
M32(ebp-0x54u,0)=eax;
eax=(ebp-0x78u);
M32(ebp-0x74u,0)=x1[0];
x1=v_d(M32(0x39905bcu,0));
M64(ebp-0x68u,0)=v_lo64(x0);
x0=x1;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x68u);
x0=S_unpcklps(x0,x2);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x6cu,0)=0x3f800000u;
M32(ebp-0x3cu,0)=x1[0];
M64(ebp-0x5cu,0)=v_lo64(x0);
{u32 t=edx;CP(0x12972d7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x3=v_d(M32(0x398fc00u,0));
x2=v_d(M32(0x3d1dc90u,0));
x1=v_d(M32(0x3d1dc94u,0));
x0=v_d(M32(0x3d1dc98u,0));
eax=M32(edi,0);
x2=S_mulss(x2,x3);
M32(ebp-0x6cu,0)=0x3f800000u;
x1=S_mulss(x1,x3);
edx=M32(eax,136);
x0=S_mulss(x0,x3);
M32(ebp-0x78u,0)=x2[0];
M32(ebp-0x74u,0)=x1[0];
M32(ebp-0x70u,0)=x0[0];
x0=(V){0,0,0,0};
M32(ebp-0x44u,0)=0x0u;
eax=M32(ebp-0x44u,0);
x1=(V){0,0,0,0};
M32(ebp-0x60u,0)=eax;
ecx=edi;
x0=S_unpcklps(x0,x1);
x1=v_d(M32(ebp-0x3cu,0));
M32(ebp-0x80u,0)=0x0u;
eax=M32(ebp-0x80u,0);
M32(ebp-0x54u,0)=eax;
eax=(ebp-0x78u);
M64(ebp-0x68u,0)=v_lo64(x0);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x68u);
x0=S_unpcklps(x0,x1);
esp-=4;M32(esp,0)=eax;
M64(ebp-0x5cu,0)=v_lo64(x0);
{u32 t=edx;CP(0x1297365)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x3=v_d(M32(0x398fc00u,0));
ecx=edi;
x1=v_d(M32(0x3d1dc58u,0));
x0=v_d(M32(0x3d1dc5cu,0));
eax=M32(edi,0);
x2=v_d(M32(0x3d1dc54u,0));
x0=S_mulss(x0,x3);
M32(ebp-0x44u,0)=0x0u;
edx=M32(eax,136);
eax=M32(ebp-0x44u,0);
x1=S_mulss(x1,x3);
M32(ebp-0x60u,0)=eax;
M32(ebp-0x70u,0)=x0[0];
x0=(V){0,0,0,0};
M32(ebp-0x80u,0)=0x40000000u;
eax=M32(ebp-0x80u,0);
M32(ebp-0x74u,0)=x1[0];
x1=(V){0,0,0,0};
x0=S_unpcklps(x0,x1);
M32(ebp-0x54u,0)=eax;
eax=(ebp-0x78u);
M64(ebp-0x68u,0)=v_lo64(x0);
x0=(V){0,0,0,0};
x2=S_mulss(x2,x3);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x68u);
x0=S_unpcklps(x0,x1);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x78u,0)=x2[0];
M32(ebp-0x6cu,0)=0x3f800000u;
M64(ebp-0x5cu,0)=v_lo64(x0);
{u32 t=edx;CP(0x12973ee)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=M32(ebp-0x14u,0);
edx=0;
M32(ebp-0x38u,0)=edx;
ecx=M32(esi,52);
eax=M32(ecx,424);
eax=eax-M32(ecx,420);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1297694;}
L1297410:;
eax=M32(ecx,420);
ecx=M32(eax+edx*8,0);
M32(ebp-0x3cu,0)=ecx;
eax=M32(ecx,0);
eax=M32(eax,12);
{u32 t=eax;CP(0x1297423)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=eax+0xfffffff8u;
{u32 a=eax,b=0x16u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1297673;}
L129742f:;
ecx=0;
M32(ebp-0x11cu,0)=0x40000000u;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x118u,0)=ecx;
M32(ebp-0x114u,0)=ecx;
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x74u,0)=ecx;
M32(ebp-0x70u,0)=0x40000000u;
M32(ebp-0x6cu,0)=ecx;
M32(ebp-0xc4u,0)=ecx;
M32(ebp-0xc0u,0)=ecx;
M32(ebp-0xbcu,0)=ecx;
M32(ebp-0x4cu,0)=ecx;
M32(ebp-0x48u,0)=ecx;
M32(ebp-0x44u,0)=0x40000000u;
M32(ebp-0x88u,0)=ecx;
M32(ebp-0x84u,0)=ecx;
M32(ebp-0x80u,0)=ecx;

L1297490:;
eax=M32(edi,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x3cu,0);
esi=M32(eax,92);
eax=(ebp-0x10cu);
esp-=4;M32(esp,0)=eax;
CP(0x12974a5)g_esp=esp;eax=f_17f7930(ecx,0);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=edi;
{u32 t=esi;CP(0x12974aa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x3=v_d(M32(0x398fc00u,0));
x0=v_d(M32(0x3d1dc44u,0));
ecx=M32(ebp-0x1cu,0);
x2=v_d(M32(0x3d1dc3cu,0));
x1=v_d(M32(0x3d1dc40u,0));
eax=M32(edi,0);
x0=S_mulss(x0,x3);
M32(ebp-0xecu,0)=ecx;
ecx=M32(ebp-0x114u,0);
M32(ebp-0xe0u,0)=ecx;
ecx=(ebp-0xdcu);
M32(ebp-0xd4u,0)=x0[0];
x0=v_q(M64(ebp-0x24u,0));
esp-=4;M32(esp,0)=ecx;
x2=S_mulss(x2,x3);
ecx=(ebp-0xf4u);
esp-=4;M32(esp,0)=ecx;
x1=S_mulss(x1,x3);
ecx=edi;
M32(ebp-0xd0u,0)=0x3f800000u;
M64(ebp-0xf4u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x11cu,0));
M32(ebp-0xdcu,0)=x2[0];
M32(ebp-0xd8u,0)=x1[0];
M64(ebp-0xe8u,0)=v_lo64(x0);
{u32 t=M32(eax,136);CP(0x1297542)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x3=v_d(M32(0x398fc00u,0));
x0=v_d(M32(0x3d1dc98u,0));
ecx=M32(ebp-0xbcu,0);
x2=v_d(M32(0x3d1dc90u,0));
x1=v_d(M32(0x3d1dc94u,0));
eax=M32(edi,0);
x0=S_mulss(x0,x3);
M32(ebp-0xecu,0)=ecx;
ecx=M32(ebp-0x6cu,0);
M32(ebp-0xe0u,0)=ecx;
ecx=(ebp-0xb0u);
M32(ebp-0xa8u,0)=x0[0];
x0=v_q(M64(ebp-0xc4u,0));
esp-=4;M32(esp,0)=ecx;
x2=S_mulss(x2,x3);
ecx=(ebp-0xf4u);
esp-=4;M32(esp,0)=ecx;
x1=S_mulss(x1,x3);
ecx=edi;
M32(ebp-0xa4u,0)=0x3f800000u;
M64(ebp-0xf4u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x74u,0));
M32(ebp-0xb0u,0)=x2[0];
M32(ebp-0xacu,0)=x1[0];
M64(ebp-0xe8u,0)=v_lo64(x0);
{u32 t=M32(eax,136);CP(0x12975da)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x3=v_d(M32(0x398fc00u,0));
x0=v_d(M32(0x3d1dc5cu,0));
x2=v_d(M32(0x3d1dc54u,0));
x1=v_d(M32(0x3d1dc58u,0));
ecx=M32(ebp-0x80u,0);
eax=M32(edi,0);
x0=S_mulss(x0,x3);
M32(ebp-0xecu,0)=ecx;
ecx=M32(ebp-0x44u,0);
x2=S_mulss(x2,x3);
M32(ebp-0x54u,0)=0x3f800000u;
M32(ebp-0x58u,0)=x0[0];
x0=v_q(M64(ebp-0x88u,0));
x1=S_mulss(x1,x3);
M64(ebp-0xf4u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x4cu,0));
M32(ebp-0x60u,0)=x2[0];
M32(ebp-0x5cu,0)=x1[0];
M64(ebp-0xe8u,0)=v_lo64(x0);
M32(ebp-0xe0u,0)=ecx;
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xf4u);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,136);CP(0x1297660)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x18u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1297490;}
L1297670:;
esi=M32(ebp-0x14u,0);
L1297673:;
ecx=M32(esi,52);
edx=M32(ebp-0x38u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x38u,0)=edx;
eax=M32(ecx,424);
eax=eax-M32(ecx,420);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1297410;}
L1297694:;
{u8 a=M8(0x3d09a0cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1297dc1;}
L12976a1:;
{u8 a=M8(0x3ef68f5u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1297dc1;}
L12976ae:;
eax=(esi-0x90u);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1297dc1;}
L12976bc:;
esi=M32(eax,12);
CP(0x12976c4)g_esp=esp;eax=f_a9dd60(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1297dbe;}
L12976e3:;
esi=M32(ebp-0x10u,0);
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
ecx=esi;
SG(ebx);CP(0x12976f1)g_esp=esp;eax=f_1238630(ecx,edx);esp+=8;edx=RG(edx);
M32(ebp-0x4u,0)=0x3u;
{u32 a=M32(ebp-0x40u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1297d8b;}
L1297702:;
eax=(ebp-0x24u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x129770d)g_esp=esp;eax=f_123a830(ecx,0);esp+=8;
eax=M32(edi,0);
edi=M32(eax,92);
eax=M32(ebp-0x14u,0);
esi=M32(eax,52);
eax=(esi+48);
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&eax;
ecx=esi;
CP(0x1297728)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,8);
eax=(esi+168);
esp-=4;M32(esp,0)=eax;
{u32 t=edi;CP(0x1297734)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x40u,0);
{u32 a=M32(ecx,4),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1297a62;}
L1297741:;
{u8 a=M8(0x3d0bb20u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1297a62;}
L129774e:;
eax=M32(ecx,28);
edi=M32(ebp,8);
esi=M32(ebp-0x14u,0);
M32(ebp-0x38u,0)=eax;
eax=M32(ecx,104);
eax=eax-M32(ecx,100);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x10u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1297d8e;}
L1297772:;
x3=v_d(M32(0x3990c84u,0));
x4=v_d(M32(ebp-0x1cu,0));
x5=v_d(M32(ebp-0x20u,0));
x6=v_d(M32(ebp-0x24u,0));
M32(ebp-0x18u,0)=x3[0];

L1297790:;
eax=M32(edi,0);
ecx=M32(ecx,100);
edi=M32(ebp-0x38u,0);
M32(ebp-0x54u,0)=0x3f800000u;
edx=M32(eax,80);
eax=M8(esi,80);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
x2=v_d(eax);
eax=M8(esi,81);
x2=S_cvtdq2ps(x2,x2);
x1=v_d(eax);
eax=M8(esi,82);
x1=S_cvtdq2ps(x1,x1);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
eax=M32(ebp-0x10u,0);
x2=S_divss(x2,x3);
x1=S_divss(x1,x3);
x0=S_divss(x0,x3);
M32(ebp-0x5cu,0)=x1[0];
M32(ebp-0x58u,0)=x0[0];
M32(ebp-0x60u,0)=x2[0];
eax=M32(ecx+eax*4,4);
x2=v_d(M32(edi+eax*4,0));
eax=M32(ebp-0x10u,0);
x1=x2;
x0=x2;
x1=S_mulss(x1,x6);
x0=S_mulss(x0,x5);
x2=S_mulss(x2,x4);
M32(ebp-0x30u,0)=x1[0];
M32(ebp-0x2cu,0)=x0[0];
M32(ebp-0x28u,0)=x2[0];
eax=M32(ecx+eax*4,0);
ecx=edi;
edi=M32(ebp,8);
x2=v_d(M32(ecx+eax*4,0));
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
x1=x2;
eax=(ebp-0x30u);
x0=x2;
x1=S_mulss(x1,x6);
ecx=edi;
x0=S_mulss(x0,x5);
esp-=4;M32(esp,0)=eax;
x2=S_mulss(x2,x4);
eax=(ebp-0x9cu);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x9cu,0)=x1[0];
M32(ebp-0x98u,0)=x0[0];
M32(ebp-0x94u,0)=x2[0];
{u32 t=edx;CP(0x129785c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(edi,0);
x3=v_d(M32(ebp-0x18u,0));
ecx=M32(ebp-0x40u,0);
edi=M32(ebp-0x38u,0);
edx=M32(eax,80);
eax=M8(esi,80);
ecx=M32(ecx,100);
M32(ebp-0xa4u,0)=0x3f800000u;
x2=v_d(eax);
eax=M8(esi,81);
x2=S_cvtdq2ps(x2,x2);
x1=v_d(eax);
eax=M8(esi,82);
x1=S_cvtdq2ps(x1,x1);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
eax=M32(ebp-0x10u,0);
x1=S_divss(x1,x3);
x2=S_divss(x2,x3);
x0=S_divss(x0,x3);
M32(ebp-0xacu,0)=x1[0];
M32(ebp-0xb0u,0)=x2[0];
M32(ebp-0xa8u,0)=x0[0];
eax=M32(ecx+eax*4,8);
x2=v_d(M32(edi+eax*4,0));
x1=x2;
x1=S_mulss(x1,v_d(M32(ebp-0x24u,0)));
eax=M32(ebp-0x10u,0);
x0=x2;
x0=S_mulss(x0,v_d(M32(ebp-0x20u,0)));
esp-=4;M32(esp,0)=0x0u;
x2=S_mulss(x2,v_d(M32(ebp-0x1cu,0)));
esp-=4;M32(esp,0)=0xffffffffu;
M32(ebp-0x4cu,0)=x1[0];
M32(ebp-0x48u,0)=x0[0];
M32(ebp-0x44u,0)=x2[0];
eax=M32(ecx+eax*4,4);
ecx=edi;
edi=M32(ebp,8);
x2=v_d(M32(ecx+eax*4,0));
eax=(ebp-0xb0u);
esp-=4;M32(esp,0)=eax;
x1=x2;
eax=(ebp-0x4cu);
x1=S_mulss(x1,v_d(M32(ebp-0x24u,0)));
x0=x2;
ecx=edi;
x0=S_mulss(x0,v_d(M32(ebp-0x20u,0)));
esp-=4;M32(esp,0)=eax;
x2=S_mulss(x2,v_d(M32(ebp-0x1cu,0)));
eax=(ebp-0x88u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x88u,0)=x1[0];
M32(ebp-0x84u,0)=x0[0];
M32(ebp-0x80u,0)=x2[0];
{u32 t=edx;CP(0x1297943)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(edi,0);
x3=v_d(M32(ebp-0x18u,0));
M32(ebp-0xd0u,0)=0x3f800000u;
esp-=4;M32(esp,0)=0x0u;
edx=M32(eax,80);
eax=M8(esi,80);
esp-=4;M32(esp,0)=0xffffffffu;
x2=v_d(eax);
eax=M8(esi,81);
x2=S_cvtdq2ps(x2,x2);
x1=v_d(eax);
eax=M8(esi,82);
x1=S_cvtdq2ps(x1,x1);
esi=M32(ebp-0x38u,0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
eax=M32(ebp-0x40u,0);
ecx=M32(eax,100);
x2=S_divss(x2,x3);
eax=M32(ebp-0x10u,0);
x1=S_divss(x1,x3);
x0=S_divss(x0,x3);
M32(ebp-0xd8u,0)=x1[0];
M32(ebp-0xd4u,0)=x0[0];
M32(ebp-0xdcu,0)=x2[0];
eax=M32(ecx+eax*4,0);
x2=v_d(M32(esi+eax*4,0));
eax=M32(ebp-0x10u,0);
x1=x2;
x1=S_mulss(x1,v_d(M32(ebp-0x24u,0)));
x0=x2;
x0=S_mulss(x0,v_d(M32(ebp-0x20u,0)));
x2=S_mulss(x2,v_d(M32(ebp-0x1cu,0)));
M32(ebp-0x74u,0)=x1[0];
M32(ebp-0x70u,0)=x0[0];
M32(ebp-0x6cu,0)=x2[0];
eax=M32(ecx+eax*4,8);
ecx=esi;
x2=v_d(M32(ecx+eax*4,0));
eax=(ebp-0xdcu);
x1=x2;
x0=x2;
x1=S_mulss(x1,v_d(M32(ebp-0x24u,0)));
esp-=4;M32(esp,0)=eax;
x0=S_mulss(x0,v_d(M32(ebp-0x20u,0)));
eax=(ebp-0x74u);
esp-=4;M32(esp,0)=eax;
x2=S_mulss(x2,v_d(M32(ebp-0x1cu,0)));
eax=(ebp-0xc4u);
M32(ebp-0xc4u,0)=x1[0];
M32(ebp-0xc0u,0)=x0[0];
M32(ebp-0xbcu,0)=x2[0];
esp-=4;M32(esp,0)=eax;
ecx=edi;
{u32 t=edx;CP(0x1297a29)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x40u,0);
edx=M32(ebp-0x10u,0);
x3=v_d(M32(ebp-0x18u,0));
edx=edx+0x3u;
x4=v_d(M32(ebp-0x1cu,0));
eax=M32(ecx,104);
eax=eax-M32(ecx,100);
x5=v_d(M32(ebp-0x20u,0));
x6=v_d(M32(ebp-0x24u,0));
esi=M32(ebp-0x14u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x10u,0)=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1297790;}
L1297a5d:;
goto L1297d8e;
L1297a62:;
eax=M32(ecx,104);
eax=eax-M32(ecx,100);
edi=M32(ebp,8);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x10u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1297d8b;}
L1297a7d:;
x4=v_d(M32(ebp-0x1cu,0));
x5=v_d(M32(ebp-0x20u,0));
x6=v_d(M32(ebp-0x24u,0));
x3=v_d(M32(0x3990c84u,0));
L1297a94:;
eax=M32(edi,0);
ecx=M32(ebp-0x14u,0);
M32(ebp-0x54u,0)=0x3f800000u;
esp-=4;M32(esp,0)=0x0u;
esi=M32(eax,80);
eax=M8(ecx,80);
esp-=4;M32(esp,0)=0xffffffffu;
x2=v_d(eax);
eax=M8(ecx,81);
x2=S_cvtdq2ps(x2,x2);
x1=v_d(eax);
eax=M8(ecx,82);
x1=S_cvtdq2ps(x1,x1);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
eax=M32(ebp-0x40u,0);
ecx=M32(eax,16);
edx=M32(eax,100);
x2=S_divss(x2,x3);
eax=M32(ebp-0x10u,0);
x1=S_divss(x1,x3);
x0=S_divss(x0,x3);
M32(ebp-0x60u,0)=x2[0];
x2=x6;
M32(ebp-0x5cu,0)=x1[0];
x1=x5;
M32(ebp-0x58u,0)=x0[0];
x0=x4;
eax=M32(edx+eax*4,4)*0x54u;
x2=S_mulss(x2,v_d(M32(eax+ecx,0)));
x1=S_mulss(x1,v_d(M32(eax+ecx,4)));
x0=S_mulss(x0,v_d(M32(eax+ecx,8)));
eax=M32(ebp-0x10u,0);
M32(ebp-0x30u,0)=x2[0];
x2=x6;
M32(ebp-0x2cu,0)=x1[0];
x1=x5;
M32(ebp-0x28u,0)=x0[0];
x0=x4;
eax=M32(edx+eax*4,0)*0x54u;
x2=S_mulss(x2,v_d(M32(eax+ecx,0)));
x1=S_mulss(x1,v_d(M32(eax+ecx,4)));
x0=S_mulss(x0,v_d(M32(eax+ecx,8)));
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
M32(ebp-0x9cu,0)=x2[0];
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x9cu);
M32(ebp-0x98u,0)=x1[0];
esp-=4;M32(esp,0)=eax;
ecx=edi;
M32(ebp-0x94u,0)=x0[0];
{u32 t=esi;CP(0x1297b69)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x14u,0);
eax=M32(edi,0);
x3=v_d(M32(0x3990c84u,0));
M32(ebp-0xa4u,0)=0x3f800000u;
esi=M32(eax,80);
eax=M8(ecx,80);
x2=v_d(eax);
eax=M8(ecx,81);
x2=S_cvtdq2ps(x2,x2);
x1=v_d(eax);
eax=M8(ecx,82);
x1=S_cvtdq2ps(x1,x1);
x0=v_d(eax);
eax=M32(ebp-0x40u,0);
x0=S_cvtdq2ps(x0,x0);
ecx=M32(eax,16);
edx=M32(eax,100);
x2=S_divss(x2,x3);
eax=M32(ebp-0x10u,0);
x1=S_divss(x1,x3);
x0=S_divss(x0,x3);
M32(ebp-0xb0u,0)=x2[0];
x2=v_d(M32(ebp-0x24u,0));
M32(ebp-0xacu,0)=x1[0];
M32(ebp-0xa8u,0)=x0[0];
eax=M32(edx+eax*4,8)*0x54u;
x2=S_mulss(x2,v_d(M32(eax+ecx,0)));
x1=v_d(M32(ebp-0x20u,0));
x1=S_mulss(x1,v_d(M32(eax+ecx,4)));
esp-=4;M32(esp,0)=0x0u;
x0=v_d(M32(ebp-0x1cu,0));
x0=S_mulss(x0,v_d(M32(eax+ecx,8)));
eax=M32(ebp-0x10u,0);
M32(ebp-0x4cu,0)=x2[0];
x2=v_d(M32(ebp-0x24u,0));
M32(ebp-0x48u,0)=x1[0];
x1=v_d(M32(ebp-0x20u,0));
M32(ebp-0x44u,0)=x0[0];
eax=M32(edx+eax*4,4)*0x54u;
x0=v_d(M32(ebp-0x1cu,0));
esp-=4;M32(esp,0)=0xffffffffu;
x2=S_mulss(x2,v_d(M32(eax+ecx,0)));
x1=S_mulss(x1,v_d(M32(eax+ecx,4)));
x0=S_mulss(x0,v_d(M32(eax+ecx,8)));
eax=(ebp-0xb0u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4cu);
M32(ebp-0x88u,0)=x2[0];
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x88u);
M32(ebp-0x84u,0)=x1[0];
esp-=4;M32(esp,0)=eax;
ecx=edi;
M32(ebp-0x80u,0)=x0[0];
{u32 t=esi;CP(0x1297c5f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x14u,0);
eax=M32(edi,0);
x3=v_d(M32(0x3990c84u,0));
M32(ebp-0xd0u,0)=0x3f800000u;
esp-=4;M32(esp,0)=0x0u;
esi=M32(eax,80);
eax=M8(ecx,80);
esp-=4;M32(esp,0)=0xffffffffu;
x2=v_d(eax);
eax=M8(ecx,81);
x2=S_cvtdq2ps(x2,x2);
x1=v_d(eax);
eax=M8(ecx,82);
x1=S_cvtdq2ps(x1,x1);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
eax=M32(ebp-0x40u,0);
ecx=M32(eax,16);
edx=M32(eax,100);
x2=S_divss(x2,x3);
eax=M32(ebp-0x10u,0);
x1=S_divss(x1,x3);
x0=S_divss(x0,x3);
M32(ebp-0xdcu,0)=x2[0];
x2=v_d(M32(ebp-0x24u,0));
M32(ebp-0xd8u,0)=x1[0];
x1=v_d(M32(ebp-0x20u,0));
M32(ebp-0xd4u,0)=x0[0];
eax=M32(edx+eax*4,0)*0x54u;
x0=v_d(M32(ebp-0x1cu,0));
x2=S_mulss(x2,v_d(M32(eax+ecx,0)));
x1=S_mulss(x1,v_d(M32(eax+ecx,4)));
x0=S_mulss(x0,v_d(M32(eax+ecx,8)));
eax=M32(ebp-0x10u,0);
M32(ebp-0x74u,0)=x2[0];
x2=v_d(M32(ebp-0x24u,0));
M32(ebp-0x70u,0)=x1[0];
x1=v_d(M32(ebp-0x20u,0));
M32(ebp-0x6cu,0)=x0[0];
eax=M32(edx+eax*4,8)*0x54u;
x0=v_d(M32(ebp-0x1cu,0));
x2=S_mulss(x2,v_d(M32(eax+ecx,0)));
x1=S_mulss(x1,v_d(M32(eax+ecx,4)));
x0=S_mulss(x0,v_d(M32(eax+ecx,8)));
eax=(ebp-0xdcu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x74u);
M32(ebp-0xc4u,0)=x2[0];
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xc4u);
M32(ebp-0xc0u,0)=x1[0];
M32(ebp-0xbcu,0)=x0[0];
esp-=4;M32(esp,0)=eax;
ecx=edi;
{u32 t=esi;CP(0x1297d57)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x40u,0);
edx=M32(ebp-0x10u,0);
x3=v_d(M32(0x3990c84u,0));
edx=edx+0x3u;
x4=v_d(M32(ebp-0x1cu,0));
eax=M32(ecx,104);
eax=eax-M32(ecx,100);
x5=v_d(M32(ebp-0x20u,0));
x6=v_d(M32(ebp-0x24u,0));
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x10u,0)=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1297a94;}
L1297d8b:;
esi=M32(ebp-0x14u,0);
L1297d8e:;
M32(ebp-0x4u,0)=0xffffffffu;
ecx=M32(ebp-0x3cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1297dc1;}
L1297d9c:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1297dc1;}
L1297da6:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x1297daa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x3cu,0);
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1297dc1;}
L1297db7:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1297dbc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L1297dc1;
L1297dbe:;
esi=M32(ebp-0x14u,0);
L1297dc1:;
{u8 a=M8(0x3ef68f7u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1297f51;}
L1297dce:;
ecx=M32(esi,52);
edx=M32(ecx,40);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1297f51;}
L1297ddc:;
edx=M32(edx,32);
eax=(edx-0x8u);
{u32 a=edx;u32 r=0-a;edx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
{u32 b=eax,a=edx;u32 r=a&b;edx=r;fr=r;}
if(((i32)fr==0)){goto L1297f51;}
L1297dee:;
CP(0x1297df3)g_esp=esp;eax=f_18348a0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1297f51;}
L1297dfe:;
ecx=M32(eax,388);
edx=0xc4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=(ecx+84);
if(((i32)fr==0)){eax=edx;}
eax=M32(eax,0);
edx=M32(eax,432);
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1297e2d;}
L1297e1e:;
x0=v_q(M64(0x3d1dc60u,0));
eax=M32(0x3d1dc68u,0);
goto L1297e62;
L1297e2d:;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1297e55;}
L1297e32:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1297e55;}
L1297e37:;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1297e4b;}
L1297e3c:;
x0=v_q(M64(0x3d1dc6cu,0));
eax=M32(0x3d1dc74u,0);
goto L1297e62;
L1297e4b:;
ecx=(ebp-0x24u);
CP(0x1297e53)g_esp=esp;eax=f_1181920(ecx,edx);esp+=4;
goto L1297e6a;
L1297e55:;
x0=v_q(M64(0x42bde50u,0));
eax=M32(0x42bde58u,0);
L1297e62:;
M64(ebp-0x24u,0)=v_lo64(x0);
M32(ebp-0x1cu,0)=eax;
L1297e6a:;
eax=M32(ebp,8);
x0=v_d(M32(ebp-0x24u,0));
x1=v_d(M32(ebp-0x20u,0));
x2=v_d(M32(ebp-0x1cu,0));
ecx=M32(eax,40);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1297e91;}
L1297e83:;
ecx=M32(ecx,32);
eax=(ecx-0x8u);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
goto L1297e93;
L1297e91:;
ecx=0;
L1297e93:;
eax=M32(ecx,36);
M32(ebp,8)=ecx;
ecx=0x1b0u;
eax=M32(eax,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edx=(eax+424);
eax=M32(esi,52);
if(((i32)fr==0)){edx=ecx;}
eax=M32(eax,380);
eax=M32(eax,916);
ecx=M32(eax,8);
eax=M32(edx,0);
{u32 a=eax,b=M32(ecx,24);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,8);
if((fa==fb)){goto L1297ef0;}
L1297ec8:;
ecx=M32(eax,60);
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1297ed5;}
L1297ed0:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1297ef0;}
L1297ed5:;
ecx=0x2u;
CP(0x1297edf)g_esp=esp;eax=f_11817b0(ecx,0);esp+=4;
x0=v_d(M32(eax,0));
x1=v_d(M32(eax,4));
x2=v_d(M32(eax,8));
eax=M32(ebp,8);
L1297ef0:;
{u32 a=M32(eax,60),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1297f0e;}
L1297ef6:;
ecx=0xbu;
CP(0x1297f00)g_esp=esp;eax=f_11817b0(ecx,0);esp+=4;
x0=v_d(M32(eax,0));
x1=v_d(M32(eax,4));
x2=v_d(M32(eax,8));
L1297f0e:;
eax=(ebp-0x184u);
M32(ebp-0x60u,0)=x0[0];
esp-=4;M32(esp,0)=eax;
ecx=(esi-0x90u);
M32(ebp-0x5cu,0)=x1[0];
M32(ebp-0x58u,0)=x2[0];
M32(ebp-0x54u,0)=0x3f800000u;
SG(ebx);CP(0x1297f36)g_esp=esp;eax=f_12959a0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x60u);
M32(esp,0)=0x3e19999au;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
edx=(eax+4);
ecx=(eax+56);
CP(0x1297f4e)g_esp=esp;eax=f_b328d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
L1297f51:;
{u8 a=M8(0x3ef692fu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1297fcc;}
L1297f5a:;
eax=M32(esi,52);
edx=M32(eax,40);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1297fcc;}
L1297f64:;
edx=M32(edx,32);
eax=(edx-0x8u);
{u32 a=edx;u32 r=0-a;edx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
{u32 b=eax,a=edx;u32 r=a&b;edx=r;fr=r;}
if(((i32)fr==0)){goto L1297fcc;}
L1297f72:;
ecx=(ebp-0x30u);
CP(0x1297f7a)g_esp=esp;eax=f_1181920(ecx,edx);esp+=4;
x0=v_d(M32(ebp-0x30u,0));
eax=(ebp-0x184u);
M32(ebp-0x60u,0)=x0[0];
ecx=(esi-0x90u);
x0=v_d(M32(ebp-0x2cu,0));
M32(ebp-0x5cu,0)=x0[0];
x0=v_d(M32(ebp-0x28u,0));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x58u,0)=x0[0];
M32(ebp-0x54u,0)=0x3f800000u;
SG(ebx);CP(0x1297fb1)g_esp=esp;eax=f_12959a0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x60u);
M32(esp,0)=0x3e19999au;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
edx=(eax+4);
ecx=(eax+56);
CP(0x1297fc9)g_esp=esp;eax=f_b328d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
L1297fcc:;
{u8 a=M8(0x3ef692eu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1298059;}
L1297fd9:;
eax=M32(esi,52);
ecx=M32(eax,40);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1298059;}
L1297fe3:;
ecx=M32(ecx,32);
eax=(ecx-0x8u);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L1298059;}
L1297ff1:;
edx=M32(ecx,40);
eax=(edx-0x8u);
{u32 a=edx;u32 r=0-a;edx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
{u32 b=eax,a=edx;u32 r=a&b;edx=r;fr=r;}
if(((i32)fr==0)){goto L1298059;}
L1297fff:;
ecx=(ebp-0x30u);
CP(0x1298007)g_esp=esp;eax=f_1181920(ecx,edx);esp+=4;
x0=v_d(M32(ebp-0x30u,0));
eax=(ebp-0x184u);
M32(ebp-0x60u,0)=x0[0];
ecx=(esi-0x90u);
x0=v_d(M32(ebp-0x2cu,0));
M32(ebp-0x5cu,0)=x0[0];
x0=v_d(M32(ebp-0x28u,0));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x58u,0)=x0[0];
M32(ebp-0x54u,0)=0x3f800000u;
SG(ebx);CP(0x129803e)g_esp=esp;eax=f_12959a0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x60u);
M32(esp,0)=0x3e19999au;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
edx=(eax+4);
ecx=(eax+56);
CP(0x1298056)g_esp=esp;eax=f_b328d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
L1298059:;
{u8 a=M8(0x3ef692bu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L12980fc;}
L1298066:;
{u8 a=M8(0x3d09a68u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L12980fc;}
L1298073:;
eax=M32(esi,52);
ecx=M32(eax,40);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12980fc;}
L1298081:;
ecx=M32(ecx,32);
eax=(ecx-0x8u);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L12980fc;}
L129808f:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,57));
{u8 a=(u8)eax,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L129809d;}
L1298096:;
ecx=0x3u;
goto L12980a6;
L129809d:;
{u8 a=(u8)eax,b=0x4u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L12980fc;}
L12980a1:;
ecx=0x9u;
L12980a6:;
CP(0x12980ab)g_esp=esp;eax=f_11817b0(ecx,0);esp+=4;
ecx=(esi-0x90u);
x0=v_d(M32(eax,0));
M32(ebp-0x60u,0)=x0[0];
x0=v_d(M32(eax,4));
M32(ebp-0x5cu,0)=x0[0];
x0=v_d(M32(eax,8));
eax=(ebp-0x184u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x58u,0)=x0[0];
M32(ebp-0x54u,0)=0x3f800000u;
SG(ebx);CP(0x12980e1)g_esp=esp;eax=f_12959a0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x60u);
M32(esp,0)=0x3e19999au;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
edx=(eax+4);
ecx=(eax+56);
CP(0x12980f9)g_esp=esp;eax=f_b328d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
L12980fc:;
edx=M32(esi,52);
ecx=M32(edx,40);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1298243;}
L129810a:;
ecx=M32(ecx,32);
eax=(ecx-0x8u);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L1298243;}
L129811c:;
{u8 a=M8(edx,561),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1298243;}
L1298129:;
{u8 a=M8(0x3ef692cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1298243;}
L1298136:;
ecx=(esi-0x90u);
CP(0x1298141)g_esp=esp;eax=f_1299430(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1298243;}
L1298149:;
eax=M32(esi,52);
edx=M32(eax,40);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1298161;}
L1298153:;
ecx=M32(edx,32);
eax=(ecx-0x8u);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
goto L1298163;
L1298161:;
ecx=0;
L1298163:;
{u32 a=M32(ecx,64),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1298243;}
L129816d:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L129817f;}
L1298171:;
ecx=M32(edx,32);
eax=(ecx-0x8u);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
goto L1298181;
L129817f:;
ecx=0;
L1298181:;
x0=(V){0,0,0,0};
x1=(V){0,0,0,0};
x2=(V){0,0,0,0};
CP(0x129818f)g_esp=esp;eax=f_1819d00(ecx,0);esp+=4;
eax=(u8)eax;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L12981f1;}
L1298198:;
switch(eax){case 0:goto L129819f;case 1:goto L12981a9;case 2:goto L12981f1;case 3:goto L12981bb;case 4:case 5:case 6:goto L12981f1;case 7:goto L12981d5;default:BADJMP(0x1298198,eax);}
L129819f:;
x1=v_d(M32(0x398fe6cu,0));
goto L12981f1;
L12981a9:;
x1=v_d(M32(0x398fe6cu,0));
x2=v_d(M32(0x398fd0cu,0));
goto L12981f1;
L12981bb:;
x1=v_d(M32(0x398fae0u,0));
x2=v_d(M32(0x398fc68u,0));
x0=v_d(M32(0x398fb24u,0));
goto L12981f1;
L12981d5:;
{u8 a=M8(0x3d137f0u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L12981f1;}
L12981de:;
x1=v_d(M32(0x398fd50u,0));
x2=v_d(M32(0x398fb98u,0));
x0=x1;
L12981f1:;
eax=(ebp-0x1ecu);
M32(ebp-0xc8u,0)=x1[0];
esp-=4;M32(esp,0)=eax;
ecx=(esi-0x90u);
M32(ebp-0xc4u,0)=x2[0];
M32(ebp-0xc0u,0)=x0[0];
M32(ebp-0xbcu,0)=0x3f800000u;
SG(ebx);CP(0x1298225)g_esp=esp;eax=f_12959a0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xc8u);
M32(esp,0)=0x3e19999au;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
edx=(eax+4);
ecx=(eax+56);
CP(0x1298240)g_esp=esp;eax=f_b328d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
L1298243:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1298255:;
SG(ebx);SG(edi);CP(0x129825a)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x129825a);
}

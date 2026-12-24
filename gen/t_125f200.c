#include "web.h"
u32 f_6f90b0(u32,u32);
u32 f_6fae90(u32,u32);
u32 f_719470(u32,u32);
u32 f_719a00(u32,u32);
u32 f_72d080(u32,u32);
u32 f_72d130(u32,u32);
u32 f_73d6f0(u32,u32);
u32 f_775310(u32,u32);
u32 f_79f110(u32,u32);
u32 f_8003f0(u32,u32);
u32 f_81b0f0(u32,u32);
u32 f_81d220(u32,u32);
u32 f_84ca70(u32,u32);
u32 f_87bee0(u32,u32);
u32 f_87c0d0(u32,u32);
u32 f_87c5d0(u32,u32);
u32 f_97c5f0(u32,u32);
u32 f_b36210(u32,u32);
u32 f_125f2e0(u32,u32);
u32 f_125f380(u32,u32);
u32 f_125f740(u32,u32);
u32 f_125f9c0(u32,u32);
u32 f_125faf0(u32,u32);
u32 f_189d690(u32,u32);
u32 f_1a5c1a0(u32,u32);
u32 f_1a5f5e0(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc5270(u32,u32);
u32 f_1cc6370(u32,u32);
u32 f_1cc64e0(u32,u32);
u32 f_269d019(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_125f200(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L125f200:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,0);
SG(ebx);CP(0x125f215)g_esp=esp;eax=f_8003f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L125f228;}
L125f219:;
ecx=0;
eax=(edi+8);
{u32 a=M32(edi,4),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L125f2a2;}
L125f228:;
esi=M32(edi,0);
SG(ebx);CP(0x125f22f)g_esp=esp;eax=f_189d690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L125f2a9;}
L125f233:;
ecx=(esp+16);
SG(ebx);SG(edi);CP(0x125f23c)g_esp=esp;eax=f_1cc5270(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esi=M32(edi,0);
SG(ebx);CP(0x125f243)g_esp=esp;eax=f_189d690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L125f2ce;}
L125f24b:;
{u32 a=M32(edi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(edi+24);
ecx=0x10u;
if((fa==fb)){eax=ecx;}
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L125f2a9;}
L125f25f:;
ecx=(esp+24);
SG(ebx);SG(edi);CP(0x125f268)g_esp=esp;eax=f_1cc5270(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
eax=M32(esp,24);
ecx=M32(esp,28);
M32(esp,16)=eax;
eax=(esp+16);
M32(esp,20)=ecx;
ecx=(edi+4);
esp-=4;M32(esp,0)=eax;
CP(0x125f285)g_esp=esp;eax=f_81b0f0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
SG(ebx);CP(0x125f28a)g_esp=esp;eax=f_8003f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
M32(edi,0)=esi;
SG(ebx);CP(0x125f293)g_esp=esp;eax=f_8003f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L125f2ce;}
L125f297:;
ecx=0;
eax=(edi+8);
{u32 a=M32(edi,4),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
L125f2a2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L125f2a9:;
SG(ebx);CP(0x125f2ae)g_esp=esp;eax=f_8003f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(eax,20);
CP(0x125f2b6)g_esp=esp;eax=f_6f90b0(ecx,0);esp+=4;
ecx=M32(edi,0);
edx=eax;
ecx=M32(ecx,20);
CP(0x125f2c2)g_esp=esp;eax=f_6f90b0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3778bc8u;
SG(ebx);SG(edi);CP(0x125f2ce)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x125f2ce);
L125f2ce:;
esp-=4;M32(esp,0)=0x376a2e0u;
SG(ebx);SG(edi);CP(0x125f2d8)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x125f2d8);
}
u32 f_125f2e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L125f2e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esi=ecx;
esp-=4;M32(esp,0)=0x2u;
M32(ebp-0x8u,0)=esi;
CP(0x125f2f4)g_esp=esp;eax=f_97c5f0(ecx,edx);esp+=12;edx=RG(edx);
x0=v_q(M64(ebp,8));
ecx=M32(esi,0);
eax=M32(ebp,16);
M64(ebp-0x18u,0)=v_lo64(x0);
x0=v_d(M32(ebp-0x18u,0));
M32(ecx,4)=x0[0];
x0=v_d(M32(ebp-0x14u,0));
M32(ecx,8)=x0[0];
M32(ebp-0x10u,0)=eax;
x0=v_d(M32(ebp-0x10u,0));
M32(ecx,12)=x0[0];
M32(ecx,0)=0x0u;
M32(ecx,16)=0x0u;
x0=v_q(M64(ebp,8));
eax=M32(ebp,16);
M64(ebp-0x18u,0)=v_lo64(x0);
x0=v_d(M32(ebp-0x18u,0));
M32(ecx,24)=x0[0];
x0=v_d(M32(ebp-0x14u,0));
M32(ebp-0x10u,0)=eax;
eax=esi;
M32(ecx,28)=x0[0];
x0=v_d(M32(ebp-0x10u,0));
M32(ecx,20)=0x3f800000u;
M32(ecx,32)=x0[0];
M32(ecx,36)=0x0u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_125f380(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L125f380:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27785cdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x10u,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
edi=M32(ebp,8);
ecx=edi;
edx=(edx&0xffffff00u)|(u8)(M8(ebp,12));
M32(ebp-0x4u,0)=0x0u;
CP(0x125f3ca)g_esp=esp;eax=f_125f740(ecx,edx);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L125f459;}
L125f3d2:;
x0=v_d(M32(0x398fe6cu,0));
esp=esp-0xcu;
ecx=esp;
x0=S_unpcklps(x0,x0);
M32(ebp-0x14u,0)=0x3f800000u;
eax=M32(ebp-0x14u,0);
M64(ecx,0)=v_lo64(x0);
M32(ecx,8)=eax;
ecx=(ebp-0x1cu);
CP(0x125f3fb)g_esp=esp;eax=f_125f2e0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
edi=eax;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L125f421;}
L125f401:;
ecx=M32(esi,0);
edx=M32(edi,0);
M32(edi,0)=ecx;
eax=M32(esi,4);
M32(esi,0)=edx;
ecx=M32(edi,4);
M32(edi,4)=eax;
eax=M32(esi,8);
M32(esi,4)=ecx;
ecx=M32(edi,8);
M32(edi,8)=eax;
M32(esi,8)=ecx;
L125f421:;
edi=M32(ebp-0x1cu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L125f47e;}
L125f428:;
ecx=M32(ebp-0x14u,0);
eax=0x66666667u;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x125f445)g_esp=esp;eax=f_79f110(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L125f459:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L125f46c;}
L125f45d:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
CP(0x125f46c)g_esp=esp;eax=f_81d220(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
L125f46c:;
eax=M32(esi,0);
M32(eax,0)=0x0u;
eax=M32(esi,4);
M32(eax-0x14u,0)=0x3f800000u;
L125f47e:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_125f4a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L125f4a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27785edu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x14u,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
eax=M32(ebp,8);
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L125f4f1;}
L125f4e4:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x125f4f1)g_esp=esp;eax=f_81d220(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
L125f4f1:;
ecx=M32(esi,4);
eax=0x66666667u;
ecx=ecx-M32(esi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=edx;
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 b=edx,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L125f593;}
L125f50d:;
x2=v_d(M32(0x398fe6cu,0));
ecx=0;
L125f517:;
eax=M32(esi,0);
x1=(V){0,0,0,0};
x0=x2;
x3=(V){0,0,0,0};
x1=S_maxss(x1,v_d(M32(ecx+eax,0)));
x0=S_minss(x0,x1);
M32(ecx+eax,0)=x0[0];
edx=M32(esi,0);
x0=v_q(M64(ecx+edx,4));
eax=M32(ecx+edx,12);
M64(ebp-0x20u,0)=v_lo64(x0);
x3=S_maxss(x3,v_d(M32(ebp-0x20u,0)));
M32(ebp-0x18u,0)=eax;
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L125f551;}
L125f54e:;
x3=x2;
L125f551:;
x0=(V){0,0,0,0};
x0=S_maxss(x0,v_d(M32(ebp-0x1cu,0)));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L125f561;}
L125f55e:;
x0=x2;
L125f561:;
x1=(V){0,0,0,0};
x1=S_maxss(x1,v_d(M32(ebp-0x18u,0)));
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L125f571;}
L125f56e:;
x1=x2;
L125f571:;
M32(ecx+edx,4)=x3[0];
M32(ecx+edx,8)=x0[0];
M32(ecx+edx,12)=x1[0];
M32(ecx+edx,16)=0x0u;
ecx=ecx+0x14u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L125f517;}
L125f593:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_125f5b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
L125f5b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
x7=v_d(M32(0x398f934u,0));
edx=0;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
x6=(V){0,0,0,0};
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=M32(esi,0);
ebx=(ecx+12);
M32(ebp,12)=0x1fu;
x2=v_d(M32(eax,4));
x1=v_d(M32(eax,8));
x0=v_d(M32(eax,12));
x2=S_unpcklps(x2,x1);
M64(ecx,0)=v_lo64(x2);
M32(ebp-0x4u,0)=x0[0];
eax=M32(ebp-0x4u,0);
M32(ecx,8)=eax;
M64(edi,0)=v_lo64(x2);
M32(edi,8)=eax;
edi=edi-ecx;
L125f604:;
ecx=M32(esi,0);
x6=S_addss(x6,x7);
eax=(edx+1);
eax=(eax+eax*4);
eax=(ecx+eax*4);
{double a=v_f(x6),b=MF(eax,0);da=a;db=b;}
if((!(da>db))){goto L125f621;}
L125f618:;
eax=(eax+20);
{u32 a=edx;u32 r=a+1;edx=r;}
{double a=v_f(x6),b=MF(eax,0);da=a;db=b;}
if((da>db)){goto L125f618;}
L125f621:;
eax=(edx+edx*4);
x4=x6;
x0=v_d(M32(ecx+eax*4,20));
x0=S_subss(x0,v_d(M32(ecx+eax*4,0)));
x4=S_subss(x4,v_d(M32(ecx+eax*4,0)));
x5=v_d(M32(ecx+eax*4,24));
x5=S_subss(x5,v_d(M32(ecx+eax*4,4)));
x3=v_d(M32(ecx+eax*4,28));
x3=S_subss(x3,v_d(M32(ecx+eax*4,8)));
x4=S_divss(x4,x0);
x0=v_d(M32(ecx+eax*4,32));
x0=S_subss(x0,v_d(M32(ecx+eax*4,12)));
x5=S_mulss(x5,x4);
x3=S_mulss(x3,x4);
x5=S_addss(x5,v_d(M32(ecx+eax*4,4)));
x0=S_mulss(x0,x4);
x3=S_addss(x3,v_d(M32(ecx+eax*4,8)));
x0=S_addss(x0,v_d(M32(ecx+eax*4,12)));
x5=S_unpcklps(x5,x3);
M64(edi+ebx,0)=v_lo64(x5);
M32(ebp-0x4u,0)=x0[0];
eax=M32(ebp-0x4u,0);
M32(edi+ebx,8)=eax;
M64(ebx,0)=v_lo64(x5);
M32(ebx,8)=eax;
ebx=ebx+0xcu;
{u32 t=(ebp+12);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L125f604;}
L125f6a5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_125f6b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L125f6b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,4);
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=M32(eax,0);
edi=M32(ecx,0);
ecx=M32(eax,4);
eax=0x66666667u;
ecx=ecx-ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x4u,0);
eax=0x66666667u;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=ecx-edi;
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L125f6ff;}
L125f6f4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L125f6ff:;
{u32 a=edi,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L125f729;}
L125f704:;
ebx=ebx-edi;
L125f706:;
eax=(ebx+edi);
edx=edi;
esi=0x10u;
L125f710:;
ecx=M32(edx,0);
{u32 a=ecx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L125f6f4;}
L125f716:;
edx=edx+0x4u;
eax=eax+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L125f710;}
L125f721:;
edi=edi+0x14u;
{u32 a=edi,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L125f706;}
L125f729:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_125f740(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;double da=0,db=0;
L125f740:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x20u;
eax=M32(ecx,4);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,0);
ecx=eax;
M32(esp,24)=eax;
ecx=ecx-edi;
M8(esp,15)=(u8)edx;
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(esp,20)=edi;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L125f786;}
L125f776:;
{u8 a=M8(esp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L125f8ce;}
L125f781:;
goto L125f8c6;
L125f786:;
{u32 a=esi,b=0x14u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L125f79b;}
L125f78b:;
{u8 a=M8(esp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L125f8ef;}
L125f796:;
goto L125f8c6;
L125f79b:;
x4=v_d(M32(0x398fe6cu,0));
ecx=(edi+8);
edx=0;
x5=(V){0,0,0,0};

L125f7b0:;
x1=v_d(M32(ecx-0x8u,0));
M32(esp,16)=x1[0];
fp_push((double)MF(esp,16));
MF(esp,16)=(float)ST(0);fp_pop();
x0=v_d(M32(esp,16));
{double a=v_f(x0),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da!=da||db!=db)?1:0));
eax=(u8)eax;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L125f8bb;}
L125f7db:;
eax=(esi-0x1u);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L125f7ec;}
L125f7e2:;
{double a=v_f(x1),b=MF(ecx,12);da=a;db=b;}
if((da>db)){goto L125f877;}
L125f7ec:;
x3=v_d(M32(ecx,0));
edi=(ecx-0x4u);
x2=v_d(M32(edi,0));
eax=edi;
x1=v_d(M32(ecx,4));
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
if((da>db)){eax=ecx;}
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L125f813;}
L125f80d:;
x0=v_ss(x0,x0);
goto L125f817;
L125f813:;
x0=v_ss(x0,x1);
L125f817:;
{double a=v_f(x5),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L125f8ae;}
L125f820:;
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
if((da>db)){edi=ecx;}
x0=v_d(M32(edi,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L125f835;}
L125f82f:;
x0=v_ss(x0,x0);
goto L125f839;
L125f835:;
x0=v_ss(x0,x1);
L125f839:;
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
if((da>db)){goto L125f8ae;}
L125f83e:;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+0x14u;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L125f7b0;}
L125f84a:;
eax=M32(esp,20);
x1=v_d(M32(0x399a940u,0));
x2=v_d(M32(0x398f7b0u,0));
x0=v_d(M32(eax,0));
x0=S_andps(x0,x1);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L125f884;}
L125f86a:;
{u8 a=M8(esp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L125f910;}
L125f875:;
goto L125f8c6;
L125f877:;
{u8 a=M8(esp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L125f931;}
L125f882:;
goto L125f8c6;
L125f884:;
eax=M32(esp,24);
x0=v_d(M32(eax-0x14u,0));
x0=S_subss(x0,x4);
x0=S_andps(x0,x1);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L125f8a6;}
L125f899:;
{u8 a=M8(esp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L125f952;}
L125f8a4:;
goto L125f8c6;
L125f8a6:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L125f8ae:;
{u8 a=M8(esp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L125f973;}
L125f8b9:;
goto L125f8c6;
L125f8bb:;
{u8 a=M8(esp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L125f994;}
L125f8c6:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L125f8ce:;
eax=(esp+28);
esp-=4;M32(esp,0)=0x383e614u;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x125f8dd)g_esp=esp;eax=f_1cc6370(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
eax=(esp+28);
esp-=4;M32(esp,0)=0x3cdea2cu;
esp-=4;M32(esp,0)=eax;
CP(0x125f8ef)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L125f8ef:;
eax=(esp+28);
esp-=4;M32(esp,0)=0x383e5e0u;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x125f8fe)g_esp=esp;eax=f_1cc6370(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
eax=(esp+28);
esp-=4;M32(esp,0)=0x3cdea2cu;
esp-=4;M32(esp,0)=eax;
CP(0x125f910)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L125f910:;
eax=(esp+28);
esp-=4;M32(esp,0)=0x383e6a8u;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x125f91f)g_esp=esp;eax=f_1cc6370(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
eax=(esp+28);
esp-=4;M32(esp,0)=0x3cdea2cu;
esp-=4;M32(esp,0)=eax;
CP(0x125f931)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L125f931:;
eax=(esp+28);
esp-=4;M32(esp,0)=0x383e644u;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x125f940)g_esp=esp;eax=f_1cc6370(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
eax=(esp+28);
esp-=4;M32(esp,0)=0x3cdea2cu;
esp-=4;M32(esp,0)=eax;
CP(0x125f952)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L125f952:;
eax=(esp+28);
esp-=4;M32(esp,0)=0x383e5bcu;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x125f961)g_esp=esp;eax=f_1cc6370(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
eax=(esp+28);
esp-=4;M32(esp,0)=0x3cdea2cu;
esp-=4;M32(esp,0)=eax;
CP(0x125f973)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L125f973:;
eax=(esp+28);
esp-=4;M32(esp,0)=0x383e6d0u;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x125f982)g_esp=esp;eax=f_1cc6370(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
eax=(esp+28);
esp-=4;M32(esp,0)=0x3cdea2cu;
esp-=4;M32(esp,0)=eax;
CP(0x125f994)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L125f994:;
eax=(esp+28);
esp-=4;M32(esp,0)=0x383e67cu;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x125f9a3)g_esp=esp;eax=f_1cc6370(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
eax=(esp+28);
esp-=4;M32(esp,0)=0x3cdea2cu;
esp-=4;M32(esp,0)=eax;
CP(0x125f9b5)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x125f9b5);
}
u32 f_125f9c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L125f9c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e9a40u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x9cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
edi=edx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xa8u);
M32(ebp-0x10u,0)=ebx;
SG(ebx);CP(0x125f9f4)g_esp=esp;eax=f_72d130(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
eax=0x66666667u;
esi=M32(edi,4);
esi=esi-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L125fab9;}
L125fa19:;
ebx=0;

L125fa20:;
eax=M32(edi,0);
ecx=(ebp-0xa8u);
x1=v_d(M32(eax+ebx,0));
g_x1=x1;CP(0x125fa32)g_esp=esp;eax=f_b36210(ecx,edx);esp+=4;edx=RG(edx);
edx=0x376ac94u;
ecx=eax;
CP(0x125fa3e)g_esp=esp;eax=f_73d6f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(edi,0);
x1=v_d(M32(ebx+ecx,4));
ecx=eax;
g_x1=x1;CP(0x125fa4d)g_esp=esp;eax=f_b36210(ecx,edx);esp+=4;edx=RG(edx);
edx=0x376ac94u;
ecx=eax;
CP(0x125fa59)g_esp=esp;eax=f_73d6f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(edi,0);
x1=v_d(M32(ebx+ecx,8));
ecx=eax;
g_x1=x1;CP(0x125fa68)g_esp=esp;eax=f_b36210(ecx,edx);esp+=4;edx=RG(edx);
edx=0x376ac94u;
ecx=eax;
CP(0x125fa74)g_esp=esp;eax=f_73d6f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(edi,0);
x1=v_d(M32(ebx+ecx,12));
ecx=eax;
g_x1=x1;CP(0x125fa83)g_esp=esp;eax=f_b36210(ecx,edx);esp+=4;edx=RG(edx);
edx=0x376ac94u;
ecx=eax;
CP(0x125fa8f)g_esp=esp;eax=f_73d6f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(edi,0);
x1=v_d(M32(ebx+ecx,16));
ecx=eax;
g_x1=x1;CP(0x125fa9e)g_esp=esp;eax=f_b36210(ecx,edx);esp+=4;edx=RG(edx);
edx=0x376ac94u;
ecx=eax;
CP(0x125faaa)g_esp=esp;eax=f_73d6f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=(ebx+20);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L125fa20;}
L125fab6:;
ebx=M32(ebp-0x10u,0);
L125fab9:;
esp-=4;M32(esp,0)=ebx;
ecx=(ebp-0xa4u);
CP(0x125fac5)g_esp=esp;eax=f_6fae90(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0xa8u);
SG(ebx);SG(edi);CP(0x125fad0)g_esp=esp;eax=f_72d080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_125faf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L125faf0:;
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
esp-=4;M32(esp,0)=0x2778618u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xd0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=0;
M32(ebp-0x34u,0)=ecx;
edi=0;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=esi;
M32(ebp-0x28u,0)=edi;
esp=esp-0x8u;
M32(ebp-0x4u,0)=edi;
ecx=(ebp-0xe0u);
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x125fb4a)g_esp=esp;eax=f_87c0d0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x24u);
M8(ebp-0x4u,0)=0x1u;
x0=(V){0,0,0,0};
M32(ebp-0x14u,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xe0u);
MV(ebp-0x24u,0)=x0;
CP(0x125fb67)g_esp=esp;eax=f_87c5d0(ecx,edx);esp+=8;edx=RG(edx);
ecx=(ebp-0x20u);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x125fb72)g_esp=esp;eax=f_87c5d0(ecx,edx);esp+=8;edx=RG(edx);
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x125fb7d)g_esp=esp;eax=f_87c5d0(ecx,edx);esp+=8;edx=RG(edx);
ecx=(ebp-0x18u);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x125fb88)g_esp=esp;eax=f_87c5d0(ecx,edx);esp+=8;edx=RG(edx);
ecx=(ebp-0x14u);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x125fb93)g_esp=esp;eax=f_87c5d0(ecx,edx);esp+=8;edx=RG(edx);
eax=M32(ebp-0xe0u,0);
eax=M32(eax,4);
{u8 a=M8(ebp+eax-0xd4u,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L125fc3c;}
L125fbaa:;

L125fbb0:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L125fbc9;}
L125fbb4:;
x0=MV(ebp-0x24u,0);
MV(esi,0)=x0;
eax=M32(ebp-0x14u,0);
M32(esi,16)=eax;
esi=esi+0x14u;
M32(ebp-0x2cu,0)=esi;
goto L125fbdc;
L125fbc9:;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x30u);
CP(0x125fbd6)g_esp=esp;eax=f_84ca70(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;
edi=M32(ebp-0x28u,0);
esi=M32(ebp-0x2cu,0);
L125fbdc:;
eax=(ebp-0x24u);
M32(ebp-0x14u,0)=0x0u;
x0=(V){0,0,0,0};
ecx=(ebp-0xe0u);
esp-=4;M32(esp,0)=eax;
MV(ebp-0x24u,0)=x0;
CP(0x125fbf9)g_esp=esp;eax=f_87c5d0(ecx,edx);esp+=8;edx=RG(edx);
ecx=(ebp-0x20u);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x125fc04)g_esp=esp;eax=f_87c5d0(ecx,edx);esp+=8;edx=RG(edx);
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x125fc0f)g_esp=esp;eax=f_87c5d0(ecx,edx);esp+=8;edx=RG(edx);
ecx=(ebp-0x18u);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x125fc1a)g_esp=esp;eax=f_87c5d0(ecx,edx);esp+=8;edx=RG(edx);
ecx=(ebp-0x14u);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x125fc25)g_esp=esp;eax=f_87c5d0(ecx,edx);esp+=8;edx=RG(edx);
eax=M32(ebp-0xe0u,0);
eax=M32(eax,4);
{u8 a=M8(ebp+eax-0xd4u,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L125fbb0;}
L125fc3c:;
edi=M32(ebp-0x34u,0);
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
SG(ebx);CP(0x125fc4c)g_esp=esp;eax=f_125f380(ecx,edx);esp+=12;edx=RG(edx);
ecx=(ebp-0xe0u);
SG(ebx);SG(edi);CP(0x125fc57)g_esp=esp;eax=f_87bee0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x30u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L125fc7b;}
L125fc5e:;
ecx=M32(ebp-0x28u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x125fc7b)g_esp=esp;eax=f_79f110(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L125fc7b:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_125fc90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L125fc90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
ecx=M32(ecx,48);
edx=(ebp-0xcu);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,12);CP(0x125fca7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x8u,0);
eax=0x66666667u;
edi=M32(ebp-0xcu,0);
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
esi=(ecx+ecx*4);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L125fce7;}
L125fcca:;
ecx=M32(ebp-0x4u,0);
eax=0x66666667u;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x125fce7)g_esp=esp;eax=f_79f110(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L125fce7:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_125fd00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L125fd00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2778645u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x30u,0)=0x0u;
esi=ecx;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
ecx=M32(ebp,12);
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
ecx=(ecx+16);
CP(0x125fd4d)g_esp=esp;eax=f_1a5c1a0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
edx=(ebp-0x30u);
ecx=(ebp-0x18u);
CP(0x125fd58)g_esp=esp;eax=f_125faf0(ecx,edx);esp+=4;edx=RG(edx);
M8(ebp-0x4u,0)=0x1u;
ecx=M32(esi,48);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edx=M32(ecx,0);
{u32 t=M32(edx,16);CP(0x125fd68)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebp-0x18u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L125fd8c;}
L125fd6f:;
ecx=M32(ebp-0x10u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x125fd8c)g_esp=esp;eax=f_79f110(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L125fd8c:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x1cu,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L125fdc6;}
L125fd9c:;
ecx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L125fdb6;}
L125fda9:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L125fdd6;}
L125fdb6:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x125fdc3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L125fdc6:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L125fdd6:;
SG(ebx);SG(edi);CP(0x125fddb)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x125fddb);
}
u32 f_125fde0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L125fde0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2778675u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
ecx=M32(ecx,48);
edx=(ebp-0x18u);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,12);CP(0x125fe0b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=(ebp-0x18u);
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x30u);
CP(0x125fe1d)g_esp=esp;eax=f_125f9c0(ecx,edx);esp+=4;edx=RG(edx);
M8(ebp-0x4u,0)=0x2u;
esi=M32(ebp-0x18u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L125fe5a;}
L125fe28:;
ecx=M32(ebp-0x10u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x125fe45)g_esp=esp;eax=f_79f110(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
L125fe5a:;
esi=M32(ebp,12);
eax=(ebp-0x30u);
esp=esp-0x18u;
ecx=esp;
esp-=4;M32(esp,0)=eax;
CP(0x125fe6b)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(esi+16);
SG(ebx);SG(edi);CP(0x125fe73)g_esp=esp;eax=f_775310(ecx,edx);esp+=28;edx=RG(edx);
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L125fe88;}
L125fe7b:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x125fe88)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L125fe88:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_125fea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L125fea0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27396ddu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
ecx=M32(ecx,48);
edx=(ebp-0x18u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,12);CP(0x125fecc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=M32(ebp,8);
edx=(ebp-0x18u);
ecx=esi;
M32(ebp-0x4u,0)=0x0u;
CP(0x125fee0)g_esp=esp;eax=f_125f9c0(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(ebp-0x18u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L125ff04;}
L125fee7:;
ecx=M32(ebp-0x10u,0);
eax=0x66666667u;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x125ff04)g_esp=esp;eax=f_79f110(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L125ff04:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_125ff20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L125ff20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27396ddu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(ebp-0x18u);
CP(0x125ff49)g_esp=esp;eax=f_125faf0(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
edx=(ebp-0x18u);
ecx=M32(esi,48);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(eax,16);CP(0x125ff5f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebp-0x18u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L125ff83;}
L125ff66:;
ecx=M32(ebp-0x10u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x125ff83)g_esp=esp;eax=f_79f110(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L125ff83:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_125ffa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L125ffa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27786a1u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x42cbf5cu,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L125ffe1;}
L125ffce:;
ecx=M32(ebp-0xcu,0);
eax=0x42cbf60u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L125ffe1:;
esp-=4;M32(esp,0)=0x42cbf5cu;
CP(0x125ffeb)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42cbf5cu,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L125ffce;}
L125fff7:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x29u;
esp-=4;M32(esp,0)=0x3775f40u;
ecx=0x42cbf60u;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1260016)g_esp=esp;eax=f_1a5f5e0(ecx,edx);esp+=28;edx=RG(edx);
esp-=4;M32(esp,0)=0x286e5f0u;
M32(0x42cbf60u,0)=0x383e6fcu;
CP(0x126002a)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x42cbf5cu;
CP(0x1260037)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L125ffce;
}

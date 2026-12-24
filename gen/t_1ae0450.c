#include "web.h"
u32 f_1ac8f10(u32,u32);
u32 f_1ad5610(u32,u32);
u32 f_1ad5930(u32,u32);
u32 f_1ad59b0(u32,u32);
u32 f_1ad5b90(u32,u32);
u32 f_1ad5d40(u32,u32);
u32 f_1ad78f0(u32,u32);
u32 f_1ade6c0(u32,u32);
u32 f_1adf250(u32,u32);
u32 f_1ae1690(u32,u32);
u32 f_1ae20e0(u32,u32);
u32 f_1ae2620(u32,u32);
u32 f_1ae3630(u32,u32);
u32 f_1ae38a0(u32,u32);
u32 f_1ae3c90(u32,u32);
u32 f_1ae4ec0(u32,u32);
u32 f_1ae5b40(u32,u32);
u32 f_1ae5e90(u32,u32);
u32 f_1ae6510(u32,u32);
u32 f_1ae6850(u32,u32);
u32 f_1ae73a0(u32,u32);
u32 f_1ae7420(u32,u32);
u32 f_1ae76b0(u32,u32);
u32 f_1ae8120(u32,u32);
u32 f_1ae82d0(u32,u32);
u32 f_1ae8dd0(u32,u32);
u32 f_1ae9010(u32,u32);
u32 f_1ae9080(u32,u32);
u32 f_1ae9840(u32,u32);
u32 f_1ae9a20(u32,u32);
u32 f_1ae9c90(u32,u32);
u32 f_1ae9db0(u32,u32);
u32 f_1ae9e40(u32,u32);
u32 f_1ae9f30(u32,u32);
u32 f_1aea060(u32,u32);
u32 f_1aea100(u32,u32);
u32 f_1aea300(u32,u32);
u32 f_1aeb460(u32,u32);
u32 f_1aeb8d0(u32,u32);
u32 f_1aebc20(u32,u32);
u32 f_1aec140(u32,u32);
u32 f_1aed1d0(u32,u32);
u32 f_1aed620(u32,u32);
u32 f_1aef130(u32,u32);
u32 f_1aef3a0(u32,u32);
u32 f_1aef570(u32,u32);
u32 f_1aef790(u32,u32);
u32 f_1aef950(u32,u32);
u32 f_1aefa50(u32,u32);
u32 f_1aefbe0(u32,u32);
u32 f_1aefc70(u32,u32);
u32 f_1aefde0(u32,u32);
u32 f_1af0220(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26bef80(u32,u32);
u32 f_26bf230(u32,u32);
u32 f_26bfd80(u32,u32);
u32 f_26bfe80(u32,u32);
u32 f_1ae0450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L1ae0450:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
x2=(V){0,0,0,0};
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae05e2;}
L1ae0466:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae05f6;}
L1ae046f:;
ebx=M32(ebp,12);
edi=M32(ebp,8);
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae0560;}
L1ae047e:;
M32(ebp-0x4u,0)=ebx;
L1ae0481:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae04e0;}
L1ae0485:;
ecx=M32(esi*4+0x29d0ae8u,0);
eax=0;
M32(ebp-0x8u,0)=edi;
M32(ebp-0xcu,0)=edx;
ebx=M32(ecx+edx*4,4);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){eax=ebx;}
edi=edi-eax;
{u32 a=M32(ecx+esi*4,0),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ae04c6;}
L1ae04a4:;
edx=esi;

L1ae04b0:;
eax=M32(edx*4+0x29d0ae4u,0);
{u32 a=edx;u32 r=a-1;edx=r;}
eax=M32(eax+esi*4,0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ae04b0;}
L1ae04bf:;
edi=edi-eax;
{u32 a=M32(ebp-0x8u,0),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
goto L1ae0523;
L1ae04c6:;
eax=M32(ecx+edx*4,0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ae04d9;}
L1ae04cd:;

L1ae04d0:;
eax=M32(ecx+edx*4-0x4u,0);
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ae04d0;}
L1ae04d9:;
edi=edi-eax;
{u32 a=M32(ebp-0x8u,0),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
goto L1ae0523;
L1ae04e0:;
eax=M32(edx*4+0x29d0ae8u,0);
ebx=M32(eax+esi*4,0);
eax=M32(edx*4+0x29d0aecu,0);
ecx=M32(eax+esi*4,0);
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ae0502;}
L1ae04f8:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ae0502;}
L1ae04fc:;
edi=edi-ebx;
ebx=0;
goto L1ae0549;
L1ae0502:;
ebx=edi;
M32(ebp-0xcu,0)=edx;
eax=0;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){eax=ecx;}
edi=edi-eax;
L1ae0510:;
eax=M32(edx*4+0x29d0ae4u,0);
{u32 a=edx;u32 r=a-1;edx=r;}
eax=M32(eax+esi*4,0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ae0510;}
L1ae051f:;
edi=edi-eax;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L1ae0523:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=(u16)eax;
eax=ecx;
eax=eax-edx;
eax=eax+M32(ebp-0xcu,0);
ebx=(u32)(i32)(i16)(u16)eax;
eax=(u32)(i32)(i16)(u16)ecx;
ebx=ebx^eax;
x0=v_d(ebx);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x0);
x2=S_addss(x2,x0);
L1ae0549:;
ecx=M32(ebp-0x4u,0);
{u32 a=esi;u32 r=a-1;esi=r;}
M32(ecx,0)=ebx;
ecx=ecx+0x4u;
M32(ebp-0x4u,0)=ecx;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ae0481;}
L1ae055e:;
ebx=ecx;
L1ae0560:;
esi=edi;
ecx=(edx*2+1);
eax=0;
M32(ebp-0xcu,0)=esi;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){eax=ecx;}
edi=edi-eax;
esi=(edi+1);
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;zf=((i32)r==0);}
if(zf){goto L1ae058f;}
L1ae057c:;
eax=(esi+esi);
ecx=0x1u;
ecx=ecx-eax;
edi=edi+ecx;
ecx=(edx*2+1);
L1ae058f:;
{u32 a=M32(ebp-0xcu,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=(u16)esi;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=edi;u32 r=0-a;edi=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=(u16)eax;
eax=ecx;
eax=eax-esi;
eax=eax+edx;
edx=(u32)(i32)(i16)(u16)eax;
eax=(u32)(i32)(i16)(u16)ecx;
edx=edx^eax;
eax=(edi+esi);
ecx=(u32)(i32)(i16)(u16)eax;
eax=(u32)(i32)(i16)(u16)edi;
ecx=ecx^eax;
M32(ebx,0)=edx;
x0=v_d(edx);
x0=S_cvtdq2ps(x0,x0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ebx,4)=ecx;
ebx=M32(esp,0);esp+=4;
x1=v_d(ecx);
x1=S_cvtdq2ps(x1,x1);
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x0=S_addss(x0,x2);
x0=S_addss(x0,x1);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1ae05e2:;
esp-=4;M32(esp,0)=0x1d5u;
edx=0x3906550u;
ecx=0x3906534u;
SG(ebx);SG(esi);SG(edi);CP(0x1ae05f6)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ae05f6);
L1ae05f6:;
esp-=4;M32(esp,0)=0x1d6u;
edx=0x3906550u;
ecx=0x390651cu;
SG(ebx);SG(esi);SG(edi);CP(0x1ae060a)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ae060a);
}
u32 f_1ae0610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ae0610:;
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
eax=M32(ebx,12);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=esi;
M32(ebp-0x14u,0)=eax;
esp-=4;M32(esp,0)=edi;
esi=(eax+12);
M32(ebp-0x4u,0)=edx;
eax=esi;
edi=ecx;
esp=(esp-eax)&0xfffffff0u;
eax=M32(ebx,12);
eax=eax+0x3u;
M32(ebp-0x8u,0)=esp;
M32(ebp-0x20u,0)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp=(esp-eax)&0xfffffff0u;
eax=esi;
M32(ebp-0xcu,0)=esp;
esp=(esp-eax)&0xfffffff0u;
esi=M32(ebp-0xcu,0);
M32(ebp-0x10u,0)=esp;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1ae0671)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,12);
esp=esp+0xcu;
x7=(V){0,0,0,0};
x6=(V){0,0,0,0};
x3=(V){0,0,0,0};
M32(esi+edx*4,8)=0x0u;
eax=(edx*4);
M32(eax+esi,4)=0x0u;
M32(eax+esi,0)=0x0u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae0709;}
L1ae06a2:;
ecx=M32(ebp-0x8u,0);
edi=(edx-0x1u);
x5=MV(0x399a9d0u,0);
ecx=ecx-esi;
M32(ebp-0x14u,0)=ecx;
eax=esi;
ecx=M32(ebp-0x4u,0);
x4=(V){0,0,0,0};
ecx=ecx-esi;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
M32(ebp-0x18u,0)=ecx;
ecx=M32(ebp-0x10u,0);
ecx=ecx-esi;
esi=M32(ebp-0x18u,0);
M32(ebp-0x1cu,0)=ecx;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=M32(ebp-0x14u,0);
edx=M32(ebp-0x1cu,0);
L1ae06d6:;
x0=MV(eax,0);
MV(ecx+eax,0)=x6;
x2=x0;
x1=x5;
x2=S_cmpps(x2,x6,1);
x1=S_andnps(x1,x0);
MV(esi+eax,0)=x4;
MV(eax,0)=x1;
MV(edx+eax,0)=x2;
eax=eax+0x10u;
x0=x1;
x3=S_addps(x3,x0);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae06d6;}
L1ae0703:;
esi=M32(ebp-0xcu,0);
edx=M32(ebx,12);
L1ae0709:;
edi=M32(ebx,8);
x0=x3;
ecx=M32(ebp-0x4u,0);
eax=edx;
x0=S_shufps(x0,x3,78);
x2=x7;
x0=S_addps(x0,x3);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
MV(ebp-0x30u,0)=x2;
x1=x0;
x1=S_shufps(x1,x0,177);
x1=S_addps(x1,x0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae084c;}
L1ae0736:;
{double a=v_f(x1),b=MF(0x398f71cu,0);da=a;db=b;}
if((!(da>db))){goto L1ae074c;}
L1ae073f:;
x0=v_d(M32(0x3990b94u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1ae0773;}
L1ae074c:;
M32(esi,0)=0x3f800000u;
eax=0x1u;

L1ae0760:;
M32(esi+eax*4,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae0760;}
L1ae076c:;
x1=MV(0x37d63c0u,0);
L1ae0773:;
x0=v_d(edi);
x4=x6;
x5=(V){0,0,0,0};
x0=S_cvtdq2pd(x0,x0);
x0=S_addsd(x0,v_q(M64(0x39903d0u,0)));
x3=S_cvtpd2ps(x3,x0);
x0=S_rcpps(x0,x1);
x3=S_shufps(x3,x3,0);
x3=S_mulps(x3,x0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae0805;}
L1ae079b:;
eax=esi;
edi=ecx;
eax=eax-ecx;
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x8u,0);
eax=eax-ecx;
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x18u,0)=eax;
eax=(edx-0x1u);
esi=M32(ebp-0x18u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}

L1ae07c0:;
x2=MV(ecx+edi,0);
x0=x2;
x0=S_mulps(x0,x3);
x1=S_cvttps2dq(x1,x0);
x0=x1;
MV(edi,0)=x1;
x1=S_cvtdq2ps(x1,x1);
x5=S_paddd(x5,x0);
x0=x1;
x0=S_mulps(x0,x2);
x6=S_addps(x6,x0);
x0=x1;
x0=S_mulps(x0,x1);
x1=S_addps(x1,x1);
MV(esi+edi,0)=x1;
edi=edi+0x10u;
x4=S_addps(x4,x0);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae07c0;}
L1ae07fc:;
ecx=M32(ebp-0x4u,0);
esi=M32(ebp-0xcu,0);
edi=M32(ebx,8);
L1ae0805:;
x1=S_pshufd(x1,x5,78);
x1=S_paddd(x1,x5);
x0=S_pshufd(x0,x1,177);
x0=S_paddd(x0,x1);
eax=x0[0];
x0=x6;
x0=S_shufps(x0,x6,78);
x0=S_addps(x0,x6);
edi=edi-eax;
M32(ebx,8)=edi;
x2=x0;
x2=S_shufps(x2,x0,177);
x2=S_addps(x2,x0);
x0=x4;
x0=S_shufps(x0,x4,78);
x0=S_addps(x0,x4);
MV(ebp-0x30u,0)=x2;
x7=x0;
x7=S_shufps(x7,x0,177);
x7=S_addps(x7,x0);
L1ae084c:;
edi=M32(ebp-0x8u,0);
eax=(edx*4);
M32(eax+esi,4)=0xc2c80000u;
M32(eax+esi,0)=0xc2c80000u;
M32(esi+edx*4,8)=0xc2c80000u;
M32(eax+edi,4)=0x42c80000u;
M32(eax+edi,0)=0x42c80000u;
eax=M32(ebx,8);
M32(edi+edx*4,8)=0x42c80000u;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae08ad;}
L1ae088c:;
x1=v_d(eax);
x1=S_cvtdq2ps(x1,x1);
x0=x1;
x0=S_mulss(x0,x1);
x1=S_mulss(x1,v_d(M32(edi,0)));
{u32 t=(ecx),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
x7=S_addss(x7,x0);
x7=S_addss(x7,x1);
goto L1ae0998;
L1ae08ad:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae0998;}
L1ae08b5:;

L1ae08c0:;
x3=MV(0x3994d50u,0);
x5=x2;
x5=S_shufps(x5,x5,0);
x2=(V){0,0,0,0};
x4=(V){0,0,0,0};
x7=S_addss(x7,v_d(M32(0x398fe6cu,0)));
x6=x7;
x6=S_shufps(x6,x6,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae092e;}
L1ae08e7:;
eax=M32(ebx,12);
edi=edi-esi;
{u32 a=eax;u32 r=a-1;eax=r;}
edx=esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
L1ae08f3:;
x0=MV(edx+edi,0);
x0=S_addps(x0,x6);
x1=S_rsqrtps(x1,x0);
x0=MV(edx,0);
edx=edx+0x10u;
x0=S_addps(x0,x5);
x1=S_mulps(x1,x0);
x0=x2;
x0=S_cmpps(x0,x1,1);
x2=S_maxps(x2,x1);
x0=S_pand(x0,x3);
x3=S_paddd(x3,MV(0x3994e50u,0));
x4=S_pmaxsw(x4,x0);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae08f3;}
L1ae0928:;
edx=M32(ebx,12);
edi=M32(ebp-0x8u,0);
L1ae092e:;
x0=x2;
x1=x2;
x0=S_shufps(x0,x2,78);
x1=S_maxps(x1,x0);
x0=x1;
x0=S_shufps(x0,x1,177);
x1=S_maxps(x1,x0);
x1=S_cmpps(x1,x2,0);
x2=MV(ebp-0x30u,0);
x1=S_pand(x1,x4);
x0=x1;
x0=S_punpckhqdq(x0,x1);
x1=S_pmaxsw(x1,x0);
x0=S_pshuflw(x0,x1,78);
x1=S_pmaxsw(x1,x0);
eax=x1[0];
x1=v_d(M32(edi+eax*4,0));
x2=S_addss(x2,v_d(M32(esi+eax*4,0)));
x0=x1;
x1=S_addss(x1,v_d(M32(0x39905bcu,0)));
x7=S_addss(x7,x0);
MV(ebp-0x30u,0)=x2;
M32(edi+eax*4,0)=x1[0];
{u32 t=(ecx+eax*4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(ebx+8);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae08c0;}
L1ae0998:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae09cd;}
L1ae099c:;
esi=M32(ebp-0x10u,0);
eax=(edx-0x1u);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi-ecx;
{u32 a=eax;u32 r=a+1;eax=r;}

L1ae09b0:;
ecx=(ecx+16);
x2=MV(esi+ecx-0x10u,0);
x1=MV(ecx-0x10u,0);
x1=S_paddd(x1,x2);
x1=S_pxor(x1,x2);
MV(ecx-0x10u,0)=x1;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae09b0;}
L1ae09cd:;
x0=x7;
esp=(ebp-0x40u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
}
u32 f_1ae09e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ae09e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=ecx;
esp-=4;M32(esp,0)=eax;
esi=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=esi;
CP(0x1ae09fe)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x4=v_d(M32(esi,0));
esp=esp+0xcu;
x6=(V){0,0,0,0};
{double a=v_f(x4),b=v_f(x6);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1ae0b42;}
L1ae0a15:;
esi=0;
{u32 a=M32(ebp,8),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae0b42;}
L1ae0a20:;
edx=M32(ebp-0xcu,0);
x5=x4;
x5=S_mulss(x5,v_d(M32(0x398f80cu,0)));
edx=edx+0x4u;
M32(ebp-0x4u,0)=edx;
x7=v_d(M32(0x399a9d0u,0));

L1ae0a40:;
ecx=0;
x3=x6;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae0aa5;}
L1ae0a4a:;
ecx=(esi-0x4u);
edx=edx+0xfffffff4u;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(edi+8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x8u,0)=ecx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}

L1ae0a60:;
x1=v_d(M32(edx,8));
x1=S_mulss(x1,v_d(M32(eax-0x8u,0)));
x0=v_d(M32(edx,4));
x0=S_mulss(x0,v_d(M32(eax-0x4u,0)));
x3=S_addss(x3,x1);
x3=S_addss(x3,x0);
x0=v_d(M32(edx,0));
x0=S_mulss(x0,v_d(M32(eax,0)));
x3=S_addss(x3,x0);
x0=v_d(M32(edx-0x4u,0));
x0=S_mulss(x0,v_d(M32(eax,4)));
edx=edx-0x10u;
eax=eax+0x10u;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x3=S_addss(x3,x0);
if((fa!=fb)){goto L1ae0a60;}
L1ae0aa2:;
edx=M32(ebp-0x4u,0);
L1ae0aa5:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ae0acb;}
L1ae0aa9:;
edx=M32(ebp-0xcu,0);
eax=esi;
eax=eax-ecx;
eax=(edx+eax*4);
edx=M32(ebp-0x4u,0);
L1ae0ab6:;
x0=v_d(M32(edi+ecx*4,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_mulss(x0,v_d(M32(eax,0)));
eax=eax-0x4u;
x3=S_addss(x3,x0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae0ab6;}
L1ae0acb:;
x3=S_addss(x3,v_d(M32(edx,0)));
ecx=(esi*4);
eax=0;
{u32 a=esi;u32 r=a+1;esi=r;}
edx=esi;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
x3=S_divss(x3,x4);
x3=S_xorps(x3,x7);
M32(ecx+edi,0)=x3[0];
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae0b1f;}
L1ae0aed:;
ecx=ecx+0xfffffffcu;
ecx=ecx+edi;
L1ae0af2:;
x1=v_d(M32(ecx,0));
x2=v_d(M32(edi+eax*4,0));
x0=x1;
x0=S_mulss(x0,x3);
x0=S_addss(x0,x2);
x2=S_mulss(x2,x3);
x2=S_addss(x2,x1);
M32(edi+eax*4,0)=x0[0];
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,0)=x2[0];
ecx=ecx-0x4u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae0af2;}
L1ae0b1f:;
x3=S_mulss(x3,x3);
x3=S_mulss(x3,x4);
x4=S_subss(x4,x3);
{double a=v_f(x5),b=v_f(x4);da=a;db=b;}
if((da>db)){goto L1ae0b42;}
L1ae0b30:;
edx=M32(ebp-0x4u,0);
edx=edx+0x4u;
M32(ebp-0x4u,0)=edx;
{u32 a=esi,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae0a40;}
L1ae0b42:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ae0b50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ae0b50:;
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
eax=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=M32(ebx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ae0d89;}
L1ae0b7b:;
eax=0x60u;
esp=(esp-eax)&0xfffffff0u;
esi=esp;
edx=(edi+88);
edi=0x3u;
eax=(esi+8);
M32(ebp-0x18u,0)=eax;
ecx=eax;
L1ae0b97:;
eax=M32(edx,4);
ecx=(ecx+32);
M32(ecx-0x28u,0)=eax;
edx=(edx-0x20u);
eax=M32(edx,32);
M32(ecx-0x24u,0)=eax;
eax=M32(edx,28);
M32(ecx-0x20u,0)=eax;
eax=M32(edx,24);
M32(ecx-0x1cu,0)=eax;
eax=M32(edx,20);
M32(ecx-0x18u,0)=eax;
eax=M32(edx,16);
M32(ecx-0x14u,0)=eax;
eax=M32(edx,12);
M32(ecx-0x10u,0)=eax;
eax=M32(edx,8);
M32(ecx-0xcu,0)=eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae0b97;}
L1ae0bd2:;
edi=M32(ebx,12);
ecx=0;
edx=(edi-0x3u);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae0cca;}
L1ae0be2:;
ecx=M32(ebx,8);
x7=(V){0,0,0,0};
esi=esi-M32(ebp-0x4u,0);
eax=M32(ebp-0x4u,0);
esi=esi+0x60u;
eax=eax+0x4u;
edi=(ecx+12);
ecx=ecx-M32(ebp-0x4u,0);
M32(ebp-0x10u,0)=ecx;
ecx=(edx-0x1u);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0xcu,0)=ecx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x14u,0)=ecx;

L1ae0c10:;
x0=MV(eax-0x4u,0);
M32(ebp-0x8u,0)=0x6u;
ecx=(eax-0x64u);
x6=x7;
edx=(eax-0x58u);
MV(ebp-0x28u,0)=x0;
x1=MV(ebp-0x28u,0);

L1ae0c30:;
x5=MV(esi+ecx,0);
x4=MV(ecx,0);
ecx=ecx+0x10u;
x3=MV(edx,0);
edx=edx+0x10u;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x2=x5;
x0=x5;
x2=S_shufps(x2,x5,0);
x2=S_mulps(x2,x4);
x0=S_shufps(x0,x5,170);
x2=S_addps(x2,x1);
x1=x4;
x1=S_shufps(x1,x3,158);
x1=S_mulps(x1,x0);
x0=x5;
x0=S_shufps(x0,x5,85);
x4=S_shufps(x4,x3,73);
x4=S_mulps(x4,x0);
x5=S_shufps(x5,x5,255);
x1=S_addps(x1,x2);
x5=S_mulps(x5,x3);
x6=S_addps(x6,x4);
x6=S_addps(x6,x5);
if((fa!=fb)){goto L1ae0c30;}
L1ae0c82:;
ecx=M32(ebp-0x10u,0);
x6=S_addps(x6,x1);
esi=esi-0x10u;
x0=x6;
M32(edi-0xcu,0)=x6[0];
x0=S_shufps(x0,x6,85);
M32(ecx+eax,0)=x0[0];
x0=x6;
x0=S_shufps(x0,x6,170);
eax=eax+0x10u;
MV(ebp-0x28u,0)=x6;
x6=S_shufps(x6,x6,255);
M32(edi-0x4u,0)=x0[0];
M32(edi,0)=x6[0];
edi=edi+0x10u;
{u32 t=(ebp-0xcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae0c10;}
L1ae0cc4:;
edi=M32(ebx,12);
ecx=M32(ebp-0x14u,0);
L1ae0cca:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ae0d7d;}
L1ae0cd2:;
eax=M32(ebp-0x4u,0);
{u32 t=(ebx+8),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
edi=edi-ecx;
esi=(eax+ecx*4);

L1ae0ce0:;
x0=v_d(M32(esi,0));
ecx=(esi-0x5cu);
eax=M32(ebp-0x18u,0);
edx=0x3u;

L1ae0cf0:;
x1=v_d(M32(ecx-0x4u,0));
x1=S_mulss(x1,v_d(M32(eax-0x8u,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax-0x4u,0));
x0=S_mulss(x0,v_d(M32(ecx,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(ecx,4));
x0=S_mulss(x0,v_d(M32(eax,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(ecx,8));
x0=S_mulss(x0,v_d(M32(eax,4)));
x1=S_addss(x1,x0);
x0=v_d(M32(ecx,12));
x0=S_mulss(x0,v_d(M32(eax,8)));
x1=S_addss(x1,x0);
x0=v_d(M32(ecx,16));
x0=S_mulss(x0,v_d(M32(eax,12)));
x1=S_addss(x1,x0);
x0=v_d(M32(ecx,20));
x0=S_mulss(x0,v_d(M32(eax,16)));
x1=S_addss(x1,x0);
x0=v_d(M32(ecx,24));
x0=S_mulss(x0,v_d(M32(eax,20)));
ecx=ecx+0x20u;
eax=eax+0x20u;
x0=S_addss(x0,x1);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae0cf0;}
L1ae0d69:;
eax=M32(ebx,8);
M32(eax+esi,0)=x0[0];
esi=esi+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae0ce0;}
L1ae0d7d:;
esp=(ebp-0x30u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ae0d89:;
esp-=4;M32(esp,0)=0x66u;
edx=0x3906598u;
ecx=0x390661cu;
SG(ebx);SG(esi);SG(edi);CP(0x1ae0d9a)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ae0d9a);
}
u32 f_1ae0da0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L1ae0da0:;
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
esp-=4;M32(esp,0)=esi;
esi=edx;
M32(ebp-0x8u,0)=ecx;
esp-=4;M32(esp,0)=edi;
eax=0x60u;
M32(ebp-0x18u,0)=esi;
esp=(esp-eax)&0xfffffff0u;
eax=M32(ebx,12);
edi=esp;
M32(ebp-0x14u,0)=edi;
eax=(eax*4+96);
esp=(esp-eax)&0xfffffff0u;
eax=(edi+8);
edx=(esi+88);
M32(ebp-0x24u,0)=eax;
ecx=eax;
esi=0x3u;
L1ae0df1:;
eax=M32(edx,4);
ecx=(ecx+32);
M32(ecx-0x28u,0)=eax;
edx=(edx-0x20u);
eax=M32(edx,32);
M32(ecx-0x24u,0)=eax;
eax=M32(edx,28);
M32(ecx-0x20u,0)=eax;
eax=M32(edx,24);
M32(ecx-0x1cu,0)=eax;
eax=M32(edx,20);
M32(ecx-0x18u,0)=eax;
eax=M32(edx,16);
M32(ecx-0x14u,0)=eax;
eax=M32(edx,12);
M32(ecx-0x10u,0)=eax;
eax=M32(edx,8);
M32(ecx-0xcu,0)=eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae0df1;}
L1ae0e2c:;
eax=M32(ebx,20);
edx=0;
x7=MV(0x399a9d0u,0);
eax=eax+0x50u;
ecx=esp;

L1ae0e40:;
x2=v_d(M32(eax,0));
eax=(eax-0x20u);
x0=v_d(M32(eax,36));
x1=v_d(M32(eax,40));
x3=v_d(M32(eax,44));
x3=S_unpcklps(x3,x0);
x0=v_d(M32(eax,20));
x1=S_unpcklps(x1,x2);
x2=v_d(M32(eax,16));
x3=S_unpcklps(x3,x1);
x1=v_d(M32(eax,24));
x3=S_xorps(x3,x7);
MV(ecx+edx*4,0)=x3;
x3=v_d(M32(eax,28));
x3=S_unpcklps(x3,x0);
x1=S_unpcklps(x1,x2);
x3=S_unpcklps(x3,x1);
x3=S_xorps(x3,x7);
MV(ecx+edx*4,16)=x3;
edx=edx+0x8u;
{u32 a=edx,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae0e40;}
L1ae0e93:;
esi=M32(ebx,12);
eax=(esi+24);
{u32 a=eax,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae0eb6;}
L1ae0e9e:;
ecx=(esi*4);
eax=0;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=esp;
edi=edi+0x60u;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x14u,0);
ecx=esp;
L1ae0eb6:;
eax=(esi-0x3u);
edx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae102c;}
L1ae0ec3:;
edx=M32(ebx,8);
{u32 a=eax;u32 r=a-1;eax=r;}
esi=M32(ebp-0x8u,0);
edx=edx+0xcu;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x64u;
M32(ebp-0xcu,0)=edx;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=M32(ebx,8);
esi=esi+0x8u;
edx=edx-M32(ebp-0x8u,0);
edi=edi-esp;
M32(ebp-0x14u,0)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x20u,0)=eax;
L1ae0ef1:;
x0=MV(esi-0x8u,0);
eax=(ecx-0x64u);
ecx=ecx+0xffffffa8u;
x6=(V){0,0,0,0};
edx=0x6u;
MV(ebp-0x34u,0)=x0;
x1=MV(ebp-0x34u,0);

L1ae0f10:;
x5=MV(eax+edi,0);
x4=MV(eax,0);
eax=eax+0x10u;
x3=MV(ecx,0);
ecx=ecx+0x10u;
x2=x5;
x0=x5;
x2=S_shufps(x2,x5,0);
x2=S_mulps(x2,x4);
x0=S_shufps(x0,x5,170);
x2=S_addps(x2,x1);
x1=x4;
x1=S_shufps(x1,x3,158);
x1=S_mulps(x1,x0);
x0=x5;
x0=S_shufps(x0,x5,85);
x4=S_shufps(x4,x3,73);
x4=S_mulps(x4,x0);
x5=S_shufps(x5,x5,255);
x1=S_addps(x1,x2);
x5=S_mulps(x5,x3);
x6=S_addps(x6,x4);
x6=S_addps(x6,x5);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae0f10;}
L1ae0f61:;
ecx=M32(ebp-0x10u,0);
x6=S_addps(x6,x1);
edx=M32(ebp-0xcu,0);
edi=edi-0x10u;
eax=M32(ebp-0x18u,0);
x0=x6;
x0=S_xorps(x0,x7);
M32(ecx-0x4u,0)=x0[0];
M32(edx-0xcu,0)=x6[0];
x1=v_d(M32(ecx-0x4u,0));
x1=S_mulss(x1,v_d(M32(eax,0)));
MV(ebp-0x34u,0)=x6;
x6=S_shufps(x6,x6,85);
x1=S_addss(x1,x6);
x0=x1;
x0=S_xorps(x0,x7);
M32(ecx,0)=x0[0];
M32(edx-0x8u,0)=x1[0];
x1=v_d(M32(eax,0));
x1=S_mulss(x1,v_d(M32(ecx,0)));
edx=M32(ebp-0x1cu,0);
x0=v_d(M32(ecx-0x4u,0));
x0=S_mulss(x0,v_d(M32(eax,4)));
x1=S_addss(x1,v_d(M32(ebp-0x2cu,0)));
x1=S_addss(x1,x0);
x0=x1;
x0=S_xorps(x0,x7);
M32(ecx,4)=x0[0];
M32(edx+esi,0)=x1[0];
esi=esi+0x10u;
x1=v_d(M32(eax,0));
x1=S_mulss(x1,v_d(M32(ecx,4)));
edx=M32(ebp-0xcu,0);
x0=v_d(M32(ecx,0));
x0=S_mulss(x0,v_d(M32(eax,4)));
x1=S_addss(x1,v_d(M32(ebp-0x28u,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(ecx-0x4u,0));
x0=S_mulss(x0,v_d(M32(eax,8)));
x1=S_addss(x1,x0);
x0=x1;
x0=S_xorps(x0,x7);
M32(ecx,8)=x0[0];
ecx=ecx+0x10u;
M32(edx,0)=x1[0];
edx=edx+0x10u;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x10u,0)=ecx;
M32(ebp-0xcu,0)=edx;
if((fa!=fb)){goto L1ae0ef1;}
L1ae1026:;
edx=M32(ebp-0x20u,0);
esi=M32(ebx,12);
L1ae102c:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ae10f9;}
L1ae1034:;
eax=M32(ebx,8);
edi=esp;
ecx=M32(ebp-0x8u,0);
edi=edi+0x60u;
ecx=ecx-eax;
M32(ebp-0x8u,0)=ecx;
esi=(eax+edx*4);
eax=M32(ebx,12);
eax=eax-edx;
edi=(edi+edx*4);
M32(ebp-0x14u,0)=eax;
L1ae1052:;
x1=v_d(M32(ecx+esi,0));
edx=0x3u;
eax=M32(ebp-0x24u,0);
ecx=(edi-0x58u);
L1ae1062:;
x0=v_d(M32(ecx-0x8u,0));
x0=S_mulss(x0,v_d(M32(eax-0x8u,0)));
x1=S_subss(x1,x0);
x0=v_d(M32(ecx-0x4u,0));
x0=S_mulss(x0,v_d(M32(eax-0x4u,0)));
x1=S_subss(x1,x0);
x0=v_d(M32(ecx,0));
x0=S_mulss(x0,v_d(M32(eax,0)));
x1=S_subss(x1,x0);
x0=v_d(M32(ecx,4));
x0=S_mulss(x0,v_d(M32(eax,4)));
x1=S_subss(x1,x0);
x0=v_d(M32(ecx,8));
x0=S_mulss(x0,v_d(M32(eax,8)));
x1=S_subss(x1,x0);
x0=v_d(M32(ecx,12));
x0=S_mulss(x0,v_d(M32(eax,12)));
x1=S_subss(x1,x0);
x0=v_d(M32(ecx,16));
x0=S_mulss(x0,v_d(M32(eax,16)));
x1=S_subss(x1,x0);
x0=v_d(M32(ecx,20));
x0=S_mulss(x0,v_d(M32(eax,20)));
ecx=ecx+0x20u;
eax=eax+0x20u;
x1=S_subss(x1,x0);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae1062;}
L1ae10db:;
ecx=M32(ebp-0x8u,0);
M32(edi,0)=x1[0];
edi=edi+0x4u;
M32(esi,0)=x1[0];
esi=esi+0x4u;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae1052;}
L1ae10f6:;
esi=M32(ebx,12);
L1ae10f9:;
eax=M32(ebx,8);
esi=(esi-0x2u);
ecx=M32(ebx,20);
ecx=ecx+0x8u;
edx=(eax+esi*4);
esi=0x3u;

L1ae1110:;
eax=M32(edx,4);
ecx=(ecx+32);
M32(ecx-0x28u,0)=eax;
edx=(edx-0x20u);
eax=M32(edx,32);
M32(ecx-0x24u,0)=eax;
eax=M32(edx,28);
M32(ecx-0x20u,0)=eax;
eax=M32(edx,24);
M32(ecx-0x1cu,0)=eax;
eax=M32(edx,20);
M32(ecx-0x18u,0)=eax;
eax=M32(edx,16);
M32(ecx-0x14u,0)=eax;
eax=M32(edx,12);
M32(ecx-0x10u,0)=eax;
eax=M32(edx,8);
M32(ecx-0xcu,0)=eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae1110;}
L1ae114b:;
esp=(ebp-0x40u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ae1160(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ae1160:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esi=ebx;
M32(ebp-0x10u,0)=edx;
esi=esi-M32(ebp,16);
eax=(ebx*4);
M32(ebp-0x4u,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x1cu,0)=eax;
esp=(esp-eax)&0xfffffff0u;
ecx=esp;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae137c;}
L1ae1192:;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ae1390;}
L1ae119d:;
if(((i32)fr==0)){goto L1ae1272;}
L1ae11a3:;
eax=0;
M32(ebp-0xcu,0)=eax;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae1201;}
L1ae11ad:;
eax=edi;
edx=(edi+12);
eax=eax-esp;
ecx=ecx+0x4u;
M32(ebp-0x18u,0)=eax;
eax=(ebx-0x4u);
ebx=M32(ebp-0x18u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x14u,0)=eax;
esi=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0xcu,0)=eax;

L1ae11d0:;
eax=M32(edx-0xcu,0);
edx=(edx+16);
M32(ecx-0x4u,0)=eax;
eax=M32(ebx+ecx,0);
M32(ecx,0)=eax;
eax=M32(edx-0x14u,0);
M32(ecx,4)=eax;
eax=M32(edx-0x10u,0);
M32(ecx,8)=eax;
ecx=ecx+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae11d0;}
L1ae11f2:;
ebx=M32(ebp,20);
eax=M32(ebp-0xcu,0);
esi=M32(ebp-0x4u,0);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ae1220;}
L1ae11ff:;
ecx=esp;
L1ae1201:;
ecx=(ecx+eax*4);
edx=ebx;
eax=edi;
eax=eax-esp;
edx=edx-M32(ebp-0xcu,0);
ebx=eax;

L1ae1210:;
eax=M32(ecx+ebx,0);
M32(ecx,0)=eax;
ecx=ecx+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae1210;}
L1ae121d:;
ebx=M32(ebp,20);
L1ae1220:;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae1270;}
L1ae1226:;
edx=M32(ebp-0x1cu,0);
eax=esp;
ecx=M32(ebp,8);
edx=edx+0xfffffffcu;
esi=M32(ebp,12);
ebx=eax;
edx=edx+eax;
edi=edi-eax;
ebx=ebx-ecx;

L1ae1240:;
eax=(ecx+ebx);
x0=v_d(M32(edi+eax,0));
edx=(edx-0x4u);
x0=S_mulss(x0,v_d(M32(ecx,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(edi+edx,4));
x0=S_mulss(x0,v_d(M32(ecx,0)));
ecx=ecx+0x4u;
M32(edx,4)=x0[0];
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae1240;}
L1ae126a:;
ebx=M32(ebp,20);
esi=M32(ebp-0x4u,0);
L1ae1270:;
edi=esp;
L1ae1272:;
eax=M32(ebp,16);
edx=edi;
esp-=4;M32(esp,0)=ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
SG(esi);CP(0x1ae1285)g_esp=esp;eax=f_1ad78f0(ecx,edx);esp+=4;
eax=M32(ebp,16);
esi=0;
esp=esp+0x10u;
M32(ebp,20)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ae1370;}
L1ae1298:;
edx=eax;
eax=M32(ebp-0x4u,0);
M32(ebp-0x8u,0)=edx;
ecx=(eax+2);
ecx=(edi+ecx*4);
M32(ebp-0xcu,0)=ecx;

L1ae12b0:;
x2=(V){0,0,0,0};
ecx=eax;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ae134a;}
L1ae12bd:;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae132b;}
L1ae12c2:;
ecx=M32(ebp-0x4u,0);
eax=eax-esi;
edx=M32(ebp-0xcu,0);
esi=ebx;
esi=esi-ecx;
eax=eax+0x2u;
esi=esi-0x4u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(edi+eax*4);
ecx=(ecx+esi*4);

L1ae12e0:;
x1=v_d(M32(eax-0x8u,0));
x1=S_mulss(x1,v_d(M32(edx-0x8u,0)));
x0=v_d(M32(eax-0x4u,0));
x0=S_mulss(x0,v_d(M32(edx-0x4u,0)));
x2=S_addss(x2,x1);
x2=S_addss(x2,x0);
x0=v_d(M32(edx,0));
x0=S_mulss(x0,v_d(M32(eax,0)));
x2=S_addss(x2,x0);
x0=v_d(M32(eax,4));
x0=S_mulss(x0,v_d(M32(edx,4)));
eax=eax+0x10u;
edx=edx+0x10u;
x2=S_addss(x2,x0);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae12e0;}
L1ae1321:;
esi=M32(ebp,20);
edx=M32(ebp-0x8u,0);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ae1347;}
L1ae132b:;
eax=ecx;
eax=eax-esi;
eax=(edi+eax*4);
L1ae1332:;
x0=v_d(M32(edi+ecx*4,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_mulss(x0,v_d(M32(eax,0)));
eax=eax+0x4u;
x2=S_addss(x2,x0);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae1332;}
L1ae1347:;
eax=M32(ebp-0x4u,0);
L1ae134a:;
ecx=M32(ebp-0x10u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 t=(ebp-0xcu),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx;u32 r=a-1;edx=r;}
M32(ebp-0x4u,0)=eax;
M32(ebp-0x8u,0)=edx;
x2=S_addss(x2,v_d(M32(ecx+esi*4,0)));
M32(ecx+esi*4,0)=x2[0];
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp,20)=esi;
{u32 a=esi,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae12b0;}
L1ae1370:;
eax=0;
esp=(ebp-0x2cu);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ae137c:;
esp-=4;M32(esp,0)=0xe4u;
edx=0x3906598u;
ecx=0x39065e4u;
SG(ebx);SG(esi);SG(edi);CP(0x1ae1390)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ae1390);
L1ae1390:;
esp-=4;M32(esp,0)=0xe5u;
edx=0x3906598u;
ecx=0x39065fcu;
SG(ebx);SG(esi);SG(edi);CP(0x1ae13a4)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ae13a4);
}
u32 f_1ae13b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ae13b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x8u,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=0x90u;
esi=M32(ebx,2328);
M32(ebp-0x4u,0)=esi;
esp=(esp-eax)&0xfffffff0u;
edi=esp;
eax=(esi-0x1u);
M32(ebp-0xcu,0)=edi;
M32(edi,136)=0x0u;
{u32 a=eax,b=0x13fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ae15b7;}
L1ae13ee:;
eax=M32(ebp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ae142f;}
L1ae13f5:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae140a;}
L1ae13fa:;
eax=M32(ebx,2388);
{u32 a=M32(ebx+eax*4,2420),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ae142f;}
L1ae140a:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4164));
edx=edi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=ebx;
M8(ebx,2765)=(u8)eax;
CP(0x1ae1427)g_esp=esp;eax=f_1ae73a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
goto L1ae1525;
L1ae142f:;
eax=(esi+15);
eax=eax&0xfffffff0u;
eax=eax+eax;
esp=(esp-eax)&0xfffffff0u;
esi=M32(ebp,20);
edi=esp;
edx=M32(ebp-0x8u,0);
ecx=ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,2388);esp-=4;M32(esp,0)=t;}
CP(0x1ae1455)g_esp=esp;eax=f_1ae1690(ecx,edx);esp+=4;
eax=(u32)(i32)(i8)M8(ebx,2766);
esp=esp+0xcu;
ecx=M32(ebp-0x8u,0);
edx=edi;
{u32 t=M32(ebx,2328);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=(u32)(i32)(i8)M8(ebx,2765);
esp-=4;M32(esp,0)=eax;
CP(0x1ae1478)g_esp=esp;eax=f_1ae20e0(ecx,edx);esp+=4;
edx=M32(ebp-0xcu,0);
esp=esp+0xcu;
ecx=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x1ae1486)g_esp=esp;eax=f_1ae8dd0(ecx,edx);esp+=4;
esp=esp+0x4u;
ecx=ebx;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edi=M32(ebp-0xcu,0);
edx=edi;
CP(0x1ae149c)g_esp=esp;eax=f_1ae82d0(ecx,edx);esp+=4;
ecx=M32(ebx,2316);
esp=esp+0xcu;
{u32 a=ecx,b=M32(ebx,4252);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ae14ea;}
L1ae14ad:;
eax=M32(ebx,2328);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebx,4172)=eax;
M32(ebx,4244)=0x10000u;
M32(ebx,4248)=0x10000u;
M32(ebx,4260)=0x14u;
M32(ebx,4256)=0x2u;
M32(ebx,4252)=ecx;
L1ae14ea:;
edx=edi;
ecx=ebx;
CP(0x1ae14f3)g_esp=esp;eax=f_1ae7420(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(u32)(i32)(i8)M8(ebx,2765);
M32(ebx,4160)=0x0u;
M32(ebx,4164)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ae15d9;}
L1ae1512:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ae15d9;}
L1ae151b:;
M32(ebx,2376)=0x0u;
L1ae1525:;
esi=M32(ebx,2336);
eax=M32(ebx,2328);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae15c8;}
L1ae1539:;
esi=esi-eax;
eax=eax+0x2a2u;
esi=esi+esi;
esp-=4;M32(esp,0)=esi;
eax=(ebx+eax*2);
esp-=4;M32(esp,0)=eax;
eax=(ebx+1348);
esp-=4;M32(esp,0)=eax;
CP(0x1ae1553)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebx,2328);
esp=esp+0xcu;
eax=eax+eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=(ebx+1348);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
CP(0x1ae1570)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x4u,0);
esp=esp+0xcu;
esi=M32(ebp,8);
edx=edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x1ae1584)g_esp=esp;eax=f_1ae9080(ecx,edx);esp+=4;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=ebx;
CP(0x1ae1590)g_esp=esp;eax=f_1ae8120(ecx,edx);esp+=4;
eax=M32(ebx,2324);
esp=esp+0xcu;
ecx=M32(ebp-0x4u,0);
eax=M32(edi+eax*4-0x4u,0);
M32(ebx,2308)=eax;
eax=M32(ebp,12);
M32(eax,0)=ecx;
eax=0;
esp=(ebp-0x1cu);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ae15b7:;
esp-=4;M32(esp,0)=0x3au;
edx=0x39066c0u;
ecx=0x3906638u;
SG(ebx);SG(esi);SG(edi);CP(0x1ae15c8)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ae15c8);
L1ae15c8:;
esp-=4;M32(esp,0)=0x6bu;
edx=0x39066c0u;
ecx=0x3906710u;
SG(ebx);SG(esi);SG(edi);CP(0x1ae15d9)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ae15d9);
L1ae15d9:;
esp-=4;M32(esp,0)=0x5eu;
edx=0x39066c0u;
ecx=0x3906670u;
SG(ebx);SG(esi);SG(edi);CP(0x1ae15ea)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ae15ea);
}
u32 f_1ae15f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L1ae15f0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=0x944u;
esp-=4;M32(esp,0)=0x0u;
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
CP(0x1ae1603)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x6fcu;
eax=(esi+2380);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1ae1616)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x5cu;
eax=(esi+4172);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1ae1626)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x24u;
M32(esi,2376)=0x1u;
ecx=esi;
M32(esi,0)=0x10000u;
M32(esi,4168)=0x0u;
CP(0x1ae164a)g_esp=esp;eax=f_1ae9010(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,2328);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esi,4172)=eax;
eax=0;
M32(esi,4244)=0x10000u;
M32(esi,4248)=0x10000u;
M32(esi,4260)=0x14u;
M32(esi,4256)=0x2u;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ae1690(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ae1690:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x40u;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=edx;
edi=ecx;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x4u,0)=edi;
if((fa!=fb)){goto L1ae16c9;}
L1ae16a9:;
eax=M32(ebp,8);
{u32 a=M32(edi+eax*4,2404),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae16c9;}
L1ae16b6:;
esp-=4;M32(esp,0)=0x8u;
edx=0x29cdd6cu;
ecx=esi;
CP(0x1ae16c4)g_esp=esp;eax=f_1ad5d40(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
goto L1ae170a;
L1ae16c9:;
eax=M32(esi,28);
edx=eax;
ecx=M32(esi,32);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edi=edi|0xffffffffu;

L1ae16e0:;
ebx=eax;
edi=(edi+1);
eax=M8(edi+0x29cdd78u,0);
eax=eax*edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ae16e0;}
L1ae16f3:;
ecx=ecx-eax;
ebx=ebx-eax;
M32(esi,32)=ecx;
ecx=esi;
M32(esi,28)=ebx;
CP(0x1ae1704)g_esp=esp;eax=f_1ad5b90(ecx,0);esp+=4;edx=RG(edx);
eax=(edi+2);
edi=M32(ebp-0x4u,0);
L1ae170a:;
ecx=eax;
ebx=(edi+2736);
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
{u32 a=M32(ebp,16),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(edi,2765)=(u8)ecx;
M8(edi,2766)=(u8)eax;
M32(ebp-0x8u,0)=ebx;
esp-=4;M32(esp,0)=0x8u;
if((fa!=fb)){goto L1ae1740;}
L1ae172d:;
edx=0x29d1b7cu;
ecx=esi;
CP(0x1ae1739)g_esp=esp;eax=f_1ad5d40(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
M8(ebx,0)=(u8)eax;
goto L1ae1769;
L1ae1740:;
eax=(u32)(i32)(i8)(u8)ecx;
ecx=esi;
edx=(eax*8+0x29d1b64u);
CP(0x1ae1751)g_esp=esp;eax=f_1ad5d40(ecx,edx);esp+=4;ecx=RG(ecx);
{u32 n=3;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=0x29cdd50u;
esp-=4;M32(esp,0)=0x8u;
ecx=esi;
M8(ebx,0)=(u8)eax;
CP(0x1ae1764)g_esp=esp;eax=f_1ad5d40(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x8u;
{u32 t=(ebx),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)+b);}
L1ae1769:;
{u32 a=M32(edi,2324),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,12)=0x1u;
if(((i32)fa<=(i32)fb)){goto L1ae17ca;}
L1ae1779:;

L1ae1780:;
eax=M32(esi,28);
edx=eax;
ecx=M32(esi,32);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ebx=ebx|0xffffffffu;

L1ae1790:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
edi=eax;
eax=M8(ebx+0x29d1b7cu,0);
eax=eax*edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ae1790;}
L1ae17a1:;
ecx=ecx-eax;
edi=edi-eax;
M32(esi,32)=ecx;
ecx=esi;
M32(esi,28)=edi;
CP(0x1ae17b2)g_esp=esp;eax=f_1ad5b90(ecx,0);esp+=4;edx=RG(edx);
eax=M32(ebp,12);
ecx=M32(ebp-0x8u,0);
edi=M32(ebp-0x4u,0);
M8(ecx+eax,0)=(u8)ebx;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,12)=eax;
{u32 a=eax,b=M32(edi,2324);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae1780;}
L1ae17ca:;
ecx=M32(edi,2732);
edx=(u32)(i32)(i8)M8(edi,2765);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=(u32)(i32)(i16)M16(ecx,0);
edx=edx*eax;
eax=M32(esi,28);
edx=edx+M32(ecx,16);
ecx=M32(esi,32);
M32(ebp,12)=ecx;
ecx=eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=ebx|0xffffffffu;
L1ae17f3:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x8u,0)=eax;
eax=M8(ebx+edx,0);
eax=eax*ecx;
{u32 a=M32(ebp,12),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ae17f3;}
L1ae1803:;
ecx=M32(ebp,12);
ecx=ecx-eax;
M32(esi,32)=ecx;
ecx=M32(ebp-0x8u,0);
ecx=ecx-eax;
M32(esi,28)=ecx;
ecx=esi;
CP(0x1ae181a)g_esp=esp;eax=f_1ad5b90(ecx,0);esp+=4;edx=RG(edx);
eax=(u32)(i32)(i8)(u8)ebx;
edx=(ebp-0x20u);
M8(edi,2744)=(u8)ebx;
ecx=(ebp-0x40u);
ebx=M32(edi,2732);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x1ae1836)g_esp=esp;eax=f_1ae5b40(ecx,edx);esp+=4;
eax=(u32)(i32)(i16)M16(ebx,2);
esp=esp+0x8u;
{u32 a=eax,b=M32(edi,2340);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae1c33;}
L1ae1849:;
ecx=0;
M32(ebp,12)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae193b;}
L1ae1856:;
eax=(edi+2745);
M32(ebp-0xcu,0)=eax;

L1ae1860:;
eax=M32(esi,28);
edx=eax;
edi=(u32)(i32)(i16)M16(ebp+ecx*2-0x40u,0);
edi=edi+M32(ebx,28);
ecx=M32(esi,32);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ebx=ebx|0xffffffffu;
M32(ebp-0x8u,0)=edx;

L1ae1880:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
edx=eax;
eax=M8(ebx+edi,0);
eax=eax*M32(ebp-0x8u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ae1880;}
L1ae188f:;
ecx=ecx-eax;
edx=edx-eax;
M32(esi,32)=ecx;
ecx=esi;
M32(esi,28)=edx;
CP(0x1ae18a0)g_esp=esp;eax=f_1ad5b90(ecx,0);esp+=4;edx=RG(edx);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ae18de;}
L1ae18a4:;
ecx=M32(esi,28);
edx=ecx;
edi=M32(esi,32);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ebx=ebx|0xffffffffu;
L1ae18b2:;
eax=ebx;
M32(ebp-0x8u,0)=ecx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=M8(eax+0x29cdd71u,0);
ecx=ecx*edx;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ae18b2;}
L1ae18c6:;
eax=M32(ebp-0x8u,0);
edi=edi-ecx;
eax=eax-ecx;
M32(esi,32)=edi;
ecx=esi;
M32(esi,28)=eax;
CP(0x1ae18da)g_esp=esp;eax=f_1ad5b90(ecx,0);esp+=4;edx=RG(edx);
{u32 a=ebx;u32 r=0-a;ebx=r;}
goto L1ae1916;
L1ae18de:;
{u32 a=ebx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae1916;}
L1ae18e3:;
eax=M32(esi,28);
ecx=eax;
edx=M32(esi,32);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=ebx|0xffffffffu;
L1ae18f1:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
edi=eax;
eax=M8(ebx+0x29cdd70u,0);
eax=eax*ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ae18f1;}
L1ae1902:;
edx=edx-eax;
edi=edi-eax;
ecx=esi;
M32(esi,32)=edx;
M32(esi,28)=edi;
CP(0x1ae1913)g_esp=esp;eax=f_1ad5b90(ecx,0);esp+=4;edx=RG(edx);
ebx=ebx+0x8u;
L1ae1916:;
ecx=M32(ebp,12);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx-0x4u);
eax=M32(ebp-0xcu,0);
edi=M32(ebp-0x4u,0);
M8(eax+ecx,0)=(u8)ebx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
ebx=M32(edi,2732);
M32(ebp,12)=ecx;
eax=(u32)(i32)(i16)M16(ebx,2);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae1860;}
L1ae193b:;
{u32 a=M32(edi,2324),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae197a;}
L1ae1944:;
eax=M32(esi,28);
edx=eax;
ecx=M32(esi,32);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ebx=ebx|0xffffffffu;
L1ae1952:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp,12)=eax;
eax=M8(ebx+0x29cdd60u,0);
eax=eax*edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ae1952;}
L1ae1964:;
ecx=ecx-eax;
M32(esi,32)=ecx;
ecx=M32(ebp,12);
ecx=ecx-eax;
M32(esi,28)=ecx;
ecx=esi;
CP(0x1ae1978)g_esp=esp;eax=f_1ad5b90(ecx,0);esp+=4;edx=RG(edx);
goto L1ae197c;
L1ae197a:;
ebx=(ebx&0xffffff00u)|(u8)(0x4u);
L1ae197c:;
M8(edi,2767)=(u8)ebx;
{u8 a=M8(edi,2765),b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae1be5;}
L1ae198f:;
{u32 a=M32(ebp,16),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae19fb;}
L1ae1995:;
{u32 a=M32(edi,2396),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae19fb;}
L1ae199e:;
eax=M32(esi,28);
edx=eax;
ecx=M32(esi,32);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ebx=ebx|0xffffffffu;

L1ae19b0:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp,12)=eax;
eax=M8(ebx+0x29d10f8u,0);
eax=eax*edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ae19b0;}
L1ae19c2:;
ecx=ecx-eax;
M32(esi,32)=ecx;
ecx=M32(ebp,12);
ecx=ecx-eax;
M32(esi,28)=ecx;
ecx=esi;
CP(0x1ae19d6)g_esp=esp;eax=f_1ad5b90(ecx,0);esp+=4;edx=RG(edx);
ecx=(u16)ebx;
{u16 a=(u16)ecx,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<=0)){goto L1ae19fb;}
L1ae19de:;
eax=(eax&0xffff0000u)|(u16)(M16(edi,2400));
eax=(eax&0xffff0000u)|(u16)((u16)eax-0x9u);
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)ecx);
M16(edi,2762)=(u16)eax;
eax=(u16)eax;
goto L1ae1a96;
L1ae19fb:;
eax=M32(esi,28);
ecx=eax;
edx=M32(esi,32);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=ebx|0xffffffffu;

L1ae1a10:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp,12)=eax;
eax=M8(ebx+0x29d1110u,0);
eax=eax*ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ae1a10;}
L1ae1a22:;
ecx=M32(ebp,12);
edx=edx-eax;
ecx=ecx-eax;
M32(esi,32)=edx;
M32(esi,28)=ecx;
ecx=esi;
CP(0x1ae1a36)g_esp=esp;eax=f_1ad5b90(ecx,0);esp+=4;edx=RG(edx);
eax=M32(edi,2316);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*ebx;
M16(edi,2762)=(u16)eax;
eax=M32(edi,2380);
ecx=M32(esi,32);
M32(ebp,12)=eax;
eax=M32(esi,28);
edx=eax;
edi=M32(ebp,12);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ebx=ebx|0xffffffffu;
M32(ebp-0xcu,0)=edx;
L1ae1a65:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
edx=eax;
eax=M8(ebx+edi,0);
eax=eax*M32(ebp-0xcu,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ae1a65;}
L1ae1a74:;
ecx=ecx-eax;
edx=edx-eax;
M32(esi,32)=ecx;
ecx=esi;
M32(esi,28)=edx;
CP(0x1ae1a85)g_esp=esp;eax=f_1ad5b90(ecx,0);esp+=4;edx=RG(edx);
edi=M32(ebp-0x4u,0);
{u32 t=(edi+2762),b=(u16)ebx;M16(t,0)=(u16)(M16(t,0)+b);}
eax=M16(edi,2762);
L1ae1a96:;
M16(edi,2400)=(u16)eax;
eax=M32(edi,2384);
edx=M32(esi,32);
M32(ebp,12)=eax;
eax=M32(esi,28);
ecx=eax;
edi=M32(ebp,12);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=ebx|0xffffffffu;
L1ae1ab7:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp,12)=eax;
eax=M8(ebx+edi,0);
eax=eax*ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ae1ab7;}
L1ae1ac6:;
ecx=M32(ebp,12);
edx=edx-eax;
ecx=ecx-eax;
M32(esi,32)=edx;
M32(esi,28)=ecx;
ecx=esi;
CP(0x1ae1ada)g_esp=esp;eax=f_1ad5b90(ecx,0);esp+=4;edx=RG(edx);
edi=M32(ebp-0x4u,0);
M8(edi,2764)=(u8)ebx;
eax=M32(esi,28);
edx=eax;
ecx=M32(esi,32);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ebx=ebx|0xffffffffu;
M32(ebp,12)=edx;
L1ae1af4:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
edx=eax;
eax=M8(ebx+0x29d117cu,0);
eax=eax*M32(ebp,12);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ae1af4;}
L1ae1b06:;
ecx=ecx-eax;
edx=edx-eax;
M32(esi,32)=ecx;
ecx=esi;
M32(esi,28)=edx;
CP(0x1ae1b17)g_esp=esp;eax=f_1ad5b90(ecx,0);esp+=4;edx=RG(edx);
{u32 a=M32(edi,2324),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(edi,2768)=(u8)ebx;
M32(ebp,12)=0x0u;
if(((i32)fa<=(i32)fb)){goto L1ae1b92;}
L1ae1b2d:;
eax=(edi+2740);
M32(ebp-0x8u,0)=eax;
L1ae1b36:;
eax=(u32)(i32)(i8)M8(edi,2768);
ecx=M32(esi,32);
eax=M32(eax*4+0x29d1970u,0);
M32(ebp-0xcu,0)=eax;
eax=M32(esi,28);
edi=eax;
esi=M32(ebp-0xcu,0);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ebx=ebx|0xffffffffu;
L1ae1b58:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
edx=eax;
eax=M8(ebx+esi,0);
eax=eax*edi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ae1b58;}
L1ae1b66:;
esi=M32(ebp-0x10u,0);
ecx=ecx-eax;
edx=edx-eax;
M32(esi,32)=ecx;
ecx=esi;
M32(esi,28)=edx;
CP(0x1ae1b7a)g_esp=esp;eax=f_1ad5b90(ecx,0);esp+=4;edx=RG(edx);
edx=M32(ebp,12);
eax=M32(ebp-0x8u,0);
edi=M32(ebp-0x4u,0);
M8(eax+edx,0)=(u8)ebx;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp,12)=edx;
{u32 a=edx,b=M32(edi,2324);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae1b36;}
L1ae1b92:;
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae1bde;}
L1ae1b98:;
eax=M32(esi,28);
edx=eax;
ecx=M32(esi,32);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ebx=ebx|0xffffffffu;

L1ae1bb0:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp,16)=eax;
eax=M8(ebx+0x29cdd68u,0);
eax=eax*edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ae1bb0;}
L1ae1bc2:;
ecx=ecx-eax;
M32(esi,32)=ecx;
ecx=M32(ebp,16);
ecx=ecx-eax;
M32(esi,28)=ecx;
ecx=esi;
CP(0x1ae1bd6)g_esp=esp;eax=f_1ad5b90(ecx,0);esp+=4;edx=RG(edx);
M8(edi,2769)=(u8)ebx;
goto L1ae1be5;
L1ae1bde:;
M8(edi,2769)=0x0u;
L1ae1be5:;
eax=(u32)(i32)(i8)M8(edi,2765);
M32(edi,2396)=eax;
eax=M32(esi,28);
edx=eax;
ecx=M32(esi,32);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ebx=ebx|0xffffffffu;
L1ae1c00:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp,16)=eax;
eax=M8(ebx+0x29cdd4cu,0);
eax=eax*edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ae1c00;}
L1ae1c12:;
ecx=ecx-eax;
M32(esi,32)=ecx;
ecx=M32(ebp,16);
ecx=ecx-eax;
M32(esi,28)=ecx;
ecx=esi;
CP(0x1ae1c26)g_esp=esp;eax=f_1ad5b90(ecx,0);esp+=4;edx=RG(edx);
M8(edi,2770)=(u8)ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ae1c33:;
esp-=4;M32(esp,0)=0x52u;
edx=0x3906750u;
ecx=0x39067a4u;
SG(ebx);SG(esi);SG(edi);CP(0x1ae1c44)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ae1c44);
}
u32 f_1ae1c50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1ae1c50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
eax=M32(ecx,28);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=eax;
M32(ebp-0xcu,0)=edx;
edx=M32(ecx,32);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
esi=esi|0xffffffffu;

L1ae1c70:;
{u32 a=esi;u32 r=a+1;esi=r;}
ebx=eax;
eax=M8(esi+0x29cdd7cu,0);
eax=eax*edi;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ae1c70;}
L1ae1c81:;
edx=edx-eax;
ebx=ebx-eax;
M32(ecx,32)=edx;
M32(ecx,28)=ebx;
CP(0x1ae1c90)g_esp=esp;eax=f_1ad5b90(ecx,0);esp+=4;edx=RG(edx);
eax=0x66666667u;
M32(ebp-0x8u,0)=0x2u;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x1cu,0)=eax;
eax=(eax+eax*4);
esi=esi-eax;
eax=(ebp-0x20u);
M32(ebp-0x10u,0)=esi;
M32(ebp-0x4u,0)=eax;
L1ae1cb8:;
eax=M32(ecx,28);
edi=eax;
edx=M32(ecx,32);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
esi=esi|0xffffffffu;
L1ae1cc6:;
{u32 a=esi;u32 r=a+1;esi=r;}
ebx=eax;
eax=M8(esi+0x29cdd98u,0);
eax=eax*edi;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ae1cc6;}
L1ae1cd7:;
edx=edx-eax;
ebx=ebx-eax;
M32(ecx,32)=edx;
M32(ecx,28)=ebx;
CP(0x1ae1ce6)g_esp=esp;eax=f_1ad5b90(ecx,0);esp+=4;edx=RG(edx);
eax=M32(ebp-0x4u,0);
edx=M32(ecx,32);
M32(eax-0x4u,0)=esi;
eax=M32(ecx,28);
ebx=eax;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
esi=esi|0xffffffffu;

L1ae1d00:;
{u32 a=esi;u32 r=a+1;esi=r;}
edi=eax;
eax=M8(esi+0x29cdda0u,0);
eax=eax*ebx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ae1d00;}
L1ae1d11:;
edx=edx-eax;
edi=edi-eax;
M32(ecx,32)=edx;
M32(ecx,28)=edi;
CP(0x1ae1d20)g_esp=esp;eax=f_1ad5b90(ecx,0);esp+=4;edx=RG(edx);
ebx=M32(ebp-0x4u,0);
M32(ebx,0)=esi;
ebx=ebx+0xcu;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=ebx;
if((fa!=fb)){goto L1ae1cb8;}
L1ae1d31:;
ecx=M32(ebp-0x1cu,0);
eax=M32(ebp-0x24u,0);
eax=(eax+ecx*2);
eax=eax+ecx;
esi=(u32)(i32)(i16)M16(eax*2+0x29cde1cu,0);
edx=(u32)(i32)(i16)M16(eax*2+0x29cde1eu,0);
edx=edx-esi;
eax=(u16)edx;
ecx=eax*0x199au;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx*0x199au;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+eax;
eax=M32(ebp-0x20u,0);
edi=(u32)(i32)(i16)(u16)ecx;
ecx=M32(ebp-0x10u,0);
eax=(eax*2+1);
eax=(u32)(i32)(i16)eax;
edi=edi*eax;
eax=M32(ebp-0x18u,0);
eax=(eax+ecx*2);
edi=edi+esi;
eax=eax+ecx;
esi=(u32)(i32)(i16)M16(eax*2+0x29cde1cu,0);
edx=(u32)(i32)(i16)M16(eax*2+0x29cde1eu,0);
edx=edx-esi;
eax=(u16)edx;
ecx=eax*0x199au;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx*0x199au;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+eax;
eax=M32(ebp-0x14u,0);
ecx=(u32)(i32)(i16)(u16)ecx;
eax=(eax*2+1);
eax=(u32)(i32)(i16)eax;
eax=eax*ecx;
ecx=M32(ebp-0xcu,0);
eax=eax+esi;
edi=edi-eax;
M32(ecx,4)=eax;
M32(ecx,0)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ae1dd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ae1dd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x30u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x4u,0)=edx;
ecx=M32(ebp,8);
M32(ebp-0x24u,0)=edi;
eax=M32(edi,4);
M32(edx,0)=eax;
eax=M32(edi,8);
M32(ecx,0)=eax;
eax=(edx+ebx*2);
eax=M32(eax,0);
M32(edi,4)=eax;
eax=(ecx+ebx*2);
M32(ebp-0x30u,0)=eax;
eax=M32(eax,0);
M32(edi,8)=eax;
esi=M16(edi,0);
edi=M16(edi,2);
eax=(u32)(i32)(i16)(u16)esi;
M32(ebp-0x8u,0)=eax;
eax=(u32)(i32)(i16)(u16)edi;
M32(ebp-0xcu,0)=eax;
eax=M32(ebp,16);
ecx=(eax*8);
eax=0x10000u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ae1e27);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=M32(ebp,12);
M32(ebp-0x18u,0)=ecx;
ecx=M16(edx,0);
M32(ebp-0x28u,0)=ecx;
ecx=(u32)(i32)(i16)(u16)eax;
eax=M16(edx,0);
eax=eax-esi;
esi=(u32)(i32)(i16)(u16)eax;
eax=M16(edx,4);
M32(ebp-0x2cu,0)=eax;
eax=eax-edi;
esi=esi*ecx;
edi=(u32)(i32)(i16)(u16)eax;
edi=edi*ecx;
ecx=M32(ebp-0x18u,0);
{u32 n=15;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 n=15;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x20u,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae1f2f;}
L1ae1e6f:;
eax=M32(ebp,8);
edx=M32(ebp-0x4u,0);
eax=eax+0x2u;
edx=edx+0x4u;
M32(ebp-0x10u,0)=eax;
M32(ebp,16)=edx;
M32(ebp-0x14u,0)=ecx;
L1ae1e84:;
ebx=M32(ebp-0x8u,0);
eax=(u32)(i32)(i16)M16(edx-0x4u,0);
ebx=ebx+esi;
esi=(u32)(i32)(i16)M16(edx-0x2u,0);
ecx=M32(ebp-0xcu,0);
M32(ebp-0x8u,0)=ebx;
ecx=ecx+edi;
M32(ebp-0xcu,0)=ecx;
edi=(eax+esi*2);
ecx=(u32)(i32)(i16)(u16)ecx;
eax=(u32)(i32)(i16)M16(edx,0);
edx=(u32)(i32)(i16)(u16)ebx;
edi=edi+eax;
ebx=esi;
{u32 n=9;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ebx=ebx&0x1fu;
eax=(u16)edi;
{u32 n=11;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx*ecx;
eax=eax*edx;
{u32 n=11;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi*ecx;
ecx=M32(ebp-0x10u,0);
{u32 n=16;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=ebx+eax;
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=(u32)(i32)(i16)M16(ecx,0);
ebx=ebx+esi;
edi=edi*edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+edi;
ebx=ebx+eax;
{u32 n=7;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 a=ebx,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae1ef9;}
L1ae1ef2:;
ebx=0x7fffu;
goto L1ae1f07;
L1ae1ef9:;
{u32 a=ebx,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0xffff8000u;
if(((i32)fa<(i32)fb)){ebx=eax;}
L1ae1f07:;
edx=M32(ebp,16);
esi=M32(ebp-0x1cu,0);
edx=edx+0x2u;
edi=M32(ebp-0x20u,0);
M16(ecx,0)=(u16)ebx;
ecx=ecx+0x2u;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,16)=edx;
M32(ebp-0x10u,0)=ecx;
if((fa!=fb)){goto L1ae1e84;}
L1ae1f29:;
ebx=M32(ebp,20);
ecx=M32(ebp-0x18u,0);
L1ae1f2f:;
eax=M32(ebp,12);
edx=M32(eax,0);
eax=M32(eax,4);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ae1fdd;}
L1ae1f3f:;
edi=M32(ebp,8);
esi=M32(ebp-0x4u,0);
edi=edi+0x2u;
eax=(u32)(i32)(i16)eax;
esi=esi+0x4u;
M32(ebp,12)=eax;
eax=(u32)(i32)(i16)(u16)edx;
M32(ebp-0x20u,0)=ebx;
edi=(edi+ecx*2);
M32(ebp,16)=eax;
esi=(esi+ecx*2);
ebx=ebx-ecx;
L1ae1f60:;
ecx=(u32)(i32)(i16)M16(esi-0x2u,0);
eax=(u32)(i32)(i16)M16(esi-0x4u,0);
edx=(eax+ecx*2);
eax=(u32)(i32)(i16)M16(esi,0);
edx=edx+eax;
eax=ecx;
eax=eax&0x1fu;
{u32 n=11;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=11;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax*M32(ebp,12);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*M32(ebp,12);
{u32 n=9;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+ecx;
ecx=(u16)edx;
ecx=ecx*M32(ebp,16);
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx*M32(ebp,16);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+ecx;
ecx=(u32)(i32)(i16)M16(edi,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+ecx;
eax=eax+edx;
{u32 n=7;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae1fbf;}
L1ae1fb8:;
eax=0x7fffu;
goto L1ae1fcc;
L1ae1fbf:;
{u32 a=eax,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0xffff8000u;
if(((i32)fa<(i32)fb)){eax=ecx;}
L1ae1fcc:;
M16(edi,0)=(u16)eax;
esi=esi+0x2u;
edi=edi+0x2u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae1f60;}
L1ae1fda:;
ebx=M32(ebp,20);
L1ae1fdd:;
eax=M32(ebp-0x24u,0);
ecx=M32(ebp-0x28u,0);
M16(eax,0)=(u16)ecx;
ecx=M32(ebp-0x2cu,0);
M16(eax,2)=(u16)ecx;
eax=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae20d0;}
L1ae1ff7:;
edi=M32(ebp-0x4u,0);
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ae206b;}
L1ae1fff:;
ecx=M32(ebp,8);
esi=(edi+ebx*2);
ecx=ecx+0x2u;
edx=(edi+2);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ae2014;}
L1ae200f:;
{u32 a=M32(ebp-0x30u,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ae206b;}
L1ae2014:;
edx=ebx;
esi=edi;
edx=edx&0xfffffffcu;
esi=esi-M32(ebp,8);

L1ae2020:;
x2=v_q(M64(esi+ecx,0));
ecx=(ecx+8);
x1=v_q(M64(ecx-0x8u,0));
eax=eax+0x4u;
x2=S_punpcklwd(x2,x2);
x2=S_psrad(x2,0x10ull);
x1=S_punpcklwd(x1,x1);
x1=S_psrad(x1,0x10ull);
x0=x2;
x0=S_paddd(x0,x1);
x2=S_psubd(x2,x1);
x0=S_packssdw(x0,x0);
x2=S_packssdw(x2,x2);
M64(esi+ecx-0x8u,0)=v_lo64(x0);
M64(ecx-0x8u,0)=v_lo64(x2);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae2020;}
L1ae2064:;
M32(ebp,20)=eax;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ae20d0;}
L1ae206b:;
ecx=M32(ebp,8);
edi=edi-ecx;
ebx=ebx-eax;
esi=(ecx+2);
esi=(esi+eax*2);

L1ae2080:;
eax=(u32)(i32)(i16)M16(esi,0);
ecx=(u32)(i32)(i16)M16(esi+edi,0);
edx=(ecx+eax);
ecx=ecx-eax;
eax=0xffff8000u;
{u32 a=edx,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae20a0;}
L1ae2099:;
edx=0x7fffu;
goto L1ae20a9;
L1ae20a0:;
{u32 a=edx,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=eax;}
L1ae20a9:;
M16(esi+edi,0)=(u16)edx;
{u32 a=ecx,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae20bc;}
L1ae20b5:;
ecx=0x7fffu;
goto L1ae20c5;
L1ae20bc:;
{u32 a=ecx,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
L1ae20c5:;
M16(esi,0)=(u16)ecx;
esi=esi+0x2u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae2080;}
L1ae20d0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ae20e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ae20e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xc8u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x8u,0)=edx;
esp-=4;M32(esp,0)=esi;
esi=esi|0xffffffffu;
M32(ebp-0x1cu,0)=ebx;
esp-=4;M32(esp,0)=edi;
ecx=M32(ebx,28);
eax=ecx;
edi=M32(ebx,32);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x10u,0)=eax;
eax=M32(ebp,8);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(eax+eax*8);
eax=(eax+0x29d1babu);
L1ae2113:;
edx=ecx;
eax=(eax+1);
ecx=M8(eax,0);
esi=(esi+1);
ecx=ecx*M32(ebp-0x10u,0);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ae2113;}
L1ae2126:;
edx=edx-ecx;
edi=edi-ecx;
ecx=ebx;
M32(ebx,32)=edi;
M32(ebx,28)=edx;
CP(0x1ae2137)g_esp=esp;eax=f_1ad5b90(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(ebp,16);
edi=ecx;
{u32 n=4;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=edi;
M32(ebp-0x20u,0)=edi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ae2158;}
L1ae214b:;
{u32 a=ecx,b=0x78u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae2412;}
L1ae2154:;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x20u,0)=edi;
L1ae2158:;
eax=(esi+esi*8);
ecx=0;
M32(ebp-0xcu,0)=ecx;
eax=(eax*2+0x29d1c78u);
M32(ebp-0x10u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae2336;}
L1ae2172:;
eax=0;
M32(ebp-0x4u,0)=eax;
eax=(ebp-0xc8u);
eax=(eax+ecx*4);
ecx=M32(ebx,32);
M32(eax,0)=0x0u;
M32(ebp-0x14u,0)=eax;
eax=M32(ebx,28);
edx=eax;
ebx=M32(ebp-0x10u,0);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=esi|0xffffffffu;

L1ae21a0:;
{u32 a=esi;u32 r=a+1;esi=r;}
edi=eax;
eax=M8(esi+ebx,0);
eax=eax*edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ae21a0;}
L1ae21ae:;
ebx=M32(ebp-0x1cu,0);
ecx=ecx-eax;
edi=edi-eax;
M32(ebx,32)=ecx;
ecx=ebx;
M32(ebx,28)=edi;
CP(0x1ae21c2)g_esp=esp;eax=f_1ad5b90(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=(ebp-0x78u);
M32(eax+ecx*4,0)=esi;
eax=(eax+ecx*4);
M32(ebp-0x18u,0)=eax;
{u32 a=esi,b=0x11u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae2235;}
L1ae21d6:;
eax=M32(ebp-0x4u,0);
ecx=0;
edx=M32(ebx,32);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4u,0)=eax;
eax=M32(ebx,28);
esi=eax;
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ecx=ecx+0x29d1d1au;
M32(ebp-0x24u,0)=esi;
esi=esi|0xffffffffu;

L1ae2200:;
{u32 a=esi;u32 r=a+1;esi=r;}
edi=eax;
eax=M8(esi+ecx,0);
eax=eax*M32(ebp-0x24u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ae2200;}
L1ae220f:;
edx=edx-eax;
edi=edi-eax;
ecx=ebx;
M32(ebx,32)=edx;
M32(ebx,28)=edi;
CP(0x1ae2220)g_esp=esp;eax=f_1ad5b90(ecx,0);esp+=4;edx=RG(edx);
{u32 a=esi,b=0x11u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ae21d6;}
L1ae2225:;
ecx=M32(ebp-0x14u,0);
eax=M32(ebp-0x4u,0);
M32(ecx,0)=eax;
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0xcu,0);
M32(eax,0)=esi;
L1ae2235:;
edi=M32(ebp-0x20u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae2172;}
L1ae2244:;
edx=M32(ebp-0x8u,0);
esi=0;

L1ae2250:;
ecx=M32(ebp+esi*4-0x78u,0);
eax=(u32)(i32)(i16)(u16)esi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae2272;}
L1ae2260:;
esp-=4;M32(esp,0)=ecx;
edx=ebx;
ecx=eax;
CP(0x1ae226a)g_esp=esp;eax=f_1ae5e90(ecx,edx);esp+=4;
edx=M32(ebp-0x8u,0);
esp=esp+0x4u;
goto L1ae227c;
L1ae2272:;
x0=(V){0,0,0,0};
MV(eax,0)=x0;
MV(eax,16)=x0;
L1ae227c:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae2250;}
L1ae2281:;
eax=0;
M32(ebp-0x10u,0)=eax;
L1ae2286:;
ecx=(eax*4);
M32(ebp-0x28u,0)=ecx;
ecx=M32(ebp+ecx-0xc8u,0);
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae232a;}
L1ae22a2:;
edx=(u32)(i32)(i16)(u16)eax;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(ebp-0x8u,0);
eax=0;
M32(ebp-0x24u,0)=edx;
M32(ebp-0x4u,0)=eax;
L1ae22b3:;
eax=(edx+eax*2);
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x14u,0)=eax;
eax=(u32)(i32)(i16)M16(eax,0);

L1ae22c0:;
edx=M32(ebx,32);
eax=eax+eax;
M32(ebp-0x18u,0)=eax;
eax=M32(ebx,28);
ecx=eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|0xffffffffu;
L1ae22d3:;
{u32 a=esi;u32 r=a+1;esi=r;}
edi=eax;
eax=M8(esi+0x29cdda8u,0);
eax=eax*ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ae22d3;}
L1ae22e4:;
edx=edx-eax;
edi=edi-eax;
ecx=ebx;
M32(ebx,32)=edx;
M32(ebx,28)=edi;
CP(0x1ae22f5)g_esp=esp;eax=f_1ad5b90(ecx,0);esp+=4;edx=RG(edx);
eax=M32(ebp-0x18u,0);
eax=eax+esi;
{u32 t=(ebp-0xcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae22c0;}
L1ae2300:;
ecx=M32(ebp-0x14u,0);
edx=M32(ebp-0x24u,0);
M16(ecx,0)=(u16)eax;
eax=M32(ebp-0x4u,0);
ecx=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae22b3;}
L1ae2318:;
edi=M32(ebp-0x20u,0);
eax=ecx;
ecx=M32(ebp-0x28u,0);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(ebp+ecx-0x78u),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M32(ebp-0x10u,0);
L1ae232a:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae2286;}
L1ae2336:;
ecx=M32(ebp,8);
eax=M32(ebp,12);
M8(ebp-0x3u,0)=0x0u;
eax=(eax+ecx*2);
ecx=M32(ebp,16);
eax=(u32)(i32)(i16)eax;
ecx=ecx+0x8u;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x14u,0)=ecx;
edx=(eax*8);
edx=edx-eax;
eax=0;
edx=edx+0x29d1f08u;
M32(ebp,16)=eax;
M32(ebp-0x18u,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae240b;}
L1ae236f:;

L1ae2370:;
ecx=M32(ebp+eax*4-0x78u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae23fa;}
L1ae237c:;
ecx=ecx&0x1fu;
eax=0x6u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=ecx;}
eax=(eax&0xffffff00u)|(u8)(M8(eax+edx,0));
M8(ebp-0x4u,0)=(u8)eax;
eax=0;
M32(ebp,8)=eax;
L1ae2394:;
ecx=M32(ebp-0x8u,0);
{u16 a=M16(ecx+eax*2,0),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx+eax*2);
M32(ebp-0x28u,0)=ecx;
if(((i16)fa<=(i16)fb)){goto L1ae23eb;}
L1ae23a4:;
eax=M32(ebx,28);
ecx=eax;
edx=M32(ebx,32);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|0xffffffffu;
L1ae23b2:;
edi=eax;
esi=(esi+1);
eax=M8(ebp+esi-0x4u,0);
eax=eax*ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ae23b2;}
L1ae23c3:;
edx=edx-eax;
edi=edi-eax;
ecx=ebx;
M32(ebx,32)=edx;
M32(ebx,28)=edi;
CP(0x1ae23d4)g_esp=esp;eax=f_1ad5b90(ecx,0);esp+=4;edx=RG(edx);
edx=M32(ebp-0x28u,0);
eax=(esi*2-0x1u);
eax=(u32)(i32)(i16)eax;
ecx=(u32)(i32)(i16)M16(edx,0);
eax=eax*ecx;
M16(edx,0)=(u16)eax;
eax=M32(ebp,8);
L1ae23eb:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,8)=eax;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae2394;}
L1ae23f4:;
eax=M32(ebp,16);
edx=M32(ebp-0x18u,0);
L1ae23fa:;
{u32 t=(ebp-0x8u),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,16)=eax;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae2370;}
L1ae240b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ae2412:;
esp-=4;M32(esp,0)=0x3bu;
edx=0x39067e8u;
ecx=0x3906448u;
SG(ebx);SG(esi);SG(edi);CP(0x1ae2423)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ae2423);
}
u32 f_1ae2430(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1ae2430:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x8u,0)=0x0u;
esi=ecx;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ae2457;}
L1ae2449:;
{u32 a=edi,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ae2457;}
L1ae244e:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae25e7;}
L1ae2457:;
eax=M32(esi,2324);
ecx=(u16)eax;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ae246e;}
L1ae2465:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae25f8;}
L1ae246e:;
ebx=(u32)(i32)(i16)(u16)edi;
ecx=(u32)(i32)(i16)(u16)ecx;
eax=(ebx+ebx*4);
M32(esi,2332)=eax;
eax=(u32)(i32)(i16)eax;
ecx=ecx*eax;
eax=M32(ebp,8);
M32(ebp-0x4u,0)=ecx;
{u32 a=M32(esi,2316),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae2497;}
L1ae248f:;
{u32 a=M32(esi,2320),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ae24bd;}
L1ae2497:;
edx=ebx*0x3e8u;
ecx=(esi+2432);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);CP(0x1ae24ab)g_esp=esp;eax=f_1adf250(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp=esp+0x8u;
M32(ebp-0x8u,0)=eax;
eax=M32(ebp,8);
M32(esi,2320)=eax;
L1ae24bd:;
edx=M32(esi,2316);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae24d5;}
L1ae24c7:;
eax=M32(esi,2328);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ae25c4;}
L1ae24d5:;
ecx=M32(esi,2324);
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae24f5;}
L1ae24e0:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0xcu,0)=0x29d10b8u;
eax=0x29d10f4u;
if((fa==fb)){eax=M32(ebp-0xcu,0);}
goto L1ae2508;
L1ae24f5:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0xcu,0)=0x29d10c4u;
eax=0x29d10d0u;
if((fa!=fb)){eax=M32(ebp-0xcu,0);}
L1ae2508:;
M32(esi,2384)=eax;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ae25b5;}
L1ae2516:;
eax=(ebx+ebx*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esi,2336)=eax;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ae2538;}
L1ae2527:;
{u32 a=edi,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ae2538;}
L1ae252c:;
eax=0x29d1130u;
ecx=0x10u;
goto L1ae2542;
L1ae2538:;
eax=0x29d0b34u;
ecx=0xau;
L1ae2542:;
M32(esi,2340)=ecx;
M32(esi,2732)=eax;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae255a;}
L1ae2553:;
eax=0x29cdd50u;
goto L1ae2574;
L1ae255a:;
{u32 a=edi,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae2566;}
L1ae255f:;
eax=0x29cdd58u;
goto L1ae2574;
L1ae2566:;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae2609;}
L1ae256f:;
eax=0x29cdd4cu;
L1ae2574:;
M32(esi,2380)=eax;
eax=(esi+1284);
esp-=4;M32(esp,0)=0x400u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(esi,2376)=0x1u;
M32(esi,2308)=0x64u;
M8(esi,2312)=0xau;
M32(esi,4164)=0x0u;
CP(0x1ae25b2)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1ae25b5:;
eax=M32(ebp-0x4u,0);
M32(esi,2316)=edi;
M32(esi,2328)=eax;
L1ae25c4:;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x13fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ae25d6;}
L1ae25cc:;
eax=M32(ebp-0x8u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ae25d6:;
esp-=4;M32(esp,0)=0x68u;
edx=0x3906838u;
ecx=0x39068e8u;
SG(ebx);SG(esi);SG(edi);CP(0x1ae25e7)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ae25e7);
L1ae25e7:;
esp-=4;M32(esp,0)=0x2bu;
edx=0x3906838u;
ecx=0x39060d0u;
SG(ebx);SG(esi);SG(edi);CP(0x1ae25f8)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ae25f8);
L1ae25f8:;
esp-=4;M32(esp,0)=0x2cu;
edx=0x3906838u;
ecx=0x3906890u;
SG(ebx);SG(esi);SG(edi);CP(0x1ae2609)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ae2609);
L1ae2609:;
esp-=4;M32(esp,0)=0x59u;
edx=0x3906838u;
ecx=0x3904838u;
SG(ebx);SG(esi);SG(edi);CP(0x1ae261a)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ae261a);
}
u32 f_1ae2620(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ae2620:;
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
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0xcu,0)=x2[0];
x6=x1;
eax=0;
x5=x6;
M32(ebp-0x4u,0)=eax;
esi=ecx;
x5=S_shufps(x5,x5,0);
edx=(edi-0x1u);
M32(ebp-0x10u,0)=esi;
MV(ebp-0x30u,0)=x5;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae26d2;}
L1ae2662:;
eax=(edx-0x4u);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(esi-0x8u);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ecx+edx*4);
M32(ebp-0x8u,0)=eax;
{u32 a=eax;u32 r=0-a;eax=r;}
edx=(edx+eax*4);
eax=M32(ebp-0x8u,0);

L1ae2680:;
x1=v_d(M32(ecx,4));
x0=x6;
x0=S_mulss(x0,v_d(M32(ecx,8)));
x1=S_subss(x1,x0);
x0=v_d(M32(ecx,0));
M32(ecx,4)=x1[0];
x1=S_mulss(x1,x6);
x0=S_subss(x0,x1);
x1=v_d(M32(ecx-0x4u,0));
M32(ecx,0)=x0[0];
x0=S_mulss(x0,x6);
x1=S_subss(x1,x0);
x0=v_d(M32(ecx-0x8u,0));
M32(ecx-0x4u,0)=x1[0];
x1=S_mulss(x1,x6);
x0=S_subss(x0,x1);
M32(ecx-0x8u,0)=x0[0];
ecx=ecx-0x10u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae2680;}
L1ae26d2:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae26fc;}
L1ae26d6:;
eax=(esi-0x4u);
eax=(eax+edx*4);

L1ae26e0:;
x0=v_d(M32(eax,0));
x1=x6;
x1=S_mulss(x1,v_d(M32(eax,4)));
{u32 a=edx;u32 r=a-1;edx=r;}
x0=S_subss(x0,x1);
M32(eax,0)=x0[0];
eax=eax-0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1ae26e0;}
L1ae26fc:;
x2=v_d(M32(0x398fe6cu,0));
x0=x6;
x0=S_mulss(x0,x6);
ecx=0;
x2=S_subss(x2,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(esi,0)));
M32(ebp-0x18u,0)=x2[0];
x4=x2;
x0=S_addss(x0,v_d(M32(0x398fe6cu,0)));
x4=S_divss(x4,x0);
x4=S_shufps(x4,x4,0);
x2=x4;
x2=S_shufps(x2,x2,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae27e2;}
L1ae273f:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ae2790;}
L1ae2744:;
edx=edi;
eax=(esi+32);
edx=edx&0xfffffff0u;

L1ae2750:;
x0=MV(eax-0x20u,0);
eax=(eax+64);
ecx=ecx+0x10u;
x1=x2;
x1=S_mulps(x1,x0);
MV(eax-0x60u,0)=x1;
x1=x2;
x0=MV(eax-0x50u,0);
x0=S_mulps(x0,x2);
MV(eax-0x50u,0)=x0;
x0=MV(eax-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x40u,0)=x1;
x0=MV(eax-0x30u,0);
x0=S_mulps(x0,x2);
MV(eax-0x30u,0)=x0;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae2750;}
L1ae278c:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ae27e2;}
L1ae2790:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae27d0;}
L1ae2799:;
edx=edi;
eax=(esi+8);
edx=edx-ecx;
eax=(eax+ecx*4);
edx=edx-0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(ecx+edx*4);

L1ae27b0:;
eax=(eax+16);
x0=MV(eax-0x18u,0);
x0=S_mulps(x0,x4);
MV(eax-0x18u,0)=x0;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae27b0;}
L1ae27c3:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ae27e2;}
L1ae27c7:;

L1ae27d0:;
x0=x4;
x0=S_mulss(x0,v_d(M32(esi+ecx*4,0)));
M32(esi+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae27d0;}
L1ae27e2:;
x7=v_d(M32(0x399a940u,0));
M32(ebp-0x8u,0)=0x0u;
L1ae27f1:;
x3=v_d(M32(0x3990f4cu,0));
ecx=0;
edx=M32(ebp-0x4u,0);
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae2893;}
L1ae2807:;

L1ae2810:;
x0=v_d(M32(esi+ecx*4,0));
x1=x3;
x0=S_andps(x0,x7);
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L1ae2823;}
L1ae2820:;
x3=x0;
L1ae2823:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=ecx;
x0=v_d(M32(esi+ecx*4,4));
x2=x3;
x0=S_andps(x0,x7);
if((!(da>db))){eax=edx;}
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L1ae283f;}
L1ae283c:;
x3=x0;
L1ae283f:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
edx=(ecx+1);
x0=v_d(M32(esi+ecx*4,8));
x5=x3;
x0=S_andps(x0,x7);
if((!(da>db))){edx=eax;}
eax=(ecx+2);
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L1ae285f;}
L1ae285c:;
x3=x0;
L1ae285f:;
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
x0=v_d(M32(esi+ecx*4,12));
x1=x3;
x0=S_andps(x0,x7);
if((!(da>db))){eax=edx;}
edx=(ecx+3);
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L1ae287c;}
L1ae2879:;
x3=x0;
L1ae287c:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){edx=eax;}
ecx=ecx+0x4u;
eax=(edi-0x3u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae2810;}
L1ae288c:;
x5=MV(ebp-0x30u,0);
M32(ebp-0x4u,0)=edx;
L1ae2893:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ae28c5;}
L1ae2897:;

L1ae28a0:;
x0=v_d(M32(esi+ecx*4,0));
x1=x3;
x0=S_andps(x0,x7);
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L1ae28b3;}
L1ae28b0:;
x3=x0;
L1ae28b3:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=ecx;
if((!(da>db))){eax=edx;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=eax;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae28a0;}
L1ae28c2:;
M32(ebp-0x4u,0)=edx;
L1ae28c5:;
x0=v_d(M32(ebp-0xcu,0));
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((da>=db)){goto L1ae2ca2;}
L1ae28d3:;
ecx=0x1u;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae2a1a;}
L1ae28e0:;
eax=(edi-0x1u);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ae2958;}
L1ae28e8:;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L1ae28f4;}
L1ae28ef:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L1ae28f4:;
edx=edi;
edx=edx-eax;
eax=esi;

L1ae2900:;
x1=MV(eax,4);
ecx=ecx+0x10u;
x0=MV(eax,0);
x1=S_mulps(x1,x5);
x1=S_addps(x1,x0);
MV(eax,0)=x1;
x1=MV(eax,20);
x0=MV(eax,16);
x1=S_mulps(x1,x5);
x1=S_addps(x1,x0);
MV(eax,16)=x1;
x1=MV(eax,36);
x0=MV(eax,32);
x1=S_mulps(x1,x5);
x1=S_addps(x1,x0);
MV(eax,32)=x1;
x1=MV(eax,52);
x0=MV(eax,48);
x1=S_mulps(x1,x5);
x1=S_addps(x1,x0);
MV(eax,48)=x1;
eax=eax+0x40u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae2900;}
L1ae2950:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ae2a1a;}
L1ae2958:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae29d4;}
L1ae2961:;
edx=edi;
eax=(ecx+1);
edx=edx-ecx;
eax=(esi+eax*4);
edx=edx-0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(ecx+edx*4);

L1ae2980:;
x0=v_d(M32(eax-0x4u,0));
x0=S_mulss(x0,x6);
x0=S_addss(x0,v_d(M32(eax-0x8u,0)));
M32(eax-0x8u,0)=x0[0];
x0=v_d(M32(eax,0));
x0=S_mulss(x0,x6);
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(eax,4));
x0=S_mulss(x0,x6);
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
x0=x6;
x0=S_mulss(x0,v_d(M32(eax,8)));
x0=S_addss(x0,v_d(M32(eax,4)));
M32(eax,4)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae2980;}
L1ae29d0:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ae2a1a;}
L1ae29d4:;
edx=(esi-0x4u);
esi=edi;
x2=v_d(M32(edx+ecx*4,0));
edx=(edx+ecx*4);
esi=esi-ecx;
L1ae29e3:;
x0=v_d(M32(edx,4));
eax=(edx+4);
x0=S_mulss(x0,x6);
x0=S_addss(x0,x2);
x2=v_d(M32(eax,0));
M32(edx,0)=x0[0];
edx=eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae29e3;}
L1ae2a02:;
x2=v_d(M32(0x398fe6cu,0));
x2=S_divss(x2,x4);
esi=M32(ebp-0x10u,0);
x4=x2;
x4=S_shufps(x4,x4,0);
goto L1ae2a35;
L1ae2a1a:;
x2=v_d(M32(0x398fe6cu,0));
x2=S_divss(x2,x4);
x4=x2;
x4=S_shufps(x4,x4,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae2ae2;}
L1ae2a35:;
ecx=0;
x2=S_shufps(x2,x2,0);
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ae2a95;}
L1ae2a40:;
eax=edi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L1ae2a4e;}
L1ae2a49:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L1ae2a4e:;
edx=edi;
edx=edx-eax;
eax=(esi+32);
L1ae2a55:;
x0=MV(eax-0x20u,0);
eax=(eax+64);
ecx=ecx+0x10u;
x1=x4;
x0=S_mulps(x0,x4);
MV(eax-0x60u,0)=x0;
x0=MV(eax-0x50u,0);
x1=S_mulps(x1,x0);
MV(eax-0x50u,0)=x1;
x1=x4;
x0=MV(eax-0x40u,0);
x0=S_mulps(x0,x4);
MV(eax-0x40u,0)=x0;
x0=MV(eax-0x30u,0);
x1=S_mulps(x1,x0);
MV(eax-0x30u,0)=x1;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae2a55;}
L1ae2a91:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ae2ae2;}
L1ae2a95:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae2ad0;}
L1ae2a9e:;
edx=edi;
eax=(ecx+2);
edx=edx-ecx;
eax=(esi+eax*4);
edx=edx-0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(ecx+edx*4);
L1ae2ab2:;
eax=(eax+16);
x0=MV(eax-0x18u,0);
x0=S_mulps(x0,x2);
MV(eax-0x18u,0)=x0;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae2ab2;}
L1ae2ac5:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ae2ae2;}
L1ae2ac9:;

L1ae2ad0:;
x0=x2;
x0=S_mulss(x0,v_d(M32(esi+ecx*4,0)));
M32(esi+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae2ad0;}
L1ae2ae2:;
x1=v_d(M32(ebp-0x8u,0));
x0=x3;
x0=S_subss(x0,v_d(M32(ebp-0xcu,0)));
eax=M32(ebp-0x4u,0);
edx=edi;
x1=S_cvtdq2ps(x1,x1);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
x2=v_d(M32(0x398fe24u,0));
x1=S_mulss(x1,v_d(M32(0x398f9f4u,0)));
x1=S_addss(x1,v_d(M32(0x398fd1cu,0)));
x1=S_mulss(x1,x0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x3);
x1=S_divss(x1,x0);
x2=S_subss(x2,x1);
g_x2=x2;CP(0x1ae2b2e)g_esp=esp;eax=f_1aea060(ecx,edx);esp+=4;
ecx=(edi-0x1u);
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae2ba2;}
L1ae2b36:;
eax=(ecx-0x4u);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=(ecx-0x2u);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=(esi+edx*4);
M32(ebp-0x14u,0)=eax;
{u32 a=eax;u32 r=0-a;eax=r;}
ecx=(ecx+eax*4);
eax=M32(ebp-0x14u,0);

L1ae2b50:;
x1=v_d(M32(edx,4));
x0=x6;
x0=S_mulss(x0,v_d(M32(edx,8)));
x1=S_subss(x1,x0);
x0=v_d(M32(edx,0));
M32(edx,4)=x1[0];
x1=S_mulss(x1,x6);
x0=S_subss(x0,x1);
x1=v_d(M32(edx-0x4u,0));
M32(edx,0)=x0[0];
x0=S_mulss(x0,x6);
x1=S_subss(x1,x0);
x0=v_d(M32(edx-0x8u,0));
M32(edx-0x4u,0)=x1[0];
x1=S_mulss(x1,x6);
x0=S_subss(x0,x1);
M32(edx-0x8u,0)=x0[0];
edx=edx-0x10u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae2b50;}
L1ae2ba2:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae2bcc;}
L1ae2ba6:;
eax=(ecx-0x1u);
eax=(esi+eax*4);

L1ae2bb0:;
x0=v_d(M32(eax,0));
x1=x6;
x1=S_mulss(x1,v_d(M32(eax,4)));
{u32 a=ecx;u32 r=a-1;ecx=r;}
x0=S_subss(x0,x1);
M32(eax,0)=x0[0];
eax=eax-0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1ae2bb0;}
L1ae2bcc:;
x4=v_d(M32(ebp-0x18u,0));
x0=x6;
x0=S_mulss(x0,v_d(M32(esi,0)));
ecx=0;
x0=S_addss(x0,v_d(M32(0x398fe6cu,0)));
x4=S_divss(x4,x0);
x4=S_shufps(x4,x4,0);
x2=x4;
x2=S_shufps(x2,x2,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae2c92;}
L1ae2bf9:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ae2c46;}
L1ae2bfe:;
edx=edi;
eax=(esi+32);
edx=edx&0xfffffff0u;
L1ae2c06:;
x0=MV(eax-0x20u,0);
eax=(eax+64);
ecx=ecx+0x10u;
x1=x2;
x1=S_mulps(x1,x0);
MV(eax-0x60u,0)=x1;
x1=x2;
x0=MV(eax-0x50u,0);
x0=S_mulps(x0,x2);
MV(eax-0x50u,0)=x0;
x0=MV(eax-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x40u,0)=x1;
x0=MV(eax-0x30u,0);
x0=S_mulps(x0,x2);
MV(eax-0x30u,0)=x0;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae2c06;}
L1ae2c42:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ae2c92;}
L1ae2c46:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae2c80;}
L1ae2c4f:;
edx=edi;
eax=(ecx+2);
edx=edx-ecx;
eax=(esi+eax*4);
edx=edx-0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(ecx+edx*4);
L1ae2c63:;
eax=(eax+16);
x0=MV(eax-0x18u,0);
x0=S_mulps(x0,x4);
MV(eax-0x18u,0)=x0;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae2c63;}
L1ae2c76:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ae2c92;}
L1ae2c7a:;

L1ae2c80:;
x0=x4;
x0=S_mulss(x0,v_d(M32(esi+ecx*4,0)));
M32(esi+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae2c80;}
L1ae2c92:;
eax=M32(ebp-0x8u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae27f1;}
L1ae2ca2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1ae2cb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ae2cb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x4b8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=edx;
M32(esp,8)=esi;
M32(esp,20)=edi;
eax=M32(edi,4600);
x1=v_d(M32(edi,4716));
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(ebp+12),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(edi,4700);
eax=eax+M32(edi,4696);
x1=S_cvtdq2ps(x1,x1);
x0=v_d(eax);
x1=S_mulss(x1,v_d(M32(0x398f880u,0)));
x0=S_cvtdq2ps(x0,x0);
M32(esp,28)=x1[0];
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x0=S_mulss(x0,v_d(M32(0x398f798u,0)));
M32(esp,16)=x0[0];
M32(esi,696)=x0[0];
x0=x1;
x0=S_subss(x0,v_d(M32(0x3990ab8u,0)));
x0=S_mulss(x0,v_d(M32(0x3990ef8u,0)));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;CP(0x1ae2d3b)g_esp=esp;eax=f_26bfe80(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_q(M64(0x3990480u,0));
x0=S_addsd(x0,x1);
x4=v_d(M32(0x398fe6cu,0));
x2=v_d(M32(esp,16));
x1=S_divsd(x1,x0);
x3=S_cvtpd2ps(x3,x1);
M32(esi,700)=x3[0];
{u32 a=M32(edi,4676),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae2dbb;}
L1ae2d6e:;
x0=(V){0,0,0,0};
x3=S_addss(x3,x3);
x0=S_cvtsi2ss(x0,(i32)M32(edi,4532));
x1=x4;
x0=S_mulss(x0,v_d(M32(0x398f848u,0)));
x1=S_subss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x0=S_addss(x0,v_d(M32(0x398fc00u,0)));
x0=S_mulss(x0,x3);
x0=S_mulss(x0,x1);
x0=S_mulss(x0,x1);
x1=v_d(M32(esp,28));
x1=S_subss(x1,x0);
M32(esp,28)=x1[0];
L1ae2dbb:;
{u8 a=M8(edi,4765),b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
x3=(V){0,0,0,0};
if((fa!=fb)){goto L1ae2ddf;}
L1ae2dc7:;
x1=v_d(M32(edi,10060));
M8(edi,4766)=0x0u;
x1=S_addss(x1,x1);
goto L1ae2f19;
L1ae2ddf:;
x0=v_d(M32(edi,4716));
esi=0;
eax=M32(esp,20);
x1=v_d(M32(0x3990974u,0));
ecx=M32(edi,4576);
x0=S_cvtdq2ps(x0,x0);
eax=(u32)(i32)(i16)M16(eax,4580);
ecx=ecx+ecx;
edi=M32(ebp,8);
M32(esp,44)=ecx;
eax=(eax+eax*4);
M32(esp,16)=x3[0];
x0=S_mulss(x0,v_d(M32(0x398fb8cu,0)));
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
x0=S_mulss(x0,v_d(M32(0x398f880u,0)));
M32(esp,32)=eax;
x1=S_subss(x1,x0);
x0=x4;
x0=S_subss(x0,x2);
x2=(V){0,0,0,0};
M32(esp,24)=x2[0];
x1=S_mulss(x1,x0);
M32(esp,36)=x1[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae2eec;}
L1ae2e56:;
x5=v_d(ecx);
eax=(ecx*4);
x5=S_cvtdq2ps(x5,x5);
M32(esp,12)=eax;
M32(esp,40)=x5[0];

L1ae2e70:;
edx=ecx;
ecx=edi;
CP(0x1ae2e79)g_esp=esp;eax=f_1ae9e40(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x0=S_cvtsd2ss(x0,x0);
x0=S_addss(x0,x5);
x0=S_cvtss2sd(x0,x0);
g_x0=x0;CP(0x1ae2e8a)g_esp=esp;eax=f_26bef80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=S_mulsd(x0,v_q(M64(0x3990660u,0)));
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ae2ebb;}
L1ae2e9d:;
x2=x1;
x2=S_subss(x2,v_d(M32(esp,16)));
x2=S_andps(x2,MV(0x399a940u,0));
x2=S_addss(x2,v_d(M32(esp,24)));
M32(esp,24)=x2[0];
goto L1ae2ec1;
L1ae2ebb:;
x2=v_d(M32(esp,24));
L1ae2ec1:;
edi=edi+M32(esp,12);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(esp,32);
x5=v_d(M32(esp,40));
ecx=M32(esp,44);
M32(esp,16)=x1[0];
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae2e70;}
L1ae2ede:;
x1=v_d(M32(esp,36));
x4=v_d(M32(0x398fe6cu,0));
L1ae2eec:;
edi=M32(esp,20);
{u32 a=eax;u32 r=a-1;eax=r;}
esi=M32(esp,8);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x398fc38u,0)));
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1ae2f12;}
L1ae2f09:;
M8(edi,4766)=0x0u;
goto L1ae2f19;
L1ae2f12:;
M8(edi,4766)=0x1u;
L1ae2f19:;
x0=v_d(M32(esi,704));
x0=S_mulss(x0,v_d(M32(0x398f80cu,0)));
M32(esp,24)=0x0u;
x2=v_d(M32(esp,28));
x2=S_addss(x2,x1);
x1=v_d(M32(0x398fdbcu,0));
x0=S_mulss(x0,x0);
x0=S_addss(x0,x4);
M32(esp,28)=x2[0];
x1=S_divss(x1,x0);
x0=v_d(M32(esi,700));
x0=S_mulss(x0,v_d(M32(0x398f8a4u,0)));
esi=M32(edi,4580);
M32(esp,36)=x1[0];
x1=v_d(M32(edi,4672));
x1=S_cvtdq2ps(x1,x1);
x1=S_mulss(x1,v_d(M32(0x398f780u,0)));
x1=S_addss(x1,x0);
M32(esp,32)=x1[0];
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae3349;}
L1ae2f96:;
eax=M32(esp,8);
eax=eax+0xf4u;
M32(esp,12)=eax;


L1ae2fb0:;
eax=M32(edi,4576);
ecx=(esp+256);
edi=(eax+eax*2);
eax=M32(esp,20);
eax=M32(eax,4604);
eax=eax-edi;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
edx=M32(ebp,12);
esi=eax;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x1u;
CP(0x1ae2fde)g_esp=esp;eax=f_1ae9f30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(edi*4);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
eax=(eax+esi*4);
esp-=4;M32(esp,0)=eax;
eax=(esp+272);
eax=(eax+esi*4);
esp-=4;M32(esp,0)=eax;
CP(0x1ae2ffd)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x14u;
eax=(esi+edi);
edi=M32(ebp,12);
ecx=(esp+256);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x2u;
edx=(eax+edi);
CP(0x1ae301d)g_esp=esp;eax=f_1ae9f30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,28);
edx=(esp+264);
esp=esp+0x8u;
{u32 a=M32(esi,4672),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi,4588);
ecx=M32(esi,4604);
edi=(edi+eax*4);
eax=M32(esi,4636);
M32(ebp,12)=edi;
if(((i32)fa<=(i32)fb)){goto L1ae305f;}
L1ae304c:;
x2=v_d(M32(esp,32));
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(esp+56);
SG(esi);g_x2=x2;CP(0x1ae305d)g_esp=esp;eax=f_1ae9a20(ecx,edx);esp+=4;
goto L1ae306b;
L1ae305f:;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(esp+56);
CP(0x1ae306b)g_esp=esp;eax=f_1ae9840(ecx,edx);esp+=4;
L1ae306b:;
x1=v_d(M32(esp,56));
edx=(esp+56);
x1=S_mulss(x1,v_d(M32(0x398f794u,0)));
ecx=(esp+160);
esp=esp+0x8u;
x1=S_addss(x1,v_d(M32(0x398fe6cu,0)));
{u32 t=M32(esi,4636);esp-=4;M32(esp,0)=t;}
x1=S_addss(x1,v_d(M32(esp,52)));
M32(esp,52)=x1[0];
SG(esi);SG(edi);CP(0x1ae30a6)g_esp=esp;eax=f_1ae9c90(ecx,edx);esp+=4;x0=g_x0;x7=g_x7;
edi=M32(esp,16);
edx=(esp+156);
esp=esp+0x4u;
ecx=edi;
x5=x0;
{u32 t=M32(esi,4636);esp-=4;M32(esp,0)=t;}
CP(0x1ae30c4)g_esp=esp;eax=f_1ae9db0(ecx,edx);esp+=4;
x0=(V){0,0,0,0};
x1=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x5);
esp=esp+0x4u;
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1ae30dd;}
L1ae30d7:;
x0=S_sqrtsd(x0,x0);
goto L1ae30e2;
L1ae30dd:;
g_x0=x0;CP(0x1ae30e2)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ae30e2:;
ecx=M32(esp,8);
x2=(V){0,0,0,0};
eax=M32(esp,24);
x4=v_d(M32(esp,32));
x2=S_cvtsd2ss(x2,x0);
M32(ecx+eax*4,0)=x2[0];
{u32 a=M32(esi,4672),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae31ae;}
L1ae3109:;
eax=M32(esi,4636);
x0=x4;
x0=S_xorps(x0,MV(0x399a9d0u,0));
x1=v_d(M32(edi+eax*4-0x4u,0));
edx=(eax-0x2u);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ae3185;}
L1ae3126:;
esi=(edx+1);
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae316f;}
L1ae312e:;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ecx=(edi-0x8u);
eax=esi;
ecx=(ecx+edx*4);
{u32 a=eax;u32 r=0-a;eax=r;}
edx=(edx+eax*4);

L1ae3140:;
x1=S_mulss(x1,x0);
x1=S_addss(x1,v_d(M32(ecx,8)));
x1=S_mulss(x1,x0);
x1=S_addss(x1,v_d(M32(ecx,4)));
x1=S_mulss(x1,x0);
x1=S_addss(x1,v_d(M32(ecx,0)));
x1=S_mulss(x1,x0);
x1=S_addss(x1,v_d(M32(ecx-0x4u,0)));
ecx=ecx-0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae3140;}
L1ae316b:;
ecx=M32(esp,8);
L1ae316f:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ae3181;}
L1ae3173:;
x1=S_mulss(x1,x0);
x1=S_addss(x1,v_d(M32(edi+edx*4,0)));
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L1ae3173;}
L1ae3181:;
esi=M32(esp,20);
L1ae3185:;
x1=S_mulss(x1,x0);
eax=M32(esp,24);
x0=v_d(M32(0x398fe6cu,0));
x0=S_subss(x0,x1);
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
x1=S_mulss(x1,x2);
M32(ecx+eax*4,0)=x1[0];
L1ae31ae:;
x2=v_d(M32(esp,36));
ecx=edi;
edx=M32(esi,4636);
g_x2=x2;CP(0x1ae31c1)g_esp=esp;eax=f_1aea060(ecx,edx);esp+=4;
{u32 a=M32(esi,4672),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esi,4636);
M32(esp,12)=edx;
if(((i32)fa<=(i32)fb)){goto L1ae31e9;}
L1ae31d4:;
x2=v_d(M32(0x39908e8u,0));
x1=x4;
g_x1=x1;g_x2=x2;CP(0x1ae31e4)g_esp=esp;eax=f_1ae2620(ecx,edx);esp+=4;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L1ae3321;
L1ae31e9:;
esi=0;
M32(esp,16)=esi;

L1ae31f0:;
x2=v_d(M32(0x3990f4cu,0));
ecx=0;
x5=v_d(M32(0x399a940u,0));
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae328f;}
L1ae320b:;

L1ae3210:;
x0=v_d(M32(edi+ecx*4,0));
x1=x2;
x0=S_andps(x0,x5);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1ae3223;}
L1ae3220:;
x2=x0;
L1ae3223:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=ecx;
x0=v_d(M32(edi+ecx*4,4));
x3=x2;
x0=S_andps(x0,x5);
if((!(da>db))){eax=esi;}
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1ae323f;}
L1ae323c:;
x2=x0;
L1ae323f:;
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
edx=(ecx+1);
x0=v_d(M32(edi+ecx*4,8));
x4=x2;
x0=S_andps(x0,x5);
if((!(da>db))){edx=eax;}
eax=(ecx+2);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1ae325f;}
L1ae325c:;
x2=x0;
L1ae325f:;
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
esi=(ecx+3);
x0=v_d(M32(edi+esi*4,0));
x1=x2;
x0=S_andps(x0,x5);
if((!(da>db))){eax=edx;}
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1ae327b;}
L1ae3278:;
x2=x0;
L1ae327b:;
edx=M32(esp,12);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){esi=eax;}
ecx=ecx+0x4u;
eax=(edx-0x3u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae3210;}
L1ae328f:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ae32b5;}
L1ae3293:;
x0=v_d(M32(edi+ecx*4,0));
x1=x2;
x0=S_andps(x0,x5);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1ae32a6;}
L1ae32a3:;
x2=x0;
L1ae32a6:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=ecx;
if((!(da>db))){eax=esi;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
esi=eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae3293;}
L1ae32b5:;
x3=v_d(M32(0x39908e8u,0));
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
if((da>=db)){goto L1ae3321;}
L1ae32c2:;
x1=v_d(M32(esp,16));
eax=(esi+1);
x1=S_cvtdq2ps(x1,x1);
ecx=edi;
x0=x2;
x1=S_mulss(x1,v_d(M32(0x398f9f4u,0)));
x0=S_subss(x0,x3);
x1=S_addss(x1,v_d(M32(0x398fd1cu,0)));
x1=S_mulss(x1,x0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x2);
x2=v_d(M32(0x398fe24u,0));
x1=S_divss(x1,x0);
x2=S_subss(x2,x1);
g_x2=x2;CP(0x1ae330b)g_esp=esp;eax=f_1aea060(ecx,edx);esp+=4;
eax=M32(esp,16);
edx=M32(esp,12);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,16)=eax;
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae31f0;}
L1ae3321:;
eax=M32(esp,24);
edi=edi+0x60u;
M32(esp,12)=edi;
{u32 a=eax;u32 r=a+1;eax=r;}
edi=M32(esp,20);
M32(esp,24)=eax;
esi=M32(edi,4580);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae2fb0;}
L1ae3343:;
x2=v_d(M32(esp,28));
L1ae3349:;
x2=S_mulss(x2,v_d(M32(0x3990ee4u,0)));
x0=v_q(M64(0x39905c0u,0));
x1=S_cvtps2pd(x1,x2);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1ae3361)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_q(M64(0x3990238u,0));
x0=S_cvtsd2ss(x0,x0);
M32(esp,36)=x0[0];
x0=v_q(M64(0x39905c0u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1ae3380)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,8);
x2=(V){0,0,0,0};
eax=0;
x2=S_cvtsd2ss(x2,x0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae33bc;}
L1ae3391:;
x1=v_d(M32(esp,36));

L1ae33a0:;
x0=x1;
x0=S_mulss(x0,v_d(M32(ecx+eax*4,0)));
x0=S_addss(x0,x2);
M32(ecx+eax*4,0)=x0[0];
{u32 a=eax;u32 r=a+1;eax=r;}
esi=M32(edi,4580);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae33a0;}
L1ae33bc:;
{u8 a=M8(edi,4765),b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
x3=(V){0,0,0,0};
x3=S_cvtsi2ss(x3,(i32)M32(edi,4696));
x5=v_d(M32(0x398fe6cu,0));
x0=(V){0,0,0,0};
x3=S_mulss(x3,v_d(M32(0x398f798u,0)));
x0=S_cvtsi2ss(x0,(i32)M32(edi,4532));
x6=v_d(M32(0x398f848u,0));
x3=S_subss(x3,x5);
x0=S_mulss(x0,x6);
x3=S_mulss(x3,v_d(M32(0x398fc00u,0)));
x3=S_addss(x3,x5);
x3=S_mulss(x3,v_d(M32(0x39908ecu,0)));
x3=S_mulss(x3,x0);
if((fa!=fb)){goto L1ae34bb;}
L1ae3417:;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae348d;}
L1ae341d:;
eax=M32(esp,8);
x4=v_d(M32(0x39907a8u,0));
eax=eax+0x274u;

L1ae3430:;
x0=v_d(M32(eax-0x190u,0));
x2=x4;
x1=v_d(M32(0x398fab0u,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_cvtdq2ps(x0,x0);
x2=S_divss(x2,x0);
x0=v_d(M32(edi,4576));
x0=S_cvtdq2ps(x0,x0);
x1=S_divss(x1,x0);
x2=S_addss(x2,x1);
x1=x5;
x0=x2;
x1=S_subss(x1,x2);
x0=S_subss(x0,x5);
M32(eax,0)=x0[0];
x0=x3;
x0=S_mulss(x0,x2);
x1=S_subss(x1,x0);
M32(eax,16)=x1[0];
eax=eax+0x4u;
esi=M32(edi,4580);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae3430;}
L1ae348d:;
x0=v_d(M32(edi,4532));
x1=v_d(M32(0x3990ef8u,0));
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x398faf4u,0)));
x0=S_mulss(x0,x6);
x1=S_subss(x1,x0);
M32(esp,12)=x1[0];
goto L1ae3547;
L1ae34bb:;
x0=v_d(M32(edi,4576));
edx=0x1u;
x1=v_d(M32(0x398ffe8u,0));
x0=S_cvtdq2ps(x0,x0);
x1=S_divss(x1,x0);
x0=x1;
x3=S_mulss(x3,x1);
x0=S_subss(x0,x5);
x3=S_mulss(x3,v_d(M32(0x398fc38u,0)));
M32(ecx,628)=x0[0];
x0=x5;
x0=S_subss(x0,x1);
x0=S_subss(x0,x3);
M32(ecx,644)=x0[0];
esi=M32(edi,4580);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae3539;}
L1ae350f:;
ecx=ecx+0x288u;
L1ae3515:;
esi=M32(esp,8);
ecx=(ecx+4);
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M32(esi,628);
M32(ecx-0x14u,0)=eax;
eax=M32(esi,644);
M32(ecx-0x4u,0)=eax;
esi=M32(edi,4580);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae3515;}
L1ae3539:;
x0=v_d(M32(0x3990ef8u,0));
M32(esp,12)=x0[0];
L1ae3547:;
{u8 a=M8(edi,4765),b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae35af;}
L1ae3550:;
x0=v_d(M32(edi,10060));
x1=(V){0,0,0,0};
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1ae356a;}
L1ae3564:;
x0=S_sqrtsd(x0,x0);
goto L1ae356f;
L1ae356a:;
g_x0=x0;CP(0x1ae356f)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ae356f:;
eax=M32(esp,8);
x4=(V){0,0,0,0};
x1=v_d(M32(0x398fe6cu,0));
x4=S_cvtsd2ss(x4,x0);
x0=x1;
x0=S_subss(x0,v_d(M32(eax,700)));
x0=S_mulss(x0,v_d(M32(eax,696)));
x1=S_subss(x1,x0);
x1=S_mulss(x1,v_d(M32(0x398fab0u,0)));
x1=S_addss(x1,v_d(M32(0x398fb0cu,0)));
x4=S_mulss(x4,x1);
goto L1ae35b6;
L1ae35af:;
eax=M32(esp,8);
x4=(V){0,0,0,0};
L1ae35b6:;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae3623;}
L1ae35bc:;
x2=v_d(M32(0x398fb8cu,0));
eax=eax+0x294u;
x3=v_d(M32(esp,12));

L1ae35d0:;
x0=v_d(M32(edi,7172));
x1=x4;
x1=S_subss(x1,x0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
x1=S_mulss(x1,x2);
x1=S_addss(x1,x0);
M32(edi,7172)=x1[0];
M32(eax,16)=x1[0];
x1=x3;
x0=v_d(M32(edi,7176));
x1=S_subss(x1,x0);
x1=S_mulss(x1,x2);
x1=S_addss(x1,x0);
M32(edi,7176)=x1[0];
M32(eax,0)=x1[0];
eax=eax+0x4u;
{u32 a=ecx,b=M32(edi,4580);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae35d0;}
L1ae3623:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ae3630(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ae3630:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0x4u,0)=edx;
ebx=ecx;
M32(ebp-0x8u,0)=ebx;
{u32 a=M32(ebp,16),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae3773;}
L1ae364b:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);

L1ae3650:;
ecx=M32(edx+edi*4,0);
SG(eax);CP(0x1ae3658)g_esp=esp;eax=f_1ad59b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x4u,0);
ecx=M32(ecx+edi*4,0);
SG(eax);CP(0x1ae3663)g_esp=esp;eax=f_1ad59b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=eax-0x82au;
eax=(u32)(i32)(i16)eax;
ecx=eax*0x8cbu;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M8(edi+ebx,0)=(u8)ecx;
{u8 a=(u8)ecx,b=M8(esi,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa>=(i8)fb)){goto L1ae367b;}
L1ae3679:;
{u8 a=(u8)ecx;u8 r=a+1;ecx=(ecx&0xffffff00u)|(u8)(r);}
L1ae367b:;
{u8 a=(u8)ecx,b=0x3fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<=(i8)fb)){goto L1ae3684;}
L1ae3680:;
eax=(eax&0xffffff00u)|(u8)(0x3fu);
goto L1ae368e;
L1ae3684:;
edx=0;
eax=(u8)ecx;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr<0)){eax=edx;}
L1ae368e:;
M8(edi+ebx,0)=(u8)eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ae36e0;}
L1ae3695:;
{u32 a=M32(ebp,12),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae36e0;}
L1ae369a:;
ecx=(u32)(i32)(i8)M8(esi,0);
ecx=ecx+0xfffffffcu;
{u32 a=ecx,b=0x3fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae36c1;}
L1ae36a5:;
edx=(u32)(i32)(i8)(u8)eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ae36da;}
L1ae36ac:;
{u8 a=(u8)eax,b=0x3fu;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=edx;
eax=0x3fu;
if(((i8)fa<(i8)fb)){ecx=eax;}
M8(ebx,0)=(u8)ecx;
M8(esi,0)=(u8)ecx;
goto L1ae373d;
L1ae36c1:;
{u8 a=(u8)eax,b=0x3fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<=(i8)fb)){goto L1ae36d0;}
L1ae36c5:;
ecx=0x3fu;
M8(ebx,0)=(u8)ecx;
M8(esi,0)=(u8)ecx;
goto L1ae373d;
L1ae36d0:;
eax=(u32)(i32)(i8)(u8)eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ecx;}
ecx=eax;
L1ae36da:;
M8(ebx,0)=(u8)ecx;
M8(esi,0)=(u8)ecx;
goto L1ae373d;
L1ae36e0:;
eax=(eax&0xffffff00u)|(u8)((u8)eax-M8(esi,0));
M8(edi+ebx,0)=(u8)eax;
edx=(u32)(i32)(i8)M8(esi,0);
edx=edx+0x8u;
ecx=(u32)(i32)(i8)(u8)eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae36fb;}
L1ae36f2:;
ecx=ecx-edx;
eax=(ecx+1);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax+(u8)edx);
L1ae36fb:;
{u8 a=(u8)eax,b=0x24u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<=(i8)fb)){goto L1ae3703;}
L1ae36ff:;
ecx=(ecx&0xffffff00u)|(u8)(0x24u);
goto L1ae3710;
L1ae3703:;
ecx=(u8)eax;
{u8 a=(u8)eax,b=0xfcu;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=0xfffffffcu;
if(((i8)fa<(i8)fb)){ecx=eax;}
L1ae3710:;
eax=(u32)(i32)(i8)(u8)ecx;
M8(edi+ebx,0)=(u8)ecx;
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,0));
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae3731;}
L1ae371c:;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+(u8)ecx);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)edx);
edx=0x3fu;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+(u8)ebx);
{u8 a=(u8)ecx,b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)ecx;
if(((i8)fa<(i8)fb)){edx=eax;}
goto L1ae3734;
L1ae3731:;
edx=(ecx+ebx);
L1ae3734:;
ebx=M32(ebp-0x8u,0);
M8(esi,0)=(u8)edx;
{u32 t=(edi+ebx),b=0x4u;M8(t,0)=(u8)(M8(t,0)+b);}
L1ae373d:;
eax=(u32)(i32)(i8)M8(esi,0);
ecx=eax*0x1c71u;
eax=eax*0x1du;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+0x82au;
eax=eax+ecx;
ecx=0xf7fu;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
CP(0x1ae3762)g_esp=esp;eax=f_1ad5930(ecx,0);esp+=4;
edx=M32(ebp-0x4u,0);
M32(edx+edi*4,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae3650;}
L1ae3772:;
esi=M32(esp,0);esp+=4;
L1ae3773:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ae3780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ae3780:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0x8u,0)=ecx;
eax=edx;
M32(ebp-0xcu,0)=eax;
{u32 a=M32(ebp,16),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae389b;}
L1ae379a:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;

L1ae37a0:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ae37c4;}
L1ae37a4:;
{u32 a=M32(ebp,12),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae37c4;}
L1ae37a9:;
esi=M32(ebp,8);
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
ecx=(u32)(i32)(i8)(u8)eax;
eax=(u8)eax;
edx=(u32)(i32)(i8)M8(esi,0);
edx=edx-0x10u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(u8)edx;
if(((i32)fa>(i32)fb)){ebx=eax;}
goto L1ae37e1;
L1ae37c4:;
esi=M32(ebp,8);
eax=(u32)(i32)(i8)M8(edi+eax,0);
eax=eax-0x4u;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
ecx=(u32)(i32)(i8)(u8)edx;
ecx=ecx+0x8u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae37de;}
L1ae37da:;
eax=(eax&0xffffff00u)|(u8)((u8)eax+(u8)eax);
eax=(eax&0xffffff00u)|(u8)((u8)eax-(u8)ecx);
L1ae37de:;
ebx=(edx+eax);
L1ae37e1:;
{u8 a=(u8)ebx,b=0x3fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<=(i8)fb)){goto L1ae37ea;}
L1ae37e6:;
eax=(eax&0xffffff00u)|(u8)(0x3fu);
goto L1ae37f4;
L1ae37ea:;
ecx=0;
eax=(u8)ebx;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr<0)){eax=ecx;}
L1ae37f4:;
M8(esi,0)=(u8)eax;
ebx=0xf7fu;
eax=(u32)(i32)(i8)(u8)eax;
ecx=eax*0x1c71u;
eax=eax*0x1du;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+0x82au;
eax=eax+ecx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ebx=eax;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1ae381e;}
L1ae381a:;
eax=0;
goto L1ae3886;
L1ae381e:;
{u32 a=ebx,b=0xf7fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae382d;}
L1ae3826:;
eax=0x7fffffffu;
goto L1ae3886;
L1ae382d:;
ecx=ebx;
esi=ebx;
{u32 n=7;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esi=esi&0x7fu;
eax=0x1u;
edx=0x80u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=esi;
M32(ebp-0x4u,0)=eax;
eax=ecx;
edx=edx-eax;
edx=edx*ecx;
eax=(u16)edx;
ecx=eax*0xffffff52u;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx*0xaeu;
edx=M32(ebp-0x4u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx-eax;
ecx=ecx+esi;
{u32 a=ebx,b=0x800u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ae387b;}
L1ae3873:;
ecx=ecx*edx;
{u32 n=7;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
goto L1ae3883;
L1ae387b:;
eax=edx;
{u32 n=7;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx*eax;
L1ae3883:;
eax=(ecx+edx);
L1ae3886:;
ecx=M32(ebp-0x8u,0);
M32(ecx+edi*4,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebp-0xcu,0);
{u32 a=edi,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae37a0;}
L1ae3899:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1ae389b:;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ae38a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ae38a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(ebp,8);
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ae3a91;}
L1ae38b5:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
eax=(ecx+ecx*2);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae3a61;}
L1ae38c4:;
{u32 a=M32(ebp,12),b=0x8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=edi;
edi=M32(eax*4+0x29cddecu,0);
M32(ebp-0x14u,0)=edi;
edi=M32(eax*4+0x29cdde0u,0);
M32(ebp,8)=edi;
edi=M32(eax*4+0x29cdde4u,0);
M32(ebp-0x4u,0)=edi;
edi=M32(eax*4+0x29cddf0u,0);
M32(ebp-0x8u,0)=edi;
edi=M32(eax*4+0x29cdde8u,0);
M32(ebp-0xcu,0)=edi;
edi=M32(eax*4+0x29cddf4u,0);
M32(ebp-0x10u,0)=edi;
edi=M32(ecx*8+0x29cddc0u,0);
M32(ebp-0x18u,0)=edi;
edi=M32(ecx*8+0x29cddb8u,0);
M32(ebp-0x1cu,0)=edi;
edi=M32(ecx*8+0x29cddbcu,0);
M32(ebp-0x20u,0)=edi;
edi=M32(ecx*8+0x29cddc4u,0);
ebx=(u32)(i32)(i16)(u16)ebx;
if(((i32)fa>=(i32)fb)){goto L1ae39cd;}
L1ae3936:;
ecx=M32(eax*4+0x29cddecu,0);
ecx=ecx-M32(ebp,8);
eax=(u16)ecx;
eax=eax*ebx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*ebx;
edi=edi-M32(ebp-0x20u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+M32(ebp,8);
ecx=ecx+eax;
M32(esi,0)=ecx;
ecx=M32(ebp-0x8u,0);
ecx=ecx-M32(ebp-0x4u,0);
eax=(u16)ecx;
eax=eax*ebx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+M32(ebp-0x4u,0);
ecx=ecx+eax;
M32(esi,4)=ecx;
ecx=M32(ebp-0x10u,0);
ecx=ecx-M32(ebp-0xcu,0);
eax=(u16)ecx;
eax=eax*ebx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+M32(ebp-0xcu,0);
ecx=ecx+eax;
M32(esi,8)=ecx;
ecx=M32(ebp-0x18u,0);
ecx=ecx-M32(ebp-0x1cu,0);
eax=(u16)ecx;
eax=eax*ebx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+M32(ebp-0x1cu,0);
ecx=ecx+eax;
eax=(u16)edi;
eax=eax*ebx;
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi*ebx;
M32(edx,0)=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+M32(ebp-0x20u,0);
edi=edi+eax;
M32(edx,4)=edi;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ae39cd:;
ecx=M32(ebp-0x14u,0);
ecx=ecx-M32(ebp,8);
eax=(u16)ecx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax*ebx;
ecx=ecx*ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+M32(ebp-0x14u,0);
ecx=ecx+eax;
M32(esi,0)=ecx;
ecx=M32(ebp-0x8u,0);
ecx=ecx-M32(ebp-0x4u,0);
eax=(u16)ecx;
eax=eax*ebx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+M32(ebp-0x8u,0);
ecx=ecx+eax;
M32(esi,4)=ecx;
ecx=M32(ebp-0x10u,0);
ecx=ecx-M32(ebp-0xcu,0);
eax=(u16)ecx;
eax=eax*ebx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+M32(ebp-0x10u,0);
ecx=ecx+eax;
M32(esi,8)=ecx;
ecx=M32(ebp-0x18u,0);
ecx=ecx-M32(ebp-0x1cu,0);
eax=(u16)ecx;
eax=eax*ebx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+M32(ebp-0x18u,0);
ecx=ecx+eax;
M32(edx,0)=ecx;
ecx=edi;
ecx=ecx-M32(ebp-0x20u,0);
eax=(u16)ecx;
eax=eax*ebx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=edi+eax;
edi=edi+ecx;
M32(edx,4)=edi;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ae3a61:;
x0=v_q(M64(eax*4+0x29cdde0u,0));
eax=M32(eax*4+0x29cdde8u,0);
M64(esi,0)=v_lo64(x0);
M32(esi,8)=eax;
eax=M32(ecx*8+0x29cddb8u,0);
ecx=M32(ecx*8+0x29cddbcu,0);
ebx=M32(esp,0);esp+=4;
M32(edx,0)=eax;
M32(edx,4)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ae3a91:;
x0=v_q(M64(0x29cde10u,0));
eax=M32(0x29cde18u,0);
ecx=M32(0x29cdddcu,0);
M64(esi,0)=v_lo64(x0);
M32(esi,8)=eax;
eax=M32(0x29cddd8u,0);
M32(edx,0)=eax;
M32(edx,4)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ae3ac0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ae3ac0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x48u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x4u,0)=ebx;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ae3c7f;}
L1ae3ad9:;
esp-=4;M32(esp,0)=esi;
esi=0x100u;
edx=(ebp-0x3cu);
esi=esi-M32(ebx,8);
{u32 n=10;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=esi;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=edi;
esi=esi-eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x48u);
CP(0x1ae3aff)g_esp=esp;eax=f_1ae38a0(ecx,edx);esp+=4;
eax=M32(ebx,12);
esp=esp+0x8u;
eax=eax+M32(ebx,8);
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae3b16;}
L1ae3b0f:;
eax=0x100u;
goto L1ae3b1d;
L1ae3b16:;
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){eax=ecx;}
L1ae3b1d:;
ecx=M32(ebp-0x3cu,0);
edx=M32(ebp-0x38u,0);
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(ebx,8)=eax;
{u32 a=edx;u32 r=0-a;edx=r;}
eax=ecx;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax&0x3fffu;
M32(ebp-0x8u,0)=eax;
eax=edx;
eax=eax&0x3fffu;
{u32 n=14;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x10u,0)=eax;
eax=0;
M32(ebp-0x18u,0)=eax;
{u32 a=M32(ebp,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae3c7d;}
L1ae3b52:;
esi=M32(ebp-0x48u,0);
ecx=(u32)(i32)(i16)(u16)ecx;
M32(ebp-0xcu,0)=ecx;
ecx=M32(ebp-0x44u,0);
ebx=(u16)esi;
M32(ebp-0x20u,0)=ebx;
ebx=(u16)ecx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x28u,0)=ecx;
ecx=(u32)(i32)(i16)(u16)edx;
M32(ebp-0x14u,0)=ecx;
ecx=M32(ebp-0x40u,0);
edx=(u16)ecx;
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x2cu,0)=edx;
edx=M32(ebp-0x4u,0);
M32(ebp-0x38u,0)=esi;
M32(ebp-0x24u,0)=ebx;
M32(ebp-0x30u,0)=ecx;

L1ae3b90:;
ecx=M32(ebp-0x1cu,0);
edi=(u32)(i32)(i16)M16(ecx+eax*2,0);
eax=(ecx+eax*2);
M32(ebp-0x34u,0)=eax;
ebx=edi;
ebx=ebx*M32(ebp-0x20u,0);
esi=esi*edi;
{u32 n=16;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx+esi;
ebx=ebx+M32(edx,0);
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
edx=(u16)ebx;
esi=ebx;
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=edx;
ecx=ecx*M32(ebp-0x8u,0);
eax=esi;
eax=eax*M32(ebp-0x8u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+eax;
eax=M32(ebp-0x24u,0);
eax=eax*edi;
{u32 n=13;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+eax;
eax=M32(ebp-0xcu,0);
eax=eax*edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+eax;
eax=M32(ebp-0x28u,0);
eax=eax*edi;
ecx=ecx+eax;
eax=M32(ebp-0xcu,0);
eax=eax*esi;
ecx=ecx+eax;
eax=M32(ebp-0x4u,0);
ecx=ecx+M32(eax,4);
M32(eax,0)=ecx;
ecx=edx;
ecx=ecx*M32(ebp-0x10u,0);
eax=esi;
eax=eax*M32(ebp-0x10u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+eax;
eax=M32(ebp-0x2cu,0);
eax=eax*edi;
{u32 n=13;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+eax;
eax=M32(ebp-0x14u,0);
eax=eax*edx;
edx=M32(ebp-0x4u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+eax;
eax=M32(ebp-0x30u,0);
eax=eax*edi;
ecx=ecx+eax;
eax=M32(ebp-0x14u,0);
eax=eax*esi;
ecx=ecx+eax;
eax=(ebx+16383);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,4)=ecx;
{u32 a=eax,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae3c57;}
L1ae3c50:;
eax=0x7fffu;
goto L1ae3c64;
L1ae3c57:;
{u32 a=eax,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0xffff8000u;
if(((i32)fa<(i32)fb)){eax=ecx;}
L1ae3c64:;
ecx=M32(ebp-0x34u,0);
esi=M32(ebp-0x38u,0);
M16(ecx,0)=(u16)eax;
eax=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae3b90;}
L1ae3c7d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
L1ae3c7f:;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ae3c90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ae3c90:;
edx=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1ae3c99;}
L1ae3c96:;
eax=0;
esp+=4;return eax;
L1ae3c99:;
{u32 a=edx;if(a){eax=31-__builtin_clz(a);}}
esp-=4;M32(esp,0)=ebx;
ebx=0x1fu;
ecx=0x18u;
ebx=ebx-eax;
esp-=4;M32(esp,0)=esi;
{u32 b=ebx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1ae3cba;}
L1ae3cae:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1ae3cb8;}
L1ae3cb2:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
goto L1ae3cba;
L1ae3cb8:;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
L1ae3cba:;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
eax=0xb486u;
esi=0x8000u;
if(((i8)fr==0)){esi=eax;}
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
edx=edx&0x7fu;
ecx=ebx;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=edx*0xd5u;
eax=esi;
edx=(u16)esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx*ecx;
eax=eax*ecx;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx+esi;
esi=M32(esp,0);esp+=4;
eax=eax+edx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ae3d00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 sf=0;
L1ae3d00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x64u;
eax=ecx;
M32(ebp-0x28u,0)=edx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=(eax+36);
M32(ebp-0x20u,0)=eax;
M32(ebp-0x8u,0)=ecx;
ecx=M32(eax,4584);
{u32 a=ecx,b=0x140u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ae4495;}
L1ae3d29:;
edx=ecx;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x1cu,0)=edx;
eax=(edx*8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae44a6;}
L1ae3d40:;
ebx=ecx;
M32(ebp-0x54u,0)=0x0u;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(ebp-0x24u,0)=ecx;
eax=(edx+ecx);
edi=(eax+edx);
M32(ebp-0x50u,0)=eax;
esi=(edi+ecx);
M32(ebp-0x4cu,0)=edi;
eax=(esi+ebx);
M32(ebp-0x48u,0)=esi;
eax=eax+eax;
esp=(esp-eax)&0xfffffff0u;
eax=M32(ebp-0x20u,0);
ecx=esp;
edx=M32(ebp-0x8u,0);
M32(ebp-0x10u,0)=ecx;
{u32 t=M32(eax,4584);esp-=4;M32(esp,0)=t;}
eax=(ecx+esi*2);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x28u,0);
CP(0x1ae3d8b)g_esp=esp;eax=f_1aea100(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp-0x10u,0);
ecx=ebx;
eax=(ebx+edi*2);
edi=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
edx=(edi+8);
CP(0x1ae3da1)g_esp=esp;eax=f_1aea100(ecx,edx);esp+=4;
ecx=M32(ebp-0x24u,0);
edx=(edi+16);
esi=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=ecx;
eax=(esi+ecx);
ecx=ebx;
eax=(ebx+eax*2);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x1ae3dba)g_esp=esp;eax=f_1aea100(ecx,edx);esp+=4;
{u32 t=(ebx+esi*2-0x2u);u32 n=1;u16 a=M16(t,0);u16 r=(u16)((i32)(i16)a>>n);M16(t,0)=r;}
ecx=(esi-0x1u);
edx=M16(ebx+esi*2-0x2u,0);
esp=esp+0x24u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae3de3;}
L1ae3dce:;

L1ae3dd0:;
{u32 t=(ebx+ecx*2-0x2u);u32 n=1;u16 a=M16(t,0);u16 r=(u16)((i32)(i16)a>>n);M16(t,0)=r;}
eax=M16(ebx+ecx*2-0x2u,0);
{u32 t=(ebx+ecx*2),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)-b);}
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1ae3dd0;}
L1ae3de3:;
eax=(eax&0xffff0000u)|(u16)(M16(edi,56));
{u32 t=(ebx),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)-b);}
eax=0x4u;
M16(edi,56)=(u16)edx;
edi=edi+0x18u;
ebx=0;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x28u,0)=edi;
M32(ebp-0x4u,0)=ebx;
L1ae3e01:;
edi=M32(edi,0);
ecx=0x3u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
eax=M32(ebp-0x20u,0);
edx=M32(eax,4584);
eax=0;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=(ebp-0x44u);
ecx=ecx+ebx;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x34u,0)=ecx;
M32(ebp-0x2cu,0)=edx;
M32(ebp-0x18u,0)=eax;
M32(ecx,0)=edi;
ecx=0;
M32(ebp-0x1cu,0)=ecx;
L1ae3e32:;
ebx=0;
esi=0;
M32(ebp-0x14u,0)=ebx;
M32(ebp-0xcu,0)=ebx;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae3eb8;}
L1ae3e41:;
ecx=M32(ebp-0x4u,0);
edx=edx+0xfffffffeu;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=M32(ebp+ecx-0x54u,0);
eax=eax+ecx;
M32(ebp-0x30u,0)=ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=M32(ebp-0x10u,0);
eax=(ecx+eax*2);
ecx=(edx+edx);
M32(ebp-0xcu,0)=ecx;

L1ae3e60:;
ecx=(u32)(i32)(i16)M16(eax,0);
eax=(eax+4);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*ecx;
ebx=ebx+ecx;
ecx=(u32)(i32)(i16)M16(eax-0x2u,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*ecx;
{u32 t=(ebp-0x14u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae3e60;}
L1ae3e80:;
edx=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x1cu,0);
{u32 a=M32(ebp-0xcu,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ae3ea3;}
L1ae3e8b:;
eax=M32(ebp-0x18u,0);
esi=M32(ebp-0x30u,0);
L1ae3e91:;
eax=eax+esi;
esi=M32(ebp-0x10u,0);
eax=eax+M32(ebp-0xcu,0);
esi=(u32)(i32)(i16)M16(esi+eax*2,0);
{u32 n=3;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi*esi;
L1ae3ea3:;
eax=M32(ebp-0x14u,0);
eax=eax+ebx;
esi=esi+eax;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ae3ec5;}
L1ae3eaf:;
eax=(edi+esi);
edi=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;sf=((i32)fr<0);}}
goto L1ae3ecb;
L1ae3eb8:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae3ea3;}
L1ae3ebc:;
esi=M32(ebp-0x4u,0);
esi=M32(ebp+esi-0x54u,0);
goto L1ae3e91;
L1ae3ec5:;
eax=esi;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 b=eax,a=edi;u32 r=a+b;edi=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;sf=((i32)fr<0);}}
L1ae3ecb:;
eax=0x7fffffffu;
if(sf){edi=eax;}
eax=M32(ebp-0x34u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x1cu,0)=ecx;
M32(eax,0)=edi;
eax=M32(ebp-0x18u,0);
eax=eax+edx;
M32(ebp-0x18u,0)=eax;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae3e32;}
L1ae3eed:;
edi=M32(ebp-0x28u,0);
eax=M32(ebp-0x24u,0);
ebx=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx+0x4u;
M32(ebp-0x24u,0)=eax;
M32(edi,0)=esi;
edi=edi+0x4u;
M32(ebp-0x4u,0)=ebx;
M32(ebp-0x28u,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1ae3e01;}
L1ae3f10:;
ebx=M32(ebp-0x8u,0);
esi=M32(ebx,108);
{u32 a=esi,b=0x3e8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ae3f34;}
L1ae3f1e:;
ecx=esi;
eax=0x7fffu;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ae3f2a);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=(esi+1);
M32(ebx,108)=ecx;
goto L1ae3f36;
L1ae3f34:;
eax=0;
L1ae3f36:;
M32(ebp-0x28u,0)=eax;
eax=0;
ebx=ebx+0x4cu;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x1cu,0)=ebx;
L1ae3f44:;
edi=M32(ebp+eax*4-0x44u,0);
eax=0x7fffffffu;
{u32 b=M32(ebx,16),a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
esi=M32(ebx-0x10u,0);
if(((i32)fr<0)){edi=eax;}
edx=0;
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1ae3f58);eax=(u32)(n/d);edx=(u32)(n%d);}
ecx=(esi*8);
ebx=eax;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae3f6e;}
L1ae3f67:;
edi=0x80u;
goto L1ae3fab;
L1ae3f6e:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ae3f79;}
L1ae3f72:;
edi=0x400u;
goto L1ae3fab;
L1ae3f79:;
ecx=(u32)(i32)(i16)(u16)esi;
{u32 n=15;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(u16)ebx;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=eax*ecx;
esi=esi*ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=esi+eax;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*ecx;
esi=esi+eax;
edi=(u16)esi;
{u32 n=11;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 n=11;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edi=edi+esi;
L1ae3fab:;
edx=M32(ebp-0x1cu,0);
esi=M32(ebp-0x28u,0);
eax=(u16)edi;
ecx=(u16)esi;
edx=M32(edx,0);
ebx=ebx-edx;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ecx=eax;}
eax=(u32)(i32)(i16)(u16)ecx;
ecx=(u16)ebx;
ecx=ecx*eax;
{u32 n=16;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx*eax;
eax=0x7fffffffu;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=(u32)((i32)eax>>31);
ecx=ecx+ebx;
ebx=M32(ebp-0x1cu,0);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ae3fdf);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebx,0)=ecx;
ecx=0xffffffu;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
eax=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebx-0x10u,0)=ecx;
ebx=ebx+0x4u;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x1cu,0)=ebx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae3f44;}
L1ae4006:;
eax=0;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x8u,0);
eax=eax+0x3cu;
ebx=0;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x24u,0)=ebx;

L1ae4020:;
ecx=M32(eax,0);
eax=M32(ebp+ebx-0x44u,0);
edi=eax;
edi=edi-ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae41ae;}
L1ae4032:;
{u32 a=eax,b=0xff800000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ae403e;}
L1ae4039:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L1ae4041;
L1ae403e:;
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
L1ae4041:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ae4043);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=eax;
M32(ebp+ebx-0x64u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ae406a;}
L1ae404f:;
{u32 a=esi;if(a){eax=31-__builtin_clz(a);}}
ebx=0x1fu;
ecx=0x18u;
ebx=ebx-eax;
{u32 b=ebx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1ae4078;}
L1ae4062:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ae4074;}
L1ae4066:;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
goto L1ae4078;
L1ae406a:;
ebx=0x20u;
ecx=0xfffffff8u;
L1ae4074:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
L1ae4078:;
esi=esi&0x7fu;
edx=0x80u;
edx=edx-esi;
edx=edx*esi;
eax=(u16)edx;
ecx=eax*0xb3u;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx*0xb3u;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+esi;
esi=0x17u;
esi=esi-ebx;
eax=eax+ecx;
{u32 n=7;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
ecx=(u32)(i32)(i16)(u16)esi;
eax=ecx;
M32(ebp-0x34u,0)=ecx;
eax=eax*ecx;
{u32 t=(ebp-0x18u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edi,b=0x100000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ae4189;}
L1ae40c4:;
{u32 a=edi;if(a){eax=31-__builtin_clz(a);}}
edx=0x1fu;
ecx=0x18u;
edx=edx-eax;
eax=edi;
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1ae40e5;}
L1ae40d9:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1ae40e3;}
L1ae40dd:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
goto L1ae40e5;
L1ae40e3:;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
L1ae40e5:;
{u8 a=(u8)edx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
ecx=0xb486u;
esi=0x8000u;
if(((i8)fr==0)){esi=ecx;}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
eax=eax&0x7fu;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=eax*0xd5u;
ebx=esi;
edx=(u16)esi;
{u32 a=edi;if(a){eax=31-__builtin_clz(a);}}
edx=edx*ecx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx*ecx;
ecx=0x18u;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx+esi;
ebx=(ebx+edx);
edx=0x1fu;
edx=edx-eax;
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1ae4139;}
L1ae412d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1ae4137;}
L1ae4131:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
goto L1ae4139;
L1ae4137:;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
L1ae4139:;
{u8 a=(u8)edx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
eax=0xb486u;
esi=0x8000u;
if(((i8)fr==0)){esi=eax;}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=6;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
edi=edi&0x7fu;
edx=(u16)esi;
eax=esi;
ecx=edi*0xd5u;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=16;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx*M32(ebp-0x34u,0);
edx=edx*ecx;
eax=eax*ecx;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=esi+edx;
esi=esi+eax;
esi=esi&0x3ffu;
{u32 n=6;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi*M32(ebp-0x34u,0);
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi+ebx;
L1ae4189:;
ebx=M32(ebp-0x24u,0);
eax=(u32)(i32)(i16)(u16)esi;
edx=M32(ebx+0x29d0b24u,0);
edi=(u16)edx;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=edi*eax;
edx=edx*eax;
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edx=edx+M32(ebp-0x1cu,0);
edi=edi+edx;
M32(ebp-0x1cu,0)=edi;
goto L1ae41b9;
L1ae41ae:;
edi=M32(ebp-0x1cu,0);
M32(ebp+ebx-0x64u,0)=0x100u;
L1ae41b9:;
eax=M32(ebp-0x28u,0);
ebx=ebx+0x4u;
eax=eax+0x4u;
M32(ebp-0x24u,0)=ebx;
M32(ebp-0x28u,0)=eax;
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae4020;}
L1ae41d1:;
eax=M32(ebp-0x18u,0);
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
ecx=(edx+eax);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
SG(eax);CP(0x1ae41e3)g_esp=esp;eax=f_1ae3c90(ecx,0);esp+=4;
eax=(eax+eax*2);
eax=(u32)(i32)(i16)eax;
edx=eax*0xafc8u;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 b=0x80u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L1ae4224;}
L1ae41f8:;
{u32 a=edx;u32 r=0-a;edx=r;}
{u32 a=edx,b=0xc0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae4206;}
L1ae4202:;
esi=0;
goto L1ae424d;
L1ae4206:;
ecx=edx;
edx=edx&0x1fu;
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(u32)(i32)(i16)M16(ecx*4+0x29d2154u,0);
esi=M32(ecx*4+0x29d216cu,0);
eax=eax*edx;
esi=esi-eax;
goto L1ae424d;
L1ae4224:;
{u32 a=edx,b=0xc0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae4233;}
L1ae422c:;
esi=0x7fffu;
goto L1ae424d;
L1ae4233:;
eax=edx;
edx=edx&0x1fu;
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=(u32)(i32)(i16)M16(eax*4+0x29d2154u,0);
esi=esi*edx;
esi=esi+M32(eax*4+0x29d2184u,0);
L1ae424d:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1ae427d;}
L1ae4251:;
{u32 a=edi;u32 r=0-a;edi=r;}
{u32 a=edi,b=0xc0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae425f;}
L1ae425b:;
ecx=0;
goto L1ae42a6;
L1ae425f:;
ecx=edi;
edi=edi&0x1fu;
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(u32)(i32)(i16)M16(ecx*4+0x29d2154u,0);
ecx=M32(ecx*4+0x29d216cu,0);
eax=eax*edi;
ecx=ecx-eax;
goto L1ae42a6;
L1ae427d:;
{u32 a=edi,b=0xc0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae428c;}
L1ae4285:;
ecx=0x7fffu;
goto L1ae42a6;
L1ae428c:;
eax=edi;
edi=edi&0x1fu;
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(u32)(i32)(i16)M16(eax*4+0x29d2154u,0);
ecx=ecx*edi;
ecx=ecx+M32(eax*4+0x29d2184u,0);
L1ae42a6:;
edi=M32(ebp-0x20u,0);
eax=(ecx*2-0x8000u);
ecx=M32(ebp-0x38u,0);
M32(edi,4712)=eax;
ecx=ecx-M32(edi,108);
eax=M32(ebp-0x40u,0);
eax=eax-M32(edi,100);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(eax+ecx*2);
eax=M32(ebp-0x3cu,0);
eax=eax-M32(edi,104);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(eax+eax*2);
ecx=(eax+ecx*2);
eax=M32(ebp-0x44u,0);
eax=eax-M32(edi,96);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+eax;
eax=M32(edi,4576);
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=(eax+eax*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=M32(edi,4584),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edx=ecx;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1ae4306;}
L1ae4302:;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
goto L1ae4331;
L1ae4306:;
{u32 a=edx,b=0x4000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ae4331;}
L1ae430e:;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=edx;
SG(eax);CP(0x1ae4318)g_esp=esp;eax=f_1ae3c90(ecx,0);esp+=4;
eax=eax+0x8000u;
ecx=(u32)(i32)(i16)(u16)esi;
esi=(u16)eax;
esi=esi*ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*ecx;
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi+eax;
L1ae4331:;
ecx=esi;
edx=(u16)esi;
{u32 n=7;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=0xffu;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ecx;}
ecx=(u16)esi;
M32(edi,4532)=eax;
eax=(u32)(i32)(i16)(u16)ecx;
edx=edx*eax;
eax=M32(edi,4576);
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi*ecx;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=(eax+eax*4);
eax=eax+eax;
edx=edx+esi;
ecx=(u32)(i32)(i16)(u16)edx;
{u32 n=12;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=M32(edi,4584),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae437b;}
L1ae4379:;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
L1ae437b:;
eax=(edi+4696);
esi=(u32)(i32)(i16)(u16)ecx;
ebx=0;
M32(ebp-0x34u,0)=esi;
edi=edi+0x4cu;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x28u,0)=edi;
L1ae4392:;
edx=M32(ebp+ebx*4-0x64u,0);
edx=edx-M32(edi,0);
eax=(u16)edx;
eax=eax*esi;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=esi*edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+M32(edi,0);
{u32 b=eax,a=esi;u32 r=a+b;esi=r;fa=a;fb=b;fr=r;}
M32(edi,0)=esi;
if(((i32)fr==0)){goto L1ae43ca;}
L1ae43af:;
{u32 a=esi;if(a){eax=31-__builtin_clz(a);}}
edi=0x1fu;
ecx=0x18u;
edi=edi-eax;
{u32 b=edi,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1ae43d8;}
L1ae43c2:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ae43d4;}
L1ae43c6:;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
goto L1ae43d8;
L1ae43ca:;
edi=0x20u;
ecx=0xfffffff8u;
L1ae43d4:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
L1ae43d8:;
esi=esi&0x7fu;
{u32 n=7;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=0x80u;
ecx=ecx-esi;
ecx=ecx*esi;
eax=(u16)ecx;
edx=eax*0xb3u;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=ecx*0xb3u;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx+eax;
edx=edx-edi;
edx=edx+esi;
edx=(edx+edx*2);
edx=edx+0x1a80u;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1ae443f;}
L1ae4413:;
{u32 a=edx;u32 r=0-a;edx=r;}
{u32 a=edx,b=0xc0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae4421;}
L1ae441d:;
ecx=0;
goto L1ae4468;
L1ae4421:;
ecx=edx;
edx=edx&0x1fu;
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(u32)(i32)(i16)M16(ecx*4+0x29d2154u,0);
ecx=M32(ecx*4+0x29d216cu,0);
eax=eax*edx;
ecx=ecx-eax;
goto L1ae4468;
L1ae443f:;
{u32 a=edx,b=0xc0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae444e;}
L1ae4447:;
ecx=0x7fffu;
goto L1ae4468;
L1ae444e:;
eax=edx;
edx=edx&0x1fu;
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(u32)(i32)(i16)M16(eax*4+0x29d2154u,0);
ecx=ecx*edx;
ecx=ecx+M32(eax*4+0x29d2184u,0);
L1ae4468:;
eax=M32(ebp-0x24u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
edi=M32(ebp-0x28u,0);
esi=M32(ebp-0x34u,0);
edi=edi+0x4u;
M32(ebp-0x28u,0)=edi;
M32(eax,0)=ecx;
eax=eax+0x4u;
M32(ebp-0x24u,0)=eax;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae4392;}
L1ae4489:;
eax=0;
esp=(ebp-0x70u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ae4495:;
esp-=4;M32(esp,0)=0x68u;
edx=0x3906940u;
ecx=0x39069e0u;
SG(ebx);SG(esi);SG(edi);CP(0x1ae44a6)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ae44a6);
L1ae44a6:;
esp-=4;M32(esp,0)=0x6au;
edx=0x3906940u;
ecx=0x3906988u;
SG(ebx);SG(esi);SG(edi);CP(0x1ae44b7)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ae44b7);
}
u32 f_1ae44c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1ae44c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x6a0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0xcu,0)=edx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x8u,0)=esi;
edx=M32(esi,4584);
eax=M32(esi,4592);
edx=edx+eax;
edi=M32(esi,4596);
edx=edx+edi;
ebx=M32(esi,4548);
M32(ebp-0x10u,0)=edx;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae4747;}
L1ae44fb:;
ecx=M32(ebp,12);
edx=edx-ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-eax;
M32(ebp,12)=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x1u;
ebx=(ecx+edx*4);
edx=ebx;
ecx=(ebp-0x69cu);
CP(0x1ae451b)g_esp=esp;eax=f_1ae9f30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,4596);
edi=(ebp-0x69cu);
eax=(ecx*4);
edi=edi+eax;
ebx=ebx+eax;
eax=(ecx+ecx);
ecx=M32(esi,4548);
ecx=ecx-eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
CP(0x1ae4548)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,4596);
esp=esp+0x14u;
esi=M32(esi,4548);
eax=(ecx+ecx);
esi=esi-eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x2u;
edx=(ebx+esi*4);
ecx=(edi+esi*4);
CP(0x1ae456a)g_esp=esp;eax=f_1ae9f30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp-0x8u,0);
edx=(ebp-0x69cu);
ecx=(ebp-0x5cu);
esi=M32(ebx,4648);
eax=(esi+1);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,4548);esp-=4;M32(esp,0)=t;}
CP(0x1ae458b)g_esp=esp;eax=f_1ae9840(ecx,edx);esp+=4;
x1=v_d(M32(ebp-0x5cu,0));
edx=(ebp-0x5cu);
x1=S_mulss(x1,v_d(M32(0x398f80cu,0)));
ecx=(ebp-0x9cu);
esp-=4;M32(esp,0)=esi;
x1=S_addss(x1,v_d(M32(0x398fe6cu,0)));
x1=S_addss(x1,v_d(M32(ebp-0x5cu,0)));
M32(ebp-0x5cu,0)=x1[0];
SG(esi);SG(edi);CP(0x1ae45b9)g_esp=esp;eax=f_1ae9c90(ecx,edx);esp+=4;x0=g_x0;x7=g_x7;
x0=S_maxss(x0,v_d(M32(0x398fe6cu,0)));
x1=v_d(M32(ebp-0x5cu,0));
edx=(ebp-0x9cu);
edi=M32(ebp-0xcu,0);
ecx=(ebp-0x5cu);
esp=esp+0x14u;
x1=S_divss(x1,x0);
M32(edi,704)=x1[0];
esi=M32(ebx,4648);
esp-=4;M32(esp,0)=esi;
CP(0x1ae45ed)g_esp=esp;eax=f_1ae9db0(ecx,edx);esp+=4;
x2=v_d(M32(0x398fe24u,0));
ecx=(ebp-0x5cu);
esp=esp+0x4u;
edx=esi;
g_x2=x2;CP(0x1ae4602)g_esp=esp;eax=f_1aea060(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esi=M32(ebp,8);
edx=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1ae4615)g_esp=esp;eax=f_1aeb460(ecx,edx);esp+=4;x3=g_x3;x7=g_x7;
esp=esp+0xcu;
{u8 a=M8(ebx,4765),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ae4721;}
L1ae4625:;
{u32 a=M32(ebx,4664),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae4721;}
L1ae4632:;
x0=v_d(M32(ebx,4648));
edx=(edi+228);
x2=v_d(M32(0x398fc38u,0));
ecx=esi;
x0=S_cvtdq2ps(x0,x0);
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4541));
{u32 n=1;u8 a=(u8)eax;u8 r=(u8)((i32)(i8)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
eax=(u32)(i32)(i8)(u8)eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
x0=S_mulss(x0,v_d(M32(0x398f850u,0)));
{u32 t=M32(ebx,4580);esp-=4;M32(esp,0)=t;}
x2=S_subss(x2,x0);
x0=v_d(M32(ebx,4532));
x0=S_cvtdq2ps(x0,x0);
{u32 t=M32(ebx,4644);esp-=4;M32(esp,0)=t;}
x0=S_mulss(x0,v_d(M32(0x398f9f4u,0)));
{u32 t=M32(ebx,4576);esp-=4;M32(esp,0)=t;}
x0=S_mulss(x0,v_d(M32(0x398f848u,0)));
esp=esp-0x8u;
x2=S_subss(x2,x0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
eax=(ebx+10060);
x0=S_mulss(x0,v_d(M32(0x398fa60u,0)));
x2=S_subss(x2,x0);
x0=v_d(M32(ebx,4712));
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x398f9f4u,0)));
x0=S_mulss(x0,v_d(M32(0x398f798u,0)));
x2=S_subss(x2,x0);
x0=v_d(M32(ebx,4652));
x0=S_cvtdq2ps(x0,x0);
M32(esp,4)=x2[0];
x0=S_mulss(x0,v_d(M32(0x398f780u,0)));
M32(esp,0)=x0[0];
{u32 t=M32(ebx,4544);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=(ebx+4764);
esp-=4;M32(esp,0)=eax;
eax=(ebx+4762);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0x1ae470b)g_esp=esp;eax=f_1aea300(ecx,edx);esp+=4;
esp=esp+0x28u;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u8 a=0,b=0;u8 r=(u8)(a-b-c);eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x2u);
M8(ebx,4765)=(u8)eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ae4721:;
x0=(V){0,0,0,0};
eax=0;
MV(edi,228)=x0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M16(ebx,4762)=(u16)eax;
M8(ebx,4764)=(u8)eax;
M32(ebx,10060)=eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ae4747:;
esp-=4;M32(esp,0)=0x3bu;
edx=0x3906a60u;
ecx=0x3906a1cu;
SG(ebx);SG(esi);SG(edi);CP(0x1ae4758)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ae4758);
}
u32 f_1ae4760(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3=g_x3;V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ae4760:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=edx;
{u8 a=M8(edi,4765),b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae47e8;}
L1ae4778:;
x0=v_d(M32(esi,708));
x0=S_subss(x0,v_d(M32(0x3990a60u,0)));
x0=S_mulss(x0,v_d(M32(0x398fae0u,0)));
x0=S_xorps(x0,MV(0x399a9d0u,0));
x0=S_cvtss2sd(x0,x0);
g_x0=x0;CP(0x1ae47a0)g_esp=esp;eax=f_26bfe80(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_q(M64(0x3990480u,0));
eax=0;
x0=S_addsd(x0,x1);
x1=S_divsd(x1,x0);
x0=S_cvtpd2ps(x0,x1);
x1=v_d(M32(0x398fe6cu,0));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x1=S_subss(x1,x0);
{u32 a=M32(edi,4580),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae47e8;}
L1ae47d2:;
x0=x1;
x0=S_mulss(x0,v_d(M32(esi+eax*4,0)));
M32(esi+eax*4,0)=x0[0];
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(edi,4580);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae47d2;}
L1ae47e8:;
x1=v_d(M32(edi,4716));
x2=v_d(M32(0x3990abcu,0));
x0=v_q(M64(0x39905c0u,0));
x1=S_cvtdq2ps(x1,x1);
x1=S_mulss(x1,v_d(M32(0x398f880u,0)));
x2=S_subss(x2,x1);
x2=S_mulss(x2,v_d(M32(0x398fb28u,0)));
x1=S_cvtps2pd(x1,x2);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1ae481f)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(edi,4588));
x2=(V){0,0,0,0};
x1=S_cvtdq2pd(x1,x1);
eax=M32(edi,4580);
ecx=0;
M32(esp,8)=ecx;
edx=eax;
x0=S_divsd(x0,x1);
x2=S_cvtsd2ss(x2,x0);
M32(esp,12)=x2[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae48ac;}
L1ae484e:;

L1ae4850:;
x1=v_d(M32(esi+ecx*4,0));
x0=x2;
x0=S_mulss(x0,v_d(M32(esi+ecx*4,712)));
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
x1=(V){0,0,0,0};
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1ae487b;}
L1ae4875:;
x0=S_sqrtsd(x0,x0);
goto L1ae4880;
L1ae487b:;
g_x0=x0;CP(0x1ae4880)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ae4880:;
ecx=M32(esp,8);
x2=v_d(M32(esp,12));
x0=S_cvtsd2ss(x0,x0);
x0=S_minss(x0,v_d(M32(0x3990da8u,0)));
M32(esi+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(edi,4580);
edx=eax;
M32(esp,8)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae4850;}
L1ae48ac:;
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae48d8;}
L1ae48b2:;
x1=v_d(M32(0x3990dd8u,0));

L1ae48c0:;
x0=v_d(M32(esi+ecx*4,0));
x0=S_mulss(x0,x1);
eax=S_tt(v_f(x0));
M32(esp+ecx*4,16)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae48c0;}
L1ae48d6:;
eax=edx;
L1ae48d8:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=(esp+20);
esp-=4;M32(esp,0)=eax;
eax=(esi+728);
esp-=4;M32(esp,0)=eax;
CP(0x1ae48ed)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(eax&0xffffff00u)|(u8)(M8(edi,7168));
ecx=(edi+7168);
esp=esp+0xcu;
M8(esi,744)=(u8)eax;
eax=0;
edx=(esp+16);
{u32 a=M32(ebp,8),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
{u32 t=M32(edi,4580);esp-=4;M32(esp,0)=t;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(edi+4736);
SG(eax);CP(0x1ae4922)g_esp=esp;eax=f_1ae3630(ecx,edx);esp+=4;edx=RG(edx);
ecx=0;
esp=esp+0xcu;
{u32 a=M32(edi,4580),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae495d;}
L1ae492f:;
x1=v_d(M32(0x398f780u,0));
edx=(esp+16);
eax=esi;
edx=edx-esi;

L1ae4940:;
x0=v_d(M32(edx+eax,0));
eax=(eax+4);
x0=S_cvtdq2ps(x0,x0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_mulss(x0,x1);
M32(eax-0x4u,0)=x0[0];
{u32 a=ecx,b=M32(edi,4580);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae4940;}
L1ae495d:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,4765));
{u8 a=(u8)ecx,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae4993;}
L1ae4968:;
x0=v_d(M32(edi,4712));
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x398f798u,0)));
x0=S_addss(x0,v_d(M32(esi,708)));
{double a=v_f(x0),b=MF(0x398fe6cu,0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((!(da>db))?1:0));
M8(edi,4766)=(u8)eax;
L1ae4993:;
x0=v_d(M32(edi,4628));
x2=v_d(M32(0x398ff90u,0));
x0=S_cvtdq2ps(x0,x0);
eax=(u32)(i32)(i8)M8(edi,4766);
ecx=(u32)(i32)(i8)(u8)ecx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
x0=S_mulss(x0,v_d(M32(0x398f97cu,0)));
eax=(eax+ecx*2);
eax=(u32)(i32)(i16)M16(eax*2+0x29cdd3cu,0);
x2=S_subss(x2,x0);
x0=v_d(M32(edi,4532));
x0=S_cvtdq2ps(x0,x0);
edi=M32(esp,0);esp+=4;
x0=S_mulss(x0,v_d(M32(0x398fab0u,0)));
x0=S_mulss(x0,v_d(M32(0x398f848u,0)));
x2=S_subss(x2,x0);
x0=v_d(M32(esi,696));
x0=S_mulss(x0,v_d(M32(0x398f9f4u,0)));
x2=S_subss(x2,x0);
x0=v_d(M32(esi,700));
x0=S_mulss(x0,v_d(M32(0x398fab0u,0)));
x2=S_subss(x2,x0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x398f808u,0)));
x0=S_mulss(x0,v_d(M32(0x398fd1cu,0)));
x2=S_addss(x2,x0);
M32(esi,692)=x2[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ae4a40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ae4a40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x40u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae4a76;}
L1ae4a51:;
x2=v_d(M32(0x3990dd8u,0));

L1ae4a60:;
x1=v_d(M32(edx+esi*4,0));
x1=S_mulss(x1,x2);
eax=S_rr(v_f(x1));
M32(ebp+esi*4-0x40u,0)=eax;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae4a60;}
L1ae4a76:;
esp-=4;M32(esp,0)=edi;
edx=(ebp-0x40u);
CP(0x1ae4a7f)g_esp=esp;eax=f_1aed1d0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ae4a90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ae4a90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
edi=ecx;
ecx=(ebp-0x20u);
esp-=4;M32(esp,0)=esi;
SG(esi);CP(0x1ae4aa8)g_esp=esp;eax=f_1aef130(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae4bde;}
L1ae4ab5:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ae4b46;}
L1ae4abe:;
x1=MV(0x3997b90u,0);
eax=(edi+32);
edx=esi;
edx=edx&0xfffffff0u;

L1ae4ad0:;
x0=v_q(M64(ebp+ecx*2-0x20u,0));
eax=(eax+64);
x0=S_punpcklwd(x0,x0);
x0=S_psrad(x0,0x10ull);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x1);
MV(eax-0x60u,0)=x0;
x0=v_q(M64(ebp+ecx*2-0x18u,0));
x0=S_punpcklwd(x0,x0);
x0=S_psrad(x0,0x10ull);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x1);
MV(eax-0x50u,0)=x0;
x0=v_q(M64(ebp+ecx*2-0x10u,0));
x0=S_punpcklwd(x0,x0);
x0=S_psrad(x0,0x10ull);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x1);
MV(eax-0x40u,0)=x0;
x0=v_q(M64(ebp+ecx*2-0x8u,0));
ecx=ecx+0x10u;
x0=S_punpcklwd(x0,x0);
x0=S_psrad(x0,0x10ull);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x1);
MV(eax-0x30u,0)=x0;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae4ad0;}
L1ae4b3e:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ae4bde;}
L1ae4b46:;
x1=v_d(M32(0x398f7d0u,0));
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae4bc4;}
L1ae4b57:;
edx=(edi+8);
ebx=(esi-0x3u);
edx=(edx+ecx*4);
L1ae4b60:;
eax=(u32)(i32)(i16)M16(ebp+ecx*2-0x20u,0);
edx=(edx+16);
x0=v_d(eax);
eax=(u32)(i32)(i16)M16(ebp+ecx*2-0x1eu,0);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(edx-0x18u,0)=x0[0];
x0=v_d(eax);
eax=(u32)(i32)(i16)M16(ebp+ecx*2-0x1cu,0);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(edx-0x14u,0)=x0[0];
x0=v_d(eax);
eax=(u32)(i32)(i16)M16(ebp+ecx*2-0x1au,0);
ecx=ecx+0x4u;
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(edx-0x10u,0)=x0[0];
x0=v_d(eax);
eax=ecx;
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(edx-0xcu,0)=x0[0];
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae4b60;}
L1ae4bc0:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ae4bde;}
L1ae4bc4:;
eax=(u32)(i32)(i16)M16(ebp+ecx*2-0x20u,0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(edi+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae4bc4;}
L1ae4bde:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ae4bf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ae4bf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x404u;
x3=v_d(M32(0x3990d7cu,0));
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=edx;
M32(ebp-0xcu,0)=ebx;
M32(ebp-0x8u,0)=edi;
eax=M32(edi,4580);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae4ce6;}
L1ae4c1c:;
esi=M32(edi,4636);
ebx=ebx+0xf4u;
x2=v_d(M32(0x3990d5cu,0));
edi=(ebp-0x180u);
M32(ebp-0x10u,0)=esi;
M32(ebp-0x4u,0)=eax;

L1ae4c40:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae4c71;}
L1ae4c44:;
ecx=edi;
edx=ebx;

L1ae4c50:;
x1=v_d(M32(edx,0));
edx=(edx+4);
x1=S_mulss(x1,x2);
ecx=(ecx+2);
eax=S_rr(v_f(x1));
M16(ecx-0x2u,0)=(u16)eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae4c50;}
L1ae4c6b:;
eax=M32(ebp-0x4u,0);
esi=M32(ebp-0x10u,0);
L1ae4c71:;
edi=edi+0x30u;
ebx=ebx+0x60u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=eax;
if((fa!=fb)){goto L1ae4c40;}
L1ae4c7f:;
ebx=M32(ebp-0xcu,0);
esi=0;
edi=M32(ebp-0x8u,0);
edx=(ebx+628);

L1ae4c90:;
x1=v_d(M32(edx,16));
edx=(edx+4);
x1=S_mulss(x1,x3);
ecx=S_rr(v_f(x1));
x1=v_d(M32(edx-0x4u,0));
x1=S_mulss(x1,x3);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=S_rr(v_f(x1));
x1=v_d(M32(edx,28));
x1=S_mulss(x1,x3);
eax=(u16)eax;
ecx=ecx|eax;
M32(ebp+esi*4-0x34u,0)=ecx;
eax=S_rr(v_f(x1));
x1=v_d(M32(edx,44));
x1=S_mulss(x1,x3);
M32(ebp+esi*4-0x44u,0)=eax;
eax=S_rr(v_f(x1));
M32(ebp+esi*4-0x54u,0)=eax;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(edi,4580);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae4c90;}
L1ae4ce6:;
x1=v_d(M32(ebx,692));
esi=(eax+eax*4);
x1=S_mulss(x1,v_d(M32(0x3990d00u,0)));
ecx=S_rr(v_f(x1));
M32(ebp-0x10u,0)=ecx;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae4d29;}
L1ae4d06:;
edx=(ebx+144);

L1ae4d10:;
x1=v_d(M32(edx,0));
edx=(edx+4);
x1=S_mulss(x1,x3);
eax=S_rr(v_f(x1));
M16(ebp+ecx*2-0x7cu,0)=(u16)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae4d10;}
L1ae4d29:;
esi=M32(edi,4640);
eax=0x2u;
x2=v_d(M32(0x3990d40u,0));
edi=(ebp-0xc0u);
M32(ebp-0x14u,0)=esi;
ebx=ebx+0x10u;
M32(ebp-0x4u,0)=eax;

L1ae4d50:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae4d81;}
L1ae4d54:;
ecx=edi;
edx=ebx;

L1ae4d60:;
x1=v_d(M32(edx,0));
edx=(edx+4);
x1=S_mulss(x1,x2);
ecx=(ecx+2);
eax=S_rr(v_f(x1));
M16(ecx-0x2u,0)=(u16)eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae4d60;}
L1ae4d7b:;
eax=M32(ebp-0x4u,0);
esi=M32(ebp-0x14u,0);
L1ae4d81:;
edi=edi+0x20u;
ebx=ebx+0x40u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=eax;
if((fa!=fb)){goto L1ae4d50;}
L1ae4d8f:;
esi=M32(ebp-0x8u,0);
ecx=0;
edx=M32(esi,4580);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae4dc9;}
L1ae4d9e:;
x2=v_d(M32(0x3990dd8u,0));
esi=M32(ebp-0xcu,0);

L1ae4db0:;
x1=v_d(M32(esi+ecx*4,0));
x1=S_mulss(x1,x2);
eax=S_rr(v_f(x1));
M32(ebp+ecx*4-0x24u,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae4db0;}
L1ae4dc6:;
esi=M32(ebp-0x8u,0);
L1ae4dc9:;
edi=M32(ebp,8);
{u8 a=M8(edi,29),b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae4de0;}
L1ae4dd2:;
eax=(u32)(i32)(i8)M8(edi,33);
ebx=(u32)(i32)(i16)M16(eax*2+0x29cddacu,0);
goto L1ae4de2;
L1ae4de0:;
ebx=0;
L1ae4de2:;
edx=M32(esi,4584);
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae4e06;}
L1ae4dee:;
esi=M32(ebp,20);
L1ae4df1:;
eax=S_rr(MF(esi+ecx*4,0));
M16(ebp+ecx*2-0x400u,0)=(u16)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae4df1;}
L1ae4e03:;
esi=M32(ebp-0x8u,0);
L1ae4e06:;
{u32 a=M32(esi,4628),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ae4e66;}
L1ae4e0f:;
{u32 a=M32(esi,4672),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ae4e66;}
L1ae4e18:;
eax=M32(ebp-0xcu,0);
ecx=esi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
eax=eax+0xe4u;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x180u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x7cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xc0u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x400u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x1ae4e5c)g_esp=esp;eax=f_1aec140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x34u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ae4e66:;
eax=M32(ebp-0xcu,0);
ecx=esi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
eax=eax+0xe4u;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x180u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x7cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xc0u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x400u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x1ae4eaa)g_esp=esp;eax=f_1aed620(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x34u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1ae4ec0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ae4ec0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20cu;
x2=v_d(M32(0x3990df0u,0));
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,32);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x4u,0)=edx;
edx=M32(ebp,20);
esi=0;
ecx=ebx*0x19u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae4f09;}
L1ae4ee8:;

L1ae4ef0:;
x1=v_d(M32(edx+esi*4,0));
x1=S_mulss(x1,x2);
eax=S_rr(v_f(x1));
M32(ebp+esi*4-0x20cu,0)=eax;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae4ef0;}
L1ae4f09:;
esi=(ebx+ebx*4);
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae4f39;}
L1ae4f12:;
ebx=M32(ebp,24);

L1ae4f20:;
x1=v_d(M32(ebx+ecx*4,0));
x1=S_mulss(x1,x2);
eax=S_rr(v_f(x1));
M32(ebp+ecx*4-0x7cu,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae4f20;}
L1ae4f36:;
ebx=M32(ebp,32);
L1ae4f39:;
edx=M32(ebp-0x4u,0);
eax=(ebp-0x7cu);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp+32);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1ae4f5e)g_esp=esp;eax=f_1aebc20(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x20u;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae509e;}
L1ae4f6b:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ae5006;}
L1ae4f74:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L1ae4f82;}
L1ae4f7d:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L1ae4f82:;
x1=MV(0x3997b40u,0);
edx=esi;
edx=edx-eax;
eax=(edi+32);
L1ae4f90:;
x0=v_q(M64(ebp+ecx*2-0x2cu,0));
eax=(eax+64);
x0=S_punpcklwd(x0,x0);
x0=S_psrad(x0,0x10ull);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x1);
MV(eax-0x60u,0)=x0;
x0=v_q(M64(ebp+ecx*2-0x24u,0));
x0=S_punpcklwd(x0,x0);
x0=S_psrad(x0,0x10ull);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x1);
MV(eax-0x50u,0)=x0;
x0=v_q(M64(ebp+ecx*2-0x1cu,0));
x0=S_punpcklwd(x0,x0);
x0=S_psrad(x0,0x10ull);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x1);
MV(eax-0x40u,0)=x0;
x0=v_q(M64(ebp+ecx*2-0x14u,0));
ecx=ecx+0x10u;
x0=S_punpcklwd(x0,x0);
x0=S_psrad(x0,0x10ull);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x1);
MV(eax-0x30u,0)=x0;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae4f90;}
L1ae4ffe:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ae509e;}
L1ae5006:;
x1=v_d(M32(0x398f7a4u,0));
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae5084;}
L1ae5017:;
edx=(edi+8);
ebx=(esi-0x3u);
edx=(edx+ecx*4);
L1ae5020:;
eax=(u32)(i32)(i16)M16(ebp+ecx*2-0x2cu,0);
edx=(edx+16);
x0=v_d(eax);
eax=(u32)(i32)(i16)M16(ebp+ecx*2-0x2au,0);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(edx-0x18u,0)=x0[0];
x0=v_d(eax);
eax=(u32)(i32)(i16)M16(ebp+ecx*2-0x28u,0);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(edx-0x14u,0)=x0[0];
x0=v_d(eax);
eax=(u32)(i32)(i16)M16(ebp+ecx*2-0x26u,0);
ecx=ecx+0x4u;
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(edx-0x10u,0)=x0[0];
x0=v_d(eax);
eax=ecx;
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(edx-0xcu,0)=x0[0];
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae5020;}
L1ae5080:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ae509e;}
L1ae5084:;
eax=(u32)(i32)(i16)M16(ebp+ecx*2-0x2cu,0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(edi+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae5084;}
L1ae509e:;
x0=v_d(M32(ebp,32));
eax=M32(ebp,16);
x0=S_cvtdq2ps(x0,x0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
x0=S_mulss(x0,v_d(M32(0x398f880u,0)));
M32(eax,0)=x0[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1ae50c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ae50c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x9a0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=edx;
eax=0;
M32(ebp-0x8u,0)=ebx;
M32(ebp-0x24u,0)=edi;
esi=M32(edi,4580);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae5103;}
L1ae50e2:;
x1=v_d(M32(0x398fe6cu,0));

L1ae50f0:;
x0=x1;
x0=S_divss(x0,v_d(M32(ebx+eax*4,0)));
M32(ebp+eax*4-0x3cu,0)=x0[0];
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae50f0;}
L1ae5103:;
{u8 a=M8(edi,4765),b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(edi,4640);
if((fa!=fb)){goto L1ae5358;}
L1ae5116:;
ecx=M32(edi,4592);
eax=(ebx+228);
ecx=ecx-M32(edi,4640);
M32(ebp-0x14u,0)=eax;
eax=M32(eax,0);
eax=eax+0x2u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae59ba;}
L1ae5138:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edi,4588);esp-=4;M32(esp,0)=t;}
esi=M32(ebp-0x14u,0);
edx=(ebp-0x9cu);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x22cu);
CP(0x1ae5157)g_esp=esp;eax=f_1aef790(ecx,edx);esp+=4;
esp=esp+0xcu;
ecx=(ebp-0x9cu);
eax=(ebx+708);
M32(ebp-0x18u,0)=eax;
edx=(edi+4740);
{u32 t=M32(edi,4580);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,4588);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x22cu);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=(edi+4656);
esp-=4;M32(esp,0)=eax;
eax=(edi+4768);
esp-=4;M32(esp,0)=eax;
ecx=(ebx+144);
CP(0x1ae519d)g_esp=esp;eax=f_1ae4ec0(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x20u;
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae51e2;}
L1ae51a6:;
eax=M32(edi,5744);
x1=(V){0,0,0,0};
eax=eax+M32(edi,4616);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(ebx,708)));
x0=S_mulss(x0,v_d(M32(0x398f9f4u,0)));
x1=S_maxss(x1,x0);
x0=v_d(M32(0x39905bcu,0));
x0=S_minss(x0,x1);
eax=S_tt(v_f(x0));
goto L1ae51e4;
L1ae51e2:;
eax=(eax&0xffffff00u)|(u8)(0);
L1ae51e4:;
M8(edi,4769)=(u8)eax;
edx=0;
eax=(u32)(i32)(i8)(u8)eax;
M32(ebp-0x1cu,0)=edx;
eax=(u32)(i32)(i16)M16(eax*2+0x29cddacu,0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x398f7a4u,0)));
M32(ebx,224)=x0[0];
eax=M32(edi,4640);
ecx=M32(edi,4580);
ebx=M32(ebp,12);
M32(ebp-0x10u,0)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0xcu,0)=ecx;
ebx=ebx-eax;
ecx=M32(edi,4588);
M32(ebp-0x2cu,0)=ebx;
{u32 a=M32(ebp-0xcu,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae5338;}
L1ae523d:;
eax=M32(ebp-0x10u,0);
edi=(ebp-0x99cu);
eax=eax+ecx;
M32(ebp-0x28u,0)=eax;
eax=(ecx*4);
ecx=M32(ebp-0x8u,0);
ecx=ecx+0x94u;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x10u,0)=ecx;
L1ae5261:;
eax=M32(esi,0);
esi=ebx;
x2=v_d(M32(ebp+edx*4-0x3cu,0));
x3=v_d(M32(ecx-0x4u,0));
x4=v_d(M32(ecx,0));
x5=v_d(M32(ecx,4));
x6=v_d(M32(ecx,8));
x7=v_d(M32(ecx,12));
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi-eax;
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae5310;}
L1ae5293:;
ecx=ebx;
edx=edi;
ecx=ecx-edi;
ebx=eax;

L1ae52a0:;
x1=v_d(M32(ecx+edx,0));
x0=x3;
M32(edx,0)=x1[0];
x0=S_mulss(x0,v_d(M32(esi,8)));
x1=S_subss(x1,x0);
x0=x4;
M32(edx,0)=x1[0];
x0=S_mulss(x0,v_d(M32(esi,4)));
x1=S_subss(x1,x0);
x0=x5;
M32(edx,0)=x1[0];
x0=S_mulss(x0,v_d(M32(esi,0)));
x1=S_subss(x1,x0);
x0=x6;
M32(edx,0)=x1[0];
x0=S_mulss(x0,v_d(M32(esi-0x4u,0)));
x1=S_subss(x1,x0);
x0=x7;
M32(edx,0)=x1[0];
x0=S_mulss(x0,v_d(M32(esi-0x8u,0)));
esi=esi+0x4u;
x1=S_subss(x1,x0);
x1=S_mulss(x1,x2);
M32(edx,0)=x1[0];
edx=edx+0x4u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae52a0;}
L1ae5307:;
ecx=M32(ebp-0x10u,0);
ebx=M32(ebp-0x2cu,0);
edx=M32(ebp-0x1cu,0);
L1ae5310:;
esi=M32(ebp-0x14u,0);
edi=(edi+eax*4);
ebx=ebx+M32(ebp-0x20u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
esi=esi+0x4u;
M32(ebp-0x2cu,0)=ebx;
ecx=ecx+0x14u;
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x10u,0)=ecx;
{u32 a=edx,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae5261;}
L1ae5335:;
edi=M32(ebp-0x24u,0);
L1ae5338:;
eax=M32(ebp-0x18u,0);
esi=M32(ebp-0x8u,0);
L1ae533e:;
{u32 a=M32(edi,4664),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ae53f2;}
L1ae534b:;
x3=v_d(M32(0x398f8a4u,0));
goto L1ae5439;
L1ae5358:;
edx=M32(ebp,12);
eax=(ecx*4);
edx=edx-eax;
ebx=0;
M32(ebp-0x10u,0)=edx;
eax=(ebp-0x99cu);
M32(ebp-0xcu,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae53bc;}
L1ae5376:;
eax=M32(edi,4588);
eax=eax+ecx;

L1ae5380:;
esi=M32(ebp-0xcu,0);
ecx=esi;
x2=v_d(M32(ebp+ebx*4-0x3cu,0));
esp-=4;M32(esp,0)=eax;
g_x2=x2;CP(0x1ae5391)g_esp=esp;eax=f_1aef3a0(ecx,edx);esp+=4;
ecx=M32(edi,4588);
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=M32(edi,4640);
esp=esp+0x4u;
edx=M32(ebp-0x10u,0);
eax=eax+ecx;
esi=(esi+eax*4);
M32(ebp-0xcu,0)=esi;
edx=(edx+ecx*4);
esi=M32(edi,4580);
M32(ebp-0x10u,0)=edx;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae5380;}
L1ae53bc:;
eax=(esi+esi*4);
esi=M32(ebp-0x8u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
eax=(esi+144);
esp-=4;M32(esp,0)=eax;
CP(0x1ae53d4)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(esi+708);
esp=esp+0xcu;
M32(eax,0)=0x0u;
M32(edi,4656)=0x0u;
goto L1ae533e;
L1ae53f2:;
x1=v_d(M32(eax,0));
x1=S_divss(x1,v_d(M32(0x39907a8u,0)));
x0=v_q(M64(0x39905c0u,0));
x1=S_cvtps2pd(x1,x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1ae540e)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=(V){0,0,0,0};
x3=S_cvtsd2ss(x3,x0);
x0=v_d(M32(esi,700));
x3=S_divss(x3,v_d(M32(0x3990d68u,0)));
x0=S_mulss(x0,v_d(M32(0x398fce4u,0)));
x0=S_addss(x0,v_d(M32(0x398fae0u,0)));
x3=S_divss(x3,x0);
L1ae5439:;
eax=(ebp-0x99cu);
ecx=edi;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x4cu);
g_x3=x3;CP(0x1ae544a)g_esp=esp;eax=f_1aef570(ecx,edx);esp+=4;
esp=esp+0x4u;
eax=(edi+4500);
M32(ebp-0x1cu,0)=eax;
edx=(ebp-0x8cu);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1ae5468)g_esp=esp;eax=f_1aeb8d0(ecx,edx);esp+=4;
eax=M32(edi,4640);
ecx=(esi+16);
x1=v_d(M32(0x398f7d0u,0));
ebx=(ebp-0x8cu);
edx=ecx;
M32(ebp-0x24u,0)=ecx;
ecx=0x2u;
M32(ebp-0x18u,0)=edx;
esp=esp+0x8u;
M32(ebp-0xcu,0)=ecx;
L1ae5492:;
esi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae54ca;}
L1ae5498:;
ecx=ebx;

L1ae54a0:;
eax=(u32)(i32)(i16)M16(ecx,0);
edx=(edx+4);
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(ecx+2);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(edx-0x4u,0)=x0[0];
eax=M32(edi,4640);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae54a0;}
L1ae54c4:;
edx=M32(ebp-0x18u,0);
ecx=M32(ebp-0xcu,0);
L1ae54ca:;
edx=edx+0x40u;
ebx=ebx+0x20u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
M32(ebp-0x18u,0)=edx;
M32(ebp-0xcu,0)=ecx;
if((fa!=fb)){goto L1ae5492;}
L1ae54db:;
eax=M32(edi,4640);
ebx=(ebp-0x39cu);
esi=M32(edi,4588);
ecx=M32(edi,4580);
edx=M32(ebp-0x24u,0);
M32(ebp-0x20u,0)=ecx;
ebx=(ebx+eax*4);
ecx=(esi+eax);
M32(ebp-0xcu,0)=eax;
M32(ebp-0x18u,0)=ecx;
ecx=ecx+ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x99cu);
M32(ebp-0x10u,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x39cu);
M32(ebp-0x14u,0)=ebx;
CP(0x1ae5521)g_esp=esp;eax=f_1aeb460(ecx,edx);esp+=4;x3=g_x3;x7=g_x7;
edi=(esi-0x3u);
esp=esp+0xcu;
ecx=0;
x4=(V){0,0,0,0};
x5=(V){0,0,0,0};
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae5597;}
L1ae5533:;
edx=(edi-0x1u);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(ebx+8);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(edx*4);


L1ae5550:;
x2=v_d(M32(eax-0x4u,0));
x3=v_d(M32(eax-0x8u,0));
x0=v_d(M32(eax,0));
x1=v_d(M32(eax,4));
eax=eax+0x10u;
x3=S_cvtps2pd(x3,x3);
x2=S_cvtps2pd(x2,x2);
x3=S_mulsd(x3,x3);
x2=S_mulsd(x2,x2);
x0=S_cvtps2pd(x0,x0);
x3=S_addsd(x3,x2);
x0=S_mulsd(x0,x0);
x1=S_cvtps2pd(x1,x1);
x3=S_addsd(x3,x0);
x1=S_mulsd(x1,x1);
x3=S_addsd(x3,x1);
x5=S_addsd(x5,x3);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae5550;}
L1ae5597:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ae5615;}
L1ae559b:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae5600;}
L1ae55a4:;
eax=(ecx+2);
eax=(ebx+eax*4);

L1ae55b0:;
x3=v_d(M32(eax-0x8u,0));
ecx=ecx+0x4u;
x0=v_d(M32(eax-0x4u,0));
edx=ecx;
x1=v_d(M32(eax,0));
x2=v_d(M32(eax,4));
eax=eax+0x10u;
x3=S_cvtps2pd(x3,x3);
x0=S_cvtps2pd(x0,x0);
x3=S_mulsd(x3,x3);
x0=S_mulsd(x0,x0);
x1=S_cvtps2pd(x1,x1);
x5=S_addsd(x5,x3);
x1=S_mulsd(x1,x1);
x2=S_cvtps2pd(x2,x2);
x5=S_addsd(x5,x0);
x2=S_mulsd(x2,x2);
x5=S_addsd(x5,x1);
x5=S_addsd(x5,x2);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae55b0;}
L1ae55fb:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ae5615;}
L1ae55ff:;

L1ae5600:;
x0=v_d(M32(ebx+ecx*4,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_cvtps2pd(x0,x0);
x0=S_mulsd(x0,x0);
x5=S_addsd(x5,x0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae5600;}
L1ae5615:;
ebx=M32(ebp-0x8u,0);
ecx=M32(ebp-0x18u,0);
eax=M32(ebp-0x14u,0);
x0=v_d(M32(ebx,0));
x0=S_mulss(x0,x0);
edx=(eax+ecx*4);
ecx=0;
M32(ebp-0x8u,0)=edx;
x0=S_cvtps2pd(x0,x0);
x0=S_mulsd(x0,x5);
x0=S_cvtpd2ps(x0,x0);
M32(ebx,712)=x0[0];
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae56aa;}
L1ae5645:;
eax=(edx+8);
edx=(edi-0x1u);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(edx*4);

L1ae5660:;
x2=v_d(M32(eax-0x4u,0));
x3=v_d(M32(eax-0x8u,0));
x0=v_d(M32(eax,0));
x1=v_d(M32(eax,4));
eax=eax+0x10u;
x3=S_cvtps2pd(x3,x3);
x2=S_cvtps2pd(x2,x2);
x3=S_mulsd(x3,x3);
x2=S_mulsd(x2,x2);
x0=S_cvtps2pd(x0,x0);
x3=S_addsd(x3,x2);
x0=S_mulsd(x0,x0);
x1=S_cvtps2pd(x1,x1);
x3=S_addsd(x3,x0);
x1=S_mulsd(x1,x1);
x3=S_addsd(x3,x1);
x4=S_addsd(x4,x3);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae5660;}
L1ae56a7:;
edx=M32(ebp-0x8u,0);
L1ae56aa:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ae5735;}
L1ae56b2:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae571b;}
L1ae56bb:;
eax=edi;
edx=(edx+ecx*4);
eax=eax-ecx;
edx=edx+0x8u;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ecx+eax*4);

L1ae56d0:;
x3=v_d(M32(edx-0x8u,0));
x0=v_d(M32(edx-0x4u,0));
x1=v_d(M32(edx,0));
x2=v_d(M32(edx,4));
edx=edx+0x10u;
x3=S_cvtps2pd(x3,x3);
x0=S_cvtps2pd(x0,x0);
x3=S_mulsd(x3,x3);
x0=S_mulsd(x0,x0);
x1=S_cvtps2pd(x1,x1);
x4=S_addsd(x4,x3);
x1=S_mulsd(x1,x1);
x2=S_cvtps2pd(x2,x2);
x4=S_addsd(x4,x0);
x2=S_mulsd(x2,x2);
x4=S_addsd(x4,x1);
x4=S_addsd(x4,x2);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae56d0;}
L1ae5717:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ae5735;}
L1ae571b:;
eax=M32(ebp-0x8u,0);

L1ae5720:;
x0=v_d(M32(eax+ecx*4,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_cvtps2pd(x0,x0);
x0=S_mulsd(x0,x0);
x4=S_addsd(x4,x0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae5720;}
L1ae5735:;
{u32 a=M32(ebp-0x20u,0),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=v_d(M32(ebx,4));
x0=S_mulss(x0,x0);
x0=S_cvtps2pd(x0,x0);
x0=S_mulsd(x0,x4);
x0=S_cvtpd2ps(x0,x0);
M32(ebx,716)=x0[0];
if((fa!=fb)){goto L1ae59a1;}
L1ae575b:;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x18u,0);
ecx=(ebp-0x99cu);
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
edx=(ebx+80);
eax=(ecx+eax*8);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x39cu);
CP(0x1ae577c)g_esp=esp;eax=f_1aeb460(ecx,edx);esp+=4;x3=g_x3;x7=g_x7;
esp=esp+0xcu;
ecx=0;
x5=(V){0,0,0,0};
x4=(V){0,0,0,0};
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae57e7;}
L1ae578b:;
eax=M32(ebp-0x14u,0);
edx=(edi-0x1u);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax+0x8u;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(edx*4);

L1ae57a0:;
x2=v_d(M32(eax-0x4u,0));
x3=v_d(M32(eax-0x8u,0));
x0=v_d(M32(eax,0));
x1=v_d(M32(eax,4));
eax=eax+0x10u;
x3=S_cvtps2pd(x3,x3);
x2=S_cvtps2pd(x2,x2);
x3=S_mulsd(x3,x3);
x2=S_mulsd(x2,x2);
x0=S_cvtps2pd(x0,x0);
x3=S_addsd(x3,x2);
x0=S_mulsd(x0,x0);
x1=S_cvtps2pd(x1,x1);
x3=S_addsd(x3,x0);
x1=S_mulsd(x1,x1);
x3=S_addsd(x3,x1);
x4=S_addsd(x4,x3);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae57a0;}
L1ae57e7:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ae5875;}
L1ae57ef:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae585b;}
L1ae57f8:;
eax=M32(ebp-0x14u,0);
edx=edi;
edx=edx-ecx;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(eax+ecx*4);
eax=eax+0x8u;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(ecx+edx*4);

L1ae5810:;
x3=v_d(M32(eax-0x8u,0));
x0=v_d(M32(eax-0x4u,0));
x1=v_d(M32(eax,0));
x2=v_d(M32(eax,4));
eax=eax+0x10u;
x3=S_cvtps2pd(x3,x3);
x0=S_cvtps2pd(x0,x0);
x3=S_mulsd(x3,x3);
x0=S_mulsd(x0,x0);
x1=S_cvtps2pd(x1,x1);
x4=S_addsd(x4,x3);
x1=S_mulsd(x1,x1);
x2=S_cvtps2pd(x2,x2);
x4=S_addsd(x4,x0);
x2=S_mulsd(x2,x2);
x4=S_addsd(x4,x1);
x4=S_addsd(x4,x2);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae5810;}
L1ae5857:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ae5875;}
L1ae585b:;
eax=M32(ebp-0x14u,0);

L1ae5860:;
x0=v_d(M32(eax+ecx*4,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_cvtps2pd(x0,x0);
x0=S_mulsd(x0,x0);
x4=S_addsd(x4,x0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae5860;}
L1ae5875:;
x0=v_d(M32(ebx,8));
ecx=0;
x0=S_mulss(x0,x0);
x0=S_cvtps2pd(x0,x0);
x0=S_mulsd(x0,x4);
x0=S_cvtpd2ps(x0,x0);
M32(ebx,720)=x0[0];
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae58f7;}
L1ae5897:;
eax=M32(ebp-0x8u,0);
edx=(edi-0x1u);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax+0x8u;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(edx*4);

L1ae58b0:;
x2=v_d(M32(eax-0x4u,0));
x3=v_d(M32(eax-0x8u,0));
x0=v_d(M32(eax,0));
x1=v_d(M32(eax,4));
eax=eax+0x10u;
x3=S_cvtps2pd(x3,x3);
x2=S_cvtps2pd(x2,x2);
x3=S_mulsd(x3,x3);
x2=S_mulsd(x2,x2);
x0=S_cvtps2pd(x0,x0);
x3=S_addsd(x3,x2);
x0=S_mulsd(x0,x0);
x1=S_cvtps2pd(x1,x1);
x3=S_addsd(x3,x0);
x1=S_mulsd(x1,x1);
x3=S_addsd(x3,x1);
x5=S_addsd(x5,x3);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae58b0;}
L1ae58f7:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ae5985;}
L1ae58ff:;
edx=M32(ebp-0x8u,0);
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae5970;}
L1ae590b:;
edi=edi-ecx;
eax=(edx+8);
{u32 a=edi;u32 r=a-1;edi=r;}
eax=(eax+ecx*4);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);

L1ae5920:;
x3=v_d(M32(eax-0x8u,0));
x0=v_d(M32(eax-0x4u,0));
x1=v_d(M32(eax,0));
x2=v_d(M32(eax,4));
eax=eax+0x10u;
x3=S_cvtps2pd(x3,x3);
x0=S_cvtps2pd(x0,x0);
x3=S_mulsd(x3,x3);
x0=S_mulsd(x0,x0);
x1=S_cvtps2pd(x1,x1);
x5=S_addsd(x5,x3);
x1=S_mulsd(x1,x1);
x2=S_cvtps2pd(x2,x2);
x5=S_addsd(x5,x0);
x2=S_mulsd(x2,x2);
x5=S_addsd(x5,x1);
x5=S_addsd(x5,x2);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae5920;}
L1ae5967:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ae5985;}
L1ae596b:;

L1ae5970:;
x0=v_d(M32(edx+ecx*4,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_cvtps2pd(x0,x0);
x0=S_mulsd(x0,x0);
x5=S_addsd(x5,x0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae5970;}
L1ae5985:;
x0=v_d(M32(ebx,12));
x0=S_mulss(x0,x0);
x0=S_cvtps2pd(x0,x0);
x0=S_mulsd(x0,x5);
x0=S_cvtpd2ps(x0,x0);
M32(ebx,724)=x0[0];
L1ae59a1:;
eax=M32(ebp-0x1cu,0);
x0=MV(ebp-0x4cu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
MV(eax,0)=x0;
ebx=M32(esp,0);esp+=4;
x0=MV(ebp-0x3cu,0);
MV(eax,16)=x0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1ae59ba:;
esp-=4;M32(esp,0)=0x3eu;
edx=0x3906ac0u;
ecx=0x3906b20u;
SG(ebx);SG(esi);SG(edi);CP(0x1ae59cb)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ae59cb);
}
u32 f_1ae59d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ae59d0:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,4576);
ebx=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ae59e2;}
L1ae59df:;
edi=M32(ecx,32);
L1ae59e2:;
edx=M32(ecx,4556);
eax=(u32)(i32)(i16)(u16)edi;
eax=eax*0x3e8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ae5a05;}
L1ae59f5:;
ecx=M32(ecx,4572);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){ecx=edx;}
goto L1ae5b1d;
L1ae5a05:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ae5b07;}
L1ae5a0d:;
{u32 a=eax,b=M32(ecx,4564);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ae5b07;}
L1ae5a19:;
{u32 a=eax,b=M32(ecx,4568);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae5b07;}
L1ae5a25:;
{u32 a=M32(ecx,24),b=0x100u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae5a35;}
L1ae5a2e:;
M32(ecx,28)=0x0u;
L1ae5a35:;
{u32 a=M32(ecx,4536),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae5a48;}
L1ae5a3e:;
{u32 a=M32(ebx,64),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ae5b2e;}
L1ae5a48:;
{u32 a=eax,b=M32(ecx,4572);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae5a9a;}
L1ae5a50:;
{u32 a=M32(ecx,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae5a65;}
L1ae5a56:;
x0=(V){0,0,0,0};
M32(ecx,24)=0x100u;
M64(ecx,16)=v_lo64(x0);
L1ae5a65:;
{u32 a=M32(ebx,64),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ae5a87;}
L1ae5a6b:;
eax=0;
M32(ecx,28)=0x0u;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
edi=(eax*4+8);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ae5a87:;
{u32 a=M32(ecx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae5ad3;}
L1ae5a8d:;
eax=edi;
M32(ecx,28)=0xfffffffeu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ae5a9a:;
if(((i32)fa>=(i32)fb)){goto L1ae5af4;}
L1ae5a9c:;
{u32 a=M32(ebx,64),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ae5acd;}
L1ae5aa2:;
eax=0;
M32(ecx,24)=0x0u;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=(V){0,0,0,0};
M64(ecx,16)=v_lo64(x0);
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
M32(ecx,28)=0x1u;
edi=(eax*4+12);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ae5acd:;
{u32 a=M32(ecx,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae5afa;}
L1ae5ad3:;
esi=M32(ebx,56);
ecx=M32(ebx,24);
ecx=ecx+0x5u;
M32(ebx,88)=0x1u;
eax=(esi+esi*4);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ae5ae7);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=esi-eax;
eax=edi;
edi=M32(esp,0);esp+=4;
M32(ebx,56)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ae5af4:;
{u32 a=M32(ecx,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ae5b2e;}
L1ae5afa:;
eax=edi;
M32(ecx,28)=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ae5b07:;
eax=M32(ecx,4564);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ecx,4568);
if(((i32)fa>=(i32)fb)){edx=eax;}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ecx=edx;}
L1ae5b1d:;
eax=0x10624dd3u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=edx;
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+edx;
L1ae5b2e:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ae5b40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ae5b40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
M32(ebp-0x4u,0)=ecx;
M32(ebp-0xcu,0)=edx;
esp-=4;M32(esp,0)=esi;
ecx=(u32)(i32)(i16)M16(ebx,2);
eax=ecx;
eax=eax*M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=0;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
esi=eax;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi+M32(ebx,24);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae5bf7;}
L1ae5b70:;
eax=M32(ebx,20);
M32(ebp-0x8u,0)=eax;
eax=(ecx-0x1u);
M32(ebp,12)=eax;

L1ae5b80:;
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,0));
esi=(esi+1);
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
edx=(u8)ebx;
{u32 n=1;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x7u);
{u32 n=5;u8 a=(u8)ebx;u8 r=(u8)((u32)a>>n);ebx=(ebx&0xffffff00u)|(u8)(r);}
ecx=(u8)eax;
eax=(eax&0xffff0000u)|(u16)((u16)ecx);
{u32 n=3;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)ecx);
ecx=M32(ebp-0x4u,0);
M16(ecx+edi*2,0)=(u16)eax;
eax=edx;
ecx=M32(ebp-0xcu,0);
eax=eax&0x1u;
eax=eax*M32(ebp,12);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0x1u;
edx=edx*M32(ebp,12);
eax=eax+M32(ebp-0x8u,0);
edx=edx+M32(ebp-0x8u,0);
eax=M8(eax+edi,0);
M8(edi+ecx,0)=(u8)eax;
ecx=(u8)ebx;
eax=(eax&0xffff0000u)|(u16)((u16)ecx);
{u32 n=3;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)ecx);
ecx=M32(ebp-0x4u,0);
M16(ecx+edi*2,2)=(u16)eax;
ecx=M32(ebp-0xcu,0);
eax=M8(edx+edi,1);
M8(edi+ecx,1)=(u8)eax;
edi=edi+0x2u;
ecx=M32(ebp,8);
eax=(u32)(i32)(i16)M16(ecx,2);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae5b80;}
L1ae5bf7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ae5c00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1ae5c00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(ebx,12);
eax=eax+M32(ebx,8);
ecx=M32(ebx,20);
ecx=ecx+M32(ebx,16);
esi=M32(ebx,52);
esi=esi+M32(ebx,48);
edx=M32(ebx,4);
edx=edx+M32(ebx,0);
M32(ebp-0x14u,0)=eax;
eax=M32(ebx,28);
eax=eax+M32(ebx,24);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebx,36);
eax=eax+M32(ebx,32);
M32(ebp-0xcu,0)=eax;
eax=M32(ebx,44);
eax=eax+M32(ebx,40);
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x8u,0)=ecx;
eax=eax+M32(ebp-0x8u,0);
ecx=M32(ebx,60);
ecx=ecx+M32(ebx,56);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0xcu,0);
eax=eax+M32(ebp-0x24u,0);
M32(ebp-0x2cu,0)=ecx;
ecx=ecx+esi;
M32(ebp-0x28u,0)=ecx;
ecx=M32(ebp-0x18u,0);
M32(ebp-0x10u,0)=edx;
edx=edx+M32(ebp-0x14u,0);
M32(ebp-0x20u,0)=eax;
ecx=ecx+edx;
eax=eax+M32(ebp-0x28u,0);
M32(ebp-0x34u,0)=eax;
eax=eax+ecx;
M32(ebp-0x4u,0)=edx;
M32(ebp-0x30u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae5ca3;}
L1ae5c82:;
eax=M8(eax+0x29d1d2cu,0);
edx=ecx;
eax=eax+0x29d1dd8u;
ecx=edi;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
CP(0x1ae5c9a)g_esp=esp;eax=f_1ad5610(ecx,edx);esp+=4;
ecx=M32(ebp-0x30u,0);
esp=esp+0x8u;
edx=M32(ebp-0x4u,0);
L1ae5ca3:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae5cc0;}
L1ae5ca7:;
eax=M8(ecx+0x29d1d2cu,0);
ecx=edi;
eax=eax+0x29d1f98u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
CP(0x1ae5cbd)g_esp=esp;eax=f_1ad5610(ecx,edx);esp+=4;
esp=esp+0x8u;
L1ae5cc0:;
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae5ce3;}
L1ae5cc7:;
eax=M8(eax+0x29d1d2cu,0);
ecx=edi;
edx=M32(ebp-0x10u,0);
eax=eax+0x29d1d40u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
CP(0x1ae5ce0)g_esp=esp;eax=f_1ad5610(ecx,edx);esp+=4;
esp=esp+0x8u;
L1ae5ce3:;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae5d05;}
L1ae5cea:;
eax=M8(eax+0x29d1d2cu,0);
ecx=edi;
edx=M32(ebx,0);
eax=eax+0x29d1e70u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
CP(0x1ae5d02)g_esp=esp;eax=f_1ad5610(ecx,edx);esp+=4;
esp=esp+0x8u;
L1ae5d05:;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae5d28;}
L1ae5d0c:;
eax=M8(eax+0x29d1d2cu,0);
ecx=edi;
edx=M32(ebx,8);
eax=eax+0x29d1e70u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
CP(0x1ae5d25)g_esp=esp;eax=f_1ad5610(ecx,edx);esp+=4;
esp=esp+0x8u;
L1ae5d28:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae5d4b;}
L1ae5d2f:;
eax=M8(eax+0x29d1d2cu,0);
ecx=edi;
edx=M32(ebp-0x8u,0);
eax=eax+0x29d1d40u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
CP(0x1ae5d48)g_esp=esp;eax=f_1ad5610(ecx,edx);esp+=4;
esp=esp+0x8u;
L1ae5d4b:;
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae5d6e;}
L1ae5d52:;
eax=M8(eax+0x29d1d2cu,0);
ecx=edi;
edx=M32(ebx,16);
eax=eax+0x29d1e70u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
CP(0x1ae5d6b)g_esp=esp;eax=f_1ad5610(ecx,edx);esp+=4;
esp=esp+0x8u;
L1ae5d6e:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae5d91;}
L1ae5d75:;
eax=M8(eax+0x29d1d2cu,0);
ecx=edi;
edx=M32(ebx,24);
eax=eax+0x29d1e70u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
CP(0x1ae5d8e)g_esp=esp;eax=f_1ad5610(ecx,edx);esp+=4;
esp=esp+0x8u;
L1ae5d91:;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae5db4;}
L1ae5d98:;
eax=M8(eax+0x29d1d2cu,0);
ecx=edi;
edx=M32(ebp-0x20u,0);
eax=eax+0x29d1f98u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
CP(0x1ae5db1)g_esp=esp;eax=f_1ad5610(ecx,edx);esp+=4;
esp=esp+0x8u;
L1ae5db4:;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae5dd7;}
L1ae5dbb:;
eax=M8(eax+0x29d1d2cu,0);
ecx=edi;
edx=M32(ebp-0xcu,0);
eax=eax+0x29d1d40u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
CP(0x1ae5dd4)g_esp=esp;eax=f_1ad5610(ecx,edx);esp+=4;
esp=esp+0x8u;
L1ae5dd7:;
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae5dfa;}
L1ae5dde:;
eax=M8(eax+0x29d1d2cu,0);
ecx=edi;
edx=M32(ebx,32);
eax=eax+0x29d1e70u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
CP(0x1ae5df7)g_esp=esp;eax=f_1ad5610(ecx,edx);esp+=4;
esp=esp+0x8u;
L1ae5dfa:;
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae5e1d;}
L1ae5e01:;
eax=M8(eax+0x29d1d2cu,0);
ecx=edi;
edx=M32(ebx,40);
eax=eax+0x29d1e70u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
CP(0x1ae5e1a)g_esp=esp;eax=f_1ad5610(ecx,edx);esp+=4;
esp=esp+0x8u;
L1ae5e1d:;
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae5e3f;}
L1ae5e24:;
eax=M8(eax+0x29d1d2cu,0);
edx=esi;
eax=eax+0x29d1d40u;
ecx=edi;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
CP(0x1ae5e3c)g_esp=esp;eax=f_1ad5610(ecx,edx);esp+=4;
esp=esp+0x8u;
L1ae5e3f:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae5e5f;}
L1ae5e43:;
eax=M8(esi+0x29d1d2cu,0);
ecx=edi;
edx=M32(ebx,48);
eax=eax+0x29d1e70u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
CP(0x1ae5e5c)g_esp=esp;eax=f_1ad5610(ecx,edx);esp+=4;
esp=esp+0x8u;
L1ae5e5f:;
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae5e82;}
L1ae5e66:;
eax=M8(eax+0x29d1d2cu,0);
ecx=edi;
edx=M32(ebx,56);
eax=eax+0x29d1e70u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
CP(0x1ae5e7f)g_esp=esp;eax=f_1ad5610(ecx,edx);esp+=4;
esp=esp+0x8u;
L1ae5e82:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ae5e90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1ae5e90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae5ec9;}
L1ae5ea4:;
edx=M8(ebx+0x29d1d2cu,0);
ecx=edi;
esp-=4;M32(esp,0)=0x8u;
edx=edx+0x29d1dd8u;
CP(0x1ae5eba)g_esp=esp;eax=f_1ad5d40(ecx,edx);esp+=4;ecx=RG(ecx);
eax=(u16)eax;
esp=esp+0x4u;
ebx=ebx-eax;
ecx=(u16)ebx;
ebx=eax;
goto L1ae5ecd;
L1ae5ec9:;
ecx=0;
ebx=0;
L1ae5ecd:;
eax=(u16)ecx;
M32(ebp-0x10u,0)=eax;
eax=(u32)(i32)(i16)(u16)ebx;
M32(ebp-0x4u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae5f02;}
L1ae5edd:;
edx=M8(eax+0x29d1d2cu,0);
ecx=edi;
esp-=4;M32(esp,0)=0x8u;
edx=edx+0x29d1f98u;
CP(0x1ae5ef3)g_esp=esp;eax=f_1ad5d40(ecx,edx);esp+=4;ecx=RG(ecx);
eax=(u16)eax;
esp=esp+0x4u;
ebx=ebx-eax;
ecx=(u16)ebx;
ebx=eax;
goto L1ae5f06;
L1ae5f02:;
ecx=0;
ebx=0;
L1ae5f06:;
eax=(u16)ecx;
M32(ebp-0xcu,0)=eax;
eax=(u32)(i32)(i16)(u16)ebx;
M32(ebp,8)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae5f3d;}
L1ae5f16:;
edx=M8(eax+0x29d1d2cu,0);
ecx=edi;
esp-=4;M32(esp,0)=0x8u;
edx=edx+0x29d1d40u;
CP(0x1ae5f2c)g_esp=esp;eax=f_1ad5d40(ecx,edx);esp+=4;ecx=RG(ecx);
ecx=(u16)eax;
esp=esp+0x4u;
ebx=ebx-ecx;
eax=(u16)ebx;
ebx=ecx;
ecx=eax;
goto L1ae5f43;
L1ae5f3d:;
ebx=0;
ecx=0;
eax=0;
L1ae5f43:;
edx=(u16)eax;
eax=(u16)ecx;
M32(ebp-0x8u,0)=eax;
eax=(u32)(i32)(i16)(u16)ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae5f7c;}
L1ae5f53:;
edx=M8(eax+0x29d1d2cu,0);
ecx=edi;
esp-=4;M32(esp,0)=0x8u;
edx=edx+0x29d1e70u;
CP(0x1ae5f69)g_esp=esp;eax=f_1ad5d40(ecx,edx);esp+=4;ecx=RG(ecx);
edx=M32(ebp-0x8u,0);
esp=esp+0x4u;
eax=(u16)eax;
ebx=ebx-eax;
edx=(u16)edx;
ecx=(u16)ebx;
goto L1ae5f80;
L1ae5f7c:;
ecx=0;
eax=0;
L1ae5f80:;
ebx=(u16)edx;
M16(esi,0)=(u16)eax;
eax=(u32)(i32)(i16)(u16)ebx;
M16(esi,2)=(u16)ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae5fb4;}
L1ae5f91:;
edx=M8(eax+0x29d1d2cu,0);
ecx=edi;
esp-=4;M32(esp,0)=0x8u;
edx=edx+0x29d1e70u;
CP(0x1ae5fa7)g_esp=esp;eax=f_1ad5d40(ecx,edx);esp+=4;ecx=RG(ecx);
eax=(u16)eax;
esp=esp+0x4u;
ebx=ebx-eax;
ecx=(u16)ebx;
goto L1ae5fb8;
L1ae5fb4:;
ecx=0;
eax=0;
L1ae5fb8:;
M16(esi,4)=(u16)eax;
eax=M32(ebp,8);
eax=(u32)(i32)(i16)eax;
M16(esi,6)=(u16)ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae5ff2;}
L1ae5fc8:;
edx=M8(eax+0x29d1d2cu,0);
ecx=edi;
esp-=4;M32(esp,0)=0x8u;
edx=edx+0x29d1d40u;
CP(0x1ae5fde)g_esp=esp;eax=f_1ad5d40(ecx,edx);esp+=4;ecx=RG(ecx);
ecx=(u16)eax;
esp=esp+0x4u;
eax=M32(ebp-0xcu,0);
ebx=ecx;
eax=eax-ecx;
eax=(u16)eax;
ecx=eax;
goto L1ae5ff8;
L1ae5ff2:;
ebx=0;
ecx=0;
eax=0;
L1ae5ff8:;
edx=(u16)eax;
eax=(u16)ecx;
M32(ebp,8)=eax;
eax=(u32)(i32)(i16)(u16)ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae6031;}
L1ae6008:;
edx=M8(eax+0x29d1d2cu,0);
ecx=edi;
esp-=4;M32(esp,0)=0x8u;
edx=edx+0x29d1e70u;
CP(0x1ae601e)g_esp=esp;eax=f_1ad5d40(ecx,edx);esp+=4;ecx=RG(ecx);
edx=M32(ebp,8);
esp=esp+0x4u;
eax=(u16)eax;
ebx=ebx-eax;
edx=(u16)edx;
ecx=(u16)ebx;
goto L1ae6035;
L1ae6031:;
ecx=0;
eax=0;
L1ae6035:;
ebx=(u16)edx;
M16(esi,8)=(u16)eax;
eax=(u32)(i32)(i16)(u16)ebx;
M16(esi,10)=(u16)ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae606a;}
L1ae6047:;
edx=M8(eax+0x29d1d2cu,0);
ecx=edi;
esp-=4;M32(esp,0)=0x8u;
edx=edx+0x29d1e70u;
CP(0x1ae605d)g_esp=esp;eax=f_1ad5d40(ecx,edx);esp+=4;ecx=RG(ecx);
eax=(u16)eax;
esp=esp+0x4u;
ebx=ebx-eax;
ecx=(u16)ebx;
goto L1ae606e;
L1ae606a:;
ecx=0;
eax=0;
L1ae606e:;
M16(esi,12)=(u16)eax;
eax=M32(ebp-0x4u,0);
eax=(u32)(i32)(i16)eax;
M16(esi,14)=(u16)ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae60a6;}
L1ae607e:;
edx=M8(eax+0x29d1d2cu,0);
ecx=edi;
esp-=4;M32(esp,0)=0x8u;
edx=edx+0x29d1f98u;
CP(0x1ae6094)g_esp=esp;eax=f_1ad5d40(ecx,edx);esp+=4;ecx=RG(ecx);
ecx=M32(ebp-0x10u,0);
esp=esp+0x4u;
eax=(u16)eax;
ecx=ecx-eax;
ebx=eax;
ecx=(u16)ecx;
goto L1ae60aa;
L1ae60a6:;
ecx=0;
ebx=0;
L1ae60aa:;
eax=(u16)ecx;
M32(ebp-0xcu,0)=eax;
eax=(u32)(i32)(i16)(u16)ebx;
M32(ebp,8)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae60e1;}
L1ae60ba:;
edx=M8(eax+0x29d1d2cu,0);
ecx=edi;
esp-=4;M32(esp,0)=0x8u;
edx=edx+0x29d1d40u;
CP(0x1ae60d0)g_esp=esp;eax=f_1ad5d40(ecx,edx);esp+=4;ecx=RG(ecx);
ecx=(u16)eax;
esp=esp+0x4u;
ebx=ebx-ecx;
eax=(u16)ebx;
ebx=ecx;
ecx=eax;
goto L1ae60e7;
L1ae60e1:;
ebx=0;
ecx=0;
eax=0;
L1ae60e7:;
edx=(u16)eax;
eax=(u16)ecx;
M32(ebp-0x10u,0)=eax;
eax=(u32)(i32)(i16)(u16)ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae6120;}
L1ae60f7:;
edx=M8(eax+0x29d1d2cu,0);
ecx=edi;
esp-=4;M32(esp,0)=0x8u;
edx=edx+0x29d1e70u;
CP(0x1ae610d)g_esp=esp;eax=f_1ad5d40(ecx,edx);esp+=4;ecx=RG(ecx);
edx=M32(ebp-0x10u,0);
esp=esp+0x4u;
eax=(u16)eax;
ebx=ebx-eax;
edx=(u16)edx;
ecx=(u16)ebx;
goto L1ae6124;
L1ae6120:;
ecx=0;
eax=0;
L1ae6124:;
ebx=(u16)edx;
M16(esi,16)=(u16)eax;
eax=(u32)(i32)(i16)(u16)ebx;
M16(esi,18)=(u16)ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae6159;}
L1ae6136:;
edx=M8(eax+0x29d1d2cu,0);
ecx=edi;
esp-=4;M32(esp,0)=0x8u;
edx=edx+0x29d1e70u;
CP(0x1ae614c)g_esp=esp;eax=f_1ad5d40(ecx,edx);esp+=4;ecx=RG(ecx);
eax=(u16)eax;
esp=esp+0x4u;
ebx=ebx-eax;
ecx=(u16)ebx;
goto L1ae615d;
L1ae6159:;
ecx=0;
eax=0;
L1ae615d:;
M16(esi,20)=(u16)eax;
eax=M32(ebp,8);
eax=(u32)(i32)(i16)eax;
M16(esi,22)=(u16)ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae6197;}
L1ae616d:;
edx=M8(eax+0x29d1d2cu,0);
ecx=edi;
esp-=4;M32(esp,0)=0x8u;
edx=edx+0x29d1d40u;
CP(0x1ae6183)g_esp=esp;eax=f_1ad5d40(ecx,edx);esp+=4;ecx=RG(ecx);
ecx=(u16)eax;
esp=esp+0x4u;
eax=M32(ebp-0xcu,0);
ebx=ecx;
eax=eax-ecx;
eax=(u16)eax;
ecx=eax;
goto L1ae619d;
L1ae6197:;
ebx=0;
ecx=0;
eax=0;
L1ae619d:;
edx=(u16)eax;
eax=(u16)ecx;
M32(ebp,8)=eax;
eax=(u32)(i32)(i16)(u16)ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae61d6;}
L1ae61ad:;
edx=M8(eax+0x29d1d2cu,0);
ecx=edi;
esp-=4;M32(esp,0)=0x8u;
edx=edx+0x29d1e70u;
CP(0x1ae61c3)g_esp=esp;eax=f_1ad5d40(ecx,edx);esp+=4;ecx=RG(ecx);
edx=M32(ebp,8);
esp=esp+0x4u;
eax=(u16)eax;
ebx=ebx-eax;
edx=(u16)edx;
ecx=(u16)ebx;
goto L1ae61da;
L1ae61d6:;
ecx=0;
eax=0;
L1ae61da:;
ebx=(u16)edx;
M16(esi,24)=(u16)eax;
eax=(u32)(i32)(i16)(u16)ebx;
M16(esi,26)=(u16)ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae621c;}
L1ae61ec:;
edx=M8(eax+0x29d1d2cu,0);
ecx=edi;
esp-=4;M32(esp,0)=0x8u;
edx=edx+0x29d1e70u;
CP(0x1ae6202)g_esp=esp;eax=f_1ad5d40(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
eax=(u16)eax;
ebx=ebx-eax;
M16(esi,28)=(u16)eax;
ecx=(u16)ebx;
M16(esi,30)=(u16)ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ae621c:;
eax=0;
edi=M32(esp,0);esp+=4;
M32(esi,28)=eax;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ae6230(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ae6230:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=0;
M32(ebp-0x14u,0)=edx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0xcu,0)=0x0u;
M32(ebp-0x10u,0)=eax;

L1ae6250:;
eax=(ecx+eax*4);
M32(ebp-0x8u,0)=0x7fffffffu;
ebx=0;
M32(ebp-0x4u,0)=eax;

L1ae6260:;
eax=(u32)(i32)(i16)M16(ebx*2+0x29cde1cu,0);
ecx=(u32)(i32)(i16)M16(ebx*2+0x29cde1eu,0);
ecx=ecx-eax;
eax=(u16)ecx;
edx=eax*0x199au;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=ecx*0x199au;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx+eax;
eax=0;
edx=(u32)(i32)(i16)(u16)edx;
M32(ebp-0x1cu,0)=edx;
L1ae6291:;
edi=M32(ebp-0x4u,0);
ecx=(eax*2+1);
esi=(u32)(i32)(i16)(u16)ecx;
ecx=M32(ebp-0x4u,0);
esi=esi*edx;
edx=(u32)(i32)(i16)M16(ebx*2+0x29cde1cu,0);
esi=esi+edx;
edx=M32(ecx,0);
edx=edx-esi;
ecx=esi;
ecx=ecx-M32(edi,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
edi=M32(ebp-0x14u,0);
if(((i32)fr<=0)){edx=ecx;}
{u32 a=edx,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ae62df;}
L1ae62c3:;
M8(edi,1)=(u8)eax;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x8u,0)=edx;
edx=M32(ebp-0x1cu,0);
M32(ebp-0xcu,0)=esi;
M8(edi,0)=(u8)ebx;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae6291;}
L1ae62d7:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae6260;}
L1ae62dd:;
goto L1ae62e2;
L1ae62df:;
esi=M32(ebp-0xcu,0);
L1ae62e2:;
ebx=(ebx&0xffffff00u)|(u8)(M8(edi,0));
eax=0x55555556u;
ecx=(u32)(i32)(i8)(u8)ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
M8(edi,2)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+(u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax+(u8)ecx);
ecx=M32(ebp-0x18u,0);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx-(u8)eax);
eax=M32(ebp-0x4u,0);
M8(edi,0)=(u8)ebx;
edi=edi+0x3u;
M32(ebp-0x14u,0)=edi;
M32(eax,0)=esi;
eax=M32(ebp-0x10u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae6250;}
L1ae6320:;
eax=M32(ecx,4);
{u32 t=(ecx),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ae6330(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ae6330:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
eax=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=ecx;
edx=(ebp-0x8u);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x18u);
M32(ebp-0x1cu,0)=eax;
SG(eax);CP(0x1ae6351)g_esp=esp;eax=f_1aef950(ecx,edx);esp+=4;
edi=M32(ebp,8);
edx=(ebp-0xcu);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x14u);
SG(eax);CP(0x1ae6361)g_esp=esp;eax=f_1aef950(ecx,edx);esp+=4;
esi=M32(ebp-0x8u,0);
edx=M32(ebp-0xcu,0);
ecx=edx;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
if(((i32)fa>(i32)fb)){ecx=esi;}
eax=ecx;
eax=eax&0x1u;
ecx=ecx+eax;
eax=M32(ebp-0x14u,0);
M32(ebp-0x4u,0)=ecx;
ecx=ecx-edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edi;
ecx=M32(ebp-0x4u,0);
ecx=ecx-esi;
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x18u,0);
esi=M32(ebp-0x4u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=0x1u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
if(((i32)fa>(i32)fb)){ecx=eax;}
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebp-0x1cu,0);
CP(0x1ae63a8)g_esp=esp;eax=f_1aefa50(ecx,edx);esp+=4;
edx=M32(ebp-0x8u,0);
ecx=eax;
esp-=4;M32(esp,0)=0xdu;
M32(ebp-0x1cu,0)=eax;
CP(0x1ae63b7)g_esp=esp;eax=f_1ade6c0(ecx,edx);esp+=4;
esp=esp+0x1cu;
{u32 a=eax,b=0x4000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae63c8;}
L1ae63c1:;
eax=0x4000u;
goto L1ae63d2;
L1ae63c8:;
ecx=0xffffc000u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ecx;}
L1ae63d2:;
ecx=(u32)(i32)(i16)(u16)eax;
ebx=(u16)eax;
M32(ebp-0xcu,0)=eax;
ebx=ebx*ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*ecx;
ecx=M32(ebp-0x8u,0);
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 n=16;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(ebp-0x4u,0)=esi;
ebx=ebx+eax;
eax=ebx;
edx=(u32)((i32)eax>>31);
edi=eax;
edi=edi^edx;
edi=edi-edx;
SG(eax);CP(0x1ae63ff)g_esp=esp;eax=f_1ae3c90(ecx,0);esp+=4;
ecx=esi;
esi=(u16)edi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(ebp,20);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(u16)ecx;
ecx=M32(ebp,12);
if(((i32)fa>(i32)fb)){esi=edx;}
edi=(u32)(i32)(i16)(u16)esi;
M32(ebp,20)=edi;
eax=eax-M32(ecx,0);
ecx=M32(ebp-0x8u,0);
esi=(u16)eax;
esi=esi*edi;
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
SG(eax);CP(0x1ae642d)g_esp=esp;eax=f_1ae3c90(ecx,0);esp+=4;
edx=M32(ebp,12);
ecx=M32(ebp-0x4u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(ebp-0x8u,0);
eax=eax-M32(edx,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*edi;
edi=(u16)ecx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+M32(edx,0);
eax=eax+esi;
M32(edx,0)=eax;
edx=M32(ebp-0xcu,0);
eax=(u32)(i32)(i16)(u16)ebx;
ebx=M32(ebp-0x1cu,0);
edi=edi*eax;
ecx=ecx*eax;
eax=(u16)ebx;
{u32 n=12;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0xfffffff0u;
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi+ecx;
ecx=(u32)(i32)(i16)(u16)edx;
eax=eax*ecx;
ebx=ebx*ecx;
{u32 n=6;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=12;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfffffff0u;
edi=edi-eax;
edi=edi-ebx;
edi=edi+M32(ebp-0x14u,0);
ecx=edi;
SG(eax);CP(0x1ae6489)g_esp=esp;eax=f_1ae3c90(ecx,0);esp+=4;
ecx=M32(ebp-0x4u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(ebp,12);
eax=eax-M32(ecx,4);
ecx=edi;
esi=(u16)eax;
esi=esi*M32(ebp,20);
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
SG(eax);CP(0x1ae64a5)g_esp=esp;eax=f_1ae3c90(ecx,0);esp+=4;
edx=M32(ebp,12);
ecx=M32(ebp-0x4u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(edx,4);
eax=eax-ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp,20);
esp-=4;M32(esp,0)=0xeu;
ecx=ecx+eax;
eax=M32(edx,0);
ecx=ecx+esi;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(edx,4)=ecx;
edx=0x1u;
if(((i32)fa>(i32)fb)){edx=eax;}
CP(0x1ae64d4)g_esp=esp;eax=f_1ade6c0(ecx,edx);esp+=4;
esp=esp+0x4u;
ecx=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
{u32 a=ecx,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae64f4;}
L1ae64e4:;
ecx=M32(ebp-0x10u,0);
eax=M32(ebp-0xcu,0);
M32(ecx,0)=0x7fffu;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ae64f4:;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){eax=ecx;}
ecx=M32(ebp-0x10u,0);
M32(ecx,0)=eax;
eax=M32(ebp-0xcu,0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ae6510(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1ae6510:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
eax=0;
M32(ebp-0xcu,0)=edx;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x8u,0)=eax;
M32(ebp-0x4u,0)=ebx;
{u32 a=M32(ebp,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae66ab;}
L1ae652d:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;

L1ae6530:;
ecx=M32(ebp,8);
esi=M32(ebx,0);
edi=(u32)(i32)(i16)M16(ecx+eax*2,0);
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=edi;
M32(ebp-0x10u,0)=edi;
ecx=ecx-esi;
eax=(u16)ecx;
edx=eax*0x6d2u;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=ecx*0x6d2u;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx+eax;
ebx=(esi+edx);
esi=M32(ebp-0x4u,0);
eax=(edx+edi);
ecx=ebx;
M32(esi,0)=eax;
esi=M32(esi,4);
ecx=ecx-esi;
eax=(u16)ecx;
edx=eax*0x3a8au;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=ecx*0x3a8au;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx+eax;
eax=(ebx+edx);
ebx=M32(ebp-0x4u,0);
edi=(esi+edx);
ecx=edi;
esi=M32(ebx,8);
ecx=ecx-esi;
M32(ebx,4)=eax;
eax=(u16)ecx;
edx=eax*0xffff98abu;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*0x6755u;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx-eax;
edx=edx+ecx;
eax=(edi+edx);
M32(ebx,8)=eax;
eax=(esi+edx);
{u32 n=9;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae65ce;}
L1ae65c7:;
eax=0x7fffu;
goto L1ae65db;
L1ae65ce:;
{u32 a=eax,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0xffff8000u;
if(((i32)fa<(i32)fb)){eax=ecx;}
L1ae65db:;
ecx=M32(ebp-0x8u,0);
edx=M32(ebp-0xcu,0);
edi=M32(ebp-0x10u,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x14u,0)=ecx;
M16(ecx+edx,0)=(u16)eax;
ecx=edi;
esi=M32(ebx,12);
ecx=ecx-esi;
eax=(u16)ecx;
edx=eax*0x1ac6u;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=ecx*0x1ac6u;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx+eax;
ebx=(esi+edx);
esi=M32(ebp-0x4u,0);
eax=(edx+edi);
ecx=ebx;
M32(esi,12)=eax;
esi=M32(esi,16);
ecx=ecx-esi;
eax=(u16)ecx;
edx=eax*0x64a9u;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=ecx*0x64a9u;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx+eax;
eax=(ebx+edx);
ebx=M32(ebp-0x4u,0);
edi=(esi+edx);
ecx=edi;
esi=M32(ebx,20);
ecx=ecx-esi;
M32(ebx,16)=eax;
eax=(u16)ecx;
edx=eax*0xffffd8f6u;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*0x270au;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx-eax;
edx=edx+ecx;
eax=(edi+edx);
M32(ebx,20)=eax;
eax=(esi+edx);
{u32 n=9;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae6681;}
L1ae667a:;
eax=0x7fffu;
goto L1ae668e;
L1ae6681:;
{u32 a=eax,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0xffff8000u;
if(((i32)fa<(i32)fb)){eax=ecx;}
L1ae668e:;
ecx=M32(ebp-0x14u,0);
edx=M32(ebp-0xcu,0);
M16(ecx+edx,2)=(u16)eax;
eax=M32(ebp-0x8u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae6530;}
L1ae66a9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
L1ae66ab:;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ae66b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ae66b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=edx;
M32(ebp-0xcu,0)=ebx;
eax=M32(ebx,268);
eax=(eax*4+16);
esp=(esp-eax)&0xfffffff0u;
x0=MV(ebx,24);
ecx=esp;
M32(ebp-0x4u,0)=ecx;
MV(ecx,0)=x0;
eax=M32(ebx,272);
edx=(ecx+16);
ecx=M32(ebp,12);
M32(ebp-0x10u,0)=eax;
M32(ebp-0x1cu,0)=edx;
L1ae66f0:;
eax=M32(ebx,268);
edi=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=ebx;
if(((i32)fa>=(i32)fb)){edi=eax;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(ebp-0x18u,0)=edi;
CP(0x1ae670b)g_esp=esp;eax=f_1ae6510(ecx,edx);esp+=4;edx=RG(edx);
eax=edi;
M32(ebp-0x8u,0)=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp=esp+0x8u;
ebx=0;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae6806;}
L1ae6723:;
edx=M32(ebp-0x4u,0);
eax=(u16)ebx;
ecx=(eax+eax*2);
eax=ebx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=(edx+eax*2);
esi=(ecx*8);
ecx=(u32)(i32)(i16)M16(edi,6);
eax=(u32)(i32)(i16)M16(esi+0x29d20e6u,0);
edx=(u32)(i32)(i16)M16(esi+0x29d20e4u,0);
eax=eax*ecx;
ecx=(u32)(i32)(i16)M16(edi,4);
edx=edx*ecx;
ecx=(u32)(i32)(i16)M16(edi,2);
eax=eax+edx;
edx=(u32)(i32)(i16)M16(esi+0x29d20e2u,0);
edx=edx*ecx;
ecx=0x29d2138u;
ecx=ecx-esi;
eax=eax+edx;
edx=(u32)(i32)(i16)M16(ecx,0);
ecx=(u32)(i32)(i16)M16(edi,14);
edx=edx*ecx;
ecx=0x29d213au;
ecx=ecx-esi;
eax=eax+edx;
edx=(u32)(i32)(i16)M16(ecx,0);
ecx=(u32)(i32)(i16)M16(edi,12);
edx=edx*ecx;
ecx=0x29d213cu;
ecx=ecx-esi;
eax=eax+edx;
edx=(u32)(i32)(i16)M16(ecx,0);
ecx=(u32)(i32)(i16)M16(edi,10);
edx=edx*ecx;
ecx=0x29d213eu;
ecx=ecx-esi;
eax=eax+edx;
edx=(u32)(i32)(i16)M16(ecx,0);
ecx=(u32)(i32)(i16)M16(edi,8);
edx=edx*ecx;
ecx=(u32)(i32)(i16)M16(edi,0);
eax=eax+edx;
edx=(u32)(i32)(i16)M16(esi+0x29d20e0u,0);
edx=edx*ecx;
eax=eax+edx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae67de;}
L1ae67d7:;
eax=0x7fffu;
goto L1ae67eb;
L1ae67de:;
{u32 a=eax,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0xffff8000u;
if(((i32)fa<(i32)fb)){eax=ecx;}
L1ae67eb:;
esi=M32(ebp-0x8u,0);
ebx=ebx+M32(ebp-0x10u,0);
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
M32(ebp-0x8u,0)=esi;
{u32 a=ebx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae6723;}
L1ae6803:;
edi=M32(ebp-0x18u,0);
L1ae6806:;
eax=M32(ebp,8);
ecx=M32(ebp,12);
ecx=ecx-edi;
M32(ebp,12)=ecx;
eax=(eax+edi*2);
M32(ebp,8)=eax;
eax=M32(ebp-0x4u,0);
x0=MV(eax+edi*4,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae6830;}
L1ae6822:;
ebx=M32(ebp-0xcu,0);
edx=M32(ebp-0x1cu,0);
MV(eax,0)=x0;
goto L1ae66f0;
L1ae6830:;
eax=M32(ebp-0xcu,0);
MV(eax,24)=x0;
esp=(ebp-0x28u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ae6850(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1ae6850:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x94u;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
edx=ecx;
M32(ebp-0x4u,0)=edi;
M32(ebp-0x58u,0)=edx;
{u32 a=eax,b=0x12u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ae6efa;}
L1ae6872:;
{u32 a=eax,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ae6c6a;}
L1ae687b:;
{u32 a=eax,b=0x24u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae7299;}
L1ae6884:;
eax=0;
M32(ebp-0x38u,0)=eax;
{u32 a=M32(ebp,20),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae7290;}
L1ae6892:;
ebx=M32(ebp,8);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=(u32)(i32)(i16)M16(ebx,32);
ecx=M32(edi+eax*4,72);
ecx=ecx+M32(edi+eax*4,68);
M32(ebp-0x70u,0)=ecx;
ecx=(u32)(i32)(i16)M16(ebx,34);
M32(ebp,12)=ecx;
ecx=M32(edi+eax*4,76);
ecx=ecx+M32(edi+eax*4,64);
M32(ebp-0x74u,0)=ecx;
ecx=M32(edi+eax*4,80);
ecx=ecx+M32(edi+eax*4,60);
M32(ebp-0x78u,0)=ecx;
ecx=M32(edi+eax*4,84);
ecx=ecx+M32(edi+eax*4,56);
M32(ebp-0x7cu,0)=ecx;
ecx=M32(ebp-0x4u,0);
M32(ebp-0x6cu,0)=edx;
edx=M32(ebp-0x4u,0);
esi=(u32)(i32)(i16)M16(ebx,30);
ecx=M32(ecx+eax*4,88);
edi=(u32)(i32)(i16)M16(ebx,28);
ecx=ecx+M32(edx+eax*4,52);
M32(ebp-0x80u,0)=ecx;
ecx=edx;
ebx=(u32)(i32)(i16)M16(ebx,26);
ecx=M32(ecx+eax*4,92);
ecx=ecx+M32(edx+eax*4,48);
M32(ebp-0x84u,0)=ecx;
ecx=M32(ebp,8);
ecx=(u32)(i32)(i16)M16(ecx,24);
M32(ebp-0x88u,0)=ecx;
ecx=M32(edx+eax*4,96);
ecx=ecx+M32(edx+eax*4,44);
M32(ebp-0x8cu,0)=ecx;
ecx=M32(ebp,8);
ecx=(u32)(i32)(i16)M16(ecx,22);
M32(ebp-0x5cu,0)=ecx;
ecx=M32(edx+eax*4,100);
ecx=ecx+M32(edx+eax*4,40);
M32(ebp-0x60u,0)=ecx;
ecx=M32(ebp,8);
ecx=(u32)(i32)(i16)M16(ecx,20);
M32(ebp-0x64u,0)=ecx;
ecx=M32(edx+eax*4,104);
ecx=ecx+M32(edx+eax*4,36);
M32(ebp-0x68u,0)=ecx;
ecx=M32(ebp,8);
ecx=(u32)(i32)(i16)M16(ecx,18);
M32(ebp-0x3cu,0)=ecx;
ecx=M32(edx+eax*4,108);
ecx=ecx+M32(edx+eax*4,32);
M32(ebp-0x40u,0)=ecx;
ecx=M32(ebp,8);
ecx=(u32)(i32)(i16)M16(ecx,16);
M32(ebp-0x44u,0)=ecx;
ecx=M32(edx+eax*4,112);
ecx=ecx+M32(edx+eax*4,28);
M32(ebp-0x48u,0)=ecx;
ecx=M32(ebp,8);
ecx=(u32)(i32)(i16)M16(ecx,14);
M32(ebp-0x4cu,0)=ecx;
ecx=M32(edx+eax*4,116);
ecx=ecx+M32(edx+eax*4,24);
M32(ebp-0x50u,0)=ecx;
ecx=M32(ebp,8);
ecx=(u32)(i32)(i16)M16(ecx,12);
M32(ebp-0x54u,0)=ecx;
ecx=M32(edx+eax*4,120);
ecx=ecx+M32(edx+eax*4,20);
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebp,8);
ecx=(u32)(i32)(i16)M16(ecx,10);
M32(ebp-0xcu,0)=ecx;
ecx=M32(edx+eax*4,124);
ecx=ecx+M32(edx+eax*4,16);
M32(ebp-0x10u,0)=ecx;
ecx=M32(ebp,8);
ecx=(u32)(i32)(i16)M16(ecx,8);
M32(ebp-0x14u,0)=ecx;
ecx=M32(edx+eax*4,128);
ecx=ecx+M32(edx+eax*4,12);
M32(ebp-0x18u,0)=ecx;
ecx=M32(ebp,8);
ecx=(u32)(i32)(i16)M16(ecx,6);
M32(ebp-0x1cu,0)=ecx;
ecx=M32(edx+eax*4,132);
ecx=ecx+M32(edx+eax*4,8);
M32(ebp-0x20u,0)=ecx;
ecx=M32(ebp,8);
ecx=(u32)(i32)(i16)M16(ecx,4);
M32(ebp-0x24u,0)=ecx;
ecx=M32(edx+eax*4,136);
ecx=ecx+M32(edx+eax*4,4);
M32(ebp-0x28u,0)=ecx;
ecx=M32(ebp,8);
ecx=(u32)(i32)(i16)M16(ecx,2);
M32(ebp-0x2cu,0)=ecx;
ecx=M32(edx+eax*4,140);
ecx=ecx+M32(edx+eax*4,0);
eax=M32(ebp,8);
M32(ebp-0x30u,0)=ecx;
ecx=M32(ebp,12);
eax=(u32)(i32)(i16)M16(eax,0);
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x70u,0);
eax=(u16)eax;
eax=eax*ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp,12)=eax;
eax=M32(ebp-0x74u,0);
eax=(u16)eax;
eax=eax*M32(ebp-0x6cu,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x78u,0);
eax=(u16)eax;
eax=eax*esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x7cu,0);
eax=(u16)eax;
eax=eax*edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x80u,0);
eax=(u16)eax;
eax=eax*ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x84u,0);
eax=(u16)eax;
eax=eax*M32(ebp-0x88u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x8cu,0);
eax=(u16)eax;
eax=eax*M32(ebp-0x5cu,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x60u,0);
eax=(u16)eax;
eax=eax*M32(ebp-0x64u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x68u,0);
eax=(u16)eax;
eax=eax*M32(ebp-0x3cu,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x40u,0);
eax=(u16)eax;
eax=eax*M32(ebp-0x44u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x48u,0);
eax=(u16)eax;
eax=eax*M32(ebp-0x4cu,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x50u,0);
eax=(u16)eax;
eax=eax*M32(ebp-0x54u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x8u,0);
eax=(u16)eax;
eax=eax*M32(ebp-0xcu,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x10u,0);
eax=(u16)eax;
eax=eax*M32(ebp-0x14u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x18u,0);
eax=(u16)eax;
eax=eax*M32(ebp-0x1cu,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x20u,0);
eax=(u16)eax;
eax=eax*M32(ebp-0x24u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x28u,0);
eax=(u16)eax;
eax=eax*M32(ebp-0x2cu,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x30u,0);
eax=(u16)eax;
eax=eax*M32(ebp-0x34u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x70u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*ecx;
ecx=M32(ebp,12);
ecx=ecx+eax;
eax=M32(ebp-0x74u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0x6cu,0);
ecx=ecx+eax;
eax=M32(ebp-0x78u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*esi;
ecx=ecx+eax;
eax=M32(ebp-0x7cu,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*edi;
ecx=ecx+eax;
eax=M32(ebp-0x80u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*ebx;
ecx=ecx+eax;
eax=M32(ebp-0x84u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0x88u,0);
ecx=ecx+eax;
eax=M32(ebp-0x8cu,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0x5cu,0);
ecx=ecx+eax;
eax=M32(ebp-0x60u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0x64u,0);
ecx=ecx+eax;
eax=M32(ebp-0x68u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0x3cu,0);
ecx=ecx+eax;
eax=M32(ebp-0x40u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0x44u,0);
ecx=ecx+eax;
eax=M32(ebp-0x48u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0x4cu,0);
ecx=ecx+eax;
eax=M32(ebp-0x50u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0x54u,0);
ecx=ecx+eax;
eax=M32(ebp-0x8u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0xcu,0);
ecx=ecx+eax;
eax=M32(ebp-0x10u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0x14u,0);
ecx=ecx+eax;
eax=M32(ebp-0x18u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0x1cu,0);
ecx=ecx+eax;
eax=M32(ebp-0x20u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0x24u,0);
ecx=ecx+eax;
eax=M32(ebp-0x28u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0x2cu,0);
ecx=ecx+eax;
eax=M32(ebp-0x30u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0x34u,0);
ecx=ecx+eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae6c32;}
L1ae6c2b:;
ecx=0x7fffu;
goto L1ae6c40;
L1ae6c32:;
{u32 a=ecx,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0xffff8000u;
if(((i32)fa<(i32)fb)){ecx=eax;}
L1ae6c40:;
edx=M32(ebp-0x58u,0);
eax=M32(ebp-0x38u,0);
eax=eax+M32(ebp,24);
edi=M32(ebp-0x4u,0);
M16(edx,0)=(u16)ecx;
edx=edx+0x2u;
M32(ebp-0x58u,0)=edx;
M32(ebp-0x38u,0)=eax;
{u32 a=eax,b=M32(ebp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae6892;}
L1ae6c61:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ae6c6a:;
eax=0;
M32(ebp-0x3cu,0)=eax;
{u32 a=M32(ebp,20),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae7290;}
L1ae6c78:;

L1ae6c80:;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=M32(ebp,8);
ecx=M32(edi+eax*4,48);
ecx=ecx+M32(edi+eax*4,44);
M32(ebp,12)=ecx;
ecx=M32(edi+eax*4,52);
ecx=ecx+M32(edi+eax*4,40);
M32(ebp-0x38u,0)=ecx;
ecx=M32(edi+eax*4,56);
ecx=ecx+M32(edi+eax*4,36);
M32(ebp-0x34u,0)=ecx;
edx=(u32)(i32)(i16)M16(ebx,22);
ecx=M32(ebp-0x4u,0);
M32(ebp-0x6cu,0)=edx;
edx=M32(ebp-0x4u,0);
esi=(u32)(i32)(i16)M16(ebx,20);
ecx=M32(ecx+eax*4,60);
edi=(u32)(i32)(i16)M16(ebx,18);
ecx=ecx+M32(edx+eax*4,32);
M32(ebp-0x30u,0)=ecx;
ecx=edx;
ebx=(u32)(i32)(i16)M16(ebx,16);
ecx=M32(ecx+eax*4,64);
ecx=ecx+M32(edx+eax*4,28);
M32(ebp-0x2cu,0)=ecx;
ecx=M32(ebp,8);
ecx=(u32)(i32)(i16)M16(ecx,14);
M32(ebp-0x28u,0)=ecx;
ecx=M32(edx+eax*4,68);
ecx=ecx+M32(edx+eax*4,24);
M32(ebp-0x24u,0)=ecx;
ecx=M32(ebp,8);
ecx=(u32)(i32)(i16)M16(ecx,12);
M32(ebp-0x20u,0)=ecx;
ecx=M32(edx+eax*4,72);
ecx=ecx+M32(edx+eax*4,20);
M32(ebp-0x1cu,0)=ecx;
ecx=M32(ebp,8);
ecx=(u32)(i32)(i16)M16(ecx,10);
M32(ebp-0x18u,0)=ecx;
ecx=M32(edx+eax*4,76);
ecx=ecx+M32(edx+eax*4,16);
M32(ebp-0x14u,0)=ecx;
ecx=M32(ebp,8);
ecx=(u32)(i32)(i16)M16(ecx,8);
M32(ebp-0x10u,0)=ecx;
ecx=M32(edx+eax*4,80);
ecx=ecx+M32(edx+eax*4,12);
M32(ebp-0xcu,0)=ecx;
ecx=M32(ebp,8);
ecx=(u32)(i32)(i16)M16(ecx,6);
M32(ebp-0x8u,0)=ecx;
ecx=M32(edx+eax*4,84);
ecx=ecx+M32(edx+eax*4,8);
M32(ebp-0x54u,0)=ecx;
ecx=M32(ebp,8);
ecx=(u32)(i32)(i16)M16(ecx,4);
M32(ebp-0x50u,0)=ecx;
ecx=M32(edx+eax*4,88);
ecx=ecx+M32(edx+eax*4,4);
M32(ebp-0x4cu,0)=ecx;
ecx=M32(ebp,8);
ecx=(u32)(i32)(i16)M16(ecx,2);
M32(ebp-0x48u,0)=ecx;
ecx=M32(edx+eax*4,92);
ecx=ecx+M32(edx+eax*4,0);
eax=M32(ebp,8);
M32(ebp-0x44u,0)=ecx;
ecx=M32(ebp-0x38u,0);
ecx=(u16)ecx;
eax=(u32)(i32)(i16)M16(eax,0);
M32(ebp-0x40u,0)=eax;
eax=M32(ebp,12);
eax=(u16)eax;
eax=eax*M32(ebp-0x6cu,0);
ecx=ecx*esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+ecx;
ecx=M32(ebp-0x34u,0);
ecx=(u16)ecx;
ecx=ecx*edi;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+ecx;
ecx=M32(ebp-0x30u,0);
ecx=(u16)ecx;
ecx=ecx*ebx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+ecx;
ecx=M32(ebp-0x2cu,0);
ecx=(u16)ecx;
ecx=ecx*M32(ebp-0x28u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+ecx;
ecx=M32(ebp-0x24u,0);
ecx=(u16)ecx;
ecx=ecx*M32(ebp-0x20u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+ecx;
ecx=M32(ebp-0x1cu,0);
ecx=(u16)ecx;
ecx=ecx*M32(ebp-0x18u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+ecx;
ecx=M32(ebp-0x14u,0);
ecx=(u16)ecx;
ecx=ecx*M32(ebp-0x10u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+ecx;
ecx=M32(ebp-0xcu,0);
ecx=(u16)ecx;
ecx=ecx*M32(ebp-0x8u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+ecx;
ecx=M32(ebp-0x54u,0);
ecx=(u16)ecx;
ecx=ecx*M32(ebp-0x50u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+ecx;
ecx=M32(ebp-0x4cu,0);
ecx=(u16)ecx;
ecx=ecx*M32(ebp-0x48u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+ecx;
ecx=M32(ebp-0x44u,0);
ecx=(u16)ecx;
ecx=ecx*M32(ebp-0x40u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+ecx;
ecx=M32(ebp,12);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*M32(ebp-0x6cu,0);
eax=eax+ecx;
ecx=M32(ebp-0x38u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*esi;
eax=eax+ecx;
ecx=M32(ebp-0x34u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*edi;
eax=eax+ecx;
ecx=M32(ebp-0x30u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*ebx;
eax=eax+ecx;
ecx=M32(ebp-0x2cu,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*M32(ebp-0x28u,0);
eax=eax+ecx;
ecx=M32(ebp-0x24u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*M32(ebp-0x20u,0);
eax=eax+ecx;
ecx=M32(ebp-0x1cu,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*M32(ebp-0x18u,0);
eax=eax+ecx;
ecx=M32(ebp-0x14u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*M32(ebp-0x10u,0);
eax=eax+ecx;
ecx=M32(ebp-0xcu,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*M32(ebp-0x8u,0);
eax=eax+ecx;
ecx=M32(ebp-0x54u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*M32(ebp-0x50u,0);
eax=eax+ecx;
ecx=M32(ebp-0x4cu,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*M32(ebp-0x48u,0);
eax=eax+ecx;
ecx=M32(ebp-0x44u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*M32(ebp-0x40u,0);
eax=eax+ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae6ec3;}
L1ae6ebc:;
eax=0x7fffu;
goto L1ae6ed0;
L1ae6ec3:;
{u32 a=eax,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0xffff8000u;
if(((i32)fa<(i32)fb)){eax=ecx;}
L1ae6ed0:;
edx=M32(ebp-0x58u,0);
edi=M32(ebp-0x4u,0);
M16(edx,0)=(u16)eax;
edx=edx+0x2u;
eax=M32(ebp-0x3cu,0);
eax=eax+M32(ebp,24);
M32(ebp-0x58u,0)=edx;
M32(ebp-0x3cu,0)=eax;
{u32 a=eax,b=M32(ebp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae6c80;}
L1ae6ef1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ae6efa:;
ecx=0;
M32(ebp-0x5cu,0)=ecx;
{u32 a=M32(ebp,20),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae7290;}
L1ae6f08:;
esi=M32(ebp,16);
ebx=(u32)(i32)(i16)(u16)esi;
M32(ebp-0x94u,0)=ebx;
L1ae6f14:;
eax=ecx;
ecx=(u16)ecx;
ecx=ecx*ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=(edi+eax*4);
edi=M32(ebp,8);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esi=esi-ecx;
{u32 a=esi;u32 r=a-1;esi=r;}
eax=(ecx+ecx*8);
ecx=M32(ebp,8);
ebx=(u32)(i32)(i16)M16(edi+eax*2,16);
M32(ebp-0x38u,0)=ebx;
ebx=M32(edx,32);
M32(ebp-0x88u,0)=ebx;
ebx=(u32)(i32)(i16)M16(edi+eax*2,14);
M32(ebp-0x34u,0)=ebx;
ebx=M32(edx,28);
M32(ebp-0x84u,0)=ebx;
ebx=(u32)(i32)(i16)M16(edi+eax*2,12);
M32(ebp-0x30u,0)=ebx;
ebx=M32(edx,24);
M32(ebp-0x80u,0)=ebx;
ebx=(u32)(i32)(i16)M16(edi+eax*2,10);
M32(ebp-0x2cu,0)=ebx;
ebx=M32(edx,20);
M32(ebp-0x7cu,0)=ebx;
ebx=(u32)(i32)(i16)M16(edi+eax*2,8);
M32(ebp-0x28u,0)=ebx;
ebx=M32(edx,16);
M32(ebp-0x78u,0)=ebx;
ebx=(u32)(i32)(i16)M16(edi+eax*2,6);
M32(ebp-0x24u,0)=ebx;
ebx=M32(edx,12);
M32(ebp-0x74u,0)=ebx;
ebx=(u32)(i32)(i16)M16(edi+eax*2,4);
M32(ebp-0x20u,0)=ebx;
ebx=M32(edx,8);
M32(ebp-0x70u,0)=ebx;
ebx=(u32)(i32)(i16)M16(edi+eax*2,2);
eax=(u32)(i32)(i16)M16(edi+eax*2,0);
M32(ebp-0x10u,0)=eax;
eax=(esi+esi*8);
edi=(u32)(i32)(i16)M16(edi+eax*2,4);
M32(ebp-0x6cu,0)=edi;
edi=M32(edx,56);
M32(ebp-0x64u,0)=edi;
edi=M32(ebp,8);
ecx=(u32)(i32)(i16)M16(ecx+eax*2,2);
esi=M32(edx,64);
M32(ebp,12)=ecx;
edi=(u32)(i32)(i16)M16(edi+eax*2,6);
M32(ebp-0x60u,0)=edi;
edi=M32(edx,52);
M32(ebp-0x4cu,0)=edi;
edi=M32(ebp,8);
ecx=M32(ebp,8);
M32(ebp-0x18u,0)=ebx;
ebx=M32(edx,4);
edi=(u32)(i32)(i16)M16(edi+eax*2,8);
M32(ebp-0x48u,0)=edi;
edi=M32(edx,48);
M32(ebp-0xcu,0)=edi;
edi=M32(ebp,8);
M32(ebp-0x1cu,0)=ebx;
ebx=M32(edx,0);
M32(ebp-0x14u,0)=ebx;
edi=(u32)(i32)(i16)M16(edi+eax*2,10);
ebx=M32(edx,60);
M32(ebp-0x8u,0)=edi;
edi=M32(ebp,8);
edi=(u32)(i32)(i16)M16(edi+eax*2,12);
M32(ebp-0x8cu,0)=edi;
edi=M32(edx,44);
M32(ebp-0x90u,0)=edi;
edi=(u32)(i32)(i16)M16(ecx+eax*2,14);
M32(ebp-0x68u,0)=edi;
edi=M32(edx,40);
M32(ebp-0x3cu,0)=edi;
edi=ecx;
edi=(u32)(i32)(i16)M16(edi+eax*2,16);
M32(ebp-0x40u,0)=edi;
edi=M32(edx,36);
M32(ebp-0x44u,0)=edi;
edi=M32(edx,68);
M32(ebp-0x54u,0)=edi;
edi=ecx;
ecx=M32(ebp,12);
eax=(u32)(i32)(i16)M16(edi+eax*2,0);
M32(ebp-0x50u,0)=eax;
eax=M32(edx,32);
eax=(u16)eax;
eax=eax*M32(ebp-0x38u,0);
edi=(u16)esi;
edi=edi*ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi+eax;
eax=M32(edx,28);
eax=(u16)eax;
eax=eax*M32(ebp-0x34u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=edi+eax;
eax=(u16)ebx;
eax=eax*M32(ebp-0x6cu,0);
M32(ebp,12)=edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edx,24);
eax=(u16)eax;
eax=eax*M32(ebp-0x30u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edx,20);
eax=(u16)eax;
eax=eax*M32(ebp-0x2cu,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edx,16);
eax=(u16)eax;
eax=eax*M32(ebp-0x28u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edx,12);
eax=(u16)eax;
eax=eax*M32(ebp-0x24u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edx,8);
eax=(u16)eax;
eax=eax*M32(ebp-0x20u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edx,44);
eax=(u16)eax;
eax=eax*M32(ebp-0x8cu,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x1cu,0);
eax=(u16)eax;
eax=eax*M32(ebp-0x18u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x14u,0);
eax=(u16)eax;
eax=eax*M32(ebp-0x10u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0xcu,0);
eax=(u16)eax;
eax=eax*M32(ebp-0x8u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x54u,0);
eax=(u16)eax;
eax=eax*M32(ebp-0x50u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x4cu,0);
eax=(u16)eax;
eax=eax*M32(ebp-0x48u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x44u,0);
eax=(u16)eax;
eax=eax*M32(ebp-0x40u,0);
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi*ecx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx*M32(ebp-0x6cu,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x3cu,0);
eax=(u16)eax;
eax=eax*M32(ebp-0x68u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x64u,0);
eax=(u16)eax;
eax=eax*M32(ebp-0x60u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x88u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0x38u,0);
ecx=M32(ebp,12);
ecx=ecx+esi;
ecx=ecx+eax;
eax=M32(ebp-0x84u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0x34u,0);
ecx=ecx+eax;
eax=M32(ebp-0x80u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+ebx;
eax=eax*M32(ebp-0x30u,0);
ecx=ecx+eax;
eax=M32(ebp-0x7cu,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0x2cu,0);
ecx=ecx+eax;
eax=M32(ebp-0x78u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0x28u,0);
ecx=ecx+eax;
eax=M32(ebp-0x74u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0x24u,0);
ecx=ecx+eax;
eax=M32(ebp-0x70u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0x20u,0);
ecx=ecx+eax;
eax=M32(ebp-0x90u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0x8cu,0);
ecx=ecx+eax;
eax=M32(ebp-0x1cu,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0x18u,0);
ecx=ecx+eax;
eax=M32(ebp-0x14u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0x10u,0);
ecx=ecx+eax;
eax=M32(ebp-0xcu,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0x8u,0);
ecx=ecx+eax;
eax=M32(ebp-0x54u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0x50u,0);
ecx=ecx+eax;
eax=M32(ebp-0x4cu,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0x48u,0);
ecx=ecx+eax;
eax=M32(ebp-0x44u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0x40u,0);
ecx=ecx+eax;
eax=M32(ebp-0x3cu,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0x68u,0);
ecx=ecx+eax;
eax=M32(ebp-0x64u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0x60u,0);
ecx=ecx+eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae7258;}
L1ae7251:;
ecx=0x7fffu;
goto L1ae7266;
L1ae7258:;
{u32 a=ecx,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0xffff8000u;
if(((i32)fa<(i32)fb)){ecx=eax;}
L1ae7266:;
edx=M32(ebp-0x58u,0);
esi=M32(ebp,16);
edi=M32(ebp-0x4u,0);
ebx=M32(ebp-0x94u,0);
M16(edx,0)=(u16)ecx;
edx=edx+0x2u;
ecx=M32(ebp-0x5cu,0);
ecx=ecx+M32(ebp,24);
M32(ebp-0x58u,0)=edx;
M32(ebp-0x5cu,0)=ecx;
{u32 a=ecx,b=M32(ebp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae6f14;}
L1ae7290:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ae7299:;
esp-=4;M32(esp,0)=0x8bu;
edx=0x3906b98u;
ecx=0x3904838u;
SG(ebx);SG(esi);SG(edi);CP(0x1ae72ad)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ae72ad);
}
u32 f_1ae72b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1ae72b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x4u,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,268);
edi=M32(ebx,276);
eax=eax+edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp=(esp-eax)&0xfffffff0u;
esi=esp;
eax=(edi*4);
ecx=(ebx+24);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x10u,0)=ecx;
CP(0x1ae72eb)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebx,296);
esp=esp+0xcu;
eax=eax+0x4u;
M32(ebp-0xcu,0)=eax;
eax=M32(ebx,272);
M32(ebp-0x8u,0)=eax;
L1ae7303:;
eax=M32(ebx,268);
ecx=ebx;
edi=M32(ebp,12);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){edi=eax;}
eax=M32(ebx,276);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,296);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edx=(esi+eax*4);
CP(0x1ae732b)g_esp=esp;eax=f_1aefbe0(ecx,edx);esp+=4;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x4u,0);
eax=edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,280);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,276);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(esi);CP(0x1ae734d)g_esp=esp;eax=f_1ae6850(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp,12);
esp=esp+0x20u;
M32(ebp-0x4u,0)=eax;
ecx=ecx-edi;
eax=M32(ebp,8);
M32(ebp,12)=ecx;
eax=(eax+edi*2);
M32(ebp,8)=eax;
eax=M32(ebx,276);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=(esi+edi*4);
esp-=4;M32(esp,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae7382;}
L1ae7377:;
esp-=4;M32(esp,0)=esi;
CP(0x1ae737d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1ae7303;
L1ae7382:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
CP(0x1ae738a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
esp=(ebp-0x1cu);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ae73a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1ae73a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,2316);
{u32 a=ecx,b=M32(esi,4252);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ae73f1;}
L1ae73b4:;
eax=M32(esi,2328);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esi,4172)=eax;
M32(esi,4244)=0x10000u;
M32(esi,4248)=0x10000u;
M32(esi,4260)=0x14u;
M32(esi,4256)=0x2u;
M32(esi,4252)=ecx;
L1ae73f1:;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=esi;
if((fa==fb)){goto L1ae7410;}
L1ae73f9:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1ae7404)g_esp=esp;eax=f_1ae76b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 t=(esi+4160);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ae7410:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
g_esp=esp;eax=f_1ae7420(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);SG(ecx);SG(edx);return eax;
}
u32 f_1ae7420(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1ae7420:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
ebx=edx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,2765));
eax=(u32)(i32)(i8)(u8)ecx;
M32(esi,4164)=eax;
{u8 a=(u8)ecx,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae761c;}
L1ae744c:;
edx=M32(esi,2324);
edi=0;
{u32 a=M32(ebx+edx*4-0x4u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae74f9;}
L1ae745e:;
M32(ebp-0x8u,0)=edx;
L1ae7461:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ae74f9;}
L1ae7469:;
eax=(u16)edx;
edx=edx-edi;
M32(ebp-0x10u,0)=eax;
eax=(edx+edx*4);
ecx=(ebx+eax*2);
eax=(edx+edx*4);
edx=(u32)(i32)(i16)M16(ebx+eax*2,90);
eax=(u32)(i32)(i16)M16(ecx,94);
edx=edx+eax;
eax=(u32)(i32)(i16)M16(ecx,92);
edx=edx+eax;
eax=(u32)(i32)(i16)M16(ecx,88);
edx=edx+eax;
eax=(u32)(i32)(i16)M16(ecx,86);
edx=edx+eax;
M32(ebp-0xcu,0)=edx;
eax=M32(ebp-0xcu,0);
edx=M32(ebp-0x8u,0);
{u32 a=eax,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae74e2;}
L1ae74a5:;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp-0x10u,0);
eax=eax-edi;
eax=(u32)(i32)(i16)eax;
eax=(eax+eax*4);
x0=v_q(M64(ebx+eax*2,86));
M64(esi,4176)=v_lo64(x0);
eax=(eax&0xffff0000u)|(u16)(M16(ebx+eax*2,94));
M16(esi,4184)=(u16)eax;
edx=M32(esi,2324);
eax=edx;
eax=eax-edi;
eax=M32(ebx+eax*4-0x4u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esi,4172)=eax;
L1ae74e2:;
eax=M32(esi,2332);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax*edi;
M32(ebp-0x8u,0)=edx;
{u32 a=eax,b=M32(ebx+edx*4-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae7461;}
L1ae74f9:;
edi=M32(ebp-0x4u,0);
x0=(V){0,0,0,0};
eax=(u16)edi;
M64(esi,4176)=v_lo64(x0);
ecx=eax;
M16(esi,4184)=0x0u;
M32(ebp-0x8u,0)=ecx;
M16(esi,4180)=(u16)eax;
{u32 a=edi,b=0x2ccdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ae75a2;}
L1ae7527:;
ecx=0x1u;
eax=0xb33400u;
edx=(u32)((i32)eax>>31);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ecx=edi;}
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ae7537);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=(u32)(i32)(i16)(u16)eax;
eax=(u32)(i32)(i16)M16(esi,4176);
eax=eax*ecx;
{u32 n=10;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(esi,4176)=(u16)eax;
eax=(u32)(i32)(i16)M16(esi,4178);
eax=eax*ecx;
{u32 n=10;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(esi,4178)=(u16)eax;
eax=M32(ebp-0x8u,0);
eax=(u32)(i32)(i16)eax;
eax=eax*ecx;
{u32 n=10;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(esi,4180)=(u16)eax;
eax=(u32)(i32)(i16)M16(esi,4182);
eax=eax*ecx;
{u32 n=10;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(esi,4182)=(u16)eax;
eax=(u32)(i32)(i16)M16(esi,4184);
eax=eax*ecx;
{u32 n=10;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(esi,4184)=(u16)eax;
goto L1ae7643;
L1ae75a2:;
{u32 a=edi,b=0x3ccdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae7643;}
L1ae75ae:;
eax=0xf334000u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ae75b4);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=(u32)(i32)(i16)(u16)eax;
eax=(u32)(i32)(i16)M16(esi,4176);
eax=eax*ecx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(esi,4176)=(u16)eax;
eax=(u32)(i32)(i16)M16(esi,4178);
eax=eax*ecx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(esi,4178)=(u16)eax;
eax=M32(ebp-0x8u,0);
eax=(u32)(i32)(i16)eax;
eax=eax*ecx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(esi,4180)=(u16)eax;
eax=(u32)(i32)(i16)M16(esi,4182);
eax=eax*ecx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(esi,4182)=(u16)eax;
eax=(u32)(i32)(i16)M16(esi,4184);
eax=eax*ecx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(esi,4184)=(u16)eax;
goto L1ae7643;
L1ae761c:;
eax=(u32)(i32)(i16)M16(esi,2316);
x0=(V){0,0,0,0};
eax=eax*0x1200u;
M32(esi,4172)=eax;
M64(esi,4176)=v_lo64(x0);
M16(esi,4184)=0x0u;
L1ae7643:;
eax=M32(esi,2340);
eax=eax+eax;
esp-=4;M32(esp,0)=eax;
eax=(ebx+64);
esp-=4;M32(esp,0)=eax;
eax=(esi+4186);
esp-=4;M32(esp,0)=eax;
CP(0x1ae765c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(eax&0xffff0000u)|(u16)(M16(ebx,136));
esp=esp+0xcu;
M16(esi,4240)=(u16)eax;
eax=M32(esi,2324);
edi=M32(esp,0);esp+=4;
ecx=M32(ebx+eax*4,8);
eax=M32(ebx+eax*4,12);
M32(esi,4244)=ecx;
M32(esi,4248)=eax;
eax=M32(esi,2332);
M32(esi,4260)=eax;
eax=M32(esi,2324);
M32(esi,4256)=eax;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1ae76b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ae76b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x7cu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x58u,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x8u,0)=ebx;
eax=M32(ebx,2328);
esi=M32(ebx,2336);
eax=eax+esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp=(esp-eax)&0xfffffff0u;
eax=(esi+esi);
M32(ebp-0x14u,0)=esp;
esp=(esp-eax)&0xfffffff0u;
eax=M32(ebx,4244);
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x54u,0)=eax;
eax=M32(ebx,4248);
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=M32(ebx,2376),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x28u,0)=esp;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x50u,0)=eax;
if((fa==fb)){goto L1ae771a;}
L1ae7709:;
x0=(V){0,0,0,0};
MV(ebx,4186)=x0;
MV(ebx,4202)=x0;
L1ae771a:;
edi=M32(ebx,2332);
esi=M32(ebx,2324);
M32(ebp-0x20u,0)=edi;
eax=(edi*4);
esp=(esp-eax)&0xfffffff0u;
eax=esp;
edx=0;
ecx=eax;
M32(ebp-0x3cu,0)=eax;
eax=(edi+edi);
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x40u,0)=eax;
eax=(esi-0x2u);
eax=eax*edi;
ebx=ebx+0x4u;
M32(ebp-0xcu,0)=edx;
eax=(ebx+eax*4);
M32(ebp-0x10u,0)=eax;
ebx=(edi+edi);

L1ae7760:;
esi=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae77df;}
L1ae7766:;
ecx=M32(ebp+edx*4-0x54u,0);
edi=M32(ebp-0x10u,0);
eax=(u16)ecx;
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x44u,0)=ecx;
ebx=M32(ebp-0x44u,0);
ecx=(u32)(i32)(i16)(u16)eax;
M32(ebp-0x24u,0)=ecx;
L1ae7782:;
edx=M32(edi,0);
eax=(u16)edx;
eax=eax*ecx;
ecx=edx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*M32(ebp-0x24u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+ecx;
ecx=ebx;
ecx=ecx*edx;
eax=eax+ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae77b0;}
L1ae77a9:;
eax=0x7fffu;
goto L1ae77bd;
L1ae77b0:;
{u32 a=eax,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0xffff8000u;
if(((i32)fa<(i32)fb)){eax=ecx;}
L1ae77bd:;
ecx=M32(ebp-0x18u,0);
edi=edi+0x4u;
M16(ecx+esi*2,0)=(u16)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=M32(ebp-0x24u,0);
{u32 a=esi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae7782;}
L1ae77d0:;
ecx=M32(ebp-0x18u,0);
edi=M32(ebp-0x20u,0);
edx=M32(ebp-0xcu,0);
eax=M32(ebp-0x10u,0);
ebx=M32(ebp-0x40u,0);
L1ae77df:;
{u32 a=edx;u32 r=a+1;edx=r;}
esi=(edi*4);
ecx=ecx+ebx;
M32(ebp-0xcu,0)=edx;
eax=eax+esi;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x10u,0)=eax;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae7760;}
L1ae77fd:;
esi=M32(ebp-0x3cu,0);
edx=(ebp-0x40u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x3cu);
SG(eax);CP(0x1ae780d)g_esp=esp;eax=f_1aef950(ecx,edx);esp+=4;
eax=(ebx+esi);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x38u);
ecx=(ebp-0x44u);
SG(eax);CP(0x1ae781d)g_esp=esp;eax=f_1aef950(ecx,edx);esp+=4;
edx=M32(ebp-0x44u,0);
esp=esp+0x10u;
ecx=M32(ebp-0x40u,0);
ebx=M32(ebp-0x8u,0);
eax=M32(ebp-0x3cu,0);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=M32(ebp-0x38u,0);
esi=M32(ebx,4260);
edi=M32(ebx,4256);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=0x0u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ae7850;}
L1ae7848:;
eax=(edi-0x1u);
eax=eax*esi;
goto L1ae7855;
L1ae7850:;
eax=esi;
eax=eax*edi;
L1ae7855:;
{u32 b=0x80u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){eax=ecx;}
ecx=0x1u;
eax=(eax+1);
eax=(ebx+eax*4);
M32(ebp-0x48u,0)=eax;
eax=M16(ebx,4228);
M32(ebp-0xcu,0)=eax;
eax=M32(ebx,4160);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=ecx;}
{u32 a=M32(ebx,4164),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M16(eax*2+0x29d2148u,0);
M32(ebp-0x40u,0)=ecx;
if((fa!=fb)){goto L1ae789e;}
L1ae7894:;
eax=M16(eax*2+0x29d2140u,0);
goto L1ae78a6;
L1ae789e:;
eax=M16(eax*2+0x29d2144u,0);
L1ae78a6:;
edx=M32(ebx,2340);
esi=(ebx+4186);
eax=(u32)(i32)(i16)eax;
ecx=esi;
esp-=4;M32(esp,0)=0xfd71u;
M32(ebp-0x10u,0)=eax;
CP(0x1ae78c2)g_esp=esp;eax=f_1aefde0(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(ebx,2340);
esp=esp+0x4u;
eax=(edi+edi);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1ae78d9)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=M32(ebx,4160),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae7988;}
L1ae78e9:;
{u32 a=M32(ebx,4164),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0xcu,0)=0x4000u;
if((fa!=fb)){goto L1ae794d;}
L1ae78f9:;
edi=M32(ebp-0x10u,0);
eax=0x4000u;
eax=(eax&0xffff0000u)|(u16)((u16)eax-M16(ebx,4178));
ecx=0xccdu;
eax=(eax&0xffff0000u)|(u16)((u16)eax-M16(ebx,4184));
eax=(eax&0xffff0000u)|(u16)((u16)eax-M16(ebx,4182));
eax=(eax&0xffff0000u)|(u16)((u16)eax-M16(ebx,4180));
eax=(eax&0xffff0000u)|(u16)((u16)eax-M16(ebx,4176));
eax=(u16)eax;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=edi;
if(((i16)fa>(i16)fb)){eax=ecx;}
ecx=(u32)(i32)(i16)M16(ebx,4240);
eax=(u16)eax;
ecx=ecx*eax;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(u16)ecx;
M32(ebp-0xcu,0)=eax;
goto L1ae7988;
L1ae794d:;
edx=edi;
ecx=esi;
CP(0x1ae7956)g_esp=esp;eax=f_1af0220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
eax=0x8000000u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ecx=eax;}
eax=0x400000u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(u16)ecx;
eax=eax*M32(ebp-0x10u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*M32(ebp-0x10u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+ecx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x10u,0)=eax;
L1ae7988:;
eax=M32(ebx,4224);
ecx=M32(ebx,2336);
esi=ecx;
edx=M32(ebx,2340);
esi=esi-edx;
M32(ebp-0x20u,0)=eax;
eax=M32(ebx,4172);
{u32 n=7;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x18u,0)=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=esi-eax;
M32(ebp-0x24u,0)=eax;
esi=esi-0x2u;
M32(ebp-0x44u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae80ee;}
L1ae79c3:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
eax=ecx;
edx=(ebx+1348);
eax=eax-esi;
edx=(edx+esi*2);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x28u,0);
ecx=(eax+esi*2);
SG(ebx);SG(esi);SG(edi);CP(0x1ae79e2)g_esp=esp;eax=f_1aefc70(ecx,edx);esp+=4;
edi=M32(ebx,4248);
esp=esp+0x10u;
eax=edi;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
{u32 b=edx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ae7a00;}
L1ae79f4:;
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
ecx=0x1fu;
ecx=ecx-eax;
goto L1ae7a05;
L1ae7a00:;
ecx=0x20u;
L1ae7a05:;
M32(ebp-0x4u,0)=ecx;
eax=0x1fffffffu;
ecx=(ecx-0x1u);
edx=(u32)((i32)eax>>31);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esi=edi;
edi=(u16)edi;
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ae7a1b);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ebx=eax;
edx=(u32)(i32)(i16)(u16)ebx;
edi=edi*edx;
ecx=edx;
ecx=ecx*esi;
esi=ebx;
{u32 n=15;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi+ecx;
ecx=0xfu;
{u32 a=edi;u32 r=0-a;edi=r;}
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=(u16)edi;
esi=esi*edi;
eax=eax*edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi*edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=esi+eax;
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
esi=esi+edi;
ecx=ecx-eax;
esi=esi+ebx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1ae7a9e;}
L1ae7a66:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
eax=0x80000000u;
edx=0x7fffffffu;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae7a89;}
L1ae7a7a:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ae7a9a;}
L1ae7a7e:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=esi;
if(((i32)fa<(i32)fb)){eax=edx;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L1ae7aab;
L1ae7a89:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae7a93;}
L1ae7a8d:;
eax=edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L1ae7aab;
L1ae7a93:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=eax;}
eax=esi;
L1ae7a9a:;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L1ae7aab;
L1ae7a9e:;
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ae7aa9;}
L1ae7aa3:;
eax=esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
goto L1ae7aab;
L1ae7aa9:;
eax=0;
L1ae7aab:;
edx=M32(ebp-0x8u,0);
edi=0x3fffffffu;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=eax;}
esi=M32(edx,2340);
esi=esi+M32(ebp-0x44u,0);
{u32 a=esi,b=M32(edx,2336);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ae7af5;}
L1ae7ac9:;
ebx=(u16)edi;
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}

L1ae7ad0:;
eax=M32(ebp-0x28u,0);
ecx=(u32)(i32)(i16)M16(eax+esi*2,0);
eax=ecx;
ecx=ecx*edi;
eax=eax*ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+ecx;
ecx=M32(ebp-0x14u,0);
M32(ecx+esi*4,0)=eax;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(edx,2336);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae7ad0;}
L1ae7af3:;
goto L1ae7af8;
L1ae7af5:;
ecx=M32(ebp-0x14u,0);
L1ae7af8:;
{u32 a=M32(edx,2324),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x44u,0)=0x0u;
if(((i32)fa<=(i32)fb)){goto L1ae7d5a;}
L1ae7b0c:;
eax=M32(ebp-0x40u,0);
ebx=M32(ebp-0x24u,0);
edi=M32(ebp-0x18u,0);
esi=(u32)(i32)(i16)(u16)eax;
M32(ebp-0x50u,0)=esi;
goto L1ae7b23;
L1ae7b20:;
ecx=M32(ebp-0x14u,0);
L1ae7b23:;
eax=edi;
M32(ebp-0x40u,0)=0x0u;
eax=eax-ebx;
ecx=(ecx+eax*4);
ecx=ecx+0x8u;
{u32 a=M32(edx,2332),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae7c7c;}
L1ae7b41:;
eax=M32(ebp-0xcu,0);
eax=(u32)(i32)(i16)eax;
M32(ebp-0x28u,0)=eax;

L1ae7b50:;
eax=M32(ecx-0x10u,0);
M32(ebp-0x38u,0)=eax;
eax=(u32)(i32)(i16)M16(edx,4184);
M32(ebp-0x3cu,0)=eax;
eax=M32(ecx-0xcu,0);
M32(ebp-0x30u,0)=eax;
eax=(u32)(i32)(i16)M16(edx,4182);
ebx=M32(ecx-0x4u,0);
esi=M32(ecx,0);
M32(ebp-0x34u,0)=eax;
eax=M32(ecx-0x8u,0);
ecx=ecx+0x4u;
M32(ebp-0x24u,0)=eax;
eax=(u32)(i32)(i16)M16(edx,4180);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp-0x20u,0)*0xbb38435u;
edi=(u32)(i32)(i16)M16(edx,4178);
edx=(u32)(i32)(i16)M16(edx,4176);
M32(ebp-0x4cu,0)=ecx;
ecx=M32(ebp-0x48u,0);
eax=eax+0x3619636bu;
M32(ebp-0x20u,0)=eax;
{u32 n=25;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x7fu;
ecx=M32(ecx+eax*4,0);
eax=(u16)ecx;
eax=eax*M32(ebp-0x28u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*M32(ebp-0x28u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x4u,0)=eax;
eax=(u16)esi;
eax=eax*edx;
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi*edx;
edx=M32(ebp-0x14u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(u16)ebx;
eax=eax*edi;
{u32 n=16;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx*edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x24u,0);
eax=(u16)eax;
eax=eax*M32(ebp-0x2cu,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x30u,0);
eax=(u16)eax;
eax=eax*M32(ebp-0x34u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x38u,0);
eax=(u16)eax;
eax=eax*M32(ebp-0x3cu,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x4u,0);
eax=eax+ecx;
ecx=M32(ebp-0x24u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+esi;
ecx=ecx*M32(ebp-0x2cu,0);
eax=eax+ebx;
eax=eax+ecx;
ecx=M32(ebp-0x30u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*M32(ebp-0x34u,0);
eax=eax+ecx;
ecx=M32(ebp-0x38u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*M32(ebp-0x3cu,0);
eax=eax+ecx;
ecx=M32(ebp-0x18u,0);
eax=(eax*4+8);
M32(edx+ecx*4,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(ebp-0x40u,0);
M32(ebp-0x18u,0)=ecx;
edx=M32(ebp-0x8u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(ebp-0x4cu,0);
M32(ebp-0x40u,0)=eax;
{u32 a=eax,b=M32(edx,2332);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae7b50;}
L1ae7c76:;
esi=M32(ebp-0x50u,0);
edi=M32(ebp-0x18u,0);
L1ae7c7c:;
eax=(u32)(i32)(i16)M16(edx,4176);
eax=eax*esi;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(edx,4176)=(u16)eax;
eax=(u32)(i32)(i16)M16(edx,4178);
eax=eax*esi;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(edx,4178)=(u16)eax;
eax=(u32)(i32)(i16)M16(edx,4180);
eax=eax*esi;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(edx,4180)=(u16)eax;
eax=(u32)(i32)(i16)M16(edx,4182);
eax=eax*esi;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(edx,4182)=(u16)eax;
eax=(u32)(i32)(i16)M16(edx,4184);
eax=eax*esi;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(edx,4184)=(u16)eax;
{u8 a=M8(edx,2765),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ae7cff;}
L1ae7ce9:;
eax=M32(ebp-0x10u,0);
ecx=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0xcu,0);
eax=(u32)(i32)(i16)eax;
ecx=ecx*eax;
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(u16)ecx;
M32(ebp-0xcu,0)=eax;
L1ae7cff:;
eax=M32(ebp-0x8u,0);
edx=M32(edx,4172);
eax=(u32)(i32)(i16)M16(eax,2316);
ebx=eax*0x1200u;
eax=(u16)edx;
ecx=eax*0x28fu;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*0x28fu;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=M32(ebp-0x8u,0);
eax=eax+ecx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ebx=eax;}
eax=M32(ebp-0x44u,0);
M32(edx,4172)=ebx;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=7;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x44u,0)=eax;
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 a=eax,b=M32(edx,2324);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae7b20;}
L1ae7d57:;
M32(ebp-0x24u,0)=ebx;
L1ae7d5a:;
eax=M32(edx,2336);
ecx=M32(ebp-0x14u,0);
x0=MV(edx,1284);
ecx=(ecx+eax*4);
ecx=ecx+0xffffffc0u;
M32(ebp-0x2cu,0)=ecx;
MV(ecx,0)=x0;
x0=MV(edx,1300);
MV(ecx,16)=x0;
x0=MV(edx,1316);
MV(ecx,32)=x0;
x0=MV(edx,1332);
MV(ecx,48)=x0;
{u32 a=M32(edx,2340),b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae8102;}
L1ae7da4:;
eax=M32(edx,2328);
M32(ebp-0x40u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae808e;}
L1ae7db9:;
edx=(u32)(i32)(i16)M16(ebp-0x68u,0);
ebx=M32(ebp-0x1cu,0);
M32(ebp-0x50u,0)=edx;
edx=(u32)(i32)(i16)M16(ebp-0x78u,0);
eax=(u16)ebx;
M32(ebp-0x38u,0)=edx;
edx=(u32)(i32)(i16)M16(ebp-0x76u,0);
{u32 n=15;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x3cu,0)=edx;
edx=(u32)(i32)(i16)M16(ebp-0x74u,0);
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(ebp-0x48u,0)=edx;
edx=(u32)(i32)(i16)M16(ebp-0x72u,0);
M32(ebp-0x1cu,0)=ebx;
ebx=(ecx+32);
eax=(u32)(i32)(i16)eax;
M32(ebp-0x4cu,0)=edx;
M32(ebp-0x30u,0)=eax;
M32(ebp-0x14u,0)=ebx;
L1ae7df5:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebx-0x4u,0);
esi=M32(ebx,4);
edi=M32(ebx,0);
edx=M32(eax,8);
eax=M32(ebp-0x8u,0);
M32(ebp-0x34u,0)=esi;
ebx=M32(ebx,12);
eax=M32(eax,2340);
M32(ebp-0x44u,0)=eax;
eax=(u16)ecx;
eax=eax*M32(ebp-0x50u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x4u,0)=eax;
eax=(u16)esi;
esi=(u32)(i32)(i16)M16(ebp-0x6cu,0);
eax=eax*esi;
esi=(u32)(i32)(i16)M16(ebp-0x6au,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(u16)edi;
eax=eax*esi;
esi=(u32)(i32)(i16)M16(ebp-0x6eu,0);
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(u16)edx;
eax=eax*esi;
esi=(u32)(i32)(i16)M16(ebp-0x70u,0);
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(u16)ebx;
eax=eax*esi;
esi=M32(ebp-0x14u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,16);
eax=(u16)eax;
eax=eax*M32(ebp-0x4cu,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,20);
eax=(u16)eax;
eax=eax*M32(ebp-0x48u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,24);
eax=(u16)eax;
eax=eax*M32(ebp-0x3cu,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,28);
eax=(u16)eax;
eax=eax*M32(ebp-0x38u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi-0x8u,0);
esi=(u32)(i32)(i16)M16(ebp-0x66u,0);
eax=(u16)eax;
eax=eax*esi;
esi=M32(ebp-0x34u,0);
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(u32)(i32)(i16)M16(ebp-0x68u,0);
ecx=ecx*eax;
eax=M32(ebp-0x4u,0);
eax=eax+ecx;
ecx=(u32)(i32)(i16)M16(ebp-0x6cu,0);
esi=esi*ecx;
eax=eax+esi;
M32(ebp-0x4u,0)=eax;
eax=(u32)(i32)(i16)M16(ebp-0x6au,0);
esi=M32(ebp-0x4u,0);
edi=edi*eax;
eax=(u32)(i32)(i16)M16(ebp-0x6eu,0);
edx=edx*eax;
esi=esi+edi;
esi=esi+edx;
eax=(u32)(i32)(i16)M16(ebp-0x70u,0);
edi=0xau;
ecx=(u32)(i32)(i16)M16(ebp-0x72u,0);
{u32 n=16;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx*eax;
esi=esi+ebx;
ebx=M32(ebp-0x14u,0);
eax=M32(ebx,16);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*ecx;
ecx=(u32)(i32)(i16)M16(ebp-0x74u,0);
esi=esi+eax;
eax=M32(ebx,20);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*ecx;
ecx=(u32)(i32)(i16)M16(ebp-0x76u,0);
esi=esi+eax;
eax=M32(ebx,24);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*ecx;
ecx=(u32)(i32)(i16)M16(ebp-0x78u,0);
esi=esi+eax;
eax=M32(ebx,28);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*ecx;
ecx=(u32)(i32)(i16)M16(ebp-0x66u,0);
esi=esi+eax;
eax=M32(ebx-0x8u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*ecx;
esi=esi+eax;
eax=M32(ebp-0x44u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=esi+eax;
{u32 a=M32(ebp-0x44u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae7f88;}
L1ae7f5f:;
ebx=ebx+0xfffffff4u;
L1ae7f62:;
edx=M32(ebx,0);
ebx=(ebx-0x4u);
eax=(u32)(i32)(i16)M16(ebp+edi*2-0x78u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(u16)edx;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=ecx*eax;
edx=edx*eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esi=esi+edx;
esi=esi+ecx;
{u32 a=edi,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae7f62;}
L1ae7f85:;
ebx=M32(ebp-0x14u,0);
L1ae7f88:;
edx=0xf8000000u;
{u32 a=esi,b=0x7ffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae7f9c;}
L1ae7f95:;
eax=0x7ffffffu;
goto L1ae7fa7;
L1ae7f9c:;
{u32 a=esi,b=0xf8000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=esi;
if(((i32)fa<(i32)fb)){eax=edx;}
L1ae7fa7:;
ecx=M32(ebx,32);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){goto L1ae7fde;}
L1ae7fb1:;
{u32 a=esi,b=0x7ffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae7fc0;}
L1ae7fb9:;
eax=0x7ffffffu;
goto L1ae7fcb;
L1ae7fc0:;
{u32 a=esi,b=0xf8000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=esi;
if(((i32)fa<(i32)fb)){eax=edx;}
L1ae7fcb:;
eax=eax&0xf8000000u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ae8006;}
L1ae7fd7:;
esi=0x80000000u;
goto L1ae8023;
L1ae7fde:;
{u32 a=esi,b=0x7ffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae7fed;}
L1ae7fe6:;
eax=0x7ffffffu;
goto L1ae7ff8;
L1ae7fed:;
{u32 a=esi,b=0xf8000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=esi;
if(((i32)fa<(i32)fb)){eax=edx;}
L1ae7ff8:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 b=ecx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr<0)){goto L1ae8006;}
L1ae7fff:;
esi=0x7fffffffu;
goto L1ae8023;
L1ae8006:;
{u32 a=esi,b=0x7ffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae8015;}
L1ae800e:;
esi=0x7ffffffu;
goto L1ae801e;
L1ae8015:;
{u32 a=esi,b=0xf8000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=edx;}
L1ae801e:;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+ecx;
L1ae8023:;
ecx=(u16)esi;
eax=esi;
ecx=ecx*M32(ebp-0x30u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0x30u,0);
M32(ebx,32)=esi;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+eax;
eax=M32(ebp-0x1cu,0);
eax=eax*esi;
ecx=ecx+eax;
{u32 n=7;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ae8061;}
L1ae8051:;
{u32 a=ecx,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0xffff8000u;
if(((i32)fa<(i32)fb)){ecx=eax;}
goto L1ae8066;
L1ae8061:;
ecx=0x7fffu;
L1ae8066:;
esi=M32(ebp-0x40u,0);
ebx=ebx+0x4u;
eax=M32(ebp,8);
edx=M32(ebp-0x8u,0);
M32(ebp-0x14u,0)=ebx;
M16(eax+esi*2,0)=(u16)ecx;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(edx,2328);
M32(ebp-0x40u,0)=esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae7df5;}
L1ae808b:;
ecx=M32(ebp-0x2cu,0);
L1ae808e:;
x0=MV(ecx+eax*4,0);
MV(edx,1284)=x0;
x0=MV(ecx+eax*4,16);
MV(edx,1300)=x0;
x0=MV(ecx+eax*4,32);
MV(edx,1316)=x0;
x0=MV(ecx+eax*4,48);
ecx=M32(ebp-0x58u,0);
eax=M32(ebp-0x20u,0);
MV(edx,1332)=x0;
M32(edx,4224)=eax;
eax=M32(ebp-0xcu,0);
M16(edx,4228)=(u16)eax;
eax=M32(ebp-0x24u,0);
M32(ecx,0)=eax;
M32(ecx,4)=eax;
M32(ecx,8)=eax;
M32(ecx,12)=eax;
esp=(ebp-0x88u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ae80ee:;
esp-=4;M32(esp,0)=0x126u;
edx=0x3906c40u;
ecx=0x3906bf8u;
SG(ebx);SG(esi);SG(edi);CP(0x1ae8102)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ae8102);
L1ae8102:;
esp-=4;M32(esp,0)=0x15eu;
edx=0x3906c40u;
ecx=0x3906c14u;
SG(ebx);SG(esi);SG(edi);CP(0x1ae8116)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ae8116);
}

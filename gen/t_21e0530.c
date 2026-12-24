#include "web.h"
u32 f_6fcbe0(u32,u32);
u32 f_701070(u32,u32);
u32 f_7020b0(u32,u32);
u32 f_704710(u32,u32);
u32 f_718170(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_719470(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197c0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719a00(u32,u32);
u32 f_7223a0(u32,u32);
u32 f_72c4c0(u32,u32);
u32 f_7345e0(u32,u32);
u32 f_79ee50(u32,u32);
u32 f_79f380(u32,u32);
u32 f_7f7cb0(u32,u32);
u32 f_9f48d0(u32,u32);
u32 f_a539a0(u32,u32);
u32 f_a73870(u32,u32);
u32 f_a795a0(u32,u32);
u32 f_a90160(u32,u32);
u32 f_b65e10(u32,u32);
u32 f_f71750(u32,u32);
u32 f_fc5010(u32,u32);
u32 f_1094a20(u32,u32);
u32 f_1a2eb40(u32,u32);
u32 f_1a2ecc0(u32,u32);
u32 f_1a445c0(u32,u32);
u32 f_1a46be0(u32,u32);
u32 f_1a48280(u32,u32);
u32 f_1a4c1b0(u32,u32);
u32 f_1a4c4d0(u32,u32);
u32 f_1a4ed60(u32,u32);
u32 f_1b08770(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1f382e0(u32,u32);
u32 f_1f47340(u32,u32);
u32 f_2054070(u32,u32);
u32 f_2067130(u32,u32);
u32 f_2067360(u32,u32);
u32 f_20cf0e0(u32,u32);
u32 f_20f5ac0(u32,u32);
u32 f_2164ce0(u32,u32);
u32 f_219f1d0(u32,u32);
u32 f_219f2e0(u32,u32);
u32 f_21cf470(u32,u32);
u32 f_21cf4d0(u32,u32);
u32 f_21e0630(u32,u32);
u32 f_21e0b40(u32,u32);
u32 f_21e0f10(u32,u32);
u32 f_21e10b0(u32,u32);
u32 f_21e1470(u32,u32);
u32 f_21e19d0(u32,u32);
u32 f_21e1a50(u32,u32);
u32 f_21e1b90(u32,u32);
u32 f_21e23f0(u32,u32);
u32 f_21e24d0(u32,u32);
u32 f_21e2720(u32,u32);
u32 f_21e2890(u32,u32);
u32 f_21e2cf0(u32,u32);
u32 f_21e2f10(u32,u32);
u32 f_21e30c0(u32,u32);
u32 f_21e3130(u32,u32);
u32 f_21e31d0(u32,u32);
u32 f_21e3900(u32,u32);
u32 f_21e4030(u32,u32);
u32 f_21e4a50(u32,u32);
u32 f_21e4bf0(u32,u32);
u32 f_21e5060(u32,u32);
u32 f_21e54b0(u32,u32);
u32 f_21e5520(u32,u32);
u32 f_21e6270(u32,u32);
u32 f_21e6300(u32,u32);
u32 f_21e6350(u32,u32);
u32 f_21e65a0(u32,u32);
u32 f_21e66d0(u32,u32);
u32 f_21e71b0(u32,u32);
u32 f_21e7250(u32,u32);
u32 f_21e72c0(u32,u32);
u32 f_21e76c0(u32,u32);
u32 f_21e7700(u32,u32);
u32 f_2232230(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_269d730(u32,u32);
u32 f_269d7e0(u32,u32);
u32 f_269de90(u32,u32);
u32 f_269deb0(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26af6c9(u32,u32);
u32 f_26bfd80(u32,u32);
u32 f_26e29b0(u32,u32);
u32 f_21e0530(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L21e0530:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=edx;
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi|M32(ebp,8);
eax=esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi|eax;
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi|eax;
eax=esi;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi|eax;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|esi;
esi=esi|0xffffffffu;
eax=eax*0x8c0b2891u;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=0x20u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx-(u16)eax);
eax=(u16)ecx;
M32(ebp,8)=eax;
eax=(u16)ecx;
M32(ebp-0x4u,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e05b4;}
L21e058b:;

L21e0590:;
edx=M16(edi,0);
edi=(edi+2);
eax=edx;
ecx=edx;
{u32 a=eax;u32 r=0-a;eax=r;}
{u16 a=(u16)edx,b=(u16)edx;u16 r=a&b;(void)r;fr=r;}
eax=(u16)eax;
if(((i16)fr<=0)){ecx=eax;}
eax=(u16)ecx;
{u16 a=(u16)eax,b=(u16)esi;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<=(i16)fb)){goto L21e05af;}
L21e05ad:;
esi=eax;
L21e05af:;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L21e0590;}
L21e05b4:;
eax=(u32)(i32)(i16)(u16)esi;
eax=eax*eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e05ff;}
L21e05be:;
ecx=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
{u32 a=ecx;u32 r=~a;ecx=r;}
if(!((i32)fr<0)){ecx=eax;}
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
{u16 a=(u16)eax;u16 r=a-1;eax=(eax&0xffff0000u)|(u16)(r);}
eax=(u16)eax;
L21e05ff:;
edi=M32(esp,0);esp+=4;
{u16 a=(u16)esi,b=(u16)esi;u16 r=a&b;(void)r;fr=r;}
edx=(u16)eax;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
if(!((i16)fr==0)){goto L21e0610;}
L21e060a:;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L21e0610:;
ecx=M32(ebp,8);
eax=0;
ecx=ecx-edx;
{u16 a=(u16)edx,b=M16(ebp-0x4u,0);u16 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u16)ecx;
if(((i16)fa<=(i16)fb)){eax=ecx;}
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_21e0630(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 df=0;
L21e0630:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283288eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=ebx-edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(ebp-0x14u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp,8)=ebx;
CP(0x21e0672)g_esp=esp;eax=f_a90160(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(ebp,12);
ecx=0;
edx=0x2u;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21e069d;}
L21e0681:;
eax=edx;
eax=eax*esi;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21e069a;}
L21e068a:;
eax=M32(edi,0);
ebx=ebx-edx;
{u32 a=esi;u32 r=a-1;esi=r;}
M32(eax+ecx*4,0)=edx;
edx=edx+edx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21e0681;}
L21e069a:;
M32(ebp,8)=ebx;
L21e069d:;
edx=0;
eax=ebx;
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x21e06a1);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=M32(ebp,12);
M32(ebp-0x10u,0)=eax;
eax=edx;
eax=eax-ecx;
M32(ebp-0x18u,0)=eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21e0723;}
L21e06b4:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e0713;}
L21e06b9:;
eax=M32(edi,0);
ebx=(edx-0x1u);
M32(ebp-0x1cu,0)=eax;
ebx=(eax+ebx*4);
eax=(eax+ecx*4);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21e06cf;}
L21e06cb:;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21e0713;}
L21e06cf:;
edi=M32(ebp-0x18u,0);
eax=edx;
edi=edi&0x3u;
eax=eax-edi;
edi=ecx;
M32(ebp,12)=edi;

L21e06e0:;
ecx=ecx+0x4u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e06e0;}
L21e06e7:;
ebx=M32(ebp,12);
eax=eax-edi;
edi=M32(ebp-0x1cu,0);
M32(ebp-0x18u,0)=ecx;
ecx=(eax+3);
eax=M32(ebp-0x10u,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=(edi+ebx*4);
ebx=M32(ebp,8);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
ecx=M32(ebp-0x18u,0);
edi=M32(ebp-0x14u,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21e0723;}
L21e0713:;
ebx=M32(ebp-0x10u,0);
L21e0716:;
eax=M32(edi,0);
M32(eax+ecx*4,0)=ebx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e0716;}
L21e0720:;
ebx=M32(ebp,8);
L21e0723:;
ecx=M32(ebp-0x10u,0);
eax=M32(edi,0);
ecx=ecx*esi;
ebx=ebx-ecx;
ecx=M32(ebp-0xcu,0);
{u32 t=(eax+edx*4-0x4u),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_21e0750(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L21e0750:;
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
esp-=4;M32(esp,0)=0x283293du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x140u;
edx=M32(ebx,8);
M32(ebp-0x18u,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(edx,160);
esi=0x31c59c8u;
M32(ecx,0)=eax;
eax=M32(edx,176);
M32(ecx,4)=eax;
eax=M32(edx,76);
M32(ecx,8)=eax;
eax=M32(edx,20);
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ecx,12)=eax;
eax=0;
edx=0;
L21e07b3:;
edi=M32(esi,0);
M32(ebp-0x14u,0)=edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e07bf;}
L21e07bc:;
esi=esi+0x4u;
L21e07bf:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=M32(ebp-0x14u,0);}
M32(ebp+eax*4-0x150u,0)=edx;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x41u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e07b3;}
L21e07d3:;
eax=(ecx+16);
ecx=0x41u;
edi=eax;
esi=(ebp-0x150u);
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
eax=M32(eax,128);
esi=(ebp-0x40u);
ecx=M32(ebx,8);
esi=(esi+eax*4);
x0=v_d(M32(ecx,168));
eax=(ebp-0x40u);
M32(ebp-0x44u,0)=x0[0];
x0=v_d(M32(ecx,164));
ecx=(ebp-0x14u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=x0[0];
CP(0x21e081b)g_esp=esp;eax=f_a73870(ecx,0);esp+=4;edx=RG(edx);x7=g_x7;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x44u);
CP(0x21e0828)g_esp=esp;eax=f_a73870(ecx,0);esp+=4;edx=RG(edx);x7=g_x7;
edi=M32(ebp-0x18u,0);
esp=esp+0xcu;
x0=MV(ebp-0x40u,0);
ecx=M32(edi,8);
eax=M32(edi,4);
esi=M32(edi,12);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x14u,0)=ecx;
ecx=(edi+300);
MV(edi,276)=x0;
esp-=4;M32(esp,0)=eax;
x0=v_q(M64(ebp-0x30u,0));
M32(ebp-0x44u,0)=ecx;
ecx=(ebp-0x34u);
M64(edi,292)=v_lo64(x0);
CP(0x21e0865)g_esp=esp;eax=f_a90160(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0x0u;
edx=M32(ebp-0x30u,0);
ecx=edx;
eax=M32(ebp-0x34u,0);
ecx=ecx-eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e08a4;}
L21e087e:;
ecx=M32(ebp-0x14u,0);
M32(eax,0)=0x0u;
M32(eax,4)=ecx;
M32(edi,300)=eax;
eax=M32(ebp-0x2cu,0);
M32(edi,304)=edx;
M32(edi,308)=eax;
goto L21e094b;
L21e08a4:;
eax=(ecx-0x1u);
edx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x24u);
CP(0x21e08b5)g_esp=esp;eax=f_21e0630(ecx,edx);esp+=4;
esp=esp+0x8u;
edx=M32(ebp-0x34u,0);
ecx=0;
eax=0;
M32(edx,0)=esi;
edx=M32(ebp-0x24u,0);
{u32 a=esi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21e08f7;}
L21e08c9:;

L21e08d0:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(edx+ecx*4,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e08f1;}
L21e08d6:;
eax=M32(ebp-0x20u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax-edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e08f7;}
L21e08e3:;
edx=M32(ebp-0x34u,0);
eax=(esi+1);
M32(edx+ecx*4,0)=eax;
eax=0;
edx=M32(ebp-0x24u,0);
L21e08f1:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e08d0;}
L21e08f7:;
eax=M32(ebp-0x20u,0);
ecx=M32(ebp-0x34u,0);
eax=eax-edx;
edx=M32(ebp-0x14u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ecx+eax*4,0)=edx;
eax=M32(ebp-0x30u,0);
M32(edi,300)=ecx;
ecx=M32(ebp-0x24u,0);
M32(edi,304)=eax;
eax=M32(ebp-0x2cu,0);
M32(edi,308)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e094b;}
L21e0927:;
eax=M32(ebp-0x1cu,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x21e0936)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
L21e094b:;
ecx=(edi+312);
M32(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
CP(0x21e0961)g_esp=esp;eax=f_2067130(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
ecx=(ebp-0x34u);
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
CP(0x21e0971)g_esp=esp;eax=f_2067130(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
ecx=(edi+324);
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x21e0985)g_esp=esp;eax=f_20f5ac0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x6u;
esi=M32(ebp-0x34u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e09c2;}
L21e0990:;
ecx=M32(ebp-0x2cu,0);
eax=0x7e07e07fu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x21e09ad)g_esp=esp;eax=f_2067360(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
L21e09c2:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x24u);
CP(0x21e09ce)g_esp=esp;eax=f_21e19d0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
ecx=(edi+336);
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x21e09e2)g_esp=esp;eax=f_21e1a50(ecx,edx);esp+=16;
ecx=(ebp-0x24u);
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0x21e09ee)g_esp=esp;eax=f_b65e10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(edi+348);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
CP(0x21e09fd)g_esp=esp;eax=f_21e19d0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xau;
ecx=(ebp-0x34u);
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
CP(0x21e0a0d)g_esp=esp;eax=f_21e19d0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
ecx=(edi+360);
M8(ebp-0x4u,0)=0xbu;
SG(ebx);CP(0x21e0a21)g_esp=esp;eax=f_21e1a50(ecx,edx);esp+=16;
ecx=(ebp-0x34u);
M8(ebp-0x4u,0)=0xdu;
SG(ebx);CP(0x21e0a2d)g_esp=esp;eax=f_b65e10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,12);
M32(edi,372)=0x0u;
M32(edi,376)=0x0u;
M32(edi,380)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e0a9e;}
L21e0a52:;
{u32 a=eax,b=0xaaaaaaau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21e0b27;}
L21e0a5d:;
edi=(eax+eax*2);
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x21e0a69)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x18u,0);
esp=esp+0x4u;
M32(ecx,372)=eax;
eax=eax+edi;
esp-=4;M32(esp,0)=edi;
M32(ecx,380)=eax;
esi=M32(ecx,372);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x21e0a8c)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(edi+esi);
esp=esp+0xcu;
edi=M32(ebp-0x18u,0);
M32(edi,376)=eax;
eax=M32(ebx,12);
L21e0a9e:;
M8(ebp-0x4u,0)=0xeu;
M32(edi,384)=0x0u;
M32(edi,388)=0x0u;
M32(edi,392)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e0b09;}
L21e0ac4:;
{u32 a=eax,b=0xfc0fc0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21e0b2c;}
L21e0acb:;
edi=eax*0x104u;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x21e0ad7)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x18u,0);
esp=esp+0x4u;
M32(ecx,384)=eax;
eax=eax+edi;
esp-=4;M32(esp,0)=edi;
M32(ecx,392)=eax;
esi=M32(ecx,384);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x21e0afa)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(esi+edi);
esp=esp+0xcu;
edi=M32(ebp-0x18u,0);
M32(edi,388)=eax;
L21e0b09:;
ecx=edi;
CP(0x21e0b10)g_esp=esp;eax=f_21e0b40(ecx,0);esp+=4;edx=RG(edx);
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
L21e0b27:;
CP(0x21e0b2c)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x21e0b2c);
L21e0b2c:;
CP(0x21e0b31)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x21e0b31);
}
u32 f_21e0b40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L21e0b40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
eax=0x7e07e07fu;
esp-=4;M32(esp,0)=esi;
ecx=0;
M32(ebp-0x10u,0)=ecx;
edx=M32(ebx,316);
esi=M32(ebx,312);
edx=edx-esi;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L21e0da9;}
L21e0b74:;
M32(ebp-0x18u,0)=ecx;
edx=(ebp-0x14u);
M32(ebp-0x14u,0)=ecx;
ecx=(ebp-0x18u);
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e0ba3;}
L21e0b87:;
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L21e0bac;}
L21e0b8b:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L21e0bac;}
L21e0b93:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L21e0bac;}
L21e0b9b:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L21e0bac;}
L21e0ba3:;
M32(ebp-0x14u,0)=0x0u;
goto L21e0bb4;
L21e0bac:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edi=r;}
edi=edi|0x1u;
M32(ebp-0x14u,0)=edi;
L21e0bb4:;
ecx=(ebp-0x18u);
M32(ebp-0x18u,0)=0x0u;
eax=M32(ecx,0);
edx=(ebp-0xcu);
M32(ebp-0xcu,0)=0x0u;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e0bea;}
L21e0bce:;
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L21e0bf3;}
L21e0bd2:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L21e0bf3;}
L21e0bda:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L21e0bf3;}
L21e0be2:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L21e0bf3;}
L21e0bea:;
M32(ebp-0x18u,0)=0x0u;
goto L21e0bfb;
L21e0bf3:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
M32(ebp-0x18u,0)=eax;
L21e0bfb:;
edi=0;
M32(ebp-0xcu,0)=edi;
M32(ebp-0x8u,0)=edi;
M32(ebp-0x4u,0)=edi;
L21e0c06:;
esp-=4;M32(esp,0)=ebx;
ecx=(edi+esi);
edx=0x41u;
CP(0x21e0c14)g_esp=esp;eax=f_1094a20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,336);
esp=esp+0x4u;
eax=eax+M32(ebp-0x4u,0);
edi=M32(eax,4);
esi=M32(eax,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e0c47;}
L21e0c29:;

L21e0c30:;
esp-=4;M32(esp,0)=ebx;
edx=0x6u;
ecx=esi;
CP(0x21e0c3d)g_esp=esp;eax=f_1094a20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x18u;
esp=esp+0x4u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e0c30;}
L21e0c47:;
ecx=M32(ebx,348);
edx=0x6u;
esi=M32(ebp-0x8u,0);
ecx=ecx+esi;
esp-=4;M32(esp,0)=ebx;
CP(0x21e0c5d)g_esp=esp;eax=f_1094a20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,360);
esp=esp+0x4u;
eax=eax+M32(ebp-0x4u,0);
edi=M32(eax,4);
ecx=M32(eax,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e0cf9;}
L21e0c76:;
edx=(ebp-0x1cu);
M32(ebp-0x1cu,0)=0x3f800000u;
eax=M32(edx,0);
esi=(ebp-0x20u);
M32(ebp-0x20u,0)=0x0u;
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e0cac;}
L21e0c90:;
{u8 a=(u8)eax,b=M8(esi,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L21e0cb0;}
L21e0c94:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,1));
{u8 a=(u8)eax,b=M8(esi,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L21e0cb0;}
L21e0c9c:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,2));
{u8 a=(u8)eax,b=M8(esi,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L21e0cb0;}
L21e0ca4:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,3));
{u8 a=(u8)eax,b=M8(esi,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L21e0cb0;}
L21e0cac:;
eax=0;
goto L21e0cb5;
L21e0cb0:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L21e0cb5:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L21e0cc6;}
L21e0cb9:;
x0=(V){0,0,0,0};
MV(ecx,0)=x0;
M64(ecx,16)=v_lo64(x0);
goto L21e0cef;
L21e0cc6:;
M32(ecx,0)=0x3f800000u;
M32(ecx,4)=0x3f800000u;
M32(ecx,8)=0x3f800000u;
M32(ecx,12)=0x3f800000u;
M32(ecx,16)=0x3f800000u;
M32(ecx,20)=0x3f800000u;
L21e0cef:;
ecx=ecx+0x18u;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e0cb5;}
L21e0cf6:;
esi=M32(ebp-0x8u,0);
L21e0cf9:;
eax=M32(ebx,372);
eax=eax+esi;
{u32 a=M32(ebp-0x14u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e0d14;}
L21e0d07:;
x0=(V){0,0,0,0};
MV(eax,0)=x0;
M64(eax,16)=v_lo64(x0);
goto L21e0d3d;
L21e0d14:;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x0u;
M32(eax,16)=0x0u;
M32(eax,20)=0x0u;
L21e0d3d:;
edi=M32(ebx,384);
edi=edi+M32(ebp-0xcu,0);
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e0d5e;}
L21e0d4c:;
esp-=4;M32(esp,0)=0x104u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x21e0d59)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L21e0d67;
L21e0d5e:;
ecx=0x41u;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L21e0d67:;
ecx=M32(ebx,316);
esi=esi+0x18u;
edi=M32(ebp-0xcu,0);
eax=0x7e07e07fu;
{u32 t=(ebp-0x10u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=edi+0x104u;
{u32 t=(ebp-0x4u),b=0xcu;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x8u,0)=esi;
esi=M32(ebx,312);
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebp-0xcu,0)=edi;
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(ebp-0x10u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e0c06;}
L21e0da8:;
edi=M32(esp,0);esp+=4;
L21e0da9:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_21e0db0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L21e0db0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
edx=M32(ebp,24);
eax=M32(ebp,20);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esp=esp-0x8u;
ecx=0;
M32(ebp-0x14u,0)=ebx;
esi=esp;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
if(((i32)fr==0)){eax=ecx;}
ecx=ebx;
M32(esi,0)=eax;
M32(esi,4)=edx;
CP(0x21e0ddf)g_esp=esp;eax=f_21e0f10(ecx,0);esp+=16;
ecx=M32(ebp,40);
esp=esp-0x8u;
eax=M32(ebp,36);
edx=esp;
esi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){eax=esi;}
esp=esp-0x8u;
M32(edx,4)=ecx;
M32(edx,0)=eax;
edx=esp;
ecx=M32(ebp,32);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=M32(ebp,28);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(edx,4)=ecx;
if(((i32)fr==0)){eax=esi;}
esp-=4;M32(esp,0)=ecx;
ecx=esp;
M32(edx,0)=eax;
eax=M32(ebp,12);
M32(ecx,0)=eax;
ecx=ebx;
CP(0x21e0e1d)g_esp=esp;eax=f_21e10b0(ecx,0);esp+=28;
eax=M32(ebx,312);
ecx=0;
M32(ebp,16)=ecx;
ecx=M32(ebx,316);
M32(ebp-0xcu,0)=eax;
ecx=ecx-eax;
eax=0x7e07e07fu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L21e0f00;}
L21e0e4a:;
eax=M32(ebx,384);
ecx=M32(ebp-0xcu,0);
eax=eax-ecx;
edi=M32(ebx,360);
M32(ebp-0x10u,0)=eax;
M32(ebp-0x8u,0)=esi;
M32(ebp,8)=edi;
L21e0e64:;
edx=esi;
M32(ebp-0x4u,0)=0x40u;
ecx=ecx+esi;
esi=(ebx+16);
L21e0e72:;
eax=M32(ebp-0x10u,0);
edi=M32(esi,0);
ebx=M32(ebp,8);
eax=M32(eax+ecx,0);
eax=(eax+eax*2);
eax=(edi+eax*2);
edi=M32(ebx,0);
ebx=M32(ebp-0x14u,0);
x0=v_d(M32(edi+eax*4,0));
eax=M32(ebp,44);
x1=v_d(M32(ebx,0));
edi=M32(esi,0);
x0=S_mulss(x0,v_d(M32(edx+eax,0)));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>=db)){goto L21e0eb1;}
L21e0ea0:;
x1=v_d(M32(ebx+edi*4,276));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>=db)){goto L21e0eb1;}
L21e0eae:;
x1=x0;
L21e0eb1:;
M32(ecx,0)=x1[0];
esi=esi+0x4u;
edx=edx+0x4u;
ecx=ecx+0x4u;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L21e0e72;}
L21e0ec4:;
ecx=M32(ebx,316);
eax=0x7e07e07fu;
ecx=ecx-M32(ebx,312);
esi=M32(ebp-0x8u,0);
{u32 t=(ebp+16);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=esi+0x104u;
{u32 t=(ebp+8),b=0xcu;M32(t,0)=(u32)(M32(t,0)+b);}
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0xcu,0);
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
M32(ebp-0x8u,0)=esi;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(ebp,16),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e0e64;}
L21e0f00:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=48;return eax;
}
u32 f_21e0f10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
L21e0f10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
edx=M32(ebp,16);
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp=esp-0x8u;
ebx=ecx;
ecx=0;
esi=esp;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
if(((i32)fr==0)){eax=ecx;}
M32(esi,4)=edx;
ecx=ebx;
M32(esi,0)=eax;
CP(0x21e0f3c)g_esp=esp;eax=f_21e1470(ecx,0);esp+=16;
esi=M32(ebx,384);
ecx=0;
M32(ebp-0x8u,0)=ecx;
eax=0x7e07e07fu;
ecx=M32(ebx,388);
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L21e109d;}
L21e0f66:;
ecx=(ebp+8);
M32(ebp,8)=0x0u;
eax=M32(ecx,0);
edx=(ebp-0x10u);
M32(ebp-0x10u,0)=0x0u;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e0f9c;}
L21e0f80:;
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L21e0fa0;}
L21e0f84:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L21e0fa0;}
L21e0f8c:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L21e0fa0;}
L21e0f94:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L21e0fa0;}
L21e0f9c:;
eax=0;
goto L21e0fa5;
L21e0fa0:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L21e0fa5:;
ecx=0;
M32(ebp-0x10u,0)=eax;
edi=0;
M32(ebp-0x4u,0)=0x0u;
M32(ebp,8)=ecx;
M32(ebp-0xcu,0)=edi;

L21e0fc0:;
edi=edi+esi;
edx=(edi+260);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L21e0fdd;}
L21e0fcc:;
esp-=4;M32(esp,0)=0x104u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x21e0fd8)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L21e0fef;
L21e0fdd:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0xffffffbfu;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21e0ff2;}
L21e0fe8:;
ecx=(eax+65);
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L21e0fef:;
ecx=M32(ebp,8);
L21e0ff2:;
edi=0;
L21e0ff4:;
edx=M32(ebx,4);
eax=edx;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
eax=eax+edx;
esi=(eax*4-0x104u);
eax=M32(ebx,324);
eax=M32(ecx+eax,0);
x1=v_d(M32(eax+esi,0));
x1=S_mulss(x1,v_d(M32(0x398fd88u,0)));
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e1050;}
L21e1021:;
eax=M32(ebx,324);
eax=M32(ecx+eax,0);
x0=v_d(M32(esi+eax,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L21e1050;}
L21e1034:;
ecx=M32(ebp-0x4u,0);
{u32 a=edx;u32 r=a-1;edx=r;}
eax=M32(ebx,384);
ecx=ecx+edi;
esi=esi-0x104u;
M32(eax+ecx*4,0)=edx;
ecx=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L21e1021;}
L21e1050:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=0x41u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e0ff4;}
L21e1056:;
esi=M32(ebx,384);
ecx=ecx+0xcu;
edi=M32(ebp-0xcu,0);
eax=0x7e07e07fu;
{u32 t=(ebp-0x8u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=edi+0x104u;
{u32 t=(ebp-0x4u),b=0x41u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp,8)=ecx;
ecx=M32(ebx,388);
ecx=ecx-esi;
M32(ebp-0xcu,0)=edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp,8);
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(ebp-0x8u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x10u,0);
if((ca<cb)){goto L21e0fc0;}
L21e109d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_21e10b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L21e10b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xa4u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x2cu,0)=eax;
ecx=M32(ebp,12);
eax=0;
M32(ebp-0x4u,0)=edi;
M32(ebp-0x28u,0)=eax;
{u32 a=M32(ecx,12),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21e145e;}
L21e10d8:;
x7=v_d(M32(0x3990e2cu,0));
ebx=0;
x6=v_d(M32(0x398f97cu,0));
esi=0;
x5=v_d(M32(0x398f9f4u,0));
x4=(V){0,0,0,0};
M32(ebp-0xcu,0)=ebx;
M32(ebp-0x8u,0)=esi;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x14u,0)=eax;
L21e1103:;
ecx=eax;
edx=0x1u;
ecx=ecx&0x1fu;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=eax;
eax=M32(ebp,12);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M32(eax,0);
{u32 a=M32(eax+ecx*4,0),b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e1434;}
L21e1122:;
ebx=M32(ebp-0x2cu,0);
ecx=0;

L21e1130:;
eax=M32(ecx+0x31c59c8u,0);
x0=x4;
edx=(ebx+eax*4);
eax=M32(ecx+0x31c59c4u,0);
eax=(ebx+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e115b;}
L21e1149:;

L21e1150:;
x0=S_addss(x0,v_d(M32(eax,0)));
eax=eax+0x4u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e1150;}
L21e115b:;
M32(ebp+ecx-0x74u,0)=x0[0];
ecx=ecx+0x4u;
{u32 a=ecx,b=0x18u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e1130;}
L21e1169:;
esi=M32(ebp,24);
ebx=M32(ebp-0x14u,0);
esi=esi+ebx;
edx=0;
L21e1173:;
eax=M32(edx+0x31c59c8u,0);
x0=x4;
ecx=(esi+eax*4);
eax=M32(edx+0x31c59c4u,0);
eax=(esi+eax*4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e119b;}
L21e118c:;

L21e1190:;
x0=S_addss(x0,v_d(M32(eax,0)));
eax=eax+0x4u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e1190;}
L21e119b:;
M32(ebp+edx-0x8cu,0)=x0[0];
edx=edx+0x4u;
{u32 a=edx,b=0x18u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e1173;}
L21e11ac:;
esi=M32(ebp,16);
esi=esi+ebx;
edx=0;
L21e11b3:;
eax=M32(edx+0x31c59c8u,0);
x0=x4;
ecx=(esi+eax*4);
eax=M32(edx+0x31c59c4u,0);
eax=(esi+eax*4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e11db;}
L21e11cc:;

L21e11d0:;
x0=S_addss(x0,v_d(M32(eax,0)));
eax=eax+0x4u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e11d0;}
L21e11db:;
M32(ebp+edx-0xa4u,0)=x0[0];
edx=edx+0x4u;
{u32 a=edx,b=0x18u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e11b3;}
L21e11ec:;
ebx=ebx+M32(edi,384);
edi=0;


L21e1200:;
eax=M32(edi+0x31c59c8u,0);
ecx=M32(edi+0x31c59c4u,0);
eax=(ebx+eax*4);
edx=(ebx+ecx*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e122e;}
L21e1216:;
esi=(edx+4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e122e;}
L21e121d:;

L21e1220:;
ecx=M32(esi,0);
{u32 a=ecx,b=M32(edx,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=esi;}
esi=esi+0x4u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e1220;}
L21e122e:;
eax=M32(edx,0);
M32(ebp+edi-0x5cu,0)=eax;
edi=edi+0x4u;
{u32 a=edi,b=0x18u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e1200;}
L21e123c:;
eax=0;
ecx=(ebp-0x1cu);
M32(ebp-0x1cu,0)=eax;
x0=(V){0,0,0,0};
M32(ebp-0x24u,0)=eax;
M16(ebp-0x20u,0)=(u16)eax;
M32(ebp-0x10u,0)=eax;
eax=(ebp-0x10u);
eax=M32(eax,0);
MV(ebp-0x44u,0)=x0;
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e1265;}
L21e125e:;
M64(ebp-0x34u,0)=v_lo64(x0);
goto L21e1273;
L21e1265:;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
L21e1273:;
esi=M32(ebp-0xcu,0);
edx=0;

L21e1280:;
x0=v_d(M32(ebp+edx*4-0x74u,0));
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
ebx=M32(ebp-0x4u,0);
if((!(da>db))){goto L21e12c0;}
L21e128e:;
x1=v_d(M32(ebp+edx*4-0x8cu,0));
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto L21e12c0;}
L21e129c:;
x0=v_d(M32(ebp+edx*4-0xa4u,0));
ecx=(esi+edx);
eax=M32(ebx,372);
x0=S_divss(x0,x1);
M8(ebp+edx-0x24u,0)=0x1u;
{u32 t=(eax+ecx*4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp+edx*4-0x44u,0)=x0[0];
L21e12c0:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e1280;}
L21e12c6:;
eax=M32(ebx,336);
ecx=0;
edx=M32(ebp-0x8u,0);
ebx=ebx+0x114u;
M32(ebp-0x1cu,0)=ebx;
edi=M32(edx+eax,0);
edx=ebx;
ebx=M32(ebp-0x4u,0);
L21e12e2:;
eax=M32(ebp+ecx*4-0x5cu,0);
x2=v_d(M32(ebp+ecx*4-0x44u,0));
eax=(eax+eax*2);
esi=(ecx+eax*2);
x3=v_d(M32(edi+esi*4,0));
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L21e1301;}
L21e12fc:;
x1=x6;
goto L21e1304;
L21e1301:;
x1=x5;
L21e1304:;
eax=M8(ebp+ecx-0x24u,0);
x2=S_subss(x2,x3);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
x0=S_mulss(x0,x2);
x0=S_addss(x0,x3);
M32(edi+esi*4,0)=x0[0];
x1=v_d(M32(ebx,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
x2=v_d(M32(edx,0));
if((da>=db)){goto L21e133f;}
L21e1332:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L21e133c;}
L21e1337:;
x1=x2;
goto L21e133f;
L21e133c:;
x1=x0;
L21e133f:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(edi+esi*4,0)=x1[0];
edx=edx+0x4u;
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e12e2;}
L21e134d:;
edx=M32(ebp-0x18u,0);
edi=ebx;
ebx=M32(ebp-0x1cu,0);
ecx=0;
eax=M32(edi,348);
edx=edx+eax;
M32(ebp-0x10u,0)=eax;
L21e1362:;
x1=v_d(M32(ebp+ecx*4-0x44u,0));
x3=v_d(M32(edx,0));
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L21e1376;}
L21e1371:;
x2=x6;
goto L21e1379;
L21e1376:;
x2=x5;
L21e1379:;
eax=M8(ebp+ecx-0x24u,0);
x1=S_subss(x1,x3);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x2);
x0=S_mulss(x0,x1);
x0=S_addss(x0,x3);
M32(edx,0)=x0[0];
x1=v_d(M32(edi,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
x2=v_d(M32(ebx,0));
if((da>=db)){goto L21e13b3;}
L21e13a6:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L21e13b0;}
L21e13ab:;
x1=x2;
goto L21e13b3;
L21e13b0:;
x1=x0;
L21e13b3:;
M32(edx,0)=x1[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
ebx=ebx+0x4u;
edx=edx+0x4u;
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e1362;}
L21e13c3:;
esi=0;
L21e13c5:;
{u8 a=M8(ebp+esi-0x24u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e1425;}
L21e13cc:;
ecx=M32(ebp-0x4u,0);
edi=M32(ebp-0xcu,0);
edi=edi+esi;
eax=M32(ecx,372);
{u32 a=M32(eax+edi*4,0),b=0x32u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L21e1425;}
L21e13e0:;
eax=M32(ebp+esi*4-0x5cu,0);
ebx=M32(ebp-0x8u,0);
eax=(eax+eax*2);
edx=(esi+eax*2);
eax=M32(ecx,360);
ecx=M32(ebp-0x8u,0);
ecx=M32(ecx+eax,0);
eax=M32(ebp-0x4u,0);
eax=M32(eax,336);
eax=M32(ebx+eax,0);
ebx=M32(ebp-0x10u,0);
x0=v_d(M32(eax+edx*4,0));
x0=S_divss(x0,v_d(M32(ebx+edi*4,0)));
x0=S_subss(x0,v_d(M32(ecx+edx*4,0)));
x0=S_mulss(x0,x5);
x0=S_addss(x0,v_d(M32(ecx+edx*4,0)));
M32(ecx+edx*4,0)=x0[0];
L21e1425:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e13c5;}
L21e142b:;
edi=M32(ebp-0x4u,0);
ebx=M32(ebp-0xcu,0);
esi=M32(ebp-0x8u,0);
L21e1434:;
eax=M32(ebp-0x28u,0);
esi=esi+0xcu;
ecx=M32(ebp,12);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 t=(ebp-0x14u),b=0x104u;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=ebx+0x6u;
{u32 t=(ebp-0x18u),b=0x18u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x28u,0)=eax;
M32(ebp-0x8u,0)=esi;
M32(ebp-0xcu,0)=ebx;
{u32 a=eax,b=M32(ecx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e1103;}
L21e145e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;return eax;
}
u32 f_21e1470(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L21e1470:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x250u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
x1=v_d(M32(0x398fe6cu,0));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=0x2aaaaaabu;
edx=M32(ebx,328);
edx=edx-M32(ebx,324);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edi=M32(edi,4);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
M32(ebp-0x18u,0)=ebx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=M32(edi,4);
eax=eax+edx;
M32(ebp-0x2cu,0)=eax;
eax=0x7e07e07fu;
M32(ebp-0x1cu,0)=edi;
ecx=M32(esi,4);
ecx=ecx-M32(esi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=M32(ebp-0x2cu,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
M32(ebp-0x38u,0)=x1[0];
if((fa<=fb)){goto L21e19ae;}
L21e14f5:;
edx=M32(ebx,300);
ebx=0;
M32(ebp-0x34u,0)=edx;
M32(ebp-0x10u,0)=ebx;
L21e1503:;
eax=M32(ebp,8);
ecx=M32(ebp-0x18u,0);
M32(ebp-0x14u,0)=0x0u;
eax=M32(eax,8);
eax=M32(eax,20);
eax=eax+M32(edi,0);
eax=eax+M32(edx,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(edi,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x21e151b);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M32(ecx,4);
esi=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e18a1;}
L21e152a:;
ecx=(ebp-0xcu);
M32(ebp-0xcu,0)=0x0u;
eax=M32(ecx,0);
edx=(ebp-0x8u);
M32(ebp-0x8u,0)=0x0u;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e1560;}
L21e1544:;
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L21e1564;}
L21e1548:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L21e1564;}
L21e1550:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L21e1564;}
L21e1558:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L21e1564;}
L21e1560:;
edi=0;
goto L21e1569;
L21e1564:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edi=r;}
edi=edi|0x1u;
L21e1569:;
ecx=(ebp-0x8u);
M32(ebp-0x8u,0)=0x0u;
eax=M32(ecx,0);
edx=(ebp-0x20u);
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0xcu,0)=edi;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e15a2;}
L21e1586:;
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L21e15ab;}
L21e158a:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L21e15ab;}
L21e1592:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L21e15ab;}
L21e159a:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L21e15ab;}
L21e15a2:;
M32(ebp-0x30u,0)=0x0u;
goto L21e15b3;
L21e15ab:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
M32(ebp-0x30u,0)=eax;
L21e15b3:;
eax=M32(ebp-0x34u,0);
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=eax;
L21e15c0:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L21e15db;}
L21e15c4:;
esp-=4;M32(esp,0)=0x104u;
eax=(ebp-0x144u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x21e15d6)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L21e15ea;
L21e15db:;
ecx=0x41u;
edi=(ebp-0x144u);
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L21e15ea:;
{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e1608;}
L21e15f0:;
esp-=4;M32(esp,0)=0x104u;
eax=(ebp-0x24cu);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x21e1603)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L21e1617;
L21e1608:;
ecx=0x41u;
edi=(ebp-0x24cu);
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L21e1617:;
eax=M32(ebp,12);
ecx=M32(ebx+eax,4);
ecx=ecx-M32(ebx+eax,0);
eax=0x7e07e07fu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x24u,0);
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(ecx,4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
eax=M32(ecx,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21e17a2;}
L21e1647:;
ecx=eax*0x104u;
edx=edx-eax;
M32(ebp-0x8u,0)=edx;
M32(ebp-0x20u,0)=ecx;
L21e1655:;
ebx=(esi+esi*2);
M32(ebp-0x3cu,0)=esi;
esi=M32(ebp-0x1cu,0);
edi=0;
eax=M32(esi,4);
ecx=M32(eax+ebx*4,4);
esi=M32(eax+ebx*4,0);
ecx=ecx-esi;
eax=0x7e07e07fu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L21e1749;}
L21e1683:;
x1=v_d(M32(ebp-0x38u,0));
esi=esi+0x8u;

L21e1690:;
eax=0;
L21e1692:;
x0=x1;
x0=S_mulss(x0,v_d(M32(esi-0x8u,0)));
x0=S_addss(x0,v_d(M32(ebp+eax*4-0x144u,0)));
M32(ebp+eax*4-0x144u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(esi-0x4u,0)));
x0=S_addss(x0,v_d(M32(ebp+eax*4-0x140u,0)));
M32(ebp+eax*4-0x140u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(esi,0)));
x0=S_addss(x0,v_d(M32(ebp+eax*4-0x13cu,0)));
M32(ebp+eax*4-0x13cu,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(esi,4)));
x0=S_addss(x0,v_d(M32(ebp+eax*4-0x138u,0)));
M32(ebp+eax*4-0x138u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(esi,8)));
esi=esi+0x14u;
x0=S_addss(x0,v_d(M32(ebp+eax*4-0x134u,0)));
M32(ebp+eax*4-0x134u,0)=x0[0];
eax=eax+0x5u;
{u32 a=eax,b=0x41u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e1692;}
L21e1722:;
ecx=M32(ebp-0x1cu,0);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ecx,4);
ecx=M32(eax+ebx*4,4);
ecx=ecx-M32(eax+ebx*4,0);
eax=0x7e07e07fu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e1690;}
L21e1749:;
ecx=M32(ebp,12);
eax=(ebp-0x24cu);
ebx=M32(ebp-0x10u,0);
edx=M32(ebp-0x20u,0);
ecx=M32(ebx+ecx,0);
ecx=ecx+edx;

L21e1760:;
x0=v_d(M32(ecx,0));
esi=(ebp-0x148u);
x0=S_addss(x0,v_d(M32(eax,0)));
ecx=ecx+0x4u;
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e1760;}
L21e177c:;
eax=M32(ebp-0x1cu,0);
edi=0;
ecx=M32(ebp-0x3cu,0);
eax=M32(eax,0);
{u32 a=eax;u32 r=a-1;eax=r;}
esi=(ecx+1);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){esi=edi;}
edx=edx+0x104u;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x20u,0)=edx;
if((fa!=fb)){goto L21e1655;}
L21e17a2:;
ecx=M32(ebp-0x18u,0);
eax=M32(ecx,324);
edi=M32(eax+ebx,0);
eax=(ebp-0x14cu);
edi=edi+M32(ebp-0x28u,0);
M32(ebp-0x8u,0)=edi;
ebx=(edi+256);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21e17de;}
L21e17c4:;
ecx=(ebp-0x24cu);
edx=edi;
edi=ecx;
eax=(ebp-0x144u);
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=edx;
if((ca>=cb)){goto L21e185e;}
L21e17de:;
eax=(ebp-0x44u);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21e17fc;}
L21e17e5:;
eax=(ebp-0x144u);
edx=edi;
edi=eax;
ecx=(ebp-0x24cu);
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(ebp-0x8u,0);
if((ca>=cb)){goto L21e185e;}
L21e17fc:;
edx=edi;
eax=(ebp-0x144u);
ecx=(ebp-0x24cu);
edi=0x4u;

L21e1810:;
x0=MV(ecx,0);
x1=MV(eax,0);
x1=S_mulps(x1,x0);
x0=MV(ecx,16);
MV(edx,0)=x1;
x1=MV(eax,16);
x1=S_mulps(x1,x0);
x0=MV(ecx,32);
MV(edx,16)=x1;
x1=MV(eax,32);
x1=S_mulps(x1,x0);
x0=MV(ecx,48);
ecx=ecx+0x40u;
MV(edx,32)=x1;
x1=MV(eax,48);
eax=eax+0x40u;
x1=S_mulps(x1,x0);
MV(edx,48)=x1;
edx=edx+0x40u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L21e1810;}
L21e1857:;
edi=(ebp-0x40u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e187b;}
L21e185e:;
edx=edx-ecx;
L21e1860:;
x0=v_d(M32(eax,0));
edi=(ebp-0x40u);
x0=S_mulss(x0,v_d(M32(ecx,0)));
ecx=(ecx+4);
eax=eax+0x4u;
M32(ecx+edx-0x4u,0)=x0[0];
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e1860;}
L21e187b:;
ecx=M32(ebp-0x18u,0);
edi=M32(ebp-0x14u,0);
{u32 t=(ebp-0x24u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 t=(ebp-0x28u),b=0x104u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ecx,4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=M32(ebp-0x10u,0);
M32(ebp-0x14u,0)=edi;
edi=M32(ebp-0xcu,0);
if((ca<cb)){goto L21e15c0;}
L21e18a1:;
M32(ebp-0x14u,0)=0x1u;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21e1998;}
L21e18b1:;
eax=M32(ecx,324);
esi=M32(ebx+eax,0);
esi=esi+0x104u;
L21e18c0:;
eax=(esi-0x104u);
edi=0;
M32(ebp-0xcu,0)=eax;
ebx=(esi-0x104u);
eax=ebx;
ecx=esi;
edx=esi;
{u32 a=M32(ebp-0xcu,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21e195f;}
L21e18e0:;
eax=(esi+256);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21e18f1;}
L21e18ea:;
eax=ebx;
goto L21e195f;
L21e18f1:;
eax=(esi-0x4u);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21e190f;}
L21e18f8:;
eax=ebx;
ecx=esi;
ebx=(esi+256);
edx=esi;
{u32 a=ebx,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=(esi-0x104u);
if((ca>=cb)){goto L21e195f;}
L21e190f:;
eax=ebx;
ecx=esi;
edx=esi;
L21e1915:;
x0=MV(ecx,0);
edi=edi+0x10u;
x1=MV(eax,0);
x1=S_addps(x1,x0);
x0=MV(ecx,16);
MV(edx,0)=x1;
x1=MV(eax,16);
x1=S_addps(x1,x0);
x0=MV(ecx,32);
MV(edx,16)=x1;
x1=MV(eax,32);
x1=S_addps(x1,x0);
x0=MV(ecx,48);
ecx=ecx+0x40u;
MV(edx,32)=x1;
x1=MV(eax,48);
eax=eax+0x40u;
x1=S_addps(x1,x0);
MV(edx,48)=x1;
edx=edx+0x40u;
{u32 a=edi,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e1915;}
L21e195f:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e197c;}
L21e1963:;
edx=edx-ecx;
L21e1965:;
x0=v_d(M32(eax,0));
eax=eax+0x4u;
x0=S_addss(x0,v_d(M32(ecx,0)));
M32(ecx+edx,0)=x0[0];
ecx=ecx+0x4u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e1965;}
L21e197c:;
eax=M32(ebp-0x14u,0);
esi=esi+0x104u;
ecx=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=M32(ecx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e18c0;}
L21e1995:;
ebx=M32(ebp-0x10u,0);
L21e1998:;
edi=M32(ebp-0x1cu,0);
ebx=ebx+0xcu;
{u32 t=(ebp-0x2cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edx=M32(ebp-0x34u,0);
M32(ebp-0x10u,0)=ebx;
if((fa!=fb)){goto L21e1503;}
L21e19ae:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_21e19d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L21e19d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
M32(ebx,8)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e1a26;}
L21e19f4:;
{u32 a=eax,b=0xaaaaaaau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21e1a30;}
L21e19fb:;
edi=(eax+eax*2);
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x21e1a07)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
esi=eax;
M32(ebx,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=(edi+esi);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebx,8)=ecx;
CP(0x21e1a1d)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(edi+esi);
esp=esp+0xcu;
M32(ebx,4)=eax;
L21e1a26:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L21e1a30:;
CP(0x21e1a35)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x21e1a35);
}
u32 f_21e1a50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L21e1a50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2832965u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
eax=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(ebp-0x10u,0)=eax;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e1b6b;}
L21e1a92:;
{u32 a=edi,b=0x15555555u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21e1b83;}
L21e1a9e:;
esi=(edi+edi*2);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x21e1aaa)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
eax=M32(ebp-0x10u,0);
M32(ebp-0x1cu,0)=eax;
ecx=(esi+ebx);
M32(eax,0)=ebx;
M32(eax,4)=ebx;
M32(eax,8)=ecx;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x28u,0)=ebx;
M32(ebp-0x24u,0)=ebx;
M32(ebp-0x20u,0)=eax;
M8(ebp-0x4u,0)=0x1u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e1b68;}
L21e1adc:;

L21e1ae0:;
ecx=M32(ebp,12);
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
M32(ebx,8)=0x0u;
eax=M32(ecx,0);
ecx=M32(ecx,4);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e1b53;}
L21e1b03:;
ecx=ecx-eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebp-0x14u,0)=ecx;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0xaaaaaaau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21e1b7e;}
L21e1b20:;
edi=(eax+eax*2);
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x21e1b2c)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebx,0)=eax;
M32(ebx,4)=eax;
eax=eax+edi;
M32(ebx,8)=eax;
esi=M32(ebx,0);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x21e1b47)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(edi+esi);
esp=esp+0xcu;
edi=M32(ebp,8);
M32(ebx,4)=eax;
L21e1b53:;
ebx=ebx+0xcu;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
M32(ebp-0x24u,0)=ebx;
M32(ebp,8)=edi;
if((fa!=fb)){goto L21e1ae0;}
L21e1b65:;
eax=M32(ebp-0x10u,0);
L21e1b68:;
M32(eax,4)=ebx;
L21e1b6b:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
L21e1b7e:;
CP(0x21e1b83)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x21e1b83);
L21e1b83:;
CP(0x21e1b88)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x21e1b88);
}
u32 f_21e1b90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L21e1b90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e1c09;}
L21e1bb3:;
ecx=M32(edi,8);
eax=0x7e07e07fu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=eax*0x104u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e1be5;}
L21e1bd6:;
ecx=M32(esi-0x4u,0);
esi=esi-ecx;
eax=(esi-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21e1c19;}
L21e1be3:;
esi=ecx;
L21e1be5:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x21e1bf2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,0)=0x0u;
esp=esp+0x4u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
L21e1c09:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L21e1c19:;
SG(ebx);SG(edi);CP(0x21e1c1e)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x21e1c1e);
}
u32 f_21e1c30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L21e1c30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7730u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e1cc5;}
L21e1c53:;
ebx=M32(edi,4);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e1c6e;}
L21e1c5a:;

L21e1c60:;
ecx=esi;
SG(ebx);CP(0x21e1c67)g_esp=esp;eax=f_b65e10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi+0xcu;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e1c60;}
L21e1c6e:;
ecx=M32(edi,8);
eax=0x2aaaaaabu;
esi=M32(edi,0);
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e1ca1;}
L21e1c92:;
ecx=M32(esi-0x4u,0);
esi=esi-ecx;
eax=(esi-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21e1cd6;}
L21e1c9f:;
esi=ecx;
L21e1ca1:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x21e1cae)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,0)=0x0u;
esp=esp+0x4u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
L21e1cc5:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L21e1cd6:;
SG(ebx);SG(edi);CP(0x21e1cdb)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x21e1cdb);
}
u32 f_21e1d50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L21e1d50:;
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
esp-=4;M32(esp,0)=0x28329a6u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x30u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x18u,0)=edi;
x0=v_d(M32(esi,0));
x0=S_addss(x0,v_d(M32(0x398f80cu,0)));
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x14u);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
M32(ebp-0x14u,0)=x0[0];
ecx=(edi+8);
eax=M32(ebp-0x14u,0);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x398f754u,0)));
x0=S_subss(x0,v_d(M32(0x3990bf8u,0)));
M32(edi,0)=x0[0];
x0=v_d(M32(esi,4));
x0=S_addss(x0,v_d(M32(0x398f80cu,0)));
M32(ebp-0x14u,0)=x0[0];
eax=M32(ebp-0x14u,0);
M32(ebp-0x14u,0)=0x0u;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x398f754u,0)));
x0=S_subss(x0,v_d(M32(0x3990bf8u,0)));
M32(edi,4)=x0[0];
CP(0x21e1e22)g_esp=esp;eax=f_a795a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
ecx=(edi+20);
M32(ebp-0x4u,0)=0x0u;
CP(0x21e1e36)g_esp=esp;eax=f_a539a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x1u;
eax=M8(esi,20);
M8(ebp-0x3cu,0)=(u8)eax;
eax=M8(esi,21);
M8(ebp-0x3bu,0)=(u8)eax;
eax=M32(ebx,12);
M8(ebp-0x34u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x2cu,0)=0xc1200000u;
M32(ebp-0x28u,0)=0x42040000u;
M32(ebp-0x30u,0)=0x0u;
M32(edi,32)=0x0u;
M32(edi,36)=0x0u;
M32(edi,40)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e1ee2;}
L21e1e8b:;
{u32 a=eax,b=0x71c71c7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21e1fc8;}
L21e1e96:;
esi=(eax+eax*8);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esp-=4;M32(esp,0)=esi;
M32(ebp-0x14u,0)=esi;
SG(ebx);CP(0x21e1ea5)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(ebp-0x3cu,0);
M32(edi,32)=eax;
ecx=(esi-0x24u);
eax=eax+esi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(edi,40)=eax;
esp=esp+0x4u;
eax=M32(edi,32);
esi=eax;
MV(eax,0)=x0;
edi=(eax+36);
x0=MV(ebp-0x2cu,0);
MV(eax,16)=x0;
M32(eax,32)=0x0u;
eax=eax+M32(ebp-0x14u,0);
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
edi=M32(ebp-0x18u,0);
M32(edi,36)=eax;
eax=M32(ebx,12);
L21e1ee2:;
M8(ebp-0x4u,0)=0x2u;
M32(edi,44)=0x0u;
M32(edi,48)=0x0u;
M32(edi,52)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e1f3f;}
L21e1eff:;
{u32 a=eax,b=0x1fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21e1fcd;}
L21e1f0a:;
esi=(eax*8);
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x21e1f17)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,12);
esp=esp+0x4u;
M32(edi,44)=eax;
eax=eax+esi;
M32(edi,52)=eax;
eax=M32(edi,44);

L21e1f30:;
M8(eax,4)=0x0u;
eax=eax+0x8u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L21e1f30;}
L21e1f3c:;
M32(edi,48)=eax;
L21e1f3f:;
ecx=M32(edi,36);
eax=M32(edi,32);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e1f85;}
L21e1f49:;

L21e1f50:;
M8(eax,8)=0x0u;
M32(eax,32)=0x0u;
M32(eax,28)=0x0u;
M32(eax,24)=0x0u;
M32(eax,16)=0xc1200000u;
M32(eax,20)=0x42040000u;
M32(eax,12)=0x0u;
eax=eax+0x24u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e1f50;}
L21e1f85:;
ecx=edi;
CP(0x21e1f8c)g_esp=esp;eax=f_21e23f0(ecx,0);esp+=4;
{u32 t=M32(edi,24);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(edi,20);esp-=4;M32(esp,0)=t;}
CP(0x21e1f99)g_esp=esp;eax=f_a73870(ecx,0);esp+=4;edx=RG(edx);x7=g_x7;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x18u);
M32(ebp-0x18u,0)=0x0u;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
CP(0x21e1fae)g_esp=esp;eax=f_f71750(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
eax=edi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
L21e1fc8:;
CP(0x21e1fcd)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x21e1fcd);
L21e1fcd:;
CP(0x21e1fd2)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x21e1fd2);
}
u32 f_21e1fe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L21e1fe0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esi+44);
SG(ebx);SG(edi);CP(0x21e1feb)g_esp=esp;eax=f_79ee50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=(esi+32);
SG(ebx);CP(0x21e1ff3)g_esp=esp;eax=f_21e24d0(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(esi,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e201e;}
L21e1ffa:;
eax=M32(esi,28);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x21e2009)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
L21e201e:;
ecx=M32(esi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e2049;}
L21e2025:;
eax=M32(esi,16);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x21e2034)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
L21e2049:;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_21e2050(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x7={0,0,0,0};u32 fa=0,fb=0;
L21e2050:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=M32(esi,36);
eax=M32(esi,32);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e2096;}
L21e2061:;
M8(eax,8)=0x0u;
M32(eax,32)=0x0u;
M32(eax,28)=0x0u;
M32(eax,24)=0x0u;
M32(eax,16)=0xc1200000u;
M32(eax,20)=0x42040000u;
M32(eax,12)=0x0u;
eax=eax+0x24u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e2061;}
L21e2096:;
CP(0x21e209b)g_esp=esp;eax=f_21e23f0(ecx,0);esp+=4;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
CP(0x21e20a8)g_esp=esp;eax=f_a73870(ecx,0);esp+=4;edx=RG(edx);x7=g_x7;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x4u);
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
CP(0x21e20bd)g_esp=esp;eax=f_f71750(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_21e20d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L21e20d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0;
ebx=ecx;
{u32 a=M32(ebp,24),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21e23d7;}
L21e20e6:;
x7=v_d(M32(0x3990e2cu,0));
esi=0;
x2=v_d(M32(0x398f80cu,0));
x4=(V){0,0,0,0};
x3=v_d(M32(0x398f754u,0));
x5=v_q(M64(0x398fcd0u,0));
x6=v_d(M32(0x398f9ccu,0));
M32(ebp-0x4u,0)=esi;
L21e2116:;
eax=M32(ebp,8);
ecx=edi;
x0=v_d(M32(0x398f960u,0));
ecx=ecx&0x1fu;
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=edi;
eax=M32(eax,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=M32(eax+ecx*4,0),b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e2365;}
L21e213d:;
eax=M32(ebp,12);
x1=x4;
edx=M32(ebp,16);
ecx=(eax+edx*4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e215b;}
L21e214d:;

L21e2150:;
x1=S_addss(x1,v_d(M32(eax,0)));
eax=eax+0x4u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e2150;}
L21e215b:;
x0=v_d(edx);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
x0=S_addsd(x0,v_q(M64(edx*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x0=S_mulss(x0,x7);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L21e235d;}
L21e2180:;
eax=M32(ebp,20);
x0=x4;
edx=M32(ebp-0x4u,0);
eax=eax+edx;
ecx=(eax+260);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e21a0;}
L21e2195:;
x0=S_addss(x0,v_d(M32(eax,0)));
eax=eax+0x4u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e2195;}
L21e21a0:;
eax=M32(ebp,28);
x1=x4;
eax=eax+edx;
ecx=(eax+260);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e21bd;}
L21e21b2:;
x1=S_addss(x1,v_d(M32(eax,0)));
eax=eax+0x4u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e21b2;}
L21e21bd:;
edx=M32(ebx,32);
x1=S_addss(x1,v_d(M32(esi+edx,28)));
x0=S_addss(x0,v_d(M32(esi+edx,24)));
{u32 t=(esi+edx+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(esi+edx,32),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esi+edx,28)=x1[0];
M32(esi+edx,24)=x0[0];
if((fa!=fb)){goto L21e235d;}
L21e21e7:;
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
M32(esi+edx,32)=0x0u;
M32(esi+edx,28)=0x0u;
M32(esi+edx,24)=0x0u;
if((!(da>db))){goto L21e235d;}
L21e2208:;
x0=S_divss(x0,x1);
M8(ebp-0xcu,0)=0x1u;
ecx=M32(ebp-0xcu,0);
M32(esi+edx,8)=ecx;
x0=S_addss(x0,x2);
M32(ebp-0x8u,0)=x0[0];
eax=M32(ebp-0x8u,0);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x0=S_mulss(x0,x3);
x0=S_subss(x0,v_d(M32(0x3990bf8u,0)));
M32(ebp-0x10u,0)=x0[0];
eax=M32(ebp-0x10u,0);
M32(esi+edx,4)=eax;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L21e23e7;}
L21e225b:;
x1=v_d(M32(esi+edx,4));
x0=v_d(M32(esi+edx,16));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L21e2271;}
L21e226c:;
x0=x1;
goto L21e227c;
L21e2271:;
x0=S_cvtps2pd(x0,x0);
x0=S_subsd(x0,x5);
x0=S_cvtpd2ps(x0,x0);
L21e227c:;
M32(esi+edx,16)=x0[0];
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L21e23e7;}
L21e228a:;
x0=v_d(M32(esi+edx,20));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L21e229a;}
L21e2295:;
x0=x1;
goto L21e22a5;
L21e229a:;
x0=S_cvtps2pd(x0,x0);
x0=S_addsd(x0,x5);
x0=S_cvtpd2ps(x0,x0);
L21e22a5:;
M32(esi+edx,20)=x0[0];
x0=x4;
x2=v_d(M32(esi+edx,16));
x3=v_d(M32(esi+edx,20));
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L21e22d6;}
L21e22bf:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L21e23e7;}
L21e22c7:;
x0=x1;
x2=S_subss(x2,x3);
x0=S_subss(x0,x3);
x0=S_divss(x0,x2);
L21e22d6:;
x1=v_d(M32(esi+edx,12));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L21e22ed;}
L21e22e1:;
x0=S_subss(x0,x1);
x0=S_mulss(x0,x6);
x0=S_addss(x0,x1);
L21e22ed:;
M32(esi+edx,12)=x0[0];
eax=M32(ebx,8);
M32(eax+edi*4,0)=0x64u;
eax=M32(ebx,32);
ecx=M32(esi+eax,4);
eax=M32(esi+eax,8);
M32(ebp-0x18u,0)=ecx;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L21e23e7;}
L21e2313:;
eax=M32(ebx,20);
x1=v_d(M32(ebp-0x18u,0));
x1=S_subss(x1,v_d(M32(eax+edi*4,0)));
x1=S_mulss(x1,v_d(M32(0x398f9f4u,0)));
x1=S_addss(x1,v_d(M32(eax+edi*4,0)));
M32(eax+edi*4,0)=x1[0];
x0=v_d(M32(ebx,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>=db)){goto L21e2348;}
L21e233b:;
x0=v_d(M32(ebx,4));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>=db)){goto L21e2348;}
L21e2345:;
x0=x1;
L21e2348:;
x2=v_d(M32(0x398f80cu,0));
x3=v_d(M32(0x398f754u,0));
M32(eax+edi*4,0)=x0[0];
L21e235d:;
x0=v_d(M32(0x398f960u,0));
L21e2365:;
eax=M32(ebx,8);
{u32 t=(eax+edi*4);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
ecx=M32(ebx,8);
{u32 a=M32(ecx+edi*4,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L21e23c3;}
L21e2374:;
eax=M32(ebx,20);
x1=v_d(M32(eax+edi*4,0));
x1=S_subss(x1,x0);
x0=v_d(M32(ebx,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L21e238f;}
L21e2389:;
x0=v_ss(x0,x0);
goto L21e2393;
L21e238f:;
x0=v_ss(x0,x1);
L21e2393:;
M32(eax+edi*4,0)=x0[0];
{u32 a=M32(ecx+edi*4,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e23c3;}
L21e239e:;
eax=M32(ebx,32);
eax=eax+esi;
M8(eax,8)=0x0u;
M32(eax,12)=0x0u;
M32(eax,32)=0x0u;
M32(eax,28)=0x0u;
M32(eax,24)=0x0u;
L21e23c3:;
{u32 t=(ebp-0x4u),b=0x104u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0x24u;
{u32 a=edi,b=M32(ebp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e2116;}
L21e23d7:;
ecx=ebx;
CP(0x21e23de)g_esp=esp;eax=f_21e23f0(ecx,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;return eax;
L21e23e7:;
CP(0x21e23ec)g_esp=esp;eax=f_7345e0(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x21e23ec);
}
u32 f_21e23f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L21e23f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
eax=ecx;
edx=0;
M32(esp,0)=edx;
M32(esp,4)=eax;
esp-=4;M32(esp,0)=esi;
edx=M32(eax,36);
esi=M32(eax,32);
edx=edx-esi;
eax=0x38e38e39u;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esp-=4;M32(esp,0)=edi;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L21e24ab;}
L21e2425:;
x1=v_d(M32(0x398fe6cu,0));
edi=0;
x2=(V){0,0,0,0};
L21e2432:;
{u8 a=M8(edi+esi,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e2461;}
L21e2439:;
{u8 a=M8(edi+esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=v_d(M32(edi+esi,12));
if((fa==fb)){goto L21e2449;}
L21e2445:;
x0=S_maxss(x0,x2);
L21e2449:;
{u8 a=M8(edi+esi,1),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e2454;}
L21e2450:;
x0=S_minss(x0,x1);
L21e2454:;
M32(esp,16)=x0[0];
M8(esp,20)=0x1u;
goto L21e2466;
L21e2461:;
M8(esp,20)=0x0u;
L21e2466:;
eax=M32(esp,12);
edi=edi+0x24u;
esi=M32(esp,8);
ecx=M32(esp,16);
edx=M32(esp,20);
eax=M32(eax,44);
M32(eax+esi*8,0)=ecx;
M32(eax+esi*8,4)=edx;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(esp,12);
M32(esp,8)=esi;
ecx=M32(eax,36);
esi=M32(eax,32);
ecx=ecx-esi;
eax=0x38e38e39u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(esp,8),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e2432;}
L21e24ab:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_21e24d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L21e24d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e2549;}
L21e24f3:;
ecx=M32(edi,8);
eax=0x38e38e39u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*8);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e2525;}
L21e2516:;
ecx=M32(esi-0x4u,0);
esi=esi-ecx;
eax=(esi-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21e2559;}
L21e2523:;
esi=ecx;
L21e2525:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x21e2532)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,0)=0x0u;
esp=esp+0x4u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
L21e2549:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L21e2559:;
SG(ebx);SG(edi);CP(0x21e255e)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x21e255e);
}
u32 f_21e2570(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L21e2570:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2832a1bu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x118u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
ecx=(ebp+8);
M32(ebp-0x14u,0)=ebx;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=(eax&0xffffff00u)|(u8)(M8(edx,172));
M8(ebx,0)=(u8)eax;
eax=M32(edx,160);
M32(ebx,4)=eax;
eax=(ebp-0xa0u);
x0=v_d(M32(edx,164));
esp-=4;M32(esp,0)=eax;
M32(ebp,8)=x0[0];
eax=(ebp-0x120u);
x0=v_d(M32(edx,168));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x10u,0)=x0[0];
CP(0x21e25da)g_esp=esp;eax=f_a73870(ecx,0);esp+=4;edx=RG(edx);x7=g_x7;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xa0u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x10u);
CP(0x21e25ed)g_esp=esp;eax=f_a73870(ecx,0);esp+=4;edx=RG(edx);x7=g_x7;
edi=(ebx+8);
ecx=0x41u;
esi=(ebp-0x120u);
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
ecx=0x3984998u;
SG(ebx);SG(edi);CP(0x21e2607)g_esp=esp;eax=f_1f382e0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
edi=M32(ebp,12);
esi=(ebx+272);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
M32(ebp,8)=esi;
ecx=esi;
eax=(eax&0xffffff00u)|(u8)((((i8)fr==0)?1:0));
esp=esp+0xcu;
M8(ebx,268)=(u8)eax;
esp-=4;M32(esp,0)=edi;
CP(0x21e2629)g_esp=esp;eax=f_2067130(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=(esi+12);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x21e263a)g_esp=esp;eax=f_2067130(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=(esi+24);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x21e2648)g_esp=esp;eax=f_21e30c0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=(esi+36);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x21e2656)g_esp=esp;eax=f_a90160(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=(ebx+320);
M32(ebp-0x4u,0)=0x3u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x21e266a)g_esp=esp;eax=f_2067130(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=(ebx+332);
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x21e267b)g_esp=esp;eax=f_2067130(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=(ebx+344);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x21e268c)g_esp=esp;eax=f_21e30c0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x6u;
M32(ebx,356)=0x0u;
M32(ebx,360)=0x0u;
M32(ebx,364)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e26f2;}
L21e26b2:;
{u32 a=edi,b=0xfc0fc0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21e270e;}
L21e26ba:;
edi=edi*0x104u;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x21e26c6)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebx,356)=eax;
eax=eax+edi;
M32(ebx,364)=eax;
esi=M32(ebx,356);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x21e26e6)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(edi+esi);
esp=esp+0xcu;
M32(ebx,360)=eax;
L21e26f2:;
ecx=ebx;
CP(0x21e26f9)g_esp=esp;eax=f_21e2890(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L21e270e:;
CP(0x21e2713)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x21e2713);
}
u32 f_21e2720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L21e2720:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e2750;}
L21e272c:;
eax=M32(esi,44);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x21e273b)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
M32(esi,44)=0x0u;
L21e2750:;
ecx=(esi+24);
SG(ebx);CP(0x21e2758)g_esp=esp;eax=f_21e3130(ecx,0);esp+=4;edx=RG(edx);
edi=M32(esi,12);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e2791;}
L21e275f:;
ecx=M32(esi,20);
eax=0x7e07e07fu;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x21e277c)g_esp=esp;eax=f_2067360(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
L21e2791:;
edi=M32(esi,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e27c8;}
L21e2797:;
ecx=M32(esi,8);
eax=0x7e07e07fu;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x21e27b4)g_esp=esp;eax=f_2067360(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
L21e27c8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_21e27d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L21e27d0:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ecx=(esi+356);
SG(ebx);CP(0x21e27e0)g_esp=esp;eax=f_21e1b90(ecx,0);esp+=4;edx=RG(edx);
ecx=(esi+344);
SG(ebx);CP(0x21e27eb)g_esp=esp;eax=f_21e3130(ecx,0);esp+=4;edx=RG(edx);
edi=M32(esi,332);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e2833;}
L21e27f5:;
ecx=M32(esi,340);
eax=0x7e07e07fu;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x21e2815)g_esp=esp;eax=f_2067360(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(esi,332)=0x0u;
M32(esi,336)=0x0u;
M32(esi,340)=0x0u;
L21e2833:;
edi=M32(esi,320);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e287b;}
L21e283d:;
ecx=M32(esi,328);
eax=0x7e07e07fu;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x21e285d)g_esp=esp;eax=f_2067360(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(esi,320)=0x0u;
M32(esi,324)=0x0u;
M32(esi,328)=0x0u;
L21e287b:;
ecx=(esi+272);
SG(ebx);SG(edi);CP(0x21e2886)g_esp=esp;eax=f_21e2720(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_21e2890(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L21e2890:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=ebx;
edi=M32(ebx,324);
esi=M32(ebx,320);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e28d0;}
L21e28ae:;
eax=(ebx+4);
ebx=eax;
L21e28b3:;
esp-=4;M32(esp,0)=ebx;
edx=0x41u;
ecx=esi;
CP(0x21e28c0)g_esp=esp;eax=f_1094a20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x104u;
esp=esp+0x4u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e28b3;}
L21e28cd:;
ebx=M32(ebp-0xcu,0);
L21e28d0:;
edi=M32(ebx,336);
ecx=0;
esi=M32(ebx,332);
eax=0x7e07e07fu;
M32(ebp-0x8u,0)=ecx;
ecx=edi;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L21e29f2;}
L21e28fc:;
ecx=(ebp-0x10u);
M32(ebp-0x10u,0)=0x0u;
eax=M32(ecx,0);
edx=(ebp-0xcu);
M32(ebp-0xcu,0)=0x0u;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e2932;}
L21e2916:;
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L21e2945;}
L21e291a:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L21e2945;}
L21e2922:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L21e2945;}
L21e292a:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L21e2945;}
L21e2932:;
eax=0;
M32(ebp-0x10u,0)=0x0u;
edi=0;
M32(ebp-0xcu,0)=eax;
M32(ebp-0x4u,0)=edi;
goto L21e2963;
L21e2945:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
eax=0;
ecx=ecx|0x1u;
M32(ebp-0xcu,0)=eax;
edi=0;
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x4u,0)=edi;
goto L21e2963;
L21e2960:;
edi=M32(ebp-0x4u,0);
L21e2963:;
ecx=(ebx+4);
edx=0x41u;
esp-=4;M32(esp,0)=ecx;
ecx=(eax+esi);
CP(0x21e2974)g_esp=esp;eax=f_1094a20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,344);
esp-=4;M32(esp,0)=0x41u;
eax=eax+edi;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x21e2986)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebx,356);
esp=esp+0x10u;
esi=M32(ebp-0xcu,0);
edi=edi+esi;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e29ac;}
L21e299a:;
esp-=4;M32(esp,0)=0x104u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x21e29a7)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L21e29b5;
L21e29ac:;
ecx=0x41u;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L21e29b5:;
edi=M32(ebx,336);
esi=esi+0x104u;
{u32 t=(ebp-0x8u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=edi;
{u32 t=(ebp-0x4u),b=0x41u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=0x7e07e07fu;
M32(ebp-0xcu,0)=esi;
esi=M32(ebx,332);
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(ebp-0x8u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0xcu,0);
if((ca<cb)){goto L21e2960;}
L21e29f2:;
edi=edi-esi;
M32(ebp-0x4u,0)=0x0u;
eax=0x7e07e07fu;
{i64 r=(i64)(i32)eax*(i32)edi;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L21e2b5f;}
L21e2a12:;
ecx=(ebp-0x10u);
M32(ebp-0x10u,0)=0x0u;
eax=M32(ecx,0);
edx=(ebp-0xcu);
M32(ebp-0xcu,0)=0x0u;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e2a48;}
L21e2a2c:;
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L21e2a51;}
L21e2a30:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L21e2a51;}
L21e2a38:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L21e2a51;}
L21e2a40:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L21e2a51;}
L21e2a48:;
M32(ebp-0x10u,0)=0x0u;
goto L21e2a59;
L21e2a51:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi|0x1u;
M32(ebp-0x10u,0)=esi;
L21e2a59:;
ecx=(ebp-0xcu);
M32(ebp-0xcu,0)=0x0u;
eax=M32(ecx,0);
edx=(ebp-0x8u);
M32(ebp-0x8u,0)=0x0u;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e2a8f;}
L21e2a73:;
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L21e2a98;}
L21e2a77:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L21e2a98;}
L21e2a7f:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L21e2a98;}
L21e2a87:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L21e2a98;}
L21e2a8f:;
M32(ebp-0xcu,0)=0x0u;
goto L21e2aa0;
L21e2a98:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
M32(ebp-0xcu,0)=eax;
L21e2aa0:;
M32(ebp-0x8u,0)=0x0u;
esi=0;

L21e2ab0:;
edi=M32(ebx,272);
edi=edi+esi;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e2ad0;}
L21e2abe:;
esp-=4;M32(esp,0)=0x104u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x21e2acb)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L21e2ad9;
L21e2ad0:;
ecx=0x41u;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L21e2ad9:;
edi=M32(ebx,284);
edi=edi+esi;
{u32 a=M32(ebp-0xcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e2af9;}
L21e2ae7:;
esp-=4;M32(esp,0)=0x104u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x21e2af4)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L21e2b02;
L21e2af9:;
ecx=0x41u;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L21e2b02:;
eax=M32(ebx,308);
ecx=M32(ebp-0x4u,0);
edi=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=0x41u;
esp-=4;M32(esp,0)=0x0u;
M32(eax+ecx*4,0)=0x0u;
eax=M32(ebx,296);
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
CP(0x21e2b27)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,336);
eax=0x7e07e07fu;
ecx=ecx-M32(ebx,332);
edi=edi+0x41u;
{u32 t=(ebp-0x4u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp=esp+0xcu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esi=esi+0x104u;
M32(ebp-0x8u,0)=edi;
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(ebp-0x4u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e2ab0;}
L21e2b5f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_21e2b70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L21e2b70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,28);
esp=esp-0xcu;
eax=M32(ebp,24);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp=esp-0x8u;
edi=ecx;
ecx=0;
esi=esp;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){eax=ecx;}
esp=esp-0x8u;
M32(esi,0)=eax;
M32(esi,4)=edx;
esi=0;
ecx=M32(ebp,20);
edx=esp;
eax=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){eax=esi;}
esi=M32(ebp,12);
M32(edx,4)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
ecx=esp;
M32(edx,0)=eax;
eax=M32(ebp,8);
M32(ecx,0)=eax;
ecx=edi;
CP(0x21e2bbc)g_esp=esp;eax=f_21e2f10(ecx,0);esp+=28;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x21e2bc4)g_esp=esp;eax=f_21e2cf0(ecx,0);esp+=8;
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e2cb1;}
L21e2bcd:;
ecx=M32(edi,276);
eax=0x7e07e07fu;
ecx=ecx-M32(edi,272);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
M32(ebp-0x8u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L21e2cb1;}
L21e2bf5:;
x2=v_d(M32(0x398fe0cu,0));
ebx=0;
eax=0x4u;
M32(ebp,12)=ebx;
M32(ebp-0x4u,0)=eax;

L21e2c10:;
edx=0x1u;
ecx=eax;

L21e2c20:;
eax=M32(edi,356);
{u32 t=(eax+ecx);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
esi=M32(edi,356);
{u32 a=M32(esi+ecx,0),b=0x96u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L21e2c8d;}
L21e2c38:;
ebx=M32(edi,320);
eax=M32(edi,332);
x0=v_d(M32(ebx+ecx,0));
x1=v_d(M32(ecx+eax,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L21e2c6b;}
L21e2c53:;
x0=S_mulss(x0,x2);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L21e2c62;}
L21e2c5c:;
x0=v_ss(x0,x1);
goto L21e2c66;
L21e2c62:;
x0=v_ss(x0,x0);
L21e2c66:;
M32(ebx+ecx,0)=x0[0];
L21e2c6b:;
{u32 a=M32(esi+ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp,12);
if(((i32)fa>(i32)fb)){goto L21e2c8d;}
L21e2c74:;
eax=M32(edi,344);
eax=eax+ebx;
M8(eax+edx,0)=0x1u;
eax=M32(edi,356);
M32(ecx+eax,0)=0x0u;
L21e2c8d:;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+0x4u;
{u32 a=edx,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e2c20;}
L21e2c96:;
eax=M32(ebp-0x4u,0);
ebx=ebx+0x41u;
eax=eax+0x104u;
M32(ebp,12)=ebx;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=eax;
if((fa!=fb)){goto L21e2c10;}
L21e2cb1:;
edx=M32(edi,324);
ecx=M32(edi,320);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e2cdc;}
L21e2cc1:;
eax=M32(ecx,4);
M32(ecx,0)=eax;
eax=M32(ecx,252);
M32(ecx,256)=eax;
ecx=ecx+0x104u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e2cc1;}
L21e2cdc:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;return eax;
}
u32 f_21e2cf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L21e2cf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x150u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=0x7e07e07fu;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0x8u,0)=edi;
edx=M32(esi,276);
edx=edx-M32(esi,272);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L21e2f06;}
L21e2d2b:;
ebx=0;

L21e2d30:;
eax=M32(ebp,8);
ecx=edi;
ecx=ecx&0x1fu;
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=edi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M32(eax,0);
{u32 a=M32(eax+ecx*4,0),b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e2ef6;}
L21e2d4f:;
esp-=4;M32(esp,0)=0x40u;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x21e2d5c)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,308);
esp=esp+0xcu;
ecx=0x1u;
edi=M32(eax+edi*4,0);

L21e2d70:;
x3=(V){0,0,0,0};
{u32 a=edi,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e2da8;}
L21e2d78:;
eax=M32(esi,284);
edx=(ebx+ecx);
x1=v_d(M32(eax+edx*4,0));
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L21e2da8;}
L21e2d8b:;
eax=M32(esi,272);
M8(ebp+ecx-0x4cu,0)=0x1u;
x0=v_d(M32(eax+edx*4,0));
x0=S_divss(x0,x1);
M32(ebp+ecx*4-0x14cu,0)=x0[0];
L21e2da8:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e2d70;}
L21e2dae:;
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e2e6b;}
L21e2db7:;
edx=0x1u;
edi=(esi+12);

L21e2dc0:;
{u8 a=M8(ebp+edx-0x4cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e2e5e;}
L21e2dcb:;
eax=M32(esi,296);
ecx=(ebx+edx);
{u8 a=M8(ecx+eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e2e5e;}
L21e2dde:;
eax=M32(esi,344);
eax=eax+ebx;
{u8 a=M8(eax+edx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e2e4e;}
L21e2dec:;
M8(eax+edx,0)=0x0u;
{u8 a=M8(esi,268),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e2e4e;}
L21e2df9:;
ecx=M32(esi,332);
eax=(ebx+edx);
x0=v_d(M32(ebp+edx*4-0x14cu,0));
x2=v_d(M32(ecx+eax*4,0));
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L21e2e1f;}
L21e2e15:;
x1=v_d(M32(0x398fb0cu,0));
goto L21e2e27;
L21e2e1f:;
x1=v_d(M32(0x398fa60u,0));
L21e2e27:;
x0=S_subss(x0,x2);
x0=S_mulss(x0,x1);
x1=v_d(M32(esi,4));
x0=S_addss(x0,x2);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>=db)){goto L21e2e49;}
L21e2e3d:;
x1=v_d(M32(edi,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>=db)){goto L21e2e49;}
L21e2e46:;
x1=x0;
L21e2e49:;
M32(ecx+eax*4,0)=x1[0];
L21e2e4e:;
eax=M32(esi,356);
ecx=(ebx+edx);
M32(eax+ecx*4,0)=0xfau;
L21e2e5e:;
{u32 a=edx;u32 r=a+1;edx=r;}
edi=edi+0x4u;
{u32 a=edx,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e2dc0;}
L21e2e6b:;
edx=0x1u;
edi=(esi+12);
L21e2e73:;
{u8 a=M8(ebp+edx-0x4cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e2eea;}
L21e2e7a:;
ecx=M32(esi,320);
eax=(ebx+edx);
x0=v_d(M32(ebp+edx*4-0x14cu,0));
x1=v_d(M32(0x398f97cu,0));
x2=v_d(M32(ecx+eax*4,0));
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L21e2ec3;}
L21e2e9e:;
eax=M32(esi,296);
ecx=(ebx+edx);
{u8 a=M8(ecx+eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebx+edx);
ecx=M32(esi,320);
if((fa==fb)){goto L21e2ebb;}
L21e2eb6:;
x1=x3;
goto L21e2ec3;
L21e2ebb:;
x1=v_d(M32(0x398f9f4u,0));
L21e2ec3:;
x0=S_subss(x0,x2);
x0=S_mulss(x0,x1);
x1=v_d(M32(esi,4));
x0=S_addss(x0,x2);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>=db)){goto L21e2ee5;}
L21e2ed9:;
x1=v_d(M32(edi,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>=db)){goto L21e2ee5;}
L21e2ee2:;
x1=x0;
L21e2ee5:;
M32(ecx+eax*4,0)=x1[0];
L21e2eea:;
{u32 a=edx;u32 r=a+1;edx=r;}
edi=edi+0x4u;
{u32 a=edx,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e2e73;}
L21e2ef3:;
edi=M32(ebp-0x8u,0);
L21e2ef6:;
{u32 a=edi;u32 r=a+1;edi=r;}
ebx=ebx+0x41u;
M32(ebp-0x8u,0)=edi;
{u32 a=edi,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21e2d30;}
L21e2f06:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_21e2f10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
L21e2f10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
eax=M32(ebp,20);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x14u,0)=eax;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L21e309e;}
L21e2f2b:;
edi=0;
M32(ebp-0x4u,0)=esi;
M32(ebp-0x8u,0)=edi;
L21e2f33:;
eax=M32(ebp,12);
ecx=esi;
ecx=ecx&0x1fu;
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=esi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M32(eax,0);
{u32 a=M32(eax+ecx*4,0),b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e3087;}
L21e2f52:;
eax=M32(ebx,308);
{u32 a=M32(eax+esi*4,0),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e2ffd;}
L21e2f62:;
M32(eax+esi*4,0)=0x0u;
ecx=(ebp-0x10u);
edi=M32(ebx,272);
eax=(ebp-0xcu);
edi=edi+M32(ebp-0x4u,0);
M32(ebp-0xcu,0)=0x0u;
eax=M32(eax,0);
M32(ebp-0x10u,0)=0x0u;
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e2f9e;}
L21e2f8c:;
esp-=4;M32(esp,0)=0x104u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x21e2f99)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L21e2fa7;
L21e2f9e:;
ecx=0x41u;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L21e2fa7:;
edi=M32(ebx,284);
eax=(ebp-0x10u);
edi=edi+M32(ebp-0x4u,0);
ecx=(ebp-0xcu);
M32(ebp-0x10u,0)=0x0u;
eax=M32(eax,0);
M32(ebp-0xcu,0)=0x0u;
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e2fdc;}
L21e2fca:;
esp-=4;M32(esp,0)=0x104u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x21e2fd7)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L21e2fe5;
L21e2fdc:;
ecx=0x41u;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L21e2fe5:;
eax=M32(ebx,296);
edi=M32(ebp-0x8u,0);
eax=eax+edi;
esp-=4;M32(esp,0)=0x41u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x21e2ffa)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L21e2ffd:;
ecx=M32(ebx,272);
edx=M32(ebp-0x4u,0);
ecx=ecx+edx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=edx+M32(ebp,16);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x10u);
eax=(edx+260);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x21e3020)g_esp=esp;eax=f_21e31d0(ecx,0);esp+=4;
ecx=M32(ebx,284);
esp=esp+0x14u;
edx=M32(ebp-0x4u,0);
ecx=ecx+edx;
edx=edx+M32(ebp,24);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
eax=(edx+260);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0xcu);
CP(0x21e3046)g_esp=esp;eax=f_21e31d0(ecx,0);esp+=4;
esp=esp+0x14u;
ecx=0;

L21e3050:;
edx=M32(ebx,296);
edx=edx+edi;
{u8 a=M8(edx+ecx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e3073;}
L21e305e:;
eax=M32(ebp,8);
x0=v_d(M32(0x3990e2cu,0));
{double a=v_f(x0),b=MF(eax+ecx*4,0);da=a;db=b;}
if((da>db)){goto L21e3073;}
L21e306f:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L21e3075;
L21e3073:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
L21e3075:;
M8(edx+ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x41u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e3050;}
L21e307e:;
eax=M32(ebx,308);
{u32 t=(eax+esi*4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L21e3087:;
{u32 t=(ebp-0x4u),b=0x104u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=esi;u32 r=a+1;esi=r;}
edi=edi+0x41u;
M32(ebp-0x8u,0)=edi;
{u32 a=esi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21e2f33;}
L21e309e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;return eax;
}
u32 f_21e30c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L21e30c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
M32(ebx,8)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e3117;}
L21e30e4:;
{u32 a=eax,b=0x3f03f03u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21e3121;}
L21e30eb:;
edi=eax;
{u32 n=6;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x21e30f8)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
esi=eax;
M32(ebx,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=(edi+esi);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebx,8)=ecx;
CP(0x21e310e)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(edi+esi);
esp=esp+0xcu;
M32(ebx,4)=eax;
L21e3117:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L21e3121:;
CP(0x21e3126)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x21e3126);
}
u32 f_21e3130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L21e3130:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e31aa;}
L21e3153:;
ecx=M32(edi,8);
eax=0x7e07e07fu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
eax=ecx;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e3186;}
L21e3177:;
ecx=M32(esi-0x4u,0);
esi=esi-ecx;
eax=(esi-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21e31ba;}
L21e3184:;
esi=ecx;
L21e3186:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x21e3193)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,0)=0x0u;
esp=esp+0x4u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
L21e31aa:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L21e31ba:;
SG(ebx);SG(edi);CP(0x21e31bf)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x21e31bf);
}
u32 f_21e31d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L21e31d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=M32(ebp,12);
edx=M32(ebp,20);
M32(ebp-0x8u,0)=ecx;
ecx=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=0;
ecx=ecx-esi;
M32(ebp-0x4u,0)=eax;
ecx=ecx+0x3u;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
if((fa>fb)){ecx=ebx;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e327c;}
L21e3200:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e327c;}
L21e3205:;
eax=(edi-0x4u);
eax=(eax+ecx*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21e3219;}
L21e320f:;
eax=(edx-0x4u);
eax=(eax+ecx*4);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21e3279;}
L21e3219:;
eax=(esi-0x4u);
eax=(eax+ecx*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21e322d;}
L21e3223:;
eax=(edx-0x4u);
eax=(eax+ecx*4);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21e3279;}
L21e322d:;
ecx=ecx&0xfffffff0u;
L21e3230:;
x0=MV(edi,0);
ebx=ebx+0x10u;
x1=MV(esi,0);
x1=S_addps(x1,x0);
x0=MV(edi,16);
MV(edx,0)=x1;
x1=MV(esi,16);
x1=S_addps(x1,x0);
x0=MV(edi,32);
MV(edx,16)=x1;
x1=MV(esi,32);
x1=S_addps(x1,x0);
x0=MV(edi,48);
edi=edi+0x40u;
MV(edx,32)=x1;
x1=MV(esi,48);
esi=esi+0x40u;
x1=S_addps(x1,x0);
MV(edx,48)=x1;
edx=edx+0x40u;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e3230;}
L21e3279:;
eax=M32(ebp-0x4u,0);
L21e327c:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e3299;}
L21e3280:;
edi=edi-edx;
L21e3282:;
x0=v_d(M32(edi+edx,0));
x0=S_addss(x0,v_d(M32(esi,0)));
esi=esi+0x4u;
M32(edx,0)=x0[0];
edx=edx+0x4u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e3282;}
L21e3299:;
eax=M32(ebp-0x8u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_21e32b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 of=0;
L21e32b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2832a79u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
eax=ecx;
M32(ebp-0x10u,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x18u,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e3514;}
L21e32de:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e3514;}
L21e32e6:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21e3514;}
L21e32f0:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=0x1u;
ecx=0;
esp-=4;M32(esp,0)=ebx;
{u32 q[4];rt_cpuid(eax,ecx,q);eax=q[0];ebx=q[1];ecx=q[2];edx=q[3];}
esi=ebx;
ebx=M32(esp,0);esp+=4;

ebx=(ebp-0x3cu);
M32(ebx,0)=eax;
M32(ebx,4)=esi;
M32(ebx,8)=ecx;
esp-=4;M32(esp,0)=0x14u;
M32(ebx,12)=edx;
SG(ebx);CP(0x21e3315)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0x4u;
M32(ebp-0x20u,0)=esi;
{u32 a=M32(ebp-0x30u,0),b=0x4000000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e344f;}
L21e332a:;
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e34ff;}
L21e3339:;
ecx=(edi+3);
M8(ebp-0x4u,0)=0x1u;
ecx=ecx&0xfffffffcu;
M32(esi,0)=0x3987d14u;
M32(esi,4)=ecx;
edx=0x10u;
eax=(ecx-0x1u);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esi,8)=eax;
SG(ebx);SG(edi);CP(0x21e335f)g_esp=esp;eax=f_1a4ed60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,12)=eax;
M8(ebp-0x4u,0)=0x2u;
edx=0x10u;
ecx=M32(esi,8);
ecx=ecx+M32(ebp,8);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
SG(ebx);SG(edi);CP(0x21e3379)g_esp=esp;eax=f_1a4ed60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,16)=eax;
eax=M32(esi,4);
eax=eax-edi;
M32(ebp-0x20u,0)=eax;
ebx=(eax*4);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
CP(0x21e3396)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=0;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e33fd;}
L21e33a0:;
edx=M32(ebp-0x10u,0);
eax=(edi-0x4u);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx+0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x14u,0)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(edx+edi*4);
M32(ebp-0x1cu,0)=eax;
edi=M32(ebp-0x14u,0);

L21e33c0:;
ecx=M32(esi,12);
ebx=(ebx+16);
eax=M32(edx,4);
edx=(edx-0x10u);
M32(ebx+ecx-0x10u,0)=eax;
ecx=M32(esi,12);
eax=M32(edx,16);
M32(ebx+ecx-0xcu,0)=eax;
ecx=M32(esi,12);
eax=M32(edx,12);
M32(ebx+ecx-0x8u,0)=eax;
ecx=M32(esi,12);
eax=M32(edx,8);
M32(ebx+ecx-0x4u,0)=eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L21e33c0;}
L21e33f3:;
edi=M32(ebp-0x18u,0);
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21e3425;}
L21e33fd:;
edx=M32(ebp-0x20u,0);
edi=edi-eax;
ebx=M32(ebp-0x10u,0);
edx=(eax+edx);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ebx=ebx+0xfffffffcu;
ebx=(ebx+edi*4);
L21e3411:;
ecx=M32(esi,12);
edx=(edx+4);
eax=M32(ebx,0);
ebx=(ebx-0x4u);
M32(edx+ecx-0x4u,0)=eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L21e3411;}
L21e3425:;
eax=M32(esi,8);
eax=eax+M32(ebp,8);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
CP(0x21e3439)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L21e344f:;
M32(ebp-0x4u,0)=0x3u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e34ff;}
L21e345e:;
M8(ebp-0x4u,0)=0x4u;
eax=(edi-0x1u);
M32(esi,8)=eax;
ecx=0;
M32(esi,4)=edi;
eax=edi;
edi=0x4u;
M32(esi,0)=0x3987d08u;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x21e3489)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e353b;}
L21e3494:;
M32(esi,12)=eax;
ecx=0;
M8(ebp-0x4u,0)=0x5u;
eax=M32(esi,8);
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x21e34af)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e3525;}
L21e34b8:;
edx=0;
M32(esi,16)=ebx;
{u32 a=M32(esi,4),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21e34da;}
L21e34c2:;
edi=M32(ebp-0x10u,0);
L21e34c5:;
eax=M32(esi,4);
ecx=M32(esi,12);
eax=eax-edx;
eax=M32(edi+eax*4-0x4u,0);
M32(ecx+edx*4,0)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=M32(esi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e34c5;}
L21e34da:;
eax=M32(esi,8);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
CP(0x21e34e9)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L21e34ff:;
esi=0;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L21e3514:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L21e3525:;
ecx=(ebp-0x2cu);
CP(0x21e352d)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x21e353b)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L21e353b:;
ecx=(ebp-0x38u);
CP(0x21e3543)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
CP(0x21e3551)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x21e3551);
}
u32 f_21e3560(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L21e3560:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=0;
ecx=M32(ebp,8);
M32(esi,0)=ecx;
M32(esi,4)=0x0u;
CP(0x21e357a)g_esp=esp;eax=f_2232230(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,8)=eax;
eax=0;
{u32 a=M32(esi,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(eax*4+4);
eax=eax*M32(esi,0);
eax=eax+0x40u;
esp-=4;M32(esp,0)=eax;
CP(0x21e3598)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L21e35ac;}
L21e35a1:;
M32(esi,12)=eax;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L21e35ac:;
eax=(ecx+64);
eax=eax&0xffffffc0u;
M32(esi,12)=eax;
M32(eax-0x4u,0)=ecx;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_21e3600(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L21e3600:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x8u;
edi=ecx;
SG(ebx);CP(0x21e3611)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e3667;}
L21e361a:;
eax=0;
{u32 a=M32(edi,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax*M32(edi,0);
M32(esi,0)=eax;
eax=(eax*4+64);
esp-=4;M32(esp,0)=eax;
CP(0x21e3635)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L21e364e;}
L21e363e:;
M32(esi,4)=eax;
eax=M32(ebp,8);
M32(eax,0)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L21e364e:;
eax=(ecx+64);
eax=eax&0xffffffc0u;
M32(esi,4)=eax;
edi=M32(esp,0);esp+=4;
M32(eax-0x4u,0)=ecx;
eax=M32(ebp,8);
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L21e3667:;
ecx=(ebp-0x10u);
CP(0x21e366f)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x21e367d)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x21e367d);
}
u32 f_21e3680(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L21e3680:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x58u;
x0=MV(0x3994e50u,0);
eax=M32(ebp,8);
MV(ebp-0x58u,0)=x0;
esp-=4;M32(esp,0)=ebx;
x0=MV(0x3994e50u,0);
MV(ebp-0x48u,0)=x0;
esp-=4;M32(esp,0)=esi;
x0=MV(0x3995160u,0);
esi=0;
MV(ebp-0x38u,0)=x0;
edx=0;
M32(ebp-0x4u,0)=ecx;
x0=MV(0x39955b0u,0);
esp-=4;M32(esp,0)=edi;
MV(ebp-0x28u,0)=x0;
M32(ebp-0x18u,0)=0x18u;
M32(ebp-0x14u,0)=0x20u;
M32(ebp-0x10u,0)=0x30u;
M32(eax,0)=esi;

L21e36e0:;
eax=M32(ebp,8);
edi=M32(ebp+edx-0x58u,0);
M32(edx+eax,4)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L21e3753;}
L21e36f3:;
eax=M32(ecx,0);
ebx=(eax+esi*4);

L21e3700:;
eax=M32(ebp,12);
ecx=M32(ebp,20);
x1=v_d(M32(eax+esi*8,4));
x1=S_mulss(x1,v_d(M32(ecx+esi*8,4)));
x0=v_d(M32(ecx+esi*8,0));
x0=S_mulss(x0,v_d(M32(eax+esi*8,0)));
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(ebp,8);
x1=S_addss(x1,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(ebx,0)));
ebx=ebx+0x4u;
x1=S_subss(x1,x0);
x1=S_addss(x1,v_d(M32(edx+eax,0)));
M32(edx+eax,0)=x1[0];
eax=M32(ebp,8);
x0=S_addss(x0,v_d(M32(edx+eax,4)));
M32(edx+eax,4)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L21e3700;}
L21e3750:;
ecx=M32(ebp-0x4u,0);
L21e3753:;
edx=edx+0x4u;
{u32 a=edx,b=0x4cu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e36e0;}
L21e375b:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
x0=v_d(M32(eax,0));
x0=S_addss(x0,x0);
M32(eax,0)=x0[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;return eax;
}
u32 f_21e3780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;double da=0,db=0;
L21e3780:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
x0=v_q(M64(0x39902e0u,0));
esp=esp-0x14u;
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
if((da>db)){goto L21e37a3;}
L21e379d:;
x0=S_sqrtsd(x0,x0);
goto L21e37a8;
L21e37a3:;
g_x0=x0;CP(0x21e37a8)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L21e37a8:;
ecx=M32(ebp,8);
ebx=0;
M64(esp,24)=v_lo64(x0);
M32(esp,12)=ecx;

L21e37c0:;
x1=v_d(ebx);
eax=ebx;
x1=S_cvtdq2pd(x1,x1);
esi=0;
edi=ecx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x1=S_addsd(x1,v_q(M64(eax*8+0x399a4e0u,0)));
x1=S_addsd(x1,v_q(M64(0x39902e0u,0)));
M64(esp,16)=v_lo64(x1);

L21e37f0:;
x0=v_d(esi);
eax=esi;
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_mulsd(x0,x1);
x0=S_mulsd(x0,v_q(M64(0x3990650u,0)));
x0=S_divsd(x0,v_q(M64(0x3990780u,0)));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x21e381f)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_q(M64(esp,16));
{u32 a=esi;u32 r=a+1;esi=r;}
x0=S_cvtsd2ss(x0,x0);
M32(edi,0)=x0[0];
edi=edi+0x4u;
{u32 a=esi,b=0x16u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e37f0;}
L21e3836:;
ecx=M32(esp,12);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(esp,12)=edi;
x0=v_d(M32(ecx,0));
x0=S_cvtps2pd(x0,x0);
x0=S_mulsd(x0,v_q(M64(esp,24)));
x0=S_cvtpd2ps(x0,x0);
M32(ecx,0)=x0[0];
ecx=edi;
{u32 a=ebx,b=0x16u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e37c0;}
L21e385f:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_21e3870(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L21e3870:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=0;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(ebp,24),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21e38ed;}
L21e387d:;
x1=v_d(M32(0x398fb10u,0));

L21e3890:;
eax=M32(ebp,20);
edx=(ebx*4);
esi=0;
M32(edx+eax,0)=0x0u;
{u32 a=M32(ebp,16),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21e38d6;}
L21e38a8:;
edi=edx;

L21e38b0:;
eax=M32(ebp,12);
ecx=M32(ebp,20);
x0=v_d(M32(eax+esi*4,0));
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(ebp,8);
x0=S_mulss(x0,v_d(M32(edi+eax,0)));
edi=edi+0x58u;
x0=S_addss(x0,v_d(M32(edx+ecx,0)));
M32(edx+ecx,0)=x0[0];
{u32 a=esi,b=M32(ebp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e38b0;}
L21e38d6:;
eax=M32(ebp,20);
{u32 a=ebx;u32 r=a+1;ebx=r;}
x0=v_d(M32(edx+eax,0));
x0=S_mulss(x0,x1);
M32(edx+eax,0)=x0[0];
{u32 a=ebx,b=M32(ebp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e3890;}
L21e38ed:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_21e3900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;
L21e3900:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
edx=(edi+1536);
esi=(edi+eax*4);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e3944;}
L21e391b:;
eax=(ecx*4);
eax=eax-edx;
eax=eax+edi;

L21e3930:;
x1=v_d(M32(eax+edx,0));
x1=S_mulss(x1,v_d(M32(edx,0)));
edx=edx+0x4u;
x0=S_addss(x0,x1);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e3930;}
L21e3944:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
}
u32 f_21e3950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;double da=0,db=0;u32 df=0;
L21e3950:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x4a4u;
esp-=4;M32(esp,0)=ebx;
eax=(ebp-0x4u);
M32(ebp-0x4u,0)=0x0u;
eax=M32(eax,0);
ecx=(ebp-0x8u);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
x3=(V){0,0,0,0};
M32(ebp-0x8u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e3997;}
L21e397c:;
esp-=4;M32(esp,0)=0x498u;
eax=(ebp-0x4a0u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x21e398f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
x3=(V){0,0,0,0};
goto L21e39a6;
L21e3997:;
ecx=0x126u;
edi=(ebp-0x4a0u);
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L21e39a6:;
eax=M32(ebp,12);
ebx=0;

L21e39b0:;
edx=M32(eax,0);
ecx=ebx;
edi=edx;
ecx=ecx-edx;
edi=edi-ebx;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){ecx=edi;}
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21e39d9;}
L21e39c4:;
edx=M32(eax,4);
ecx=ebx;
edi=edx;
ecx=ecx-edx;
edi=edi-ebx;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){ecx=edi;}
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21e3a1d;}
L21e39d9:;
edx=(esi+1536);
x1=x3;
edi=(esi+3456);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e3a14;}
L21e39ec:;
ecx=(ebx*4);
ecx=ecx-edx;
ecx=ecx+esi;

L21e3a00:;
x0=v_d(M32(edx+ecx,0));
x0=S_mulss(x0,v_d(M32(edx,0)));
edx=edx+0x4u;
x1=S_addss(x1,x0);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e3a00;}
L21e3a14:;
M32(ebp+ebx*4-0x4a0u,0)=x1[0];
L21e3a1d:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=0x126u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e39b0;}
L21e3a26:;
x2=v_d(M32(0x398fe6cu,0));
ecx=(esi+1924);
eax=esi;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e3a53;}
L21e3a3a:;

L21e3a40:;
x0=v_d(M32(eax,0));
eax=eax+0x4u;
x0=S_mulss(x0,x0);
x2=S_addss(x2,x0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e3a40;}
L21e3a53:;
x6=v_d(M32(0x3990f4cu,0));
ecx=0;
x7=x3;
x4=x6;
x5=x3;
eax=0;
x0=(V){0,0,0,0};

L21e3a70:;
x3=v_d(M32(ebp+eax*4-0x4a0u,0));
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L21e3abe;}
L21e3a7e:;
x3=S_mulss(x3,x3);
x1=x5;
x0=x4;
x0=S_mulss(x0,x2);
x1=S_mulss(x1,x3);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L21e3abe;}
L21e3a95:;
x1=x7;
x0=x6;
x1=S_mulss(x1,x3);
x0=S_mulss(x0,x2);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L21e3ab8;}
L21e3aa8:;
x4=x6;
x5=x7;
ecx=eax;
x6=x3;
x7=x2;
goto L21e3abe;
L21e3ab8:;
x4=x3;
x5=x2;
L21e3abe:;
x0=v_d(M32(esi+eax*4,0));
x1=v_d(M32(esi+eax*4,1920));
{u32 a=eax;u32 r=a+1;eax=r;}
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x2=S_subss(x2,x0);
x0=(V){0,0,0,0};
x2=S_addss(x2,x1);
x2=S_maxss(x2,x0);
{u32 a=eax,b=0x126u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e3a70;}
L21e3aeb:;
eax=(ecx-0x1u);
edx=0;
{u32 a=eax,b=0x123u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21e3b61;}
L21e3af7:;
x2=v_d(M32(ebp+ecx*4-0x4a0u,0));
eax=0;
x3=v_d(M32(ebp+ecx*4-0x49cu,0));
x0=x2;
x4=v_d(M32(ebp+ecx*4-0x4a4u,0));
x0=S_subss(x0,x3);
x5=v_d(M32(0x398fc9cu,0));
x1=x4;
x1=S_subss(x1,x3);
x0=S_mulss(x0,x5);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L21e3b42;}
L21e3b33:;
eax=0x1u;
eax=(eax+ecx*2);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L21e3b42:;
x2=S_subss(x2,x4);
edx=edx|0xffffffffu;
x3=S_subss(x3,x4);
x2=S_mulss(x2,x5);
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
if((da>db)){eax=edx;}
eax=(eax+ecx*2);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L21e3b61:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(edx+ecx*2);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_21e3b70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;double da=0,db=0;
L21e3b70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x638u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
x3=(V){0,0,0,0};
esp-=4;M32(esp,0)=esi;
M32(ebp-0x2cu,0)=ecx;
x2=(V){0,0,0,0};
esp-=4;M32(esp,0)=edi;
ecx=(ebx+1536);
M32(ebp-0x4u,0)=ebx;
esi=(ebx+3456);
eax=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e3bb6;}
L21e3b9d:;

L21e3ba0:;
x0=v_d(M32(ecx,0));
ecx=ecx+0x4u;
x0=S_mulss(x0,v_d(M32(eax,0)));
eax=eax+0x4u;
x2=S_addss(x2,x0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e3ba0;}
L21e3bb6:;
M32(ebp-0x638u,0)=x2[0];
ecx=(ebx+1532);
eax=0x1u;

L21e3bd0:;
x0=v_d(M32(ecx,1920));
x1=v_d(M32(ecx,0));
ecx=ecx-0x4u;
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x2=S_subss(x2,x0);
x2=S_addss(x2,x1);
x2=S_maxss(x2,x3);
M32(ebp+eax*4-0x638u,0)=x2[0];
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x181u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e3bd0;}
L21e3c04:;
x2=v_d(M32(ebp-0x638u,0));
eax=edx;
edx=(u32)((i32)eax>>31);
ecx=0x17fu;
eax=eax-edx;
M32(ebp-0x24u,0)=x2[0];
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=ecx;}
ecx=0x180u;
esi=eax;
M32(ebp-0xcu,0)=eax;
esp=esp-0x8u;
M32(ebp-0x20u,0)=esi;
ecx=ecx-eax;
eax=esp;
M32(eax,0)=ebx;
M32(eax,4)=0x360u;
CP(0x21e3c44)g_esp=esp;eax=f_21e3900(ecx,0);esp+=4;x0=g_x0;
x1=v_d(M32(ebp+esi*4-0x638u,0));
esp=esp+0x8u;
M32(ebp-0x10u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,x2);
M32(ebp-0x1cu,0)=x1[0];
x0=S_addss(x0,v_d(M32(0x398fe6cu,0)));
g_x0=x0;CP(0x21e3c6e)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(ebp-0x10u,0));
edi=0x2u;
x7=x2;
x3=v_d(M32(0x398fc00u,0));
x7=S_divss(x7,x0);
x6=v_d(M32(0x398fc9cu,0));
x4=(V){0,0,0,0};
M32(ebp-0x18u,0)=x7[0];
M32(ebp-0x28u,0)=x7[0];

L21e3ca0:;
ebx=M32(ebp-0xcu,0);
esi=(edi+edi);
eax=(edi+ebx*2);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x21e3caa);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=0x1eu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e3e51;}
L21e3cb8:;
ecx=M32(edi*4+0x31c5dd4u,0);
ecx=ecx*ebx;
eax=(edi+ecx*2);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x21e3cc6);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ebx=eax;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e3cd9;}
L21e3ccf:;
{u32 a=ebx,b=0x180u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ebx=M32(ebp-0xcu,0);}
L21e3cd9:;
eax=M32(ebp-0x4u,0);
x2=(V){0,0,0,0};
ecx=(eax+1536);
esi=(eax+3456);
edx=ecx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e3d46;}
L21e3cf1:;
eax=0x180u;
eax=eax-M32(ebp-0x8u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-ecx;
eax=eax+M32(ebp-0x4u,0);
L21e3d01:;
x0=v_d(M32(eax+edx,0));
x0=S_mulss(x0,v_d(M32(edx,0)));
edx=edx+0x4u;
x2=S_addss(x2,x0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e3d01;}
L21e3d15:;
eax=0x180u;
x1=x4;
eax=eax-ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-ecx;
eax=eax+M32(ebp-0x4u,0);

L21e3d30:;
x0=v_d(M32(eax+ecx,0));
x0=S_mulss(x0,v_d(M32(ecx,0)));
ecx=ecx+0x4u;
x1=S_addss(x1,x0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e3d30;}
L21e3d44:;
goto L21e3d49;
L21e3d46:;
x1=(V){0,0,0,0};
L21e3d49:;
x0=v_d(M32(ebp+ebx*4-0x638u,0));
x1=S_addss(x1,x2);
ebx=M32(ebp-0x8u,0);
x0=S_addss(x0,v_d(M32(ebp+ebx*4-0x638u,0)));
x1=S_mulss(x1,x3);
x0=S_mulss(x0,x3);
M32(ebp-0x14u,0)=x1[0];
M32(ebp-0x8u,0)=x0[0];
x0=S_mulss(x0,v_d(M32(ebp-0x24u,0)));
x0=S_addss(x0,v_d(M32(0x398fe6cu,0)));
g_x0=x0;CP(0x21e3d86)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,12);
x4=(V){0,0,0,0};
x1=v_d(M32(ebp-0x14u,0));
x2=(V){0,0,0,0};
edx=(u32)((i32)eax>>31);
x3=x1;
eax=eax-edx;
ecx=eax;
eax=ebx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax-ecx;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
x3=S_divss(x3,x0);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L21e3db7;}
L21e3db0:;
x2=v_d(M32(ebp,16));
goto L21e3dd5;
L21e3db7:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e3dd5;}
L21e3dbc:;
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=M32(edi*4+0x31c5d9cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L21e3dd5;}
L21e3dc8:;
x2=v_d(M32(ebp,16));
x2=S_mulss(x2,v_d(M32(0x398fc00u,0)));
L21e3dd5:;
x5=v_d(M32(ebp-0x28u,0));
x6=v_d(M32(0x398fc9cu,0));
x0=x5;
x0=S_mulss(x0,x6);
x0=S_subss(x0,x2);
x0=S_maxss(x0,v_d(M32(0x398fb0cu,0)));
{u32 a=ebx,b=0x5au;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21e3e11;}
L21e3dfa:;
x0=x5;
x0=S_mulss(x0,v_d(M32(0x398fd50u,0)));
x0=S_subss(x0,x2);
x0=S_maxss(x0,v_d(M32(0x398fb8cu,0)));
L21e3e11:;
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L21e3e35;}
L21e3e16:;
x0=v_d(M32(ebp-0x8u,0));
x7=x3;
x2=x1;
M32(ebp-0x20u,0)=ebx;
M32(ebp-0x18u,0)=x7[0];
M32(ebp-0x10u,0)=x2[0];
M32(ebp-0x1cu,0)=x0[0];
goto L21e3e3f;
L21e3e35:;
x2=v_d(M32(ebp-0x10u,0));
x7=v_d(M32(ebp-0x18u,0));
L21e3e3f:;
x3=v_d(M32(0x398fc00u,0));
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21e3ca0;}
L21e3e51:;
x1=v_d(M32(ebp-0x1cu,0));
x2=S_maxss(x2,x4);
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L21e3e69;}
L21e3e5f:;
x5=v_d(M32(0x398fe6cu,0));
goto L21e3e78;
L21e3e69:;
x1=S_addss(x1,v_d(M32(0x398fe6cu,0)));
x5=x2;
x5=S_divss(x5,x1);
L21e3e78:;
esi=M32(ebp-0x20u,0);
x5=S_minss(x5,x7);
edx=0;
eax=(esi-0x1u);
{u32 a=eax,b=0x17eu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21e3f18;}
L21e3e8f:;
ebx=M32(ebp-0x4u,0);
esp=esp-0x8u;
eax=esp;
ecx=0x17fu;
ecx=ecx-esi;
M32(eax,0)=ebx;
M32(eax,4)=0x360u;
CP(0x21e3eac)g_esp=esp;eax=f_21e3900(ecx,0);esp+=4;x0=g_x0;
eax=esp;
ecx=0x180u;
ecx=ecx-esi;
x4=x0;
M32(eax,0)=ebx;
M32(eax,4)=0x360u;
CP(0x21e3ec6)g_esp=esp;eax=f_21e3900(ecx,0);esp+=4;x0=g_x0;
eax=esp;
ecx=0x181u;
ecx=ecx-esi;
x3=x0;
M32(eax,0)=ebx;
M32(eax,4)=0x360u;
CP(0x21e3ee0)g_esp=esp;eax=f_21e3900(ecx,0);esp+=4;x0=g_x0;
x1=x3;
x2=x4;
x1=S_subss(x1,x0);
esp=esp+0x8u;
x2=S_subss(x2,x0);
edx=0;
x1=S_mulss(x1,x6);
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L21e3f03;}
L21e3efc:;
edx=0x1u;
goto L21e3f18;
L21e3f03:;
x3=S_subss(x3,x4);
eax=eax|0xffffffffu;
x0=S_subss(x0,x4);
x3=S_mulss(x3,x6);
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((da>db)){edx=eax;}
L21e3f18:;
eax=(edx+esi*2);
ecx=0x3cu;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(esp,0);esp+=4;
if((fa>fb)){ecx=eax;}
eax=M32(ebp-0x2cu,0);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
M32(eax,4)=x5[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_21e4030(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L21e4030:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x24u,0)=0x0u;
ebx=M32(edi,3712);
edx=(ebx+190);
eax=edx;
eax=eax-M32(edi,3696);
{u32 a=M32(edi,3708),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L21e4433;}
L21e4066:;
x6=v_q(M64(0x3990f58u,0));
edx=(edi+edx*8);
x5=v_q(M64(0x39901e8u,0));
ecx=(edi+16);
x7=v_q(M64(0x3990350u,0));
ecx=(ecx+eax*8);
x2=v_q(M64(0x3990058u,0));
x4=(V){0,0,0,0};
M32(ebp-0x10u,0)=edx;

L21e40a0:;
x0=MV(edi,3648);
esi=(ecx+8);
M32(ebp-0x20u,0)=esi;
MV(edi,3656)=x0;
x0=MV(edi,3632);
MV(edi,3640)=x0;
eax=M32(edi,3672);
x0=v_q(M64(ecx-0x10u,0));
x0=S_mulsd(x0,v_q(M64(eax,0)));
x3=v_q(M64(eax,8));
x3=S_mulsd(x3,v_q(M64(ecx-0x8u,0)));
x0=S_addsd(x0,x4);
x3=S_addsd(x3,x0);
x0=v_q(M64(eax,16));
x0=S_mulsd(x0,v_q(M64(ecx,0)));
x3=S_addsd(x3,x0);
x0=v_q(M64(eax,24));
x0=S_mulsd(x0,v_q(M64(esi,0)));
x3=S_addsd(x3,x0);
x0=v_q(M64(eax,32));
x0=S_mulsd(x0,v_q(M64(ecx,16)));
x3=S_addsd(x3,x0);
x0=v_q(M64(eax,40));
x0=S_mulsd(x0,v_q(M64(ecx,24)));
x3=S_addsd(x3,x0);
x0=v_q(M64(eax,48));
x0=S_mulsd(x0,v_q(M64(ecx,32)));
x3=S_addsd(x3,x0);
x0=v_q(M64(eax,56));
x0=S_mulsd(x0,v_q(M64(ecx,40)));
x3=S_addsd(x3,x0);
x0=v_q(M64(eax,64));
x0=S_mulsd(x0,v_q(M64(ecx,48)));
x3=S_addsd(x3,x0);
x0=x3;
x0=S_mulsd(x0,v_q(M64(edi,3680)));
M64(edi,3632)=v_lo64(x0);
{u32 a=M32(edi,3704),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e438b;}
L21e4163:;
ebx=ebx-M32(edi,3696);
eax=0;
esi=ebx;
M32(ebp-0xcu,0)=ebx;
{u32 a=esi;u32 r=0-a;esi=r;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){esi=eax;}
ecx=(eax+4);
M32(ebp-0x4u,0)=esi;
eax=(edi+3752);
L21e4183:;
x0=v_q(M64(eax-0x8u,0));
eax=(eax-0x8u);
M64(eax,8)=v_lo64(x0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
x0=v_q(M64(eax,40));
M64(eax,48)=v_lo64(x0);
x0=v_q(M64(eax,80));
M64(eax,88)=v_lo64(x0);
x0=v_q(M64(eax,120));
M64(eax,128)=v_lo64(x0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L21e4183;}
L21e41b6:;
ecx=M32(edi,3700);
M32(ebp-0x14u,0)=0x0u;
eax=(ecx+1);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L21e4308;}
L21e41ce:;
eax=(edi+3720);
M32(ebp-0x1cu,0)=eax;
eax=(edi+3880);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp,12);
eax=(eax+ebx*8);
eax=eax+0x30u;
M32(ebp-0x8u,0)=eax;

L21e41f0:;
edx=0x8u;
x2=x4;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L21e42ac;}
L21e4200:;
ebx=M32(edi,3672);
eax=0x9u;
eax=eax-esi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21e4278;}
L21e4212:;
esi=M32(ebp-0x8u,0);
ecx=(ebx+48);
eax=0x5u;
edx=0x2u;
eax=eax-M32(ebp-0x4u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
edx=edx-eax;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}

L21e4230:;
x1=v_q(M64(esi,16));
x1=S_mulsd(x1,v_q(M64(ecx,16)));
x0=v_q(M64(esi,8));
x0=S_mulsd(x0,v_q(M64(ecx,8)));
x2=S_addsd(x2,x1);
x2=S_addsd(x2,x0);
x0=v_q(M64(esi,0));
x0=S_mulsd(x0,v_q(M64(ecx,0)));
x2=S_addsd(x2,x0);
x0=v_q(M64(esi-0x8u,0));
x0=S_mulsd(x0,v_q(M64(ecx-0x8u,0)));
esi=esi-0x20u;
ecx=ecx-0x20u;
x2=S_addsd(x2,x0);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L21e4230;}
L21e4271:;
esi=M32(ebp-0x4u,0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21e42a9;}
L21e4278:;
esi=M32(ebp,12);
ecx=(ebx+edx*8);
ebx=M32(ebp-0xcu,0);
eax=(ebx+edx);
eax=(esi+eax*8);
esi=M32(ebp-0x4u,0);
edx=edx-esi;
{u32 a=edx;u32 r=a+1;edx=r;}

L21e4290:;
x0=v_q(M64(ecx,0));
ecx=ecx-0x8u;
x0=S_mulsd(x0,v_q(M64(eax,0)));
eax=eax-0x8u;
x2=S_addsd(x2,x0);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L21e4290;}
L21e42a7:;
goto L21e42ac;
L21e42a9:;
ebx=M32(ebp-0xcu,0);
L21e42ac:;
ecx=M32(ebp-0x18u,0);
x0=x3;
x2=S_mulsd(x2,v_q(M64(edi,3680)));
ebx=ebx+0x108u;
eax=M32(ebp-0x1cu,0);
edx=M32(ebp-0x14u,0);
x0=S_mulsd(x0,v_q(M64(ecx,0)));
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 t=(ebp-0x8u),b=0x840u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+0x8u;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x14u,0)=edx;
M32(ebp-0xcu,0)=ebx;
x2=S_addsd(x2,x0);
M64(eax,0)=v_lo64(x2);
eax=eax+0x28u;
ecx=M32(edi,3700);
M32(ebp-0x1cu,0)=eax;
eax=(ecx+1);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21e41f0;}
L21e42fd:;
x2=v_q(M64(0x3990058u,0));
edx=M32(ebp-0x10u,0);
L21e4308:;
eax=(ecx+1);
esi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L21e4388;}
L21e4311:;
ebx=M32(ebp,12);
ecx=(edi+3728);
edx=0;

L21e4320:;
x0=v_q(M64(ecx-0x8u,0));
x1=x4;
x0=S_mulsd(x0,x6);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(edi,3712);
eax=eax+edx;
edx=edx+0x108u;
x1=S_subsd(x1,x0);
x0=v_q(M64(ecx,0));
x0=S_mulsd(x0,x5);
x1=S_subsd(x1,x0);
x0=v_q(M64(ecx,8));
x0=S_mulsd(x0,x7);
x1=S_subsd(x1,x0);
x0=v_q(M64(ecx,16));
x0=S_mulsd(x0,x5);
x1=S_subsd(x1,x0);
x0=v_q(M64(ecx,24));
x0=S_mulsd(x0,x6);
ecx=ecx+0x28u;
x1=S_subsd(x1,x0);
M64(ebx+eax*8,0)=v_lo64(x1);
eax=M32(edi,3700);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21e4320;}
L21e4385:;
edx=M32(ebp-0x10u,0);
L21e4388:;
esi=M32(ebp-0x20u,0);
L21e438b:;
x0=v_q(M64(edi,3632));
x1=x4;
x0=S_mulsd(x0,x2);
eax=M32(edi,3712);
ecx=M32(ebp-0x28u,0);
ebx=M32(ebp,8);
x1=S_subsd(x1,x0);
x0=v_q(M64(edi,3640));
x0=S_mulsd(x0,x5);
x1=S_addsd(x1,x0);
x0=v_q(M64(edi,3648));
x0=S_mulsd(x0,x7);
x1=S_addsd(x1,x0);
x0=v_q(M64(edi,3656));
x0=S_mulsd(x0,x5);
x1=S_addsd(x1,x0);
x0=v_q(M64(edi,3664));
x0=S_mulsd(x0,x2);
x1=S_subsd(x1,x0);
x0=v_q(M64(ecx+eax*8,0));
x0=S_subsd(x0,x1);
M64(ebx+eax*8,0)=v_lo64(x0);
eax=M32(edi,3712);
x0=v_q(M64(ecx+eax*8,0));
ecx=esi;
x0=S_addsd(x0,v_q(M64(ebx+eax*8,0)));
eax=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x24u,0)=eax;
M64(edx,0)=v_lo64(x0);
edx=edx+0x8u;
{u32 t=(edi+3712);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ebx=M32(edi,3712);
M32(ebp-0x10u,0)=edx;
{u32 a=eax,b=M32(edi,3708);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21e40a0;}
L21e4433:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;return eax;
}
u32 f_21e4440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
L21e4440:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xf90u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=edx;
M32(ebp-0x10u,0)=ecx;
edx=M32(ebp,16);
eax=(ebp-0x99cu);
esp-=4;M32(esp,0)=0x840u;
M32(ebp-0x10cu,0)=0x0u;
edi=(ebp-0xf8cu);
M32(ebp-0x114u,0)=edx;
ecx=0x17cu;
esi=ebx;
M32(ebp-0xcu,0)=ebx;
esp-=4;M32(esp,0)=0x0u;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
esp-=4;M32(esp,0)=eax;
CP(0x21e4489)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(ebx,1520);
ecx=M32(ebp,16);
esp=esp+0xcu;
MV(ebp-0x15cu,0)=x0;
x0=MV(ebx,1536);
MV(ebp-0x14cu,0)=x0;
x0=v_q(M64(ebx,1552));
ebx=M32(ebp,24);
M64(ebp-0x13cu,0)=v_lo64(x0);
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e44f0;}
L21e44c3:;
esp-=4;M32(esp,0)=0xc0u;
eax=(ebp-0x104u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x21e44d6)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x2100u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
CP(0x21e44e6)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,16);
esp=esp+0xcu;

L21e44f0:;
eax=M32(ebp-0xcu,0);
esi=M32(ebp,8);
x2=v_q(M64(eax,1560));
x1=v_q(M64(esi,0));
x0=x2;
x0=S_mulsd(x0,v_q(M64(0x3990558u,0)));
x3=v_q(M64(eax,1568));
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L21e452c;}
L21e451b:;
x0=x2;
x0=S_mulsd(x0,v_q(M64(0x3990360u,0)));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L21e454a;}
L21e452c:;
edx=M32(ebp,12);
x2=x1;
x4=v_q(M64(0x3990480u,0));
x3=v_q(M64(edx,0));
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e4555;}
L21e4543:;
M64(ebp-0x64u,0)=v_lo64(x4);
goto L21e4555;
L21e454a:;
x4=v_q(M64(0x3990480u,0));
edx=M32(ebp,12);
L21e4555:;
x5=v_q(M64(0x3990198u,0));
eax=0;
edi=M32(ebp-0x10u,0);
esi=esi-edx;
M32(ebp-0x110u,0)=0xcu;
M32(ebp-0x8u,0)=eax;
M32(ebp,8)=esi;
goto L21e458a;
L21e4580:;
x2=v_q(M64(ebp-0x2cu,0));
x3=v_q(M64(ebp-0x34u,0));
L21e458a:;
x1=v_q(M64(esi+edx,0));
ecx=eax;
x0=v_q(M64(edx,0));
x6=x1;
x7=x0;
M32(ebp-0x118u,0)=ecx;
x6=S_subsd(x6,x2);
M64(ebp-0x2cu,0)=v_lo64(x1);
x7=S_subsd(x7,x3);
M64(ebp-0x34u,0)=v_lo64(x0);
esi=0x5u;
x6=S_divsd(x6,v_q(M64(0x3838348u,0)));
x7=S_divsd(x7,v_q(M64(0x3838348u,0)));
M64(ebp-0x3cu,0)=v_lo64(x6);
M64(ebp-0x44u,0)=v_lo64(x7);


L21e45e0:;
x2=S_addsd(x2,x6);
x3=S_addsd(x3,x7);
M64(ebp-0x124u,0)=v_lo64(x2);
x2=S_addsd(x2,v_q(M64(0x3990558u,0)));
M64(ebp-0x12cu,0)=v_lo64(x3);
x0=x2;
x0=S_addsd(x0,v_q(M64(0x39902e0u,0)));
M64(ebp-0x24u,0)=v_lo64(x0);
fp_push(MD(ebp-0x24u,0));
M32(ebp-0x14u,0)=(u32)fp_i32(fp_round(ST(0)));fp_pop();
eax=M32(ebp-0x14u,0);
M32(ebp-0x11cu,0)=eax;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
x0=S_subsd(x0,x2);
x0=S_mulsd(x0,v_q(M64(0x3990700u,0)));
x0=S_subsd(x0,v_q(M64(0x39902e0u,0)));
M64(ebp-0x24u,0)=v_lo64(x0);
fp_push(MD(ebp-0x24u,0));
M32(ebp-0x18u,0)=(u32)fp_i32(fp_round(ST(0)));fp_pop();
{u32 a=M32(ebp-0x114u,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x18u,0);
eax=(eax+eax*8);
eax=(eax*8+0x31c5e30u);
M32(ebp-0x134u,0)=eax;
if((fa!=fb)){goto L21e46a4;}
L21e4662:;
x0=v_q(M64(ebp+ecx*8-0x64u,0));
x0=S_addsd(x0,x5);
M64(ebp+ecx*8-0x64u,0)=v_lo64(x0);
eax=M32(ebp-0x118u,0);
x0=v_q(M64(ebp+eax*8-0x64u,0));
{double a=v_g(x0),b=v_g(x4);da=a;db=b;}
if((!(da>db))){goto L21e4690;}
L21e4684:;
M64(ebp+eax*8-0x64u,0)=v_lo64(x4);
eax=M32(ebp-0x118u,0);
L21e4690:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L21e46a4;}
L21e4694:;
x0=v_q(M64(ebp+eax*8-0x6cu,0));
x0=S_subsd(x0,x5);
M64(ebp+eax*8-0x6cu,0)=v_lo64(x0);
L21e46a4:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edx=(ebp-0xf8cu);
ecx=edi;
CP(0x21e46b5)g_esp=esp;eax=f_21e4030(ecx,edx);esp+=4;x2=g_x2;
x4=v_q(M64(0x3990480u,0));
esp=esp+0x8u;
x5=v_q(M64(0x3990198u,0));
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto L21e46f2;}
L21e46cd:;
ecx=M32(ebp-0x118u,0);
x2=v_q(M64(ebp-0x124u,0));
x3=v_q(M64(ebp-0x12cu,0));
x6=v_q(M64(ebp-0x3cu,0));
x7=v_q(M64(ebp-0x44u,0));
goto L21e45e0;
L21e46f2:;
eax=M32(ebp-0x8u,0);
edx=M32(ebp,12);
{u32 a=eax;u32 r=a+1;eax=r;}
esi=M32(ebp,8);
edx=edx+0x8u;
M32(ebp-0x8u,0)=eax;
M32(ebp,12)=edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21e4580;}
L21e470e:;
edx=M32(ebp,16);
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e4773;}
L21e4716:;
eax=M32(ebp-0xcu,0);
ecx=0x17cu;
esi=(ebp-0x80cu);
edi=eax;
x0=MV(ebp-0x15cu,0);
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
MV(eax,1520)=x0;
x0=MV(ebp-0x14cu,0);
MV(eax,1536)=x0;
x0=v_q(M64(ebp-0x13cu,0));
M64(eax,1552)=v_lo64(x0);
x0=v_q(M64(ebp-0x2cu,0));
M64(eax,1560)=v_lo64(x0);
x0=v_q(M64(ebp-0x34u,0));
M64(eax,1568)=v_lo64(x0);
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e479c;}
L21e4773:;
ecx=M32(ebp-0x10u,0);
edx=(ebp-0xf8cu);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
M32(ebp-0x118u,0)=0x3u;
M32(ebp-0x110u,0)=0x18u;
CP(0x21e4799)g_esp=esp;eax=f_21e4030(ecx,edx);esp+=4;x2=g_x2;
esp=esp+0x8u;
L21e479c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;return eax;
}
u32 f_21e47b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L21e47b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=0x14u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L21e4804;}
L21e47c0:;
edi=M32(ebp,16);
{u32 a=edi,b=0x14u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L21e4804;}
L21e47c8:;
esp-=4;M32(esp,0)=0x2cu;
SG(ebx);CP(0x21e47cf)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e480f;}
L21e47d6:;
edx=M32(ebp,8);
ecx=(eax+20);
M32(edx,0)=eax;
M32(eax,0)=0x31c60a0u;
eax=M32(edx,0);
M32(eax,4)=ecx;
eax=M32(edx,0);
M32(eax,8)=edi;
eax=M32(edx,0);
edi=M32(esp,0);esp+=4;
M32(eax,12)=esi;
eax=M32(edx,0);
esi=M32(esp,0);esp+=4;
M32(eax,16)=0x0u;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L21e4804:;
edi=M32(esp,0);esp+=4;
eax=0x2u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L21e480f:;
ecx=(ebp-0xcu);
CP(0x21e4817)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
CP(0x21e4825)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x21e4825);
}
u32 f_21e4830(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L21e4830:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
ecx=0x2cu;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=edx;
L21e4852:;
M8(eax,0)=0x0u;
eax=(eax+1);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L21e4852;}
L21e485d:;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=ecx;
SG(ebx);CP(0x21e4866)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=0;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_21e4880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L21e4880:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
{u32 a=edi,b=0x14u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L21e4894;}
L21e488c:;
eax=0x2u;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L21e4894:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x21e48a2)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(esi,20)=edi;
eax=0;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_21e48b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L21e48b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x31c60fcu;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
CP(0x21e48c3)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_21e48d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L21e48d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(ebx,44);
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L21e48e7;}
L21e48e3:;
edi=0;
goto L21e48ff;
L21e48e7:;
eax=M32(eax,8);
ecx=(esi+4);
eax=eax-M32(esi,8);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x21e48f6)g_esp=esp;eax=f_2054070(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,4);
edi=M32(eax,12);
edi=edi+M32(esi,8);
L21e48ff:;
eax=M32(ebx,44);
{u32 a=M32(eax,12),b=0xcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21e4911;}
L21e4908:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L21e4911:;
edx=M8(edi,0);
eax=0x2u;
edx=edx&0x40u;
edx=edx|0x20u;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0x4u;
eax=eax+0xeu;
M32(ebx,20)=eax;
ecx=M8(edi,2);
eax=M8(edi,3);
{u32 n=8;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
M32(ebx,32)=0xcu;
eax=M32(ebx,16);
ecx=(u16)ecx;
M16(ebx,28)=(u16)ecx;
M32(ebx,24)=eax;
M32(ebx,36)=edx;
ecx=M8(edi,10);
eax=M8(edi,11);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
M32(ebx,40)=ecx;
eax=M16(edi,8);
M16(edi,2)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_21e4980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L21e4980:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
}
u32 f_21e4990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L21e4990:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x2u;
{u32 a=eax,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0x4u;
eax=eax+0xeu;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_21e49b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L21e49b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
edx=M32(ebp,20);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,24);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=ecx;
eax=M32(ebx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L21e49cb;}
L21e49c7:;
edi=0;
goto L21e49e6;
L21e49cb:;
eax=M32(eax,8);
ecx=(ebx+4);
eax=eax-M32(ebx,8);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x21e49da)g_esp=esp;eax=f_2054070(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,4);
edx=M32(ebp,20);
edi=M32(eax,12);
edi=edi+M32(ebx,8);
L21e49e6:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x7fu);
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x40u);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xbfu);
ecx=(u8)ecx;
eax=(u8)eax;
{u32 a=edx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=edx;
if((fa!=fb)){ecx=eax;}
M8(edi,0)=(u8)ecx;
eax=(eax&0xffff0000u)|(u16)(M16(edi,2));
ecx=M32(ebp,12);
M16(edi,8)=(u16)eax;
eax=ecx;
M8(edi,3)=(u8)ecx;
ecx=M32(ebp-0x4u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,2)=(u8)eax;
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x21e4a1f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=(ecx&0xffff0000u)|(u16)(M16(ebx,12));
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx-(u16)eax);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=(u16)ecx;
eax=ecx;
M8(edi,11)=(u8)ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,10)=(u8)eax;
eax=(edi+12);
esp-=4;M32(esp,0)=eax;
CP(0x21e4a43)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
u32 f_21e4a50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L21e4a50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
M32(ebp-0x1cu,0)=ecx;
{u32 a=edi,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L21e4a86;}
L21e4a64:;
eax=M32(ebp,16);
edx=M32(ecx,0);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
eax=(edi-0x1u);
esp-=4;M32(esp,0)=eax;
CP(0x21e4a77)g_esp=esp;eax=f_21e4bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,8);
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L21e4a86:;
eax=0x10u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp,16);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
ebx=0;
edx=edx&0x4u;
edx=edx+0x2u;
M32(ebp-0x18u,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L21e4bc9;}
L21e4aa5:;
ecx=ecx+0x4u;
M32(ebp-0x14u,0)=ecx;

L21e4ab0:;
esi=0x2u;
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x10u,0)=edx;

L21e4ac0:;
ecx=(esi-0x2u);
eax=ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp,16);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x21e4ac6);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e4ad5;}
L21e4acd:;
M8(ebp-0x5u,0)=0x80u;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21e4ad9;}
L21e4ad5:;
M8(ebp-0x5u,0)=0x0u;
L21e4ad9:;
ecx=(esi-0x1u);
eax=ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp,16);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x21e4adf);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e4aee;}
L21e4ae6:;
M8(ebp-0x4u,0)=0x40u;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21e4af2;}
L21e4aee:;
M8(ebp-0x4u,0)=0x0u;
L21e4af2:;
eax=esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp,16);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x21e4af5);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e4b04;}
L21e4afc:;
M8(ebp-0x3u,0)=0x20u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21e4b08;}
L21e4b04:;
M8(ebp-0x3u,0)=0x0u;
L21e4b08:;
ecx=(esi+1);
eax=ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp,16);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x21e4b0e);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e4b1d;}
L21e4b15:;
M8(ebp-0x2u,0)=0x10u;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21e4b21;}
L21e4b1d:;
M8(ebp-0x2u,0)=0x0u;
L21e4b21:;
ecx=M32(ebp,16);
eax=(esi+2);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x21e4b28);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e4b39;}
L21e4b2e:;
eax=(esi+2);
M8(ebp-0x1u,0)=0x8u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21e4b3d;}
L21e4b39:;
M8(ebp-0x1u,0)=0x0u;
L21e4b3d:;
eax=(esi+3);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x21e4b41);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e4b52;}
L21e4b47:;
eax=(esi+3);
M8(ebp,15)=0x4u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21e4b56;}
L21e4b52:;
M8(ebp,15)=0x0u;
L21e4b56:;
eax=(esi+4);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x21e4b5a);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e4b6b;}
L21e4b60:;
eax=(esi+4);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L21e4b6b;}
L21e4b67:;
ecx=(ecx&0xffffff00u)|(u8)(0x2u);
goto L21e4b6d;
L21e4b6b:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L21e4b6d:;
eax=(esi+5);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp,16);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x21e4b71);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e4b83;}
L21e4b78:;
eax=(esi+5);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L21e4b83;}
L21e4b7f:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto L21e4b85;
L21e4b83:;
eax=(eax&0xffffff00u)|(u8)(0);
L21e4b85:;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
esi=esi+0x8u;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|M8(ebp,15));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|M8(ebp-0x1u,0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|M8(ebp-0x2u,0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|M8(ebp-0x3u,0));
eax=M32(ebp-0xcu,0);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|M8(ebp-0x4u,0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|M8(ebp-0x5u,0));
M8(eax,0)=(u8)ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 t=(ebp-0x10u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0xcu,0)=eax;
if((fa!=fb)){goto L21e4ac0;}
L21e4baf:;
ecx=M32(ebp-0x14u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
edx=M32(ebp-0x18u,0);
ecx=ecx+edx;
eax=M32(ebp,16);
M32(ebp-0x14u,0)=ecx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21e4ab0;}
L21e4bc6:;
ecx=M32(ebp-0x1cu,0);
L21e4bc9:;
edx=edx*eax;
ecx=ecx+0x4u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){ecx=eax;}
eax=M32(ebp,8);
M32(eax,0)=ecx;
M32(eax,4)=edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_21e4bf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L21e4bf0:;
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
edi=(edx+1);
M32(ebp-0x1cu,0)=ecx;
edx=M32(ebx,8);
eax=0;
M32(ebp-0x18u,0)=eax;
ecx=(ecx&0xffffff00u)|(u8)(0x2u);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L21e4d99;}
L21e4c23:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u8)ecx;
eax=0x6u;
if((fa==fb)){ecx=eax;}
esi=0;
eax=(u32)(i32)(i8)(u8)ecx;
M32(ebp-0x8u,0)=ecx;
x0=v_d(eax);
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
{u32 a=edi;u32 r=a+1;edi=r;}
x0=S_punpcklbw(x0,x0);
x0=S_punpcklwd(x0,x0);
eax=(u8)eax;
x0=S_pshufd(x0,x0,0);
MV(ebp-0x30u,0)=x0;
M32(ebp-0x4u,0)=edi;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e4d18;}
L21e4c62:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e4d18;}
L21e4c6b:;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21e4d18;}
L21e4c78:;
x0=v_d(M32(ebp-0x30u,0));
edi=(esi+7);
x7=MV(0x3994e40u,0);
eax=eax&0xfffffff8u;
M32(ebp-0x14u,0)=eax;
x5=(V){0,0,0,0};
x4=(V){0,0,0,0};
x6=S_pmovzxbd(x6,x0);

L21e4ca0:;
x0=v_d(esi);
eax=(edi+1);
x0=S_pshufd(x0,x0,0);
ecx=(edi-0x1u);
x0=S_paddd(x0,x7);
x2=v_d(eax);
x0=S_pmulld(x0,x6);
edx=(edi-0x2u);
x1=v_d(ecx);
x5=S_paddd(x5,x0);
x3=v_d(edx);
x0=v_d(edi);
esi=esi+0x8u;
x3=S_punpckldq(x3,x0);
edi=edi+0x8u;
x1=S_punpckldq(x1,x2);
x3=S_punpckldq(x3,x1);
x3=S_pmulld(x3,x6);
x4=S_paddd(x4,x3);
{u32 a=esi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21e4ca0;}
L21e4cef:;
ecx=M32(ebp-0x8u,0);
x4=S_paddd(x4,x5);
x0=x4;
x0=S_psrldq(x0,8);
x4=S_paddd(x4,x0);
x0=x4;
x0=S_psrldq(x0,4);
x4=S_paddd(x4,x0);
eax=x4[0];
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x10u,0);
L21e4d18:;
edx=0;
edi=0;
M32(ebp-0xcu,0)=edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L21e4d81;}
L21e4d23:;
eax=eax-esi;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21e4d68;}
L21e4d2a:;
eax=(u8)ecx;
edx=(esi+1);
edx=edx*eax;
ecx=(eax+eax);
M32(ebp-0x14u,0)=ecx;
ecx=(esi+2);
ecx=ecx*eax;
eax=M32(ebp-0x10u,0);
eax=eax-esi;
eax=eax-0x2u;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
esi=(esi+eax*2);

L21e4d50:;
{u32 t=(ebp-0xcu),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
edi=edi+edx;
edx=edx+M32(ebp-0x14u,0);
ecx=ecx+M32(ebp-0x14u,0);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L21e4d50;}
L21e4d60:;
edx=M32(ebp-0xcu,0);
{u32 a=esi,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L21e4d77;}
L21e4d68:;
eax=M32(ebp-0x8u,0);
ecx=(esi+1);
eax=(u8)eax;
ecx=ecx*eax;
{u32 t=(ebp-0x4u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
L21e4d77:;
eax=(edx+edi);
edi=M32(ebp-0x4u,0);
edi=edi+eax;
goto L21e4d84;
L21e4d81:;
edi=M32(ebp-0x4u,0);
L21e4d84:;
eax=M32(ebp-0x18u,0);
edx=M32(ebx,8);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(ebp-0x8u,0);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21e4c23;}
L21e4d99:;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u8)ecx;
eax=0x6u;
if((fa==fb)){ecx=eax;}
{u32 a=edi;u32 r=a+1;edi=r;}
eax=(u32)(i32)(i8)(u8)ecx;
esi=0;
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x4u,0)=edi;
x0=v_d(eax);
eax=M32(ebx,12);
x0=S_punpcklbw(x0,x0);
x0=S_punpcklwd(x0,x0);
x0=S_pshufd(x0,x0,0);
MV(ebp-0x30u,0)=x0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L21e4e8a;}
L21e4dd3:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e4e8a;}
L21e4ddc:;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21e4e8a;}
L21e4de9:;
x0=v_d(M32(ebp-0x30u,0));
edi=(esi+7);
x7=MV(0x3994e40u,0);
eax=eax&0xfffffff8u;
M32(ebp-0x18u,0)=eax;
x5=(V){0,0,0,0};
x4=(V){0,0,0,0};
x6=S_pmovzxbd(x6,x0);

L21e4e10:;
x0=v_d(esi);
eax=(edi+1);
x0=S_pshufd(x0,x0,0);
ecx=(edi-0x1u);
x0=S_paddd(x0,x7);
x2=v_d(eax);
x0=S_pmulld(x0,x6);
edx=(edi-0x2u);
x1=v_d(ecx);
x5=S_paddd(x5,x0);
x3=v_d(edx);
x0=v_d(edi);
esi=esi+0x8u;
x3=S_punpckldq(x3,x0);
edi=edi+0x8u;
x1=S_punpckldq(x1,x2);
x3=S_punpckldq(x3,x1);
x3=S_pmulld(x3,x6);
x4=S_paddd(x4,x3);
{u32 a=esi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21e4e10;}
L21e4e5f:;
edi=M32(ebp-0x4u,0);
x4=S_paddd(x4,x5);
ecx=M32(ebp-0xcu,0);
x0=x4;
x0=S_psrldq(x0,8);
x4=S_paddd(x4,x0);
x0=x4;
x0=S_psrldq(x0,4);
x4=S_paddd(x4,x0);
eax=x4[0];
edi=edi+eax;
eax=M32(ebx,12);
L21e4e8a:;
edx=0;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x4u,0)=edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L21e4ef7;}
L21e4e96:;
eax=eax-esi;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21e4edf;}
L21e4e9d:;
eax=(u8)ecx;
edx=(esi+1);
edx=edx*eax;
ecx=(eax+eax);
M32(ebp-0x18u,0)=ecx;
ecx=(esi+2);
ecx=ecx*eax;
eax=M32(ebx,12);
eax=eax-esi;
eax=eax-0x2u;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
esi=(esi+eax*2);
L21e4ec0:;
{u32 t=(ebp-0x10u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x4u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx+M32(ebp-0x18u,0);
ecx=ecx+M32(ebp-0x18u,0);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L21e4ec0;}
L21e4ed1:;
eax=M32(ebp-0x4u,0);
edx=M32(ebp-0x10u,0);
M32(ebp-0x4u,0)=eax;
{u32 a=esi,b=M32(ebx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L21e4ef0;}
L21e4edf:;
eax=M32(ebp-0xcu,0);
ecx=(esi+1);
eax=(u8)eax;
ecx=ecx*eax;
eax=M32(ebp-0x4u,0);
edi=edi+ecx;
L21e4ef0:;
eax=eax+edx;
edi=edi+eax;
eax=M32(ebx,12);
L21e4ef7:;
ecx=(eax+1);
eax=M32(ebp-0xcu,0);
eax=(u8)eax;
ecx=ecx*eax;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){edi=eax;}
eax=M32(ebp-0x1cu,0);
M32(eax,0)=edi;
edi=M32(esp,0);esp+=4;
M32(eax,4)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_21e4f20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L21e4f20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,16);
eax=(esp+8);
esp-=4;M32(esp,0)=eax;
CP(0x21e4f38)g_esp=esp;eax=f_21e4a50(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(esp,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
CP(0x21e4f48)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_21e4f60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L21e4f60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
eax=edx;
M32(ebp-0x8u,0)=ecx;
edx=M32(ebp,20);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=(eax*8);
M32(ebp-0xcu,0)=eax;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L21e500c;}
L21e4f83:;
ebx=M32(ebp,16);
edi=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L21e5005;}
L21e4f8c:;
eax=edx;
esi=0;
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
eax=eax+edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x10u,0)=eax;
eax=M32(ebp,24);
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
eax=eax+edx;
edx=M32(ebp,20);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x18u,0)=eax;
{u32 b=0x80000007u,a=edx;u32 r=a&b;edx=r;fr=r;}
if(!((i32)fr<0)){goto L21e4fc0;}
L21e4fb6:;
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx|0xfffffff8u;
{u32 a=edx;u32 r=a+1;edx=r;}

L21e4fc0:;
ebx=M32(ebp-0x8u,0);
ecx=esi;
esi=esi*M32(ebp,12);
ecx=ecx*M32(ebp-0xcu,0);
esi=esi+eax;
eax=M32(ebp,8);
ecx=ecx+M32(ebp-0x10u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi+eax,0));
{u32 n=7;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax|M8(ecx+ebx,0));
M8(ecx+ebx,0)=(u8)eax;
ebx=M32(ebp,16);
{u32 a=edx,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e4ff4;}
L21e4fe9:;
ebx=M32(ebp-0x8u,0);
eax=(eax&0xffffff00u)|(u8)((u8)eax+(u8)eax);
M8(ecx+ebx,0)=(u8)eax;
ebx=M32(ebp,16);
L21e4ff4:;
eax=M32(ebp,8);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 t=(esi+eax);u32 n=1;u8 a=M8(t,0);u8 r=(u8)((u32)a<<n);M8(t,0)=r;}
eax=M32(ebp-0x18u,0);
esi=(u16)edi;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21e4fc0;}
L21e5005:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L21e500c:;
esp-=4;M32(esp,0)=0x3984af0u;
esp-=4;M32(esp,0)=0x1f7u;
esp-=4;M32(esp,0)=0x3984a70u;
ecx=(ebp-0x28u);
CP(0x21e5023)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
esi=eax;
M32(ebp-0x1cu,0)=edx;
eax=(ebp+23);
M32(ebp-0x14u,0)=edi;
M32(ebp-0x18u,0)=eax;
eax=(ebp-0x1cu);
ecx=eax;
M32(ebp-0x10u,0)=eax;
CP(0x21e503e)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
ecx=(ebp-0x14u);
edx=eax;
CP(0x21e5048)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x38fe5c8u;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x21e505c)g_esp=esp;eax=f_1a46be0(0,edx);esp=RG(esp);
TRAP(0x21e505c);
}
u32 f_21e5060(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L21e5060:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21e506b;}
L21e5065:;
eax=0x14u;
esp+=4;return eax;
L21e506b:;
eax=0x6u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0x8u;
eax=eax+0x18u;
esp+=4;return eax;
}
u32 f_21e5080(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L21e5080:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
eax=M32(esi,44);
M32(esp,16)=eax;
{u32 a=M32(eax,12),b=0x12u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21e50aa;}
L21e509b:;
esp-=4;M32(esp,0)=0x3984c7cu;
esp-=4;M32(esp,0)=0x2aau;
goto L21e5267;
L21e50aa:;
edi=(eax+4);
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L21e50b7;}
L21e50b3:;
edi=0;
goto L21e50d1;
L21e50b7:;
eax=M32(eax,8);
ecx=edi;
eax=eax-M32(edi,4);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x21e50c5)g_esp=esp;eax=f_2054070(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,0);
edi=M32(eax,12);
eax=M32(esp,16);
edi=edi+M32(eax,8);
L21e50d1:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr<0)){goto L21e50e6;}
L21e50d7:;
esp-=4;M32(esp,0)=0x3984c18u;
esp-=4;M32(esp,0)=0x2d9u;
goto L21e5267;
L21e50e6:;
{u8 a=(u8)eax,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L21e50f9;}
L21e50ea:;
esp-=4;M32(esp,0)=0x3984bb0u;
esp-=4;M32(esp,0)=0x311u;
goto L21e5267;
L21e50f9:;
{u8 a=M8(edi,8),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e510e;}
L21e50ff:;
esp-=4;M32(esp,0)=0x3984b48u;
esp-=4;M32(esp,0)=0x349u;
goto L21e5267;
L21e510e:;
ecx=M8(edi,12);
eax=M8(edi,13);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(edi,14);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(edi,15);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(edi,16);
{u32 n=8;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
M32(esp,16)=ecx;
ecx=M8(edi,17);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
eax=(u16)ecx;
M32(esp,20)=eax;
eax=M32(esi,44);
{u32 a=M32(eax,12),b=0x14u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21e515f;}
L21e5150:;
esp-=4;M32(esp,0)=0x3984c7cu;
esp-=4;M32(esp,0)=0x3e2u;
goto L21e5267;
L21e515f:;
edx=(edx&0xffffff00u)|(u8)(M8(edi,18));
eax=M8(edi,19);
ecx=(u8)edx;
{u32 n=8;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)ecx);
ecx=(u16)ecx;
eax=ecx;
M8(edi,19)=(u8)ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,18)=(u8)eax;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr<0)){goto L21e518f;}
L21e5185:;
edx=0x2u;
goto L21e5225;
L21e518f:;
eax=M32(esi,44);
{u32 a=M32(eax,12),b=0x18u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e5279;}
L21e519c:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,20));
M8(esp,15)=(u8)eax;
{u32 n=6;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)ecx);
ecx=(edi+20);
M8(edi,19)=(u8)eax;
CP(0x21e51b5)g_esp=esp;eax=f_20cf0e0(ecx,0);esp+=4;
edx=eax;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=edx;
M8(edi,23)=(u8)edx;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=edx;
M8(edi,20)=(u8)ecx;
ecx=edx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=M8(esp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(edi,21)=(u8)ecx;
M8(edi,22)=(u8)eax;
if(((i8)fa>=(i8)fb)){goto L21e51e3;}
L21e51dc:;
edx=0x6u;
goto L21e5225;
L21e51e3:;
eax=M32(esi,44);
{u32 a=M32(eax,12),b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21e51f8;}
L21e51ec:;
esp-=4;M32(esp,0)=0x3984c7cu;
esp-=4;M32(esp,0)=0x50au;
goto L21e5267;
L21e51f8:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,24));
ecx=(edi+24);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr<0)){goto L21e525d;}
L21e5202:;
{u32 n=5;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
{u32 t=(edi+23),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)|b);}
CP(0x21e520f)g_esp=esp;eax=f_1b08770(ecx,0);esp+=4;edx=RG(edx);
{u32 n=3,b=eax,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x21e521d)g_esp=esp;eax=f_2164ce0(ecx,0);esp+=4;
esp=esp+0x8u;
edx=0xeu;
L21e5225:;
ecx=edx;
CP(0x21e522c)g_esp=esp;eax=f_21e5060(ecx,0);esp+=4;
ecx=M32(esp,16);
M32(esi,24)=ecx;
ecx=M32(esp,20);
M16(esi,28)=(u16)ecx;
ecx=M32(esi,44);
M32(esi,20)=eax;
M32(esi,32)=0x12u;
M32(esi,36)=edx;
ecx=M32(ecx,12);
ecx=ecx-eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M32(esi,40)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L21e525d:;
esp-=4;M32(esp,0)=0x3984b14u;
esp-=4;M32(esp,0)=0x55au;
L21e5267:;
esp-=4;M32(esp,0)=0x3984ca8u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x21e5276)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
L21e5279:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_21e5290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L21e5290:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ebp,12);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e52b2;}
L21e529e:;
eax=M32(ebp,8);
{u8 a=M8(eax,1),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L21e52c0;}
L21e52a7:;
eax=0x2u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
L21e52b2:;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e52cb;}
L21e52b7:;
eax=M32(ebp,8);
{u8 a=M8(eax,5),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L21e52cb;}
L21e52c0:;
eax=0x6u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
L21e52cb:;
eax=0xeu;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
}
u32 f_21e52e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L21e52e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21e52f4;}
L21e52eb:;
eax=0x14u;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
L21e52f4:;
ecx=0x6u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0x8u;
eax=eax+0x18u;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_21e5310(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L21e5310:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,24);
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L21e5328;}
L21e5324:;
edx=0;
goto L21e5340;
L21e5328:;
eax=M32(eax,8);
ecx=(edi+4);
eax=eax-M32(edi,8);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x21e5337)g_esp=esp;eax=f_2054070(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,4);
edx=M32(eax,12);
edx=edx+M32(edi,8);
L21e5340:;
ecx=M32(ebp,8);
eax=ecx;
{u32 t=(edx),b=0x3fu;M8(t,0)=(u8)(M8(t,0)&b);}
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(edx,8)=0x1u;
M8(edx,12)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,13)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,14)=(u8)eax;
M8(edx,15)=(u8)ecx;
ecx=M32(ebp,12);
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,16)=(u8)eax;
M8(edx,17)=(u8)ecx;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L21e5381;}
L21e537d:;
esi=0;
goto L21e5399;
L21e5381:;
eax=M32(eax,8);
ecx=(edi+4);
eax=eax-M32(edi,8);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x21e5390)g_esp=esp;eax=f_2054070(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,4);
esi=M32(eax,12);
esi=esi+M32(edi,8);
L21e5399:;
eax=M32(ebp,20);
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e545b;}
L21e53a5:;
edi=M32(ebp,16);
eax=M8(edi,2);
edx=M8(edi,3);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
eax=M8(edi,4);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|eax;
eax=M8(edi,5);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,1));
{u32 n=1;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(u8)eax;
eax=M8(edi,0);
{u32 n=7;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=(u16)ecx;
eax=ecx;
M8(esi,19)=(u8)ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=edx;
M8(esi,18)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,21)=(u8)eax;
eax=edx;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,20)=(u8)ecx;
M8(esi,22)=(u8)eax;
M8(esi,23)=(u8)edx;
{u8 a=M8(edi,1),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L21e5411;}
L21e540b:;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x40u);
M8(esi,20)=(u8)ecx;
L21e5411:;
ebx=(ebx&0xffffff00u)|(u8)(M8(edi,5));
edx=(edx&0xffffff00u)|(u8)((u8)ebx);
edx=(edx&0xffffff00u)|(u8)((u8)edx&0x1u);
{u8 b=0x2u,a=(u8)ebx;u8 r=a&b;ebx=(ebx&0xffffff00u)|(u8)(r);fr=r;}
if(!((i8)fr==0)){goto L21e5431;}
L21e541e:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L21e5431;}
L21e5422:;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x80u);
M8(esi,20)=(u8)ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
L21e5431:;
x0=(V){0,0,0,0};
eax=(eax&0xffffff00u)|(u8)(0x80u);
M64(esi,24)=v_lo64(x0);
M8(esi,24)=0x80u;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L21e5449;}
L21e5443:;
M8(esi,24)=0xc0u;
eax=(eax&0xffffff00u)|(u8)(0xc0u);
L21e5449:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L21e54a3;}
L21e544d:;
eax=(eax&0xffffff00u)|(u8)((u8)eax|0x20u);
M8(esi,24)=(u8)eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
L21e545b:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e54a3;}
L21e5460:;
edx=M32(ebp,16);
eax=(eax&0xffffff00u)|(u8)(M8(edx,1));
{u32 n=1;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(u8)eax;
eax=M8(edx,0);
{u32 n=7;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
eax=(u16)ecx;
ecx=eax;
M8(esi,19)=(u8)eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi,18)=(u8)ecx;
{u8 a=M8(edx,1),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L21e5498;}
L21e5489:;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x80u);
M8(esi,18)=(u8)ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
L21e5498:;
M32(esi,20)=0x0u;
M8(esi,20)=0xc0u;
L21e54a3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
u32 f_21e54b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L21e54b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x3ef6d98u,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e54cd;}
L21e54c4:;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x21e54cb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L21e54d2;
L21e54cd:;
CP(0x21e54d2)g_esp=esp;eax=f_1a4c1b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L21e54d2:;
M32(esp,12)=edx;
ebx=eax;
SG(ebx);SG(edi);CP(0x21e54dd)g_esp=esp;eax=f_1a4c4d0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3e8u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x21e54eb)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xf4240u;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
esi=eax;
edi=edx;
esp-=4;M32(esp,0)=ebx;
CP(0x21e5500)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 b=eax,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=edx,a=edi;u32 r=(u32)(a-b-c);edi=r;}
{u32 b=0x51fe2400u,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
eax=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x202u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
edx=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_21e5520(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L21e5520:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2832aa1u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x4339dd8u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L21e5566;}
L21e554d:;
eax=M32(0x4339dd0u,0);
edx=M32(0x4339dd4u,0);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L21e5566:;
esp-=4;M32(esp,0)=0x4339dd8u;
CP(0x21e5570)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x4339dd8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e554d;}
L21e557c:;
M32(ebp-0x4u,0)=0x0u;
SG(edi);CP(0x21e5588)g_esp=esp;eax=f_21e54b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x4339dd8u;
M32(0x4339dd0u,0)=eax;
M32(0x4339dd4u,0)=edx;
CP(0x21e559d)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L21e554d;
}
u32 f_21e55b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;
L21e55b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
SG(edi);CP(0x21e55c1)g_esp=esp;eax=f_21e5520(0,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3e8u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x21e55cf)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
edi=eax;
{u32 b=M32(ebp,8),a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
esp-=4;M32(esp,0)=0x0u;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp,12),a=edx;u32 r=(u32)(a+b+c);edx=r;}
esp-=4;M32(esp,0)=0xf4240u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
CP(0x21e55e5)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xf4240u;
esi=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x21e55f5)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xf4240u;
edi=edi-eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
CP(0x21e5606)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
edi=M32(esp,0);esp+=4;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(ebx,0)=eax;
esi=M32(esp,0);esp+=4;
M32(ebx,4)=ecx;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_21e5620(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L21e5620:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21e5636;}
L21e562b:;
eax=0x1u;
edx=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L21e5636:;
eax=ecx;
ecx=0x3e8u;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
esp-=4;M32(esp,0)=0x0u;
esi=eax;
ecx=edx;
eax=(u16)esi;
esp-=4;M32(esp,0)=eax;
CP(0x21e564e)g_esp=esp;eax=f_1f47340(0,0);esp+=4;
esp=esp+0x8u;
eax=(u8)eax;
edx=(u32)((i32)eax>>31);
edi=eax;
ebx=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x10000u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x21e5667)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L21e567d;}
L21e566f:;
if(((i32)fr<0)){goto L21e5676;}
L21e5671:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21e567d;}
L21e5676:;
edi=0x1u;
ebx=0;
L21e567d:;
eax=edi;
edx=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_21e5690(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L21e5690:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x3984e64u;
ecx=M32(esi,24);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e56dc;}
L21e56b8:;
eax=M32(esi,32);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x21e56c7)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
L21e56dc:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L21e56f2;}
L21e56e2:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x21e56ef)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L21e56f2:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_21e5750(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L21e5750:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x40u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(esi,4);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21e57bc;}
L21e5778:;
esp-=4;M32(esp,0)=0x3984e40u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3984d44u;
esp-=4;M32(esp,0)=0x1aau;
esp-=4;M32(esp,0)=0x3984d58u;
esp-=4;M32(esp,0)=0x394db1cu;
M32(ebp-0x3cu,0)=0x3984d58u;
M32(ebp-0x38u,0)=0x1aau;
M32(ebp-0x30u,0)=0x3984d44u;
CP(0x21e57ac)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x18u;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L21e57bc:;
esi=M32(esi,8);
edx=M8(esi,8);
ecx=M8(esi,9);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|ecx;
ecx=M8(esi,10);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|ecx;
ecx=M8(esi,11);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|ecx;
{u32 a=edx,b=0x52454d42u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e5979;}
L21e57ea:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,12));
edx=(u8)ecx;
M8(ebp-0x1u,0)=(u8)ecx;
M32(ebp-0x14u,0)=edx;
ecx=(edx*4+16);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e5847;}
L21e5801:;
esp-=4;M32(esp,0)=0x3984e14u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3984e1cu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3984e30u;
ecx=(ebp-0x1u);
M32(ebp-0x38u,0)=0x202u;
esp-=4;M32(esp,0)=0x202u;
M32(ebp-0x34u,0)=ecx;
ecx=(ebp-0x3cu);
esp-=4;M32(esp,0)=0x3984d58u;
M32(ebp-0x30u,0)=0x3984e30u;
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x18u,0)=0x3984e1cu;
esp-=4;M32(esp,0)=0x395f500u;
goto L21e596a;
L21e5847:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x21e584f)g_esp=esp;eax=f_21cf470(ecx,0);esp+=8;
eax=(eax&0xffffff00u)|(u8)(M8(esi,13));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
ecx=M8(esi,13);
eax=(u8)eax;
edx=(u32)((i32)eax>>31);
M32(ebp-0x8u,0)=eax;
eax=edx;
edx=M32(ebp-0x8u,0);
{u32 n=8,b=edx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(ebp-0xcu,0)=eax;
eax=M8(esi,14);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x8u,0)=edx;
edx=(u32)((i32)eax>>31);
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M32(ebp-0xcu,0);
eax=eax|edx;
M32(ebp-0x2cu,0)=ecx;
edx=M32(ebp-0x8u,0);
{u32 n=8,b=edx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
M32(ebp-0xcu,0)=eax;
eax=M8(esi,15);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x8u,0)=edx;
edx=(u32)((i32)eax>>31);
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
{u32 t=(ebp-0xcu),b=edx;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M32(ebp-0x8u,0);
edx=M32(ebp-0xcu,0);
SG(eax);CP(0x21e58aa)g_esp=esp;eax=f_269de90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x2cu,0);
M32(edi,16)=eax;
M32(edi,20)=edx;
SG(eax);CP(0x21e58b8)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x8u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0xcu,0);
if((fa!=fb)){goto L21e5938;}
L21e58c2:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e5938;}
L21e58c6:;
eax=M32(edi,24);
ecx=(edi+24);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esi=esi+0x10u;
M32(edi,28)=eax;
SG(ebx);CP(0x21e58da)g_esp=esp;eax=f_9f48d0(ecx,0);esp+=8;edx=RG(edx);
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21e592b;}
L21e58e0:;
edx=edi;
L21e58e2:;
ecx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(esi,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(esi,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M32(edx,28);
M32(ebp-0x2cu,0)=ecx;
{u32 a=eax,b=M32(edx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e5913;}
L21e590b:;
M32(eax,0)=ecx;
{u32 t=(edi+28),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L21e5922;
L21e5913:;
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(edi+24);
CP(0x21e5920)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=edi;
L21e5922:;
esi=esi+0x4u;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L21e58e2;}
L21e592b:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L21e5938:;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
edx=(ebp-0x1u);
M32(ebp-0x38u,0)=0x26bu;
esp-=4;M32(esp,0)=0x3984df0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3984df4u;
esp-=4;M32(esp,0)=0x26bu;
esp-=4;M32(esp,0)=0x3984d58u;
M32(ebp-0x34u,0)=edx;
M32(ebp-0x28u,0)=0x3984df4u;
esp-=4;M32(esp,0)=0x3984e70u;
L21e596a:;
M32(ebp-0x3cu,0)=0x3984d58u;
CP(0x21e5976)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x20u;
L21e5979:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_21e5990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L21e5990:;
eax=M32(ecx,28);
eax=eax-M32(ecx,24);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(eax*4+20);
esp+=4;g_esp=esp;return eax;
}
u32 f_21e59b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L21e59b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
eax=M32(ebp,24);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
M32(esp,20)=eax;
M32(esp,12)=ecx;
eax=M32(edi,0);
M32(esp,16)=eax;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x21e59d9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esp,16);
eax=eax+ecx;
{u32 a=eax,b=M32(ebp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21e5a19;}
L21e59e4:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e5b7b;}
L21e59ec:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,24);CP(0x21e59f4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esp,24);
esp=esp+0xcu;
M32(edi,0)=0x0u;
eax=M32(edi,0);
M32(esp,16)=eax;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x21e5a0e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esp,16);
eax=eax+ecx;
{u32 a=eax,b=M32(ebp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21e59e4;}
L21e5a19:;
esi=M32(esp,12);
ecx=esi;
eax=M32(esi,0);
{u32 t=M32(eax,4);CP(0x21e5a24)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
eax=M32(eax,4);
{u32 t=eax;CP(0x21e5a2d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp,8);
esi=M32(ebp,8);
edx=(eax-0x4u);
eax=M32(edi,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M8(ecx+eax,0)=0x8fu;
eax=M32(edi,0);
M8(eax+ecx,1)=0xceu;
ecx=edx;
eax=M32(edi,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(eax+esi,2)=(u8)ecx;
ecx=esi;
eax=M32(edi,0);
esi=M32(esp,12);
M8(eax+ecx,3)=(u8)edx;
{u32 t=(edi),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(edi,0);
edx=edx+ecx;
ecx=M32(esi,4);
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,0)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,1)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,2)=(u8)eax;
M8(edx,3)=(u8)ecx;
ecx=M32(esi,8);
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,4)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,5)=(u8)eax;
eax=ecx;
M8(edx,7)=(u8)ecx;
ecx=M32(ebp,8);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,6)=(u8)eax;
eax=M32(edi,0);
edx=M32(esp,12);
eax=eax+0x8u;
M32(edi,0)=eax;
M32(eax+ecx,0)=0x424d4552u;
ecx=(ecx&0xffffff00u)|(u8)(0);
{u32 t=(edi),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edx,20);
esi=M32(esi,16);
M8(esp,11)=(u8)ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L21e5ad0;}
L21e5ac7:;
{u32 a=esi,b=0x3ffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21e5aea;}
L21e5acf:;

L21e5ad0:;
{u32 n=1,b=eax,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
{u8 a=(u8)ecx;u8 r=a+1;ecx=(ecx&0xffffff00u)|(u8)(r);}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!(0||((i32)fr==0))){goto L21e5ad0;}
L21e5adc:;
if(0){goto L21e5ae6;}
L21e5ade:;
{u32 a=esi,b=0x3ffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21e5ad0;}
L21e5ae6:;
M8(esp,11)=(u8)ecx;
L21e5aea:;
ecx=M32(edx,28);
ecx=ecx-M32(edx,24);
edi=M32(edi,0);
edx=M32(ebp,8);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M8(edi+edx,0)=(u8)ecx;
ecx=esi;
edi=M32(ebp,12);
{u32 n=16,b=eax,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
eax=(eax&0xffffff00u)|(u8)(M8(esp,11));
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=M32(edi,0);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
eax=M32(ebp,8);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(edi,0)=edx;
M8(edx+eax,0)=(u8)ecx;
eax=M32(edi,0);
ecx=M32(ebp,8);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(edi,0)=eax;
ecx=ecx+eax;
edx=(u16)esi;
esi=M32(esp,12);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,0)=(u8)eax;
M8(ecx,1)=(u8)edx;
{u32 t=(edi),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,28);
esi=M32(esi,24);
M32(esp,16)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e5b71;}
L21e5b44:;
edx=M32(esi,0);
eax=edx;
ecx=M32(edi,0);
esi=esi+0x4u;
ecx=ecx+M32(ebp,8);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,0)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,1)=(u8)eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,2)=(u8)eax;
M8(ecx,3)=(u8)edx;
{u32 t=(edi),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=esi,b=M32(esp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e5b44;}
L21e5b71:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
L21e5b7b:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
u32 f_21e5b90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L21e5b90:;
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
M32(esi,0)=0x3984e7cu;
if(((i8)fr==0)){goto L21e5bc7;}
L21e5bb7:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x21e5bc4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L21e5bc7:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_21e5be0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L21e5be0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
eax=M32(ebp,24);
M32(esp,12)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
eax=M32(ecx,0);
M32(esp,12)=ecx;
eax=M32(eax,4);
{u32 t=eax;CP(0x21e5c05)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax+edi;
{u32 a=eax,b=M32(ebp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21e5c40;}
L21e5c0c:;

L21e5c10:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e5d28;}
L21e5c18:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,24);CP(0x21e5c20)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,12);
esp=esp+0xcu;
ecx=M32(esp,12);
M32(eax,0)=0x0u;
edi=M32(eax,0);
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x21e5c39)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax+edi;
{u32 a=eax,b=M32(ebp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21e5c10;}
L21e5c40:;
edi=M32(esp,12);
ecx=edi;
eax=M32(edi,0);
{u32 t=M32(eax,4);CP(0x21e5c4b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=edi;
eax=M32(eax,4);
{u32 t=eax;CP(0x21e5c54)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=M32(ebp,12);
ecx=M32(ebp,8);
edi=M32(ebp,8);
edx=(eax-0x4u);
eax=M32(esi,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M8(ecx+eax,0)=0x8fu;
eax=M32(esi,0);
M8(eax+ecx,1)=0xceu;
ecx=edx;
eax=M32(esi,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(eax+edi,2)=(u8)ecx;
ecx=edi;
eax=M32(esi,0);
edi=M32(esp,12);
M8(eax+ecx,3)=(u8)edx;
{u32 t=(esi),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(esi,0);
edx=edx+ecx;
ecx=M32(edi,4);
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,0)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,1)=(u8)eax;
eax=ecx;
M8(edx,3)=(u8)ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,2)=(u8)eax;
ecx=M32(edi,8);
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,4)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,5)=(u8)eax;
eax=ecx;
M8(edx,7)=(u8)ecx;
ecx=M32(ebp,8);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,6)=(u8)eax;
{u32 t=(esi),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,0);
M32(eax+ecx,0)=0x46544e4cu;
{u32 t=(esi),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+M32(esi,0);
edx=M16(edi,12);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,0)=(u8)eax;
eax=0;
M8(ecx,1)=(u8)edx;
{u32 t=(esi),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ecx&0xffff0000u)|(u16)(M16(edi,14));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx-M16(edi,12));
esi=M32(esi,0);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)ecx);
{u8 a=M8(edi,16),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
edx=(u16)ecx;
ecx=M32(ebp,8);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx+esi,0)=(u8)eax;
eax=M32(ebp,12);
M8(ecx+esi,1)=(u8)edx;
{u32 t=(eax),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
L21e5d28:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
u32 f_21e5d40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L21e5d40:;
M32(ecx,4)=0x0u;
eax=ecx;
M32(ecx,0)=0x3984f68u;
M32(ecx,8)=0x0u;
M32(ecx,12)=0x0u;
M32(ecx,16)=0x0u;
M32(ecx,20)=0x0u;
M32(ecx,24)=0x0u;
M32(ecx,28)=0x0u;
M32(ecx,32)=0x0u;
M32(ecx,36)=0x0u;
esp+=4;return eax;
}
u32 f_21e5d90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L21e5d90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=0x3984f68u;
edi=M32(esi,28);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e5ded;}
L21e5db9:;
ecx=M32(esi,36);
eax=0x92492493u;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x21e5dd8)g_esp=esp;eax=f_72c4c0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
L21e5ded:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L21e5e03;}
L21e5df3:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x21e5e00)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L21e5e03:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_21e5e70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L21e5e70:;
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
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
edx=ecx;
M32(ebp-0xcu,0)=edx;
eax=M8(edi,1);
M32(ebp-0x10u,0)=eax;
eax=(eax+eax*2);
eax=eax+0x3u;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=M32(edi,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21e5ed1;}
L21e5ea8:;
esp-=4;M32(esp,0)=0x3984f34u;
esp-=4;M32(esp,0)=0x1dau;
esp-=4;M32(esp,0)=0x3984e88u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x21e5ec1)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;return eax;
L21e5ed1:;
edi=M32(edi,8);
M32(ebp-0x4u,0)=edi;
ecx=M8(edi,0);
eax=M8(edi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(edi,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(edi,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
M32(edx,4)=ecx;
eax=M8(edi,5);
edx=(u32)((i32)eax>>31);
esi=eax;
ecx=edx;
eax=M8(edi,4);
edx=(u32)((i32)eax>>31);
{u32 n=8,b=eax,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|edx;
esi=esi|eax;
eax=M8(edi,6);
{u32 n=8,b=esi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
edx=(u32)((i32)eax>>31);
ecx=ecx|edx;
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi|eax;
eax=M8(edi,7);
{u32 n=8,b=esi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
edx=(u32)((i32)eax>>31);
edi=0;
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi|eax;
eax=M32(ebp-0x4u,0);
M32(ebp-0x8u,0)=esi;
eax=M8(eax,9);
edx=(u32)((i32)eax>>31);
ecx=eax;
esi=edx;
eax=M32(ebp-0x4u,0);
eax=M8(eax,8);
edx=(u32)((i32)eax>>31);
{u32 n=8,b=eax,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi|edx;
ecx=ecx|eax;
eax=M32(ebp-0x4u,0);
{u32 n=8,b=ecx,a=esi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);esi=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(eax,10);
edx=(u32)((i32)eax>>31);
ecx=ecx|eax;
esi=esi|edx;
eax=M32(ebp-0x4u,0);
{u32 n=8,b=ecx,a=esi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);esi=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(eax,11);
edx=(u32)((i32)eax>>31);
ecx=ecx|eax;
esi=esi|edx;
eax=M32(ebp-0x8u,0);
{u32 b=ecx,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
edx=M32(ebp-0xcu,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=eax;u32 r=(u32)(a+b+c);eax=r;}
esi=M32(ebp-0x4u,0);
M32(edx,8)=edi;
M32(edx,12)=eax;
ecx=M8(esi,12);
eax=M8(esi,13);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(esi,14);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(esi,15);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
M32(edx,16)=ecx;
ecx=M8(esi,16);
eax=M8(esi,17);
edi=(edx+28);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(esi,18);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(esi,19);
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
M32(edx,20)=ecx;
ecx=M8(esi,20);
eax=M8(esi,21);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(esi,22);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(esi,23);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
M32(edx,24)=ecx;
ecx=edi;
CP(0x21e5fff)g_esp=esp;eax=f_21e6270(ecx,0);esp+=8;ecx=RG(ecx);
eax=(esi+24);
esi=M32(edi,0);
edi=M32(edi,4);
M32(ebp-0x4u,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e6029;}
L21e600e:;

L21e6010:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x21e6019)g_esp=esp;eax=f_219f1d0(ecx,0);esp+=12;ecx=RG(ecx);
eax=M32(ebp-0x4u,0);
esi=esi+0x1cu;
eax=eax+0x18u;
M32(ebp-0x4u,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e6010;}
L21e6029:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_21e6040(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L21e6040:;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,32);
eax=0x92492493u;
esi=esi-M32(ecx,28);
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esi=M32(esp,0);esp+=4;
eax=(eax+eax*2);
eax=(eax*8+28);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_21e6070(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L21e6070:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
eax=M32(ebp,24);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
M32(esp,12)=eax;
M32(esp,20)=ecx;
eax=M32(edi,0);
M32(esp,8)=eax;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x21e6099)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esp,8);
eax=eax+ecx;
{u32 a=eax,b=M32(ebp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21e60d9;}
L21e60a4:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e6259;}
L21e60ac:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,24);CP(0x21e60b4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esp,32);
esp=esp+0xcu;
M32(edi,0)=0x0u;
eax=M32(edi,0);
M32(esp,8)=eax;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x21e60ce)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esp,8);
eax=eax+ecx;
{u32 a=eax,b=M32(ebp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21e60a4;}
L21e60d9:;
esi=M32(esp,20);
ecx=esi;
eax=M32(esi,0);
{u32 t=M32(eax,4);CP(0x21e60e4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
eax=M32(eax,4);
{u32 t=eax;CP(0x21e60ed)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esi,32);
eax=eax+0xfffffffcu;
ecx=ecx-M32(esi,28);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(esp,8)=eax;
eax=0x92492493u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(edi,0);
edx=edx+ecx;
esi=M32(ebp,8);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=M32(ebp,8);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x80u);
M8(edx+eax,0)=(u8)ecx;
eax=M32(edi,0);
M8(eax+edx,1)=0xc8u;
eax=M32(edi,0);
edx=M32(esp,8);
ecx=edx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(eax+esi,2)=(u8)ecx;
ecx=esi;
eax=M32(edi,0);
esi=M32(esp,20);
M8(eax+ecx,3)=(u8)edx;
{u32 t=(edi),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(esi,4);
eax=edx;
ecx=ecx+M32(edi,0);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,0)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,1)=(u8)eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,2)=(u8)eax;
M8(ecx,3)=(u8)edx;
ecx=(ecx&0xffffff00u)|(u8)(0x20u);
eax=M32(esi,8);
edx=M32(esi,12);
SG(eax);CP(0x21e616f)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,8);
ecx=eax;
edx=edx+M32(edi,0);
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(esp,20)=eax;
M8(edx,4)=(u8)ecx;
ecx=eax;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,6)=(u8)eax;
eax=M32(esp,20);
M8(edx,7)=(u8)eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(edx,5)=(u8)ecx;
edx=M32(esi,8);
eax=edx;
ecx=M32(ebp,8);
ecx=ecx+M32(edi,0);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,8)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,9)=(u8)eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,10)=(u8)eax;
M8(ecx,11)=(u8)edx;
edx=M32(esi,16);
ecx=M32(ebp,8);
ecx=ecx+M32(edi,0);
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,12)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,13)=(u8)eax;
eax=edx;
M8(ecx,15)=(u8)edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,14)=(u8)eax;
edx=M32(esi,20);
eax=edx;
ecx=M32(ebp,8);
ecx=ecx+M32(edi,0);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,16)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,17)=(u8)eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,18)=(u8)eax;
M8(ecx,19)=(u8)edx;
edx=M32(esi,24);
eax=edx;
ecx=M32(ebp,8);
ecx=ecx+M32(edi,0);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,20)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,21)=(u8)eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,22)=(u8)eax;
M8(ecx,23)=(u8)edx;
{u32 t=(edi),b=0x18u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,32);
esi=M32(esi,28);
ecx=M32(edi,0);
M32(esp,20)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e624f;}
L21e6234:;
eax=M32(ebp,8);
eax=eax+ecx;
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x21e6241)g_esp=esp;eax=f_219f2e0(ecx,0);esp+=8;edx=RG(edx);
{u32 t=(edi),b=0x18u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi+0x1cu;
ecx=M32(edi,0);
{u32 a=esi,b=M32(esp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e6234;}
L21e624f:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
L21e6259:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
u32 f_21e6270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L21e6270:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=0x92492493u;
esi=M32(edi,4);
ecx=M32(edi,0);
esi=esi-ecx;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+esi;
esi=M32(ebp,8);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ebx=edx;
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx+edx;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21e62af;}
L21e6299:;
eax=(esi*8);
eax=eax-esi;
eax=(ecx+eax*4);
M32(edi,4)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);return eax;
L21e62af:;
if((fa<=fb)){goto L21e62f1;}
L21e62b1:;
ecx=M32(edi,8);
eax=0x92492493u;
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21e62e0;}
L21e62cd:;
eax=(ebp+8);
ecx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x21e62d9)g_esp=esp;eax=f_21e6350(ecx,0);esp+=12;ecx=RG(ecx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);return eax;
L21e62e0:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=esi-ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
CP(0x21e62ee)g_esp=esp;eax=f_21e6300(0,0);esp+=16;ecx=RG(ecx);
M32(edi,4)=eax;
L21e62f1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);return eax;
}
u32 f_21e6300(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L21e6300:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,12);
eax=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e6345;}
L21e630d:;

L21e6310:;
M32(eax,0)=0x0u;
M8(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x0u;
M32(eax,16)=0x0u;
M32(eax,20)=0x0u;
M32(eax,24)=0x0u;
eax=eax+0x1cu;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L21e6310;}
L21e6345:;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);return eax;
}
u32 f_21e6350(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L21e6350:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=ebx,b=0x9249249u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21e6489;}
L21e636a:;
ecx=M32(edi,4);
eax=0x92492493u;
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
ecx=M32(edi,8);
ecx=ecx-M32(edi,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp,8)=eax;
eax=0x92492493u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x9249249u;
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21e646b;}
L21e63b0:;
eax=0x9249249u;
L21e63b5:;
ecx=(eax*8);
ecx=ecx-eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x8u,0)=ecx;
SG(ebx);CP(0x21e63ca)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,8);
edx=eax;
eax=M32(ebp,12);
esp=esp+0x4u;
M32(ebp-0x4u,0)=edx;
eax=M8(eax,0);
esp-=4;M32(esp,0)=eax;
eax=ebx;
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
eax=(ecx*8);
eax=eax-ecx;
eax=(edx+eax*4);
esp-=4;M32(esp,0)=eax;
CP(0x21e63f3)g_esp=esp;eax=f_21e6300(0,0);esp+=16;ecx=RG(ecx);
esi=M32(edi,4);
eax=M32(edi,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e6421;}
L21e63fc:;

L21e6400:;
x0=MV(eax,0);
edx=(edx+28);
MV(edx-0x1cu,0)=x0;
x0=v_q(M64(eax,16));
M64(edx-0xcu,0)=v_lo64(x0);
ecx=M32(eax,24);
eax=eax+0x1cu;
M32(edx-0x4u,0)=ecx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e6400;}
L21e6421:;
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e6446;}
L21e6427:;
ecx=M32(edi,8);
eax=0x92492493u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x21e6446)g_esp=esp;eax=f_72c4c0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
L21e6446:;
ecx=M32(ebp-0x4u,0);
eax=(ebx*8);
eax=eax-ebx;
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
esp+=12;SG(ecx);return eax;
L21e646b:;
eax=(edx+ecx);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21e6479;}
L21e6472:;
eax=ebx;
goto L21e63b5;
L21e6479:;
{u32 a=eax,b=0x9249249u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21e63b5;}
L21e6484:;
CP(0x21e6489)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x21e6489);
L21e6489:;
CP(0x21e648e)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x21e648e);
}
u32 f_21e6490(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L21e6490:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x30u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x8u,0)=ecx;
edx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|eax;
eax=M8(esi,2);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|eax;
eax=M8(esi,3);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|eax;
M32(ecx,0)=edx;
edx=0;
edi=M8(esi,4);
eax=M8(esi,5);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi|eax;
eax=M8(esi,6);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi|eax;
eax=M8(esi,7);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi|eax;
esi=edi;
ecx=edi;
{u32 n=9;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
edi=edi&0x1ffu;
{u32 n=26;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi&0x1ffffu;
eax=esi;
M32(ebp-0x10u,0)=ecx;
SG(eax);CP(0x21e6512)g_esp=esp;eax=f_269de90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x8u,0);
M32(ecx,8)=eax;
M32(ecx,12)=edx;
ecx=M32(ebp-0x10u,0);
SG(eax);CP(0x21e6523)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e653f;}
L21e6527:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L21e653f;}
L21e652b:;
eax=M32(ebp-0x8u,0);
M16(eax,16)=(u16)edi;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;return eax;
L21e653f:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x1u);
M32(ebp-0x1cu,0)=0x3984f98u;
esp-=4;M32(esp,0)=0x3984df0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3984f74u;
esp-=4;M32(esp,0)=0x163u;
M32(ebp-0x14u,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=0x3984f98u;
esp-=4;M32(esp,0)=0x3984e70u;
M32(ebp-0x18u,0)=0x163u;
M32(ebp-0xcu,0)=0x3984f74u;
M32(ebp-0x2cu,0)=0x0u;
CP(0x21e6588)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x20u;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_21e65a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L21e65a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ecx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0x4u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L21e65c0;}
L21e65b6:;
{u32 a=ebx,b=0x1ffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21e65d5;}
L21e65be:;

L21e65c0:;
{u32 n=1,b=eax,a=ebx,r;r=(u32)((((u64)b<<32)|a)>>n);ebx=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!(0||((i32)fr==0))){goto L21e65c0;}
L21e65cb:;
if(0){goto L21e65d5;}
L21e65cd:;
{u32 a=ebx,b=0x1ffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21e65c0;}
L21e65d5:;
edx=M32(ecx,0);
ecx=edx;
esi=M32(ebp,8);
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=9,b=ebx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
eax=M32(ebp-0x4u,0);
M8(esi,0)=(u8)ecx;
ecx=edx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi,1)=(u8)ecx;
ecx=edx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=9;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M8(esi,2)=(u8)ecx;
M8(esi,3)=(u8)edx;
eax=M16(eax,16);
ebx=ebx|eax;
{u32 n=26;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ebx=ebx|edi;
eax=ebx;
M8(esi,7)=(u8)ebx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,4)=(u8)eax;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,5)=(u8)eax;
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=M32(esp,0);esp+=4;
M8(esi,6)=(u8)eax;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_21e6630(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L21e6630:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,8));
edx=M32(ecx,4);
M8(esp,4)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,12));
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
M8(esp,9)=(u8)eax;
M32(esp,12)=esi;
{u32 a=edx,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e666b;}
L21e6657:;
eax=M32(esp,8);
M32(edx,0)=eax;
M32(edx,4)=esi;
{u32 t=(ecx+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L21e666b:;
eax=(esp+8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x21e6676)g_esp=esp;eax=f_701070(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_21e6680(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L21e6680:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
SG(ebx);CP(0x21e66a0)g_esp=esp;eax=f_21e66d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L21e66b6;}
L21e66a6:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x21e66b3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L21e66b6:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_21e66d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;
L21e66d0:;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(edi,0)=0x39851fcu;
ecx=M32(edi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e6723;}
L21e66e0:;
edx=M32(edi,12);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x21e66e9)g_esp=esp;eax=f_7020b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,16);
eax=0x92492493u;
ecx=ecx-M32(edi,8);
esp=esp+0x4u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x21e670e)g_esp=esp;eax=f_72c4c0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
M32(edi,8)=0x0u;
M32(edi,12)=0x0u;
M32(edi,16)=0x0u;
L21e6723:;
edi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_21e6730(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L21e6730:;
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
esp-=4;M32(esp,0)=0x2832abdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x58u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
M32(ebp-0x3cu,0)=ecx;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x58u,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,1));
M8(ebp-0x12u,0)=(u8)eax;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=M32(edi,4);
M32(ebp-0x34u,0)=0x4u;
{u8 a=(u8)eax,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L21e67d4;}
L21e6797:;
esp-=4;M32(esp,0)=0x39850b0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39850f4u;
esp-=4;M32(esp,0)=0x272u;
ecx=(ebp-0x11u);
M32(ebp-0x68u,0)=0x3985110u;
esp-=4;M32(esp,0)=0x3985110u;
esp-=4;M32(esp,0)=0x394db1cu;
M32(ebp-0x64u,0)=0x272u;
M32(ebp-0x60u,0)=ecx;
M32(ebp-0x50u,0)=0x39850f4u;
CP(0x21e67d1)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x18u;
L21e67d4:;
esi=M32(edi,8);
ecx=(ebp-0x5cu);
edi=M32(edi,4);
eax=M8(ebp-0x12u,0);
edi=edi+esi;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x24u,0)=edi;
M32(ebp-0x30u,0)=eax;
CP(0x21e67ef)g_esp=esp;eax=f_21e71b0(ecx,0);esp+=8;
edx=M32(ebp-0x5cu,0);
ecx=0;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x1cu,0)=edx;
{u32 a=M32(ebp-0x30u,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21e69fc;}
L21e6803:;
M32(ebp-0x28u,0)=ecx;
L21e6806:;
eax=edi;
eax=eax-esi;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21e6c83;}
L21e6813:;
eax=M8(esi,0);
ecx=M8(esi,1);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M8(esi,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(esi,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M32(ebp-0x28u,0);
eax=eax+edx;
edx=(edx&0xffff00ffu)|((u32)(u8)(0)<<8);
M32(ebp-0x2cu,0)=eax;
M32(eax,0)=ecx;
edx=(edx&0xffffff00u)|(u8)(M8(esi,4));
esi=esi+0x5u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L21e6995;}
L21e684b:;

L21e6850:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21e6bcc;}
L21e6858:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(u8)eax;
M32(ebp-0x20u,0)=ecx;
eax=(ecx+esi);
M32(ebp-0x4cu,0)=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21e6b0d;}
L21e6870:;
{u8 a=(u8)edx,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e6958;}
L21e6879:;
{u8 a=(u8)(edx>>8),b=(u8)(edx>>8);u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L21e6a62;}
L21e6881:;
edi=M32(ebp-0x2cu,0);
edi=edi+0x4u;
M8(ebp-0x11u,0)=(u8)edx;
edx=M32(edi,20);
M32(ebp-0x44u,0)=edx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21e68c0;}
L21e6894:;
M32(ebp-0x38u,0)=edi;
eax=edi;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e68a3;}
L21e689e:;
eax=M32(edi,0);
M32(ebp-0x38u,0)=eax;
L21e68a3:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
M32(edi,16)=ecx;
CP(0x21e68ae)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x20u,0);
esp=esp+0xcu;
ecx=M32(ebp-0x38u,0);
M8(ecx+eax,0)=0x0u;
goto L21e6952;
L21e68c0:;
eax=edx;
ecx=ecx|0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x38u,0)=eax;
eax=0x7fffffffu;
eax=eax-M32(ebp-0x38u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21e68dd;}
L21e68d6:;
ecx=0x7fffffffu;
goto L21e68e7;
L21e68dd:;
eax=M32(ebp-0x38u,0);
eax=eax+edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
L21e68e7:;
eax=(ecx+1);
M32(ebp-0x38u,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x21e68f3)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x38u,0);
esp=esp+0x4u;
M32(ebp-0x40u,0)=eax;
eax=M32(ebp-0x20u,0);
M32(edi,16)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp-0x40u,0);
esp-=4;M32(esp,0)=esi;
M32(edi,20)=ecx;
CP(0x21e6910)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x20u,0);
esp=esp+0xcu;
M8(esi+eax,0)=0x0u;
eax=M32(ebp-0x44u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e6950;}
L21e6922:;
ecx=M32(edi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e693f;}
L21e692c:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21e6e03;}
L21e693d:;
ecx=edx;
L21e693f:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0x21e6949)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
L21e6950:;
M32(edi,0)=esi;
L21e6952:;
edi=M32(ebp-0x24u,0);
edx=(edx&0xffff00ffu)|((u32)(u8)(M8(ebp-0x11u,0))<<8);
L21e6958:;
esi=M32(ebp-0x4cu,0);
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L21e6850;}
L21e6966:;
eax=M32(ebp-0x2cu,0);
{u8 a=(u8)(edx>>8),b=(u8)(edx>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L21e6995;}
L21e696d:;
edx=M32(eax,20);
ecx=0x4u;
edx=edx+0x6u;
eax=edx;
eax=eax&0x3u;
ecx=ecx-eax;
eax=(ecx+edx);
ecx=M32(ebp-0x18u,0);
{u32 t=(ebp-0x34u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 t=(ebp-0x28u),b=0x1cu;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ebp-0x5cu,0);
M32(ebp-0x18u,0)=ecx;
goto L21e69e1;
L21e6995:;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x68u,0)=0x3985110u;
esp-=4;M32(esp,0)=0x39851b0u;
esp-=4;M32(esp,0)=0x43au;
esp-=4;M32(esp,0)=0x3985110u;
esp-=4;M32(esp,0)=0x38fd6c0u;
M32(ebp-0x64u,0)=0x43au;
CP(0x21e69be)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x12u,0));
ecx=(ebp-0x5cu);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
esp=esp+0x14u;
M8(ebp-0x12u,0)=(u8)eax;
eax=(u8)eax;
M32(ebp-0x30u,0)=eax;
esp-=4;M32(esp,0)=eax;
CP(0x21e69d8)g_esp=esp;eax=f_21e71b0(ecx,0);esp+=8;
edx=M32(ebp-0x5cu,0);
ecx=M32(ebp-0x18u,0);
M32(ebp-0x1cu,0)=edx;
L21e69e1:;
eax=edi;
eax=eax-esi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L21e69f1;}
L21e69ec:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L21e69f1:;
esi=esi+eax;
{u32 a=ecx,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e6806;}
L21e69fc:;
esi=M32(ebp-0x3cu,0);
eax=(ebp-0x5cu);
edi=(esi+8);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e6d50;}
L21e6a0d:;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e6a46;}
L21e6a13:;
edx=M32(edi,4);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x21e6a1c)g_esp=esp;eax=f_7020b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(edi,0);
eax=0x92492493u;
ecx=M32(edi,8);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x21e6a40)g_esp=esp;eax=f_72c4c0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
edx=M32(ebp-0x5cu,0);
esi=M32(ebp-0x3cu,0);
L21e6a46:;
eax=M32(ebp-0x58u,0);
M32(edi,4)=eax;
eax=M32(ebp-0x54u,0);
M32(edi,0)=edx;
edx=0;
M32(edi,8)=eax;
edi=0;
M32(ebp-0x1cu,0)=edx;
eax=0;
goto L21e6d56;
L21e6a62:;
eax=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x68u,0)=0x3985110u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39851ccu;
esp-=4;M32(esp,0)=0x39au;
esp-=4;M32(esp,0)=0x3985110u;
esp-=4;M32(esp,0)=0x38fd6c0u;
M32(ebp-0x64u,0)=0x39au;
CP(0x21e6a8e)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x14u;
esi=M32(ebp-0x5cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e6d49;}
L21e6aa3:;
edi=M32(ebp-0x58u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e6d2a;}
L21e6aae:;
esi=esi+0x18u;
L21e6ab1:;
eax=M32(esi,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e6aed;}
L21e6ab8:;
ecx=M32(esi-0x14u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e6ad6;}
L21e6ac3:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21e6e03;}
L21e6ad4:;
ecx=edx;
L21e6ad6:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x21e6ae3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L21e6aed:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x1cu;
eax=(esi-0x18u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e6ab1;}
L21e6b08:;
goto L21e6d27;
L21e6b0d:;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x12u);
M32(ebp-0x68u,0)=0x3985110u;
M32(ebp-0x60u,0)=eax;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x398500cu;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x64u,0)=0x362u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3985058u;
esp-=4;M32(esp,0)=0x362u;
esp-=4;M32(esp,0)=0x3985110u;
esp-=4;M32(esp,0)=0x395f058u;
M32(ebp-0x50u,0)=0x3985058u;
CP(0x21e6b4c)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x1cu;
esi=M32(ebp-0x5cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e6d49;}
L21e6b61:;
edi=M32(ebp-0x58u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e6d2a;}
L21e6b6c:;
esi=esi+0x18u;

L21e6b70:;
eax=M32(esi,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e6bac;}
L21e6b77:;
ecx=M32(esi-0x14u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e6b95;}
L21e6b82:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21e6e03;}
L21e6b93:;
ecx=edx;
L21e6b95:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x21e6ba2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L21e6bac:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x1cu;
eax=(esi-0x18u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e6b70;}
L21e6bc7:;
goto L21e6d27;
L21e6bcc:;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x3985030u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x68u,0)=0x3985110u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3985058u;
esp-=4;M32(esp,0)=0x322u;
esp-=4;M32(esp,0)=0x3985110u;
esp-=4;M32(esp,0)=0x394db1cu;
M32(ebp-0x64u,0)=0x322u;
M32(ebp-0x50u,0)=0x3985058u;
CP(0x21e6c04)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x18u;
esi=M32(ebp-0x5cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e6d49;}
L21e6c19:;
edi=M32(ebp-0x58u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e6d2a;}
L21e6c24:;
esi=esi+0x18u;
L21e6c27:;
eax=M32(esi,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e6c63;}
L21e6c2e:;
ecx=M32(esi-0x14u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e6c4c;}
L21e6c39:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21e6e03;}
L21e6c4a:;
ecx=edx;
L21e6c4c:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x21e6c59)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L21e6c63:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x1cu;
eax=(esi-0x18u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e6c27;}
L21e6c7e:;
goto L21e6d27;
L21e6c83:;
eax=(ecx+1);
M32(ebp-0x68u,0)=0x3985110u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3985088u;
esp-=4;M32(esp,0)=0x2d2u;
esp-=4;M32(esp,0)=0x3985110u;
esp-=4;M32(esp,0)=0x38fd6c0u;
M32(ebp-0x64u,0)=0x2d2u;
CP(0x21e6cae)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x14u;
esi=M32(ebp-0x5cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e6d49;}
L21e6cc3:;
edi=M32(ebp-0x58u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e6d2a;}
L21e6cca:;
esi=esi+0x18u;

L21e6cd0:;
eax=M32(esi,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e6d0c;}
L21e6cd7:;
ecx=M32(esi-0x14u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e6cf5;}
L21e6ce2:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21e6e03;}
L21e6cf3:;
ecx=edx;
L21e6cf5:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x21e6d02)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L21e6d0c:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x1cu;
eax=(esi-0x18u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e6cd0;}
L21e6d27:;
esi=M32(ebp-0x5cu,0);
L21e6d2a:;
ecx=M32(ebp-0x54u,0);
eax=0x92492493u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x21e6d49)g_esp=esp;eax=f_72c4c0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
L21e6d49:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L21e6dee;
L21e6d50:;
eax=M32(ebp-0x54u,0);
edi=M32(ebp-0x58u,0);
L21e6d56:;
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x34u,0);
M32(esi,20)=eax;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e6dec;}
L21e6d6e:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e6dcb;}
L21e6d72:;
esi=(edx+24);
L21e6d75:;
eax=M32(esi,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e6dad;}
L21e6d7c:;
ecx=M32(esi-0x14u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e6d96;}
L21e6d87:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21e6e03;}
L21e6d94:;
ecx=edx;
L21e6d96:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0xau;
SG(ebx);CP(0x21e6da3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L21e6dad:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x1cu;
eax=(esi-0x18u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e6d75;}
L21e6dc8:;
edx=M32(ebp-0x1cu,0);
L21e6dcb:;
ecx=M32(ebp-0x3cu,0);
eax=0x92492493u;
ecx=ecx-edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x21e6dec)g_esp=esp;eax=f_72c4c0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
L21e6dec:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
L21e6dee:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L21e6e03:;
SG(ebx);SG(edi);CP(0x21e6e08)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x21e6e08);
}
u32 f_21e6e10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L21e6e10:;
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
esp-=4;M32(esp,0)=0x2832ae8u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x20u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=ecx;
ecx=ecx+0x8u;
M32(ebp-0x4u,0)=0x0u;
eax=0x92492493u;
edi=M32(ecx,4);
esi=edi;
esi=esi-M32(ecx,0);
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e6ea5;}
L21e6e6d:;
esp-=4;M32(esp,0)=0x3985194u;
esp-=4;M32(esp,0)=0x4bau;
esp-=4;M32(esp,0)=0x3985110u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x21e6e86)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebx,32);
esp=esp+0x10u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e6e9e;}
L21e6e91:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebx+12);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x21e6e9e)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L21e6e9e:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L21e6f7e;
L21e6ea5:;
esi=M32(ebp-0x14u,0);
eax=M32(ebx,8);
M8(ebp-0x4u,0)=0x1u;
x0=MV(ebx,12);
M32(ebp-0x30u,0)=eax;
M8(ebx,12)=0x0u;
MV(ebp-0x2cu,0)=x0;
x0=v_q(M64(ebx,28));
M64(ebp-0x1cu,0)=v_lo64(x0);
M32(ebx,28)=0x0u;
M32(ebx,32)=0xfu;
{u32 a=edi,b=M32(esi,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e6eef;}
L21e6edb:;
M32(edi,0)=eax;
ecx=(edi+4);
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x21e6ee9)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=(esi+12),b=0x1cu;M32(t,0)=(u32)(M32(t,0)+b);}
goto L21e6ef9;
L21e6eef:;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x21e6ef9)g_esp=esp;eax=f_1a2eb40(ecx,0);esp+=12;edx=RG(edx);
L21e6ef9:;
edx=M32(ebp-0x1cu,0);
ecx=0x4u;
edx=edx+0x6u;
eax=edx;
eax=eax&0x3u;
ecx=ecx-eax;
ecx=ecx+edx;
{u32 t=(esi+20),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e6f43;}
L21e6f1c:;
ecx=M32(ebp-0x2cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e6f36;}
L21e6f29:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21e6f93;}
L21e6f36:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x21e6f40)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L21e6f43:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebx,32);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e6f7c;}
L21e6f52:;
ecx=M32(ebx,12);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e6f6c;}
L21e6f5f:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21e6f93;}
L21e6f6c:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x21e6f79)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L21e6f7c:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
L21e6f7e:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=32;SG(edx);return eax;
L21e6f93:;
SG(ebx);SG(edi);CP(0x21e6f98)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x21e6f98);
}
u32 f_21e6fa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L21e6fa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
M32(esp,16)=ecx;
eax=M32(esi,0);
M32(esp,20)=eax;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x21e6fbf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esp,20);
eax=eax+ecx;
edi=M32(ebp,8);
{u32 a=eax,b=M32(ebp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21e7005;}
L21e6fcd:;

L21e6fd0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e713f;}
L21e6fd8:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);CP(0x21e6fe0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esp,28);
esp=esp+0xcu;
M32(esi,0)=0x0u;
eax=M32(esi,0);
M32(esp,20)=eax;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x21e6ffa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esp,20);
eax=eax+ecx;
{u32 a=eax,b=M32(ebp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21e6fd0;}
L21e7005:;
edx=M32(esp,16);
ecx=edx;
eax=M32(edx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x21e7012)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=eax+M32(esi,0);
M32(esp,28)=eax;
eax=M32(esp,16);
ecx=eax;
edx=M32(eax,0);
edx=M32(edx,4);
{u32 t=edx;CP(0x21e7025)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=eax+0xfffffffcu;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(esp,20)=eax;
eax=M32(esp,16);
ecx=M32(eax,12);
ecx=ecx-M32(eax,8);
eax=0x92492493u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(esi,0);
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=M32(esp,20);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x80u);
M8(edi+eax,0)=(u8)ecx;
ecx=edx;
eax=M32(esi,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(eax+edi,1)=0xcau;
eax=M32(esi,0);
M8(eax+edi,2)=(u8)ecx;
eax=M32(esi,0);
ecx=M32(ebp,8);
M8(eax+ecx,3)=(u8)edx;
edx=M32(esp,16);
eax=M32(esi,0);
eax=eax+0x4u;
M32(esi,0)=eax;
edi=M32(edx,12);
M32(esp,16)=edi;
edi=M32(edx,8);
M32(esp,20)=edi;
{u32 a=edi,b=M32(esp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e712d;}
L21e7096:;
edx=M32(edi,0);
ecx=ecx+eax;
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,0)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,1)=(u8)eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,2)=(u8)eax;
M8(ecx,3)=(u8)edx;
eax=M32(esi,0);
edx=M32(ebp,8);
M8(eax+edx,4)=0x1u;
ecx=M32(esi,0);
eax=(eax&0xffffff00u)|(u8)(M8(edi,20));
M8(ecx+edx,5)=(u8)eax;
eax=(edi+4);
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21e70d2;}
L21e70d0:;
eax=M32(eax,0);
L21e70d2:;
{u32 t=M32(edi,20);esp-=4;M32(esp,0)=t;}
edx=edx+0x6u;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,0);
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
CP(0x21e70e3)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,20);
esp=esp+0xcu;
eax=eax+0x6u;
{u32 t=(esi),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edi,20);
edi=0x4u;
eax=eax-0x2u;
eax=eax&0x3u;
edi=edi-eax;
eax=M32(ebp,8);
eax=eax+M32(esi,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x21e710c)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,0);
esp=esp+0xcu;
ecx=M32(ebp,8);
eax=eax+edi;
edi=M32(esp,20);
edi=edi+0x1cu;
M32(esi,0)=eax;
M32(esp,20)=edi;
{u32 a=edi,b=M32(esp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e7096;}
L21e712d:;
edx=M32(esp,28);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e7149;}
L21e7135:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
L21e713f:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
L21e7149:;
esp-=4;M32(esp,0)=0x3985180u;
esp-=4;M32(esp,0)=0xc2u;
esp-=4;M32(esp,0)=0x3985110u;
ecx=(esp+48);
CP(0x21e7161)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
ecx=M32(esi,0);
edi=eax;
eax=(esp+15);
M32(esp,28)=ecx;
M32(esp,32)=eax;
eax=(esp+28);
ecx=eax;
M32(esp,20)=edx;
M32(esp,24)=eax;
CP(0x21e7184)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
ecx=(esp+20);
edx=eax;
CP(0x21e718f)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x394dd24u;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x21e71a3)g_esp=esp;eax=f_1a46be0(0,edx);esp=RG(esp);
TRAP(0x21e71a3);
}
u32 f_21e71b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L21e71b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=0x92492493u;
ecx=M32(edi,4);
esi=ecx;
esi=esi-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+esi;
esi=M32(ebp,8);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ebx=edx;
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx+edx;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21e71fe;}
L21e71d9:;
edx=M32(edi,0);
eax=(esi*8);
eax=eax-esi;
esp-=4;M32(esp,0)=ecx;
esi=(edx+eax*4);
edx=ecx;
ecx=esi;
SG(ebx);CP(0x21e71f1)g_esp=esp;eax=f_7020b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(edi,4)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L21e71fe:;
if((fa<=fb)){goto L21e7240;}
L21e7200:;
ecx=M32(edi,8);
eax=0x92492493u;
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21e722f;}
L21e721c:;
eax=(ebp+8);
ecx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x21e7228)g_esp=esp;eax=f_21e72c0(ecx,0);esp+=12;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L21e722f:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=esi-ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x21e723d)g_esp=esp;eax=f_21e7250(ecx,0);esp+=16;ecx=RG(ecx);
M32(edi,4)=eax;
L21e7240:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_21e7250(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L21e7250:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e729f;}
L21e725e:;

L21e7260:;
M32(esi,0)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M32(esi,4)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0xfu;
esi=esi+0x1cu;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L21e7260;}
L21e729f:;
esp-=4;M32(esp,0)=ecx;
edx=esi;
ecx=esi;
SG(ebx);CP(0x21e72a9)g_esp=esp;eax=f_7020b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);return eax;
}
u32 f_21e72c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L21e72c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x4u,0)=edi;
{u32 a=ebx,b=0x9249249u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21e7398;}
L21e72db:;
ecx=M32(edi,4);
eax=0x92492493u;
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
ecx=M32(edi,8);
ecx=ecx-M32(edi,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp,8)=eax;
eax=0x92492493u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x9249249u;
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21e7380;}
L21e731d:;
edi=0x9249249u;
L21e7322:;
eax=(edi*8);
eax=eax-edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x21e7334)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,12);
esp=esp+0x4u;
esi=eax;
eax=M32(ebp,8);
ecx=M8(ecx,0);
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
ecx=ecx-eax;
esp-=4;M32(esp,0)=ecx;
ecx=(eax*8);
ecx=ecx-eax;
eax=(esi+ecx*4);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x21e735a)g_esp=esp;eax=f_21e7250(ecx,0);esp+=16;ecx=RG(ecx);
eax=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
edx=M32(eax,4);
ecx=M32(eax,0);
CP(0x21e7369)g_esp=esp;eax=f_fc5010(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp=esp+0x8u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x21e7377)g_esp=esp;eax=f_1a2ecc0(ecx,0);esp+=16;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L21e7380:;
edi=(edx+ecx);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21e738b;}
L21e7387:;
edi=ebx;
goto L21e7322;
L21e738b:;
{u32 a=edi,b=0x9249249u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21e7322;}
L21e7393:;
CP(0x21e7398)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x21e7398);
L21e7398:;
CP(0x21e739d)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x21e739d);
}
u32 f_21e73a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L21e73a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=0x39852ccu;
edi=M32(esi,12);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e73fb;}
L21e73c9:;
ecx=M32(esi,20);
eax=0x2aaaaaabu;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x21e73e6)g_esp=esp;eax=f_718170(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
L21e73fb:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L21e7411;}
L21e7401:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x21e740e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L21e7411:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_21e7480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L21e7480:;
edx=M32(ecx,16);
eax=0x2aaaaaabu;
edx=edx-M32(ecx,12);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax*8+12);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_21e74a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L21e74a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x28u;
eax=M32(ebp,24);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
M32(esp,20)=eax;
M32(esp,28)=ecx;
eax=M32(edi,0);
M32(esp,16)=eax;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x21e74c9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esp,16);
eax=eax+ecx;
{u32 a=eax,b=M32(ebp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21e7509;}
L21e74d4:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e75dd;}
L21e74dc:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,24);CP(0x21e74e4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esp,40);
esp=esp+0xcu;
M32(edi,0)=0x0u;
eax=M32(edi,0);
M32(esp,16)=eax;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x21e74fe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esp,16);
eax=eax+ecx;
{u32 a=eax,b=M32(ebp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21e74d4;}
L21e7509:;
esi=M32(esp,28);
ecx=esi;
eax=M32(esi,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x21e7516)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(esi,0);
ecx=esi;
eax=eax+M32(edi,0);
M32(esp,16)=eax;
edx=M32(edx,4);
{u32 t=edx;CP(0x21e7525)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp,8);
esi=M32(ebp,8);
edx=(eax-0x4u);
eax=M32(edi,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M8(ecx+eax,0)=0x84u;
eax=M32(edi,0);
M8(eax+ecx,1)=0xcdu;
ecx=edx;
eax=M32(edi,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(eax+esi,2)=(u8)ecx;
ecx=esi;
eax=M32(edi,0);
esi=M32(esp,28);
M8(eax+ecx,3)=(u8)edx;
{u32 t=(edi),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(edi,0);
edx=edx+ecx;
ecx=M32(esi,4);
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,0)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,1)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,2)=(u8)eax;
M8(edx,3)=(u8)ecx;
ecx=M32(esi,8);
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,4)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,5)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,6)=(u8)eax;
M8(edx,7)=(u8)ecx;
{u32 t=(edi),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esi,16);
esi=M32(esi,12);
eax=M32(edi,0);
M32(esp,28)=ecx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e75cb;}
L21e75aa:;

L21e75b0:;
eax=eax+M32(ebp,8);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x21e75bb)g_esp=esp;eax=f_21e65a0(ecx,0);esp+=8;
eax=M32(edi,0);
esi=esi+0x18u;
eax=eax+0x8u;
M32(edi,0)=eax;
{u32 a=esi,b=M32(esp,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e75b0;}
L21e75cb:;
edx=M32(esp,16);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e75e7;}
L21e75d3:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
L21e75dd:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
L21e75e7:;
esp-=4;M32(esp,0)=0x3985208u;
esp-=4;M32(esp,0)=0x69u;
esp-=4;M32(esp,0)=0x3985258u;
ecx=(esp+48);
CP(0x21e75fc)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
ecx=M32(edi,0);
esi=eax;
eax=(esp+15);
M32(esp,16)=ecx;
M32(esp,32)=eax;
eax=(esp+28);
ecx=eax;
M32(esp,28)=edx;
M32(esp,20)=eax;
CP(0x21e761f)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
ecx=(esp+16);
edx=eax;
CP(0x21e762a)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x394dd24u;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x21e763e)g_esp=esp;eax=f_1a46be0(0,edx);esp=RG(esp);
TRAP(0x21e763e);
}
u32 f_21e7640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L21e7640:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=0x2aaaaaabu;
esp-=4;M32(esp,0)=edi;
edi=ecx;
edx=M32(edi,4);
ecx=M32(edi,0);
edx=edx-ecx;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ebx=edx;
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx+edx;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21e7677;}
L21e7667:;
eax=(esi+esi*2);
eax=(ecx+eax*8);
M32(edi,4)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L21e7677:;
if((fa<=fb)){goto L21e76b7;}
L21e7679:;
ecx=M32(edi,8);
eax=0x2aaaaaabu;
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21e76a6;}
L21e7693:;
eax=(ebp+8);
ecx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x21e769f)g_esp=esp;eax=f_21e7700(ecx,0);esp+=12;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L21e76a6:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=esi-ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
CP(0x21e76b4)g_esp=esp;eax=f_21e76c0(0,0);esp+=16;
M32(edi,4)=eax;
L21e76b7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_21e76c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L21e76c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,12);
eax=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e76f2;}
L21e76cd:;

L21e76d0:;
edx=0;
M32(eax,0)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x0u;
M16(eax,16)=(u16)edx;
eax=eax+0x18u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L21e76d0;}
L21e76f2:;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_21e7700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L21e7700:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=ebx,b=0xaaaaaaau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21e7819;}
L21e7718:;
ecx=M32(edi,4);
eax=0x2aaaaaabu;
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(edi,8);
ecx=ecx-M32(edi,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp,8)=eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0xaaaaaaau;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21e77fb;}
L21e775a:;
eax=0xaaaaaaau;
L21e775f:;
eax=(eax+eax*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=eax;
SG(ebx);CP(0x21e776e)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,8);
esi=eax;
eax=M32(ebp,12);
esp=esp+0x4u;
eax=M8(eax,0);
esp-=4;M32(esp,0)=eax;
eax=ebx;
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
eax=(ecx+ecx*2);
eax=(esi+eax*8);
esp-=4;M32(esp,0)=eax;
CP(0x21e778e)g_esp=esp;eax=f_21e76c0(0,0);esp+=16;
edx=M32(edi,4);
ecx=esi;
eax=M32(edi,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e77bb;}
L21e7799:;

L21e77a0:;
x0=MV(eax,0);
ecx=(ecx+24);
MV(ecx-0x18u,0)=x0;
x0=v_q(M64(eax,16));
eax=eax+0x18u;
M64(ecx-0x8u,0)=v_lo64(x0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e77a0;}
L21e77bb:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e77df;}
L21e77c1:;
ecx=M32(edi,8);
ecx=ecx-eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x21e77df)g_esp=esp;eax=f_718170(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L21e77df:;
eax=(ebx+ebx*2);
M32(edi,0)=esi;
eax=(esi+eax*8);
M32(edi,4)=eax;
eax=M32(ebp-0x4u,0);
eax=eax+esi;
M32(edi,8)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L21e77fb:;
eax=(edx+ecx);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21e7809;}
L21e7802:;
eax=ebx;
goto L21e775f;
L21e7809:;
{u32 a=eax,b=0xaaaaaaau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21e775f;}
L21e7814:;
CP(0x21e7819)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x21e7819);
L21e7819:;
CP(0x21e781e)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x21e781e);
}
u32 f_21e7820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L21e7820:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=0x3985384u;
edi=M32(esi,12);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e787b;}
L21e7849:;
ecx=M32(esi,20);
eax=0x2aaaaaabu;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x21e7866)g_esp=esp;eax=f_718170(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
L21e787b:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L21e7891;}
L21e7881:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x21e788e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L21e7891:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_21e7900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L21e7900:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x28u;
eax=M32(ebp,24);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
M32(esp,20)=eax;
M32(esp,28)=ecx;
eax=M32(edi,0);
M32(esp,16)=eax;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x21e7929)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esp,16);
eax=eax+ecx;
{u32 a=eax,b=M32(ebp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21e7969;}
L21e7934:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e7a04;}
L21e793c:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,24);CP(0x21e7944)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esp,40);
esp=esp+0xcu;
M32(edi,0)=0x0u;
eax=M32(edi,0);
M32(esp,16)=eax;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x21e795e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esp,16);
eax=eax+ecx;
{u32 a=eax,b=M32(ebp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21e7934;}
L21e7969:;
esi=M32(esp,28);
ecx=esi;
eax=M32(esi,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x21e7976)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(esi,0);
ecx=esi;
eax=eax+M32(edi,0);
M32(esp,16)=eax;
edx=M32(edx,4);
{u32 t=edx;CP(0x21e7985)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp,8);
esi=M32(ebp,8);
edx=(eax-0x4u);
eax=M32(edi,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M8(ecx+eax,0)=0x83u;
eax=M32(edi,0);
M8(eax+ecx,1)=0xcdu;
ecx=edx;
eax=M32(edi,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(eax+esi,2)=(u8)ecx;
ecx=esi;
eax=M32(edi,0);
esi=M32(esp,28);
M8(eax+ecx,3)=(u8)edx;
{u32 t=(edi),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edi,0);
eax=eax+ecx;
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x21e79c4)g_esp=esp;eax=f_21cf4d0(ecx,0);esp+=8;
{u32 t=(edi),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esi,16);
esi=M32(esi,12);
eax=M32(edi,0);
M32(esp,28)=ecx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21e79f2;}
L21e79d7:;
eax=eax+M32(ebp,8);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x21e79e2)g_esp=esp;eax=f_21e65a0(ecx,0);esp+=8;
eax=M32(edi,0);
esi=esi+0x18u;
eax=eax+0x8u;
M32(edi,0)=eax;
{u32 a=esi,b=M32(esp,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e79d7;}
L21e79f2:;
edx=M32(esp,16);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21e7a0e;}
L21e79fa:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
L21e7a04:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
L21e7a0e:;
esp-=4;M32(esp,0)=0x3985208u;
esp-=4;M32(esp,0)=0x6bu;
esp-=4;M32(esp,0)=0x3985310u;
ecx=(esp+48);
CP(0x21e7a23)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
ecx=M32(edi,0);
esi=eax;
eax=(esp+15);
M32(esp,16)=ecx;
M32(esp,32)=eax;
eax=(esp+28);
ecx=eax;
M32(esp,28)=edx;
M32(esp,20)=eax;
CP(0x21e7a46)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
ecx=(esp+16);
edx=eax;
CP(0x21e7a51)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x394dd24u;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x21e7a65)g_esp=esp;eax=f_1a46be0(0,edx);esp=RG(esp);
TRAP(0x21e7a65);
}

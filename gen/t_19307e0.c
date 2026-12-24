#include "web.h"
u32 f_6fb950(u32,u32);
u32 f_6fd1c0(u32,u32);
u32 f_704710(u32,u32);
u32 f_704c20(u32,u32);
u32 f_70f350(u32,u32);
u32 f_70f3b0(u32,u32);
u32 f_70f410(u32,u32);
u32 f_70fa50(u32,u32);
u32 f_718840(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719a00(u32,u32);
u32 f_72c5e0(u32,u32);
u32 f_72e690(u32,u32);
u32 f_730c20(u32,u32);
u32 f_76f380(u32,u32);
u32 f_79f180(u32,u32);
u32 f_79f380(u32,u32);
u32 f_7efe60(u32,u32);
u32 f_7f7cb0(u32,u32);
u32 f_7f9350(u32,u32);
u32 f_7fa080(u32,u32);
u32 f_7fa740(u32,u32);
u32 f_7fad30(u32,u32);
u32 f_8819f0(u32,u32);
u32 f_897930(u32,u32);
u32 f_94a620(u32,u32);
u32 f_958b90(u32,u32);
u32 f_958dc0(u32,u32);
u32 f_9be100(u32,u32);
u32 f_9be230(u32,u32);
u32 f_9be410(u32,u32);
u32 f_9d1600(u32,u32);
u32 f_9d1710(u32,u32);
u32 f_a04080(u32,u32);
u32 f_16421b0(u32,u32);
u32 f_171c7f0(u32,u32);
u32 f_18cf930(u32,u32);
u32 f_192ea80(u32,u32);
u32 f_192ecb0(u32,u32);
u32 f_192f220(u32,u32);
u32 f_192f400(u32,u32);
u32 f_192f9b0(u32,u32);
u32 f_1931720(u32,u32);
u32 f_1931980(u32,u32);
u32 f_1931fd0(u32,u32);
u32 f_19321d0(u32,u32);
u32 f_19336b0(u32,u32);
u32 f_19336d0(u32,u32);
u32 f_1933770(u32,u32);
u32 f_19337c0(u32,u32);
u32 f_1933830(u32,u32);
u32 f_1933870(u32,u32);
u32 f_19338b0(u32,u32);
u32 f_19338e0(u32,u32);
u32 f_1933910(u32,u32);
u32 f_1933a00(u32,u32);
u32 f_1933bd0(u32,u32);
u32 f_1933c10(u32,u32);
u32 f_1933ca0(u32,u32);
u32 f_1933d30(u32,u32);
u32 f_1933db0(u32,u32);
u32 f_19341a0(u32,u32);
u32 f_1934210(u32,u32);
u32 f_1934290(u32,u32);
u32 f_1934300(u32,u32);
u32 f_1934840(u32,u32);
u32 f_1934ab0(u32,u32);
u32 f_1934be0(u32,u32);
u32 f_1934d40(u32,u32);
u32 f_1934f60(u32,u32);
u32 f_1935190(u32,u32);
u32 f_19352a0(u32,u32);
u32 f_1935400(u32,u32);
u32 f_1935560(u32,u32);
u32 f_1935840(u32,u32);
u32 f_1936440(u32,u32);
u32 f_1936ea0(u32,u32);
u32 f_19371e0(u32,u32);
u32 f_19372d0(u32,u32);
u32 f_19374f0(u32,u32);
u32 f_1937cf0(u32,u32);
u32 f_1937db0(u32,u32);
u32 f_19442f0(u32,u32);
u32 f_19445c0(u32,u32);
u32 f_1944ad0(u32,u32);
u32 f_1948d20(u32,u32);
u32 f_19494f0(u32,u32);
u32 f_1949570(u32,u32);
u32 f_194b100(u32,u32);
u32 f_194b480(u32,u32);
u32 f_194c670(u32,u32);
u32 f_1953380(u32,u32);
u32 f_19543c0(u32,u32);
u32 f_1954550(u32,u32);
u32 f_1954610(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_26885d0(u32,u32);
u32 f_268860d(u32,u32);
u32 f_269ccc8(u32,u32);
u32 f_269d25a(u32,u32);
u32 f_269d890(u32,u32);
u32 f_269d9d0(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26bf230(u32,u32);
u32 f_26bfd80(u32,u32);
u32 f_19307e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 of=0;
L19307e0:;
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
esp-=4;M32(esp,0)=0x27e295du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x1c0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x64u,0)=edi;
eax=M32(edi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L193084d;}
L1930820:;
esp-=4;M32(esp,0)=0x6e2e70u;
esi=(eax-0x4u);
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x18u;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x1930839)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1930843)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L193084d:;
esi=M32(edi,20);
ecx=0;
eax=esi;
M32(ebp-0x28u,0)=esi;
edx=0x18u;
M32(ebp-0x2cu,0)=esi;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
eax=0;
{u32 b=0x4u,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=(eax&0xffffff00u)|(u8)((((u32)(ca+cb)<ca)?1:0));
{u32 a=eax;u32 r=0-a;eax=r;}
eax=eax|ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x193087a)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L193118c;}
L1930885:;
M32(ebp-0x54u,0)=eax;
esp-=4;M32(esp,0)=0x6e2e70u;
esp-=4;M32(esp,0)=0x6df700u;
M32(ebp-0x4u,0)=0x3u;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
M32(eax,0)=esi;
esi=(eax+4);
esp-=4;M32(esp,0)=0x18u;
esp-=4;M32(esp,0)=esi;
SG(ebp);CP(0x19308a9)g_esp=esp;eax=f_269d25a(0,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
M32(edi,12)=esi;
eax=M32(edi,164);
M32(edi,168)=eax;
eax=M32(edi,20);
eax=(eax+eax*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
CP(0x19308d3)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,16);
esi=0;
esp=esp+0xcu;
M32(ebp-0x28u,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L193114e;}
L19308e6:;
edx=0;
M32(ebp-0x34u,0)=esi;
M32(ebp-0x60u,0)=edx;

L19308f0:;
ecx=M32(edi,344);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1930941;}
L19308fa:;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp=esp-0x10u;
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=esi;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M64(esp,8)=v_lo64(x0);
x0=v_d(esi);
x0=S_cvtdq2pd(x0,x0);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x38f50dcu;
{u32 t=ecx;CP(0x193093b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x60u,0);
esp=esp+0x18u;
L1930941:;
{u8 a=M8(0x3ef6d56u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1931179;}
L193094e:;
eax=M32(edi,4);
esp-=4;M32(esp,0)=0xe0u;
ecx=M32(eax+edx,0);
M32(ebp-0x3cu,0)=ecx;
ecx=M32(eax+edx,4);
eax=M32(eax+edx,8);
M32(ebp-0x40u,0)=ecx;
M32(ebp-0x18u,0)=eax;
SG(ebx);CP(0x193096f)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L193118c;}
L193097a:;
ecx=eax;
CP(0x1930981)g_esp=esp;eax=f_19494f0(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(edi,132);
esi=eax;
ecx=ecx+M32(ebp-0x34u,0);
eax=M32(ebp-0x3cu,0);
M32(ecx,72)=esi;
ecx=M32(edi,8);
eax=(eax+eax*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
M32(ebp-0x4cu,0)=eax;
M32(ebp-0x1cu,0)=ecx;
if(((i32)fr==0)){goto L19309de;}
L19309a5:;
ecx=(esi+24);
esp-=4;M32(esp,0)=0x0u;
SG(ebx);CP(0x19309af)g_esp=esp;eax=f_1948d20(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x1cu,0);
x0=v_q(M64(ecx,0));
M64(eax,0)=v_lo64(x0);
x0=v_q(M64(ecx,8));
M64(eax,8)=v_lo64(x0);
x0=v_q(M64(ecx,16));
ecx=M32(ebp-0x3cu,0);
M64(eax,16)=v_lo64(x0);
M32(eax,24)=0x0u;
eax=M32(esi,28);
M32(eax,24)=ecx;
L19309de:;
eax=M32(ebp-0x40u,0);
ecx=M32(edi,8);
eax=(eax+eax*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
M32(ebp-0x48u,0)=eax;
M32(ebp-0x1cu,0)=ecx;
if(((i32)fr==0)){goto L1930a2d;}
L19309f4:;
ecx=(esi+24);
esp-=4;M32(esp,0)=0x0u;
SG(ebx);CP(0x19309fe)g_esp=esp;eax=f_1948d20(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x1cu,0);
x0=v_q(M64(ecx,0));
M64(eax,0)=v_lo64(x0);
x0=v_q(M64(ecx,8));
M64(eax,8)=v_lo64(x0);
x0=v_q(M64(ecx,16));
ecx=M32(ebp-0x40u,0);
M64(eax,16)=v_lo64(x0);
M32(eax,24)=0x0u;
eax=M32(esi,28);
M32(eax,24)=ecx;
L1930a2d:;
eax=M32(ebp-0x18u,0);
ecx=M32(edi,8);
eax=(eax+eax*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
M32(ebp-0x44u,0)=eax;
M32(ebp-0x1cu,0)=ecx;
if(((i32)fr==0)){goto L1930a7c;}
L1930a43:;
ecx=(esi+24);
esp-=4;M32(esp,0)=0x0u;
SG(ebx);CP(0x1930a4d)g_esp=esp;eax=f_1948d20(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x1cu,0);
x0=v_q(M64(ecx,0));
M64(eax,0)=v_lo64(x0);
x0=v_q(M64(ecx,8));
M64(eax,8)=v_lo64(x0);
x0=v_q(M64(ecx,16));
ecx=M32(ebp-0x18u,0);
M64(eax,16)=v_lo64(x0);
M32(eax,24)=0x0u;
eax=M32(esi,28);
M32(eax,24)=ecx;
L1930a7c:;
esi=M32(edi,8);
ecx=(ebp-0x98u);
edi=M32(ebp-0x4cu,0);
eax=M32(ebp-0x48u,0);
edi=edi+esi;
eax=eax+esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
M32(ebp-0x1cu,0)=eax;
CP(0x1930a9b)g_esp=esp;eax=f_1933870(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(ebp-0x44u,0);
esp-=4;M32(esp,0)=edi;
ecx=ecx+esi;
x0=MV(eax,0);
MV(ebp-0xf8u,0)=x0;
x0=v_q(M64(eax,16));
eax=(ebp-0x98u);
esp-=4;M32(esp,0)=eax;
M64(ebp-0x70u,0)=v_lo64(x0);
M64(ebp-0xe8u,0)=v_lo64(x0);
CP(0x1930ac9)g_esp=esp;eax=f_1933870(ecx,0);esp+=12;edx=RG(edx);
esi=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=esi;
x0=MV(eax,0);
MV(ebp-0x128u,0)=x0;
x0=v_q(M64(eax,16));
eax=(ebp-0x98u);
esp-=4;M32(esp,0)=eax;
M64(ebp-0x118u,0)=v_lo64(x0);
CP(0x1930af0)g_esp=esp;eax=f_1933870(ecx,0);esp+=12;edx=RG(edx);
esp=esp-0x8u;
M8(ebp-0x11u,0)=0x0u;
x0=MV(eax,0);
MV(ebp-0x140u,0)=x0;
x0=v_q(M64(eax,16));
eax=(ebp-0x30u);
M64(ebp-0x130u,0)=v_lo64(x0);
x0=(V){0,0,0,0};
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x11u);
M64(ebp-0x30u,0)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x98u);
esp-=4;M32(esp,0)=eax;
CP(0x1930b32)g_esp=esp;eax=f_192f400(0,0);esp+=36;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;
edi=M32(ebp-0x64u,0);
x3=v_q(M64(eax,16));
x0=v_q(M64(eax,8));
x2=v_q(M64(eax,0));
eax=M32(edi,12);
eax=eax+M32(ebp-0x4cu,0);
x2=S_unpcklpd(x2,x0);
x1=x2;
M64(ebp-0xb8u,0)=v_lo64(x3);
MV(ebp-0xc8u,0)=x2;
x0=MV(eax,0);
x1=S_addpd(x1,x0);
x0=x3;
x0=S_addsd(x0,v_q(M64(eax,16)));
MV(eax,0)=x1;
x1=x2;
M64(eax,16)=v_lo64(x0);
eax=M32(edi,12);
eax=eax+M32(ebp-0x48u,0);
x0=MV(eax,0);
x1=S_addpd(x1,x0);
x0=x3;
x0=S_addsd(x0,v_q(M64(eax,16)));
MV(eax,0)=x1;
M64(eax,16)=v_lo64(x0);
eax=M32(edi,12);
eax=eax+M32(ebp-0x44u,0);
x0=MV(eax,0);
x3=S_addsd(x3,v_q(M64(eax,16)));
x2=S_addpd(x2,x0);
MV(eax,0)=x2;
esi=M32(ebp-0x34u,0);
ecx=(ebp-0x128u);
x0=v_q(M64(ebp-0x30u,0));
M64(eax,16)=v_lo64(x3);
eax=M32(edi,132);
M64(eax+esi,40)=v_lo64(x0);
CP(0x1930bcf)g_esp=esp;eax=f_1933770(ecx,0);esp+=4;ecx=RG(ecx);x0=g_x0;
ecx=(ebp-0xf8u);
M64(ebp-0x30u,0)=v_lo64(x0);
CP(0x1930bdf)g_esp=esp;eax=f_1933770(ecx,0);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_q(M64(ebp-0x30u,0));
ecx=(ebp-0x140u);
x1=S_addsd(x1,x0);
M64(ebp-0x30u,0)=v_lo64(x1);
CP(0x1930bf8)g_esp=esp;eax=f_1933770(ecx,0);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_q(M64(ebp-0x30u,0));
ecx=(ebp-0xc8u);
eax=M32(edi,132);
x1=S_addsd(x1,x0);
M64(eax+esi,56)=v_lo64(x1);
CP(0x1930c18)g_esp=esp;eax=f_19336d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x5=g_x5;x7=g_x7;
eax=M32(edi,132);
esi=esi+0x4cu;
eax=eax+esi;
M32(ebp-0x54u,0)=eax;
eax=M32(ebp-0x40u,0);
edx=(u32)((i32)eax>>31);
ecx=eax;
esi=edx;
eax=M32(ebp-0x3cu,0);
edx=(u32)((i32)eax>>31);
M32(ebp-0x5cu,0)=ecx;
M32(ebp-0x38u,0)=esi;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x24u,0)=edx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1930c53;}
L1930c42:;
if((fa>fb)){goto L1930c48;}
L1930c44:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1930c53;}
L1930c48:;
edx=0;
esi=eax;
{u32 b=ecx,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x38u,0),a=esi;u32 r=(u32)(a+b+c);esi=r;}
goto L1930c5c;
L1930c53:;
edx=0;
esi=ecx;
{u32 b=eax,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x24u,0),a=esi;u32 r=(u32)(a+b+c);esi=r;}
L1930c5c:;
ecx=M32(ebp-0x54u,0);
eax=(ebp-0xa0u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x150u);
M32(ebp-0xa0u,0)=edx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x9cu,0)=esi;
CP(0x1930c7e)g_esp=esp;eax=f_1933910(ecx,0);esp+=12;
eax=M32(edi,132);
ecx=M32(ebp-0x5cu,0);
eax=eax+0x4cu;
eax=eax+M32(ebp-0x34u,0);
M32(ebp-0x54u,0)=eax;
eax=M32(ebp-0x18u,0);
edx=(u32)((i32)eax>>31);
esi=eax;
eax=edx;
M32(ebp-0x2cu,0)=eax;
{u32 a=M32(ebp-0x38u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1930cae;}
L1930ca0:;
if((fa>fb)){goto L1930ca6;}
L1930ca2:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1930cae;}
L1930ca6:;
edx=0;
{u32 b=esi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
goto L1930cb9;
L1930cae:;
edx=0;
eax=esi;
{u32 b=ecx,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x38u,0),a=eax;u32 r=(u32)(a+b+c);eax=r;}
ecx=eax;
L1930cb9:;
eax=(ebp-0xa8u);
M32(ebp-0xa4u,0)=ecx;
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x158u);
M32(ebp-0xa8u,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1930cdb)g_esp=esp;eax=f_1933910(ecx,0);esp+=12;
eax=M32(edi,132);
edx=M32(ebp-0x2cu,0);
eax=eax+0x4cu;
eax=eax+M32(ebp-0x34u,0);
M32(ebp-0x54u,0)=eax;
eax=M32(ebp-0x1cu,0);
{u32 a=edx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1930d04;}
L1930cf5:;
if((fa>fb)){goto L1930cfb;}
L1930cf7:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1930d04;}
L1930cfb:;
ecx=0;
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x24u,0),a=esi;u32 r=(u32)(a+b+c);esi=r;}
goto L1930d0c;
L1930d04:;
ecx=0;
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a+b+c);eax=r;}
esi=eax;
L1930d0c:;
eax=(ebp-0xb0u);
M32(ebp-0xb0u,0)=ecx;
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x148u);
M32(ebp-0xacu,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1930d2e)g_esp=esp;eax=f_1933910(ecx,0);esp+=12;
{u8 a=M8(0x3ef6c53u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1930d76;}
L1930d37:;
eax=M32(edi,8);
ecx=(edi+176);
eax=eax+M32(ebp-0x4cu,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
CP(0x1930d4c)g_esp=esp;eax=f_192ecb0(ecx,0);esp+=12;
eax=M32(edi,8);
ecx=(edi+176);
eax=eax+M32(ebp-0x48u,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
CP(0x1930d61)g_esp=esp;eax=f_192ecb0(ecx,0);esp+=12;
eax=M32(edi,8);
ecx=(edi+176);
eax=eax+M32(ebp-0x44u,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
CP(0x1930d76)g_esp=esp;eax=f_192ecb0(ecx,0);esp+=12;
L1930d76:;
esi=M32(edi,8);
eax=M32(ebp-0x48u,0);
ecx=M32(ebp-0x4cu,0);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x98u);
esp-=4;M32(esp,0)=eax;
ecx=(esi+ecx);
CP(0x1930d91)g_esp=esp;eax=f_1933830(ecx,0);esp+=12;
ecx=M32(ebp-0x44u,0);
ecx=ecx+esi;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x188u);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x1930da5)g_esp=esp;eax=f_1933830(ecx,0);esp+=12;
x2=v_q(M64(0x3990630u,0));
ecx=(ebp-0x170u);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
g_x2=x2;CP(0x1930dbb)g_esp=esp;eax=f_19338b0(ecx,0);esp+=8;
eax=(ebp-0xf8u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x110u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xc8u);
CP(0x1930dd4)g_esp=esp;eax=f_19337c0(ecx,0);esp+=12;
x0=MV(ebp-0xf8u,0);
ecx=(ebp-0xe0u);
MV(ebp-0xe0u,0)=x0;
x0=v_q(M64(ebp-0x70u,0));
M64(ebp-0xd0u,0)=v_lo64(x0);
CP(0x1930dfa)g_esp=esp;eax=f_19336d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x5=g_x5;x7=g_x7;
ecx=(ebp-0x110u);
CP(0x1930e05)g_esp=esp;eax=f_19336d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x5=g_x5;x7=g_x7;
eax=M32(ebp-0x3cu,0);
x5=(V){0,0,0,0};
x7=v_q(M64(ebp-0x100u,0));
x6=(V){0,0,0,0};
edi=M32(edi,8);
esi=0;
M32(ebp-0x7cu,0)=eax;
eax=M32(ebp-0x40u,0);
M32(ebp-0x78u,0)=eax;
eax=M32(ebp-0x18u,0);
M64(ebp-0x58u,0)=v_lo64(x5);
M64(ebp-0x20u,0)=v_lo64(x6);
M32(ebp-0x74u,0)=eax;


L1930e40:;
eax=M32(ebp+esi*4-0x7cu,0);
ecx=(ebp-0x170u);
eax=(eax+eax*2);
eax=(edi+eax*8);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x98u);
esp-=4;M32(esp,0)=eax;
CP(0x1930e5d)g_esp=esp;eax=f_1933870(ecx,0);esp+=12;edx=RG(edx);
x1=v_q(M64(ebp-0x90u,0));
x0=v_q(M64(ebp-0xe0u,0));
x4=v_q(M64(ebp-0x98u,0));
x1=S_mulsd(x1,v_q(M64(ebp-0xd8u,0)));
x0=S_mulsd(x0,x4);
x0=S_addsd(x0,x1);
x1=v_q(M64(ebp-0xd0u,0));
x1=S_mulsd(x1,v_q(M64(ebp-0x88u,0)));
x0=S_addsd(x0,x1);
g_x0=x0;CP(0x1930e9e)g_esp=esp;f_730c20(0,0);esp+=4;x0=g_x0;
x4=S_mulsd(x4,v_q(M64(ebp-0x110u,0)));
eax=(ebp-0x70u);
ecx=(ebp-0x58u);
{double a=v_g(x0),b=v_g(x5);da=a;db=b;}
M64(ebp-0x70u,0)=v_lo64(x0);
x1=x7;
x0=v_q(M64(ebp-0x108u,0));
x0=S_mulsd(x0,v_q(M64(ebp-0x90u,0)));
if((!(da>db))){eax=ecx;}
x1=S_mulsd(x1,v_q(M64(ebp-0x88u,0)));
x5=v_q(M64(eax,0));
x0=S_addsd(x0,x4);
M64(ebp-0x58u,0)=v_lo64(x5);
x0=S_addsd(x0,x1);
g_x0=x0;CP(0x1930ee9)g_esp=esp;f_730c20(0,0);esp+=4;x0=g_x0;
{double a=v_g(x0),b=v_g(x6);da=a;db=b;}
eax=(ebp-0x70u);
ecx=(ebp-0x20u);
M64(ebp-0x70u,0)=v_lo64(x0);
if((!(da>db))){eax=ecx;}
{u32 a=esi;u32 r=a+1;esi=r;}
x6=v_q(M64(eax,0));
M64(ebp-0x20u,0)=v_lo64(x6);
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1930e40;}
L1930f0e:;
{u8 a=M8(0x3ef6c53u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x2=v_q(M64(0x3cf0aa8u,0));
x5=S_divsd(x5,x2);
edi=M32(ebp-0x64u,0);
x6=S_divsd(x6,x2);
edx=S_tt(v_g(x5));
eax=S_tt(v_g(x6));
M32(ebp-0x2cu,0)=edx;
M32(ebp-0x1cu,0)=eax;
if((fa!=fb)){goto L1930f42;}
L1930f38:;
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0x11u,0)=0x1u;
if((fa!=fb)){goto L1930f46;}
L1930f42:;
M8(ebp-0x11u,0)=0x0u;
L1930f46:;
ecx=edx;
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L193112f;}
L1930f55:;
edx=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ebp-0x54u,0)=eax;

L1930f60:;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L193111f;}
L1930f6b:;

L1930f70:;
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1930f86;}
L1930f76:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1931113;}
L1930f7e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1931113;}
L1930f86:;
x0=v_d(ecx);
edx=(ebp-0xe0u);
x1=S_cvtdq2pd(x1,x0);
ecx=(ebp-0x1a0u);
x1=S_mulsd(x1,x2);
g_x1=x1;CP(0x1930fa3)g_esp=esp;eax=f_19338e0(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1b8u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x170u);
CP(0x1930fb6)g_esp=esp;eax=f_1933830(ecx,0);esp+=12;
x0=v_d(M32(ebp-0x18u,0));
edx=(ebp-0x110u);
x1=S_cvtdq2pd(x1,x0);
ecx=(ebp-0x1d0u);
esi=eax;
x1=S_mulsd(x1,x2);
g_x1=x1;CP(0x1930fd6)g_esp=esp;eax=f_19338e0(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x98u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1930fe5)g_esp=esp;eax=f_1933830(ecx,0);esp+=12;
ecx=M32(edi,8);
esp=esp-0x18u;
ecx=ecx+M32(ebp-0x44u,0);
eax=esp;
esp=esp-0x18u;
x0=v_q(M64(ecx,0));
M64(eax,0)=v_lo64(x0);
x0=v_q(M64(ecx,8));
M64(eax,8)=v_lo64(x0);
x0=v_q(M64(ecx,16));
M64(eax,16)=v_lo64(x0);
eax=esp;
ecx=M32(edi,8);
esp=esp-0x18u;
ecx=ecx+M32(ebp-0x48u,0);
x0=v_q(M64(ecx,0));
M64(eax,0)=v_lo64(x0);
x0=v_q(M64(ecx,8));
M64(eax,8)=v_lo64(x0);
x0=v_q(M64(ecx,16));
M64(eax,16)=v_lo64(x0);
eax=esp;
ecx=M32(edi,8);
ecx=ecx+M32(ebp-0x4cu,0);
x0=v_q(M64(ecx,0));
M64(eax,0)=v_lo64(x0);
x0=v_q(M64(ecx,8));
M64(eax,8)=v_lo64(x0);
x0=v_q(M64(ecx,16));
ecx=(ebp-0x98u);
M64(eax,16)=v_lo64(x0);
CP(0x1931065)g_esp=esp;eax=f_192ea80(ecx,0);esp+=4;
esp=esp+0x48u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1931102;}
L1931070:;
eax=M32(edi,168);
{u32 a=eax,b=M32(edi,172);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19310b8;}
L193107e:;
x0=MV(ebp-0x98u,0);
MV(eax,0)=x0;
x0=v_q(M64(ebp-0x88u,0));
M64(eax,16)=v_lo64(x0);
x0=MV(ebp-0xc8u,0);
MV(eax,24)=x0;
x0=v_q(M64(ebp-0xb8u,0));
M64(eax,40)=v_lo64(x0);
eax=eax+0x30u;
M32(edi,168)=eax;
goto L19310d2;
L19310b8:;
ecx=(ebp-0xc8u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x98u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(edi+164);
CP(0x19310d2)g_esp=esp;eax=f_1933a00(ecx,0);esp+=16;
L19310d2:;
ecx=M32(edi,168);
eax=(ebp-0x98u);
ecx=ecx-M32(edi,164);
esp-=4;M32(esp,0)=eax;
eax=0xd5555555u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=(edi+176);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
CP(0x1931102)g_esp=esp;eax=f_192ecb0(ecx,0);esp+=12;
L1931102:;
edx=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x24u,0);
eax=M32(ebp-0x18u,0);
x2=v_q(M64(0x3cf0aa8u,0));
L1931113:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1930f70;}
L193111f:;
eax=M32(ebp-0x54u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1930f60;}
L193112f:;
esi=M32(ebp-0x28u,0);
edx=M32(ebp-0x60u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 t=(ebp-0x34u),b=0x58u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx+0xcu;
eax=M32(edi,16);
M32(ebp-0x28u,0)=esi;
M32(ebp-0x60u,0)=edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19308f0;}
L193114e:;
esi=0;
{u32 a=M32(edi,20),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1931179;}
L1931155:;
eax=0;
M32(ebp-0x28u,0)=eax;

L1931160:;
ecx=M32(edi,12);
ecx=ecx+eax;
CP(0x193116a)g_esp=esp;eax=f_19336d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x5=g_x5;x7=g_x7;
eax=M32(ebp-0x28u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=eax+0x18u;
M32(ebp-0x28u,0)=eax;
{u32 a=esi,b=M32(edi,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1931160;}
L1931179:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L193118c:;
ecx=(ebp-0x7cu);
CP(0x1931194)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x7cu);
esp-=4;M32(esp,0)=eax;
CP(0x19311a2)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x19311a2);
}
u32 f_19311b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L19311b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(esi,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L193139e;}
L19311c7:;
eax=M32(esi,8);
edi=0x1u;
x0=v_q(M64(eax,0));
M64(esi,64)=v_lo64(x0);
x0=v_q(M64(eax,8));
M64(esi,72)=v_lo64(x0);
x0=v_q(M64(eax,16));
M64(esi,80)=v_lo64(x0);
ecx=M32(esi,8);
edx=M32(esi,20);
x2=v_q(M64(ecx,0));
x7=v_q(M64(ecx,8));
x6=x2;
x5=v_q(M64(ecx,16));
x3=x7;
M64(esp,8)=v_lo64(x2);
x4=x5;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19312bd;}
L1931217:;
eax=0x18u;

L1931220:;
x0=v_q(M64(esi,64));
x0=S_addsd(x0,v_q(M64(eax+ecx,0)));
x1=v_q(M64(esp,8));
M64(esi,64)=v_lo64(x0);
x0=v_q(M64(eax+ecx,8));
x0=S_addsd(x0,v_q(M64(esi,72)));
M64(esi,72)=v_lo64(x0);
x0=v_q(M64(eax+ecx,16));
x0=S_addsd(x0,v_q(M64(esi,80)));
M64(esi,80)=v_lo64(x0);
ecx=M32(esi,8);
x2=v_q(M64(eax+ecx,0));
{double a=v_g(x1),b=v_g(x2);da=a;db=b;}
x0=v_q(M64(eax+ecx,8));
if((!(da>db))){goto L1931271;}
L1931269:;
M64(esp,8)=v_lo64(x2);
goto L1931280;
L1931271:;
{double a=v_g(x2),b=v_g(x6);da=a;db=b;}
if((!(da>db))){goto L193127a;}
L1931277:;
x6=x2;
L193127a:;
x2=v_q(M64(esp,8));
L1931280:;
{double a=v_g(x7),b=v_g(x0);da=a;db=b;}
if((!(da>db))){goto L193128b;}
L1931286:;
x7=x0;
goto L1931294;
L193128b:;
{double a=v_g(x0),b=v_g(x3);da=a;db=b;}
if((!(da>db))){goto L1931294;}
L1931291:;
x3=x0;
L1931294:;
x1=v_q(M64(eax+ecx,16));
{double a=v_g(x5),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L19312a5;}
L19312a0:;
x5=x1;
goto L19312ae;
L19312a5:;
{double a=v_g(x1),b=v_g(x4);da=a;db=b;}
if((!(da>db))){goto L19312ae;}
L19312ab:;
x4=x1;
L19312ae:;
edx=M32(esi,20);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax+0x18u;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1931220;}
L19312bd:;
x0=MV(esi,64);
x1=(V){0,0,0,0};
x3=S_subsd(x3,x7);
x1=S_cvtsi2sd(x1,(i32)edx);
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
x6=S_subsd(x6,x2);
x3=S_mulsd(x3,x3);
x1=S_addsd(x1,v_q(M64(edx*8+0x399a4e0u,0)));
x4=S_subsd(x4,x5);
x6=S_mulsd(x6,x6);
x1=S_unpcklpd(x1,x1);
x0=S_divpd(x0,x1);
x3=S_addsd(x3,x6);
x4=S_mulsd(x4,x4);
MV(esi,64)=x0;
x0=v_q(M64(esi,80));
x0=S_divsd(x0,x1);
x3=S_addsd(x3,x4);
x1=(V){0,0,0,0};
M64(esi,80)=v_lo64(x0);
x0=x3;
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1931320;}
L193131a:;
x0=S_sqrtsd(x0,x0);
goto L1931325;
L1931320:;
g_x0=x0;CP(0x1931325)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1931325:;
{double a=v_g(x0),b=MD(0x398f6f0u,0);da=a;db=b;}
M64(esi,56)=v_lo64(x0);
x3=v_q(M64(0x3cf0ac0u,0));
x3=S_mulsd(x3,v_q(M64(0x39905c0u,0)));
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
x3=S_divsd(x3,x0);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L193139e;}
L193134c:;
edx=0;
{u32 a=M32(esi,20),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L193139e;}
L1931353:;
ecx=0;
L1931355:;
eax=M32(esi,8);
{u32 a=edx;u32 r=a+1;edx=r;}
x2=v_q(M64(ecx+eax,0));
x1=v_q(M64(ecx+eax,8));
x0=v_q(M64(ecx+eax,16));
x2=S_subsd(x2,v_q(M64(esi,64)));
x1=S_subsd(x1,v_q(M64(esi,72)));
x0=S_subsd(x0,v_q(M64(esi,80)));
x2=S_mulsd(x2,x3);
x1=S_mulsd(x1,x3);
x0=S_mulsd(x0,x3);
M64(ecx+eax,0)=v_lo64(x2);
M64(ecx+eax,8)=v_lo64(x1);
M64(ecx+eax,16)=v_lo64(x0);
ecx=ecx+0x18u;
{u32 a=edx,b=M32(esi,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1931355;}
L193139e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_19313b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L19313b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
edx=ecx;
esp-=4;M32(esp,0)=esi;
ecx=M32(edx,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1931436;}
L19313c1:;
x3=v_q(M64(edx,56));
{double a=v_g(x3),b=MD(0x398f6f0u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1931436;}
L19313d4:;
x0=v_q(M64(0x3cf0ac0u,0));
esi=0;
x0=S_mulsd(x0,v_q(M64(0x39905c0u,0)));
x3=S_divsd(x3,x0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1931436;}
L19313ee:;
ecx=0;
L19313f0:;
eax=M32(edx,8);
x2=x3;
x1=x3;
x0=x3;
{u32 a=esi;u32 r=a+1;esi=r;}
x2=S_mulsd(x2,v_q(M64(ecx+eax,0)));
x1=S_mulsd(x1,v_q(M64(ecx+eax,8)));
x0=S_mulsd(x0,v_q(M64(ecx+eax,16)));
x2=S_addsd(x2,v_q(M64(edx,64)));
x1=S_addsd(x1,v_q(M64(edx,72)));
x0=S_addsd(x0,v_q(M64(edx,80)));
M64(ecx+eax,0)=v_lo64(x2);
M64(ecx+eax,8)=v_lo64(x1);
M64(ecx+eax,16)=v_lo64(x0);
ecx=ecx+0x18u;
{u32 a=esi,b=M32(edx,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19313f0;}
L1931436:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1931720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1931720:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0x74u;
eax=ecx;
ecx=M32(ebp,12)*0x58u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8)*0x58u;
M32(esp,88)=eax;
eax=M32(eax,132);
ecx=ecx+eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0xe0u;
esi=esi+eax;
M32(esp,84)=ecx;
SG(ebx);CP(0x1931752)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1931962;}
L193175d:;
ecx=eax;
CP(0x1931764)g_esp=esp;eax=f_19494f0(ecx,0);esp+=4;edx=RG(edx);
{u32 t=M32(esi,72);esp-=4;M32(esp,0)=t;}
ecx=eax;
M32(esp,76)=eax;
CP(0x1931772)g_esp=esp;eax=f_194b100(ecx,edx);esp+=8;
esi=M32(esi,72);
edi=M32(ebp,16);
ecx=M32(esi,32);
M32(esp,76)=ecx;
M32(esp,68)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19317f5;}
L193178b:;

L1931790:;
eax=M32(esi,28);
ecx=edi;
ebx=M32(eax,24);
eax=(esp+68);
esp-=4;M32(esp,0)=eax;
eax=(esp+108);
M32(esp,72)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x19317ab)g_esp=esp;eax=f_958b90(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(esp,112);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19317ba;}
L19317b5:;
{u32 a=ebx,b=M32(eax,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19317bc;}
L19317ba:;
eax=M32(edi,0);
L19317bc:;
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19317df;}
L19317c0:;
{u32 a=ebx,b=0x7fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19317df;}
L19317c8:;
eax=(esp+68);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(esp+100);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x19317d9)g_esp=esp;eax=f_1933db0(ecx,0);esp+=12;
eax=M32(eax,0);
M8(eax,33)=0x0u;
L19317df:;
{u32 a=M32(esi,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19317ee;}
L19317e5:;
eax=M32(esi,28);
eax=M32(eax,48);
M32(esi,28)=eax;
L19317ee:;
{u32 t=(esp+76);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1931790;}
L19317f5:;
ebx=M32(esp,80);
ebx=M32(ebx,72);
{u32 a=M32(ebx,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1931881;}
L1931802:;
eax=M32(ebx,28);
ecx=(esp+80);
esp=esp-0x8u;
M8(esp,75)=0x0u;
x0=(V){0,0,0,0};
esi=M32(eax,48);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=ecx;
ecx=(esp+79);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,48);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+132);
esp-=4;M32(esp,0)=eax;
CP(0x1931834)g_esp=esp;eax=f_192f400(0,0);esp+=36;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;
{u8 a=M8(esp,67),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1931881;}
L193183b:;

L1931840:;
eax=esi;
{u32 a=eax,b=M32(ebx,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1931955;}
L193184b:;
esi=M32(eax,48);
ecx=(esp+80);
esp=esp-0x8u;
M8(esp,75)=0x0u;
x0=(V){0,0,0,0};
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=ecx;
ecx=(esp+79);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,48);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+132);
esp-=4;M32(esp,0)=eax;
CP(0x193187a)g_esp=esp;eax=f_192f400(0,0);esp+=36;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;
{u8 a=M8(esp,67),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1931840;}
L1931881:;
eax=M32(ebx,32);
M32(esp,76)=eax;
M32(esp,68)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1931955;}
L1931898:;
eax=M32(ebx,28);
ecx=edi;
esi=M32(eax,24);
eax=(esp+68);
esp-=4;M32(esp,0)=eax;
eax=(esp+108);
M32(esp,72)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x19318b3)g_esp=esp;eax=f_958b90(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(esp,112);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19318c2;}
L19318bd:;
{u32 a=esi,b=M32(eax,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19318c4;}
L19318c2:;
eax=M32(edi,0);
L19318c4:;
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L193193b;}
L19318c8:;
{u32 a=esi,b=0x7fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L193193b;}
L19318d0:;
eax=M32(esp,92);
ecx=(esi+esi*2);
eax=M32(eax,8);
eax=(eax+ecx*8);
M32(esp,80)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1931924;}
L19318e5:;
ecx=M32(esp,72);
esp-=4;M32(esp,0)=0x0u;
ecx=ecx+0x18u;
SG(ebx);CP(0x19318f3)g_esp=esp;eax=f_1948d20(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(esp,80);
x0=v_q(M64(ecx,0));
M64(eax,0)=v_lo64(x0);
x0=v_q(M64(ecx,8));
M64(eax,8)=v_lo64(x0);
x0=v_q(M64(ecx,16));
M64(eax,16)=v_lo64(x0);
M32(eax,24)=0x0u;
eax=M32(esp,72);
eax=M32(eax,28);
M32(eax,24)=esi;
L1931924:;
eax=(esp+68);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(esp+100);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1931935)g_esp=esp;eax=f_1933db0(ecx,0);esp+=12;
eax=M32(eax,0);
M8(eax,33)=0x0u;
L193193b:;
{u32 a=M32(ebx,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L193194a;}
L1931941:;
eax=M32(ebx,28);
eax=M32(eax,48);
M32(ebx,28)=eax;
L193194a:;
{u32 t=(esp+76);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1931898;}
L1931955:;
eax=M32(esp,72);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
L1931962:;
ecx=(esp+104);
CP(0x193196b)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+108);
esp-=4;M32(esp,0)=eax;
CP(0x193197a)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x193197a);
}
u32 f_1931980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1931980:;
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
esp-=4;M32(esp,0)=0x27e298du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x78u;
eax=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=(eax+eax*4);
M32(ebp-0x14u,0)=esi;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,120);
M32(ebp-0x44u,0)=edi;
eax=M32(edi,8);
ecx=M32(edi,12);
edx=eax*0x58u;
M32(ebp-0x18u,0)=ecx;
ecx=M32(esi,132);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x18u,0)*0x58u;
eax=M32(eax+ecx,72);
ecx=M32(edx+ecx,72);
eax=M32(eax,32);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1931a02;}
L19319ee:;
ecx=M32(ebp-0x18u,0);
eax=M32(ebp-0x1cu,0);
M32(edi,8)=ecx;
M32(edi,12)=eax;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x18u,0)=eax;
goto L1931a05;
L1931a02:;
ecx=M32(ebp-0x1cu,0);
L1931a05:;
eax=M32(esi,132);
ecx=ecx*0x58u;
ecx=ecx+eax;
M32(ebp-0x3cu,0)=ecx;
ecx=M32(ebp-0x18u,0)*0x58u;
ecx=ecx+eax;
M32(ebp-0x34u,0)=ecx;
ecx=M32(edi,64);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1931a29;}
L1931a23:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1931a29)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1931a29:;
esp-=4;M32(esp,0)=0x28u;
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0x6cu,0)=0x0u;
SG(ebx);CP(0x1931a3e)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1931e0b;}
L1931a49:;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(eax,8)=eax;
M16(eax,12)=0x101u;
M32(ebp-0x70u,0)=eax;
eax=(ebp-0x70u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1931a72)g_esp=esp;eax=f_1931720(ecx,edx);esp+=16;
esi=eax;
M32(ebp-0x18u,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=esi;
M32(ebp-0x1cu,0)=esi;
M32(edi,64)=esi;
CP(0x1931a8c)g_esp=esp;eax=f_1949570(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1931ba1;}
L1931a95:;

L1931aa0:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(0x3cefd34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1931ba3;}
L1931aaf:;
esp-=4;M32(esp,0)=0xe0u;
SG(ebx);CP(0x1931ab9)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1931e21;}
L1931ac4:;
ecx=eax;
CP(0x1931acb)g_esp=esp;eax=f_19494f0(ecx,0);esp+=4;edx=RG(edx);
edi=M32(edi,64);
ecx=0;
edx=eax;
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x1cu,0)=edx;
esi=M32(edi,32);
M32(ebp-0x24u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1931b6f;}
L1931ae6:;
eax=0;
{u32 a=M32(ebp-0x18u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
M32(ebp-0x60u,0)=eax;
L1931af1:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1931b55;}
L1931af5:;
eax=M32(edi,28);
esi=M32(eax,24);
{u32 a=esi,b=0x7fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1931b52;}
L1931b03:;
eax=M32(ebp-0x14u,0);
ecx=(esi+esi*2);
eax=M32(eax,8);
eax=(eax+ecx*8);
M32(ebp-0x50u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1931b4f;}
L1931b16:;
ecx=(edx+24);
esp-=4;M32(esp,0)=0x0u;
SG(ebx);CP(0x1931b20)g_esp=esp;eax=f_1948d20(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x50u,0);
edx=M32(ebp-0x1cu,0);
x0=v_q(M64(ecx,0));
M64(eax,0)=v_lo64(x0);
x0=v_q(M64(ecx,8));
M64(eax,8)=v_lo64(x0);
x0=v_q(M64(ecx,16));
M64(eax,16)=v_lo64(x0);
M32(eax,24)=0x0u;
eax=M32(edx,28);
M32(eax,24)=esi;
L1931b4f:;
ecx=M32(ebp-0x2cu,0);
L1931b52:;
esi=M32(ebp-0x24u,0);
L1931b55:;
{u32 a=M32(edi,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1931b64;}
L1931b5b:;
eax=M32(edi,28);
eax=M32(eax,48);
M32(edi,28)=eax;
L1931b64:;
eax=M32(ebp-0x60u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x2cu,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1931af1;}
L1931b6f:;
edi=M32(ebp-0x44u,0);
ecx=M32(edi,64);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1931b7f;}
L1931b79:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1931b7f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1931b7f:;
esi=M32(ebp-0x1cu,0);
ecx=esi;
{u32 t=(ebp-0x18u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M32(edi,64)=esi;
CP(0x1931b93)g_esp=esp;eax=f_1949570(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1931aa0;}
L1931b9c:;
eax=M32(ebp-0x18u,0);
goto L1931ba3;
L1931ba1:;
eax=0;
L1931ba3:;
x2=(V){0,0,0,0};
M64(ebp-0x58u,0)=v_lo64(x2);
{u32 a=eax,b=M32(0x3cefd34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1931be6;}
L1931bb3:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,216));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1931bd3;}
L1931bbd:;
x0=v_q(M64(esi,8));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1931bd3;}
L1931bcc:;
M64(ebp-0x58u,0)=v_lo64(x2);
goto L1931c25;
L1931bd3:;
{u8 a=M8(0x3ef6d55u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1931bfd;}
L1931bdc:;
{u32 a=M32(esi,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1931be6;}
L1931be2:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1931bfd;}
L1931be6:;
eax=M32(ebp-0x14u,0);
x1=v_q(M64(eax,32));
x1=S_mulsd(x1,v_q(M64(0x3990710u,0)));
M64(ebp-0x58u,0)=v_lo64(x1);
goto L1931c28;
L1931bfd:;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1931c07)g_esp=esp;eax=f_192f9b0(ecx,0);esp+=12;x0=g_x0;
x2=(V){0,0,0,0};
M64(ebp-0x68u,0)=v_lo64(x0);
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
eax=(ebp-0x68u);
ecx=(ebp-0x58u);
if((!(da>db))){eax=ecx;}
x0=v_q(M64(eax,0));
M64(ebp-0x58u,0)=v_lo64(x0);
L1931c25:;
eax=M32(ebp-0x14u,0);
L1931c28:;
x0=v_q(M64(eax,40));
x4=(V){0,0,0,0};
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
x3=v_q(M64(0x3990480u,0));
M64(ebp-0x68u,0)=v_lo64(x4);
M64(ebp-0x30u,0)=v_lo64(x3);
if((!(da>db))){goto L1931d03;}
L1931c4c:;
esi=M32(edi,68);
edi=edi+0x44u;
ecx=edi;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x1931c5d)g_esp=esp;eax=f_72e690(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x34u,0);
edx=M32(ebp-0x3cu,0);
M32(esi,4)=esi;
M32(esi,0)=esi;
M32(esi,8)=esi;
M32(edi,4)=0x0u;
eax=M32(edi,0);
ecx=M32(ecx,76);
edx=M32(edx,76);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(edx,0);esp-=4;M32(esp,0)=t;}
CP(0x1931c8b)g_esp=esp;eax=f_1933bd0(ecx,0);esp+=4;ecx=RG(ecx);
edi=M32(edi,0);
esp=esp+0x18u;
eax=M32(edi,0);
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1931ce6;}
L1931c99:;
ecx=M32(ebp-0x14u,0);
esi=M32(ecx,8);

L1931ca0:;
edx=M32(eax,16);
eax=M32(eax,20);
ecx=(eax+eax*2);
eax=(edx+edx*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(esi+ecx*8);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x88u);
esp-=4;M32(esp,0)=eax;
CP(0x1931cc1)g_esp=esp;eax=f_1933870(ecx,0);esp+=12;edx=RG(edx);
ecx=eax;
CP(0x1931cc8)g_esp=esp;eax=f_1933770(ecx,0);esp+=4;ecx=RG(ecx);x0=g_x0;
x0=S_addsd(x0,v_q(M64(ebp-0x68u,0)));
ecx=(ebp-0x2cu);
x4=x0;
M64(ebp-0x68u,0)=v_lo64(x4);
CP(0x1931cdd)g_esp=esp;eax=f_6fb950(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1931ca0;}
L1931ce4:;
goto L1931ceb;
L1931ce6:;
x4=v_q(M64(ebp-0x68u,0));
L1931ceb:;
eax=M32(ebp-0x34u,0);
x2=(V){0,0,0,0};
x3=v_q(M64(eax,40));
eax=M32(ebp-0x3cu,0);
x3=S_addsd(x3,v_q(M64(eax,40)));
M64(ebp-0x30u,0)=v_lo64(x3);
L1931d03:;
x0=x3;
edi=M32(ebp-0x14u,0);
x0=S_mulsd(x0,v_q(M64(0x3990738u,0)));
x1=x4;
esi=M32(ebp-0x1cu,0);
x1=S_mulsd(x1,x4);
x1=S_divsd(x1,x0);
x0=v_q(M64(edi,48));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
M64(ebp-0x28u,0)=v_lo64(x1);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1931d77;}
L1931d33:;
x0=v_q(M64(0x3cf0ac0u,0));
esp-=4;M32(esp,0)=ecx;
ecx=esi;
M64(ebp-0x40u,0)=v_lo64(x0);
CP(0x1931d48)g_esp=esp;eax=f_194b480(ecx,0);esp+=8;x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x1=v_q(M64(0x3990630u,0));
M64(ebp-0x38u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x40u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1931d5f)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_q(M64(ebp-0x38u,0));
x1=v_q(M64(ebp-0x28u,0));
x3=v_q(M64(ebp-0x30u,0));
x4=v_q(M64(ebp-0x68u,0));
x2=S_divsd(x2,x0);
L1931d77:;
{u8 a=M8(0x3ef6d54u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x44u,0);
x0=v_q(M64(eax,48));
M64(eax,56)=v_lo64(x0);
x0=v_q(M64(ebp-0x58u,0));
M64(eax,32)=v_lo64(x2);
M64(eax,24)=v_lo64(x3);
M64(eax,40)=v_lo64(x4);
M64(eax,48)=v_lo64(x0);
x1=S_mulsd(x1,v_q(M64(edi,40)));
x2=S_mulsd(x2,v_q(M64(edi,48)));
x1=S_addsd(x1,x0);
x1=S_addsd(x1,x2);
M64(eax,16)=v_lo64(x1);
if((fa==fb)){goto L1931dd3;}
L1931dbd:;
{u8 a=M8(esi,216),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1931dd3;}
L1931dc6:;
x1=S_addsd(x1,v_q(M64(0x398fb50u,0)));
M64(eax,16)=v_lo64(x1);
L1931dd3:;
eax=M32(ebp-0x70u,0);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
ecx=eax;
CP(0x1931de4)g_esp=esp;eax=f_72e690(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
{u32 t=M32(ebp-0x70u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1931df3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;return eax;
L1931e0b:;
ecx=(ebp-0x58u);
CP(0x1931e13)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
CP(0x1931e21)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1931e21:;
ecx=(ebp-0x68u);
CP(0x1931e29)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
CP(0x1931e37)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1931e37);
}
u32 f_1931e40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1931e40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x44u;
eax=0x2aaaaaabu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
edx=M32(ebx,156);
edx=edx-M32(ebx,148);
esp-=4;M32(esp,0)=esi;
ecx=M32(ebx,116);
esi=(ebx+148);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=ecx+0x64u;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1931e8c;}
L1931e78:;
{u32 a=ecx,b=0xaaaaaaau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1931fc3;}
L1931e84:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);CP(0x1931e8c)g_esp=esp;eax=f_9be100(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1931e8c:;
ecx=M32(ebx,124);
eax=0x66666667u;
ecx=ecx-M32(ebx,120);
edi=0;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebp-0x8u,0)=edi;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1931fba;}
L1931eae:;
ecx=0;
M32(ebp-0x4u,0)=ecx;


L1931ec0:;
eax=M32(ebx,120);
{u8 a=M8(ecx+eax,76),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1931f8e;}
L1931ece:;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x1931ed6)g_esp=esp;eax=f_1931980(ecx,0);esp+=8;
eax=M32(ebx,120);
ecx=M32(ebp-0x4u,0);
x0=v_d(edi);
x0=S_cvtdq2pd(x0,x0);
M32(ebp-0x28u,0)=edi;
x1=v_q(M64(ecx+eax,16));
eax=edi;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M64(ebp-0x18u,0)=v_lo64(x1);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(ebx,152);
x0=S_mulsd(x0,v_q(M64(0x398fa08u,0)));
x0=S_addsd(x0,x1);
M64(ebp-0x20u,0)=v_lo64(x0);
{u32 a=eax,b=M32(ebx,156);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1931f31;}
L1931f1f:;
x0=MV(ebp-0x28u,0);
MV(eax,0)=x0;
M64(eax,16)=v_lo64(x1);
{u32 t=(esi+4),b=0x18u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1931f3d;
L1931f31:;
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1931f3d)g_esp=esp;eax=f_9be230(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1931f3d:;
ecx=M32(esi,4);
eax=0x2aaaaaabu;
ecx=ecx-M32(esi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=edx;
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+edx;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1931f88;}
L1931f58:;
eax=M32(esi,4);
edx=(edi-0x1u);
x0=MV(eax-0x18u,0);
MV(ebp-0x40u,0)=x0;
x0=v_q(M64(eax-0x8u,0));
eax=(eax&0xffffff00u)|(u8)(M8(esi,12));
M8(ebp-0xcu,0)=(u8)eax;
eax=(ebp-0x40u);
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
M64(ebp-0x30u,0)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esi,0);
CP(0x1931f85)g_esp=esp;eax=f_1934840(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
L1931f88:;
ecx=M32(ebp-0x4u,0);
edi=M32(ebp-0x8u,0);
L1931f8e:;
ecx=ecx+0x50u;
eax=0x66666667u;
M32(ebp-0x4u,0)=ecx;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=M32(ebx,124);
ecx=ecx-M32(ebx,120);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x4u,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
M32(ebp-0x8u,0)=edi;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1931ec0;}
L1931fba:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1931fc3:;
CP(0x1931fc8)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1931fc8);
}
u32 f_1931fd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1931fd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0x74u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esp-=4;M32(esp,0)=0xe0u;
M32(esp,84)=ebx;
SG(ebx);CP(0x1931fec)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19321b0;}
L1931ff7:;
ecx=eax;
CP(0x1931ffe)g_esp=esp;eax=f_19494f0(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(ebp,8);
M32(esp,60)=eax;
edx=M32(ecx,4);
eax=M32(ecx,0);
M32(esp,52)=edx;
M32(esp,76)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19321a3;}
L193201a:;

L1932020:;
ecx=M32(eax,0)*0x58u;
eax=M32(ebx,132);
edi=M32(ecx+eax,72);
{u32 a=M32(edi,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19320b4;}
L1932037:;
ebx=M32(edi,28);
eax=(esp+64);
esp=esp-0x8u;
M8(esp,59)=0x0u;
x0=(V){0,0,0,0};
esi=M32(ebx,48);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
eax=(esp+63);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,48);esp-=4;M32(esp,0)=t;}
eax=(esp+124);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1932066)g_esp=esp;eax=f_192f400(0,0);esp+=36;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;
{u8 a=M8(esp,51),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19320b0;}
L193206d:;

L1932070:;
eax=esi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1932188;}
L193207a:;
esi=M32(eax,48);
ecx=(esp+64);
esp=esp-0x8u;
M8(esp,59)=0x0u;
x0=(V){0,0,0,0};
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=ecx;
ecx=(esp+63);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,48);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+132);
esp-=4;M32(esp,0)=eax;
CP(0x19320a9)g_esp=esp;eax=f_192f400(0,0);esp+=36;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;
{u8 a=M8(esp,51),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1932070;}
L19320b0:;
edx=M32(esp,52);
L19320b4:;
eax=M32(edi,32);
M32(esp,64)=eax;
M32(esp,56)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L193218c;}
L19320cb:;
ebx=M32(ebp,12);

L19320d0:;
eax=M32(edi,28);
ecx=ebx;
esi=M32(eax,24);
eax=(esp+56);
esp-=4;M32(esp,0)=eax;
eax=(esp+96);
M32(esp,60)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x19320eb)g_esp=esp;eax=f_958b90(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(esp,100);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19320fa;}
L19320f5:;
{u32 a=esi,b=M32(eax,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19320fc;}
L19320fa:;
eax=M32(ebx,0);
L19320fc:;
{u32 a=eax,b=M32(ebx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L193216e;}
L1932100:;
{u32 a=esi,b=0x7fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L193216e;}
L1932108:;
eax=M32(esp,80);
ecx=(esi+esi*2);
eax=M32(eax,8);
ebx=(eax+ecx*8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1932154;}
L1932119:;
ecx=M32(esp,60);
esp-=4;M32(esp,0)=0x0u;
ecx=ecx+0x18u;
SG(ebx);CP(0x1932127)g_esp=esp;eax=f_1948d20(ecx,edx);esp+=8;edx=RG(edx);
x0=v_q(M64(ebx,0));
M64(eax,0)=v_lo64(x0);
x0=v_q(M64(ebx,8));
M64(eax,8)=v_lo64(x0);
x0=v_q(M64(ebx,16));
M64(eax,16)=v_lo64(x0);
M32(eax,24)=0x0u;
eax=M32(esp,60);
eax=M32(eax,28);
M32(eax,24)=esi;
L1932154:;
ebx=M32(ebp,12);
eax=(esp+56);
esp-=4;M32(esp,0)=eax;
eax=(esp+88);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1932168)g_esp=esp;eax=f_1933db0(ecx,0);esp+=12;
eax=M32(eax,0);
M8(eax,33)=0x0u;
L193216e:;
{u32 a=M32(edi,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L193217d;}
L1932174:;
eax=M32(edi,28);
eax=M32(eax,48);
M32(edi,28)=eax;
L193217d:;
{u32 t=(esp+64);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L19320d0;}
L1932188:;
edx=M32(esp,52);
L193218c:;
eax=M32(esp,76);
ebx=M32(esp,80);
eax=eax+0x4u;
M32(esp,76)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1932020;}
L19321a3:;
eax=M32(esp,60);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L19321b0:;
ecx=(esp+92);
CP(0x19321b9)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+96);
esp-=4;M32(esp,0)=eax;
CP(0x19321c8)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x19321c8);
}
u32 f_19321d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L19321d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e29b5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x68u;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
M32(ebp-0x3cu,0)=eax;
esp-=4;M32(esp,0)=0x28u;
M32(ebp-0x14u,0)=ebx;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
SG(ebx);CP(0x193220e)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1932459;}
L1932219:;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(eax,8)=eax;
M16(eax,12)=0x101u;
M32(ebp-0x44u,0)=eax;
eax=(ebp-0x44u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x193223f)g_esp=esp;eax=f_1931fd0(ecx,edx);esp+=12;
esi=eax;
M32(ebp-0x70u,0)=0x38f5088u;
edi=0;
M32(ebp-0x6cu,0)=ebx;
eax=(ebp-0x70u);
M32(ebp,12)=edi;
M32(ebp-0x4cu,0)=eax;
ecx=eax;
M8(ebp-0x4u,0)=0x1u;
eax=0;
{u32 a=M32(ebx,340),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1932270)g_esp=esp;eax=f_1949570(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1932375;}
L1932279:;

L1932280:;
{u32 a=edi,b=M32(0x3cefd34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19323ae;}
L193228c:;
esp-=4;M32(esp,0)=0xe0u;
SG(ebx);CP(0x1932296)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1932459;}
L19322a1:;
ecx=eax;
CP(0x19322a8)g_esp=esp;eax=f_19494f0(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(esi,32);
edx=eax;
edi=0;
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1932343;}
L19322bd:;
eax=0;
{u32 a=M32(ebp,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
M32(ebp-0x30u,0)=eax;
L19322c8:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1932329;}
L19322cc:;
eax=M32(esi,28);
ebx=M32(eax,24);
{u32 a=ebx,b=0x7fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1932329;}
L19322da:;
eax=M32(ebp-0x14u,0);
ecx=(ebx+ebx*2);
eax=M32(eax,8);
eax=(eax+ecx*8);
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1932326;}
L19322ed:;
ecx=(edx+24);
esp-=4;M32(esp,0)=0x0u;
SG(ebx);CP(0x19322f7)g_esp=esp;eax=f_1948d20(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x24u,0);
edx=M32(ebp-0x1cu,0);
x0=v_q(M64(ecx,0));
M64(eax,0)=v_lo64(x0);
x0=v_q(M64(ecx,8));
M64(eax,8)=v_lo64(x0);
x0=v_q(M64(ecx,16));
M64(eax,16)=v_lo64(x0);
M32(eax,24)=0x0u;
eax=M32(edx,28);
M32(eax,24)=ebx;
L1932326:;
ecx=M32(ebp-0x10u,0);
L1932329:;
{u32 a=M32(esi,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1932338;}
L193232f:;
eax=M32(esi,28);
eax=M32(eax,48);
M32(esi,28)=eax;
L1932338:;
eax=M32(ebp-0x30u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19322c8;}
L1932340:;
ebx=M32(ebp-0x14u,0);
L1932343:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x193234b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=M32(ebp,12);
eax=(ebp-0x70u);
ecx=M32(ebp-0x1cu,0);
edx=0;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=ecx;
{u32 a=M32(ebx,340),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,12)=edi;
if((fa==fb)){eax=edx;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x193236c)g_esp=esp;eax=f_1949570(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1932280;}
L1932375:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,216));
x1=(V){0,0,0,0};
M64(ebp-0x20u,0)=v_lo64(x1);
M64(ebp-0x28u,0)=v_lo64(x1);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L193239b;}
L193238c:;
x0=v_q(M64(esi,8));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19323fc;}
L193239b:;
{u8 a=M8(0x3ef6d55u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19323bd;}
L19323a4:;
{u32 a=M32(esi,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19323ae;}
L19323aa:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19323bd;}
L19323ae:;
x1=v_q(M64(ebx,32));
x1=S_mulsd(x1,v_q(M64(0x3990710u,0)));
goto L19323fc;
L19323bd:;
eax=M32(ebp,8);
ecx=ebx;
eax=M32(eax,0);
eax=M32(eax,0)*0x58u;
eax=eax+M32(ebx,132);
eax=M32(eax,8);
eax=M32(eax,0);
eax=M32(eax,16);
eax=(eax+eax*4);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebx,120);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x19323e5)g_esp=esp;eax=f_192f9b0(ecx,0);esp+=12;x0=g_x0;
{double a=v_g(x0),b=MD(ebp-0x20u,0);da=a;db=b;}
eax=(ebp-0x38u);
ecx=(ebp-0x28u);
M64(ebp-0x38u,0)=v_lo64(x0);
if((!(da>db))){eax=ecx;}
x1=v_q(M64(eax,0));
L19323fc:;
eax=M32(ebp-0x3cu,0);
M64(eax,0)=v_lo64(x1);
ecx=M32(ebp-0x4cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1932421;}
L193240a:;
eax=M32(ecx,0);
edx=M32(eax,16);
eax=(ebp-0x70u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x193241a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(ebp-0x4cu,0)=0x0u;
L1932421:;
eax=M32(ebp-0x44u,0);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
ecx=eax;
CP(0x1932432)g_esp=esp;eax=f_72e690(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x2u;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1932441)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=esi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1932459:;
ecx=(ebp-0x38u);
CP(0x1932461)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
CP(0x193246f)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x193246f);
}
u32 f_1932470(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1932470:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e29fdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xa0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M64(ebp-0x50u,0)=v_lo64(x1);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x1cu,0)=esi;
ebx=(esi+260);
ecx=ebx;
M32(ebp-0x18u,0)=ebx;
SG(ebx);CP(0x19324ab)g_esp=esp;eax=f_7fa740(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(0x3990480u,0));
eax=(ebp-0x60u);
{double a=v_g(x0),b=MD(ebp-0x50u,0);da=a;db=b;}
edi=M32(esi,112);
edx=(ebp-0x50u);
M64(ebp-0x60u,0)=v_lo64(x0);
x0=v_d(edi);
if((!(da>db))){edx=eax;}
eax=edi;
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_mulsd(x0,v_q(M64(edx,0)));
g_x0=x0;CP(0x19324e8)g_esp=esp;eax=f_269d9d0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x54u,0)=eax;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1932ba4;}
L19324f4:;
ecx=0;
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x30u,0)=ecx;
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x28u,0)=ecx;
edx=0;
M32(ebp-0x4u,0)=ecx;
eax=edi;
{u32 d=M32(ebp-0x54u,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1932509);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=0;
M32(ebp-0x58u,0)=eax;
M32(ebp-0x34u,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1932b65;}
L193251c:;

L1932520:;
ecx=M32(esi,136);
eax=0x2e8ba2e9u;
edi=M32(esi,132);
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x34u,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esi=ecx*0x58u;
M32(ebp-0x20u,0)=eax;
L1932548:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19325c2;}
L193254c:;
{u8 a=M8(esi+edi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19325c2;}
L1932553:;
edx=M32(esi+edi,0);
eax=(u8)edx;
eax=eax^0x811c9dc5u;
M32(ebp-0x24u,0)=edx;
ecx=eax*0x1000193u;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx*0x1000193u;
eax=(u8)eax;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx^eax;
eax=ecx*0x1000193u;
ecx=ebx;
eax=eax^edx;
eax=eax*0x1000193u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x94u);
esp-=4;M32(esp,0)=eax;
CP(0x19325a5)g_esp=esp;eax=f_7fad30(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19325b1;}
L19325ac:;
{u32 a=eax,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19325c2;}
L19325b1:;
eax=M32(esi+edi,72);
{u32 a=M32(eax,32),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19325c2;}
L19325bb:;
{u32 a=M32(esi+edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19325f7;}
L19325c2:;
eax=M32(ebp-0x1cu,0);
esi=esi+0x58u;
{u32 t=(ebp-0x34u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(eax,136);
eax=0x2e8ba2e9u;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x34u,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1932b62;}
L19325ef:;
eax=M32(ebp-0x20u,0);
goto L1932548;
L19325f7:;
eax=M32(ebp-0x34u,0)*0x58u;
eax=eax+edi;
M32(ebp-0x38u,0)=eax;
edx=M32(eax,0);
eax=(u8)edx;
eax=eax^0x811c9dc5u;
M32(ebp-0x20u,0)=edx;
ecx=eax*0x1000193u;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
M32(ebp-0x24u,0)=edx;
ecx=ecx^eax;
eax=edx;
ecx=ecx*0x1000193u;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^eax;
eax=edx;
ecx=ecx*0x1000193u;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx^eax;
eax=(ebp-0x24u);
edi=ecx*0x1000193u;
ecx=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
CP(0x1932653)g_esp=esp;eax=f_7fad30(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(ebp-0x64u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1932720;}
L193265d:;
{u32 a=M32(ebx,8),b=0x15555555u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1932be7;}
L193266a:;
eax=(ebx+4);
M32(ebp-0x60u,0)=eax;
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=0xcu;
M32(ebp-0x5cu,0)=0x0u;
SG(ebx);CP(0x1932682)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1932bb5;}
L193268f:;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x5cu,0)=esi;
M32(esi,8)=ecx;
M8(ebp-0x4u,0)=0x2u;
ecx=M32(ebx,8);
eax=M32(ebx,28);
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
x0=S_addsd(x0,v_q(M64(ecx*8+0x399a4e0u,0)));
x1=S_cvtpd2ps(x1,x0);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
{double a=v_f(x1),b=MF(ebx,0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1932708;}
L19326e1:;
ecx=ebx;
CP(0x19326e8)g_esp=esp;eax=f_7f9350(ecx,0);esp+=4;
esp-=4;M32(esp,0)=edi;
eax=(esi+8);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x9cu);
esp-=4;M32(esp,0)=eax;
CP(0x19326fb)g_esp=esp;eax=f_7fad30(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(eax,0);
eax=M32(eax,4);
M32(ebp-0x68u,0)=ecx;
M32(ebp-0x64u,0)=eax;
goto L193270b;
L1932708:;
ecx=M32(ebp-0x68u,0);
L193270b:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
M32(ebp-0x5cu,0)=0x0u;
CP(0x193271c)g_esp=esp;eax=f_704c20(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x0u;
L1932720:;
eax=M32(ebp-0x38u,0);
edi=M32(ebp-0x10u,0);
M32(ebp-0x2cu,0)=edi;
eax=M32(eax,0);
M32(ebp-0x24u,0)=eax;
{u32 a=edi,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L193273d;}
L1932733:;
edx=(edi+4);
M32(edi,0)=eax;
M32(ebp-0x2cu,0)=edx;
goto L1932753;
L193273d:;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x30u);
CP(0x193274a)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x30u,0);
edx=M32(ebp-0x2cu,0);
M32(ebp-0x10u,0)=edi;
L1932753:;
eax=edx;
M32(ebp-0x14u,0)=edx;
eax=eax-edi;
ecx=0;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x24u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1932a93;}
L193276a:;
ebx=M32(ebp-0x1cu,0);

L1932770:;
eax=M32(edi+ecx*4,0)*0x58u;
eax=eax+M32(ebx,132);
M32(ebp-0x74u,0)=eax;
esi=M32(eax,8);
esi=M32(esi,0);
{u8 a=M8(esi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1932a7d;}
L193278c:;

L1932790:;
eax=M32(esi,16);
edi=M32(ebp-0x74u,0);
eax=(eax+eax*4);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebx,120);
ecx=M32(eax,8);
{u32 a=ecx,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebx,132);
if((fa!=fb)){goto L19327b2;}
L19327ac:;
ebx=M32(eax,12)*0x58u;
goto L19327b5;
L19327b2:;
ebx=ecx*0x58u;
L19327b5:;
eax=edx;
ebx=ebx+edi;
eax=eax-M32(ebp-0x10u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=M32(ebp-0x54u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1932a2e;}
L19327c8:;
eax=M32(ebx,0);
M32(ebp-0x38u,0)=eax;
eax=M32(ebp-0x1cu,0);
ecx=M32(eax,136);
eax=0x2e8ba2e9u;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x38u,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1932a2b;}
L19327f4:;
eax=ecx*0x58u;
M32(ebp-0x44u,0)=eax;
{u8 a=M8(eax+edi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1932a2b;}
L1932805:;
edx=M32(eax+edi,0);
eax=(u8)edx;
eax=eax^0x811c9dc5u;
M32(ebp-0x20u,0)=edx;
ecx=eax*0x1000193u;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx*0x1000193u;
eax=(u8)eax;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx^eax;
eax=ecx*0x1000193u;
ecx=M32(ebp-0x18u,0);
eax=eax^edx;
eax=eax*0x1000193u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xa4u);
esp-=4;M32(esp,0)=eax;
CP(0x1932858)g_esp=esp;eax=f_7fad30(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(eax,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L193286b;}
L193285f:;
eax=M32(ebp-0x18u,0);
{u32 a=ecx,b=M32(eax,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1932a2b;}
L193286b:;
ecx=M32(ebp-0x44u,0);
eax=M32(ecx+edi,72);
{u32 a=M32(eax,32),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1932a2b;}
L193287c:;
{u32 a=M32(ecx+edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1932a2b;}
L1932887:;
edx=M32(ebp-0x38u,0);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(u8)eax;
eax=(u8)edx;
eax=eax^0x811c9dc5u;
edi=M32(ebp-0x18u,0);
eax=eax*0x1000193u;
M32(ebp-0x44u,0)=edx;
ecx=ecx^eax;
eax=edx;
ecx=ecx*0x1000193u;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^eax;
eax=edx;
ecx=ecx*0x1000193u;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx^eax;
eax=ecx*0x1000193u;
ecx=edi;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x20u,0)=eax;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
CP(0x19328de)g_esp=esp;eax=f_7fad30(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(ebp-0x6cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19329f6;}
L19328e8:;
{u32 a=M32(edi,8),b=0x15555555u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1932be7;}
L19328f5:;
eax=(edi+4);
M32(ebp-0x50u,0)=eax;
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=0xcu;
M32(ebp-0x4cu,0)=0x0u;
SG(ebx);CP(0x193290d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x3cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1932bcb;}
L193291b:;
ecx=M32(ebp-0x38u,0);
M32(ebp-0x4cu,0)=eax;
eax=eax+0x8u;
M32(ebp-0x44u,0)=eax;
M32(eax,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
ecx=M32(edi,8);
x3=v_d(M32(edi,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=M32(edi,28);
eax=edi;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
x0=S_addsd(x0,v_q(M64(ecx*8+0x399a4e0u,0)));
x2=S_cvtpd2ps(x2,x0);
x0=v_d(edi);
x0=S_cvtdq2pd(x0,x0);
x1=x2;
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19329d7;}
L193297b:;
x2=S_divss(x2,x3);
x0=x2;
g_x0=x0;CP(0x1932987)g_esp=esp;eax=f_718840(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
g_x0=x0;CP(0x193298c)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
ecx=0x8u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19329ab;}
L193299a:;
{u32 a=edi,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19329a9;}
L19329a2:;
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19329ab;}
L19329a9:;
edi=ecx;
L19329ab:;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x18u,0);
ecx=edi;
CP(0x19329b6)g_esp=esp;eax=f_7fa080(ecx,0);esp+=8;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0xacu);
ecx=edi;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x19329ca)g_esp=esp;eax=f_7fad30(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(eax,0);
eax=M32(eax,4);
M32(ebp-0x70u,0)=ecx;
M32(ebp-0x6cu,0)=eax;
goto L19329dd;
L19329d7:;
ecx=M32(ebp-0x70u,0);
edi=M32(ebp-0x18u,0);
L19329dd:;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4cu,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x19329f2)g_esp=esp;eax=f_704c20(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x0u;
L19329f6:;
edx=M32(ebp-0x14u,0);
eax=M32(ebx,0);
M32(ebp-0x3cu,0)=eax;
{u32 a=edx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1932a10;}
L1932a03:;
M32(edx,0)=eax;
edx=edx+0x4u;
M32(ebp-0x14u,0)=edx;
M32(ebp-0x2cu,0)=edx;
goto L1932a2e;
L1932a10:;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x30u);
CP(0x1932a1d)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x2cu,0);
edi=M32(ebp-0x30u,0);
M32(ebp-0x14u,0)=edx;
M32(ebp-0x10u,0)=edi;
goto L1932a31;
L1932a2b:;
edx=M32(ebp-0x14u,0);
L1932a2e:;
edi=M32(ebp-0x10u,0);
L1932a31:;
eax=M32(esi,8);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1932a57;}
L1932a3a:;
eax=M32(esi,4);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1932a53;}
L1932a43:;
{u32 a=esi,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1932a53;}
L1932a48:;
esi=eax;
eax=M32(eax,4);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1932a43;}
L1932a53:;
esi=eax;
goto L1932a6d;
L1932a57:;
esi=eax;
ecx=M32(esi,0);
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1932a6d;}
L1932a61:;
eax=M32(ecx,0);
esi=ecx;
ecx=eax;
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1932a61;}
L1932a6d:;
{u8 a=M8(esi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp-0x1cu,0);
if((fa==fb)){goto L1932790;}
L1932a7a:;
ecx=M32(ebp-0x24u,0);
L1932a7d:;
eax=edx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax-edi;
M32(ebp-0x24u,0)=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1932770;}
L1932a90:;
ebx=M32(ebp-0x18u,0);
L1932a93:;
esi=M32(ebp-0x1cu,0);
edx=edx-edi;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1932b41;}
L1932aa4:;
eax=(ebp-0x48u);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
M64(ebp-0x48u,0)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1932abb)g_esp=esp;eax=f_19321d0(ecx,edx);esp+=12;edx=RG(edx);
x0=v_q(M64(esi,32));
ecx=eax;
{double a=v_g(x0),b=MD(ebp-0x48u,0);da=a;db=b;}
M32(ebp-0x3cu,0)=ecx;
if((!(da>db))){goto L1932b50;}
L1932ad0:;
eax=M32(ebp-0x30u,0);
esi=eax;
M32(ebp-0x10u,0)=eax;
edi=M32(eax,0);
{u32 a=esi,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1932afd;}
L1932adf:;
ebx=M32(ebp-0x1cu,0);
L1932ae2:;
eax=M32(esi,0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1932af2;}
L1932ae8:;
esp-=4;M32(esp,0)=eax;
ecx=(ebx+104);
esp-=4;M32(esp,0)=edi;
CP(0x1932af2)g_esp=esp;eax=f_194c670(ecx,0);esp+=12;edx=RG(edx);
L1932af2:;
esi=esi+0x4u;
{u32 a=esi,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1932ae2;}
L1932afa:;
ebx=M32(ebp-0x18u,0);
L1932afd:;
esi=M32(ebp-0x1cu,0);
edi=edi*0x58u;
eax=M32(esi,132);
ecx=M32(eax+edi,72);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1932b17;}
L1932b11:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1932b17)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1932b17:;
eax=M32(esi,132);
ecx=M32(ebp-0x3cu,0);
x0=v_q(M64(ebp-0x48u,0));
M32(eax+edi,72)=ecx;
eax=M32(esi,132);
M64(eax+edi,64)=v_lo64(x0);
eax=M32(esi,132);
M64(eax+edi,32)=v_lo64(x0);
L1932b41:;
ecx=M32(ebp-0x10u,0);
L1932b44:;
{u32 t=(ebp-0x58u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1932520;}
L1932b4e:;
goto L1932b65;
L1932b50:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1932b5a;}
L1932b54:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1932b5a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1932b5a:;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x10u,0)=ecx;
goto L1932b44;
L1932b62:;
ecx=M32(ebp-0x10u,0);
L1932b65:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1932ba4;}
L1932b70:;
eax=M32(ebp-0x28u,0);
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1932b92;}
L1932b7f:;
eax=M32(ebp-0x10u,0);
eax=M32(eax-0x4u,0);
ecx=ecx-eax;
M32(ebp-0x10u,0)=eax;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1932bf1;}
L1932b92:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x1932ba1)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1932ba4:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1932bb5:;
ecx=(ebp-0x80u);
CP(0x1932bbd)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
CP(0x1932bcb)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1932bcb:;
ecx=(ebp-0x8cu);
CP(0x1932bd6)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x8cu);
esp-=4;M32(esp,0)=eax;
CP(0x1932be7)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1932be7:;
esp-=4;M32(esp,0)=0x295f094u;
CP(0x1932bf1)g_esp=esp;eax=f_268860d(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1932bf1);
L1932bf1:;
SG(ebx);SG(edi);CP(0x1932bf6)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1932bf6);
}
u32 f_1932c00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1932c00:;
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
esp-=4;M32(esp,0)=0x27e2a30u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xb0u;
x5=v_q(M64(0x3990fe8u,0));
x1=(V){0,0,0,0};
x4=v_q(M64(0x3990480u,0));
x3=(V){0,0,0,0};
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M64(ebp-0x78u,0)=v_lo64(x5);
M32(ebp-0x28u,0)=edi;
M64(ebp-0x50u,0)=v_lo64(x1);
M64(ebp-0x38u,0)=v_lo64(x3);
x0=v_q(M64(edi,32));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
M64(ebp-0x70u,0)=v_lo64(x4);
if((!(da>db))){goto L1933217;}
L1932c72:;
ecx=M32(edi,112);
x2=v_q(M64(0x3990850u,0));
{u32 a=ecx,b=M32(edi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1933217;}
L1932c86:;
{u32 a=M32(edi,116),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1933217;}
L1932c90:;
x1=(V){0,0,0,0};
eax=ecx;
x1=S_cvtsi2sd(x1,(i32)ecx);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=(V){0,0,0,0};
x1=S_addsd(x1,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(edi,16);
x0=S_cvtsi2sd(x0,(i32)eax);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x1=S_mulsd(x1,x2);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x1=S_divsd(x1,x0);
x2=S_subsd(x2,x1);
x0=x2;
M64(ebp-0x50u,0)=v_lo64(x2);
x0=S_subsd(x0,x5);
M64(ebp-0x30u,0)=v_lo64(x2);
x0=S_andps(x0,MV(0x399a950u,0));
{double a=v_g(x0),b=v_g(x4);da=a;db=b;}
if((!(da>db))){goto L1932dba;}
L1932ce9:;
{u32 a=M32(edi,344),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1932dba;}
L1932cf6:;
eax=(ebp-0x38u);
M32(ebp-0x14u,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp=esp-0x8u;
edx=(ebp-0x30u);
eax=esp;
ecx=(ebp-0x68u);
M32(eax,0)=0x38f50f4u;
M32(eax,4)=0x1eu;
CP(0x1932d1e)g_esp=esp;eax=f_1933c10(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x68u);
{u32 a=M32(ebp-0x54u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 t=M32(edi,112);esp-=4;M32(esp,0)=t;}
if((ca>=cb)){eax=M32(ebp-0x68u,0);}
x0=v_q(M64(ebp-0x38u,0));
esp=esp-0x10u;
ecx=M32(edi,344);
M64(esp,8)=v_lo64(x0);
x0=v_q(M64(ebp-0x30u,0));
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
M64(ebp-0x50u,0)=v_lo64(x0);
{u32 t=ecx;CP(0x1932d5c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x2=v_q(M64(ebp-0x50u,0));
esp=esp+0x18u;
{double a=v_g(x2),b=MD(0x3990848u,0);da=a;db=b;}
if((!(da>db))){goto L1932d78;}
L1932d6e:;
x0=v_q(M64(0x398fed0u,0));
goto L1932d8a;
L1932d78:;
{double a=v_g(x2),b=MD(0x3990840u,0);da=a;db=b;}
if((!(da>db))){goto L1932d8f;}
L1932d82:;
x0=v_q(M64(0x39900b8u,0));
L1932d8a:;
M64(ebp-0x70u,0)=v_lo64(x0);
L1932d8f:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x54u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1932db0;}
L1932d9e:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1932dab)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_q(M64(ebp-0x50u,0));
L1932db0:;
x3=v_q(M64(ebp-0x38u,0));
M64(ebp-0x78u,0)=v_lo64(x2);
L1932dba:;
M32(ebp-0x14u,0)=0x0u;
M8(ebp-0x21u,0)=0x0u;
L1932dc5:;
eax=(edi+148);

L1932dd0:;
ecx=M32(eax,4);
esi=M32(eax,0);
eax=0x2aaaaaabu;
M32(ebp-0x18u,0)=ecx;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L193311c;}
L1932df1:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,160));
x1=v_q(M64(esi,16));
M8(ebp-0x44u,0)=(u8)eax;
x0=MV(esi,0);
MV(ebp-0xc0u,0)=x0;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1932eed;}
L1932e12:;
ecx=M32(ebp-0x18u,0);
eax=0x2aaaaaabu;
ecx=ecx+0xffffffe8u;
x0=MV(ecx,0);
MV(ebp-0x90u,0)=x0;
x0=v_q(M64(ecx,16));
M64(ebp-0x80u,0)=v_lo64(x0);
x0=MV(esi,0);
MV(ecx,0)=x0;
x0=v_q(M64(esi,16));
M64(ecx,16)=v_lo64(x0);
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=0;
M32(ebp-0x3cu,0)=ecx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebp-0x2cu,0)=ecx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1932eac;}
L1932e63:;
edi=eax;
L1932e65:;
edx=edx+edx;
ecx=0;
eax=(edx+edx*2);
x0=v_q(M64(esi+eax*8,56));
{double a=v_g(x0),b=MD(esi+eax*8,32);da=a;db=b;}
eax=(edi+edi*2);
ecx=(ecx&0xffffff00u)|(u8)(((da>db)?1:0));
ecx=ecx^0x1u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+ecx;
edi=edx;
ecx=(edx+edx*2);
x0=MV(esi+ecx*8,0);
MV(esi+eax*8,0)=x0;
x0=v_q(M64(esi+ecx*8,16));
ecx=M32(ebp-0x14u,0);
M64(esi+eax*8,16)=v_lo64(x0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1932e65;}
L1932ea4:;
M32(ebp-0x18u,0)=edi;
eax=edx;
edi=M32(ebp-0x28u,0);
L1932eac:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1932ed6;}
L1932eb0:;
ecx=M32(ebp-0x3cu,0);
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1932ed6;}
L1932eb8:;
ecx=(ecx+ecx*2);
x0=MV(esi+ecx*8-0x18u,0);
eax=(eax+eax*2);
MV(esi+eax*8,0)=x0;
x0=v_q(M64(esi+ecx*8-0x8u,0));
M64(esi+eax*8,16)=v_lo64(x0);
eax=M32(ebp-0x2cu,0);
L1932ed6:;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x90u);
edx=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x1932eea)g_esp=esp;eax=f_1934840(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
L1932eed:;
edx=M32(ebp-0xc0u,0);
eax=(edi+148);
{u32 t=(edi+152),b=0xffffffe8u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(edi,120);
M32(ebp-0x14u,0)=edx;
ecx=(edx+edx*4);
ecx=ecx+ecx;
{u8 a=M8(esi+ecx*8,76),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1932dd0;}
L1932f16:;
x0=v_q(M64(esi+ecx*8,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1932dc5;}
L1932f2a:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x21u,0));
L1932f2d:;
x0=v_q(M64(edi,32));
esi=(edx+edx*4);
edx=M32(edi,120);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
x1=v_q(M64(edx+esi,48));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L1933217;}
L1932f4b:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1933217;}
L1932f53:;
ecx=(esi+48);
ecx=ecx+edx;
eax=(ebp-0x38u);
{double a=v_g(x1),b=v_g(x3);da=a;db=b;}
if((da>db)){eax=ecx;}
ecx=M32(edx+esi,12);
M32(ebp-0x18u,0)=ecx;
x0=v_q(M64(eax,0));
eax=M32(edx+esi,8);
M64(ebp-0x38u,0)=v_lo64(x0);
x0=v_q(M64(edx+esi,16));
edx=eax*0x58u;
M32(ebp-0x1cu,0)=eax;
eax=M32(edi,132);
M32(ebp-0x14u,0)=edx;
M64(eax+edx,32)=v_lo64(x0);
eax=M32(edi,120);
x0=v_q(M64(eax+esi,24));
eax=M32(edi,132);
M64(eax+edx,40)=v_lo64(x0);
eax=M32(edi,120);
x0=v_q(M64(eax+esi,32));
eax=M32(edi,132);
M64(eax+edx,48)=v_lo64(x0);
eax=M32(edi,120);
x0=v_q(M64(eax+esi,48));
eax=M32(edi,132);
M64(eax+edx,64)=v_lo64(x0);
eax=M32(edi,120);
x0=v_q(M64(eax+esi,40));
eax=M32(edi,132);
M64(eax+edx,56)=v_lo64(x0);
eax=M32(edi,120);
ecx=M32(edi,132);
{u32 t=M32(eax+esi,64);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx+edx,72);
CP(0x1932ffb)g_esp=esp;eax=f_194b100(ecx,edx);esp+=8;
ecx=M32(edi,120);
eax=M32(edi,132);
ecx=ecx+0x44u;
eax=eax+0x4cu;
ecx=ecx+esi;
eax=eax+M32(ebp-0x14u,0);
M32(ebp-0x3cu,0)=ecx;
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1933043;}
L1933019:;
esi=M32(eax,0);
ecx=eax;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1933026)g_esp=esp;eax=f_72e690(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x2cu,0);
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(esi,4)=esi;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
M32(esi,0)=esi;
M32(esi,8)=esi;
M32(ecx,4)=0x0u;
CP(0x1933043)g_esp=esp;eax=f_958dc0(ecx,edx);esp+=12;edx=RG(edx);
L1933043:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esi=(edi+104);
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1933053)g_esp=esp;eax=f_194c670(ecx,0);esp+=12;edx=RG(edx);
eax=M32(edi,132);
eax=eax+M32(ebp-0x14u,0);
ecx=M32(eax,8);
M32(ebp-0x2cu,0)=ecx;
eax=M32(ecx,0);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19331ac;}
L193306f:;

L1933070:;
ecx=M32(eax,16);
eax=M32(edi,120);
M32(ebp-0x1cu,0)=ecx;
esi=(ecx+ecx*4);
esi=esi+esi;
x0=v_q(M64(eax+esi*8,16));
{double a=v_g(x0),b=MD(edi,32);da=a;db=b;}
M64(ebp-0x40u,0)=v_lo64(x0);
if((!(da>db))){goto L193309d;}
L1933090:;
{u32 a=M32(edi,340),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1933195;}
L193309d:;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x19330a5)g_esp=esp;eax=f_1931980(ecx,0);esp+=8;
eax=M32(edi,120);
x0=v_q(M64(ebp-0x40u,0));
{double a=v_g(x0),b=MD(eax+esi*8,16);da=a;db=b;}
if((!(da>db))){goto L19330bb;}
L19330b5:;
M64(eax+esi*8,16)=v_lo64(x0);
L19330bb:;
ecx=M32(ebp-0x1cu,0);
eax=M32(edi,120);
M32(ebp-0x68u,0)=ecx;
x0=v_d(ecx);
x1=v_q(M64(eax+esi*8,16));
eax=ecx;
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M64(ebp-0x58u,0)=v_lo64(x1);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(edi,152);
x0=S_mulsd(x0,v_q(M64(0x398fa08u,0)));
x0=S_addsd(x0,x1);
M64(ebp-0x60u,0)=v_lo64(x0);
{u32 a=eax,b=M32(edi,156);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1933126;}
L1933104:;
x0=MV(ebp-0x68u,0);
ecx=(edi+148);
MV(eax,0)=x0;
M64(eax,16)=v_lo64(x1);
{u32 t=(ecx+4),b=0x18u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L193313c;
L193311c:;
edx=M32(ebp-0x14u,0);
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto L1932f2d;
L1933126:;
ecx=(ebp-0x68u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(edi+148);
CP(0x1933136)g_esp=esp;eax=f_9be230(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=(edi+148);
L193313c:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,12));
esi=M32(ecx,4);
M8(ebp-0x20u,0)=(u8)eax;
eax=M32(ecx,0);
ecx=esi;
ecx=ecx-eax;
M32(ebp-0x1cu,0)=eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1933195;}
L1933164:;
x0=MV(esi-0x18u,0);
ecx=(ebp-0xa8u);
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
MV(ebp-0xa8u,0)=x0;
edx=(eax-0x1u);
x0=v_q(M64(esi-0x8u,0));
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x1cu,0);
M64(ebp-0x98u,0)=v_lo64(x0);
CP(0x1933192)g_esp=esp;eax=f_1934840(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
L1933195:;
ecx=(ebp-0x14u);
CP(0x193319d)g_esp=esp;eax=f_6fb950(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1933070;}
L19331a9:;
esi=(edi+104);
L19331ac:;
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19331f8;}
L19331b1:;
eax=M32(edi,16);
ecx=M32(edi,340);
M32(ebp-0x2cu,0)=eax;
eax=M32(edi,4);
M32(ebp-0x3cu,0)=eax;
eax=M32(edi,20);
M32(ebp-0x14u,0)=eax;
eax=M32(edi,8);
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1933594;}
L19331de:;
eax=M32(ecx,0);
edx=(ebp-0x1cu);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x2cu);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x3cu);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x14u);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x18u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,8);CP(0x19331f8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L19331f8:;
x0=v_q(M64(edi,32));
x3=v_q(M64(ebp-0x38u,0));
{double a=v_g(x0),b=v_g(x3);da=a;db=b;}
if((!(da>db))){goto L1933217;}
L1933208:;
x4=v_q(M64(ebp-0x70u,0));
x5=v_q(M64(ebp-0x78u,0));
goto L1932c72;
L1933217:;
ecx=M32(edi,152);
esi=M32(edi,148);
M32(ebp-0x14u,0)=ecx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1933359;}
L193322e:;

L1933230:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,160));
ecx=ecx-esi;
M8(ebp-0x44u,0)=(u8)eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1933339;}
L1933255:;
ecx=M32(ebp-0x14u,0);
eax=0x2aaaaaabu;
ecx=ecx+0xffffffe8u;
x0=MV(ecx,0);
MV(ebp-0xa8u,0)=x0;
x0=v_q(M64(ecx,16));
M64(ebp-0x98u,0)=v_lo64(x0);
x0=MV(esi,0);
MV(ecx,0)=x0;
x0=v_q(M64(esi,16));
M64(ecx,16)=v_lo64(x0);
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=0;
M32(ebp-0x20u,0)=ecx;
edi=(ecx-0x1u);
M32(ebp-0x18u,0)=edi;
{u32 t=(ebp-0x18u);u32 n=1;u32 a=M32(t,0);u32 r=(u32)((i32)(i32)a>>n);M32(t,0)=r;}
M32(ebp-0x1cu,0)=edi;
edi=M32(ebp-0x28u,0);
{u32 a=M32(ebp-0x18u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19332fa;}
L19332b0:;
edi=eax;
L19332b2:;
edx=edx+edx;
ecx=0;
eax=(edx+edx*2);
x0=v_q(M64(esi+eax*8,56));
{double a=v_g(x0),b=MD(esi+eax*8,32);da=a;db=b;}
eax=(edi+edi*2);
ecx=(ecx&0xffffff00u)|(u8)(((da>db)?1:0));
ecx=ecx^0x1u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+ecx;
edi=edx;
ecx=(edx+edx*2);
x0=MV(esi+ecx*8,0);
MV(esi+eax*8,0)=x0;
x0=v_q(M64(esi+ecx*8,16));
M64(esi+eax*8,16)=v_lo64(x0);
{u32 a=edx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19332b2;}
L19332ef:;
ecx=M32(ebp-0x20u,0);
eax=edx;
M32(ebp-0x14u,0)=edi;
edi=M32(ebp-0x28u,0);
L19332fa:;
{u32 a=eax,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1933322;}
L19332ff:;
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1933322;}
L1933304:;
ecx=(ecx+ecx*2);
x0=MV(esi+ecx*8-0x18u,0);
eax=(eax+eax*2);
MV(esi+eax*8,0)=x0;
x0=v_q(M64(esi+ecx*8-0x8u,0));
M64(esi+eax*8,16)=v_lo64(x0);
eax=M32(ebp-0x1cu,0);
L1933322:;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xa8u);
edx=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x1933336)g_esp=esp;eax=f_1934840(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
L1933339:;
ecx=M32(edi,152);
ecx=ecx+0xffffffe8u;
M32(edi,152)=ecx;
esi=M32(edi,148);
M32(ebp-0x14u,0)=ecx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1933230;}
L1933359:;
ecx=M32(edi,88);
M32(edi,92)=ecx;
esi=M32(edi,112);
M32(edi,24)=esi;
eax=M32(edi,96);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1933386;}
L1933371:;
{u32 a=esi,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1933599;}
L193337d:;
esp-=4;M32(esp,0)=esi;
ecx=(edi+88);
SG(ebx);CP(0x1933386)g_esp=esp;eax=f_897930(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
L1933386:;
esi=M32(edi,132);
ecx=0;
M32(ebp-0x18u,0)=ecx;
eax=0x2e8ba2e9u;
ecx=M32(edi,136);
ecx=ecx-esi;
M32(ebp-0x14u,0)=0x0u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L19334d2;}
L19333b7:;
eax=0;
M32(ebp-0x28u,0)=eax;

L19333c0:;
{u8 a=M8(eax+esi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L193349b;}
L19333cb:;
{u32 a=M32(edi,344),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1933476;}
L19333d8:;
ecx=(esi+32);
ecx=ecx+eax;
edx=(ebp-0x14u);
eax=eax+0x40u;
esp-=4;M32(esp,0)=ecx;
eax=eax+esi;
ecx=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
esp=esp-0x8u;
eax=esp;
M32(eax,0)=0x38f50a8u;
M32(eax,4)=0x14u;
CP(0x1933401)g_esp=esp;eax=f_1933ca0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
M32(ebp-0x4u,0)=0x1u;
eax=(ebp-0x68u);
{u32 a=M32(ebp-0x54u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x0=(V){0,0,0,0};
{u32 t=M32(edi,24);esp-=4;M32(esp,0)=t;}
if((ca>=cb)){eax=M32(ebp-0x68u,0);}
ecx=M32(edi,344);
esp=esp-0x10u;
MV(esp,0)=x0;
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x193342c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 t=(ebp-0x14u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp=esp+0x18u;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x54u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1933476;}
L1933441:;
ecx=M32(ebp-0x68u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L193345f;}
L193344e:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L193359e;}
L193345f:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x193346c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1933476:;
eax=M32(edi,92);
esi=M32(ebp-0x18u,0);
M32(ebp-0x20u,0)=esi;
{u32 a=eax,b=M32(edi,96);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L193348c;}
L1933484:;
M32(eax,0)=esi;
{u32 t=(edi+92),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L193349e;
L193348c:;
ecx=(ebp-0x20u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(edi+88);
CP(0x1933499)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L193349e;
L193349b:;
esi=M32(ebp-0x18u,0);
L193349e:;
ecx=M32(edi,136);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 t=(ebp-0x28u),b=0x58u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=0x2e8ba2e9u;
M32(ebp-0x18u,0)=esi;
esi=M32(edi,132);
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(ebp-0x18u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19334d2;}
L19334ca:;
eax=M32(ebp-0x28u,0);
goto L19333c0;
L19334d2:;
{u32 a=M32(edi,344),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1933581;}
L19334df:;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
esp=esp-0x8u;
edx=(edi+24);
eax=esp;
ecx=(ebp-0x90u);
M32(eax,0)=0x38f50c0u;
M32(eax,4)=0x1au;
CP(0x1933503)g_esp=esp;eax=f_1933d30(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
M32(ebp-0x4u,0)=0x3u;
eax=(ebp-0x90u);
{u32 a=M32(ebp-0x7cu,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 t=M32(edi,112);esp-=4;M32(esp,0)=t;}
if((ca>=cb)){eax=M32(ebp-0x90u,0);}
x0=v_q(M64(ebp-0x38u,0));
esp=esp-0x10u;
ecx=M32(edi,344);
M64(esp,8)=v_lo64(x0);
x0=v_q(M64(ebp-0x50u,0));
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1933542)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x18u;
eax=M32(ebp-0x7cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1933581;}
L1933554:;
ecx=M32(ebp-0x90u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1933571;}
L1933564:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L193359e;}
L1933571:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x193357e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1933581:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L1933594:;
CP(0x1933599)g_esp=esp;eax=f_26885d0(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1933599);
L1933599:;
CP(0x193359e)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x193359e);
L193359e:;
SG(ebx);SG(edi);CP(0x19335a3)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x19335a3);
}
u32 f_19335b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L19335b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=eax;
esi=ecx;
edi=edi&0x1u;
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1933618;}
L19335d9:;
esp-=4;M32(esp,0)=0x192f220u;
{u32 t=M32(esi-0x4u,0);esp-=4;M32(esp,0)=t;}
ebx=(esi-0x4u);
esp-=4;M32(esp,0)=0xe0u;
esp-=4;M32(esp,0)=esi;
SG(ebp);CP(0x19335ef)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1933603;}
L19335f3:;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1933600)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1933603:;
eax=ebx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1933618:;
SG(edi);CP(0x193361d)g_esp=esp;eax=f_192f220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1933631;}
L1933621:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x193362e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1933631:;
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
u32 f_1933690(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};
L1933690:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
eax=(esp);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x19336a5)g_esp=esp;eax=f_18cf930(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;
eax=M32(eax,0);
eax=eax+0x14u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_19336b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L19336b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
SG(ebx);CP(0x19336bf)g_esp=esp;eax=f_19341a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_19336d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;double da=0,db=0;
L19336d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
x1=v_q(M64(esi,0));
x2=v_q(M64(esi,8));
x0=x1;
x3=v_q(M64(esi,16));
x0=S_mulsd(x0,x1);
M64(esp,8)=v_lo64(x1);
x1=x2;
x1=S_mulsd(x1,x2);
M64(esp,16)=v_lo64(x2);
M64(esp,24)=v_lo64(x3);
x0=S_addsd(x0,x1);
x1=x3;
x1=S_mulsd(x1,x3);
x0=S_addsd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1933728;}
L1933722:;
x0=S_sqrtsd(x0,x0);
goto L193372d;
L1933728:;
g_x0=x0;CP(0x193372d)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L193372d:;
x2=x0;
{double a=v_g(x2),b=MD(0x398f6f0u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L193376a;}
L193373e:;
x0=v_q(M64(esp,16));
x0=S_divsd(x0,x2);
x1=v_q(M64(esp,8));
M64(esi,8)=v_lo64(x0);
x0=v_q(M64(esp,24));
x1=S_divsd(x1,x2);
x0=S_divsd(x0,x2);
M64(esi,0)=v_lo64(x1);
M64(esi,16)=v_lo64(x0);
L193376a:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x5=x5;g_x7=x7;return eax;
}
u32 f_1933770(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
L1933770:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
x2=v_q(M64(ecx,8));
x0=v_q(M64(ecx,0));
x1=v_q(M64(ecx,16));
x0=S_mulsd(x0,x0);
x2=S_mulsd(x2,x2);
x1=S_mulsd(x1,x1);
x0=S_addsd(x0,x2);
x0=S_addsd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L19337a9;}
L19337a1:;
x0=S_sqrtsd(x0,x0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);g_x0=x0;return eax;
L19337a9:;
g_x0=x0;CP(0x19337ae)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);g_x0=x0;return eax;
}
u32 f_19337c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};
L19337c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ebp,12);
edx=ecx;
ecx=M32(ebp,8);
x1=v_q(M64(edx,8));
x1=S_mulsd(x1,v_q(M64(eax,16)));
x0=v_q(M64(edx,16));
x0=S_mulsd(x0,v_q(M64(eax,8)));
x4=v_q(M64(eax,0));
x2=v_q(M64(edx,0));
x1=S_subsd(x1,x0);
x0=x2;
x0=S_mulsd(x0,v_q(M64(eax,16)));
x2=S_mulsd(x2,v_q(M64(eax,8)));
eax=ecx;
M64(ecx,0)=v_lo64(x1);
x1=x4;
x1=S_mulsd(x1,v_q(M64(edx,16)));
x4=S_mulsd(x4,v_q(M64(edx,8)));
x1=S_subsd(x1,x0);
x2=S_subsd(x2,x4);
M64(ecx,8)=v_lo64(x1);
M64(ecx,16)=v_lo64(x2);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_1933830(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1933830:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
edx=M32(ebp,12);
eax=M32(ebp,8);
x0=v_q(M64(edx,0));
x0=S_addsd(x0,v_q(M64(ecx,0)));
M64(eax,0)=v_lo64(x0);
x0=v_q(M64(edx,8));
x0=S_addsd(x0,v_q(M64(ecx,8)));
M64(eax,8)=v_lo64(x0);
x0=v_q(M64(edx,16));
x0=S_addsd(x0,v_q(M64(ecx,16)));
M64(eax,16)=v_lo64(x0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_1933870(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1933870:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
edx=M32(ebp,12);
x0=v_q(M64(ecx,0));
eax=M32(ebp,8);
x0=S_subsd(x0,v_q(M64(edx,0)));
M64(eax,0)=v_lo64(x0);
x0=v_q(M64(ecx,8));
x0=S_subsd(x0,v_q(M64(edx,8)));
M64(eax,8)=v_lo64(x0);
x0=v_q(M64(ecx,16));
x0=S_subsd(x0,v_q(M64(edx,16)));
M64(eax,16)=v_lo64(x0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_19338b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;
L19338b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
x0=MV(ecx,0);
eax=M32(ebp,8);
x1=x2;
x1=S_unpcklpd(x1,x1);
x0=S_divpd(x0,x1);
MV(eax,0)=x0;
x0=v_q(M64(ecx,16));
x0=S_divsd(x0,x1);
M64(eax,16)=v_lo64(x0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_19338e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;
L19338e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
x0=MV(edx,0);
eax=ecx;
x1=S_unpcklpd(x1,x1);
x0=S_mulpd(x0,x1);
x1=S_mulsd(x1,v_q(M64(edx,16)));
MV(ecx,0)=x0;
M64(ecx,16)=v_lo64(x1);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1933910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1933910:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e9a6du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esi=ecx;
CP(0x193393d)g_esp=esp;eax=f_9d1600(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(eax,8);
x0=v_q(M64(eax,0));
M64(ebp-0x20u,0)=v_lo64(x0);
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1933964;}
L193394f:;
eax=M32(edi,4);
{u32 a=eax,b=M32(ecx,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1933964;}
L1933957:;
if((fa>fb)){goto L1933960;}
L1933959:;
eax=M32(edi,0);
{u32 a=eax,b=M32(ecx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1933964;}
L1933960:;
edx=(edx&0xffffff00u)|(u8)(0);
goto L19339bb;
L1933964:;
{u32 a=M32(esi,4),b=0xaaaaaaau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19339d6;}
L193396d:;
ebx=M32(esi,0);
M32(ebp-0x14u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
M32(ebp-0x10u,0)=0x0u;
SG(ebx);CP(0x1933987)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19339db;}
L1933990:;
ecx=M32(edi,4);
eax=M32(edi,0);
M32(edx,20)=ecx;
ecx=esi;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
M32(edx,16)=eax;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(edx,0)=ebx;
M32(edx,4)=ebx;
M32(edx,8)=ebx;
M16(edx,12)=0x0u;
CP(0x19339b7)g_esp=esp;eax=f_70f410(ecx,0);esp+=16;edx=RG(edx);
ecx=eax;
edx=(edx&0xffffff00u)|(u8)(0x1u);
L19339bb:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
ecx=M32(ebp-0xcu,0);
M8(eax,4)=(u8)edx;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L19339d6:;
CP(0x19339db)g_esp=esp;eax=f_70fa50(0,0);esp=RG(esp);
TRAP(0x19339db);
L19339db:;
ecx=(ebp-0x2cu);
CP(0x19339e3)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x19339f1)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x19339f1);
}
u32 f_1933a00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1933a00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
edx=M32(ebp,8);
eax=0x2aaaaaabu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,0);
edx=edx-edi;
ecx=M32(esi,4);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=ecx-edi;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x8u,0)=eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x5555555u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1933bc2;}
L1933a47:;
ecx=M32(esi,8);
ebx=(eax+1);
ecx=ecx-edi;
M32(ebp-0xcu,0)=ebx;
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
if((fa<=fb)){goto L1933b4a;}
L1933a76:;
ecx=0x5555555u;
L1933a7b:;
eax=(ecx+ecx*2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0x10u,0)=eax;
SG(ebx);CP(0x1933a8a)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
eax=M32(ebp-0x8u,0);
ecx=(eax+eax*2);
eax=M32(ebp,12);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edi;
M32(ebp-0x8u,0)=ecx;
x0=v_q(M64(eax,0));
M64(ecx,0)=v_lo64(x0);
x0=v_q(M64(eax,8));
M64(ecx,8)=v_lo64(x0);
x0=v_q(M64(eax,16));
eax=M32(ebp,16);
M64(ecx,16)=v_lo64(x0);
x0=v_q(M64(eax,0));
M64(ecx,24)=v_lo64(x0);
x0=v_q(M64(eax,8));
M64(ecx,32)=v_lo64(x0);
x0=v_q(M64(eax,16));
eax=M32(ebp,8);
M64(ecx,40)=v_lo64(x0);
ebx=M32(esi,4);
edx=M32(esi,0);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1933b61;}
L1933ae8:;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1933b7b;}
L1933af0:;
eax=(edi+40);
ecx=(edx+40);

L1933b00:;
x0=v_q(M64(edx,0));
eax=(eax+48);
M64(eax-0x58u,0)=v_lo64(x0);
ecx=(ecx+48);
x0=v_q(M64(ecx-0x50u,0));
edx=edx+0x30u;
M64(eax-0x50u,0)=v_lo64(x0);
x0=v_q(M64(ecx-0x48u,0));
M64(eax-0x48u,0)=v_lo64(x0);
x0=v_q(M64(ecx-0x40u,0));
M64(eax-0x40u,0)=v_lo64(x0);
x0=v_q(M64(ecx-0x38u,0));
M64(eax-0x38u,0)=v_lo64(x0);
x0=v_q(M64(ecx-0x30u,0));
M64(eax-0x30u,0)=v_lo64(x0);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1933b00;}
L1933b48:;
goto L1933b7b;
L1933b4a:;
eax=(edx+ecx);
ecx=ebx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
{u32 a=ecx,b=0x5555555u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1933bc7;}
L1933b5c:;
goto L1933a7b;
L1933b61:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x1933b69)g_esp=esp;eax=f_1934290(0,0);esp+=16;
eax=M32(ebp-0x8u,0);
eax=eax+0x30u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1933b7b)g_esp=esp;eax=f_1934290(0,0);esp+=16;
L1933b7b:;
ebx=M32(esi,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1933b9e;}
L1933b81:;
ecx=M32(esi,8);
eax=0x2aaaaaabu;
ecx=ecx-ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x1933b9e)g_esp=esp;eax=f_72c5e0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
L1933b9e:;
ecx=M32(ebp-0xcu,0);
eax=M32(ebp-0x8u,0);
M32(esi,0)=edi;
ecx=(ecx+ecx*2);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edi;
M32(esi,4)=ecx;
ecx=M32(ebp-0x10u,0);
ecx=ecx+edi;
edi=M32(esp,0);esp+=4;
M32(esi,8)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
L1933bc2:;
CP(0x1933bc7)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1933bc7);
L1933bc7:;
CP(0x1933bcc)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x1933bcc);
}
u32 f_1933bd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1933bd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
M8(esp,8)=0x0u;
esi=ecx;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1933bfa)g_esp=esp;eax=f_1934300(ecx,0);esp+=4;ecx=RG(ecx);
esp=esp+0x1cu;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_1933c10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1933c10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x30u;
x0=v_q(M64(edx,0));
eax=M32(ebp,16);
M64(esp,8)=v_lo64(x0);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
edx=M32(eax,0);
eax=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esp=esp-0x10u;
M32(esp,28)=ecx;
x0=v_q(M64(eax,0));
eax=M32(esp,32);
ecx=M32(esp,36);
M32(esp,48)=eax;
M64(esp,40)=v_lo64(x0);
eax=M32(esp,44);
M32(esp,60)=eax;
eax=M32(esp,40);
M32(esp,52)=ecx;
ecx=M32(esp,44);
M32(esp,64)=eax;
eax=esp;
M32(esp,68)=ecx;
ecx=(esp+48);
M32(esp,56)=edx;
esp-=4;M32(esp,0)=esi;
M32(eax,8)=ecx;
ecx=M32(esp,32);
esp-=4;M32(esp,0)=edi;
M32(eax,0)=0xa2au;
M32(eax,4)=0x0u;
SG(edi);CP(0x1933c91)g_esp=esp;eax=f_76f380(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esp,36);
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1933ca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1933ca0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x30u;
eax=M32(ebp,16);
edx=M32(edx,0);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
x0=v_q(M64(eax,0));
eax=M32(ebp,20);
M64(esp,12)=v_lo64(x0);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esp=esp-0x10u;
x0=v_q(M64(eax,0));
M64(esp,40)=v_lo64(x0);
eax=M32(esp,44);
M32(esp,52)=eax;
eax=M32(esp,32);
M32(esp,56)=eax;
eax=M32(esp,40);
M32(esp,28)=ecx;
ecx=M32(esp,36);
M32(esp,60)=ecx;
ecx=M32(esp,44);
M32(esp,64)=eax;
eax=esp;
M32(esp,68)=ecx;
ecx=(esp+48);
M32(esp,48)=edx;
esp-=4;M32(esp,0)=esi;
M32(eax,8)=ecx;
ecx=M32(esp,32);
esp-=4;M32(esp,0)=edi;
M32(eax,0)=0xaa2u;
M32(eax,4)=0x0u;
SG(edi);CP(0x1933d21)g_esp=esp;eax=f_76f380(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esp,36);
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1933d30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1933d30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x20u;
eax=M32(ebp,16);
edx=M32(edx,0);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
x0=v_q(M64(eax,0));
M64(esp,12)=v_lo64(x0);
eax=M32(esp,16);
M32(esp,24)=eax;
eax=M32(esp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esp=esp-0x10u;
M32(esp,48)=eax;
eax=esp;
M32(esp,28)=ecx;
ecx=M32(esp,36);
M32(esp,52)=ecx;
ecx=(esp+40);
M32(esp,40)=edx;
M32(eax,8)=ecx;
ecx=M32(esp,28);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(eax,0)=0xa2u;
M32(eax,4)=0x0u;
SG(edi);CP(0x1933d94)g_esp=esp;eax=f_76f380(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esp,36);
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1933db0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1933db0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e9a6du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
edi=ecx;
CP(0x1933ddd)g_esp=esp;eax=f_958b90(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x18u,0);
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1933e09;}
L1933de6:;
eax=M32(esi,0);
{u32 a=eax,b=M32(ecx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1933e09;}
L1933ded:;
eax=M32(ebp,8);
M32(eax,0)=ecx;
M8(eax,4)=0x0u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1933e09:;
{u32 a=M32(edi,4),b=0x6666666u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1933fa1;}
L1933e16:;
eax=M32(edi,0);
M32(ebp,12)=eax;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x28u;
M32(ebp-0x10u,0)=0x0u;
SG(ebx);CP(0x1933e33)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1933f8b;}
L1933e40:;
ecx=M32(esi,0);
x0=(V){0,0,0,0};
eax=M32(ebp,12);
M32(ebx,16)=ecx;
ecx=M32(ebp-0x20u,0);
M64(ebx,24)=v_lo64(x0);
M16(ebx,32)=0x0u;
M32(ebx,0)=eax;
M32(ebx,4)=eax;
M32(ebx,8)=eax;
M16(ebx,12)=0x0u;
eax=M32(edi,0);
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp,12)=eax;
M32(ebx,4)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1933e9e;}
L1933e76:;
M32(eax,0)=ebx;
M32(eax,4)=ebx;
M32(eax,8)=ebx;
eax=M32(ebp,8);
M8(ebx,12)=0x1u;
M32(eax,0)=ebx;
M8(eax,4)=0x1u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1933e9e:;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1933eb1;}
L1933ea4:;
M32(ecx,8)=ebx;
{u32 a=ecx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1933eb9;}
L1933eac:;
M32(eax,8)=ebx;
goto L1933eb9;
L1933eb1:;
M32(ecx,0)=ebx;
{u32 a=ecx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1933eb9;}
L1933eb7:;
M32(eax,0)=ebx;
L1933eb9:;
eax=M32(ebx,4);
esi=ebx;
{u8 a=M8(eax,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1933f65;}
L1933ec8:;
eax=M32(esi,4);
edx=M32(eax,4);
ecx=M32(edx,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1933f0c;}
L1933ed4:;
ecx=M32(edx,8);
{u8 a=M8(ecx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1933f12;}
L1933edd:;
{u32 a=esi,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1933eec;}
L1933ee2:;
esi=eax;
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1933eec)g_esp=esp;eax=f_70f3b0(ecx,0);esp+=8;edx=RG(edx);
L1933eec:;
eax=M32(esi,4);
ecx=edi;
M8(eax,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
CP(0x1933f0a)g_esp=esp;eax=f_70f350(ecx,0);esp+=8;edx=RG(edx);
goto L1933f58;
L1933f0c:;
{u8 a=M8(ecx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1933f2c;}
L1933f12:;
M8(eax,12)=0x1u;
M8(ecx,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
esi=M32(eax,4);
goto L1933f58;
L1933f2c:;
{u32 a=esi,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1933f3a;}
L1933f30:;
esi=eax;
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1933f3a)g_esp=esp;eax=f_70f350(ecx,0);esp+=8;edx=RG(edx);
L1933f3a:;
eax=M32(esi,4);
ecx=edi;
M8(eax,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
CP(0x1933f58)g_esp=esp;eax=f_70f3b0(ecx,0);esp+=8;edx=RG(edx);
L1933f58:;
eax=M32(esi,4);
{u8 a=M8(eax,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1933ec8;}
L1933f65:;
eax=M32(ebp,12);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=M32(eax,4);
M8(eax,12)=0x1u;
eax=M32(ebp,8);
M32(eax,0)=ebx;
M8(eax,4)=0x1u;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1933f8b:;
ecx=(ebp-0x2cu);
CP(0x1933f93)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x1933fa1)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1933fa1:;
CP(0x1933fa6)g_esp=esp;eax=f_70fa50(0,0);esp=RG(esp);
TRAP(0x1933fa6);
}
u32 f_1933fb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1933fb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=0x92492493u;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=esi-M32(edi,0);
ecx=M32(edi,4);
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+esi;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x4u,0)=eax;
eax=0x92492493u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x4924924u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1934192;}
L1933ff9:;
ecx=M32(edi,8);
ebx=(eax+1);
ecx=ecx-M32(edi,0);
eax=0x92492493u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x4924924u;
M32(ebp-0x8u,0)=ebx;
edx=edx+ecx;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1934114;}
L193402a:;
ecx=0x4924924u;
L193402f:;
eax=(ecx*8);
eax=eax-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=eax;
SG(ebx);CP(0x1934044)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x4u,0);
esi=eax;
esp=esp+0x4u;
eax=(ecx*8);
eax=eax-ecx;
ecx=(esi+eax*8);
eax=M32(ebp,12);
M32(ebp-0x4u,0)=ecx;
x0=v_q(M64(eax,0));
M64(ecx,0)=v_lo64(x0);
x0=v_q(M64(eax,8));
M64(ecx,8)=v_lo64(x0);
x0=v_q(M64(eax,16));
M64(ecx,16)=v_lo64(x0);
x0=v_q(M64(eax,24));
M64(ecx,24)=v_lo64(x0);
x0=v_q(M64(eax,32));
M64(ecx,32)=v_lo64(x0);
x0=v_q(M64(eax,40));
M64(ecx,40)=v_lo64(x0);
x0=v_q(M64(eax,48));
eax=M32(ebp,8);
M64(ecx,48)=v_lo64(x0);
ebx=M32(edi,4);
edx=M32(edi,0);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L193412b;}
L19340ae:;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1934145;}
L19340b6:;
eax=(esi+24);
ecx=(edx+24);

L19340c0:;
x0=v_q(M64(edx,0));
eax=(eax+56);
M64(eax-0x50u,0)=v_lo64(x0);
ecx=(ecx+56);
x0=v_q(M64(ecx-0x48u,0));
edx=edx+0x38u;
M64(eax-0x48u,0)=v_lo64(x0);
x0=v_q(M64(ecx-0x40u,0));
M64(eax-0x40u,0)=v_lo64(x0);
x0=v_q(M64(ecx-0x38u,0));
M64(eax-0x38u,0)=v_lo64(x0);
x0=v_q(M64(ecx-0x30u,0));
M64(eax-0x30u,0)=v_lo64(x0);
x0=v_q(M64(ecx-0x28u,0));
M64(eax-0x28u,0)=v_lo64(x0);
x0=v_q(M64(ecx-0x20u,0));
M64(eax-0x20u,0)=v_lo64(x0);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19340c0;}
L1934112:;
goto L1934145;
L1934114:;
eax=(edx+ecx);
ecx=ebx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
{u32 a=ecx,b=0x4924924u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1934197;}
L1934126:;
goto L193402f;
L193412b:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x1934133)g_esp=esp;eax=f_1934210(0,0);esp+=16;
eax=M32(ebp-0x4u,0);
eax=eax+0x38u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1934145)g_esp=esp;eax=f_1934210(0,0);esp+=16;
L1934145:;
ebx=M32(edi,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L193416a;}
L193414b:;
ecx=M32(edi,8);
eax=0x92492493u;
ecx=ecx-ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x193416a)g_esp=esp;eax=f_7efe60(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
L193416a:;
edx=M32(ebp-0x8u,0);
eax=M32(ebp-0x4u,0);
M32(edi,0)=esi;
ecx=(edx*8);
ecx=ecx-edx;
ecx=(esi+ecx*8);
M32(edi,4)=ecx;
ecx=M32(ebp-0xcu,0);
ecx=ecx+esi;
M32(edi,8)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1934192:;
CP(0x1934197)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1934197);
L1934197:;
CP(0x193419c)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x193419c);
}
u32 f_19341a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L19341a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e75a0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
esi=ecx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19341ee;}
L19341c2:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x19341cf)g_esp=esp;eax=f_72e690(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x19341dd)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=esi+0x8u;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19341c2;}
L19341ee:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1934210(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L1934210:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1934286;}
L1934223:;
ebx=eax;
esi=(eax+40);
edx=(ecx+24);
ebx=ebx-ecx;

L1934230:;
x0=v_q(M64(edx-0x18u,0));
edx=(edx+56);
M64(eax,0)=v_lo64(x0);
ecx=(edx-0x18u);
x0=v_q(M64(edx-0x48u,0));
esi=(esi+56);
M64(esi-0x58u,0)=v_lo64(x0);
eax=eax+0x38u;
x0=v_q(M64(edx-0x40u,0));
M64(esi-0x50u,0)=v_lo64(x0);
x0=v_q(M64(edx-0x38u,0));
M64(ebx+edx-0x38u,0)=v_lo64(x0);
x0=v_q(M64(edx-0x30u,0));
M64(esi-0x40u,0)=v_lo64(x0);
x0=v_q(M64(edx-0x28u,0));
M64(esi-0x38u,0)=v_lo64(x0);
x0=v_q(M64(edx-0x20u,0));
M64(esi-0x30u,0)=v_lo64(x0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1934230;}
L1934286:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_1934290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L1934290:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19342f9;}
L19342a2:;
esi=eax;
edx=(ecx+40);
esi=esi-ecx;

L19342b0:;
x0=v_q(M64(edx-0x28u,0));
edx=(edx+48);
M64(eax,0)=v_lo64(x0);
ecx=(edx-0x28u);
x0=v_q(M64(edx-0x50u,0));
M64(eax,8)=v_lo64(x0);
x0=v_q(M64(edx-0x48u,0));
M64(eax,16)=v_lo64(x0);
x0=v_q(M64(edx-0x40u,0));
M64(eax,24)=v_lo64(x0);
x0=v_q(M64(edx-0x38u,0));
M64(eax,32)=v_lo64(x0);
eax=eax+0x30u;
x0=v_q(M64(edx-0x30u,0));
M64(esi+edx-0x30u,0)=v_lo64(x0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19342b0;}
L19342f9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_1934300(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1934300:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e2a55u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x7cu;
eax=M32(ebp,32);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,28);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
M32(ebp-0x18u,0)=edi;
edi=M32(ebp,16);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x28u,0)=ecx;
ecx=M32(ebp,20);
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x14u,0)=ebx;
M32(ebp-0x30u,0)=ebx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1934637;}
L193434d:;

L1934350:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1934637;}
L1934358:;
ebx=M32(esi,16);
edx=(esi+16);
M32(ebp-0x24u,0)=ebx;
ebx=M32(edx,4);
M32(ebp-0x20u,0)=ebx;
ebx=M32(edi,20);
{u32 a=M32(edx,4),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=M32(ebp-0x14u,0);
if((fa>fb)){goto L193448d;}
L1934376:;
if((ca<cb)){goto L1934386;}
L1934378:;
eax=M32(edi,16);
{u32 a=M32(edx,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x18u,0);
if((ca>=cb)){goto L193448d;}
L1934386:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x7cu);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1934395)g_esp=esp;eax=f_1934d40(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(eax,0));
eax=M32(eax,8);
M64(ebp-0x4cu,0)=v_lo64(x0);
M32(ebp-0x44u,0)=eax;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19343ad;}
L19343a8:;
eax=M32(ebp-0x4cu,0);
goto L193441b;
L19343ad:;
{u32 a=M32(ebx,4),b=0xaaaaaaau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19346a5;}
L19343ba:;
eax=M32(ebx,0);
M32(ebp-0x14u,0)=eax;
M32(ebp-0x38u,0)=ebx;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
M32(ebp-0x34u,0)=0x0u;
SG(ebx);CP(0x19343d7)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L193468f;}
L19343e2:;
M32(ebp-0x4u,0)=0xffffffffu;
ecx=M32(esi,16);
edx=M32(esi,20);
M32(eax,16)=ecx;
ecx=M32(ebp-0x14u,0);
M32(eax,20)=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
M32(eax,0)=ecx;
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
M32(eax,4)=ecx;
M32(eax,8)=ecx;
ecx=ebx;
M16(eax,12)=0x0u;
M32(ebp-0x34u,0)=0x0u;
CP(0x193441b)g_esp=esp;eax=f_70f410(ecx,0);esp+=16;edx=RG(edx);
L193441b:;
ecx=(ebp-0x2cu);
M32(ebp-0x2cu,0)=eax;
CP(0x1934426)g_esp=esp;eax=f_6fb950(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,8);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L193445b;}
L193442f:;
eax=M32(esi,4);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1934448;}
L1934438:;
{u32 a=esi,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1934448;}
L193443d:;
esi=eax;
eax=M32(eax,4);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1934438;}
L1934448:;
ebx=M32(ebp-0x30u,0);
esi=eax;
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x14u,0)=ebx;
goto L193462f;
L193445b:;
esi=eax;
ecx=M32(esi,0);
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L193459c;}
L1934469:;

L1934470:;
eax=M32(ecx,0);
esi=ecx;
ecx=eax;
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1934470;}
L193447c:;
ebx=M32(ebp-0x30u,0);
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x14u,0)=ebx;
goto L193462f;
L193448d:;
edx=M32(edi,20);
{u32 a=edx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19345ad;}
L1934499:;
if((ca<cb)){goto L19344a7;}
L193449b:;
edx=M32(edi,16);
{u32 a=edx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19345ad;}
L19344a7:;
eax=(edi+16);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x88u);
esp-=4;M32(esp,0)=eax;
CP(0x19344bc)g_esp=esp;eax=f_1934d40(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(eax,0));
eax=M32(eax,8);
M64(ebp-0x58u,0)=v_lo64(x0);
M32(ebp-0x50u,0)=eax;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19344d4;}
L19344cf:;
eax=M32(ebp-0x58u,0);
goto L1934542;
L19344d4:;
{u32 a=M32(ebx,4),b=0xaaaaaaau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19346a5;}
L19344e1:;
eax=M32(ebx,0);
M32(ebp-0x24u,0)=eax;
M32(ebp-0x40u,0)=ebx;
M32(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=0x18u;
M32(ebp-0x3cu,0)=0x0u;
SG(ebx);CP(0x19344fe)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1934679;}
L1934509:;
M32(ebp-0x4u,0)=0xffffffffu;
ecx=M32(edi,16);
edx=M32(edi,20);
M32(eax,16)=ecx;
ecx=M32(ebp-0x24u,0);
M32(eax,20)=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
M32(eax,0)=ecx;
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
M32(eax,4)=ecx;
M32(eax,8)=ecx;
ecx=ebx;
M16(eax,12)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
CP(0x1934542)g_esp=esp;eax=f_70f410(ecx,0);esp+=16;edx=RG(edx);
L1934542:;
ecx=(ebp-0x2cu);
M32(ebp-0x2cu,0)=eax;
CP(0x193454d)g_esp=esp;eax=f_6fb950(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,8);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1934583;}
L1934556:;
eax=M32(edi,4);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1934570;}
L193455f:;

L1934560:;
{u32 a=edi,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1934570;}
L1934565:;
edi=eax;
eax=M32(eax,4);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1934560;}
L1934570:;
ebx=M32(ebp-0x30u,0);
edi=eax;
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x14u,0)=ebx;
goto L193462f;
L1934583:;
edi=eax;
ecx=M32(edi,0);
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L193459c;}
L193458d:;

L1934590:;
eax=M32(ecx,0);
edi=ecx;
ecx=eax;
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1934590;}
L193459c:;
ebx=M32(ebp-0x30u,0);
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x14u,0)=ebx;
goto L193462f;
L19345ad:;
edx=M32(esi,8);
{u8 a=M8(edx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19345d4;}
L19345b6:;
edx=M32(esi,4);
{u8 a=M8(edx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19345d0;}
L19345bf:;

L19345c0:;
{u32 a=esi,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19345d0;}
L19345c5:;
esi=edx;
edx=M32(edx,4);
{u8 a=M8(edx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19345c0;}
L19345d0:;
esi=edx;
goto L19345ef;
L19345d4:;
esi=edx;
ebx=M32(esi,0);
{u8 a=M8(ebx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19345ec;}
L19345de:;

L19345e0:;
edx=M32(ebx,0);
esi=ebx;
ebx=edx;
{u8 a=M8(edx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19345e0;}
L19345ec:;
ebx=M32(ebp-0x14u,0);
L19345ef:;
edx=M32(edi,8);
{u8 a=M8(edx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1934615;}
L19345f8:;
edx=M32(edi,4);
{u8 a=M8(edx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1934611;}
L1934601:;
{u32 a=edi,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1934611;}
L1934606:;
edi=edx;
edx=M32(edx,4);
{u8 a=M8(edx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1934601;}
L1934611:;
edi=edx;
goto L193462f;
L1934615:;
edi=edx;
ebx=M32(edi,0);
{u8 a=M8(ebx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L193462c;}
L193461f:;

L1934620:;
edx=M32(ebx,0);
edi=ebx;
ebx=edx;
{u8 a=M8(edx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1934620;}
L193462c:;
ebx=M32(ebp-0x14u,0);
L193462f:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1934350;}
L1934637:;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1934645)g_esp=esp;eax=f_1934be0(ecx,0);esp+=4;
ecx=(ebp-0x38u);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x1934656)g_esp=esp;eax=f_1934be0(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
esp=esp+0x20u;
ecx=M32(eax,0);
eax=M32(eax,4);
edi=M32(esp,0);esp+=4;
M32(edx,0)=ecx;
ecx=M32(ebp-0xcu,0);
M32(edx,4)=eax;
eax=edx;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L1934679:;
ecx=(ebp-0x70u);
CP(0x1934681)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
CP(0x193468f)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L193468f:;
ecx=(ebp-0x64u);
CP(0x1934697)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x64u);
esp-=4;M32(esp,0)=eax;
CP(0x19346a5)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L19346a5:;
CP(0x19346aa)g_esp=esp;eax=f_70fa50(0,0);esp=RG(esp);
TRAP(0x19346aa);
}
u32 f_19346b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19346b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e2a85u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=ecx;
M32(ebp-0x10u,0)=esp;
{u32 a=edi,b=0x1fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1934814;}
L19346e2:;
ecx=M32(ebx,8);
eax=0x1fffffffu;
ecx=ecx-M32(ebx,0);
esi=M32(ebx,4);
esi=esi-M32(ebx,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=ecx;
{u32 n=3;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
M32(ebp-0x24u,0)=esi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1934754;}
L1934704:;
eax=0x1fffffffu;
L1934709:;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x14u,0)=eax;
L193470f:;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1934718)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x0u;
esp=esp+0x4u;
edi=edi-M32(ebp-0x24u,0);
M32(ebp-0x18u,0)=eax;
esi=(eax+esi*8);
M32(ebp-0x2cu,0)=ebx;
M32(ebp-0x28u,0)=esi;
M32(ebp-0x20u,0)=esi;
M32(ebp-0x34u,0)=esi;
M32(ebp-0x30u,0)=esi;
M8(ebp-0x4u,0)=0x1u;

L1934740:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1934772;}
L1934744:;
ecx=esi;
SG(ebx);CP(0x193474b)g_esp=esp;eax=f_94a620(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x8u;
{u32 a=edi;u32 r=a-1;edi=r;}
M32(ebp-0x30u,0)=esi;
goto L1934740;
L1934754:;
eax=(edx+ecx);
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1934762;}
L193475e:;
eax=edi;
goto L1934709;
L1934762:;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=0x1fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1934819;}
L1934770:;
goto L193470f;
L1934772:;
esp-=4;M32(esp,0)=ecx;
edx=esi;
ecx=esi;
SG(ebx);CP(0x193477c)g_esp=esp;eax=f_19341a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,4);
esp=esp+0x4u;
edi=M32(ebx,0);
M32(ebp-0x20u,0)=esi;
esi=M32(ebp-0x18u,0);
M32(ebp-0x24u,0)=eax;
M32(ebp-0x34u,0)=esi;
M32(ebp-0x30u,0)=esi;
M32(ebp-0x2cu,0)=ebx;
M8(ebp-0x4u,0)=0x2u;

L19347a0:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19347ba;}
L19347a4:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
SG(ebx);CP(0x19347ac)g_esp=esp;eax=f_1934f60(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x24u,0);
esi=esi+0x8u;
M32(ebp-0x30u,0)=esi;
edi=edi+0x8u;
goto L19347a0;
L19347ba:;
esp-=4;M32(esp,0)=ecx;
edx=esi;
ecx=esi;
SG(ebx);CP(0x19347c4)g_esp=esp;eax=f_19341a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebx,0);
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19347ea;}
L19347cd:;
edx=M32(ebx,4);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x19347d6)g_esp=esp;eax=f_19341a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebx,0);
esp=esp+0x4u;
eax=M32(ebx,8);
eax=eax-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x19347ea)g_esp=esp;eax=f_6fd1c0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L19347ea:;
ecx=M32(ebp-0x18u,0);
eax=M32(ebp,8);
M32(ebx,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(ecx+eax*8);
M32(ebx,4)=eax;
eax=M32(ebp-0x1cu,0);
eax=(ecx+eax*8);
ecx=M32(ebp-0xcu,0);
M32(ebx,8)=eax;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);return eax;
L1934814:;
CP(0x1934819)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1934819);
L1934819:;
CP(0x193481e)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x193481e);
}
u32 f_193481e(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L193481e:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1934829)g_esp=esp;eax=f_19336b0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1934834)g_esp=esp;eax=f_6fd1c0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x193483d)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x193483d);
}
u32 f_1934840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;double da=0,db=0;
L1934840:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1934883;}
L193484e:;
esp-=4;M32(esp,0)=edi;

L1934850:;
ecx=(edx-0x1u);
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edi=(ecx+ecx*2);
x0=v_q(M64(esi+edi*8,8));
{double a=v_g(x0),b=MD(ebx,8);da=a;db=b;}
if((!(da>db))){goto L1934882;}
L1934865:;
eax=(edx+edx*2);
edx=ecx;
x0=MV(esi+edi*8,0);
MV(esi+eax*8,0)=x0;
x0=v_q(M64(esi+edi*8,16));
M64(esi+eax*8,16)=v_lo64(x0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1934850;}
L1934882:;
edi=M32(esp,0);esp+=4;
L1934883:;
x0=MV(ebx,0);
eax=(edx+edx*2);
MV(esi+eax*8,0)=x0;
x0=v_q(M64(ebx,16));
M64(esi+eax*8,16)=v_lo64(x0);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_19348a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L19348a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2734fa5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(ebx,4)*0x127409fu;
ecx=M32(ebx,8)*0x4f9ffb7u;
edx=M32(ebx,0)*0x466f45du;
ecx=ecx^eax;
eax=(ebp-0x18u);
ecx=ecx^edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
M32(ebp,12)=ecx;
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x19348eb)g_esp=esp;eax=f_9be410(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L193490e;}
L19348f2:;
eax=M32(ebp,8);
M32(eax,0)=ecx;
M8(eax,4)=0x0u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L193490e:;
{u32 a=M32(edi,8),b=0x7ffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1934a81;}
L193491b:;
eax=(edi+4);
M32(ebp-0x10u,0)=eax;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x1cu,0)=0x0u;
SG(ebx);CP(0x1934939)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1934a8b;}
L1934946:;
x0=v_q(M64(ebx,0));
M64(esi,8)=v_lo64(x0);
eax=M32(ebx,8);
M32(esi,16)=eax;
M32(ebp-0x1cu,0)=esi;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(ebp-0x4u,0)=0x1u;
eax=M32(edi,8);
ebx=M32(edi,28);
{u32 a=eax;u32 r=a+1;eax=r;}
x3=v_d(M32(edi,0));
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=ebx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x2=S_cvtpd2ps(x2,x0);
x0=v_d(ebx);
x0=S_cvtdq2pd(x0,x0);
x1=x2;
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1934a1f;}
L19349d0:;
x2=S_divss(x2,x3);
x0=x2;
g_x0=x0;CP(0x19349dc)g_esp=esp;eax=f_718840(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
g_x0=x0;CP(0x19349e1)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
ecx=0x8u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1934a00;}
L19349ef:;
{u32 a=ebx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19349fe;}
L19349f7:;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1934a00;}
L19349fe:;
ebx=ecx;
L1934a00:;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1934a08)g_esp=esp;eax=f_a04080(ecx,0);esp+=8;
ebx=M32(ebp,12);
eax=(esi+8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1934a1b)g_esp=esp;eax=f_9be410(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edx=M32(eax,0);
goto L1934a25;
L1934a1f:;
edx=M32(ebp-0x18u,0);
ebx=M32(ebp,12);
L1934a25:;
eax=M32(edx,4);
{u32 t=(edi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(esi,4)=eax;
M32(esi,0)=edx;
M32(eax,0)=esi;
M32(edx,4)=esi;
ecx=M32(edi,12);
M32(ebp,12)=eax;
eax=M32(edi,24);
eax=eax&ebx;
ebx=M32(ebp-0x10u,0);
edi=M32(ecx+eax*8,0);
{u32 a=edi,b=M32(ebx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1934a4f;}
L1934a4a:;
M32(ecx+eax*8,0)=esi;
goto L1934a61;
L1934a4f:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1934a58;}
L1934a53:;
M32(ecx+eax*8,0)=esi;
goto L1934a65;
L1934a58:;
edx=M32(ebp,12);
{u32 a=M32(ecx+eax*8,4),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1934a65;}
L1934a61:;
M32(ecx+eax*8,4)=esi;
L1934a65:;
eax=M32(ebp,8);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
M8(eax,4)=0x1u;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1934a81:;
esp-=4;M32(esp,0)=0x295f094u;
CP(0x1934a8b)g_esp=esp;eax=f_268860d(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1934a8b);
L1934a8b:;
ecx=(ebp-0x2cu);
CP(0x1934a93)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x1934aa1)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1934aa1);
}
u32 f_1934ab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1934ab0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edi=ecx;
eax=M32(esi,0);
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
CP(0x1934ac9)g_esp=esp;eax=f_171c7f0(ecx,edx);esp+=16;edx=RG(edx);
ecx=M32(edi,0);
M32(ecx,4)=eax;
eax=M32(esi,4);
esi=M32(edi,0);
M32(edi,4)=eax;
edx=M32(esi,4);
{u8 a=M8(edx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1934b17;}
L1934adf:;
ecx=M32(edx,0);
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1934af3;}
L1934ae7:;
eax=M32(ecx,0);
edx=ecx;
ecx=eax;
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1934ae7;}
L1934af3:;
M32(esi,0)=edx;
edx=M32(edi,0);
ecx=M32(edx,4);
eax=M32(ecx,8);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1934b0e;}
L1934b03:;
ecx=eax;
eax=M32(ecx,8);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1934b03;}
L1934b0e:;
M32(edx,8)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1934b17:;
M32(esi,0)=esi;
eax=M32(edi,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,8)=eax;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1934b50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1934b50:;
eax=0x3d53c78u;
esp+=4;g_esp=esp;return eax;
}
u32 f_1934b60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1934b60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,4);
ecx=M32(esi,340);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1934bb1;}
L1934b74:;
eax=M32(ebp,8);
eax=M32(eax,0);
M32(ebp,8)=eax;
eax=M32(esi,16);
M32(ebp-0x4u,0)=eax;
eax=M32(esi,4);
M32(ebp-0x8u,0)=eax;
eax=M32(esi,20);
M32(ebp-0xcu,0)=eax;
eax=M32(esi,8);
M32(ebp-0x10u,0)=eax;
eax=(ebp+8);
edx=M32(ecx,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
eax=(esi+104);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,8);CP(0x1934bb1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1934bb1:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1934bc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1934bc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,0)=0x38f5088u;
ecx=M32(ecx,4);
M32(eax,4)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_1934be0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1934be0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2704a6du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
eax=M32(ebp,8);
edx=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=edx;
{u32 a=eax,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1934cfc;}
L1934c0f:;

L1934c10:;
esi=M32(ebp,16);
ebx=(eax+16);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x3cu);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1934c25)g_esp=esp;eax=f_1934d40(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(eax,0));
eax=M32(eax,8);
M64(ebp-0x24u,0)=v_lo64(x0);
M32(ebp-0x1cu,0)=eax;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1934c3d;}
L1934c38:;
eax=M32(ebp-0x24u,0);
goto L1934ca4;
L1934c3d:;
{u32 a=M32(esi,4),b=0xaaaaaaau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1934d1a;}
L1934c4a:;
edi=M32(esi,0);
M32(ebp-0x18u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
M32(ebp-0x14u,0)=0x0u;
SG(ebx);CP(0x1934c64)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1934d1f;}
L1934c6f:;
M32(ebp-0x4u,0)=0xffffffffu;
ecx=M32(ebx,0);
edx=M32(ebx,4);
M32(eax,16)=ecx;
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(eax,20)=edx;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
M32(eax,0)=edi;
M32(eax,4)=edi;
M32(eax,8)=edi;
M16(eax,12)=0x0u;
M32(ebp-0x14u,0)=0x0u;
CP(0x1934ca4)g_esp=esp;eax=f_70f410(ecx,0);esp+=16;edx=RG(edx);
L1934ca4:;
ecx=(ebp+20);
M32(ebp,20)=eax;
CP(0x1934caf)g_esp=esp;eax=f_6fb950(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,8);
eax=M32(ecx,8);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1934cd9;}
L1934cbb:;
eax=M32(ecx,4);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1934ced;}
L1934cc4:;
{u32 a=ecx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1934ced;}
L1934cc9:;
ecx=eax;
M32(ebp,8)=ecx;
eax=M32(eax,4);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1934cc4;}
L1934cd7:;
goto L1934ced;
L1934cd9:;
ecx=M32(eax,0);
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1934ced;}
L1934ce1:;
edx=M32(ecx,0);
eax=ecx;
ecx=edx;
{u8 a=M8(edx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1934ce1;}
L1934ced:;
M32(ebp,8)=eax;
{u32 a=eax,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1934c10;}
L1934cf9:;
edx=M32(ebp-0x10u,0);
L1934cfc:;
ecx=M32(ebp,20);
eax=M32(ebp,16);
edi=M32(esp,0);esp+=4;
M32(edx,4)=ecx;
ecx=M32(ebp-0xcu,0);
M32(edx,0)=eax;
eax=edx;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1934d1a:;
CP(0x1934d1f)g_esp=esp;eax=f_70fa50(0,0);esp=RG(esp);
TRAP(0x1934d1f);
L1934d1f:;
ecx=(ebp-0x30u);
CP(0x1934d27)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x1934d35)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1934d35);
}
u32 f_1934d40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1934d40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
eax=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=eax;
{u8 a=M8(esi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(eax,0);
if((fa==fb)){goto L1934d9d;}
L1934d59:;
eax=M32(edx,4);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1934d81;}
L1934d62:;
eax=M32(ebp,16);
edi=M32(eax,4);
ebx=M32(eax,0);
eax=M32(edx,8);
{u32 a=M32(eax,20),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1934d81;}
L1934d72:;
if((fa>fb)){goto L1934eba;}
L1934d78:;
{u32 a=M32(eax,16),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1934eba;}
L1934d81:;
eax=M32(ebp,8);
ecx=M32(edx,8);
M32(eax,0)=ecx;
M8(eax,8)=0x0u;
M32(eax,4)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L1934d9d:;
eax=M32(ebp,16);
ecx=M32(esi,16);
edi=M32(eax,4);
ebx=M32(eax,0);
eax=M32(esi,20);
M32(ebp-0x8u,0)=edi;
{u32 a=esi,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1934ddd;}
L1934db2:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1934eba;}
L1934dba:;
if((ca<cb)){goto L1934dc4;}
L1934dbc:;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1934eba;}
L1934dc4:;
eax=M32(ebp,8);
M32(eax,0)=esi;
M32(eax,4)=0x1u;
M8(eax,8)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L1934ddd:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1934e82;}
L1934de5:;
if((ca<cb)){goto L1934def;}
L1934de7:;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1934e82;}
L1934def:;
edx=M32(esi,0);
eax=esi;
{u8 a=M8(edx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1934e2d;}
L1934df9:;
edx=M32(esi,4);
edi=esi;
{u8 a=M8(edx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1934e21;}
L1934e04:;
ecx=esi;
L1934e06:;
edi=ecx;
M32(ebp-0x4u,0)=edx;
M32(ebp,12)=edx;
{u32 a=ecx,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1934e21;}
L1934e12:;
eax=edx;
edx=M32(edx,4);
ecx=eax;
edi=eax;
{u8 a=M8(edx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1934e06;}
L1934e21:;
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edx=edi;}
edi=M32(ebp-0x8u,0);
goto L1934e41;
L1934e2d:;
eax=M32(edx,8);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1934e41;}
L1934e36:;
edx=eax;
eax=M32(edx,8);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1934e36;}
L1934e41:;
{u32 a=M32(edx,20),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1934eba;}
L1934e46:;
if((ca<cb)){goto L1934e4d;}
L1934e48:;
{u32 a=M32(edx,16),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1934eba;}
L1934e4d:;
eax=M32(edx,8);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,13));
eax=M32(ebp,8);
M8(eax,8)=0x0u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1934e70;}
L1934e5e:;
M32(eax,0)=edx;
M32(eax,4)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L1934e70:;
M32(eax,0)=esi;
M32(eax,4)=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L1934e82:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1934f38;}
L1934e8a:;
if((ca<cb)){goto L1934e94;}
L1934e8c:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1934f38;}
L1934e94:;
ecx=(ebp+12);
M32(ebp,12)=esi;
CP(0x1934e9f)g_esp=esp;eax=f_6fb950(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(eax,0);
M32(ebp-0x8u,0)=edx;
{u8 a=M8(edx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1934f15;}
L1934eaa:;
eax=(edx+16);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x1934eb6)g_esp=esp;eax=f_9d1710(0,0);esp+=12;ecx=RG(ecx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1934f12;}
L1934eba:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0xcu,0);
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x1934ec9)g_esp=esp;eax=f_9d1600(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x10u,0);
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1934ef7;}
L1934ed2:;
{u32 a=edi,b=M32(ecx,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1934ef7;}
L1934ed7:;
if((fa>fb)){goto L1934ede;}
L1934ed9:;
{u32 a=ebx,b=M32(ecx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1934ef7;}
L1934ede:;
eax=M32(ebp,8);
M32(eax,0)=ecx;
M32(eax,4)=0x2u;
M8(eax,8)=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L1934ef7:;
eax=M32(ebp,8);
ecx=M32(ebp-0x18u,0);
edx=M32(ebp-0x14u,0);
M32(eax,0)=ecx;
M32(eax,4)=edx;
M8(eax,8)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L1934f12:;
edx=M32(ebp-0x8u,0);
L1934f15:;
eax=M32(esi,8);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,13));
eax=M32(ebp,8);
M8(eax,8)=0x0u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1934f3f;}
L1934f26:;
M32(eax,0)=edx;
M32(eax,4)=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L1934f38:;
eax=M32(ebp,8);
M8(eax,8)=0x1u;
L1934f3f:;
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
M32(eax,4)=0x0u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_1934f60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1934f60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2703f0du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x10u,0)=esi;
esp-=4;M32(esp,0)=0x14u;
M32(ebp-0x14u,0)=esi;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(ebp-0x10u,0)=esi;
SG(ebx);CP(0x1934f9b)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1934fd9;}
L1934fa2:;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(eax,8)=eax;
M16(eax,12)=0x101u;
M32(esi,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=esi;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1934fc6)g_esp=esp;eax=f_1934ab0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L1934fd9:;
ecx=(ebp-0x20u);
CP(0x1934fe1)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x1934fef)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1934fef);
}
u32 f_1934ff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L1934ff0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x60u;
edx=ecx;
ecx=(esp+32);
CP(0x1935004)g_esp=esp;f_8819f0(ecx,0);esp+=4;
eax=M32(edx,0);
ecx=(esp+16);
esp-=4;M32(esp,0)=ecx;
ecx=(esp+4);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=ecx;
ecx=(esp+40);
MV(esp,88)=x0;
esp-=4;M32(esp,0)=ecx;
ecx=edx;
{u32 t=M32(eax,4);CP(0x1935022)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x2=MV(esp,16);
x2=S_subps(x2,MV(esp,0));
x2=S_andps(x2,MV(0x3994a30u,0));
x2=S_mulps(x2,x2);
x1=x2;
x0=x2;
x1=S_shufps(x1,x2,85);
x0=S_addss(x0,x1);
x2=S_movhlps(x2,x2);
x0=S_addss(x0,x2);
g_x0=x0;CP(0x193504f)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fc00u,0));
eax=M32(ebp,12);
x0=S_mulss(x0,x1);
M32(eax,0)=x0[0];
x0=x1;
x1=MV(esp,0);
x1=S_addps(x1,MV(esp,16));
eax=M32(ebp,8);
x0=S_shufps(x0,x0,128);
x0=S_mulps(x0,x1);
MV(eax,0)=x0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1935090(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1935090:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,0);
eax=M32(eax,16);
{u32 t=eax;CP(0x193509a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ST(0)=ST(0)*(double)MF(ebp,8);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_19350b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L19350b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x20u;
eax=M32(ecx,0);
edx=(esp+12);
esp-=4;M32(esp,0)=edx;
edx=(esp+20);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,12);CP(0x19350c8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x2=MV(esp,16);
x2=S_mulps(x2,x2);
x1=x2;
x0=x2;
x1=S_shufps(x1,x2,85);
x0=S_addss(x0,x1);
x2=S_movhlps(x2,x2);
x0=S_addss(x0,x2);
g_x0=x0;CP(0x19350ea)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_addss(x0,v_d(M32(esp,12)));
M32(esp,12)=x0[0];
fp_push((double)MF(esp,12));
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1935100(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1935100:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,0);
{u32 t=M32(eax,36);CP(0x1935113)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=eax;
M32(ebp,12)=eax;
{u32 t=M32(edx,24);CP(0x193511e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(ebp,8);
M32(ebx,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1935131;}
L1935127:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,44);CP(0x1935131)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1935131:;
eax=M32(edi,4);
edi=M32(esp,0);esp+=4;
M32(ebx,4)=eax;
eax=0x38f5114u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1935150(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1935150:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,0);
{u32 t=M32(eax,52);CP(0x193515d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=M32(ebp,8);
ecx=edi;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
edx=M32(edi,0);
{u32 t=M32(edx,12);CP(0x193516a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebx,0);
esi=eax;
esp-=4;M32(esp,0)=edi;
edx=M32(ecx,56);
ecx=ebx;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=edx;CP(0x1935179)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x50414853u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edx,16);CP(0x1935188)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1935190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1935190:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0xcu,0)=eax;
M32(ebp-0x10u,0)=esi;
eax=M32(edi,4);
edx=M32(edi,8);
ecx=(eax+1);
M32(ebp-0x4u,0)=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1935265;}
L19351bb:;
ecx=M32(edi,0);
esi=(ebp-0x10u);
M8(ebp,15)=0x0u;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19351dc;}
L19351c8:;
eax=(ecx+eax*8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19351dc;}
L19351cf:;
ebx=esi;
M8(ebp,15)=0x1u;
ebx=ebx-ecx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
goto L19351df;
L19351dc:;
ebx=ebx|0xffffffffu;
L19351df:;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1935285;}
L19351e8:;
ecx=(edx+edx);
eax=(ecx+1);
{u32 a=eax,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=M32(edi,4);}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x8u,0)=ecx;
eax=(ecx*8);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1935206)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(edi,0);
esp=esp+0x4u;
edx=M32(edi,4);
esi=eax;
M32(ebp-0x4u,0)=eax;
edx=(ecx+edx*8);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1935235;}
L193521a:;

L1935220:;
eax=M32(ecx,0);
esi=(esi+8);
M32(esi-0x8u,0)=eax;
eax=M32(ecx,4);
ecx=ecx+0x8u;
M32(esi-0x4u,0)=eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1935220;}
L1935235:;
ecx=M32(edi,0);
eax=(edi+12);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1935247;}
L193523e:;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1935244)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1935247:;
{u8 a=M8(ebp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x4u,0);
ecx=M32(ebp-0x8u,0);
M32(edi,0)=eax;
M32(edi,8)=ecx;
if((fa==fb)){goto L1935260;}
L1935258:;
esi=M32(eax+ebx*8,0);
edx=(eax+ebx*8);
goto L1935268;
L1935260:;
eax=M32(ebp,8);
esi=eax;
L1935265:;
edx=(ebp-0x10u);
L1935268:;
ecx=M32(edi,4);
eax=M32(edi,0);
M32(eax+ecx*8,0)=esi;
ecx=(eax+ecx*8);
eax=M32(edx,4);
M32(ecx,4)=eax;
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1935285:;
ecx=(ebp-0x1cu);
CP(0x193528d)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x193529b)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x193529b);
}
u32 f_19352a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
L19352a0:;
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
x4=v_d(M32(0x398fc00u,0));
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,12);
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,16);
ecx=edi;
M32(ebp-0x20u,0)=0x0u;
ecx=ecx-esi;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
x1=MV(ebp-0x20u,0);
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0xcu,0)=0x0u;
M32(ebp-0x8u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L193533a;}
L193530d:;
edx=M32(ebx,8);
eax=(esi+esi*2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x2=x4;
x2=S_shufps(x2,x2,128);
eax=eax+M32(edx,12);
edx=ecx;
L1935322:;
x0=MV(eax,16);
x0=S_addps(x0,MV(eax,0));
eax=eax+0x30u;
x0=S_mulps(x0,x2);
x0=S_addps(x0,x1);
x1=x0;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1935322;}
L193533a:;
x5=v_d(M32(0x398fe6cu,0));
x6=v_d(ecx);
x0=x5;
x6=S_cvtdq2ps(x6,x6);
x0=S_divss(x0,x6);
x2=x0;
x2=S_shufps(x2,x2,128);
x2=S_mulps(x2,x1);
x1=MV(ebp-0x10u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L193539e;}
L1935362:;
edx=M32(ebx,8);
eax=(esi+esi*2);
x3=(V){0,0,0,0};
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x3=v_ss(x3,x4);
x4=MV(0x3994a30u,0);
x3=S_shufps(x3,x3,128);
eax=eax+M32(edx,12);
L1935380:;
x0=MV(eax,16);
x0=S_addps(x0,MV(eax,0));
eax=eax+0x30u;
x0=S_mulps(x0,x3);
x0=S_subps(x0,x2);
x0=S_andps(x0,x4);
x0=S_mulps(x0,x0);
x1=S_addps(x1,x0);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1935380;}
L193539e:;
x6=S_subss(x6,x5);
x2=(V){0,0,0,0};
eax=0;
x5=S_divss(x5,x6);
x2=v_ss(x2,x5);
x2=S_shufps(x2,x2,128);
x2=S_mulps(x2,x1);
x1=x2;
MV(ebp-0x10u,0)=x2;
x0=v_d(M32(ebp-0x8u,0));
x1=S_shufps(x1,x2,85);
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L19353dd;}
L19353cb:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u32 a=eax;u32 r=a+1;eax=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;return eax;
L19353dd:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
ecx=0x2u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
if((da>db)){eax=ecx;}
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_1935400(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
L1935400:;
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
edx=M32(ebx,12);
x2=(V){0,0,0,0};
x4=v_d(M32(0x398fc00u,0));
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,16);
esp-=4;M32(esp,0)=edi;
edi=esi;
M32(ebp-0x4u,0)=edx;
edi=edi-edx;
M32(ebp-0x10u,0)=edi;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1935465;}
L193543a:;
ecx=M32(ebx,8);
eax=(edx+edx*2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x1=x4;
x1=S_shufps(x1,x1,128);
eax=eax+M32(ecx,12);
ecx=edi;

L1935450:;
x0=MV(eax,16);
x0=S_addps(x0,MV(eax,0));
eax=eax+0x30u;
x0=S_mulps(x0,x1);
x2=S_addps(x2,x0);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1935450;}
L1935465:;
x1=v_d(M32(0x398fe6cu,0));
x0=v_d(edi);
eax=M32(ebx,20);
x0=S_cvtdq2ps(x0,x0);
x1=S_divss(x1,x0);
x0=x1;
x0=S_shufps(x0,x0,128);
x0=S_mulps(x0,x2);
MV(ebp-0x20u,0)=x0;
x5=v_d(M32(ebp+eax*4-0x20u,0));
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1935528;}
L1935497:;
ecx=M32(ebx,8);
edx=(edx+edx*2);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x8u,0)=edi;
edi=edx;
L19354a5:;
esi=M32(ecx,12);
x1=(V){0,0,0,0};
eax=M32(ebx,20);
x1=v_ss(x1,x4);
x1=S_shufps(x1,x1,128);
x2=MV(edx+esi,0);
x3=MV(edx+esi,16);
x0=x2;
x0=S_addps(x0,x3);
x1=S_mulps(x1,x0);
MV(ebp-0x20u,0)=x1;
x0=v_d(M32(ebp+eax*4-0x20u,0));
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
eax=M32(ebp-0x8u,0);
if((!(da>db))){goto L1935517;}
L19354da:;
x0=MV(edi+esi,0);
ecx=M32(edx+esi,32);
{u32 t=(ebp-0x4u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
MV(edx+esi,0)=x0;
x0=MV(edi+esi,16);
MV(edx+esi,16)=x0;
eax=M32(edi+esi,32);
M32(edx+esi,32)=eax;
eax=M32(ebx,8);
eax=M32(eax,12);
M32(eax+edi,32)=ecx;
ecx=M32(ebx,8);
MV(eax+edi,0)=x2;
MV(eax+edi,16)=x3;
edi=edi+0x30u;
eax=M32(ebp-0x8u,0);
L1935517:;
edx=edx+0x30u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x8u,0)=eax;
if((fa!=fb)){goto L19354a5;}
L1935522:;
edi=M32(ebp-0x10u,0);
esi=M32(ebx,16);
L1935528:;
eax=0x55555556u;
{i64 r=(i64)(i32)eax*(i32)edi;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(ebx,12);
ecx=(eax+edx);
{u32 a=M32(ebp-0x4u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L193554b;}
L1935541:;
esi=esi-eax;
eax=M32(ebp-0x4u,0);
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1935550;}
L193554b:;
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=(edx+edi);
L1935550:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=20;return eax;
}
u32 f_1935560(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;
L1935560:;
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
eax=M32(ecx,0);
M32(ebp-0x8u,0)=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=esi;
M32(ecx,0)=eax;
eax=M32(ebx,16);
esi=eax;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,12);
esi=esi-edi;
M32(ebp-0x4u,0)=ecx;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L193567f;}
L1935599:;
ecx=M32(ecx,16);
edi=(edi+edi*2);
esi=M32(ebx,8);
edi=edi+edi;
eax=M32(ebp-0x8u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
M32(ebp-0x8u,0)=eax;
edx=M32(esi,12);
eax=M32(ebp-0x4u,0);
x3=v_d(M32(0x398fc00u,0));
x1=MV(edx+edi*8,0);
x1=S_maxps(x1,MV(eax,32));
x1=S_minps(x1,MV(eax,48));
x1=S_subps(x1,MV(eax,32));
x1=S_andps(x1,MV(0x3994a30u,0));
x1=S_mulps(x1,MV(eax,80));
x0=x1;
x0=S_addss(x0,x3);
eax=S_tt(v_f(x0));
x0=x1;
x0=S_shufps(x0,x1,85);
M16(ecx,0)=(u16)eax;
x0=S_addss(x0,x3);
x1=S_shufps(x1,x1,170);
x1=S_addss(x1,x3);
eax=S_tt(v_f(x0));
M16(ecx,2)=(u16)eax;
eax=S_tt(v_f(x1));
M16(ecx,4)=(u16)eax;
eax=M32(ebp-0x4u,0);
x1=MV(edx+edi*8,16);
edx=M32(ebp-0x8u,0);
x1=S_maxps(x1,MV(eax,32));
ecx=M32(eax,16);
x1=S_minps(x1,MV(eax,48));
x1=S_subps(x1,MV(eax,32));
x1=S_andps(x1,MV(0x3994a30u,0));
x1=S_mulps(x1,MV(eax,80));
x0=x1;
x0=S_addss(x0,x3);
eax=S_tt(v_f(x0));
x0=x1;
x0=S_shufps(x0,x1,85);
M16(edx+ecx,6)=(u16)eax;
x0=S_addss(x0,x3);
x1=S_shufps(x1,x1,170);
x1=S_addss(x1,x3);
eax=S_tt(v_f(x0));
M16(edx+ecx,8)=(u16)eax;
eax=S_tt(v_f(x1));
M16(edx+ecx,10)=(u16)eax;
ecx=M32(ebp-0x4u,0);
eax=M32(esi,12);
ecx=M32(ecx,16);
eax=M32(eax+edi*8,32);
M32(edx+ecx,12)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L193567f:;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
CP(0x193568a)g_esp=esp;eax=f_19352a0(0,0);esp+=16;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x1935697)g_esp=esp;eax=f_1935400(0,0);esp+=20;
x1=v_d(M32(0x3990e64u,0));
x3=x1;
x2=v_d(M32(0x39911bcu,0));
x4=x1;
x5=x2;
x6=x2;
M32(ebp-0xcu,0)=eax;
M32(ebp-0x30u,0)=x1[0];
M32(ebp-0x2cu,0)=x3[0];
M32(ebp-0x28u,0)=x4[0];
M32(ebp-0x20u,0)=x2[0];
M32(ebp-0x1cu,0)=x5[0];
M32(ebp-0x18u,0)=x6[0];
{u32 a=edi,b=M32(ebx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1935752;}
L19356d9:;
ecx=M32(ebx,8);
eax=(edi+edi*2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ecx,12);
L19356e5:;
x0=v_d(M32(eax,0));
eax=(eax+48);
x0=S_minss(x0,x1);
x1=x0;
x0=v_d(M32(eax-0x2cu,0));
x0=S_minss(x0,x3);
x3=x0;
x0=v_d(M32(eax-0x28u,0));
x0=S_minss(x0,x4);
x4=x0;
x0=v_d(M32(eax-0x20u,0));
x0=S_maxss(x0,x2);
x2=x0;
x0=v_d(M32(eax-0x1cu,0));
x0=S_maxss(x0,x5);
x5=x0;
x0=v_d(M32(eax-0x18u,0));
x0=S_maxss(x0,x6);
x6=x0;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19356e5;}
L1935734:;
M32(ebp-0x30u,0)=x1[0];
M32(ebp-0x20u,0)=x2[0];
M32(ebp-0x2cu,0)=x3[0];
M32(ebp-0x28u,0)=x4[0];
M32(ebp-0x1cu,0)=x5[0];
M32(ebp-0x18u,0)=x6[0];
L1935752:;
edx=M32(ebp-0x4u,0);
x1=MV(ebp-0x30u,0);
x3=v_d(M32(0x398fc00u,0));
esi=M32(ebp-0x8u,0);
x1=S_maxps(x1,MV(edx,32));
ecx=M32(edx,16);
esi=esi+esi;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
x1=S_minps(x1,MV(edx,48));
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
x1=S_subps(x1,MV(edx,32));
x1=S_andps(x1,MV(0x3994a30u,0));
x1=S_mulps(x1,MV(edx,80));
x0=x1;
x0=S_addss(x0,x3);
eax=S_tt(v_f(x0));
x0=x1;
x0=S_shufps(x0,x1,85);
M16(ecx+esi*8,0)=(u16)eax;
x0=S_addss(x0,x3);
x1=S_shufps(x1,x1,170);
x1=S_addss(x1,x3);
eax=S_tt(v_f(x0));
M16(ecx+esi*8,2)=(u16)eax;
eax=S_tt(v_f(x1));
x1=MV(ebp-0x20u,0);
M16(ecx+esi*8,4)=(u16)eax;
x1=S_maxps(x1,MV(edx,32));
ecx=M32(edx,16);
x1=S_minps(x1,MV(edx,48));
x1=S_subps(x1,MV(edx,32));
x1=S_andps(x1,MV(0x3994a30u,0));
x1=S_mulps(x1,MV(edx,80));
x0=x1;
x0=S_addss(x0,x3);
eax=S_tt(v_f(x0));
x0=x1;
x0=S_shufps(x0,x1,85);
x0=S_addss(x0,x3);
M16(ecx+esi*8,6)=(u16)eax;
x1=S_shufps(x1,x1,170);
x1=S_addss(x1,x3);
eax=S_tt(v_f(x0));
M16(ecx+esi*8,8)=(u16)eax;
eax=S_tt(v_f(x1));
M16(ecx+esi*8,10)=(u16)eax;
ecx=edx;
CP(0x1935816)g_esp=esp;eax=f_1935560(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x4u,0);
ecx=edi;
CP(0x1935827)g_esp=esp;eax=f_1935560(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,16);
ecx=M32(ebp-0x8u,0);
ecx=ecx-M32(edi,0);
edi=M32(esp,0);esp+=4;
M32(eax+esi*8,12)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_1935840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1935840:;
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
edx=M32(ebx,8);
x1=v_d(M32(0x3990e64u,0));
x2=v_d(M32(0x39911bcu,0));
x3=x1;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x30u,0)=x1[0];
ecx=M32(edx,4);
x4=x1;
M32(ebp-0x2cu,0)=x3[0];
x5=x2;
M32(ebp-0x28u,0)=x4[0];
x6=x2;
M32(ebp-0x20u,0)=x2[0];
M32(ebp-0x1cu,0)=x5[0];
M32(ebp-0x18u,0)=x6[0];
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1935911;}
L19358a1:;
eax=M32(edx,12);
L19358a4:;
x0=v_d(M32(eax,0));
eax=(eax+48);
x0=S_minss(x0,x1);
x1=x0;
x0=v_d(M32(eax-0x2cu,0));
x0=S_minss(x0,x3);
x3=x0;
x0=v_d(M32(eax-0x28u,0));
x0=S_minss(x0,x4);
x4=x0;
x0=v_d(M32(eax-0x20u,0));
x0=S_maxss(x0,x2);
x2=x0;
x0=v_d(M32(eax-0x1cu,0));
x0=S_maxss(x0,x5);
x5=x0;
x0=v_d(M32(eax-0x18u,0));
x0=S_maxss(x0,x6);
x6=x0;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19358a4;}
L19358f3:;
M32(ebp-0x30u,0)=x1[0];
M32(ebp-0x20u,0)=x2[0];
M32(ebp-0x2cu,0)=x3[0];
M32(ebp-0x28u,0)=x4[0];
M32(ebp-0x1cu,0)=x5[0];
M32(ebp-0x18u,0)=x6[0];
L1935911:;
x2=MV(ebp-0x30u,0);
x2=S_subps(x2,MV(0x39948d0u,0));
x1=MV(ebp-0x20u,0);
x1=S_addps(x1,MV(0x39948d0u,0));
x3=MV(0x3994a30u,0);
x0=MV(0x3994900u,0);
x2=S_andps(x2,x3);
M32(ebp-0x14u,0)=0x0u;
MV(esi,32)=x2;
MV(esi,48)=x1;
x1=S_subps(x1,x2);
M32(esi,0)=0x0u;
x1=S_andps(x1,x3);
x0=S_divps(x0,x1);
x0=S_andps(x0,x3);
MV(esi,80)=x0;
edi=M32(edx,4);
eax=M32(esi,8);
edi=edi+edi;
M32(ebp-0x8u,0)=edi;
M32(ebp-0xcu,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1935a20;}
L1935973:;
if(((i32)fa<=(i32)fb)){goto L19359f6;}
L1935979:;
{u32 a=M32(esi,12),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19359f6;}
L193597e:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L193599e;}
L1935982:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=edi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x1935996)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
M32(ebp-0x4u,0)=eax;
goto L19359a5;
L193599e:;
M32(ebp-0x4u,0)=0x0u;
L19359a5:;
edx=M32(esi,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19359c9;}
L19359ac:;
edi=M32(ebp-0x4u,0);
ecx=0;
L19359b1:;
eax=M32(esi,16);
ecx=(ecx+16);
x0=MV(eax+ecx-0x10u,0);
MV(ecx+edi-0x10u,0)=x0;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19359b1;}
L19359c6:;
edi=M32(ebp-0x8u,0);
L19359c9:;
eax=M32(esi,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19359e6;}
L19359d0:;
{u8 a=M8(esi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19359e6;}
L19359d6:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x19359e3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L19359e6:;
eax=M32(ebp-0x4u,0);
M32(esi,16)=eax;
eax=M32(ebp-0xcu,0);
M8(esi,20)=0x1u;
M32(esi,12)=edi;
L19359f6:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1935a20;}
L19359fa:;
x0=MV(ebp-0x20u,0);
ecx=eax;
edx=edi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx-eax;

L1935a10:;
eax=M32(esi,16);
ecx=(ecx+16);
MV(eax+ecx-0x10u,0)=x0;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1935a10;}
L1935a20:;
eax=M32(ebx,8);
ecx=esi;
M32(esi,8)=edi;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1935a33)g_esp=esp;eax=f_1935560(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_1935a40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1935a40:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0xe8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x64u,0)=edi;
edx=M32(edi,0);
M32(ebp-0x20u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1935e6f;}
L1935a70:;
x2=MV(0x3994a30u,0);
esi=edx;
x6=v_d(M32(0x398fc00u,0));
x5=v_d(M32(0x3990e64u,0));
x1=v_d(M32(0x39911bcu,0));
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
L1935a94:;
ecx=M32(edi,16);
M32(ebp-0x34u,0)=ecx;
eax=M32(esi+ecx-0x4u,0);
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1935ac7;}
L1935aa5:;
ecx=M32(edi,96);
edx=(ebp-0x60u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(eax,16);CP(0x1935ab4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(edi,16);
x6=v_d(M32(0x398fc00u,0));
edx=M32(ebp-0x20u,0);
goto L1935dae;
L1935ac7:;
x0=x5;
x7=x1;
M32(ebp-0x30u,0)=x0[0];
M32(ebp-0x60u,0)=x0[0];
M32(ebp-0x5cu,0)=x0[0];
MV(ebp-0xd0u,0)=x0;
M32(ebp-0x58u,0)=x0[0];
M32(ebp-0x48u,0)=x7[0];
MV(ebp-0xc0u,0)=x0;
x0=x1;
M32(ebp-0x20u,0)=x0[0];
M32(ebp-0x50u,0)=x0[0];
M32(ebp-0x4cu,0)=x0[0];
MV(ebp-0xe0u,0)=x0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1935c4f;}
L1935b15:;
eax=M16(esi+ecx,0);
x7=MV(edi,32);
x4=x7;
M32(ebp-0x74u,0)=0x0u;
M32(ebp-0x84u,0)=0x0u;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
eax=M16(esi+ecx,2);
x0=S_divss(x0,v_d(M32(edi,80)));
M32(ebp-0x80u,0)=x0[0];
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
eax=M16(esi+ecx,4);
x0=S_divss(x0,v_d(M32(edi,84)));
M32(ebp-0x7cu,0)=x0[0];
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
eax=M16(esi+ecx,6);
x0=S_divss(x0,v_d(M32(edi,88)));
M32(ebp-0x78u,0)=x0[0];
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
eax=M16(esi+ecx,8);
x4=S_addps(x4,MV(ebp-0x80u,0));
x0=S_divss(x0,v_d(M32(edi,80)));
x2=x4;
MV(ebp-0x80u,0)=x4;
M32(ebp-0x90u,0)=x0[0];
x3=x4;
x0=v_d(eax);
x3=S_minss(x3,x5);
x0=S_cvtdq2ps(x0,x0);
eax=M16(esi+ecx,10);
x2=S_shufps(x2,x4,85);
x0=S_divss(x0,v_d(M32(edi,84)));
x2=S_minss(x2,x5);
M32(ebp-0x30u,0)=x3[0];
M32(ebp-0x8cu,0)=x0[0];
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
MV(ebp-0xc0u,0)=x2;
x0=S_divss(x0,v_d(M32(edi,88)));
M32(ebp-0x5cu,0)=x2[0];
M32(ebp-0x88u,0)=x0[0];
x7=S_addps(x7,MV(ebp-0x90u,0));
x0=v_d(M32(0x39911bcu,0));
M32(ebp-0x60u,0)=x3[0];
x4=S_shufps(x4,x4,170);
x4=S_minss(x4,x5);
x2=x7;
MV(ebp-0x90u,0)=x7;
x2=S_shufps(x2,x7,85);
x3=x7;
x2=S_maxss(x2,x0);
x7=S_shufps(x7,x7,170);
x3=S_maxss(x3,x0);
x7=S_maxss(x7,x0);
MV(ebp-0xd0u,0)=x4;
M32(ebp-0x58u,0)=x4[0];
MV(ebp-0xe0u,0)=x2;
M32(ebp-0x4cu,0)=x2[0];
x2=MV(0x3994a30u,0);
M32(ebp-0x20u,0)=x3[0];
M32(ebp-0x50u,0)=x3[0];
M32(ebp-0x48u,0)=x7[0];
L1935c4f:;
eax=M32(esi+ecx,12);
ecx=edx;
edi=M32(ebp-0x64u,0);
ecx=ecx-eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=(edx+1);
if(((i32)fr<0)){eax=ecx;}
ecx=M32(ebp-0x34u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1935db5;}
L1935c6d:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x4u,0)=eax;
x5=MV(edi,32);
x4=x5;
M32(ebp-0x94u,0)=0x0u;
eax=M16(eax+ecx,0);
M32(ebp-0xa4u,0)=0x0u;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
eax=M32(ebp-0x4u,0);
eax=M16(eax+ecx,2);
x0=S_divss(x0,v_d(M32(edi,80)));
M32(ebp-0xa0u,0)=x0[0];
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
eax=M32(ebp-0x4u,0);
eax=M16(eax+ecx,4);
x0=S_divss(x0,v_d(M32(edi,84)));
M32(ebp-0x9cu,0)=x0[0];
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
eax=M32(ebp-0x4u,0);
eax=M16(eax+ecx,6);
x0=S_divss(x0,v_d(M32(edi,88)));
M32(ebp-0x98u,0)=x0[0];
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
eax=M32(ebp-0x4u,0);
eax=M16(eax+ecx,8);
x0=S_divss(x0,v_d(M32(edi,80)));
x4=S_addps(x4,MV(ebp-0xa0u,0));
M32(ebp-0xb0u,0)=x0[0];
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
eax=M32(ebp-0x4u,0);
eax=M16(eax+ecx,10);
x0=S_divss(x0,v_d(M32(edi,84)));
MV(ebp-0xa0u,0)=x4;
M32(ebp-0xacu,0)=x0[0];
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_divss(x0,v_d(M32(edi,88)));
M32(ebp-0xa8u,0)=x0[0];
x0=x4;
x0=S_minss(x0,v_d(M32(ebp-0x30u,0)));
x5=S_addps(x5,MV(ebp-0xb0u,0));
M32(ebp-0x60u,0)=x0[0];
x0=x4;
x0=S_shufps(x0,x4,85);
x0=S_minss(x0,v_d(M32(ebp-0xc0u,0)));
MV(ebp-0xb0u,0)=x5;
x4=S_shufps(x4,x4,170);
x4=S_minss(x4,v_d(M32(ebp-0xd0u,0)));
M32(ebp-0x5cu,0)=x0[0];
x0=x5;
x0=S_maxss(x0,v_d(M32(ebp-0x20u,0)));
M32(ebp-0x58u,0)=x4[0];
M32(ebp-0x50u,0)=x0[0];
x0=x5;
x0=S_shufps(x0,x5,85);
x0=S_maxss(x0,v_d(M32(ebp-0xe0u,0)));
x5=S_shufps(x5,x5,170);
x5=S_maxss(x5,x7);
M32(ebp-0x4cu,0)=x0[0];
M32(ebp-0x48u,0)=x5[0];
L1935dae:;
x2=MV(0x3994a30u,0);
L1935db5:;
x1=MV(ebp-0x60u,0);
{u32 a=edx;u32 r=a-1;edx=r;}
x1=S_maxps(x1,MV(edi,32));
M32(ebp-0x20u,0)=edx;
x5=v_d(M32(0x3990e64u,0));
x1=S_minps(x1,MV(edi,48));
x1=S_subps(x1,MV(edi,32));
x1=S_andps(x1,x2);
x1=S_mulps(x1,MV(edi,80));
x0=x1;
x0=S_addss(x0,x6);
eax=S_tt(v_f(x0));
x0=x1;
x0=S_shufps(x0,x1,85);
M16(esi+ecx-0x10u,0)=(u16)eax;
x0=S_addss(x0,x6);
x1=S_shufps(x1,x1,170);
x1=S_addss(x1,x6);
eax=S_tt(v_f(x0));
M16(esi+ecx-0xeu,0)=(u16)eax;
eax=S_tt(v_f(x1));
M16(esi+ecx-0xcu,0)=(u16)eax;
x1=MV(ebp-0x50u,0);
x1=S_maxps(x1,MV(edi,32));
ecx=M32(edi,16);
x1=S_minps(x1,MV(edi,48));
x1=S_subps(x1,MV(edi,32));
x1=S_andps(x1,x2);
x1=S_mulps(x1,MV(edi,80));
x0=x1;
x0=S_addss(x0,x6);
eax=S_tt(v_f(x0));
x0=x1;
x0=S_shufps(x0,x1,85);
x0=S_addss(x0,x6);
M16(esi+ecx-0xau,0)=(u16)eax;
x1=S_shufps(x1,x1,170);
x1=S_addss(x1,x6);
eax=S_tt(v_f(x0));
M16(esi+ecx-0x8u,0)=(u16)eax;
eax=S_tt(v_f(x1));
x1=v_d(M32(0x39911bcu,0));
M16(esi+ecx-0x6u,0)=(u16)eax;
esi=esi-0x10u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1935a94;}
L1935e6f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1935e80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1935e80:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e2aadu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x58u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=esi;
eax=M32(esi,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1935ed3;}
L1935ebd:;
{u8 a=M8(esi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1935ed3;}
L1935ec3:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1935ed0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1935ed3:;
M8(esi,20)=0x1u;
M32(esi,16)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,0)=0x0u;
M8(ebp-0x20u,0)=0x1u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
esp-=4;M32(esp,0)=0x30u;
eax=(ebp-0x60u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1935f1f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,96);
esp=esp+0xcu;
eax=M32(ecx,0);
eax=M32(eax,8);
{u32 t=eax;CP(0x1935f2c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x2cu,0);
edi=eax;
esi=edx;
M32(ebp-0x1cu,0)=esi;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1936009;}
L1935f3e:;
{u32 a=M32(ebp-0x28u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1935fd0;}
L1935f47:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1935f68;}
L1935f4b:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(edi+edi*2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x1935f60)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x2cu,0);
esp=esp+0x8u;
goto L1935f6a;
L1935f68:;
eax=0;
L1935f6a:;
M32(ebp-0x14u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1935fa6;}
L1935f71:;
esi=0xffffffe0u;
ecx=(eax+32);
esi=esi-eax;

L1935f80:;
eax=(esi+ecx);
eax=eax+M32(ebp-0x24u,0);
ecx=(ecx+48);
x0=MV(eax,0);
MV(ecx-0x50u,0)=x0;
x0=MV(eax,16);
MV(ecx-0x40u,0)=x0;
eax=M32(eax,32);
M32(ecx-0x30u,0)=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1935f80;}
L1935fa3:;
esi=M32(ebp-0x1cu,0);
L1935fa6:;
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1935fc3;}
L1935fad:;
{u8 a=M8(ebp-0x20u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1935fc3;}
L1935fb3:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1935fc0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L1935fc3:;
eax=M32(ebp-0x14u,0);
M8(ebp-0x20u,0)=0x1u;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x28u,0)=edi;
L1935fd0:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1936009;}
L1935fd4:;
x0=MV(ebp-0x50u,0);
ecx=(esi+esi*2);
x1=MV(ebp-0x60u,0);
edx=edi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx-esi;
esi=M32(ebp-0x40u,0);

L1935ff0:;
eax=M32(ebp-0x24u,0);
ecx=(ecx+48);
MV(ecx+eax-0x30u,0)=x1;
MV(ecx+eax-0x20u,0)=x0;
M32(ecx+eax-0x10u,0)=esi;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1935ff0;}
L1936009:;
esi=0;
M32(ebp-0x2cu,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L193603b;}
L1936012:;
edi=0;
L1936014:;
eax=M32(ebp-0x18u,0);
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,96);
eax=M32(ecx,0);
edx=M32(eax,12);
eax=M32(ebp-0x24u,0);
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=edx;CP(0x193602b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp-0x24u,0);
M32(edi+eax,32)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
edi=edi+0x30u;
{u32 a=esi,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1936014;}
L193603b:;
ecx=M32(ebp-0x18u,0);
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x1936047)g_esp=esp;eax=f_1935840(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L193606b;}
L1936055:;
{u8 a=M8(ebp-0x20u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L193606b;}
L193605b:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1936068)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L193606b:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_19360f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L19360f0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e2aadu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x58u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M8(ebp-0x20u,0)=0x1u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
esp-=4;M32(esp,0)=0x30u;
eax=(ebp-0x60u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1936153)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,96);
esp=esp+0xcu;
eax=M32(ecx,0);
eax=M32(eax,8);
{u32 t=eax;CP(0x1936160)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x2cu,0);
edi=eax;
esi=edx;
M32(ebp-0x1cu,0)=esi;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1936239;}
L1936172:;
{u32 a=M32(ebp-0x28u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1936200;}
L193617b:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L193619c;}
L193617f:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(edi+edi*2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x1936194)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x2cu,0);
esp=esp+0x8u;
goto L193619e;
L193619c:;
eax=0;
L193619e:;
M32(ebp-0x14u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19361d6;}
L19361a5:;
esi=0xffffffe0u;
ecx=(eax+32);
esi=esi-eax;

L19361b0:;
eax=(esi+ecx);
eax=eax+M32(ebp-0x24u,0);
ecx=(ecx+48);
x0=MV(eax,0);
MV(ecx-0x50u,0)=x0;
x0=MV(eax,16);
MV(ecx-0x40u,0)=x0;
eax=M32(eax,32);
M32(ecx-0x30u,0)=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19361b0;}
L19361d3:;
esi=M32(ebp-0x1cu,0);
L19361d6:;
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19361f3;}
L19361dd:;
{u8 a=M8(ebp-0x20u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19361f3;}
L19361e3:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x19361f0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L19361f3:;
eax=M32(ebp-0x14u,0);
M8(ebp-0x20u,0)=0x1u;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x28u,0)=edi;
L1936200:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1936239;}
L1936204:;
x0=MV(ebp-0x50u,0);
ecx=(esi+esi*2);
x1=MV(ebp-0x60u,0);
edx=edi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx-esi;
esi=M32(ebp-0x40u,0);

L1936220:;
eax=M32(ebp-0x24u,0);
ecx=(ecx+48);
MV(ecx+eax-0x30u,0)=x1;
MV(ecx+eax-0x20u,0)=x0;
M32(ecx+eax-0x10u,0)=esi;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1936220;}
L1936239:;
esi=0;
M32(ebp-0x2cu,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1936268;}
L1936242:;
edi=0;
L1936244:;
eax=M32(ebp-0x18u,0);
ecx=M32(eax,96);
eax=M32(ecx,0);
edx=M32(eax,16);
eax=M32(ebp-0x24u,0);
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=edx;CP(0x1936258)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp-0x24u,0);
M32(edi+eax,32)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
edi=edi+0x30u;
{u32 a=esi,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1936244;}
L1936268:;
ecx=M32(ebp-0x18u,0);
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x1936274)g_esp=esp;eax=f_1935840(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1936298;}
L1936282:;
{u8 a=M8(ebp-0x20u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1936298;}
L1936288:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1936295)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1936298:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_19362b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19362b0:;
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
edx=M32(ebx,8);
eax=ecx;
x6=v_d(M32(0x398fc00u,0));
M32(ebp-0x8u,0)=eax;
esp-=4;M32(esp,0)=esi;
x3=MV(eax,32);
esi=0;
x2=MV(eax,48);
x1=MV(edx,0);
x4=MV(eax,80);
x1=S_maxps(x1,x3);
ecx=M32(eax,0);
M32(ebp-0x24u,0)=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,12);
x1=S_minps(x1,x2);
x1=S_subps(x1,x3);
x1=S_andps(x1,MV(0x3994a30u,0));
x1=S_mulps(x1,x4);
x0=x1;
x0=S_addss(x0,x6);
eax=S_tt(v_f(x0));
x0=x1;
x0=S_shufps(x0,x1,85);
eax=(u16)eax;
x0=S_addss(x0,x6);
M32(ebp-0xcu,0)=eax;
x1=S_shufps(x1,x1,170);
x1=S_addss(x1,x6);
eax=S_tt(v_f(x0));
eax=(u16)eax;
M32(ebp-0x14u,0)=eax;
eax=S_tt(v_f(x1));
x1=MV(edx,16);
eax=(u16)eax;
M32(ebp-0x1cu,0)=eax;
x1=S_maxps(x1,x3);
x1=S_minps(x1,x2);
x1=S_subps(x1,x3);
x1=S_andps(x1,MV(0x3994a30u,0));
x1=S_mulps(x1,x4);
x0=x1;
x0=S_addss(x0,x6);
edx=S_tt(v_f(x0));
x0=x1;
x0=S_shufps(x0,x1,85);
x1=S_shufps(x1,x1,170);
x0=S_addss(x0,x6);
M32(ebp-0x28u,0)=edx;
x1=S_addss(x1,x6);
eax=S_tt(v_f(x0));
eax=(u16)eax;
M32(ebp-0x10u,0)=eax;
eax=S_tt(v_f(x1));
eax=(u16)eax;
M32(ebp-0x18u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L193641c;}
L1936393:;
eax=M32(ebp-0x8u,0);
ecx=esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M32(eax,16);
{u16 a=M16(ecx+eax,0),b=(u16)edx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19363da;}
L19363a4:;
edx=M32(ebp-0xcu,0);
{u16 a=M16(ecx+eax,6),b=(u16)edx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19363da;}
L19363ae:;
edx=M32(ebp-0x10u,0);
{u16 a=M16(ecx+eax,2),b=(u16)edx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19363da;}
L19363b8:;
edx=M32(ebp-0x14u,0);
{u16 a=M16(ecx+eax,8),b=(u16)edx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19363da;}
L19363c2:;
edx=M32(ebp-0x18u,0);
{u16 a=M16(ecx+eax,4),b=(u16)edx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19363da;}
L19363cc:;
edx=M32(ebp-0x1cu,0);
{u16 a=M16(ecx+eax,10),b=(u16)edx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19363da;}
L19363d6:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
goto L19363dc;
L19363da:;
edx=(edx&0xffffff00u)|(u8)(0);
L19363dc:;
eax=M32(ecx+eax,12);
M32(ebp-0x20u,0)=eax;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 b=0x1u,a=(u8)eax;u8 r=a^b;eax=(eax&0xffffff00u)|(u8)(r);fr=r;}
if(((i8)fr==0)){goto L193642e;}
L19363ea:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L193640f;}
L19363ee:;
eax=M32(ebp-0x20u,0);
edx=(ebp-0x20u);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
M32(ebp-0x20u,0)=eax;
CP(0x19363ff)g_esp=esp;eax=f_16421b0(ecx,edx);esp+=4;
edx=M32(edi,4);
esp=esp+0x4u;
ecx=M32(edi,0);
eax=M32(eax,0);
M32(ecx+edx*4,0)=eax;
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L193640f:;
{u32 a=esi;u32 r=a+1;esi=r;}
L1936410:;
edx=M32(ebp-0x28u,0);
{u32 a=esi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1936393;}
L193641c:;
{u32 a=M32(edi,4),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(((fa>fb)?1:0));
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L193642e:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L193640f;}
L1936432:;
eax=M32(ebp-0x8u,0);
eax=M32(eax,16);
esi=esi-M32(ecx+eax,12);
goto L1936410;
}
u32 f_1936440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1936440:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0xd8u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,12);
eax=ecx;
M32(ebp-0xcu,0)=edx;
ecx=esi;
edx=(ebp-0xd0u);
M32(ebp-0x4u,0)=eax;
ecx=ecx-edx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,20);
M32(ebp-0x38u,0)=ecx;
L1936479:;
edx=M32(ebx,16);
L193647c:;
x3=v_d(M32(eax,80));
ecx=(esi+64);
esi=M32(eax,16);
M32(ebp-0x8u,0)=edx;
{u32 t=(ebp-0x8u);u32 n=4;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
eax=M32(ebp-0x8u,0);
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x2cu,0)=esi;
x7=v_d(M32(0x399a940u,0));
eax=M16(eax+esi,0);
M32(ebp-0x44u,0)=0x0u;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
eax=M32(ebp-0x4u,0);
x2=v_d(M32(eax,84));
x0=S_divss(x0,x3);
eax=M32(ebp-0x8u,0);
eax=M16(eax+esi,2);
M32(ebp-0x50u,0)=x0[0];
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
eax=M32(ebp-0x4u,0);
x1=v_d(M32(eax,88));
x0=S_divss(x0,x2);
eax=M32(ebp-0x8u,0);
eax=M16(eax+esi,4);
M32(ebp-0x4cu,0)=x0[0];
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
eax=M32(ebp-0x4u,0);
x4=MV(eax,32);
x0=S_divss(x0,x1);
eax=M32(ebp-0x8u,0);
eax=M16(eax+esi,6);
x6=x4;
M32(ebp-0x48u,0)=x0[0];
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
eax=M32(ebp-0x8u,0);
eax=M16(eax+esi,8);
x0=S_divss(x0,x3);
x6=S_addps(x6,MV(ebp-0x50u,0));
M32(ebp-0x60u,0)=x0[0];
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
eax=M32(ebp-0x8u,0);
eax=M16(eax+esi,10);
x0=S_divss(x0,x2);
MV(ebp-0x50u,0)=x6;
M32(ebp-0x5cu,0)=x0[0];
x0=v_d(eax);
eax=edi;
x0=S_cvtdq2ps(x0,x0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x10u,0)=eax;
eax=M32(ebp-0xcu,0);
x0=S_divss(x0,x1);
esi=M32(eax,16);
M32(ebp-0x34u,0)=esi;
M32(ebp-0x58u,0)=x0[0];
x4=S_addps(x4,MV(ebp-0x60u,0));
MV(ebp-0xb0u,0)=x4;
MV(ebp-0x60u,0)=x4;
x4=v_d(M32(eax,80));
eax=M32(ebp-0x10u,0);
eax=M16(eax+esi,0);
x0=v_d(eax);
eax=M32(ebp-0xcu,0);
x0=S_cvtdq2ps(x0,x0);
x3=v_d(M32(eax,84));
eax=M32(ebp-0x10u,0);
x0=S_divss(x0,x4);
eax=M16(eax+esi,2);
M32(ebp-0x70u,0)=x0[0];
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
eax=M32(ebp-0xcu,0);
x2=v_d(M32(eax,88));
x0=S_divss(x0,x3);
eax=M32(ebp-0x10u,0);
M32(ebp-0x6cu,0)=x0[0];
eax=M16(eax+esi,4);
M32(ebp-0x74u,0)=0x0u;
M32(ebp-0x64u,0)=0x0u;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
eax=M32(ebp-0xcu,0);
x1=MV(eax,32);
x0=S_divss(x0,x2);
eax=M32(ebp-0x10u,0);
eax=M16(eax+esi,6);
x5=x1;
M32(ebp-0x68u,0)=x0[0];
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
eax=M32(ebp-0x10u,0);
eax=M16(eax+esi,8);
x0=S_divss(x0,x4);
x5=S_addps(x5,MV(ebp-0x70u,0));
M32(ebp-0x80u,0)=x0[0];
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
eax=M32(ebp-0x10u,0);
eax=M16(eax+esi,10);
x0=S_divss(x0,x3);
x3=v_d(M32(0x398fc00u,0));
M32(ebp-0x7cu,0)=x0[0];
x0=v_d(eax);
eax=ecx;
x0=S_cvtdq2ps(x0,x0);
ecx=0;
M32(ebp-0x18u,0)=eax;
MV(ebp-0x70u,0)=x5;
x0=S_divss(x0,x2);
x2=MV(ebp-0xb0u,0);
M32(ebp-0x78u,0)=x0[0];
x0=x2;
x4=MV(ebp-0x80u,0);
x0=S_addps(x0,x6);
x4=S_addps(x4,x1);
x6=x3;
x1=x3;
x6=S_shufps(x6,x6,128);
x1=S_shufps(x1,x1,128);
x1=S_mulps(x1,x0);
x0=x4;
MV(ebp-0x80u,0)=x4;
x0=S_addps(x0,x5);
x2=S_subps(x2,x1);
MV(ebp-0xd0u,0)=x1;
x6=S_mulps(x6,x0);
x2=S_andps(x2,MV(0x3994a30u,0));
MV(ebp-0xb0u,0)=x2;
MV(ebp-0xa0u,0)=x2;
x4=S_subps(x4,x6);
x4=S_andps(x4,MV(0x3994a30u,0));
MV(ebp-0xc0u,0)=x4;

L19366b0:;
esi=M32(ebp-0x38u,0);
x1=x6;
x1=S_mulps(x1,MV(eax-0x30u,0));
x2=x4;
eax=(ebp-0xd0u);
eax=eax+ecx;
x0=x1;
x3=x1;
x0=S_shufps(x0,x1,85);
x3=S_addss(x3,x0);
x1=S_movhlps(x1,x1);
x3=S_addss(x3,x1);
x3=S_addss(x3,v_d(M32(esi+eax,0)));
esi=M32(ebx,12);
x3=S_subss(x3,v_d(M32(eax,0)));
eax=M32(ebp-0x18u,0);
x2=S_mulps(x2,MV(eax,0));
M32(ebp+ecx-0x90u,0)=x3[0];
x3=S_andps(x3,x7);
x0=x2;
x1=x2;
x0=S_shufps(x0,x2,85);
x1=S_addss(x1,x0);
x2=S_movhlps(x2,x2);
x1=S_addss(x1,x2);
x1=S_addss(x1,v_d(M32(ebp+ecx-0xa0u,0)));
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1936ab8;}
L193671f:;
eax=eax+0x10u;
ecx=ecx+0x4u;
M32(ebp-0x18u,0)=eax;
{u32 a=ecx,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19366b0;}
L193672d:;
x3=v_d(M32(ebp-0x98u,0));
eax=0x20u;
x4=v_d(M32(ebp-0x9cu,0));
x5=v_d(M32(ebp-0x88u,0));
x6=v_d(M32(ebp-0x8cu,0));


L1936760:;
x2=v_d(M32(ebp-0x90u,0));
x0=x6;
x0=S_mulss(x0,v_d(M32(eax+esi,0)));
x2=S_mulss(x2,v_d(M32(eax+esi-0x10u,0)));
x1=v_d(M32(ebp-0xb0u,0));
x1=S_mulss(x1,v_d(M32(eax+esi,32)));
x2=S_addss(x2,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(eax+esi,16)));
x2=S_addss(x2,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(eax+esi,48)));
x1=S_addss(x1,x0);
x2=S_andps(x2,x7);
x0=x3;
x0=S_mulss(x0,v_d(M32(eax+esi,64)));
x1=S_addss(x1,x0);
x1=S_addss(x1,v_d(M32(ebp+eax-0xe0u,0)));
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1936ab8;}
L19367c4:;
eax=eax+0x4u;
{u32 a=eax,b=0x2cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1936760;}
L19367cc:;
{u8 a=M8(ebx,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L193693c;}
L19367d6:;
ecx=0;
M32(ebp-0x1cu,0)=0x10u;
M32(ebp-0x14u,0)=ecx;
L19367e2:;
eax=(ecx+1);
edi=0x3u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x19367eb);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=(ecx+2);
esi=edx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x19367f3);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=0;
edi=0;
x5=v_d(M32(ebp+esi*4-0x90u,0));
{u32 a=M32(ebp-0x14u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
x4=v_d(M32(ebp+edx*4-0x90u,0));
ecx=0;
{u32 a=M32(ebp-0x14u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax*4+4);
x6=v_d(M32(ebp+eax-0xa0u,0));
eax=0x4u;
if((fa==fb)){ecx=eax;}
{u32 a=M32(ebp-0x14u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x30u,0)=ecx;
eax=0x60u;
ecx=0x50u;
if((fa==fb)){eax=ecx;}
eax=eax+M32(ebx,12);
{u32 a=M32(ebp-0x14u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=eax;
eax=0x40u;
if((fa==fb)){eax=ecx;}
eax=eax+M32(ebx,12);
M32(ebp-0x18u,0)=eax;
eax=(edx+1);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebx,12);
M32(ebp-0x28u,0)=eax;
eax=(esi+1);
esi=M32(ebp-0x20u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebx,12);
M32(ebp-0x24u,0)=eax;
L1936875:;
eax=0;
ecx=M32(ebx,12);
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
x3=x4;
x0=x5;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
edx=0;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0x24u,0);
edx=(edx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
x3=S_mulss(x3,v_d(M32(eax,0)));
eax=M32(ebp-0x28u,0);
x0=S_mulss(x0,v_d(M32(eax,0)));
eax=M32(ebp-0x20u,0);
eax=eax+M32(ebp-0x1cu,0);
x3=S_subss(x3,x0);
x0=x6;
x2=v_d(M32(ecx+eax*4,0));
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x30u,0);
x2=S_mulss(x2,v_d(M32(ebp+edx*4-0xc0u,0)));
x3=S_andps(x3,x7);
x0=S_mulss(x0,v_d(M32(eax,0)));
eax=M32(ebp-0x1cu,0);
x1=v_d(M32(ebp+ecx-0xa0u,0));
eax=eax+edx;
x1=S_mulss(x1,v_d(M32(esi,0)));
edx=M32(ebx,12);
x1=S_addss(x1,x0);
x0=v_d(M32(edx+eax*4,0));
eax=M32(ebp-0x20u,0);
x2=S_addss(x2,x1);
x0=S_mulss(x0,v_d(M32(ebp+eax*4-0xc0u,0)));
x2=S_addss(x2,x0);
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L1936ab8;}
L1936902:;
{u32 t=(ebp-0x24u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 t=(ebp-0x28u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi+0x4u;
{u32 t=(ebp-0x18u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1936875;}
L193691b:;
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x14u,0);
eax=eax+0x4u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=0x1cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19367e2;}
L1936934:;
edi=M32(ebx,20);
esi=edx;
edx=M32(ebx,16);
L193693c:;
eax=M32(ebp-0x8u,0);
ecx=M32(ebp-0x2cu,0);
ecx=M32(eax+ecx,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19369ad;}
L193694a:;
esi=M32(ebp-0x34u,0);
eax=M32(ebp-0x10u,0);
eax=M32(eax+esi,12);
esi=M32(ebx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1936aae;}
L193695f:;
ecx=M32(ebp-0x4u,0);
eax=(edi+1);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x1936975)g_esp=esp;eax=f_1936440(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0xcu,0);
esp=esp+0x14u;
ecx=M32(ebp-0x10u,0);
eax=M32(eax,16);
eax=M32(ecx+eax,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L193699b;}
L1936989:;
eax=M32(ebp-0x4u,0);
edi=edi+0x2u;
M32(ebx,20)=edi;
M8(ebx,24)=0x0u;
goto L1936479;
L193699b:;
edi=edi-eax;
M8(ebx,24)=0x0u;
eax=M32(ebp-0x4u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebx,20)=edi;
goto L1936479;
L19369ad:;
ecx=M32(ebp-0x10u,0);
eax=(edx+1);
edx=M32(ebp-0x34u,0);
M32(ebp-0x2cu,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 a=M32(ecx+edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0xcu,0);
if(((i32)fa<(i32)fb)){goto L1936a0e;}
L19369c5:;
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x19369d3)g_esp=esp;eax=f_1936440(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x14u;
L19369d6:;
eax=M32(ebp-0x4u,0);
ecx=M32(ebp-0x8u,0);
edx=M32(ebx,16);
eax=M32(eax,16);
eax=M32(ecx+eax,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19369fc;}
L19369ea:;
eax=M32(ebp-0x4u,0);
edx=edx+0x2u;
M32(ebx,16)=edx;
M8(ebx,24)=0x0u;
goto L193647c;
L19369fc:;
edx=edx-eax;
M8(ebx,24)=0x0u;
eax=M32(ebp-0x4u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebx,16)=edx;
goto L193647c;
L1936a0e:;
ecx=(edi+1);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x1936a1f)g_esp=esp;eax=f_1936440(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(ebp-0xcu,0);
esp=esp+0x14u;
ecx=M32(ebp-0x10u,0);
eax=M32(edx,16);
ecx=M32(ecx+eax,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1936a38;}
L1936a33:;
eax=(edi+2);
goto L1936a3d;
L1936a38:;
eax=edi;
eax=eax-ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
L1936a3d:;
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x1936a4f)g_esp=esp;eax=f_1936440(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x4u,0);
esp=esp+0x14u;
ecx=M32(ebp-0x8u,0);
eax=M32(eax,16);
ecx=M32(ecx+eax,28);
eax=M32(ebx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1936a6b;}
L1936a66:;
eax=eax+0x2u;
goto L1936a6e;
L1936a6b:;
eax=eax-ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
L1936a6e:;
edx=M32(ebp-0xcu,0);
ecx=(edi+1);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x1936a84)g_esp=esp;eax=f_1936440(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0xcu,0);
esp=esp+0x14u;
ecx=M32(ebp-0x10u,0);
eax=M32(eax,16);
eax=M32(ecx+eax,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1936aa3;}
L1936a98:;
edi=edi+0x2u;
M32(ebx,20)=edi;
goto L19369d6;
L1936aa3:;
edi=edi-eax;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebx,20)=edi;
goto L19369d6;
L1936aae:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,8);
CP(0x1936ab8)g_esp=esp;eax=f_1935190(ecx,0);esp+=12;edx=RG(edx);
L1936ab8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1936ad0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1936ad0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0xb0u;
eax=edx;
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1936d5a;}
L1936af7:;
edx=M32(ebx,8);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1936d5a;}
L1936b03:;
x7=MV(0x3994a30u,0);
x2=MV(eax,0);
x6=x7;
x6=S_andps(x6,MV(eax,32));
x1=x2;
x0=MV(eax,16);
x4=MV(0x399a9d0u,0);
x4=S_xorps(x4,MV(eax,48));
x2=S_unpcklps(x2,x0);
x4=S_andps(x4,x7);
x1=S_unpckhps(x1,x0);
x5=x2;
eax=M32(ebx,12);
x3=x4;
x2=S_shufps(x2,x6,196);
x0=x4;
x5=S_shufps(x5,x6,222);
x6=v_sd(x6,x1);
x0=S_mulps(x0,x5);
x4=S_mulps(x4,x6);
x3=S_mulps(x3,x2);
MV(ebp-0x10u,0)=x2;
MV(ebp-0x30u,0)=x6;
x1=x4;
MV(ebp-0x20u,0)=x5;
x5=(V){0,0,0,0};
x1=S_unpcklps(x1,x5);
x2=x3;
x2=S_unpcklps(x2,x0);
x3=S_unpckhps(x3,x0);
x6=x2;
x6=S_movlhps(x6,x1);
x0=x7;
x0=S_andps(x0,x4);
x1=S_movhlps(x1,x2);
x0=v_sd(x0,x3);
x6=S_addps(x6,x1);
x3=MV(eax,48);
x4=x3;
x4=S_mulps(x4,MV(ebp-0x10u,0));
x6=S_addps(x6,x0);
x0=x3;
x0=S_mulps(x0,MV(ebp-0x20u,0));
x3=S_mulps(x3,MV(ebp-0x30u,0));
x2=x4;
x2=S_unpcklps(x2,x0);
x4=S_unpckhps(x4,x0);
x0=x7;
x7=x2;
x1=x3;
x1=S_unpcklps(x1,x5);
x0=S_andps(x0,x3);
x3=MV(ebp-0x20u,0);
x0=v_sd(x0,x4);
x7=S_movlhps(x7,x1);
x5=x3;
x1=S_movhlps(x1,x2);
x2=MV(ebp-0x10u,0);
x7=S_addps(x7,x1);
x4=x2;
x5=S_shufps(x5,x3,0);
x4=S_shufps(x4,x2,0);
x1=x2;
x1=S_shufps(x1,x2,85);
x2=x3;
x2=S_shufps(x2,x3,85);
x7=S_addps(x7,x0);
x0=MV(0x3994a30u,0);
x0=S_andps(x0,MV(eax,0));
x4=S_mulps(x4,x0);
x5=S_mulps(x5,x0);
x7=S_addps(x7,x6);
MV(ebp-0x40u,0)=x7;
x7=MV(ebp-0x30u,0);
x6=x7;
x6=S_shufps(x6,x7,0);
x6=S_mulps(x6,x0);
x0=MV(0x3994a30u,0);
x0=S_andps(x0,MV(eax,16));
x1=S_mulps(x1,x0);
x2=S_mulps(x2,x0);
x3=x7;
x1=S_addps(x1,x4);
x3=S_shufps(x3,x7,85);
x2=S_addps(x2,x5);
x7=MV(ebp-0x10u,0);
x3=S_mulps(x3,x0);
esp-=4;M32(esp,0)=0x1u;
x0=MV(0x3994a30u,0);
x0=S_andps(x0,MV(eax,32));
eax=(ebp-0xb0u);
x7=S_shufps(x7,x7,170);
x7=S_mulps(x7,x0);
x3=S_addps(x3,x6);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
MV(ebp-0x10u,0)=x7;
x4=MV(ebp-0x10u,0);
x4=S_addps(x4,x1);
x1=MV(ebp-0x20u,0);
x1=S_shufps(x1,x1,170);
x1=S_mulps(x1,x0);
x7=MV(ebp-0x40u,0);
MV(ebp-0xa0u,0)=x4;
MV(ebp-0x20u,0)=x1;
x1=MV(ebp-0x30u,0);
x5=MV(ebp-0x20u,0);
x5=S_addps(x5,x2);
x1=S_shufps(x1,x1,170);
x2=v_d(M32(0x399a940u,0));
x1=S_mulps(x1,x0);
x0=x4;
x0=S_andps(x0,x2);
MV(ebp-0xb0u,0)=x7;
MV(ebp-0x90u,0)=x5;
MV(ebp-0x30u,0)=x1;
x1=v_d(M32(0x398f76cu,0));
x0=S_addss(x0,x1);
x6=MV(ebp-0x30u,0);
x6=S_addps(x6,x3);
M32(ebp-0x70u,0)=x0[0];
x0=x4;
x0=S_shufps(x0,x4,85);
x0=S_andps(x0,x2);
MV(ebp-0x80u,0)=x6;
x0=S_addss(x0,x1);
x4=S_shufps(x4,x4,170);
x4=S_andps(x4,x2);
x4=S_addss(x4,x1);
M32(ebp-0x6cu,0)=x0[0];
x0=x5;
x0=S_andps(x0,x2);
x0=S_addss(x0,x1);
M32(ebp-0x68u,0)=x4[0];
M32(ebp-0x60u,0)=x0[0];
x0=x5;
x0=S_shufps(x0,x5,85);
x0=S_andps(x0,x2);
x5=S_shufps(x5,x5,170);
x0=S_addss(x0,x1);
x5=S_andps(x5,x2);
x5=S_addss(x5,x1);
M32(ebp-0x5cu,0)=x0[0];
x0=x6;
x0=S_andps(x0,x2);
M32(ebp-0x58u,0)=x5[0];
x0=S_addss(x0,x1);
M32(ebp-0x50u,0)=x0[0];
x0=x6;
x0=S_shufps(x0,x6,85);
x6=S_shufps(x6,x6,170);
x0=S_andps(x0,x2);
x6=S_andps(x6,x2);
x0=S_addss(x0,x1);
x6=S_addss(x6,x1);
M32(ebp-0x4cu,0)=x0[0];
M32(ebp-0x48u,0)=x6[0];
CP(0x1936d57)g_esp=esp;eax=f_1936440(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x14u;
L1936d5a:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1936d70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;u32 of=0;
L1936d70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=0x4u;
M32(esi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1936dc0;}
L1936d88:;
eax=(eax+eax*2);
ecx=0;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1936d9f)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1936e23;}
L1936da6:;
ecx=M32(esi,0);
M32(esi,4)=eax;
ecx=(ecx+ecx*2);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1936dbb)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1936dc7;
L1936dc0:;
M32(esi,4)=0x0u;
L1936dc7:;
eax=M32(ebp,16);
M32(esi,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1936e12;}
L1936dd1:;
eax=(eax+eax*2);
ecx=0;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1936de8)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1936e23;}
L1936def:;
ecx=M32(esi,8);
M32(esi,12)=eax;
ecx=(ecx+ecx*2);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1936e05)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
L1936e12:;
edi=M32(esp,0);esp+=4;
M32(esi,12)=0x0u;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
L1936e23:;
ecx=(ebp-0xcu);
CP(0x1936e2b)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
CP(0x1936e39)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1936e39);
}
u32 f_1936ea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 of=0;
L1936ea0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27780c7u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x94u;
esi=ecx;
SG(ebx);CP(0x1936eca)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1937146;}
L1936ed7:;
M32(ebp-0x14u,0)=edi;
ebx=M32(ebp,8);
edx=0x4u;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ebx,0);
M32(edi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1936f32;}
L1936ef1:;
eax=(eax+eax*2);
ecx=0;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1936f08)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L193715c;}
L1936f13:;
ecx=M32(edi,0);
M32(edi,4)=eax;
ecx=(ecx+ecx*2);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1936f28)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edx=0x4u;
goto L1936f39;
L1936f32:;
M32(edi,4)=0x0u;
L1936f39:;
eax=M32(ebx,8);
M32(edi,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1936f80;}
L1936f43:;
eax=(eax+eax*2);
ecx=0;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1936f5a)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1937172;}
L1936f65:;
ecx=M32(edi,8);
M32(edi,12)=eax;
ecx=(ecx+ecx*2);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1936f7b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1936f87;
L1936f80:;
M32(edi,12)=0x0u;
L1936f87:;
M32(esi,32)=edi;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
edx=M32(ebx,8);
ecx=M32(ebx,4);
CP(0x1936f98)g_esp=esp;eax=f_19543c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
M32(esi,24)=x0[0];
esp=esp+0x4u;
ecx=M32(ebx,4);
edi=M32(ebx,0);
edx=(ecx+8);
eax=M32(ecx,0);
M32(esi,0)=eax;
eax=M32(ecx,4);
M32(esi,4)=eax;
eax=M32(edx,0);
M32(esi,8)=eax;
x3=v_d(M32(ecx,0));
M32(esi,12)=x3[0];
x1=v_d(M32(ecx,4));
M32(esi,16)=x1[0];
x2=v_d(M32(edx,0));
M32(esi,20)=x2[0];
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1937069;}
L1936fdc:;
eax=(edi-0x1u);

L1936fe0:;
x1=v_d(M32(edx,4));
edx=(edx+12);
x0=v_d(M32(esi,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1936ff5;}
L1936ff1:;
M32(esi,0)=x1[0];
L1936ff5:;
x1=v_d(M32(edx-0x4u,0));
x0=v_d(M32(esi,4));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1937009;}
L1937004:;
M32(esi,4)=x1[0];
L1937009:;
x1=v_d(M32(edx,0));
x0=v_d(M32(esi,8));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L193701c;}
L1937017:;
M32(esi,8)=x1[0];
L193701c:;
x0=v_d(M32(edx-0x8u,0));
x3=v_d(M32(esi,12));
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L1937033;}
L193702b:;
M32(esi,12)=x0[0];
x3=x0;
L1937033:;
x0=v_d(M32(edx-0x4u,0));
x1=v_d(M32(esi,16));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L193704a;}
L1937042:;
M32(esi,16)=x0[0];
x1=x0;
L193704a:;
x0=v_d(M32(edx,0));
x2=v_d(M32(esi,20));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1937060;}
L1937058:;
M32(esi,20)=x0[0];
x2=x0;
L1937060:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1936fe0;}
L1937069:;
x0=v_d(M32(esi,0));
x3=S_subss(x3,x0);
M32(ebp,8)=x0[0];
x0=v_d(M32(esi,4));
x1=S_subss(x1,x0);
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(esi,8));
x2=S_subss(x2,x0);
M32(ebp-0x14u,0)=x0[0];
x3=S_mulss(x3,x3);
x1=S_mulss(x1,x1);
x2=S_mulss(x2,x2);
x1=S_addss(x1,x3);
x1=S_addss(x1,x2);
x0=x1;
g_x0=x0;CP(0x19370ae)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x7=v_d(M32(ebp-0x14u,0));
eax=esi;
M32(esi,28)=x0[0];
x6=v_d(M32(esi,12));
x4=v_d(M32(esi,16));
x5=x6;
x2=v_d(M32(esi,20));
x3=x4;
x5=S_subss(x5,v_d(M32(ebp,8)));
x0=v_d(M32(0x398f9f4u,0));
x1=x2;
x3=S_subss(x3,v_d(M32(ebp-0x10u,0)));
ecx=M32(ebp-0xcu,0);
x1=S_subss(x1,x7);
edi=M32(esp,0);esp+=4;
x5=S_mulss(x5,x0);
x3=S_mulss(x3,x0);
x1=S_mulss(x1,x0);
x6=S_addss(x6,x5);
x0=v_d(M32(ebp,8));
x4=S_addss(x4,x3);
x0=S_subss(x0,x5);
x7=S_subss(x7,x1);
x2=S_addss(x2,x1);
M32(esi,12)=x6[0];
M32(esi,16)=x4[0];
M32(esi,0)=x0[0];
x0=v_d(M32(ebp-0x10u,0));
x0=S_subss(x0,x3);
M32(esi,8)=x7[0];
M32(esi,20)=x2[0];
M32(esi,4)=x0[0];
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1937146:;
ecx=(ebp-0x38u);
CP(0x193714e)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
CP(0x193715c)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L193715c:;
ecx=(ebp-0x20u);
CP(0x1937164)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x1937172)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1937172:;
ecx=(ebp-0x2cu);
CP(0x193717a)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x1937188)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1937188);
}
u32 f_1937190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1937190:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
CP(0x19371b0)g_esp=esp;eax=f_19371e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19371c6;}
L19371b6:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x19371c3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L19371c6:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_19371e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L19371e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f61f0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(esi,0)=0x38f5130u;
{u32 a=M32(esi,8),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1937273;}
L193720d:;

L1937210:;
eax=M32(esi,16);
ebx=M32(eax+edi*4,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L193726d;}
L193721a:;
eax=M32(ebx,32);
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L193725d;}
L1937224:;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1937233)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=M32(ebp-0x10u,0);
M32(ebp-0x4u,0)=0x1u;
{u32 t=M32(eax,12);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1937248)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x193725a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L193725d:;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x193726a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L193726d:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1937210;}
L1937273:;
M32(ebp-0x4u,0)=0x4u;
eax=M32(esi,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1937297;}
L1937281:;
{u8 a=M8(esi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1937297;}
L1937287:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1937294)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1937297:;
ecx=M32(ebp-0xcu,0);
M8(esi,20)=0x1u;
M32(esi,16)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
edi=M32(esp,0);esp+=4;
M32(esi,0)=0x38d0138u;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_19372d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L19372d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x30u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=M32(esi,12);
if((fa<=fb)){goto L19373a4;}
L19372f0:;
ecx=M32(ebx,4);
eax=M32(ebx,0);
edx=M32(ebx,8);
ebx=ebx+0xcu;
M32(ebp-0x8u,0)=ebx;
ebx=M32(esi,4);
esi=(ecx+ecx*2);
ecx=M32(ebp,12);
eax=(eax+eax*2);
edi=(edx+edx*2);
x0=v_d(M32(ebx+eax*4,0));
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(ebx+eax*4,4));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(ebx+eax*4,8));
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=x0[0];
CP(0x1937336)g_esp=esp;eax=f_1954610(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(ebx+esi*4,0));
eax=(ebp-0x20u);
ecx=M32(ebp,12);
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(ebx+esi*4,4));
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(ebx+esi*4,8));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=x0[0];
CP(0x1937362)g_esp=esp;eax=f_1954610(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(ebx+edi*4,0));
eax=(ebp-0x2cu);
ecx=M32(ebp,12);
M32(ebp-0x2cu,0)=x0[0];
x0=v_d(M32(ebx+edi*4,4));
M32(ebp-0x28u,0)=x0[0];
x0=v_d(M32(ebx+edi*4,8));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x24u,0)=x0[0];
CP(0x193738e)g_esp=esp;eax=f_1954610(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x4u,0);
esi=M32(ebp,8);
{u32 a=eax;u32 r=a+1;eax=r;}
ebx=M32(ebp-0x8u,0);
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19372f0;}
L19373a4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_19373b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L19373b0:;
M8(ecx,16)=0x1u;
eax=ecx;
M32(ecx,12)=0x0u;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
M8(ecx,36)=0x1u;
M32(ecx,32)=0x0u;
M32(ecx,24)=0x0u;
M32(ecx,28)=0x0u;
M8(ecx,56)=0x1u;
M32(ecx,52)=0x0u;
M32(ecx,44)=0x0u;
M32(ecx,48)=0x0u;
esp+=4;return eax;
}
u32 f_1937400(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1937400:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e5050u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=0x0u;
eax=M32(esi,52);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L193743f;}
L1937429:;
{u8 a=M8(esi,56),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L193743f;}
L193742f:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x193743c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L193743f:;
M8(esi,56)=0x1u;
M32(esi,52)=0x0u;
M32(esi,44)=0x0u;
M32(esi,48)=0x0u;
M32(ebp-0x4u,0)=0x1u;
eax=M32(esi,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L193747c;}
L1937466:;
{u8 a=M8(esi,36),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L193747c;}
L193746c:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1937479)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L193747c:;
M8(esi,36)=0x1u;
M32(esi,32)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(ebp-0x4u,0)=0x2u;
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19374b9;}
L19374a3:;
{u8 a=M8(esi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19374b9;}
L19374a9:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x19374b6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L19374b9:;
ecx=M32(ebp-0xcu,0);
M8(esi,16)=0x1u;
M32(esi,12)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_19374f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L19374f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e2ad5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x38u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,8);
ecx=(esi+4);
M32(ebp-0x18u,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L193752b;}
L193751e:;
{u32 a=eax;u32 r=a-1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0xdu);
esp-=4;M32(esp,0)=eax;
CP(0x193752b)g_esp=esp;eax=f_1937cf0(ecx,0);esp+=16;
L193752b:;
eax=0;
M8(ebp-0x20u,0)=0x1u;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x4u,0)=eax;
ecx=0;
edx=M32(esi,8);
M32(ebp-0x1cu,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1937726;}
L193754d:;

L1937550:;
eax=M32(esi,16);
ebx=M32(eax+ecx*4,0);
ecx=0;
M32(ebp-0x14u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1937680;}
L1937563:;
eax=M32(esi,16);
edi=M32(eax+ecx*4,0);
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L193766f;}
L1937571:;
x0=v_d(M32(ebx,0));
{double a=v_f(x0),b=MF(edi,12);da=a;db=b;}
if((da>db)){goto L193766f;}
L193757f:;
x0=v_d(M32(ebx,4));
{double a=v_f(x0),b=MF(edi,16);da=a;db=b;}
if((da>db)){goto L193766f;}
L193758e:;
x0=v_d(M32(ebx,8));
{double a=v_f(x0),b=MF(edi,20);da=a;db=b;}
if((da>db)){goto L193766f;}
L193759d:;
x0=v_d(M32(edi,0));
{double a=v_f(x0),b=MF(ebx,12);da=a;db=b;}
if((da>db)){goto L193766f;}
L19375ab:;
x0=v_d(M32(edi,4));
{double a=v_f(x0),b=MF(ebx,16);da=a;db=b;}
if((da>db)){goto L193766f;}
L19375ba:;
x0=v_d(M32(edi,8));
{double a=v_f(x0),b=MF(ebx,20);da=a;db=b;}
if((da>db)){goto L193766f;}
L19375c9:;
SG(ebx);CP(0x19375ce)g_esp=esp;eax=f_1954550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
M8(ebp-0x34u,0)=0x1u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x1u;
{u32 t=M32(ebx,32);esp-=4;M32(esp,0)=t;}
CP(0x19375f7)g_esp=esp;eax=f_19372d0(0,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edi,32);esp-=4;M32(esp,0)=t;}
CP(0x1937601)g_esp=esp;eax=f_19372d0(0,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edi=M32(esi,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1937665;}
L1937608:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L193763d;}
L193760c:;
ecx=M32(esi,16);
eax=0x2aaaaaabu;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x1937628)g_esp=esp;eax=f_79f180(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
L193763d:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x193764a)g_esp=esp;eax=f_72e690(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x2u;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1937655)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x1937662)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1937665:;
ecx=M32(ebp-0x14u,0);
esi=M32(ebp-0x18u,0);
M8(ebp-0x4u,0)=0x0u;
L193766f:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1937563;}
L193767c:;

L1937680:;
edx=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x28u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L193770a;}
L193768e:;
edi=(edx+edx);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L193769a;}
L1937695:;
edi=0x1u;
L193769a:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L193770a;}
L193769e:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19376c0;}
L19376a2:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(edi*4);
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x19376b8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x2cu,0);
esp=esp+0x8u;
goto L19376c2;
L19376c0:;
eax=0;
L19376c2:;
M32(ebp-0x14u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19376e1;}
L19376c9:;
esi=M32(ebp-0x24u,0);
ecx=eax;
esi=esi-eax;
L19376d0:;
eax=M32(esi+ecx,0);
ecx=(ecx+4);
M32(ecx-0x4u,0)=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19376d0;}
L19376de:;
esi=M32(ebp-0x18u,0);
L19376e1:;
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19376f8;}
L19376e8:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x19376f5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L19376f8:;
edx=M32(ebp-0x14u,0);
ecx=edi;
M32(ebp-0x24u,0)=edx;
edx=M32(ebp-0x2cu,0);
M8(ebp-0x20u,0)=0x1u;
M32(ebp-0x28u,0)=ecx;
L193770a:;
eax=M32(ebp-0x24u,0);
ecx=M32(ebp-0x1cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x1cu,0)=ecx;
M32(eax+edx*4,0)=ebx;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x2cu,0)=edx;
edx=M32(esi,8);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1937550;}
L1937726:;
M32(ebp-0x4u,0)=0x24u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1937741;}
L1937731:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x193773e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1937741:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1937760(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;u32 of=0;
L1937760:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e2b18u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x11cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=0x0u;
x0=v_d(M32(ecx,20));
eax=M32(ecx,16);
edx=M32(ecx,4);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ecx,12);esp-=4;M32(esp,0)=t;}
M32(0x3cf085cu,0)=x0[0];
x0=v_d(M32(ecx,24));
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,0);
M32(0x3cf0814u,0)=eax;
M32(0x3cf07c4u,0)=x0[0];
CP(0x19377c3)g_esp=esp;eax=f_1944ad0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
L19377c6:;
ecx=edi;
CP(0x19377cd)g_esp=esp;eax=f_19374f0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19377c6;}
L19377d1:;
esi=M32(edi,8);
ebx=0;
M32(ebp,8)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1937b12;}
L19377e1:;
eax=M32(edi,16);
M8(ebp-0x3cu,0)=0x1u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
eax=M32(eax+ebx*4,0);
M32(ebp-0x10u,0)=eax;
M32(ebp-0x44u,0)=0x0u;
M8(ebp-0x28u,0)=0x1u;
eax=M32(eax,32);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M8(ebp-0x14u,0)=0x1u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
esp=esp-0x8u;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x4cu);
M32(esp,4)=0x0u;
M32(esp,0)=0x0u;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
CP(0x1937862)g_esp=esp;eax=f_1953380(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1937a00;}
L193786c:;
ebx=M32(ebp-0x48u,0);
M8(ebp-0x64u,0)=0x1u;
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0x6cu,0)=0x0u;
M8(ebp-0x50u,0)=0x1u;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x58u,0)=0x0u;
edx=(ebp-0x74u);
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x4cu);
CP(0x19378b0)g_esp=esp;eax=f_19442f0(ecx,edx);esp+=4;
edx=(ebp-0x60u);
ecx=(ebp-0x4cu);
CP(0x19378bb)g_esp=esp;eax=f_19445c0(ecx,edx);esp+=4;
eax=0x55555556u;
M32(ebp-0x128u,0)=ebx;
{i64 r=(i64)(i32)eax*(i32)M32(ebp-0x70u,0);eax=(u32)r;edx=(u32)((u64)r>>32);}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L193791e;}
L19378d4:;
ecx=0;
eax=(ebx+ebx*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=0x4u;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x19378f0)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1937b79;}
L19378fd:;
eax=M32(ebp-0x128u,0);
M32(ebp-0x124u,0)=ecx;
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x1937919)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1937928;
L193791e:;
M32(ebp-0x124u,0)=0x0u;
L1937928:;
ebx=M32(ebp-0x68u,0);
M32(ebp-0x120u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L193797d;}
L1937935:;
ecx=0;
eax=(esi+esi*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=0x4u;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1937951)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1937b5d;}
L193795e:;
eax=M32(ebp-0x120u,0);
M32(ebp-0x11cu,0)=ecx;
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
CP(0x1937978)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1937987;
L193797d:;
M32(ebp-0x11cu,0)=0x0u;
L1937987:;
M8(ebp-0x4u,0)=0x3u;
edx=(ebp-0x128u);
ecx=M32(edi,24);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,20);CP(0x193799a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0x4u;
{u32 t=M32(ebp-0x124u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x19379a9)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x5u;
{u32 t=M32(ebp-0x11cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x19379bb)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x6u;
eax=M32(ebp-0x54u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19379df;}
L19379c9:;
{u8 a=M8(ebp-0x50u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19379df;}
L19379cf:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x19379dc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L19379df:;
M8(ebp-0x4u,0)=0x7u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19379fd;}
L19379e7:;
{u8 a=M8(ebp-0x64u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19379fd;}
L19379ed:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x3d14e80u,0);CP(0x19379fa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L19379fd:;
ebx=M32(ebp,8);
L1937a00:;
eax=M32(ebp-0x10u,0);
esi=M32(eax,32);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1937a38;}
L1937a0a:;
M8(ebp-0x4u,0)=0x8u;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1937a16)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x9u;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1937a25)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0xau;
SG(ebx);CP(0x1937a32)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x10u,0);
esp=esp+0x4u;
L1937a38:;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0xbu;
SG(ebx);CP(0x1937a42)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xcu;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1937a69;}
L1937a53:;
{u8 a=M8(ebp-0x14u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1937a69;}
L1937a59:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1937a66)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1937a69:;
M8(ebp-0x14u,0)=0x1u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x4u,0)=0xdu;
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1937aa6;}
L1937a90:;
{u8 a=M8(ebp-0x28u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1937aa6;}
L1937a96:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1937aa3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1937aa6:;
M8(ebp-0x28u,0)=0x1u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x4u,0)=0xeu;
eax=M32(ebp-0x40u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1937ae3;}
L1937acd:;
{u8 a=M8(ebp-0x3cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1937ae3;}
L1937ad3:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1937ae0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1937ae3:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x4u,0)=0xffffffffu;
esi=M32(edi,8);
M8(ebp-0x3cu,0)=0x1u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
M32(ebp,8)=ebx;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19377e1;}
L1937b12:;
eax=M32(edi,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1937b2f;}
L1937b19:;
{u8 a=M8(edi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1937b2f;}
L1937b1f:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1937b2c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1937b2f:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M8(edi,20)=0x1u;
M32(edi,16)=0x0u;
M32(edi,8)=0x0u;
M32(edi,12)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L1937b5d:;
ecx=(ebp-0x8cu);
CP(0x1937b68)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x8cu);
esp-=4;M32(esp,0)=eax;
CP(0x1937b79)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1937b79:;
ecx=(ebp-0x80u);
CP(0x1937b81)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
CP(0x1937b8f)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1937b8f);
}
u32 f_1937b90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1937b90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ecx,24);
eax=M32(ecx,0);
ebp=M32(esp,0);esp+=4;
{u32 t=M32(eax,4);g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
}
u32 f_1937ba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1937ba0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ecx,24);
eax=M32(ecx,0);
ebp=M32(esp,0);esp+=4;
{u32 t=M32(eax,16);g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
}
u32 f_1937bb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1937bb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ecx,24);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
x0=v_d(M32(ebp,12));
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
M32(esp,0)=x0[0];
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x1937bcc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1937bd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1937bd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ecx,24);
eax=M32(ecx,0);
ebp=M32(esp,0);esp+=4;
{u32 t=M32(eax,12);g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
}
u32 f_1937be0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1937be0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e2b44u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x24u;
esi=ecx;
SG(ebx);CP(0x1937c06)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1937cce;}
L1937c11:;
M32(ebp-0x10u,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1937c25)g_esp=esp;eax=f_1936ea0(ecx,edx);esp+=8;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
ecx=M32(esi,12);
edi=M32(esi,8);
M32(ebp,8)=eax;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1937cad;}
L1937c39:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1937c41;}
L1937c3d:;
edi=edi+edi;
goto L1937c46;
L1937c41:;
edi=0x1u;
L1937c46:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1937cad;}
L1937c4a:;
esp-=4;M32(esp,0)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1937c6c;}
L1937c4f:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(edi*4);
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x1937c65)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
ebx=eax;
goto L1937c6e;
L1937c6c:;
ebx=0;
L1937c6e:;
edx=M32(esi,8);
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1937c85;}
L1937c77:;
eax=M32(esi,16);
eax=M32(eax+ecx*4,0);
M32(ebx+ecx*4,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1937c77;}
L1937c85:;
eax=M32(esi,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1937ca2;}
L1937c8c:;
{u8 a=M8(esi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1937ca2;}
L1937c92:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1937c9f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L1937ca2:;
M32(esi,16)=ebx;
M8(esi,20)=0x1u;
M32(esi,12)=edi;
ebx=M32(esp,0);esp+=4;
L1937cad:;
ecx=M32(esi,8);
eax=M32(esi,16);
edx=M32(ebp,8);
edi=M32(esp,0);esp+=4;
M32(eax+ecx*4,0)=edx;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(ebp-0xcu,0);
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1937cce:;
ecx=(ebp-0x1cu);
CP(0x1937cd6)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x1937ce4)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1937ce4);
}
u32 f_1937cf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1937cf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=edi;

L1937d00:;
esi=eax;
edx=ecx;
eax=eax+ecx;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1937d0f;}
L1937d0c:;
ecx=ecx+0x1u;
L1937d0f:;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=M32(ebx,12);
eax=M32(eax+ecx*4,0);
x1=v_d(M32(eax,24));

L1937d20:;
edi=M32(ebx,12);
eax=M32(edi+esi*4,0);
{double a=v_f(x1),b=MF(eax,24);da=a;db=b;}
if((!(da>db))){goto L1937d3b;}
L1937d2c:;

L1937d30:;
eax=M32(edi+esi*4,4);
{u32 a=esi;u32 r=a+1;esi=r;}
{double a=v_f(x1),b=MF(eax,24);da=a;db=b;}
if((da>db)){goto L1937d30;}
L1937d3b:;
eax=M32(edi+edx*4,0);
x0=v_d(M32(eax,24));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1937d5f;}
L1937d48:;

L1937d50:;
eax=M32(edi+edx*4-0x4u,0);
{u32 a=edx;u32 r=a-1;edx=r;}
x0=v_d(M32(eax,24));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1937d50;}
L1937d5f:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1937d78;}
L1937d63:;
eax=M32(edi+edx*4,0);
ecx=M32(edi+esi*4,0);
M32(edi+esi*4,0)=eax;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(ebx,12);
M32(eax+edx*4,0)=ecx;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1937d20;}
L1937d78:;
eax=M32(ebp,12);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1937d8b;}
L1937d7f:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x1937d8b)g_esp=esp;eax=f_1937cf0(ecx,0);esp+=16;
L1937d8b:;
ecx=M32(ebp,16);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1937d9c;}
L1937d92:;
eax=esi;
M32(ebp,12)=eax;
goto L1937d00;
L1937d9c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_1937db0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1937db0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=0x3u;
esi=0x2u;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x4u,0)=ebx;
L1937dc8:;
eax=(esi-0x1u);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1937dcc);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=esi;
ebx=edx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x4u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1937dd3);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M32(ebp,12);
M32(ebp-0x8u,0)=edx;
edx=M32(edi,0);
{u32 a=edx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1937de8;}
L1937de3:;
{u32 a=M32(ecx+ebx*4,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1937e07;}
L1937de8:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1937df4;}
L1937dec:;
eax=M32(ebp,8);
{u32 a=M32(ecx+ebx*4,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1937e07;}
L1937df4:;
{u32 a=esi;u32 r=a+1;esi=r;}
edi=edi+0x4u;
eax=(esi-0x2u);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1937e19;}
L1937e00:;
ebx=0x3u;
goto L1937dc8;
L1937e07:;
eax=M32(ebp-0x8u,0);
eax=eax+0x3u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=(ecx+eax*4);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1937e19:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x3d1bf40u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1937e30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1937e30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=0x2u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=ecx;
edi=0x3u;
M32(ebp-0x8u,0)=ebx;
M32(ebp-0xcu,0)=0x3u;
L1937e53:;
eax=(ebx-0x1u);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1937e57);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=ebx;
ecx=M32(esi+edx*4,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1937e5f);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esp-=4;M32(esp,0)=ecx;
M32(ebp,8)=ecx;
ecx=M32(ebp,12);
ebx=M32(esi+edx*4,0);
esp-=4;M32(esp,0)=ebx;
CP(0x1937e71)g_esp=esp;eax=f_1937db0(ecx,0);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=esi;
edi=M32(eax,0);
CP(0x1937e7e)g_esp=esp;eax=f_1937db0(ecx,0);esp+=12;edx=RG(edx);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
ecx=M32(eax,0);
eax=M32(ebp-0x4u,0);
eax=M32(eax,12);
ecx=M32(eax+ecx*4,0);
CP(0x1937e92)g_esp=esp;eax=f_1937db0(ecx,0);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=esi;
M32(eax,0)=edi;
CP(0x1937e9f)g_esp=esp;eax=f_1937db0(ecx,0);esp+=12;edx=RG(edx);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
edi=M32(eax,0);
CP(0x1937ead)g_esp=esp;eax=f_1937db0(ecx,0);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
eax=M32(ebp-0x4u,0);
eax=M32(eax,12);
ecx=M32(eax+ecx*4,0);
CP(0x1937ec1)g_esp=esp;eax=f_1937db0(ecx,0);esp+=12;edx=RG(edx);
ebx=M32(ebp-0x8u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 t=(ebp-0xcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x8u,0)=ebx;
M32(eax,0)=edi;
edi=0x3u;
if((fa!=fb)){goto L1937e53;}
L1937ed9:;
ebx=M32(ebp-0x4u,0);
ecx=M32(esi,24);
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=esi;
eax=M32(ebx,12);
M32(eax+ecx*4,0)=0x0u;
{u32 t=M32(0x3d14e80u,0);CP(0x1937ef6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp,12);
esp=esp+0x4u;
eax=M32(ebx,12);
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(edx,24);
esp-=4;M32(esp,0)=edx;
M32(eax+ecx*4,0)=0x0u;
{u32 t=M32(0x3d14e80u,0);CP(0x1937f16)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_1937f30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1937f30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=0x24u;
esi=ecx;
{u32 t=M32(0x3d14e7cu,0);CP(0x1937f49)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp,12);
ebx=eax;
edx=M32(ebp,8);
esp=esp+0x8u;
M32(ebp-0x4u,0)=ebx;
M32(ebx,4)=ecx;
ecx=M32(ebp,16);
M32(ebx,0)=edx;
M32(ebx,8)=ecx;
M32(ebx,12)=0xffffffffu;
M32(ebx,16)=0xffffffffu;
M32(ebx,20)=0xffffffffu;
M32(ebx,28)=0xffffffffu;
M32(ebx,32)=0x0u;
eax=M32(esi,4);
M32(ebx,24)=eax;
eax=M32(esi,8);
edi=M32(esi,4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L193801b;}
L1937f99:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1937fa1;}
L1937f9d:;
edi=edi+edi;
goto L1937fa6;
L1937fa1:;
edi=0x1u;
L1937fa6:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L193801b;}
L1937faa:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1937fce;}
L1937fae:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(edi*4);
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x1937fc4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
M32(ebp,8)=eax;
edx=eax;
goto L1937fd3;
L1937fce:;
edx=0;
M32(ebp,8)=edx;
L1937fd3:;
eax=M32(esi,4);
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1937ff1;}
L1937fdc:;
ebx=eax;

L1937fe0:;
eax=M32(esi,12);
eax=M32(eax+ecx*4,0);
M32(edx+ecx*4,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1937fe0;}
L1937fee:;
ebx=M32(ebp-0x4u,0);
L1937ff1:;
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L193800e;}
L1937ff8:;
{u8 a=M8(esi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L193800e;}
L1937ffe:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x193800b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L193800e:;
eax=M32(ebp,8);
M8(esi,16)=0x1u;
M32(esi,12)=eax;
M32(esi,8)=edi;
L193801b:;
ecx=M32(esi,4);
eax=M32(esi,12);
edi=M32(esp,0);esp+=4;
M32(eax+ecx*4,0)=ebx;
eax=ebx;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}

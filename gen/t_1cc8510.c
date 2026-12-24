#include "web.h"
u32 f_718ee0(u32,u32);
u32 f_719100(u32,u32);
u32 f_719470(u32,u32);
u32 f_719860(u32,u32);
u32 f_719a00(u32,u32);
u32 f_768e90(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc1820(u32,u32);
u32 f_1cc6990(u32,u32);
u32 f_1cc69a0(u32,u32);
u32 f_1cc7040(u32,u32);
u32 f_1cc70e0(u32,u32);
u32 f_1cc7ae0(u32,u32);
u32 f_1cc7c10(u32,u32);
u32 f_1cc7e30(u32,u32);
u32 f_1cc8510(u32,u32);
u32 f_1cc85c0(u32,u32);
u32 f_1cc8950(u32,u32);
u32 f_1cc8b90(u32,u32);
u32 f_1cc8c10(u32,u32);
u32 f_1cc8da0(u32,u32);
u32 f_1cc94c0(u32,u32);
u32 f_1cc98c0(u32,u32);
u32 f_1cc9cd0(u32,u32);
u32 f_1cca170(u32,u32);
u32 f_1cca220(u32,u32);
u32 f_1cca380(u32,u32);
u32 f_1cca410(u32,u32);
u32 f_1cca5d0(u32,u32);
u32 f_1cca840(u32,u32);
u32 f_1cca8d0(u32,u32);
u32 f_1cca930(u32,u32);
u32 f_1cca9e0(u32,u32);
u32 f_1ccaa40(u32,u32);
u32 f_1ccab40(u32,u32);
u32 f_1ccac60(u32,u32);
u32 f_1ccacd0(u32,u32);
u32 f_1ccad60(u32,u32);
u32 f_1ccadd0(u32,u32);
u32 f_1ccae60(u32,u32);
u32 f_1ccaf70(u32,u32);
u32 f_1ccafd0(u32,u32);
u32 f_1ccb1e0(u32,u32);
u32 f_1ccb420(u32,u32);
u32 f_1ccb530(u32,u32);
u32 f_1ccb850(u32,u32);
u32 f_1ccb9e0(u32,u32);
u32 f_1ccba80(u32,u32);
u32 f_1ccbb10(u32,u32);
u32 f_1ccbba0(u32,u32);
u32 f_1ccbc50(u32,u32);
u32 f_1ccbff0(u32,u32);
u32 f_1ccc310(u32,u32);
u32 f_1ccc420(u32,u32);
u32 f_1cccbe0(u32,u32);
u32 f_1cccc10(u32,u32);
u32 f_1cccec0(u32,u32);
u32 f_1ccd0c0(u32,u32);
u32 f_1ccd980(u32,u32);
u32 f_1ccdac0(u32,u32);
u32 f_1ccdcc0(u32,u32);
u32 f_1cce7a0(u32,u32);
u32 f_1cce800(u32,u32);
u32 f_1cce860(u32,u32);
u32 f_1cce8b0(u32,u32);
u32 f_1cce900(u32,u32);
u32 f_1cce990(u32,u32);
u32 f_1ccea30(u32,u32);
u32 f_1ccea80(u32,u32);
u32 f_1cceae0(u32,u32);
u32 f_1cceb20(u32,u32);
u32 f_1cceb50(u32,u32);
u32 f_1ccebd0(u32,u32);
u32 f_1cced00(u32,u32);
u32 f_269d019(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_269d9d0(u32,u32);
u32 f_269da50(u32,u32);
u32 f_269db00(u32,u32);
u32 f_269dbb0(u32,u32);
u32 f_269dc10(u32,u32);
u32 f_269de90(u32,u32);
u32 f_269deb0(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a9157(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26b9ed1(u32,u32);
u32 f_1cc8510(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1cc8510:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
M32(ebp-0x8u,0)=edx;
M32(ebp-0xcu,0)=ecx;
{u32 a=esi,b=M32(ebp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1cc85bb;}
L1cc8529:;
edx=M32(ebp,16);
if((ca<cb)){goto L1cc8537;}
L1cc852e:;
{u32 a=edx,b=M32(ebp,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1cc85bb;}
L1cc8537:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,24);
esp-=4;M32(esp,0)=edi;

L1cc8540:;
ecx=M32(ebp,8);
eax=M32(ebp,12);
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=esi,a=eax;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax,b=M32(ebp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1cc85b9;}
L1cc854f:;
if((fa>fb)){goto L1cc8555;}
L1cc8551:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1cc85b9;}
L1cc8555:;
edi=edx;
{u32 b=ebx,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
ebx=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp,28),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 a=ebx,b=M32(ebp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1cc859a;}
L1cc8563:;
if((fa>fb)){goto L1cc856c;}
L1cc8565:;
eax=M32(ebp,32);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1cc859d;}
L1cc856c:;
eax=edx;
ecx=esi;
{u32 b=M32(ebp,32),a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=M32(ebp,36),a=ecx;u32 r=(u32)(a-b-c);ecx=r;}
{u32 b=M32(ebp,24),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(ebp-0x4u,0)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp,28),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=M32(ebp,32);
{u32 b=edx,a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp,20)=eax;
eax=M32(ebp,36);
{u32 c=(ca<cb)?1:0;u32 b=esi,a=eax;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1cc85b9;}
L1cc8590:;
if((fa>fb)){goto L1cc859a;}
L1cc8592:;
eax=M32(ebp,20);
{u32 a=eax,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1cc85b9;}
L1cc859a:;
eax=M32(ebp,32);
L1cc859d:;
edx=M32(ebp-0xcu,0);
esi=ebx;
ecx=M32(ebp-0x8u,0);
ebx=M32(ebp,24);
{u32 t=(edx+ecx-0x1u);u8 a=M8(t,0);u8 r=a-1;M8(t,0)=r;}
edx=edi;
{u32 a=esi,b=M32(ebp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1cc8540;}
L1cc85b3:;
if((fa>fb)){goto L1cc85b9;}
L1cc85b5:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1cc8540;}
L1cc85b9:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1cc85bb:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1cc85c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1cc85c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x50u;
eax=M32(ebp,8);
M32(ebp-0x8u,0)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=M32(edx,8);
M32(ebp-0xcu,0)=eax;
{u32 a=ebx;u32 r=0-a;ebx=r;}
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x18u,0)=ebx;
esp-=4;M32(esp,0)=edi;
eax=ebx;
edi=0;
{u32 n=eax&31,a=esi;esi=a|(1u<<n);}
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edi=esi;}
esi=esi^edi;
{u32 a=eax,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x1cu,0)=esi;
if((ca>=cb)){edi=esi;}
esi=M32(edx,0);
eax=esi;
M32(ebp-0x20u,0)=edi;
{u32 b=M32(ecx,0),a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(edx,4);
edx=edi;
M32(ebp-0x28u,0)=eax;
eax=edi;
{u32 c=(ca<cb)?1:0;u32 b=M32(ecx,4),a=eax;u32 r=(u32)(a-b-c);eax=r;}
ecx=ebx;
M32(ebp-0x24u,0)=eax;
eax=esi;
SG(eax);CP(0x1cc8619)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x20u,0);
ebx=eax;
eax=M32(ebp-0x1cu,0);
{u32 b=0xffffffffu,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(ebp-0x38u,0)=ebx;
M32(ebp-0x2cu,0)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=eax&esi;
M32(ebp-0x30u,0)=ecx;
ecx=ecx&edi;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x4cu,0)=eax;
M32(ebp-0x48u,0)=ecx;
{u32 a=ebx,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1cc864c;}
L1cc8645:;
esi=0x1u;
goto L1cc86ae;
L1cc864c:;
{u32 a=ebx,b=0x64u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1cc8658;}
L1cc8651:;
esi=0x2u;
goto L1cc86ae;
L1cc8658:;
{u32 a=ebx,b=0x3e8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1cc8667;}
L1cc8660:;
esi=0x3u;
goto L1cc86ae;
L1cc8667:;
{u32 a=ebx,b=0x2710u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1cc8676;}
L1cc866f:;
esi=0x4u;
goto L1cc86ae;
L1cc8676:;
{u32 a=ebx,b=0x186a0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1cc8685;}
L1cc867e:;
esi=0x5u;
goto L1cc86ae;
L1cc8685:;
{u32 a=ebx,b=0xf4240u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1cc8694;}
L1cc868d:;
esi=0x6u;
goto L1cc86ae;
L1cc8694:;
{u32 a=ebx,b=0x989680u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1cc86a3;}
L1cc869c:;
esi=0x7u;
goto L1cc86ae;
L1cc86a3:;
{u32 a=ebx,b=0x5f5e100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi+0x9u;
L1cc86ae:;
edx=M32(ebp,20);
M32(edx,0)=0x0u;
L1cc86b7:;
{u32 a=esi;u32 r=a-1;esi=r;}
ecx=0;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1cc87a6;}
L1cc86c3:;
switch(esi){case 0:goto L1cc879b;case 1:goto L1cc8785;case 2:goto L1cc876f;case 3:goto L1cc8756;case 4:goto L1cc873d;case 5:goto L1cc871e;case 6:goto L1cc8702;case 7:goto L1cc86e6;case 8:goto L1cc86ca;default:BADJMP(0x1cc86c3,esi);}
L1cc86ca:;
eax=0x55e63b89u;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=edx;
edx=M32(ebp,20);
{u32 n=25;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=ecx*0xfa0a1f00u;
ebx=ebx+eax;
goto L1cc879f;
L1cc86e6:;
eax=0x6b5fca6bu;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=edx;
edx=M32(ebp,20);
{u32 n=22;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=ecx*0xff676980u;
ebx=ebx+eax;
goto L1cc879f;
L1cc8702:;
eax=0x431bde83u;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=edx;
edx=M32(ebp,20);
{u32 n=18;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=ecx*0xfff0bdc0u;
ebx=ebx+eax;
goto L1cc879f;
L1cc871e:;
ecx=ebx;
eax=0x4f8b588fu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=ecx-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=M32(ebp,20);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=ecx*0xfffe7960u;
ebx=ebx+eax;
goto L1cc879f;
L1cc873d:;
eax=0xd1b71759u;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=edx;
edx=M32(ebp,20);
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=ecx*0xffffd8f0u;
ebx=ebx+eax;
goto L1cc879f;
L1cc8756:;
eax=0x10624dd3u;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=edx;
edx=M32(ebp,20);
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=ecx*0xfffffc18u;
ebx=ebx+eax;
goto L1cc879f;
L1cc876f:;
eax=0x51eb851fu;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=edx;
edx=M32(ebp,20);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=ecx*0xffffff9cu;
ebx=ebx+eax;
goto L1cc879f;
L1cc8785:;
eax=0xcccccccdu;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=edx;
edx=M32(ebp,20);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=ecx*0xfffffff6u;
ebx=ebx+eax;
goto L1cc879f;
L1cc879b:;
ecx=ebx;
ebx=0;
L1cc879f:;
M32(ebp-0x38u,0)=ebx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1cc87ac;}
L1cc87a6:;
edi=M32(edx,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1cc87bc;}
L1cc87ac:;
eax=M32(edx,0);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+0x30u);
edi=M32(ebp,16);
M8(eax+edi,0)=(u8)ecx;
edi=(eax+1);
M32(edx,0)=edi;
L1cc87bc:;
x0=v_d(M32(ebp-0x18u,0));
x1=v_d(M32(ebp-0x38u,0));
ecx=M32(ebp,12);
x1=S_psllq(x1,v_lo64(x0));
x0=v_q(M64(ebp-0x4cu,0));
x1=S_paddq(x1,x0);
M64(ebp-0x44u,0)=v_lo64(x1);
{u32 a=M32(ebp-0x40u,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1cc88d0;}
L1cc87e4:;
if((fa>fb)){goto L1cc87f2;}
L1cc87e6:;
eax=M32(ebp-0x44u,0);
{u32 a=eax,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1cc88d0;}
L1cc87f2:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1cc86b7;}
L1cc87fa:;
ebx=M32(ebp,20);
edx=M32(ebp-0x14u,0);
L1cc8800:;
edi=M32(ebp-0x10u,0);
eax=edx;
ecx=edi;
{u32 n=2,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 b=eax,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
eax=M32(ebp-0x8u,0);
M32(ebp-0x8u,0)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edi;u32 r=(u32)(a+b+c);edi=r;}
ecx=M32(ebp-0xcu,0);
M32(ebp-0xcu,0)=ecx;
{u32 n=2,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=1,b=edx,a=edi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edi=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx+edx;
M32(ebp-0x10u,0)=edi;
{u32 t=(ebp-0x8u);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ebp-0x8u,0);
{u32 t=(ebp-0xcu),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 t=(ebp-0xcu);u32 n=1,b=eax,a=M32(t,0),r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);M32(t,0)=r;}
ecx=M32(ebp-0x18u,0);
eax=eax+eax;
M32(ebp-0x14u,0)=edx;
M32(ebp-0x8u,0)=eax;
eax=edx;
edx=edi;
SG(eax);CP(0x1cc8850)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1cc885c;}
L1cc8856:;
edi=M32(ebx,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1cc886c;}
L1cc885c:;
eax=M32(ebx,0);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+0x30u);
edx=M32(ebp,16);
edi=(eax+1);
M8(eax+edx,0)=(u8)ecx;
M32(ebx,0)=edi;
L1cc886c:;
eax=M32(ebp-0x10u,0);
{u32 a=esi;u32 r=a-1;esi=r;}
edx=M32(ebp-0x14u,0);
eax=eax&M32(ebp-0x30u,0);
edx=edx&M32(ebp-0x2cu,0);
M32(ebp-0x14u,0)=edx;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1cc8800;}
L1cc8888:;
if((ca<cb)){goto L1cc8893;}
L1cc888a:;
{u32 a=edx,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1cc8800;}
L1cc8893:;
eax=M32(ebp,24);
{u32 t=(eax),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=esi;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1cc88b3;}
L1cc88a1:;
eax=(esi*4);
ecx=0x391d050u;
ecx=ecx-eax;
ecx=M32(ecx,0);
goto L1cc88b5;
L1cc88b3:;
ecx=0;
L1cc88b5:;
eax=M32(ebp-0x24u,0);
ebx=M32(ebp-0x14u,0);
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
esi=eax;
eax=M32(ebp-0x28u,0);
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=M32(ebp-0x20u,0);
esi=esi+edx;
edx=eax;
eax=M32(ebp-0x1cu,0);
goto L1cc8900;
L1cc88d0:;
eax=M32(ebp,24);
edx=0;
ebx=M32(ebp-0x44u,0);
M32(ebp-0xcu,0)=ecx;
ecx=M32(ebp-0x18u,0);
{u32 t=(eax),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x8u,0);
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0x40u,0);
M32(ebp-0x10u,0)=eax;
eax=M32(esi*4+0x391d050u,0);
SG(eax);CP(0x1cc88f8)g_esp=esp;eax=f_269de90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x24u,0);
ecx=edx;
edx=M32(ebp-0x28u,0);
L1cc8900:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,16);
edx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
CP(0x1cc8918)g_esp=esp;eax=f_1cc8510(ecx,edx);esp+=4;
esp=esp+0x20u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1cc8950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3=g_x3;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1cc8950:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x80u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
x0=x3;
M32(ebp-0x28u,0)=edx;
esp-=4;M32(esp,0)=edi;
M64(ebp-0x1cu,0)=v_lo64(x0);
edi=M32(ebp-0x18u,0);
eax=edi;
ebx=M32(ebp-0x1cu,0);
edi=edi&0xfffffu;
{u32 n=20;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x2cu,0)=ecx;
{u32 b=0x7ffu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(((i32)fr==0)){goto L1cc8993;}
L1cc8982:;
{u32 b=0x0u,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
edx=(eax-0x433u);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x100000u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
goto L1cc8998;
L1cc8993:;
edx=0xfffffbceu;
L1cc8998:;
eax=ebx;
M32(ebp-0x44u,0)=edx;
ecx=edi;
M32(ebp-0x48u,0)=edi;
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
M32(ebp-0x4cu,0)=ebx;
eax=eax+eax;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x10u,0)=eax;
{u32 b=0x1u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(ebp-0x5cu,0)=eax;
eax=(edx-0x1u);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(ebp-0x54u,0)=eax;
M32(ebp-0x58u,0)=ecx;
eax=0;
x0=MV(ebp-0x5cu,0);
ecx=ecx&0x200000u;
M32(ebp-0x8u,0)=edi;
{u32 b=ecx,a=eax;u32 r=a|b;eax=r;fr=r;}
MV(ebp-0x3cu,0)=x0;
esi=M32(ebp-0x38u,0);
edx=M32(ebp-0x3cu,0);
if(!((i32)fr==0)){goto L1cc8a03;}
L1cc89e0:;
edi=M32(ebp-0x34u,0);
L1cc89e3:;
{u32 n=1,b=edx,a=esi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);esi=r;}
eax=0;
{u32 a=edi;u32 r=a-1;edi=r;}
ecx=esi;
edx=edx+edx;
ecx=ecx&0x200000u;
{u32 b=ecx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L1cc89e3;}
L1cc89f8:;
M32(ebp-0xcu,0)=edi;
edi=M32(ebp-0x8u,0);
eax=M32(ebp-0xcu,0);
goto L1cc8a06;
L1cc8a03:;
eax=M32(ebp-0x34u,0);
L1cc8a06:;
{u32 n=10,b=edx,a=esi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);esi=r;}
{u32 n=10;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x38u,0)=esi;
esi=(eax-0xau);
M32(ebp-0x3cu,0)=edx;
M32(ebp-0x34u,0)=esi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1cc8a41;}
L1cc8a1d:;
{u32 a=edi,b=0x100000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cc8a41;}
L1cc8a25:;
eax=M32(ebp-0x44u,0);
eax=eax+0xfffffffeu;
M32(ebp-0x5cu,0)=0xffffffffu;
M32(ebp-0x54u,0)=eax;
eax=(ebp-0x5cu);
M32(ebp-0x58u,0)=0x3fffffu;
goto L1cc8a5c;
L1cc8a41:;
eax=M32(ebp-0x10u,0);
ecx=M32(ebp-0x18u,0);
{u32 b=0xffffffffu,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x54u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(ebp-0x1cu,0)=eax;
eax=(ebp-0x24u);
M32(ebp-0x20u,0)=ecx;
L1cc8a5c:;
x1=MV(eax,0);
x0=x1;
eax=x1[0];
x0=S_psrldq(x0,8);
MV(ebp-0x5cu,0)=x1;
ecx=x0[0];
x1=S_psrldq(x1,4);
edx=x1[0];
ecx=ecx-esi;
SG(eax);CP(0x1cc8a83)g_esp=esp;eax=f_269de90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x5cu,0)=eax;
eax=0xffffffc3u;
x0=MV(ebp-0x3cu,0);
eax=eax-esi;
M32(ebp-0x58u,0)=edx;
M32(ebp-0x54u,0)=esi;
MV(ebp-0x24u,0)=x0;
x0=MV(ebp-0x5cu,0);
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
MV(ebp-0x6cu,0)=x0;
x1=S_mulsd(x1,v_q(M64(0x3990228u,0)));
x1=S_addsd(x1,v_q(M64(0x39908d8u,0)));
edx=S_tt(v_g(x1));
x0=v_d(edx);
x0=S_cvtdq2pd(x0,x0);
x1=S_subsd(x1,x0);
{double a=v_g(x1),b=MD(0x398f6f0u,0);da=a;db=b;}
if((!(da>db))){goto L1cc8ad6;}
L1cc8ad5:;
{u32 a=edx;u32 r=a+1;edx=r;}
L1cc8ad6:;
esi=M32(ebp,8);
ecx=0x15cu;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=(edx*8+8);
ecx=ecx-eax;
eax=M32(edx*8+0x391cca0u,0);
M32(ebp-0x3cu,0)=eax;
eax=(u32)(i32)(i16)M16(edx*2+0x391c0aau,0);
M32(esi,0)=ecx;
ecx=M32(edx*8+0x391cca4u,0);
M32(ebp-0x34u,0)=eax;
eax=(ebp-0x5cu);
M32(ebp-0x38u,0)=ecx;
ecx=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
CP(0x1cc8b17)g_esp=esp;eax=f_1cc70e0(ecx,0);esp+=8;
ecx=(ebp-0x3cu);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x7cu);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x1cc8b26)g_esp=esp;eax=f_1cc7040(ecx,0);esp+=12;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x24u);
CP(0x1cc8b36)g_esp=esp;eax=f_1cc7040(ecx,0);esp+=12;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x6cu);
CP(0x1cc8b46)g_esp=esp;eax=f_1cc7040(ecx,0);esp+=12;
ecx=M32(ebp-0x4cu,0);
edx=(ebp-0x4cu);
eax=M32(ebp-0x48u,0);
{u32 b=0xffffffffu,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x4cu,0)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=M32(ebp-0x5cu,0),a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x48u,0)=eax;
{u32 c=(ca<cb)?1:0;u32 b=M32(ebp-0x58u,0),a=eax;u32 r=(u32)(a-b-c);eax=r;}
{u32 b=0xffffffffu,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=eax;u32 r=(u32)(a+b+c);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x7cu);
CP(0x1cc8b78)g_esp=esp;eax=f_1cc85c0(ecx,edx);esp+=4;
esp=esp+0x14u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1cc8b90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1cc8b90:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
esi=edx;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1cc8ba1;}
L1cc8b9b:;
M8(esi,0)=0x2du;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=ebx;u32 r=0-a;ebx=r;}
L1cc8ba1:;
{u32 a=ebx,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1cc8bde;}
L1cc8ba6:;
eax=0x51eb851fu;
{i64 r=(i64)(i32)eax*(i32)ebx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edi=M32(esp,0);esp+=4;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
eax=(ecx+48);
M8(esi,0)=(u8)eax;
eax=ecx*0x64u;
ebx=ebx-eax;
eax=M8(ebx*2+0x391bfb0u,0);
M8(esi,1)=(u8)eax;
eax=M8(ebx*2+0x391bfb1u,0);
M8(esi,2)=(u8)eax;
eax=(esi+3);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L1cc8bde:;
{u32 a=ebx,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1cc8bff;}
L1cc8be3:;
eax=M8(ebx*2+0x391bfb0u,0);
M8(esi,0)=(u8)eax;
eax=M8(ebx*2+0x391bfb1u,0);
M8(esi,1)=(u8)eax;
eax=(esi+2);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L1cc8bff:;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx+0x30u);
eax=(esi+1);
edi=M32(esp,0);esp+=4;
M8(esi,0)=(u8)ebx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1cc8c10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1cc8c10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=edx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=(ebx+eax);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1cc8c4f;}
L1cc8c25:;
{u32 a=edi,b=0x15u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1cc8c4f;}
L1cc8c2a:;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1cc8c3d;}
L1cc8c2e:;
esp-=4;M32(esp,0)=eax;
eax=(esi+ebx);
esp-=4;M32(esp,0)=0x30u;
esp-=4;M32(esp,0)=eax;
CP(0x1cc8c3a)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1cc8c3d:;
eax=(esi+2);
M16(edi+esi,0)=0x302eu;
eax=eax+edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1cc8c4f:;
eax=(edi-0x1u);
{u32 a=eax,b=0x14u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1cc8cb2;}
L1cc8c57:;
eax=ebx;
ecx=(edi+esi);
eax=eax-edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
eax=(ecx+1);
esp-=4;M32(esp,0)=eax;
CP(0x1cc8c69)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
edx=(edi+esi);
ecx=M32(ebp,12);
esp=esp+0xcu;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
M8(edx,0)=0x2eu;
if(!((i32)fr<0)){goto L1cc8ca6;}
L1cc8c7c:;
eax=(edi+ecx);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1cc8c92;}
L1cc8c84:;
{u8 a=M8(eax+esi,0),b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(eax+esi);
if((fa!=fb)){goto L1cc8c9c;}
L1cc8c8d:;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1cc8c84;}
L1cc8c92:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(edx+2);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1cc8c9c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(ecx+1);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1cc8ca6:;
eax=(ebx+1);
edi=M32(esp,0);esp+=4;
eax=eax+esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1cc8cb2:;
eax=(edi+5);
ecx=(esi+1);
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1cc8d35;}
L1cc8cbd:;
eax=0x2u;
eax=eax-edi;
esp-=4;M32(esp,0)=ebx;
M32(ebp,8)=eax;
eax=eax+esi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=eax;
CP(0x1cc8cd4)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0xcu;
M16(esi,0)=0x2e30u;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1cc8cf6;}
L1cc8ce4:;
eax=eax+0xfffffffeu;
esp-=4;M32(esp,0)=eax;
eax=(esi+2);
esp-=4;M32(esp,0)=0x30u;
esp-=4;M32(esp,0)=eax;
CP(0x1cc8cf3)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1cc8cf6:;
ecx=M32(ebp,12);
eax=ebx;
eax=eax-edi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1cc8d29;}
L1cc8d01:;
eax=(ecx+1);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1cc8d4a;}
L1cc8d09:;

L1cc8d10:;
{u8 a=M8(eax+esi,0),b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(eax+esi);
if((fa!=fb)){goto L1cc8c9c;}
L1cc8d19:;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1cc8d10;}
L1cc8d1f:;
edi=M32(esp,0);esp+=4;
eax=(esi+3);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1cc8d29:;
eax=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax+ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1cc8d35:;
eax=M32(ebp,12);
edx=(esi+2);
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1cc8d54;}
L1cc8d41:;
M8(esi,0)=0x30u;
M8(ecx,0)=0x2eu;
M8(edx,0)=0x30u;
L1cc8d4a:;
edi=M32(esp,0);esp+=4;
eax=(esi+3);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1cc8d54:;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cc8d6b;}
L1cc8d59:;
M8(ecx,0)=0x65u;
ecx=(edi-0x1u);
CP(0x1cc8d64)g_esp=esp;eax=f_1cc8b90(ecx,edx);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1cc8d6b:;
eax=(ebx-0x1u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
CP(0x1cc8d76)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M8(esi,1)=0x2eu;
edx=(ebx+2);
M8(esi+ebx,1)=0x65u;
edx=edx+esi;
ecx=(edi-0x1u);
CP(0x1cc8d8f)g_esp=esp;eax=f_1cc8b90(ecx,edx);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1cc8da0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1cc8da0:;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=M32(eax,0);
eax=M32(0x4304888u,0);
{u32 a=eax,b=M32(edx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1cc8dc6;}
L1cc8db8:;
M32(esi,0)=0x4304908u;
eax=esi;
M8(esi,4)=0x1u;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1cc8dc6:;
esp-=4;M32(esp,0)=0x4304888u;
CP(0x1cc8dd0)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x4304888u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cc8db8;}
L1cc8ddc:;
esp-=4;M32(esp,0)=0x28ac1f0u;
CP(0x1cc8de6)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x4304888u;
CP(0x1cc8df0)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
goto L1cc8db8;
}
u32 f_1cc8e00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1cc8e00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cc8e54;}
L1cc8e10:;
edi=M32(esi,0);
{u16 a=M16(edi,14),b=0x3u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cc8e54;}
L1cc8e19:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x4u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1cc8e27)g_esp=esp;eax=f_1cca930(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(edi,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(edi,8);
{u32 a=M32(eax,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cc8e54;}
L1cc8e33:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,0);
SG(ebx);CP(0x1cc8e3d)g_esp=esp;eax=f_1cca380(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
M32(edx,0)=eax;
eax=edx;
M8(edx,4)=(u8)ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1cc8e54:;
ecx=M32(ebp,8);
CP(0x1cc8e5c)g_esp=esp;eax=f_1cc8da0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1cc8e70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1cc8e70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cc8ec4;}
L1cc8e80:;
edi=M32(esi,0);
{u16 a=M16(edi,14),b=0x3u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cc8ec4;}
L1cc8e89:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x4u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1cc8e97)g_esp=esp;eax=f_1ccaf70(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(edi,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(edi,8);
{u32 a=M32(eax,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cc8ec4;}
L1cc8ea3:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,0);
SG(ebx);CP(0x1cc8ead)g_esp=esp;eax=f_1ccafd0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
M32(edx,0)=eax;
eax=edx;
M8(edx,4)=(u8)ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1cc8ec4:;
ecx=M32(ebp,8);
CP(0x1cc8ecc)g_esp=esp;eax=f_1cc8da0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1cc8ee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1cc8ee0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ecx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cc8f0e;}
L1cc8ee9:;
eax=M32(ecx,0);
{u16 a=M16(eax,14),b=0x4u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cc8f0e;}
L1cc8ef2:;
ecx=M32(ebp,12);
{u32 a=ecx,b=M32(eax,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1cc8f0e;}
L1cc8ef9:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=M32(eax,8),a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
eax=M32(ebp,8);
M32(eax,0)=ecx;
ecx=(ecx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
M8(eax,4)=(u8)ecx;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1cc8f0e:;
ecx=M32(ebp,8);
CP(0x1cc8f16)g_esp=esp;eax=f_1cc8da0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,8);
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1cc8f20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1cc8f20:;
{u8 a=M8(ecx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cc8f32;}
L1cc8f26:;
eax=M32(ecx,0);
{u16 a=M16(eax,14),b=0x3u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cc8f32;}
L1cc8f2f:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp+=4;return eax;
L1cc8f32:;
eax=(eax&0xffffff00u)|(u8)(0);
esp+=4;return eax;
}
u32 f_1cc8f40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1cc8f40:;
{u8 a=M8(ecx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cc8f52;}
L1cc8f46:;
eax=M32(ecx,0);
{u16 a=M16(eax,14),b=0x4u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cc8f52;}
L1cc8f4f:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp+=4;return eax;
L1cc8f52:;
eax=(eax&0xffffff00u)|(u8)(0);
esp+=4;return eax;
}
u32 f_1cc8f60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1cc8f60:;
{u8 a=M8(ecx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cc8f72;}
L1cc8f66:;
eax=M32(ecx,0);
{u16 a=M16(eax,14),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cc8f72;}
L1cc8f6f:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp+=4;return eax;
L1cc8f72:;
eax=(eax&0xffffff00u)|(u8)(0);
esp+=4;return eax;
}
u32 f_1cc8f80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1cc8f80:;
{u8 a=M8(ecx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cc8f95;}
L1cc8f86:;
eax=M32(ecx,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax,14));
{u32 n=4;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1cc8f95;}
L1cc8f92:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp+=4;return eax;
L1cc8f95:;
eax=(eax&0xffffff00u)|(u8)(0);
esp+=4;return eax;
}
u32 f_1cc8fa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1cc8fa0:;
{u8 a=M8(ecx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cc8fb7;}
L1cc8fa6:;
eax=M32(ecx,0);
eax=(eax&0xffff0000u)|(u16)(M16(eax,14));
{u32 n=10;u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1cc8fb7;}
L1cc8fb4:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp+=4;return eax;
L1cc8fb7:;
eax=(eax&0xffffff00u)|(u8)(0);
esp+=4;return eax;
}
u32 f_1cc8fc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1cc8fc0:;
{u8 a=M8(ecx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cc8fd2;}
L1cc8fc6:;
eax=M32(ecx,0);
{u16 a=M16(eax,14),b=0x4u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cc8fd2;}
L1cc8fcf:;
eax=M32(eax,0);
esp+=4;return eax;
L1cc8fd2:;
eax=0;
esp+=4;return eax;
}
u32 f_1cc8fe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1cc8fe0:;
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
esp-=4;M32(esp,0)=0x27f23deu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x3cu;
M32(ebp-0x18u,0)=0x0u;
{u8 a=M8(ecx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
if((fa!=fb)){goto L1cc9073;}
L1cc901d:;
ecx=M32(ecx,0);
eax=M16(ecx,14);
edx=eax;
{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1cc9073;}
L1cc902c:;
{u32 a=edx,b=0x1000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1cc9041;}
L1cc9034:;
eax=(u32)(i32)(i8)M8(ecx,13);
edx=0xdu;
edx=edx-eax;
goto L1cc9046;
L1cc9041:;
edx=M32(ecx,0);
ecx=M32(ecx,8);
L1cc9046:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x30u,0)=0x0u;
ecx=(ebp-0x30u);
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
CP(0x1cc9069)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
ecx=(ebp-0x30u);
eax=0x1u;
goto L1cc9085;
L1cc9073:;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x48u);
CP(0x1cc907e)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
eax=0x2u;
L1cc9085:;
esi=M32(ebx,8);
eax=eax|0x4u;
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
x0=MV(ecx,0);
MV(esi,0)=x0;
x0=v_q(M64(ecx,16));
M64(esi,16)=v_lo64(x0);
M32(ecx,16)=0x0u;
M32(ecx,20)=0xfu;
M8(ecx,0)=0x0u;
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1cc90f6;}
L1cc90c4:;
ecx=M32(ebp-0x34u,0);
eax=eax&0xfffffffdu;
M32(ebp-0x14u,0)=eax;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1cc90e4;}
L1cc90d2:;
eax=(ecx+1);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x48u);
SG(ebx);SG(edi);CP(0x1cc90e1)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x14u,0);
L1cc90e4:;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
L1cc90f6:;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1cc9133;}
L1cc9101:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1cc9133;}
L1cc9109:;
ecx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1cc9123;}
L1cc9116:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1cc9149;}
L1cc9123:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1cc9130)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1cc9133:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1cc9149:;
SG(ebx);SG(edi);CP(0x1cc914e)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1cc914e);
}
u32 f_1cc9150(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1cc9150:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ecx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
if((fa!=fb)){goto L1cc91af;}
L1cc915b:;
ecx=M32(ecx,0);
edx=M16(ecx,14);
eax=edx;
{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1cc91af;}
L1cc916a:;
{u32 a=edx,b=0x1000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1cc917f;}
L1cc9172:;
eax=(u32)(i32)(i8)M8(ecx,13);
edx=0xdu;
edx=edx-eax;
goto L1cc9184;
L1cc917f:;
edx=M32(ecx,0);
ecx=M32(ecx,8);
L1cc9184:;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
CP(0x1cc91a7)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1cc91af:;
esi=M32(ebp,8);
edx=M32(ebp,12);
ecx=edx;
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
edi=(ecx+1);
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
L1cc91d1:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1cc91d1;}
L1cc91d8:;
ecx=ecx-edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=esi;
CP(0x1cc91e3)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1cc91f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;u32 fa=0,fb=0;u32 fr=0;
L1cc91f0:;
{u8 a=M8(ecx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=x1;
if((fa!=fb)){goto L1cc9209;}
L1cc91f9:;
ecx=M32(ecx,0);
eax=(eax&0xffffff00u)|(u8)(M8(ecx,14));
{u32 n=4;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){g_esp=esp;eax=f_1cca220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;SG(edx);g_x0=x0;return eax;}
L1cc9209:;
esp+=4;SG(edx);g_x0=x0;return eax;
}
u32 f_1cc9210(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1cc9210:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
{u8 a=M8(ecx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cc9253;}
L1cc921f:;
edx=M32(ecx,0);
ecx=M16(edx,14);
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
{u32 n=7;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1cc9239;}
L1cc922e:;
eax=M32(edx,0);
edx=M32(edx,4);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1cc9239:;
{u32 n=4;u8 a=(u8)ecx;u8 r=(u8)((u32)a>>n);ecx=(ecx&0xffffff00u)|(u8)(r);}
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1cc9253;}
L1cc9241:;
ecx=edx;
CP(0x1cc9248)g_esp=esp;eax=f_1cca220(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
g_x0=x0;CP(0x1cc924d)g_esp=esp;eax=f_269db00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1cc9253:;
x0=(V){0,0,0,0};
M64(esp,0)=v_lo64(x0);
edx=M32(esp,4);
eax=M32(esp,0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1cc9270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1cc9270:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=M32(eax,0);
eax=M32(0x430488cu,0);
{u32 a=eax,b=M32(edx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1cc92b2;}
L1cc928b:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cc92a4;}
L1cc9291:;
ecx=M32(esi,0);
{u16 a=M16(ecx,14),b=0x4u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cc92a4;}
L1cc929a:;
eax=M32(ebp,8);
esi=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1cc92a4:;
eax=M32(ebp,8);
esi=M32(esp,0);esp+=4;
M32(eax,0)=0x3d1e580u;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1cc92b2:;
esp-=4;M32(esp,0)=0x430488cu;
CP(0x1cc92bc)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x430488cu,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cc928b;}
L1cc92c8:;
esp-=4;M32(esp,0)=0x28ac200u;
CP(0x1cc92d2)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x430488cu;
CP(0x1cc92dc)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
goto L1cc928b;
}
u32 f_1cc92f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1cc92f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,0);
ecx=M32(eax,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(eax,8);
eax=M32(ebp,8);
M32(eax,0)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1cc9310(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1cc9310:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=M32(eax,0);
eax=M32(0x4304918u,0);
{u32 a=eax,b=M32(edx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1cc9352;}
L1cc932b:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cc9344;}
L1cc9331:;
ecx=M32(esi,0);
{u16 a=M16(ecx,14),b=0x3u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cc9344;}
L1cc933a:;
eax=M32(ebp,8);
esi=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L1cc9344:;
eax=M32(ebp,8);
esi=M32(esp,0);esp+=4;
M32(eax,0)=0x3d1e570u;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L1cc9352:;
esp-=4;M32(esp,0)=0x4304918u;
CP(0x1cc935c)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x4304918u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cc932b;}
L1cc9368:;
esp-=4;M32(esp,0)=0x28ac210u;
CP(0x1cc9372)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x4304918u;
CP(0x1cc937c)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
goto L1cc932b;
}
u32 f_1cc9390(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1cc9390:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,0);
esp-=4;M32(esp,0)=0x4u;
esi=M32(esi,8);
SG(ebx);CP(0x1cc93a3)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1cc93ba;}
L1cc93ac:;
eax=M32(ebp,8);
M32(ecx,0)=esi;
esi=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1cc93ba:;
ecx=(ebp-0xcu);
CP(0x1cc93c2)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
CP(0x1cc93d0)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1cc93d0);
}
u32 f_1cc93e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1cc93e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,0);
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=M32(eax,0);
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(eax,8);
esp-=4;M32(esp,0)=0x4u;
SG(ebx);CP(0x1cc93f8)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1cc940f;}
L1cc9401:;
eax=M32(ebp,8);
M32(ecx,0)=esi;
esi=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L1cc940f:;
ecx=(ebp-0xcu);
CP(0x1cc9417)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
CP(0x1cc9425)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1cc9425);
}
u32 f_1cc9430(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1cc9430:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27f23fdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x10u,0)=esi;
M32(esi,0)=0x0u;
esp-=4;M32(esp,0)=0x4u;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1cc9465)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1cc949d;}
L1cc946c:;
ecx=M32(ebp,8);
ecx=M32(ecx,0);
ecx=M32(ecx,0);
M32(eax,0)=ecx;
ecx=M32(esi,0);
M32(esi,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1cc948a;}
L1cc947d:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1cc9487)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1cc948a:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1cc949d:;
ecx=(ebp-0x1cu);
CP(0x1cc94a5)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x1cc94b3)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1cc94b3);
}
u32 f_1cc94c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1cc94c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esp-=4;M32(esp,0)=0x38u;
M32(edi,0)=0x0u;
M8(edi,4)=0x1u;
SG(ebx);CP(0x1cc94db)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1cc9592;}
L1cc94e8:;
edx=M32(ebp,8);
eax=0;
x0=MV(edx,0);
MV(esi,0)=x0;
M16(edx,14)=(u16)eax;
eax=M32(edx,16);
M32(esi,16)=eax;
eax=M32(edx,20);
M32(esi,20)=eax;
eax=M32(edx,24);
M32(esi,24)=eax;
eax=M32(edx,28);
M32(esi,28)=eax;
eax=M32(edx,32);
M32(esi,32)=eax;
eax=M32(edx,36);
M32(esi,36)=eax;
eax=M32(edx,40);
M32(esi,40)=eax;
eax=M32(edx,44);
M32(esi,44)=eax;
M32(edx,24)=0x0u;
M32(edx,28)=0x0u;
M32(edx,32)=0x0u;
M32(edx,36)=0x0u;
M32(edx,40)=0x0u;
M32(edx,44)=0x0u;
eax=M32(edx,48);
ecx=M32(edx,52);
M32(esi,48)=eax;
M32(esi,52)=ecx;
M32(edx,16)=0x0u;
M32(edx,20)=0x0u;
M32(edx,48)=0x0u;
M32(edx,52)=0x0u;
M32(edi,8)=esi;
M32(edi,0)=esi;
{u32 a=M32(esi,48),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
M8(edi,4)=(u8)eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L1cc9592:;
ecx=(ebp-0xcu);
CP(0x1cc959a)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
CP(0x1cc95a8)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1cc95a8);
}
u32 f_1cc95c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L1cc95c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e5050u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1cc95eb)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 t=M32(esi,32);esp-=4;M32(esp,0)=t;}
CP(0x1cc95f6)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0x1u;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1cc9608)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
ecx=esi;
SG(ebx);CP(0x1cc9612)g_esp=esp;eax=f_1cca410(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1cc961f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_1cc9640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1cc9640:;
eax=M32(ecx,8);
eax=M32(eax,48);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1cc96c8;}
L1cc964a:;
{u32 a=eax,b=0x11u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1cc96c2;}
L1cc964f:;
switch(eax){case 0:goto L1cc9656;case 1:goto L1cc965c;case 2:goto L1cc9662;case 3:goto L1cc9668;case 4:goto L1cc966e;case 5:goto L1cc9674;case 6:goto L1cc967a;case 7:goto L1cc9680;case 8:goto L1cc9686;case 9:goto L1cc968c;case 10:goto L1cc9692;case 11:goto L1cc9698;case 12:goto L1cc969e;case 13:goto L1cc96a4;case 14:goto L1cc96aa;case 15:goto L1cc96b0;case 16:goto L1cc96b6;case 17:goto L1cc96bc;default:BADJMP(0x1cc964f,eax);}
L1cc9656:;
eax=0x391be28u;
esp+=4;return eax;
L1cc965c:;
eax=0x391be34u;
esp+=4;return eax;
L1cc9662:;
eax=0x391bd8cu;
esp+=4;return eax;
L1cc9668:;
eax=0x391bdc4u;
esp+=4;return eax;
L1cc966e:;
eax=0x391bdd4u;
esp+=4;return eax;
L1cc9674:;
eax=0x391bdf8u;
esp+=4;return eax;
L1cc967a:;
eax=0x391bcd0u;
esp+=4;return eax;
L1cc9680:;
eax=0x391bd00u;
esp+=4;return eax;
L1cc9686:;
eax=0x391bd30u;
esp+=4;return eax;
L1cc968c:;
eax=0x391bd60u;
esp+=4;return eax;
L1cc9692:;
eax=0x391bf1cu;
esp+=4;return eax;
L1cc9698:;
eax=0x391bf40u;
esp+=4;return eax;
L1cc969e:;
eax=0x391bf6cu;
esp+=4;return eax;
L1cc96a4:;
eax=0x391bf88u;
esp+=4;return eax;
L1cc96aa:;
eax=0x391be9cu;
esp+=4;return eax;
L1cc96b0:;
eax=0x391bebcu;
esp+=4;return eax;
L1cc96b6:;
eax=0x391bed8u;
esp+=4;return eax;
L1cc96bc:;
eax=0x391bf00u;
esp+=4;return eax;
L1cc96c2:;
eax=0x383c700u;
esp+=4;return eax;
L1cc96c8:;
eax=0;
esp+=4;return eax;
}
u32 f_1cc9720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1cc9720:;
eax=M32(ecx,8);
eax=M32(eax,52);
esp+=4;return eax;
}
u32 f_1cc9730(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L1cc9730:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27f241du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x40u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp=esp-0xcu;
ecx=(ebp-0x48u);
M32(ebp-0x10u,0)=esi;
CP(0x1cc975c)g_esp=esp;eax=f_1cca170(ecx,edx);esp+=16;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x48u);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1cc9771)g_esp=esp;eax=f_1ccb530(ecx,0);esp+=12;edx=RG(edx);
eax=(ebp-0x48u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1cc977c)g_esp=esp;eax=f_1cc94c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1cc978b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
CP(0x1cc9796)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0x2u;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1cc97a8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
ecx=(ebp-0x48u);
SG(ebx);CP(0x1cc97b3)g_esp=esp;eax=f_1cca410(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1cc97d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L1cc97d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27f241du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x40u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp=esp-0xcu;
ecx=(ebp-0x48u);
M32(ebp-0x10u,0)=esi;
CP(0x1cc97fc)g_esp=esp;eax=f_1cca170(ecx,edx);esp+=16;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x48u);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1cc9811)g_esp=esp;eax=f_1ccb850(ecx,0);esp+=12;edx=RG(edx);
eax=(ebp-0x48u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1cc981c)g_esp=esp;eax=f_1cc94c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1cc982b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
CP(0x1cc9836)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0x2u;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1cc9848)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
ecx=(ebp-0x48u);
SG(ebx);CP(0x1cc9853)g_esp=esp;eax=f_1cca410(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1cc9870(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1cc9870:;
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
M32(esi,0)=0x391c2a8u;
if(((i8)fr==0)){goto L1cc98a7;}
L1cc9897:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1cc98a4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1cc98a7:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1cc98c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1cc98c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x2cu;
esi=edx;
SG(ebx);CP(0x1cc98d0)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1cc9921;}
L1cc98d7:;
M32(eax,4)=0x4u;
M32(eax,8)=esi;
M32(eax,12)=0x0u;
M32(eax,16)=0x0u;
M32(eax,20)=0x0u;
M32(eax,24)=0x0u;
M32(eax,28)=0x0u;
M32(eax,32)=0x100u;
M32(eax,36)=0x144u;
M8(eax,40)=0x0u;
M32(eax,0)=0x391c25cu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1cc9921:;
ecx=(ebp-0x10u);
CP(0x1cc9929)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x1cc9937)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1cc9937);
}
u32 f_1cc9940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1cc9940:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x18u;
esi=ecx;
SG(ebx);CP(0x1cc9950)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1cc999c;}
L1cc9957:;
M32(eax,0)=0x0u;
edx=eax;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x0u;
M32(eax,16)=0x0u;
M32(eax,20)=0x100u;
M32(esi,0)=eax;
SG(ebx);CP(0x1cc9989)g_esp=esp;eax=f_1cc98c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,4)=eax;
eax=esi;
M32(esi,8)=0x0u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L1cc999c:;
ecx=(ebp-0x10u);
CP(0x1cc99a4)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x1cc99b2)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1cc99b2);
}
u32 f_1cc99c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1cc99c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e9fe0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1cc99e8;}
L1cc99e2:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1cc99e8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1cc99e8:;
esi=M32(esi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1cc9a1f;}
L1cc99ee:;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1cc99fd)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1cc9a0c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1cc9a1c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1cc9a1f:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1cc9a40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1cc9a40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 t=(esi+8);u32 b=0xffffffffu,a=M32(t,0);u32 r=a+b;M32(t,0)=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){goto L1cc9a60;}
L1cc9a4f:;
ecx=M32(esi,4);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0x1cc9a59)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1cc9a60:;
esp-=4;M32(esp,0)=0x391be4cu;
ecx=(ebp-0xcu);
CP(0x1cc9a6d)g_esp=esp;eax=f_719100(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cdea2cu;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
CP(0x1cc9a7b)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1cc9a7b);
}
u32 f_1cc9a80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1cc9a80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 t=(esi+8);u32 b=0xffffffffu,a=M32(t,0);u32 r=a+b;M32(t,0)=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){goto L1cc9aa0;}
L1cc9a8f:;
ecx=M32(esi,4);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,20);CP(0x1cc9a99)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1cc9aa0:;
esp-=4;M32(esp,0)=0x391be4cu;
ecx=(ebp-0xcu);
CP(0x1cc9aad)g_esp=esp;eax=f_719100(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cdea2cu;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
CP(0x1cc9abb)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1cc9abb);
}
u32 f_1cc9ac0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1cc9ac0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esi=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,4);
eax=M32(ecx,0);
{u32 t=M32(eax,48);CP(0x1cc9ad8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1cc9af0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;
L1cc9af0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0x3cu;
x0=x1;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp=esp-0x8u;
ecx=M32(esi,4);
M64(esp,0)=v_lo64(x0);
eax=M32(ecx,0);
{u32 t=M32(eax,56);CP(0x1cc9b0f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1cc9b20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1cc9b20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u8 a=M8(eax,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esi,4);
if((fa==fb)){goto L1cc9b3e;}
L1cc9b32:;
eax=M32(ecx,0);
{u32 t=M32(eax,64);CP(0x1cc9b37)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1cc9b3e:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,0);
CP(0x1cc9b46)g_esp=esp;eax=f_1ccb1e0(ecx,edx);esp+=8;edx=RG(edx);
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1cc9b50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1cc9b50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,4);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(eax,32);CP(0x1cc9b66)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,4);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,32);CP(0x1cc9b76)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}
u32 f_1cc9b80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2=g_x2;
L1cc9b80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=ecx;
M64(esp,60)=v_lo64(x2);
ecx=M32(esi,4);
eax=M32(ecx,0);
{u32 t=M32(eax,36);CP(0x1cc9b9d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,4);
esp=esp-0x8u;
x0=v_q(M64(esp,64));
eax=M32(ecx,0);
M64(esp,0)=v_lo64(x0);
{u32 t=M32(eax,56);CP(0x1cc9bb3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1cc9bc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2=g_x2;
L1cc9bc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=ecx;
M32(esp,64)=x2[0];
ecx=M32(esi,4);
eax=M32(ecx,0);
{u32 t=M32(eax,36);CP(0x1cc9bdd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x0=v_d(M32(esp,60));
esp=esp-0x8u;
ecx=M32(esi,4);
x0=S_cvtps2pd(x0,x0);
eax=M32(ecx,0);
M64(esp,0)=v_lo64(x0);
{u32 t=M32(eax,56);CP(0x1cc9bf6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1cc9c00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2=g_x2;
L1cc9c00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=ecx;
M32(esp,64)=x2[0];
ecx=M32(esi,4);
eax=M32(ecx,0);
{u32 t=M32(eax,28);CP(0x1cc9c1d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x0=v_d(M32(esp,60));
esp=esp-0x8u;
ecx=M32(esi,4);
x0=S_cvtps2pd(x0,x0);
eax=M32(ecx,0);
M64(esp,0)=v_lo64(x0);
{u32 t=M32(eax,56);CP(0x1cc9c36)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1cc9c40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1cc9c40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=ecx;
ecx=M32(esi,4);
eax=M32(ecx,0);
{u32 t=M32(eax,36);CP(0x1cc9c55)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,4);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(eax,48);CP(0x1cc9c63)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_1cc9c70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1cc9c70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=ecx;
ecx=M32(esi,4);
eax=M32(ecx,0);
{u32 t=M32(eax,28);CP(0x1cc9c85)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,4);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(eax,48);CP(0x1cc9c93)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1cc9ca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1cc9ca0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=ecx;
ecx=M32(esi,4);
eax=M32(ecx,0);
{u32 t=M32(eax,36);CP(0x1cc9cb1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,4);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(eax,60);CP(0x1cc9cbc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1cc9cd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1cc9cd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
{u32 a=M32(ecx,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
if((fa!=fb)){goto L1cc9d08;}
L1cc9cdd:;
esi=M32(ecx,0);
eax=M32(esi,12);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1cc9cf1;}
L1cc9ce8:;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
CP(0x1cc9cf1)g_esp=esp;eax=f_1ccba80(ecx,edx);esp+=8;edx=RG(edx);
L1cc9cf1:;
edx=M32(esi,12);
ecx=(edx+1);
M32(esi,12)=ecx;
M8(edx,0)=0x0u;
{u32 t=(esi+12);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(esi,8);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1cc9d08:;
esp-=4;M32(esp,0)=0x391be70u;
ecx=(ebp-0xcu);
CP(0x1cc9d15)g_esp=esp;eax=f_719100(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cdea2cu;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
CP(0x1cc9d23)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1cc9d23);
}
u32 f_1cc9d30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L1cc9d30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,12);
edi=edi-M32(eax,8);
CP(0x1cc9d43)g_esp=esp;eax=f_1cc9cd0(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(ebp,8);
ecx=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
CP(0x1cc9d66)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1cc9d70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1cc9d70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2713370u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1cc9d98;}
L1cc9d92:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1cc9d98)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1cc9d98:;
esi=M32(esi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1cc9dcf;}
L1cc9d9e:;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1cc9dad)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1cc9dbc)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1cc9dcc)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1cc9dcf:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1cc9df0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1cc9df0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(ecx,36)=eax;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_1cc9e00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};
L1cc9e00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=(esi+8);
CP(0x1cc9e13)g_esp=esp;eax=f_1cca840(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
x1=v_q(M64(ebp,8));
ecx=esi;
g_x1=x1;CP(0x1cc9e1f)g_esp=esp;eax=f_1cca5d0(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1cc9e30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1cc9e30:;
esp-=4;M32(esp,0)=esi;
esi=(ecx+8);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x1cc9e3c)g_esp=esp;eax=f_1cca840(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
esi=M32(esp,0);esp+=4;
goto L1ccaf10;
L1ccaf10:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,0);
eax=M32(ecx,12);
eax=eax+0x4u;
{u32 a=eax,b=M32(ecx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ccaf27;}
L1ccaf20:;
esp-=4;M32(esp,0)=0x4u;
CP(0x1ccaf27)g_esp=esp;eax=f_1ccba80(ecx,edx);esp+=8;edx=RG(edx);
L1ccaf27:;
edx=M32(esi,0);
ecx=M32(edx,12);
eax=(ecx+1);
M32(edx,12)=eax;
M8(ecx,0)=0x6eu;
edx=M32(esi,0);
ecx=M32(edx,12);
eax=(ecx+1);
M32(edx,12)=eax;
M8(ecx,0)=0x75u;
edx=M32(esi,0);
ecx=M32(edx,12);
eax=(ecx+1);
M32(edx,12)=eax;
M8(ecx,0)=0x6cu;
edx=M32(esi,0);
esi=M32(esp,0);esp+=4;
ecx=M32(edx,12);
eax=(ecx+1);
M32(edx,12)=eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(ecx,0)=0x6cu;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1cc9e50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1cc9e50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=(ecx+8);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x1cc9e5f)g_esp=esp;eax=f_1cca840(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1cc9e69)g_esp=esp;eax=f_1ccae60(ecx,edx);esp+=8;edx=RG(edx);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1cc9e70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1cc9e70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=(ecx+8);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x1cc9e83)g_esp=esp;eax=f_1cca840(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1cc9e90)g_esp=esp;eax=f_1ccac60(ecx,0);esp+=12;edx=RG(edx);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1cc9ea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1cc9ea0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=(ecx+8);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x1cc9eb3)g_esp=esp;eax=f_1cca840(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1cc9ec0)g_esp=esp;eax=f_1ccacd0(ecx,0);esp+=12;edx=RG(edx);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1cc9ed0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1cc9ed0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=(ecx+8);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x1cc9edf)g_esp=esp;eax=f_1cca840(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1cc9ee9)g_esp=esp;eax=f_1ccad60(ecx,0);esp+=8;edx=RG(edx);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1cc9ef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1cc9ef0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=(ecx+8);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x1cc9eff)g_esp=esp;eax=f_1cca840(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1cc9f09)g_esp=esp;eax=f_1ccadd0(ecx,0);esp+=8;edx=RG(edx);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1cc9f10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1cc9f10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=(ecx+8);
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=M32(esi,16);
if((ca<cb)){goto L1cc9f27;}
L1cc9f25:;
esi=M32(esi,0);
L1cc9f27:;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x1cc9f2f)g_esp=esp;eax=f_1cca840(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1cc9f38)g_esp=esp;eax=f_1ccaa40(ecx,0);esp+=12;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1cc9f40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1cc9f40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=(ecx+8);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x1cc9f4f)g_esp=esp;eax=f_1cca840(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1cc9f5c)g_esp=esp;eax=f_1ccaa40(ecx,0);esp+=12;edx=RG(edx);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1cc9f70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1cc9f70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=(ecx+8);
esi=edi;
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cc9f89;}
L1cc9f83:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cc9f83;}
L1cc9f89:;
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
CP(0x1cc9f91)g_esp=esp;eax=f_1cca840(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=esi-edi;
ecx=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x1cc9f9c)g_esp=esp;eax=f_1ccaa40(ecx,0);esp+=12;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1cc9fb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1cc9fb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=(ecx+8);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x1cc9fbf)g_esp=esp;eax=f_1cca840(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1cc9fcc)g_esp=esp;eax=f_1cca9e0(ecx,0);esp+=12;edx=RG(edx);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1cc9fe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1cc9fe0:;
{u32 t=(ecx+24),b=0xfffffff8u;M32(t,0)=(u32)(M32(t,0)+b);}
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,8);
eax=M32(esi,12);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1cc9ffa;}
L1cc9ff1:;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
CP(0x1cc9ffa)g_esp=esp;eax=f_1ccba80(ecx,edx);esp+=8;edx=RG(edx);
L1cc9ffa:;
ecx=M32(esi,12);
eax=(ecx+1);
M32(esi,12)=eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(ecx,0)=0x5du;
esi=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1cca010(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1cca010:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=(ecx+8);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x1cca01d)g_esp=esp;eax=f_1cca840(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,16);
eax=eax+0x8u;
{u32 a=eax,b=M32(edi,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1cca031;}
L1cca028:;
esp-=4;M32(esp,0)=ecx;
ecx=(edi+4);
CP(0x1cca031)g_esp=esp;eax=f_1ccbb10(ecx,edx);esp+=8;edx=RG(edx);
L1cca031:;
ecx=M32(edi,16);
eax=(ecx+8);
M32(edi,16)=eax;
M32(ecx,0)=0x0u;
M8(ecx,4)=0x1u;
esi=M32(edi,0);
eax=M32(esi,12);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1cca058;}
L1cca04f:;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
CP(0x1cca058)g_esp=esp;eax=f_1ccba80(ecx,edx);esp+=8;edx=RG(edx);
L1cca058:;
ecx=M32(esi,12);
edi=M32(esp,0);esp+=4;
eax=(ecx+1);
M32(esi,12)=eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(ecx,0)=0x5bu;
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1cca070(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1cca070:;
{u32 t=(ecx+24),b=0xfffffff8u;M32(t,0)=(u32)(M32(t,0)+b);}
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,8);
eax=M32(esi,12);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1cca08a;}
L1cca081:;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
CP(0x1cca08a)g_esp=esp;eax=f_1ccba80(ecx,edx);esp+=8;edx=RG(edx);
L1cca08a:;
ecx=M32(esi,12);
eax=(ecx+1);
M32(esi,12)=eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(ecx,0)=0x7du;
esi=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1cca0a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1cca0a0:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=(ecx+8);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x1cca0ad)g_esp=esp;eax=f_1cca840(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,16);
eax=eax+0x8u;
{u32 a=eax,b=M32(edi,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1cca0c1;}
L1cca0b8:;
esp-=4;M32(esp,0)=ecx;
ecx=(edi+4);
CP(0x1cca0c1)g_esp=esp;eax=f_1ccbb10(ecx,edx);esp+=8;edx=RG(edx);
L1cca0c1:;
ecx=M32(edi,16);
eax=(ecx+8);
M32(edi,16)=eax;
M32(ecx,0)=0x0u;
M8(ecx,4)=0x0u;
esi=M32(edi,0);
eax=M32(esi,12);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1cca0e8;}
L1cca0df:;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
CP(0x1cca0e8)g_esp=esp;eax=f_1ccba80(ecx,edx);esp+=8;edx=RG(edx);
L1cca0e8:;
ecx=M32(esi,12);
edi=M32(esp,0);esp+=4;
eax=(ecx+1);
M32(esi,12)=eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(ecx,0)=0x7bu;
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1cca170(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1cca170:;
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
esp-=4;M32(esp,0)=0x27f2448u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x14u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
x0=(V){0,0,0,0};
M32(ebp-0x14u,0)=esi;
eax=0;
MV(esi,0)=x0;
M16(esi,14)=(u16)eax;
M32(ebp-0x4u,0)=eax;
M32(esi,16)=eax;
M32(esi,20)=eax;
M32(esi,24)=eax;
M32(esi,28)=eax;
M32(esi,32)=eax;
M32(esi,36)=eax;
M32(esi,40)=eax;
M32(esi,44)=0x400u;
M8(ebp-0x4u,0)=0x1u;
M32(esi,48)=eax;
M32(esi,52)=eax;
{u32 a=M32(esi,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cca1f3;}
L1cca1df:;
esp-=4;M32(esp,0)=0x1u;
SG(ebx);CP(0x1cca1e6)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1cca209;}
L1cca1ed:;
M32(esi,16)=eax;
M32(esi,20)=eax;
L1cca1f3:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;return eax;
L1cca209:;
ecx=(ebp-0x20u);
CP(0x1cca211)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x1cca21f)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1cca21f);
}
u32 f_1cca220(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fr=0;
L1cca220:;
eax=M16(ecx,14);
{u32 a=eax,b=0x200u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1cca230;}
L1cca22b:;
x0=v_q(M64(ecx,0));
esp+=4;SG(ecx);SG(edx);g_x0=x0;return eax;
L1cca230:;
{u8 a=(u8)eax,b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1cca23d;}
L1cca234:;
x0=v_d(M32(ecx,0));
x0=S_cvtdq2pd(x0,x0);
esp+=4;SG(ecx);SG(edx);g_x0=x0;return eax;
L1cca23d:;
{u8 a=(u8)eax,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1cca258;}
L1cca241:;
eax=M32(ecx,0);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
esp+=4;SG(ecx);SG(edx);g_x0=x0;return eax;
L1cca258:;
edx=M32(ecx,4);
ecx=M32(ecx,0);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr<0)){g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;SG(ecx);SG(edx);g_x0=x0;return eax;}
L1cca265:;
g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;SG(ecx);SG(edx);g_x0=x0;return eax;
}
u32 f_1cca270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1cca270:;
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
esp-=4;M32(esp,0)=0x270f9d0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x20u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(ebx,8);
eax=ecx;
{u8 a=M8(ecx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cca2b6;}
L1cca2ad:;

L1cca2b0:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cca2b0;}
L1cca2b6:;
eax=eax-ecx;
x0=(V){0,0,0,0};
MV(ebp-0x30u,0)=x0;
M32(ebp-0x30u,0)=eax;
edx=0x405u;
eax=(ebp-0x30u);
M32(ebp-0x28u,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
M16(ebp-0x22u,0)=(u16)edx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x1cca2dd)g_esp=esp;eax=f_1ccb420(ecx,0);esp+=12;edx=RG(edx);
edx=M32(edi,0);
ecx=edx;
eax=M32(edi,8);
esi=M32(ebp-0x1cu,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+ecx;
M32(ebp-0x18u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cca34e;}
L1cca2f3:;
eax=eax+0xffffffe0u;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1cca337;}
L1cca2fb:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cca337;}
L1cca2ff:;
ecx=esi;
SG(ebx);CP(0x1cca306)g_esp=esp;eax=f_1cca410(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x18u,0);
ecx=0;
x0=MV(eax-0x20u,0);
MV(esi,0)=x0;
M16(eax-0x12u,0)=(u16)ecx;
ecx=(esi+16);
SG(ebx);CP(0x1cca31e)g_esp=esp;eax=f_1cca410(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x18u,0);
ecx=0;
M8(ebp-0x11u,0)=0x1u;
x0=MV(eax-0x10u,0);
MV(esi,16)=x0;
M16(eax-0x2u,0)=(u16)ecx;
{u32 t=(edi);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
goto L1cca352;
L1cca337:;
ecx=(esi+16);
SG(ebx);CP(0x1cca33f)g_esp=esp;eax=f_1cca410(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
SG(ebx);CP(0x1cca346)g_esp=esp;eax=f_1cca410(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=(edi);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
M8(ebp-0x11u,0)=0x1u;
goto L1cca352;
L1cca34e:;
M8(ebp-0x11u,0)=0x0u;
L1cca352:;
ecx=(ebp-0x30u);
SG(ebx);CP(0x1cca35a)g_esp=esp;eax=f_1cca410(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1cca380(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1cca380:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
eax=M32(ebp,8);
esp=esp-0x1cu;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(eax,16);
if((ca<cb)){goto L1cca39a;}
L1cca398:;
eax=M32(eax,0);
L1cca39a:;
x0=(V){0,0,0,0};
edx=0x405u;
MV(esp,16)=x0;
M32(esp,24)=eax;
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
eax=(esp+16);
M32(esp,20)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
M16(esp,38)=(u16)edx;
CP(0x1cca3c5)g_esp=esp;eax=f_1ccb420(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(esi,0);
eax=M32(esp,12);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cca3ea;}
L1cca3d5:;
ecx=(esp+16);
esi=(eax+16);
SG(ebx);CP(0x1cca3e1)g_esp=esp;eax=f_1cca410(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L1cca3ea:;
ecx=(esp+16);
esi=0x430491cu;
MV(0x430491cu,0)=x0;
SG(ebx);CP(0x1cca3ff)g_esp=esp;eax=f_1cca410(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_1cca410(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1cca410:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f4e80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M16(edi,14);
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1cca46f;}
L1cca436:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1cca447;}
L1cca43b:;
{u32 b=0xc01u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1cca4ab;}
L1cca442:;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
goto L1cca4a3;
L1cca447:;
eax=M32(edi,0);
ebx=M32(edi,8);
esi=ebx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ebx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cca46c;}
L1cca457:;
ecx=esi;
SG(ebx);CP(0x1cca45e)g_esp=esp;eax=f_1cca410(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,0);
esi=esi+0x10u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ebx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cca457;}
L1cca46c:;
esp-=4;M32(esp,0)=ebx;
goto L1cca4a3;
L1cca46f:;
eax=M32(edi,0);
esi=M32(edi,8);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cca4a2;}
L1cca47d:;

L1cca480:;
ecx=(esi+16);
SG(ebx);CP(0x1cca488)g_esp=esp;eax=f_1cca410(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
SG(ebx);CP(0x1cca48f)g_esp=esp;eax=f_1cca410(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,0);
esi=esi+0x20u;
ecx=M32(edi,8);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cca480;}
L1cca4a0:;
esi=ecx;
L1cca4a2:;
esp-=4;M32(esp,0)=esi;
L1cca4a3:;
SG(ebx);CP(0x1cca4a8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1cca4ab:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1cca4d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1cca4d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,8);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp=esp-0x8u;
ecx=esp;
MV(esi,0)=x0;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(eax,16);
if((ca<cb)){goto L1cca4f3;}
L1cca4f1:;
eax=M32(eax,0);
L1cca4f3:;
M32(ecx,0)=eax;
M32(ecx,4)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);CP(0x1cca500)g_esp=esp;eax=f_1cca8d0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1cca510(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L1cca510:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
edx=M32(ebp,8);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp=esp-0x8u;
ecx=esp;
eax=edx;
MV(esi,0)=x0;
{u8 a=M8(edx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cca536;}
L1cca52f:;

L1cca530:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cca530;}
L1cca536:;
eax=eax-edx;
M32(ecx,0)=edx;
M32(ecx,4)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);CP(0x1cca545)g_esp=esp;eax=f_1cca8d0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);return eax;
}
u32 f_1cca550(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1cca550:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e9fe0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1cca57a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1cca586)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(esi,0)=0x391c2a8u;
if(((i8)fr==0)){goto L1cca5ac;}
L1cca59c:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1cca5a9)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1cca5ac:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1cca5d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1cca5d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
{double a=v_g(x1),b=v_g(x1);da=a;db=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M64(esp,8)=v_lo64(x1);
eax=(eax&0xffffff00u)|(u8)(((da!=da||db!=db)?1:0));
ebx=(u8)eax;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1cca608;}
L1cca5f1:;
x0=x1;
g_x0=x0;CP(0x1cca5f9)g_esp=esp;eax=f_768e90(0,0);esp+=4;edx=RG(edx);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cca7dc;}
L1cca602:;
x1=v_q(M64(esp,8));
L1cca608:;
eax=M32(esi,4);
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1cca6ce;}
L1cca613:;
ecx=M32(esi,8);
eax=M32(ecx,12);
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1cca661;}
L1cca61d:;
eax=eax+0x3u;
{u32 a=eax,b=M32(ecx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1cca62c;}
L1cca625:;
esp-=4;M32(esp,0)=0x3u;
CP(0x1cca62c)g_esp=esp;eax=f_1ccba80(ecx,edx);esp+=8;edx=RG(edx);
L1cca62c:;
edx=M32(esi,8);
ecx=M32(edx,12);
eax=(ecx+1);
M32(edx,12)=eax;
M8(ecx,0)=0x6eu;
edx=M32(esi,8);
ecx=M32(edx,12);
eax=(ecx+1);
M32(edx,12)=eax;
M8(ecx,0)=0x61u;
edx=M32(esi,8);
ecx=M32(edx,12);
eax=(ecx+1);
M32(edx,12)=eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(ecx,0)=0x6eu;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1cca661:;
x0=(V){0,0,0,0};
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L1cca68a;}
L1cca66a:;
eax=eax+0x4u;
{u32 a=eax,b=M32(ecx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1cca679;}
L1cca672:;
esp-=4;M32(esp,0)=0x4u;
CP(0x1cca679)g_esp=esp;eax=f_1ccba80(ecx,edx);esp+=8;edx=RG(edx);
L1cca679:;
edx=M32(esi,8);
ecx=M32(edx,12);
eax=(ecx+1);
M32(edx,12)=eax;
M8(ecx,0)=0x2du;
goto L1cca699;
L1cca68a:;
eax=eax+0x3u;
{u32 a=eax,b=M32(ecx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1cca699;}
L1cca692:;
esp-=4;M32(esp,0)=0x3u;
CP(0x1cca699)g_esp=esp;eax=f_1ccba80(ecx,edx);esp+=8;edx=RG(edx);
L1cca699:;
edx=M32(esi,8);
ecx=M32(edx,12);
eax=(ecx+1);
M32(edx,12)=eax;
M8(ecx,0)=0x69u;
edx=M32(esi,8);
ecx=M32(edx,12);
eax=(ecx+1);
M32(edx,12)=eax;
M8(ecx,0)=0x6eu;
edx=M32(esi,8);
ecx=M32(edx,12);
eax=(ecx+1);
M32(edx,12)=eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(ecx,0)=0x66u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1cca6ce:;
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1cca7dc;}
L1cca6d6:;
ecx=M32(esi,8);
eax=M32(ecx,12);
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1cca724;}
L1cca6e0:;
eax=eax+0x3u;
{u32 a=eax,b=M32(ecx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1cca6ef;}
L1cca6e8:;
esp-=4;M32(esp,0)=0x3u;
CP(0x1cca6ef)g_esp=esp;eax=f_1ccba80(ecx,edx);esp+=8;edx=RG(edx);
L1cca6ef:;
edx=M32(esi,8);
ecx=M32(edx,12);
eax=(ecx+1);
M32(edx,12)=eax;
M8(ecx,0)=0x4eu;
edx=M32(esi,8);
ecx=M32(edx,12);
eax=(ecx+1);
M32(edx,12)=eax;
M8(ecx,0)=0x61u;
edx=M32(esi,8);
ecx=M32(edx,12);
eax=(ecx+1);
M32(edx,12)=eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(ecx,0)=0x4eu;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1cca724:;
x0=(V){0,0,0,0};
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L1cca74d;}
L1cca72d:;
eax=eax+0x9u;
{u32 a=eax,b=M32(ecx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1cca73c;}
L1cca735:;
esp-=4;M32(esp,0)=0x9u;
CP(0x1cca73c)g_esp=esp;eax=f_1ccba80(ecx,edx);esp+=8;edx=RG(edx);
L1cca73c:;
edx=M32(esi,8);
ecx=M32(edx,12);
eax=(ecx+1);
M32(edx,12)=eax;
M8(ecx,0)=0x2du;
goto L1cca75c;
L1cca74d:;
eax=eax+0x8u;
{u32 a=eax,b=M32(ecx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1cca75c;}
L1cca755:;
esp-=4;M32(esp,0)=0x8u;
CP(0x1cca75c)g_esp=esp;eax=f_1ccba80(ecx,edx);esp+=8;edx=RG(edx);
L1cca75c:;
edx=M32(esi,8);
ecx=M32(edx,12);
eax=(ecx+1);
M32(edx,12)=eax;
M8(ecx,0)=0x49u;
edx=M32(esi,8);
ecx=M32(edx,12);
eax=(ecx+1);
M32(edx,12)=eax;
M8(ecx,0)=0x6eu;
edx=M32(esi,8);
ecx=M32(edx,12);
eax=(ecx+1);
M32(edx,12)=eax;
M8(ecx,0)=0x66u;
edx=M32(esi,8);
ecx=M32(edx,12);
eax=(ecx+1);
M32(edx,12)=eax;
M8(ecx,0)=0x69u;
edx=M32(esi,8);
ecx=M32(edx,12);
eax=(ecx+1);
M32(edx,12)=eax;
M8(ecx,0)=0x6eu;
edx=M32(esi,8);
ecx=M32(edx,12);
eax=(ecx+1);
M32(edx,12)=eax;
M8(ecx,0)=0x69u;
edx=M32(esi,8);
ecx=M32(edx,12);
eax=(ecx+1);
M32(edx,12)=eax;
M8(ecx,0)=0x74u;
edx=M32(esi,8);
ecx=M32(edx,12);
eax=(ecx+1);
M32(edx,12)=eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(ecx,0)=0x79u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1cca7dc:;
x1=v_q(M64(esp,8));
ecx=(esi+8);
g_x1=x1;CP(0x1cca7ea)g_esp=esp;eax=f_1ccab40(ecx,0);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1cca7f4;}
L1cca7ee:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1cca7f4:;
ecx=M32(esi,8);
edx=M32(ecx,12);
eax=edx;
eax=eax-M32(ecx,8);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1cca830;}
L1cca804:;
{u32 a=edx;u32 r=a-1;edx=r;}
{u8 a=M8(edx,0),b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cca830;}
L1cca80a:;
M32(ecx,12)=edx;
ecx=M32(esi,8);
edx=M32(ecx,12);
{u8 a=M8(edx-0x1u,0),b=0x2eu;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(edx-0x1u);
if((fa!=fb)){goto L1cca827;}
L1cca81c:;
M32(ecx,12)=eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1cca827:;
eax=(edx+1);
M32(ecx,12)=eax;
M8(edx,0)=0x30u;
L1cca830:;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1cca840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1cca840:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,16);
eax=edi;
{u32 b=M32(ecx,12),a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1cca8b6;}
L1cca84e:;
ebx=M32(edi-0x8u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1cca8ac;}
L1cca855:;
{u8 a=M8(edi-0x4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ecx,0);
eax=M32(esi,12);
if((fa==fb)){goto L1cca885;}
L1cca860:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1cca86f;}
L1cca866:;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
CP(0x1cca86f)g_esp=esp;eax=f_1ccba80(ecx,edx);esp+=8;edx=RG(edx);
L1cca86f:;
ecx=M32(esi,12);
eax=(ecx+1);
M32(esi,12)=eax;
M8(ecx,0)=0x2cu;
{u32 t=(edi-0x8u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L1cca885:;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0x1u);
{u8 a=(u8)ebx;u8 r=0-a;ebx=(ebx&0xffffff00u)|(u8)(r);ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u8 a=0,b=0;u8 r=(u8)(a-b-c);ebx=(ebx&0xffffff00u)|(u8)(r);}
{u32 a=eax;u32 r=a+1;eax=r;}
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0xeu);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx+0x2cu);
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1cca8a1;}
L1cca898:;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
CP(0x1cca8a1)g_esp=esp;eax=f_1ccba80(ecx,edx);esp+=8;edx=RG(edx);
L1cca8a1:;
ecx=M32(esi,12);
eax=(ecx+1);
M32(esi,12)=eax;
M8(ecx,0)=(u8)ebx;
L1cca8ac:;
{u32 t=(edi-0x8u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L1cca8b6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M8(ecx,32)=0x1u;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_1cca8d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1cca8d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
edx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=edx,b=0xdu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1cca8f4;}
L1cca8e0:;
eax=0x1c05u;
edi=esi;
M16(esi,14)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(0xdu);
eax=(eax&0xffffff00u)|(u8)((u8)eax-(u8)edx);
M8(esi,13)=(u8)eax;
goto L1cca913;
L1cca8f4:;
eax=0xc05u;
M32(esi,0)=edx;
M16(esi,14)=(u16)eax;
eax=(edx+1);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1cca908)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,16);
edi=eax;
esp=esp+0x4u;
M32(esi,8)=edi;
L1cca913:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x1cca91d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,16);
esp=esp+0xcu;
M8(eax+edi,0)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_1cca930(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1cca930:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
eax=M32(ebp,12);
esp=esp-0x1cu;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(eax,16);
esp-=4;M32(esp,0)=esi;
if((ca<cb)){goto L1cca948;}
L1cca946:;
eax=M32(eax,0);
L1cca948:;
x0=(V){0,0,0,0};
esi=0x405u;
MV(esp,16)=x0;
M32(esp,24)=eax;
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
eax=(esp+16);
M16(esp,34)=(u16)esi;
esp-=4;M32(esp,0)=eax;
M32(esp,24)=edx;
CP(0x1cca971)g_esp=esp;eax=f_1ccb420(ecx,0);esp+=12;edx=RG(edx);
esi=M32(ebp,8);
ecx=M32(eax,0);
M32(esi,0)=ecx;
ecx=(esp+16);
SG(ebx);CP(0x1cca981)g_esp=esp;eax=f_1cca410(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1cca9e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1cca9e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
edx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
ecx=M32(edx,0);
M32(ebp-0x4u,0)=edx;
eax=M32(ecx,12);
eax=eax+edi;
{u32 a=eax,b=M32(ecx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ccaa03;}
L1cca9fa:;
esp-=4;M32(esp,0)=edi;
CP(0x1ccaa00)g_esp=esp;eax=f_1ccba80(ecx,edx);esp+=8;edx=RG(edx);
edx=M32(ebp-0x4u,0);
L1ccaa03:;
esi=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ccaa2c;}
L1ccaa09:;
esp-=4;M32(esp,0)=ebx;

L1ccaa10:;
edx=M32(edx,0);
eax=M32(ebp,8);
ecx=M32(edx,12);
ebx=(ebx&0xffffff00u)|(u8)(M8(esi+eax,0));
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(ecx+1);
M32(edx,12)=eax;
edx=M32(ebp-0x4u,0);
M8(ecx,0)=(u8)ebx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ccaa10;}
L1ccaa2b:;
ebx=M32(esp,0);esp+=4;
L1ccaa2c:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1ccaa40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ccaa40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=(ebx+ebx*2);
edx=(eax*2+2);
ecx=M32(esi,0);
eax=M32(ecx,12);
eax=eax+edx;
{u32 a=eax,b=M32(ecx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ccaa6b;}
L1ccaa65:;
esp-=4;M32(esp,0)=edx;
CP(0x1ccaa6b)g_esp=esp;eax=f_1ccba80(ecx,edx);esp+=8;edx=RG(edx);
L1ccaa6b:;
edx=M32(esi,0);
ecx=M32(edx,12);
eax=(ecx+1);
M32(edx,12)=eax;
M8(ecx,0)=0x22u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ccab1b;}
L1ccaa81:;
edi=0;
L1ccaa83:;
eax=M32(ebp,8);
{u32 a=edi;u32 r=a+1;edi=r;}
ebx=(ebx&0xffff00ffu)|((u32)(u8)(M8(eax,0))<<8);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,8)=eax;
eax=M32(esi,0);
ecx=(u8)(ebx>>8);
M32(esp,12)=ecx;
edx=M32(eax,12);
ebx=(ebx&0xffffff00u)|(u8)(M8(ecx+0x391cf50u,0));
ecx=(edx+1);
M32(eax,12)=ecx;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ccab10;}
L1ccaaa9:;
M8(edx,0)=0x5cu;
edx=M32(esi,0);
ecx=M32(edx,12);
eax=(ecx+1);
M32(edx,12)=eax;
M8(ecx,0)=(u8)ebx;
{u8 a=(u8)ebx,b=0x75u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccab12;}
L1ccaabe:;
edx=M32(esi,0);
ebx=M32(esp,12);
ecx=M32(edx,12);
eax=(ecx+1);
M32(edx,12)=eax;
M8(ecx,0)=0x30u;
edx=M32(esi,0);
ecx=M32(edx,12);
eax=(ecx+1);
M32(edx,12)=eax;
M8(ecx,0)=0x30u;
ecx=M32(esi,0);
edx=M32(ecx,12);
eax=(edx+1);
M32(ecx,12)=eax;
eax=ebx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ebx=ebx&0xfu;
eax=M8(eax+0x37c7c40u,0);
M8(edx,0)=(u8)eax;
ecx=M32(esi,0);
edx=M32(ecx,12);
eax=(edx+1);
M32(ecx,12)=eax;
eax=M8(ebx+0x37c7c40u,0);
M8(edx,0)=(u8)eax;
goto L1ccab12;
L1ccab10:;
M8(edx,0)=(u8)(ebx>>8);
L1ccab12:;
{u32 a=edi,b=M32(ebp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ccaa83;}
L1ccab1b:;
edx=M32(esi,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(edx,12);
eax=(ecx+1);
M32(edx,12)=eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(ecx,0)=0x22u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1ccab40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x3={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ccab40:;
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
M64(ebp-0x18u,0)=v_lo64(x1);
eax=M32(ebp-0x14u,0);
eax=eax&0x7ff00000u;
M32(ebp-0x8u,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=0x7ff00000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccab7d;}
L1ccab72:;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ccab7d:;
edi=M32(ecx,28);
esi=(ebp-0x34u);
M64(ebp-0x18u,0)=v_lo64(x1);
edx=M32(ebp-0x14u,0);
eax=edx;
ecx=M32(ebp-0x18u,0);
eax=eax&0x7fffffffu;
{u32 b=eax,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L1ccabc8;}
L1ccab99:;
edx=edx&0x80000000u;
eax=0;
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L1ccabad;}
L1ccaba5:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
M8(ebp-0x34u,0)=0x2du;
goto L1ccabaf;
L1ccabad:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1ccabaf:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=(ebp-0x34u);
edx=(ebp-0x33u);
if(!((i8)fr==0)){eax=edx;}
M16(eax,0)=0x2e30u;
edi=(eax+3);
M8(eax,2)=0x30u;
goto L1ccac06;
L1ccabc8:;
x0=(V){0,0,0,0};
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L1ccabdf;}
L1ccabd1:;
x1=S_xorps(x1,MV(0x399a990u,0));
esi=(ebp-0x33u);
M8(ebp-0x34u,0)=0x2du;
L1ccabdf:;
eax=(ebp-0xcu);
x3=x1;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x14u);
ecx=esi;
g_x3=x3;CP(0x1ccabf0)g_esp=esp;eax=f_1cc8950(ecx,edx);esp+=4;
edx=M32(ebp-0x14u,0);
esp=esp+0x4u;
ecx=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
CP(0x1ccac01)g_esp=esp;eax=f_1cc8c10(ecx,edx);esp+=4;
esp=esp+0x8u;
edi=eax;
L1ccac06:;
ecx=(ebp-0x34u);
eax=edi;
eax=eax-ecx;
ecx=M32(ebp-0x8u,0);
esi=M32(ecx,0);
edx=M32(esi,12);
edx=edx+eax;
{u32 a=edx,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ccac27;}
L1ccac1c:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1ccac24)g_esp=esp;eax=f_1ccba80(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x8u,0);
L1ccac27:;
esi=(ebp-0x34u);
eax=esi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccac4d;}
L1ccac30:;
edx=M32(ecx,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 a=esi;u32 r=a+1;esi=r;}
M8(ebp-0x1u,0)=(u8)eax;
ecx=M32(edx,12);
eax=(ecx+1);
M32(edx,12)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
M8(ecx,0)=(u8)eax;
ecx=M32(ebp-0x8u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccac30;}
L1ccac4d:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ccac60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1ccac60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esi=ecx;
ecx=(ebp-0x18u);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=esi;
CP(0x1ccac7c)g_esp=esp;eax=f_1cc7e30(ecx,0);esp+=4;
ecx=(ebp-0x18u);
edi=eax;
eax=eax-ecx;
esp=esp+0x8u;
ecx=M32(esi,0);
edx=M32(ecx,12);
edx=edx+eax;
{u32 a=edx,b=M32(ecx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ccac98;}
L1ccac92:;
esp-=4;M32(esp,0)=eax;
CP(0x1ccac98)g_esp=esp;eax=f_1ccba80(ecx,edx);esp+=8;edx=RG(edx);
L1ccac98:;
eax=(ebp-0x18u);
ecx=eax;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccacb8;}
L1ccaca1:;
esi=M32(esi,0);
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=eax;u32 r=a+1;eax=r;}
edx=M32(esi,12);
ecx=(edx+1);
M32(esi,12)=ecx;
esi=M32(ebp-0x4u,0);
M8(edx,0)=(u8)ebx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccaca1;}
L1ccacb8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1ccacd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ccacd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
eax=M32(ebp,12);
edx=M32(ebp,8);
M32(ebp-0x4u,0)=ecx;
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1ccacfd;}
L1ccace9:;
if(((i32)fr<0)){goto L1ccacef;}
L1ccaceb:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;}
if(!0){goto L1ccacfd;}
L1ccacef:;
{u32 a=edx;u32 r=0-a;edx=r;ca=0;cb=a;fa=0;fb=a;}
M8(ebp-0x1cu,0)=0x2du;
ecx=(ebp-0x1bu);
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
L1ccacfd:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x1ccad04)g_esp=esp;eax=f_1cc7e30(ecx,0);esp+=4;
edi=eax;
esp=esp+0x8u;
eax=(ebp-0x1cu);
esi=edi;
esi=esi-eax;
eax=M32(ebp-0x4u,0);
ecx=M32(eax,0);
edx=M32(ecx,12);
edx=edx+esi;
{u32 a=edx,b=M32(ecx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ccad28;}
L1ccad1f:;
esp-=4;M32(esp,0)=esi;
CP(0x1ccad25)g_esp=esp;eax=f_1ccba80(ecx,edx);esp+=8;edx=RG(edx);
eax=M32(ebp-0x4u,0);
L1ccad28:;
esi=(ebp-0x1cu);
ecx=esi;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccad48;}
L1ccad31:;
edx=M32(eax,0);
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,0));
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=M32(edx,12);
eax=(ecx+1);
M32(edx,12)=eax;
eax=M32(ebp-0x4u,0);
M8(ecx,0)=(u8)ebx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccad31;}
L1ccad48:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1ccad60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1ccad60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=(ebp-0x10u);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=esi;
CP(0x1ccad78)g_esp=esp;eax=f_1cc7c10(ecx,edx);esp+=4;
ecx=(ebp-0x10u);
edi=eax;
eax=eax-ecx;
ecx=M32(esi,0);
edx=M32(ecx,12);
edx=edx+eax;
{u32 a=edx,b=M32(ecx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ccad91;}
L1ccad8b:;
esp-=4;M32(esp,0)=eax;
CP(0x1ccad91)g_esp=esp;eax=f_1ccba80(ecx,edx);esp+=8;edx=RG(edx);
L1ccad91:;
eax=(ebp-0x10u);
ecx=eax;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccadb8;}
L1ccad9a:;
esp-=4;M32(esp,0)=ebx;

L1ccada0:;
esi=M32(esi,0);
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=eax;u32 r=a+1;eax=r;}
edx=M32(esi,12);
ecx=(edx+1);
M32(esi,12)=ecx;
esi=M32(ebp-0x4u,0);
M8(edx,0)=(u8)ebx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccada0;}
L1ccadb7:;
ebx=M32(esp,0);esp+=4;
L1ccadb8:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1ccadd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ccadd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
eax=M8(ebp-0x10u,0);
edx=(ebp-0x10u);
M32(ebp-0x4u,0)=ecx;
ecx=0x2du;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=edi;
if(((i32)fr<0)){eax=ecx;}
ecx=esi;
M8(ebp-0x10u,0)=(u8)eax;
eax=(ebp-0xfu);
if(((i32)fr<0)){edx=eax;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){ecx=esi;}
CP(0x1ccae06)g_esp=esp;eax=f_1cc7c10(ecx,edx);esp+=4;
ecx=(ebp-0x10u);
edi=eax;
eax=eax-ecx;
ecx=M32(ebp-0x4u,0);
esi=M32(ecx,0);
edx=M32(esi,12);
edx=edx+eax;
{u32 a=edx,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ccae27;}
L1ccae1c:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1ccae24)g_esp=esp;eax=f_1ccba80(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x4u,0);
L1ccae27:;
eax=(ebp-0x10u);
edx=eax;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccae49;}
L1ccae30:;
esp-=4;M32(esp,0)=ebx;
L1ccae31:;
esi=M32(ecx,0);
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=eax;u32 r=a+1;eax=r;}
edx=M32(esi,12);
ecx=(edx+1);
M32(esi,12)=ecx;
ecx=M32(ebp-0x4u,0);
M8(edx,0)=(u8)ebx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccae31;}
L1ccae48:;
ebx=M32(esp,0);esp+=4;
L1ccae49:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1ccae60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1ccae60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,0);
eax=M32(ecx,12);
if((fa==fb)){goto L1ccaeac;}
L1ccae71:;
eax=eax+0x4u;
{u32 a=eax,b=M32(ecx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ccae80;}
L1ccae79:;
esp-=4;M32(esp,0)=0x4u;
CP(0x1ccae80)g_esp=esp;eax=f_1ccba80(ecx,edx);esp+=8;edx=RG(edx);
L1ccae80:;
edx=M32(esi,0);
ecx=M32(edx,12);
eax=(ecx+1);
M32(edx,12)=eax;
M8(ecx,0)=0x74u;
edx=M32(esi,0);
ecx=M32(edx,12);
eax=(ecx+1);
M32(edx,12)=eax;
M8(ecx,0)=0x72u;
edx=M32(esi,0);
ecx=M32(edx,12);
eax=(ecx+1);
M32(edx,12)=eax;
M8(ecx,0)=0x75u;
goto L1ccaef3;
L1ccaeac:;
eax=eax+0x5u;
{u32 a=eax,b=M32(ecx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ccaebb;}
L1ccaeb4:;
esp-=4;M32(esp,0)=0x5u;
CP(0x1ccaebb)g_esp=esp;eax=f_1ccba80(ecx,edx);esp+=8;edx=RG(edx);
L1ccaebb:;
edx=M32(esi,0);
ecx=M32(edx,12);
eax=(ecx+1);
M32(edx,12)=eax;
M8(ecx,0)=0x66u;
edx=M32(esi,0);
ecx=M32(edx,12);
eax=(ecx+1);
M32(edx,12)=eax;
M8(ecx,0)=0x61u;
edx=M32(esi,0);
ecx=M32(edx,12);
eax=(ecx+1);
M32(edx,12)=eax;
M8(ecx,0)=0x6cu;
edx=M32(esi,0);
ecx=M32(edx,12);
eax=(ecx+1);
M32(edx,12)=eax;
M8(ecx,0)=0x73u;
L1ccaef3:;
edx=M32(esi,0);
esi=M32(esp,0);esp+=4;
ecx=M32(edx,12);
eax=(ecx+1);
M32(edx,12)=eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(ecx,0)=0x65u;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1ccaf70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L1ccaf70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
edx=M32(ebp,12);
esp=esp-0x1cu;
eax=edx;
{u8 a=M8(edx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
if((fa==fb)){goto L1ccaf8a;}
L1ccaf84:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccaf84;}
L1ccaf8a:;
eax=eax-edx;
x0=(V){0,0,0,0};
MV(esp,16)=x0;
esi=0x405u;
M32(esp,16)=eax;
eax=(esp+16);
M16(esp,30)=(u16)esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
M32(esp,32)=edx;
CP(0x1ccafb4)g_esp=esp;eax=f_1ccb420(ecx,0);esp+=12;edx=RG(edx);
ecx=(esp+16);
SG(ebx);CP(0x1ccafbd)g_esp=esp;eax=f_1cca410(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1ccafd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L1ccafd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
edx=M32(ebp,8);
esp=esp-0x1cu;
eax=edx;
{u8 a=M8(edx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esi=ecx;
if((fa==fb)){goto L1ccafec;}
L1ccafe6:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccafe6;}
L1ccafec:;
eax=eax-edx;
x0=(V){0,0,0,0};
MV(esp,16)=x0;
ecx=0x405u;
M32(esp,16)=eax;
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
eax=(esp+16);
M16(esp,34)=(u16)ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(esp,32)=edx;
CP(0x1ccb019)g_esp=esp;eax=f_1ccb420(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(esi,0);
eax=M32(esp,12);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccb03e;}
L1ccb029:;
ecx=(esp+16);
esi=(eax+16);
SG(ebx);CP(0x1ccb035)g_esp=esp;eax=f_1cca410(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L1ccb03e:;
ecx=(esp+16);
esi=0x430491cu;
MV(0x430491cu,0)=x0;
SG(ebx);CP(0x1ccb053)g_esp=esp;eax=f_1cca410(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_1ccb060(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ccb060:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ecx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccb082;}
L1ccb069:;
eax=M32(ecx,0);
ecx=M16(eax,14);
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
{u32 n=3;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ccb082;}
L1ccb078:;
{u32 a=ecx,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);return eax;
L1ccb082:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,8));
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);return eax;
}
u32 f_1ccb090(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ccb090:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ecx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccb0c6;}
L1ccb099:;
eax=M32(ecx,0);
edx=M16(eax,14);
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
{u32 n=5;u8 a=(u8)ecx;u8 r=(u8)((u32)a>>n);ecx=(ecx&0xffffff00u)|(u8)(r);}
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ccb0af;}
L1ccb0a9:;
eax=M32(eax,0);
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);return eax;
L1ccb0af:;
{u32 n=4;u8 a=(u8)edx;u8 r=(u8)((u32)a>>n);edx=(edx&0xffffff00u)|(u8)(r);}
{u8 a=(u8)edx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ccb0c6;}
L1ccb0b7:;
ecx=eax;
CP(0x1ccb0be)g_esp=esp;eax=f_1cca220(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
eax=S_tt(v_g(x0));
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);return eax;
L1ccb0c6:;
eax=M32(ebp,8);
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);return eax;
}
u32 f_1ccb0d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ccb0d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ecx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccb109;}
L1ccb0d9:;
edx=M32(ecx,0);
ecx=M16(edx,14);
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
{u32 n=7;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ccb0f1;}
L1ccb0e8:;
eax=M32(edx,0);
edx=M32(edx,4);
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1ccb0f1:;
{u32 n=4;u8 a=(u8)ecx;u8 r=(u8)((u32)a>>n);ecx=(ecx&0xffffff00u)|(u8)(r);}
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ccb109;}
L1ccb0f9:;
ecx=edx;
CP(0x1ccb100)g_esp=esp;eax=f_1cca220(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
g_x0=x0;CP(0x1ccb105)g_esp=esp;eax=f_269db00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1ccb109:;
eax=M32(ebp,8);
edx=M32(ebp,12);
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1ccb120(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ccb120:;
{u8 a=M8(ecx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccb154;}
L1ccb126:;
edx=M32(ecx,0);
ecx=M16(edx,14);
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ccb13d;}
L1ccb135:;
eax=M32(edx,0);
edx=M32(edx,4);
esp+=12;SG(edx);return eax;
L1ccb13d:;
{u32 n=4;u8 a=(u8)ecx;u8 r=(u8)((u32)a>>n);ecx=(ecx&0xffffff00u)|(u8)(r);}
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ccb154;}
L1ccb145:;
ecx=edx;
CP(0x1ccb14c)g_esp=esp;eax=f_1cca220(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
g_x0=x0;CP(0x1ccb151)g_esp=esp;eax=f_269da50(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp+=12;SG(edx);return eax;
L1ccb154:;
eax=0;
edx=0;
esp+=12;SG(edx);return eax;
}
u32 f_1ccb160(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ccb160:;
{u8 a=M8(ecx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccb18c;}
L1ccb166:;
edx=M32(ecx,0);
ecx=M16(edx,14);
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
{u32 n=6;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ccb178;}
L1ccb175:;
eax=M32(edx,0);
esp+=4;return eax;
L1ccb178:;
{u32 n=4;u8 a=(u8)ecx;u8 r=(u8)((u32)a>>n);ecx=(ecx&0xffffff00u)|(u8)(r);}
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ccb18c;}
L1ccb180:;
ecx=edx;
CP(0x1ccb187)g_esp=esp;eax=f_1cca220(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
g_x0=x0;g_esp=esp;eax=f_269d9d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);return eax;
L1ccb18c:;
eax=0;
esp+=4;return eax;
}
u32 f_1ccb190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ccb190:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
{u8 a=M8(ecx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccb1cc;}
L1ccb19c:;
edx=M32(ecx,0);
ecx=M16(edx,14);
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ccb1b4;}
L1ccb1ab:;
eax=M32(edx,0);
edx=M32(edx,4);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ccb1b4:;
{u32 n=4;u8 a=(u8)ecx;u8 r=(u8)((u32)a>>n);ecx=(ecx&0xffffff00u)|(u8)(r);}
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ccb1cc;}
L1ccb1bc:;
ecx=edx;
CP(0x1ccb1c3)g_esp=esp;eax=f_1cca220(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
g_x0=x0;CP(0x1ccb1c8)g_esp=esp;eax=f_269da50(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ccb1cc:;
x0=(V){0,0,0,0};
M64(ebp-0x8u,0)=v_lo64(x0);
edx=M32(ebp-0x4u,0);
eax=M32(ebp-0x8u,0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ccb1e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ccb1e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=M16(ebx,14);
eax=ecx;
eax=eax&0x7u;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ccb37c;}
L1ccb203:;
switch(eax){case 0:goto L1ccb20a;case 1:goto L1ccb21c;case 2:goto L1ccb230;case 3:goto L1ccb244;case 4:goto L1ccb2d8;case 5:goto L1ccb330;default:BADJMP(0x1ccb203,eax);}
L1ccb20a:;
eax=M32(edi,0);
ecx=edi;
eax=M32(eax,64);
{u32 t=eax;CP(0x1ccb213)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1ccb21c:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
eax=M32(eax,60);
{u32 t=eax;CP(0x1ccb227)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1ccb230:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x1u;
eax=M32(eax,60);
{u32 t=eax;CP(0x1ccb23b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1ccb244:;
eax=M32(edi,0);
ecx=edi;
eax=M32(eax,4);
{u32 t=eax;CP(0x1ccb24d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ccb325;}
L1ccb255:;
ecx=M32(ebx,0);
eax=ecx;
esi=M32(ebx,8);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccb2c5;}
L1ccb265:;
eax=M32(edi,0);
ecx=M16(esi,14);
edx=M32(eax,8);
eax=ecx;
{u32 n=11;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
M8(esp,60)=(u8)eax;
{u32 a=ecx,b=0x1000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ccb290;}
L1ccb281:;
eax=(u32)(i32)(i8)M8(esi,13);
ecx=0xdu;
ecx=ecx-eax;
eax=esi;
goto L1ccb295;
L1ccb290:;
ecx=M32(esi,0);
eax=M32(esi,8);
L1ccb295:;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
{u32 t=edx;CP(0x1ccb29f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ccb325;}
L1ccb2a7:;
esp-=4;M32(esp,0)=edi;
ecx=(esi+16);
CP(0x1ccb2b0)g_esp=esp;eax=f_1ccb1e0(ecx,edx);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ccb325;}
L1ccb2b4:;
ecx=M32(ebx,0);
esi=esi+0x20u;
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebx,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccb265;}
L1ccb2c5:;
eax=M32(edi,0);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
eax=M32(eax,12);
{u32 t=eax;CP(0x1ccb2cf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1ccb2d8:;
eax=M32(edi,0);
ecx=edi;
eax=M32(eax,16);
{u32 t=eax;CP(0x1ccb2e1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ccb325;}
L1ccb2e5:;
ecx=M32(ebx,0);
eax=ecx;
esi=M32(ebx,8);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccb312;}
L1ccb2f5:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x1ccb2fd)g_esp=esp;eax=f_1ccb1e0(ecx,edx);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ccb325;}
L1ccb301:;
ecx=M32(ebx,0);
esi=esi+0x10u;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebx,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccb2f5;}
L1ccb312:;
eax=M32(edi,0);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
eax=M32(eax,20);
{u32 t=eax;CP(0x1ccb31c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1ccb325:;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1ccb330:;
eax=M32(edi,0);
edx=M32(eax,32);
eax=ecx;
{u32 n=11;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
M32(esp,60)=eax;
{u32 a=ecx,b=0x1000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ccb367;}
L1ccb348:;
eax=(u32)(i32)(i8)M8(ebx,13);
ecx=0xdu;
ecx=ecx-eax;
eax=M32(esp,60);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
{u32 t=edx;CP(0x1ccb35e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1ccb367:;
ecx=M32(ebx,0);
ebx=M32(ebx,8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
{u32 t=edx;CP(0x1ccb373)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1ccb37c:;
edx=M32(edi,0);
eax=ecx;
{u32 n=9;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ccb3a3;}
L1ccb387:;
x0=v_q(M64(ebx,0));
esp=esp-0x8u;
eax=M32(edx,56);
ecx=edi;
M64(esp,0)=v_lo64(x0);
{u32 t=eax;CP(0x1ccb39a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1ccb3a3:;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
{u32 n=5;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ccb3be;}
L1ccb3ac:;
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
eax=M32(edx,40);
ecx=edi;
{u32 t=eax;CP(0x1ccb3b5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1ccb3be:;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
{u32 n=6;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ccb3d9;}
L1ccb3c7:;
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
eax=M32(edx,44);
ecx=edi;
{u32 t=eax;CP(0x1ccb3d0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1ccb3d9:;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
{u32 n=7;u8 a=(u8)ecx;u8 r=(u8)((u32)a>>n);ecx=(ecx&0xffffff00u)|(u8)(r);}
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ccb3f6;}
L1ccb3e6:;
eax=M32(edx,48);
ecx=edi;
{u32 t=eax;CP(0x1ccb3ed)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1ccb3f6:;
eax=M32(edx,52);
ecx=edi;
{u32 t=eax;CP(0x1ccb3fd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1ccb420(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ccb420:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,0);
esp=esp-0x8u;
edx=M32(ebp,8);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=ebx;
ebx=M32(ecx,8);
eax=eax+ebx;
M32(edx,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccb520;}
L1ccb440:;
esi=M32(ebp,12);
ecx=M16(esi,14);
ecx=ecx&0x1000u;
M32(ebp-0x8u,0)=ecx;
L1ccb450:;
edx=0x1000u;
{u16 a=(u16)ecx,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L1ccb467;}
L1ccb45a:;
ecx=(u32)(i32)(i8)M8(esi,13);
edi=0xdu;
edi=edi-ecx;
goto L1ccb469;
L1ccb467:;
edi=M32(esi,0);
L1ccb469:;
ecx=(ecx&0xffff0000u)|(u16)((u16)edx);
{u16 b=M16(ebx,14),a=(u16)ecx;u16 r=a&b;ecx=(ecx&0xffff0000u)|(u16)(r);fr=r;}
M16(ebp-0x2u,0)=(u16)ecx;
if(((i16)fr==0)){goto L1ccb487;}
L1ccb476:;
ecx=(u32)(i32)(i8)M8(ebx,13);
edx=0xdu;
edx=edx-ecx;
ecx=(ecx&0xffff0000u)|(u16)(M16(ebp-0x2u,0));
goto L1ccb489;
L1ccb487:;
edx=M32(ebx,0);
L1ccb489:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccb500;}
L1ccb48d:;
{u16 a=M16(ebp-0x8u,0),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccb497;}
L1ccb494:;
esi=M32(esi,8);
L1ccb497:;
{u16 a=(u16)ecx,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
ecx=ebx;
if(!((i16)fr==0)){goto L1ccb4a1;}
L1ccb49e:;
ecx=M32(ebx,8);
L1ccb4a1:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccb514;}
L1ccb4a5:;
{u32 b=0x4u,a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ccb4c1;}
L1ccb4aa:;

L1ccb4b0:;
edx=M32(esi,0);
{u32 a=edx,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccb4c6;}
L1ccb4b6:;
esi=esi+0x4u;
ecx=ecx+0x4u;
{u32 b=0x4u,a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ccb4b0;}
L1ccb4c1:;
{u32 a=edi,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccb4f7;}
L1ccb4c6:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)edx,b=M8(ecx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccb4f3;}
L1ccb4cc:;
{u32 a=edi,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccb4f7;}
L1ccb4d1:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)edx,b=M8(ecx,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccb4f3;}
L1ccb4d9:;
{u32 a=edi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccb4f7;}
L1ccb4de:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,2));
{u8 a=(u8)edx,b=M8(ecx,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccb4f3;}
L1ccb4e6:;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccb4f7;}
L1ccb4eb:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,3));
{u8 a=(u8)edx,b=M8(ecx,3);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccb4f7;}
L1ccb4f3:;
ecx=(ecx&0xffffff00u)|(u8)(0);
goto L1ccb4f9;
L1ccb4f7:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
L1ccb4f9:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ccb514;}
L1ccb4fd:;
esi=M32(ebp,12);
L1ccb500:;
edx=M32(ebp,8);
ebx=ebx+0x20u;
M32(edx,0)=ebx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccb520;}
L1ccb50c:;
ecx=M32(ebp-0x8u,0);
goto L1ccb450;
L1ccb514:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1ccb520:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1ccb530(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ccb530:;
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
esp-=4;M32(esp,0)=0x27f247du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x40u;
edx=M32(ebx,8);
eax=M32(ebx,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x20u,0)=eax;
ecx=(edx+eax);
M32(ebp-0x2cu,0)=edx;
M32(ebp-0x28u,0)=edx;
eax=(ebp-0x2cu);
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x14u,0)=eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccb5a5;}
L1ccb582:;
{u8 a=M8(edx,0),b=0xefu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccb58b;}
L1ccb587:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x2cu,0)=edx;
L1ccb58b:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccb5a5;}
L1ccb58f:;
{u8 a=M8(edx,0),b=0xbbu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccb598;}
L1ccb594:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x2cu,0)=edx;
L1ccb598:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccb5a5;}
L1ccb59c:;
{u8 a=M8(edx,0),b=0xbfu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccb5a5;}
L1ccb5a1:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x2cu,0)=edx;
L1ccb5a5:;
eax=M32(edi,24);
x0=(V){0,0,0,0};
M32(ebp-0x4cu,0)=eax;
MV(ebp-0x48u,0)=x0;
M32(ebp-0x38u,0)=0x100u;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x18u,0)=edi;
eax=(ebp-0x4cu);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x1cu,0)=eax;
ecx=(ebp-0x14u);
M8(ebp-0x4u,0)=0x2u;
CP(0x1ccb5e3)g_esp=esp;eax=f_1cccbe0(ecx,0);esp+=4;
esi=M32(ebp-0x34u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ccb64b;}
L1ccb5ea:;
eax=M32(ebp-0x14u,0);
edx=M32(eax,0);
{u32 a=edx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccb63b;}
L1ccb5f4:;
{u8 a=M8(edx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccb63b;}
L1ccb5f9:;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x4cu);
CP(0x1ccb606)g_esp=esp;eax=f_1ccbc50(ecx,0);esp+=12;
esi=M32(ebp-0x34u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ccb64b;}
L1ccb60d:;
ecx=(ebp-0x14u);
CP(0x1ccb615)g_esp=esp;eax=f_1cccbe0(ecx,0);esp+=4;
esi=M32(ebp-0x34u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ccb64b;}
L1ccb61c:;
eax=M32(ebp-0x14u,0);
edx=M32(eax,0);
{u32 a=edx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccb64b;}
L1ccb626:;
{u8 a=M8(edx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccb64b;}
L1ccb62b:;
edx=edx-M32(eax,4);
esi=0x2u;
M32(ebp-0x34u,0)=esi;
M32(ebp-0x30u,0)=edx;
goto L1ccb64e;
L1ccb63b:;
edx=edx-M32(eax,4);
esi=0x1u;
M32(ebp-0x34u,0)=esi;
M32(ebp-0x30u,0)=edx;
goto L1ccb64e;
L1ccb64b:;
edx=M32(ebp-0x30u,0);
L1ccb64e:;
eax=M32(ebp-0x44u,0);
M32(ebp-0x40u,0)=eax;
M32(edi,48)=esi;
M32(edi,52)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ccb67a;}
L1ccb65e:;
esi=M32(edi,36);
ecx=edi;
esi=esi+0xfffffff0u;
M32(edi,36)=esi;
SG(ebx);CP(0x1ccb66e)g_esp=esp;eax=f_1cca410(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(esi,0);
eax=0;
MV(edi,0)=x0;
M16(esi,14)=(u16)eax;
L1ccb67a:;
ecx=(ebp-0x18u);
SG(ebx);CP(0x1ccb682)g_esp=esp;eax=f_1ccbba0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
CP(0x1ccb68a)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0x4u;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1ccb69c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=edi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1ccb6c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ccb6c0:;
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
esp-=4;M32(esp,0)=0x27f247du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x40u;
edx=M32(ebx,8);
eax=M32(ebx,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x20u,0)=eax;
ecx=(edx+eax);
M32(ebp-0x2cu,0)=edx;
M32(ebp-0x28u,0)=edx;
eax=(ebp-0x2cu);
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x14u,0)=eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccb735;}
L1ccb712:;
{u8 a=M8(edx,0),b=0xefu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccb71b;}
L1ccb717:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x2cu,0)=edx;
L1ccb71b:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccb735;}
L1ccb71f:;
{u8 a=M8(edx,0),b=0xbbu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccb728;}
L1ccb724:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x2cu,0)=edx;
L1ccb728:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccb735;}
L1ccb72c:;
{u8 a=M8(edx,0),b=0xbfu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccb735;}
L1ccb731:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x2cu,0)=edx;
L1ccb735:;
eax=M32(edi,24);
x0=(V){0,0,0,0};
M32(ebp-0x4cu,0)=eax;
MV(ebp-0x48u,0)=x0;
M32(ebp-0x38u,0)=0x100u;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x18u,0)=edi;
eax=(ebp-0x4cu);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x1cu,0)=eax;
ecx=(ebp-0x14u);
M8(ebp-0x4u,0)=0x2u;
CP(0x1ccb773)g_esp=esp;eax=f_1cccbe0(ecx,0);esp+=4;
esi=M32(ebp-0x34u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ccb7db;}
L1ccb77a:;
eax=M32(ebp-0x14u,0);
edx=M32(eax,0);
{u32 a=edx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccb7cb;}
L1ccb784:;
{u8 a=M8(edx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccb7cb;}
L1ccb789:;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x4cu);
CP(0x1ccb796)g_esp=esp;eax=f_1ccbff0(ecx,0);esp+=12;
esi=M32(ebp-0x34u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ccb7db;}
L1ccb79d:;
ecx=(ebp-0x14u);
CP(0x1ccb7a5)g_esp=esp;eax=f_1cccbe0(ecx,0);esp+=4;
esi=M32(ebp-0x34u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ccb7db;}
L1ccb7ac:;
eax=M32(ebp-0x14u,0);
edx=M32(eax,0);
{u32 a=edx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccb7db;}
L1ccb7b6:;
{u8 a=M8(edx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccb7db;}
L1ccb7bb:;
edx=edx-M32(eax,4);
esi=0x2u;
M32(ebp-0x34u,0)=esi;
M32(ebp-0x30u,0)=edx;
goto L1ccb7de;
L1ccb7cb:;
edx=edx-M32(eax,4);
esi=0x1u;
M32(ebp-0x34u,0)=esi;
M32(ebp-0x30u,0)=edx;
goto L1ccb7de;
L1ccb7db:;
edx=M32(ebp-0x30u,0);
L1ccb7de:;
eax=M32(ebp-0x44u,0);
M32(ebp-0x40u,0)=eax;
M32(edi,48)=esi;
M32(edi,52)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ccb80a;}
L1ccb7ee:;
esi=M32(edi,36);
ecx=edi;
esi=esi+0xfffffff0u;
M32(edi,36)=esi;
SG(ebx);CP(0x1ccb7fe)g_esp=esp;eax=f_1cca410(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(esi,0);
eax=0;
MV(edi,0)=x0;
M16(esi,14)=(u16)eax;
L1ccb80a:;
ecx=(ebp-0x18u);
SG(ebx);CP(0x1ccb812)g_esp=esp;eax=f_1ccbba0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
CP(0x1ccb81a)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0x4u;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1ccb82c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=edi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1ccb850(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ccb850:;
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
esp-=4;M32(esp,0)=0x27f247du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x40u;
edx=M32(ebx,8);
eax=M32(ebx,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x20u,0)=eax;
ecx=(edx+eax);
M32(ebp-0x2cu,0)=edx;
M32(ebp-0x28u,0)=edx;
eax=(ebp-0x2cu);
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x14u,0)=eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccb8c5;}
L1ccb8a2:;
{u8 a=M8(edx,0),b=0xefu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccb8ab;}
L1ccb8a7:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x2cu,0)=edx;
L1ccb8ab:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccb8c5;}
L1ccb8af:;
{u8 a=M8(edx,0),b=0xbbu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccb8b8;}
L1ccb8b4:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x2cu,0)=edx;
L1ccb8b8:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccb8c5;}
L1ccb8bc:;
{u8 a=M8(edx,0),b=0xbfu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccb8c5;}
L1ccb8c1:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x2cu,0)=edx;
L1ccb8c5:;
eax=M32(edi,24);
x0=(V){0,0,0,0};
M32(ebp-0x4cu,0)=eax;
MV(ebp-0x48u,0)=x0;
M32(ebp-0x38u,0)=0x100u;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x18u,0)=edi;
eax=(ebp-0x4cu);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x1cu,0)=eax;
eax=(ebp-0x14u);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x4cu);
CP(0x1ccb907)g_esp=esp;eax=f_1ccc310(ecx,0);esp+=8;edx=RG(edx);
esi=M32(ebp-0x34u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ccb973;}
L1ccb90e:;
eax=M32(ebp-0x14u,0);
edx=M32(eax,0);
{u32 a=edx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccb963;}
L1ccb918:;
{u8 a=M8(edx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccb963;}
L1ccb91d:;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x4cu);
CP(0x1ccb92a)g_esp=esp;eax=f_1ccc420(ecx,0);esp+=12;
esi=M32(ebp-0x34u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ccb973;}
L1ccb931:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x4cu);
CP(0x1ccb93d)g_esp=esp;eax=f_1ccc310(ecx,0);esp+=8;edx=RG(edx);
esi=M32(ebp-0x34u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ccb973;}
L1ccb944:;
eax=M32(ebp-0x14u,0);
edx=M32(eax,0);
{u32 a=edx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccb973;}
L1ccb94e:;
{u8 a=M8(edx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccb973;}
L1ccb953:;
edx=edx-M32(eax,4);
esi=0x2u;
M32(ebp-0x34u,0)=esi;
M32(ebp-0x30u,0)=edx;
goto L1ccb976;
L1ccb963:;
edx=edx-M32(eax,4);
esi=0x1u;
M32(ebp-0x34u,0)=esi;
M32(ebp-0x30u,0)=edx;
goto L1ccb976;
L1ccb973:;
edx=M32(ebp-0x30u,0);
L1ccb976:;
eax=M32(ebp-0x44u,0);
M32(ebp-0x40u,0)=eax;
M32(edi,48)=esi;
M32(edi,52)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ccb9a2;}
L1ccb986:;
esi=M32(edi,36);
ecx=edi;
esi=esi+0xfffffff0u;
M32(edi,36)=esi;
SG(ebx);CP(0x1ccb996)g_esp=esp;eax=f_1cca410(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(esi,0);
eax=0;
MV(edi,0)=x0;
M16(esi,14)=(u16)eax;
L1ccb9a2:;
ecx=(ebp-0x18u);
SG(ebx);CP(0x1ccb9aa)g_esp=esp;eax=f_1ccbba0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
CP(0x1ccb9b2)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0x4u;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1ccb9c4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=edi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1ccb9e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ccb9e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ccba0e;}
L1ccb9f2:;
{u32 a=M32(esi,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccba09;}
L1ccb9f6:;
esp-=4;M32(esp,0)=0x1u;
SG(ebx);CP(0x1ccb9fd)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ccba5c;}
L1ccba04:;
M32(esi,0)=eax;
M32(esi,4)=eax;
L1ccba09:;
ecx=M32(esi,20);
goto L1ccba1a;
L1ccba0e:;
ecx=M32(esi,16);
ecx=ecx-eax;
eax=(ecx+1);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
L1ccba1a:;
ebx=M32(esi,12);
eax=M32(esi,8);
ebx=ebx-eax;
edi=(ebx+1);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edi=ecx;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ccba3b;}
L1ccba2e:;
esp-=4;M32(esp,0)=eax;
CP(0x1ccba34)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=0;
goto L1ccba45;
L1ccba3b:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1ccba42)g_esp=esp;eax=f_26b9ed1(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L1ccba45:;
ecx=(eax+ebx);
M32(esi,8)=eax;
eax=eax+edi;
M32(esi,12)=ecx;
edi=M32(esp,0);esp+=4;
M32(esi,16)=eax;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1ccba5c:;
ecx=(ebp-0xcu);
CP(0x1ccba64)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
CP(0x1ccba72)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1ccba72);
}
u32 f_1ccba80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ccba80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ccbaae;}
L1ccba92:;
{u32 a=M32(ebx,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccbaa9;}
L1ccba96:;
esp-=4;M32(esp,0)=0x1u;
SG(ebx);CP(0x1ccba9d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ccbaea;}
L1ccbaa4:;
M32(ebx,0)=eax;
M32(ebx,4)=eax;
L1ccbaa9:;
edx=M32(ebx,20);
goto L1ccbaba;
L1ccbaae:;
edx=M32(ebx,16);
edx=edx-eax;
eax=(edx+1);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx+eax;
L1ccbaba:;
edi=M32(ebx,12);
ecx=M32(ebx,8);
edi=edi-ecx;
esi=M32(ebp,8);
esi=esi+edi;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){esi=edx;}
edx=esi;
SG(ebx);CP(0x1ccbad3)g_esp=esp;eax=f_1cc1820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebx,8)=eax;
ecx=(edi+eax);
eax=eax+esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ebx,12)=ecx;
M32(ebx,16)=eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1ccbaea:;
ecx=(ebp-0xcu);
CP(0x1ccbaf2)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
CP(0x1ccbb00)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1ccbb00);
}
u32 f_1ccbb10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ccbb10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=ebx;
eax=M32(ebx,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ccbb41;}
L1ccbb25:;
{u32 a=M32(ebx,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccbb3c;}
L1ccbb29:;
esp-=4;M32(esp,0)=0x1u;
SG(ebx);CP(0x1ccbb30)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ccbb83;}
L1ccbb37:;
M32(ebx,0)=eax;
M32(ebx,4)=eax;
L1ccbb3c:;
ecx=M32(ebx,20);
goto L1ccbb4d;
L1ccbb41:;
ecx=M32(ebx,16);
ecx=ecx-eax;
eax=(ecx+1);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
L1ccbb4d:;
edi=M32(ebx,8);
ebx=M32(ebx,12);
esi=ebx;
esi=esi-edi;
esi=esi+0x8u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){esi=ecx;}
ecx=edi;
edx=esi;
SG(ebx);CP(0x1ccbb68)g_esp=esp;eax=f_1cc1820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x4u,0);
ebx=ebx-edi;
ebx=ebx+eax;
edi=M32(esp,0);esp+=4;
M32(ecx,8)=eax;
eax=eax+esi;
esi=M32(esp,0);esp+=4;
M32(ecx,12)=ebx;
M32(ecx,16)=eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1ccbb83:;
ecx=(ebp-0x10u);
CP(0x1ccbb8b)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x1ccbb99)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1ccbb99);
}
u32 f_1ccbba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1ccbba0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d90u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,0);
esi=M32(edi,36);
eax=esi;
ecx=M32(edi,32);
{u32 b=ecx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ccbbe7;}
L1ccbbc9:;

L1ccbbd0:;
ecx=(esi-0x10u);
M32(edi,36)=ecx;
SG(ebx);CP(0x1ccbbdb)g_esp=esp;eax=f_1cca410(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(edi,36);
eax=esi;
ecx=M32(edi,32);
{u32 b=ecx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccbbd0;}
L1ccbbe7:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccbbfa;}
L1ccbbeb:;
esp-=4;M32(esp,0)=ecx;
CP(0x1ccbbf1)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
ecx=0;
eax=0;
goto L1ccbc18;
L1ccbbfa:;
{u32 b=ecx,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccbc0b;}
L1ccbbfe:;
esp-=4;M32(esp,0)=ecx;
CP(0x1ccbc04)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=0;
goto L1ccbc15;
L1ccbc0b:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
CP(0x1ccbc12)g_esp=esp;eax=f_26b9ed1(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L1ccbc15:;
ecx=(esi+eax);
L1ccbc18:;
M32(edi,32)=eax;
M32(edi,36)=ecx;
M32(edi,40)=ecx;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1ccbc50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ccbc50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
edx=M32(esi,0);
ecx=M32(edx,0);
ebx=M32(edx,8);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccbc6e;}
L1ccbc6a:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L1ccbc70;
L1ccbc6e:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
L1ccbc70:;
eax=(u32)(i32)(i8)(u8)eax;
eax=eax+0xffffffdeu;
{u32 a=eax,b=0x59u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ccbf60;}
L1ccbc7f:;
eax=M8(eax+0x1ccbf90u,0);
switch(eax){case 0:goto L1ccbde3;case 1:goto L1ccbe0d;case 2:goto L1ccbd67;case 3:goto L1ccbc8d;case 4:goto L1ccbd16;case 5:goto L1ccbdf9;case 6:goto L1ccbf60;default:BADJMP(0x1ccbc86,eax);}
L1ccbc8d:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccbc96;}
L1ccbc91:;
eax=(ecx+1);
M32(edx,0)=eax;
L1ccbc96:;
ecx=M32(esi,0);
edx=M32(ecx,0);
{u32 a=edx,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccbcfe;}
L1ccbc9f:;
{u8 a=M8(edx,0),b=0x75u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccbcfe;}
L1ccbca4:;
eax=(edx+1);
M32(ecx,0)=eax;
ecx=M32(esi,0);
edx=M32(ecx,0);
{u32 a=edx,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccbcfe;}
L1ccbcb2:;
{u8 a=M8(edx,0),b=0x6cu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccbcfe;}
L1ccbcb7:;
eax=(edx+1);
M32(ecx,0)=eax;
ecx=M32(esi,0);
edx=M32(ecx,0);
{u32 a=edx,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccbcfe;}
L1ccbcc5:;
{u8 a=M8(edx,0),b=0x6cu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccbcfe;}
L1ccbcca:;
esi=M32(ebp,12);
eax=(edx+1);
M32(ecx,0)=eax;
eax=M32(esi,36);
eax=eax+0x10u;
{u32 a=eax,b=M32(esi,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ccbce6;}
L1ccbcdd:;
esp-=4;M32(esp,0)=ecx;
ecx=(esi+24);
SG(ebx);CP(0x1ccbce6)g_esp=esp;eax=f_1cced00(ecx,edx);esp+=8;
L1ccbce6:;
ecx=M32(esi,36);
x0=(V){0,0,0,0};
eax=(ecx+16);
M32(esi,36)=eax;
MV(ecx,0)=x0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1ccbcfe:;
eax=M32(ecx,0);
eax=eax-M32(ecx,4);
M32(edi,24)=0x3u;
M32(edi,28)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1ccbd16:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccbd1f;}
L1ccbd1a:;
eax=(ecx+1);
M32(edx,0)=eax;
L1ccbd1f:;
ecx=M32(esi,0);
edx=M32(ecx,0);
{u32 a=edx,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccbcfe;}
L1ccbd28:;
{u8 a=M8(edx,0),b=0x72u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccbcfe;}
L1ccbd2d:;
eax=(edx+1);
M32(ecx,0)=eax;
ecx=M32(esi,0);
edx=M32(ecx,0);
{u32 a=edx,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccbcfe;}
L1ccbd3b:;
{u8 a=M8(edx,0),b=0x75u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccbcfe;}
L1ccbd40:;
eax=(edx+1);
M32(ecx,0)=eax;
ecx=M32(esi,0);
edx=M32(ecx,0);
{u32 a=edx,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccbcfe;}
L1ccbd4e:;
{u8 a=M8(edx,0),b=0x65u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccbcfe;}
L1ccbd53:;
eax=(edx+1);
M32(ecx,0)=eax;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=0x1u;
SG(ebx);CP(0x1ccbd62)g_esp=esp;eax=f_1cceae0(ecx,edx);esp+=8;
goto L1ccbf2c;
L1ccbd67:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccbd70;}
L1ccbd6b:;
eax=(ecx+1);
M32(edx,0)=eax;
L1ccbd70:;
ecx=M32(esi,0);
edx=M32(ecx,0);
{u32 a=edx,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccbcfe;}
L1ccbd79:;
{u8 a=M8(edx,0),b=0x61u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccbcfe;}
L1ccbd7e:;
eax=(edx+1);
M32(ecx,0)=eax;
ecx=M32(esi,0);
edx=M32(ecx,0);
{u32 a=edx,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccbcfe;}
L1ccbd90:;
{u8 a=M8(edx,0),b=0x6cu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccbcfe;}
L1ccbd99:;
eax=(edx+1);
M32(ecx,0)=eax;
ecx=M32(esi,0);
edx=M32(ecx,0);
{u32 a=edx,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccbcfe;}
L1ccbdab:;
{u8 a=M8(edx,0),b=0x73u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccbcfe;}
L1ccbdb4:;
eax=(edx+1);
M32(ecx,0)=eax;
ecx=M32(esi,0);
edx=M32(ecx,0);
{u32 a=edx,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccbcfe;}
L1ccbdc6:;
{u8 a=M8(edx,0),b=0x65u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccbcfe;}
L1ccbdcf:;
eax=(edx+1);
M32(ecx,0)=eax;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=0x0u;
SG(ebx);CP(0x1ccbdde)g_esp=esp;eax=f_1cceae0(ecx,edx);esp+=8;
goto L1ccbf2c;
L1ccbde3:;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1ccbdf0)g_esp=esp;eax=f_1cccc10(ecx,0);esp+=16;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1ccbdf9:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1ccbe04)g_esp=esp;eax=f_1cccec0(ecx,edx);esp+=12;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1ccbe0d:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccbe16;}
L1ccbe11:;
eax=(ecx+1);
M32(edx,0)=eax;
L1ccbe16:;
ebx=M32(ebp,12);
eax=M32(ebx,36);
eax=eax+0x10u;
{u32 a=eax,b=M32(ebx,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ccbe2d;}
L1ccbe24:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebx+24);
SG(ebx);CP(0x1ccbe2d)g_esp=esp;eax=f_1cced00(ecx,edx);esp+=8;
L1ccbe2d:;
ecx=M32(ebx,36);
x0=(V){0,0,0,0};
eax=(ecx+16);
M32(ebx,36)=eax;
ebx=0x4u;
MV(ecx,0)=x0;
M16(ecx,14)=(u16)ebx;
ecx=esi;
CP(0x1ccbe4c)g_esp=esp;eax=f_1cccbe0(ecx,0);esp+=4;
{u32 a=M32(edi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccbf6b;}
L1ccbe56:;
edx=M32(esi,0);
ecx=M32(edx,0);
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccbe92;}
L1ccbe5f:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=0x5du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccbe92;}
L1ccbe65:;
eax=(ecx+1);
M32(edx,0)=eax;
eax=M32(ebp,12);
eax=M32(eax,36);
M16(eax-0x2u,0)=(u16)ebx;
M32(eax-0x8u,0)=0x0u;
M32(eax-0xcu,0)=0x0u;
M32(eax-0x10u,0)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1ccbe92:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=edi;
ebx=0;
esp-=4;M32(esp,0)=esi;
CP(0x1ccbe9f)g_esp=esp;eax=f_1ccbc50(ecx,0);esp+=12;
{u32 a=M32(edi,24),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccbf6b;}
L1ccbea8:;
{u32 a=ebx;u32 r=a+1;ebx=r;}

L1ccbeb0:;
ecx=esi;
CP(0x1ccbeb7)g_esp=esp;eax=f_1cc6990(ecx,0);esp+=4;
{u8 a=(u8)eax,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccbec7;}
L1ccbebb:;
{u8 a=(u8)eax,b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccbec7;}
L1ccbebf:;
{u8 a=(u8)eax,b=0xdu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccbec7;}
L1ccbec3:;
{u8 a=(u8)eax,b=0x9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccbed5;}
L1ccbec7:;
ecx=M32(esi,0);
eax=M32(ecx,0);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccbeb0;}
L1ccbed0:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,0)=eax;
goto L1ccbeb0;
L1ccbed5:;
{u32 a=M32(edi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccbf6b;}
L1ccbedf:;
edx=M32(esi,0);
ecx=M32(edx,0);
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccbf4a;}
L1ccbee8:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=0x2cu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccbf1a;}
L1ccbeee:;
eax=(ecx+1);
ecx=esi;
M32(edx,0)=eax;
CP(0x1ccbefa)g_esp=esp;eax=f_1cccbe0(ecx,0);esp+=4;
{u32 a=M32(edi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccbf6b;}
L1ccbf00:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1ccbf0b)g_esp=esp;eax=f_1ccbc50(ecx,0);esp+=12;
{u32 a=M32(edi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccbea8;}
L1ccbf11:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1ccbf1a:;
{u8 a=(u8)eax,b=0x5du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccbf4a;}
L1ccbf1e:;
eax=(ecx+1);
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
M32(edx,0)=eax;
CP(0x1ccbf2c)g_esp=esp;eax=f_1cce7a0(ecx,edx);esp+=8;
L1ccbf2c:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ccbf6b;}
L1ccbf30:;
eax=M32(esi,0);
ecx=M32(eax,0);
ecx=ecx-M32(eax,4);
M32(edi,24)=0x10u;
M32(edi,28)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1ccbf4a:;
ecx=ecx-M32(edx,4);
M32(edi,24)=0x7u;
M32(edi,28)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1ccbf60:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1ccbf6b)g_esp=esp;eax=f_1ccd0c0(ecx,0);esp+=12;
L1ccbf6b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_1ccbff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ccbff0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
edx=M32(esi,0);
ecx=M32(edx,0);
ebx=M32(edx,8);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccc00e;}
L1ccc00a:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L1ccc010;
L1ccc00e:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
L1ccc010:;
eax=(u32)(i32)(i8)(u8)eax;
eax=eax+0xffffffdeu;
{u32 a=eax,b=0x59u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ccc284;}
L1ccc01f:;
eax=M8(eax+0x1ccc2b4u,0);
switch(eax){case 0:goto L1ccc10e;case 1:goto L1ccc138;case 2:goto L1ccc0aa;case 3:goto L1ccc02d;case 4:goto L1ccc041;case 5:goto L1ccc124;case 6:goto L1ccc284;default:BADJMP(0x1ccc026,eax);}
L1ccc02d:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1ccc038)g_esp=esp;eax=f_1ccd980(ecx,0);esp+=12;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1ccc041:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc04a;}
L1ccc045:;
eax=(ecx+1);
M32(edx,0)=eax;
L1ccc04a:;
ecx=M32(esi,0);
edx=M32(ecx,0);
{u32 a=edx,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc092;}
L1ccc053:;
{u8 a=M8(edx,0),b=0x72u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccc092;}
L1ccc058:;
eax=(edx+1);
M32(ecx,0)=eax;
ecx=M32(esi,0);
edx=M32(ecx,0);
{u32 a=edx,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc092;}
L1ccc066:;
{u8 a=M8(edx,0),b=0x75u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccc092;}
L1ccc06b:;
eax=(edx+1);
M32(ecx,0)=eax;
ecx=M32(esi,0);
edx=M32(ecx,0);
{u32 a=edx,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc092;}
L1ccc079:;
{u8 a=M8(edx,0),b=0x65u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccc092;}
L1ccc07e:;
eax=(edx+1);
M32(ecx,0)=eax;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=0x1u;
SG(ebx);CP(0x1ccc08d)g_esp=esp;eax=f_1cceae0(ecx,edx);esp+=8;
goto L1ccc250;
L1ccc092:;
eax=M32(ecx,0);
eax=eax-M32(ecx,4);
M32(edi,24)=0x3u;
M32(edi,28)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1ccc0aa:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc0b3;}
L1ccc0ae:;
eax=(ecx+1);
M32(edx,0)=eax;
L1ccc0b3:;
ecx=M32(esi,0);
edx=M32(ecx,0);
{u32 a=edx,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc092;}
L1ccc0bc:;
{u8 a=M8(edx,0),b=0x61u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccc092;}
L1ccc0c1:;
eax=(edx+1);
M32(ecx,0)=eax;
ecx=M32(esi,0);
edx=M32(ecx,0);
{u32 a=edx,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc092;}
L1ccc0cf:;
{u8 a=M8(edx,0),b=0x6cu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccc092;}
L1ccc0d4:;
eax=(edx+1);
M32(ecx,0)=eax;
ecx=M32(esi,0);
edx=M32(ecx,0);
{u32 a=edx,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc092;}
L1ccc0e2:;
{u8 a=M8(edx,0),b=0x73u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccc092;}
L1ccc0e7:;
eax=(edx+1);
M32(ecx,0)=eax;
ecx=M32(esi,0);
edx=M32(ecx,0);
{u32 a=edx,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc092;}
L1ccc0f5:;
{u8 a=M8(edx,0),b=0x65u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccc092;}
L1ccc0fa:;
eax=(edx+1);
M32(ecx,0)=eax;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=0x0u;
SG(ebx);CP(0x1ccc109)g_esp=esp;eax=f_1cceae0(ecx,edx);esp+=8;
goto L1ccc250;
L1ccc10e:;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1ccc11b)g_esp=esp;eax=f_1cccc10(ecx,0);esp+=16;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1ccc124:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1ccc12f)g_esp=esp;eax=f_1ccdac0(ecx,edx);esp+=12;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1ccc138:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc141;}
L1ccc13c:;
eax=(ecx+1);
M32(edx,0)=eax;
L1ccc141:;
ebx=M32(ebp,12);
eax=M32(ebx,36);
eax=eax+0x10u;
{u32 a=eax,b=M32(ebx,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ccc158;}
L1ccc14f:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebx+24);
SG(ebx);CP(0x1ccc158)g_esp=esp;eax=f_1cced00(ecx,edx);esp+=8;
L1ccc158:;
ecx=M32(ebx,36);
x0=(V){0,0,0,0};
eax=(ecx+16);
M32(ebx,36)=eax;
ebx=0x4u;
MV(ecx,0)=x0;
M16(ecx,14)=(u16)ebx;
ecx=esi;
CP(0x1ccc177)g_esp=esp;eax=f_1cccbe0(ecx,0);esp+=4;
{u32 a=M32(edi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccc28f;}
L1ccc181:;
edx=M32(esi,0);
ecx=M32(edx,0);
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc1bd;}
L1ccc18a:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=0x5du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccc1bd;}
L1ccc190:;
eax=(ecx+1);
M32(edx,0)=eax;
eax=M32(ebp,12);
eax=M32(eax,36);
M16(eax-0x2u,0)=(u16)ebx;
M32(eax-0x8u,0)=0x0u;
M32(eax-0xcu,0)=0x0u;
M32(eax-0x10u,0)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1ccc1bd:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=edi;
ebx=0;
esp-=4;M32(esp,0)=esi;
CP(0x1ccc1ca)g_esp=esp;eax=f_1ccbff0(ecx,0);esp+=12;
{u32 a=M32(edi,24),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccc28f;}
L1ccc1d3:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
L1ccc1d4:;
ecx=esi;
CP(0x1ccc1db)g_esp=esp;eax=f_1cc6990(ecx,0);esp+=4;
{u8 a=(u8)eax,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc1eb;}
L1ccc1df:;
{u8 a=(u8)eax,b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc1eb;}
L1ccc1e3:;
{u8 a=(u8)eax,b=0xdu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc1eb;}
L1ccc1e7:;
{u8 a=(u8)eax,b=0x9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccc1f9;}
L1ccc1eb:;
ecx=M32(esi,0);
eax=M32(ecx,0);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc1d4;}
L1ccc1f4:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,0)=eax;
goto L1ccc1d4;
L1ccc1f9:;
{u32 a=M32(edi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccc28f;}
L1ccc203:;
edx=M32(esi,0);
ecx=M32(edx,0);
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc26e;}
L1ccc20c:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=0x2cu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccc23e;}
L1ccc212:;
eax=(ecx+1);
ecx=esi;
M32(edx,0)=eax;
CP(0x1ccc21e)g_esp=esp;eax=f_1cccbe0(ecx,0);esp+=4;
{u32 a=M32(edi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccc28f;}
L1ccc224:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1ccc22f)g_esp=esp;eax=f_1ccbff0(ecx,0);esp+=12;
{u32 a=M32(edi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc1d3;}
L1ccc235:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1ccc23e:;
{u8 a=(u8)eax,b=0x5du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccc26e;}
L1ccc242:;
eax=(ecx+1);
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
M32(edx,0)=eax;
CP(0x1ccc250)g_esp=esp;eax=f_1cce7a0(ecx,edx);esp+=8;
L1ccc250:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ccc28f;}
L1ccc254:;
eax=M32(esi,0);
ecx=M32(eax,0);
ecx=ecx-M32(eax,4);
M32(edi,24)=0x10u;
M32(edi,28)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1ccc26e:;
ecx=ecx-M32(edx,4);
M32(edi,24)=0x7u;
M32(edi,28)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1ccc284:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1ccc28f)g_esp=esp;eax=f_1ccdcc0(ecx,0);esp+=12;
L1ccc28f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_1ccc310(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ccc310:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=esi;
CP(0x1ccc321)g_esp=esp;eax=f_1cccbe0(ecx,0);esp+=4;
L1ccc321:;
edx=M32(esi,0);
ecx=M32(edx,0);
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc40b;}
L1ccc32e:;
{u8 a=M8(ecx,0),b=0x2fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccc40b;}
L1ccc337:;
eax=(ecx+1);
M32(edx,0)=eax;
edx=M32(esi,0);
ecx=M32(edx,0);
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc3fe;}
L1ccc349:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=0x2au;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccc399;}
L1ccc34f:;
eax=(ecx+1);
M32(edx,0)=eax;
L1ccc354:;
edx=M32(esi,0);
ecx=esi;
CP(0x1ccc35d)g_esp=esp;eax=f_1cc6990(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ccc3e9;}
L1ccc365:;
ecx=M32(edx,0);
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc38b;}
L1ccc36c:;
{u8 a=M8(ecx,0),b=0x2au;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccc38b;}
L1ccc371:;
eax=(ecx+1);
M32(edx,0)=eax;
edx=M32(esi,0);
ecx=M32(edx,0);
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc354;}
L1ccc37f:;
{u8 a=M8(ecx,0),b=0x2fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccc354;}
L1ccc384:;
eax=(ecx+1);
M32(edx,0)=eax;
goto L1ccc3c0;
L1ccc38b:;
ecx=edx;
eax=M32(ecx,0);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc354;}
L1ccc394:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,0)=eax;
goto L1ccc354;
L1ccc399:;
{u8 a=(u8)eax,b=0x2fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccc3fe;}
L1ccc39d:;
eax=(ecx+1);
M32(edx,0)=eax;
L1ccc3a2:;
ecx=esi;
CP(0x1ccc3a9)g_esp=esp;eax=f_1cc6990(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ccc3c0;}
L1ccc3ad:;
edx=M32(esi,0);
eax=M32(edx,0);
{u32 a=eax,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc3a2;}
L1ccc3b6:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(edx,0)=eax;
{u8 a=(u8)ecx,b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccc3a2;}
L1ccc3c0:;
ecx=esi;
CP(0x1ccc3c7)g_esp=esp;eax=f_1cc6990(ecx,0);esp+=4;
{u8 a=(u8)eax,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc3db;}
L1ccc3cb:;
{u8 a=(u8)eax,b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc3db;}
L1ccc3cf:;
{u8 a=(u8)eax,b=0xdu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc3db;}
L1ccc3d3:;
{u8 a=(u8)eax,b=0x9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccc321;}
L1ccc3db:;
ecx=M32(esi,0);
eax=M32(ecx,0);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc3c0;}
L1ccc3e4:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,0)=eax;
goto L1ccc3c0;
L1ccc3e9:;
eax=M32(edx,0);
eax=eax-M32(edx,4);
M32(edi,28)=eax;
M32(edi,24)=0x11u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1ccc3fe:;
ecx=ecx-M32(edx,4);
M32(edi,28)=ecx;
M32(edi,24)=0x11u;
L1ccc40b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1ccc420(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ccc420:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
M32(esp,12)=ebx;
edi=M32(esi,0);
edx=M32(edi,0);
ecx=M32(edi,8);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccc442;}
L1ccc43e:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L1ccc444;
L1ccc442:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
L1ccc444:;
eax=(u32)(i32)(i8)(u8)eax;
eax=eax+0xffffffdeu;
{u32 a=eax,b=0x59u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1cccb4c;}
L1ccc453:;
eax=M8(eax+0x1cccb7cu,0);
switch(eax){case 0:goto L1ccc57c;case 1:goto L1ccc8ca;case 2:goto L1ccc4fb;case 3:goto L1ccc461;case 4:goto L1ccc475;case 5:goto L1ccc592;case 6:goto L1cccb4c;default:BADJMP(0x1ccc45a,eax);}
L1ccc461:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x1ccc46c)g_esp=esp;eax=f_1ccd980(ecx,0);esp+=12;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1ccc475:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc47e;}
L1ccc479:;
eax=(edx+1);
M32(edi,0)=eax;
L1ccc47e:;
ecx=M32(esi,0);
edx=M32(ecx,0);
{u32 a=edx,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc4e3;}
L1ccc487:;
{u8 a=M8(edx,0),b=0x72u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccc4e3;}
L1ccc48c:;
eax=(edx+1);
M32(ecx,0)=eax;
ecx=M32(esi,0);
edx=M32(ecx,0);
{u32 a=edx,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc4e3;}
L1ccc49a:;
{u8 a=M8(edx,0),b=0x75u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccc4e3;}
L1ccc49f:;
eax=(edx+1);
M32(ecx,0)=eax;
ecx=M32(esi,0);
edx=M32(ecx,0);
{u32 a=edx,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc4e3;}
L1ccc4ad:;
{u8 a=M8(edx,0),b=0x65u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccc4e3;}
L1ccc4b2:;
eax=(edx+1);
M32(ecx,0)=eax;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=0x1u;
SG(ebx);CP(0x1ccc4c1)g_esp=esp;eax=f_1cceae0(ecx,edx);esp+=8;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1cccb57;}
L1ccc4c9:;
eax=M32(esi,0);
ecx=M32(eax,0);
ecx=ecx-M32(eax,4);
M32(ebx,24)=0x10u;
M32(ebx,28)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1ccc4e3:;
eax=M32(ecx,0);
eax=eax-M32(ecx,4);
M32(ebx,24)=0x3u;
M32(ebx,28)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1ccc4fb:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc504;}
L1ccc4ff:;
eax=(edx+1);
M32(edi,0)=eax;
L1ccc504:;
ecx=M32(esi,0);
edx=M32(ecx,0);
{u32 a=edx,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc4e3;}
L1ccc50d:;
{u8 a=M8(edx,0),b=0x61u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccc4e3;}
L1ccc512:;
eax=(edx+1);
M32(ecx,0)=eax;
ecx=M32(esi,0);
edx=M32(ecx,0);
{u32 a=edx,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc4e3;}
L1ccc520:;
{u8 a=M8(edx,0),b=0x6cu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccc4e3;}
L1ccc525:;
eax=(edx+1);
M32(ecx,0)=eax;
ecx=M32(esi,0);
edx=M32(ecx,0);
{u32 a=edx,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc4e3;}
L1ccc533:;
{u8 a=M8(edx,0),b=0x73u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccc4e3;}
L1ccc538:;
eax=(edx+1);
M32(ecx,0)=eax;
ecx=M32(esi,0);
edx=M32(ecx,0);
{u32 a=edx,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc4e3;}
L1ccc546:;
{u8 a=M8(edx,0),b=0x65u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccc4e3;}
L1ccc54b:;
eax=(edx+1);
M32(ecx,0)=eax;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=0x0u;
SG(ebx);CP(0x1ccc55a)g_esp=esp;eax=f_1cceae0(ecx,edx);esp+=8;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1cccb57;}
L1ccc562:;
eax=M32(esi,0);
ecx=M32(eax,0);
ecx=ecx-M32(eax,4);
M32(ebx,24)=0x10u;
M32(ebx,28)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1ccc57c:;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x1ccc589)g_esp=esp;eax=f_1cccc10(ecx,0);esp+=16;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1ccc592:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc59b;}
L1ccc596:;
eax=(edx+1);
M32(edi,0)=eax;
L1ccc59b:;
ebx=M32(ebp,12);
eax=M32(ebx,36);
eax=eax+0x10u;
{u32 a=eax,b=M32(ebx,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ccc5b2;}
L1ccc5a9:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebx+24);
SG(ebx);CP(0x1ccc5b2)g_esp=esp;eax=f_1cced00(ecx,edx);esp+=8;
L1ccc5b2:;
ecx=M32(ebx,36);
x0=(V){0,0,0,0};
edi=M32(esp,12);
esp-=4;M32(esp,0)=esi;
eax=(ecx+16);
M32(ebx,36)=eax;
eax=0x3u;
MV(ecx,0)=x0;
M16(ecx,14)=(u16)eax;
ecx=edi;
CP(0x1ccc5d6)g_esp=esp;eax=f_1ccc310(ecx,0);esp+=8;edx=RG(edx);
{u32 a=M32(edi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cccb57;}
L1ccc5e0:;
ecx=M32(esi,0);
edx=M32(ecx,0);
{u32 a=edx,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc61d;}
L1ccc5e9:;
{u8 a=M8(edx,0),b=0x7du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccc61d;}
L1ccc5ee:;
eax=(edx+1);
M32(ecx,0)=eax;
ecx=0x3u;
L1ccc5f8:;
eax=M32(ebx,36);
M16(eax-0x2u,0)=(u16)ecx;
M32(eax-0x8u,0)=0x0u;
M32(eax-0xcu,0)=0x0u;
M32(eax-0x10u,0)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1ccc61d:;
edi=0;

L1ccc620:;
edx=M32(ecx,0);
{u32 a=edx,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc8b0;}
L1ccc62b:;
{u8 a=M8(edx,0),b=0x22u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccc8b0;}
L1ccc634:;
ecx=M32(esp,12);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x1ccc641)g_esp=esp;eax=f_1cccc10(ecx,0);esp+=16;
eax=M32(esp,12);
{u32 a=M32(eax,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cccb57;}
L1ccc64f:;

L1ccc650:;
ecx=esi;
CP(0x1ccc657)g_esp=esp;eax=f_1cc6990(ecx,0);esp+=4;
{u8 a=(u8)eax,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc667;}
L1ccc65b:;
{u8 a=(u8)eax,b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc667;}
L1ccc65f:;
{u8 a=(u8)eax,b=0xdu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc667;}
L1ccc663:;
{u8 a=(u8)eax,b=0x9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccc675;}
L1ccc667:;
ecx=M32(esi,0);
eax=M32(ecx,0);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc650;}
L1ccc670:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,0)=eax;
goto L1ccc650;
L1ccc675:;
edx=M32(esi,0);
ecx=M32(edx,0);
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc771;}
L1ccc682:;
{u8 a=M8(ecx,0),b=0x2fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccc771;}
L1ccc68b:;
eax=(ecx+1);
M32(edx,0)=eax;
edx=M32(esi,0);
ecx=M32(edx,0);
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc75e;}
L1ccc69d:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=0x2au;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccc6f5;}
L1ccc6a3:;
eax=(ecx+1);
M32(edx,0)=eax;

L1ccc6b0:;
edx=M32(esi,0);
ecx=esi;
CP(0x1ccc6b9)g_esp=esp;eax=f_1cc6990(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ccc749;}
L1ccc6c1:;
ecx=M32(edx,0);
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc6e7;}
L1ccc6c8:;
{u8 a=M8(ecx,0),b=0x2au;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccc6e7;}
L1ccc6cd:;
eax=(ecx+1);
M32(edx,0)=eax;
edx=M32(esi,0);
ecx=M32(edx,0);
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc6b0;}
L1ccc6db:;
{u8 a=M8(ecx,0),b=0x2fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccc6b0;}
L1ccc6e0:;
eax=(ecx+1);
M32(edx,0)=eax;
goto L1ccc720;
L1ccc6e7:;
ecx=edx;
eax=M32(ecx,0);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc6b0;}
L1ccc6f0:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,0)=eax;
goto L1ccc6b0;
L1ccc6f5:;
{u8 a=(u8)eax,b=0x2fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccc75e;}
L1ccc6f9:;
eax=(ecx+1);
M32(edx,0)=eax;

L1ccc700:;
ecx=esi;
CP(0x1ccc707)g_esp=esp;eax=f_1cc6990(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ccc720;}
L1ccc70b:;
edx=M32(esi,0);
eax=M32(edx,0);
{u32 a=eax,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc700;}
L1ccc714:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(edx,0)=eax;
{u8 a=(u8)ecx,b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccc700;}
L1ccc71e:;

L1ccc720:;
ecx=esi;
CP(0x1ccc727)g_esp=esp;eax=f_1cc6990(ecx,0);esp+=4;
{u8 a=(u8)eax,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc73b;}
L1ccc72b:;
{u8 a=(u8)eax,b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc73b;}
L1ccc72f:;
{u8 a=(u8)eax,b=0xdu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc73b;}
L1ccc733:;
{u8 a=(u8)eax,b=0x9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccc675;}
L1ccc73b:;
ecx=M32(esi,0);
eax=M32(ecx,0);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc720;}
L1ccc744:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,0)=eax;
goto L1ccc720;
L1ccc749:;
eax=M32(edx,0);
eax=eax-M32(edx,4);
edx=M32(esp,12);
M32(edx,24)=0x11u;
M32(edx,28)=eax;
goto L1ccc775;
L1ccc75e:;
ecx=ecx-M32(edx,4);
edx=M32(esp,12);
M32(edx,24)=0x11u;
M32(edx,28)=ecx;
goto L1ccc775;
L1ccc771:;
edx=M32(esp,12);
L1ccc775:;
{u32 a=M32(edx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cccb57;}
L1ccc77f:;
edx=M32(esi,0);
ecx=M32(edx,0);
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc896;}
L1ccc78c:;
{u8 a=M8(ecx,0),b=0x3au;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccc896;}
L1ccc795:;
eax=(ecx+1);
ecx=M32(esp,12);
esp-=4;M32(esp,0)=esi;
M32(edx,0)=eax;
CP(0x1ccc7a4)g_esp=esp;eax=f_1ccc310(ecx,0);esp+=8;edx=RG(edx);
eax=M32(esp,12);
{u32 a=M32(eax,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cccb57;}
L1ccc7b2:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ecx=eax;
CP(0x1ccc7bb)g_esp=esp;eax=f_1ccc420(ecx,0);esp+=12;
eax=M32(esp,12);
{u32 a=M32(eax,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cccb57;}
L1ccc7c9:;
esp-=4;M32(esp,0)=esi;
ecx=eax;
CP(0x1ccc7d1)g_esp=esp;eax=f_1ccc310(ecx,0);esp+=8;edx=RG(edx);
eax=M32(esp,12);
{u32 a=M32(eax,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cccb57;}
L1ccc7df:;
ecx=M32(esi,0);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ecx,0);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc87c;}
L1ccc7ed:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)edx,b=0x2cu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccc842;}
L1ccc7f4:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,0)=eax;
ecx=M32(esp,12);
esp-=4;M32(esp,0)=esi;
CP(0x1ccc801)g_esp=esp;eax=f_1ccc310(ecx,0);esp+=8;edx=RG(edx);
eax=M32(esp,12);
{u32 a=M32(eax,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cccb57;}
L1ccc80f:;
ecx=M32(esi,0);
eax=M32(ecx,0);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc620;}
L1ccc81c:;
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)eax,b=0x7du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccc620;}
L1ccc826:;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x1ccc82e)g_esp=esp;eax=f_1cce800(ecx,edx);esp+=8;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ccc85e;}
L1ccc832:;
ecx=esi;
CP(0x1ccc839)g_esp=esp;eax=f_1cc69a0(ecx,0);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1ccc842:;
{u8 a=(u8)edx,b=0x7du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccc87c;}
L1ccc847:;
ecx=esi;
CP(0x1ccc84e)g_esp=esp;eax=f_1cc69a0(ecx,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x1ccc856)g_esp=esp;eax=f_1cce800(ecx,edx);esp+=8;
L1ccc856:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1cccb57;}
L1ccc85e:;
eax=M32(esi,0);
ecx=M32(eax,0);
ecx=ecx-M32(eax,4);
eax=M32(esp,12);
M32(eax,24)=0x10u;
M32(eax,28)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1ccc87c:;
eax=eax-M32(ecx,4);
ecx=M32(esp,12);
M32(ecx,24)=0x6u;
M32(ecx,28)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1ccc896:;
ecx=ecx-M32(edx,4);
edx=M32(esp,12);
M32(edx,24)=0x5u;
M32(edx,28)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1ccc8b0:;
eax=M32(esp,12);
edx=edx-M32(ecx,4);
M32(eax,24)=0x4u;
M32(eax,28)=edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1ccc8ca:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc8d3;}
L1ccc8ce:;
eax=(edx+1);
M32(edi,0)=eax;
L1ccc8d3:;
ebx=M32(ebp,12);
eax=M32(ebx,36);
eax=eax+0x10u;
{u32 a=eax,b=M32(ebx,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ccc8ea;}
L1ccc8e1:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebx+24);
SG(ebx);CP(0x1ccc8ea)g_esp=esp;eax=f_1cced00(ecx,edx);esp+=8;
L1ccc8ea:;
ecx=M32(ebx,36);
x0=(V){0,0,0,0};
edi=M32(esp,12);
esp-=4;M32(esp,0)=esi;
eax=(ecx+16);
M32(ebx,36)=eax;
eax=0x4u;
MV(ecx,0)=x0;
M16(ecx,14)=(u16)eax;
ecx=edi;
CP(0x1ccc90e)g_esp=esp;eax=f_1ccc310(ecx,0);esp+=8;edx=RG(edx);
{u32 a=M32(edi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cccb57;}
L1ccc918:;
edx=M32(esi,0);
ecx=M32(edx,0);
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc935;}
L1ccc921:;
{u8 a=M8(ecx,0),b=0x5du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccc935;}
L1ccc926:;
eax=(ecx+1);
ecx=0x4u;
M32(edx,0)=eax;
goto L1ccc5f8;
L1ccc935:;
ecx=M32(esp,12);
edi=0;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x1ccc942)g_esp=esp;eax=f_1ccc420(ecx,0);esp+=12;
eax=M32(esp,12);
{u32 a=M32(eax,24),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cccb57;}
L1ccc94f:;

L1ccc950:;
{u32 a=edi;u32 r=a+1;edi=r;}
L1ccc951:;
ecx=esi;
CP(0x1ccc958)g_esp=esp;eax=f_1cc6990(ecx,0);esp+=4;
{u8 a=(u8)eax,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc968;}
L1ccc95c:;
{u8 a=(u8)eax,b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc968;}
L1ccc960:;
{u8 a=(u8)eax,b=0xdu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc968;}
L1ccc964:;
{u8 a=(u8)eax,b=0x9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccc976;}
L1ccc968:;
ecx=M32(esi,0);
eax=M32(ecx,0);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc951;}
L1ccc971:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,0)=eax;
goto L1ccc951;
L1ccc976:;
edx=M32(esi,0);
ecx=M32(edx,0);
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccca71;}
L1ccc983:;
{u8 a=M8(ecx,0),b=0x2fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccca71;}
L1ccc98c:;
eax=(ecx+1);
M32(edx,0)=eax;
edx=M32(esi,0);
ecx=M32(edx,0);
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccca5e;}
L1ccc99e:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=0x2au;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccc9f5;}
L1ccc9a4:;
eax=(ecx+1);
M32(edx,0)=eax;

L1ccc9b0:;
edx=M32(esi,0);
ecx=esi;
CP(0x1ccc9b9)g_esp=esp;eax=f_1cc6990(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ccca49;}
L1ccc9c1:;
ecx=M32(edx,0);
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc9e7;}
L1ccc9c8:;
{u8 a=M8(ecx,0),b=0x2au;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccc9e7;}
L1ccc9cd:;
eax=(ecx+1);
M32(edx,0)=eax;
edx=M32(esi,0);
ecx=M32(edx,0);
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc9b0;}
L1ccc9db:;
{u8 a=M8(ecx,0),b=0x2fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccc9b0;}
L1ccc9e0:;
eax=(ecx+1);
M32(edx,0)=eax;
goto L1ccca20;
L1ccc9e7:;
ecx=edx;
eax=M32(ecx,0);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc9b0;}
L1ccc9f0:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,0)=eax;
goto L1ccc9b0;
L1ccc9f5:;
{u8 a=(u8)eax,b=0x2fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccca5e;}
L1ccc9f9:;
eax=(ecx+1);
M32(edx,0)=eax;

L1ccca00:;
ecx=esi;
CP(0x1ccca07)g_esp=esp;eax=f_1cc6990(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ccca20;}
L1ccca0b:;
edx=M32(esi,0);
eax=M32(edx,0);
{u32 a=eax,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccca00;}
L1ccca14:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(edx,0)=eax;
{u8 a=(u8)ecx,b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccca00;}
L1ccca1e:;

L1ccca20:;
ecx=esi;
CP(0x1ccca27)g_esp=esp;eax=f_1cc6990(ecx,0);esp+=4;
{u8 a=(u8)eax,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccca3b;}
L1ccca2b:;
{u8 a=(u8)eax,b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccca3b;}
L1ccca2f:;
{u8 a=(u8)eax,b=0xdu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccca3b;}
L1ccca33:;
{u8 a=(u8)eax,b=0x9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccc976;}
L1ccca3b:;
ecx=M32(esi,0);
eax=M32(ecx,0);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccca20;}
L1ccca44:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,0)=eax;
goto L1ccca20;
L1ccca49:;
eax=M32(edx,0);
eax=eax-M32(edx,4);
edx=M32(esp,12);
M32(edx,24)=0x11u;
M32(edx,28)=eax;
goto L1ccca75;
L1ccca5e:;
ecx=ecx-M32(edx,4);
edx=M32(esp,12);
M32(edx,24)=0x11u;
M32(edx,28)=ecx;
goto L1ccca75;
L1ccca71:;
edx=M32(esp,12);
L1ccca75:;
{u32 a=M32(edx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cccb57;}
L1ccca7f:;
edx=M32(esi,0);
ecx=M32(edx,0);
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cccb32;}
L1ccca8c:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=0x2cu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cccb1c;}
L1ccca96:;
eax=(ecx+1);
ecx=M32(esp,12);
esp-=4;M32(esp,0)=esi;
M32(edx,0)=eax;
CP(0x1cccaa5)g_esp=esp;eax=f_1ccc310(ecx,0);esp+=8;edx=RG(edx);
edx=M32(esp,12);
{u32 a=M32(edx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cccb57;}
L1cccab3:;
eax=M32(esi,0);
ecx=M32(eax,0);
{u32 a=ecx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cccac1;}
L1cccabc:;
{u8 a=M8(ecx,0),b=0x5du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cccae1;}
L1cccac1:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ecx=edx;
CP(0x1cccaca)g_esp=esp;eax=f_1ccc420(ecx,0);esp+=12;
eax=M32(esp,12);
{u32 a=M32(eax,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccc950;}
L1cccad8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1cccae1:;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x1cccae9)g_esp=esp;eax=f_1cce7a0(ecx,edx);esp+=8;
ecx=M32(esi,0);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=M32(ecx,0);
if(!((i8)fr==0)){goto L1cccb0b;}
L1cccaf1:;
eax=eax-M32(ecx,4);
ecx=M32(esp,12);
M32(ecx,24)=0x10u;
M32(ecx,28)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1cccb0b:;
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cccb57;}
L1cccb10:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,0)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1cccb1c:;
{u8 a=(u8)eax,b=0x5du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cccb32;}
L1cccb20:;
eax=(ecx+1);
ecx=ebx;
esp-=4;M32(esp,0)=edi;
M32(edx,0)=eax;
CP(0x1cccb2d)g_esp=esp;eax=f_1cce7a0(ecx,edx);esp+=8;
goto L1ccc856;
L1cccb32:;
ecx=ecx-M32(edx,4);
edx=M32(esp,12);
M32(edx,24)=0x7u;
M32(edx,28)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1cccb4c:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x1cccb57)g_esp=esp;eax=f_1ccdcc0(ecx,0);esp+=12;
L1cccb57:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_1cccbe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1cccbe0:;
edx=ecx;
L1cccbe2:;
ecx=edx;
CP(0x1cccbe9)g_esp=esp;eax=f_1cc6990(ecx,0);esp+=4;
{u8 a=(u8)eax,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cccbf9;}
L1cccbed:;
{u8 a=(u8)eax,b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cccbf9;}
L1cccbf1:;
{u8 a=(u8)eax,b=0xdu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cccbf9;}
L1cccbf5:;
{u8 a=(u8)eax,b=0x9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cccc07;}
L1cccbf9:;
ecx=M32(edx,0);
eax=M32(ecx,0);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cccbe2;}
L1cccc02:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,0)=eax;
goto L1cccbe2;
L1cccc07:;
esp+=4;return eax;
}
u32 f_1cccc10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1cccc10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=ecx;
edx=M32(ebx,0);
eax=M32(edx,0);
{u32 a=eax,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cccc2b;}
L1cccc28:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(edx,0)=eax;
L1cccc2b:;
edi=ecx;
esi=0;
M32(ebp-0x1cu,0)=edi;
L1cccc32:;
M32(ebp-0x18u,0)=esi;
L1cccc35:;
ecx=ebx;
M32(ebp-0x10u,0)=esi;
CP(0x1cccc3f)g_esp=esp;eax=f_1cc6990(ecx,0);esp+=4;
ecx=M32(ebx,0);
{u8 a=(u8)eax,b=0x5cu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cccd98;}
L1cccc49:;
eax=M32(ecx,0);
edx=eax;
edx=edx-M32(ecx,4);
M32(ebp-0x14u,0)=edx;
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cccc5b;}
L1cccc58:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,0)=eax;
L1cccc5b:;
ecx=ebx;
CP(0x1cccc62)g_esp=esp;eax=f_1cc6990(ecx,0);esp+=4;
ecx=(u8)eax;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+0x391c158u,0));
M8(ebp-0x5u,0)=(u8)ecx;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1cccc84;}
L1cccc72:;
ecx=M32(ebx,0);
eax=M32(ecx,0);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cccdbd;}
L1cccc7f:;
goto L1cccdba;
L1cccc84:;
{u8 a=(u8)eax,b=0x75u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccce22;}
L1cccc8c:;
ecx=M32(ebx,0);
eax=M32(ecx,0);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cccc98;}
L1cccc95:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,0)=eax;
L1cccc98:;
edx=0;
esi=0;

L1cccca0:;
ecx=ebx;
CP(0x1cccca7)g_esp=esp;eax=f_1cc6990(ecx,0);esp+=4;
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=(u32)(i32)(i8)(u8)ebx;
edx=edx+ecx;
ecx=(ebx-0x30u);
{u8 a=(u8)ecx,b=0x9u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ccccbe;}
L1ccccb9:;
edx=edx-0x30u;
goto L1ccccd6;
L1ccccbe:;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x41u);
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1cccccb;}
L1ccccc6:;
edx=edx-0x37u;
goto L1ccccd6;
L1cccccb:;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx-0x61u);
{u8 a=(u8)ebx,b=0x5u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1cccced;}
L1ccccd3:;
edx=edx-0x57u;
L1ccccd6:;
ebx=M32(ebp,8);
ecx=M32(ebx,0);
eax=M32(ecx,0);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cccce5;}
L1cccce2:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,0)=eax;
L1cccce5:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1cccca0;}
L1cccceb:;
goto L1cccd02;
L1cccced:;
edx=M32(ebp-0xcu,0);
eax=M32(ebp-0x14u,0);
ebx=M32(ebp,8);
M32(edx,24)=0x8u;
M32(edx,28)=eax;
edx=0;
L1cccd02:;
esi=M32(ebp-0xcu,0);
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cccdf1;}
L1cccd0f:;
esi=(edx-0xd800u);
{u32 a=esi,b=0x3ffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1cccd85;}
L1cccd1d:;
edx=M32(ebx,0);
ecx=M32(edx,0);
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccce1d;}
L1cccd2a:;
{u8 a=M8(ecx,0),b=0x5cu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccce1d;}
L1cccd33:;
eax=(ecx+1);
M32(edx,0)=eax;
edx=M32(ebx,0);
ecx=M32(edx,0);
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccce1d;}
L1cccd45:;
{u8 a=M8(ecx,0),b=0x75u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccce1d;}
L1cccd4e:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
eax=(ecx+1);
ecx=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=ebx;
M32(edx,0)=eax;
CP(0x1cccd5f)g_esp=esp;eax=f_1cceb50(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
{u32 a=M32(ecx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cccdf1;}
L1cccd6c:;
eax=eax+0xffff2400u;
{u32 a=eax,b=0x3ffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1cccde2;}
L1cccd78:;
edx=esi;
{u32 n=10;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|eax;
edx=edx+0x10000u;
L1cccd85:;
ecx=(ebp-0x1cu);
CP(0x1cccd8d)g_esp=esp;eax=f_1ccebd0(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(ebp-0x18u,0);
edi=M32(ebp-0x1cu,0);
goto L1cccc35;
L1cccd98:;
{u8 a=(u8)eax,b=0x22u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccce5e;}
L1cccda0:;
{u8 a=(u8)eax,b=0x20u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ccce34;}
L1cccda8:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cccdb5;}
L1cccdaf:;
M8(ebp-0x5u,0)=0x0u;
goto L1cccdbd;
L1cccdb5:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
M8(ebp-0x5u,0)=(u8)edx;
L1cccdba:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,0)=eax;
L1cccdbd:;
eax=M32(edi,12);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(edi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1cccdce;}
L1cccdc6:;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
SG(ebx);CP(0x1cccdce)g_esp=esp;eax=f_1ccb9e0(ecx,edx);esp+=8;edx=RG(edx);
L1cccdce:;
ecx=M32(edi,12);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(ecx+1);
M32(edi,12)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x5u,0));
M8(ecx,0)=(u8)eax;
goto L1cccc32;
L1cccde2:;
esi=ecx;
L1cccde4:;
eax=M32(ebp-0x14u,0);
M32(esi,24)=0x9u;
M32(esi,28)=eax;
L1cccdf1:;
esi=M32(ebp-0x10u,0);
L1cccdf4:;
eax=M32(ebp-0xcu,0);
{u32 a=M32(eax,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cccea8;}
L1ccce01:;
{u32 t=(edi+12),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(esi-0x1u);
{u8 a=M8(ebp,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(edi,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,12);
if((fa==fb)){goto L1ccce8b;}
L1ccce16:;
SG(ebx);CP(0x1ccce1b)g_esp=esp;eax=f_1cce860(ecx,edx);esp+=16;
goto L1ccce90;
L1ccce1d:;
esi=M32(ebp-0xcu,0);
goto L1cccde4;
L1ccce22:;
edx=M32(ebp-0xcu,0);
eax=M32(ebp-0x14u,0);
M32(edx,24)=0xau;
M32(edx,28)=eax;
goto L1cccdf4;
L1ccce34:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=M32(ecx,0);
if(!((i8)fr==0)){goto L1ccce4c;}
L1ccce3a:;
edx=M32(ebp-0xcu,0);
eax=eax-M32(ecx,4);
M32(edx,24)=0xbu;
M32(edx,28)=eax;
goto L1cccdf4;
L1ccce4c:;
eax=eax-M32(ecx,4);
ecx=M32(ebp-0xcu,0);
M32(ecx,24)=0xau;
M32(ecx,28)=eax;
goto L1cccdf4;
L1ccce5e:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccce68;}
L1ccce65:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,0)=eax;
L1ccce68:;
eax=M32(edi,12);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(edi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ccce79;}
L1ccce71:;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
SG(ebx);CP(0x1ccce79)g_esp=esp;eax=f_1ccb9e0(ecx,edx);esp+=8;edx=RG(edx);
L1ccce79:;
ecx=M32(edi,12);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(ecx+1);
M32(edi,12)=eax;
M8(ecx,0)=0x0u;
goto L1cccdf4;
L1ccce8b:;
SG(ebx);CP(0x1ccce90)g_esp=esp;eax=f_1cce860(ecx,edx);esp+=16;
L1ccce90:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1cccea8;}
L1ccce94:;
eax=M32(ebx,0);
ecx=M32(eax,0);
ecx=ecx-M32(eax,4);
eax=M32(ebp-0xcu,0);
M32(eax,24)=0x10u;
M32(eax,28)=ecx;
L1cccea8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_1cccec0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1cccec0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(esi,0);
eax=M32(ecx,0);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccced8;}
L1ccced5:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,0)=eax;
L1ccced8:;
ebx=M32(ebp,12);
eax=M32(ebx,36);
eax=eax+0x10u;
{u32 a=eax,b=M32(ebx,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ccceef;}
L1cccee6:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebx+24);
SG(ebx);CP(0x1ccceef)g_esp=esp;eax=f_1cced00(ecx,edx);esp+=8;
L1ccceef:;
ecx=M32(ebx,36);
x0=(V){0,0,0,0};
eax=(ecx+16);
M32(ebx,36)=eax;
ebx=0x3u;
MV(ecx,0)=x0;
M16(ecx,14)=(u16)ebx;
ecx=esi;
CP(0x1cccf0e)g_esp=esp;eax=f_1cccbe0(ecx,0);esp+=4;
{u32 a=M32(edi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccd0a9;}
L1cccf18:;
edx=M32(esi,0);
ecx=M32(edx,0);
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cccf52;}
L1cccf21:;
{u8 a=M8(ecx,0),b=0x7du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cccf52;}
L1cccf26:;
eax=(ecx+1);
M32(edx,0)=eax;
eax=M32(ebp,12);
eax=M32(eax,36);
M16(eax-0x2u,0)=(u16)ebx;
M32(eax-0x8u,0)=0x0u;
M32(eax-0xcu,0)=0x0u;
M32(eax-0x10u,0)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1cccf52:;
ebx=M32(ebp,12);
eax=0;
M32(ebp,8)=eax;

L1cccf60:;
edx=M32(esi,0);
ecx=M32(edx,0);
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccd09c;}
L1cccf6d:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=0x22u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccd09c;}
L1cccf77:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1cccf82)g_esp=esp;eax=f_1cccc10(ecx,0);esp+=16;
{u32 a=M32(edi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccd0a9;}
L1cccf8c:;

L1cccf90:;
ecx=esi;
CP(0x1cccf97)g_esp=esp;eax=f_1cc6990(ecx,0);esp+=4;
{u8 a=(u8)eax,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cccfa7;}
L1cccf9b:;
{u8 a=(u8)eax,b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cccfa7;}
L1cccf9f:;
{u8 a=(u8)eax,b=0xdu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cccfa7;}
L1cccfa3:;
{u8 a=(u8)eax,b=0x9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cccfb5;}
L1cccfa7:;
ecx=M32(esi,0);
eax=M32(ecx,0);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cccf90;}
L1cccfb0:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,0)=eax;
goto L1cccf90;
L1cccfb5:;
{u32 a=M32(edi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccd0a9;}
L1cccfbf:;
edx=M32(esi,0);
ecx=M32(edx,0);
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccd087;}
L1cccfcc:;
{u8 a=M8(ecx,0),b=0x3au;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccd087;}
L1cccfd5:;
eax=(ecx+1);
ecx=esi;
M32(edx,0)=eax;
CP(0x1cccfe1)g_esp=esp;eax=f_1cccbe0(ecx,0);esp+=4;
{u32 a=M32(edi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccd0a9;}
L1cccfeb:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1cccff4)g_esp=esp;eax=f_1ccbc50(ecx,0);esp+=12;
{u32 a=M32(edi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccd0a9;}
L1cccffe:;
ecx=esi;
CP(0x1ccd005)g_esp=esp;eax=f_1cccbe0(ecx,0);esp+=4;
{u32 a=M32(edi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccd0a9;}
L1ccd00f:;
ecx=M32(esi,0);
{u32 t=(ebp+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ecx,0);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccd072;}
L1ccd01b:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)edx,b=0x2cu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccd03e;}
L1ccd022:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,0)=eax;
ecx=esi;
CP(0x1ccd02c)g_esp=esp;eax=f_1cccbe0(ecx,0);esp+=4;
{u32 a=M32(edi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cccf60;}
L1ccd036:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1ccd03e:;
{u8 a=(u8)edx,b=0x7du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccd072;}
L1ccd043:;
ecx=esi;
CP(0x1ccd04a)g_esp=esp;eax=f_1cc69a0(ecx,0);esp+=4;edx=RG(edx);
eax=M32(ebp,8);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1ccd055)g_esp=esp;eax=f_1cce800(ecx,edx);esp+=8;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ccd0a9;}
L1ccd059:;
eax=M32(esi,0);
ecx=M32(eax,0);
ecx=ecx-M32(eax,4);
M32(edi,24)=0x10u;
M32(edi,28)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1ccd072:;
eax=eax-M32(ecx,4);
M32(edi,24)=0x6u;
M32(edi,28)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1ccd087:;
ecx=ecx-M32(edx,4);
M32(edi,24)=0x5u;
M32(edi,28)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1ccd09c:;
ecx=ecx-M32(edx,4);
M32(edi,24)=0x4u;
M32(edi,28)=ecx;
L1ccd0a9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_1ccd0c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ccd0c0:;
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
esi=M32(ebx,8);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=edi;
edi=ecx;
M64(ebp-0x38u,0)=v_lo64(x0);
M32(ebp-0x28u,0)=edi;
edx=M32(esi,0);
ecx=M32(edx,0);
eax=ecx;
eax=eax-M32(edx,4);
M32(ebp-0x20u,0)=eax;
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccd10c;}
L1ccd0fc:;
{u8 a=M8(ecx,0),b=0x2du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccd10c;}
L1ccd101:;
eax=(ecx+1);
M8(ebp-0x3u,0)=0x1u;
M32(edx,0)=eax;
goto L1ccd110;
L1ccd10c:;
M8(ebp-0x3u,0)=0x0u;
L1ccd110:;
edx=M32(esi,0);
M64(ebp-0x30u,0)=v_lo64(x0);
M8(ebp-0x2u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
ecx=M32(edx,0);
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccd962;}
L1ccd12d:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccd1e9;}
L1ccd137:;
M8(ebp-0x4u,0)=(u8)eax;
eax=M32(edi,12);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x18u,0)=0x0u;
{u32 a=eax,b=M32(edi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ccd152;}
L1ccd14a:;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
SG(ebx);CP(0x1ccd152)g_esp=esp;eax=f_1ccb9e0(ecx,edx);esp+=8;edx=RG(edx);
L1ccd152:;
ecx=M32(edi,12);
M32(ebp-0x10u,0)=0x1u;
eax=(ecx+1);
M32(edi,12)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x4u,0));
M8(ecx,0)=(u8)eax;
ecx=M32(esi,0);
eax=M32(ecx,0);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccd173;}
L1ccd170:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,0)=eax;
L1ccd173:;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0x30u,0);
M8(ebp-0x1u,0)=0x0u;
M32(ebp-0xcu,0)=eax;
L1ccd183:;
edx=M32(esi,0);
eax=M32(ebp-0x10u,0);
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x1cu,0)=0x0u;
ecx=M32(edx,0);
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccd6ac;}
L1ccd19d:;
{u8 a=M8(ecx,0),b=0x2eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccd6ac;}
L1ccd1a6:;
eax=(ecx+1);
M32(edx,0)=eax;
edx=M32(esi,0);
ecx=M32(edx,0);
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccd693;}
L1ccd1b8:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L1ccd693;}
L1ccd1c2:;
{u8 a=(u8)eax,b=0x39u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ccd693;}
L1ccd1ca:;
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccd5c0;}
L1ccd1d4:;
{u8 a=M8(ebp-0x2u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccd5aa;}
L1ccd1de:;
ecx=M32(ebp-0xcu,0);
edx=M32(ebp-0x8u,0);
goto L1ccd5af;
L1ccd1e9:;
{u8 a=(u8)eax,b=0x31u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L1ccd962;}
L1ccd1f1:;
{u8 a=(u8)eax,b=0x39u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ccd962;}
L1ccd1f9:;
M8(ebp-0x4u,0)=(u8)eax;
eax=M32(edi,12);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(edi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ccd20d;}
L1ccd205:;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
SG(ebx);CP(0x1ccd20d)g_esp=esp;eax=f_1ccb9e0(ecx,edx);esp+=8;edx=RG(edx);
L1ccd20d:;
ecx=M32(edi,12);
M32(ebp-0x10u,0)=0x1u;
eax=(ecx+1);
M32(edi,12)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x4u,0));
M8(ecx,0)=(u8)eax;
ecx=M32(esi,0);
eax=M32(ecx,0);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccd22f;}
L1ccd22b:;
edx=(edx&0xffffff00u)|(u8)(0);
goto L1ccd234;
L1ccd22f:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,0)=eax;
L1ccd234:;
edx=(u32)(i32)(i8)(u8)edx;
edx=edx-0x30u;
{u8 a=M8(ebp-0x3u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=edx;
if((fa==fb)){goto L1ccd2d0;}
L1ccd247:;
eax=M32(esi,0);
ecx=M32(eax,0);
{u32 a=ecx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccd173;}
L1ccd254:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L1ccd343;}
L1ccd25e:;
{u8 a=(u8)eax,b=0x39u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ccd343;}
L1ccd266:;
{u32 a=edx,b=0xcccccccu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ccd274;}
L1ccd26e:;
if((fa!=fb)){goto L1ccd2c2;}
L1ccd270:;
{u8 a=(u8)eax,b=0x38u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ccd2c2;}
L1ccd274:;
M8(ebp-0x4u,0)=(u8)eax;
eax=M32(edi,12);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(edi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ccd288;}
L1ccd280:;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
SG(ebx);CP(0x1ccd288)g_esp=esp;eax=f_1ccb9e0(ecx,edx);esp+=8;edx=RG(edx);
L1ccd288:;
ecx=M32(edi,12);
{u32 t=(ebp-0x10u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(ecx+1);
M32(edi,12)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x4u,0));
M8(ecx,0)=(u8)eax;
ecx=M32(esi,0);
eax=M32(ecx,0);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccd2a6;}
L1ccd2a2:;
edx=(edx&0xffffff00u)|(u8)(0);
goto L1ccd2ab;
L1ccd2a6:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,0)=eax;
L1ccd2ab:;
eax=M32(ebp-0x18u,0);
{u32 t=(ebp-0x14u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=(eax+eax*4);
eax=(u32)(i32)(i8)(u8)edx;
edx=(ecx-0x18u);
edx=(eax+edx*2);
M32(ebp-0x18u,0)=edx;
goto L1ccd247;
L1ccd2c2:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
eax=0;
M8(ebp-0x2u,0)=(u8)ecx;
goto L1ccd34c;
L1ccd2d0:;
eax=M32(esi,0);
ecx=M32(eax,0);
{u32 a=ecx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccd173;}
L1ccd2dd:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L1ccd343;}
L1ccd2e3:;
{u8 a=(u8)eax,b=0x39u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ccd343;}
L1ccd2e7:;
{u32 a=edx,b=0x19999999u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ccd2f5;}
L1ccd2ef:;
if((fa!=fb)){goto L1ccd2c2;}
L1ccd2f1:;
{u8 a=(u8)eax,b=0x35u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ccd2c2;}
L1ccd2f5:;
M8(ebp-0x4u,0)=(u8)eax;
eax=M32(edi,12);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(edi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ccd309;}
L1ccd301:;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
SG(ebx);CP(0x1ccd309)g_esp=esp;eax=f_1ccb9e0(ecx,edx);esp+=8;edx=RG(edx);
L1ccd309:;
ecx=M32(edi,12);
{u32 t=(ebp-0x10u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(ecx+1);
M32(edi,12)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x4u,0));
M8(ecx,0)=(u8)eax;
ecx=M32(esi,0);
eax=M32(ecx,0);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccd327;}
L1ccd323:;
edx=(edx&0xffffff00u)|(u8)(0);
goto L1ccd32c;
L1ccd327:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,0)=eax;
L1ccd32c:;
eax=M32(ebp-0x18u,0);
{u32 t=(ebp-0x14u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=(eax+eax*4);
eax=(u32)(i32)(i8)(u8)edx;
edx=(ecx-0x18u);
edx=(eax+edx*2);
M32(ebp-0x18u,0)=edx;
goto L1ccd2d0;
L1ccd343:;
eax=M32(ebp-0x2cu,0);
edx=M32(ebp-0x30u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x2u,0));
L1ccd34c:;
M32(ebp-0x8u,0)=eax;
M32(ebp-0xcu,0)=edx;
M8(ebp-0x1u,0)=0x0u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ccd183;}
L1ccd35e:;
{u8 a=M8(ebp-0x3u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccd436;}
L1ccd368:;
eax=M32(esi,0);
ecx=M32(eax,0);
{u32 a=ecx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccd183;}
L1ccd375:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L1ccd183;}
L1ccd37f:;
{u8 a=(u8)eax,b=0x39u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ccd183;}
L1ccd387:;
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=0xcccccccu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ccd3b7;}
L1ccd391:;
if((fa>fb)){goto L1ccd39b;}
L1ccd393:;
{u32 a=edx,b=0xccccccccu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ccd3b7;}
L1ccd39b:;
{u32 a=edx,b=0xccccccccu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccd42f;}
L1ccd3a7:;
{u32 a=eax,b=0xcccccccu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccd42f;}
L1ccd3b2:;
{u8 a=M8(ecx,0),b=0x38u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ccd42f;}
L1ccd3b7:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
M8(ebp-0x4u,0)=(u8)eax;
eax=M32(edi,12);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(edi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ccd3cd;}
L1ccd3c5:;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
SG(ebx);CP(0x1ccd3cd)g_esp=esp;eax=f_1ccb9e0(ecx,edx);esp+=8;edx=RG(edx);
L1ccd3cd:;
ecx=M32(edi,12);
{u32 t=(ebp-0x10u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(ecx+1);
M32(edi,12)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x4u,0));
M8(ecx,0)=(u8)eax;
ecx=M32(esi,0);
eax=M32(ecx,0);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccd3eb;}
L1ccd3e7:;
edx=(edx&0xffffff00u)|(u8)(0);
goto L1ccd3f0;
L1ccd3eb:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,0)=eax;
L1ccd3f0:;
eax=M32(ebp-0xcu,0);
ecx=M32(ebp-0x8u,0);
{u32 n=2,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
esi=(u32)(i32)(i8)(u8)edx;
edx=0;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi-0x30u;
{u32 t=(ebp-0xcu);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ebp-0xcu,0);
{u32 t=(ebp-0x8u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ecx=M32(ebp-0x8u,0);
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
eax=eax+eax;
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
M32(ebp-0xcu,0)=esi;
esi=M32(ebx,8);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 t=(ebp-0x14u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp-0x8u,0)=edx;
edx=M32(ebp-0xcu,0);
goto L1ccd368;
L1ccd42f:;
ecx=edx;
goto L1ccd50b;
L1ccd436:;
M32(ebp-0x24u,0)=eax;
eax=M32(esi,0);
M32(ebp-0x1cu,0)=edx;
ecx=M32(eax,0);
{u32 a=ecx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccd183;}
L1ccd449:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L1ccd183;}
L1ccd453:;
{u8 a=(u8)eax,b=0x39u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ccd183;}
L1ccd45b:;
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=0x19999999u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ccd48b;}
L1ccd465:;
if((fa>fb)){goto L1ccd46f;}
L1ccd467:;
{u32 a=edx,b=0x99999999u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ccd48b;}
L1ccd46f:;
{u32 a=edx,b=0x99999999u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccd505;}
L1ccd47b:;
{u32 a=eax,b=0x19999999u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccd505;}
L1ccd486:;
{u8 a=M8(ecx,0),b=0x35u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ccd505;}
L1ccd48b:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
M8(ebp-0x4u,0)=(u8)eax;
eax=M32(edi,12);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(edi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ccd4a1;}
L1ccd499:;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
SG(ebx);CP(0x1ccd4a1)g_esp=esp;eax=f_1ccb9e0(ecx,edx);esp+=8;edx=RG(edx);
L1ccd4a1:;
ecx=M32(edi,12);
{u32 t=(ebp-0x10u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(ecx+1);
M32(edi,12)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x4u,0));
M8(ecx,0)=(u8)eax;
ecx=M32(esi,0);
eax=M32(ecx,0);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccd4bf;}
L1ccd4bb:;
edx=(edx&0xffffff00u)|(u8)(0);
goto L1ccd4c4;
L1ccd4bf:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,0)=eax;
L1ccd4c4:;
eax=M32(ebp-0xcu,0);
ecx=M32(ebp-0x8u,0);
{u32 n=2,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
esi=(u32)(i32)(i8)(u8)edx;
edx=0;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi-0x30u;
{u32 t=(ebp-0xcu);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ebp-0xcu,0);
{u32 t=(ebp-0x8u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ecx=M32(ebp-0x8u,0);
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
eax=eax+eax;
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
M32(ebp-0xcu,0)=esi;
esi=M32(ebx,8);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 t=(ebp-0x14u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=edx;
edx=M32(ebp-0xcu,0);
M32(ebp-0x8u,0)=eax;
goto L1ccd436;
L1ccd505:;
ecx=M32(ebp-0x1cu,0);
eax=M32(ebp-0x24u,0);
L1ccd50b:;
edx=eax;
CP(0x1ccd512)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
x1=x0;
M64(ebp-0x38u,0)=v_lo64(x1);

L1ccd520:;
eax=M32(esi,0);
M8(ebp-0x1u,0)=0x1u;
ecx=M32(eax,0);
{u32 a=ecx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccd183;}
L1ccd531:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L1ccd183;}
L1ccd53b:;
M8(ebp-0x1u,0)=0x1u;
{u8 a=(u8)eax,b=0x39u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ccd183;}
L1ccd547:;
M8(ebp-0x4u,0)=(u8)eax;
eax=M32(edi,12);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(edi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ccd560;}
L1ccd553:;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
SG(ebx);CP(0x1ccd55b)g_esp=esp;eax=f_1ccb9e0(ecx,edx);esp+=8;edx=RG(edx);
x1=v_q(M64(ebp-0x38u,0));
L1ccd560:;
ecx=M32(edi,12);
{u32 t=(ebp-0x10u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(ecx+1);
M32(edi,12)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x4u,0));
M8(ecx,0)=(u8)eax;
ecx=M32(esi,0);
eax=M32(ecx,0);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccd57e;}
L1ccd57a:;
edx=(edx&0xffffff00u)|(u8)(0);
goto L1ccd583;
L1ccd57e:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,0)=eax;
L1ccd583:;
x1=S_mulsd(x1,v_q(M64(0x3990710u,0)));
eax=(u32)(i32)(i8)(u8)edx;
eax=eax-0x30u;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
x0=S_addsd(x0,x1);
x1=x0;
M64(ebp-0x38u,0)=v_lo64(x0);
goto L1ccd520;
L1ccd5aa:;
ecx=M32(ebp-0x18u,0);
edx=0;
L1ccd5af:;
CP(0x1ccd5b4)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
M64(ebp-0x38u,0)=v_lo64(x0);
M8(ebp-0x1u,0)=0x1u;

L1ccd5c0:;
edx=M32(esi,0);
ecx=M32(edx,0);
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccd6ac;}
L1ccd5cd:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L1ccd6ac;}
L1ccd5d7:;
{u8 a=(u8)eax,b=0x39u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ccd6ac;}
L1ccd5df:;
{u32 a=M32(ebp-0x14u,0),b=0x11u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ccd659;}
L1ccd5e5:;
M8(ebp-0x4u,0)=(u8)eax;
eax=M32(edi,12);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(edi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ccd5f9;}
L1ccd5f1:;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
SG(ebx);CP(0x1ccd5f9)g_esp=esp;eax=f_1ccb9e0(ecx,edx);esp+=8;edx=RG(edx);
L1ccd5f9:;
ecx=M32(edi,12);
{u32 t=(ebp-0x10u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(ecx+1);
M32(edi,12)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x4u,0));
M8(ecx,0)=(u8)eax;
ecx=M32(esi,0);
eax=M32(ecx,0);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccd617;}
L1ccd613:;
edx=(edx&0xffffff00u)|(u8)(0);
goto L1ccd61c;
L1ccd617:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,0)=eax;
L1ccd61c:;
x1=v_q(M64(ebp-0x38u,0));
x1=S_mulsd(x1,v_q(M64(0x3990710u,0)));
{u32 t=(ebp-0x1cu);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=(u32)(i32)(i8)(u8)edx;
eax=eax-0x30u;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
x1=S_addsd(x1,x0);
{double a=v_g(x1),b=MD(0x398f6f0u,0);da=a;db=b;}
M64(ebp-0x38u,0)=v_lo64(x1);
if((!(da>db))){goto L1ccd5c0;}
L1ccd651:;
{u32 t=(ebp-0x14u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L1ccd5c0;
L1ccd659:;
M8(ebp-0x4u,0)=(u8)eax;
eax=M32(edi,12);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(edi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ccd66d;}
L1ccd665:;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
SG(ebx);CP(0x1ccd66d)g_esp=esp;eax=f_1ccb9e0(ecx,edx);esp+=8;edx=RG(edx);
L1ccd66d:;
ecx=M32(edi,12);
{u32 t=(ebp-0x10u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(ecx+1);
M32(edi,12)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x4u,0));
M8(ecx,0)=(u8)eax;
ecx=M32(esi,0);
eax=M32(ecx,0);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccd5c0;}
L1ccd68b:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,0)=eax;
goto L1ccd5c0;
L1ccd693:;
ecx=ecx-M32(edx,4);
eax=0xeu;
M32(edi,24)=eax;
M32(edi,28)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
L1ccd6ac:;
ecx=M32(edx,0);
M32(ebp-0x14u,0)=0x0u;
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccd7b6;}
L1ccd6be:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=0x65u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccd6cc;}
L1ccd6c4:;
{u8 a=(u8)eax,b=0x45u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccd7b6;}
L1ccd6cc:;
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(ecx+1);
M32(edx,0)=eax;
if((fa!=fb)){goto L1ccd6f8;}
L1ccd6d7:;
{u8 a=M8(ebp-0x2u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccd6e5;}
L1ccd6dd:;
ecx=M32(ebp-0xcu,0);
edx=M32(ebp-0x8u,0);
goto L1ccd6ea;
L1ccd6e5:;
ecx=M32(ebp-0x18u,0);
edx=0;
L1ccd6ea:;
CP(0x1ccd6ef)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
M64(ebp-0x38u,0)=v_lo64(x0);
M8(ebp-0x1u,0)=0x1u;
L1ccd6f8:;
edx=M32(esi,0);
M8(ebp-0x4u,0)=0x0u;
ecx=M32(edx,0);
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccd718;}
L1ccd705:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=0x2bu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccd713;}
L1ccd70b:;
{u8 a=(u8)eax,b=0x2du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccd718;}
L1ccd70f:;
M8(ebp-0x4u,0)=0x1u;
L1ccd713:;
eax=(ecx+1);
M32(edx,0)=eax;
L1ccd718:;
ecx=M32(esi,0);
M32(ebp-0x24u,0)=ecx;
edx=M32(ecx,0);
{u32 a=edx,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccd8db;}
L1ccd728:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u8 a=(u8)eax,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L1ccd8db;}
L1ccd732:;
{u8 a=(u8)eax,b=0x39u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ccd8db;}
L1ccd73a:;
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
eax=(edx+1);
edx=M32(ebp-0x24u,0);
M32(edx,0)=eax;
eax=(u8)ecx;
eax=eax-0x30u;
{u8 a=M8(ebp-0x4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=eax;
if((fa==fb)){goto L1ccd870;}
L1ccd757:;
edi=eax;

L1ccd760:;
eax=M32(esi,0);
M32(ebp-0x24u,0)=eax;
ecx=M32(eax,0);
{u32 a=ecx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccd7ae;}
L1ccd76c:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L1ccd7ae;}
L1ccd772:;
{u8 a=(u8)eax,b=0x39u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ccd7ae;}
L1ccd776:;
edx=(edx&0xffffff00u)|(u8)((u8)eax);
edi=(edi+edi*4);
eax=(ecx+1);
ecx=M32(ebp-0x24u,0);
edi=(edi-0x18u);
M32(ecx,0)=eax;
eax=(u8)edx;
edi=(eax+edi*2);
{u32 a=edi,b=0xcccccccu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ccd760;}
L1ccd794:;
edx=M32(esi,0);
ecx=M32(edx,0);
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccd760;}
L1ccd79d:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L1ccd760;}
L1ccd7a3:;
{u8 a=(u8)eax,b=0x39u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ccd760;}
L1ccd7a7:;
eax=(ecx+1);
M32(edx,0)=eax;
goto L1ccd794;
L1ccd7ae:;
{u32 a=edi;u32 r=0-a;edi=r;}
M32(ebp-0x14u,0)=edi;
edi=M32(ebp-0x28u,0);
L1ccd7b6:;
eax=M32(edi,12);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(edi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ccd7c7;}
L1ccd7bf:;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
SG(ebx);CP(0x1ccd7c7)g_esp=esp;eax=f_1ccb9e0(ecx,edx);esp+=8;edx=RG(edx);
L1ccd7c7:;
ecx=M32(edi,12);
eax=(ecx+1);
M32(edi,12)=eax;
M8(ecx,0)=0x0u;
eax=M32(edi,12);
ecx=M32(ebp-0x10u,0);
eax=eax-ecx;
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=(eax-0x1u);
M32(edi,12)=edx;
if((fa==fb)){goto L1ccd8f3;}
L1ccd7eb:;
x0=v_q(M64(ebp-0x38u,0));
esp=esp-0x8u;
eax=M32(ebp-0x14u,0);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x1cu,0);
ecx=ecx+eax;
CP(0x1ccd80a)g_esp=esp;eax=f_1cc7ae0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp=esp+0x14u;
{double a=v_g(x0),b=MD(0x3990e70u,0);da=a;db=b;}
if((da>db)){goto L1ccd8c3;}
L1ccd81b:;
{u8 a=M8(ebp-0x3u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccd828;}
L1ccd821:;
x0=S_xorps(x0,MV(0x399a990u,0));
L1ccd828:;
esi=M32(ebx,12);
M64(ebp-0x38u,0)=v_lo64(x0);
eax=M32(esi,36);
eax=eax+0x10u;
{u32 a=eax,b=M32(esi,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ccd844;}
L1ccd83b:;
esp-=4;M32(esp,0)=ecx;
ecx=(esi+24);
SG(ebx);CP(0x1ccd844)g_esp=esp;eax=f_1cced00(ecx,edx);esp+=8;
L1ccd844:;
ecx=M32(esi,36);
x0=(V){0,0,0,0};
eax=(ecx+16);
M32(esi,36)=eax;
eax=0x216u;
MV(ecx,0)=x0;
M16(ecx,14)=(u16)eax;
x0=v_q(M64(ebp-0x38u,0));
M64(ecx,0)=v_lo64(x0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
L1ccd870:;
eax=0x134u;
eax=eax-M32(ebp-0x1cu,0);
M32(ebp-0x24u,0)=eax;

L1ccd880:;
eax=M32(esi,0);
M32(ebp-0x28u,0)=eax;
ecx=M32(eax,0);
{u32 a=ecx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccd7b6;}
L1ccd890:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L1ccd7b6;}
L1ccd89a:;
{u8 a=(u8)eax,b=0x39u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ccd7b6;}
L1ccd8a2:;
edx=(edx&0xffffff00u)|(u8)((u8)eax);
eax=(ecx+1);
ecx=M32(ebp-0x28u,0);
M32(ecx,0)=eax;
eax=M32(ebp-0x14u,0);
ecx=(eax+eax*4);
eax=(u8)edx;
edx=(ecx-0x18u);
edx=(eax+edx*2);
M32(ebp-0x14u,0)=edx;
{u32 a=edx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ccd880;}
L1ccd8c3:;
eax=M32(ebp-0x20u,0);
M32(edi,24)=0xdu;
M32(edi,28)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
L1ccd8db:;
edx=edx-M32(ecx,4);
M32(edi,24)=0xfu;
M32(edi,28)=edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
L1ccd8f3:;
{u8 a=M8(ebp-0x2u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccd928;}
L1ccd8f9:;
{u8 a=M8(ebp-0x3u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccd918;}
L1ccd8ff:;
eax=M32(ebp-0xcu,0);
ecx=M32(ebp-0x8u,0);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,12);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1ccd916)g_esp=esp;eax=f_1cce990(ecx,edx);esp+=12;
goto L1ccd946;
L1ccd918:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebx,12);
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1ccd926)g_esp=esp;eax=f_1cce900(ecx,edx);esp+=12;
goto L1ccd946;
L1ccd928:;
{u8 a=M8(ebp-0x3u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebx,12);
if((fa==fb)){goto L1ccd93e;}
L1ccd931:;
eax=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=0-a;eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1ccd93c)g_esp=esp;eax=f_1ccea80(ecx,edx);esp+=8;
goto L1ccd946;
L1ccd93e:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1ccd946)g_esp=esp;eax=f_1ccea30(ecx,edx);esp+=8;
L1ccd946:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ccd970;}
L1ccd94a:;
eax=M32(ebp-0x20u,0);
M32(edi,24)=0x10u;
M32(edi,28)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
L1ccd962:;
ecx=ecx-M32(edx,4);
eax=0x3u;
M32(edi,24)=eax;
M32(edi,28)=ecx;
L1ccd970:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_1ccd980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};u32 fa=0,fb=0;
L1ccd980:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
edx=M32(esi,0);
ecx=M32(edx,0);
ebx=ecx;
ebx=ebx-M32(edx,4);
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccdaa9;}
L1ccd99e:;
{u8 a=M8(ecx,0),b=0x6eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccdaa9;}
L1ccd9a7:;
eax=(ecx+1);
M32(edx,0)=eax;
edx=M32(esi,0);
ecx=M32(edx,0);
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccdaa9;}
L1ccd9b9:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=0x75u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccda0c;}
L1ccd9bf:;
eax=(ecx+1);
M32(edx,0)=eax;
edx=M32(esi,0);
ecx=M32(edx,0);
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccd9fa;}
L1ccd9cd:;
{u8 a=M8(ecx,0),b=0x6cu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccd9fa;}
L1ccd9d2:;
eax=(ecx+1);
M32(edx,0)=eax;
edx=M32(esi,0);
ecx=M32(edx,0);
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccd9fa;}
L1ccd9e0:;
{u8 a=M8(ecx,0),b=0x6cu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccd9fa;}
L1ccd9e5:;
eax=(ecx+1);
ecx=M32(ebp,12);
M32(edx,0)=eax;
SG(ebx);CP(0x1ccd9f2)g_esp=esp;eax=f_1cceb20(ecx,edx);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1ccd9fa:;
M32(edi,24)=0x11u;
M32(edi,28)=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1ccda0c:;
{u8 a=(u8)eax,b=0x61u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccdaa9;}
L1ccda14:;
eax=(ecx+1);
M32(edx,0)=eax;
edx=M32(esi,0);
ecx=M32(edx,0);
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccdaa9;}
L1ccda26:;
{u8 a=M8(ecx,0),b=0x6eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccdaa9;}
L1ccda2b:;
eax=(ecx+1);
M32(edx,0)=eax;
eax=M32(esi,0);
ecx=M32(eax,0);
{u32 a=ecx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccda99;}
L1ccda39:;
{u8 a=M8(ecx,0),b=0x28u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccda99;}
L1ccda3e:;
ecx=esi;
CP(0x1ccda45)g_esp=esp;eax=f_1cc69a0(ecx,0);esp+=4;edx=RG(edx);
edx=M32(esi,0);
ecx=M32(edx,0);
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccd9fa;}
L1ccda4e:;
{u8 a=M8(ecx,0),b=0x69u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccd9fa;}
L1ccda53:;
eax=(ecx+1);
M32(edx,0)=eax;
edx=M32(esi,0);
ecx=M32(edx,0);
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccd9fa;}
L1ccda61:;
{u8 a=M8(ecx,0),b=0x6eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccd9fa;}
L1ccda66:;
eax=(ecx+1);
M32(edx,0)=eax;
edx=M32(esi,0);
ecx=M32(edx,0);
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccd9fa;}
L1ccda74:;
{u8 a=M8(ecx,0),b=0x64u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccd9fa;}
L1ccda79:;
eax=(ecx+1);
M32(edx,0)=eax;
edx=M32(esi,0);
ecx=M32(edx,0);
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccd9fa;}
L1ccda8b:;
{u8 a=M8(ecx,0),b=0x29u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccd9fa;}
L1ccda94:;
eax=(ecx+1);
M32(edx,0)=eax;
L1ccda99:;
x1=v_q(M64(0x3990e80u,0));
ecx=M32(ebp,12);
SG(ebx);g_x1=x1;CP(0x1ccdaa9)g_esp=esp;eax=f_1cce8b0(ecx,edx);esp+=4;
L1ccdaa9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_1ccdac0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ccdac0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(esi,0);
eax=M32(ecx,0);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccdad8;}
L1ccdad5:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,0)=eax;
L1ccdad8:;
ebx=M32(ebp,12);
eax=M32(ebx,36);
eax=eax+0x10u;
{u32 a=eax,b=M32(ebx,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ccdaef;}
L1ccdae6:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebx+24);
SG(ebx);CP(0x1ccdaef)g_esp=esp;eax=f_1cced00(ecx,edx);esp+=8;
L1ccdaef:;
ecx=M32(ebx,36);
x0=(V){0,0,0,0};
eax=(ecx+16);
M32(ebx,36)=eax;
ebx=0x3u;
MV(ecx,0)=x0;
M16(ecx,14)=(u16)ebx;
ecx=esi;
CP(0x1ccdb0e)g_esp=esp;eax=f_1cccbe0(ecx,0);esp+=4;
{u32 a=M32(edi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccdca9;}
L1ccdb18:;
edx=M32(esi,0);
ecx=M32(edx,0);
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccdb52;}
L1ccdb21:;
{u8 a=M8(ecx,0),b=0x7du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccdb52;}
L1ccdb26:;
eax=(ecx+1);
M32(edx,0)=eax;
eax=M32(ebp,12);
eax=M32(eax,36);
M16(eax-0x2u,0)=(u16)ebx;
M32(eax-0x8u,0)=0x0u;
M32(eax-0xcu,0)=0x0u;
M32(eax-0x10u,0)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1ccdb52:;
ebx=M32(ebp,12);
eax=0;
M32(ebp,8)=eax;

L1ccdb60:;
edx=M32(esi,0);
ecx=M32(edx,0);
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccdc9c;}
L1ccdb6d:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=0x22u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccdc9c;}
L1ccdb77:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1ccdb82)g_esp=esp;eax=f_1cccc10(ecx,0);esp+=16;
{u32 a=M32(edi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccdca9;}
L1ccdb8c:;

L1ccdb90:;
ecx=esi;
CP(0x1ccdb97)g_esp=esp;eax=f_1cc6990(ecx,0);esp+=4;
{u8 a=(u8)eax,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccdba7;}
L1ccdb9b:;
{u8 a=(u8)eax,b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccdba7;}
L1ccdb9f:;
{u8 a=(u8)eax,b=0xdu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccdba7;}
L1ccdba3:;
{u8 a=(u8)eax,b=0x9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccdbb5;}
L1ccdba7:;
ecx=M32(esi,0);
eax=M32(ecx,0);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccdb90;}
L1ccdbb0:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,0)=eax;
goto L1ccdb90;
L1ccdbb5:;
{u32 a=M32(edi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccdca9;}
L1ccdbbf:;
edx=M32(esi,0);
ecx=M32(edx,0);
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccdc87;}
L1ccdbcc:;
{u8 a=M8(ecx,0),b=0x3au;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccdc87;}
L1ccdbd5:;
eax=(ecx+1);
ecx=esi;
M32(edx,0)=eax;
CP(0x1ccdbe1)g_esp=esp;eax=f_1cccbe0(ecx,0);esp+=4;
{u32 a=M32(edi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccdca9;}
L1ccdbeb:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1ccdbf4)g_esp=esp;eax=f_1ccbff0(ecx,0);esp+=12;
{u32 a=M32(edi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccdca9;}
L1ccdbfe:;
ecx=esi;
CP(0x1ccdc05)g_esp=esp;eax=f_1cccbe0(ecx,0);esp+=4;
{u32 a=M32(edi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccdca9;}
L1ccdc0f:;
ecx=M32(esi,0);
{u32 t=(ebp+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ecx,0);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccdc72;}
L1ccdc1b:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)edx,b=0x2cu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccdc3e;}
L1ccdc22:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,0)=eax;
ecx=esi;
CP(0x1ccdc2c)g_esp=esp;eax=f_1cccbe0(ecx,0);esp+=4;
{u32 a=M32(edi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccdb60;}
L1ccdc36:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1ccdc3e:;
{u8 a=(u8)edx,b=0x7du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccdc72;}
L1ccdc43:;
ecx=esi;
CP(0x1ccdc4a)g_esp=esp;eax=f_1cc69a0(ecx,0);esp+=4;edx=RG(edx);
eax=M32(ebp,8);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1ccdc55)g_esp=esp;eax=f_1cce800(ecx,edx);esp+=8;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ccdca9;}
L1ccdc59:;
eax=M32(esi,0);
ecx=M32(eax,0);
ecx=ecx-M32(eax,4);
M32(edi,24)=0x10u;
M32(edi,28)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1ccdc72:;
eax=eax-M32(ecx,4);
M32(edi,24)=0x6u;
M32(edi,28)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1ccdc87:;
ecx=ecx-M32(edx,4);
M32(edi,24)=0x5u;
M32(edi,28)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1ccdc9c:;
ecx=ecx-M32(edx,4);
M32(edi,24)=0x4u;
M32(edi,28)=ecx;
L1ccdca9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_1ccdcc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ccdcc0:;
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
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x2cu,0)=edi;
edx=M32(esi,0);
M64(ebp-0x40u,0)=v_lo64(x0);
M8(ebp-0x4u,0)=0x0u;
ecx=M32(edx,0);
eax=ecx;
eax=eax-M32(edx,4);
M32(ebp-0x24u,0)=eax;
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccdd17;}
L1ccdd07:;
{u8 a=M8(ecx,0),b=0x2du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccdd17;}
L1ccdd0c:;
eax=(ecx+1);
M8(ebp-0x2u,0)=0x1u;
M32(edx,0)=eax;
goto L1ccdd1b;
L1ccdd17:;
M8(ebp-0x2u,0)=0x0u;
L1ccdd1b:;
edx=M32(esi,0);
M32(ebp-0x1cu,0)=0x0u;
M64(ebp-0x38u,0)=v_lo64(x0);
M8(ebp-0x3u,0)=0x0u;
ecx=M32(edx,0);
M32(ebp-0x18u,0)=0x0u;
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cce781;}
L1ccdd3f:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccde43;}
L1ccdd49:;
M8(ebp-0x5u,0)=(u8)eax;
eax=M32(edi,12);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x1cu,0)=0x0u;
{u32 a=eax,b=M32(edi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ccdd64;}
L1ccdd5c:;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
SG(ebx);CP(0x1ccdd64)g_esp=esp;eax=f_1ccb9e0(ecx,edx);esp+=8;edx=RG(edx);
L1ccdd64:;
ecx=M32(edi,12);
M32(ebp-0x14u,0)=0x1u;
eax=(ecx+1);
M32(edi,12)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x5u,0));
M8(ecx,0)=(u8)eax;
ecx=M32(esi,0);
eax=M32(ecx,0);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccdd85;}
L1ccdd82:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,0)=eax;
L1ccdd85:;
eax=M32(ebp-0x34u,0);
M32(ebp-0xcu,0)=eax;
eax=M32(ebp-0x38u,0);
M8(ebp-0x1u,0)=0x0u;
M32(ebp-0x10u,0)=eax;
L1ccdd95:;
x1=v_q(M64(ebp-0x40u,0));
L1ccdd9a:;
edx=M32(esi,0);
M32(ebp-0x20u,0)=0x0u;
ecx=M32(edx,0);
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cce49f;}
L1ccddae:;
{u8 a=M8(ecx,0),b=0x2eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cce49f;}
L1ccddb7:;
eax=(ecx+1);
M32(edx,0)=eax;
edx=M32(esi,0);
ecx=M32(edx,0);
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cce487;}
L1ccddc9:;
{u8 a=M8(ecx,0),b=0x23u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cce36a;}
L1ccddd2:;
eax=(ecx+1);
M32(edx,0)=eax;
ecx=M32(esi,0);
edx=M32(ecx,0);
{u32 a=edx,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cce350;}
L1ccdde4:;
{u8 a=M8(edx,0),b=0x49u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cce350;}
L1ccdded:;
eax=(edx+1);
M32(ecx,0)=eax;
ecx=M32(esi,0);
edx=M32(ecx,0);
{u32 a=edx,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cce350;}
L1ccddff:;
{u8 a=M8(edx,0),b=0x4eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cce350;}
L1ccde08:;
eax=(edx+1);
M32(ecx,0)=eax;
ecx=M32(esi,0);
edx=M32(ecx,0);
{u32 a=edx,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cce350;}
L1ccde1a:;
{u8 a=M8(edx,0),b=0x44u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cce350;}
L1ccde23:;
{u8 a=M8(ebp-0x2u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(edx+1);
M32(ecx,0)=eax;
M8(ebp-0x4u,0)=0x1u;
if((fa==fb)){goto L1cce346;}
L1ccde36:;
x1=v_q(M64(0x39911d0u,0));
goto L1cce3a7;
L1ccde43:;
{u8 a=(u8)eax,b=0x31u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L1cce1fe;}
L1ccde4b:;
{u8 a=(u8)eax,b=0x39u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1cce1fe;}
L1ccde53:;
M8(ebp-0x5u,0)=(u8)eax;
eax=M32(edi,12);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(edi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ccde67;}
L1ccde5f:;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
SG(ebx);CP(0x1ccde67)g_esp=esp;eax=f_1ccb9e0(ecx,edx);esp+=8;edx=RG(edx);
L1ccde67:;
ecx=M32(edi,12);
M32(ebp-0x14u,0)=0x1u;
eax=(ecx+1);
M32(edi,12)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x5u,0));
M8(ecx,0)=(u8)eax;
ecx=M32(esi,0);
eax=M32(ecx,0);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccde89;}
L1ccde85:;
edx=(edx&0xffffff00u)|(u8)(0);
goto L1ccde8e;
L1ccde89:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,0)=eax;
L1ccde8e:;
edx=(u32)(i32)(i8)(u8)edx;
edx=edx-0x30u;
{u8 a=M8(ebp-0x2u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=edx;
if((fa==fb)){goto L1ccdf25;}
L1ccdea1:;
eax=M32(esi,0);
ecx=M32(eax,0);
{u32 a=ecx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccdd85;}
L1ccdeae:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L1ccdf98;}
L1ccdeb8:;
{u8 a=(u8)eax,b=0x39u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ccdf98;}
L1ccdec0:;
{u32 a=edx,b=0xcccccccu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ccdece;}
L1ccdec8:;
if((fa!=fb)){goto L1ccdf1c;}
L1ccdeca:;
{u8 a=(u8)eax,b=0x38u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ccdf1c;}
L1ccdece:;
M8(ebp-0x5u,0)=(u8)eax;
eax=M32(edi,12);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(edi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ccdee2;}
L1ccdeda:;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
SG(ebx);CP(0x1ccdee2)g_esp=esp;eax=f_1ccb9e0(ecx,edx);esp+=8;edx=RG(edx);
L1ccdee2:;
ecx=M32(edi,12);
{u32 t=(ebp-0x14u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(ecx+1);
M32(edi,12)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x5u,0));
M8(ecx,0)=(u8)eax;
ecx=M32(esi,0);
eax=M32(ecx,0);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccdf00;}
L1ccdefc:;
edx=(edx&0xffffff00u)|(u8)(0);
goto L1ccdf05;
L1ccdf00:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,0)=eax;
L1ccdf05:;
eax=M32(ebp-0x1cu,0);
{u32 t=(ebp-0x18u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=(eax+eax*4);
eax=(u32)(i32)(i8)(u8)edx;
edx=(ecx-0x18u);
edx=(eax+edx*2);
M32(ebp-0x1cu,0)=edx;
goto L1ccdea1;
L1ccdf1c:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
eax=0;
M8(ebp-0x3u,0)=(u8)ecx;
goto L1ccdfa1;
L1ccdf25:;
eax=M32(esi,0);
ecx=M32(eax,0);
{u32 a=ecx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccdd85;}
L1ccdf32:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L1ccdf98;}
L1ccdf38:;
{u8 a=(u8)eax,b=0x39u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ccdf98;}
L1ccdf3c:;
{u32 a=edx,b=0x19999999u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ccdf4a;}
L1ccdf44:;
if((fa!=fb)){goto L1ccdf1c;}
L1ccdf46:;
{u8 a=(u8)eax,b=0x35u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ccdf1c;}
L1ccdf4a:;
M8(ebp-0x5u,0)=(u8)eax;
eax=M32(edi,12);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(edi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ccdf5e;}
L1ccdf56:;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
SG(ebx);CP(0x1ccdf5e)g_esp=esp;eax=f_1ccb9e0(ecx,edx);esp+=8;edx=RG(edx);
L1ccdf5e:;
ecx=M32(edi,12);
{u32 t=(ebp-0x14u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(ecx+1);
M32(edi,12)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x5u,0));
M8(ecx,0)=(u8)eax;
ecx=M32(esi,0);
eax=M32(ecx,0);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ccdf7c;}
L1ccdf78:;
edx=(edx&0xffffff00u)|(u8)(0);
goto L1ccdf81;
L1ccdf7c:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,0)=eax;
L1ccdf81:;
eax=M32(ebp-0x1cu,0);
{u32 t=(ebp-0x18u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=(eax+eax*4);
eax=(u32)(i32)(i8)(u8)edx;
edx=(ecx-0x18u);
edx=(eax+edx*2);
M32(ebp-0x1cu,0)=edx;
goto L1ccdf25;
L1ccdf98:;
eax=M32(ebp-0x34u,0);
edx=M32(ebp-0x38u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x3u,0));
L1ccdfa1:;
M32(ebp-0xcu,0)=eax;
M32(ebp-0x10u,0)=edx;
M8(ebp-0x1u,0)=0x0u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ccdd95;}
L1ccdfb3:;
{u8 a=M8(ebp-0x2u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cce090;}
L1ccdfbd:;

L1ccdfc0:;
eax=M32(esi,0);
ecx=M32(eax,0);
{u32 a=ecx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccdd95;}
L1ccdfcd:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L1ccdd95;}
L1ccdfd7:;
{u8 a=(u8)eax,b=0x39u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ccdd95;}
L1ccdfdf:;
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=0xcccccccu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1cce00f;}
L1ccdfe9:;
if((fa>fb)){goto L1ccdff3;}
L1ccdfeb:;
{u32 a=edx,b=0xccccccccu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1cce00f;}
L1ccdff3:;
{u32 a=edx,b=0xccccccccu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cce087;}
L1ccdfff:;
{u32 a=eax,b=0xcccccccu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cce087;}
L1cce00a:;
{u8 a=M8(ecx,0),b=0x38u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1cce087;}
L1cce00f:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
M8(ebp-0x5u,0)=(u8)eax;
eax=M32(edi,12);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(edi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1cce025;}
L1cce01d:;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
SG(ebx);CP(0x1cce025)g_esp=esp;eax=f_1ccb9e0(ecx,edx);esp+=8;edx=RG(edx);
L1cce025:;
ecx=M32(edi,12);
{u32 t=(ebp-0x14u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(ecx+1);
M32(edi,12)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x5u,0));
M8(ecx,0)=(u8)eax;
ecx=M32(esi,0);
eax=M32(ecx,0);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cce043;}
L1cce03f:;
edx=(edx&0xffffff00u)|(u8)(0);
goto L1cce048;
L1cce043:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,0)=eax;
L1cce048:;
eax=M32(ebp-0x10u,0);
ecx=M32(ebp-0xcu,0);
{u32 n=2,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
esi=(u32)(i32)(i8)(u8)edx;
edx=0;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi-0x30u;
{u32 t=(ebp-0x10u);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ebp-0x10u,0);
{u32 t=(ebp-0xcu),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ecx=M32(ebp-0xcu,0);
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
eax=eax+eax;
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
M32(ebp-0x10u,0)=esi;
esi=M32(ebx,8);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 t=(ebp-0x18u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp-0xcu,0)=edx;
edx=M32(ebp-0x10u,0);
goto L1ccdfc0;
L1cce087:;
ecx=edx;
goto L1cce165;
L1cce090:;
M32(ebp-0x20u,0)=eax;
eax=M32(esi,0);
M32(ebp-0x28u,0)=edx;
ecx=M32(eax,0);
{u32 a=ecx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccdd95;}
L1cce0a3:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L1ccdd95;}
L1cce0ad:;
{u8 a=(u8)eax,b=0x39u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ccdd95;}
L1cce0b5:;
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=0x19999999u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1cce0e5;}
L1cce0bf:;
if((fa>fb)){goto L1cce0c9;}
L1cce0c1:;
{u32 a=edx,b=0x99999999u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1cce0e5;}
L1cce0c9:;
{u32 a=edx,b=0x99999999u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cce15f;}
L1cce0d5:;
{u32 a=eax,b=0x19999999u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cce15f;}
L1cce0e0:;
{u8 a=M8(ecx,0),b=0x35u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1cce15f;}
L1cce0e5:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
M8(ebp-0x5u,0)=(u8)eax;
eax=M32(edi,12);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(edi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1cce0fb;}
L1cce0f3:;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
SG(ebx);CP(0x1cce0fb)g_esp=esp;eax=f_1ccb9e0(ecx,edx);esp+=8;edx=RG(edx);
L1cce0fb:;
ecx=M32(edi,12);
{u32 t=(ebp-0x14u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(ecx+1);
M32(edi,12)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x5u,0));
M8(ecx,0)=(u8)eax;
ecx=M32(esi,0);
eax=M32(ecx,0);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cce119;}
L1cce115:;
edx=(edx&0xffffff00u)|(u8)(0);
goto L1cce11e;
L1cce119:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,0)=eax;
L1cce11e:;
eax=M32(ebp-0x10u,0);
ecx=M32(ebp-0xcu,0);
{u32 n=2,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
esi=(u32)(i32)(i8)(u8)edx;
edx=0;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi-0x30u;
{u32 t=(ebp-0x10u);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ebp-0x10u,0);
{u32 t=(ebp-0xcu),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ecx=M32(ebp-0xcu,0);
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
eax=eax+eax;
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
M32(ebp-0x10u,0)=esi;
esi=M32(ebx,8);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 t=(ebp-0x18u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=edx;
edx=M32(ebp-0x10u,0);
M32(ebp-0xcu,0)=eax;
goto L1cce090;
L1cce15f:;
ecx=M32(ebp-0x28u,0);
eax=M32(ebp-0x20u,0);
L1cce165:;
edx=eax;
CP(0x1cce16c)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
x1=x0;
M64(ebp-0x40u,0)=v_lo64(x1);
L1cce174:;
eax=M32(esi,0);
M8(ebp-0x1u,0)=0x1u;
ecx=M32(eax,0);
{u32 a=ecx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ccdd9a;}
L1cce185:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L1ccdd9a;}
L1cce18f:;
M8(ebp-0x1u,0)=0x1u;
{u8 a=(u8)eax,b=0x39u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ccdd9a;}
L1cce19b:;
M8(ebp-0x5u,0)=(u8)eax;
eax=M32(edi,12);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(edi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1cce1b4;}
L1cce1a7:;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
SG(ebx);CP(0x1cce1af)g_esp=esp;eax=f_1ccb9e0(ecx,edx);esp+=8;edx=RG(edx);
x1=v_q(M64(ebp-0x40u,0));
L1cce1b4:;
ecx=M32(edi,12);
{u32 t=(ebp-0x14u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(ecx+1);
M32(edi,12)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x5u,0));
M8(ecx,0)=(u8)eax;
ecx=M32(esi,0);
eax=M32(ecx,0);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cce1d2;}
L1cce1ce:;
edx=(edx&0xffffff00u)|(u8)(0);
goto L1cce1d7;
L1cce1d2:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,0)=eax;
L1cce1d7:;
x1=S_mulsd(x1,v_q(M64(0x3990710u,0)));
eax=(u32)(i32)(i8)(u8)edx;
eax=eax-0x30u;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
x0=S_addsd(x0,x1);
x1=x0;
M64(ebp-0x40u,0)=v_lo64(x0);
goto L1cce174;
L1cce1fe:;
{u8 a=(u8)eax,b=0x69u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cce273;}
L1cce202:;
eax=(ecx+1);
M32(edx,0)=eax;
ecx=M32(esi,0);
edx=M32(ecx,0);
{u32 a=edx,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cce767;}
L1cce214:;
{u8 a=M8(edx,0),b=0x6eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cce767;}
L1cce21d:;
eax=(edx+1);
M32(ecx,0)=eax;
ecx=M32(esi,0);
edx=M32(ecx,0);
{u32 a=edx,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cce767;}
L1cce22f:;
{u8 a=M8(edx,0),b=0x66u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cce767;}
L1cce238:;
{u8 a=M8(ebp-0x2u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(edx+1);
M32(ecx,0)=eax;
M8(ebp-0x4u,0)=0x1u;
if((fa==fb)){goto L1cce251;}
L1cce247:;
x1=v_q(M64(0x39911d0u,0));
goto L1cce259;
L1cce251:;
x1=v_q(M64(0x3990e78u,0));
L1cce259:;
eax=M32(ebp-0x34u,0);
M32(ebp-0xcu,0)=eax;
eax=M32(ebp-0x38u,0);
M64(ebp-0x40u,0)=v_lo64(x1);
M8(ebp-0x1u,0)=0x0u;
M32(ebp-0x10u,0)=eax;
goto L1ccdd9a;
L1cce273:;
{u8 a=(u8)eax,b=0x6eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cce781;}
L1cce27b:;
eax=(ecx+1);
M32(edx,0)=eax;
ecx=M32(esi,0);
edx=M32(ecx,0);
{u32 a=edx,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cce767;}
L1cce28d:;
{u8 a=M8(edx,0),b=0x61u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cce767;}
L1cce296:;
eax=(edx+1);
M32(ecx,0)=eax;
ecx=M32(esi,0);
edx=M32(ecx,0);
{u32 a=edx,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cce767;}
L1cce2a8:;
{u8 a=M8(edx,0),b=0x6eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cce767;}
L1cce2b1:;
eax=(edx+1);
M8(ebp-0x4u,0)=0x1u;
M32(ecx,0)=eax;
edx=M32(esi,0);
ecx=M32(edx,0);
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cce339;}
L1cce2c3:;
{u8 a=M8(ecx,0),b=0x28u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cce339;}
L1cce2c8:;
eax=(ecx+1);
M32(edx,0)=eax;
ecx=M32(esi,0);
edx=M32(ecx,0);
{u32 a=edx,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cce767;}
L1cce2da:;
{u8 a=M8(edx,0),b=0x69u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cce767;}
L1cce2e3:;
eax=(edx+1);
M32(ecx,0)=eax;
ecx=M32(esi,0);
edx=M32(ecx,0);
{u32 a=edx,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cce767;}
L1cce2f5:;
{u8 a=M8(edx,0),b=0x6eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cce767;}
L1cce2fe:;
eax=(edx+1);
M32(ecx,0)=eax;
ecx=M32(esi,0);
edx=M32(ecx,0);
{u32 a=edx,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cce767;}
L1cce310:;
{u8 a=M8(edx,0),b=0x64u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cce767;}
L1cce319:;
eax=(edx+1);
M32(ecx,0)=eax;
ecx=M32(esi,0);
edx=M32(ecx,0);
{u32 a=edx,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cce767;}
L1cce32b:;
{u8 a=M8(edx,0),b=0x29u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cce767;}
L1cce334:;
eax=(edx+1);
M32(ecx,0)=eax;
L1cce339:;
x1=v_q(M64(0x3990e80u,0));
goto L1cce259;
L1cce346:;
x1=v_q(M64(0x3990e78u,0));
goto L1cce3a7;
L1cce350:;
eax=M32(ecx,0);
eax=eax-M32(ecx,4);
M32(edi,24)=0xeu;
M32(edi,28)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
L1cce36a:;
eax=M32(ebp-0x14u,0);
M32(ebp-0x28u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L1cce487;}
L1cce37a:;
{u8 a=(u8)eax,b=0x39u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1cce487;}
L1cce382:;
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cce3b0;}
L1cce388:;
{u8 a=M8(ebp-0x3u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cce396;}
L1cce38e:;
ecx=M32(ebp-0x10u,0);
edx=M32(ebp-0xcu,0);
goto L1cce39b;
L1cce396:;
ecx=M32(ebp-0x1cu,0);
edx=0;
L1cce39b:;
CP(0x1cce3a0)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
x1=x0;
M8(ebp-0x1u,0)=0x1u;
L1cce3a7:;
M64(ebp-0x40u,0)=v_lo64(x1);

L1cce3b0:;
edx=M32(esi,0);
ecx=M32(edx,0);
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cce4a5;}
L1cce3bd:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L1cce4a5;}
L1cce3c7:;
{u8 a=(u8)eax,b=0x39u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1cce4a5;}
L1cce3cf:;
{u32 a=M32(ebp-0x18u,0),b=0x11u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1cce448;}
L1cce3d5:;
M8(ebp-0x5u,0)=(u8)eax;
eax=M32(edi,12);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(edi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1cce3ee;}
L1cce3e1:;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
SG(ebx);CP(0x1cce3e9)g_esp=esp;eax=f_1ccb9e0(ecx,edx);esp+=8;edx=RG(edx);
x1=v_q(M64(ebp-0x40u,0));
L1cce3ee:;
ecx=M32(edi,12);
{u32 t=(ebp-0x14u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(ecx+1);
M32(edi,12)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x5u,0));
M8(ecx,0)=(u8)eax;
ecx=M32(esi,0);
eax=M32(ecx,0);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cce40c;}
L1cce408:;
edx=(edx&0xffffff00u)|(u8)(0);
goto L1cce411;
L1cce40c:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,0)=eax;
L1cce411:;
x1=S_mulsd(x1,v_q(M64(0x3990710u,0)));
{u32 t=(ebp-0x20u);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=(u32)(i32)(i8)(u8)edx;
eax=eax-0x30u;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
x1=S_addsd(x1,x0);
x0=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
M64(ebp-0x40u,0)=v_lo64(x1);
if((!(da>db))){goto L1cce3b0;}
L1cce440:;
{u32 t=(ebp-0x18u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L1cce3b0;
L1cce448:;
M8(ebp-0x5u,0)=(u8)eax;
eax=M32(edi,12);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(edi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1cce461;}
L1cce454:;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
SG(ebx);CP(0x1cce45c)g_esp=esp;eax=f_1ccb9e0(ecx,edx);esp+=8;edx=RG(edx);
x1=v_q(M64(ebp-0x40u,0));
L1cce461:;
ecx=M32(edi,12);
{u32 t=(ebp-0x14u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(ecx+1);
M32(edi,12)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x5u,0));
M8(ecx,0)=(u8)eax;
ecx=M32(esi,0);
eax=M32(ecx,0);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cce3b0;}
L1cce47f:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,0)=eax;
goto L1cce3b0;
L1cce487:;
ecx=ecx-M32(edx,4);
M32(edi,24)=0xeu;
M32(edi,28)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
L1cce49f:;
eax=M32(ebp-0x14u,0);
M32(ebp-0x28u,0)=eax;
L1cce4a5:;
ecx=M32(edx,0);
M32(ebp-0x18u,0)=0x0u;
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cce5a8;}
L1cce4b7:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=0x65u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cce4c5;}
L1cce4bd:;
{u8 a=(u8)eax,b=0x45u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cce5a8;}
L1cce4c5:;
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(ecx+1);
M32(edx,0)=eax;
if((fa!=fb)){goto L1cce4f1;}
L1cce4d0:;
{u8 a=M8(ebp-0x3u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cce4de;}
L1cce4d6:;
ecx=M32(ebp-0x10u,0);
edx=M32(ebp-0xcu,0);
goto L1cce4e3;
L1cce4de:;
ecx=M32(ebp-0x1cu,0);
edx=0;
L1cce4e3:;
CP(0x1cce4e8)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
M64(ebp-0x40u,0)=v_lo64(x0);
M8(ebp-0x1u,0)=0x1u;
L1cce4f1:;
edx=M32(esi,0);
M8(ebp-0x5u,0)=0x0u;
ecx=M32(edx,0);
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cce511;}
L1cce4fe:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=0x2bu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cce50c;}
L1cce504:;
{u8 a=(u8)eax,b=0x2du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1cce511;}
L1cce508:;
M8(ebp-0x5u,0)=0x1u;
L1cce50c:;
eax=(ecx+1);
M32(edx,0)=eax;
L1cce511:;
ecx=M32(esi,0);
M32(ebp-0x18u,0)=ecx;
edx=M32(ecx,0);
{u32 a=edx,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cce6cb;}
L1cce521:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u8 a=(u8)eax,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L1cce6cb;}
L1cce52b:;
{u8 a=(u8)eax,b=0x39u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1cce6cb;}
L1cce533:;
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
eax=(edx+1);
edx=M32(ebp-0x18u,0);
M32(edx,0)=eax;
eax=(u8)ecx;
eax=eax-0x30u;
{u8 a=M8(ebp-0x5u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
if((fa==fb)){goto L1cce662;}
L1cce550:;
edi=eax;
L1cce552:;
eax=M32(esi,0);
M32(ebp-0x18u,0)=eax;
ecx=M32(eax,0);
{u32 a=ecx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cce5a0;}
L1cce55e:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L1cce5a0;}
L1cce564:;
{u8 a=(u8)eax,b=0x39u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1cce5a0;}
L1cce568:;
edx=(edx&0xffffff00u)|(u8)((u8)eax);
edi=(edi+edi*4);
eax=(ecx+1);
ecx=M32(ebp-0x18u,0);
edi=(edi-0x18u);
M32(ecx,0)=eax;
eax=(u8)edx;
edi=(eax+edi*2);
{u32 a=edi,b=0xcccccccu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1cce552;}
L1cce586:;
edx=M32(esi,0);
ecx=M32(edx,0);
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cce552;}
L1cce58f:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L1cce552;}
L1cce595:;
{u8 a=(u8)eax,b=0x39u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1cce552;}
L1cce599:;
eax=(ecx+1);
M32(edx,0)=eax;
goto L1cce586;
L1cce5a0:;
{u32 a=edi;u32 r=0-a;edi=r;}
M32(ebp-0x18u,0)=edi;
edi=M32(ebp-0x2cu,0);
L1cce5a8:;
eax=M32(edi,12);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(edi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1cce5b9;}
L1cce5b1:;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
SG(ebx);CP(0x1cce5b9)g_esp=esp;eax=f_1ccb9e0(ecx,edx);esp+=8;edx=RG(edx);
L1cce5b9:;
ecx=M32(edi,12);
eax=(ecx+1);
M32(edi,12)=eax;
M8(ecx,0)=0x0u;
eax=M32(edi,12);
ecx=M32(ebp-0x14u,0);
eax=eax-ecx;
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=(eax-0x1u);
M32(edi,12)=edx;
if((fa==fb)){goto L1cce6e3;}
L1cce5dd:;
x0=v_q(M64(ebp-0x40u,0));
esp=esp-0x8u;
eax=M32(ebp-0x18u,0);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x20u,0);
ecx=ecx+eax;
CP(0x1cce5fc)g_esp=esp;eax=f_1cc7ae0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp=esp+0x14u;
{double a=v_g(x0),b=MD(0x3990e70u,0);da=a;db=b;}
if((da>db)){goto L1cce6b3;}
L1cce60d:;
{u8 a=M8(ebp-0x2u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cce61a;}
L1cce613:;
x0=S_xorps(x0,MV(0x399a990u,0));
L1cce61a:;
esi=M32(ebx,12);
M64(ebp-0x40u,0)=v_lo64(x0);
eax=M32(esi,36);
eax=eax+0x10u;
{u32 a=eax,b=M32(esi,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1cce636;}
L1cce62d:;
esp-=4;M32(esp,0)=ecx;
ecx=(esi+24);
SG(ebx);CP(0x1cce636)g_esp=esp;eax=f_1cced00(ecx,edx);esp+=8;
L1cce636:;
ecx=M32(esi,36);
x0=(V){0,0,0,0};
eax=(ecx+16);
M32(esi,36)=eax;
eax=0x216u;
MV(ecx,0)=x0;
M16(ecx,14)=(u16)eax;
x0=v_q(M64(ebp-0x40u,0));
M64(ecx,0)=v_lo64(x0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
L1cce662:;
eax=0x134u;
eax=eax-M32(ebp-0x20u,0);
M32(ebp-0x34u,0)=eax;

L1cce670:;
eax=M32(esi,0);
M32(ebp-0x2cu,0)=eax;
ecx=M32(eax,0);
{u32 a=ecx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cce5a8;}
L1cce680:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L1cce5a8;}
L1cce68a:;
{u8 a=(u8)eax,b=0x39u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1cce5a8;}
L1cce692:;
edx=(edx&0xffffff00u)|(u8)((u8)eax);
eax=(ecx+1);
ecx=M32(ebp-0x2cu,0);
M32(ecx,0)=eax;
eax=M32(ebp-0x18u,0);
ecx=(eax+eax*4);
eax=(u8)edx;
edx=(ecx-0x18u);
edx=(eax+edx*2);
M32(ebp-0x18u,0)=edx;
{u32 a=edx,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1cce670;}
L1cce6b3:;
eax=M32(ebp-0x24u,0);
M32(edi,24)=0xdu;
M32(edi,28)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
L1cce6cb:;
edx=edx-M32(ecx,4);
M32(edi,24)=0xfu;
M32(edi,28)=edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
L1cce6e3:;
{u8 a=M8(ebp-0x4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cce6f8;}
L1cce6e9:;
x1=v_q(M64(ebp-0x40u,0));
ecx=M32(ebx,12);
SG(ebx);g_x1=x1;CP(0x1cce6f6)g_esp=esp;eax=f_1cce8b0(ecx,edx);esp+=4;
goto L1cce74b;
L1cce6f8:;
{u8 a=M8(ebp-0x3u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cce72d;}
L1cce6fe:;
{u8 a=M8(ebp-0x2u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cce71d;}
L1cce704:;
eax=M32(ebp-0x10u,0);
ecx=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,12);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1cce71b)g_esp=esp;eax=f_1cce990(ecx,edx);esp+=12;
goto L1cce74b;
L1cce71d:;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebx,12);
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1cce72b)g_esp=esp;eax=f_1cce900(ecx,edx);esp+=12;
goto L1cce74b;
L1cce72d:;
{u8 a=M8(ebp-0x2u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebx,12);
if((fa==fb)){goto L1cce743;}
L1cce736:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=0-a;eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1cce741)g_esp=esp;eax=f_1ccea80(ecx,edx);esp+=8;
goto L1cce74b;
L1cce743:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1cce74b)g_esp=esp;eax=f_1ccea30(ecx,edx);esp+=8;
L1cce74b:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1cce78e;}
L1cce74f:;
eax=M32(ebp-0x24u,0);
M32(edi,24)=0x10u;
M32(edi,28)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
L1cce767:;
eax=M32(ecx,0);
eax=eax-M32(ecx,4);
M32(edi,24)=0x3u;
M32(edi,28)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
L1cce781:;
ecx=ecx-M32(edx,4);
M32(edi,24)=0x3u;
M32(edi,28)=ecx;
L1cce78e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_1cce7a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1cce7a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,36);
eax=0x4u;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=edi;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esi=esi-ebx;
M32(ecx,36)=esi;
M16(esi-0x2u,0)=(u16)eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1cce7e9;}
L1cce7c3:;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x1cce7c9)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(esi-0x8u,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1cce7d7)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(esi-0xcu,0)=edi;
M32(esi-0x10u,0)=edi;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1cce7e9:;
M32(esi-0xcu,0)=edi;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M32(esi-0x10u,0)=edi;
edi=M32(esp,0);esp+=4;
M32(esi-0x8u,0)=0x0u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1cce800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1cce800:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,36);
eax=0x3u;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=edi;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esi=esi-ebx;
M32(ecx,36)=esi;
M16(esi-0x2u,0)=(u16)eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1cce849;}
L1cce823:;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x1cce829)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(esi-0x8u,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1cce837)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(esi-0xcu,0)=edi;
M32(esi-0x10u,0)=edi;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1cce849:;
M32(esi-0xcu,0)=edi;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M32(esi-0x10u,0)=edi;
edi=M32(esp,0);esp+=4;
M32(esi-0x8u,0)=0x0u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1cce860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1cce860:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,36);
esp-=4;M32(esp,0)=esi;
esi=(ecx+24);
eax=eax+0x10u;
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1cce87a;}
L1cce872:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);CP(0x1cce87a)g_esp=esp;eax=f_1cced00(ecx,edx);esp+=8;
L1cce87a:;
ecx=M32(esi,12);
esp=esp-0x8u;
edx=esp;
x0=(V){0,0,0,0};
eax=(ecx+16);
M32(esi,12)=eax;
eax=M32(ebp,8);
MV(ecx,0)=x0;
M32(edx,0)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ecx;
M32(edx,4)=eax;
SG(ebx);CP(0x1cce89f)g_esp=esp;eax=f_1cca8d0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_1cce8b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;u32 ca=0,cb=0;u32 fa=0,fb=0;
L1cce8b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=M32(ecx,36);
esp-=4;M32(esp,0)=esi;
esi=(ecx+24);
M64(ebp-0x8u,0)=v_lo64(x1);
eax=eax+0x10u;
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1cce8d2;}
L1cce8ca:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);CP(0x1cce8d2)g_esp=esp;eax=f_1cced00(ecx,edx);esp+=8;
L1cce8d2:;
ecx=M32(esi,12);
x0=(V){0,0,0,0};
eax=(ecx+16);
M32(esi,12)=eax;
eax=0x216u;
MV(ecx,0)=x0;
M16(ecx,14)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
x0=v_q(M64(ebp-0x8u,0));
M64(ecx,0)=v_lo64(x0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1cce900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1cce900:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,36);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=(ecx+24);
eax=eax+0x10u;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1cce91d;}
L1cce915:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);CP(0x1cce91d)g_esp=esp;eax=f_1cced00(ecx,edx);esp+=8;
L1cce91d:;
edi=M32(esi,12);
x0=(V){0,0,0,0};
ebx=M32(ebp,12);
edx=M32(ebp,8);
eax=(edi+16);
M32(esi,12)=eax;
eax=0x116u;
ecx=eax;
MV(edi,0)=x0;
M32(edi,0)=edx;
M32(edi,4)=ebx;
M16(edi,14)=(u16)eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1cce957;}
L1cce946:;
if(((i32)fr>0)){goto L1cce94c;}
L1cce948:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;}
if(0){goto L1cce957;}
L1cce94c:;
eax=0x196u;
M16(edi,14)=(u16)eax;
ecx=eax;
L1cce957:;
eax=0;
esi=(u16)ecx;
{u32 b=ebx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L1cce96a;}
L1cce960:;
ecx=ecx|0x40u;
M16(edi,14)=(u16)ecx;
esi=(u16)ecx;
L1cce96a:;
edx=edx&0x80000000u;
eax=(eax&0xffffff00u)|(u8)(0x1u);
{u32 b=ebx,a=edx;u32 r=a|b;edx=r;fr=r;}
if(!((i32)fr==0)){goto L1cce97d;}
L1cce976:;
esi=esi|0x20u;
M16(edi,14)=(u16)esi;
L1cce97d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_1cce990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1cce990:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,36);
esp-=4;M32(esp,0)=esi;
esi=(ecx+24);
eax=eax+0x10u;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1cce9ab;}
L1cce9a3:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);CP(0x1cce9ab)g_esp=esp;eax=f_1cced00(ecx,edx);esp+=8;
L1cce9ab:;
edx=M32(esi,12);
x0=(V){0,0,0,0};
edi=M32(ebp,12);
ecx=M32(ebp,8);
eax=(edx+16);
M32(esi,12)=eax;
eax=0x96u;
MV(edx,0)=x0;
M32(edx,0)=ecx;
M32(edx,4)=edi;
M16(edx,14)=(u16)eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ccea0d;}
L1cce9d2:;
if(((i32)fr>0)){goto L1cce9d8;}
L1cce9d4:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;}
if(0){goto L1ccea0d;}
L1cce9d8:;
eax=0x196u;
M16(edx,14)=(u16)eax;
esi=eax;
eax=0;
{u32 b=edi,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L1cce9f4;}
L1cce9e9:;
eax=0x1d6u;
M16(edx,14)=(u16)eax;
esi=eax;
L1cce9f4:;
ecx=ecx&0x80000000u;
eax=(eax&0xffffff00u)|(u8)(0x1u);
{u32 b=edi,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L1ccea27;}
L1ccea00:;
esi=esi|0x20u;
M16(edx,14)=(u16)esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1ccea0d:;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ccea25;}
L1ccea12:;
if(((i32)fa>(i32)fb)){goto L1ccea1c;}
L1ccea14:;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ccea25;}
L1ccea1c:;
eax=0xb6u;
M16(edx,14)=(u16)eax;
L1ccea25:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
L1ccea27:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_1ccea30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1ccea30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,36);
esp-=4;M32(esp,0)=esi;
esi=(ecx+24);
eax=eax+0x10u;
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ccea4a;}
L1ccea42:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);CP(0x1ccea4a)g_esp=esp;eax=f_1cced00(ecx,edx);esp+=8;
L1ccea4a:;
ecx=M32(esi,12);
x0=(V){0,0,0,0};
eax=(ecx+16);
M32(esi,12)=eax;
eax=M32(ebp,8);
MV(ecx,0)=x0;
M32(ecx,0)=eax;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=~a;eax=r;}
M32(ecx,4)=0x0u;
eax=eax&0x20u;
eax=eax|0x1d6u;
M16(ecx,14)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1ccea80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ccea80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,36);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=(ecx+24);
eax=eax+0x10u;
{u32 a=eax,b=M32(edi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ccea9c;}
L1ccea94:;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
SG(ebx);CP(0x1ccea9c)g_esp=esp;eax=f_1cced00(ecx,edx);esp+=8;
L1ccea9c:;
esi=M32(edi,12);
x0=(V){0,0,0,0};
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=(esi+16);
M32(edi,12)=eax;
eax=ecx;
edx=(u32)((i32)eax>>31);
MV(esi,0)=x0;
M32(esi,0)=eax;
eax=0xb6u;
M32(esi,4)=edx;
edx=0x1f6u;
if(!((i32)fr<0)){eax=edx;}
M16(esi,14)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1cceae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1cceae0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,36);
esp-=4;M32(esp,0)=esi;
esi=(ecx+24);
eax=eax+0x10u;
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1cceafa;}
L1cceaf2:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);CP(0x1cceafa)g_esp=esp;eax=f_1cced00(ecx,edx);esp+=8;
L1cceafa:;
ecx=M32(esi,12);
x0=(V){0,0,0,0};
eax=(ecx+16);
M32(esi,12)=eax;
eax=M8(ebp,8);
eax=(eax&0xffff0000u)|(u16)((u16)eax+0x9u);
MV(ecx,0)=x0;
M16(ecx,14)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1cceb20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1cceb20:;
eax=M32(ecx,36);
esp-=4;M32(esp,0)=esi;
esi=(ecx+24);
eax=eax+0x10u;
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1cceb37;}
L1cceb2f:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);CP(0x1cceb37)g_esp=esp;eax=f_1cced00(ecx,edx);esp+=8;
L1cceb37:;
ecx=M32(esi,12);
x0=(V){0,0,0,0};
eax=(ecx+16);
M32(esi,12)=eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
MV(ecx,0)=x0;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1cceb50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1cceb50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
edx=0;
ebx=ecx;
esi=0;

L1cceb60:;
ecx=edi;
CP(0x1cceb67)g_esp=esp;eax=f_1cc6990(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=(u32)(i32)(i8)(u8)ecx;
edx=edx+eax;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x30u);
{u8 a=(u8)eax,b=0x9u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1cceb7e;}
L1cceb79:;
edx=edx-0x30u;
goto L1cceb96;
L1cceb7e:;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x41u);
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1cceb8b;}
L1cceb86:;
edx=edx-0x37u;
goto L1cceb96;
L1cceb8b:;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-0x61u);
{u8 a=(u8)ecx,b=0x5u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ccebb1;}
L1cceb93:;
edx=edx-0x57u;
L1cceb96:;
eax=M32(edi,0);
ecx=M32(eax,0);
{u32 a=ecx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1cceba2;}
L1cceb9f:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(eax,0)=ecx;
L1cceba2:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1cceb60;}
L1cceba8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=edx;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1ccebb1:;
eax=M32(ebp,12);
edi=M32(esp,0);esp+=4;
M32(ebx,28)=eax;
eax=0;
esi=M32(esp,0);esp+=4;
M32(ebx,24)=0x8u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1ccebd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1ccebd0:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=edx;
esi=M32(edi,0);
eax=M32(esi,12);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=ebx,b=0x7fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ccec05;}
L1ccebe2:;
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ccece5;}
L1ccebeb:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);CP(0x1ccebf3)g_esp=esp;eax=f_1ccb9e0(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(esi,12);
eax=(ecx+1);
M32(esi,12)=eax;
M8(ecx,0)=(u8)ebx;
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ccec05:;
{u32 a=ebx,b=0x7ffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ccec2f;}
L1ccec0d:;
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ccec1a;}
L1ccec12:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);CP(0x1ccec1a)g_esp=esp;eax=f_1ccb9e0(ecx,edx);esp+=8;edx=RG(edx);
L1ccec1a:;
ecx=M32(esi,12);
eax=(ecx+1);
M32(esi,12)=eax;
eax=ebx;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax|0xc0u);
goto L1ccecc7;
L1ccec2f:;
{u32 a=ebx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ccec56;}
L1ccec37:;
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ccec44;}
L1ccec3c:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);CP(0x1ccec44)g_esp=esp;eax=f_1ccb9e0(ecx,edx);esp+=8;edx=RG(edx);
L1ccec44:;
ecx=M32(esi,12);
eax=(ecx+1);
M32(esi,12)=eax;
eax=ebx;
{u32 n=12;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax|0xe0u);
goto L1ccec9d;
L1ccec56:;
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ccec63;}
L1ccec5b:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);CP(0x1ccec63)g_esp=esp;eax=f_1ccb9e0(ecx,edx);esp+=8;edx=RG(edx);
L1ccec63:;
ecx=M32(esi,12);
eax=(ecx+1);
M32(esi,12)=eax;
eax=ebx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax|0xf0u);
M8(ecx,0)=(u8)eax;
esi=M32(edi,0);
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi,12);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ccec8b;}
L1ccec83:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);CP(0x1ccec8b)g_esp=esp;eax=f_1ccb9e0(ecx,edx);esp+=8;edx=RG(edx);
L1ccec8b:;
ecx=M32(esi,12);
eax=(ecx+1);
M32(esi,12)=eax;
eax=ebx;
{u32 n=12;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3fu);
eax=(eax&0xffffff00u)|(u8)((u8)eax|0x80u);
L1ccec9d:;
M8(ecx,0)=(u8)eax;
esi=M32(edi,0);
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi,12);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ccecb5;}
L1ccecad:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);CP(0x1ccecb5)g_esp=esp;eax=f_1ccb9e0(ecx,edx);esp+=8;edx=RG(edx);
L1ccecb5:;
ecx=M32(esi,12);
eax=(ecx+1);
M32(esi,12)=eax;
eax=ebx;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3fu);
eax=(eax&0xffffff00u)|(u8)((u8)eax|0x80u);
L1ccecc7:;
M8(ecx,0)=(u8)eax;
esi=M32(edi,0);
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi,12);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ccecdf;}
L1ccecd7:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);CP(0x1ccecdf)g_esp=esp;eax=f_1ccb9e0(ecx,edx);esp+=8;edx=RG(edx);
L1ccecdf:;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0x3fu);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx|0x80u);
L1ccece5:;
ecx=M32(esi,12);
eax=(ecx+1);
M32(esi,12)=eax;
M8(ecx,0)=(u8)ebx;
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}

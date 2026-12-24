#include "web.h"
u32 f_6df3e0(u32,u32);
u32 f_6e6c30(u32,u32);
u32 f_6f8fe0(u32,u32);
u32 f_6f90b0(u32,u32);
u32 f_6fdc40(u32,u32);
u32 f_6ff020(u32,u32);
u32 f_7188e0(u32,u32);
u32 f_7189c0(u32,u32);
u32 f_718fa0(u32,u32);
u32 f_719470(u32,u32);
u32 f_719860(u32,u32);
u32 f_719a00(u32,u32);
u32 f_71bcd0(u32,u32);
u32 f_7269f0(u32,u32);
u32 f_89c630(u32,u32);
u32 f_aa91d0(u32,u32);
u32 f_b46350(u32,u32);
u32 f_b47080(u32,u32);
u32 f_b47600(u32,u32);
u32 f_b47840(u32,u32);
u32 f_b47960(u32,u32);
u32 f_b47b00(u32,u32);
u32 f_b47d00(u32,u32);
u32 f_b47fe0(u32,u32);
u32 f_b48050(u32,u32);
u32 f_b487e0(u32,u32);
u32 f_1cc64e0(u32,u32);
u32 f_1cc6900(u32,u32);
u32 f_1ccee80(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26af451(u32,u32);
u32 f_26af6b6(u32,u32);
u32 f_26b0f4f(u32,u32);
u32 f_26b11ca(u32,u32);
u32 f_26b192b(u32,u32);
u32 f_26b7f8c(u32,u32);
u32 f_26babb9(u32,u32);
u32 f_26bad5b(u32,u32);
u32 f_b47340(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb47340:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x20u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(0x3f39c94u,0);
esi=ecx;
ecx=M32(edx,4);
M32(esp,16)=esi;
M32(esp,8)=edx;
eax=M32(edi,16);
esi=M32(esi,4);
M32(esp,20)=eax;
eax=eax+ecx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb47417;}
Lb47372:;
eax=M32(esp,16);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(edx,0);
if((ca<cb)){ecx=esi;}
M32(esp,32)=edx;
M32(esp,12)=ecx;
eax=M32(eax,0);
M32(esp,16)=eax;
M32(esp,24)=eax;
eax=M32(esp,8);
M32(esp,28)=ecx;
M32(esp,32)=edx;
ecx=M32(eax,4);
eax=(esp+28);
{u32 a=ecx,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,36)=ecx;
ecx=(esp+36);
if((ca<cb)){eax=ecx;}
ecx=M32(esp,16);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0xb473bc)g_esp=esp;eax=f_89c630(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb47417;}
Lb473c3:;
ecx=M32(esp,8);
eax=M32(ecx,4);
{u32 a=M32(esp,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb47417;}
Lb473d0:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=esi;}
esi=esi-eax;
eax=eax+M32(esp,16);
M32(esp,32)=eax;
eax=eax|0xffffffffu;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=esi;}
esp=esp-0x8u;
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,44)=eax;
eax=esp;
if((ca<cb)){goto Lb473f9;}
Lb473f7:;
edi=M32(edi,0);
Lb473f9:;
ecx=M32(esp,28);
M32(eax,4)=ecx;
ecx=(esp+40);
M32(eax,0)=edi;
CP(0xb4740b)g_esp=esp;eax=f_b47080(ecx,0);esp+=12;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb47417;}
Lb4740f:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lb47417:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_b47420(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb47420:;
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
esp-=4;M32(esp,0)=0x271e77eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x18u,0)=0x0u;
eax=M32(0x3f39c94u,0);
{u32 a=M32(eax,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4748f;}
Lb47467:;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=eax;
if((ca<cb)){goto Lb47471;}
Lb4746f:;
ecx=M32(eax,0);
Lb47471:;
{u8 a=M8(ecx,0),b=0x2eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4748f;}
Lb47476:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb4748f;}
Lb4747a:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x48u);
CP(0xb47483)g_esp=esp;eax=f_6ff020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ecx=eax;
eax=0x1u;
goto Lb4749f;
Lb4748f:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x30u);
CP(0xb47498)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
eax=0x2u;
Lb4749f:;
M32(esi,0)=0x0u;
eax=eax|0x4u;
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
if(((i8)fr==0)){goto Lb4750d;}
Lb474db:;
ecx=M32(ebp-0x1cu,0);
eax=eax&0xfffffffdu;
M32(ebp-0x14u,0)=eax;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb474fb;}
Lb474e9:;
eax=(ecx+1);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x30u);
SG(ebx);SG(edi);CP(0xb474f8)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x14u,0);
Lb474fb:;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
Lb4750d:;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lb47526;}
Lb47511:;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb47526;}
Lb47519:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xb47526)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lb47526:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_b47540(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
Lb47540:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ecx,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb47585;}
Lb47550:;
eax=M32(ebp,16);
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=M32(eax,16);
if((ca<cb)){goto Lb4755e;}
Lb4755c:;
eax=M32(eax,0);
Lb4755e:;
edi=M32(ebp,12);
edx=edx-esi;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=edx;}
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb47570;}
Lb4756e:;
ecx=M32(ecx,0);
Lb47570:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=ecx+esi;
edx=edi;
CP(0xb4757b)g_esp=esp;eax=f_7189c0(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
Lb47585:;
CP(0xb4758a)g_esp=esp;eax=f_6fdc40(0,0);esp=RG(esp);
TRAP(0xb4758a);
}
u32 f_b47590(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lb47590:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=0x1u;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(esi,16);
eax=edx;
if((ca<cb)){goto Lb475b9;}
Lb475ac:;
edi=edi-M32(esi,0);
eax=eax-edi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
eax=M32(esi,0);
goto Lb475c5;
Lb475b9:;
edi=edi-esi;
eax=eax-edi;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
eax=esi;
Lb475c5:;
M32(ebp-0x4u,0)=ecx;
ecx=(eax+edi);
eax=M32(ebp-0x4u,0);
edx=edx-eax;
M32(esi,16)=edx;
eax=eax+ecx;
edx=edx-edi;
{u32 a=edx;u32 r=a+1;edx=r;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0xb475e0)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb475eb;}
Lb475e9:;
esi=M32(esi,0);
Lb475eb:;
eax=M32(ebp,8);
ecx=(esi+edi);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_b47600(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb47600:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb47621;}
Lb47611:;
esi=edx;
ecx=(esi+1);
Lb47616:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb47616;}
Lb4761d:;
esi=esi-ecx;
goto Lb47623;
Lb47621:;
esi=0;
Lb47623:;
esp-=4;M32(esp,0)=esi;
ecx=(esp+12);
CP(0xb4762d)g_esp=esp;eax=f_1ccee80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=(esp+8);
{u32 a=M32(esp,28),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){eax=M32(esp,8);}
{u32 a=M32(edi,20),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb47646;}
Lb47644:;
edi=M32(edi,0);
Lb47646:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0xb4764d)g_esp=esp;eax=f_26bad5b(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,36);
esp=esp+0x8u;
esi=eax;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4766a;}
Lb4765b:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
ecx=(esp+16);
SG(ebx);SG(edi);CP(0xb4766a)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lb4766a:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_b47680(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb47680:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271e79du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x34u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb476a7;}
Lb476a5:;
esi=M32(esi,0);
Lb476a7:;
esp-=4;M32(esp,0)=0x2u;
edx=0x37a7a74u;
ecx=(ebp-0x3cu);
CP(0xb476b6)g_esp=esp;eax=f_1ccee80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0x0u;
edi=(ebp-0x3cu);
{u32 a=M32(ebp-0x28u,0),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edi=M32(ebp-0x3cu,0);}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb476df;}
Lb476cf:;
ecx=esi;
edx=(ecx+1);
Lb476d4:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb476d4;}
Lb476db:;
ecx=ecx-edx;
goto Lb476e1;
Lb476df:;
ecx=0;
Lb476e1:;
esp-=4;M32(esp,0)=ecx;
edx=esi;
ecx=(ebp-0x24u);
CP(0xb476ec)g_esp=esp;eax=f_1ccee80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=(ebp-0x24u);
{u32 a=M32(ebp-0x10u,0),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){eax=M32(ebp-0x24u,0);}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xb47701)g_esp=esp;eax=f_26bad5b(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x10u,0);
esp=esp+0x8u;
esi=eax;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4771b;}
Lb4770e:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x24u);
SG(ebx);SG(edi);CP(0xb4771b)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lb4771b:;
eax=0;
M32(ebp-0x14u,0)=0x0u;
M16(ebp-0x24u,0)=(u16)eax;
eax=M32(ebp-0x28u,0);
M32(ebp-0x10u,0)=0x7u;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb47744;}
Lb47737:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xb47744)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lb47744:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_b47760(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb47760:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271e79du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb47787;}
Lb47785:;
esi=M32(esi,0);
Lb47787:;
esp-=4;M32(esp,0)=0x2u;
edx=0x37ac494u;
ecx=(ebp-0x3cu);
CP(0xb47796)g_esp=esp;eax=f_1ccee80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0x0u;
edi=(ebp-0x3cu);
{u32 a=M32(ebp-0x28u,0),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edi=M32(ebp-0x3cu,0);}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb477bf;}
Lb477af:;
ecx=esi;
edx=(ecx+1);
Lb477b4:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb477b4;}
Lb477bb:;
ecx=ecx-edx;
goto Lb477c1;
Lb477bf:;
ecx=0;
Lb477c1:;
esp-=4;M32(esp,0)=ecx;
edx=esi;
ecx=(ebp-0x24u);
CP(0xb477cc)g_esp=esp;eax=f_1ccee80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(ebp-0x10u,0),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=edi;
if((ca>=cb)){eax=M32(ebp-0x24u,0);}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xb477de)g_esp=esp;eax=f_26bad5b(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x10u,0);
esp=esp+0xcu;
esi=eax;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb477f8;}
Lb477eb:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x24u);
SG(ebx);SG(edi);CP(0xb477f8)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lb477f8:;
eax=0;
M32(ebp-0x14u,0)=0x0u;
M16(ebp-0x24u,0)=(u16)eax;
eax=M32(ebp-0x28u,0);
M32(ebp-0x10u,0)=0x7u;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb47821;}
Lb47814:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xb47821)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lb47821:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_b47840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb47840:;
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
esp-=4;M32(esp,0)=0x271e7c0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ebx,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb4793e;}
Lb47888:;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xb47892)g_esp=esp;eax=f_26b0f4f(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xb4789d)g_esp=esp;eax=f_26b7f8c(0,0);esp+=4;edx=RG(edx);
esp=esp+0x4u;
esi=eax;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xb478aa)g_esp=esp;eax=f_26babb9(0,0);esp+=4;edx=RG(edx);
esp=esp+0x4u;
ecx=(ebp-0x38u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0xb478b8)g_esp=esp;eax=f_71bcd0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
{u32 a=M32(ebp-0x24u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=esi;
if((ca>=cb)){eax=M32(ebp-0x38u,0);}
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xb478cf)g_esp=esp;eax=f_26b11ca(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp=esp+0x10u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb478f1;}
Lb478d6:;
eax=M32(ebp-0x24u,0);
M8(edi,24)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4791a;}
Lb478e2:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xb478ef)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto Lb4791a;
Lb478f1:;
x0=MV(ebp-0x38u,0);
M32(edi,0)=0x0u;
M32(edi,16)=0x0u;
M32(edi,20)=0x0u;
MV(edi,0)=x0;
x0=v_q(M64(ebp-0x28u,0));
M64(edi,16)=v_lo64(x0);
M8(edi,24)=0x1u;
Lb4791a:;
eax=M32(ebx,8);
M8(ebp-0x38u,0)=0x0u;
M32(ebp-0x24u,0)=0xfu;
M32(ebp-0x28u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb47942;}
Lb47933:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xb47939)g_esp=esp;eax=f_26b192b(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto Lb47942;
Lb4793e:;
M8(edi,24)=0x0u;
Lb47942:;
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
u32 f_b47960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lb47960:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e581du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
edi=ecx;
esi=esp;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x28u);
M32(ebp-0x10u,0)=edi;
CP(0xb4798e)g_esp=esp;eax=f_6f8fe0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=0x37a7a74u;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x28u);
SG(ebx);CP(0xb479a2)g_esp=esp;eax=f_b47600(ecx,edx);esp+=4;edx=RG(edx);
M32(esi,0)=eax;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb479c0;}
Lb479b3:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xb479c0)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lb479c0:;
eax=0;
M32(ebp-0x18u,0)=0x0u;
ecx=edi;
M32(ebp-0x14u,0)=0x7u;
M16(ebp-0x28u,0)=(u16)eax;
CP(0xb479db)g_esp=esp;eax=f_b47840(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=edi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_b479f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb479f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271e7ddu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x38u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
edi=edx;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x10u,0)=esi;
ecx=(ebp-0x40u);
M32(ebp-0x10u,0)=esp;
edx=0x37a7a74u;
esp-=4;M32(esp,0)=0x2u;
CP(0xb47a28)g_esp=esp;eax=f_1ccee80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0x0u;
ebx=(ebp-0x40u);
{u32 a=M32(ebp-0x2cu,0),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ebx=M32(ebp-0x40u,0);}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb47a51;}
Lb47a41:;
ecx=edi;
edx=(ecx+1);
Lb47a46:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb47a46;}
Lb47a4d:;
ecx=ecx-edx;
goto Lb47a53;
Lb47a51:;
ecx=0;
Lb47a53:;
esp-=4;M32(esp,0)=ecx;
edx=edi;
ecx=(ebp-0x28u);
CP(0xb47a5e)g_esp=esp;eax=f_1ccee80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=(ebp-0x28u);
{u32 a=M32(ebp-0x14u,0),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){eax=M32(ebp-0x28u,0);}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xb47a73)g_esp=esp;eax=f_26bad5b(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x14u,0);
esp=esp+0x8u;
edi=eax;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb47a8d;}
Lb47a80:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x28u);
SG(ebx);SG(edi);CP(0xb47a8d)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lb47a8d:;
eax=0;
M32(ebp-0x4u,0)=0xffffffffu;
M16(ebp-0x28u,0)=(u16)eax;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x7u;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb47abd;}
Lb47ab0:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xb47abd)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lb47abd:;
eax=0;
M32(ebp-0x30u,0)=0x0u;
M16(ebp-0x40u,0)=(u16)eax;
ecx=esi;
eax=M32(ebp-0x10u,0);
M32(ebp-0x2cu,0)=0x7u;
M32(eax,0)=edi;
CP(0xb47add)g_esp=esp;eax=f_b47840(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=esi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_b47b00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Lb47b00:;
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
esp-=4;M32(esp,0)=0x271e808u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x20u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
{u8 a=M8(ebx,32),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb47b7d;}
Lb47b43:;
x0=MV(ebx,8);
M32(ecx,0)=0x0u;
eax=ecx;
M32(ecx,16)=0x0u;
M32(ecx,20)=0x0u;
MV(ecx,0)=x0;
edi=M32(esp,0);esp+=4;
x0=v_q(M64(ebx,24));
M64(ecx,16)=v_lo64(x0);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lb47b7d:;
CP(0xb47b82)g_esp=esp;eax=f_26af6b6(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(ebp-0x2cu);
edx=M32(eax,0);
CP(0xb47b8c)g_esp=esp;eax=f_1cc6900(ecx,edx);esp+=4;edx=RG(edx);
ecx=eax;
M8(ebp-0x4u,0)=0x1u;
CP(0xb47b97)g_esp=esp;eax=f_6f90b0(ecx,0);esp+=4;
esi=eax;
CP(0xb47b9e)g_esp=esp;eax=f_26af6b6(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x37ac498u;
SG(ebx);SG(edi);CP(0xb47bac)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xb47bac);
}
u32 f_b47bb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lb47bb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f002du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=edx;
eax=(ebp-0x28u);
edi=ecx;
ecx=ebx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x10u,0)=edi;
CP(0xb47be0)g_esp=esp;eax=f_6df3e0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=eax;
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb47bf1;}
Lb47bef:;
esi=M32(esi,0);
Lb47bf1:;
esp=esp-0x1cu;
edx=ebx;
ecx=esp;
SG(ebx);CP(0xb47bfd)g_esp=esp;eax=f_b47960(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=esi;
ecx=edi;
CP(0xb47c06)g_esp=esp;eax=f_b47b00(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x14u,0);
esp=esp+0x1cu;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb47c1e;}
Lb47c11:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xb47c1e)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lb47c1e:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_b47c40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb47c40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e581du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x28u);
edi=edx;
CP(0xb47c69)g_esp=esp;eax=f_6f8fe0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=0x37ac494u;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x28u);
SG(ebx);CP(0xb47c7d)g_esp=esp;eax=f_b47600(ecx,edx);esp+=4;edx=RG(edx);
esi=eax;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb47c94;}
Lb47c87:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xb47c94)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lb47c94:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb47ccf;}
Lb47c98:;
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=(edi+16);
if((ca<cb)){goto Lb47ca3;}
Lb47ca1:;
edi=M32(edi,0);
Lb47ca3:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0xb47cae)g_esp=esp;eax=f_26af451(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(ebx,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
ebx=(ebx&0xffffff00u)|(u8)(((fa==fb)?1:0));
SG(ebx);CP(0xb47cb9)g_esp=esp;eax=f_26b192b(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lb47ccf:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_b47d00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb47d00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ebx=esi;
M32(esp,16)=edx;
edx=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=edi;
M32(esp,16)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb47da0;}
Lb47d24:;


Lb47d30:;
eax=M8(edi,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax+0x2966380u,0));
{u8 b=M8(esp,20),a=(u8)eax;u8 r=a&b;eax=(eax&0xffffff00u)|(u8)(r);fr=r;}
if(((i8)fr==0)){goto Lb47db4;}
Lb47d3f:;
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lb47d79;}
Lb47d43:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb47db4;}
Lb47d48:;
eax=M8(edi,2);
ecx=M8(edi,1);
eax=(eax&0xffffff00u)|(u8)(M8(eax+0x2966380u,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax&M8(ecx+0x2966380u,0));
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lb47db4;}
Lb47d60:;
eax=0x2u;
ecx=esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=esi;}
esi=esi|0xffffffffu;
ecx=ecx-eax;
edi=edi+eax;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=ecx;}
Lb47d79:;
eax=0x1u;
ecx=esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=esi;}
esi=esi|0xffffffffu;
ecx=ecx-eax;
edi=edi+eax;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp,8)=edi;
if((ca<cb)){esi=ecx;}
M32(ebp,12)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb47d30;}
Lb47d9c:;
ecx=M32(esp,16);
Lb47da0:;
M32(edx,4)=ebx;
eax=edx;
M32(edx,0)=ecx;
M32(edx,8)=edi;
M32(edx,12)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lb47db4:;
ecx=M32(esp,16);
eax=ebx;
eax=eax-esi;
M32(edx,8)=edi;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(edx,12)=esi;
edi=M32(esp,0);esp+=4;
if((ca<cb)){eax=ebx;}
M32(edx,0)=ecx;
esi=M32(esp,0);esp+=4;
M32(edx,4)=eax;
eax=edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_b47de0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb47de0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271e830u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xb8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(ebp-0xc0u);
M32(ebp-0x40u,0)=esi;
CP(0xb47e0f)g_esp=esp;eax=f_b47fe0(ecx,0);esp+=4;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb47fb4;}
Lb47e21:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edx=0x80u;
ecx=(ebp-0x1cu);
CP(0xb47e32)g_esp=esp;eax=f_b47d00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=esp;
ecx=(ebp-0x14u);
M32(eax,0)=0x3797540u;
M32(eax,4)=0x3u;
CP(0xb47e49)g_esp=esp;eax=f_b46350(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lb47e7c;}
Lb47e4d:;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x1cu);
CP(0xb47e59)g_esp=esp;eax=f_7269f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xc0u);
SG(ebx);CP(0xb47e65)g_esp=esp;eax=f_7188e0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb47e96;}
Lb47e6d:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xb47e7a)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto Lb47e96;
Lb47e7c:;
eax=M32(ebp,8);
ecx=M32(ebp,12);
M32(ebp-0x1cu,0)=0x3766da3u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x10u,0)=ecx;
Lb47e96:;
esp-=4;M32(esp,0)=0x2fu;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x14u);
CP(0xb47ea4)g_esp=esp;eax=f_aa91d0(ecx,0);esp+=12;edx=RG(edx);
eax=(ebp-0x24u);
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0xb47eb0)g_esp=esp;eax=f_7269f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xa8u);
SG(ebx);CP(0xb47ebc)g_esp=esp;eax=f_7188e0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x10u,0);
if((fa!=fb)){goto Lb47eee;}
Lb47ec5:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb47ed7;}
Lb47eca:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xb47ed7)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lb47ed7:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x295dc9cu;
ecx=(ebp-0x90u);
CP(0xb47ee9)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
goto Lb47fa9;
Lb47eee:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb47f00;}
Lb47ef3:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xb47f00)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lb47f00:;
esp-=4;M32(esp,0)=0x23u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x2cu);
CP(0xb47f0e)g_esp=esp;eax=f_aa91d0(ecx,0);esp+=12;edx=RG(edx);
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb47f3e;}
Lb47f14:;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x14u);
CP(0xb47f20)g_esp=esp;eax=f_7269f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x60u);
SG(ebx);CP(0xb47f29)g_esp=esp;eax=f_7188e0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb47f3e;}
Lb47f31:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xb47f3e)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lb47f3e:;
esp-=4;M32(esp,0)=0x3fu;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x1cu);
CP(0xb47f4c)g_esp=esp;eax=f_aa91d0(ecx,0);esp+=12;edx=RG(edx);
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb47f7c;}
Lb47f52:;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x2cu);
CP(0xb47f5e)g_esp=esp;eax=f_7269f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x78u);
SG(ebx);CP(0xb47f67)g_esp=esp;eax=f_7188e0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb47f7c;}
Lb47f6f:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xb47f7c)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lb47f7c:;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x34u);
CP(0xb47f88)g_esp=esp;eax=f_7269f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x90u);
SG(ebx);CP(0xb47f94)g_esp=esp;eax=f_7188e0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb47fa9;}
Lb47f9c:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xb47fa9)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lb47fa9:;
ecx=(ebp-0xc0u);
CP(0xb47fb4)g_esp=esp;eax=f_b487e0(ecx,edx);esp+=4;edx=RG(edx);
Lb47fb4:;
eax=(ebp-0xc0u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0xb47fc2)g_esp=esp;eax=f_b48050(ecx,0);esp+=8;
ecx=(ebp-0xc0u);
SG(ebx);SG(edi);CP(0xb47fcd)g_esp=esp;eax=f_6e6c30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_b47fe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lb47fe0:;
M32(ecx,0)=0x0u;
eax=ecx;
M32(ecx,16)=0x0u;
M32(ecx,20)=0xfu;
M32(ecx,24)=0x0u;
M32(ecx,40)=0x0u;
M32(ecx,44)=0xfu;
M32(ecx,48)=0x0u;
M32(ecx,64)=0x0u;
M32(ecx,68)=0xfu;
M32(ecx,72)=0x0u;
M32(ecx,88)=0x0u;
M32(ecx,92)=0xfu;
M32(ecx,96)=0x0u;
M32(ecx,112)=0x0u;
M32(ecx,116)=0xfu;
esp+=4;return eax;
}

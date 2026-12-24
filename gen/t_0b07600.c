#include "web.h"
u32 f_6df0f0(u32,u32);
u32 f_6fcbe0(u32,u32);
u32 f_702020(u32,u32);
u32 f_718350(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_719860(u32,u32);
u32 f_719a00(u32,u32);
u32 f_726c40(u32,u32);
u32 f_726c80(u32,u32);
u32 f_72c6e0(u32,u32);
u32 f_9078e0(u32,u32);
u32 f_9b3310(u32,u32);
u32 f_b06c90(u32,u32);
u32 f_b07620(u32,u32);
u32 f_b07e00(u32,u32);
u32 f_b07f40(u32,u32);
u32 f_b0a1d0(u32,u32);
u32 f_b3bb70(u32,u32);
u32 f_b43530(u32,u32);
u32 f_b43730(u32,u32);
u32 f_11f5190(u32,u32);
u32 f_1b2d210(u32,u32);
u32 f_1b2e020(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc2c80(u32,u32);
u32 f_1cc3bf0(u32,u32);
u32 f_1cc4640(u32,u32);
u32 f_1cc48f0(u32,u32);
u32 f_1cc8e70(u32,u32);
u32 f_1cc95c0(u32,u32);
u32 f_1cc9730(u32,u32);
u32 f_26885d0(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_b07600(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lb07600:;
CP(0xb07605)g_esp=esp;eax=f_26885d0(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xb07605);
}
u32 f_b0760f(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lb0760f:;
SG(ebx);SG(edi);CP(0xb07614)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xb07614);
}
u32 f_b07620(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb07620:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271a5fbu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x148u;
{u8 a=M8(0x3cfa23cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
if((fa==fb)){goto Lb07680;}
Lb07653:;
M32(ebp,16)=0x3a183a6u;
ecx=esi;
eax=M32(ebp,16);
eax=eax-0x270c66u;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb0766c;}
Lb0766a:;
ecx=M32(esi,0);
Lb0766c:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
eax=M16(0x3cfa23cu,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xb0767d)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x14u;
Lb07680:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb078e7;}
Lb07688:;
{u32 a=edi,b=0xc8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb078e7;}
Lb07694:;
ecx=M32(esi,16);
esp=esp-0x8u;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=esp;
if((ca<cb)){goto Lb076a4;}
Lb076a2:;
esi=M32(esi,0);
Lb076a4:;
M32(eax,4)=ecx;
ecx=(ebp-0x34u);
M32(eax,0)=esi;
SG(ebx);CP(0xb076b1)g_esp=esp;eax=f_1cc9730(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
esp-=4;M32(esp,0)=0x295d3b0u;
eax=(ebp-0x54u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x34u);
SG(ebx);CP(0xb076cc)g_esp=esp;eax=f_1cc8e70(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
CP(0xb076d3)g_esp=esp;eax=f_9b3310(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(0x3cfac80u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=eax;
M32(ebp,12)=esi;
ebx=edx;
if((fa==fb)){goto Lb077fa;}
Lb076e7:;
edx=M32(ebp,24);
ecx=edx;
eax=M32(ebp,28);
ecx=ecx&eax;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb07783;}
Lb076fa:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb07706;}
Lb076fe:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb0778c;}
Lb07706:;
{u8 a=M8(0x3cfa23cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb07731;}
Lb0770f:;
M32(ebp,16)=0x3a8a96eu;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
eax=eax-0x2e31ceu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=M16(0x3cfa23cu,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xb0772e)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
Lb07731:;
esp-=4;M32(esp,0)=0x3cfacb4u;
ecx=(ebp-0x150u);
SG(ebx);CP(0xb07741)g_esp=esp;eax=f_72c6e0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x1u;
eax=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=(ebp-0x118u);
M32(eax,0)=0x37a78f0u;
M32(eax,4)=0x5u;
CP(0xb07767)g_esp=esp;eax=f_1b2d210(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x150u);
SG(ebx);CP(0xb07772)g_esp=esp;eax=f_1b2e020(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x150u);
M8(ebp-0x4u,0)=0x0u;
SG(ebx);SG(edi);CP(0xb07781)g_esp=esp;eax=f_726c40(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto Lb077fa;
Lb07783:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb077fa;}
Lb07788:;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb077fa;}
Lb0778c:;
esp-=4;M32(esp,0)=0x3cfacb4u;
ecx=(ebp-0x150u);
SG(ebx);CP(0xb0779c)g_esp=esp;eax=f_72c6e0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x2u;
eax=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
ecx=(ebp-0x118u);
M32(eax,0)=0x37a78f0u;
M32(eax,4)=0x5u;
CP(0xb077c2)g_esp=esp;eax=f_1b2d210(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x150u);
SG(ebx);CP(0xb077cd)g_esp=esp;eax=f_1b2e020(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x118u);
M8(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xb077dc)g_esp=esp;eax=f_726c80(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x12cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb077fa;}
Lb077e7:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x140u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x140u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xb077fa)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lb077fa:;
ecx=(ebp+24);
SG(ebx);CP(0xb07802)g_esp=esp;eax=f_b3bb70(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x4cu);
M8(ebp-0x4u,0)=0x3u;
CP(0xb07810)g_esp=esp;eax=f_718350(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M8(ebp-0x4u,0)=0x4u;
esi=M32(ebp,24);
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3cfb71cu;
CP(0xb07827)g_esp=esp;eax=f_b43530(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x38u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb0783c;}
Lb0782f:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xb0783c)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lb0783c:;
M32(ebp-0x5cu,0)=0x0u;
eax=(ebp-0x80u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xb07852)g_esp=esp;eax=f_b43730(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x5cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb07869;}
Lb07859:;
eax=M32(ecx,0);
edx=M32(eax,16);
eax=(ebp-0x80u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0xb07869)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lb07869:;
M8(ebp-0x4u,0)=0x0u;
esi=M32(ebp,28);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb07895;}
Lb07874:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lb07895;}
Lb07880:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xb07886)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Lb07895;}
Lb0788e:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xb07895)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lb07895:;
eax=M32(ebp,12);
M32(ebp-0x20u,0)=eax;
eax=M32(ebp,20);
M32(ebp,8)=0x1u;
M32(ebp-0x1cu,0)=ebx;
M32(ebp,28)=0x0u;
ecx=M32(eax,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb07931;}
Lb078b6:;
eax=M32(ecx,0);
edx=(ebp+8);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x20u);
esp-=4;M32(esp,0)=edx;
edx=(ebp+28);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0xb078c7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x2cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb0791e;}
Lb078ce:;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0xb078d4)g_esp=esp;eax=f_1cc95c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(edx);return eax;
Lb078e7:;
eax=M32(ebp,20);
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0x28u,0)=0xffffffffu;
M32(ebp-0x24u,0)=0xffffffffu;
ecx=M32(eax,36);
M32(ebp-0x14u,0)=0x1u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb07936;}
Lb0790d:;
eax=M32(ecx,0);
edx=(ebp-0x10u);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x28u);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x14u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0xb0791e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lb0791e:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(edx);return eax;
Lb07931:;
CP(0xb07936)g_esp=esp;eax=f_26885d0(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xb07936);
Lb07936:;
CP(0xb0793b)g_esp=esp;eax=f_26885d0(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xb0793b);
}
u32 f_b07940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lb07940:;
eax=0x3d2b930u;
esp+=4;g_esp=esp;return eax;
}
u32 f_b07950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb07950:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e655du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x24u,0)=0x0u;
ecx=M32(eax,0);
edx=M32(eax,4);
eax=M32(ebp,12);
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0xfu;
M8(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
eax=M32(ebp,8);
ebx=M32(eax,0);
eax=M32(esi,56);
M32(ebp,12)=eax;
eax=M32(esi,60);
M32(ebp,16)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb079b8;}
Lb079ab:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x24u);
CP(0xb079b5)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=M32(ebp,16);
Lb079b8:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(esi+16);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0xb079d2)g_esp=esp;eax=f_b07620(0,edx);esp+=28;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb07a0b;}
Lb079e1:;
ecx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb079fb;}
Lb079ee:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb07a1e;}
Lb079fb:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xb07a08)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lb07a0b:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
Lb07a1e:;
SG(ebx);SG(edi);CP(0xb07a23)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xb07a23);
}
u32 f_b07a30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Lb07a30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2714fbdu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x40u;
ebx=ecx;
SG(ebx);CP(0xb07a57)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb07adc;}
Lb07a60:;
M32(ebp-0x10u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
esi=(edi+8);
M32(edi,0)=0x37a7984u;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
eax=M32(ebx,12);
M32(ebp-0x14u,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb07a8e;}
Lb07a8a:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lb07a8e:;
eax=M32(ebx,8);
M32(esi,0)=eax;
eax=M32(ebx,12);
M32(esi,4)=eax;
ecx=(esi+8);
M32(ecx,36)=0x0u;
M32(ebp-0x18u,0)=ecx;
M8(ebp-0x4u,0)=0x2u;
edx=M32(ebx,52);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb07abb;}
Lb07ab1:;
eax=M32(edx,0);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
{u32 t=M32(eax,0);CP(0xb07ab8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,44)=eax;
Lb07abb:;
eax=M32(ebx,56);
ecx=M32(ebx,60);
M32(esi,48)=eax;
eax=edi;
M32(esi,52)=ecx;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
Lb07adc:;
ecx=(ebp-0x24u);
CP(0xb07ae4)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0xb07af2)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xb07af2);
}
u32 f_b07b00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lb07b00:;
eax=0x3d2b8f8u;
esp+=4;g_esp=esp;return eax;
}
u32 f_b07b10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lb07b10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
{u32 t=M32(ecx,60);esp-=4;M32(esp,0)=t;}
eax=(ecx+16);
{u32 t=M32(ecx,56);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,8);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
eax=M8(eax,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0xb07b2f)g_esp=esp;eax=f_b06c90(ecx,0);esp+=20;edx=RG(edx);ebp=RG(ebp);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_b07b40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Lb07b40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2714fbdu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x40u;
ebx=ecx;
SG(ebx);CP(0xb07b67)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb07bec;}
Lb07b70:;
M32(ebp-0x10u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
esi=(edi+8);
M32(edi,0)=0x37a7968u;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
eax=M32(ebx,12);
M32(ebp-0x14u,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb07b9e;}
Lb07b9a:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lb07b9e:;
eax=M32(ebx,8);
M32(esi,0)=eax;
eax=M32(ebx,12);
M32(esi,4)=eax;
ecx=(esi+8);
M32(ecx,36)=0x0u;
M32(ebp-0x18u,0)=ecx;
M8(ebp-0x4u,0)=0x2u;
edx=M32(ebx,52);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb07bcb;}
Lb07bc1:;
eax=M32(edx,0);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
{u32 t=M32(eax,0);CP(0xb07bc8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,44)=eax;
Lb07bcb:;
eax=M32(ebx,56);
ecx=M32(ebx,60);
M32(esi,48)=eax;
eax=edi;
M32(esi,52)=ecx;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
Lb07bec:;
ecx=(ebp-0x24u);
CP(0xb07bf4)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0xb07c02)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xb07c02);
}
u32 f_b07c10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
Lb07c10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271a688u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=ebx;
M32(ebp-0x4u,0)=0x0u;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
ecx=(ebx+8);
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xb07c53)g_esp=esp;eax=f_b0a1d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x2u;
esi=(ebx+40);
M32(ebp-0x1cu,0)=esi;
M32(esi,0)=0x0u;
esp-=4;M32(esp,0)=0x1cu;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
SG(ebx);CP(0xb07c78)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb07dc4;}
Lb07c83:;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(esi,4)=eax;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M8(ebp-0x4u,0)=0x4u;
M32(esi,24)=0x7u;
M32(esi,28)=0x8u;
M32(esi,0)=0x3f800000u;
edx=M32(esi,16);
ecx=edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x14u,0)=eax;
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lb07d0b;}
Lb07ccb:;
esp-=4;M32(esp,0)=0x40u;
SG(ebx);CP(0xb07cd2)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb07dda;}
Lb07cdf:;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb07cef;}
Lb07ce6:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xb07cef)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lb07cef:;
edx=(edi+64);
M32(esi,12)=edi;
eax=(ebp-0x14u);
M32(esi,16)=edx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
M32(esi,20)=edx;
CP(0xb07d06)g_esp=esp;eax=f_702020(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
goto Lb07d19;
Lb07d0b:;
ecx=(edx+3);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb07d19;}
Lb07d15:;
edi=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
Lb07d19:;
ecx=(ebx+72);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x14u);
M32(ebp-0x1cu,0)=ecx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=0x0u;
SG(ebx);CP(0xb07d34)g_esp=esp;eax=f_9078e0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M8(ebx,104)=0x0u;
M32(ebx,108)=0x0u;
M32(ebx,112)=0x0u;
M32(ebx,116)=0x0u;
M32(ebx,120)=0x0u;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0xau;
ecx=esp;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb07d75;}
Lb07d71:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lb07d75:;
eax=M32(ebp,8);
M32(ecx,0)=eax;
eax=M32(ebp,12);
M32(ecx,4)=eax;
ecx=ebx;
CP(0xb07d87)g_esp=esp;eax=f_b07f40(ecx,0);esp+=12;edx=RG(edx);
esi=M32(ebp,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb07daf;}
Lb07d8e:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lb07daf;}
Lb07d9a:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xb07da0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Lb07daf;}
Lb07da8:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xb07daf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lb07daf:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
Lb07dc4:;
ecx=(ebp-0x28u);
CP(0xb07dcc)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0xb07dda)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
Lb07dda:;
ecx=(ebp-0x34u);
CP(0xb07de2)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0xb07df0)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xb07df0);
}
u32 f_b07e00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Lb07e00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271a6c5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=(ebx+108);
CP(0xb07e2a)g_esp=esp;eax=f_1cc48f0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
edi=edi|0xffffffffu;
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb07e63;}
Lb07e3b:;
ecx=esi;
SG(edi);CP(0xb07e42)g_esp=esp;eax=f_1cc3bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=edi;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lb07e63;}
Lb07e4b:;
ecx=esi;
SG(ebx);CP(0xb07e52)g_esp=esp;eax=f_6df0f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lb07e63;}
Lb07e5c:;
ecx=esi;
SG(ebx);CP(0xb07e63)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lb07e63:;
eax=(ebp-0x10u);
ecx=(ebx+112);
esp-=4;M32(esp,0)=eax;
CP(0xb07e6f)g_esp=esp;eax=f_1cc48f0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb07ea5;}
Lb07e7d:;
ecx=esi;
SG(edi);CP(0xb07e84)g_esp=esp;eax=f_1cc3bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=edi;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lb07ea5;}
Lb07e8d:;
ecx=esi;
SG(ebx);CP(0xb07e94)g_esp=esp;eax=f_6df0f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lb07ea5;}
Lb07e9e:;
ecx=esi;
SG(ebx);CP(0xb07ea5)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lb07ea5:;
eax=(ebp-0x10u);
ecx=(ebx+116);
esp-=4;M32(esp,0)=eax;
CP(0xb07eb1)g_esp=esp;eax=f_1cc48f0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x2u;
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb07ee7;}
Lb07ebf:;
ecx=esi;
SG(edi);CP(0xb07ec6)g_esp=esp;eax=f_1cc3bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=edi;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lb07ee7;}
Lb07ecf:;
ecx=esi;
SG(ebx);CP(0xb07ed6)g_esp=esp;eax=f_6df0f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lb07ee7;}
Lb07ee0:;
ecx=esi;
SG(ebx);CP(0xb07ee7)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lb07ee7:;
eax=(ebp-0x10u);
ecx=(ebx+120);
esp-=4;M32(esp,0)=eax;
CP(0xb07ef3)g_esp=esp;eax=f_1cc48f0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x3u;
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb07f27;}
Lb07f01:;
ecx=esi;
SG(edi);CP(0xb07f08)g_esp=esp;eax=f_1cc3bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=edi;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lb07f27;}
Lb07f11:;
ecx=esi;
SG(ebx);CP(0xb07f18)g_esp=esp;eax=f_6df0f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 b=edi,a=AADD32((esi+4),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Lb07f27;}
Lb07f20:;
ecx=esi;
SG(ebx);CP(0xb07f27)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lb07f27:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_b07f40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Lb07f40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4b1du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
M32(ebp-0x4u,0)=0x0u;
CP(0xb07f6a)g_esp=esp;eax=f_b07e00(ecx,0);esp+=4;edx=RG(edx);
esi=M32(ebp,12);
ecx=0;
eax=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb07f7e;}
Lb07f75:;
ecx=M32(ebp,8);
eax=esi;
{u32 a=AADD32((eax+8),1);u32 r=a+1;(void)r;}
Lb07f7e:;
M32(ebx,0)=ecx;
edi=edi|0xffffffffu;
ecx=M32(ebx,4);
M32(ebx,4)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb07f9b;}
Lb07f8d:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lb07f9b;}
Lb07f96:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xb07f9b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lb07f9b:;
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb07fba;}
Lb07fa2:;
esp=esp-0x28u;
eax=esp;
esp-=4;M32(esp,0)=0x1u;
M32(eax,0)=0x37a7b84u;
M32(eax,4)=ebx;
M32(eax,36)=eax;
SG(ebx);CP(0xb07fba)g_esp=esp;eax=f_11f5190(ecx,edx);esp+=48;ecx=RG(ecx);edx=RG(edx);
Lb07fba:;
esi=M32(ebp,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb07fdf;}
Lb07fc1:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lb07fdf;}
Lb07fca:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xb07fd0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Lb07fdf;}
Lb07fd8:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xb07fdf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lb07fdf:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}

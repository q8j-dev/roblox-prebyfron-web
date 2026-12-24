#include "web.h"
u32 f_6e3df0(u32,u32);
u32 f_6fb5e0(u32,u32);
u32 f_707ce0(u32,u32);
u32 f_7083b0(u32,u32);
u32 f_70c030(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719a00(u32,u32);
u32 f_79f380(u32,u32);
u32 f_828460(u32,u32);
u32 f_8fdb70(u32,u32);
u32 f_906290(u32,u32);
u32 f_907850(u32,u32);
u32 f_907890(u32,u32);
u32 f_9078a0(u32,u32);
u32 f_917160(u32,u32);
u32 f_987150(u32,u32);
u32 f_b3ce10(u32,u32);
u32 f_b408b0(u32,u32);
u32 f_b40bc0(u32,u32);
u32 f_de6b70(u32,u32);
u32 f_f252f0(u32,u32);
u32 f_f27b90(u32,u32);
u32 f_f28470(u32,u32);
u32 f_10b1e90(u32,u32);
u32 f_10b5d60(u32,u32);
u32 f_1200850(u32,u32);
u32 f_126d340(u32,u32);
u32 f_16c6ee0(u32,u32);
u32 f_16cf240(u32,u32);
u32 f_16fd930(u32,u32);
u32 f_1707740(u32,u32);
u32 f_1896500(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26b278c(u32,u32);
u32 f_f27580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lf27580:;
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
esp-=4;M32(esp,0)=0x274d07eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xa8u;
ecx=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,0);
eax=M32(eax,220);
{u32 t=eax;CP(0xf275c0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
M32(ebp-0x14u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf27b60;}
Lf275cd:;
edi=M32(ebx,8);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf27b60;}
Lf275d8:;
ecx=esi;
CP(0xf275df)g_esp=esp;eax=f_1707740(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x38u,0)=eax;
ecx=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf2795b;}
Lf275ec:;
esp-=4;M32(esp,0)=eax;
CP(0xf275f2)g_esp=esp;eax=f_828460(ecx,0);esp+=8;ecx=RG(ecx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lf27b60;}
Lf275fa:;
ecx=esi;
SG(ebx);CP(0xf27601)g_esp=esp;eax=f_126d340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lf27b60;}
Lf27609:;
esi=M32(edi,12);
CP(0xf27611)g_esp=esp;eax=f_907890(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
ecx=0;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){ecx=edi;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lf27b60;}
Lf27637:;
esi=M32(edi,12);
CP(0xf2763f)g_esp=esp;eax=f_987150(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
ecx=0;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){ecx=edi;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lf27b60;}
Lf27665:;
esi=M32(edi,12);
CP(0xf2766d)g_esp=esp;eax=f_906290(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lf276e3;}
Lf27688:;
esi=M32(edi,44);
ecx=esi;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esi,16);
M32(ebp-0x18u,0)=eax;
if((ca<cb)){goto Lf2769b;}
Lf27699:;
ecx=M32(esi,0);
Lf2769b:;
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=0x377ea0cu;
edx=eax;
CP(0xf276a9)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lf276d0;}
Lf276b0:;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lf276b8;}
Lf276b6:;
esi=M32(esi,0);
Lf276b8:;
edx=M32(ebp-0x18u,0);
ecx=esi;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=0x377e9f8u;
CP(0xf276c9)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lf276e3;}
Lf276d0:;
esp-=4;M32(esp,0)=edi;
CP(0xf276d6)g_esp=esp;eax=f_f27b90(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(0x3d02fdcu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lf27b60;}
Lf276e3:;
esi=M32(edi,12);
CP(0xf276eb)g_esp=esp;eax=f_9078a0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lf2773a;}
Lf27706:;
ecx=M32(edi,44);
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ecx,16);
if((ca<cb)){goto Lf27714;}
Lf27712:;
ecx=M32(ecx,0);
Lf27714:;
esp-=4;M32(esp,0)=0x13u;
esp-=4;M32(esp,0)=0x377f5b4u;
CP(0xf27720)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lf2773a;}
Lf27727:;
esp-=4;M32(esp,0)=edi;
CP(0xf2772d)g_esp=esp;eax=f_f27b90(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(0x3d02fdcu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lf27b60;}
Lf2773a:;
{u32 a=M32(0x3ef6644u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf27901;}
Lf27747:;
{u8 a=M8(0x41e8798u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lf27901;}
Lf27754:;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x18u);
M8(0x41e8798u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x78u);
M32(ebp-0x18u,0)=0x0u;
SG(ebx);CP(0xf2776f)g_esp=esp;eax=f_6fb5e0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0xfu;
M8(ebp-0x58u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
M8(ebp-0x3cu,0)=0x1u;
M32(ebp-0x4u,0)=0x2u;
eax=M32(edi,12);
esi=M32(eax,4);
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lf277a8;}
Lf277a6:;
esi=M32(esi,0);
Lf277a8:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x37d8c3cu;
ecx=(ebp-0x78u);
CP(0xf277b7)g_esp=esp;eax=f_b408b0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x1cu,0)=eax;
edx=0xf000u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf277f2;}
Lf277c3:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=0x3766da3u;
if(!((i32)fr==0)){eax=esi;}
ecx=eax;
M32(ebp-0x18u,0)=eax;
esi=(ecx+1);
Lf277d5:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lf277d5;}
Lf277dc:;
ecx=ecx-esi;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=edx;}
edx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x1cu,0);
CP(0xf277ef)g_esp=esp;eax=f_b3ce10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
Lf277f2:;
eax=(ebp-0x34u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xf277fd)g_esp=esp;eax=f_1896500(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x37733b8u;
ecx=(ebp-0x78u);
M8(ebp-0x4u,0)=0x3u;
CP(0xf27812)g_esp=esp;eax=f_b408b0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf27840;}
Lf27819:;
ecx=M32(esi,16);
eax=0xf000u;
{u32 a=ecx,b=0xf000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lf27832;}
Lf27830:;
esi=M32(esi,0);
Lf27832:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x1cu,0);
edx=esi;
CP(0xf2783d)g_esp=esp;eax=f_b3ce10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
Lf27840:;
ecx=(ebp-0x34u);
M8(ebp-0x4u,0)=0x2u;
SG(ebx);SG(edi);CP(0xf2784c)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(0x3ef6644u,0);
M32(ebp-0x34u,0)=0x0u;
esp-=4;M32(esp,0)=0x30u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
SG(ebx);CP(0xf27872)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37f6bb4u,0);
M32(ebp-0x24u,0)=0x21u;
esp=esp+0x4u;
M32(ebp-0x20u,0)=0x2fu;
MV(eax,0)=x0;
x0=MV(0x37f6bc4u,0);
MV(eax,16)=x0;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x37f6bd4u,0));
M8(eax,32)=(u8)ecx;
M8(eax,33)=0x0u;
M32(ebp-0x34u,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x34u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x78u);
SG(ebx);CP(0xf278bb)g_esp=esp;eax=f_b40bc0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x2u;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lf278f2;}
Lf278c7:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lf278e5;}
Lf278d4:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lf27b7a;}
Lf278e5:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0xf278ef)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lf278f2:;
ecx=(ebp-0x78u);
M32(ebp-0x4u,0)=0xffffffffu;
SG(ebx);CP(0xf27901)g_esp=esp;eax=f_6e3df0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
Lf27901:;
ecx=M32(ebp-0x38u,0);
CP(0xf27909)g_esp=esp;eax=f_1200850(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf27b5c;}
Lf27911:;
{u32 a=M32(eax,1128),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lf27b5c;}
Lf2791e:;
esi=M32(edi,12);
CP(0xf27926)g_esp=esp;eax=f_8fdb70(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
ecx=0;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){ecx=edi;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf27b5c;}
Lf2794c:;
ecx=M32(ebp-0x14u,0);
SG(ebx);CP(0xf27954)g_esp=esp;eax=f_16fd930(ecx,edx);esp+=4;edx=RG(edx);
eax=0;
goto Lf27b65;
Lf2795b:;
esp-=4;M32(esp,0)=esi;
CP(0xf27961)g_esp=esp;eax=f_828460(ecx,0);esp+=8;ecx=RG(ecx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lf27b60;}
Lf27969:;
ecx=esi;
SG(ebx);CP(0xf27970)g_esp=esp;eax=f_126d340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lf27b60;}
Lf27978:;
{u32 a=M32(0x3ef6648u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf27b5c;}
Lf27985:;
{u8 a=M8(0x41e8799u,0),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lf27b5c;}
Lf27991:;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x14u);
M8(0x41e8799u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xb8u);
M32(ebp-0x14u,0)=0x0u;
SG(ebx);CP(0xf279af)g_esp=esp;eax=f_6fb5e0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x98u,0)=0x0u;
M32(ebp-0x88u,0)=0x0u;
M32(ebp-0x84u,0)=0xfu;
M8(ebp-0x98u,0)=0x0u;
M32(ebp-0x80u,0)=0x0u;
M8(ebp-0x7cu,0)=0x1u;
M32(ebp-0x4u,0)=0x9u;
eax=M32(edi,12);
esi=M32(eax,4);
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lf279f4;}
Lf279f2:;
esi=M32(esi,0);
Lf279f4:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x37d8c3cu;
ecx=(ebp-0xb8u);
CP(0xf27a06)g_esp=esp;eax=f_b408b0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf27a43;}
Lf27a0d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
edx=0x3766da3u;
if(!((i32)fr==0)){edx=esi;}
ecx=edx;
esi=(ecx+1);

Lf27a20:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lf27a20;}
Lf27a27:;
ecx=ecx-esi;
eax=0xf000u;
{u32 a=ecx,b=0xf000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x14u,0);
CP(0xf27a40)g_esp=esp;eax=f_b3ce10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
Lf27a43:;
eax=(ebp-0x34u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xf27a4e)g_esp=esp;eax=f_1896500(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x37733b8u;
ecx=(ebp-0xb8u);
M8(ebp-0x4u,0)=0xau;
CP(0xf27a66)g_esp=esp;eax=f_b408b0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf27a92;}
Lf27a6c:;
ecx=M32(esi,16);
eax=0xf000u;
{u32 a=ecx,b=0xf000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lf27a85;}
Lf27a83:;
esi=M32(esi,0);
Lf27a85:;
esp-=4;M32(esp,0)=ecx;
edx=esi;
ecx=edi;
CP(0xf27a8f)g_esp=esp;eax=f_b3ce10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
Lf27a92:;
ecx=(ebp-0x34u);
M8(ebp-0x4u,0)=0x9u;
SG(ebx);SG(edi);CP(0xf27a9e)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(0x3ef6648u,0);
M32(ebp-0x34u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
SG(ebx);CP(0xf27ac4)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37f6b94u,0);
edx=eax;
M32(ebp-0x24u,0)=0x1eu;
M32(ebp-0x20u,0)=0x1fu;
esp=esp+0x4u;
MV(edx,0)=x0;
x0=v_q(M64(0x37f6ba4u,0));
M64(edx,16)=v_lo64(x0);
ecx=M32(0x37f6bacu,0);
M32(edx,24)=ecx;
eax=(eax&0xffff0000u)|(u16)(M16(0x37f6bb0u,0));
M16(edx,28)=(u16)eax;
M8(edx,30)=0x0u;
M32(ebp-0x34u,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x34u);
M8(ebp-0x4u,0)=0xcu;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xb8u);
SG(ebx);CP(0xf27b1e)g_esp=esp;eax=f_b40bc0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x9u;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lf27b51;}
Lf27b2a:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lf27b44;}
Lf27b37:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lf27b7f;}
Lf27b44:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xdu;
SG(ebx);CP(0xf27b4e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lf27b51:;
ecx=(ebp-0xb8u);
SG(ebx);CP(0xf27b5c)g_esp=esp;eax=f_6e3df0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
Lf27b5c:;
eax=0;
goto Lf27b65;
Lf27b60:;
eax=0x1u;
Lf27b65:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
Lf27b7a:;
SG(ebx);SG(edi);CP(0xf27b7f)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xf27b7f);
Lf27b7f:;
SG(ebx);SG(edi);CP(0xf27b84)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xf27b84);
}
u32 f_f27b90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lf27b90:;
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
esp-=4;M32(esp,0)=0x274d0bdu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x60u;
{u32 a=M32(0x3ef663cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
if(((i32)fa<=(i32)fb)){goto Lf27d77;}
Lf27bce:;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x14u);
M32(ebp-0x14u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x70u);
SG(ebx);CP(0xf27be2)g_esp=esp;eax=f_6fb5e0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0xfu;
M8(ebp-0x50u,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M8(ebp-0x34u,0)=0x1u;
edi=M32(ebx,8);
M32(ebp-0x4u,0)=0x2u;
eax=M32(edi,12);
esi=M32(eax,4);
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lf27c1e;}
Lf27c1c:;
esi=M32(esi,0);
Lf27c1e:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x37d8c3cu;
ecx=(ebp-0x70u);
CP(0xf27c2d)g_esp=esp;eax=f_b408b0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf27c66;}
Lf27c33:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
edx=0x3766da3u;
if(!((i32)fr==0)){edx=esi;}
esi=edx;
eax=(esi+1);
M32(ebp-0x14u,0)=eax;
Lf27c45:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lf27c45;}
Lf27c4c:;
esi=esi-M32(ebp-0x14u,0);
eax=0xf000u;
{u32 a=esi,b=0xf000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){esi=eax;}
esp-=4;M32(esp,0)=esi;
CP(0xf27c63)g_esp=esp;eax=f_b3ce10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
Lf27c66:;
eax=(ebp-0x2cu);
ecx=edi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xf27c71)g_esp=esp;eax=f_1896500(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x37733b8u;
ecx=(ebp-0x70u);
M8(ebp-0x4u,0)=0x3u;
CP(0xf27c86)g_esp=esp;eax=f_b408b0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf27cb0;}
Lf27c8a:;
ecx=M32(esi,16);
edx=0xf000u;
{u32 a=ecx,b=0xf000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=edx;}
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lf27ca3;}
Lf27ca1:;
esi=M32(esi,0);
Lf27ca3:;
esp-=4;M32(esp,0)=ecx;
edx=esi;
ecx=eax;
CP(0xf27cad)g_esp=esp;eax=f_b3ce10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
Lf27cb0:;
M8(ebp-0x4u,0)=0x2u;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lf27cc9;}
Lf27cbc:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xf27cc9)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lf27cc9:;
esi=M32(0x3ef663cu,0);
M32(ebp-0x2cu,0)=0x0u;
esp-=4;M32(esp,0)=0x30u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0xfu;
M8(ebp-0x2cu,0)=0x0u;
SG(ebx);CP(0xf27cef)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37f6c2cu,0);
M32(ebp-0x1cu,0)=0x28u;
esp=esp+0x4u;
M32(ebp-0x18u,0)=0x2fu;
MV(eax,0)=x0;
x0=MV(0x37f6c3cu,0);
MV(eax,16)=x0;
x0=v_q(M64(0x37f6c4cu,0));
M64(eax,32)=v_lo64(x0);
M8(eax,40)=0x0u;
M32(ebp-0x2cu,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x70u);
SG(ebx);CP(0xf27d3c)g_esp=esp;eax=f_b40bc0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x2u;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lf27d6f;}
Lf27d48:;
ecx=M32(ebp-0x2cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lf27d62;}
Lf27d55:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lf27d8c;}
Lf27d62:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0xf27d6c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lf27d6f:;
ecx=(ebp-0x70u);
SG(ebx);CP(0xf27d77)g_esp=esp;eax=f_6e3df0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
Lf27d77:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
Lf27d8c:;
SG(ebx);SG(edi);CP(0xf27d91)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xf27d91);
}
u32 f_f27da0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lf27da0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x274d0e5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u32 a=M32(edi,140),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(edi,136);
M32(ebp-0x10u,0)=ecx;
ecx=(edi+120);
if((ca<cb)){goto Lf27dd8;}
Lf27dd6:;
ecx=M32(ecx,0);
Lf27dd8:;
esp-=4;M32(esp,0)=0x9u;
esp-=4;M32(esp,0)=0x377f5a8u;
CP(0xf27de4)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lf28177;}
Lf27def:;
{u8 a=M8(edi,56),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lf28177;}
Lf27df9:;
{u8 a=M8(edi,116),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lf28177;}
Lf27e03:;
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf28177;}
Lf27e0d:;
{u32 a=M32(edi,60),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf28177;}
Lf27e17:;
edx=M32(esi,56);
eax=M32(ebp,16);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf27e3c;}
Lf27e21:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf28177;}
Lf27e29:;
esp-=4;M32(esp,0)=eax;
ecx=edx;
CP(0xf27e31)g_esp=esp;eax=f_828460(ecx,0);esp+=8;ecx=RG(ecx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lf28177;}
Lf27e39:;
eax=M32(ebp,16);
Lf27e3c:;
{u32 a=M32(ebp,20),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lf28177;}
Lf27e45:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lf28177;}
Lf27e4d:;
esi=M32(esi,44);
ecx=esi;
ebx=M32(esi,20);
eax=M32(esi,16);
M32(ebp,12)=eax;
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lf27e62;}
Lf27e60:;
ecx=M32(esi,0);
Lf27e62:;
esp-=4;M32(esp,0)=0x9u;
esp-=4;M32(esp,0)=0x377eba8u;
edx=eax;
CP(0xf27e70)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lf27e9a;}
Lf27e77:;
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lf27e7e;}
Lf27e7c:;
esi=M32(esi,0);
Lf27e7e:;
edx=M32(ebp,12);
ecx=esi;
esp-=4;M32(esp,0)=0x9u;
esp-=4;M32(esp,0)=0x377f4a4u;
CP(0xf27e8f)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lf28177;}
Lf27e9a:;
ebx=M32(edi,60);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf28177;}
Lf27ea5:;
ecx=M32(ebx,44);
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ecx,16);
if((ca<cb)){goto Lf27eb3;}
Lf27eb1:;
ecx=M32(ecx,0);
Lf27eb3:;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=0x37f6c24u;
CP(0xf27ebf)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lf28177;}
Lf27eca:;
ebx=M32(ebx,56);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf28177;}
Lf27ed5:;
esi=M32(ebx,12);
CP(0xf27edd)g_esp=esp;eax=f_907850(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lf28177;}
Lf27efc:;
esi=M32(ebp,16);
ecx=esi;
SG(ebp);CP(0xf27f06)g_esp=esp;eax=f_16c6ee0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lf27f17;}
Lf27f0a:;
{u32 a=M32(ebx,716),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lf28177;}
Lf27f17:;
ecx=ebx;
CP(0xf27f1e)g_esp=esp;eax=f_f252f0(ecx,0);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lf28177;}
Lf27f26:;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0xf27f2e)g_esp=esp;eax=f_828460(ecx,0);esp+=8;ecx=RG(ecx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lf27f6d;}
Lf27f32:;
ecx=esi;
CP(0xf27f39)g_esp=esp;eax=f_16cf240(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf28177;}
Lf27f41:;
ecx=eax;
CP(0xf27f48)g_esp=esp;eax=f_917160(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf28177;}
Lf27f50:;
ecx=M32(ebx,56);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf27f6d;}
Lf27f57:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf28177;}
Lf27f5f:;
esp-=4;M32(esp,0)=eax;
CP(0xf27f65)g_esp=esp;eax=f_828460(ecx,0);esp+=8;ecx=RG(ecx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lf28177;}
Lf27f6d:;
ecx=(edi+8);
ebx=(ebx&0xffffff00u)|(u8)(0);
CP(0xf27f77)g_esp=esp;eax=f_de6b70(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(0x3cecba8u,0);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lf27f85;}
Lf27f81:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
goto Lf27fc2;
Lf27f85:;
x2=v_d(M32(edi,48));
x0=v_d(M32(edi,44));
x1=v_d(M32(edi,52));
x0=S_mulss(x0,x0);
x2=S_mulss(x2,x2);
x1=S_mulss(x1,x1);
x0=S_addss(x0,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xf27fad)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(esi);
eax=0x1u;
x1=S_cvtdq2ps(x1,x1);
ebx=(u8)ebx;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){ebx=eax;}
Lf27fc2:;
ecx=(edi+68);
CP(0xf27fca)g_esp=esp;eax=f_de6b70(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lf280c5;}
Lf27fd2:;
x2=v_d(M32(edi,108));
x0=v_d(M32(edi,104));
x1=v_d(M32(edi,112));
x0=S_mulss(x0,x0);
x2=S_mulss(x2,x2);
x1=S_mulss(x1,x1);
x0=S_addss(x0,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xf27ffa)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(esi);
x1=S_cvtdq2ps(x1,x1);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto Lf280c5;}
Lf2800a:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lf280c5;}
Lf28012:;
edx=M32(ebp,8);
ecx=(ebp-0x1cu);
CP(0xf2801d)g_esp=esp;eax=f_f28470(ecx,edx);esp+=4;edx=RG(edx);
esi=eax;
M32(ebp,12)=0x0u;
M32(ebp,16)=esi;
edi=M32(esi,4);
M32(esi,4)=0x0u;
esi=esi|0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf2807f;}
Lf2803a:;
edx=M32(edi,4);
ebx=(edi+4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf2807f;}
Lf28044:;
ecx=(edx+1);
eax=edx;
{u32 e=eax,n=ecx,o=ACAS32((ebx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf28059;}
Lf28051:;
edx=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lf28044;}
Lf28057:;
goto Lf2807f;
Lf28059:;
eax=M32(ebp,16);
eax=M32(eax,0);
M32(ebp,12)=eax;
eax=esi;
{u32 b=eax,a=AADD32((ebx),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lf2807f;}
Lf28069:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xf2806f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lf2807f;}
Lf28078:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xf2807f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lf2807f:;
eax=M32(ebp,16);
edx=M32(ebp-0x10u,0);
M32(eax,0)=0x0u;
ecx=M32(edx,36);
eax=M32(ebp,12);
M32(edx,32)=eax;
M32(edx,36)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf280a8;}
Lf2809b:;
{u32 b=esi,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto Lf280a8;}
Lf280a3:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xf280a8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lf280a8:;
ecx=(ebp-0x1cu);
CP(0xf280b0)g_esp=esp;eax=f_7083b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
Lf280c5:;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp+16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x41e8794u;
once_begin(M32(esp,0),M32(esp,8));eax=1;esp+=16;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf2818c;}
Lf280e0:;
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf28177;}
Lf280ea:;
M32(ebp-0x1cu,0)=0x41e8794u;
M32(ebp-0x18u,0)=0x4u;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x14u);
{u32 a=M32(0x3cfbae4u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=0x3cfbad0u;
if((ca>=cb)){esi=M32(0x3cfbad0u,0);}
SG(edi);CP(0xf2811a)g_esp=esp;eax=f_10b5d60(ecx,edx);esp+=4;edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf2813c;}
Lf28125:;
esp=esp-0xcu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x37f6c0cu;
esp-=4;M32(esp,0)=0x3767748u;
CP(0xf2813c)g_esp=esp;eax=f_10b1e90(ecx,0);esp+=36;ecx=RG(ecx);edx=RG(edx);
Lf2813c:;
edi=M32(ebp-0x10u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf28164;}
Lf28143:;
esi=esi|0xffffffffu;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lf28164;}
Lf2814f:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xf28155)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto Lf28164;}
Lf2815d:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xf28164)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lf28164:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x41e8794u;
once_end(M32(esp,0),!(M32(esp,4)&4));eax=1;esp+=12;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf2818c;}
Lf28177:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
Lf2818c:;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0xf28191)g_esp=esp;eax=f_26b278c(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xf28191);
}

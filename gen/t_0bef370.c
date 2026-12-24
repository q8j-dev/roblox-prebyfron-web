#include "web.h"
u32 f_6fefc0(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_718fa0(u32,u32);
u32 f_719470(u32,u32);
u32 f_719860(u32,u32);
u32 f_719a00(u32,u32);
u32 f_7f99e0(u32,u32);
u32 f_a4ab60(u32,u32);
u32 f_bef910(u32,u32);
u32 f_bef960(u32,u32);
u32 f_befb00(u32,u32);
u32 f_beff10(u32,u32);
u32 f_bf0f30(u32,u32);
u32 f_bf1970(u32,u32);
u32 f_bf1ba0(u32,u32);
u32 f_bf2130(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_269d019(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26b0f4f(u32,u32);
u32 f_26b11ca(u32,u32);
u32 f_26b192b(u32,u32);
u32 f_26b7fcd(u32,u32);
u32 f_26bad72(u32,u32);
u32 f_26bcb13(u32,u32);
u32 imp_kernel32_LoadLibraryExA(u32,u32);
u32 f_bef370(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbef370:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2729ce3u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x98u;
M32(ebp-0x58u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0xfu;
M8(ebp-0x58u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x88u,0)=0x0u;
M32(ebp-0x78u,0)=0x0u;
M32(ebp-0x74u,0)=0xfu;
M8(ebp-0x88u,0)=0x0u;
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x5cu,0)=0xfu;
M8(ebp-0x70u,0)=0x0u;
esp=esp-0xcu;
M8(ebp-0x4u,0)=0x2u;
eax=(ebp-0x70u);
edx=(ebp-0x88u);
ecx=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
SG(esi);SG(edi);CP(0xbef400)g_esp=esp;eax=f_bf0f30(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbef411;}
Lbef407:;
esi=0x6eu;
goto Lbef635;
Lbef411:;
ecx=(ebp-0x58u);
SG(ebx);SG(edi);CP(0xbef419)g_esp=esp;eax=f_befb00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbef427;}
Lbef41d:;
esi=0x64u;
goto Lbef635;
Lbef427:;
eax=(eax&0xffff0000u)|(u16)(M16(0x37c2c30u,0));
M32(ebp-0x24u,0)=0x0u;
M16(ebp-0x24u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37c2c32u,0));
M32(ebp-0x10u,0)=0xfu;
M32(ebp-0x14u,0)=0x3u;
M8(ebp-0x22u,0)=(u8)eax;
M8(ebp-0x21u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x24u);
M8(ebp-0x4u,0)=0xau;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x58u);
ecx=(ebp-0xa0u);
SG(ebx);CP(0xbef469)g_esp=esp;eax=f_bef960(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M8(ebp-0x4u,0)=0xcu;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbef4a7;}
Lbef478:;
ecx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbef496;}
Lbef485:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbef6ec;}
Lbef496:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xdu;
SG(ebx);CP(0xbef4a0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xcu;
Lbef4a7:;
ecx=(ebp-0xa0u);
SG(ebx);SG(edi);CP(0xbef4b2)g_esp=esp;eax=f_befb00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbef4c0;}
Lbef4b6:;
esi=0x65u;
goto Lbef5f8;
Lbef4c0:;
x0=v_q(M64(0x37c2c54u,0));
eax=M32(0x37c2c5cu,0);
M32(ebp-0x10u,0)=0xfu;
M32(ebp-0x14u,0)=0xcu;
M64(ebp-0x24u,0)=v_lo64(x0);
M32(ebp-0x1cu,0)=eax;
M8(ebp-0x18u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x24u);
M8(ebp-0x4u,0)=0x13u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0xa0u);
ecx=(ebp-0x40u);
SG(ebx);CP(0xbef4fe)g_esp=esp;eax=f_bef960(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M8(ebp-0x4u,0)=0x15u;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbef53c;}
Lbef50d:;
ecx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbef52b;}
Lbef51a:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbef6ec;}
Lbef52b:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x16u;
SG(ebx);CP(0xbef535)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x15u;
Lbef53c:;
{u32 a=M32(ebp-0x2cu,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=0x8u;
if((ca>=cb)){eax=M32(ebp-0x40u,0);}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0xbef552)g_esp=esp;eax=imp_kernel32_LoadLibraryExA(ecx,edx);esp=RG(esp);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbef55d;}
Lbef558:;
esi=(eax+102);
goto Lbef5af;
Lbef55d:;
esp-=4;M32(esp,0)=0x37c2c40u;
esp-=4;M32(esp,0)=esi;
eax=0;esp+=8;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbef57b;}
Lbef56d:;
esp-=4;M32(esp,0)=esi;
eax=1;esp+=4;
esi=0x68u;
goto Lbef5af;
Lbef57b:;
ecx=(ebp-0x28u);
M32(ebp-0x28u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x37c2c64u;
{u32 t=eax;CP(0xbef58d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
M32(0x41b8a44u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbef5a7;}
Lbef599:;
esp-=4;M32(esp,0)=esi;
eax=1;esp+=4;
esi=0x69u;
goto Lbef5af;
Lbef5a7:;
M32(0x41b56fcu,0)=esi;
esi=0;
Lbef5af:;
M8(ebp-0x4u,0)=0xcu;
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbef5e6;}
Lbef5bb:;
ecx=M32(ebp-0x40u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbef5d9;}
Lbef5c8:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbef6ec;}
Lbef5d9:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x26u;
SG(ebx);CP(0xbef5e3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbef5e6:;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0xfu;
M8(ebp-0x40u,0)=0x0u;
Lbef5f8:;
M8(ebp-0x4u,0)=0x2u;
eax=M32(ebp-0x8cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbef635;}
Lbef607:;
ecx=M32(ebp-0xa0u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbef628;}
Lbef617:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbef6ec;}
Lbef628:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x27u;
SG(ebx);CP(0xbef632)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbef635:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbef66c;}
Lbef641:;
ecx=M32(ebp-0x70u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbef65f;}
Lbef64e:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbef6ec;}
Lbef65f:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x28u;
SG(ebx);CP(0xbef669)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbef66c:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x74u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbef6a2;}
Lbef678:;
ecx=M32(ebp-0x88u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbef695;}
Lbef688:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbef6ec;}
Lbef695:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x29u;
SG(ebx);CP(0xbef69f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbef6a2:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x44u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbef6db;}
Lbef6b1:;
ecx=M32(ebp-0x58u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbef6cb;}
Lbef6be:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbef6ec;}
Lbef6cb:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2au;
SG(ebx);CP(0xbef6d8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbef6db:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lbef6ec:;
SG(ebx);SG(edi);CP(0xbef6f1)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xbef6f1);
}
u32 f_bef910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lbef910:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=esi;
CP(0xbef922)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=esi;
if((ca<cb)){goto Lbef930;}
Lbef92a:;
eax=M32(esi,0);

Lbef930:;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=esi;
if((ca<cb)){goto Lbef93a;}
Lbef938:;
edx=M32(esi,0);
Lbef93a:;
ecx=M32(esi,16);
ecx=ecx+edx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbef955;}
Lbef943:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)ecx,b=0x2fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbef94f;}
Lbef94a:;
{u8 a=(u8)ecx,b=0x5cu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbef952;}
Lbef94f:;
M8(eax,0)=0x5cu;
Lbef952:;
{u32 a=eax;u32 r=a+1;eax=r;}
goto Lbef930;
Lbef955:;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_bef960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbef960:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2729d0du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x50u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(edx,16);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbef9a5;}
Lbef98a:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0xbef992)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=edi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lbef9a5:;
ecx=M32(edx,20);
eax=edx;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbef9b1;}
Lbef9af:;
eax=M32(edx,0);
Lbef9b1:;
{u8 a=M8(esi+eax-0x1u,0),b=0x5cu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbef9c8;}
Lbef9b8:;
eax=edx;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbef9c1;}
Lbef9bf:;
eax=M32(edx,0);
Lbef9c1:;
{u8 a=M8(esi+eax-0x1u,0),b=0x2fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbef9c9;}
Lbef9c8:;
{u32 a=esi;u32 r=a-1;esi=r;}
Lbef9c9:;
M32(ebp-0x2cu,0)=0x0u;
M8(ebp-0x2cu,0)=0x0u;
M32(ebp-0x18u,0)=0xfu;
M32(ebp-0x1cu,0)=0x1u;
M16(ebp-0x2cu,0)=0x5cu;
M32(ebp-0x4u,0)=0x1u;
{u32 a=M32(edx,16),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x5cu,0)=0x0u;
if((ca<cb)){esi=M32(edx,16);}
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbefa16;}
Lbefa14:;
edx=M32(edx,0);
Lbefa16:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x5cu);
CP(0xbefa20)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x44u);
CP(0xbefa37)g_esp=esp;eax=f_7f99e0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edx=(ebp-0x44u);
M8(ebp-0x4u,0)=0x3u;
ecx=edi;
CP(0xbefa48)g_esp=esp;eax=f_6fefc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x30u,0);
esp=esp+0x4u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbefa60;}
Lbefa53:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xbefa60)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lbefa60:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x48u,0);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbefaa5;}
Lbefa7e:;
ecx=M32(ebp-0x5cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbefa98;}
Lbefa8b:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbefaf1;}
Lbefa98:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0xbefaa2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbefaa5:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbefade;}
Lbefab4:;
ecx=M32(ebp-0x2cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbeface;}
Lbefac1:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbefaf1;}
Lbeface:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0xbefadb)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbefade:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lbefaf1:;
SG(ebx);SG(edi);CP(0xbefaf6)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xbefaf6);
}
u32 f_befb00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbefb00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f002du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x68u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
edx=ecx;
ecx=(ebp-0x28u);
CP(0xbefb29)g_esp=esp;eax=f_bef910(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0x0u;
edx=M32(ebp-0x18u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbefb41;}
Lbefb3a:;
ebx=(ebx&0xffffff00u)|(u8)(0);
goto Lbefbed;
Lbefb41:;
esi=M32(ebp-0x14u,0);
eax=(ebp-0x28u);
edi=M32(ebp-0x28u,0);
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){eax=edi;}
eax=(eax&0xffffff00u)|(u8)(M8(edx+eax-0x1u,0));
{u8 a=(u8)eax,b=0x2fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbefb5c;}
Lbefb58:;
{u8 a=(u8)eax,b=0x5cu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbefb89;}
Lbefb5c:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x28u);
ecx=(ebp-0x28u);
if((ca>=cb)){eax=edi;}
eax=eax+edx;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=eax;
if((ca>=cb)){ecx=edi;}
eax=(edx-0x1u);
eax=eax+ecx;
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0xbefb83)g_esp=esp;eax=f_a4ab60(ecx,0);esp+=16;edx=RG(edx);
esi=M32(ebp-0x14u,0);
edi=M32(ebp-0x28u,0);
Lbefb89:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(ebp-0x28u);
ecx=(ebp-0x40u);
if((ca>=cb)){edx=edi;}
CP(0xbefb9a)g_esp=esp;eax=f_beff10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(ebp-0x2cu,0),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x70u);
eax=(ebp-0x40u);
if((ca>=cb)){eax=M32(ebp-0x40u,0);}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0xbefbaf)g_esp=esp;eax=f_26bcb13(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbefbbb;}
Lbefbb7:;
ebx=(ebx&0xffffff00u)|(u8)(0);
goto Lbefbc4;
Lbefbbb:;
ebx=M32(ebp-0x6au,0);
{u32 n=14;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0x1u);
Lbefbc4:;
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbefbd9;}
Lbefbcc:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xbefbd9)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lbefbd9:;
eax=0;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x7u;
M16(ebp-0x40u,0)=(u16)eax;
Lbefbed:;
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbefc02;}
Lbefbf5:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x28u);
SG(ebx);SG(edi);CP(0xbefc02)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lbefc02:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_befc20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbefc20:;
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
esp-=4;M32(esp,0)=0x2729d2du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x40u;
{u32 a=M32(edx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x20u,0)=edi;
if((ca<cb)){goto Lbefc5e;}
Lbefc5c:;
edx=M32(edx,0);
Lbefc5e:;
ecx=(ebp-0x50u);
CP(0xbefc66)g_esp=esp;eax=f_beff10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x50u);
{u32 a=M32(ebp-0x3cu,0),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x40u;
if((ca>=cb)){eax=M32(ebp-0x50u,0);}
esp-=4;M32(esp,0)=0x37c2d6cu;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xbefc85)g_esp=esp;eax=f_26bad72(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(ebp-0x18u,0)=eax;
esi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbefd07;}
Lbefc91:;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xbefc9a)g_esp=esp;eax=f_26b0f4f(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xbefca5)g_esp=esp;eax=f_26b7fcd(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esi=eax;
M32(ebp-0x14u,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xbefcb9)g_esp=esp;eax=f_26b0f4f(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xbefcc2)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbefded;}
Lbefccf:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xbefcdd)g_esp=esp;eax=f_26b11ca(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp=esp+0x10u;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbefcfa;}
Lbefce5:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xbefcef)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x1cu,0);
esp=esp+0x4u;
esi=0;
M32(ebp-0x14u,0)=eax;
Lbefcfa:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xbefd02)g_esp=esp;eax=f_26b192b(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto Lbefd0d;
Lbefd07:;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x14u,0)=eax;
Lbefd0d:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbefd29;}
Lbefd1c:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xbefd29)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lbefd29:;
eax=0;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x7u;
M16(ebp-0x50u,0)=(u16)eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbefd54;}
Lbefd41:;
M32(edi,0)=eax;
M32(edi,20)=0xfu;
M32(edi,16)=eax;
M8(edi,0)=(u8)eax;
goto Lbefdd8;
Lbefd54:;
ecx=0x1u;
eax=ecx;
{u32 a=M32(ebp-0x14u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Lbefd84;}
Lbefd60:;
edi=M32(ebp-0x14u,0);
Lbefd63:;
edx=(edx&0xffffff00u)|(u8)(M8(esi+eax,0));
{u8 a=(u8)edx,b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbefd78;}
Lbefd6b:;
{u8 a=M8(esi+eax-0x1u,0),b=0xdu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbefd78;}
Lbefd72:;
M8(esi+ecx-0x1u,0)=(u8)edx;
goto Lbefd7c;
Lbefd78:;
M8(esi+ecx,0)=(u8)edx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
Lbefd7c:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lbefd63;}
Lbefd81:;
edi=M32(ebp-0x20u,0);
Lbefd84:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x38u);
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0xfu;
CP(0xbefda3)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0xbefdb0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(ebp-0x38u,0);
M32(edi,0)=0x0u;
esp=esp+0x4u;
M32(edi,16)=0x0u;
M32(edi,20)=0x0u;
MV(edi,0)=x0;
x0=v_q(M64(ebp-0x28u,0));
M64(edi,16)=v_lo64(x0);
Lbefdd8:;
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
Lbefded:;
ecx=(ebp-0x2cu);
CP(0xbefdf5)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0xbefe03)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xbefe03);
}
static u32 b_befe10(u32 ecx,u32 edx,u32 entry){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
switch(entry){case 0:break;case 0xbefea4:ebp=RG(ebp);goto Lbefea4;}
Lbefe10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2729d51u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(eax,0);
ebx=ecx;
eax=M32(0x42b9d20u,0);
edi=edx;
M32(ebp-0x10u,0)=esp;
M32(ebp-0x14u,0)=ebx;
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lbefeb8;}
Lbefe4d:;
M32(ebp-0x4u,0)=0x1u;
eax=edi;
{u16 a=M16(edi,0),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbefe69;}
Lbefe5c:;

Lbefe60:;
eax=eax+0x2u;
{u16 a=M16(eax,0),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbefe60;}
Lbefe69:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0xbefe71)g_esp=esp;eax=f_bf1ba0(0,0);esp+=16;edx=RG(edx);
eax=ebx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lbefea4:;
ecx=M32(ebp-0xcu,0);
eax=M32(ebp-0x14u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lbefeb8:;
esp-=4;M32(esp,0)=0x42b9d20u;
CP(0xbefec2)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42b9d20u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbefe4d;}
Lbefed2:;
ecx=0x42b9d28u;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xbefee3)g_esp=esp;eax=f_bf1970(ecx,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x2857df0u;
CP(0xbefeed)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x42b9d20u;
CP(0xbefefa)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lbefe4d;
}
static const u32 e_befe10[]={0xbefea4,0};
u32 f_befe10(u32 ecx,u32 edx){return eh_run(b_befe10,e_befe10,0,ecx,edx);}
u32 f_befe84(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lbefe84:;
eax=M32(ebp-0x14u,0);
M32(eax,0)=0x0u;
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
eax=0xbefea4u;
esp+=4;g_esp=esp;return eax;
}
static u32 b_beff10(u32 ecx,u32 edx,u32 entry){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
switch(entry){case 0:break;case 0xbeffa9:ebp=RG(ebp);goto Lbeffa9;}
Lbeff10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2729d71u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(eax,0);
edi=ecx;
eax=M32(0x42b9d78u,0);
ebx=edx;
M32(ebp-0x10u,0)=esp;
M32(ebp-0x14u,0)=edi;
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lbeffbd;}
Lbeff4d:;
ecx=ebx;
M32(ebp-0x4u,0)=0x1u;
edx=(ecx+1);

Lbeff60:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbeff60;}
Lbeff67:;
ecx=ecx-edx;
eax=(ecx+ebx);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
CP(0xbeff74)g_esp=esp;eax=f_bf2130(0,0);esp+=16;edx=RG(edx);
eax=edi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lbeffa9:;
ecx=M32(ebp-0xcu,0);
eax=M32(ebp-0x14u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lbeffbd:;
esp-=4;M32(esp,0)=0x42b9d78u;
CP(0xbeffc7)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42b9d78u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbeff4d;}
Lbeffd7:;
ecx=0x42b9d80u;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xbeffe8)g_esp=esp;eax=f_bf1970(ecx,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x2857e00u;
CP(0xbefff2)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x42b9d78u;
CP(0xbeffff)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lbeff4d;
}
static const u32 e_beff10[]={0xbeffa9,0};
u32 f_beff10(u32 ecx,u32 edx){return eh_run(b_beff10,e_beff10,0,ecx,edx);}
u32 f_beff87(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lbeff87:;
eax=M32(ebp-0x14u,0);
ecx=0;
M32(eax,0)=0x0u;
M32(eax,16)=0x0u;
M32(eax,20)=0x7u;
M16(eax,0)=(u16)ecx;
eax=0xbeffa9u;
esp+=4;g_esp=esp;return eax;
}

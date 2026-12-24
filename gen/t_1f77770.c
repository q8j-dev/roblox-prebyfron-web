#include "web.h"
u32 f_6f8e90(u32,u32);
u32 f_704710(u32,u32);
u32 f_70c3a0(u32,u32);
u32 f_70e820(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_719470(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719a00(u32,u32);
u32 f_b5c880(u32,u32);
u32 f_1a48280(u32,u32);
u32 f_1a5a470(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1eaeab0(u32,u32);
u32 f_1eaeb30(u32,u32);
u32 f_1eaec80(u32,u32);
u32 f_1eaed20(u32,u32);
u32 f_1eaedb0(u32,u32);
u32 f_1eaef50(u32,u32);
u32 f_1eaef70(u32,u32);
u32 f_1f3fb60(u32,u32);
u32 f_1f77bd0(u32,u32);
u32 f_1f77e30(u32,u32);
u32 f_202a560(u32,u32);
u32 f_202b240(u32,u32);
u32 f_202b480(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_1f77770(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1f77770:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280e3eeu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x50u;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x10u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
eax=(eax&0xffff0000u)|(u16)(M16(0x31abe2cu,0));
M32(ebp-0x30u,0)=0x0u;
M16(ebp-0x30u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x31abe2eu,0));
M32(ebp-0x10u,0)=0x1u;
M32(ebp-0x1cu,0)=0xfu;
M32(ebp-0x20u,0)=0x3u;
M8(ebp-0x2eu,0)=(u8)eax;
M8(ebp-0x2du,0)=0x0u;
eax=(ebp-0x30u);
M32(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x50u);
CP(0x1f777f1)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(ebp-0x38u);
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x1f777fd)g_esp=esp;eax=f_6f8e90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x4u;
ecx=(ebp-0x50u);
eax=M32(edi,4);
esp-=4;M32(esp,0)=ecx;
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f7781d;}
L1f7780d:;
edx=eax;
SG(ebx);CP(0x1f77814)g_esp=esp;eax=f_1eaeab0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 t=(edi+4),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1f77825;
L1f7781d:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x1f77825)g_esp=esp;eax=f_1eaeb30(ecx,0);esp+=12;
L1f77825:;
eax=M32(ebp-0x38u,0);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
ecx=eax;
CP(0x1f77836)g_esp=esp;eax=f_70e820(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x5u;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1f77842)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x3cu,0);
esp=esp+0x4u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1f7785a;}
L1f7784d:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1f7785a)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1f7785a:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0xfu;
M8(ebp-0x50u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1f778a6;}
L1f77878:;
ecx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1f77896;}
L1f77885:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1f779e0;}
L1f77896:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x1f778a3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1f778a6:;
ecx=(ebp-0x24u);
M32(ebp-0x4u,0)=0x0u;
CP(0x1f778b5)g_esp=esp;eax=f_202b240(ecx,0);esp+=4;
M32(ebp-0x4u,0)=0xdu;
ebx=M32(ebp-0x20u,0);
esi=M32(ebp-0x24u,0);
M32(ebp-0x14u,0)=ebx;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f77913;}
L1f778c9:;

L1f778d0:;
ebx=M32(edi,4);
esp-=4;M32(esp,0)=esi;
{u32 a=ebx,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f778fd;}
L1f778d9:;
ecx=ebx;
M32(ebp-0x18u,0)=ebx;
CP(0x1f778e3)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(esi+24);
M8(ebp-0x4u,0)=0xeu;
ecx=(ebx+24);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1f778f3)g_esp=esp;eax=f_70c3a0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0xdu;
{u32 t=(edi+4),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1f77905;
L1f778fd:;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1f77905)g_esp=esp;eax=f_1f77bd0(ecx,0);esp+=12;edx=RG(edx);
L1f77905:;
esi=esi+0x20u;
{u32 a=esi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f778d0;}
L1f7790d:;
ebx=M32(ebp-0x20u,0);
esi=M32(ebp-0x24u,0);
L1f77913:;
M8(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f779cb;}
L1f7791f:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f7799d;}
L1f77923:;
esi=esi+0x18u;
L1f77926:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1f77933)g_esp=esp;eax=f_70e820(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0xfu;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1f77941)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x0u;
esp=esp+0x4u;
eax=M32(esi-0x4u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1f7797e;}
L1f77950:;
ecx=M32(esi-0x18u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1f7796a;}
L1f7795b:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1f779e5;}
L1f77968:;
ecx=edx;
L1f7796a:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x10u;
SG(ebx);CP(0x1f77977)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
L1f7797e:;
M32(esi-0x8u,0)=0x0u;
M32(esi-0x4u,0)=0xfu;
M8(esi-0x18u,0)=0x0u;
esi=esi+0x20u;
eax=(esi-0x18u);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f77926;}
L1f7799a:;
esi=M32(ebp-0x24u,0);
L1f7799d:;
eax=M32(ebp-0x1cu,0);
ecx=esi;
eax=eax-esi;
eax=eax&0xffffffe0u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1f779bb;}
L1f779ae:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1f779e5;}
L1f779bb:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x12u;
SG(ebx);CP(0x1f779c8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1f779cb:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1f779e0:;
SG(ebx);SG(edi);CP(0x1f779e5)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1f779e5);
L1f779e5:;
SG(ebx);SG(edi);CP(0x1f779ea)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1f779ea);
}
u32 f_1f779f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1f779f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280e41cu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
eax=M32(ecx,0);
edx=(ebp-0x18u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
eax=M32(eax,0);
{u32 t=eax;CP(0x1f77a16)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(ebp-0x4u,0)=0x0u;
ecx=eax;
esi=M32(ebp,12);
edx=esi;
SG(ebx);CP(0x1f77a29)g_esp=esp;eax=f_1f3fb60(ecx,edx);esp+=4;
ecx=(ebp-0x18u);
M8(ebp,15)=(u8)eax;
M32(ebp-0x4u,0)=0xffffffffu;
SG(ebx);SG(edi);CP(0x1f77a3b)g_esp=esp;eax=f_1eaef70(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f77a5f;}
L1f77a41:;
esp-=4;M32(esp,0)=0x3955c54u;
esp-=4;M32(esp,0)=0x1dbu;
esp-=4;M32(esp,0)=0x3955be8u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1f77a5a)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L1f77b18;
L1f77a5f:;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=esi;
edx=M32(esi,16);
if((ca<cb)){goto L1f77a6c;}
L1f77a6a:;
ecx=M32(esi,0);
L1f77a6c:;
esp=esp-0x8u;
eax=esp;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
M32(eax,0)=0x31abe2cu;
M32(eax,4)=0x3u;
CP(0x1f77a85)g_esp=esp;eax=f_1a5a470(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1f77ac7;}
L1f77a8c:;
esp-=4;M32(esp,0)=0x4cu;
SG(ebx);CP(0x1f77a93)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f77b35;}
L1f77a9e:;
M32(ebp,12)=eax;
ecx=eax;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);SG(edi);CP(0x1f77aaf)g_esp=esp;eax=f_202a560(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(ebp,8);
M32(ecx,0)=eax;
eax=ecx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1f77ac7:;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=esi;
edx=M32(esi,16);
if((ca<cb)){goto L1f77ad4;}
L1f77ad2:;
ecx=M32(esi,0);
L1f77ad4:;
esp=esp-0x8u;
eax=esp;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
M32(eax,0)=0x31abe18u;
M32(eax,4)=0x3u;
CP(0x1f77aed)g_esp=esp;eax=f_1a5a470(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1f77b1b;}
L1f77af4:;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esi,16);
if((ca<cb)){goto L1f77aff;}
L1f77afd:;
esi=M32(esi,0);
L1f77aff:;
esp=esp-0x8u;
eax=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
M32(eax,0)=0x31abe1cu;
M32(eax,4)=0x4u;
CP(0x1f77b18)g_esp=esp;eax=f_1a5a470(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1f77b18:;
esp=esp+0x10u;
L1f77b1b:;
eax=M32(ebp,8);
ecx=M32(ebp-0xcu,0);
esi=M32(esp,0);esp+=4;
M32(eax,0)=0x0u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1f77b35:;
ecx=(ebp-0x18u);
CP(0x1f77b3d)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x1f77b4b)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1f77b4b);
}
u32 f_1f77b50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1f77b50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e53bdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=M32(edi,4);
{u32 a=ebx,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f77bae;}
L1f77b75:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=ebx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x10u,0)=ebx;
CP(0x1f77b84)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(esi+24);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebx+24);
SG(ebx);CP(0x1f77b97)g_esp=esp;eax=f_70c3a0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 t=(edi+4),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1f77bae:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x1f77bb7)g_esp=esp;eax=f_1f77bd0(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1f77bd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1f77bd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280e43du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=esp;
edx=M32(esi,0);
ebx=ebx-edx;
eax=M32(esi,4);
eax=eax-edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f77d0f;}
L1f77c0d:;
ecx=M32(esi,8);
edi=(eax+1);
ecx=ecx-edx;
M32(ebp-0x1cu,0)=edi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=0x7ffffffu;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1f77c9d;}
L1f77c2a:;
edi=0x7ffffffu;
M32(ebp-0x24u,0)=edi;
L1f77c32:;
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1f77c3d)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=ebx&0xffffffe0u;
M32(ebp-0x18u,0)=eax;
ebx=ebx+eax;
M32(ebp-0x4u,0)=0x0u;
esp=esp+0x4u;
M32(ebp-0x28u,0)=ebx;
ecx=ebx;
M32(ebp-0x2cu,0)=ebx;
eax=(ebx+32);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(ebp-0x20u,0)=eax;
M32(ebp-0x14u,0)=eax;
CP(0x1f77c68)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,12);
ecx=(ebx+24);
eax=eax+0x18u;
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1f77c7b)g_esp=esp;eax=f_70c3a0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,8);
M8(ebp-0x4u,0)=0x0u;
edx=M32(esi,4);
ecx=M32(esi,0);
M32(ebp-0x14u,0)=ebx;
ebx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=ebx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f77cb2;}
L1f77c92:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x1f77c9b)g_esp=esp;eax=f_1eaed20(ecx,edx);esp+=16;
goto L1f77cce;
L1f77c9d:;
eax=(edx+ecx);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edi=eax;}
M32(ebp-0x24u,0)=edi;
{u32 a=edi,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1f77d14;}
L1f77cb0:;
goto L1f77c32;
L1f77cb2:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x1f77cbb)g_esp=esp;eax=f_1eaedb0(ecx,0);esp+=16;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
M32(ebp-0x14u,0)=ebx;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1f77cce)g_esp=esp;eax=f_1eaedb0(ecx,0);esp+=16;
L1f77cce:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x1f77cda)g_esp=esp;eax=f_1eaec80(ecx,0);esp+=16;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=M32(ebp-0x28u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1f77d0f:;
CP(0x1f77d14)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1f77d14);
L1f77d14:;
CP(0x1f77d19)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x1f77d19);
}
u32 f_1f77cf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};
L1f77cf0:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1f77cfb)g_esp=esp;eax=f_1eaef50(ecx,0);esp+=12;edx=RG(edx);
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1f77d06)g_esp=esp;eax=f_b5c880(0,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x1f77d0f)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
CP(0x1f77d14)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1f77d14);
}
u32 f_1f77d20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f77d20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280e47bu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=ebx;
edi=M32(ebp,12);
esi=(ebx+8);
M32(ebp-0x4u,0)=0x0u;
ecx=esi;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
M32(ebx,0)=0x3955c88u;
M32(ebx,4)=eax;
M32(ebp,8)=esi;
CP(0x1f77d65)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(edi+24);
M8(ebp-0x4u,0)=0x1u;
ecx=(esi+24);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1f77d75)g_esp=esp;eax=f_70c3a0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=(ebx+40);
M32(esi,0)=0x0u;
M8(ebp-0x4u,0)=0x3u;
edx=(ebp+8);
ecx=M32(ebx,4);
M32(ebx,44)=0x0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0x1f77d96)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f77db0;}
L1f77d9a:;
edx=M32(eax,0);
M32(eax,0)=0x0u;
ecx=M32(esi,0);
M32(esi,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f77db0;}
L1f77daa:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1f77db0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f77db0:;
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f77dbd;}
L1f77db7:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1f77dbd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f77dbd:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1f77de0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1f77de0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
SG(edi);CP(0x1f77e00)g_esp=esp;eax=f_1f77e30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1f77e16;}
L1f77e06:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1f77e13)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1f77e16:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f77e30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1f77e30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebx,0)=0x3955c88u;
ecx=M32(ebx,40);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f77e60;}
L1f77e5a:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1f77e60)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1f77e60:;
eax=M32(ebx,32);
esi=(ebx+32);
ecx=esi;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1f77e71)g_esp=esp;eax=f_70e820(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1f77e7f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebx,28);
esp=esp+0x4u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1f77e97;}
L1f77e8a:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebx+8);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1f77e97)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1f77e97:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(ebx,24)=0x0u;
M32(ebx,28)=0xfu;
M8(ebx,8)=0x0u;
M32(ebx,0)=0x3944b8cu;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1f77ed0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1f77ed0:;
ecx=M32(ecx,40);
eax=M32(ecx,0);
{u32 t=M32(eax,20);g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
}
u32 f_1f77ee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1f77ee0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ecx,40);
eax=M32(ecx,0);
ebp=M32(esp,0);esp+=4;
{u32 t=M32(eax,4);g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
}
u32 f_1f77ef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f77ef0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280e4a7u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esi=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,40);
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x1f77f1c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=0xfffffff1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f77f8a;}
L1f77f21:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x1c8u;
SG(ebx);CP(0x1f77f2c)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f77f9b;}
L1f77f35:;
M32(ebp-0x10u,0)=edi;
ecx=(esi+8);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
ecx=edi;
SG(ebx);CP(0x1f77f4e)g_esp=esp;eax=f_202b480(ecx,edx);esp+=16;edx=RG(edx);
M32(edi,0)=0x3963b3cu;
M32(ebp-0x4u,0)=0xffffffffu;
ecx=M32(esi,40);
M32(esi,40)=edi;
edi=M32(esp,0);esp+=4;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f77f6c;}
L1f77f66:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1f77f6c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1f77f6c:;
edx=M32(esi,44);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f77f7c;}
L1f77f73:;
ecx=M32(esi,40);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,16);CP(0x1f77f7c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f77f7c:;
ecx=M32(esi,40);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x1f77f8a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f77f8a:;
ecx=M32(ebp-0xcu,0);
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1f77f9b:;
ecx=(ebp-0x1cu);
CP(0x1f77fa3)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x1f77fb1)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1f77fb1);
}
u32 f_1f77fc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1f77fc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ecx,40);
eax=M32(ecx,0);
ebp=M32(esp,0);esp+=4;
{u32 t=M32(eax,24);g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
}
u32 f_1f77fd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1f77fd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
M32(ecx,44)=edx;
ecx=M32(ecx,40);
eax=M32(ecx,0);
M32(ebp,8)=edx;
ebp=M32(esp,0);esp+=4;
{u32 t=M32(eax,16);g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
}
u32 f_1f77ff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1f77ff0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ecx,40);
eax=M32(ecx,0);
ebp=M32(esp,0);esp+=4;
{u32 t=M32(eax,28);g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
}

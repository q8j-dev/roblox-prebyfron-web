#include "web.h"
u32 f_1113900(u32,u32);
u32 f_11139e0(u32,u32);
u32 f_1113a60(u32,u32);
u32 f_11313d0(u32,u32);
u32 f_269d7e0(u32,u32);
u32 f_269deb0(u32,u32);
u32 f_11375b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L11375b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x48u;
eax=M32(ebp,24);
edx=0x2u;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
eax=eax+edi;
esi=M32(ecx,12);
M32(esp,12)=eax;
eax=eax+0xfffffff0u;
M32(esp,16)=eax;
eax=M32(ecx,4);
M32(esp,8)=eax;
eax=eax+esi;
esp-=4;M32(esp,0)=0x2u;
M32(esp,28)=esi;
M32(esp,44)=eax;
CP(0x11375f1)g_esp=esp;eax=f_11313d0(ecx,edx);esp+=4;
ecx=M32(ebp,16);
esp=esp+0x4u;
eax=M32(eax,0);
M32(esp,76)=eax;
eax=M32(ecx,0);
M32(esp,28)=eax;
eax=M32(ecx,4);
M32(esp,32)=eax;
eax=M32(ebp,8);
ecx=M32(eax,164);
edx=M32(ecx,4);
eax=M32(ecx,12);
ecx=M32(ecx,0);
eax=eax+edx;
M32(esp,56)=edx;
edx=edx-ecx;
M32(esp,72)=ecx;
edx=edx+esi;
ecx=ecx-eax;
M32(esp,64)=eax;
ecx=ecx-M32(esp,40);
eax=M32(ebp,8);
ecx=ecx+edi;
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
M32(esp,52)=edx;
edx=0x6u;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
ecx=M32(eax,28);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(eax,184);
esi=esi+edi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,48)=esi;
if((ca<cb)){edx=eax;}
eax=M32(ebp,8);
eax=M32(eax,36);
M32(esp,20)=eax;
eax=M32(esp,8);
eax=eax+ecx;
{u32 a=eax,b=M32(esp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1137674;}
L1137670:;
eax=0;
goto L113767f;
L1137674:;
eax=M32(esp,16);
eax=eax-ecx;
eax=eax-M32(esp,8);
{u32 a=eax;u32 r=a+1;eax=r;}
L113767f:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,68)=0x8u;
if((fa>fb)){eax=M32(esp,68);}
eax=eax+ecx;
M32(esp,68)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1137799;}
L113769d:;
esi=(edx-0x4u);
edi=ecx;
L11376a2:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1137765;}
L11376ab:;
switch(esi){case 0:goto L1137765;case 1:goto L11376b2;case 2:goto L11376e1;case 3:goto L113770d;case 4:goto L1137739;default:BADJMP(0x11376ab,esi);}
L11376b2:;
eax=M32(esp,8);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(edi+eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+eax,0);esp-=4;M32(esp,0)=t;}
CP(0x11376cc)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x38u;
ecx=ecx-M32(esp,20);
SG(eax);CP(0x11376da)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
goto L113777b;
L11376e1:;
eax=M32(esp,8);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(edi+eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+eax,0);esp-=4;M32(esp,0)=t;}
CP(0x11376fb)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x38u;
ecx=ecx-M32(esp,20);
SG(eax);CP(0x1137709)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
goto L113777b;
L113770d:;
eax=M32(esp,8);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbfa56300u;
{u32 t=M32(edi+eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+eax,0);esp-=4;M32(esp,0)=t;}
CP(0x1137727)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x38u;
ecx=ecx-M32(esp,20);
SG(eax);CP(0x1137735)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
goto L113777b;
L1137739:;
eax=M32(esp,8);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xb7a56463u;
{u32 t=M32(edi+eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+eax,0);esp-=4;M32(esp,0)=t;}
CP(0x1137753)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x38u;
ecx=ecx-M32(esp,20);
SG(eax);CP(0x1137761)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
goto L113777b;
L1137765:;
eax=M32(esp,8);
ecx=0x18u;
ecx=ecx-M32(esp,20);
edx=M32(edi+eax,0)*0x9e3779b1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
L113777b:;
ecx=M32(ebp,8);
eax=edi;
eax=eax&0x7u;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ecx+eax*4,44)=edx;
{u32 a=edi,b=M32(esp,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11376a2;}
L1137792:;
esi=M32(esp,48);
edi=M32(ebp,20);
L1137799:;
{u32 a=esi,b=M32(esp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1137b1c;}
L11377a3:;
edi=M32(esp,8);
ecx=(esi+1);
eax=M32(esp,24);
edx=esi;
edx=edx-M32(esp,28);
edx=edx-edi;
M32(esp,48)=0x0u;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(esp,20)=ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L11377d3;}
L11377c7:;
edi=edx;
edi=edi-M32(esp,52);
edi=edi+M32(esp,56);
goto L11377d5;
L11377d3:;
edi=edi+edx;
L11377d5:;
eax=eax-edx;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113784a;}
L11377dd:;
eax=M32(edi,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113784a;}
L11377e3:;
{u32 a=edx,b=M32(esp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,12);
if((ca<cb)){ecx=M32(esp,72);}
esi=esi+0x5u;
edi=edi+0x4u;
M32(esp,68)=ecx;
eax=esi;
M32(esp,44)=esi;
eax=eax-edi;
edx=edi;
eax=eax+ecx;
ecx=M32(esp,12);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x1137817)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0x4u;
ecx=(esi+edi);
{u32 a=ecx,b=M32(esp,68);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113783e;}
L1137825:;
ecx=M32(esp,44);
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
edx=M32(esp,44);
ecx=(esi+ecx);
CP(0x1137839)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esi=esi+eax;
L113783e:;
eax=(esi+4);
M32(esp,36)=eax;
goto L1137906;
L113784a:;
eax=(esp+60);
M32(esp,60)=0x3b9ac9ffu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,92);CP(0x1137863)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
esp=esp+0x10u;
M32(esp,36)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1137afa;}
L1137874:;
ecx=M32(esp,60);
eax=esi;
M32(esp,20)=eax;
M32(esp,48)=ecx;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1137afa;}
L113788b:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1137906;}
L1137890:;
edx=esi;
edx=edx-ecx;
ecx=M32(esp,8);
edx=edx-ecx;
edx=edx+0x2u;
{u32 a=edx,b=M32(esp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L11378af;}
L11378a3:;
ecx=edx;
ecx=ecx-M32(esp,52);
ecx=ecx+M32(esp,56);
goto L11378b1;
L11378af:;
ecx=ecx+edx;
L11378b1:;
{u32 a=edx,b=M32(esp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(esp,40);
edx=edi;
if((ca<cb)){edx=M32(esp,64);}
edi=M32(esp,36);
M32(esp,32)=edx;
{u32 a=esi,b=M32(ebp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11378f3;}
L11378cd:;

L11378d0:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11378ef;}
L11378d4:;
edx=(eax-0x1u);
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u8 a=(u8)eax,b=M8(ecx-0x1u,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L11378ef;}
L11378de:;
eax=edx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=M32(esp,32);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(esp,20)=eax;
{u32 a=eax,b=M32(ebp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L11378d0;}
L11378ef:;
M32(esp,36)=edi;
L11378f3:;
eax=M32(esp,28);
M32(esp,32)=eax;
eax=M32(esp,48);
eax=eax+0xfffffffeu;
M32(esp,28)=eax;
L1137906:;
edx=M32(esp,20);
ecx=M32(ebp,20);
edx=edx-ecx;
edi=M32(ebp,12);
esi=M32(esp,12);
esi=esi+0xffffffe0u;
M32(esp,44)=edx;
eax=(edx+ecx);
M32(esp,68)=eax;
{u32 a=M32(esp,68),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(edi,12);
esi=M32(esp,20);
if((fa>fb)){goto L113798a;}
L1137931:;
x0=MV(ecx,0);
MV(eax,0)=x0;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11379aa;}
L113793c:;
x0=MV(ecx,16);
eax=(edx-0x10u);
edx=(ecx+16);
ecx=M32(edi,12);
ecx=ecx+0x10u;
esi=(ecx+eax);
M32(esp,68)=esi;
esi=M32(esp,20);
MV(ecx,0)=x0;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L11379a6;}
L113795f:;
eax=M32(esp,68);
ecx=ecx+0x10u;
edx=edx+0x10u;

L1137970:;
x0=MV(edx,0);
edx=(edx+32);
MV(ecx,0)=x0;
x0=MV(edx-0x10u,0);
MV(ecx,16)=x0;
ecx=ecx+0x20u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1137970;}
L1137988:;
goto L11379a6;
L113798a:;
edx=M32(esp,12);
edx=edx+0xffffffe0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,72);esp-=4;M32(esp,0)=t;}
edx=ecx;
ecx=eax;
CP(0x113799f)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
esi=M32(esp,28);
esp=esp+0x8u;
L11379a6:;
edx=M32(esp,44);
L11379aa:;
{u32 t=(edi+12),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11379c7;}
L11379b5:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x1u;
M32(edi,40)=eax;
L11379c7:;
eax=M32(edi,4);
ecx=M32(esp,48);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M16(eax,4)=(u16)edx;
eax=M32(edi,4);
M32(eax,0)=ecx;
ecx=M32(esp,36);
edx=(ecx-0x3u);
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11379f9;}
L11379e7:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x2u;
M32(edi,40)=eax;
L11379f9:;
eax=M32(edi,4);
esi=esi+ecx;
M32(ebp,20)=esi;
M16(eax,6)=(u16)edx;
{u32 t=(edi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,16);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1137b11;}
L1137a15:;
eax=M32(esp,24);
edx=esi;
edx=edx-M32(esp,32);
ecx=edx;
ecx=ecx-M32(esp,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1137a33;}
L1137a29:;
edx=ecx;
edx=edx-M32(esp,52);
edx=edx+M32(esp,56);
L1137a33:;
eax=eax-ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1137b0d;}
L1137a3f:;
eax=M32(edx,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1137b0d;}
L1137a49:;
{u32 a=ecx,b=M32(esp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(esi+4);
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
eax=M32(esp,16);
if((ca<cb)){eax=M32(esp,76);}
edx=edx+0x4u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
CP(0x1137a6a)g_esp=esp;eax=f_1113a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,44);
esp=esp+0xcu;
edx=(eax+4);
eax=M32(esp,28);
M32(esp,32)=eax;
eax=M32(esp,12);
eax=eax+0xffffffe0u;
M32(esp,28)=ecx;
ecx=M32(edi,12);
M32(esp,68)=edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1137a9a;}
L1137a92:;
x0=MV(esi,0);
MV(ecx,0)=x0;
goto L1137aaa;
L1137a9a:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
edx=esi;
CP(0x1137aa3)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
edx=M32(esp,76);
esp=esp+0x8u;
L1137aaa:;
edi=M32(ebp,12);
ecx=0;
eax=M32(edi,4);
M16(eax,4)=(u16)ecx;
ecx=(edx-0x3u);
eax=M32(edi,4);
M32(eax,0)=0x1u;
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1137adc;}
L1137aca:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x2u;
M32(edi,40)=eax;
L1137adc:;
eax=M32(edi,4);
esi=esi+edx;
M32(ebp,20)=esi;
M16(eax,6)=(u16)ecx;
{u32 t=(edi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,16);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1137a15;}
L1137af8:;
goto L1137b11;
L1137afa:;
edi=M32(ebp,20);
eax=esi;
eax=eax-edi;
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi+eax;
eax=M32(esp,16);
goto L1137b14;
L1137b0d:;
eax=M32(esp,16);
L1137b11:;
edi=M32(ebp,20);
L1137b14:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11377a3;}
L1137b1c:;
ecx=M32(ebp,16);
eax=M32(esp,28);
M32(ecx,0)=eax;
eax=M32(esp,32);
M32(ecx,4)=eax;
eax=M32(esp,12);
eax=eax-edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1137b50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1137b50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x68u;
eax=M32(ebp,24);
edx=0x2u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
eax=eax+edi;
M32(esp,8)=eax;
eax=eax+0xfffffff0u;
ecx=M32(esi,4);
M32(esp,28)=eax;
eax=M32(esi,12);
M32(esp,12)=eax;
eax=eax+ecx;
M32(esp,16)=ecx;
ecx=esi;
esp-=4;M32(esp,0)=0x3u;
M32(esp,48)=eax;
CP(0x1137b93)g_esp=esp;eax=f_11313d0(ecx,edx);esp+=4;
ecx=M32(ebp,16);
esp=esp+0x4u;
eax=M32(eax,0);
M32(esp,80)=eax;
eax=M32(ecx,0);
M32(esp,40)=eax;
eax=M32(ecx,4);
ecx=M32(esi,164);
M32(esp,52)=eax;
edx=M32(ecx,4);
eax=M32(ecx,12);
ecx=M32(ecx,0);
eax=eax+edx;
M32(esp,96)=eax;
eax=edx;
eax=eax-ecx;
M32(esp,68)=ecx;
ecx=ecx-M32(esp,96);
ecx=ecx-M32(esp,44);
ecx=ecx+edi;
M32(esp,64)=edx;
edx=M32(esp,12);
eax=eax+edx;
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
M32(esp,60)=eax;
eax=M32(ebp,8);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+edi;
ecx=0x6u;
M32(esp,88)=esi;
edi=M32(eax,28);
eax=M32(eax,184);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
eax=M32(ebp,8);
eax=M32(eax,36);
M32(esp,36)=eax;
eax=M32(esp,16);
eax=eax+edi;
{u32 a=eax,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1137c1b;}
L1137c17:;
eax=0;
goto L1137c26;
L1137c1b:;
eax=M32(esp,28);
eax=eax-edi;
eax=eax-M32(esp,16);
{u32 a=eax;u32 r=a+1;eax=r;}
L1137c26:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,92)=0x8u;
if((fa>fb)){eax=M32(esp,92);}
eax=eax+edi;
M32(esp,92)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1137d3f;}
L1137c44:;
esi=(ecx-0x4u);
L1137c47:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1137d0a;}
L1137c50:;
switch(esi){case 0:goto L1137d0a;case 1:goto L1137c57;case 2:goto L1137c86;case 3:goto L1137cb2;case 4:goto L1137cde;default:BADJMP(0x1137c50,esi);}
L1137c57:;
eax=M32(esp,16);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbb000000u;
{u32 t=M32(edi+eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+eax,0);esp-=4;M32(esp,0)=t;}
CP(0x1137c71)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x38u;
ecx=ecx-M32(esp,36);
SG(eax);CP(0x1137c7f)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
goto L1137d20;
L1137c86:;
eax=M32(esp,16);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbf9b0000u;
{u32 t=M32(edi+eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+eax,0);esp-=4;M32(esp,0)=t;}
CP(0x1137ca0)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x38u;
ecx=ecx-M32(esp,36);
SG(eax);CP(0x1137cae)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
goto L1137d20;
L1137cb2:;
eax=M32(esp,16);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xbfa56300u;
{u32 t=M32(edi+eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+eax,0);esp-=4;M32(esp,0)=t;}
CP(0x1137ccc)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x38u;
ecx=ecx-M32(esp,36);
SG(eax);CP(0x1137cda)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
goto L1137d20;
L1137cde:;
eax=M32(esp,16);
esp-=4;M32(esp,0)=0xcf1bbcdcu;
esp-=4;M32(esp,0)=0xb7a56463u;
{u32 t=M32(edi+eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+eax,0);esp-=4;M32(esp,0)=t;}
CP(0x1137cf8)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0x38u;
ecx=ecx-M32(esp,36);
SG(eax);CP(0x1137d06)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
goto L1137d20;
L1137d0a:;
eax=M32(esp,16);
ecx=0x18u;
ecx=ecx-M32(esp,36);
edx=M32(edi+eax,0)*0x9e3779b1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
L1137d20:;
ecx=M32(ebp,8);
eax=edi;
eax=eax&0x7u;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ecx+eax*4,44)=edx;
{u32 a=edi,b=M32(esp,92);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1137c47;}
L1137d37:;
esi=M32(esp,88);
edx=M32(esp,12);
L1137d3f:;
{u32 a=esi,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1138329;}
L1137d49:;

L1137d50:;
eax=esi;
ecx=(esi+1);
eax=eax-M32(esp,40);
edi=0;
M32(esp,76)=eax;
eax=eax-M32(esp,16);
M32(esp,48)=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,24)=edi;
M32(esp,20)=edi;
M32(esp,36)=ecx;
M32(esp,56)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1137d88;}
L1137d7c:;
edx=eax;
edx=edx-M32(esp,60);
edx=edx+M32(esp,64);
goto L1137d8e;
L1137d88:;
edx=M32(esp,16);
edx=edx+eax;
L1137d8e:;
eax=M32(esp,12);
eax=eax-M32(esp,56);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1137e05;}
L1137d9c:;
eax=M32(edx,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1137e05;}
L1137da2:;
eax=M32(esp,12);
edi=(edx+4);
{u32 a=M32(esp,56),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=edi;
ecx=M32(esp,8);
eax=(esi+5);
if((ca<cb)){ecx=M32(esp,68);}
eax=eax-edi;
eax=eax+ecx;
M32(esp,92)=ecx;
ecx=M32(esp,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=(esi+5);
CP(0x1137dd5)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,56)=eax;
ecx=(eax+edi);
{u32 a=ecx,b=M32(esp,92);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1137dfe;}
L1137de5:;
{u32 t=M32(esp,8);esp-=4;M32(esp,0)=t;}
edx=M32(esp,48);
ecx=(eax+5);
ecx=ecx+esi;
CP(0x1137df7)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,56);
L1137dfe:;
edi=(eax+4);
M32(esp,24)=edi;
L1137e05:;
eax=(esp+88);
M32(esp,88)=0x3b9ac9ffu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,96);CP(0x1137e1e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1137e37;}
L1137e25:;
edi=eax;
M32(esp,36)=esi;
eax=M32(esp,88);
M32(esp,24)=edi;
M32(esp,20)=eax;
L1137e37:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1137e4c;}
L1137e3c:;
eax=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=eax-M32(ebp,20);
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=esi+eax;
goto L113831b;
L1137e4c:;
{u32 a=esi,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L11380c5;}
L1137e56:;
eax=(esi+4);
M32(esp,32)=eax;
eax=M32(esp,64);
eax=eax-M32(esp,60);
eax=eax-M32(esp,40);
eax=eax-M32(esp,16);
eax=eax+esi;
M32(esp,56)=eax;
L1137e73:;
ecx=M32(esp,76);
edx=eax;
{u32 t=(esp+56);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 t=(esp+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(esp,108)=eax;
eax=ecx;
M32(esp,92)=ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,76)=ecx;
ecx=M32(esp,48);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,48)=ecx;
if((ca>=cb)){edx=eax;}
eax=M32(esp,12);
eax=eax-ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1137f4e;}
L1137eb1:;
eax=M32(edx,1);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1137f4e;}
L1137ebc:;
eax=M32(esp,48);
edi=(edx+5);
{u32 a=eax,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=edi;
ecx=M32(esp,8);
if((ca<cb)){ecx=M32(esp,68);}
eax=M32(esp,32);
eax=eax-edi;
M32(esp,100)=ecx;
eax=eax+ecx;
ecx=M32(esp,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,36);
CP(0x1137ef1)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esp,104)=eax;
ecx=(edi+eax);
{u32 a=ecx,b=M32(esp,100);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1137f1b;}
L1137f01:;
ecx=M32(esp,32);
{u32 t=M32(esp,8);esp-=4;M32(esp,0)=t;}
edx=M32(esp,48);
ecx=ecx+eax;
CP(0x1137f14)g_esp=esp;eax=f_11139e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=eax+M32(esp,104);
L1137f1b:;
edi=M32(esp,24);
edx=(eax+4);
eax=M32(esp,20);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1137f4e;}
L1137f2f:;
ecx=(edi+edi*2);
ecx=ecx-eax;
eax=(edx+edx*2);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1137f4e;}
L1137f3c:;
edi=edx;
M32(esp,20)=0x0u;
M32(esp,24)=edi;
M32(esp,36)=esi;
L1137f4e:;
eax=(esp+72);
M32(esp,72)=0x3b9ac9ffu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,96);CP(0x1137f67)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,88);
edx=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp=esp+0x10u;
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
M32(esp,104)=eax;
eax=M32(esp,20);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,100)=eax;
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1137fb0;}
L1137f89:;
ecx=(edi*4+4);
ecx=ecx-eax;
eax=(edx*4);
eax=eax-M32(esp,104);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1137fb0;}
L1137fa1:;
eax=M32(esp,72);
edi=edx;
M32(esp,24)=edi;
goto L11380af;
L1137fb0:;
{u32 a=esi,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L11380c5;}
L1137fba:;
ecx=M32(esp,108);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(esp,92);
edx=M32(esp,48);
eax=eax+0x2u;
{u32 t=(esp+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
M32(esp,76)=eax;
eax=(ecx+2);
M32(esp,56)=eax;
eax=M32(esp,12);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,48)=edx;
if((ca>=cb)){ecx=M32(esp,92);}
eax=eax-edx;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1138053;}
L1137ff1:;
eax=M32(ecx,2);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1138053;}
L1137ff8:;
{u32 a=edx,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(ecx+6);
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
eax=M32(esp,12);
if((ca<cb)){eax=M32(esp,72);}
ecx=M32(esp,36);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
CP(0x113801a)g_esp=esp;eax=f_1113a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
edx=(eax+4);
eax=M32(esp,100);
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1138053;}
L113802c:;
ecx=(edi*4);
ecx=ecx-eax;
eax=(edx*4);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1138053;}
L1138041:;
edi=edx;
M32(esp,20)=0x0u;
M32(esp,24)=edi;
M32(esp,36)=esi;
L1138053:;
eax=(esp+84);
M32(esp,84)=0x3b9ac9ffu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,96);CP(0x113806c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,100);
edx=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp=esp+0x10u;
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
ecx=M32(esp,20);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,108)=eax;
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11380c5;}
L113808a:;
ecx=(edi*4);
ecx=ecx-eax;
eax=(edx*4);
eax=eax-M32(esp,108);
ecx=ecx+0x7u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L11380c5;}
L11380a5:;
eax=M32(esp,84);
edi=edx;
M32(esp,24)=edx;
L11380af:;
M32(esp,20)=eax;
eax=M32(esp,56);
M32(esp,36)=esi;
{u32 a=esi,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1137e73;}
L11380c5:;
esi=M32(esp,20);
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1138140;}
L11380ce:;
edx=M32(esp,36);
eax=edx;
ecx=M32(esp,16);
eax=eax-esi;
eax=eax-ecx;
eax=eax+0x2u;
{u32 a=eax,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L11380f1;}
L11380e5:;
ecx=eax;
ecx=ecx-M32(esp,60);
ecx=ecx+M32(esp,64);
goto L11380f3;
L11380f1:;
ecx=ecx+eax;
L11380f3:;
{u32 a=eax,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(esp,44);
eax=edi;
if((ca<cb)){eax=M32(esp,96);}
edi=M32(esp,24);
M32(esp,76)=eax;
{u32 a=edx,b=M32(ebp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1138131;}
L113810f:;
esi=eax;
L1138111:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1138129;}
L1138115:;
eax=(eax&0xffffff00u)|(u8)(M8(edx-0x1u,0));
{u32 a=edx;u32 r=a-1;edx=r;}
{u8 a=(u8)eax,b=M8(ecx-0x1u,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1138129;}
L113811e:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(esp,36)=edx;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edx,b=M32(ebp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1138111;}
L1138129:;
esi=M32(esp,20);
M32(esp,24)=edi;
L1138131:;
eax=M32(esp,40);
M32(esp,52)=eax;
eax=(esi-0x2u);
M32(esp,40)=eax;
L1138140:;
esi=M32(esp,36);
ecx=esi;
edx=M32(ebp,20);
ecx=ecx-edx;
eax=M32(esp,8);
edx=edx+ecx;
edi=M32(ebp,12);
eax=eax+0xffffffe0u;
M32(esp,56)=eax;
M32(esp,76)=ecx;
eax=M32(edi,12);
{u32 a=edx,b=M32(esp,56);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L11381ba;}
L1138168:;
edx=M32(ebp,20);
x0=MV(edx,0);
MV(eax,0)=x0;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11381d0;}
L1138176:;
x0=MV(edx,16);
eax=(ecx-0x10u);
ecx=M32(edi,12);
ecx=ecx+0x10u;
esi=(ecx+eax);
M32(esp,108)=esi;
esi=M32(esp,36);
MV(ecx,0)=x0;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L11381cc;}
L1138196:;
eax=M32(esp,108);
ecx=ecx+0x10u;
edx=edx+0x20u;
L11381a0:;
x0=MV(edx,0);
edx=(edx+32);
MV(ecx,0)=x0;
x0=MV(edx-0x10u,0);
MV(ecx,16)=x0;
ecx=ecx+0x20u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11381a0;}
L11381b8:;
goto L11381cc;
L11381ba:;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
ecx=eax;
esp-=4;M32(esp,0)=edx;
edx=M32(ebp,20);
CP(0x11381c9)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
esp=esp+0x8u;
L11381cc:;
ecx=M32(esp,76);
L11381d0:;
{u32 t=(edi+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L11381ed;}
L11381db:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x1u;
M32(edi,40)=eax;
L11381ed:;
eax=M32(edi,4);
M16(eax,4)=(u16)ecx;
eax=M32(edi,4);
ecx=M32(esp,20);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(eax,0)=ecx;
ecx=M32(esp,24);
edx=(ecx-0x3u);
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L113821f;}
L113820d:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x2u;
M32(edi,40)=eax;
L113821f:;
eax=M32(edi,4);
esi=esi+ecx;
M32(ebp,20)=esi;
M16(eax,6)=(u16)edx;
{u32 t=(edi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=esi,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L113831f;}
L1138239:;

L1138240:;
eax=M32(esp,12);
edx=esi;
edx=edx-M32(esp,52);
ecx=edx;
ecx=ecx-M32(esp,16);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L113825e;}
L1138254:;
edx=ecx;
edx=edx-M32(esp,60);
edx=edx+M32(esp,64);
L113825e:;
eax=eax-ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L113831b;}
L113826a:;
eax=M32(edx,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L113831b;}
L1138274:;
{u32 a=ecx,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(esi+4);
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
eax=M32(esp,12);
if((ca<cb)){eax=M32(esp,72);}
edx=edx+0x4u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
CP(0x1138295)g_esp=esp;eax=f_1113a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,64);
esp=esp+0xcu;
edx=(eax+4);
eax=M32(esp,40);
M32(esp,52)=eax;
eax=M32(esp,56);
M32(esp,40)=ecx;
ecx=M32(edi,12);
M32(esp,108)=edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L11382c2;}
L11382ba:;
x0=MV(esi,0);
MV(ecx,0)=x0;
goto L11382d2;
L11382c2:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
edx=esi;
CP(0x11382cb)g_esp=esp;eax=f_1113900(ecx,edx);esp+=4;
edx=M32(esp,116);
esp=esp+0x8u;
L11382d2:;
eax=M32(edi,4);
ecx=0;
M16(eax,4)=(u16)ecx;
ecx=(edx-0x3u);
eax=M32(edi,4);
M32(eax,0)=0x1u;
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1138301;}
L11382ef:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,36)=0x2u;
M32(edi,40)=eax;
L1138301:;
eax=M32(edi,4);
esi=esi+edx;
M32(ebp,20)=esi;
M16(eax,6)=(u16)ecx;
{u32 t=(edi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=esi,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1138240;}
L113831b:;
{u32 a=esi,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L113831f:;
edx=M32(esp,12);
if((ca<cb)){goto L1137d50;}
L1138329:;
ecx=M32(ebp,16);
eax=M32(esp,40);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
eax=M32(esp,44);
M32(ecx,4)=eax;
eax=M32(esp,0);
eax=eax-M32(ebp,20);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}

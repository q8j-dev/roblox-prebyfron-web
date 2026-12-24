#include "web.h"
u32 f_704d80(u32,u32);
u32 f_707ce0(u32,u32);
u32 f_719260(u32,u32);
u32 f_7196c0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719a00(u32,u32);
u32 f_1a3b320(u32,u32);
u32 f_1a48280(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1e67aa0(u32,u32);
u32 f_1f57980(u32,u32);
u32 f_207e120(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_207f890(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L207f890:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x281f1a5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x100u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x30u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x40u,0)=esi;
{u8 a=M8(esi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L207f9b1;}
L207f8c6:;
esp-=4;M32(esp,0)=0x295f03cu;
{u32 t=M32(0x31a8294u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp+15);
M32(ebp-0x3cu,0)=0x3969830u;
esp-=4;M32(esp,0)=0x37c803cu;
esp-=4;M32(esp,0)=0x3969778u;
esp-=4;M32(esp,0)=0xa43u;
esp-=4;M32(esp,0)=0x3969830u;
esp-=4;M32(esp,0)=0x39584ccu;
M32(ebp-0x38u,0)=0xa43u;
M32(ebp-0x34u,0)=eax;
M32(ebp-0x48u,0)=0x3969778u;
M32(ebp-0x50u,0)=0x37c803cu;
CP(0x207f911)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=0x30u;
SG(ebx);CP(0x207f918)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3969778u,0);
ecx=eax;
M32(ebp-0x1cu,0)=0x2du;
M32(ebp-0x2cu,0)=ecx;
esp=esp+0x20u;
M32(ebp-0x18u,0)=0x2fu;
MV(ecx,0)=x0;
x0=MV(0x3969788u,0);
MV(ecx,16)=x0;
x0=v_q(M64(0x3969798u,0));
M64(ecx,32)=v_lo64(x0);
eax=M32(0x39697a0u,0);
x0=MV(ebp-0x2cu,0);
M32(ecx,40)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x39697a4u,0));
M8(ecx,44)=(u8)eax;
eax=M32(ebp,8);
M8(ecx,45)=0x0u;
M32(eax,0)=0x6u;
M32(eax,4)=0x0u;
M32(eax,20)=0x0u;
M32(eax,24)=0x0u;
MV(eax,4)=x0;
x0=v_q(M64(ebp-0x1cu,0));
M64(eax,20)=v_lo64(x0);
M32(eax,28)=0x0u;
M8(eax,34)=0x0u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L207f9b1:;
edi=M32(ebp,12);
eax=M32(edi,0);
{u32 a=eax,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L207f9fa;}
L207f9bb:;
eax=M32(ebp,8);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,20)=0x0u;
M32(eax,24)=0xfu;
M8(eax,4)=0x0u;
M32(eax,28)=0x0u;
M8(eax,34)=0x0u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L207f9fa:;
eax=M32(esi,0);
ecx=(ebp-0x10cu);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,96);CP(0x207fa08)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(ebp-0x4u,0)=0x2u;
edx=M32(ebp,12);
eax=M32(edx,4);
edi=M32(edx,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=eax;
eax=M32(ebp-0xc0u,0);
M32(ebp-0x14u,0)=eax;
if((fa==fb)){goto L207faae;}
L207fa2b:;

L207fa30:;
ecx=M32(ebp-0xc4u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L207fa72;}
L207fa3a:;
esi=(ecx+84);

L207fa40:;
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edi;
if((ca<cb)){goto L207fa4a;}
L207fa48:;
eax=M32(edi,0);
L207fa4a:;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=esi;
if((ca<cb)){goto L207fa54;}
L207fa52:;
ecx=M32(esi,0);
L207fa54:;
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
edx=M32(esi,16);
esp-=4;M32(esp,0)=eax;
CP(0x207fa60)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L207fa9d;}
L207fa67:;
esi=esi+0x70u;
eax=(esi-0x54u);
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L207fa40;}
L207fa72:;
ecx=M32(edi,16);
eax=(ebp+15);
M32(ebp-0x34u,0)=eax;
esi=0x7fffffffu;
eax=esi;
M32(ebp-0x3cu,0)=0x3969830u;
eax=eax-ecx;
M32(ebp-0x38u,0)=0xabbu;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L207fec0;}
L207fa9b:;
goto L207fb14;
L207fa9d:;
eax=M32(ebp-0x14u,0);
edi=edi+0x18u;
{u32 a=edi,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L207fa30;}
L207faa8:;
esi=M32(ebp-0x40u,0);
edx=M32(ebp,12);
L207faae:;
{u32 a=M32(esi,188),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L207fe32;}
L207fabb:;
{u32 a=M32(esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L207fe32;}
L207fac5:;
ecx=M32(ebp-0xc4u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L207fd39;}
L207fad3:;
ecx=ecx+0x50u;
M32(ebp-0x10u,0)=ecx;

L207fae0:;
esi=M32(edx,4);
edi=M32(edx,0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L207fd1d;}
L207faed:;
eax=(ecx+4);
M32(ebp-0x44u,0)=eax;
L207faf3:;
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=edi;
if((ca<cb)){goto L207fafd;}
L207fafb:;
ecx=M32(edi,0);
L207fafd:;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(eax,16);
M32(ebp-0x4cu,0)=eax;
if((ca<cb)){goto L207fcf3;}
L207fb0d:;
eax=M32(eax,0);
goto L207fcf6;
L207fb14:;
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edi;
if((ca<cb)){goto L207fb1e;}
L207fb1c:;
eax=M32(edi,0);
L207fb1e:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=0x3969730u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x8cu);
CP(0x207fb36)g_esp=esp;eax=f_704d80(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x21u;
M8(ebp-0x4u,0)=0x3u;
ecx=(ebp-0x8cu);
esp-=4;M32(esp,0)=0x39697a8u;
M32(ebp-0x30u,0)=0xau;
CP(0x207fb53)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
x0=MV(eax,0);
MV(ebp-0x2cu,0)=x0;
x0=v_q(M64(eax,16));
M64(ebp-0x1cu,0)=v_lo64(x0);
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
esp-=4;M32(esp,0)=0x295f03cu;
M32(ebp-0x4u,0)=0x4u;
eax=(ebp-0x2cu);
{u32 t=M32(0x31a8288u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x30u,0)=0x1eu;
esp-=4;M32(esp,0)=0x37c803cu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x50u,0)=0x37c803cu;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x395d844u;
CP(0x207fbc3)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0x3u;
esp=esp+0x1cu;
eax=M32(ebp-0x18u,0);
M32(ebp-0x30u,0)=0x1au;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L207fc0a;}
L207fbdc:;
ecx=M32(ebp-0x2cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L207fbfa;}
L207fbe9:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L207fec5;}
L207fbfa:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x207fc07)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L207fc0a:;
M32(ebp-0x4u,0)=0x2u;
eax=M32(ebp-0x78u,0);
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0xfu;
M8(ebp-0x2cu,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L207fc3e;}
L207fc2b:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x8cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x207fc3e)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L207fc3e:;
eax=M32(edi,16);
esi=esi-eax;
{u32 a=esi,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L207feca;}
L207fc4c:;
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L207fc54;}
L207fc52:;
edi=M32(edi,0);
L207fc54:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=0x3969730u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x2cu);
CP(0x207fc69)g_esp=esp;eax=f_704d80(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x21u;
esp-=4;M32(esp,0)=0x39697a8u;
ecx=(ebp-0x2cu);
M8(ebp-0x4u,0)=0x6u;
CP(0x207fc7c)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(ebp,8);
x0=MV(eax,0);
x1=v_q(M64(eax,16));
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
eax=M32(ebp-0x18u,0);
M32(esi,0)=0x3u;
M32(esi,4)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
MV(esi,4)=x0;
M64(esi,20)=v_lo64(x1);
M32(esi,28)=0x0u;
M8(esi,34)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L207fcdc;}
L207fccf:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x207fcdc)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L207fcdc:;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0xfu;
M8(ebp-0x2cu,0)=0x0u;
goto L207fea1;
L207fcf3:;
eax=M32(ebp-0x4cu,0);
L207fcf6:;
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x207fd01)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L207fe28;}
L207fd0c:;
eax=M32(ebp-0x44u,0);
edi=edi+0x18u;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L207faf3;}
L207fd1a:;
ecx=M32(ebp-0x10u,0);
L207fd1d:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
L207fd1f:;
{u32 t=(ecx),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)&b);}
ecx=ecx+0x70u;
edx=M32(ebp,12);
M32(ebp-0x10u,0)=ecx;
eax=(ecx-0x50u);
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L207fae0;}
L207fd36:;
esi=M32(ebp-0x40u,0);
L207fd39:;
eax=M32(esi,0);
ecx=(ebp-0x10cu);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x74u);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,100);CP(0x207fd4b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0x9u;
{u32 a=M32(ebp-0x74u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L207fdd9;}
L207fd59:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edi=M32(ebp,12);
ecx=(esi+232);
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,236);esp-=4;M32(esp,0)=t;}
CP(0x207fd75)g_esp=esp;eax=f_1a3b320(ecx,0);esp+=20;edx=RG(edx);
{u8 a=M8(esi,228),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L207fdd9;}
L207fd7e:;
eax=M32(esi,224);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L207fdb7;}
L207fd89:;
ecx=M32(esi,204);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L207fdaa;}
L207fd97:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L207fec5;}
L207fda8:;
ecx=edx;
L207fdaa:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xau;
SG(ebx);CP(0x207fdb4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L207fdb7:;
M32(esi,220)=0x0u;
M32(esi,224)=0xfu;
M8(esi,204)=0x0u;
M8(esi,228)=0x0u;
L207fdd9:;
esi=M32(ebp,8);
x0=MV(ebp-0x70u,0);
eax=M32(ebp-0x74u,0);
ecx=M32(ebp-0x58u,0);
M32(esi,0)=eax;
M32(esi,4)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
MV(esi,4)=x0;
M8(ebp-0x70u,0)=0x0u;
x0=v_q(M64(ebp-0x60u,0));
M64(esi,20)=v_lo64(x0);
M32(esi,28)=ecx;
ecx=M32(ebp-0x54u,0);
M32(esi,32)=ecx;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x5cu,0)=0xfu;
goto L207fea1;
L207fe28:;
ecx=M32(ebp-0x10u,0);
eax=(eax&0xffffff00u)|(u8)(0);
goto L207fd1f;
L207fe32:;
ecx=M32(ebp,12);
edx=(esi+132);
CP(0x207fe40)g_esp=esp;eax=f_207e120(ecx,edx);esp+=4;edx=RG(edx);
esi=esi+0xccu;
{u8 a=M8(esi,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L207fe74;}
L207fe4c:;
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L207fe5f;}
L207fe54:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x207fe5f)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L207fe5f:;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
M8(esi,24)=0x0u;
L207fe74:;
esi=M32(ebp,8);
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0xfu;
M8(esi,4)=0x0u;
M32(esi,28)=0x0u;
M8(esi,34)=0x0u;
L207fea1:;
ecx=(ebp-0x10cu);
SG(ebx);CP(0x207feac)g_esp=esp;eax=f_1f57980(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L207fec0:;
CP(0x207fec5)g_esp=esp;eax=f_7196c0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x207fec5);
L207fec5:;
SG(ebx);SG(edi);CP(0x207feca)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x207feca);
L207feca:;
CP(0x207fecf)g_esp=esp;eax=f_7196c0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x207fecf);
}
u32 f_207fed0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L207fed0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x281ef6du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ebp,8);
ecx=M32(esi,248);
M32(ebp,8)=0x0u;
M32(esi,248)=eax;
M8(ebp-0x4u,0)=0x1u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L207ff18;}
L207ff13:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x207ff18)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L207ff18:;
M8(ebp-0x4u,0)=0x0u;
{u32 a=M32(esi,188),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L207ff99;}
L207ff25:;
{u32 a=M32(esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L207ff88;}
L207ff2b:;
{u8 a=M8(esi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L207ff77;}
L207ff31:;
ecx=M32(esi,8);
edx=(ebp-0x10u);
esp=esp-0x8u;
M32(ebp-0x20u,0)=0x3969738u;
eax=esp;
M32(ebp-0x1cu,0)=0x3969830u;
M32(ebp-0x18u,0)=0x176u;
M32(ebp-0x10u,0)=esi;
M32(eax,4)=0x2081fa0u;
M32(eax,0)=edx;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x207ff66)g_esp=esp;eax=f_1e67aa0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L207ff77:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L207ff88:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L207ff99:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_207ffb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L207ffb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e9fe0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x4u,0)=0x0u;
esi=(edi+12);
esp-=4;M32(esp,0)=esi;
M32(edi,0)=0x396a0a0u;
M32(edi,4)=0x396a344u;
lock_enter(M32(esp,0));esp+=4;
ecx=M32(edi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L207fff6;}
L207fff1:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x207fff6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L207fff6:;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=esi;
lock_free(M32(esp,0));esp+=4;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(edi,4)=0x396a320u;
M32(edi,0)=0x396a1a8u;
M32(ebp-0x4u,0)=0xffffffffu;
if(((i8)fr==0)){goto L208002e;}
L208001e:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x208002b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L208002e:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}

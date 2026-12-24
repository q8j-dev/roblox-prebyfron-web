#include "web.h"
u32 f_704710(u32,u32);
u32 f_704780(u32,u32);
u32 f_7048f0(u32,u32);
u32 f_707ce0(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_718fa0(u32,u32);
u32 f_719010(u32,u32);
u32 f_7196c0(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_73d930(u32,u32);
u32 f_79f110(u32,u32);
u32 f_79f380(u32,u32);
u32 f_79f7e0(u32,u32);
u32 f_a539a0(u32,u32);
u32 f_a7c940(u32,u32);
u32 f_a8b0a0(u32,u32);
u32 f_b55720(u32,u32);
u32 f_b55870(u32,u32);
u32 f_b55a30(u32,u32);
u32 f_b72710(u32,u32);
u32 f_b72c90(u32,u32);
u32 f_b80450(u32,u32);
u32 f_b93c70(u32,u32);
u32 f_b93d70(u32,u32);
u32 f_b94180(u32,u32);
u32 f_b95eb0(u32,u32);
u32 f_b96260(u32,u32);
u32 f_be6490(u32,u32);
u32 f_cd6770(u32,u32);
u32 f_fc68c0(u32,u32);
u32 f_11896f0(u32,u32);
u32 f_16b2e00(u32,u32);
u32 f_17eb720(u32,u32);
u32 f_1a06030(u32,u32);
u32 f_1a068a0(u32,u32);
u32 f_1a0ac00(u32,u32);
u32 f_1a0ace0(u32,u32);
u32 f_1a0aec0(u32,u32);
u32 f_1a0b080(u32,u32);
u32 f_1a10e70(u32,u32);
u32 f_1a11040(u32,u32);
u32 f_1a11250(u32,u32);
u32 f_1a12660(u32,u32);
u32 f_1a12e30(u32,u32);
u32 f_1a18010(u32,u32);
u32 f_1a18590(u32,u32);
u32 f_1a18b20(u32,u32);
u32 f_1a18c10(u32,u32);
u32 f_1a197c0(u32,u32);
u32 f_1a19a90(u32,u32);
u32 f_1a19d50(u32,u32);
u32 f_1a1b4a0(u32,u32);
u32 f_1a1bdb0(u32,u32);
u32 f_1a1bf80(u32,u32);
u32 f_1a1d7b0(u32,u32);
u32 f_1a1e290(u32,u32);
u32 f_1a1e300(u32,u32);
u32 f_1a1e4f0(u32,u32);
u32 f_1a1e6a0(u32,u32);
u32 f_1a1e850(u32,u32);
u32 f_1a1e8a0(u32,u32);
u32 f_1a1eb80(u32,u32);
u32 f_1a1ed30(u32,u32);
u32 f_1a1efb0(u32,u32);
u32 f_1a1f090(u32,u32);
u32 f_1a36620(u32,u32);
u32 f_1a371f0(u32,u32);
u32 f_1a37390(u32,u32);
u32 f_1b75010(u32,u32);
u32 f_1b89930(u32,u32);
u32 f_1b89980(u32,u32);
u32 f_1b8a140(u32,u32);
u32 f_1b8a1a0(u32,u32);
u32 f_1b8a490(u32,u32);
u32 f_1b8a5f0(u32,u32);
u32 f_1bab5c0(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc1820(u32,u32);
u32 f_1ccf6a0(u32,u32);
u32 f_1cd0d90(u32,u32);
u32 f_1cd7ff0(u32,u32);
u32 f_1cd8450(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_269d890(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a9157(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26af6c9(u32,u32);
u32 f_26b1e1c(u32,u32);
u32 f_1a18010(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1a18010:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x60u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=edx;
esi=ecx;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x8u,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1854c;}
L1a1802b:;
ebx=(ebx&0xffffff00u)|(u8)(M8(0x3d154acu,0));
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a1803d;}
L1a18035:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a1854c;}
L1a1803d:;
M32(ebp-0xcu,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a180ae;}
L1a1804f:;
eax=M32(ebp,8);
edx=(esi+1);
edx=(esi+edx*4);
esi=M32(ebp-0x18u,0);
esi=esi-ecx;
edi=M32(eax,580);
eax=M32(eax,472);
M32(ebp-0x38u,0)=edi;
edx=(eax+edx*8);

L1a18070:;
eax=M32(edx,0);
edx=(edx+40);
ecx=(eax+eax*4);
eax=M32(edi+ecx*8,4);
edi=M32(ebp-0xcu,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=eax;}
eax=edi;
M32(ebp-0xcu,0)=edi;
edi=M32(ebp-0x38u,0);
M32(ebp-0xcu,0)=eax;
eax=S_tt(MF(edi+ecx*8,12));
ecx=M32(ebp-0x3cu,0);
eax=eax-M32(ebp-0xcu,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
M32(ebp-0x3cu,0)=ecx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1a18070;}
L1a180a8:;
esi=M32(ebp-0x8u,0);
eax=M32(ebp-0x18u,0);
L1a180ae:;
edi=0;
M32(ebp-0x20u,0)=esi;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x24u,0)=edi;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a182ca;}
L1a180c1:;
{u8 a=M8(0x3d133c4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a182ca;}
L1a180ce:;
{u8 a=M8(ebp,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a182ca;}
L1a180d8:;
ebx=M32(ebp,8);
eax=(eax+eax*4);
edx=esi;
ecx=M32(ebx,472);
eax=M32(ecx+eax*8-0x8u,0);
M32(ebp-0x10u,0)=eax;
eax=(esi+esi*4);
eax=M32(ecx+eax*8,32);
{u32 a=eax,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a184ad;}
L1a180fd:;
ecx=M32(ebp-0x18u,0);
{u32 t=(ebp-0x10u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebp-0x28u,0)=ecx;
ecx=(eax+eax*4);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 t=(ebp-0x10u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp-0x38u,0)=ecx;
L1a18113:;
eax=M32(ebx,580);
ebx=(ebx&0xffffff00u)|(u8)(M8(ecx+eax,20));
ecx=0;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
M8(ebp-0x1u,0)=(u8)ebx;
ebx=M32(ebp-0x38u,0);
ecx=(ecx&0xffffff00u)|(u8)((((i8)fr==0)?1:0));
ecx=(ecx*2-0x1u);
M32(ebp-0x34u,0)=ecx;
ecx=M32(ebx+eax,24);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1a18145;}
L1a1813c:;
{u32 a=ecx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=ecx;
if(((i32)fa>=(i32)fb)){esi=M32(ebp-0x28u,0);}
L1a18145:;
eax=M32(ebx+eax,28);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax+ecx;
ecx=M32(ebp-0x8u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1a18157;}
L1a18153:;
eax=ecx;
goto L1a1815e;
L1a18157:;
{u32 a=eax,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){eax=M32(ebp-0x28u,0);}
L1a1815e:;
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=eax;
ebx=M32(ebp,8);
if((fa!=fb)){ecx=esi;}
M32(ebp-0x2cu,0)=ecx;
ecx=M32(ebp-0x34u,0);
ecx=ecx+M32(ebp-0x2cu,0);
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x40u,0)=ecx;
if((fa!=fb)){esi=eax;}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a182a7;}
L1a18185:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=M8(0x3d154dcu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=edx;
if((fa==fb)){goto L1a181a9;}
L1a18192:;
ecx=M32(ebx,472);
eax=(esi+esi*4);
{u32 a=M32(ecx+eax*8,12),b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(ecx+eax*8);
if((fa!=fb)){goto L1a181a9;}
L1a181a5:;
eax=0;
goto L1a181b9;
L1a181a9:;
ecx=M32(ebx,472);
eax=(esi+esi*4);
edx=(ecx+eax*8);
eax=(u32)(i32)(i16)M16(edx,4);
L1a181b9:;
{u32 t=(ebp-0x14u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebp-0x1cu,0);
M32(ebp-0x30u,0)=edi;
edi=M32(edx,36);
{u32 a=eax,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a18206;}
L1a181cb:;
{u32 a=esi,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a181e5;}
L1a181d0:;
eax=M32(ebp-0x34u,0);
eax=eax+esi;
eax=(eax+eax*4);
{u32 a=M32(ecx+eax*8,36),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a181e2;}
L1a181de:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L1a181f1;
L1a181e2:;
eax=M32(ebp-0x1cu,0);
L1a181e5:;
{u32 a=eax,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a18206;}
L1a181ea:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
{u32 a=esi,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a18206;}
L1a181f1:;
{u8 a=M8(0x3d133c4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a18295;}
L1a181fe:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a18295;}
L1a18206:;
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x20u,0);
if((fa!=fb)){eax=esi;}
M8(ebp-0x44u,0)=0x0u;
M32(ebp-0x5cu,0)=eax;
eax=M32(ebp-0x30u,0);
M32(ebp-0x58u,0)=eax;
eax=M32(edx,32);
edx=M32(ebp-0xcu,0);
ecx=(eax+eax*4);
eax=M32(ebx,580);
edx=edx-M32(eax+ecx*8,4);
ecx=M32(ebp-0x24u,0);
eax=M32(ebp-0x14u,0);
eax=eax-ecx;
edx=edx+M32(ebp,16);
{u8 a=M8(0x3d133c4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp,12);
M32(ebp-0x54u,0)=edx;
M32(ebp-0x50u,0)=ecx;
x0=v_d(M32(eax,0));
x0=S_cvtdq2ps(x0,x0);
x0=S_divss(x0,v_d(M32(ebp,20)));
eax=S_tt(v_f(x0));
M32(ebp-0x48u,0)=eax;
if((fa==fb)){goto L1a18273;}
L1a18263:;
eax=M32(ebx,484);
ecx=(edi+edi*4);
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx*4,16));
M8(ebp-0x44u,0)=(u8)eax;
L1a18273:;
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
ecx=(ebx+520);
CP(0x1a18282)g_esp=esp;eax=f_1a068a0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x58u,0);
eax=eax+M32(ebp-0x5cu,0);
edi=0;
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0x14u,0);
M32(ebp-0x24u,0)=eax;
goto L1a18298;
L1a18295:;
edi=M32(ebp-0x30u,0);
L1a18298:;
esi=esi+M32(ebp-0x34u,0);
edx=M32(ebp-0x1cu,0);
{u32 a=esi,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a18185;}
L1a182a7:;
ecx=M32(ebp-0x38u,0);
esi=M32(ebp-0x8u,0);
ecx=ecx+0x28u;
{u32 t=(ebp-0x10u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x38u,0)=ecx;
if((fa!=fb)){goto L1a18113;}
L1a182bd:;
eax=M32(ebp-0xcu,0);
eax=eax+M32(ebp-0x3cu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1a182ca:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a184ad;}
L1a182d2:;
esi=(eax-0x1u);
eax=M32(ebp-0x8u,0);
M32(ebp-0x34u,0)=esi;
edx=(eax+eax*4);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x38u,0)=edx;
L1a182e4:;
{u8 a=M8(0x3d154dcu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,8);
if((fa==fb)){goto L1a18302;}
L1a182f0:;
ebx=M32(ecx,472);
ebx=ebx+edx;
{u32 a=M32(ebx,12),b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a18302;}
L1a182fe:;
eax=0;
goto L1a1830e;
L1a18302:;
ebx=M32(ecx,472);
ebx=ebx+edx;
eax=(u32)(i32)(i16)M16(ebx,4);
L1a1830e:;
edx=M32(ecx,568);
edi=edi+eax;
eax=M32(ebx,32);
M32(ebp-0x14u,0)=edi;
edi=eax*0x84u;
M32(ebp-0x40u,0)=eax;
M8(ebp-0x1u,0)=0x0u;
edi=edi+edx;
{u8 a=M8(0x3d133c4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a18350;}
L1a18334:;
{u8 a=M8(ebp,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a18350;}
L1a1833a:;
eax=M32(ebx,36);
ecx=(eax+eax*4);
eax=M32(ebp,8);
eax=M32(eax,484);
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx*4,16));
M8(ebp-0x1u,0)=(u8)eax;
L1a18350:;
{u32 a=M32(ebp-0x8u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a184ba;}
L1a18359:;
esi=M32(ebx,72)*0x84u;
eax=edi;
esi=esi+edx;
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a1836c;}
L1a1836a:;
eax=M32(edi,0);
L1a1836c:;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=esi;
if((ca<cb)){goto L1a18376;}
L1a18374:;
ecx=M32(esi,0);
L1a18376:;
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
edx=M32(esi,16);
esp-=4;M32(esp,0)=eax;
CP(0x1a18382)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a184ba;}
L1a1838d:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,24));
{u8 a=(u8)eax,b=M8(edi,24);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a184ba;}
L1a18399:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,32));
{u8 a=(u8)eax,b=M8(edi,32);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a184ba;}
L1a183a5:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a183bc;}
L1a183a9:;
x0=v_d(M32(esi,28));
{double a=v_f(x0),b=MF(edi,28);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1a184ba;}
L1a183bc:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,48));
{u8 a=(u8)eax,b=M8(edi,48);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a184ba;}
L1a183c8:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a18405;}
L1a183cc:;
x0=v_d(M32(esi,36));
{double a=v_f(x0),b=MF(edi,36);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1a184ba;}
L1a183df:;
x0=v_d(M32(esi,40));
{double a=v_f(x0),b=MF(edi,40);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1a184ba;}
L1a183f2:;
x0=v_d(M32(esi,44));
{double a=v_f(x0),b=MF(edi,44);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1a184ba;}
L1a18405:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,56));
{u8 a=(u8)eax,b=M8(edi,56);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a184ba;}
L1a18411:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a18428;}
L1a18415:;
x0=v_d(M32(esi,52));
{double a=v_f(x0),b=MF(edi,52);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1a184ba;}
L1a18428:;
{u8 a=M8(0x3d1339cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a18449;}
L1a18431:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,64));
{u8 a=(u8)eax,b=M8(edi,64);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a184ba;}
L1a1843d:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a18449;}
L1a18441:;
eax=M32(esi,60);
{u32 a=eax,b=M32(edi,60);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a184ba;}
L1a18449:;
edx=(edi+68);
ecx=(esi+68);
CP(0x1a18454)g_esp=esp;eax=f_16b2e00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a184ba;}
L1a18458:;
edx=(edi+104);
ecx=(esi+104);
CP(0x1a18463)g_esp=esp;eax=f_17eb720(ecx,edx);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a184ba;}
L1a18467:;
{u8 a=M8(0x3d133c4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1848e;}
L1a18470:;
{u8 a=M8(ebp,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1848e;}
L1a18476:;
eax=M32(ebx,76);
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
ecx=(eax+eax*4);
eax=M32(ebp,8);
eax=M32(eax,484);
{u8 a=M8(eax+ecx*4,16),b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a184bd;}
L1a1848e:;
edi=M32(ebp-0x8u,0);
L1a18491:;
edx=M32(ebp-0x38u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
esi=M32(ebp-0x34u,0);
edx=edx+0x28u;
{u32 a=edi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x8u,0)=edi;
edi=M32(ebp-0x14u,0);
M32(ebp-0x38u,0)=edx;
if((ca<cb)){goto L1a182e4;}
L1a184ad:;
eax=M32(ebp-0xcu,0);
eax=eax+M32(ebp-0x3cu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1a184ba:;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
L1a184bd:;
ecx=M32(ebp-0x20u,0);
ebx=(ebx&0xffff00ffu)|((u32)(u8)(0)<<8);
edi=M32(ebp-0x8u,0);
eax=edi;
edx=M32(ebp-0xcu,0);
eax=eax-ecx;
esi=M32(ebp-0x14u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x58u,0)=eax;
eax=M32(ebp-0x40u,0);
M32(ebp-0x5cu,0)=ecx;
M8(ebp-0x44u,0)=(u8)(ebx>>8);
ecx=(eax+eax*4);
eax=M32(ebp,8);
eax=M32(eax,580);
edx=edx-M32(eax+ecx*8,4);
eax=esi;
ecx=M32(ebp-0x24u,0);
eax=eax-ecx;
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp,12);
edx=edx+M32(ebp,16);
M32(ebp-0x54u,0)=edx;
M32(ebp-0x50u,0)=ecx;
x0=v_d(M32(eax,0));
x0=S_cvtdq2ps(x0,x0);
x0=S_divss(x0,v_d(M32(ebp,20)));
eax=S_tt(v_f(x0));
M32(ebp-0x48u,0)=eax;
{u8 a=M8(0x3d133c4u,0),b=(u8)(ebx>>8);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1852c;}
L1a1851d:;
{u8 a=M8(ebp,24),b=(u8)(ebx>>8);u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u8)(ebx>>8);
eax=(u8)ebx;
if((fa!=fb)){ecx=eax;}
M8(ebp-0x44u,0)=(u8)ecx;
L1a1852c:;
ecx=M32(ebp,8);
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
ecx=(ecx+520);
CP(0x1a1853e)g_esp=esp;eax=f_1a068a0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=(edi+1);
M32(ebp-0x24u,0)=esi;
M32(ebp-0x20u,0)=ecx;
goto L1a18491;
L1a1854c:;
eax=M32(ebp,12);
M32(eax,0)=0x0u;
{u8 a=M8(0x3d1339cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,8);
if((fa==fb)){goto L1a18577;}
L1a18561:;
eax=M32(eax,568);
x0=v_d(M32(eax,28));
eax=S_tt(v_f(x0));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1a18577:;
x0=v_d(M32(eax,104));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=S_tt(v_f(x0));
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1a18590(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1a18590:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e4a09u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x4cu;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=M32(eax,0);
eax=M32(0x430422cu,0);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x28u,0)=esi;
{u32 a=eax,b=M32(edx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1a18ac4;}
L1a185cc:;
{u32 t=M32(0x4304204u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x54u);
{u32 t=M32(0x4304200u,0);esp-=4;M32(esp,0)=t;}
CP(0x1a185e0)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,12);
M32(ebp-0x4u,0)=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,192));
ebx=M32(ecx,472);
M8(ebp-0x13u,0)=(u8)eax;
eax=M8(ecx,270);
M8(ebp-0x30u,0)=(u8)eax;
eax=M32(ecx,476);
M32(ebp-0x2cu,0)=eax;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a18645;}
L1a18610:;
{u8 a=M8(0x3d1339cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a18626;}
L1a18619:;
eax=M32(ecx,568);
x0=v_d(M32(eax,28));
goto L1a1862b;
L1a18626:;
x0=v_d(M32(ecx,104));
L1a1862b:;
esi=M32(ebp,8);
M32(esi,0)=0x0u;
M32(esi,4)=x0[0];
M32(ebp-0x4u,0)=0x2u;
goto L1a18a9b;
L1a18645:;
x1=v_d(M32(ecx,140));
edi=0;
x1=S_mulss(x1,v_d(M32(esi,20)));
ecx=eax;
ecx=ecx-ebx;
M8(ebp-0x12u,0)=0x0u;
eax=0x66666667u;
M8(ebp-0x11u,0)=0x1u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebp-0x38u,0)=x1[0];
esi=0;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
M32(ebp-0x18u,0)=esi;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x34u,0)=esi;
M32(ebp-0x3cu,0)=esi;
M32(ebp-0x20u,0)=esi;
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x24u,0)=esi;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1a18973;}
L1a18690:;
ecx=(edi+edi*4);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x44u,0)=ecx;
eax=M32(ecx+ebx,12);
edx=(u32)(i32)(i16)M16(ecx+ebx,4);
ecx=(ecx&0xffffff00u)|(u8)(M8(0x3d154dcu,0));
M32(ebp-0x40u,0)=eax;
M32(ebp-0x2cu,0)=edx;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a18722;}
L1a186b2:;
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a18722;}
L1a186b7:;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x28u,0);
edx=edi;
ebx=M32(ebp-0x1cu,0);
esi=M32(ebp,12);
esp-=4;M32(esp,0)=ecx;
x0=v_d(M32(eax,20));
eax=(ebp-0x18u);
ecx=M32(ebp-0x24u,0);
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1a186de)g_esp=esp;eax=f_1a18010(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x20u,0);
esp=esp+0x14u;
{u32 a=ecx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
x0=v_d(ebx);
if(((i32)fa<(i32)fb)){ecx=M32(ebp-0x18u,0);}
x1=v_d(eax);
x1=S_cvtdq2ps(x1,x1);
M32(ebp-0x20u,0)=ecx;
M8(ebp-0x11u,0)=0x1u;
x0=S_cvtdq2ps(x0,x0);
x1=S_mulss(x1,v_d(M32(esi,116)));
esi=0;
x1=S_addss(x1,x0);
eax=S_tt(v_f(x1));
x1=v_d(M32(ebp-0x38u,0));
M32(ebp-0x1cu,0)=eax;
eax=(edi+1);
M32(ebp-0x24u,0)=eax;
goto L1a18942;
L1a18722:;
x0=v_d(edx);
x0=S_cvtdq2ps(x0,x0);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1a187dd;}
L1a18732:;
{u8 a=M8(ebp-0x13u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a187dd;}
L1a1873c:;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x28u,0);
esi=(edi+1);
ebx=M32(ebp,12);
edx=esi;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
M32(ebp-0x24u,0)=esi;
x0=v_d(M32(eax,20));
eax=(ebp-0x2cu);
M32(esp,0)=x0[0];
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x1a18767)g_esp=esp;eax=f_1a18010(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(ebp-0x1cu,0));
esp=esp+0x14u;
{u8 a=M8(0x3d15534u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=S_cvtdq2ps(x0,x0);
x1=v_d(eax);
x1=S_cvtdq2ps(x1,x1);
x1=S_mulss(x1,v_d(M32(ebx,116)));
x1=S_addss(x1,x0);
eax=S_tt(v_f(x1));
M32(ebp-0x1cu,0)=eax;
if((fa==fb)){goto L1a1879f;}
L1a18792:;
ecx=M32(ebp-0x20u,0);
{u32 a=ecx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=M32(ebp-0x2cu,0);}
M32(ebp-0x20u,0)=ecx;
L1a1879f:;
eax=M32(ebx,476);
ecx=eax;
ebx=M32(ebx,472);
ecx=ecx-ebx;
M32(ebp-0x2cu,0)=eax;
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a18973;}
L1a187cb:;
eax=M32(ebp-0x44u,0);
x1=v_d(M32(ebp-0x38u,0));
esi=(u32)(i32)(i16)M16(eax+ebx,44);
goto L1a18942;
L1a187dd:;
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a187eb;}
L1a187e2:;
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a187eb;}
L1a187e7:;
edx=(edx&0xffffff00u)|(u8)(0);
goto L1a187ed;
L1a187eb:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
L1a187ed:;
ebx=M32(ebp-0x24u,0);
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a18812;}
L1a187f4:;
{u8 a=M8(ebp-0x12u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a18812;}
L1a187fa:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a1880c;}
L1a187fe:;
eax=(edi+1);
M32(ebp-0x24u,0)=eax;
M32(ebp-0x34u,0)=eax;
goto L1a18945;
L1a1880c:;
M8(ebp-0x12u,0)=0x0u;
goto L1a18816;
L1a18812:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1a18835;}
L1a18816:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1a1881f;}
L1a1881a:;
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a18835;}
L1a1881f:;
ecx=eax;
CP(0x1a18826)g_esp=esp;eax=f_1b75010(ecx,0);esp+=4;edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
{u8 a=(u8)eax,b=0x23u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a18835;}
L1a1882d:;
{u8 a=(u8)eax,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a18835;}
L1a18831:;
{u8 a=(u8)eax,b=0x21u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a18842;}
L1a18835:;
edx=(edx&0xffffff00u)|(u8)(0);
M32(ebp-0x34u,0)=edi;
M32(ebp-0x3cu,0)=esi;
M8(ebp-0x11u,0)=(u8)edx;
goto L1a18845;
L1a18842:;
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
L1a18845:;
{u8 a=M8(ebp-0x13u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x2cu,0);
if((fa==fb)){goto L1a1885d;}
L1a1884e:;
eax=(ecx+esi);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1a18874;}
L1a1885d:;
{u8 a=M8(0x3d154dcu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a18940;}
L1a1886a:;
{u32 a=M32(ebp-0x40u,0),b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a18940;}
L1a18874:;
eax=M32(ebp-0x34u,0);
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
if(!((i8)fr==0)){eax=edi;}
edi=eax;
eax=M32(ebp-0x3cu,0);
if(!((i8)fr==0)){eax=esi;}
edx=edi;
esi=M32(ebp,12);
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x28u,0);
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
x0=v_d(M32(eax,20));
eax=(ebp-0x24u);
M32(esp,0)=x0[0];
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1a188ac)g_esp=esp;eax=f_1a18010(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(ebp-0x1cu,0));
esp=esp+0x14u;
ecx=M32(ebp-0x20u,0);
{u32 a=ecx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
x1=v_d(eax);
if(((i32)fa<(i32)fb)){ecx=M32(ebp-0x24u,0);}
{u32 a=M32(ebp-0x40u,0),b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
x1=S_cvtdq2ps(x1,x1);
M32(ebp-0x20u,0)=ecx;
ecx=(edi+edi*4);
x0=S_cvtdq2ps(x0,x0);
x1=S_mulss(x1,v_d(M32(esi,116)));
M8(ebp-0x12u,0)=((fa!=fb)?1:0);
x1=S_addss(x1,x0);
eax=S_tt(v_f(x1));
M32(ebp-0x1cu,0)=eax;
eax=M32(esi,472);
eax=M32(eax+ecx*8,12);
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a18926;}
L1a188f5:;
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a18926;}
L1a188fa:;
esi=0;
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){esi=M32(ebp-0x2cu,0);}
{u8 a=M8(0x3d154dcu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=esi;
if((fa==fb)){goto L1a18914;}
L1a1890f:;
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1892b;}
L1a18914:;
x1=v_d(M32(ebp-0x38u,0));
eax=0;
eax=edi;
M8(ebp-0x11u,0)=0x1u;
M32(ebp-0x24u,0)=eax;
goto L1a18945;
L1a18926:;
esi=0;
M32(ebp-0x18u,0)=esi;
L1a1892b:;
x1=v_d(M32(ebp-0x38u,0));
eax=0x1u;
eax=eax+edi;
M8(ebp-0x11u,0)=0x1u;
M32(ebp-0x24u,0)=eax;
goto L1a18945;
L1a18940:;
esi=esi+ecx;
L1a18942:;
M32(ebp-0x18u,0)=esi;
L1a18945:;
eax=M32(ebp,12);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=M32(eax,476);
ebx=M32(eax,472);
eax=0x66666667u;
M32(ebp-0x2cu,0)=ecx;
ecx=ecx-ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a18690;}
L1a18973:;
ecx=M32(ebp-0x2cu,0);
eax=0x66666667u;
ecx=ecx-ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x24u,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
M32(ebp-0x44u,0)=esi;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a189f5;}
L1a18993:;
eax=(ecx+ecx*4);
edi=esi;
eax=(eax*8+4);
edx=0;
eax=eax+ebx;
edi=edi-ecx;
L1a189a5:;
{u32 a=M32(eax,8),b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a189af;}
L1a189ab:;
esi=0;
goto L1a189b2;
L1a189af:;
esi=(u32)(i32)(i16)M16(eax,0);
L1a189b2:;
edx=edx+esi;
eax=eax+0x28u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1a189a5;}
L1a189bc:;
eax=M32(ebp-0x28u,0);
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebp-0x1cu,0);
ebx=M32(ebp,12);
x0=v_d(M32(eax,20));
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=edx;
edx=M32(ebp-0x44u,0);
esp-=4;M32(esp,0)=ebx;
CP(0x1a189e4)g_esp=esp;eax=f_1a18010(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x20u,0);
esp=esp+0x14u;
edi=edi+eax;
{u32 a=esi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=M32(ebp-0x18u,0);}
goto L1a189fe;
L1a189f5:;
ebx=M32(ebp,12);
esi=M32(ebp-0x20u,0);
edi=M32(ebp-0x1cu,0);
L1a189fe:;
{u8 a=M8(0x3d154dcu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a18a5d;}
L1a18a07:;
eax=M32(ebx,472);
edx=M32(ebx,476);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a18a5d;}
L1a18a17:;
{u32 a=M32(edx-0x1cu,0),b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a18a5d;}
L1a18a1d:;
ecx=(u32)(i32)(i16)M16(edx-0x24u,0);
edx=edx-eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
eax=0x66666667u;
M32(ebp-0x18u,0)=ecx;
ecx=M32(ebp-0x28u,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
x0=v_d(M32(ecx,20));
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=(ebp-0x18u);
ecx=(eax-0x1u);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
edx=eax;
CP(0x1a18a58)g_esp=esp;eax=f_1a18010(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
edi=edi+eax;
L1a18a5d:;
eax=M32(ebp-0x28u,0);
x2=v_d(esi);
x1=v_d(edi);
x2=S_cvtdq2ps(x2,x2);
esi=M32(ebp,8);
x1=S_cvtdq2ps(x1,x1);
x2=S_divss(x2,v_d(M32(eax,20)));
x1=S_divss(x1,v_d(M32(eax,20)));
M32(ebx,512)=x2[0];
M32(ebx,516)=x1[0];
M32(esi,0)=x2[0];
M32(esi,4)=x1[0];
M32(ebp-0x4u,0)=0x3u;
L1a18a9b:;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1a18aac)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
eax=esi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
L1a18ac4:;
esp-=4;M32(esp,0)=0x430422cu;
CP(0x1a18ace)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x430422cu,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a185cc;}
L1a18ade:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x38f8f64u;
esp-=4;M32(esp,0)=0x377faf0u;
M32(ebp-0x4u,0)=0x0u;
CP(0x1a18af6)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x4304200u,0)=eax;
M32(0x4304204u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x430422cu;
CP(0x1a18b15)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1a185cc;
}
u32 f_1a18b20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1a18b20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x14u,0)=x1[0];
M32(ebp-0x10u,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1a18b64;}
L1a18b4c:;
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
L1a18b64:;
edx=M32(edi,4);
esi=0;
M32(ebp-0x18u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a18bc9;}
L1a18b70:;
ebx=0;
L1a18b72:;
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=M32(edi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a18b98;}
L1a18b7e:;
edx=0x3766da3u;
ecx=0x38f8f8cu;
SG(ebx);CP(0x1a18b8d)g_esp=esp;eax=f_1ccf6a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(ebp-0x14u,0));
ecx=M32(ebp-0x10u,0);
edx=M32(ebp-0x18u,0);
L1a18b98:;
eax=M32(edi,0);
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(eax+ebx,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1a18bb7;}
L1a18ba9:;
eax=eax+ecx;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1a18bc1;}
L1a18bb7:;
{u32 a=esi;u32 r=a+1;esi=r;}
ebx=ebx+0x1cu;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a18b72;}
L1a18bbf:;
goto L1a18bc9;
L1a18bc1:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1a18bc9)g_esp=esp;eax=f_1a1e300(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
L1a18bc9:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a18be4;}
L1a18bd0:;
ecx=(eax*8);
ecx=ecx-eax;
eax=M32(edi,0);
eax=M32(eax+ecx*4-0x14u,0);
eax=eax+M32(ebp-0x10u,0);
goto L1a18be7;
L1a18be4:;
eax=M32(ebp-0x10u,0);
L1a18be7:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
x0=v_d(eax);
esi=M32(esp,0);esp+=4;
x0=S_cvtdq2ps(x0,x0);
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
}
u32 f_1a18c10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a18c10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e89b0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a18d46;}
L1a18c38:;
eax=M32(edi,4);
edx=0;
ecx=0;
M32(ebp-0x10u,0)=edx;
esi=0;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x18u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a18d46;}
L1a18c52:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x14u,0)=0x1cu;
M32(ebp-0x1cu,0)=eax;
ebx=0;

L1a18c60:;
M32(ebp-0x4u,0)=0x0u;
{u32 a=ecx,b=M32(edi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a18c81;}
L1a18c6c:;
edx=0x3766da3u;
ecx=0x38f8f8cu;
SG(ebx);CP(0x1a18c7b)g_esp=esp;eax=f_1ccf6a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x18u,0);
edx=M32(ebp-0x10u,0);
L1a18c81:;
eax=M32(edi,0);
eax=eax+M32(ebp-0x14u,0);
M32(ebp-0x4u,0)=0xffffffffu;
M32(ebp-0x24u,0)=eax;
M32(eax-0x10u,0)=edx;
edx=edx+M32(eax-0xcu,0);
M32(ebp-0x10u,0)=edx;
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a18cdf;}
L1a18c9e:;
edx=(ecx+1);
M32(ebp-0x4u,0)=0x1u;
M32(ebp-0x20u,0)=edx;
{u32 a=edx,b=M32(edi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a18cc2;}
L1a18cb0:;
edx=0x3766da3u;
ecx=0x38f8f8cu;
SG(ebx);CP(0x1a18cbf)g_esp=esp;eax=f_1ccf6a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x20u,0);
L1a18cc2:;
eax=M32(edi,0);
eax=eax+M32(ebp-0x14u,0);
ecx=M32(ebp-0x24u,0);
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(eax,8);
{u32 a=eax,b=M32(ecx-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x18u,0);
if((fa==fb)){goto L1a18d2c;}
L1a18cdc:;
edx=M32(ebp-0x10u,0);
L1a18cdf:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a18d19;}
L1a18ce3:;
M32(ebp-0x4u,0)=0x2u;
{u32 a=esi,b=M32(edi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a18d04;}
L1a18cef:;
edx=0x3766da3u;
ecx=0x38f8f8cu;
SG(ebx);CP(0x1a18cfe)g_esp=esp;eax=f_1ccf6a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x18u,0);
edx=M32(ebp-0x10u,0);
L1a18d04:;
eax=M32(edi,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x4u,0)=0xffffffffu;
M32(eax+ebx,20)=edx;
ebx=ebx+0x1cu;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1a18ce3;}
L1a18d19:;
eax=M32(ebp-0x14u,0);
edx=(ecx+1);
esi=edx;
M32(ebp-0x10u,0)=0x0u;
ebx=eax;
goto L1a18d2f;
L1a18d2c:;
eax=M32(ebp-0x14u,0);
L1a18d2f:;
ecx=edx;
eax=eax+0x1cu;
edx=M32(ebp-0x10u,0);
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x14u,0)=eax;
{u32 a=ecx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a18c60;}
L1a18d46:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1a18d60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1a18d60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e4a3cu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xa8u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
edx=M32(eax,0);
eax=M32(0x4304210u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
{u32 a=eax,b=M32(edx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1a19764;}
L1a18d9c:;
{u32 t=M32(0x430421cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xa8u);
{u32 t=M32(0x4304218u,0);esp-=4;M32(esp,0)=t;}
CP(0x1a18db3)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,12);
ebx=0;
M32(ebp-0x4u,0)=0x1u;
edi=0;
esi=M32(esi,12);
esp-=4;M32(esp,0)=0x2026u;
edx=S_tt(MF(eax,16));
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,28));
M8(ebp,15)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,29));
M8(ebp-0x39u,0)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,30));
M8(ebp-0x22u,0)=(u8)ecx;
M32(ebp-0x14u,0)=edi;
x0=v_d(M32(eax,20));
M32(ebp-0x74u,0)=x0[0];
x0=v_d(M32(eax,24));
M32(ebp-0x94u,0)=x0[0];
x0=v_d(edx);
x0=S_cvtdq2ps(x0,x0);
M32(ebp-0x38u,0)=edi;
M32(ebp-0x80u,0)=edx;
M32(ebp-0x20u,0)=ebx;
M32(ebp-0x34u,0)=ebx;
M32(ebp-0x60u,0)=ebx;
x0=S_mulss(x0,v_d(M32(eax,32)));
M32(ebp-0x1cu,0)=ebx;
M32(ebp-0x40u,0)=ebx;
M32(ebp-0x2cu,0)=ebx;
ecx=S_tt(v_f(x0));
M32(ebp-0x90u,0)=ecx;
ecx=M32(eax,4);
M32(ebp-0x6cu,0)=ecx;
ecx=M32(eax,8);
M32(ebp-0x18u,0)=ecx;
ecx=M32(eax,12);
eax=(eax&0xffffff00u)|(u8)(M8(eax,37));
M32(ebp-0x84u,0)=ecx;
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1a18e48)g_esp=esp;eax=f_1a0ace0(ecx,0);esp+=12;
ecx=M32(esi,16);
ebx=M32(esi,12);
ecx=ecx-ebx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(u8)eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a18e5f;}
L1a18e5a:;
ebx=M32(ebx+eax*4,0);
goto L1a18e61;
L1a18e5f:;
ebx=0;
L1a18e61:;
esi=M32(ebx,12);
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a18e89;}
L1a18e6a:;
edx=M32(esi,92);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a18e89;}
L1a18e71:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=0x2026u;
esp-=4;M32(esp,0)=edx;
eax=M32(eax,12);
{u32 t=eax;CP(0x1a18e7f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
L1a18e89:;
esi=M32(ebp-0x80u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
CP(0x1a18e95)g_esp=esp;eax=f_1a11250(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=(u32)(i32)(i16)M16(eax,4);
M32(ebp-0x64u,0)=eax;
eax=M32(ebp,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a18ea6;}
L1a18ea3:;
M8(eax,0)=0x0u;
L1a18ea6:;
ebx=M32(ebp-0x84u,0);
eax=M32(ebx,0);
{u32 a=eax,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a18ed6;}
L1a18eb3:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a18ed6;}
L1a18eba:;
ecx=(ebp-0x5cu);
M32(ebp-0x5cu,0)=edi;
x0=(V){0,0,0,0};
M32(ebp-0x58u,0)=edi;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
M8(ebp-0x44u,0)=0x0u;
MV(ebp-0x54u,0)=x0;
CP(0x1a18ed6)g_esp=esp;eax=f_1a068a0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
L1a18ed6:;
eax=M32(ebx,0);
ecx=M32(ebx,4);
M32(ebp-0x30u,0)=eax;
M32(ebp-0xb0u,0)=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a193f9;}
L1a18eec:;

L1a18ef0:;
ecx=0;
M32(ebp-0x8cu,0)=ecx;
ecx=M32(eax,8);
ebx=ecx;
M32(ebp-0x84u,0)=ecx;
edx=ebx;
ecx=M32(eax,12);
M32(ebp-0x28u,0)=ebx;
eax=(ecx+ebx);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a1935e;}
L1a18f16:;
eax=(ebx+1);
M32(ebp-0x68u,0)=eax;
eax=(ebx+ebx*4);
ebx=M32(ebp-0x1cu,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x78u,0)=eax;

L1a18f30:;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x88u,0)=eax;
eax=M32(ebp-0x6cu,0);
M32(ebp-0xacu,0)=ebx;
M32(ebp-0x70u,0)=edi;
esi=M32(eax,0);
eax=M32(ebp-0x78u,0);
esi=M32(eax+esi,12);
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a19332;}
L1a18f57:;
{u32 a=esi,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a18fd6;}
L1a18f5c:;
edx=M32(ebp-0x30u,0);
esi=M32(ebp-0x18u,0);
ebx=(ebx&0xffffff00u)|(u8)(M8(edx,16));
edx=edi;
edx=edx-M32(ebp-0x38u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a18fa4;}
L1a18f6e:;
eax=M32(ebp-0x20u,0);
ecx=M32(ebp-0x28u,0);
ecx=ecx-eax;
M32(ebp-0x5cu,0)=eax;
eax=0;
M32(ebp-0x50u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x4cu,0)=edx;
M32(ebp-0x48u,0)=edx;
if(((i32)fr>0)){eax=ecx;}
M8(ebp-0x44u,0)=(u8)ebx;
M32(ebp-0x58u,0)=eax;
ecx=esi;
eax=M32(ebp-0x14u,0);
M32(ebp-0x54u,0)=eax;
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
CP(0x1a18fa4)g_esp=esp;eax=f_1a068a0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
L1a18fa4:;
ebx=M32(ebp-0x34u,0);
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x68u,0);
eax=M32(ebp-0x90u,0);
if(((i32)fa<(i32)fb)){ebx=edi;}
M32(ebp-0x34u,0)=ebx;
edi=0;
ebx=0;
M32(ebp-0x20u,0)=esi;
{u32 t=(ebp-0x14u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x60u,0)=esi;
M32(ebp-0x1cu,0)=ebx;
M32(ebp-0x2cu,0)=ebx;
M32(ebp-0x40u,0)=esi;
M32(ebp-0x38u,0)=ebx;
goto L1a19335;
L1a18fd6:;
edx=M32(ebp-0x6cu,0);
ecx=M32(ebp-0x78u,0);
eax=M32(edx,0);
edx=M32(ebp-0x40u,0);
eax=(u32)(i32)(i16)M16(ecx+eax,4);
{u32 t=(ebp-0x8cu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0xacu,0);
M32(ebp-0x7cu,0)=eax;
{u32 a=esi,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1909f;}
L1a18ffe:;
{u32 a=esi,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1909f;}
L1a19007:;
ebx=M32(ebp-0x1cu,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1a1901e;}
L1a1900e:;
ecx=M32(ebp-0x28u,0);
ebx=eax;
M32(ebp-0x60u,0)=ecx;
M32(ebp-0x1cu,0)=ebx;
goto L1a190d5;
L1a1901e:;
{u32 a=esi,b=0x110000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a1902a;}
L1a19026:;
eax=0;
goto L1a1905b;
L1a1902a:;
eax=esi;
edx=esi;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx&0x7u;
ecx=M8(eax+0x29ede20u,0);
eax=esi;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x1fu;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M16(ecx*2+0x29f0dc0u,0);
eax=(edx+eax*8);
eax=M16(eax*2+0x29f5830u,0);
L1a1905b:;
eax=(eax+eax*2);
{u8 a=M8(eax*2+0x29eb914u,0),b=0x23u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1907a;}
L1a19068:;
ecx=esi;
CP(0x1a1906f)g_esp=esp;eax=f_1b75010(ecx,0);esp+=4;edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
{u8 a=(u8)eax,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1907a;}
L1a19076:;
{u8 a=(u8)eax,b=0x21u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a19092;}
L1a1907a:;
eax=M32(ebp-0x7cu,0);
ebx=0;
ecx=M32(ebp-0x28u,0);
M32(ebp-0x2cu,0)=ebx;
ebx=eax;
M32(ebp-0x60u,0)=ecx;
M32(ebp-0x40u,0)=ecx;
M32(ebp-0x1cu,0)=ebx;
goto L1a190d5;
L1a19092:;
eax=M32(ebp-0x7cu,0);
ebx=ebx+eax;
ecx=M32(ebp-0x28u,0);
M32(ebp-0x1cu,0)=ebx;
goto L1a190d5;
L1a1909f:;
eax=M32(ebp-0x28u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x2cu,0)=0x0u;
ecx=M32(ebp-0x2cu,0);
if(((i32)fr==0)){ecx=M32(ebp-0x88u,0);}
ecx=ecx+M32(ebp-0x7cu,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x60u,0)=eax;
M32(ebp-0x2cu,0)=ecx;
ecx=eax;
if(((i32)fr==0)){eax=edx;}
M32(ebp-0x1cu,0)=0x0u;
ebx=M32(ebp-0x1cu,0);
M32(ebp-0x40u,0)=eax;
eax=M32(ebp-0x7cu,0);
L1a190d5:;
edi=edi+eax;
M8(ebp-0xdu,0)=0x1u;
{u8 a=M8(ebp-0x39u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a190f3;}
L1a190e1:;
{u32 a=esi,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a190ef;}
L1a190e6:;
M8(ebp-0xdu,0)=0x1u;
{u32 a=esi,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a190f3;}
L1a190ef:;
M8(ebp-0xdu,0)=0x0u;
L1a190f3:;
esi=M32(ebp-0x14u,0);
eax=M32(ebp-0x80u,0);
x1=v_d(M32(ebp-0x94u,0));
eax=(esi+eax*2);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
x0=v_d(M32(ebp-0x70u,0));
x1=v_d(M32(ebp-0x74u,0));
x0=S_cvtdq2ps(x0,x0);
edx=(edx&0xffff00ffu)|((u32)(u8)(((da>=db)?1:0))<<8);
M8(ebp-0x3au,0)=(u8)(edx>>8);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1a19136;}
L1a19126:;
x0=v_d(ebx);
x0=S_cvtdq2ps(x0,x0);
M8(ebp-0x21u,0)=0x1u;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1a1913a;}
L1a19136:;
M8(ebp-0x21u,0)=0x0u;
L1a1913a:;
ebx=M32(ebp-0x64u,0);
eax=(edi+ebx);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>=db)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1a191e1;}
L1a19162:;
edx=M32(ebp-0x6cu,0);
eax=0x66666667u;
ebx=M32(ebp-0x68u,0);
esi=0;
ecx=M32(edx,4);
ecx=ecx-M32(edx,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a191c5;}
L1a19184:;
edx=M32(ebp-0x6cu,0);
ecx=M32(ebp-0x78u,0);
ecx=ecx+0x34u;
ecx=ecx+M32(edx,0);
edx=eax;
L1a19191:;
{u8 a=M8(ebp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a191a3;}
L1a19197:;
eax=M32(ecx,0);
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a191c5;}
L1a1919e:;
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a191c5;}
L1a191a3:;
{u32 a=M32(ecx,0),b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a191c5;}
L1a191a8:;
eax=(esi+edi);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1a191c5;}
L1a191b7:;
eax=(u32)(i32)(i16)M16(ecx-0x8u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
esi=esi+eax;
ecx=ecx+0x28u;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a19191;}
L1a191c5:;
ecx=M32(ebp-0x28u,0);
eax=(esi+edi);
edx=(edx&0xffff00ffu)|((u32)(u8)(M8(ebp-0x3au,0))<<8);
esi=M32(ebp-0x14u,0);
ebx=M32(ebp-0x64u,0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>=db)?1:0));
L1a191e1:;
{u8 a=M8(ebp-0x22u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0xdu,0));
if((fa==fb)){goto L1a1920c;}
L1a191ea:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a1920c;}
L1a191ee:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1a1920c;}
L1a191f2:;
{u8 a=M8(ebp,15),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1944c;}
L1a191fb:;
{u8 a=(u8)(edx>>8),b=(u8)(edx>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a1944c;}
L1a19203:;
{u8 a=M8(ebp-0x21u,0),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1944c;}
L1a1920c:;
{u8 a=M8(ebp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp-0x1cu,0);
if((fa==fb)){goto L1a19335;}
L1a19219:;
x0=v_d(edi);
x0=S_cvtdq2ps(x0,x0);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1a19335;}
L1a19229:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a19335;}
L1a19231:;
x0=v_d(ebx);
x0=S_cvtdq2ps(x0,x0);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L1a192ab;}
L1a1923d:;
eax=M32(ebp-0x20u,0);
esi=M32(ebp-0x40u,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1a1929d;}
L1a19247:;
edi=edi-M32(ebp-0x2cu,0);
edx=M32(ebp-0x30u,0);
edi=edi-ebx;
ecx=edi;
ecx=ecx-M32(ebp-0x38u,0);
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)(M8(edx,16));
if((fa==fb)){goto L1a1928e;}
L1a1925d:;
esi=esi-eax;
M32(ebp-0x5cu,0)=eax;
eax=0;
M32(ebp-0x4cu,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x48u,0)=ecx;
ecx=M32(ebp-0x18u,0);
if(((i32)fr>0)){eax=esi;}
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x58u,0)=eax;
eax=M32(ebp-0x14u,0);
M32(ebp-0x54u,0)=eax;
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
M8(ebp-0x44u,0)=(u8)edx;
CP(0x1a1928e)g_esp=esp;eax=f_1a068a0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
L1a1928e:;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x60u,0);
if(((i32)fa<(i32)fb)){eax=edi;}
edi=ebx;
goto L1a19308;
L1a1929d:;
esi=M32(ebp-0x84u,0);
edi=M32(ebp-0x8cu,0);
goto L1a1930b;
L1a192ab:;
{u8 a=M8(ebp,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a19630;}
L1a192b5:;
edx=M32(ebp-0x30u,0);
edi=M32(ebp-0x18u,0);
ebx=(ebx&0xffffff00u)|(u8)(M8(edx,16));
edx=M32(ebp-0x70u,0);
edx=edx-M32(ebp-0x38u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a192f8;}
L1a192c8:;
eax=M32(ebp-0x20u,0);
ecx=ecx-eax;
M32(ebp-0x5cu,0)=eax;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x54u,0)=esi;
M32(ebp-0x50u,0)=0x0u;
if(((i32)fr>0)){eax=ecx;}
M32(ebp-0x4cu,0)=edx;
M32(ebp-0x58u,0)=eax;
ecx=edi;
eax=(ebp-0x5cu);
M32(ebp-0x48u,0)=edx;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x44u,0)=(u8)ebx;
CP(0x1a192f8)g_esp=esp;eax=f_1a068a0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
L1a192f8:;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=M32(ebp-0x70u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x28u,0);
if(((i32)fa<(i32)fb)){eax=M32(ebp-0x70u,0);}
edi=M32(ebp-0x7cu,0);
L1a19308:;
M32(ebp-0x34u,0)=eax;
L1a1930b:;
eax=M32(ebp-0x90u,0);
ebx=edi;
{u32 t=(ebp-0x14u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x20u,0)=esi;
M32(ebp-0x1cu,0)=ebx;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x40u,0)=esi;
M32(ebp-0x60u,0)=esi;
M32(ebp-0x38u,0)=0x0u;
goto L1a19335;
L1a19332:;
ebx=M32(ebp-0x1cu,0);
L1a19335:;
eax=M32(ebp-0x30u,0);
esi=M32(ebp-0x28u,0);
{u32 t=(ebp-0x78u),b=0x28u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 t=(ebp-0x68u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(eax,12);
eax=M32(eax,8);
edx=eax;
M32(ebp-0x84u,0)=eax;
eax=eax+ecx;
M32(ebp-0x28u,0)=esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a18f30;}
L1a1935e:;
eax=M32(ebp-0x20u,0);
esi=(edx+ecx);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a19390;}
L1a19368:;
eax=M32(ebp-0x6cu,0);
ebx=M32(eax,4);
ecx=ebx;
ecx=ecx-M32(eax,0);
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a193e1;}
L1a19387:;
{u32 a=M32(ebx-0x1cu,0),b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a193e1;}
L1a1938d:;
eax=M32(ebp-0x20u,0);
L1a19390:;
edx=M32(ebp-0x30u,0);
ecx=edi;
ecx=ecx-M32(ebp-0x38u,0);
ebx=M32(ebp-0x18u,0);
edx=(edx&0xffffff00u)|(u8)(M8(edx,16));
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a193d2;}
L1a193a2:;
esi=esi-eax;
M32(ebp-0x5cu,0)=eax;
eax=0;
M32(ebp-0x4cu,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x48u,0)=ecx;
ecx=ebx;
M32(ebp-0x50u,0)=0x0u;
if(((i32)fr>0)){eax=esi;}
M8(ebp-0x44u,0)=(u8)edx;
M32(ebp-0x58u,0)=eax;
eax=M32(ebp-0x14u,0);
M32(ebp-0x54u,0)=eax;
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
CP(0x1a193d2)g_esp=esp;eax=f_1a068a0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
L1a193d2:;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x38u,0)=edi;
eax=M32(ecx,8);
eax=eax+M32(ecx,12);
M32(ebp-0x20u,0)=eax;
L1a193e1:;
eax=M32(ebp-0x30u,0);
eax=eax+0x14u;
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=M32(ebp-0xb0u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a18ef0;}
L1a193f6:;
esi=M32(ebp-0x80u,0);
L1a193f9:;
eax=M32(ebp,28);
ecx=M32(ebp-0x2cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1940e;}
L1a19403:;
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
M32(eax,0)=x0[0];
L1a1940e:;
x1=v_d(M32(ebp-0x74u,0));
eax=edi;
eax=eax-ecx;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L1a19662;}
L1a19427:;
x0=v_d(edi);
x0=S_cvtdq2ps(x0,x0);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1a19662;}
L1a19437:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a19662;}
L1a1943f:;
ebx=M32(ebp-0x34u,0);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ebx=eax;}
goto L1a1966a;
L1a1944c:;
edx=M32(ebp-0x1cu,0);
eax=ebx;
ebx=M32(ebp-0x2cu,0);
x0=v_d(edx);
x0=S_cvtdq2ps(x0,x0);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
ecx=(ecx&0xffffff00u)|(u8)(((da>db)?1:0));
eax=eax-ebx;
eax=eax-edx;
eax=eax+edi;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a194cc;}
L1a1946b:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1a194cc;}
L1a1946f:;
esi=M32(ebp-0x40u,0);
edi=edi-ebx;
ebx=M32(ebp-0x20u,0);
edi=edi-edx;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1a194c4;}
L1a1947d:;
edx=M32(ebp-0x30u,0);
ecx=edi;
ecx=ecx-M32(ebp-0x38u,0);
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)(M8(edx,16));
if((fa==fb)){goto L1a194c4;}
L1a1948e:;
esi=esi-ebx;
M32(ebp-0x4cu,0)=ecx;
eax=0;
M32(ebp-0x48u,0)=ecx;
ecx=M32(ebp-0x18u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x5cu,0)=ebx;
if(((i32)fr>0)){eax=esi;}
M32(ebp-0x50u,0)=0x0u;
esi=M32(ebp-0x14u,0);
M32(ebp-0x58u,0)=eax;
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x54u,0)=esi;
M8(ebp-0x44u,0)=(u8)edx;
CP(0x1a194bf)g_esp=esp;eax=f_1a068a0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp-0x18u,0);
goto L1a1951b;
L1a194c4:;
esi=M32(ebp-0x14u,0);
ebx=M32(ebp-0x18u,0);
goto L1a1951b;
L1a194cc:;
edx=M32(ebp-0x30u,0);
ecx=M32(ebp-0x70u,0);
ecx=ecx-M32(ebp-0x38u,0);
ebx=M32(ebp-0x18u,0);
edx=(edx&0xffffff00u)|(u8)(M8(edx,16));
edi=M32(ebp-0x70u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1951b;}
L1a194e2:;
ebx=M32(ebp-0x20u,0);
eax=0;
esi=M32(ebp-0x28u,0);
esi=esi-ebx;
M32(ebp-0x5cu,0)=ebx;
ebx=M32(ebp-0x18u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x4cu,0)=ecx;
if(((i32)fr>0)){eax=esi;}
M32(ebp-0x48u,0)=ecx;
esi=M32(ebp-0x14u,0);
ecx=ebx;
M32(ebp-0x58u,0)=eax;
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x54u,0)=esi;
M32(ebp-0x50u,0)=0x0u;
M8(ebp-0x44u,0)=(u8)edx;
CP(0x1a1951b)g_esp=esp;eax=f_1a068a0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
L1a1951b:;
edx=M32(ebp-0x64u,0);
x1=v_d(M32(ebp-0x74u,0));
edx=edx+edi;
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=v_d(edx);
x0=S_cvtdq2pd(x0,x0);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L1a19565;}
L1a19544:;
eax=M32(ebx,4);
edi=edx;
ecx=(eax*8);
ecx=ecx-eax;
eax=M32(ebx,0);
ebx=M32(ebp-0x64u,0);
{u32 t=(eax+ecx*4-0xcu),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a19565;}
L1a19562:;
M8(eax,0)=0x1u;
L1a19565:;
ebx=M32(ebp-0x34u,0);
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,20);
if(((i32)fa<(i32)fb)){ebx=edi;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a19577;}
L1a19574:;
M8(eax,0)=0x0u;
L1a19577:;
{u8 a=M8(ebp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x80u,0);
eax=(ecx+esi);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(ebp,16)=x0[0];
if((fa==fb)){goto L1a19604;}
L1a1958f:;
x1=v_d(M32(ebp-0x94u,0));
x0=v_d(esi);
x0=S_cvtdq2ps(x0,x0);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1a19604;}
L1a195a3:;
esi=M32(ebp-0x18u,0);
edx=esi;
g_x1=x1;CP(0x1a195ad)g_esp=esp;eax=f_1a18b20(ecx,edx);esp+=4;x0=g_x0;
ecx=M32(ebp,24);
M32(ebp,16)=x0[0];
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a195bc;}
L1a195b9:;
M8(ecx,0)=0x0u;
L1a195bc:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a19604;}
L1a195c3:;
edi=M32(esi,0);
edx=(eax*8);
esi=M32(ebp-0x64u,0);
edx=edx-eax;
x1=v_d(M32(ebp-0x74u,0));
esi=esi+M32(edi+edx*4-0xcu,0);
eax=esi;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=v_d(esi);
x0=S_cvtdq2pd(x0,x0);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L1a19604;}
L1a195f9:;
M32(edi+edx*4-0xcu,0)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a19604;}
L1a19601:;
M8(ecx,0)=0x1u;
L1a19604:;
ecx=M32(ebp-0x18u,0);
CP(0x1a1960c)g_esp=esp;eax=f_1a18c10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,8);
x0=v_d(ebx);
x0=S_cvtdq2ps(x0,x0);
M32(esi,0)=x0[0];
x0=v_d(M32(ebp,16));
M32(esi,4)=x0[0];
M32(ebp-0x4u,0)=0x2u;
goto L1a1972f;
L1a19630:;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1963a;}
L1a19637:;
M8(eax,0)=0x0u;
L1a1963a:;
x0=v_d(M32(ebp-0x34u,0));
esi=M32(ebp,8);
x0=S_cvtdq2ps(x0,x0);
M32(esi,0)=x0[0];
x0=v_d(M32(ebp-0x14u,0));
x0=S_cvtdq2ps(x0,x0);
M32(esi,4)=x0[0];
M32(ebp-0x4u,0)=0x3u;
goto L1a1972f;
L1a19662:;
ebx=M32(ebp-0x34u,0);
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ebx=edi;}
L1a1966a:;
eax=M32(ebp-0x14u,0);
eax=eax+M32(ebp-0x90u,0);
{u8 a=M8(ebp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=eax;
if((fa==fb)){goto L1a196f9;}
L1a1967c:;
x1=v_d(M32(ebp-0x94u,0));
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1a196f9;}
L1a19690:;
edi=M32(ebp-0x18u,0);
ecx=esi;
edx=edi;
g_x1=x1;CP(0x1a1969c)g_esp=esp;eax=f_1a18b20(ecx,edx);esp+=4;x0=g_x0;
eax=S_tt(v_f(x0));
M32(ebp-0x14u,0)=eax;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a196ad;}
L1a196aa:;
M8(eax,0)=0x0u;
L1a196ad:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a19706;}
L1a196b4:;
esi=M32(edi,0);
ecx=(eax*8);
edx=M32(ebp-0x64u,0);
ecx=ecx-eax;
x1=v_d(M32(ebp-0x74u,0));
edx=edx+M32(esi+ecx*4-0xcu,0);
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=v_d(edx);
x0=S_cvtdq2pd(x0,x0);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L1a19706;}
L1a196ea:;
{u8 a=M8(ebp-0x22u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a196f4;}
L1a196f0:;
M32(esi+ecx*4-0xcu,0)=edx;
L1a196f4:;
eax=M32(ebp,24);
goto L1a196ff;
L1a196f9:;
eax=M32(ebp,20);
edi=M32(ebp-0x18u,0);
L1a196ff:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a19706;}
L1a19703:;
M8(eax,0)=0x1u;
L1a19706:;
ecx=edi;
CP(0x1a1970d)g_esp=esp;eax=f_1a18c10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,8);
x0=v_d(ebx);
x0=S_cvtdq2ps(x0,x0);
M32(esi,0)=x0[0];
x0=v_d(M32(ebp-0x14u,0));
x0=S_cvtdq2ps(x0,x0);
M32(esi,4)=x0[0];
M32(ebp-0x4u,0)=0x4u;
L1a1972f:;
{u32 t=M32(ebp-0x9cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xa0u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xa4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xa8u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1a1974c)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
eax=esi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(ecx);SG(edx);return eax;
L1a19764:;
esp-=4;M32(esp,0)=0x4304210u;
CP(0x1a1976e)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x4304210u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a18d9c;}
L1a1977e:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x38f8f64u;
esp-=4;M32(esp,0)=0x377faf0u;
M32(ebp-0x4u,0)=0x0u;
CP(0x1a19796)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x4304218u,0)=eax;
M32(0x430421cu,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x4304210u;
CP(0x1a197b5)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1a18d9c;
}
u32 f_1a197c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a197c0:;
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
esp-=4;M32(esp,0)=0x26f14f0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
x1=x2;
M32(ebp-0x2cu,0)=x3[0];
esp-=4;M32(esp,0)=edi;
M32(ebp-0x28u,0)=x1[0];
esi=edx;
eax=(ecx+ecx*4);
M32(ebp-0x4u,0)=0x0u;
edx=M32(esi,568);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x20u,0)=eax;
eax=M32(esi,580);
eax=eax+M32(ebp-0x20u,0);
edi=ecx*0x84u;
M32(ebp-0x30u,0)=edx;
M32(ebp-0x1cu,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1995c;}
L1a19833:;
eax=(eax&0xffffff00u)|(u8)(M8(edi+edx,24));
{u32 n=1;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
{u8 a=M8(edi+edx,100),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0x12u,0)=(u8)eax;
if((fa==fb)){goto L1a19863;}
L1a19847:;
eax=(eax&0xffffff00u)|(u8)(M8(edi+edx,100));
{u8 a=(u8)eax,b=M8(edx,100);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1985d;}
L1a19850:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a19863;}
L1a19854:;
eax=M32(edi+edx,96);
{u32 a=eax,b=M32(edx,96);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a19863;}
L1a1985d:;
M8(ebp-0x11u,0)=0x0u;
goto L1a19867;
L1a19863:;
M8(ebp-0x11u,0)=0x1u;
L1a19867:;
{u8 a=M8(esi,112),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a19877;}
L1a1986d:;
eax=M32(ebp-0x1cu,0);
x0=v_d(M32(eax,16));
goto L1a1988f;
L1a19877:;
{u8 a=M8(edi+edx,32),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a19886;}
L1a1987e:;
x0=v_d(M32(edi+edx,28));
goto L1a1988f;
L1a19886:;
x0=v_d(M32(edx,28));
x0=S_divss(x0,x1);
L1a1988f:;
M32(ebp-0x18u,0)=x0[0];
SG(ebx);SG(edi);CP(0x1a19899)g_esp=esp;eax=f_1a12660(0,edx);esp+=4;edx=RG(edx);
{u8 a=M8(0x3d1339cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a198bb;}
L1a198a2:;
ecx=M32(esi,568);
{u8 a=M8(ecx+edi,92),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a198b6;}
L1a198af:;
ecx=ecx+0x44u;
ecx=ecx+edi;
goto L1a198be;
L1a198b6:;
ecx=ecx+0x44u;
goto L1a198be;
L1a198bb:;
ecx=(esi+48);
L1a198be:;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(eax,16);
M32(ebp-0x24u,0)=edx;
if((ca<cb)){goto L1a198cc;}
L1a198ca:;
eax=M32(eax,0);
L1a198cc:;
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ecx,16);
if((ca<cb)){goto L1a198d7;}
L1a198d5:;
ecx=M32(ecx,0);
L1a198d7:;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1a198e0)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a198f1;}
L1a198e7:;
x2=v_d(M32(0x3990108u,0));
goto L1a198f9;
L1a198f1:;
x2=v_d(M32(0x398fe6cu,0));
L1a198f9:;
x1=v_d(M32(ebp-0x18u,0));
x1=S_mulss(x1,v_d(M32(ebp-0x28u,0)));
edx=M32(ebp-0x1cu,0);
x0=v_d(M32(esi,120));
eax=M32(ebp-0x30u,0);
x0=S_maxss(x0,x1);
x1=v_d(M32(esi,124));
x1=S_minss(x1,x0);
x1=S_mulss(x1,x2);
x1=S_mulss(x1,v_d(M32(ebp-0x2cu,0)));
M32(edx,12)=x1[0];
{u8 a=M8(edi+eax,92),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1995e;}
L1a19930:;
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1995e;}
L1a19936:;
{u8 a=M8(ebp-0x12u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1995e;}
L1a1993c:;
x0=(V){0,0,0,0};
M32(edx,36)=0x0u;
M64(ebp-0x34u,0)=v_lo64(x0);
M16(ebp-0x34u,0)=0xffu;
eax=M32(ebp-0x34u,0);
M32(edx,32)=eax;
goto L1a19a4d;
L1a1995c:;
edx=eax;
L1a1995e:;
{u8 a=M8(0x3d1339cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a19980;}
L1a19967:;
eax=M32(esi,568);
{u8 a=M8(eax+edi,92),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1997b;}
L1a19974:;
ecx=(edi+68);
ecx=ecx+eax;
goto L1a19983;
L1a1997b:;
ecx=(eax+68);
goto L1a19983;
L1a19980:;
ecx=(esi+48);
L1a19983:;
eax=(edx+32);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,8);
CP(0x1a19990)g_esp=esp;eax=f_1a0b080(ecx,edx);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a19a4d;}
L1a19998:;
{u8 a=M8(0x3d1339cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a199ad;}
L1a199a1:;
eax=M32(esi,568);
eax=(eax&0xffffff00u)|(u8)(M8(edi+eax,24));
goto L1a199b3;
L1a199ad:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,271));
L1a199b3:;
{u32 n=1;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1a199ca;}
L1a199b9:;
esp-=4;M32(esp,0)=0x0u;
ecx=esi;
CP(0x1a199c2)g_esp=esp;eax=f_1a06030(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1a199ca;}
L1a199c6:;
edx=0;
goto L1a199cf;
L1a199ca:;
edx=0x1u;
L1a199cf:;
{u8 a=M8(0x3d1339cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a19a01;}
L1a199d8:;
eax=M32(esi,568);
{u8 a=M8(eax+edi,100),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a199eb;}
L1a199e5:;
ecx=M32(eax+edi,96);
goto L1a199ee;
L1a199eb:;
ecx=M32(eax,96);
L1a199ee:;
{u8 a=M8(eax+edi,92),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a199fc;}
L1a199f5:;
eax=eax+0x44u;
eax=eax+edi;
goto L1a19a0a;
L1a199fc:;
eax=eax+0x44u;
goto L1a19a0a;
L1a19a01:;
ecx=M32(esi,128);
eax=(esi+48);
L1a19a0a:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1a19a19)g_esp=esp;eax=f_1a0ac00(ecx,edx);esp+=20;edx=RG(edx);
{u8 a=M8(0x3d1339cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a19a3b;}
L1a19a22:;
eax=M32(esi,580);
esi=M32(ebp-0x20u,0);
ecx=M32(ebp-0x34u,0);
edx=M32(ebp-0x30u,0);
M32(esi+eax,32)=ecx;
M32(esi+eax,36)=edx;
goto L1a19a4d;
L1a19a3b:;
eax=M32(ebp-0x34u,0);
ecx=M32(ebp-0x30u,0);
M32(esi,464)=eax;
M32(esi,468)=ecx;
L1a19a4d:;
esi=M32(ebx,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a19a75;}
L1a19a54:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1a19a75;}
L1a19a60:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1a19a66)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L1a19a75;}
L1a19a6e:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1a19a75)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1a19a75:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1a19a90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a19a90:;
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
eax=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,40);
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
edx=M32(eax,4);
M32(ebp-0x24u,0)=ecx;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a19d42;}
L1a19ac1:;
ecx=M32(ebx,12);
{u32 a=ecx,b=M32(ebx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a19d42;}
L1a19acd:;
edx=edx-edi;
M32(ebp-0x8u,0)=0x0u;
eax=0x66666667u;
M32(ebp-0x4u,0)=0x0u;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebp-0x14u,0)=0x0u;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x18u,0)=eax;
eax=(ecx+ecx*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x10u,0)=eax;
eax=M32(eax+edi,0);
M32(ebp-0xcu,0)=eax;
{u32 a=ecx,b=M32(ebx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a19d42;}
L1a19b10:;
eax=M32(ebp-0x10u,0);
L1a19b13:;
edx=M32(ebx,8);
edx=M32(edx,0);
edx=edx+eax;
M32(ebp-0x2cu,0)=edx;
eax=M32(edx,0);
edi=eax;
eax=eax-M32(ebp-0xcu,0);
edi=edi-M32(ebp-0xcu,0);
eax=eax+M32(edx,4);
M32(ebp-0x1cu,0)=edi;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a19d2c;}
L1a19b35:;
M32(ebp-0x30u,0)=ecx;
L1a19b38:;
M32(ebp-0x34u,0)=edi;
{u32 a=edi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a19b4e;}
L1a19b40:;
eax=M32(ebp-0x8u,0);
edx=M32(ebp-0x4u,0);
M32(ebp-0x3cu,0)=eax;
goto L1a19c88;
L1a19b4e:;
eax=M32(ebx,20);
edx=edi;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
CP(0x1a19b5d)g_esp=esp;eax=f_b72c90(ecx,edx);esp+=4;ecx=RG(ecx);
ecx=M32(ebx,36);
edx=eax;
eax=(edi*4);
M32(ebp-0x8u,0)=edx;
M32(ebp-0x28u,0)=eax;
esp=esp+0x4u;
ecx=M32(ecx,0);
eax=M32(eax+ecx,0);
M32(ebp-0x14u,0)=eax;
eax=M32(ebx,32);
ecx=M32(eax,4);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(eax,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1a19b9b;}
L1a19b86:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,32);
eax=eax+0xcu;
esp-=4;M32(esp,0)=eax;
CP(0x1a19b95)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x8u,0);
eax=M32(ebx,32);
L1a19b9b:;
ecx=M32(eax,4);
eax=M32(eax,0);
esi=M32(ebp-0x14u,0);
M32(eax+ecx*4,0)=esi;
eax=M32(ebx,32);
esi=M32(ebx,40);
{u32 t=(eax+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(edx+edi);
{u8 a=M8(0x3d154d4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=eax;
eax=M32(ebx,20);
eax=M32(eax,0);
edi=(eax+edi*4);
if((fa==fb)){goto L1a19bf6;}
L1a19bc6:;
M32(ebp-0x20u,0)=0x9u;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a19bf6;}
L1a19bd2:;
eax=(ebp-0x20u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
edx=(edi+4);
CP(0x1a19be0)g_esp=esp;eax=f_be6490(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a19bf3;}
L1a19be7:;
edi=0x29b2e10u;
edx=0x1u;
goto L1a19bf6;
L1a19bf3:;
edx=M32(ebp-0x8u,0);
L1a19bf6:;
ecx=M32(ebx,28);
eax=M32(ebx,24);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ecx,4);esp-=4;M32(esp,0)=t;}
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x24u,0);
ecx=M32(eax,12);
CP(0x1a19c11)g_esp=esp;eax=f_1a0aec0(ecx,0);esp+=24;
ecx=M32(ebp-0x28u,0);
eax=(u8)eax;
M32(ebp-0x8u,0)=eax;
M32(ebp-0x3cu,0)=eax;
eax=M32(ebx,20);
eax=M32(eax,0);
edx=M32(ecx+eax,0);
{u32 a=edx,b=0x110000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a19c31;}
L1a19c2d:;
eax=0;
goto L1a19c60;
L1a19c31:;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M8(eax+0x29ede20u,0);
eax=edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x1fu;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
edx=edx&0x7u;
eax=M16(ecx*2+0x29f0dc0u,0);
eax=(edx+eax*8);
eax=M16(eax*2+0x29f5830u,0);
L1a19c60:;
eax=(eax+eax*2);
edx=M8(eax*2+0x29eb914u,0);
{u32 a=edx,b=0x28u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a19c7c;}
L1a19c70:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1a19c7f;}
L1a19c74:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(ebx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a19c7f;}
L1a19c7c:;
edx=M32(ebp-0x4u,0);
L1a19c7f:;
eax=M32(ebx,12);
M32(ebp-0x4u,0)=edx;
M32(ebp-0x18u,0)=eax;
L1a19c88:;
edi=M32(esi,4);
M32(ebp-0x38u,0)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a19cb3;}
L1a19c92:;
eax=M32(esi,0);
ecx=edi;
ecx=ecx+ecx;
{u32 a=M32(eax+ecx*8-0xcu,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a19cb3;}
L1a19c9e:;
edx=M32(ebp-0x8u,0);
esi=M32(ebx,40);
{u32 a=M32(eax+ecx*8-0x10u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a19cb3;}
L1a19caa:;
edx=M32(ebx,12);
{u32 a=M32(eax+ecx*8-0x4u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a19d0f;}
L1a19cb3:;
ecx=(edi+1);
{u32 a=ecx,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1a19cfb;}
L1a19cbb:;
eax=M32(esi,0);
edx=(ebp-0x3cu);
M32(ebp-0x28u,0)=eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a19ced;}
L1a19cc7:;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
eax=edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a19ced;}
L1a19cd2:;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=ecx;
eax=(esi+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1a19ce0)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=(ebp-0x3cu);
eax=eax-M32(ebp-0x28u,0);
eax=eax&0xfffffff0u;
eax=eax+M32(esi,0);
goto L1a19cfe;
L1a19ced:;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=ecx;
eax=(esi+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1a19cfb)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1a19cfb:;
eax=(ebp-0x3cu);
L1a19cfe:;
ecx=M32(esi,4);
x0=MV(eax,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esi,0);
MV(ecx,0)=x0;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1a19d0f:;
ecx=M32(ebp-0x2cu,0);
edi=M32(ebp-0x1cu,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x1cu,0)=edi;
eax=M32(ecx,4);
eax=eax-M32(ebp-0xcu,0);
eax=eax+M32(ecx,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a19b38;}
L1a19d29:;
ecx=M32(ebx,12);
L1a19d2c:;
eax=M32(ebp-0x10u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x14u;
M32(ebx,12)=ecx;
M32(ebp-0x10u,0)=eax;
{u32 a=ecx,b=M32(ebx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a19b13;}
L1a19d42:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=40;SG(ecx);SG(edx);return eax;
}
u32 f_1a19d50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a19d50:;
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
esp-=4;M32(esp,0)=0x27e4abau;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x6d0u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x44u,0)=x2[0];
ecx=M32(eax,0);
eax=M32(0x43041f8u,0);
M32(ebp-0x30u,0)=edi;
M32(ebp-0xbcu,0)=ecx;
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1a1b37e;}
L1a19dad:;
ecx=M32(0x43041ecu,0);
eax=M32(0x43041e8u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4cu,0)=eax;
M32(ebp-0x5cu,0)=ecx;
M32(ebp-0xe0u,0)=eax;
M32(ebp-0xdcu,0)=ecx;
CP(0x1a19dd1)g_esp=esp;eax=f_b55870(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
M32(ebp-0xd8u,0)=eax;
M32(ebp-0xd4u,0)=edx;
esi=M32(ebx,8);
M32(ebp-0x4u,0)=0x1u;
eax=(esi+24);
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(eax,16);
M32(ebp-0x48u,0)=eax;
M32(ebp-0x50u,0)=ecx;
if((ca<cb)){goto L1a19e01;}
L1a19dfc:;
eax=M32(eax,0);
M32(ebp-0x48u,0)=eax;
L1a19e01:;
M32(ebp-0x60u,0)=ecx;
ecx=(ebp-0x150u);
M32(ebp-0x15cu,0)=ecx;
ecx=0;
M32(ebp-0x64u,0)=eax;
eax=(esi+272);
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x158u,0)=ecx;
M32(ebp-0x154u,0)=0xdu;
M8(ebp-0x4u,0)=0x2u;
{u32 a=M32(eax,4),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a19e4c;}
L1a19e37:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x15cu);
CP(0x1a19e43)g_esp=esp;eax=f_fc68c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0x158u,0);
M32(ebp-0x20u,0)=ecx;
L1a19e4c:;
edx=(ebp-0x1b0u);
M32(ebp-0x1b8u,0)=0x0u;
eax=(esi+336);
M32(ebp-0x1bcu,0)=edx;
M32(ebp-0x1b4u,0)=0xdu;
M8(ebp-0x4u,0)=0x4u;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a19e91;}
L1a19e7c:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x1bcu);
CP(0x1a19e88)g_esp=esp;eax=f_fc68c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0x158u,0);
M32(ebp-0x20u,0)=ecx;
L1a19e91:;
M8(ebp-0x4u,0)=0x5u;
{u8 a=M8(0x3d1339cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a19eb9;}
L1a19e9e:;
eax=M32(esi,580);
M32(ebp-0x28u,0)=0xffu;
eax=(eax&0xffffff00u)|(u8)(M8(eax,32));
{u8 a=(u8)eax,b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=(u8)eax;
if((fa==fb)){edx=M32(ebp-0x28u,0);}
goto L1a19ebf;
L1a19eb9:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,464));
L1a19ebf:;
eax=M32(ebx,20);
esi=esi+0x1e4u;
M8(ebp-0x58u,0)=(u8)edx;
M8(ebp-0x3du,0)=(u8)edx;
M32(ebp-0x2cu,0)=esi;
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1a0d9;}
L1a19eda:;
ecx=M32(edi,12);
esp-=4;M32(esp,0)=0x2022u;
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
CP(0x1a19eea)g_esp=esp;eax=f_1a0ace0(ecx,0);esp+=12;
ecx=(u8)eax;
eax=M32(edi,12);
M32(ebp-0x28u,0)=ecx;
edx=M32(eax,12);
eax=M32(eax,16);
eax=eax-edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a19f07;}
L1a19f02:;
eax=M32(edx+ecx*4,0);
goto L1a19f09;
L1a19f07:;
eax=0;
L1a19f09:;
M32(ebp-0x48u,0)=eax;
edi=0;
eax=M32(eax,12);
M32(ebp-0x50u,0)=eax;
M32(ebp-0x34u,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a19f40;}
L1a19f1b:;
ecx=M32(eax,92);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a19f40;}
L1a19f22:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=0x2022u;
esp-=4;M32(esp,0)=ecx;
eax=M32(eax,12);
{u32 t=eax;CP(0x1a19f30)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x50u,0);
esp=esp+0x8u;
{u32 a=eax,b=M32(ecx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edi=r;}
edi=edi&eax;
M32(ebp-0x34u,0)=edi;
L1a19f40:;
x0=v_d(M32(ebp-0x44u,0));
g_x0=x0;CP(0x1a19f4a)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
ecx=M32(ebp-0x48u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x1a19f54)g_esp=esp;eax=f_1a11250(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edx=0;
edi=0;
M32(ebp-0x30u,0)=edx;
x0=v_q(M64(eax,0));
eax=M32(ebp-0x158u,0);
M64(ebp-0x68u,0)=v_lo64(x0);
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1a054;}
L1a19f75:;
esi=M32(ebx,12);
L1a19f78:;
eax=M32(esi,4);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1a19f92;}
L1a19f81:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=(esi+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1a19f8f)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x30u,0);
L1a19f92:;
ecx=M32(esi,4);
eax=M32(esi,0);
M32(ebp-0x84u,0)=0x2022u;
M32(ebp-0x7cu,0)=edx;
M32(ebp-0x80u,0)=edi;
M32(eax+ecx*4,0)=edx;
eax=0;
ecx=M32(ebx,16);
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp-0x90u,0)=eax;
M16(ebp-0x8au,0)=(u16)eax;
M32(ebp-0x70u,0)=eax;
M32(ebp-0x6cu,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x64u,0));
M16(ebp-0x8cu,0)=(u16)eax;
eax=M32(ebp-0x28u,0);
M32(ebp-0x74u,0)=eax;
eax=M32(ebp-0x34u,0);
M32(ebp-0x88u,0)=eax;
eax=M32(ebp-0x1bcu,0);
eax=M32(eax+edi*4,0);
M32(ebp-0x78u,0)=eax;
eax=M32(ecx,4);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1a015;}
L1a19ff3:;
x0=MV(ebp-0x90u,0);
MV(eax,0)=x0;
x0=MV(ebp-0x80u,0);
MV(eax,16)=x0;
x0=v_q(M64(ebp-0x70u,0));
M64(eax,32)=v_lo64(x0);
{u32 t=(ecx+4),b=0x28u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1a1a025;
L1a1a015:;
edx=(ebp-0x90u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1a1a022)g_esp=esp;eax=f_11896f0(ecx,0);esp+=12;edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x30u,0);
L1a1a025:;
eax=M32(ebp-0x158u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=M32(ebp-0x15cu,0);
M32(ebp-0x30u,0)=edx;
edx=edi;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x1cu,0)=eax;
CP(0x1a1a040)g_esp=esp;eax=f_b72c90(ecx,edx);esp+=4;ecx=RG(ecx);
edx=M32(ebp-0x30u,0);
edi=edi+eax;
esp=esp+0x4u;
{u32 a=edi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a19f78;}
L1a1a051:;
esi=M32(ebp-0x2cu,0);
L1a1a054:;
eax=M32(ebx,16);
edi=M32(esi,0);
M32(esi,4)=edi;
M8(ebp-0x11u,0)=0x0u;
ecx=M32(eax,4);
ecx=ecx-M32(eax,0);
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ebp-0x1cu,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
M32(ebp-0x44u,0)=0x0u;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x50u,0)=ecx;
M32(ebp-0x3cu,0)=0x0u;
{u32 a=edi,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1a0b5;}
L1a1a092:;
M32(edi,0)=0x0u;
M32(edi,4)=eax;
M32(edi,8)=0x0u;
M32(edi,12)=ecx;
M8(edi,16)=0x0u;
{u32 t=(esi+4),b=0x14u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(ebp-0x4cu,0);
goto L1a1b310;
L1a1a0b5:;
eax=(ebp-0x11u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x1a1a0d1)g_esp=esp;eax=f_1a1e6a0(ecx,0);esp+=28;edx=RG(edx);
esi=M32(ebp-0x4cu,0);
goto L1a1b310;
L1a1a0d9:;
eax=M32(esi,0);
M32(esi,4)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1a486;}
L1a1a0e6:;
eax=M32(ebp-0x15cu,0);
M32(ebp-0xccu,0)=0x2u;
M32(ebp-0xc8u,0)=eax;
M32(ebp-0xc4u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1a1d9;}
L1a1a10a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1a1d9;}
L1a1a112:;
eax=(ecx+20);
esp-=4;M32(esp,0)=eax;
CP(0x1a1a11b)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1a1d9;}
L1a1a12b:;
x0=v_q(M64(ebp-0xccu,0));
edi=(ecx+20);
eax=M32(ebp-0x20u,0);
edx=(ebp-0x1cu);
M32(ecx,12)=edi;
esi=0;
M64(ecx,0)=v_lo64(x0);
M32(ecx,8)=eax;
M32(ecx,16)=0x1u;
ecx=(ebp-0xccu);
M32(ebp-0x1cu,0)=0x0u;
CP(0x1a1a161)g_esp=esp;eax=f_1a37390(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1a1d4;}
L1a1a168:;
{u32 a=edx,b=0x10ffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a1a19b;}
L1a1a170:;
ecx=edx;
eax=edx;
{u32 n=10;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x3fu;
ecx=M16(ecx*2+0x29b3448u,0);
ecx=ecx+eax;
edx=edx&0xfu;
eax=M16(ecx*2+0x29b3cc8u,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax+edx+0x29b51c8u,0));
goto L1a1a19d;
L1a1a19b:;
eax=(eax&0xffffff00u)|(u8)(0xeu);
L1a1a19d:;
M8(esi+edi,0)=(u8)eax;
ecx=(esi+1);
eax=M32(ebp-0x1cu,0);
esi=ecx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a1a1bf;}
L1a1a1ac:;
esi=eax;
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
eax=(edi+ecx);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
CP(0x1a1a1bc)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1a1a1bf:;
edx=(ebp-0x1cu);
ecx=(ebp-0xccu);
CP(0x1a1a1cd)g_esp=esp;eax=f_1a37390(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1a168;}
L1a1a1d4:;
edi=M32(ebp-0x24u,0);
goto L1a1a1de;
L1a1a1d9:;
edi=0;
M32(ebp-0x24u,0)=edi;
L1a1a1de:;
eax=(eax&0xffffff00u)|(u8)(M8(0x3d1551cu,0));
ecx=0;
{u8 a=(u8)eax;u8 r=0-a;eax=(eax&0xffffff00u)|(u8)(r);ca=0;cb=a;fa=0;fb=a;}
M32(ebp-0x20u,0)=ecx;
{u32 c=(ca<cb)?1:0;u8 a=0,b=0;u8 r=(u8)(a-b-c);eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfeu);
M8(ebp-0x54u,0)=(u8)eax;
goto L1a1a1f6;
L1a1a1f3:;
edi=M32(ebp-0x24u,0);
L1a1a1f6:;
edx=M32(edi,8);
eax=0x7fffffffu;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a1a43a;}
L1a1a206:;
esi=(ecx+0x7fffffffu);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a1a214;}
L1a1a210:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1a1a21e;}
L1a1a214:;
eax=edx;
{u32 b=ecx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1a1a43a;}
L1a1a21e:;
edx=M32(edi,12);
eax=eax+ecx;
esi=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a1a277;}
L1a1a229:;

L1a1a230:;
{u8 a=M8(esi+edx,0),b=0xdu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1a23d;}
L1a1a236:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a1a230;}
L1a1a23b:;
goto L1a1a277;
L1a1a23d:;
edx=(ebp-0x1cu);
M32(ebp-0x1cu,0)=esi;
ecx=edi;
CP(0x1a1a24a)g_esp=esp;eax=f_1a37390(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x1cu,0);
edi=ecx;
edi=edi-esi;
{u32 a=eax,b=0xdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1a272;}
L1a1a256:;
eax=M32(ebp-0x24u,0);
{u32 a=ecx,b=M32(eax,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a1a272;}
L1a1a25e:;
edx=(ebp-0x1cu);
ecx=eax;
CP(0x1a1a268)g_esp=esp;eax=f_1a37390(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1a272;}
L1a1a26d:;
edi=M32(ebp-0x1cu,0);
edi=edi-esi;
L1a1a272:;
ecx=M32(ebp-0x20u,0);
esi=esi+edi;
L1a1a277:;
esi=esi-ecx;
eax=(esi+30);
esp-=4;M32(esp,0)=eax;
CP(0x1a1a282)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
M32(ebp-0x18u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1a437;}
L1a1a292:;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x24u,0);
ecx=(edi+28);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp-0x20u,0);
M32(edi,8)=ecx;
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1a1a2aa)g_esp=esp;eax=f_1a371f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a1a42e;}
L1a1a2b5:;
{u8 a=M8(0x3d1551cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(edi,16);
M32(ebp-0x28u,0)=ecx;
if((fa==fb)){goto L1a1a2e1;}
L1a1a2c4:;
{u8 a=M8(0x3d154acu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1a2d1;}
L1a1a2cd:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1a1a2e1;}
L1a1a2d1:;
{u8 a=M8(edi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebx,8);
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
M8(edx,496)=(u8)eax;
L1a1a2e1:;
edx=M32(edi,12);
ecx=ecx+esi;
M32(ebp-0x3cu,0)=ecx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a1a313;}
L1a1a2ed:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a1a313;}
L1a1a2f1:;
eax=M32(edi,16);
eax=eax+edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a1a313;}
L1a1a2fa:;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=edi;
CP(0x1a1a306)g_esp=esp;eax=f_1a36620(ecx,edx);esp+=4;
ecx=M32(ebp-0x3cu,0);
esp=esp+0x4u;
edx=eax;
M32(ebp-0x28u,0)=eax;
goto L1a1a318;
L1a1a313:;
edx=0;
M32(ebp-0x28u,0)=edx;
L1a1a318:;
eax=M32(edx,16);
esi=M32(edx,12);
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x3cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1a3ec;}
L1a1a32c:;
esi=esi+0x4u;

L1a1a330:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,4));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x1u);
{u8 a=M8(0x3d1551cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0x11u,0)=(u8)ecx;
if((fa!=fb)){goto L1a1a355;}
L1a1a342:;
edx=M32(ebp-0x2cu,0);
eax=M32(edx,0);
{u32 a=eax,b=M32(edx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1a355;}
L1a1a34c:;
eax=M32(ebx,8);
M8(eax,496)=(u8)ecx;
L1a1a355:;
{u8 a=M8(0x3d1339cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x2cu,0);
edi=M32(esi,0);
edx=M32(esi-0x4u,0);
M32(ebp-0x34u,0)=edi;
eax=M32(eax,4);
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x38u,0)=edx;
if((fa==fb)){goto L1a1a397;}
L1a1a372:;
edi=M32(ebp-0x2cu,0);
M32(ebp-0x38u,0)=edx;
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x34u,0);
if((fa!=fb)){goto L1a1a3a5;}
L1a1a380:;
ecx=(ebp-0x11u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x38u);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x2cu,0);
esp-=4;M32(esp,0)=eax;
CP(0x1a1a395)g_esp=esp;eax=f_1a1e4f0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
goto L1a1a3d9;
L1a1a397:;
edi=M32(ebx,8);
{u32 a=eax,b=M32(edi,492);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x34u,0);
if((fa==fb)){goto L1a1a3c4;}
L1a1a3a5:;
M32(eax,0)=edx;
M32(eax,4)=edi;
M32(eax,8)=0x0u;
M32(eax,12)=0x0u;
M8(eax,16)=(u8)ecx;
eax=M32(ebp-0x2cu,0);
{u32 t=(eax+4),b=0x14u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1a1a3d9;
L1a1a3c4:;
ecx=(ebp-0x11u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x38u);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x2cu,0);
esp-=4;M32(esp,0)=eax;
CP(0x1a1a3d9)g_esp=esp;eax=f_1a1e4f0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
L1a1a3d9:;
esi=esi+0xcu;
{u32 t=(ebp-0x3cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1a330;}
L1a1a3e6:;
edi=M32(ebp-0x18u,0);
edx=M32(ebp-0x28u,0);
L1a1a3ec:;
{u32 t=(edx+28);u32 b=0xffffffffu,a=M32(t,0);u32 r=a+b;M32(t,0)=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1a1a3fb;}
L1a1a3f2:;
esp-=4;M32(esp,0)=edx;
CP(0x1a1a3f8)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1a1a3fb:;
{u32 t=(edi+24);u32 b=0xffffffffu,a=M32(t,0);u32 r=a+b;M32(t,0)=r;fa=a;fb=b;fr=r;}
ecx=M32(ebp-0x20u,0);
if(!((i32)fr==0)){goto L1a1a1f3;}
L1a1a408:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1a41d;}
L1a1a40e:;
{u32 t=(eax+16);u32 b=0xffffffffu,a=M32(t,0);u32 r=a+b;M32(t,0)=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1a1a41d;}
L1a1a414:;
esp-=4;M32(esp,0)=eax;
CP(0x1a1a41a)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1a1a41d:;
esp-=4;M32(esp,0)=edi;
CP(0x1a1a423)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x20u,0);
esp=esp+0x4u;
goto L1a1a1f3;
L1a1a42e:;
esp-=4;M32(esp,0)=edi;
CP(0x1a1a434)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1a1a437:;
edi=M32(ebp-0x24u,0);
L1a1a43a:;
{u32 t=(edi+16);u32 b=0xffffffffu,a=M32(t,0);u32 r=a+b;M32(t,0)=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1a1a449;}
L1a1a440:;
esp-=4;M32(esp,0)=edi;
CP(0x1a1a446)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1a1a449:;
{u8 a=M8(0x3d1551cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1a47d;}
L1a1a452:;
eax=M32(ebp-0x2cu,0);
{u32 t=M32(ebp-0x60u,0);esp-=4;M32(esp,0)=t;}
edi=M32(eax,4);
esi=edi;
ecx=M32(eax,0);
esi=esi-ecx;
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1a1a47a)g_esp=esp;eax=f_1a1e8a0(ecx,edx);esp+=4;
esp=esp+0x8u;
L1a1a47d:;
ecx=M32(ebp-0x158u,0);
M32(ebp-0x20u,0)=ecx;
L1a1a486:;
edi=(ebp-0x110u);
M32(ebp-0x114u,0)=0x3u;
esi=0;
M32(ebp-0x11cu,0)=edi;
M32(ebp-0x118u,0)=esi;
M8(ebp-0x4u,0)=0x7u;
{u8 a=M8(0x3d1551cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1a585;}
L1a1a4b5:;
esi=M32(ebp-0x2cu,0);
eax=0x66666667u;
ecx=M32(esi,4);
ecx=ecx-M32(esi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=(ebp-0x11cu);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1bcu);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,12);
eax=edx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x64u);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x3du);
eax=eax+edx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x15cu);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x30u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1a1a4fb)g_esp=esp;eax=f_1a19a90(ecx,0);esp+=40;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x158u,0);
esi=M32(ebp-0x118u,0);
edi=M32(ebp-0x11cu,0);
M32(ebp-0x20u,0)=eax;
L1a1a510:;
eax=M32(ebp-0x30u,0);
{u32 a=M32(eax,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1a539;}
L1a1a519:;
CP(0x1a1a51e)g_esp=esp;eax=f_1b8a140(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x30u,0);
esi=M32(ebp-0x118u,0);
edi=M32(ebp-0x11cu,0);
M32(ecx,24)=eax;
eax=M32(ebp-0x158u,0);
M32(ebp-0x20u,0)=eax;
L1a1a539:;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1b2f6;}
L1a1a54f:;
x0=v_d(M32(ebp-0x44u,0));
g_x0=x0;CP(0x1a1a559)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x20u,0);

L1a1a560:;
ecx=M32(ebp-0x1cu,0);
edx=M32(ebp-0x1cu,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x1cu,0)=edx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4cu,0)=ecx;
edx=M32(edi+ecx,8);
if((ca>=cb)){goto L1a1a7d9;}
L1a1a57c:;
ecx=M32(edi+ecx,24);
goto L1a1a7db;
L1a1a585:;
edx=0;
M32(ebp-0x1cu,0)=0x0u;
eax=0;
M32(ebp-0x34u,0)=edx;
M32(ebp-0x28u,0)=edx;
M32(ebp-0x24u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1a510;}
L1a1a5a1:;
ecx=M32(ebp-0x20u,0);
M32(ebp-0xacu,0)=eax;

L1a1a5b0:;
M32(ebp-0xb0u,0)=eax;
{u32 a=eax,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a1a5cb;}
L1a1a5bb:;
eax=M32(ebp-0x1cu,0);
M32(ebp-0xb8u,0)=eax;
eax=edx;
goto L1a1a6b9;
L1a1a5cb:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x15cu,0);
edx=eax;
CP(0x1a1a5d9)g_esp=esp;eax=f_b72c90(ecx,edx);esp+=4;ecx=RG(ecx);
ecx=M32(ebp-0x1bcu,0);
edi=eax;
esi=M32(ebp-0x24u,0);
esp=esp+0x4u;
edx=M32(ebx,12);
eax=M32(ecx+esi*4,0);
ecx=M32(edx,4);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=eax;
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1a1a60a;}
L1a1a5f9:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
eax=(edx+12);
ecx=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1a1a607)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebx,12);
L1a1a60a:;
ecx=M32(edx,4);
eax=M32(edx,0);
edx=M32(ebp-0x18u,0);
M32(eax+ecx*4,0)=edx;
eax=(edi+esi);
ecx=M32(ebx,12);
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x15cu,0);
{u32 t=(ecx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u8 a=M8(0x3d154d4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax+esi*4);
M32(ebp-0x38u,0)=eax;
if((fa==fb)){goto L1a1a661;}
L1a1a636:;
M32(ebp-0x18u,0)=0x9u;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1a661;}
L1a1a642:;
ecx=(ebp-0x18u);
esp-=4;M32(esp,0)=ecx;
edx=(eax+4);
ecx=eax;
CP(0x1a1a650)g_esp=esp;eax=f_be6490(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a1a65e;}
L1a1a657:;
eax=0x29b2e10u;
goto L1a1a661;
L1a1a65e:;
eax=M32(ebp-0x38u,0);
L1a1a661:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x30u,0);
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,12);
CP(0x1a1a677)g_esp=esp;eax=f_1a0aec0(ecx,0);esp+=24;
ecx=M32(ebp-0x15cu,0);
eax=(u8)eax;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0xb8u,0)=eax;
ecx=M32(ecx+esi*4,0);
CP(0x1a1a691)g_esp=esp;eax=f_1b75010(ecx,0);esp+=4;edx=RG(edx);
eax=M8(eax,4);
{u32 a=eax,b=0x28u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1a69e;}
L1a1a69a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1a1a6a1;}
L1a1a69e:;
eax=M32(ebp-0x34u,0);
L1a1a6a1:;
ecx=M32(ebp-0x158u,0);
esi=M32(ebp-0x118u,0);
edi=M32(ebp-0x11cu,0);
M32(ebp-0x34u,0)=eax;
M32(ebp-0x20u,0)=ecx;
L1a1a6b9:;
M32(ebp-0xb4u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1a6dd;}
L1a1a6c3:;
edx=esi;
edx=edx+edx;
{u32 a=M32(edi+edx*8-0xcu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1a6dd;}
L1a1a6cd:;
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x20u,0);
{u32 a=M32(edi+edx*8-0x10u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1a7c2;}
L1a1a6dd:;
eax=M32(ebp-0x114u,0);
ecx=(esi+1);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1a1a797;}
L1a1a6ee:;
esi=esi+esi;
M8(ebp-0x11u,0)=0x0u;
edx=(edi+esi*8);
esi=(ebp-0xb8u);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a1a710;}
L1a1a701:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a1a710;}
L1a1a705:;
esi=esi-edi;
M8(ebp-0x11u,0)=0x1u;
{u32 n=4;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
goto L1a1a713;
L1a1a710:;
esi=esi|0xffffffffu;
L1a1a713:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1b3d7;}
L1a1a71c:;
eax=(eax*2+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=ecx;}
ecx=(ebp-0x110u);
M32(ebp-0x18u,0)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1a75e;}
L1a1a738:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1a1a73e)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
eax=M32(ebp-0x118u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x11cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x1a1a759)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1a1a769;
L1a1a75e:;
edx=eax;
ecx=edi;
SG(ebx);CP(0x1a1a767)g_esp=esp;eax=f_1cc1820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
L1a1a769:;
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x18u,0);
M32(ebp-0x11cu,0)=edi;
M32(ebp-0x114u,0)=eax;
if((fa==fb)){goto L1a1a791;}
L1a1a77e:;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+edi;
M32(ebp-0x18u,0)=esi;
esi=M32(ebp-0x118u,0);
eax=M32(ebp-0x18u,0);
goto L1a1a79d;
L1a1a791:;
esi=M32(ebp-0x118u,0);
L1a1a797:;
eax=(ebp-0xb8u);
L1a1a79d:;
x0=MV(eax,0);
esi=esi+esi;
MV(edi+esi*8,0)=x0;
esi=M32(ebp-0x118u,0);
ecx=M32(ebp-0x158u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
edi=M32(ebp-0x11cu,0);
M32(ebp-0x118u,0)=esi;
M32(ebp-0x20u,0)=ecx;
L1a1a7c2:;
eax=M32(ebp-0x24u,0);
edx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a1a5b0;}
L1a1a7d4:;
goto L1a1a510;
L1a1a7d9:;
ecx=eax;
L1a1a7db:;
esi=M32(ebp-0x4cu,0);
ecx=ecx-edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
edx=M32(ebp-0x15cu,0);
edi=M32(edi+esi,0);
M32(ebp-0x44u,0)=edi;
edi=M32(ebp-0x30u,0);
esp-=4;M32(esp,0)=eax;
ecx=M32(edi,24);
CP(0x1a1a7fa)g_esp=esp;eax=f_1b8a1a0(ecx,edx);esp+=4;
eax=M32(ebp-0x11cu,0);
esp=esp+0xcu;
ecx=M32(eax+esi,4);
{u32 a=ecx,b=0x8au;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a1a818;}
L1a1a80f:;
ecx=M32(ecx*4+0x29b2e48u,0);
goto L1a1a81a;
L1a1a818:;
ecx=0;
L1a1a81a:;
edx=M32(edi,24);
eax=M32(edx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1a827;}
L1a1a824:;
M32(edx,52)=ecx;
L1a1a827:;
{u8 a=M8(0x3d1551cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1a85d;}
L1a1a830:;
eax=M32(ebp-0x11cu,0);
edx=0;
eax=M32(eax+esi,12);
ecx=(eax+eax*4);
eax=M32(ebp-0x2cu,0);
eax=M32(eax,0);
{u8 a=M8(eax+ecx*4,16),b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(edi,24);
edx=(edx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
edx=edx+0x4u;
eax=M32(ecx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1a86f;}
L1a1a858:;
M32(ecx,48)=edx;
goto L1a1a86f;
L1a1a85d:;
CP(0x1a1a862)g_esp=esp;eax=f_1b8a5f0(ecx,0);esp+=4;
edx=M32(edi,24);
ecx=M32(edx,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1a86f;}
L1a1a86c:;
M32(edx,48)=eax;
L1a1a86f:;
eax=M32(ebp-0x48u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1a8c4;}
L1a1a876:;
ecx=M32(ebp-0x50u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1a8c4;}
L1a1a87d:;
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1a8c4;}
L1a1a882:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1a1a8b4;}
L1a1a886:;
esi=ecx;
{u32 a=ecx,b=0x3fu;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x3fu;
if(((i32)fa>(i32)fb)){esi=ecx;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xa8u);
esp-=4;M32(esp,0)=eax;
CP(0x1a1a8a1)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M8(ebp+esi-0xa8u,0)=0x0u;
ecx=(ebp-0xa8u);
goto L1a1a8b6;
L1a1a8b4:;
ecx=eax;
L1a1a8b6:;
CP(0x1a1a8bb)g_esp=esp;eax=f_1b8a490(ecx,edx);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1a8c4;}
L1a1a8bf:;
ecx=M32(eax,4);
goto L1a1a8c6;
L1a1a8c4:;
ecx=0;
L1a1a8c6:;
edx=M32(edi,24);
eax=M32(edx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1a8d3;}
L1a1a8d0:;
M32(edx,56)=ecx;
L1a1a8d3:;
ecx=M32(ebx,20);
eax=0;
edx=M32(ebp-0x44u,0);
M32(ebp-0x17cu,0)=0x6c6f636cu;
M32(ebp-0x178u,0)=0x1u;
{u8 a=M8(ecx,1),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x174u,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
M32(ebp-0x170u,0)=0xffffffffu;
M32(ebp-0x168u,0)=eax;
eax=M32(edi,12);
M32(ebp-0x16cu,0)=0x736d6370u;
M32(ebp-0x164u,0)=0x0u;
M32(ebp-0x160u,0)=0xffffffffu;
ecx=M32(eax,12);
eax=M32(eax,16);
eax=eax-ecx;
edx=(u8)edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x58u,0)=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a1a94a;}
L1a1a945:;
ecx=M32(ecx+edx*4,0);
goto L1a1a94c;
L1a1a94a:;
ecx=0;
L1a1a94c:;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
CP(0x1a1a954)g_esp=esp;eax=f_1a10e70(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1b2c9;}
L1a1a95f:;
eax=M32(ebp-0xbcu,0);
ecx=M32(0x43041b4u,0);
{u32 a=ecx,b=M32(eax,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1a1b3ed;}
L1a1a977:;
eax=M32(0x430420cu,0);
ecx=M32(0x4304208u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x54u,0)=ecx;
M32(ebp-0x38u,0)=eax;
CP(0x1a1a98f)g_esp=esp;eax=f_b55870(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x18u,0);
edi=eax;
eax=(ebp-0x17cu);
esi=edx;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x30u,0);
edx=M32(eax,24);
CP(0x1a1a9a8)g_esp=esp;eax=f_1bab5c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0x9u;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1a1a9bc)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
eax=M32(ebp-0x30u,0);
esp=esp+0x10u;
esi=M32(eax,24);
{u8 a=M8(esi,70),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esi,88);
M32(ebp-0x60u,0)=edi;
if((fa!=fb)){goto L1a1aa06;}
L1a1a9d1:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1aa06;}
L1a1a9d8:;
eax=M32(esi,88);
M32(esi,92)=eax;
eax=M32(esi,76);
M16(esi,69)=0x100u;
M32(esi,80)=0x0u;
eax=(eax+eax*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1aa06;}
L1a1a9f8:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,96);esp-=4;M32(esp,0)=t;}
CP(0x1a1aa03)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1a1aa06:;
edx=M32(esi,76);
ecx=(ebp-0x6d4u);
eax=M32(esi,96);
M32(ebp-0xc0u,0)=edx;
M32(ebp-0x54u,0)=eax;
M32(ebp-0x6e0u,0)=ecx;
M32(ebp-0x6dcu,0)=0x0u;
M32(ebp-0x6d8u,0)=0x20u;
eax=0;
M8(ebp-0x4u,0)=0xau;
M32(ebp-0x24u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1b27f;}
L1a1aa46:;

L1a1aa50:;
esi=(eax+eax*4);
M32(ebp-0x70u,0)=0x0u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(ebp-0x6cu,0)=0x0u;
M32(ebp-0x38u,0)=esi;
eax=M32(esi+edi,0);
ecx=M32(esi+edi,8);
M32(ebp-0x88u,0)=eax;
eax=M32(ebp-0x15cu,0);
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x80u,0)=ecx;
eax=M32(eax+ecx*4,0);
M32(ebp-0x5cu,0)=eax;
M32(ebp-0x84u,0)=eax;
eax=M32(ebp-0x1bcu,0);
ecx=M32(eax+ecx*4,0);
M32(ebp-0x78u,0)=ecx;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1aad1;}
L1a1aa9d:;
edx=M32(ebx,12);
edi=M32(edx,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1aaaf;}
L1a1aaa7:;
eax=M32(edx,0);
{u32 a=ecx,b=M32(eax+edi*4-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1a1aad4;}
L1a1aaaf:;
esi=M32(edx,0);
eax=(ebp-0x18u);
M32(ebp-0x18u,0)=ecx;
ecx=esi;
esp-=4;M32(esp,0)=eax;
edx=(esi+edi*4);
CP(0x1a1aac2)g_esp=esp;eax=f_a8b0a0(ecx,edx);esp+=4;edx=RG(edx);
edi=eax;
esp=esp+0x4u;
edi=edi-esi;
esi=M32(ebp-0x38u,0);
{u32 n=2;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
goto L1a1aad4;
L1a1aad1:;
edi=edi|0xffffffffu;
L1a1aad4:;
ecx=M32(ebp-0x54u,0);
M32(ebp-0x7cu,0)=edi;
eax=M32(esi+ecx,0);
eax=eax+0x20u;
edx=(u32)((i32)eax>>31);
edx=edx&0x3fu;
eax=eax+edx;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp-0x8cu,0)=(u16)eax;
eax=M32(esi+ecx,4);
eax=eax+0x20u;
edx=(u32)((i32)eax>>31);
edx=edx&0x3fu;
eax=eax+edx;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp-0x8au,0)=(u16)eax;
eax=M32(esi+ecx,8);
eax=eax+0x20u;
edx=(u32)((i32)eax>>31);
edx=edx&0x3fu;
eax=eax+edx;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp-0x90u,0)=(u16)eax;
eax=M32(esi+ecx,12);
eax=eax+0x20u;
edx=(u32)((i32)eax>>31);
edx=edx&0x3fu;
eax=eax+edx;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u8 a=M8(0x3d154d4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M16(ebp-0x8eu,0)=(u16)eax;
eax=M32(ebp-0x44u,0);
M32(ebp-0x74u,0)=eax;
if((fa==fb)){goto L1a1abae;}
L1a1ab44:;
{u32 a=M32(ebp-0x5cu,0),b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1abae;}
L1a1ab4a:;
eax=M32(ebp-0x30u,0);
edx=M32(ebp-0x58u,0);
eax=M32(eax,12);
ecx=M32(eax,12);
eax=M32(eax,16);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a1ab67;}
L1a1ab62:;
eax=M32(ecx+edx*4,0);
goto L1a1ab69;
L1a1ab67:;
eax=0;
L1a1ab69:;
esi=M32(eax,12);
ecx=0;
M32(ebp-0x28u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1ab94;}
L1a1ab75:;
edx=M32(esi,92);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1ab94;}
L1a1ab7c:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=edx;
eax=M32(eax,12);
{u32 t=eax;CP(0x1a1ab87)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
eax=M32(ebp-0x28u,0);
L1a1ab94:;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x1a1ab9f)g_esp=esp;eax=f_1a11250(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=(eax&0xffff0000u)|(u16)(M16(eax,4));
{u32 n=2;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
M16(ebp-0x8cu,0)=(u16)eax;
L1a1abae:;
eax=(eax&0xffffff00u)|(u8)(M8(0x3d1551cu,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){edi=M32(ebp-0x20u,0);}
if(((i8)fr==0)){goto L1a1af6d;}
L1a1abbf:;
ecx=M32(ebp-0x4cu,0);
eax=M32(ebp-0x11cu,0);
eax=M32(eax+ecx,12);
ecx=M32(ebp-0x2cu,0);
M32(ebp-0x6cu,0)=eax;
esi=(eax+eax*4);
edi=M32(ecx,0);
{u32 a=M32(edi+esi*4,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1ac01;}
L1a1abde:;
eax=M32(ebx,16);
ecx=M32(eax,4);
ecx=ecx-M32(eax,0);
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x2cu,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=eax+M32(ebp-0x24u,0);
M32(edi+esi*4,8)=eax;
L1a1ac01:;
eax=M32(ecx,0);
{u32 t=(eax+esi*4+12);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ecx,0);
{u8 a=M8(eax+esi*4,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x6e0u,0);
if((fa==fb)){goto L1a1ae6a;}
L1a1ac1a:;
ecx=M32(ebp-0x6dcu,0);
eax=(ecx+ecx*4);
eax=(esi+eax*8);
edx=(ecx+1);
M32(ebp-0x18u,0)=edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1ad1d;}
L1a1ac34:;
{u32 a=edx,b=M32(ebp-0x6d8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1a1acf4;}
L1a1ac40:;
ecx=(ebp-0x90u);
M8(ebp-0x11u,0)=0x0u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a1ac6e;}
L1a1ac4e:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a1ac6e;}
L1a1ac52:;
ecx=ecx-esi;
M8(ebp-0x11u,0)=0x1u;
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=edx;
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+edx;
edx=M32(ebp-0x18u,0);
goto L1a1ac71;
L1a1ac6e:;
edi=edi|0xffffffffu;
L1a1ac71:;
eax=M32(ebp-0x6d8u,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1b43f;}
L1a1ac80:;
eax=(eax*2+1);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=edx;}
M32(ebp-0x18u,0)=eax;
edx=(eax+eax*4);
eax=(ebp-0x6d4u);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1acc8;}
L1a1ac9f:;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1a1aca5)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
eax=M32(ebp-0x6dcu,0);
eax=(eax+eax*4);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x6e0u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1a1acc3)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1a1acd1;
L1a1acc8:;
ecx=esi;
SG(ebx);CP(0x1a1accf)g_esp=esp;eax=f_1cc1820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
L1a1acd1:;
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x6dcu,0);
M32(ebp-0x6e0u,0)=esi;
M32(ebp-0x6d8u,0)=eax;
if((fa==fb)){goto L1a1acf4;}
L1a1acec:;
eax=(edi+edi*4);
edx=(esi+eax*8);
goto L1a1acfa;
L1a1acf4:;
edx=(ebp-0x90u);
L1a1acfa:;
x0=MV(edx,0);
eax=(ecx+ecx*4);
MV(esi+eax*8,0)=x0;
x0=MV(edx,16);
MV(esi+eax*8,16)=x0;
x0=v_q(M64(edx,32));
M64(esi+eax*8,32)=v_lo64(x0);
goto L1a1b25d;
L1a1ad1d:;
{u32 a=edx,b=M32(ebp-0x6d8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1a1addd;}
L1a1ad29:;
ecx=(ebp-0x90u);
M8(ebp-0x11u,0)=0x0u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a1ad57;}
L1a1ad37:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a1ad57;}
L1a1ad3b:;
ecx=ecx-esi;
M8(ebp-0x11u,0)=0x1u;
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=edx;
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+edx;
edx=M32(ebp-0x18u,0);
goto L1a1ad5a;
L1a1ad57:;
edi=edi|0xffffffffu;
L1a1ad5a:;
eax=M32(ebp-0x6d8u,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1b45b;}
L1a1ad69:;
eax=(eax*2+1);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=edx;}
M32(ebp-0x18u,0)=eax;
edx=(eax+eax*4);
eax=(ebp-0x6d4u);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1adb1;}
L1a1ad88:;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1a1ad8e)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
eax=M32(ebp-0x6dcu,0);
eax=(eax+eax*4);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x6e0u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1a1adac)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1a1adba;
L1a1adb1:;
ecx=esi;
SG(ebx);CP(0x1a1adb8)g_esp=esp;eax=f_1cc1820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
L1a1adba:;
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x6dcu,0);
M32(ebp-0x6e0u,0)=esi;
M32(ebp-0x6d8u,0)=eax;
if((fa==fb)){goto L1a1addd;}
L1a1add5:;
eax=(edi+edi*4);
edi=(esi+eax*8);
goto L1a1ade3;
L1a1addd:;
edi=(ebp-0x90u);
L1a1ade3:;
eax=(ecx+ecx*4);
x0=MV(esi+eax*8-0x28u,0);
MV(esi+eax*8,0)=x0;
x0=MV(esi+eax*8-0x18u,0);
MV(esi+eax*8,16)=x0;
x0=v_q(M64(esi+eax*8-0x8u,0));
M64(esi+eax*8,32)=v_lo64(x0);
eax=M32(ebp-0x6dcu,0);
ecx=(eax+eax*4);
eax=M32(ebp-0x6e0u,0);
ecx=(eax+ecx*8);
eax=(ecx-0x28u);
eax=eax-esi;
esp-=4;M32(esp,0)=eax;
ecx=ecx-eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
CP(0x1a1ae26)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x6dcu,0);
esp=esp+0xcu;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x6dcu,0)=eax;
ecx=(eax+eax*4);
eax=M32(ebp-0x6e0u,0);
eax=(eax+ecx*8);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a1ae4d;}
L1a1ae46:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a1ae4d;}
L1a1ae4a:;
edi=edi+0x28u;
L1a1ae4d:;
x0=MV(edi,0);
MV(esi,0)=x0;
x0=MV(edi,16);
MV(esi,16)=x0;
x0=v_q(M64(edi,32));
M64(esi,32)=v_lo64(x0);
goto L1a1b263;
L1a1ae6a:;
eax=M32(ebp-0x6dcu,0);
ecx=(eax+1);
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x6d8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1a1af44;}
L1a1ae82:;
edx=(ebp-0x90u);
M8(ebp-0x11u,0)=0x0u;
eax=(eax+eax*4);
eax=(esi+eax*8);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a1aeb8;}
L1a1ae96:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a1aeb8;}
L1a1ae9a:;
ecx=edx;
M8(ebp-0x11u,0)=0x1u;
ecx=ecx-esi;
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x18u,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=edx;
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+edx;
goto L1a1aebb;
L1a1aeb8:;
edi=edi|0xffffffffu;
L1a1aebb:;
eax=M32(ebp-0x6d8u,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1b477;}
L1a1aeca:;
eax=(eax*2+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=ecx;}
M32(ebp-0x18u,0)=eax;
edx=(eax+eax*4);
eax=(ebp-0x6d4u);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1af12;}
L1a1aee9:;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1a1aeef)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x6dcu,0);
esp=esp+0x4u;
esi=eax;
ecx=(ecx+ecx*4);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x6e0u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1a1af0d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1a1af1b;
L1a1af12:;
ecx=esi;
SG(ebx);CP(0x1a1af19)g_esp=esp;eax=f_1cc1820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
L1a1af1b:;
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x18u,0);
M32(ebp-0x6e0u,0)=esi;
M32(ebp-0x6d8u,0)=eax;
if((fa==fb)){goto L1a1af3e;}
L1a1af30:;
eax=(edi+edi*4);
ecx=(esi+eax*8);
eax=M32(ebp-0x6dcu,0);
goto L1a1af4a;
L1a1af3e:;
eax=M32(ebp-0x6dcu,0);
L1a1af44:;
ecx=(ebp-0x90u);
L1a1af4a:;
x0=MV(ecx,0);
eax=(eax+eax*4);
MV(esi+eax*8,0)=x0;
x0=MV(ecx,16);
MV(esi+eax*8,16)=x0;
x0=v_q(M64(ecx,32));
M64(esi+eax*8,32)=v_lo64(x0);
goto L1a1b25d;
L1a1af6d:;
eax=M32(ebp-0x34u,0);
esi=(eax+eax*4);
eax=M32(ebp-0x2cu,0);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=M32(eax,0);
M32(ebp-0x28u,0)=ecx;
eax=M32(esi+ecx,4);
eax=eax+M32(esi+ecx,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a1afab;}
L1a1af89:;
{u32 a=M32(esi+ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1afdb;}
L1a1af90:;
edi=M32(ebx,16);
eax=0x66666667u;
ecx=M32(edi,4);
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
goto L1a1afd1;
L1a1afab:;
eax=M32(ebx,16);
ecx=M32(eax,4);
ecx=ecx-M32(eax,0);
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(ebp-0x34u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x34u,0)=edx;
esi=(edx+edx*4);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
L1a1afd1:;
ecx=M32(ebp-0x28u,0);
eax=eax+M32(ebp-0x24u,0);
M32(esi+ecx,8)=eax;
L1a1afdb:;
eax=M32(ebp-0x2cu,0);
eax=M32(eax,0);
{u32 t=(eax+esi+12);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebp-0x2cu,0);
eax=M32(eax,0);
{u8 a=M8(eax+esi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1b1b1;}
L1a1aff4:;
ecx=M32(ebp-0x6dcu,0);
edi=M32(ebp-0x6e0u,0);
eax=(ecx+ecx*4);
eax=(edi+eax*8);
edx=(ecx+1);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1b0af;}
L1a1b011:;
{u32 a=edx,b=M32(ebp-0x6d8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1a1b086;}
L1a1b019:;
ecx=(ebp-0x90u);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a1b065;}
L1a1b023:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a1b065;}
L1a1b027:;
esp-=4;M32(esp,0)=0x28u;
esi=ecx;
eax=(ebp-0x6d4u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x6e0u);
esi=esi-edi;
CP(0x1a1b040)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(ebp-0x6e0u,0);
eax=0x66666667u;
ecx=M32(ebp-0x6dcu,0);
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*4);
edx=(edi+eax*8);
goto L1a1b08c;
L1a1b065:;
esp-=4;M32(esp,0)=0x28u;
esp-=4;M32(esp,0)=edx;
eax=(ebp-0x6d4u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x6e0u);
CP(0x1a1b07a)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x6dcu,0);
edi=M32(ebp-0x6e0u,0);
L1a1b086:;
edx=(ebp-0x90u);
L1a1b08c:;
x0=MV(edx,0);
eax=(ecx+ecx*4);
MV(edi+eax*8,0)=x0;
x0=MV(edx,16);
MV(edi+eax*8,16)=x0;
x0=v_q(M64(edx,32));
M64(edi+eax*8,32)=v_lo64(x0);
goto L1a1b25d;
L1a1b0af:;
{u32 a=edx,b=M32(ebp-0x6d8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1a1b124;}
L1a1b0b7:;
ecx=(ebp-0x90u);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a1b103;}
L1a1b0c1:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a1b103;}
L1a1b0c5:;
esp-=4;M32(esp,0)=0x28u;
esi=ecx;
eax=(ebp-0x6d4u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x6e0u);
esi=esi-edi;
CP(0x1a1b0de)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(ebp-0x6e0u,0);
eax=0x66666667u;
ecx=M32(ebp-0x6dcu,0);
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*4);
esi=(edi+eax*8);
goto L1a1b12a;
L1a1b103:;
esp-=4;M32(esp,0)=0x28u;
esp-=4;M32(esp,0)=edx;
eax=(ebp-0x6d4u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x6e0u);
CP(0x1a1b118)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x6dcu,0);
edi=M32(ebp-0x6e0u,0);
L1a1b124:;
esi=(ebp-0x90u);
L1a1b12a:;
eax=(ecx+ecx*4);
x0=MV(edi+eax*8-0x28u,0);
MV(edi+eax*8,0)=x0;
x0=MV(edi+eax*8-0x18u,0);
MV(edi+eax*8,16)=x0;
x0=v_q(M64(edi+eax*8-0x8u,0));
M64(edi+eax*8,32)=v_lo64(x0);
eax=M32(ebp-0x6dcu,0);
ecx=(eax+eax*4);
eax=M32(ebp-0x6e0u,0);
ecx=(eax+ecx*8);
eax=(ecx-0x28u);
eax=eax-edi;
esp-=4;M32(esp,0)=eax;
ecx=ecx-eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
CP(0x1a1b16d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x6dcu,0);
esp=esp+0xcu;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x6dcu,0)=eax;
ecx=(eax+eax*4);
eax=M32(ebp-0x6e0u,0);
eax=(eax+ecx*8);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a1b194;}
L1a1b18d:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a1b194;}
L1a1b191:;
esi=esi+0x28u;
L1a1b194:;
x0=MV(esi,0);
MV(edi,0)=x0;
x0=MV(esi,16);
MV(edi,16)=x0;
x0=v_q(M64(esi,32));
M64(edi,32)=v_lo64(x0);
goto L1a1b263;
L1a1b1b1:;
eax=M32(ebp-0x6dcu,0);
ecx=(eax+1);
{u32 a=ecx,b=M32(ebp-0x6d8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1a1b233;}
L1a1b1c2:;
edx=M32(ebp-0x6e0u,0);
esi=(ebp-0x90u);
eax=(eax+eax*4);
eax=(edx+eax*8);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a1b218;}
L1a1b1d8:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a1b218;}
L1a1b1dc:;
esp-=4;M32(esp,0)=0x28u;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x6d4u);
esi=esi-edx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x6e0u);
CP(0x1a1b1f3)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
ecx=(eax+eax*4);
eax=M32(ebp-0x6e0u,0);
edx=(eax+ecx*8);
eax=M32(ebp-0x6dcu,0);
goto L1a1b239;
L1a1b218:;
esp-=4;M32(esp,0)=0x28u;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x6d4u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x6e0u);
CP(0x1a1b22d)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x6dcu,0);
L1a1b233:;
edx=(ebp-0x90u);
L1a1b239:;
x0=MV(edx,0);
ecx=(eax+eax*4);
eax=M32(ebp-0x6e0u,0);
MV(eax+ecx*8,0)=x0;
x0=MV(edx,16);
MV(eax+ecx*8,16)=x0;
x0=v_q(M64(edx,32));
M64(eax+ecx*8,32)=v_lo64(x0);
L1a1b25d:;
{u32 t=(ebp-0x6dcu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1a1b263:;
eax=M32(ebp-0x24u,0);
edi=M32(ebp-0x60u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=M32(ebp-0xc0u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a1aa50;}
L1a1b279:;
ecx=M32(ebp-0x6e0u,0);
L1a1b27f:;
eax=M32(ebp-0x6dcu,0);
{u32 t=M32(ebp-0x60u,0);esp-=4;M32(esp,0)=t;}
eax=(eax+eax*4);
eax=(ecx+eax*8);
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,16);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
CP(0x1a1b29d)g_esp=esp;eax=f_1a1eb80(ecx,0);esp+=20;edx=RG(edx);
eax=M32(ebp-0x30u,0);
ecx=M32(eax,24);
CP(0x1a1b2a8)g_esp=esp;eax=f_1b89980(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0xbu;
ecx=(ebp-0x6d4u);
eax=M32(ebp-0x6e0u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1b2c5;}
L1a1b2bc:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1a1b2c2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1a1b2c5:;
M8(ebp-0x4u,0)=0x7u;
L1a1b2c9:;
esi=M32(ebp-0x118u,0);
edi=M32(ebp-0x11cu,0);
{u32 a=M32(ebp-0x1cu,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a1b2e5;}
L1a1b2da:;
eax=M32(ebp-0x158u,0);
goto L1a1a560;
L1a1b2e5:;
eax=M32(ebp-0xdcu,0);
esi=M32(ebp-0xe0u,0);
M32(ebp-0x5cu,0)=eax;
goto L1a1b2f9;
L1a1b2f6:;
esi=M32(ebp-0x4cu,0);
L1a1b2f9:;
eax=(ebp-0x110u);
M8(ebp-0x4u,0)=0xcu;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1b310;}
L1a1b307:;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1a1b30d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1a1b310:;
M8(ebp-0x4u,0)=0xdu;
ecx=(ebp-0x1b0u);
eax=M32(ebp-0x1bcu,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1b32d;}
L1a1b324:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1a1b32a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1a1b32d:;
M8(ebp-0x4u,0)=0xeu;
ecx=(ebp-0x150u);
eax=M32(ebp-0x15cu,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1b34a;}
L1a1b341:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1a1b347)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1a1b34a:;
M32(ebp-0x4u,0)=0xfu;
{u32 t=M32(ebp-0xd4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xd8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x1a1b366)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
L1a1b37e:;
esp-=4;M32(esp,0)=0x43041f8u;
CP(0x1a1b388)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x43041f8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a19dad;}
L1a1b398:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x38f8f50u;
esp-=4;M32(esp,0)=0x377faf0u;
M32(ebp-0x4u,0)=0x0u;
CP(0x1a1b3b0)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x43041e8u,0)=eax;
M32(0x43041ecu,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x43041f8u;
CP(0x1a1b3cf)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1a19dad;
L1a1b3d7:;
ecx=(ebp-0x68u);
CP(0x1a1b3df)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
CP(0x1a1b3ed)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1a1b3ed:;
esp-=4;M32(esp,0)=0x43041b4u;
CP(0x1a1b3f7)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x43041b4u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1a977;}
L1a1b407:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
edx=0x38f8f44u;
M8(ebp-0x4u,0)=0x8u;
ecx=0x377faf0u;
CP(0x1a1b41e)g_esp=esp;eax=f_b80450(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x43041b4u;
M32(0x4304208u,0)=eax;
M32(0x430420cu,0)=edx;
M8(ebp-0x4u,0)=0x7u;
CP(0x1a1b437)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1a1a977;
L1a1b43f:;
ecx=(ebp-0x1c8u);
CP(0x1a1b44a)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1c8u);
esp-=4;M32(esp,0)=eax;
CP(0x1a1b45b)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1a1b45b:;
ecx=(ebp-0x1d4u);
CP(0x1a1b466)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1d4u);
esp-=4;M32(esp,0)=eax;
CP(0x1a1b477)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1a1b477:;
ecx=(ebp-0xb4u);
CP(0x1a1b482)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0xb4u);
esp-=4;M32(esp,0)=eax;
CP(0x1a1b493)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1a1b493);
}
u32 f_1a1b4a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a1b4a0:;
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
esp-=4;M32(esp,0)=0x27e4b00u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x100u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x2cu,0)=x3[0];
esp-=4;M32(esp,0)=edi;
ecx=M32(eax,0);
eax=M32(0x43041a0u,0);
M32(ebp-0x14u,0)=esi;
M32(ebp-0x70u,0)=ecx;
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1a1bce5;}
L1a1b4fa:;
ecx=M32(0x4304224u,0);
eax=M32(0x4304220u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x34u,0)=eax;
M32(ebp-0x30u,0)=ecx;
M32(ebp-0x80u,0)=eax;
M32(ebp-0x7cu,0)=ecx;
CP(0x1a1b518)g_esp=esp;eax=f_b55870(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
M32(ebp-0x78u,0)=eax;
M32(ebp-0x74u,0)=edx;
eax=M32(ebx,24);
M32(ebp-0x4u,0)=0x1u;
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1b6b7;}
L1a1b534:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x2022u;
{u32 t=M32(ebx,28);esp-=4;M32(esp,0)=t;}
CP(0x1a1b544)g_esp=esp;eax=f_1a0ace0(ecx,0);esp+=12;
ecx=(u8)eax;
eax=M32(esi,12);
M32(ebp-0x20u,0)=ecx;
edx=M32(eax,12);
eax=M32(eax,16);
eax=eax-edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a1b561;}
L1a1b55c:;
eax=M32(edx+ecx*4,0);
goto L1a1b563;
L1a1b561:;
eax=0;
L1a1b563:;
edi=M32(eax,12);
esi=0;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x1cu,0)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1b594;}
L1a1b572:;
ecx=M32(edi,92);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1b594;}
L1a1b579:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=0x2022u;
esp-=4;M32(esp,0)=ecx;
eax=M32(eax,12);
{u32 t=eax;CP(0x1a1b587)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
{u32 a=eax,b=M32(edi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&eax;
M32(ebp-0x1cu,0)=esi;
L1a1b594:;
x0=v_d(M32(ebp-0x2cu,0));
g_x0=x0;CP(0x1a1b59e)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
ecx=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1a1b5a8)g_esp=esp;eax=f_1a11250(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edx=0;
esi=0;
M32(ebp-0x14u,0)=edx;
x0=v_q(M64(eax,0));
eax=M32(ebx,8);
M64(ebp-0x44u,0)=v_lo64(x0);
{u32 a=M32(eax,4),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1a1b686;}
L1a1b5c4:;
edi=M32(ebx,16);
L1a1b5c7:;
eax=M32(edi,4);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1a1b5e1;}
L1a1b5d0:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=(edi+12);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1a1b5de)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x14u,0);
L1a1b5e1:;
ecx=M32(edi,4);
eax=M32(edi,0);
M32(ebp-0x60u,0)=0x2022u;
M32(ebp-0x58u,0)=esi;
M32(ebp-0x5cu,0)=edx;
M32(eax+ecx*4,0)=esi;
eax=0;
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(ebx,20);
M32(ebp-0x6cu,0)=eax;
M16(ebp-0x66u,0)=(u16)eax;
M32(ebp-0x4cu,0)=eax;
M32(ebp-0x48u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x40u,0));
M16(ebp-0x68u,0)=(u16)eax;
eax=M32(ebp-0x20u,0);
M32(ebp-0x50u,0)=eax;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x64u,0)=eax;
eax=M32(ebx,12);
eax=M32(eax,0);
eax=M32(eax+edx*4,0);
M32(ebp-0x54u,0)=eax;
eax=M32(ecx,4);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1b651;}
L1a1b632:;
x0=MV(ebp-0x6cu,0);
MV(eax,0)=x0;
x0=MV(ebp-0x5cu,0);
MV(eax,16)=x0;
x0=v_q(M64(ebp-0x4cu,0));
M64(eax,32)=v_lo64(x0);
{u32 t=(ecx+4),b=0x28u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1a1b65e;
L1a1b651:;
edx=(ebp-0x6cu);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1a1b65b)g_esp=esp;eax=f_11896f0(ecx,0);esp+=12;edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x14u,0);
L1a1b65e:;
eax=M32(ebx,8);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x2cu,0)=esi;
esi=M32(eax,4);
ecx=M32(eax,0);
esp-=4;M32(esp,0)=esi;
CP(0x1a1b670)g_esp=esp;eax=f_b72c90(ecx,edx);esp+=4;ecx=RG(ecx);
edx=M32(ebp-0x14u,0);
esp=esp+0x4u;
edx=edx+eax;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x14u,0)=edx;
esi=M32(ebp-0x2cu,0);
if((ca<cb)){goto L1a1b5c7;}
L1a1b686:;
edi=M32(ebp-0x34u,0);
L1a1b689:;
M32(ebp-0x4u,0)=0x7u;
{u32 t=M32(ebp-0x74u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x78u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1a1b69f)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=36;SG(ecx);SG(edx);return eax;
L1a1b6b7:;
esi=(ebp-0xb0u);
edi=0;
ecx=0x4u;
M32(ebp-0xbcu,0)=esi;
M32(ebp-0xb8u,0)=edi;
M32(ebp-0xb4u,0)=ecx;
edx=M32(ebx,8);
eax=0;
M8(ebp-0x4u,0)=0x3u;
M32(ebp-0x20u,0)=edi;
M32(ebp-0x24u,0)=edi;
edx=M32(edx,4);
M32(ebp-0x28u,0)=edi;
M32(ebp-0x1cu,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1b8ff;}
L1a1b6f6:;
M32(ebp-0x3cu,0)=eax;
{u32 a=eax,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a1b70c;}
L1a1b6fe:;
edx=M32(ebp-0x20u,0);
eax=M32(ebp-0x24u,0);
M32(ebp-0x44u,0)=edx;
goto L1a1b7cc;
L1a1b70c:;
esp-=4;M32(esp,0)=edx;
edx=eax;
eax=M32(ebx,8);
ecx=M32(eax,0);
CP(0x1a1b719)g_esp=esp;eax=f_b72c90(ecx,edx);esp+=4;ecx=RG(ecx);
ecx=M32(ebx,12);
edx=eax;
edi=M32(ebp-0x1cu,0);
esp=esp+0x4u;
esi=M32(ebx,16);
M32(ebp-0x20u,0)=edx;
ecx=M32(ecx,0);
eax=(edi*4);
eax=M32(eax+ecx,0);
ecx=M32(esi,4);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=ecx,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1a1b753;}
L1a1b742:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
eax=(esi+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1a1b750)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x20u,0);
L1a1b753:;
ecx=M32(esi,4);
eax=M32(esi,0);
edi=M32(ebp-0x28u,0);
esp-=4;M32(esp,0)=edx;
M32(eax+ecx*4,0)=edi;
edi=M32(ebp-0x1cu,0);
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(edx+edi);
M32(ebp-0x28u,0)=eax;
esi=(edi*4);
eax=M32(ebx,8);
eax=M32(eax,0);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,36);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x14u,0);
{u32 t=M32(ebx,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,28);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,12);
CP(0x1a1b78e)g_esp=esp;eax=f_1a0aec0(ecx,0);esp+=24;
eax=(u8)eax;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x44u,0)=eax;
eax=M32(ebx,8);
ecx=M32(eax,0);
ecx=M32(esi+ecx,0);
CP(0x1a1b7a4)g_esp=esp;eax=f_1b75010(ecx,0);esp+=4;edx=RG(edx);
eax=M8(eax,4);
{u32 a=eax,b=0x28u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1b7b1;}
L1a1b7ad:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1a1b7b4;}
L1a1b7b1:;
eax=M32(ebp-0x24u,0);
L1a1b7b4:;
edi=M32(ebp-0xb8u,0);
esi=M32(ebp-0xbcu,0);
ecx=M32(ebp-0xb4u,0);
edx=M32(ebp-0x44u,0);
M32(ebp-0x24u,0)=eax;
L1a1b7cc:;
M32(ebp-0x40u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1b7ef;}
L1a1b7d3:;
ecx=(edi+edi*2);
{u32 a=M32(esi+ecx*4-0x8u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0xb4u,0);
if((fa!=fb)){goto L1a1b7ef;}
L1a1b7e2:;
eax=(edi+edi*2);
{u32 a=M32(esi+eax*4-0xcu,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1b8e4;}
L1a1b7ef:;
edx=(edi+1);
M32(ebp-0x38u,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1a1b8bb;}
L1a1b7fd:;
eax=(edi+edi*2);
M8(ebp-0x15u,0)=0x0u;
edi=(ebp-0x44u);
eax=(esi+eax*4);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a1b835;}
L1a1b80e:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a1b835;}
L1a1b812:;
ecx=edi;
M8(ebp-0x15u,0)=0x1u;
ecx=ecx-esi;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0xb4u,0);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=edx;
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+edx;
edx=M32(ebp-0x38u,0);
goto L1a1b838;
L1a1b835:;
edi=edi|0xffffffffu;
L1a1b838:;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1bd3e;}
L1a1b841:;
eax=(ecx*2+1);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=edx;}
M32(ebp-0x38u,0)=eax;
edx=(eax+eax*2);
eax=(ebp-0xb0u);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1b889;}
L1a1b860:;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1a1b866)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
eax=M32(ebp-0xb8u,0);
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xbcu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1a1b884)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1a1b892;
L1a1b889:;
ecx=esi;
SG(ebx);CP(0x1a1b890)g_esp=esp;eax=f_1cc1820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
L1a1b892:;
{u8 a=M8(ebp-0x15u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x38u,0);
M32(ebp-0xbcu,0)=esi;
M32(ebp-0xb4u,0)=eax;
if((fa==fb)){goto L1a1b8b5;}
L1a1b8a7:;
eax=(edi+edi*2);
edi=M32(ebp-0xb8u,0);
eax=(esi+eax*4);
goto L1a1b8be;
L1a1b8b5:;
edi=M32(ebp-0xb8u,0);
L1a1b8bb:;
eax=(ebp-0x44u);
L1a1b8be:;
x0=v_q(M64(eax,0));
ecx=(edi+edi*2);
M64(esi+ecx*4,0)=v_lo64(x0);
eax=M32(eax,8);
M32(esi+ecx*4,8)=eax;
edi=M32(ebp-0xb8u,0);
esi=M32(ebp-0xbcu,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0xb8u,0)=edi;
L1a1b8e4:;
ecx=M32(ebx,8);
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x1cu,0)=eax;
edx=M32(ecx,4);
ecx=M32(ebp-0xb4u,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a1b6f6;}
L1a1b8ff:;
eax=M32(ebp-0x14u,0);
{u32 a=M32(eax,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1b91f;}
L1a1b908:;
CP(0x1a1b90d)g_esp=esp;eax=f_1b8a140(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x14u,0);
edi=M32(ebp-0xb8u,0);
esi=M32(ebp-0xbcu,0);
M32(ecx,24)=eax;
L1a1b91f:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1bcc2;}
L1a1b927:;
x0=v_d(M32(ebp-0x2cu,0));
g_x0=x0;CP(0x1a1b931)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
edx=0;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x1cu,0)=edx;
eax=0;

L1a1b940:;
ecx=M32(edx+esi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x34u,0)=eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a1b952;}
L1a1b94c:;
eax=M32(edx+esi,20);
goto L1a1b958;
L1a1b952:;
eax=M32(ebx,8);
eax=M32(eax,4);
L1a1b958:;
edi=M32(ebp-0x14u,0);
eax=eax-ecx;
edx=M32(edx+esi,0);
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(edi,24);
M32(ebp-0x2cu,0)=edx;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
edx=M32(eax,0);
CP(0x1a1b975)g_esp=esp;eax=f_1b8a1a0(ecx,edx);esp+=4;
eax=M32(ebp-0xbcu,0);
esp=esp+0xcu;
ecx=M32(ebp-0x1cu,0);
ecx=M32(ecx+eax,4);
{u32 a=ecx,b=0x8au;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a1b996;}
L1a1b98d:;
ecx=M32(ecx*4+0x29b2e48u,0);
goto L1a1b998;
L1a1b996:;
ecx=0;
L1a1b998:;
edx=M32(edi,24);
eax=M32(edx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1b9a5;}
L1a1b9a2:;
M32(edx,52)=ecx;
L1a1b9a5:;
CP(0x1a1b9aa)g_esp=esp;eax=f_1b8a5f0(ecx,0);esp+=4;
edx=M32(edi,24);
ecx=M32(edx,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1b9b7;}
L1a1b9b4:;
M32(edx,48)=eax;
L1a1b9b7:;
ecx=M32(ebx,32);
esi=M32(ebx,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1ba06;}
L1a1b9c1:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1ba06;}
L1a1b9c5:;
{u8 a=M8(ecx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1ba06;}
L1a1b9ca:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1a1b9f8;}
L1a1b9ce:;
{u32 a=esi,b=0x3fu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x3fu;
if(((i32)fa>(i32)fb)){esi=eax;}
eax=(ebp-0x100u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x1a1b9e7)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M8(ebp+esi-0x100u,0)=0x0u;
ecx=(ebp-0x100u);
L1a1b9f8:;
CP(0x1a1b9fd)g_esp=esp;eax=f_1b8a490(ecx,edx);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1ba06;}
L1a1ba01:;
ecx=M32(eax,4);
goto L1a1ba08;
L1a1ba06:;
ecx=0;
L1a1ba08:;
edx=M32(edi,24);
eax=M32(edx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1ba15;}
L1a1ba12:;
M32(edx,56)=ecx;
L1a1ba15:;
ecx=M32(ebx,24);
eax=0;
edx=M32(ebp-0x2cu,0);
M32(ebp-0x64u,0)=0x6c6f636cu;
M32(ebp-0x60u,0)=0x1u;
{u8 a=M8(ecx,1),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x5cu,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
M32(ebp-0x58u,0)=0xffffffffu;
M32(ebp-0x50u,0)=eax;
eax=M32(edi,12);
M32(ebp-0x54u,0)=0x736d6370u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0xffffffffu;
ecx=M32(eax,12);
eax=M32(eax,16);
eax=eax-ecx;
edx=(u8)edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a1ba71;}
L1a1ba6c:;
ecx=M32(ecx+edx*4,0);
goto L1a1ba73;
L1a1ba71:;
ecx=0;
L1a1ba73:;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
CP(0x1a1ba7b)g_esp=esp;eax=f_1a10e70(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1bc97;}
L1a1ba86:;
eax=M32(ebp-0x70u,0);
ecx=M32(0x43041d4u,0);
{u32 a=ecx,b=M32(eax,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1a1bd5a;}
L1a1ba9b:;
eax=M32(0x4304194u,0);
ecx=M32(0x4304190u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x20u,0)=eax;
CP(0x1a1bab3)g_esp=esp;eax=f_b55870(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x30u,0);
edi=eax;
eax=(ebp-0x64u);
esi=edx;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x14u,0);
edx=M32(eax,24);
CP(0x1a1bac9)g_esp=esp;eax=f_1bab5c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M8(ebp-0x4u,0)=0x5u;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1a1badd)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
eax=M32(ebp-0x14u,0);
esp=esp+0x10u;
M8(ebp-0x4u,0)=0x3u;
esi=M32(eax,24);
{u8 a=M8(esi,70),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi,88);
M32(ebp-0x24u,0)=eax;
if((fa!=fb)){goto L1a1bb2b;}
L1a1baf6:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1bb2b;}
L1a1bafd:;
eax=M32(esi,88);
M32(esi,92)=eax;
eax=M32(esi,76);
M16(esi,69)=0x100u;
M32(esi,80)=0x0u;
eax=(eax+eax*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1bb2b;}
L1a1bb1d:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,96);esp-=4;M32(esp,0)=t;}
CP(0x1a1bb28)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1a1bb2b:;
eax=M32(esi,76);
ecx=M32(esi,96);
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1bc8c;}
L1a1bb3c:;
esi=M32(ebp-0x24u,0);
edi=(ecx+8);
edx=esi;
edx=edx-ecx;
M32(ebp-0x28u,0)=edx;

L1a1bb50:;
eax=M32(esi,0);
ecx=M32(edx+edi,0);
M32(ebp-0xe0u,0)=eax;
eax=M32(ebx,8);
M32(ebp-0xc8u,0)=0x0u;
M32(ebp-0xc4u,0)=0x0u;
M32(ebp-0xd8u,0)=ecx;
eax=M32(eax,0);
eax=M32(eax+ecx*4,0);
M32(ebp-0xdcu,0)=eax;
eax=M32(ebx,12);
eax=M32(eax,0);
edx=M32(eax+ecx*4,0);
M32(ebp-0xd0u,0)=edx;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1bbcd;}
L1a1bb96:;
eax=M32(ebx,16);
ecx=M32(eax,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1bbab;}
L1a1bba0:;
eax=M32(eax,0);
{u32 a=edx,b=M32(eax+ecx*4-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1a1bbd0;}
L1a1bba8:;
eax=M32(ebx,16);
L1a1bbab:;
esi=M32(eax,0);
eax=(ebp-0x30u);
M32(ebp-0x30u,0)=edx;
esp-=4;M32(esp,0)=eax;
edx=(esi+ecx*4);
ecx=esi;
CP(0x1a1bbbe)g_esp=esp;eax=f_a8b0a0(ecx,edx);esp+=4;edx=RG(edx);
ecx=eax;
esp=esp+0x4u;
ecx=ecx-esi;
esi=M32(ebp-0x24u,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
goto L1a1bbd0;
L1a1bbcd:;
ecx=ecx|0xffffffffu;
L1a1bbd0:;
eax=M32(edi-0x8u,0);
eax=eax+0x20u;
M32(ebp-0xd4u,0)=ecx;
edx=(u32)((i32)eax>>31);
edx=edx&0x3fu;
ecx=M32(ebx,20);
eax=eax+edx;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp-0xe4u,0)=(u16)eax;
eax=M32(edi-0x4u,0);
eax=eax+0x20u;
edx=(u32)((i32)eax>>31);
edx=edx&0x3fu;
eax=eax+edx;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp-0xe2u,0)=(u16)eax;
eax=M32(edi,0);
eax=eax+0x20u;
edx=(u32)((i32)eax>>31);
edx=edx&0x3fu;
eax=eax+edx;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp-0xe8u,0)=(u16)eax;
eax=M32(edi,4);
eax=eax+0x20u;
edx=(u32)((i32)eax>>31);
edx=edx&0x3fu;
eax=eax+edx;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp-0xe6u,0)=(u16)eax;
eax=M32(ebp-0x2cu,0);
M32(ebp-0xccu,0)=eax;
eax=M32(ecx,4);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1bc69;}
L1a1bc41:;
x0=MV(ebp-0xe8u,0);
MV(eax,0)=x0;
x0=MV(ebp-0xd8u,0);
MV(eax,16)=x0;
x0=v_q(M64(ebp-0xc8u,0));
M64(eax,32)=v_lo64(x0);
{u32 t=(ecx+4),b=0x28u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1a1bc76;
L1a1bc69:;
edx=(ebp-0xe8u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1a1bc76)g_esp=esp;eax=f_11896f0(ecx,0);esp+=12;edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1a1bc76:;
edx=M32(ebp-0x28u,0);
esi=esi+0x14u;
edi=edi+0x14u;
M32(ebp-0x24u,0)=esi;
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1bb50;}
L1a1bc8c:;
eax=M32(ebp-0x14u,0);
ecx=M32(eax,24);
CP(0x1a1bc97)g_esp=esp;eax=f_1b89980(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1a1bc97:;
edx=M32(ebp-0x1cu,0);
edi=M32(ebp-0xb8u,0);
edx=edx+0xcu;
eax=M32(ebp-0x34u,0);
esi=M32(ebp-0xbcu,0);
M32(ebp-0x1cu,0)=edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a1b940;}
L1a1bcb7:;
eax=M32(ebp-0x7cu,0);
edi=M32(ebp-0x80u,0);
M32(ebp-0x30u,0)=eax;
goto L1a1bcc5;
L1a1bcc2:;
edi=M32(ebp-0x34u,0);
L1a1bcc5:;
eax=(ebp-0xb0u);
M8(ebp-0x4u,0)=0x6u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1b689;}
L1a1bcd7:;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x1a1bcdd)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1a1b689;
L1a1bce5:;
esp-=4;M32(esp,0)=0x43041a0u;
CP(0x1a1bcef)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x43041a0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1b4fa;}
L1a1bcff:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x38f8f50u;
esp-=4;M32(esp,0)=0x377faf0u;
M32(ebp-0x4u,0)=0x0u;
CP(0x1a1bd17)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x4304220u,0)=eax;
M32(0x4304224u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x43041a0u;
CP(0x1a1bd36)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1a1b4fa;
L1a1bd3e:;
ecx=(ebp-0x10cu);
CP(0x1a1bd49)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10cu);
esp-=4;M32(esp,0)=eax;
CP(0x1a1bd5a)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1a1bd5a:;
esp-=4;M32(esp,0)=0x43041d4u;
CP(0x1a1bd64)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x43041d4u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1ba9b;}
L1a1bd74:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
edx=0x38f8f44u;
M8(ebp-0x4u,0)=0x4u;
ecx=0x377faf0u;
CP(0x1a1bd8b)g_esp=esp;eax=f_b80450(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x43041d4u;
M32(0x4304190u,0)=eax;
M32(0x4304194u,0)=edx;
M8(ebp-0x4u,0)=0x3u;
CP(0x1a1bda4)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1a1ba9b;
}
u32 f_1a1bdb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a1bdb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,24)=0x0u;
esp=esp-0x8u;
eax=M32(esi,484);
ecx=esp;
M32(esi,488)=eax;
eax=M32(esi,472);
M32(esi,276)=0x0u;
M32(esi,340)=0x0u;
M32(esi,404)=0x0u;
M32(esi,476)=eax;
x3=v_d(M32(edi,20));
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(edi,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1be21;}
L1a1be1d:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1a1be21:;
eax=M32(edi,12);
edx=esi;
x2=v_d(M32(ebp,12));
M32(ecx,0)=eax;
eax=M32(edi,16);
M32(ecx,4)=eax;
ecx=0;
g_x2=x2;g_x3=x3;CP(0x1a1be3a)g_esp=esp;eax=f_1a197c0(ecx,edx);esp+=4;
ecx=M32(esi,572);
eax=0x3e0f83e1u;
ecx=ecx-M32(esi,568);
esp=esp+0x8u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(esp,16)=0x1u;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1a1bf6e;}
L1a1be6b:;
M32(esp,20)=0x28u;
ebx=0x84u;

L1a1be80:;
x3=v_d(M32(edi,20));
esp=esp-0x8u;
ecx=esp;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(edi,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1bea2;}
L1a1be9e:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1a1bea2:;
eax=M32(edi,12);
edx=esi;
x2=v_d(M32(ebp,12));
M32(ecx,0)=eax;
eax=M32(edi,16);
M32(ecx,4)=eax;
ecx=M32(esp,24);
g_x2=x2;g_x3=x3;CP(0x1a1bebd)g_esp=esp;eax=f_1a197c0(ecx,edx);esp+=4;
eax=M32(esi,568);
esp=esp+0x8u;
{u8 a=M8(0x3d1339cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1bed6;}
L1a1becf:;
x0=v_d(M32(eax,28));
goto L1a1bedb;
L1a1bed6:;
x0=v_d(M32(esi,104));
L1a1bedb:;
{u8 a=M8(ebx+eax,32),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1beea;}
L1a1bee2:;
x0=v_d(M32(ebx+eax,28));
goto L1a1beef;
L1a1beea:;
x0=S_divss(x0,v_d(M32(ebp,12)));
L1a1beef:;
ecx=M32(esi,580);
edx=M32(esp,20);
{u8 a=M8(edx+ecx,33),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a1bf19;}
L1a1bf00:;
eax=S_tt(v_f(x0));
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x398fac4u,0)));
eax=S_tt(v_f(x0));
goto L1a1bf1b;
L1a1bf19:;
eax=0;
L1a1bf1b:;
x0=v_d(eax);
eax=(esp+24);
x0=S_cvtdq2ps(x0,x0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
M32(edx+ecx,0)=x0[0];
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1a1bf38)g_esp=esp;eax=f_1a1bf80(ecx,edx);esp+=16;
ecx=M32(esi,572);
eax=0x3e0f83e1u;
ecx=ecx-M32(esi,568);
ebx=ebx+0x84u;
{u32 t=(esp+16);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(esp+20),b=0x28u;M32(t,0)=(u32)(M32(t,0)+b);}
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(esp,16),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a1be80;}
L1a1bf6e:;
edi=M32(esp,0);esp+=4;
M8(esi,498)=0x0u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_1a1bf80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a1bf80:;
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
esp-=4;M32(esp,0)=0x27e4b6cu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x228u;
eax=M32(g_fs,44);
M32(ebp-0x30u,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=M32(eax,0);
eax=M32(0x4304198u,0);
M32(ebp-0x6cu,0)=ecx;
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1a1d6d5;}
L1a1bfd3:;
eax=M32(0x43041e4u,0);
ecx=M32(0x43041e0u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x168u,0)=ecx;
M32(ebp-0x164u,0)=eax;
CP(0x1a1bff1)g_esp=esp;eax=f_b55870(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
M32(ebp-0x160u,0)=eax;
M32(ebp-0x15cu,0)=edx;
eax=M32(ebx,8);
edx=M32(ebx,12);
M32(ebp-0x4u,0)=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,270));
esi=M32(eax,580);
M8(ebp-0x1eu,0)=(u8)ecx;
ecx=edx*0x84u;
edx=(edx+edx*4);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esi=esi+edx;
M32(ebp-0x80u,0)=edx;
edx=M32(eax,40);
M32(ebp-0x94u,0)=esi;
ecx=ecx+M32(eax,568);
eax=eax+0x18u;
M32(ebp-0x8cu,0)=eax;
M32(ebp-0x70u,0)=edx;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a1c056;}
L1a1c04e:;
eax=M32(eax,0);
M32(ebp-0x8cu,0)=eax;
L1a1c056:;
M32(ebp-0x58u,0)=eax;
eax=(ebp-0x19cu);
M32(ebp-0x54u,0)=edx;
M32(ebp-0x1a8u,0)=eax;
M32(ebp-0x1a4u,0)=0x0u;
M32(ebp-0x1a0u,0)=0xdu;
eax=(ebp-0x228u);
M32(ebp-0x230u,0)=0x0u;
M32(ebp-0x234u,0)=eax;
M32(ebp-0x22cu,0)=0xdu;
eax=(ecx+24);
M8(ebp-0x4u,0)=0x3u;
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ecx,16);
M32(ebp-0x13cu,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
M8(ebp-0x15u,0)=(u8)eax;
if((ca<cb)){goto L1a1c0b9;}
L1a1c0b7:;
ecx=M32(ecx,0);
L1a1c0b9:;
eax=(ebp-0x234u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1a8u);
esp-=4;M32(esp,0)=eax;
CP(0x1a1c0cc)g_esp=esp;eax=f_b72710(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(ebp-0x1a4u,0);
esp=esp+0x8u;
esi=0;
M32(ebp-0x14u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1c11b;}
L1a1c0de:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x15u,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x20u);
M8(ebp-0x15u,0)=(u8)eax;
L1a1c0e6:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a1c113;}
L1a1c0ea:;
eax=M32(ebp-0x1a8u,0);
eax=M32(eax+esi*4,0);
{u32 a=eax,b=0x7fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a1c110;}
L1a1c0f8:;
esp-=4;M32(esp,0)=eax;
SG(esi);CP(0x1a1c0fe)g_esp=esp;eax=f_26b1e1c(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
ecx=M32(ebp-0x1a8u,0);
esp=esp+0x4u;
M32(ecx+esi*4,0)=eax;
edi=M32(ebp-0x1a4u,0);
L1a1c110:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x15u,0));
L1a1c113:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a1c0e6;}
L1a1c118:;
M32(ebp-0x14u,0)=edi;
L1a1c11b:;
{u8 a=M8(0x3d1339cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebx,8);
if((fa==fb)){goto L1a1c141;}
L1a1c127:;
eax=M32(esi,580);
ecx=M32(ebp-0x80u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+eax,32));
M8(ebp-0x15u,0)=(u8)ecx;
{u8 a=(u8)ecx,b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1c14a;}
L1a1c13c:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,32));
goto L1a1c147;
L1a1c141:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,464));
L1a1c147:;
M8(ebp-0x15u,0)=(u8)ecx;
L1a1c14a:;
eax=M32(esi,404);
M32(ebp-0x98u,0)=eax;
eax=(ebp-0x1dcu);
M8(ebp-0x90u,0)=(u8)ecx;
M8(ebp-0x5du,0)=(u8)ecx;
M32(ebp-0x1e8u,0)=eax;
M32(ebp-0x1e4u,0)=0x0u;
M32(ebp-0x1e0u,0)=0xdu;
M8(ebp-0x4u,0)=0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1c1a4;}
L1a1c187:;
{u32 a=edi,b=0xdu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1a1c1a4;}
L1a1c18c:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x1e8u);
CP(0x1a1c19b)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(ebp-0x1a4u,0);
M32(ebp-0x14u,0)=edi;
L1a1c1a4:;
ecx=M32(esi,488);
esi=esi+0x1e4u;
eax=0x66666667u;
M32(ebp-0x88u,0)=esi;
ecx=ecx-M32(esi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u8 a=M8(0x3d133c4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x24u,0)=eax;
if((fa==fb)){goto L1a1c94e;}
L1a1c1d9:;
{u8 a=M8(ebp-0x1eu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1c94e;}
L1a1c1e3:;
{u8 a=M8(0x3d154acu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1c576;}
L1a1c1f0:;
eax=M32(ebx,8);
eax=M32(eax,580);
eax=eax+M32(ebp-0x80u,0);
M32(ebp-0x4cu,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1c94e;}
L1a1c207:;
{u8 a=M8(0x3d1339cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x28u,0)=0x0u;
if((fa==fb)){goto L1a1c227;}
L1a1c217:;
eax=M32(esi,4);
{u32 a=M32(esi,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1c227;}
L1a1c21e:;
ecx=M32(eax-0x10u,0);
ecx=ecx+M32(eax-0x14u,0);
M32(ebp-0x28u,0)=ecx;
L1a1c227:;
eax=M32(ebp-0x1a8u,0);
M32(ebp-0x148u,0)=0x2u;
M32(ebp-0x144u,0)=eax;
M32(ebp-0x140u,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1c31b;}
L1a1c24b:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1c31b;}
L1a1c253:;
eax=(edi+20);
esp-=4;M32(esp,0)=eax;
CP(0x1a1c25c)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1c31b;}
L1a1c26a:;
x0=v_q(M64(ebp-0x148u,0));
ecx=(eax+20);
M32(eax,12)=ecx;
edx=(ebp-0x68u);
M64(eax,0)=v_lo64(x0);
ecx=(ebp-0x148u);
M32(eax,8)=edi;
edi=0;
M32(eax,16)=0x1u;
M32(ebp-0x68u,0)=0x0u;
CP(0x1a1c29d)g_esp=esp;eax=f_1a37390(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1c316;}
L1a1c2a4:;
{u32 a=edx,b=0x10ffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a1c2d7;}
L1a1c2ac:;
ecx=edx;
eax=edx;
{u32 n=10;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x3fu;
ecx=M16(ecx*2+0x29b3448u,0);
ecx=ecx+eax;
edx=edx&0xfu;
eax=M16(ecx*2+0x29b3cc8u,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax+edx+0x29b51c8u,0));
goto L1a1c2d9;
L1a1c2d7:;
eax=(eax&0xffffff00u)|(u8)(0xeu);
L1a1c2d9:;
edx=M32(ebp-0x14u,0);
ecx=(edi+1);
edx=edx+0x14u;
M8(edi+edx,0)=(u8)eax;
edi=ecx;
eax=M32(ebp-0x68u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a1c301;}
L1a1c2ee:;
edi=eax;
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
eax=(edx+ecx);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
CP(0x1a1c2fe)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1a1c301:;
edx=(ebp-0x68u);
ecx=(ebp-0x148u);
CP(0x1a1c30f)g_esp=esp;eax=f_1a37390(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1c2a4;}
L1a1c316:;
edx=M32(ebp-0x14u,0);
goto L1a1c320;
L1a1c31b:;
edx=0;
M32(ebp-0x14u,0)=edx;
L1a1c320:;
eax=(eax&0xffffff00u)|(u8)(M8(0x3d1551cu,0));
ecx=0;
{u8 a=(u8)eax;u8 r=0-a;eax=(eax&0xffffff00u)|(u8)(r);ca=0;cb=a;fa=0;fb=a;}
M32(ebp-0x1cu,0)=ecx;
{u32 c=(ca<cb)?1:0;u8 a=0,b=0;u8 r=(u8)(a-b-c);eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfeu);
M8(ebp-0x74u,0)=(u8)eax;
L1a1c333:;
edx=M32(edx,8);
eax=0x7fffffffu;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a1c8fc;}
L1a1c343:;
edi=(ecx+0x7fffffffu);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a1c351;}
L1a1c34d:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1a1c35b;}
L1a1c351:;
eax=edx;
{u32 b=ecx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1a1c8fc;}
L1a1c35b:;
edx=M32(ebp-0x14u,0);
eax=eax+ecx;
edi=ecx;
edx=M32(edx,12);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a1c3c0;}
L1a1c369:;

L1a1c370:;
{u8 a=M8(edi+edx,0),b=0xdu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1c37d;}
L1a1c376:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a1c370;}
L1a1c37b:;
goto L1a1c3c0;
L1a1c37d:;
ecx=M32(ebp-0x14u,0);
edx=(ebp-0x44u);
M32(ebp-0x44u,0)=edi;
CP(0x1a1c38b)g_esp=esp;eax=f_1a37390(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x44u,0);
ecx=edx;
ecx=ecx-edi;
M32(ebp-0x40u,0)=ecx;
{u32 a=eax,b=0xdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1c3bb;}
L1a1c39a:;
eax=M32(ebp-0x14u,0);
{u32 a=edx,b=M32(eax,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a1c3bb;}
L1a1c3a2:;
edx=(ebp-0x44u);
ecx=eax;
CP(0x1a1c3ac)g_esp=esp;eax=f_1a37390(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1c3b8;}
L1a1c3b1:;
ecx=M32(ebp-0x44u,0);
ecx=ecx-edi;
goto L1a1c3bb;
L1a1c3b8:;
ecx=M32(ebp-0x40u,0);
L1a1c3bb:;
edi=edi+ecx;
ecx=M32(ebp-0x1cu,0);
L1a1c3c0:;
edi=edi-ecx;
eax=(edi+30);
esp-=4;M32(esp,0)=eax;
CP(0x1a1c3cb)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x64u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1c8fc;}
L1a1c3d9:;
{u32 t=M32(ebp-0x74u,0);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x14u,0);
ecx=(eax+28);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
edi=eax;
M32(eax,8)=ecx;
ecx=edi;
CP(0x1a1c3f2)g_esp=esp;eax=f_1a371f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a1c8f3;}
L1a1c3fd:;
{u8 a=M8(0x3d1551cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(edi,16);
M32(ebp-0x40u,0)=edx;
if((fa==fb)){goto L1a1c428;}
L1a1c40c:;
{u8 a=M8(0x3d154acu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1c41b;}
L1a1c415:;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1c428;}
L1a1c41b:;
{u8 a=M8(edi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x4cu,0);
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
M8(ecx,20)=(u8)eax;
L1a1c428:;
ecx=M32(ebp-0x1cu,0);
edx=edx+ecx;
M32(ebp-0x2cu,0)=edx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a1c45c;}
L1a1c434:;
{u32 a=ecx,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a1c45c;}
L1a1c439:;
eax=M32(edi,16);
eax=eax+M32(edi,12);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a1c45c;}
L1a1c443:;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
edx=ecx;
ecx=edi;
CP(0x1a1c44f)g_esp=esp;eax=f_1a36620(ecx,edx);esp+=4;
edx=M32(ebp-0x2cu,0);
esp=esp+0x4u;
ecx=eax;
M32(ebp-0x3cu,0)=eax;
goto L1a1c461;
L1a1c45c:;
ecx=0;
M32(ebp-0x3cu,0)=ecx;
L1a1c461:;
eax=M32(ecx,16);
ecx=M32(ecx,12);
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x34u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1c52b;}
L1a1c475:;
edi=(ecx+4);

L1a1c480:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,4));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x1u);
{u8 a=M8(0x3d1551cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0x1du,0)=(u8)ecx;
if((fa!=fb)){goto L1a1c49f;}
L1a1c492:;
eax=M32(esi,0);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1c49f;}
L1a1c499:;
eax=M32(ebp-0x4cu,0);
M8(eax,20)=(u8)ecx;
L1a1c49f:;
{u8 a=M8(0x3d1339cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,0);
edx=M32(edi-0x4u,0);
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x50u,0)=eax;
eax=M32(esi,4);
M32(ebp-0x48u,0)=edx;
M32(ebp-0x40u,0)=eax;
if((fa==fb)){goto L1a1c4e3;}
L1a1c4bc:;
edx=edx+M32(ebp-0x28u,0);
M32(ebp-0x84u,0)=edx;
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1c4e8;}
L1a1c4ca:;
ecx=(ebp-0x1du);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x50u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x84u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1a1c4e1)g_esp=esp;eax=f_1a1e4f0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
goto L1a1c51b;
L1a1c4e3:;
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1c507;}
L1a1c4e8:;
M32(eax,0)=edx;
edx=M32(ebp-0x2cu,0);
M32(eax,4)=edx;
M32(eax,8)=0x0u;
M32(eax,12)=0x0u;
M8(eax,16)=(u8)ecx;
{u32 t=(esi+4),b=0x14u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1a1c51b;
L1a1c507:;
ecx=(ebp-0x1du);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x50u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x48u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1a1c51b)g_esp=esp;eax=f_1a1e4f0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
L1a1c51b:;
edi=edi+0xcu;
{u32 t=(ebp-0x34u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1c480;}
L1a1c528:;
edi=M32(ebp-0x64u,0);
L1a1c52b:;
eax=M32(ebp-0x3cu,0);
{u32 t=(eax+28);u32 b=0xffffffffu,a=M32(t,0);u32 r=a+b;M32(t,0)=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1a1c53d;}
L1a1c534:;
esp-=4;M32(esp,0)=eax;
CP(0x1a1c53a)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1a1c53d:;
{u32 t=(edi+24);u32 b=0xffffffffu,a=M32(t,0);u32 r=a+b;M32(t,0)=r;fa=a;fb=b;fr=r;}
ecx=M32(ebp-0x1cu,0);
edx=M32(ebp-0x14u,0);
if(!((i32)fr==0)){goto L1a1c333;}
L1a1c54d:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1c562;}
L1a1c553:;
{u32 t=(eax+16);u32 b=0xffffffffu,a=M32(t,0);u32 r=a+b;M32(t,0)=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1a1c562;}
L1a1c559:;
esp-=4;M32(esp,0)=eax;
CP(0x1a1c55f)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1a1c562:;
esp-=4;M32(esp,0)=edi;
CP(0x1a1c568)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x1cu,0);
esp=esp+0x4u;
edx=M32(ebp-0x14u,0);
goto L1a1c333;
L1a1c576:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1c94e;}
L1a1c57e:;
{u8 a=M8(0x3d1339cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x3cu,0)=0x0u;
if((fa==fb)){goto L1a1c59e;}
L1a1c58e:;
eax=M32(esi,4);
{u32 a=M32(esi,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1c59e;}
L1a1c595:;
ecx=M32(eax-0x10u,0);
ecx=ecx+M32(eax-0x14u,0);
M32(ebp-0x3cu,0)=ecx;
L1a1c59e:;
eax=M32(ebp-0x1a8u,0);
M32(ebp-0x154u,0)=0x2u;
M32(ebp-0x150u,0)=eax;
M32(ebp-0x14cu,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1c697;}
L1a1c5c2:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1c697;}
L1a1c5ca:;
eax=(edi+20);
esp-=4;M32(esp,0)=eax;
CP(0x1a1c5d3)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1c697;}
L1a1c5e1:;
x0=v_q(M64(ebp-0x154u,0));
ecx=(eax+20);
M32(eax,12)=ecx;
edx=(ebp-0x68u);
M64(eax,0)=v_lo64(x0);
ecx=(ebp-0x154u);
M32(eax,8)=edi;
edi=0;
M32(eax,16)=0x1u;
M32(ebp-0x68u,0)=0x0u;
CP(0x1a1c614)g_esp=esp;eax=f_1a37390(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1c692;}
L1a1c61b:;

L1a1c620:;
{u32 a=edx,b=0x10ffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a1c653;}
L1a1c628:;
ecx=edx;
eax=edx;
{u32 n=10;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x3fu;
ecx=M16(ecx*2+0x29b3448u,0);
ecx=ecx+eax;
edx=edx&0xfu;
eax=M16(ecx*2+0x29b3cc8u,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax+edx+0x29b51c8u,0));
goto L1a1c655;
L1a1c653:;
eax=(eax&0xffffff00u)|(u8)(0xeu);
L1a1c655:;
edx=M32(ebp-0x14u,0);
ecx=(edi+1);
edx=edx+0x14u;
M8(edi+edx,0)=(u8)eax;
edi=ecx;
eax=M32(ebp-0x68u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a1c67d;}
L1a1c66a:;
edi=eax;
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
eax=(ecx+edx);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
CP(0x1a1c67a)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1a1c67d:;
edx=(ebp-0x68u);
ecx=(ebp-0x154u);
CP(0x1a1c68b)g_esp=esp;eax=f_1a37390(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1c620;}
L1a1c692:;
edx=M32(ebp-0x14u,0);
goto L1a1c69c;
L1a1c697:;
edx=0;
M32(ebp-0x14u,0)=edx;
L1a1c69c:;
eax=(eax&0xffffff00u)|(u8)(M8(0x3d1551cu,0));
ecx=0;
{u8 a=(u8)eax;u8 r=0-a;eax=(eax&0xffffff00u)|(u8)(r);ca=0;cb=a;fa=0;fb=a;}
M32(ebp-0x1cu,0)=ecx;
{u32 c=(ca<cb)?1:0;u8 a=0,b=0;u8 r=(u8)(a-b-c);eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfeu);
M8(ebp-0x84u,0)=(u8)eax;
L1a1c6b2:;
edx=M32(edx,8);
eax=0x7fffffffu;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a1c8fc;}
L1a1c6c2:;
edi=(ecx+0x7fffffffu);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a1c6d0;}
L1a1c6cc:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1a1c6da;}
L1a1c6d0:;
eax=edx;
{u32 b=ecx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1a1c8fc;}
L1a1c6da:;
edx=M32(ebp-0x14u,0);
eax=eax+ecx;
edi=ecx;
edx=M32(edx,12);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a1c738;}
L1a1c6e8:;
{u8 a=M8(edi+edx,0),b=0xdu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1c6f5;}
L1a1c6ee:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a1c6e8;}
L1a1c6f3:;
goto L1a1c738;
L1a1c6f5:;
ecx=M32(ebp-0x14u,0);
edx=(ebp-0x44u);
M32(ebp-0x44u,0)=edi;
CP(0x1a1c703)g_esp=esp;eax=f_1a37390(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x44u,0);
ecx=edx;
ecx=ecx-edi;
M32(ebp-0x48u,0)=ecx;
{u32 a=eax,b=0xdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1c733;}
L1a1c712:;
eax=M32(ebp-0x14u,0);
{u32 a=edx,b=M32(eax,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a1c733;}
L1a1c71a:;
edx=(ebp-0x44u);
ecx=eax;
CP(0x1a1c724)g_esp=esp;eax=f_1a37390(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1c730;}
L1a1c729:;
ecx=M32(ebp-0x44u,0);
ecx=ecx-edi;
goto L1a1c733;
L1a1c730:;
ecx=M32(ebp-0x48u,0);
L1a1c733:;
edi=edi+ecx;
ecx=M32(ebp-0x1cu,0);
L1a1c738:;
edi=edi-ecx;
eax=(edi+30);
esp-=4;M32(esp,0)=eax;
CP(0x1a1c743)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1c8fc;}
L1a1c751:;
{u32 t=M32(ebp-0x84u,0);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x14u,0);
ecx=(eax+28);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
edi=eax;
M32(eax,8)=ecx;
ecx=edi;
CP(0x1a1c76d)g_esp=esp;eax=f_1a371f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a1c8f3;}
L1a1c778:;
{u8 a=M8(0x3d1551cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(edi,16);
M32(ebp-0x48u,0)=edx;
if((fa==fb)){goto L1a1c7a6;}
L1a1c787:;
{u8 a=M8(0x3d154acu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1c796;}
L1a1c790:;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1c7a6;}
L1a1c796:;
{u8 a=M8(edi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebx,8);
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
M8(ecx,496)=(u8)eax;
L1a1c7a6:;
ecx=M32(ebp-0x1cu,0);
edx=edx+ecx;
M32(ebp-0x74u,0)=edx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a1c7da;}
L1a1c7b2:;
{u32 a=ecx,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a1c7da;}
L1a1c7b7:;
eax=M32(edi,16);
eax=eax+M32(edi,12);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a1c7da;}
L1a1c7c1:;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
edx=ecx;
ecx=edi;
CP(0x1a1c7cd)g_esp=esp;eax=f_1a36620(ecx,edx);esp+=4;
edx=M32(ebp-0x74u,0);
esp=esp+0x4u;
ecx=eax;
M32(ebp-0x2cu,0)=eax;
goto L1a1c7df;
L1a1c7da:;
ecx=0;
M32(ebp-0x2cu,0)=ecx;
L1a1c7df:;
eax=M32(ecx,16);
ecx=M32(ecx,12);
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x4cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1c8a8;}
L1a1c7f3:;
edi=(ecx+4);

L1a1c800:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,4));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x1u);
{u8 a=M8(0x3d1551cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0x1du,0)=(u8)ecx;
if((fa!=fb)){goto L1a1c822;}
L1a1c812:;
eax=M32(esi,0);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1c822;}
L1a1c819:;
eax=M32(ebx,8);
M8(eax,496)=(u8)ecx;
L1a1c822:;
{u8 a=M8(0x3d1339cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,0);
edx=M32(edi-0x4u,0);
M32(ebp-0x50u,0)=eax;
M32(ebp-0x40u,0)=eax;
eax=M32(esi,4);
M32(ebp-0x7cu,0)=edx;
M32(ebp-0x48u,0)=eax;
if((fa==fb)){goto L1a1c860;}
L1a1c83f:;
edx=edx+M32(ebp-0x3cu,0);
M32(ebp-0x78u,0)=edx;
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1c865;}
L1a1c84a:;
ecx=(ebp-0x1du);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x78u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1a1c85e)g_esp=esp;eax=f_1a1e4f0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
goto L1a1c898;
L1a1c860:;
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1c884;}
L1a1c865:;
M32(eax,0)=edx;
edx=M32(ebp-0x50u,0);
M32(eax,4)=edx;
M32(eax,8)=0x0u;
M32(eax,12)=0x0u;
M8(eax,16)=(u8)ecx;
{u32 t=(esi+4),b=0x14u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1a1c898;
L1a1c884:;
ecx=(ebp-0x1du);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x7cu);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1a1c898)g_esp=esp;eax=f_1a1e4f0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
L1a1c898:;
edi=edi+0xcu;
{u32 t=(ebp-0x4cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1c800;}
L1a1c8a5:;
edi=M32(ebp-0x28u,0);
L1a1c8a8:;
eax=M32(ebp-0x2cu,0);
{u32 t=(eax+28);u32 b=0xffffffffu,a=M32(t,0);u32 r=a+b;M32(t,0)=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1a1c8ba;}
L1a1c8b1:;
esp-=4;M32(esp,0)=eax;
CP(0x1a1c8b7)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1a1c8ba:;
{u32 t=(edi+24);u32 b=0xffffffffu,a=M32(t,0);u32 r=a+b;M32(t,0)=r;fa=a;fb=b;fr=r;}
ecx=M32(ebp-0x1cu,0);
edx=M32(ebp-0x14u,0);
if(!((i32)fr==0)){goto L1a1c6b2;}
L1a1c8ca:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1c8df;}
L1a1c8d0:;
{u32 t=(eax+16);u32 b=0xffffffffu,a=M32(t,0);u32 r=a+b;M32(t,0)=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1a1c8df;}
L1a1c8d6:;
esp-=4;M32(esp,0)=eax;
CP(0x1a1c8dc)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1a1c8df:;
esp-=4;M32(esp,0)=edi;
CP(0x1a1c8e5)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x1cu,0);
esp=esp+0x4u;
edx=M32(ebp-0x14u,0);
goto L1a1c6b2;
L1a1c8f3:;
esp-=4;M32(esp,0)=edi;
CP(0x1a1c8f9)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1a1c8fc:;
eax=M32(ebp-0x14u,0);
{u32 t=(eax+16);u32 b=0xffffffffu,a=M32(t,0);u32 r=a+b;M32(t,0)=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1a1c90e;}
L1a1c905:;
esp-=4;M32(esp,0)=eax;
CP(0x1a1c90b)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1a1c90e:;
{u8 a=M8(0x3d1551cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1c945;}
L1a1c917:;
edi=M32(esi,4);
eax=0x66666667u;
ecx=M32(esi,0);
esi=edi;
{u32 t=M32(ebp-0x6cu,0);esp-=4;M32(esp,0)=t;}
esi=esi-ecx;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1a1c93c)g_esp=esp;eax=f_1a1e8a0(ecx,edx);esp+=4;
esi=M32(ebp-0x88u,0);
esp=esp+0x8u;
L1a1c945:;
ecx=M32(ebp-0x1a4u,0);
M32(ebp-0x14u,0)=ecx;
L1a1c94e:;
ecx=M32(esi,4);
eax=0x66666667u;
ecx=ecx-M32(esi,0);
edi=0;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ebp-0x94u,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
M32(ebp-0x64u,0)=edi;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
x0=v_d(M32(eax,12));
ecx=ecx+edx;
eax=(ebp-0xe8u);
M32(ebp-0x4cu,0)=x0[0];
M32(ebp-0x1cu,0)=eax;
M32(ebp-0xf4u,0)=eax;
M32(ebp-0xf0u,0)=edi;
M32(ebp-0xecu,0)=0x3u;
M8(ebp-0x4u,0)=0x5u;
{u8 a=M8(0x3d1551cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1ca41;}
L1a1c9a9:;
{u8 a=M8(0x3d133c4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1ca41;}
L1a1c9b6:;
{u8 a=M8(ebp-0x1eu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1ca41;}
L1a1c9c0:;
eax=(ebp-0xf4u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x234u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1e8u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x5du);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1a8u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x30u,0);
esp-=4;M32(esp,0)=esi;
CP(0x1a1c9f1)g_esp=esp;eax=f_1a19a90(ecx,0);esp+=40;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x1a4u,0);
ecx=M32(ebp-0xf4u,0);
edi=M32(ebp-0xf0u,0);
M32(ebp-0x14u,0)=eax;
M32(ebp-0x1cu,0)=ecx;
L1a1ca09:;
eax=M32(ebp-0x30u,0);
{u32 a=M32(eax,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1cd6a;}
L1a1ca16:;
esp-=4;M32(esp,0)=0xa4u;
esp-=4;M32(esp,0)=0x1u;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179c4u,0);CP(0x1a1ca2a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
esp=esp+0x8u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1a1cd21;}
L1a1ca37:;
edi=0x3cf2f28u;
goto L1a1cd4c;
L1a1ca41:;
edx=M32(ebp-0x14u,0);
ecx=0;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x34u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1ca09;}
L1a1ca62:;
edi=M32(ebp-0x64u,0);
M32(ebp-0x9cu,0)=ecx;

L1a1ca70:;
M32(ebp-0xa0u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a1ca8c;}
L1a1ca7b:;
ecx=M32(ebp-0x28u,0);
M32(ebp-0xa8u,0)=ecx;
ecx=M32(ebp-0x2cu,0);
goto L1a1cbe2;
L1a1ca8c:;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(ebp-0x1a8u,0);
CP(0x1a1ca9a)g_esp=esp;eax=f_b72c90(ecx,edx);esp+=4;ecx=RG(ecx);
ecx=M32(ebp-0x234u,0);
edx=eax;
edi=M32(ebp-0x34u,0);
esp=esp+0x4u;
M32(ebp-0x28u,0)=edx;
eax=M32(ecx+edi*4,0);
ecx=M32(ebp-0x1e4u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x24u,0)=eax;
{u32 a=ecx,b=M32(ebp-0x1e0u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1a1cad8;}
L1a1cac0:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x1dcu);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x1e8u);
CP(0x1a1cad5)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x28u,0);
L1a1cad8:;
eax=M32(ebp-0x1e4u,0);
ecx=M32(ebp-0x1e8u,0);
edi=M32(ebp-0x24u,0);
M32(ecx+eax*4,0)=edi;
edi=M32(ebp-0x34u,0);
{u32 t=(ebp-0x1e4u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u8 a=M8(0x3d154d4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(edx+edi);
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x1a8u,0);
eax=(eax+edi*4);
M32(ebp-0x24u,0)=eax;
if((fa==fb)){goto L1a1cb41;}
L1a1cb0e:;
M32(ebp-0x74u,0)=0x9u;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1cb41;}
L1a1cb1a:;
ecx=(ebp-0x74u);
esp-=4;M32(esp,0)=ecx;
edx=(eax+4);
ecx=eax;
CP(0x1a1cb28)g_esp=esp;eax=f_be6490(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a1cb3b;}
L1a1cb2f:;
eax=0x29b2e10u;
edx=0x1u;
goto L1a1cb41;
L1a1cb3b:;
edx=M32(ebp-0x28u,0);
eax=M32(ebp-0x24u,0);
L1a1cb41:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x70u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x30u,0);
{u32 t=M32(ebp-0x8cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x90u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,12);
CP(0x1a1cb5d)g_esp=esp;eax=f_1a0aec0(ecx,0);esp+=24;
eax=(u8)eax;
M32(ebp-0x28u,0)=eax;
M32(ebp-0xa8u,0)=eax;
eax=M32(ebp-0x1a8u,0);
edx=M32(eax+edi*4,0);
{u32 a=edx,b=0x110000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a1cb7e;}
L1a1cb7a:;
eax=0;
goto L1a1cbad;
L1a1cb7e:;
eax=edx;
ecx=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx&0x7u;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0x1fu;
eax=M8(eax+0x29ede20u,0);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
eax=M16(eax*2+0x29f0dc0u,0);
eax=(ecx+eax*8);
eax=M16(eax*2+0x29f5830u,0);
L1a1cbad:;
eax=(eax+eax*2);
ecx=M8(eax*2+0x29eb914u,0);
{u32 a=ecx,b=0x28u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1cbc1;}
L1a1cbbd:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1a1cbc4;}
L1a1cbc1:;
ecx=M32(ebp-0x2cu,0);
L1a1cbc4:;
edx=M32(ebp-0x1a4u,0);
edi=M32(ebp-0xf0u,0);
eax=M32(ebp-0xf4u,0);
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x14u,0)=edx;
M32(ebp-0x64u,0)=edi;
M32(ebp-0x1cu,0)=eax;
L1a1cbe2:;
M32(ebp-0xa4u,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1cc0f;}
L1a1cbec:;
edx=edi;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x24u,0)=edx;
{u32 a=M32(edx+eax-0xcu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1cc0f;}
L1a1cbfa:;
edi=M32(ebp-0x64u,0);
ecx=edx;
edx=M32(ebp-0x28u,0);
{u32 a=M32(ecx+eax-0x10u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x14u,0);
if((fa==fb)){goto L1a1cd0d;}
L1a1cc0f:;
edx=(edi+1);
ecx=(ebp-0xa8u);
{u32 a=edx,b=M32(ebp-0xecu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1a1cce2;}
L1a1cc24:;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
M8(ebp-0x35u,0)=0x0u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp-0xecu,0);
if((ca<cb)){goto L1a1cc58;}
L1a1cc37:;
ecx=(ebp-0xa8u);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp-0xecu,0);
if((ca>=cb)){goto L1a1cc58;}
L1a1cc47:;
edi=(ebp-0xa8u);
M8(ebp-0x35u,0)=0x1u;
edi=edi-eax;
{u32 n=4;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
goto L1a1cc5b;
L1a1cc58:;
edi=edi|0xffffffffu;
L1a1cc5b:;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1d72e;}
L1a1cc64:;
ecx=(ecx*2+1);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=edx;}
edx=(ebp-0xe8u);
M32(ebp-0x24u,0)=ecx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1ccac;}
L1a1cc80:;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1a1cc86)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
eax=M32(ebp-0xf0u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x1cu,0)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xf4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x1a1cca4)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x1cu,0);
esp=esp+0xcu;
goto L1a1ccb5;
L1a1ccac:;
edx=ecx;
ecx=eax;
SG(ebx);CP(0x1a1ccb5)g_esp=esp;eax=f_1cc1820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1a1ccb5:;
{u8 a=M8(ebp-0x35u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x24u,0);
M32(ebp-0xf4u,0)=eax;
M32(ebp-0xecu,0)=ecx;
if((fa==fb)){goto L1a1ccd6;}
L1a1ccca:;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
M32(ebp-0x24u,0)=edi;
ecx=edi;
goto L1a1ccdc;
L1a1ccd6:;
ecx=(ebp-0xa8u);
L1a1ccdc:;
edi=M32(ebp-0xf0u,0);
L1a1cce2:;
x0=MV(ecx,0);
edi=edi+edi;
MV(eax+edi*8,0)=x0;
edi=M32(ebp-0xf0u,0);
edx=M32(ebp-0x1a4u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebp-0xf4u,0);
M32(ebp-0x64u,0)=edi;
M32(ebp-0xf0u,0)=edi;
M32(ebp-0x14u,0)=edx;
M32(ebp-0x1cu,0)=eax;
L1a1cd0d:;
ecx=M32(ebp-0x34u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x34u,0)=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a1ca70;}
L1a1cd1c:;
goto L1a1ca09;
L1a1cd21:;
M32(edi,0)=0x1u;
ecx=edi;
M32(edi,4)=0x1u;
M32(edi,8)=0x0u;
eax=M32(edi,0);
M32(edi,36)=0x3fffffffu;
M32(edi,40)=0x1fffffffu;
CP(0x1a1cd4c)g_esp=esp;eax=f_1b89930(ecx,edx);esp+=4;edx=RG(edx);
L1a1cd4c:;
eax=M32(ebp-0x30u,0);
ecx=M32(ebp-0xf4u,0);
M32(ebp-0x1cu,0)=ecx;
M32(eax,24)=edi;
eax=M32(ebp-0x1a4u,0);
edi=M32(ebp-0xf0u,0);
M32(ebp-0x14u,0)=eax;
L1a1cd6a:;
{u8 a=M8(0x3d154acu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1cdb7;}
L1a1cd73:;
edi=M32(ebx,8);
eax=0x66666667u;
ecx=M32(edi,476);
ecx=ecx-M32(edi,472);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(edi,580);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
eax=eax+M32(ebp-0x80u,0);
M32(eax,24)=ecx;
eax=M32(ebp-0x1a4u,0);
ecx=M32(ebp-0xf4u,0);
edi=M32(ebp-0xf0u,0);
M32(ebp-0x14u,0)=eax;
M32(ebp-0x1cu,0)=ecx;
L1a1cdb7:;
eax=0;
M32(ebp-0x2cu,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1d547;}
L1a1cdc4:;
x0=v_d(M32(ebp-0x4cu,0));
g_x0=x0;CP(0x1a1cdce)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
edx=0;
M32(ebp-0x40u,0)=eax;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x34u,0)=edx;

L1a1cde0:;
ecx=M32(eax+edx,8);
M32(ebp-0x24u,0)=ecx;
ecx=M32(ebp-0x2cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x2cu,0)=ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp-0x14u,0);
if((ca>=cb)){goto L1a1cdfb;}
L1a1cdf5:;
edx=M32(eax+edx,24);
goto L1a1cdfd;
L1a1cdfb:;
edx=ecx;
L1a1cdfd:;
edi=M32(ebp-0x34u,0);
eax=M32(eax+edi,0);
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x24u,0);
edx=edx-eax;
esp-=4;M32(esp,0)=edx;
edx=M32(ebp-0x1a8u,0);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x30u,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,24);
CP(0x1a1ce1f)g_esp=esp;eax=f_1b8a1a0(ecx,edx);esp+=4;
eax=M32(ebp-0xf4u,0);
esp=esp+0xcu;
ecx=M32(eax+edi,4);
{u32 a=ecx,b=0x8au;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a1ce3d;}
L1a1ce34:;
ecx=M32(ecx*4+0x29b2e48u,0);
goto L1a1ce3f;
L1a1ce3d:;
ecx=0;
L1a1ce3f:;
eax=M32(ebp-0x30u,0);
edx=M32(eax,24);
eax=M32(edx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1ce4f;}
L1a1ce4c:;
M32(edx,52)=ecx;
L1a1ce4f:;
{u8 a=M8(0x3d1551cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1ce94;}
L1a1ce58:;
{u8 a=M8(0x3d133c4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1ce94;}
L1a1ce61:;
{u8 a=M8(ebp-0x1eu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1ce94;}
L1a1ce67:;
eax=M32(ebp-0xf4u,0);
edx=0;
eax=M32(eax+edi,12);
edi=M32(ebp-0x30u,0);
ecx=(eax+eax*4);
eax=M32(esi,0);
{u8 a=M8(eax+ecx*4,16),b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(edi,24);
edx=(edx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
edx=edx+0x4u;
eax=M32(ecx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1cea9;}
L1a1ce8f:;
M32(ecx,48)=edx;
goto L1a1cea9;
L1a1ce94:;
CP(0x1a1ce99)g_esp=esp;eax=f_1b8a5f0(ecx,0);esp+=4;
edi=M32(ebp-0x30u,0);
edx=M32(edi,24);
ecx=M32(edx,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1cea9;}
L1a1cea6:;
M32(edx,48)=eax;
L1a1cea9:;
eax=M32(ebp-0x8cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1cf01;}
L1a1ceb3:;
ecx=M32(ebp-0x70u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1cf01;}
L1a1ceba:;
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1cf01;}
L1a1cebf:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1a1cef1;}
L1a1cec3:;
esi=ecx;
{u32 a=ecx,b=0x3fu;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x3fu;
if(((i32)fa>(i32)fb)){esi=ecx;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x138u);
esp-=4;M32(esp,0)=eax;
CP(0x1a1cede)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M8(ebp+esi-0x138u,0)=0x0u;
ecx=(ebp-0x138u);
goto L1a1cef3;
L1a1cef1:;
ecx=eax;
L1a1cef3:;
CP(0x1a1cef8)g_esp=esp;eax=f_1b8a490(ecx,edx);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1cf01;}
L1a1cefc:;
ecx=M32(eax,4);
goto L1a1cf03;
L1a1cf01:;
ecx=0;
L1a1cf03:;
edx=M32(edi,24);
eax=M32(edx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1cf10;}
L1a1cf0d:;
M32(edx,56)=ecx;
L1a1cf10:;
eax=M32(ebp-0x13cu,0);
edx=M32(ebp-0x28u,0);
M32(ebp-0xb8u,0)=0x6c6f636cu;
M32(ebp-0xb4u,0)=0x1u;
eax=M8(eax,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x1u;
M32(ebp-0xb0u,0)=0x0u;
M32(ebp-0xa4u,0)=eax;
eax=M32(edi,12);
M32(ebp-0xacu,0)=0xffffffffu;
M32(ebp-0xa8u,0)=0x736d6370u;
M32(ebp-0xa0u,0)=0x0u;
M32(ebp-0x9cu,0)=0xffffffffu;
ecx=M32(eax,12);
eax=M32(eax,16);
eax=eax-ecx;
edx=(u8)edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a1cf88;}
L1a1cf83:;
ecx=M32(ecx+edx*4,0);
goto L1a1cf8a;
L1a1cf88:;
ecx=0;
L1a1cf8a:;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
CP(0x1a1cf92)g_esp=esp;eax=f_1a10e70(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1d519;}
L1a1cf9d:;
eax=M32(ebp-0x6cu,0);
ecx=M32(0x43041d0u,0);
{u32 a=ecx,b=M32(eax,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1a1d74a;}
L1a1cfb2:;
eax=M32(0x43041dcu,0);
ecx=M32(0x43041d8u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x78u,0)=ecx;
M32(ebp-0x7cu,0)=eax;
CP(0x1a1cfca)g_esp=esp;eax=f_b55870(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x24u,0);
edi=eax;
eax=(ebp-0xb8u);
esi=edx;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x30u,0);
edx=M32(eax,24);
CP(0x1a1cfe3)g_esp=esp;eax=f_1bab5c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x7u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x7cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x78u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1a1cff7)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
eax=M32(ebp-0x30u,0);
esp=esp+0x10u;
esi=M32(eax,24);
{u8 a=M8(esi,70),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esi,88);
M32(ebp-0x50u,0)=edi;
if((fa!=fb)){goto L1a1d041;}
L1a1d00c:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1d041;}
L1a1d013:;
eax=M32(esi,88);
M32(esi,92)=eax;
eax=M32(esi,76);
M16(esi,69)=0x100u;
M32(esi,80)=0x0u;
eax=(eax+eax*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1d041;}
L1a1d033:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,96);esp-=4;M32(esp,0)=t;}
CP(0x1a1d03e)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1a1d041:;
edx=M32(esi,76);
eax=0;
ecx=M32(esi,96);
M32(ebp-0x78u,0)=edx;
M32(ebp-0x5cu,0)=eax;
M32(ebp-0x58u,0)=eax;
M32(ebp-0x54u,0)=eax;
M8(ebp-0x4u,0)=0x8u;
M32(ebp-0x1cu,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1d47d;}
L1a1d064:;
eax=M32(ebp-0x28u,0);
esi=(ecx+8);
edx=edi;
eax=(u8)eax;
edx=edx-ecx;
M32(ebp-0x7cu,0)=eax;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x48u,0)=edx;

L1a1d080:;
eax=M32(edi,0);
ecx=M32(edx+esi,0);
M32(ebp-0x118u,0)=eax;
eax=M32(ebp-0x1a8u,0);
M32(ebp-0x110u,0)=ecx;
M32(ebp-0xfcu,0)=0x0u;
edi=M32(eax+ecx*4,0);
eax=M32(ebp-0x234u,0);
M32(ebp-0x114u,0)=edi;
ecx=M32(eax+ecx*4,0);
M32(ebp-0x108u,0)=ecx;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1d0f7;}
L1a1d0be:;
eax=M32(ebp-0x1e4u,0);
esi=M32(ebp-0x1e8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1d0d9;}
L1a1d0ce:;
{u32 a=ecx,b=M32(esi+eax*4-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1a1d0d9;}
L1a1d0d4:;
esi=M32(ebp-0x14u,0);
goto L1a1d0fa;
L1a1d0d9:;
edx=(esi+eax*4);
M32(ebp-0x24u,0)=ecx;
eax=(ebp-0x24u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1a1d0ea)g_esp=esp;eax=f_a8b0a0(ecx,edx);esp+=4;edx=RG(edx);
eax=eax-esi;
esp=esp+0x4u;
esi=M32(ebp-0x14u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
goto L1a1d0fa;
L1a1d0f7:;
eax=eax|0xffffffffu;
L1a1d0fa:;
eax=eax+M32(ebp-0x98u,0);
M32(ebp-0x10cu,0)=eax;
eax=M32(esi-0x8u,0);
eax=eax+0x20u;
edx=(u32)((i32)eax>>31);
edx=edx&0x3fu;
eax=eax+edx;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp-0x11cu,0)=(u16)eax;
eax=M32(esi-0x4u,0);
eax=eax+0x20u;
edx=(u32)((i32)eax>>31);
edx=edx&0x3fu;
eax=eax+edx;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp-0x11au,0)=(u16)eax;
eax=M32(esi,0);
eax=eax+0x20u;
edx=(u32)((i32)eax>>31);
edx=edx&0x3fu;
eax=eax+edx;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp-0x120u,0)=(u16)eax;
eax=M32(esi,4);
eax=eax+0x20u;
edx=(u32)((i32)eax>>31);
edx=edx&0x3fu;
eax=eax+edx;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u8 a=M8(0x3d154d4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M16(ebp-0x11eu,0)=(u16)eax;
eax=M32(ebp-0x28u,0);
M32(ebp-0x104u,0)=eax;
eax=M32(ebx,12);
M32(ebp-0x100u,0)=eax;
if((fa==fb)){goto L1a1d1de;}
L1a1d178:;
{u32 a=edi,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1d1de;}
L1a1d17d:;
eax=M32(ebp-0x30u,0);
ecx=M32(ebp-0x7cu,0);
eax=M32(eax,12);
edi=M32(eax,12);
eax=M32(eax,16);
eax=eax-edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a1d19a;}
L1a1d195:;
edi=M32(edi+ecx*4,0);
goto L1a1d19c;
L1a1d19a:;
edi=0;
L1a1d19c:;
esi=M32(edi,12);
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1d1c1;}
L1a1d1a5:;
edx=M32(esi,92);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1d1c1;}
L1a1d1ac:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=edx;
eax=M32(eax,12);
{u32 t=eax;CP(0x1a1d1b7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
L1a1d1c1:;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x1a1d1cc)g_esp=esp;eax=f_1a11250(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x14u,0);
eax=(eax&0xffff0000u)|(u16)(M16(eax,4));
{u32 n=2;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
M16(ebp-0x11cu,0)=(u16)eax;
L1a1d1de:;
{u8 a=M8(0x3d133c4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1d412;}
L1a1d1eb:;
{u8 a=M8(ebp-0x1eu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1d412;}
L1a1d1f5:;
{u8 a=M8(0x3d1551cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebx,8);
if((fa==fb)){goto L1a1d25a;}
L1a1d201:;
eax=M32(ebp-0xf4u,0);
ecx=M32(ebp-0x34u,0);
edi=M32(edx,484);
eax=M32(eax+ecx,12);
M32(ebp-0xfcu,0)=eax;
esi=(eax+eax*4);
{u32 a=M32(edi+esi*4,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1d24b;}
L1a1d224:;
ecx=M32(edx,476);
eax=0x66666667u;
ecx=ecx-M32(edx,472);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(ebx,8);
eax=eax+M32(ebp-0x1cu,0);
M32(edi+esi*4,8)=eax;
L1a1d24b:;
eax=M32(edx,484);
{u32 t=(eax+esi*4+12);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L1a1d2ff;
L1a1d25a:;
edi=M32(ebx,16);
ecx=M32(edx,484);
M32(ebp-0x3cu,0)=ecx;
edi=M32(edi,0);
esi=(edi+edi*4);
eax=M32(ecx+esi*4,4);
eax=eax+M32(ecx+esi*4,0);
{u32 a=M32(ebp-0x10cu,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a1d2b7;}
L1a1d27a:;
{u32 a=M32(ecx+esi*4,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1d2ab;}
L1a1d281:;
ecx=M32(edx,476);
eax=0x66666667u;
ecx=ecx-M32(edx,472);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(ebp-0x3cu,0);
eax=eax+M32(ebp-0x1cu,0);
M32(edx+esi*4,8)=eax;
edx=M32(ebx,8);
L1a1d2ab:;
eax=M32(edx,484);
{u32 t=(eax+esi*4+12);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L1a1d2f9;
L1a1d2b7:;
ecx=M32(edx,476);
eax=0x66666667u;
ecx=ecx-M32(edx,472);
{u32 a=edi;u32 r=a+1;edi=r;}
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x1cu,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(ebp-0x3cu,0);
ecx=ecx+eax;
eax=M32(ebx,16);
M32(eax,0)=edi;
eax=(edi+edi*4);
M32(edx+eax*4,8)=ecx;
ecx=(edi+edi*4);
edx=M32(ebx,8);
eax=M32(edx,484);
{u32 t=(eax+ecx*4+12);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1a1d2f9:;
M32(ebp-0xfcu,0)=edi;
L1a1d2ff:;
eax=M32(ebx,16);
eax=M32(eax,0);
ecx=(eax+eax*4);
eax=M32(edx,484);
{u8 a=M8(eax+ecx*4,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1d3ca;}
L1a1d318:;
ecx=M32(ebp-0x58u,0);
esi=M32(ebp-0x5cu,0);
{u32 a=ecx,b=M32(ebp-0x54u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1d3b2;}
L1a1d327:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1d359;}
L1a1d32b:;
x0=MV(ebp-0x120u,0);
esi=M32(ebp-0x14u,0);
MV(ecx,0)=x0;
x0=MV(ebp-0x110u,0);
MV(ecx,16)=x0;
x0=v_q(M64(ebp-0x100u,0));
M64(ecx,32)=v_lo64(x0);
{u32 t=(ebp-0x58u),b=0x28u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1a1d458;
L1a1d359:;
x0=MV(ecx-0x28u,0);
eax=(ecx-0x28u);
MV(ecx,0)=x0;
x0=MV(eax,16);
MV(ecx,16)=x0;
x0=v_q(M64(eax,32));
eax=eax-esi;
esp-=4;M32(esp,0)=eax;
M64(ecx,32)=v_lo64(x0);
ecx=ecx-eax;
{u32 t=(ebp-0x58u),b=0x28u;M32(t,0)=(u32)(M32(t,0)+b);}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
CP(0x1a1d385)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(ebp-0x120u,0);
esp=esp+0xcu;
MV(esi,0)=x0;
x0=MV(ebp-0x110u,0);
MV(esi,16)=x0;
x0=v_q(M64(ebp-0x100u,0));
M64(esi,32)=v_lo64(x0);
esi=M32(ebp-0x14u,0);
goto L1a1d458;
L1a1d3b2:;
eax=(ebp-0x120u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x5cu);
CP(0x1a1d3c2)g_esp=esp;eax=f_11896f0(ecx,0);esp+=12;edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(ebp-0x14u,0);
goto L1a1d458;
L1a1d3ca:;
eax=M32(ebp-0x58u,0);
{u32 a=eax,b=M32(ebp-0x54u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1d3fd;}
L1a1d3d2:;
x0=MV(ebp-0x120u,0);
esi=M32(ebp-0x14u,0);
MV(eax,0)=x0;
x0=MV(ebp-0x110u,0);
MV(eax,16)=x0;
x0=v_q(M64(ebp-0x100u,0));
M64(eax,32)=v_lo64(x0);
{u32 t=(ebp-0x58u),b=0x28u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1a1d458;
L1a1d3fd:;
ecx=(ebp-0x120u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x5cu);
CP(0x1a1d40d)g_esp=esp;eax=f_11896f0(ecx,0);esp+=12;edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(ebp-0x14u,0);
goto L1a1d458;
L1a1d412:;
ecx=M32(ebx,8);
ecx=ecx+0x1d8u;
eax=M32(ecx,4);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1d44b;}
L1a1d423:;
x0=MV(ebp-0x120u,0);
MV(eax,0)=x0;
x0=MV(ebp-0x110u,0);
MV(eax,16)=x0;
x0=v_q(M64(ebp-0x100u,0));
M64(eax,32)=v_lo64(x0);
{u32 t=(ecx+4),b=0x28u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1a1d458;
L1a1d44b:;
edx=(ebp-0x120u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1a1d458)g_esp=esp;eax=f_11896f0(ecx,0);esp+=12;edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1a1d458:;
edx=M32(ebp-0x1cu,0);
esi=esi+0x14u;
edi=M32(ebp-0x50u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
edi=edi+0x14u;
M32(ebp-0x1cu,0)=edx;
{u32 a=edx,b=M32(ebp-0x78u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp-0x48u,0);
M32(ebp-0x50u,0)=edi;
M32(ebp-0x14u,0)=esi;
if((ca<cb)){goto L1a1d080;}
L1a1d47a:;
eax=M32(ebp-0x5cu,0);
L1a1d47d:;
{u8 a=M8(0x3d133c4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1d4a7;}
L1a1d486:;
{u8 a=M8(ebp-0x1eu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1d4a7;}
L1a1d48c:;
{u32 t=M32(ebp-0x6cu,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebx,8);
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,476);esp-=4;M32(esp,0)=t;}
ecx=(ecx+472);
CP(0x1a1d4a7)g_esp=esp;eax=f_1a1eb80(ecx,0);esp+=20;edx=RG(edx);
L1a1d4a7:;
eax=M32(ebp-0x30u,0);
ecx=M32(eax,24);
CP(0x1a1d4b2)g_esp=esp;eax=f_1b89980(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x5u;
esi=M32(ebp-0x5cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1d519;}
L1a1d4bd:;
ecx=M32(ebp-0x54u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*4);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a1d4f3;}
L1a1d4e2:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a1d79c;}
L1a1d4f3:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0x1a1d4fd)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x5u;
esp=esp+0x4u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
L1a1d519:;
edx=M32(ebp-0x34u,0);
edi=M32(ebp-0xf0u,0);
edx=edx+0x10u;
M32(ebp-0x34u,0)=edx;
{u32 a=M32(ebp-0x2cu,0),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a1d547;}
L1a1d52d:;
eax=M32(ebp-0x1a4u,0);
esi=M32(ebp-0x88u,0);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0xf4u,0);
goto L1a1cde0;
L1a1d547:;
{u8 a=M8(0x3d154acu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebx,8);
if((fa==fb)){goto L1a1d581;}
L1a1d553:;
ecx=M32(esi,476);
eax=0x66666667u;
ecx=ecx-M32(esi,472);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(esi,580);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=M32(ebp-0x80u,0);
ecx=ecx-M32(edx+eax,24);
M32(edx+eax,28)=ecx;
L1a1d581:;
edx=M32(ebp-0x1e8u,0);
eax=M32(ebp-0x1e4u,0);
M32(ebp-0x70u,0)=edx;
eax=(edx+eax*4);
M32(ebp-0x6cu,0)=eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1d5de;}
L1a1d59a:;
esi=esi+0x190u;
L1a1d5a0:;
edi=M32(edx,0);
edi=edi+M32(ebp-0x98u,0);
ecx=M32(esi,4);
eax=M32(esi,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a1d5cb;}
L1a1d5b2:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1a1d5c8;}
L1a1d5b7:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
eax=(esi+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1a1d5c5)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x70u,0);
L1a1d5c8:;
ecx=M32(esi,4);
L1a1d5cb:;
eax=M32(esi,0);
edx=edx+0x4u;
M32(ebp-0x70u,0)=edx;
M32(eax+ecx*4,0)=edi;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=edx,b=M32(ebp-0x6cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1d5a0;}
L1a1d5de:;
eax=M32(ebp-0x30u,0);
ecx=M8(ebp-0x15u,0);
eax=M32(eax,12);
esi=M32(eax,12);
eax=M32(eax,16);
eax=eax-esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a1d5fc;}
L1a1d5f7:;
esi=M32(esi+ecx*4,0);
goto L1a1d5fe;
L1a1d5fc:;
esi=0;
L1a1d5fe:;
x0=v_d(M32(ebp-0x4cu,0));
g_x0=x0;CP(0x1a1d608)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1a1d610)g_esp=esp;eax=f_1a11040(ecx,0);esp+=8;edx=RG(edx);
edx=M32(ebp-0x94u,0);
ecx=M32(eax,0);
eax=S_tt(MF(ebp-0x4cu,0));
M32(edx,4)=ecx;
eax=eax-ecx;
M32(edx,8)=eax;
M8(ebp-0x4u,0)=0xau;
ecx=(ebp-0xe8u);
eax=M32(ebp-0xf4u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1d642;}
L1a1d639:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1a1d63f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1a1d642:;
M8(ebp-0x4u,0)=0xbu;
ecx=(ebp-0x1dcu);
eax=M32(ebp-0x1e8u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1d65f;}
L1a1d656:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1a1d65c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1a1d65f:;
M8(ebp-0x4u,0)=0xcu;
ecx=(ebp-0x228u);
eax=M32(ebp-0x234u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1d67c;}
L1a1d673:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1a1d679)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1a1d67c:;
M8(ebp-0x4u,0)=0xdu;
ecx=(ebp-0x19cu);
eax=M32(ebp-0x1a8u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1d699;}
L1a1d690:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1a1d696)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1a1d699:;
M32(ebp-0x4u,0)=0xeu;
{u32 t=M32(ebp-0x15cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x160u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x164u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x168u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1a1d6bd)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;return eax;
L1a1d6d5:;
esp-=4;M32(esp,0)=0x4304198u;
CP(0x1a1d6df)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x4304198u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1bfd3;}
L1a1d6ef:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x38f8f50u;
esp-=4;M32(esp,0)=0x377faf0u;
M32(ebp-0x4u,0)=0x0u;
CP(0x1a1d707)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x43041e0u,0)=eax;
M32(0x43041e4u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x4304198u;
CP(0x1a1d726)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1a1bfd3;
L1a1d72e:;
ecx=(ebp-0x1f4u);
CP(0x1a1d739)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1f4u);
esp-=4;M32(esp,0)=eax;
CP(0x1a1d74a)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1a1d74a:;
esp-=4;M32(esp,0)=0x43041d0u;
CP(0x1a1d754)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x43041d0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1cfb2;}
L1a1d764:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
edx=0x38f8f44u;
M8(ebp-0x4u,0)=0x6u;
ecx=0x377faf0u;
CP(0x1a1d77b)g_esp=esp;eax=f_b80450(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x43041d0u;
M32(0x43041d8u,0)=eax;
M32(0x43041dcu,0)=edx;
M8(ebp-0x4u,0)=0x5u;
CP(0x1a1d794)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1a1cfb2;
L1a1d79c:;
SG(ebx);SG(edi);CP(0x1a1d7a1)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1a1d7a1);
}
u32 f_1a1d7b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1a1d7b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
x0=v_d(M32(ebp,16));
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esi=ecx;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=edi;
M32(edi,524)=0x0u;
CP(0x1a1d7db)g_esp=esp;eax=f_1a1bdb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
eax=(esp+16);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1a1d7e9)g_esp=esp;eax=f_1a18590(ecx,0);esp+=16;
ecx=M32(eax,0);
M32(edi,512)=ecx;
eax=M32(eax,4);
edx=eax;
M32(edi,516)=eax;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
M32(eax,4)=edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_1a1d810(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1a1d810:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e4ba1u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x5cu;
eax=M32(g_fs,44);
M32(ebp-0x28u,0)=ecx;
edx=M32(eax,0);
eax=M32(0x43041b0u,0);
{u32 a=eax,b=M32(edx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1a1de20;}
L1a1d847:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x43041c4u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x68u);
{u32 t=M32(0x43041c0u,0);esp-=4;M32(esp,0)=t;}
CP(0x1a1d85c)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x1u;
esi=M32(ebp,12);
x1=v_q(M64(0x398fbb0u,0));
x0=v_d(M32(esi,140));
x2=v_d(M32(esi,144));
eax=(eax&0xffffff00u)|(u8)(M8(esi,192));
M32(ebp-0x14u,0)=x0[0];
x0=S_cvtps2pd(x0,x0);
M8(ebp,15)=(u8)eax;
M32(ebp-0x1cu,0)=x2[0];
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1a1ddd8;}
L1a1d89e:;
x0=S_cvtps2pd(x0,x2);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1a1ddd8;}
L1a1d8ab:;
ecx=M32(esi,572);
eax=0x3e0f83e1u;
x1=v_d(M32(ebp,16));
esp-=4;M32(esp,0)=edi;
edi=M32(esi,568);
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebp-0x10u,0)=0x1u;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1a1d94e;}
L1a1d8dc:;
edx=0x28u;
ecx=0x84u;

L1a1d8f0:;
{u8 a=M8(ecx+edi,32),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=v_d(M32(edi,28));
x0=S_divss(x0,x1);
if((fa==fb)){goto L1a1d906;}
L1a1d900:;
x0=v_d(M32(ecx+edi,28));
L1a1d906:;
eax=M32(esi,580);
ecx=ecx+0x84u;
{u32 t=(ebp-0x10u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp-0x38u,0)=ecx;
M32(eax+edx,16)=x0[0];
edx=edx+0x28u;
ecx=M32(esi,572);
eax=0x3e0f83e1u;
edi=M32(esi,568);
ecx=ecx-edi;
M32(ebp-0x34u,0)=edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x38u,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(ebp-0x34u,0);
{u32 a=M32(ebp-0x10u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a1d8f0;}
L1a1d94e:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x28u,0);
eax=(ebp-0x30u);
M32(esp,0)=x1[0];
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1a1d961)g_esp=esp;eax=f_1a1d7b0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(ebp-0x14u,0));
x0=S_mulss(x0,v_d(M32(ebp-0x1cu,0)));
x2=v_d(M32(ebp-0x2cu,0));
x1=v_d(M32(ebp-0x30u,0));
x3=v_q(M64(0x398fbb0u,0));
M32(ebp-0x14u,0)=x0[0];
x0=x2;
x0=S_mulss(x0,x1);
M32(ebp-0x34u,0)=x0[0];
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x3),b=v_g(x0);da=a;db=b;}
if((da>=db)){goto L1a1ddc3;}
L1a1d99b:;
{u8 a=M8(ebp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1ddc3;}
L1a1d9a5:;
{u8 a=M8(0x3d1339cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1d9bb;}
L1a1d9ae:;
eax=M32(esi,568);
x0=v_d(M32(eax,28));
goto L1a1d9c0;
L1a1d9bb:;
x0=v_d(M32(esi,104));
L1a1d9c0:;
ecx=M32(esi,572);
eax=0x3e0f83e1u;
ecx=ecx-M32(esi,568);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebp-0x24u,0)=x0[0];
esp-=4;M32(esp,0)=ecx;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=(ebp+12);
eax=edx;
M32(ebp,12)=0x0u;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp-=4;M32(esp,0)=ecx;
eax=eax+edx;
ecx=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
CP(0x1a1d9f7)g_esp=esp;eax=f_a539a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=0;
M8(ebp-0x4u,0)=0x4u;
M32(ebp,12)=ecx;
eax=0x3e0f83e1u;
ecx=M32(esi,572);
x1=(V){0,0,0,0};
ecx=ecx-M32(esi,568);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebp-0x18u,0)=x1[0];
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1a1da7e;}
L1a1da27:;
edi=M32(esi,580);
ecx=M32(ebp-0x58u,0);
edi=edi+0x10u;
L1a1da33:;
x0=v_d(M32(edi,0));
eax=(ebp-0x18u);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
edi=(edi+40);
M32(ecx,0)=x0[0];
if((da>db)){eax=ecx;}
{u32 t=(ebp+12);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=ecx+0x4u;
M32(ebp-0x38u,0)=ecx;
ecx=M32(esi,572);
x1=v_d(M32(eax,0));
eax=0x3e0f83e1u;
ecx=ecx-M32(esi,568);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebp-0x18u,0)=x1[0];
ecx=M32(ebp-0x38u,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(ebp,12),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a1da33;}
L1a1da7e:;
x0=v_d(M32(ebp-0x14u,0));
x0=S_divss(x0,v_d(M32(ebp-0x34u,0)));
g_x0=x0;CP(0x1a1da8d)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(ebp-0x1cu,0));
x1=x0;
{double a=v_f(x3),b=MF(ebp-0x2cu,0);da=a;db=b;}
x5=v_d(M32(0x398fe6cu,0));
x6=(V){0,0,0,0};
M32(ebp-0x14u,0)=x1[0];
M32(ebp-0x20u,0)=x1[0];
if((!(da>=db))){goto L1a1dab5;}
L1a1dab0:;
x2=x5;
goto L1a1dab8;
L1a1dab5:;
x2=(V){0,0,0,0};
L1a1dab8:;
M32(ebp-0x10u,0)=x2[0];
M32(ebp-0x2cu,0)=x2[0];
if((!(da>=db))){goto L1a1dacd;}
L1a1dac4:;
x4=x1;
x4=S_addss(x4,x1);
goto L1a1dad0;
L1a1dacd:;
x4=x5;
L1a1dad0:;
M32(ebp,12)=x4[0];
x3=x0;
M32(ebp-0x34u,0)=x4[0];
M32(ebp-0x38u,0)=0x0u;
L1a1dae4:;
x0=x4;
x0=S_subss(x0,x2);
x0=S_mulss(x0,v_d(M32(ebp-0x18u,0)));
{double a=v_f(x5),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1a1dafe;}
L1a1daf5:;
{double a=v_f(x2),b=v_f(x6);da=a;db=b;}
if((da>db)){goto L1a1dc76;}
L1a1dafe:;
{u8 a=M8(0x3d1339cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=v_d(M32(ebp-0x24u,0));
x0=S_mulss(x0,x3);
if((fa==fb)){goto L1a1db4a;}
L1a1db10:;
edx=M32(esi,568);
{u8 a=M8(edx,32),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1db2a;}
L1a1db1c:;
{double a=v_f(x0),b=MF(edx,28);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1a1db2a;}
L1a1db26:;
eax=0;
goto L1a1db2f;
L1a1db2a:;
eax=0x1u;
L1a1db2f:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a1db60;}
L1a1db33:;
M32(ebp-0x44u,0)=x0[0];
eax=M32(ebp-0x44u,0);
M8(ebp-0x40u,0)=0x1u;
ecx=M32(ebp-0x40u,0);
M32(edx,28)=eax;
M32(edx,32)=ecx;
goto L1a1db59;
L1a1db4a:;
{double a=v_f(x0),b=MF(esi,104);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1a1db60;}
L1a1db54:;
M32(esi,104)=x0[0];
L1a1db59:;
M8(esi,498)=0x1u;
L1a1db60:;
ecx=M32(esi,572);
eax=0x3e0f83e1u;
ecx=ecx-M32(esi,568);
edi=0;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1a1dbc5;}
L1a1db81:;
ecx=0;
L1a1db83:;
eax=M32(ebp-0x58u,0);
x0=x1;
x0=S_mulss(x0,v_d(M32(eax+edi*4,0)));
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(esi,580);
M32(eax+ecx,16)=x0[0];
ecx=ecx+0x28u;
M32(ebp-0x3cu,0)=ecx;
eax=0x3e0f83e1u;
ecx=M32(esi,572);
ecx=ecx-M32(esi,568);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x3cu,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a1db83;}
L1a1dbc5:;
x0=v_d(M32(ebp,16));
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x28u,0);
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1a1dbdd)g_esp=esp;eax=f_1a1d7b0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(ebp-0x1cu,0));
{double a=v_f(x0),b=MF(eax,4);da=a;db=b;}
if((!(da>=db))){goto L1a1dc16;}
L1a1dbe8:;
x0=v_d(M32(ebp-0x10u,0));
eax=(ebp-0x2cu);
{double a=v_f(x0),b=MF(ebp-0x14u,0);da=a;db=b;}
ecx=(ebp-0x20u);
x4=v_d(M32(ebp,12));
if((!(da>db))){eax=ecx;}
x1=v_d(M32(eax,0));
x2=x1;
x1=S_addss(x1,x4);
M32(ebp-0x10u,0)=x2[0];
M32(ebp-0x2cu,0)=x2[0];
goto L1a1dc46;
L1a1dc16:;
x0=v_d(M32(ebp,12));
eax=(ebp-0x20u);
x1=v_d(M32(ebp-0x14u,0));
ecx=(ebp-0x34u);
x2=v_d(M32(ebp-0x10u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
x0=x2;
x1=S_addss(x1,x0);
if((!(da>db))){eax=ecx;}
x4=v_d(M32(eax,0));
M32(ebp,12)=x4[0];
M32(ebp-0x34u,0)=x4[0];
L1a1dc46:;
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
x6=(V){0,0,0,0};
eax=M32(ebp-0x38u,0);
x5=v_d(M32(0x398fe6cu,0));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x38u,0)=eax;
M32(ebp-0x14u,0)=x1[0];
x3=x1;
M32(ebp-0x20u,0)=x1[0];
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1a1dae4;}
L1a1dc76:;
{u8 a=M8(0x3d1339cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=x2;
x0=S_mulss(x0,v_d(M32(ebp-0x24u,0)));
if((fa==fb)){goto L1a1dcc1;}
L1a1dc87:;
edx=M32(esi,568);
{u8 a=M8(edx,32),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1dca1;}
L1a1dc93:;
{double a=v_f(x0),b=MF(edx,28);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1a1dca1;}
L1a1dc9d:;
eax=0;
goto L1a1dca6;
L1a1dca1:;
eax=0x1u;
L1a1dca6:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a1dcd7;}
L1a1dcaa:;
M32(ebp-0x44u,0)=x0[0];
eax=M32(ebp-0x44u,0);
M8(ebp-0x40u,0)=0x1u;
ecx=M32(ebp-0x40u,0);
M32(edx,28)=eax;
M32(edx,32)=ecx;
goto L1a1dcd0;
L1a1dcc1:;
{double a=v_f(x0),b=MF(esi,104);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1a1dcd7;}
L1a1dccb:;
M32(esi,104)=x0[0];
L1a1dcd0:;
M8(esi,498)=0x1u;
L1a1dcd7:;
ecx=M32(esi,572);
eax=0x3e0f83e1u;
ecx=ecx-M32(esi,568);
edi=0;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1a1dd42;}
L1a1dcf8:;
ecx=0;

L1a1dd00:;
eax=M32(ebp-0x58u,0);
x0=x2;
x0=S_mulss(x0,v_d(M32(eax+edi*4,0)));
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(esi,580);
M32(eax+ecx,16)=x0[0];
ecx=ecx+0x28u;
M32(ebp,12)=ecx;
eax=0x3e0f83e1u;
ecx=M32(esi,572);
ecx=ecx-M32(esi,568);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp,12);
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a1dd00;}
L1a1dd42:;
x0=v_d(M32(ebp,16));
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x28u,0);
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
CP(0x1a1dd5a)g_esp=esp;eax=f_1a1d7b0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x1u;
ecx=M32(ebp-0x58u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1dd94;}
L1a1dd65:;
eax=M32(ebp-0x50u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a1dd87;}
L1a1dd76:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a1de76;}
L1a1dd87:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x1a1dd91)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1a1dd94:;
M32(ebp-0x4u,0)=0x6u;
L1a1dd9b:;
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x60u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x64u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1a1ddac)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x10u;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1a1ddc3:;
esi=M32(ebp,8);
M32(esi,0)=x1[0];
M32(esi,4)=x2[0];
M32(ebp-0x4u,0)=0x3u;
goto L1a1dd9b;
L1a1ddd8:;
M32(esi,524)=0x0u;
esi=M32(ebp,8);
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(ebp-0x4u,0)=0x2u;
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x60u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x64u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1a1de0a)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1a1de20:;
esp-=4;M32(esp,0)=0x43041b0u;
CP(0x1a1de2a)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x43041b0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1d847;}
L1a1de3a:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x38f8f64u;
esp-=4;M32(esp,0)=0x377faf0u;
M32(ebp-0x4u,0)=0x0u;
CP(0x1a1de52)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x43041b0u;
M32(0x43041c0u,0)=eax;
M32(0x43041c4u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x1a1de6e)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
goto L1a1d847;
L1a1de76:;
SG(ebx);SG(edi);CP(0x1a1de7b)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1a1de7b);
}
u32 f_1a1de80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1a1de80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=ecx;
x0=v_d(M32(edi,20));
{double a=v_f(x0),b=MF(esi,264);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1a1deab;}
L1a1dea2:;
M16(esi,498)=0x101u;
L1a1deab:;
{u8 a=M8(esi,497),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1df23;}
L1a1deb4:;
eax=M32(esi,484);
M32(esi,276)=0x0u;
M32(esi,340)=0x0u;
M32(esi,488)=eax;
{u8 a=M8(0x3d1339cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1dee8;}
L1a1dedd:;
eax=M32(esi,568);
eax=(eax&0xffffff00u)|(u8)(M8(eax,24));
goto L1a1deee;
L1a1dee8:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,271));
L1a1deee:;
{u32 n=5;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=esi;
eax=eax&0xffffff01u;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a1df00;}
L1a1defe:;
ecx=M32(esi,0);
L1a1df00:;
edx=M32(esi,16);
esp-=4;M32(esp,0)=eax;
eax=(esi+336);
esp-=4;M32(esp,0)=eax;
eax=(esi+272);
esp-=4;M32(esp,0)=eax;
CP(0x1a1df17)g_esp=esp;eax=f_1a12e30(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
M16(esi,497)=0x100u;
L1a1df23:;
{u8 a=M8(0x3d1339cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1df40;}
L1a1df2c:;
eax=M32(esi,568);
ecx=M32(esi,580);
ecx=ecx+0x20u;
edx=(eax+68);
goto L1a1df49;
L1a1df40:;
ecx=(esi+464);
edx=(esi+48);
L1a1df49:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(edi,12);
esp-=4;M32(esp,0)=edx;
CP(0x1a1df53)g_esp=esp;eax=f_1a0b080(ecx,edx);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a1e02b;}
L1a1df5b:;
edx=(edx&0xffffff00u)|(u8)(M8(0x3d1339cu,0));
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a1df70;}
L1a1df65:;
eax=M32(esi,568);
eax=(eax&0xffffff00u)|(u8)(M8(eax,24));
goto L1a1df76;
L1a1df70:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,271));
L1a1df76:;
{u32 n=1;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(u8)eax;
ecx=ecx&0x1u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a1df90;}
L1a1df82:;
eax=M32(esi,568);
edx=M32(eax,96);
eax=eax+0x44u;
goto L1a1df99;
L1a1df90:;
edx=M32(esi,128);
eax=(esi+48);
L1a1df99:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(edi,12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=(esp+36);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1a1dfa9)g_esp=esp;eax=f_1a0ac00(ecx,edx);esp+=20;edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(0x3d1339cu,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a1dfcf;}
L1a1dfb2:;
eax=M32(esi,580);
eax=(eax&0xffffff00u)|(u8)(M8(eax,32));
ecx=(u8)eax;
{u8 a=(u8)eax,b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=0xffu;
if((fa==fb)){ecx=eax;}
eax=(eax&0xffffff00u)|(u8)(M8(0x3d1339cu,0));
goto L1a1dfd5;
L1a1dfcf:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,464));
L1a1dfd5:;
edx=M32(esp,24);
{u8 a=(u8)edx,b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1dff7;}
L1a1dfdd:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a1dfec;}
L1a1dfe1:;
ecx=M32(esi,580);
ecx=ecx+0x20u;
goto L1a1dff2;
L1a1dfec:;
ecx=(esi+464);
L1a1dff2:;
{u8 a=(u8)(edx>>8),b=M8(ecx,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1e000;}
L1a1dff7:;
M16(esi,498)=0x101u;
L1a1e000:;
{u8 a=M8(0x3d1339cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1e01b;}
L1a1e009:;
eax=M32(esi,580);
ecx=M32(esp,28);
M32(eax,32)=edx;
M32(eax,36)=ecx;
goto L1a1e02b;
L1a1e01b:;
eax=M32(esp,28);
M32(esi,464)=edx;
M32(esi,468)=eax;
L1a1e02b:;
{u8 a=M8(0x3d1339cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1e041;}
L1a1e034:;
eax=M32(esi,580);
eax=(eax&0xffffff00u)|(u8)(M8(eax,32));
{u8 a=(u8)eax,b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
goto L1a1e048;
L1a1e041:;
{u8 a=M8(esi,464),b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
L1a1e048:;
if((fa!=fb)){goto L1a1e086;}
L1a1e04a:;
M32(esi,404)=0x0u;
eax=M32(esi,472);
M32(esi,476)=eax;
eax=M32(ebp,8);
M8(esi,498)=0x0u;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1a1e086:;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x1a1e08c)g_esp=esp;eax=f_1a1e290(0,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
{u8 a=M8(esi,498),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x1=v_d(M32(esi,120));
x1=S_maxss(x1,v_d(M32(esi,104)));
x2=v_d(M32(esi,124));
x2=S_minss(x2,x1);
x2=S_mulss(x2,x0);
x2=S_mulss(x2,v_d(M32(edi,20)));
M32(esp,20)=x2[0];
M32(esi,560)=x2[0];
if((fa==fb)){goto L1a1e1b9;}
L1a1e0c3:;
eax=M32(esi,472);
edx=(esi+472);
M32(edx,4)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,268));
M32(esi,404)=0x0u;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x3d1339cu,0));
M8(esp,12)=(u8)eax;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a1e0fb;}
L1a1e0f0:;
eax=M32(esi,568);
eax=(eax&0xffffff00u)|(u8)(M8(eax,24));
goto L1a1e101;
L1a1e0fb:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,271));
L1a1e101:;
{u32 n=4;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
{u8 a=M8(0x3d133c4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(esp,13)=(u8)eax;
if((fa==fb)){goto L1a1e133;}
L1a1e113:;
{u8 a=M8(esi,270),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1e133;}
L1a1e11c:;
eax=(esp+12);
ecx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
eax=(esi+400);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
g_x2=x2;CP(0x1a1e131)g_esp=esp;eax=f_1a19d50(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
goto L1a1e1ac;
L1a1e133:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a1e153;}
L1a1e137:;
eax=M32(esi,580);
eax=(eax&0xffffff00u)|(u8)(M8(eax,32));
ecx=(u8)eax;
{u8 a=(u8)eax,b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=0xffu;
if((fa==fb)){ecx=eax;}
M8(esp,16)=(u8)ecx;
goto L1a1e15d;
L1a1e153:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,464));
M8(esp,16)=(u8)eax;
L1a1e15d:;
edx=M32(esi,40);
eax=(esi+24);
esp=esp-0x8u;
M32(esp,32)=edx;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(esi+472);
ecx=esp;
if((ca<cb)){goto L1a1e17a;}
L1a1e178:;
eax=M32(eax,0);
L1a1e17a:;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
M32(ecx,0)=eax;
x3=x2;
eax=M32(esp,36);
M32(ecx,4)=eax;
eax=(esp+24);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
eax=(esi+400);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(esi+336);
esp-=4;M32(esp,0)=eax;
eax=(esi+272);
esp-=4;M32(esp,0)=eax;
g_x3=x3;CP(0x1a1e1ac)g_esp=esp;eax=f_1a1b4a0(ecx,edx);esp+=36;ecx=RG(ecx);edx=RG(edx);
L1a1e1ac:;
x2=v_d(M32(esp,20));
M8(esi,498)=0x0u;
L1a1e1b9:;
{u8 a=M8(0x3d1339cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(edi,12);
if((fa==fb)){goto L1a1e1dd;}
L1a1e1c5:;
eax=M32(esi,580);
eax=(eax&0xffffff00u)|(u8)(M8(eax,32));
ecx=(u8)eax;
{u8 a=(u8)eax,b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=0xffu;
if((fa==fb)){ecx=eax;}
goto L1a1e1e3;
L1a1e1dd:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,464));
L1a1e1e3:;
eax=M32(edi,16);
edx=M32(edi,12);
eax=eax-edx;
ecx=(u8)ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a1e1fe;}
L1a1e1f5:;
eax=M32(edx+ecx*4,0);
M32(esp,16)=eax;
goto L1a1e206;
L1a1e1fe:;
M32(esp,16)=0x0u;
L1a1e206:;
edi=M32(ebp,8);
x0=x2;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
g_x0=x0;CP(0x1a1e225)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
ecx=M32(esp,16);
esp-=4;M32(esp,0)=eax;
CP(0x1a1e22f)g_esp=esp;eax=f_1a11040(ecx,0);esp+=8;edx=RG(edx);
x0=v_d(M32(esp,20));
ecx=M32(eax,0);
eax=S_tt(v_f(x0));
M32(edi,4)=ecx;
eax=eax-ecx;
{u8 a=M8(0x3d1339cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,8)=eax;
if((fa==fb)){goto L1a1e257;}
L1a1e24c:;
esi=M32(esi,580);
esi=esi+0x20u;
goto L1a1e25d;
L1a1e257:;
esi=esi+0x1d0u;
L1a1e25d:;
{u8 a=M8(esi,1),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a1e271;}
L1a1e263:;
x0=S_mulss(x0,v_d(M32(0x398fac4u,0)));
eax=S_tt(v_f(x0));
goto L1a1e273;
L1a1e271:;
eax=0;
L1a1e273:;
x0=v_d(eax);
eax=edi;
x0=S_cvtdq2ps(x0,x0);
M32(edi,0)=x0[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1a1e290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a1e290:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x1a1e299)g_esp=esp;eax=f_1a12660(0,edx);esp+=4;edx=RG(edx);
{u8 a=M8(0x3d1339cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=eax;
ecx=M32(ebp,8);
if((fa==fb)){goto L1a1e2b2;}
L1a1e2a7:;
ecx=M32(ecx,568);
ecx=ecx+0x44u;
goto L1a1e2b5;
L1a1e2b2:;
ecx=ecx+0x30u;
L1a1e2b5:;
{u32 a=M32(edx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(edx,16);
if((ca<cb)){goto L1a1e2c0;}
L1a1e2be:;
edx=M32(edx,0);
L1a1e2c0:;
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ecx,16);
if((ca<cb)){goto L1a1e2cb;}
L1a1e2c9:;
ecx=M32(ecx,0);
L1a1e2cb:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
edx=eax;
CP(0x1a1e2d4)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a1e2e8;}
L1a1e2db:;
x0=v_d(M32(0x3990108u,0));
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x0=x0;return eax;
L1a1e2e8:;
x0=v_d(M32(0x398fe6cu,0));
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x0=x0;return eax;
}
u32 f_1a1e300(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1a1e300:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=esi,b=M32(edi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a1e35d;}
L1a1e310:;
if((fa<=fb)){goto L1a1e360;}
L1a1e312:;
{u32 a=M32(edi,8),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a1e323;}
L1a1e317:;
esp-=4;M32(esp,0)=0x1cu;
esp-=4;M32(esp,0)=esi;
eax=(edi+12);
esp-=4;M32(esp,0)=eax;
CP(0x1a1e323)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1a1e323:;
edx=M32(edi,0);
eax=(esi*8);
eax=eax-esi;
ebx=(edx+eax*4);
eax=M32(edi,4);
ecx=(eax*8);
ecx=ecx-eax;
eax=(edx+ecx*4);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1e35d;}
L1a1e344:;
x0=(V){0,0,0,0};
MV(eax,0)=x0;
M64(eax,16)=v_lo64(x0);
M32(eax,24)=0x0u;
eax=eax+0x1cu;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1e344;}
L1a1e35d:;
M32(edi,4)=esi;
L1a1e360:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_1a1e370(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a1e370:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1e453;}
L1a1e383:;
edi=M32(eax,4);
ebx=M32(esi,4);
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a1e3bb;}
L1a1e38d:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1e450;}
L1a1e395:;
ecx=M32(eax,0);
eax=(edi*8);
eax=eax-edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x1a1e3ac)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(esi,4)=edi;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1a1e3bb:;
{u32 a=M32(esi,8),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a1e3d7;}
L1a1e3c0:;
esp-=4;M32(esp,0)=0x1cu;
esp-=4;M32(esp,0)=edi;
eax=(esi+12);
M32(esi,4)=0x0u;
esp-=4;M32(esp,0)=eax;
ebx=0;
CP(0x1a1e3d5)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L1a1e3f5;
L1a1e3d7:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1e3f8;}
L1a1e3db:;
ecx=M32(eax,0);
eax=(ebx*8);
eax=eax-ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x1a1e3f2)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1a1e3f5:;
eax=M32(ebp,8);
L1a1e3f8:;
edx=M32(eax,0);
eax=M32(eax,4);
ecx=(eax*8);
ecx=ecx-eax;
eax=(ebx*8);
eax=eax-ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp,8)=eax;
ecx=(edx+ecx*4);
ebx=(eax+edx);
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1e450;}
L1a1e41f:;
ecx=ecx-ebx;
eax=0x92492493u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
eax=(ecx*8);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=M32(esi,0);
eax=eax+M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1a1e44d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1a1e450:;
M32(esi,4)=edi;
L1a1e453:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1a1e460(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1a1e460:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
edx=M32(edi,4);
ecx=M32(edi,8);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a1e4b3;}
L1a1e474:;
eax=M32(ebp,8);
{u32 a=edx;u32 r=a+1;edx=r;}
x0=v_d(M32(eax,0));
eax=M32(ebp,12);
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(eax,0));
M32(ebp-0x4u,0)=x0[0];
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1a1e49f;}
L1a1e491:;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=edx;
eax=(edi+12);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1a1e49f)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1a1e49f:;
ecx=M32(edi,0);
eax=M32(edi,4);
edx=M32(ebp-0x8u,0);
esi=M32(ebp-0x4u,0);
M32(ecx+eax*8,0)=edx;
M32(ecx+eax*8,4)=esi;
goto L1a1e4ca;
L1a1e4b3:;
eax=M32(ebp,12);
ecx=M32(edi,0);
x0=v_d(M32(eax,0));
eax=M32(ebp,8);
eax=M32(eax,0);
M32(ecx+edx*8,0)=eax;
M32(ecx+edx*8,4)=x0[0];
L1a1e4ca:;
ecx=M32(edi,4);
eax=M32(edi,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(edi,4)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax+ecx*8);
eax=eax+0xfffffff8u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_1a1e4f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a1e4f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=0x66666667u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
edx=edx-M32(edi,0);
ecx=M32(edi,4);
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x66666667u;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ebx=edx;
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx+edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0xcccccccu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1e68c;}
L1a1e534:;
ecx=M32(edi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx-M32(edi,0);
M32(ebp-0x4u,0)=eax;
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0xcccccccu;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1a1e61f;}
L1a1e561:;
ecx=0xcccccccu;
L1a1e566:;
eax=(ecx+ecx*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=eax;
SG(ebx);CP(0x1a1e575)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
eax=(ebx+ebx*4);
M32(ebp,8)=ecx;
ebx=(ecx+eax*4);
eax=M32(ebp,20);
M32(ebp-0x8u,0)=ebx;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
eax=M32(ebp,16);
ecx=M32(eax,0);
eax=M32(ebp,12);
eax=M32(eax,0);
M32(ebx,0)=eax;
M32(ebx,4)=ecx;
M32(ebx,8)=0x0u;
M32(ebx,12)=0x0u;
M8(ebx,16)=(u8)edx;
ebx=M32(edi,4);
eax=M32(edi,0);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1e637;}
L1a1e5b8:;
edx=M32(ebp,8);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1e5d7;}
L1a1e5bf:;

L1a1e5c0:;
x0=MV(eax,0);
edx=(edx+20);
MV(edx-0x14u,0)=x0;
ecx=M32(eax,16);
eax=eax+0x14u;
M32(edx-0x4u,0)=ecx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1e5c0;}
L1a1e5d7:;
ebx=M32(ebp,8);
L1a1e5da:;
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1e5fd;}
L1a1e5e0:;
ecx=M32(edi,8);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x1a1e5fd)g_esp=esp;eax=f_79f110(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1a1e5fd:;
eax=M32(ebp-0x4u,0);
M32(edi,0)=ebx;
ecx=(eax+eax*4);
eax=M32(ebp-0x8u,0);
ecx=(ebx+ecx*4);
M32(edi,4)=ecx;
ecx=M32(ebp-0xcu,0);
ecx=ecx+ebx;
M32(edi,8)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
L1a1e61f:;
eax=(edx+ecx);
ecx=M32(ebp-0x4u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
{u32 a=ecx,b=0xcccccccu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a1e691;}
L1a1e632:;
goto L1a1e566;
L1a1e637:;
ebx=M32(ebp,8);
edx=ebx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1e657;}
L1a1e640:;
x0=MV(eax,0);
edx=(edx+20);
MV(edx-0x14u,0)=x0;
ecx=M32(eax,16);
eax=eax+0x14u;
M32(edx-0x4u,0)=ecx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1e640;}
L1a1e657:;
edx=M32(edi,4);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1e5da;}
L1a1e662:;
ecx=M32(ebp-0x8u,0);
ecx=ecx+0x14u;

L1a1e670:;
x0=MV(esi,0);
ecx=(ecx+20);
MV(ecx-0x14u,0)=x0;
eax=M32(esi,16);
esi=esi+0x14u;
M32(ecx-0x4u,0)=eax;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1e670;}
L1a1e687:;
goto L1a1e5da;
L1a1e68c:;
CP(0x1a1e691)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1a1e691);
L1a1e691:;
CP(0x1a1e696)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x1a1e696);
}
u32 f_1a1e6a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a1e6a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
edx=M32(ebp,8);
eax=0x66666667u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=esi;
edx=edx-M32(esi,0);
ecx=M32(esi,4);
ecx=ecx-M32(esi,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x66666667u;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ebx=edx;
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx+edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0xcccccccu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1e843;}
L1a1e6e5:;
ecx=M32(esi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx-M32(esi,0);
M32(ebp-0xcu,0)=eax;
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0xcccccccu;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1a1e799;}
L1a1e712:;
ecx=0xcccccccu;
L1a1e717:;
eax=(ecx+ecx*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=eax;
SG(ebx);CP(0x1a1e726)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
eax=(ebx+ebx*4);
M32(ebp-0x4u,0)=ecx;
eax=(ecx+eax*4);
M32(ebp-0x8u,0)=eax;
eax=M32(ebp,28);
edi=M32(ebp-0x8u,0);
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
eax=M32(ebp,24);
esi=M32(eax,0);
eax=M32(ebp,20);
edx=M32(eax,0);
eax=M32(ebp,16);
ecx=M32(eax,0);
eax=M32(ebp,12);
eax=M32(eax,0);
M32(edi,0)=eax;
eax=edi;
edi=M32(ebp,8);
M8(eax,16)=(u8)ebx;
ebx=M32(ebp-0x10u,0);
M32(eax,4)=ecx;
M32(eax,8)=edx;
M32(eax,12)=esi;
esi=M32(ebx,4);
eax=M32(ebx,0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1e7b5;}
L1a1e772:;
edi=M32(ebp-0x4u,0);
edx=edi;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1e7fe;}
L1a1e77f:;

L1a1e780:;
x0=MV(eax,0);
edx=(edx+20);
MV(edx-0x14u,0)=x0;
ecx=M32(eax,16);
eax=eax+0x14u;
M32(edx-0x4u,0)=ecx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1e780;}
L1a1e797:;
goto L1a1e7fe;
L1a1e799:;
eax=(edx+ecx);
ecx=M32(ebp-0xcu,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
{u32 a=ecx,b=0xcccccccu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a1e848;}
L1a1e7b0:;
goto L1a1e717;
L1a1e7b5:;
edx=M32(ebp-0x4u,0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1e7d7;}
L1a1e7bc:;

L1a1e7c0:;
x0=MV(eax,0);
edx=(edx+20);
MV(edx-0x14u,0)=x0;
ecx=M32(eax,16);
eax=eax+0x14u;
M32(edx-0x4u,0)=ecx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1e7c0;}
L1a1e7d7:;
edx=M32(ebx,4);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1e7fb;}
L1a1e7de:;
ecx=M32(ebp-0x8u,0);
ecx=ecx+0x14u;
L1a1e7e4:;
x0=MV(edi,0);
ecx=(ecx+20);
MV(ecx-0x14u,0)=x0;
eax=M32(edi,16);
edi=edi+0x14u;
M32(ecx-0x4u,0)=eax;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1e7e4;}
L1a1e7fb:;
edi=M32(ebp-0x4u,0);
L1a1e7fe:;
esi=M32(ebx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1e821;}
L1a1e804:;
ecx=M32(ebx,8);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x1a1e821)g_esp=esp;eax=f_79f110(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1a1e821:;
eax=M32(ebp-0xcu,0);
M32(ebx,0)=edi;
ecx=(eax+eax*4);
eax=M32(ebp-0x8u,0);
ecx=(edi+ecx*4);
M32(ebx,4)=ecx;
ecx=M32(ebp-0x14u,0);
ecx=ecx+edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ebx,8)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(edx);return eax;
L1a1e843:;
CP(0x1a1e848)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1a1e848);
L1a1e848:;
CP(0x1a1e84d)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x1a1e84d);
}
u32 f_1a1e850(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1a1e850:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1e87b;}
L1a1e85e:;
ecx=M32(esi,8);
eax=0x66666667u;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x1a1e87b)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1a1e87b:;
ecx=M32(ebp,8);
eax=M32(ebp,12);
M32(esi,0)=ecx;
edi=M32(esp,0);esp+=4;
eax=(eax+eax*4);
eax=(ecx+eax*8);
M32(esi,4)=eax;
eax=M32(ebp,16);
eax=(eax+eax*4);
eax=(ecx+eax*8);
M32(esi,8)=eax;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1a1e8a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a1e8a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x44u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x4u,0)=esi;
eax=esi;
eax=eax-edi;
{u32 a=eax,b=0x294u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1a1e94e;}
L1a1e8bf:;
ebx=M32(ebp,8);
L1a1e8c2:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1a1e9a5;}
L1a1e8ca:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=edi;
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=esi;
CP(0x1a1e8d8)g_esp=esp;eax=f_1a1ed30(ecx,edx);esp+=4;
eax=ebx;
ecx=esi;
ecx=ecx-M32(ebp-0x24u,0);
esp=esp+0x8u;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx+eax;
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x28u,0);
eax=0x66666667u;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=ecx-edi;
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
if(((i32)fa>=(i32)fb)){goto L1a1e92b;}
L1a1e919:;
edx=M32(ebp-0x28u,0);
ecx=edi;
CP(0x1a1e923)g_esp=esp;eax=f_1a1e8a0(ecx,edx);esp+=4;
edi=M32(ebp-0x24u,0);
esi=M32(ebp-0x4u,0);
goto L1a1e93c;
L1a1e92b:;
edx=M32(ebp-0x4u,0);
ecx=M32(ebp-0x24u,0);
CP(0x1a1e936)g_esp=esp;eax=f_1a1e8a0(ecx,edx);esp+=4;
esi=M32(ebp-0x28u,0);
M32(ebp-0x4u,0)=esi;
L1a1e93c:;
eax=esi;
esp=esp+0x8u;
eax=eax-edi;
{u32 a=eax,b=0x294u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1a1e8c2;}
L1a1e94e:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1eb71;}
L1a1e956:;
esi=(edi+20);
{u32 a=esi,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1eb71;}
L1a1e962:;
x1=MV(esi,0);
eax=M32(esi,16);
edx=esi;
M32(ebp-0x10u,0)=eax;
ebx=x1[0];
MV(ebp-0x30u,0)=x1;
{u32 a=ebx,b=M32(edi,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a1eb3f;}
L1a1e97d:;
ecx=esi;
eax=esi;
ecx=ecx-edi;
esp-=4;M32(esp,0)=ecx;
eax=eax-ecx;
eax=eax+0x14u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1a1e990)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(ebp-0x30u,0);
eax=M32(ebp-0x10u,0);
esp=esp+0xcu;
MV(edi,0)=x0;
M32(edi,16)=eax;
goto L1a1eb65;
L1a1e9a5:;
ebx=esi;
eax=0x66666667u;
ebx=ebx-edi;
{i64 r=(i64)(i32)eax*(i32)ebx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebp-0x24u,0)=ebx;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
ecx=eax;
M32(ebp-0x10u,0)=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1a1eac0;}
L1a1e9cc:;
{u32 a=eax;u32 r=a-1;eax=r;}
edx=eax;
M32(ebp-0x14u,0)=eax;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=(ecx+ecx*4);
M32(ebp-0xcu,0)=edx;
eax=(edi+eax*4);

L1a1e9e0:;
x1=MV(eax-0x14u,0);
eax=eax-0x14u;
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebp-0x1cu,0)=eax;
ebx=ecx;
M32(ebp-0x8u,0)=ecx;
esi=ecx;
MV(ebp-0x44u,0)=x1;
eax=M32(eax,16);
M32(ebp-0x18u,0)=eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1a1ea3a;}
L1a1ea00:;
esi=(esi*2+2);
eax=(esi+esi*4);
ecx=(edi+eax*4);
eax=M32(ecx,0);
{u32 a=eax,b=M32(ecx-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a1ea15;}
L1a1ea14:;
{u32 a=esi;u32 r=a-1;esi=r;}
L1a1ea15:;
eax=(esi+esi*4);
x0=MV(edi+eax*4,0);
edx=(edi+eax*4);
eax=(ebx+ebx*4);
ebx=esi;
ecx=(edi+eax*4);
MV(ecx,0)=x0;
eax=M32(edx,16);
edx=M32(ebp-0xcu,0);
M32(ecx,16)=eax;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1a1ea00;}
L1a1ea37:;
ecx=M32(ebp-0x8u,0);
L1a1ea3a:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1ea65;}
L1a1ea3e:;
eax=M32(ebp-0x10u,0);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1a1ea65;}
L1a1ea45:;
eax=(eax+eax*4);
x0=MV(edi+eax*4-0x14u,0);
edx=(edi+eax*4);
eax=(ebx+ebx*4);
ebx=M32(ebp-0x14u,0);
ecx=(edi+eax*4);
MV(ecx,0)=x0;
eax=M32(edx-0x4u,0);
M32(ecx,16)=eax;
ecx=M32(ebp-0x8u,0);
L1a1ea65:;
edx=(ebx-0x1u);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1a1ea9b;}
L1a1ea6e:;

L1a1ea70:;
eax=(edx+edx*4);
esi=(edi+eax*4);
eax=M32(ebp-0x44u,0);
{u32 a=M32(esi,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a1ea9b;}
L1a1ea7d:;
x0=MV(esi,0);
eax=(ebx+ebx*4);
ebx=edx;
ecx=(edi+eax*4);
{u32 a=edx;u32 r=a-1;edx=r;}
MV(ecx,0)=x0;
eax=M32(esi,16);
M32(ecx,16)=eax;
ecx=M32(ebp-0x8u,0);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1a1ea70;}
L1a1ea9b:;
edx=M32(ebp-0x18u,0);
eax=(ebx+ebx*4);
MV(edi+eax*4,0)=x1;
M32(edi+eax*4,16)=edx;
edx=M32(ebp-0xcu,0);
eax=M32(ebp-0x1cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1a1e9e0;}
L1a1eab7:;
ebx=M32(ebp-0x24u,0);
esi=M32(ebp-0x4u,0);
eax=M32(ebp-0x10u,0);
L1a1eac0:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1a1eb71;}
L1a1eac9:;
esi=esi+0xffffffecu;

L1a1ead0:;
eax=0x66666667u;
M32(ebp-0x24u,0)=esi;
{i64 r=(i64)(i32)eax*(i32)ebx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1a1eb2b;}
L1a1eae9:;
x0=MV(esi,0);
eax=M32(esi,16);
ecx=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(ebp-0x34u,0)=eax;
ecx=ecx-edi;
MV(ebp-0x44u,0)=x0;
x0=MV(edi,0);
MV(esi,0)=x0;
eax=M32(edi,16);
M32(esi,16)=eax;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edi;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=0;
esp-=4;M32(esp,0)=eax;
CP(0x1a1eb28)g_esp=esp;eax=f_1a1efb0(ecx,edx);esp+=4;
esp=esp+0xcu;
L1a1eb2b:;
ebx=M32(ebp-0x24u,0);
esi=esi-0x14u;
ebx=ebx-edi;
{u32 a=ebx,b=0x28u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1a1ead0;}
L1a1eb38:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1a1eb3f:;
{u32 a=ebx,b=M32(esi-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(esi-0x14u);
if((ca>=cb)){goto L1a1eb5c;}
L1a1eb47:;
x0=MV(eax,0);
MV(edx,0)=x0;
ecx=M32(eax,16);
M32(edx,16)=ecx;
edx=eax;
eax=eax-0x14u;
{u32 a=ebx,b=M32(eax,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a1eb47;}
L1a1eb5c:;
eax=M32(ebp-0x10u,0);
MV(edx,0)=x1;
M32(edx,16)=eax;
L1a1eb65:;
esi=esi+0x14u;
{u32 a=esi,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1e962;}
L1a1eb71:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1a1eb80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a1eb80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
edx=M32(ebp,16);
eax=0x66666667u;
edx=edx-M32(ebp,12);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
M32(ebp-0xcu,0)=ecx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(ebp-0x8u,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,4);
{u32 b=edx,a=esi;u32 r=a+b;esi=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1a1ed0e;}
L1a1ebb4:;
ecx=M32(ecx,8);
eax=0x66666667u;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1a1eca9;}
L1a1ebd4:;
ecx=ecx-M32(ebp-0x8u,0);
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x6666666u;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
eax=eax-ecx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a1ed17;}
L1a1ebf7:;
eax=(ecx+esi);
ecx=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=eax;
CP(0x1a1ec06)g_esp=esp;eax=f_704780(ecx,0);esp+=8;edx=RG(edx);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=0x6666666u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a1ed1c;}
L1a1ec14:;
ecx=(eax+eax*4);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1a1ec20)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=eax;
ecx=ebx;
ecx=ecx-M32(ebp-0x8u,0);
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x4u,0);
esp=esp+0x4u;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x10u,0)=eax;
eax=(eax+eax*4);
eax=(ecx+eax*8);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
CP(0x1a1ec56)g_esp=esp;eax=f_cd6770(0,0);esp+=16;edx=RG(edx);
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1ec6d;}
L1a1ec5b:;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1ec6d;}
L1a1ec5f:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
CP(0x1a1ec6b)g_esp=esp;eax=f_a7c940(0,0);esp+=16;edx=RG(edx);
goto L1a1ec8f;
L1a1ec6d:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
CP(0x1a1ec79)g_esp=esp;eax=f_cd6770(0,0);esp+=16;edx=RG(edx);
eax=M32(ebp-0x10u,0);
ecx=M32(ebp-0x4u,0);
eax=eax+esi;
eax=(eax+eax*4);
eax=(ecx+eax*8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x1a1ec8f)g_esp=esp;eax=f_cd6770(0,0);esp+=16;edx=RG(edx);
L1a1ec8f:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0xcu,0);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1a1eca0)g_esp=esp;eax=f_1a1e850(ecx,0);esp+=16;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
L1a1eca9:;
eax=(esi+esi*4);
ecx=ecx-ebx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x8u,0)=eax;
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a1eced;}
L1a1ecc9:;
esp-=4;M32(esp,0)=edi;
esi=edi;
esi=esi-M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1a1ecd6)g_esp=esp;eax=f_cd6770(0,0);esp+=16;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esi=esi-ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
edi=edi-esi;
esp-=4;M32(esp,0)=edi;
M32(ecx,4)=eax;
CP(0x1a1ece8)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1a1ed00;
L1a1eced:;
eax=M32(ebp-0x8u,0);
eax=eax+ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x1a1ecfa)g_esp=esp;eax=f_cd6770(0,0);esp+=16;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(ecx,4)=eax;
L1a1ed00:;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
CP(0x1a1ed0e)g_esp=esp;eax=f_cd6770(0,0);esp+=16;edx=RG(edx);
L1a1ed0e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
L1a1ed17:;
CP(0x1a1ed1c)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1a1ed1c);
L1a1ed1c:;
CP(0x1a1ed21)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x1a1ed21);
}
u32 f_1a1ed30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1a1ed30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
eax=0x66666667u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x10u,0)=ecx;
esi=ebx;
M32(ebp-0x4u,0)=edi;
esi=esi-edi;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x66666667u;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx+ecx*4);
esi=(edi+ecx*4);
edi=(ebx-0x14u);
ebx=M32(ebp-0x4u,0);
ecx=edi;
M32(ebp-0x8u,0)=edi;
ecx=ecx-ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x28u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1a1ede3;}
L1a1ed84:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=(eax+eax*4);
ecx=(eax+eax*4);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=M32(ebp-0x4u,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+ecx;
M32(ebp-0xcu,0)=ecx;
ecx=M32(ebp-0x4u,0);
edx=(edi+ebx);
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1a1edac)g_esp=esp;eax=f_1a1f090(ecx,edx);esp+=4;
eax=(edi+esi);
ecx=esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=ecx-edi;
edx=esi;
CP(0x1a1edbc)g_esp=esp;eax=f_1a1f090(ecx,edx);esp+=4;
eax=M32(ebp-0x8u,0);
edx=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
eax=eax-M32(ebp-0xcu,0);
edx=edx-edi;
ecx=eax;
CP(0x1a1edcf)g_esp=esp;eax=f_1a1f090(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=edx;
edx=esi;
ecx=(edi+ebx);
CP(0x1a1edde)g_esp=esp;eax=f_1a1f090(ecx,edx);esp+=4;
esp=esp+0x20u;
goto L1a1edf3;
L1a1ede3:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=ebx;
esp-=4;M32(esp,0)=edi;
CP(0x1a1edf0)g_esp=esp;eax=f_1a1f090(ecx,edx);esp+=4;
esp=esp+0x8u;
L1a1edf3:;
edi=(esi+20);
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a1ee12;}
L1a1edfa:;
ecx=M32(esi,0);

L1a1ee00:;
eax=M32(esi-0x14u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a1ee12;}
L1a1ee07:;
if((fa>fb)){goto L1a1ee12;}
L1a1ee09:;
esi=esi+0xffffffecu;
ecx=eax;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a1ee00;}
L1a1ee12:;
ecx=M32(ebp,8);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a1ee2d;}
L1a1ee19:;
edx=M32(esi,0);

L1a1ee20:;
{u32 a=M32(edi,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a1ee2d;}
L1a1ee24:;
if((fa>fb)){goto L1a1ee2d;}
L1a1ee26:;
edi=edi+0x14u;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a1ee20;}
L1a1ee2d:;
eax=esi;
edx=edi;
M32(ebp,12)=eax;
L1a1ee34:;
M32(ebp-0x8u,0)=edx;
L1a1ee37:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a1ee78;}
L1a1ee3b:;

L1a1ee40:;
eax=M32(esi,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a1ee67;}
L1a1ee46:;
if((fa>fb)){goto L1a1ee6f;}
L1a1ee48:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1ee64;}
L1a1ee4c:;
x0=MV(edx,0);
ecx=M32(edi,16);
x1=MV(edi,0);
MV(edi,0)=x0;
eax=M32(edx,16);
M32(edi,16)=eax;
MV(edx,0)=x1;
M32(edx,16)=ecx;
L1a1ee64:;
edi=edi+0x14u;
L1a1ee67:;
edx=edx+0x14u;
{u32 a=edx,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a1ee40;}
L1a1ee6f:;
eax=M32(ebp,12);
ebx=M32(ebp-0x4u,0);
M32(ebp-0x8u,0)=edx;
L1a1ee78:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1a1eec1;}
L1a1ee7c:;
edx=M32(ebp-0x4u,0);
ebx=(eax-0x14u);
L1a1ee82:;
ecx=M32(ebx,0);
{u32 a=ecx,b=M32(esi,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a1eeac;}
L1a1ee88:;
if((fa>fb)){goto L1a1eeb9;}
L1a1ee8a:;
esi=esi-0x14u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1eeac;}
L1a1ee91:;
x0=MV(ebx,0);
ecx=M32(esi,16);
x1=MV(esi,0);
MV(esi,0)=x0;
eax=M32(ebx,16);
M32(esi,16)=eax;
eax=M32(ebp,12);
MV(ebx,0)=x1;
M32(ebx,16)=ecx;
L1a1eeac:;
eax=eax-0x14u;
ebx=ebx-0x14u;
M32(ebp,12)=eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a1ee82;}
L1a1eeb9:;
ebx=M32(ebp-0x4u,0);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x8u,0);
L1a1eec1:;
if((fa!=fb)){goto L1a1ef17;}
L1a1eec3:;
{u32 a=edx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1ef9a;}
L1a1eecc:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1eee8;}
L1a1eed0:;
x0=MV(edi,0);
ecx=M32(esi,16);
x1=MV(esi,0);
MV(esi,0)=x0;
eax=M32(edi,16);
M32(esi,16)=eax;
MV(edi,0)=x1;
M32(edi,16)=ecx;
L1a1eee8:;
x0=MV(edx,0);
ecx=M32(esi,16);
edi=edi+0x14u;
x1=MV(esi,0);
ebx=M32(ebp-0x4u,0);
MV(esi,0)=x0;
eax=M32(edx,16);
M32(esi,16)=eax;
esi=esi+0x14u;
eax=M32(ebp,12);
MV(edx,0)=x1;
M32(edx,16)=ecx;
edx=edx+0x14u;
ecx=M32(ebp,8);
goto L1a1ee34;
L1a1ef17:;
eax=eax+0xffffffecu;
M32(ebp,12)=eax;
{u32 a=edx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1ef6e;}
L1a1ef22:;
esi=esi-0x14u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1ef44;}
L1a1ef29:;
x0=MV(esi,0);
ecx=M32(eax,16);
x1=MV(eax,0);
ebx=M32(ebp,12);
MV(eax,0)=x0;
eax=M32(esi,16);
M32(ebx,16)=eax;
MV(esi,0)=x1;
M32(esi,16)=ecx;
L1a1ef44:;
x0=MV(edi-0x14u,0);
ecx=M32(esi,16);
edi=edi-0x14u;
x1=MV(esi,0);
ebx=M32(ebp-0x4u,0);
MV(esi,0)=x0;
eax=M32(edi,16);
M32(esi,16)=eax;
eax=M32(ebp,12);
MV(edi,0)=x1;
M32(edi,16)=ecx;
ecx=M32(ebp,8);
goto L1a1ee37;
L1a1ef6e:;
x0=MV(eax,0);
ecx=M32(edx,16);
x1=MV(edx,0);
ebx=M32(ebp-0x4u,0);
MV(edx,0)=x0;
M32(ebp,12)=eax;
eax=M32(eax,16);
M32(edx,16)=eax;
edx=edx+0x14u;
eax=M32(ebp,12);
MV(eax,0)=x1;
M32(eax,16)=ecx;
ecx=M32(ebp,8);
goto L1a1ee34;
L1a1ef9a:;
eax=M32(ebp-0x10u,0);
M32(eax,4)=edi;
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1a1efb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a1efb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
ebx=ecx;
edx=M32(ebp,8);
esi=edi;
M32(ebp-0x4u,0)=esi;
eax=edi;
ecx=(edx-0x1u);
M32(ebp-0xcu,0)=ecx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x8u,0)=ecx;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1a1f01d;}
L1a1efd6:;

L1a1efe0:;
eax=(eax*2+2);
ecx=(eax+eax*4);
edx=(ebx+ecx*4);
ecx=M32(edx,0);
{u32 a=ecx,b=M32(edx-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a1eff5;}
L1a1eff4:;
{u32 a=eax;u32 r=a-1;eax=r;}
L1a1eff5:;
ecx=(eax+eax*4);
x0=MV(ebx+ecx*4,0);
esi=(ebx+ecx*4);
ecx=(edi+edi*4);
edi=eax;
edx=(ebx+ecx*4);
MV(edx,0)=x0;
ecx=M32(esi,16);
M32(edx,16)=ecx;
ecx=M32(ebp-0x8u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1a1efe0;}
L1a1f017:;
esi=M32(ebp-0x4u,0);
edx=M32(ebp,8);
L1a1f01d:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a1f043;}
L1a1f021:;
{u8 a=(u8)edx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1a1f043;}
L1a1f026:;
eax=(edx+edx*4);
x0=MV(ebx+eax*4-0x14u,0);
edx=(ebx+eax*4);
eax=(edi+edi*4);
edi=M32(ebp-0xcu,0);
ecx=(ebx+eax*4);
MV(ecx,0)=x0;
eax=M32(edx-0x4u,0);
M32(ecx,16)=eax;
L1a1f043:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1a1f074;}
L1a1f047:;
ecx=M32(ebp,12);
edx=(edi-0x1u);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=(edx+edx*4);
esi=(ebx+eax*4);
eax=M32(esi,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a1f074;}
L1a1f05b:;
eax=(edi+edi*4);
edi=edx;
ecx=(ebx+eax*4);
x0=MV(esi,0);
MV(ecx,0)=x0;
eax=M32(esi,16);
M32(ecx,16)=eax;
{u32 a=M32(ebp-0x4u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1a1f047;}
L1a1f074:;
eax=(edi+edi*4);
ecx=(ebx+eax*4);
eax=M32(ebp,12);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
x0=MV(eax,0);
MV(ecx,0)=x0;
eax=M32(eax,16);
M32(ecx,16)=eax;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1a1f090(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1a1f090:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(edx,0);
esp-=4;M32(esp,0)=esi;
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a1f0b2;}
L1a1f09a:;
x0=MV(ecx,0);
esi=M32(edx,16);
x1=MV(edx,0);
MV(edx,0)=x0;
eax=M32(ecx,16);
M32(edx,16)=eax;
MV(ecx,0)=x1;
M32(ecx,16)=esi;
L1a1f0b2:;
esi=M32(ebp,8);
eax=M32(esi,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a1f0ed;}
L1a1f0bb:;
x0=MV(edx,0);
esp-=4;M32(esp,0)=edi;
x1=MV(esi,0);
edi=M32(esi,16);
MV(esi,0)=x0;
eax=M32(edx,16);
M32(esi,16)=eax;
MV(edx,0)=x1;
M32(edx,16)=edi;
eax=M32(edx,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a1f0ec;}
L1a1f0da:;
x0=MV(ecx,0);
MV(edx,0)=x0;
eax=M32(ecx,16);
M32(edx,16)=eax;
MV(ecx,0)=x1;
M32(ecx,16)=edi;
L1a1f0ec:;
edi=M32(esp,0);esp+=4;
L1a1f0ed:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1a1f0f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a1f0f0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cf0adcu;
esp-=4;M32(esp,0)=0x38f919cu;
SG(edi);CP(0x1a1f108)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1a1f110(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a1f110:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3d15574u;
esp-=4;M32(esp,0)=0x38f9184u;
SG(edi);CP(0x1a1f128)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1a1f130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a1f130:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3d1557cu;
esp-=4;M32(esp,0)=0x38f93c4u;
SG(edi);CP(0x1a1f148)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1a1f150(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a1f150:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cf0b08u;
esp-=4;M32(esp,0)=0x38f93a0u;
SG(edi);CP(0x1a1f168)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1a1f170(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a1f170:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cf0af4u;
esp-=4;M32(esp,0)=0x38f9490u;
SG(edi);CP(0x1a1f188)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1a1f190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a1f190:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cf0b04u;
esp-=4;M32(esp,0)=0x38f947cu;
SG(edi);CP(0x1a1f1a8)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1a1f1b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a1f1b0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cf0afcu;
esp-=4;M32(esp,0)=0x38f9468u;
SG(edi);CP(0x1a1f1c8)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1a1f1d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a1f1d0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3ef6d7cu;
esp-=4;M32(esp,0)=0x38f9448u;
SG(edi);CP(0x1a1f1e8)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1a1f1f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a1f1f0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cf0b00u;
esp-=4;M32(esp,0)=0x38f9424u;
SG(edi);CP(0x1a1f208)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1a1f210(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a1f210:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3cf0aecu;
esp-=4;M32(esp,0)=0x38f9404u;
SG(edi);CP(0x1a1f228)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1a1f230(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a1f230:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3d15ca8u;
esp-=4;M32(esp,0)=0x38f93f0u;
SG(edi);CP(0x1a1f248)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1a1f250(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a1f250:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3d15ce0u;
esp-=4;M32(esp,0)=0x38f93d4u;
SG(edi);CP(0x1a1f268)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1a1f270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a1f270:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cf0af8u;
esp-=4;M32(esp,0)=0x38f958cu;
SG(edi);CP(0x1a1f288)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1a1f290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a1f290:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cf0b0cu;
esp-=4;M32(esp,0)=0x38f9574u;
SG(edi);CP(0x1a1f2a8)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1a1f2b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a1f2b0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3cf0ae4u;
esp-=4;M32(esp,0)=0x38f9548u;
SG(edi);CP(0x1a1f2c8)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1a1f2d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a1f2d0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3cf0ae8u;
esp-=4;M32(esp,0)=0x38f951cu;
SG(edi);CP(0x1a1f2e8)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1a1f2f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a1f2f0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3cf0ae0u;
esp-=4;M32(esp,0)=0x38f94ecu;
SG(edi);CP(0x1a1f308)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1a1f310(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a1f310:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3cf0af0u;
esp-=4;M32(esp,0)=0x38f94c0u;
SG(edi);CP(0x1a1f328)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1a1f330(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a1f330:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e4bffu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x268u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x30u,0)=ecx;
ebx=0;
esp-=4;M32(esp,0)=0x295ca88u;
ecx=(ebp-0x64u);
M32(ebp-0x4cu,0)=ebx;
SG(edi);CP(0x1a1f366)g_esp=esp;eax=f_73d930(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x274u);
{u32 a=M32(ebp-0x50u,0),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x64u);
esi=M32(0x28b66d4u,0);
if((ca>=cb)){eax=M32(ebp-0x64u,0);}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x801cu;
esp-=4;M32(esp,0)=ebx;
path_user(M32(esp,20),M32(esp,16));esp+=24;goto L1a1f3b5;
TRAP(0x1a1f390);
L1a1f3b5:;
eax=0;
M32(ebp-0x28u,0)=0x0u;
ecx=(ebp-0x274u);
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x7u;
edx=(ecx+2);
M16(ebp-0x28u,0)=(u16)eax;

L1a1f3e0:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,0));
ecx=ecx+0x2u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L1a1f3e0;}
L1a1f3eb:;
ecx=ecx-edx;
eax=(ebp-0x274u);
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x28u);
CP(0x1a1f3ff)g_esp=esp;eax=f_719010(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
goto L1a1f40c;
L1a1f40c:;
eax=M32(ebp-0x50u,0);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a1f421;}
L1a1f414:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x64u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x64u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1a1f421)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1a1f421:;
eax=0;
M32(ebp-0x54u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x50u,0)=0x7u;
M16(ebp-0x64u,0)=(u16)eax;
M32(ebp-0x4u,0)=0x3u;
ecx=0;
edi=M32(ebp-0x18u,0);
ebx=ebx|0x6u;
M32(ebp-0x48u,0)=eax;
eax=0xfu;
M32(ebp-0x38u,0)=ecx;
M32(ebp-0x34u,0)=eax;
M8(ebp-0x48u,0)=(u8)ecx;
M32(ebp-0x4cu,0)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1f497;}
L1a1f45d:;
{u32 a=M32(ebp-0x14u,0),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x28u);
esi=(ebp-0x28u);
if((ca>=cb)){eax=M32(ebp-0x28u,0);}
if((ca>=cb)){esi=M32(ebp-0x28u,0);}
edi=(eax+edi*2);
SG(ebx);CP(0x1a1f477)g_esp=esp;eax=f_b95eb0(0,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
CP(0x1a1f47d)g_esp=esp;eax=f_b96260(0,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x48u);
edx=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
SG(ebx);CP(0x1a1f48b)g_esp=esp;eax=f_b93d70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x18u,0);
esp=esp+0xcu;
eax=M32(ebp-0x34u,0);
ecx=M32(ebp-0x38u,0);
L1a1f497:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M8(ebp-0x4u,0)=0x2u;
ecx=(ecx&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
ebx=ebx&0xfffffffbu;
M8(ebp-0xdu,0)=(u8)ecx;
M32(ebp-0x6cu,0)=ebx;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a1f4e3;}
L1a1f4ae:;
ecx=M32(ebp-0x48u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a1f4cc;}
L1a1f4bb:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a1f764;}
L1a1f4cc:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x1a1f4d6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0xdu,0));
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x2u;
edi=M32(ebp-0x18u,0);
L1a1f4e3:;
ebx=M32(ebp-0x14u,0);
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a1f6dc;}
L1a1f4ee:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1f60d;}
L1a1f4f6:;
ecx=M32(ebp-0x28u,0);
eax=(ebp-0x28u);
{u32 a=ebx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){eax=ecx;}
{u16 a=M16(eax+edi*2-0x2u,0),b=0x3au;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1f60d;}
L1a1f50e:;
{u32 a=ebx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x28u);
if((ca>=cb)){eax=ecx;}
eax=M16(eax+edi*2-0x2u,0);
{u32 a=eax,b=0x2fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1f60d;}
L1a1f525:;
{u32 a=eax,b=0x5cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a1f60d;}
L1a1f52e:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a1f550;}
L1a1f532:;
eax=(edi+1);
M32(ebp-0x2cu,0)=edi;
M32(ebp-0x18u,0)=eax;
{u32 a=ebx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x28u);
if((ca>=cb)){eax=ecx;}
M32(eax+edi*2,0)=0x5cu;
goto L1a1f614;
L1a1f550:;
ecx=0x7ffffffeu;
eax=ecx;
eax=eax-edi;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a1f769;}
L1a1f562:;
esi=(edi+1);
esi=esi|0x7u;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1a1f5c7;}
L1a1f56c:;
esi=ecx;
L1a1f56e:;
eax=0x7fffffffu;
L1a1f573:;
eax=eax+eax;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1a1f57b)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(edi+1);
M32(ebp-0x14u,0)=esi;
esp=esp+0x4u;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x2cu,0)=eax;
ecx=(edi+edi);
esi=(eax+ecx);
M32(ebp-0x68u,0)=esi;
esp-=4;M32(esp,0)=ecx;
{u32 a=ebx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a1f5ef;}
L1a1f599:;
esi=M32(ebp-0x28u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1a1f5a3)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x68u,0);
ecx=(ebp-0x28u);
esp=esp+0xcu;
M32(eax,0)=0x5cu;
eax=(ebx+1);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x1a1f5bc)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x28u,0)=eax;
M32(ebp-0x2cu,0)=edi;
goto L1a1f614;
L1a1f5c7:;
eax=ebx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx-eax;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1a1f5d8;}
L1a1f5d1:;
esi=0x7ffffffeu;
goto L1a1f56e;
L1a1f5d8:;
eax=eax+ebx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=eax;}
eax=(esi+1);
{u32 a=eax,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a1f76e;}
L1a1f5ed:;
goto L1a1f573;
L1a1f5ef:;
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x1a1f5f9)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x2cu,0);
esp=esp+0xcu;
M32(esi,0)=0x5cu;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x2cu,0)=edi;
goto L1a1f614;
L1a1f60d:;
M32(ebp-0x2cu,0)=0x0u;
L1a1f614:;
eax=(eax&0xffff0000u)|(u16)(M16(0x38f9650u,0));
edx=0xfu;
ecx=M32(0x38f964cu,0);
esi=0x7u;
M16(ebp-0x44u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x38f9652u,0));
M32(ebp-0x34u,0)=edx;
M32(ebp-0x38u,0)=esi;
M32(ebp-0x48u,0)=ecx;
M8(ebp-0x42u,0)=(u8)eax;
M8(ebp-0x41u,0)=0x0u;
edi=(ebp-0x48u);
M8(ebp-0x4u,0)=0x6u;
edi=edi+esi;
esi=(ebp-0x48u);
SG(ebx);CP(0x1a1f654)g_esp=esp;eax=f_b95eb0(0,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
CP(0x1a1f65a)g_esp=esp;eax=f_b96260(0,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
edx=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1a1f668)g_esp=esp;eax=f_b93c70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x34u,0);
esp=esp+0xcu;
ebx=M32(ebp-0x14u,0);
edi=M32(ebp-0x18u,0);
ecx=M32(ebp-0x48u,0);
M8(ebp-0x4u,0)=0x2u;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a1f6b4;}
L1a1f680:;
eax=(edx+1);
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a1f69d;}
L1a1f68c:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a1f773;}
L1a1f69d:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x1a1f6a7)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x2u;
esp=esp+0x4u;
ebx=M32(ebp-0x14u,0);
edi=M32(ebp-0x18u,0);
L1a1f6b4:;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1f6dc;}
L1a1f6cd:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x28u);
CP(0x1a1f6d6)g_esp=esp;eax=f_b94180(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp-0x14u,0);
edi=M32(ebp-0x18u,0);
L1a1f6dc:;
M8(ebp-0x4u,0)=0x8u;
esi=M32(ebp-0x30u,0);
eax=M32(ebp-0x6cu,0);
eax=eax|0x8u;
M32(ebp-0x4cu,0)=eax;
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a1f73d;}
L1a1f707:;
{u32 a=ebx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x28u);
esi=(ebp-0x28u);
if((ca>=cb)){eax=M32(ebp-0x28u,0);}
if((ca>=cb)){esi=M32(ebp-0x28u,0);}
edi=(eax+edi*2);
SG(ebx);CP(0x1a1f720)g_esp=esp;eax=f_b95eb0(0,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
CP(0x1a1f726)g_esp=esp;eax=f_b96260(0,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x30u,0);
edx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);CP(0x1a1f734)g_esp=esp;eax=f_b93d70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp-0x14u,0);
esp=esp+0xcu;
esi=M32(ebp-0x30u,0);
L1a1f73d:;
edi=M32(esp,0);esp+=4;
{u32 a=ebx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a1f752;}
L1a1f743:;
eax=(ebx+1);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x28u);
SG(ebx);SG(edi);CP(0x1a1f752)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1a1f752:;
ecx=M32(ebp-0xcu,0);
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1a1f764:;
SG(ebx);SG(edi);CP(0x1a1f769)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1a1f769);
L1a1f769:;
CP(0x1a1f76e)g_esp=esp;eax=f_7196c0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1a1f76e);
L1a1f76e:;
CP(0x1a1f773)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x1a1f773);
L1a1f773:;
SG(ebx);SG(edi);CP(0x1a1f778)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1a1f778);
}

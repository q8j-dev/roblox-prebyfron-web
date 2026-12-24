#include "web.h"
u32 f_70c030(u32,u32);
u32 f_719a00(u32,u32);
u32 f_8c6910(u32,u32);
u32 f_8c8890(u32,u32);
u32 f_8c9610(u32,u32);
u32 f_8cae80(u32,u32);
u32 f_9b32e0(u32,u32);
u32 f_1967dd0(u32,u32);
u32 f_1968c20(u32,u32);
u32 f_1977970(u32,u32);
u32 f_1977e10(u32,u32);
u32 f_19aebd0(u32,u32);
u32 f_19b14a0(u32,u32);
u32 f_19b3220(u32,u32);
u32 f_19b35d0(u32,u32);
u32 f_19b3600(u32,u32);
u32 f_19e53b0(u32,u32);
u32 f_19e65f0(u32,u32);
u32 f_19ea2c0(u32,u32);
u32 f_19ea2f0(u32,u32);
u32 f_19ea400(u32,u32);
u32 f_19ea500(u32,u32);
u32 f_19ea5b0(u32,u32);
u32 f_19ea640(u32,u32);
u32 f_19ea840(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc64e0(u32,u32);
u32 f_1cc8e70(u32,u32);
u32 f_1cc8ee0(u32,u32);
u32 f_1cc8fc0(u32,u32);
u32 f_1cc8fe0(u32,u32);
u32 f_1cc9270(u32,u32);
u32 f_1cc92f0(u32,u32);
u32 f_1cc95c0(u32,u32);
u32 f_1cc9730(u32,u32);
u32 f_1cca220(u32,u32);
u32 f_1ccaf70(u32,u32);
u32 f_1ccafd0(u32,u32);
u32 f_1ccb0d0(u32,u32);
u32 f_1ccb160(u32,u32);
u32 f_1ccb190(u32,u32);
u32 f_269d019(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_269d9d0(u32,u32);
u32 f_269da50(u32,u32);
u32 f_269dbb0(u32,u32);
u32 f_269dc10(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_8c8890(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L8c8890:;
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
esp-=4;M32(esp,0)=0x26fab45u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x70u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x38u,0)=edx;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edx=0x2u;
M32(ebp-0x18u,0)=esi;
CP(0x8c88d3)g_esp=esp;eax=f_1967dd0(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8c88ec;}
L8c88d7:;
eax=(eax&0xffffff00u)|(u8)(0);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L8c88ec:;
ecx=M32(esi,20);
edi=(esi+20);
ecx=ecx^edi;
M32(ebp-0x20u,0)=edi;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8c8908;}
L8c88ff:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
CP(0x8c8908)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L8c8908:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8c8921;}
L8c890f:;
ecx=M32(edi,0);
ecx=ecx^edi;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(esi,1)=(u8)eax;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L8c8921:;
eax=M32(esi,12);
ecx=esi;
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
M32(ebp-0x24u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(edi,0);
eax=eax^edi;
M32(ebp-0x34u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8c894a;}
L8c8941:;
CP(0x8c8946)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L8c896a;
L8c894a:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(eax+312);
CP(0x8c895b)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L8c896a:;
M32(ebp-0x28u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8c95fb;}
L8c8975:;
ecx=M32(ebp-0x34u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(ecx+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edi,0);
eax=eax^edi;
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,2)=0x6u;
M8(edx,1)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
M8(edx,0)=(u8)eax;
M8(ebp-0x11u,0)=(u8)eax;
eax=(edx+16);
{u32 a=eax;u32 r=0-a;eax=r;}
M16(edx,3)=0xffu;
M32(edx,16)=eax;
eax=(edx+20);
{u32 a=eax;u32 r=0-a;eax=r;}
M32(edx,8)=0x0u;
M32(edx,20)=eax;
eax=0x29b20c0u;
M32(edx,12)=0x0u;
M16(edx,6)=0x0u;
M8(edx,5)=0x0u;
edx=edx+0x18u;
eax=eax-edx;
M32(ebp-0x30u,0)=edx;
M32(edx,0)=eax;
ecx=M32(edi,0);
edx=(u32)(i32)(i8)M8(0x3d14f70u,0);
ecx=ecx^edi;
M32(ebp-0x34u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8c89f9;}
L8c89f0:;
ecx=esi;
CP(0x8c89f7)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L8c8a0a;
L8c89f9:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x8c8a07)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L8c8a0a:;
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8c95fb;}
L8c8a15:;
ecx=M32(ebp-0x34u,0);
eax=M8(ebp-0x11u,0);
edx=M32(ebp-0x30u,0);
{u32 t=(ecx+40),b=0x40u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x40u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x2cu,0);
eax=eax-edx;
ecx=0;
M32(edx,0)=eax;
L8c8a34:;
eax=M32(edx,0);
eax=eax+ecx;
ecx=ecx+0x20u;
M32(eax+edx,28)=0x0u;
M32(eax+edx,12)=0x0u;
{u32 a=ecx,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8c8a34;}
L8c8a50:;
eax=M32(ebp-0x28u,0);
ecx=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=0x37733b8u;
M16(eax,5)=0x101u;
M32(eax,12)=0x2u;
M32(ecx,0)=eax;
eax=(ebp-0x4cu);
M32(ecx,12)=0x6u;
ecx=M32(ebp-0x38u,0);
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x8c8a81)g_esp=esp;eax=f_1cc8e70(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x50u,0)=0xfu;
M8(ebp-0x64u,0)=0x0u;
ecx=(ebp-0x64u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x7cu);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
SG(edi);CP(0x8c8ab0)g_esp=esp;eax=f_1cc8fe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x2u;
eax=M32(ebp-0x50u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8c8aeb;}
L8c8abc:;
ecx=M32(ebp-0x64u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8c8ada;}
L8c8ac9:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8c95f6;}
L8c8ada:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x8c8ae4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x2u;
L8c8aeb:;
{u32 a=M32(ebp-0x68u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x7cu);
ecx=M32(edi,0);
if((ca>=cb)){eax=M32(ebp-0x7cu,0);}
ecx=ecx^edi;
M32(ebp-0x28u,0)=eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8c8b0e;}
L8c8b05:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
CP(0x8c8b0e)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L8c8b0e:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8c8b27;}
L8c8b15:;
ecx=M32(edi,0);
ecx=ecx^edi;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(esi,1)=(u8)eax;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L8c8b27:;
eax=M32(esi,12);
edx=M32(ebp-0x6cu,0);
edi=edx;
M32(ebp-0x40u,0)=eax;
eax=M32(ebp-0x28u,0);
M32(ebp-0x24u,0)=eax;
M32(ebp-0x1cu,0)=0x0u;
{u32 a=edx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8c8bad;}
L8c8b44:;
ecx=(edx-0x14u);
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
eax=M32(ebp-0x24u,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=0;
M32(ebp-0x2cu,0)=edx;
edx=edi;

L8c8b60:;
edi=edi+M32(eax,8);
edx=edx-0xcu;
x0=v_q(M64(eax,0));
ecx=edi;
M64(ebp-0x58u,0)=v_lo64(x0);
esi=esi+M32(ebp-0x58u,0);
eax=M32(ebp-0x54u,0);
esi=esi^edi;
{u32 t=(ebp-0x1cu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x1cu,0);
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi-ecx;
eax=eax^esi;
ecx=esi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
eax=eax-ecx;
M32(ebp-0x34u,0)=ecx;
M32(ebp-0x1cu,0)=eax;
edi=edi^M32(ebp-0x1cu,0);
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edi=edi-eax;
eax=M32(ebp-0x24u,0);
eax=eax+0xcu;
{u32 t=(ebp-0x2cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x24u,0)=eax;
if((fa!=fb)){goto L8c8b60;}
L8c8baa:;
esi=M32(ebp-0x18u,0);
L8c8bad:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8c8bce;}
L8c8bb1:;
ecx=M8(eax+edx-0x1u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
eax=M32(ebp-0x24u,0);
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L8c8bb1;}
L8c8bce:;
eax=M32(esi,20);
edx=(esi+20);
eax=eax^edx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
eax=M32(eax+ecx*4,0);
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8c8c6d;}
L8c8bec:;
esi=M32(ebp-0x6cu,0);

L8c8bf0:;
ecx=(eax+16);
eax=M32(ecx,0);
eax=eax+ecx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8c8c5a;}
L8c8bfb:;
edx=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x28u,0);
edx=edx+0x14u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8c8c21;}
L8c8c09:;

L8c8c10:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8c8c2a;}
L8c8c16:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8c8c10;}
L8c8c21:;
{u32 a=esi,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8c8cae;}
L8c8c2a:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8c8c57;}
L8c8c30:;
{u32 a=esi,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8c8cae;}
L8c8c35:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8c8c57;}
L8c8c3d:;
{u32 a=esi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8c8cae;}
L8c8c42:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8c8c57;}
L8c8c4a:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8c8cae;}
L8c8c4f:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8c8cae;}
L8c8c57:;
esi=M32(ebp-0x6cu,0);
L8c8c5a:;
eax=M32(ebp-0x1cu,0);
eax=M32(eax,8);
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8c8bf0;}
L8c8c67:;
esi=M32(ebp-0x18u,0);
edx=M32(ebp-0x20u,0);
L8c8c6d:;
eax=M32(ebp-0x6cu,0);
{u32 a=eax,b=0x40000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8c95ef;}
L8c8c7b:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,4));
M8(ebp-0x11u,0)=(u8)ecx;
ecx=(eax+21);
eax=M32(edx,0);
eax=eax^edx;
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x24u,0)=eax;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8c8ce2;}
L8c8c98:;
edx=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8c8ce2;}
L8c8ca3:;
ecx=esi;
CP(0x8c8caa)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L8c8d08;
L8c8cae:;
edx=M32(ebp-0x1cu,0);
edi=M32(ebp-0x20u,0);
eax=(eax&0xffffff00u)|(u8)(M8(edx,1));
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(edi,0);
eax=eax^edi;
ecx=M8(eax,20);
eax=M8(ebp-0x11u,0);
{u32 a=ecx;u32 r=~a;ecx=r;}
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L8c8cda;}
L8c8cd2:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax^0x3u);
M8(edx,1)=(u8)eax;
L8c8cda:;
esi=M32(ebp-0x18u,0);
goto L8c8f18;
L8c8ce2:;
edx=M32(ebp-0x24u,0);
eax=(ecx+40);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
edx=(edx+312);
ecx=esi;
CP(0x8c8cf9)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L8c8d08:;
ecx=M32(ebp-0x2cu,0);
M32(ebp-0x1cu,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8c8d1a;}
L8c8d12:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8c95fb;}
L8c8d1a:;
eax=M32(ebp-0x24u,0);
esi=M32(ebp-0x24u,0);
{u32 t=M32(ebp-0x6cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=(esi+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(ebp-0x18u,0);
eax=M32(esi,20);
ecx=(esi+20);
eax=eax^ecx;
ecx=(edx+16);
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,2)=0x5u;
M8(edx,1)=(u8)eax;
eax=M8(esi,4);
M8(edx,0)=(u8)eax;
eax=0xffff8000u;
M16(edx,4)=(u16)eax;
eax=(edx+12);
eax=eax^edi;
M32(edx,12)=eax;
eax=M32(ebp-0x6cu,0);
eax=eax-ecx;
M32(ecx,0)=eax;
eax=(edx+20);
esp-=4;M32(esp,0)=eax;
CP(0x8c8d76)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x1cu,0);
esp=esp+0xcu;
ecx=M32(ebp-0x6cu,0);
M8(eax+ecx,20)=0x0u;
eax=(esi+20);
edx=M32(eax,0);
edx=edx^eax;
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
edi=M32(ebp-0x1cu,0);
eax=M32(eax+ecx*4,0);
M32(edi,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=edi;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L8c8f12;}
L8c8db0:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L8c8f12;}
L8c8dbb:;
eax=eax+eax;
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8c95ef;}
L8c8dcb:;
edx=M32(esi,20);
edi=(esi+20);
ecx=(eax*4);
edx=edx^edi;
eax=(ecx-0x1u);
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x34u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8c8e05;}
L8c8dea:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8c8e05;}
L8c8df5:;
edx=eax;
ecx=esi;
CP(0x8c8dfe)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x24u,0)=edx;
goto L8c8e1a;
L8c8e05:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x8c8e12)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x24u,0)=eax;
edx=eax;
L8c8e1a:;
ecx=M32(ebp-0x28u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8c8e29;}
L8c8e21:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8c95fb;}
L8c8e29:;
eax=M32(ebp-0x34u,0);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edi,0);
eax=eax^edi;
{u32 a=M32(ebp-0x2cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x28u,0)=eax;
if(((i32)fa<=(i32)fb)){goto L8c8e51;}
L8c8e42:;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=edx;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
eax=M32(ebp-0x28u,0);
edi=(esi+20);
L8c8e51:;
edx=M32(eax,0);
ecx=0;
M32(ebp-0x30u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8c8ea9;}
L8c8e5c:;

L8c8e60:;
eax=M32(eax,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8c8e96;}
L8c8e6a:;

L8c8e70:;
ecx=M32(esi,12);
eax=(esi+12);
edi=M32(ebp-0x24u,0);
ecx=ecx^eax;
eax=M32(ebp-0x2cu,0);
edx=M32(esi,8);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx&eax;
eax=M32(edi+ecx*4,0);
M32(esi,8)=eax;
M32(edi+ecx*4,0)=esi;
esi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8c8e70;}
L8c8e93:;
ecx=M32(ebp-0x30u,0);
L8c8e96:;
eax=M32(ebp-0x28u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x30u,0)=ecx;
edx=M32(eax,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8c8e60;}
L8c8ea3:;
esi=M32(ebp-0x18u,0);
edi=M32(ebp-0x20u,0);
L8c8ea9:;
eax=M32(eax,8);
ecx=M32(edi,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx^edi;
M32(ebp-0x30u,0)=eax;
M32(ebp-0x3cu,0)=edx;
M32(ebp-0x34u,0)=ecx;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8c8ee2;}
L8c8ec6:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8c8ee2;}
L8c8ed1:;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
edx=eax;
ecx=esi;
CP(0x8c8edd)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L8c8ef3;
L8c8ee2:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x8c8ef0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L8c8ef3:;
eax=M32(ebp-0x34u,0);
ecx=M32(ebp-0x3cu,0);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(ebp-0x28u,0);
eax=M32(ebp-0x2cu,0);
M32(ecx,0)=eax;
eax=M32(ebp-0x24u,0);
M32(ecx,8)=eax;
goto L8c8f15;
L8c8f12:;
edi=(esi+20);
L8c8f15:;
edx=M32(ebp-0x1cu,0);
L8c8f18:;
eax=M32(ebp-0x40u,0);
M32(eax,0)=edx;
M32(eax,12)=0x5u;
eax=M32(esi,12);
eax=eax+0x10u;
M32(esi,12)=eax;
M32(ebp-0x34u,0)=eax;
eax=M32(eax-0x20u,0);
{u8 a=M8(eax,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8c9607;}
L8c8f3d:;
edx=0x4u;
esi=edx;
L8c8f44:;
ecx=M8(esi+0x37733b7u,0);
eax=edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edx=edx^ecx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L8c8f44;}
L8c8f60:;
eax=M32(edi,0);
esi=M32(ebp-0x18u,0);
eax=eax^edi;
M32(ebp-0x30u,0)=edx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edx;
edx=M32(eax+ecx*4,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8c8f9d;}
L8c8f79:;

L8c8f80:;
eax=M32(edx,16);
ecx=(edx+16);
eax=eax+ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8c8f96;}
L8c8f8d:;
{u32 a=M32(edx,20),b=0x656d614eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8c8fc0;}
L8c8f96:;
edx=M32(edx,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8c8f80;}
L8c8f9d:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
ecx=esi;
edx=(u32)(i32)(i8)M8(0x3d14f49u,0);
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(edi,0);
eax=eax^edi;
M32(ebp-0x40u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8c8fef;}
L8c8fb7:;
CP(0x8c8fbc)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L8c900f;
L8c8fc0:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,1));
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(edi,0);
eax=eax^edi;
ecx=M8(eax,20);
eax=M8(ebp-0x11u,0);
{u32 a=ecx;u32 r=~a;ecx=r;}
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L8c91f3;}
L8c8fe2:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax^0x3u);
M8(edx,1)=(u8)eax;
goto L8c91f3;
L8c8fef:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x19u;
esp-=4;M32(esp,0)=0x41u;
edx=(eax+312);
CP(0x8c9000)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L8c900f:;
M32(ebp-0x1cu,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8c95fb;}
L8c901a:;
ecx=M32(ebp-0x40u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(ecx+40),b=0x19u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x19u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edx+16);
eax=M32(edi,0);
eax=eax^edi;
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,2)=0x5u;
M8(edx,1)=(u8)eax;
eax=M8(esi,4);
M8(edx,0)=(u8)eax;
eax=0xffff8000u;
M16(edx,4)=(u16)eax;
eax=(edx+12);
eax=eax^M32(ebp-0x30u,0);
M32(edx,12)=eax;
eax=0x4u;
esi=M32(ebp-0x1cu,0);
eax=eax-ecx;
M32(ecx,0)=eax;
M32(edx,20)=0x656d614eu;
M8(edx,24)=0x0u;
edx=M32(edi,0);
edx=edx^edi;
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&M32(ebp-0x30u,0);
eax=M32(eax+ecx*4,0);
M32(esi,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=esi;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
esi=M32(ebp-0x18u,0);
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L8c91f0;}
L8c909a:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L8c91f0;}
L8c90a5:;
eax=eax+eax;
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8c95ef;}
L8c90b5:;
edx=M32(edi,0);
ecx=(eax*4);
edx=edx^edi;
M32(ebp-0x30u,0)=ecx;
eax=(ecx-0x1u);
M32(ebp-0x40u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8c90eb;}
L8c90d0:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8c90eb;}
L8c90db:;
edx=eax;
ecx=esi;
CP(0x8c90e4)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x24u,0)=edx;
goto L8c9100;
L8c90eb:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x8c90f8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x24u,0)=eax;
edx=eax;
L8c9100:;
ecx=M32(ebp-0x30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8c910f;}
L8c9107:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8c95fb;}
L8c910f:;
eax=M32(ebp-0x40u,0);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edi,0);
eax=eax^edi;
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x2cu,0)=eax;
if(((i32)fa<=(i32)fb)){goto L8c9137;}
L8c9128:;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=edx;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
eax=M32(ebp-0x2cu,0);
edi=(esi+20);
L8c9137:;
edx=M32(eax,0);
ecx=0;
M32(ebp-0x30u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8c9189;}
L8c9142:;
eax=M32(eax,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8c9176;}
L8c914c:;

L8c9150:;
ecx=M32(esi,12);
eax=(esi+12);
edi=M32(ebp-0x24u,0);
ecx=ecx^eax;
eax=M32(ebp-0x28u,0);
edx=M32(esi,8);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx&eax;
eax=M32(edi+ecx*4,0);
M32(esi,8)=eax;
M32(edi+ecx*4,0)=esi;
esi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8c9150;}
L8c9173:;
ecx=M32(ebp-0x30u,0);
L8c9176:;
eax=M32(ebp-0x2cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x30u,0)=ecx;
edx=M32(eax,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8c9142;}
L8c9183:;
esi=M32(ebp-0x18u,0);
edi=M32(ebp-0x20u,0);
L8c9189:;
eax=M32(eax,8);
ecx=M32(edi,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx^edi;
M32(ebp-0x30u,0)=eax;
M32(ebp-0x3cu,0)=edx;
M32(ebp-0x40u,0)=ecx;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8c91c2;}
L8c91a6:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8c91c2;}
L8c91b1:;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
edx=eax;
ecx=esi;
CP(0x8c91bd)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L8c91d3;
L8c91c2:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x8c91d0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L8c91d3:;
eax=M32(ebp-0x40u,0);
ecx=M32(ebp-0x3cu,0);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(ebp-0x2cu,0);
eax=M32(ebp-0x28u,0);
M32(ecx,0)=eax;
eax=M32(ebp-0x24u,0);
M32(ecx,8)=eax;
L8c91f0:;
edx=M32(ebp-0x1cu,0);
L8c91f3:;
esp-=4;M32(esp,0)=edx;
edx=M32(ebp-0x34u,0);
ecx=esi;
edx=M32(edx-0x20u,0);
SG(ebx);CP(0x8c9201)g_esp=esp;eax=f_19e65f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x34u,0);
esp=esp+0x4u;
x0=MV(ecx-0x10u,0);
MV(eax,0)=x0;
eax=M32(esi,12);
{u32 a=M32(eax-0x4u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8c9234;}
L8c9217:;
edx=M32(ecx-0x20u,0);
{u8 a=M8(edx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8c9234;}
L8c9220:;
eax=M32(eax-0x10u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8c9234;}
L8c9229:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x8c9231)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L8c9234:;
ecx=M32(ebp-0x38u,0);
eax=(ebp-0x44u);
{u32 t=(esi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
esp-=4;M32(esp,0)=0x377cef0u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x8c9249)g_esp=esp;eax=f_1cc8e70(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(eax,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8c927a;}
L8c924f:;
edx=M32(eax,0);
ecx=M16(edx,14);
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
{u32 n=6;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8c9262;}
L8c925e:;
ecx=M32(edx,0);
goto L8c927c;
L8c9262:;
{u32 n=4;u8 a=(u8)ecx;u8 r=(u8)((u32)a>>n);ecx=(ecx&0xffffff00u)|(u8)(r);}
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8c927a;}
L8c926a:;
ecx=edx;
CP(0x8c9271)g_esp=esp;eax=f_1cca220(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
g_x0=x0;CP(0x8c9276)g_esp=esp;eax=f_269d9d0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
goto L8c927c;
L8c927a:;
ecx=0;
L8c927c:;
eax=M32(esi,12);
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(eax,12)=0x3u;
x0=S_addsd(x0,v_q(M64(ecx*8+0x399a4e0u,0)));
M64(eax,0)=v_lo64(x0);
eax=M32(esi,12);
eax=eax+0x10u;
M32(esi,12)=eax;
M32(ebp-0x3cu,0)=eax;
eax=M32(eax-0x20u,0);
{u8 a=M8(eax,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8c9607;}
L8c92b7:;
edx=0x6u;
edi=edx;

L8c92c0:;
ecx=M8(edi+0x377ceefu,0);
eax=edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edx=edx^ecx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L8c92c0;}
L8c92dc:;
eax=M32(esi,20);
edi=(esi+20);
eax=eax^edi;
M32(ebp-0x38u,0)=edx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edx;
edx=M32(eax+ecx*4,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8c931f;}
L8c92f6:;
eax=M32(edx,16);
ecx=(edx+16);
eax=eax+ecx;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8c9318;}
L8c9303:;
eax=0x65646f4eu;
{u32 a=eax,b=M32(edx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8c9318;}
L8c930d:;
eax=0x6449u;
{u16 a=(u16)eax,b=M16(edx,24);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8c9342;}
L8c9318:;
edx=M32(edx,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8c92f6;}
L8c931f:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
ecx=esi;
edx=(u32)(i32)(i8)M8(0x3d14f4bu,0);
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(edi,0);
eax=eax^edi;
M32(ebp-0x40u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8c9371;}
L8c9339:;
CP(0x8c933e)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L8c9391;
L8c9342:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,1));
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(edi,0);
eax=eax^edi;
ecx=M8(eax,20);
eax=M8(ebp-0x11u,0);
{u32 a=ecx;u32 r=~a;ecx=r;}
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L8c9583;}
L8c9364:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax^0x3u);
M8(edx,1)=(u8)eax;
goto L8c9583;
L8c9371:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1bu;
esp-=4;M32(esp,0)=0x43u;
edx=(eax+312);
CP(0x8c9382)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L8c9391:;
M32(ebp-0x1cu,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8c95fb;}
L8c939c:;
ecx=M32(ebp-0x40u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(ecx+40),b=0x1bu;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x1bu;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edx+16);
eax=M32(edi,0);
eax=eax^edi;
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,2)=0x5u;
M8(edx,1)=(u8)eax;
eax=M8(esi,4);
M8(edx,0)=(u8)eax;
eax=0xffff8000u;
M16(edx,4)=(u16)eax;
eax=(edx+12);
eax=eax^M32(ebp-0x38u,0);
M32(edx,12)=eax;
eax=0x6u;
esi=M32(ebp-0x1cu,0);
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(0x377cef0u,0);
M32(edx,20)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x377cef4u,0));
M16(edx,24)=(u16)eax;
M8(edx,26)=0x0u;
edx=M32(edi,0);
edx=edx^edi;
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&M32(ebp-0x38u,0);
eax=M32(eax+ecx*4,0);
M32(esi,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=esi;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
esi=M32(ebp-0x18u,0);
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L8c9580;}
L8c9427:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L8c9580;}
L8c9432:;
eax=eax+eax;
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8c95ef;}
L8c9442:;
edx=M32(edi,0);
ecx=(eax*4);
edx=edx^edi;
M32(ebp-0x38u,0)=ecx;
eax=(ecx-0x1u);
M32(ebp-0x40u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8c9478;}
L8c945d:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8c9478;}
L8c9468:;
edx=eax;
ecx=esi;
CP(0x8c9471)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
M32(ebp-0x24u,0)=edi;
goto L8c948d;
L8c9478:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x8c9485)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x24u,0)=eax;
edi=eax;
L8c948d:;
ecx=M32(ebp-0x38u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8c949c;}
L8c9494:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8c95fb;}
L8c949c:;
eax=M32(ebp-0x40u,0);
edx=(esi+20);
edi=M32(ebp-0x24u,0);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edx,0);
eax=eax^edx;
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x2cu,0)=eax;
if(((i32)fa<=(i32)fb)){goto L8c94c5;}
L8c94bb:;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
eax=M32(ebp-0x2cu,0);
L8c94c5:;
edi=M32(ebp-0x24u,0);
ecx=0;
M32(ebp-0x38u,0)=ecx;
{u32 a=M32(eax,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L8c9517;}
L8c94d1:;
eax=M32(eax,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8c9506;}
L8c94db:;

L8c94e0:;
ecx=M32(esi,12);
eax=(esi+12);
edi=M32(ebp-0x24u,0);
ecx=ecx^eax;
eax=M32(ebp-0x28u,0);
edx=M32(esi,8);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx&eax;
eax=M32(edi+ecx*4,0);
M32(esi,8)=eax;
M32(edi+ecx*4,0)=esi;
esi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8c94e0;}
L8c9503:;
ecx=M32(ebp-0x38u,0);
L8c9506:;
eax=M32(ebp-0x2cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x38u,0)=ecx;
{u32 a=ecx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8c94d1;}
L8c9511:;
esi=M32(ebp-0x18u,0);
edx=M32(ebp-0x20u,0);
L8c9517:;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x34u,0)=ecx;
ecx=M32(edx,0);
ecx=ecx^edx;
M32(ebp-0x38u,0)=eax;
edx=M32(ebp-0x34u,0);
M32(ebp-0x40u,0)=ecx;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8c9555;}
L8c9539:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8c9555;}
L8c9544:;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
edx=eax;
ecx=esi;
CP(0x8c9550)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L8c9566;
L8c9555:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x8c9563)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L8c9566:;
eax=M32(ebp-0x40u,0);
ecx=M32(ebp-0x34u,0);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x28u,0);
M32(eax,0)=ecx;
M32(eax,8)=edi;
L8c9580:;
edx=M32(ebp-0x1cu,0);
L8c9583:;
edi=M32(ebp-0x3cu,0);
ecx=esi;
esp-=4;M32(esp,0)=edx;
edx=M32(edi-0x20u,0);
SG(ebx);CP(0x8c9591)g_esp=esp;eax=f_19e65f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
eax=M32(esi,12);
{u32 a=M32(eax-0x4u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8c95c1;}
L8c95a4:;
edx=M32(edi-0x20u,0);
{u8 a=M8(edx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8c95c1;}
L8c95ad:;
eax=M32(eax-0x10u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8c95c1;}
L8c95b6:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x8c95be)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L8c95c1:;
{u32 t=(esi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x68u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8c95da;}
L8c95cd:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x7cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x7cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x8c95da)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L8c95da:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L8c95ef:;
ecx=esi;
SG(ebx);SG(edi);CP(0x8c95f6)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x8c95f6);
L8c95f6:;
SG(ebx);SG(edi);CP(0x8c95fb)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x8c95fb);
L8c95fb:;
edx=0x4u;
ecx=esi;
CP(0x8c9607)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x8c9607);
L8c9607:;
ecx=esi;
SG(ebx);SG(edi);CP(0x8c960e)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x8c960e);
}
u32 f_8c9610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L8c9610:;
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
esp-=4;M32(esp,0)=0x26fab88u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x90u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x3cu,0)=edx;
edi=ecx;
edx=0x2u;
M32(ebp-0x30u,0)=edi;
CP(0x8c9656)g_esp=esp;eax=f_1967dd0(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8c966f;}
L8c965a:;
eax=(eax&0xffffff00u)|(u8)(0);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L8c966f:;
ecx=M32(edi,20);
esi=(edi+20);
ecx=ecx^esi;
M32(ebp-0x34u,0)=esi;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8c968b;}
L8c9682:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x8c968b)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L8c968b:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8c96a4;}
L8c9692:;
ecx=M32(esi,0);
ecx=ecx^esi;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(edi,1)=(u8)eax;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L8c96a4:;
eax=M32(edi,12);
ecx=edi;
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
M32(ebp-0x28u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(esi,0);
eax=eax^esi;
M32(ebp-0x18u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8c96cd;}
L8c96c4:;
CP(0x8c96c9)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L8c96ed;
L8c96cd:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(eax+312);
CP(0x8c96de)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L8c96ed:;
M32(ebp-0x1cu,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8cae69;}
L8c96f8:;
ecx=M32(ebp-0x18u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(ecx+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,0);
eax=eax^esi;
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,2)=0x6u;
M8(edx,1)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(edx,0)=(u8)eax;
M8(ebp-0x11u,0)=(u8)eax;
eax=(edx+16);
{u32 a=eax;u32 r=0-a;eax=r;}
M16(edx,3)=0xffu;
M32(edx,16)=eax;
eax=(edx+20);
{u32 a=eax;u32 r=0-a;eax=r;}
M32(edx,8)=0x0u;
M32(edx,20)=eax;
eax=0x29b20c0u;
M32(edx,12)=0x0u;
M16(edx,6)=0x0u;
M8(edx,5)=0x0u;
edx=edx+0x18u;
eax=eax-edx;
M32(ebp-0x2cu,0)=edx;
M32(edx,0)=eax;
ecx=M32(esi,0);
edx=(u32)(i32)(i8)M8(0x3d14fb0u,0);
ecx=ecx^esi;
M32(ebp-0x18u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8c977c;}
L8c9773:;
ecx=edi;
CP(0x8c977a)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L8c9790;
L8c977c:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x8c978d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L8c9790:;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8cae69;}
L8c979b:;
ecx=M32(ebp-0x18u,0);
eax=M8(ebp-0x11u,0);
edx=M32(ebp-0x2cu,0);
{u32 t=(ecx+40),b=0xffffff80u;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ecx+eax*4+320),b=0xffffff80u;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x24u,0);
eax=eax-edx;
ecx=0;
M32(edx,0)=eax;

L8c97c0:;
eax=(ecx+edx);
ecx=ecx+0x20u;
eax=eax+M32(edx,0);
M32(eax,28)=0x0u;
M32(eax,12)=0x0u;
{u32 a=ecx,b=0x80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8c97c0;}
L8c97de:;
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x28u,0);
esp-=4;M32(esp,0)=0x376fdf4u;
M16(eax,5)=0x203u;
M32(eax,12)=0x4u;
M32(ecx,0)=eax;
eax=(ebp-0x44u);
M32(ecx,12)=0x6u;
ecx=M32(ebp-0x3cu,0);
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x8c980f)g_esp=esp;eax=f_1cc8e70(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0xfu;
M8(ebp-0x60u,0)=0x0u;
ecx=(ebp-0x60u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x78u);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
SG(edi);CP(0x8c983e)g_esp=esp;eax=f_1cc8fe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x2u;
eax=M32(ebp-0x4cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8c9879;}
L8c984a:;
ecx=M32(ebp-0x60u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8c9868;}
L8c9857:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8cae58;}
L8c9868:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x8c9872)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x2u;
L8c9879:;
{u32 a=M32(ebp-0x64u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x78u);
ecx=M32(esi,0);
if((ca>=cb)){eax=M32(ebp-0x78u,0);}
ecx=ecx^esi;
M32(ebp-0x24u,0)=eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8c989c;}
L8c9893:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x8c989c)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L8c989c:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8c98b5;}
L8c98a3:;
ecx=M32(esi,0);
ecx=ecx^esi;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(edi,1)=(u8)eax;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L8c98b5:;
eax=M32(edi,12);
edx=M32(ebp-0x68u,0);
esi=edx;
M32(ebp-0x38u,0)=eax;
eax=M32(ebp-0x24u,0);
M32(ebp-0x28u,0)=eax;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x2cu,0)=esi;
{u32 a=edx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8c9949;}
L8c98d5:;
ecx=(edx-0x14u);
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
eax=M32(ebp-0x28u,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edi=0;
M32(ebp-0x1cu,0)=edx;
edx=esi;

L8c98f0:;
esi=esi+M32(eax,8);
edx=edx-0xcu;
x0=v_q(M64(eax,0));
ecx=esi;
M64(ebp-0x9cu,0)=v_lo64(x0);
edi=edi+M32(ebp-0x9cu,0);
eax=M32(ebp-0x98u,0);
edi=edi^esi;
{u32 t=(ebp-0x20u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x20u,0);
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edi=edi-ecx;
eax=eax^edi;
ecx=edi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
eax=eax-ecx;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x20u,0)=eax;
esi=esi^M32(ebp-0x20u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
esi=esi-eax;
eax=M32(ebp-0x28u,0);
eax=eax+0xcu;
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x28u,0)=eax;
if((fa!=fb)){goto L8c98f0;}
L8c9943:;
edi=M32(ebp-0x30u,0);
M32(ebp-0x2cu,0)=esi;
L8c9949:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8c9970;}
L8c994d:;

L8c9950:;
ecx=M8(edx+eax-0x1u,0);
eax=esi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
eax=M32(ebp-0x28u,0);
esi=esi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L8c9950;}
L8c996d:;
M32(ebp-0x2cu,0)=esi;
L8c9970:;
eax=M32(edi,20);
edx=(edi+20);
eax=eax^edx;
ecx=M32(eax,8);
eax=M32(eax,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&esi;
eax=M32(ecx+eax*4,0);
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8c9a0a;}
L8c998e:;
esi=M32(ebp-0x68u,0);
L8c9991:;
ecx=(eax+16);
eax=M32(ecx,0);
eax=eax+ecx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8c99fa;}
L8c999c:;
edx=M32(ebp-0x20u,0);
ecx=M32(ebp-0x24u,0);
edx=edx+0x14u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8c99c1;}
L8c99aa:;

L8c99b0:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8c99ca;}
L8c99b6:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8c99b0;}
L8c99c1:;
{u32 a=esi,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8c9a4b;}
L8c99ca:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8c99f7;}
L8c99d0:;
{u32 a=esi,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8c9a4b;}
L8c99d5:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8c99f7;}
L8c99dd:;
{u32 a=esi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8c9a4b;}
L8c99e2:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8c99f7;}
L8c99ea:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8c9a4b;}
L8c99ef:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8c9a4b;}
L8c99f7:;
esi=M32(ebp-0x68u,0);
L8c99fa:;
eax=M32(ebp-0x20u,0);
eax=M32(eax,8);
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8c9991;}
L8c9a07:;
edx=(edi+20);
L8c9a0a:;
eax=M32(ebp-0x68u,0);
{u32 a=eax,b=0x40000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8cae51;}
L8c9a18:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,4));
M8(ebp-0x11u,0)=(u8)ecx;
ecx=(eax+21);
eax=M32(edx,0);
eax=eax^edx;
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x1cu,0)=eax;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8c9a80;}
L8c9a35:;
edx=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8c9a80;}
L8c9a40:;
ecx=edi;
CP(0x8c9a47)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L8c9aa6;
L8c9a4b:;
edx=M32(ebp-0x20u,0);
esi=(edi+20);
eax=(eax&0xffffff00u)|(u8)(M8(edx,1));
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(esi,0);
eax=eax^esi;
ecx=M8(eax,20);
eax=M8(ebp-0x11u,0);
{u32 a=ecx;u32 r=~a;ecx=r;}
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L8c9cc6;}
L8c9a73:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax^0x3u);
M8(edx,1)=(u8)eax;
goto L8c9cc6;
L8c9a80:;
edx=M32(ebp-0x1cu,0);
eax=(ecx+40);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
edx=(edx+312);
ecx=edi;
CP(0x8c9a97)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L8c9aa6:;
ecx=M32(ebp-0x28u,0);
M32(ebp-0x20u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8c9ab8;}
L8c9ab0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8cae69;}
L8c9ab8:;
eax=M32(ebp-0x1cu,0);
esi=M32(ebp-0x1cu,0);
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=(esi+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+20);
eax=M32(ecx,0);
eax=eax^ecx;
ecx=(edx+16);
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,2)=0x5u;
M8(edx,1)=(u8)eax;
eax=M8(edi,4);
M8(edx,0)=(u8)eax;
eax=0xffff8000u;
M16(edx,4)=(u16)eax;
eax=(edx+12);
eax=eax^M32(ebp-0x2cu,0);
M32(edx,12)=eax;
eax=M32(ebp-0x68u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
eax=(edx+20);
esp-=4;M32(esp,0)=eax;
CP(0x8c9b11)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x20u,0);
esp=esp+0xcu;
ecx=M32(ebp-0x68u,0);
esi=M32(ebp-0x20u,0);
M8(eax+ecx,20)=0x0u;
eax=(edi+20);
edx=M32(eax,0);
edx=edx^eax;
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&M32(ebp-0x2cu,0);
eax=M32(eax+ecx*4,0);
M32(esi,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=esi;
eax=M32(edx,0);
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp-0x24u,0)=eax;
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L8c9cc0;}
L8c9b4f:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L8c9cc0;}
L8c9b5a:;
eax=eax+eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8cae51;}
L8c9b67:;
edx=M32(edi,20);
esi=(edi+20);
ecx=(eax*4);
edx=edx^esi;
eax=(ecx-0x1u);
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x18u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8c9ba1;}
L8c9b86:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8c9ba1;}
L8c9b91:;
edx=eax;
ecx=edi;
CP(0x8c9b9a)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(ebp-0x2cu,0)=ecx;
goto L8c9bb6;
L8c9ba1:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x8c9bae)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x2cu,0)=eax;
ecx=eax;
L8c9bb6:;
eax=M32(ebp-0x1cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8c9bc5;}
L8c9bbd:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8cae69;}
L8c9bc5:;
ecx=M32(ebp-0x18u,0);
edi=M32(ebp-0x24u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+320),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+edi);
edx=M32(esi,0);
edx=edx^esi;
M32(ebp-0x28u,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8c9bee;}
L8c9be2:;
edi=M32(ebp-0x2cu,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=eax;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L8c9bee:;
eax=M32(edx,0);
ecx=0;
M32(ebp-0x1cu,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8c9c4c;}
L8c9bf9:;

L8c9c00:;
eax=M32(edx,8);
edi=M32(eax+ecx*4,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8c9c3f;}
L8c9c0a:;
ecx=M32(ebp-0x24u,0);
edx=(ecx*2-0x1u);
M32(ebp-0x18u,0)=edx;
L8c9c17:;
ecx=M32(edi,12);
eax=(edi+12);
esi=M32(edi,8);
ecx=ecx^eax;
edx=edx&ecx;
ecx=M32(ebp-0x2cu,0);
eax=M32(ecx+edx*4,0);
M32(edi,8)=eax;
M32(ecx+edx*4,0)=edi;
edi=esi;
edx=M32(ebp-0x18u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8c9c17;}
L8c9c39:;
ecx=M32(ebp-0x1cu,0);
edx=M32(ebp-0x28u,0);
L8c9c3f:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8c9c00;}
L8c9c49:;
esi=M32(ebp-0x34u,0);
L8c9c4c:;
ecx=M32(esi,0);
edi=(eax*4);
eax=M32(edx,8);
ecx=ecx^esi;
M32(ebp-0x1cu,0)=eax;
eax=(edi-0x1u);
M32(ebp-0x48u,0)=edi;
M32(ebp-0x18u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8c9c8a;}
L8c9c6d:;
edx=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8c9c8a;}
L8c9c78:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebp-0x30u,0);
ecx=edi;
CP(0x8c9c85)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L8c9c9e;
L8c9c8a:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x8c9c98)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=M32(ebp-0x30u,0);
esp=esp+0x10u;
L8c9c9e:;
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x48u,0);
edx=M32(ebp-0x24u,0);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(ebp-0x28u,0);
eax=(edx+edx);
M32(ecx,0)=eax;
eax=M32(ebp-0x2cu,0);
M32(ecx,8)=eax;
goto L8c9cc3;
L8c9cc0:;
esi=(edi+20);
L8c9cc3:;
edx=M32(ebp-0x20u,0);
L8c9cc6:;
eax=M32(ebp-0x38u,0);
M32(eax,0)=edx;
M32(eax,12)=0x5u;
eax=M32(edi,12);
eax=eax+0x10u;
M32(edi,12)=eax;
M32(ebp-0x18u,0)=eax;
eax=M32(eax-0x20u,0);
{u8 a=M8(eax,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8cae5d;}
L8c9ceb:;
edx=0x6u;
edi=edx;
L8c9cf2:;
ecx=M8(edi+0x376fdf3u,0);
eax=edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edx=edx^ecx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L8c9cf2;}
L8c9d0e:;
eax=M32(esi,0);
edi=M32(ebp-0x30u,0);
eax=eax^esi;
M32(ebp-0x24u,0)=edx;
ecx=M32(eax,8);
eax=M32(eax,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&edx;
edx=M32(ecx+eax*4,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8c9d50;}
L8c9d27:;
eax=M32(edx,16);
ecx=(edx+16);
eax=eax+ecx;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8c9d49;}
L8c9d34:;
eax=0x72756f53u;
{u32 a=eax,b=M32(edx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8c9d49;}
L8c9d3e:;
eax=0x6563u;
{u16 a=(u16)eax,b=M16(edx,24);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8c9d73;}
L8c9d49:;
edx=M32(edx,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8c9d27;}
L8c9d50:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
ecx=edi;
edx=(u32)(i32)(i8)M8(0x3d14f4bu,0);
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(esi,0);
eax=eax^esi;
M32(ebp-0x38u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8c9da2;}
L8c9d6a:;
CP(0x8c9d6f)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L8c9dc2;
L8c9d73:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,1));
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(esi,0);
eax=eax^esi;
ecx=M8(eax,20);
eax=M8(ebp-0x11u,0);
{u32 a=ecx;u32 r=~a;ecx=r;}
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L8c9fca;}
L8c9d95:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax^0x3u);
M8(edx,1)=(u8)eax;
goto L8c9fca;
L8c9da2:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1bu;
esp-=4;M32(esp,0)=0x43u;
edx=(eax+312);
CP(0x8c9db3)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L8c9dc2:;
M32(ebp-0x1cu,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8cae69;}
L8c9dcd:;
ecx=M32(ebp-0x38u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(ecx+40),b=0x1bu;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x1bu;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edx+16);
eax=M32(esi,0);
eax=eax^esi;
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,2)=0x5u;
M8(edx,1)=(u8)eax;
eax=M8(edi,4);
M8(edx,0)=(u8)eax;
eax=0xffff8000u;
M16(edx,4)=(u16)eax;
eax=(edx+12);
eax=eax^M32(ebp-0x24u,0);
M32(edx,12)=eax;
eax=0x6u;
edi=M32(ebp-0x1cu,0);
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(0x376fdf4u,0);
M32(edx,20)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x376fdf8u,0));
M16(edx,24)=(u16)eax;
M8(edx,26)=0x0u;
edx=M32(esi,0);
edx=edx^esi;
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&M32(ebp-0x24u,0);
eax=M32(eax+ecx*4,0);
M32(edi,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=edi;
eax=M32(edx,0);
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=M32(ebp-0x30u,0);
M32(ebp-0x24u,0)=eax;
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L8c9fc7;}
L8c9e5b:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L8c9fc7;}
L8c9e66:;
eax=eax+eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8cae51;}
L8c9e73:;
edx=M32(esi,0);
ecx=(eax*4);
edx=edx^esi;
M32(ebp-0x28u,0)=ecx;
eax=(ecx-0x1u);
M32(ebp-0x38u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8c9ea9;}
L8c9e8e:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8c9ea9;}
L8c9e99:;
edx=eax;
ecx=edi;
CP(0x8c9ea2)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(ebp-0x2cu,0)=ecx;
goto L8c9ebe;
L8c9ea9:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x8c9eb6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x2cu,0)=eax;
ecx=eax;
L8c9ebe:;
eax=M32(ebp-0x28u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8c9ecd;}
L8c9ec5:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8cae69;}
L8c9ecd:;
ecx=M32(ebp-0x38u,0);
edi=M32(ebp-0x24u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+320),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+edi);
edx=M32(esi,0);
edx=edx^esi;
M32(ebp-0x20u,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8c9ef6;}
L8c9eea:;
edi=M32(ebp-0x2cu,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=eax;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L8c9ef6:;
eax=M32(edx,0);
ecx=0;
M32(ebp-0x28u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8c9f55;}
L8c9f01:;
eax=M32(edx,8);
edi=M32(eax+ecx*4,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8c9f48;}
L8c9f0b:;
ecx=M32(ebp-0x24u,0);
edx=(ecx*2-0x1u);
M32(ebp-0x38u,0)=edx;

L8c9f20:;
ecx=M32(edi,12);
eax=(edi+12);
esi=M32(edi,8);
ecx=ecx^eax;
edx=edx&ecx;
ecx=M32(ebp-0x2cu,0);
eax=M32(ecx+edx*4,0);
M32(edi,8)=eax;
M32(ecx+edx*4,0)=edi;
edi=esi;
edx=M32(ebp-0x38u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8c9f20;}
L8c9f42:;
ecx=M32(ebp-0x28u,0);
edx=M32(ebp-0x20u,0);
L8c9f48:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x28u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8c9f01;}
L8c9f52:;
esi=M32(ebp-0x34u,0);
L8c9f55:;
ecx=M32(esi,0);
edi=(eax*4);
eax=M32(edx,8);
ecx=ecx^esi;
M32(ebp-0x28u,0)=eax;
eax=(edi-0x1u);
M32(ebp-0x48u,0)=edi;
M32(ebp-0x38u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8c9f93;}
L8c9f76:;
edx=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8c9f93;}
L8c9f81:;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebp-0x30u,0);
ecx=edi;
CP(0x8c9f8e)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L8c9fa7;
L8c9f93:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x8c9fa1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=M32(ebp-0x30u,0);
esp=esp+0x10u;
L8c9fa7:;
eax=M32(ebp-0x38u,0);
ecx=M32(ebp-0x48u,0);
edx=M32(ebp-0x24u,0);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(ebp-0x20u,0);
eax=(edx+edx);
M32(ecx,0)=eax;
eax=M32(ebp-0x2cu,0);
M32(ecx,8)=eax;
L8c9fc7:;
edx=M32(ebp-0x1cu,0);
L8c9fca:;
esp-=4;M32(esp,0)=edx;
edx=M32(ebp-0x18u,0);
ecx=edi;
edx=M32(edx-0x20u,0);
SG(ebx);CP(0x8c9fd8)g_esp=esp;eax=f_19e65f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x18u,0);
esp=esp+0x4u;
x0=MV(ecx-0x10u,0);
MV(eax,0)=x0;
eax=M32(edi,12);
{u32 a=M32(eax-0x4u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8ca00b;}
L8c9fee:;
edx=M32(ecx-0x20u,0);
{u8 a=M8(edx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8ca00b;}
L8c9ff7:;
eax=M32(eax-0x10u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8ca00b;}
L8ca000:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x8ca008)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L8ca00b:;
ecx=M32(ebp-0x3cu,0);
eax=(ebp-0x98u);
{u32 t=(edi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
esp-=4;M32(esp,0)=0x37733b8u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x8ca023)g_esp=esp;eax=f_1cc8e70(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x90u,0)=0x0u;
M32(ebp-0x80u,0)=0x0u;
M32(ebp-0x7cu,0)=0xfu;
M8(ebp-0x90u,0)=0x0u;
ecx=(ebp-0x90u);
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
SG(edi);CP(0x8ca058)g_esp=esp;eax=f_1cc8fe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x6u;
eax=M32(ebp-0x7cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8ca096;}
L8ca064:;
ecx=M32(ebp-0x90u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8ca085;}
L8ca074:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8cae64;}
L8ca085:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x8ca08f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x6u;
L8ca096:;
{u32 a=M32(ebp-0x4cu,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(ebp-0x60u);
ecx=M32(esi,0);
if((ca>=cb)){edx=M32(ebp-0x60u,0);}
ecx=ecx^esi;
M32(ebp-0x24u,0)=edx;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8ca0bc;}
L8ca0b0:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x8ca0b9)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x24u,0);
L8ca0bc:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8ca0d5;}
L8ca0c3:;
ecx=M32(esi,0);
ecx=ecx^esi;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(edi,1)=(u8)eax;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L8ca0d5:;
eax=M32(edi,12);
ecx=M32(ebp-0x50u,0);
M32(ebp-0x40u,0)=eax;
eax=edx;
M32(ebp-0x28u,0)=ecx;
edx=ecx;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=edx;
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8ca16a;}
L8ca0f7:;
edi=ecx;
eax=0xaaaaaaabu;
ecx=(edi-0x14u);
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
eax=M32(ebp-0x2cu,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=0;
M32(ebp-0x18u,0)=edx;
edx=edi;
L8ca110:;
edx=edx+M32(eax,8);
x0=v_q(M64(eax,0));
ecx=edx;
{u32 t=(ebp-0x28u),b=0xcu;M32(t,0)=(u32)(M32(t,0)-b);}
M64(ebp-0x84u,0)=v_lo64(x0);
esi=esi+M32(ebp-0x84u,0);
eax=M32(ebp-0x80u,0);
esi=esi^edx;
{u32 t=(ebp-0x20u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x20u,0);
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi-ecx;
eax=eax^esi;
ecx=esi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
eax=eax-ecx;
M32(ebp-0x20u,0)=eax;
edx=edx^M32(ebp-0x20u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edx=edx-eax;
eax=M32(ebp-0x2cu,0);
eax=eax+0xcu;
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x2cu,0)=eax;
if((fa!=fb)){goto L8ca110;}
L8ca15e:;
edi=M32(ebp-0x30u,0);
esi=M32(ebp-0x34u,0);
ecx=M32(ebp-0x28u,0);
M32(ebp-0x1cu,0)=edx;
L8ca16a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8ca194;}
L8ca16e:;
edi=M32(ebp-0x28u,0);
L8ca171:;
ecx=M8(edi+eax-0x1u,0);
eax=edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
eax=M32(ebp-0x2cu,0);
edx=edx^ecx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L8ca171;}
L8ca18e:;
edi=M32(ebp-0x30u,0);
M32(ebp-0x1cu,0)=edx;
L8ca194:;
eax=M32(esi,0);
eax=eax^esi;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edx;
eax=M32(eax+ecx*4,0);
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8ca22e;}
L8ca1ae:;
esi=M32(ebp-0x50u,0);
L8ca1b1:;
ecx=(eax+16);
eax=M32(ecx,0);
eax=eax+ecx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8ca21e;}
L8ca1bc:;
edx=M32(ebp-0x20u,0);
ecx=M32(ebp-0x24u,0);
edx=edx+0x14u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8ca1e1;}
L8ca1ca:;

L8ca1d0:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8ca1ea;}
L8ca1d6:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8ca1d0;}
L8ca1e1:;
{u32 a=esi,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8ca271;}
L8ca1ea:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8ca21b;}
L8ca1f0:;
{u32 a=esi,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8ca271;}
L8ca1f9:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8ca21b;}
L8ca201:;
{u32 a=esi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8ca271;}
L8ca206:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8ca21b;}
L8ca20e:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8ca271;}
L8ca213:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8ca271;}
L8ca21b:;
esi=M32(ebp-0x50u,0);
L8ca21e:;
eax=M32(ebp-0x20u,0);
eax=M32(eax,8);
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8ca1b1;}
L8ca22b:;
esi=(edi+20);
L8ca22e:;
eax=M32(ebp-0x50u,0);
{u32 a=eax,b=0x40000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8cae51;}
L8ca23c:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,4));
edx=M32(esi,0);
M8(ebp-0x11u,0)=(u8)ecx;
edx=edx^esi;
ecx=(eax+21);
M32(ebp-0x34u,0)=edx;
eax=(ecx-0x1u);
M32(ebp-0x18u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8ca2a6;}
L8ca259:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8ca2a6;}
L8ca264:;
edx=eax;
ecx=edi;
CP(0x8ca26d)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L8ca2c9;
L8ca271:;
edx=M32(ebp-0x20u,0);
esi=(edi+20);
eax=(eax&0xffffff00u)|(u8)(M8(edx,1));
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(esi,0);
eax=eax^esi;
ecx=M8(eax,20);
eax=M8(ebp-0x11u,0);
{u32 a=ecx;u32 r=~a;ecx=r;}
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L8ca4c3;}
L8ca299:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax^0x3u);
M8(edx,1)=(u8)eax;
goto L8ca4c3;
L8ca2a6:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
eax=(ecx+40);
edx=edx+0x138u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x8ca2ba)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L8ca2c9:;
ecx=M32(ebp-0x18u,0);
M32(ebp-0x20u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8ca2db;}
L8ca2d3:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8cae69;}
L8ca2db:;
eax=M32(ebp-0x34u,0);
esi=M32(ebp-0x34u,0);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(esi+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
esi=(edi+20);
eax=M32(esi,0);
ecx=(edx+12);
eax=eax^esi;
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,2)=0x5u;
M8(edx,1)=(u8)eax;
eax=M8(edi,4);
edi=M32(ebp-0x50u,0);
M8(edx,0)=(u8)eax;
eax=0xffff8000u;
M16(edx,4)=(u16)eax;
eax=M32(ebp-0x1cu,0);
eax=eax^ecx;
M32(ecx,0)=eax;
ecx=(edx+16);
eax=edi;
eax=eax-ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
M32(ecx,0)=eax;
eax=(edx+20);
esp-=4;M32(esp,0)=eax;
CP(0x8ca335)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x20u,0);
esp=esp+0xcu;
M8(eax+edi,20)=0x0u;
edx=M32(esi,0);
edi=M32(ebp-0x20u,0);
edx=edx^esi;
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&M32(ebp-0x1cu,0);
eax=M32(eax+ecx*4,0);
M32(edi,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=edi;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
edi=M32(ebp-0x30u,0);
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L8ca4c0;}
L8ca36d:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L8ca4c0;}
L8ca378:;
eax=eax+eax;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8cae51;}
L8ca388:;
edx=M32(esi,0);
ecx=(eax*4);
edx=edx^esi;
M32(ebp-0x18u,0)=ecx;
eax=(ecx-0x1u);
M32(ebp-0x38u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8ca3be;}
L8ca3a3:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8ca3be;}
L8ca3ae:;
edx=eax;
ecx=edi;
CP(0x8ca3b7)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x1cu,0)=edx;
goto L8ca3d3;
L8ca3be:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x8ca3cb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x1cu,0)=eax;
edx=eax;
L8ca3d3:;
ecx=M32(ebp-0x18u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8ca3e2;}
L8ca3da:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8cae69;}
L8ca3e2:;
eax=M32(ebp-0x38u,0);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,0);
eax=eax^esi;
{u32 a=M32(ebp-0x24u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x34u,0)=eax;
if(((i32)fa<=(i32)fb)){goto L8ca40a;}
L8ca3fb:;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=edx;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x30u,0);
eax=M32(ebp-0x34u,0);
L8ca40a:;
edx=M32(eax,0);
ecx=0;
M32(ebp-0x18u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8ca459;}
L8ca415:;
eax=M32(eax,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8ca446;}
L8ca41f:;

L8ca420:;
ecx=M32(esi,12);
eax=(esi+12);
edi=M32(ebp-0x1cu,0);
ecx=ecx^eax;
eax=M32(ebp-0x24u,0);
edx=M32(esi,8);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx&eax;
eax=M32(edi+ecx*4,0);
M32(esi,8)=eax;
M32(edi+ecx*4,0)=esi;
esi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8ca420;}
L8ca443:;
ecx=M32(ebp-0x18u,0);
L8ca446:;
eax=M32(ebp-0x34u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=ecx;
edx=M32(eax,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8ca415;}
L8ca453:;
edi=M32(ebp-0x30u,0);
esi=(edi+20);
L8ca459:;
eax=M32(eax,8);
ecx=M32(esi,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx^esi;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x48u,0)=edx;
M32(ebp-0x38u,0)=ecx;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8ca492;}
L8ca476:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8ca492;}
L8ca481:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
edx=eax;
ecx=edi;
CP(0x8ca48d)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L8ca4a3;
L8ca492:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x8ca4a0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L8ca4a3:;
eax=M32(ebp-0x38u,0);
ecx=M32(ebp-0x48u,0);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(ebp-0x34u,0);
eax=M32(ebp-0x24u,0);
M32(ecx,0)=eax;
eax=M32(ebp-0x1cu,0);
M32(ecx,8)=eax;
L8ca4c0:;
edx=M32(ebp-0x20u,0);
L8ca4c3:;
eax=M32(ebp-0x40u,0);
M32(eax,0)=edx;
M32(eax,12)=0x5u;
eax=M32(edi,12);
eax=eax+0x10u;
M32(edi,12)=eax;
M32(ebp-0x28u,0)=eax;
eax=M32(eax-0x20u,0);
{u8 a=M8(eax,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8cae5d;}
L8ca4e8:;
edx=0x4u;
edi=edx;

L8ca4f0:;
ecx=M8(edi+0x37733b7u,0);
eax=edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edx=edx^ecx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L8ca4f0;}
L8ca50c:;
eax=M32(esi,0);
edi=M32(ebp-0x30u,0);
eax=eax^esi;
M32(ebp-0x18u,0)=edx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edx;
edx=M32(eax+ecx*4,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8ca542;}
L8ca525:;
eax=M32(edx,16);
ecx=(edx+16);
eax=eax+ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8ca53b;}
L8ca532:;
{u32 a=M32(edx,20),b=0x656d614eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8ca565;}
L8ca53b:;
edx=M32(edx,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8ca525;}
L8ca542:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
ecx=edi;
edx=(u32)(i32)(i8)M8(0x3d14f49u,0);
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(esi,0);
eax=eax^esi;
M32(ebp-0x40u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8ca594;}
L8ca55c:;
CP(0x8ca561)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L8ca5b4;
L8ca565:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,1));
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(esi,0);
eax=eax^esi;
ecx=M8(eax,20);
eax=M8(ebp-0x11u,0);
{u32 a=ecx;u32 r=~a;ecx=r;}
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L8ca794;}
L8ca587:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax^0x3u);
M8(edx,1)=(u8)eax;
goto L8ca794;
L8ca594:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x19u;
esp-=4;M32(esp,0)=0x41u;
edx=(eax+312);
CP(0x8ca5a5)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L8ca5b4:;
M32(ebp-0x2cu,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8cae69;}
L8ca5bf:;
ecx=M32(ebp-0x40u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(ecx+40),b=0x19u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x19u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edx+16);
eax=M32(esi,0);
eax=eax^esi;
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,2)=0x5u;
M8(edx,1)=(u8)eax;
eax=M8(edi,4);
M8(edx,0)=(u8)eax;
eax=0xffff8000u;
M16(edx,4)=(u16)eax;
eax=(edx+12);
eax=eax^M32(ebp-0x18u,0);
M32(edx,12)=eax;
eax=0x4u;
edi=M32(ebp-0x2cu,0);
eax=eax-ecx;
M32(ecx,0)=eax;
M32(edx,20)=0x656d614eu;
M8(edx,24)=0x0u;
edx=M32(esi,0);
edx=edx^esi;
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&M32(ebp-0x18u,0);
eax=M32(eax+ecx*4,0);
M32(edi,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=edi;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
edi=M32(ebp-0x30u,0);
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L8ca791;}
L8ca63f:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L8ca791;}
L8ca64a:;
eax=eax+eax;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8cae51;}
L8ca65a:;
edx=M32(esi,0);
ecx=(eax*4);
edx=edx^esi;
M32(ebp-0x18u,0)=ecx;
eax=(ecx-0x1u);
M32(ebp-0x40u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8ca690;}
L8ca675:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8ca690;}
L8ca680:;
edx=eax;
ecx=edi;
CP(0x8ca689)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x1cu,0)=edx;
goto L8ca6a5;
L8ca690:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x8ca69d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x1cu,0)=eax;
edx=eax;
L8ca6a5:;
ecx=M32(ebp-0x18u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8ca6b4;}
L8ca6ac:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8cae69;}
L8ca6b4:;
eax=M32(ebp-0x40u,0);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,0);
eax=eax^esi;
{u32 a=M32(ebp-0x24u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x34u,0)=eax;
if(((i32)fa<=(i32)fb)){goto L8ca6dc;}
L8ca6cd:;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=edx;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x30u,0);
eax=M32(ebp-0x34u,0);
L8ca6dc:;
edx=M32(eax,0);
ecx=0;
M32(ebp-0x18u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8ca72a;}
L8ca6e7:;
eax=M32(eax,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8ca717;}
L8ca6f1:;
ecx=M32(esi,12);
eax=(esi+12);
edi=M32(ebp-0x1cu,0);
ecx=ecx^eax;
eax=M32(ebp-0x24u,0);
edx=M32(esi,8);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx&eax;
eax=M32(edi+ecx*4,0);
M32(esi,8)=eax;
M32(edi+ecx*4,0)=esi;
esi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8ca6f1;}
L8ca714:;
ecx=M32(ebp-0x18u,0);
L8ca717:;
eax=M32(ebp-0x34u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=ecx;
edx=M32(eax,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8ca6e7;}
L8ca724:;
edi=M32(ebp-0x30u,0);
esi=(edi+20);
L8ca72a:;
eax=M32(eax,8);
ecx=M32(esi,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx^esi;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x38u,0)=edx;
M32(ebp-0x40u,0)=ecx;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8ca763;}
L8ca747:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8ca763;}
L8ca752:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
edx=eax;
ecx=edi;
CP(0x8ca75e)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L8ca774;
L8ca763:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x8ca771)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L8ca774:;
eax=M32(ebp-0x40u,0);
ecx=M32(ebp-0x38u,0);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(ebp-0x34u,0);
eax=M32(ebp-0x24u,0);
M32(ecx,0)=eax;
eax=M32(ebp-0x1cu,0);
M32(ecx,8)=eax;
L8ca791:;
edx=M32(ebp-0x2cu,0);
L8ca794:;
esp-=4;M32(esp,0)=edx;
edx=M32(ebp-0x28u,0);
ecx=edi;
edx=M32(edx-0x20u,0);
SG(ebx);CP(0x8ca7a2)g_esp=esp;eax=f_19e65f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x28u,0);
esp=esp+0x4u;
x0=MV(ecx-0x10u,0);
MV(eax,0)=x0;
eax=M32(edi,12);
{u32 a=M32(eax-0x4u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8ca7d5;}
L8ca7b8:;
edx=M32(ecx-0x20u,0);
{u8 a=M8(edx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8ca7d5;}
L8ca7c1:;
eax=M32(eax-0x10u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8ca7d5;}
L8ca7ca:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x8ca7d2)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L8ca7d5:;
ecx=M32(ebp-0x3cu,0);
eax=(ebp-0x44u);
{u32 t=(edi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
esp-=4;M32(esp,0)=0x3773438u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x8ca7ea)g_esp=esp;eax=f_1cc8e70(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
CP(0x8ca7f1)g_esp=esp;eax=f_9b32e0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,12);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M32(ecx,12)=0x3u;
M64(ecx,0)=v_lo64(x0);
eax=M32(edi,12);
eax=eax+0x10u;
M32(edi,12)=eax;
M32(ebp-0x28u,0)=eax;
eax=M32(eax-0x20u,0);
{u8 a=M8(eax,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8cae5d;}
L8ca820:;
edx=0x4u;
esi=edx;

L8ca830:;
ecx=M8(esi+0x3773437u,0);
eax=edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edx=edx^ecx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L8ca830;}
L8ca84c:;
eax=M32(edi,20);
esi=(edi+20);
eax=eax^esi;
M32(ebp-0x18u,0)=edx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edx;
edx=M32(eax+ecx*4,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8ca883;}
L8ca866:;
eax=M32(edx,16);
ecx=(edx+16);
eax=eax+ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8ca87c;}
L8ca873:;
{u32 a=M32(edx,20),b=0x656e694cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8ca8a6;}
L8ca87c:;
edx=M32(edx,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8ca866;}
L8ca883:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
ecx=edi;
edx=(u32)(i32)(i8)M8(0x3d14f49u,0);
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(esi,0);
eax=eax^esi;
M32(ebp-0x40u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8ca8d5;}
L8ca89d:;
CP(0x8ca8a2)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L8ca8f5;
L8ca8a6:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,1));
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(esi,0);
eax=eax^esi;
ecx=M8(eax,20);
eax=M8(ebp-0x11u,0);
{u32 a=ecx;u32 r=~a;ecx=r;}
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L8caa96;}
L8ca8c8:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax^0x3u);
M8(edx,1)=(u8)eax;
goto L8caa96;
L8ca8d5:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x19u;
esp-=4;M32(esp,0)=0x41u;
edx=(eax+312);
CP(0x8ca8e6)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L8ca8f5:;
M32(ebp-0x24u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8cae69;}
L8ca900:;
ecx=M32(ebp-0x40u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(ecx+40),b=0x19u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x19u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edx+16);
eax=M32(esi,0);
eax=eax^esi;
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,2)=0x5u;
M8(edx,1)=(u8)eax;
eax=M8(edi,4);
M8(edx,0)=(u8)eax;
eax=0xffff8000u;
M16(edx,4)=(u16)eax;
eax=(edx+12);
eax=eax^M32(ebp-0x18u,0);
M32(edx,12)=eax;
eax=0x4u;
edi=M32(ebp-0x24u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
M32(edx,20)=0x656e694cu;
M8(edx,24)=0x0u;
edx=M32(esi,0);
edx=edx^esi;
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&M32(ebp-0x18u,0);
eax=M32(eax+ecx*4,0);
M32(edi,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=edi;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
edi=M32(ebp-0x30u,0);
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L8caa93;}
L8ca980:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L8caa93;}
L8ca98b:;
eax=eax+eax;
M32(ebp-0x34u,0)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8cae51;}
L8ca99b:;
edx=M32(esi,0);
ecx=(eax*4);
edx=edx^esi;
M32(ebp-0x18u,0)=ecx;
eax=(ecx-0x1u);
M32(ebp-0x40u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8ca9d1;}
L8ca9b6:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8ca9d1;}
L8ca9c1:;
edx=eax;
ecx=edi;
CP(0x8ca9ca)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x2cu,0)=edx;
goto L8ca9e6;
L8ca9d1:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x8ca9de)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x2cu,0)=eax;
edx=eax;
L8ca9e6:;
ecx=M32(ebp-0x18u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8ca9f5;}
L8ca9ed:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8cae69;}
L8ca9f5:;
eax=M32(ebp-0x40u,0);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,0);
eax=eax^esi;
{u32 a=M32(ebp-0x34u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if(((i32)fa<=(i32)fb)){goto L8caa1d;}
L8caa0e:;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=edx;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x30u,0);
eax=M32(ebp-0x1cu,0);
L8caa1d:;
edx=M32(eax,0);
ecx=0;
M32(ebp-0x18u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8caa6b;}
L8caa28:;
eax=M32(eax,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8caa58;}
L8caa32:;
ecx=M32(esi,12);
eax=(esi+12);
edi=M32(ebp-0x2cu,0);
ecx=ecx^eax;
eax=M32(ebp-0x34u,0);
edx=M32(esi,8);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx&eax;
eax=M32(edi+ecx*4,0);
M32(esi,8)=eax;
M32(edi+ecx*4,0)=esi;
esi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8caa32;}
L8caa55:;
ecx=M32(ebp-0x18u,0);
L8caa58:;
eax=M32(ebp-0x1cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=ecx;
edx=M32(eax,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8caa28;}
L8caa65:;
edi=M32(ebp-0x30u,0);
esi=(edi+20);
L8caa6b:;
eax=(edx*4);
ecx=edi;
edx=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
edx=M32(edx,8);
CP(0x8caa82)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x1cu,0);
esp=esp+0x8u;
eax=M32(ebp-0x34u,0);
M32(ecx,0)=eax;
eax=M32(ebp-0x2cu,0);
M32(ecx,8)=eax;
L8caa93:;
edx=M32(ebp-0x24u,0);
L8caa96:;
esp-=4;M32(esp,0)=edx;
edx=M32(ebp-0x28u,0);
ecx=edi;
edx=M32(edx-0x20u,0);
SG(ebx);CP(0x8caaa4)g_esp=esp;eax=f_19e65f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x28u,0);
esp=esp+0x4u;
x0=MV(ecx-0x10u,0);
MV(eax,0)=x0;
eax=M32(edi,12);
{u32 a=M32(eax-0x4u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8caad7;}
L8caaba:;
edx=M32(ecx-0x20u,0);
{u8 a=M8(edx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8caad7;}
L8caac3:;
eax=M32(eax-0x10u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8caad7;}
L8caacc:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x8caad4)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L8caad7:;
ecx=M32(ebp-0x3cu,0);
eax=(ebp-0x44u);
{u32 t=(edi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
esp-=4;M32(esp,0)=0x377cea8u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x8caaec)g_esp=esp;eax=f_1cc8e70(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
CP(0x8caaf3)g_esp=esp;eax=f_1ccb190(ecx,0);esp+=4;edx=RG(edx);
ecx=eax;
CP(0x8caafa)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
x0=S_divsd(x0,v_q(M64(0x3990a48u,0)));
eax=M32(edi,12);
M32(eax,12)=0x3u;
M64(eax,0)=v_lo64(x0);
eax=M32(edi,12);
eax=eax+0x10u;
M32(edi,12)=eax;
M32(ebp-0x38u,0)=eax;
eax=M32(eax-0x20u,0);
{u8 a=M8(eax,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8cae5d;}
L8cab29:;
edx=0xdu;
edi=edx;
L8cab30:;
ecx=M8(edi+0x377cea7u,0);
eax=edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edx=edx^ecx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L8cab30;}
L8cab4c:;
eax=M32(esi,0);
edi=M32(ebp-0x30u,0);
eax=eax^esi;
M32(ebp-0x34u,0)=edx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edx;
eax=M32(eax+ecx*4,0);
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8cabab;}
L8cab68:;
ecx=(eax+16);
eax=M32(ecx,0);
eax=eax+ecx;
{u32 a=eax,b=0xdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8cab9e;}
L8cab74:;
edx=M32(ebp-0x20u,0);
ecx=0x377cea8u;
edx=edx+0x14u;
M32(ebp-0x18u,0)=0x9u;
L8cab86:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8cab9e;}
L8cab8c:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 t=(ebp-0x18u);u32 b=0x4u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8cab86;}
L8cab98:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8cabce;}
L8cab9e:;
eax=M32(ebp-0x20u,0);
eax=M32(eax,8);
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8cab68;}
L8cabab:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
ecx=edi;
edx=(u32)(i32)(i8)M8(0x3d14f52u,0);
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(esi,0);
eax=eax^esi;
M32(ebp-0x40u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8cabfd;}
L8cabc5:;
CP(0x8cabca)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L8cac1d;
L8cabce:;
eax=M32(ebp-0x20u,0);
edx=(edx&0xffffff00u)|(u8)(M8(eax,1));
eax=M32(esi,0);
eax=eax^esi;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
eax=M32(ebp-0x20u,0);
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L8cadd0;}
L8cabf2:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(eax,1)=(u8)edx;
goto L8cadd0;
L8cabfd:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x22u;
esp-=4;M32(esp,0)=0x4au;
edx=(eax+312);
CP(0x8cac0e)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L8cac1d:;
M32(ebp-0x1cu,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8cae69;}
L8cac28:;
ecx=M32(ebp-0x40u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(ecx+40),b=0x22u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x22u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edx+16);
eax=M32(esi,0);
eax=eax^esi;
eax=M8(eax,20);
M8(edx,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,1)=(u8)eax;
eax=M8(edi,4);
M8(edx,0)=(u8)eax;
eax=0xffff8000u;
M16(edx,4)=(u16)eax;
eax=(edx+12);
eax=eax^M32(ebp-0x34u,0);
M32(edx,12)=eax;
eax=0xdu;
eax=eax-ecx;
edi=M32(ebp-0x1cu,0);
M32(ecx,0)=eax;
x0=v_q(M64(0x377cea8u,0));
M64(edx,20)=v_lo64(x0);
eax=M32(0x377ceb0u,0);
M32(edx,28)=eax;
eax=M8(0x377ceb4u,0);
M8(edx,32)=(u8)eax;
M8(edx,33)=0x0u;
edx=M32(esi,0);
edx=edx^esi;
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&M32(ebp-0x34u,0);
eax=M32(eax+ecx*4,0);
M32(edi,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=edi;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
edi=M32(ebp-0x30u,0);
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L8cadcd;}
L8cacc0:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L8cadcd;}
L8caccb:;
eax=eax+eax;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8cae51;}
L8cacdb:;
edx=M32(esi,0);
ecx=(eax*4);
edx=edx^esi;
M32(ebp-0x18u,0)=ecx;
eax=(ecx-0x1u);
M32(ebp-0x40u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8cad11;}
L8cacf6:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8cad11;}
L8cad01:;
edx=eax;
ecx=edi;
CP(0x8cad0a)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x3cu,0)=edx;
goto L8cad26;
L8cad11:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x8cad1e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x3cu,0)=eax;
edx=eax;
L8cad26:;
ecx=M32(ebp-0x18u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8cad35;}
L8cad2d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8cae69;}
L8cad35:;
eax=M32(ebp-0x40u,0);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,0);
eax=eax^esi;
{u32 a=M32(ebp-0x24u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x34u,0)=eax;
if(((i32)fa<=(i32)fb)){goto L8cad5d;}
L8cad4e:;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=edx;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x30u,0);
eax=M32(ebp-0x34u,0);
L8cad5d:;
edx=M32(eax,0);
ecx=0;
M32(ebp-0x18u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8cada8;}
L8cad68:;
eax=M32(eax,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8cad98;}
L8cad72:;
ecx=M32(esi,12);
eax=(esi+12);
edi=M32(ebp-0x3cu,0);
ecx=ecx^eax;
eax=M32(ebp-0x24u,0);
edx=M32(esi,8);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx&eax;
eax=M32(edi+ecx*4,0);
M32(esi,8)=eax;
M32(edi+ecx*4,0)=esi;
esi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8cad72;}
L8cad95:;
ecx=M32(ebp-0x18u,0);
L8cad98:;
eax=M32(ebp-0x34u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=ecx;
edx=M32(eax,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8cad68;}
L8cada5:;
edi=M32(ebp-0x30u,0);
L8cada8:;
esi=M32(ebp-0x34u,0);
eax=(edx*4);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
edx=M32(esi,8);
CP(0x8cadbf)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x24u,0);
esp=esp+0x8u;
M32(esi,0)=eax;
eax=M32(ebp-0x3cu,0);
M32(esi,8)=eax;
L8cadcd:;
eax=M32(ebp-0x1cu,0);
L8cadd0:;
esi=M32(ebp-0x38u,0);
ecx=edi;
esp-=4;M32(esp,0)=eax;
edx=M32(esi-0x20u,0);
SG(ebx);CP(0x8cadde)g_esp=esp;eax=f_19e65f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(esi-0x10u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
eax=M32(edi,12);
{u32 a=M32(eax-0x4u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8cae0e;}
L8cadf1:;
edx=M32(esi-0x20u,0);
{u8 a=M8(edx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8cae0e;}
L8cadfa:;
eax=M32(eax-0x10u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8cae0e;}
L8cae03:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x8cae0b)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L8cae0e:;
{u32 t=(edi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x4cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8cae27;}
L8cae1a:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x60u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x8cae27)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L8cae27:;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8cae3c;}
L8cae2f:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x78u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x8cae3c)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L8cae3c:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L8cae51:;
ecx=edi;
SG(ebx);SG(edi);CP(0x8cae58)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x8cae58);
L8cae58:;
SG(ebx);SG(edi);CP(0x8cae5d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x8cae5d);
L8cae5d:;
ecx=edi;
SG(ebx);SG(edi);CP(0x8cae64)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x8cae64);
L8cae64:;
SG(ebx);SG(edi);CP(0x8cae69)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x8cae69);
L8cae69:;
edx=0x4u;
ecx=edi;
CP(0x8cae75)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x8cae75);
}
u32 f_8cae80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L8cae80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x58u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x18u,0)=edx;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edx=0x3u;
M32(ebp-0xcu,0)=ebx;
CP(0x8cae9b)g_esp=esp;eax=f_1967dd0(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8caea8;}
L8cae9f:;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L8caea8:;
ecx=M32(ebx,20);
edi=(ebx+20);
ecx=ecx^edi;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8caec1;}
L8caeb8:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=ebx;
CP(0x8caec1)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L8caec1:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8caeda;}
L8caec8:;
ecx=M32(edi,0);
ecx=ecx^edi;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(ebx,1)=(u8)eax;
eax=M32(ecx,28);
M32(ebx,56)=eax;
M32(ecx,28)=ebx;
L8caeda:;
eax=M32(ebx,12);
ecx=ebx;
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
M32(ebp-0x2cu,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
M8(ebp-0x5u,0)=(u8)eax;
eax=M32(edi,0);
eax=eax^edi;
M32(ebp-0x30u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8caf03;}
L8caefa:;
CP(0x8caeff)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L8caf23;
L8caf03:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(eax+312);
CP(0x8caf14)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L8caf23:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8cc143;}
L8caf2b:;
ecx=M32(ebp-0x30u,0);
eax=M8(ebp-0x5u,0);
{u32 t=(ecx+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(edi,0);
eax=eax^edi;
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,2)=0x6u;
M8(esi,1)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
M8(esi,0)=(u8)eax;
M8(ebp-0x5u,0)=(u8)eax;
eax=(esi+16);
{u32 a=eax;u32 r=0-a;eax=r;}
M16(esi,3)=0xffu;
M32(esi,16)=eax;
eax=(esi+20);
{u32 a=eax;u32 r=0-a;eax=r;}
M32(esi,8)=0x0u;
M32(esi,20)=eax;
eax=0x29b20c0u;
eax=eax-ecx;
M32(esi,12)=0x0u;
M16(esi,6)=0x0u;
M8(esi,5)=0x0u;
M32(ecx,0)=eax;
ecx=M32(edi,0);
edx=(u32)(i32)(i8)M8(0x3d14fb0u,0);
ecx=ecx^edi;
M32(ebp-0x30u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8cafac;}
L8cafa3:;
ecx=ebx;
CP(0x8cafaa)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L8cafc0;
L8cafac:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x8cafbd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L8cafc0:;
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8cc143;}
L8cafcb:;
ecx=M32(ebp-0x30u,0);
edx=(esi+24);
eax=M8(ebp-0x5u,0);
{u32 t=(ecx+40),b=0xffffff80u;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ecx+eax*4+320),b=0xffffff80u;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x28u,0);
eax=eax-edx;
ecx=0;
M32(edx,0)=eax;

L8caff0:;
eax=M32(edx,0);
eax=eax+ecx;
ecx=ecx+0x20u;
M32(eax+edx,28)=0x0u;
M32(eax+edx,12)=0x0u;
{u32 a=ecx,b=0x80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8caff0;}
L8cb00f:;
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp,8);
M16(esi,5)=0x203u;
M32(esi,12)=0x4u;
M32(eax,0)=esi;
M32(eax,12)=0x6u;
eax=(ebp-0x4cu);
{u32 t=(ebx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esp-=4;M32(esp,0)=0x377cec0u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x8cb03d)g_esp=esp;eax=f_1cc8e70(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,8);
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=0x377ceb8u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x8cb04e)g_esp=esp;eax=f_1cc8e70(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp-0x48u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8cb065;}
L8cb054:;
edx=M32(ebp-0x4cu,0);
{u16 a=M16(edx,14),b=0x4u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8cb065;}
L8cb05e:;
edx=M32(edx,0);
M32(ebp-0x28u,0)=edx;
goto L8cb06c;
L8cb065:;
M32(ebp-0x28u,0)=0x0u;
L8cb06c:;
ecx=M32(edi,0);
ecx=ecx^edi;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8cb081;}
L8cb078:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=ebx;
CP(0x8cb081)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L8cb081:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8cb09a;}
L8cb088:;
ecx=M32(edi,0);
ecx=ecx^edi;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(ebx,1)=(u8)eax;
eax=M32(ecx,28);
M32(ebx,56)=eax;
M32(ecx,28)=ebx;
L8cb09a:;
eax=M32(ebx,12);
ecx=ebx;
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
M32(ebp-0x1cu,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
M8(ebp-0x5u,0)=(u8)eax;
eax=M32(edi,0);
eax=eax^edi;
M32(ebp-0x30u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8cb0c3;}
L8cb0ba:;
CP(0x8cb0bf)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L8cb0e3;
L8cb0c3:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(eax+312);
CP(0x8cb0d4)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L8cb0e3:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8cc143;}
L8cb0eb:;
ecx=M32(ebp-0x30u,0);
eax=M8(ebp-0x5u,0);
{u32 t=(ecx+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=0x29b20c0u;
eax=M32(edi,0);
eax=eax^edi;
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,2)=0x6u;
M8(esi,1)=(u8)eax;
eax=M8(ebx,4);
M8(esi,0)=(u8)eax;
eax=(esi+16);
{u32 a=eax;u32 r=0-a;eax=r;}
M16(esi,3)=0xffu;
M32(esi,16)=eax;
eax=(esi+20);
{u32 a=eax;u32 r=0-a;eax=r;}
M32(esi,8)=0x0u;
M32(esi,20)=eax;
eax=(esi+24);
ecx=ecx-eax;
M32(esi,12)=0x0u;
M16(esi,6)=0x0u;
M8(esi,5)=0x0u;
M32(eax,0)=ecx;
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8cb253;}
L8cb15a:;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8cb172;}
L8cb165:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8cb165;}
L8cb172:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(ebp-0x2cu,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L8cc14f;}
L8cb188:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(ebp-0x20u,0)=eax;
M8(ebp-0x5u,0)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8cc2b4;}
L8cb1a2:;
edx=M32(edi,0);
ecx=eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx^edi;
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x30u,0)=edx;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8cb1d1;}
L8cb1bb:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8cb1d1;}
L8cb1c6:;
edx=eax;
ecx=ebx;
CP(0x8cb1cf)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L8cb1e1;
L8cb1d1:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x8cb1de)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L8cb1e1:;
ecx=M32(ebp-0x28u,0);
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8cb1f3;}
L8cb1eb:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8cc143;}
L8cb1f3:;
edx=M32(ebp-0x30u,0);
eax=M8(ebp-0x5u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x24u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8cb23e;}
L8cb215:;
edx=0;
edi=eax;

L8cb220:;
eax=(ecx+edx);
eax=eax+M32(ecx,0);
edx=(edx+32);
M32(eax,28)=0x0u;
M32(eax,12)=0x0u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L8cb220;}
L8cb23b:;
edi=(ebx+20);
L8cb23e:;
ecx=M32(ebp-0x2cu,0);
eax=(eax&0xffffff00u)|(u8)(0x1u);
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,6)=(u8)ecx;
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x20u,0);
M32(esi,12)=eax;
L8cb253:;
eax=M32(ebp-0x1cu,0);
x0=(V){0,0,0,0};
M64(ebp-0x44u,0)=v_lo64(x0);
ecx=0;
edx=M32(ebp-0x40u,0);
M32(ebp-0x28u,0)=edx;
edx=M32(ebp-0x44u,0);
M32(eax,0)=esi;
M32(eax,12)=0x6u;
{u32 t=(ebx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=0;
M32(ebp-0x24u,0)=edx;
L8cb27b:;
{u8 a=M8(ebp-0x48u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,12);
M32(ebp-0x10u,0)=esi;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x2cu,0)=eax;
if((fa!=fb)){goto L8cb662;}
L8cb291:;
edx=M32(ebp-0x4cu,0);
{u16 a=M16(edx,14),b=0x4u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8cb662;}
L8cb29f:;
{u32 a=ecx,b=M32(edx,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8cb662;}
L8cb2a7:;
{u8 a=M8(ebp-0x50u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8cb36b;}
L8cb2b1:;
eax=M32(ebp-0x54u,0);
{u16 a=M16(eax,14),b=0x4u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8cb36b;}
L8cb2bf:;
{u32 a=ecx,b=M32(eax,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8cb36b;}
L8cb2c7:;
ecx=M32(eax,8);
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L8cb384;}
L8cb2d2:;
edx=M16(ecx,14);
eax=edx;
M32(ebp-0x30u,0)=eax;
eax=(eax&0xffffff00u)|(u8)((u8)edx);
{u32 n=6;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8cb2eb;}
L8cb2e4:;
esi=M32(ecx,0);
goto L8cb386;
L8cb2eb:;
{u32 n=4;u8 a=(u8)edx;u8 r=(u8)((u32)a>>n);edx=(edx&0xffffff00u)|(u8)(r);}
{u8 a=(u8)edx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8cb384;}
L8cb2f7:;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=0x200u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8cb30e;}
L8cb301:;
x0=v_q(M64(ecx,0));
g_x0=x0;CP(0x8cb30a)g_esp=esp;eax=f_269d9d0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
goto L8cb386;
L8cb30e:;
{u8 a=(u8)eax,b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8cb323;}
L8cb312:;
x0=v_d(M32(ecx,0));
x0=S_cvtdq2pd(x0,x0);
g_x0=x0;CP(0x8cb31f)g_esp=esp;eax=f_269d9d0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
goto L8cb386;
L8cb323:;
{u8 a=(u8)eax,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8cb346;}
L8cb327:;
eax=M32(ecx,0);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
g_x0=x0;CP(0x8cb342)g_esp=esp;eax=f_269d9d0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
goto L8cb386;
L8cb346:;
edx=M32(ecx,4);
ecx=M32(ecx,0);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr<0)){goto L8cb35d;}
L8cb34f:;
CP(0x8cb354)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
g_x0=x0;CP(0x8cb359)g_esp=esp;eax=f_269d9d0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
goto L8cb386;
L8cb35d:;
CP(0x8cb362)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
g_x0=x0;CP(0x8cb367)g_esp=esp;eax=f_269d9d0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
goto L8cb386;
L8cb36b:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x4304888u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L8cc165;}
L8cb384:;
esi=0;
L8cb386:;
eax=M32(ebp-0x18u,0);
ecx=(esi-0x1u);
{u8 a=M8(eax,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8cb4a1;}
L8cb396:;
eax=M32(eax,0);
{u16 a=M16(eax,14),b=0x4u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8cb4a1;}
L8cb3a3:;
{u32 a=ecx,b=M32(eax,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8cb4a1;}
L8cb3ab:;
edi=M32(eax,8);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=ecx,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L8cb4ba;}
L8cb3b9:;
{u16 a=M16(edi,14),b=0x3u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8cb4ba;}
L8cb3c4:;
esp-=4;M32(esp,0)=0x377cea8u;
eax=(ebp-0x40u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x8cb3d4)g_esp=esp;eax=f_1ccaf70(ecx,0);esp+=12;edx=RG(edx);
edx=M32(edi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(edi,8);
{u32 a=M32(eax,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8cb4ba;}
L8cb3e4:;
esp-=4;M32(esp,0)=0x377cea8u;
ecx=edi;
SG(ebx);CP(0x8cb3f0)g_esp=esp;eax=f_1ccafd0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L8cb4d3;}
L8cb3fd:;
edx=M16(eax,14);
ecx=edx;
M32(ebp-0x30u,0)=ecx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8cb418;}
L8cb40e:;
ecx=M32(eax,0);
edx=M32(eax,4);
goto L8cb4e1;
L8cb418:;
{u32 n=4;u8 a=(u8)edx;u8 r=(u8)((u32)a>>n);edx=(edx&0xffffff00u)|(u8)(r);}
{u8 a=(u8)edx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8cb4d3;}
L8cb424:;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x200u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8cb43f;}
L8cb42f:;
x0=v_q(M64(eax,0));
g_x0=x0;CP(0x8cb438)g_esp=esp;eax=f_269da50(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
goto L8cb4e1;
L8cb43f:;
{u8 a=(u8)ecx,b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8cb458;}
L8cb444:;
x0=v_d(M32(eax,0));
x0=S_cvtdq2pd(x0,x0);
g_x0=x0;CP(0x8cb451)g_esp=esp;eax=f_269da50(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
goto L8cb4e1;
L8cb458:;
{u8 a=(u8)ecx,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8cb47c;}
L8cb45d:;
eax=M32(eax,0);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
g_x0=x0;CP(0x8cb478)g_esp=esp;eax=f_269da50(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
goto L8cb4e1;
L8cb47c:;
edx=M32(eax,4);
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
ecx=M32(eax,0);
if(!((i8)fr<0)){goto L8cb493;}
L8cb485:;
CP(0x8cb48a)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
g_x0=x0;CP(0x8cb48f)g_esp=esp;eax=f_269da50(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
goto L8cb4e1;
L8cb493:;
CP(0x8cb498)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
g_x0=x0;CP(0x8cb49d)g_esp=esp;eax=f_269da50(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
goto L8cb4e1;
L8cb4a1:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x4304888u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L8cc1a8;}
L8cb4ba:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x4304888u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L8cc1eb;}
L8cb4d3:;
x0=(V){0,0,0,0};
M64(ebp-0x3cu,0)=v_lo64(x0);
ecx=M32(ebp-0x3cu,0);
edx=M32(ebp-0x38u,0);
L8cb4e1:;
{u32 t=(ebp-0x24u);u32 b=ecx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ebx,12);
{u32 t=(ebp-0x28u),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ecx=M32(ebp-0x4cu,0);
x0=v_d(esi);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(eax,12)=0x3u;
x0=S_addsd(x0,v_q(M64(esi*8+0x399a4e0u,0)));
M64(eax,0)=v_lo64(x0);
{u32 t=(ebx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u16 a=M16(ecx,14),b=0x4u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8cb5c3;}
L8cb51b:;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8cb5c3;}
L8cb526:;
eax=M32(ecx,8);
ecx=M32(ebp-0x10u,0);
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L8cb5dc;}
L8cb534:;
edx=M16(ecx,14);
eax=edx;
M32(ebp-0x30u,0)=eax;
eax=(eax&0xffffff00u)|(u8)((u8)edx);
{u32 n=6;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8cb54d;}
L8cb546:;
eax=M32(ecx,0);
goto L8cb5de;
L8cb54d:;
{u32 n=4;u8 a=(u8)edx;u8 r=(u8)((u32)a>>n);edx=(edx&0xffffff00u)|(u8)(r);}
{u8 a=(u8)edx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8cb5dc;}
L8cb559:;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=0x200u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8cb56e;}
L8cb563:;
x0=v_q(M64(ecx,0));
g_x0=x0;CP(0x8cb56c)g_esp=esp;eax=f_269d9d0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L8cb5de;
L8cb56e:;
{u8 a=(u8)eax,b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8cb581;}
L8cb572:;
x0=v_d(M32(ecx,0));
x0=S_cvtdq2pd(x0,x0);
g_x0=x0;CP(0x8cb57f)g_esp=esp;eax=f_269d9d0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L8cb5de;
L8cb581:;
{u8 a=(u8)eax,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8cb5a2;}
L8cb585:;
eax=M32(ecx,0);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
g_x0=x0;CP(0x8cb5a0)g_esp=esp;eax=f_269d9d0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L8cb5de;
L8cb5a2:;
edx=M32(ecx,4);
ecx=M32(ecx,0);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr<0)){goto L8cb5b7;}
L8cb5ab:;
CP(0x8cb5b0)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
g_x0=x0;CP(0x8cb5b5)g_esp=esp;eax=f_269d9d0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L8cb5de;
L8cb5b7:;
CP(0x8cb5bc)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
g_x0=x0;CP(0x8cb5c1)g_esp=esp;eax=f_269d9d0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L8cb5de;
L8cb5c3:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x4304888u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L8cc22e;}
L8cb5dc:;
eax=0;
L8cb5de:;
esi=M32(ebx,12);
edx=M32(esi-0x20u,0);
{u8 a=M8(edx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8cc2bb;}
L8cb5ee:;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
SG(ebx);CP(0x8cb5f6)g_esp=esp;eax=f_19e53b0(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(esi-0x10u,0);
esp=esp+0x4u;
edi=(ebx+20);
MV(eax,0)=x0;
edx=M32(ebx,12);
{u32 a=M32(edx-0x4u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8cb64f;}
L8cb60c:;
esi=M32(esi-0x20u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8cb64f;}
L8cb616:;
edx=M32(edx-0x10u,0);
{u8 a=M8(edx,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8cb64f;}
L8cb61f:;
ecx=M32(edi,0);
ecx=ecx^edi;
{u8 a=M8(ecx,21),b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8cb641;}
L8cb629:;
CP(0x8cb62e)g_esp=esp;eax=f_19b14a0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x14u,0);
esi=M32(ebp-0x10u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 t=(ebx+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi+0x10u;
goto L8cb27b;
L8cb641:;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(esi,1)=(u8)eax;
eax=M32(ecx,28);
M32(esi,28)=eax;
M32(ecx,28)=esi;
L8cb64f:;
ecx=M32(ebp-0x14u,0);
esi=M32(ebp-0x10u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 t=(ebx+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi+0x10u;
goto L8cb27b;
L8cb662:;
eax=M32(eax-0x20u,0);
{u8 a=M8(eax,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8cc2bb;}
L8cb66f:;
esi=0x8u;
edx=esi;

L8cb680:;
ecx=M8(edx+0x377cee3u,0);
eax=esi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
esi=esi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L8cb680;}
L8cb69c:;
eax=M32(edi,0);
eax=eax^edi;
ecx=M32(eax,8);
eax=M32(eax,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&esi;
edx=M32(ecx+eax*4,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8cb6d8;}
L8cb6af:;

L8cb6b0:;
eax=M32(edx,16);
ecx=(edx+16);
eax=eax+ecx;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8cb6d1;}
L8cb6bd:;
eax=0x6c696843u;
{u32 a=eax,b=M32(edx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8cb6d1;}
L8cb6c7:;
eax=0x6e657264u;
{u32 a=eax,b=M32(edx,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8cb6fb;}
L8cb6d1:;
edx=M32(edx,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8cb6b0;}
L8cb6d8:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
ecx=ebx;
edx=(u32)(i32)(i8)M8(0x3d14f4du,0);
M8(ebp-0x5u,0)=(u8)eax;
eax=M32(edi,0);
eax=eax^edi;
M32(ebp-0x30u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8cb72a;}
L8cb6f2:;
CP(0x8cb6f7)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L8cb74a;
L8cb6fb:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,1));
M8(ebp-0x5u,0)=(u8)eax;
eax=M32(edi,0);
eax=eax^edi;
ecx=M8(eax,20);
eax=M8(ebp-0x5u,0);
{u32 a=ecx;u32 r=~a;ecx=r;}
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L8cb943;}
L8cb71d:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x5u,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax^0x3u);
M8(edx,1)=(u8)eax;
goto L8cb943;
L8cb72a:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1du;
esp-=4;M32(esp,0)=0x45u;
edx=(eax+312);
CP(0x8cb73b)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L8cb74a:;
M32(ebp-0x18u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8cc143;}
L8cb755:;
ecx=M32(ebp-0x30u,0);
eax=M8(ebp-0x5u,0);
{u32 t=(ecx+40),b=0x1du;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x1du;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edx+16);
eax=M32(edi,0);
eax=eax^edi;
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,2)=0x5u;
M8(edx,1)=(u8)eax;
eax=M8(ebx,4);
M8(edx,0)=(u8)eax;
eax=0xffff8000u;
M16(edx,4)=(u16)eax;
eax=(edx+12);
eax=eax^esi;
M32(edx,12)=eax;
eax=0x8u;
eax=eax-ecx;
M32(ecx,0)=eax;
M32(edx,20)=0x6c696843u;
M32(edx,24)=0x6e657264u;
M8(edx,28)=0x0u;
edx=M32(edi,0);
edx=edx^edi;
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&esi;
esi=M32(ebp-0x18u,0);
eax=M32(eax+ecx*4,0);
M32(esi,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=esi;
eax=M32(edx,0);
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp-0x10u,0)=eax;
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L8cb941;}
L8cb7da:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L8cb941;}
L8cb7e5:;
eax=eax+eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8cc2b4;}
L8cb7f2:;
edx=M32(edi,0);
ecx=(eax*4);
edx=edx^edi;
M32(ebp-0x20u,0)=ecx;
eax=(ecx-0x1u);
M32(ebp-0x30u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8cb828;}
L8cb80d:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8cb828;}
L8cb818:;
edx=eax;
ecx=ebx;
CP(0x8cb821)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
M32(ebp-0x14u,0)=esi;
goto L8cb83d;
L8cb828:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x8cb835)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x14u,0)=eax;
esi=eax;
L8cb83d:;
eax=M32(ebp-0x20u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8cb84c;}
L8cb844:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8cc143;}
L8cb84c:;
ecx=M32(ebp-0x30u,0);
ebx=M32(ebp-0x10u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+320),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ebx+ebx);
edx=M32(edi,0);
ebx=M32(ebp-0xcu,0);
edx=edx^edi;
M32(ebp-0x1cu,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8cb87a;}
L8cb86c:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=esi;
ecx=eax;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=(ebx+20);
L8cb87a:;
eax=M32(edx,0);
ecx=0;
M32(ebp-0x20u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8cb8d6;}
L8cb885:;
edi=M32(ebp-0x14u,0);
L8cb888:;
eax=M32(edx,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8cb8c3;}
L8cb892:;
ecx=M32(ebp-0x10u,0);
eax=(ecx*2-0x1u);
M32(ebp-0x30u,0)=eax;
ebx=eax;
L8cb8a1:;
ecx=M32(esi,12);
eax=(esi+12);
edx=M32(esi,8);
ecx=ecx^eax;
ecx=ecx&ebx;
eax=M32(edi+ecx*4,0);
M32(esi,8)=eax;
M32(edi+ecx*4,0)=esi;
esi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8cb8a1;}
L8cb8bd:;
ecx=M32(ebp-0x20u,0);
edx=M32(ebp-0x1cu,0);
L8cb8c3:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8cb888;}
L8cb8cd:;
ebx=M32(ebp-0xcu,0);
esi=M32(ebp-0x14u,0);
edi=(ebx+20);
L8cb8d6:;
ecx=M32(edx,8);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x20u,0)=ecx;
ecx=M32(edi,0);
M32(ebp-0x14u,0)=eax;
ecx=ecx^edi;
edx=M32(ebp-0x14u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x30u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8cb910;}
L8cb8f4:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8cb910;}
L8cb8ff:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
edx=eax;
ecx=ebx;
CP(0x8cb90b)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L8cb921;
L8cb910:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x8cb91e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L8cb921:;
eax=M32(ebp-0x30u,0);
ecx=M32(ebp-0x14u,0);
edx=M32(ebp-0x10u,0);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x1cu,0);
ecx=(edx+edx);
M32(eax,8)=esi;
esi=M32(ebp-0x18u,0);
M32(eax,0)=ecx;
L8cb941:;
edx=esi;
L8cb943:;
esi=M32(ebp-0x2cu,0);
ecx=ebx;
esp-=4;M32(esp,0)=edx;
edx=M32(esi-0x20u,0);
SG(ebx);CP(0x8cb951)g_esp=esp;eax=f_19e65f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(esi-0x10u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
edx=M32(ebx,12);
{u32 a=M32(edx-0x4u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8cb996;}
L8cb964:;
esi=M32(esi-0x20u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8cb996;}
L8cb96e:;
edx=M32(edx-0x10u,0);
{u8 a=M8(edx,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8cb996;}
L8cb977:;
ecx=M32(edi,0);
ecx=ecx^edi;
{u8 a=M8(ecx,21),b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8cb988;}
L8cb981:;
CP(0x8cb986)g_esp=esp;eax=f_19b14a0(ecx,edx);esp+=4;edx=RG(edx);
goto L8cb996;
L8cb988:;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(esi,1)=(u8)eax;
eax=M32(ecx,28);
M32(esi,28)=eax;
M32(ecx,28)=esi;
L8cb996:;
eax=M32(ebp,8);
{u32 t=(ebx+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
{u8 a=M8(eax,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8cba9b;}
L8cb9a7:;
esi=M32(eax,0);
{u16 a=M16(esi,14),b=0x3u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8cba9b;}
L8cb9b4:;
esp-=4;M32(esp,0)=0x377cea8u;
eax=(ebp-0x40u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x8cb9c4)g_esp=esp;eax=f_1ccaf70(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(esi,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esi,8);
{u32 a=M32(eax,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8cba9b;}
L8cb9d4:;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=0x377cea8u;
ecx=M32(esi,0);
SG(ebx);CP(0x8cb9e3)g_esp=esp;eax=f_1ccafd0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L8cbab4;}
L8cb9f0:;
edx=M16(eax,14);
ecx=edx;
M32(ebp-0x30u,0)=ecx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8cba0b;}
L8cba01:;
ecx=M32(eax,0);
eax=M32(eax,4);
goto L8cbac2;
L8cba0b:;
{u32 n=4;u8 a=(u8)edx;u8 r=(u8)((u32)a>>n);edx=(edx&0xffffff00u)|(u8)(r);}
{u8 a=(u8)edx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8cbab4;}
L8cba17:;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x200u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8cba34;}
L8cba22:;
x0=v_q(M64(eax,0));
g_x0=x0;CP(0x8cba2b)g_esp=esp;eax=f_269da50(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
eax=edx;
goto L8cbac2;
L8cba34:;
{u8 a=(u8)ecx,b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8cba4c;}
L8cba39:;
x0=v_d(M32(eax,0));
x0=S_cvtdq2pd(x0,x0);
g_x0=x0;CP(0x8cba46)g_esp=esp;eax=f_269da50(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
eax=edx;
goto L8cbac2;
L8cba4c:;
{u8 a=(u8)ecx,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8cba72;}
L8cba51:;
eax=M32(eax,0);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
g_x0=x0;CP(0x8cba6c)g_esp=esp;eax=f_269da50(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
eax=edx;
goto L8cbac2;
L8cba72:;
edx=M32(eax,4);
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
ecx=M32(eax,0);
if(!((i8)fr<0)){goto L8cba8b;}
L8cba7b:;
CP(0x8cba80)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
g_x0=x0;CP(0x8cba85)g_esp=esp;eax=f_269da50(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
eax=edx;
goto L8cbac2;
L8cba8b:;
CP(0x8cba90)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
g_x0=x0;CP(0x8cba95)g_esp=esp;eax=f_269da50(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
eax=edx;
goto L8cbac2;
L8cba9b:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x4304888u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L8cc271;}
L8cbab4:;
x0=(V){0,0,0,0};
M64(ebp-0x4cu,0)=v_lo64(x0);
ecx=M32(ebp-0x4cu,0);
eax=M32(ebp-0x48u,0);
L8cbac2:;
esi=M32(ebx,12);
edx=eax;
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x14u,0)=eax;
CP(0x8cbad2)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
x0=S_divsd(x0,v_q(M64(0x3990a48u,0)));
M32(esi,12)=0x3u;
M64(esi,0)=v_lo64(x0);
eax=M32(ebx,12);
eax=eax+0x10u;
M32(ebx,12)=eax;
M32(ebp-0x40u,0)=eax;
eax=M32(eax-0x20u,0);
{u8 a=M8(eax,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8cc2bb;}
L8cbafe:;
edx=0xdu;
esi=edx;

L8cbb10:;
ecx=M8(esi+0x377cea7u,0);
eax=edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edx=edx^ecx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L8cbb10;}
L8cbb2c:;
eax=M32(edi,0);
eax=eax^edi;
M32(ebp-0x30u,0)=edx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edx;
edi=M32(eax+ecx*4,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8cbb7e;}
L8cbb42:;
eax=M32(edi,16);
ecx=(edi+16);
eax=eax+ecx;
{u32 a=eax,b=0xdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8cbb77;}
L8cbb4f:;
edx=(edi+20);
ecx=0x377cea8u;
esi=(eax-0x4u);

L8cbb60:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8cbb77;}
L8cbb66:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8cbb60;}
L8cbb71:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8cbba2;}
L8cbb77:;
edi=M32(edi,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8cbb42;}
L8cbb7e:;
edi=M32(ebx,20);
esi=(ebx+20);
edx=(u32)(i32)(i8)M8(0x3d14f52u,0);
edi=edi^esi;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
ecx=ebx;
M8(ebp-0x5u,0)=(u8)eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8cbbcf;}
L8cbb99:;
CP(0x8cbb9e)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L8cbbef;
L8cbba2:;
eax=M32(ebx,20);
esi=(ebx+20);
edx=(edx&0xffffff00u)|(u8)(M8(edi,1));
eax=eax^esi;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L8cbdec;}
L8cbbc4:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(edi,1)=(u8)edx;
goto L8cbdec;
L8cbbcf:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x22u;
esp-=4;M32(esp,0)=0x4au;
edx=(edi+312);
CP(0x8cbbe0)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L8cbbef:;
M32(ebp-0x20u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8cc143;}
L8cbbfa:;
{u32 t=(edi+40),b=0x22u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edx+16);
eax=M8(ebp-0x5u,0);
{u32 t=(edi+eax*4+320),b=0x22u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,0);
eax=eax^esi;
edi=M32(ebp-0x20u,0);
eax=M8(eax,20);
M8(edx,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,1)=(u8)eax;
eax=M8(ebx,4);
M8(edx,0)=(u8)eax;
eax=0xffff8000u;
M16(edx,4)=(u16)eax;
eax=(edx+12);
eax=eax^M32(ebp-0x30u,0);
M32(edx,12)=eax;
eax=0xdu;
eax=eax-ecx;
M32(ecx,0)=eax;
x0=v_q(M64(0x377cea8u,0));
M64(edx,20)=v_lo64(x0);
eax=M32(0x377ceb0u,0);
M32(edx,28)=eax;
eax=M8(0x377ceb4u,0);
M8(edx,32)=(u8)eax;
M8(edx,33)=0x0u;
edx=M32(esi,0);
edx=edx^esi;
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&M32(ebp-0x30u,0);
eax=M32(eax+ecx*4,0);
M32(edi,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=edi;
eax=M32(edx,0);
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp-0x1cu,0)=eax;
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L8cbdec;}
L8cbc8f:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L8cbdec;}
L8cbc9a:;
eax=eax+eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8cc2b4;}
L8cbca7:;
edx=M32(esi,0);
ecx=(eax*4);
edx=edx^esi;
M32(ebp-0x2cu,0)=ecx;
eax=(ecx-0x1u);
M32(ebp-0x30u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8cbcdd;}
L8cbcc2:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8cbcdd;}
L8cbccd:;
edx=eax;
ecx=ebx;
CP(0x8cbcd6)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
M32(ebp-0x18u,0)=edi;
goto L8cbcf2;
L8cbcdd:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x8cbcea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x18u,0)=eax;
edi=eax;
L8cbcf2:;
eax=M32(ebp-0x2cu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8cbd01;}
L8cbcf9:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8cc143;}
L8cbd01:;
ecx=M32(ebp-0x30u,0);
ebx=M32(ebp-0x1cu,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+320),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ebx+ebx);
edx=M32(esi,0);
ebx=M32(ebp-0xcu,0);
edx=edx^esi;
M32(ebp-0x30u,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8cbd2d;}
L8cbd21:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=eax;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x18u,0);
L8cbd2d:;
eax=M32(edx,0);
ecx=0;
M32(ebp-0x2cu,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8cbd83;}
L8cbd38:;
eax=M32(edx,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8cbd73;}
L8cbd42:;
ecx=M32(ebp-0x1cu,0);
eax=(ecx*2-0x1u);
M32(ebp-0x18u,0)=eax;
ebx=eax;
L8cbd51:;
ecx=M32(esi,12);
eax=(esi+12);
edx=M32(esi,8);
ecx=ecx^eax;
ecx=ecx&ebx;
eax=M32(edi+ecx*4,0);
M32(esi,8)=eax;
M32(edi+ecx*4,0)=esi;
esi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8cbd51;}
L8cbd6d:;
ecx=M32(ebp-0x2cu,0);
edx=M32(ebp-0x30u,0);
L8cbd73:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x2cu,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8cbd38;}
L8cbd7d:;
ebx=M32(ebp-0xcu,0);
esi=(ebx+20);
L8cbd83:;
ecx=M32(edx,8);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x2cu,0)=ecx;
ecx=M32(esi,0);
M32(ebp-0x18u,0)=eax;
ecx=ecx^esi;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x38u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x18u,0);
if((ca>=cb)){goto L8cbdbb;}
L8cbda1:;
edx=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8cbdbb;}
L8cbdac:;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x8cbdb6)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L8cbdcc;
L8cbdbb:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x8cbdc9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L8cbdcc:;
eax=M32(ebp-0x38u,0);
ecx=M32(ebp-0x18u,0);
edx=M32(ebp-0x1cu,0);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x30u,0);
ecx=(edx+edx);
M32(eax,8)=edi;
edi=M32(ebp-0x20u,0);
M32(eax,0)=ecx;
L8cbdec:;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x40u,0);
ecx=ebx;
edx=M32(edi-0x20u,0);
SG(ebx);CP(0x8cbdfa)g_esp=esp;eax=f_19e65f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
edx=M32(ebx,12);
{u32 a=M32(edx-0x4u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8cbe3f;}
L8cbe0d:;
edi=M32(edi-0x20u,0);
eax=(eax&0xffffff00u)|(u8)(M8(edi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8cbe3f;}
L8cbe17:;
edx=M32(edx-0x10u,0);
{u8 a=M8(edx,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8cbe3f;}
L8cbe20:;
ecx=M32(esi,0);
ecx=ecx^esi;
{u8 a=M8(ecx,21),b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8cbe31;}
L8cbe2a:;
CP(0x8cbe2f)g_esp=esp;eax=f_19b14a0(ecx,edx);esp+=4;edx=RG(edx);
goto L8cbe3f;
L8cbe31:;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(edi,1)=(u8)eax;
eax=M32(ecx,28);
M32(edi,28)=eax;
M32(ecx,28)=edi;
L8cbe3f:;
esi=M32(ebx,12);
ecx=M32(ebp-0x10u,0);
esi=esi-0x10u;
{u32 b=M32(ebp-0x24u,0),a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp-0x14u,0);
{u32 c=(ca<cb)?1:0;u32 b=M32(ebp-0x28u,0),a=edx;u32 r=(u32)(a-b-c);edx=r;}
M32(ebx,12)=esi;
CP(0x8cbe59)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
x0=S_divsd(x0,v_q(M64(0x3990a48u,0)));
M32(esi,12)=0x3u;
M64(esi,0)=v_lo64(x0);
eax=M32(ebx,12);
eax=eax+0x10u;
M32(ebx,12)=eax;
M32(ebp-0x38u,0)=eax;
eax=M32(eax-0x20u,0);
{u8 a=M8(eax,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8cc2bb;}
L8cbe85:;
edi=0x8u;
edx=edi;

L8cbe90:;
ecx=M8(edx+0x3776eb3u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L8cbe90;}
L8cbeac:;
eax=M32(ebx,20);
esi=(ebx+20);
eax=eax^esi;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
edx=M32(eax+ecx*4,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8cbeeb;}
L8cbec3:;
eax=M32(edx,16);
ecx=(edx+16);
eax=eax+ecx;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8cbee4;}
L8cbed0:;
eax=0x61727544u;
{u32 a=eax,b=M32(edx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8cbee4;}
L8cbeda:;
eax=0x6e6f6974u;
{u32 a=eax,b=M32(edx,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8cbf0e;}
L8cbee4:;
edx=M32(edx,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8cbec3;}
L8cbeeb:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
ecx=ebx;
edx=(u32)(i32)(i8)M8(0x3d14f4du,0);
M8(ebp-0x5u,0)=(u8)eax;
eax=M32(esi,0);
eax=eax^esi;
M32(ebp-0x40u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8cbf3d;}
L8cbf05:;
CP(0x8cbf0a)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L8cbf5d;
L8cbf0e:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,1));
M8(ebp-0x5u,0)=(u8)eax;
eax=M32(esi,0);
eax=eax^esi;
ecx=M8(eax,20);
eax=M8(ebp-0x5u,0);
{u32 a=ecx;u32 r=~a;ecx=r;}
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L8cc0f8;}
L8cbf30:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x5u,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax^0x3u);
M8(edx,1)=(u8)eax;
goto L8cc0f8;
L8cbf3d:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1du;
esp-=4;M32(esp,0)=0x45u;
edx=(eax+312);
CP(0x8cbf4e)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L8cbf5d:;
M32(ebp-0x24u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8cc143;}
L8cbf68:;
ecx=M32(ebp-0x40u,0);
eax=M8(ebp-0x5u,0);
{u32 t=(ecx+40),b=0x1du;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x1du;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=0x8u;
eax=M32(esi,0);
eax=eax^esi;
eax=M8(eax,20);
M8(edx,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,1)=(u8)eax;
eax=M8(ebx,4);
M8(edx,0)=(u8)eax;
eax=0xffff8000u;
M16(edx,4)=(u16)eax;
eax=(edx+12);
eax=eax^edi;
M32(edx,12)=eax;
eax=(edx+16);
ecx=ecx-eax;
M32(eax,0)=ecx;
eax=M32(0x3776eb4u,0);
ecx=M32(0x3776eb8u,0);
M32(edx,20)=eax;
M32(edx,24)=ecx;
M8(edx,28)=0x0u;
edx=M32(esi,0);
edx=edx^esi;
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
edi=M32(ebp-0x24u,0);
eax=M32(eax+ecx*4,0);
M32(edi,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=edi;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L8cc0f6;}
L8cbfed:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L8cc0f6;}
L8cbff8:;
eax=eax+eax;
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8cc2b4;}
L8cc008:;
edx=M32(esi,0);
ecx=(eax*4);
edx=edx^esi;
M32(ebp-0x30u,0)=ecx;
eax=(ecx-0x1u);
M32(ebp-0x40u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8cc03e;}
L8cc023:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8cc03e;}
L8cc02e:;
edx=eax;
ecx=ebx;
CP(0x8cc037)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
M32(ebp-0x2cu,0)=edi;
goto L8cc053;
L8cc03e:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x8cc04b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x2cu,0)=eax;
edi=eax;
L8cc053:;
eax=M32(ebp-0x30u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8cc062;}
L8cc05a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8cc143;}
L8cc062:;
ecx=M32(ebp-0x40u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+320),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(esi,0);
edx=edx^esi;
esi=M32(ebp-0x28u,0);
M32(ebp-0x20u,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8cc088;}
L8cc07c:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=eax;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x2cu,0);
L8cc088:;
eax=M32(edx,0);
ecx=0;
M32(ebp-0x30u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8cc0d8;}
L8cc093:;
eax=M32(edx,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8cc0c8;}
L8cc09d:;
eax=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x40u,0)=eax;
ebx=eax;
L8cc0a6:;
ecx=M32(esi,12);
eax=(esi+12);
edx=M32(esi,8);
ecx=ecx^eax;
ecx=ecx&ebx;
eax=M32(edi+ecx*4,0);
M32(esi,8)=eax;
M32(edi+ecx*4,0)=esi;
esi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8cc0a6;}
L8cc0c2:;
ecx=M32(ebp-0x30u,0);
edx=M32(ebp-0x20u,0);
L8cc0c8:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x30u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8cc093;}
L8cc0d2:;
ebx=M32(ebp-0xcu,0);
esi=M32(ebp-0x28u,0);
L8cc0d8:;
edx=M32(edx,8);
ecx=ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x8cc0e8)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x20u,0);
esp=esp+0x8u;
M32(eax,8)=edi;
edi=M32(ebp-0x24u,0);
M32(eax,0)=esi;
L8cc0f6:;
edx=edi;
L8cc0f8:;
esi=M32(ebp-0x38u,0);
ecx=ebx;
esp-=4;M32(esp,0)=edx;
edx=M32(esi-0x20u,0);
SG(ebx);CP(0x8cc106)g_esp=esp;eax=f_19e65f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(esi-0x10u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
eax=M32(ebx,12);
{u32 a=M32(eax-0x4u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8cc136;}
L8cc119:;
edx=M32(esi-0x20u,0);
{u8 a=M8(edx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8cc136;}
L8cc122:;
eax=M32(eax-0x10u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8cc136;}
L8cc12b:;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x8cc133)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L8cc136:;
{u32 t=(ebx+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L8cc143:;
edx=0x4u;
ecx=ebx;
CP(0x8cc14f)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x8cc14f);
L8cc14f:;
M32(ebp-0x30u,0)=0x3e73abcu;
eax=M32(ebp-0x30u,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x8cc165)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x8cc165);
L8cc165:;
esp-=4;M32(esp,0)=0x4304888u;
CP(0x8cc16f)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x4304888u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8cb384;}
L8cc17f:;
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=0x28ac1f0u;
MV(0x4304908u,0)=x0;
CP(0x8cc193)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x4304888u;
CP(0x8cc1a0)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L8cb384;
L8cc1a8:;
esp-=4;M32(esp,0)=0x4304888u;
CP(0x8cc1b2)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x4304888u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8cb4ba;}
L8cc1c2:;
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=0x28ac1f0u;
MV(0x4304908u,0)=x0;
CP(0x8cc1d6)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x4304888u;
CP(0x8cc1e3)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L8cb4ba;
L8cc1eb:;
esp-=4;M32(esp,0)=0x4304888u;
CP(0x8cc1f5)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x4304888u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8cb4d3;}
L8cc205:;
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=0x28ac1f0u;
MV(0x4304908u,0)=x0;
CP(0x8cc219)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x4304888u;
CP(0x8cc226)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L8cb4d3;
L8cc22e:;
esp-=4;M32(esp,0)=0x4304888u;
CP(0x8cc238)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x4304888u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8cb5dc;}
L8cc248:;
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=0x28ac1f0u;
MV(0x4304908u,0)=x0;
CP(0x8cc25c)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x4304888u;
CP(0x8cc269)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L8cb5dc;
L8cc271:;
esp-=4;M32(esp,0)=0x4304888u;
CP(0x8cc27b)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x4304888u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8cbab4;}
L8cc28b:;
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=0x28ac1f0u;
MV(0x4304908u,0)=x0;
CP(0x8cc29f)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x4304888u;
CP(0x8cc2ac)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L8cbab4;
L8cc2b4:;
ecx=ebx;
SG(ebx);SG(edi);CP(0x8cc2bb)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x8cc2bb);
L8cc2bb:;
ecx=ebx;
SG(ebx);SG(edi);CP(0x8cc2c2)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x8cc2c2);
}
u32 f_8cc2d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L8cc2d0:;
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
esp-=4;M32(esp,0)=0x26fabc3u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x110u;
{u32 a=M32(edx,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x30u,0)=edi;
if((fa==fb)){goto L8d027b;}
L8cc313:;
{u32 t=M32(edx,4);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x74u);
{u32 t=M32(edx,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x8cc320)g_esp=esp;eax=f_1cc9730(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M32(ebp-0x4u,0)=0x0u;
{u8 a=M8(ebp-0x70u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8d026e;}
L8cc334:;
eax=M32(ebp-0x74u,0);
{u16 a=M16(eax,14),b=0x3u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8d026e;}
L8cc342:;
esp-=4;M32(esp,0)=0x295e7a0u;
eax=(ebp-0xf8u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x74u);
SG(ebx);CP(0x8cc356)g_esp=esp;eax=f_1cc8e70(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=eax;
CP(0x8cc361)g_esp=esp;eax=f_1ccb0d0(ecx,0);esp+=12;edx=RG(edx);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8d02c2;}
L8cc36a:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8d02c2;}
L8cc372:;
edx=(eax+2);
ecx=edi;
CP(0x8cc37c)g_esp=esp;eax=f_1967dd0(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8d026e;}
L8cc384:;
esp-=4;M32(esp,0)=0x377ced8u;
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x74u);
SG(ebx);CP(0x8cc395)g_esp=esp;eax=f_1cc8e70(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x377ced0u;
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x74u);
SG(ebx);CP(0x8cc3a6)g_esp=esp;eax=f_1cc8e70(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x377cf20u;
eax=(ebp-0x84u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x74u);
SG(ebx);CP(0x8cc3ba)g_esp=esp;eax=f_1cc8e70(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(0x3cf758cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=(edi+20);
M32(ebp-0x3cu,0)=esi;
if((fa==fb)){goto L8cd9d5;}
L8cc3cd:;
ecx=M32(esi,0);
ecx=ecx^esi;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8cc3e2;}
L8cc3d9:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x8cc3e2)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L8cc3e2:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8cc3fb;}
L8cc3e9:;
ecx=M32(esi,0);
ecx=ecx^esi;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(edi,1)=(u8)eax;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L8cc3fb:;
eax=M32(edi,12);
ecx=edi;
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
M32(ebp-0x18u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(esi,0);
eax=eax^esi;
M32(ebp-0x24u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8cc424;}
L8cc41b:;
CP(0x8cc420)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L8cc444;
L8cc424:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(eax+312);
CP(0x8cc435)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L8cc444:;
M32(ebp-0x1cu,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8d0290;}
L8cc44f:;
ecx=M32(ebp-0x24u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(ecx+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edx+20);
eax=M32(esi,0);
eax=eax^esi;
M32(ebp-0x28u,0)=ecx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,1)=(u8)eax;
M8(edx,2)=0x6u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(edx,0)=(u8)eax;
M8(ebp-0x11u,0)=(u8)eax;
eax=(edx+16);
{u32 a=eax;u32 r=0-a;eax=r;}
M32(edx,16)=eax;
eax=ecx;
M8(edx,3)=0xffu;
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ecx,0)=eax;
ecx=(edx+24);
M32(edx,8)=0x0u;
eax=0x29b20c0u;
M32(edx,12)=0x0u;
eax=eax-ecx;
M32(edx,4)=0x0u;
M32(ecx,0)=eax;
ecx=M32(esi,0);
edx=(u32)(i32)(i8)M8(0x3d14f70u,0);
ecx=ecx^esi;
M32(ebp-0x2cu,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L8cc4e2;}
L8cc4c5:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x8cc4d3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8d0290;}
L8cc4e0:;
goto L8cc50b;
L8cc4e2:;
ecx=edi;
CP(0x8cc4e9)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8d0290;}
L8cc4f4:;
eax=M32(ebp-0x2cu,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x8cc505)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x24u,0);
esp=esp+0x10u;
L8cc50b:;
ecx=M32(ebp-0x2cu,0);
eax=M8(ebp-0x11u,0);
{u32 t=(ecx+40),b=0x40u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x40u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x28u,0);
edx=edx-eax;
ecx=M32(ebp-0x1cu,0);
M32(eax,0)=edx;
edx=edx+ecx;
eax=M32(ecx,8);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L8cc550;}
L8cc532:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=0x4u;
edx=edx-M32(ecx,8);
L8cc542:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L8cc542;}
L8cc550:;
eax=M32(ebp-0x18u,0);
x0=v_q(M64(0x39905c0u,0));
M32(ecx,8)=0x4u;
M32(eax,0)=ecx;
M32(eax,12)=0x6u;
eax=M32(edi,12);
eax=eax+0x10u;
M32(edi,12)=eax;
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
eax=M32(edi,12);
eax=eax+0x10u;
M32(edi,12)=eax;
M32(ebp-0x38u,0)=eax;
eax=M32(eax-0x20u,0);
{u8 a=M8(eax,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8d02b4;}
L8cc598:;
edx=0x7u;
edi=edx;

L8cc5a0:;
ecx=M8(edi+0x295e79fu,0);
eax=edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edx=edx^ecx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L8cc5a0;}
L8cc5bc:;
eax=M32(esi,0);
edi=M32(ebp-0x30u,0);
eax=eax^esi;
M32(ebp-0x2cu,0)=edx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edx;
edx=M32(eax+ecx*4,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8cc608;}
L8cc5d5:;
eax=M32(edx,16);
ecx=(edx+16);
eax=eax+ecx;
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8cc601;}
L8cc5e2:;
eax=0x73726556u;
{u32 a=eax,b=M32(edx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8cc601;}
L8cc5ec:;
eax=0x6f69u;
{u16 a=(u16)eax,b=M16(edx,24);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8cc601;}
L8cc5f7:;
eax=0x6eu;
{u8 a=(u8)eax,b=M8(edx,26);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8cc62b;}
L8cc601:;
edx=M32(edx,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8cc5d5;}
L8cc608:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
ecx=edi;
edx=(u32)(i32)(i8)M8(0x3d14f4cu,0);
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(esi,0);
eax=eax^esi;
M32(ebp-0x24u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8cc65a;}
L8cc622:;
CP(0x8cc627)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L8cc67a;
L8cc62b:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,1));
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(esi,0);
eax=eax^esi;
ecx=M8(eax,20);
eax=M8(ebp-0x11u,0);
{u32 a=ecx;u32 r=~a;ecx=r;}
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L8cc873;}
L8cc64d:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax^0x3u);
M8(edx,1)=(u8)eax;
goto L8cc873;
L8cc65a:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1cu;
esp-=4;M32(esp,0)=0x44u;
edx=(eax+312);
CP(0x8cc66b)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L8cc67a:;
M32(ebp-0x34u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8d0290;}
L8cc685:;
ecx=M32(ebp-0x24u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(ecx+40),b=0x1cu;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x1cu;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edx+16);
eax=M32(esi,0);
eax=eax^esi;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,1)=(u8)eax;
M8(edx,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(edx,0)=(u8)eax;
eax=0xffff8000u;
M16(edx,4)=(u16)eax;
eax=(edx+12);
eax=eax^M32(ebp-0x2cu,0);
M32(edx,12)=eax;
eax=0x7u;
eax=eax-ecx;
edi=M32(ebp-0x34u,0);
M32(ecx,0)=eax;
eax=M32(0x295e7a0u,0);
M32(edx,20)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x295e7a4u,0));
M16(edx,24)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x295e7a6u,0));
M8(edx,26)=(u8)eax;
M8(edx,27)=0x0u;
edx=M32(esi,0);
edx=edx^esi;
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&M32(ebp-0x2cu,0);
eax=M32(eax+ecx*4,0);
M32(edi,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=edi;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
edi=M32(ebp-0x30u,0);
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L8cc870;}
L8cc716:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L8cc870;}
L8cc721:;
eax=eax+eax;
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8d02bb;}
L8cc731:;
edx=M32(esi,0);
ecx=(eax*4);
edx=edx^esi;
M32(ebp-0x2cu,0)=ecx;
eax=(ecx-0x1u);
M32(ebp-0x24u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8cc767;}
L8cc74c:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8cc767;}
L8cc757:;
edx=eax;
ecx=edi;
CP(0x8cc760)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x18u,0)=edx;
goto L8cc77c;
L8cc767:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x8cc774)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x18u,0)=eax;
edx=eax;
L8cc77c:;
ecx=M32(ebp-0x2cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8cc78b;}
L8cc783:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8d0290;}
L8cc78b:;
eax=M32(ebp-0x24u,0);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,0);
eax=eax^esi;
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if(((i32)fa<=(i32)fb)){goto L8cc7b3;}
L8cc7a4:;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=edx;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x30u,0);
eax=M32(ebp-0x1cu,0);
L8cc7b3:;
edx=M32(eax,0);
ecx=0;
M32(ebp-0x2cu,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8cc809;}
L8cc7be:;

L8cc7c0:;
eax=M32(eax,8);
edi=M32(eax+ecx*4,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8cc7f6;}
L8cc7ca:;

L8cc7d0:;
ecx=M32(edi,12);
eax=(edi+12);
esi=M32(ebp-0x18u,0);
ecx=ecx^eax;
eax=M32(ebp-0x20u,0);
edx=M32(edi,8);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx&eax;
eax=M32(esi+ecx*4,0);
M32(edi,8)=eax;
M32(esi+ecx*4,0)=edi;
edi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8cc7d0;}
L8cc7f3:;
ecx=M32(ebp-0x2cu,0);
L8cc7f6:;
eax=M32(ebp-0x1cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x2cu,0)=ecx;
edx=M32(eax,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8cc7c0;}
L8cc803:;
edi=M32(ebp-0x30u,0);
esi=M32(ebp-0x3cu,0);
L8cc809:;
eax=M32(eax,8);
ecx=M32(esi,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx^esi;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x28u,0)=edx;
M32(ebp-0x24u,0)=ecx;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8cc842;}
L8cc826:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8cc842;}
L8cc831:;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
edx=eax;
ecx=edi;
CP(0x8cc83d)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L8cc853;
L8cc842:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x8cc850)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L8cc853:;
eax=M32(ebp-0x24u,0);
ecx=M32(ebp-0x28u,0);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(ebp-0x1cu,0);
eax=M32(ebp-0x20u,0);
M32(ecx,0)=eax;
eax=M32(ebp-0x18u,0);
M32(ecx,8)=eax;
L8cc870:;
edx=M32(ebp-0x34u,0);
L8cc873:;
esp-=4;M32(esp,0)=edx;
edx=M32(ebp-0x38u,0);
ecx=edi;
edx=M32(edx-0x20u,0);
SG(ebx);CP(0x8cc881)g_esp=esp;eax=f_19e65f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x38u,0);
esp=esp+0x4u;
x0=MV(ecx-0x10u,0);
MV(eax,0)=x0;
eax=M32(edi,12);
{u32 a=M32(eax-0x4u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8cc8b4;}
L8cc897:;
edx=M32(ecx-0x20u,0);
{u8 a=M8(edx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8cc8b4;}
L8cc8a0:;
eax=M32(eax-0x10u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8cc8b4;}
L8cc8a9:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x8cc8b1)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L8cc8b4:;
{u32 t=(edi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ebp-0x48u);
CP(0x8cc8c0)g_esp=esp;eax=f_1cc8fc0(ecx,0);esp+=4;
edx=M32(esi,0);
edx=edx^esi;
M32(ebp-0x20u,0)=eax;
ecx=M32(edx,40);
{u32 a=ecx,b=M32(edx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8cc8d8;}
L8cc8cf:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x8cc8d8)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L8cc8d8:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8cc8f1;}
L8cc8df:;
ecx=M32(esi,0);
ecx=ecx^esi;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(edi,1)=(u8)eax;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L8cc8f1:;
eax=M32(edi,12);
ecx=edi;
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
M32(ebp-0x28u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(esi,0);
eax=eax^esi;
M32(ebp-0x24u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8cc91a;}
L8cc911:;
CP(0x8cc916)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L8cc93a;
L8cc91a:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(eax+312);
CP(0x8cc92b)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L8cc93a:;
M32(ebp-0x2cu,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8d0290;}
L8cc945:;
ecx=M32(ebp-0x24u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(ecx+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edx+20);
eax=M32(esi,0);
eax=eax^esi;
M32(ebp-0x24u,0)=ecx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,1)=(u8)eax;
M8(edx,2)=0x6u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(edx,0)=(u8)eax;
M8(ebp-0x11u,0)=(u8)eax;
eax=(edx+16);
{u32 a=eax;u32 r=0-a;eax=r;}
M32(edx,16)=eax;
eax=ecx;
{u32 a=eax;u32 r=0-a;eax=r;}
M8(edx,3)=0xffu;
M32(ecx,0)=eax;
ecx=(edx+24);
M32(edx,8)=0x0u;
eax=0x29b20c0u;
eax=eax-ecx;
M32(edx,12)=0x0u;
M32(edx,4)=0x0u;
M32(ecx,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8cca63;}
L8cc9b4:;
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L8d029c;}
L8cc9bf:;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8d02bb;}
L8cc9ca:;
ecx=M32(esi,0);
edx=eax;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx^esi;
M32(ebp-0x18u,0)=edx;
M32(ebp-0x1cu,0)=ecx;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8cc9ec;}
L8cc9e3:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L8cc9ef;
L8cc9ec:;
eax=eax|0xffffffffu;
L8cc9ef:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L8ccbef;}
L8cc9f7:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x8cca04)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x18u,0);
edx=eax;
esp=esp+0x10u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8cca18;}
L8cca10:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8d0290;}
L8cca18:;
esi=M32(ebp-0x1cu,0);
L8cca1b:;
{u32 t=(esi+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(esi+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x24u,0);
edx=edx-eax;
esi=M32(ebp-0x20u,0);
M32(ebp-0x3cu,0)=edx;
ecx=M32(ebp-0x3cu,0);
M32(eax,0)=edx;
edx=M32(ebp-0x2cu,0);
ecx=ecx+edx;
eax=M32(edx,8);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L8cca60;}
L8cca45:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=esi;
ecx=ecx-M32(edx,8);
L8cca52:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L8cca52;}
L8cca60:;
M32(edx,8)=esi;
L8cca63:;
eax=M32(ebp-0x28u,0);
ecx=(ebp-0x48u);
M32(ebp-0x1cu,0)=0x1u;
M32(eax,0)=edx;
M32(eax,12)=0x6u;
eax=(ebp-0x88u);
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esp-=4;M32(esp,0)=eax;
CP(0x8cca89)g_esp=esp;eax=f_1cc9270(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x88u,0);
edi=M32(eax,0);
esi=M32(eax,8);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8ccb3c;}
L8ccaa1:;
eax=M32(ebp-0x30u,0);


L8ccab0:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0xa4u,0)=esi;
edx=(ebp-0xa4u);
ecx=eax;
M8(ebp-0xa0u,0)=(((i32)fr==0)?1:0);
CP(0x8ccacc)g_esp=esp;eax=f_8c8890(ecx,edx);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8ccb3c;}
L8ccad0:;
ecx=M32(ebp-0x30u,0);
eax=M32(ecx,12);
M32(ebp-0x24u,0)=eax;
edx=M32(eax-0x20u,0);
{u8 a=M8(edx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8d02b2;}
L8ccae6:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x8ccaee)g_esp=esp;eax=f_19e53b0(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x24u,0);
esp=esp+0x4u;
x0=MV(ecx-0x10u,0);
MV(eax,0)=x0;
eax=M32(ebp-0x30u,0);
edx=M32(eax,12);
{u32 a=M32(edx-0x4u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8ccb2a;}
L8ccb07:;
edx=M32(ecx-0x20u,0);
{u8 a=M8(edx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8ccb2a;}
L8ccb10:;
ecx=M32(eax,12);
ecx=M32(ecx-0x10u,0);
{u8 a=M8(ecx,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8ccb2a;}
L8ccb1c:;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x8ccb24)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x30u,0);
esp=esp+0x4u;
L8ccb2a:;
{u32 t=(eax+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi+0x10u;
{u32 t=(ebp-0x1cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8ccab0;}
L8ccb3c:;
edi=M32(ebp-0x30u,0);
eax=M32(edi,12);
M32(ebp-0x34u,0)=eax;
eax=M32(eax-0x20u,0);
{u8 a=M8(eax,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8d02b4;}
L8ccb52:;
edx=0xau;
esi=edx;

L8ccb60:;
ecx=M8(esi+0x377ced7u,0);
eax=edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edx=edx^ecx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L8ccb60;}
L8ccb7c:;
eax=M32(edi,20);
esi=(edi+20);
eax=eax^esi;
M32(ebp-0x2cu,0)=edx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edx;
edx=M32(eax+ecx*4,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8ccbc9;}
L8ccb96:;
eax=M32(edx,16);
ecx=(edx+16);
eax=eax+ecx;
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8ccbc2;}
L8ccba3:;
eax=0x65746143u;
{u32 a=eax,b=M32(edx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8ccbc2;}
L8ccbad:;
eax=0x69726f67u;
{u32 a=eax,b=M32(edx,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8ccbc2;}
L8ccbb7:;
eax=0x7365u;
{u16 a=(u16)eax,b=M16(edx,28);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8ccc27;}
L8ccbc2:;
edx=M32(edx,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8ccb96;}
L8ccbc9:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
ecx=edi;
edx=(u32)(i32)(i8)M8(0x3d14f4fu,0);
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(esi,0);
eax=eax^esi;
M32(ebp-0x24u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8ccc56;}
L8ccbe3:;
CP(0x8ccbe8)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L8ccc76;
L8ccbef:;
edx=eax;
ecx=edi;
CP(0x8ccbf8)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x3cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8ccc08;}
L8ccbff:;
{u32 a=M32(ebp-0x18u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8d0290;}
L8ccc08:;
esi=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
eax=M32(esi,12);
{u32 t=eax;CP(0x8ccc19)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x18u,0);
esp=esp+0x10u;
edx=M32(ebp-0x3cu,0);
goto L8cca1b;
L8ccc27:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,1));
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(esi,0);
eax=eax^esi;
ecx=M8(eax,20);
eax=M8(ebp-0x11u,0);
{u32 a=ecx;u32 r=~a;ecx=r;}
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L8cce26;}
L8ccc49:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax^0x3u);
M8(edx,1)=(u8)eax;
goto L8cce26;
L8ccc56:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1fu;
esp-=4;M32(esp,0)=0x47u;
edx=(eax+312);
CP(0x8ccc67)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L8ccc76:;
M32(ebp-0x20u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8d0290;}
L8ccc81:;
ecx=M32(ebp-0x24u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(ecx+40),b=0x1fu;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x1fu;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edx+12);
eax=M32(esi,0);
eax=eax^esi;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,1)=(u8)eax;
M8(edx,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(edx,0)=(u8)eax;
eax=0xffff8000u;
M16(edx,4)=(u16)eax;
eax=M32(ebp-0x2cu,0);
eax=eax^ecx;
edi=M32(ebp-0x20u,0);
M32(ecx,0)=eax;
ecx=(edx+16);
eax=0xau;
eax=eax-ecx;
M32(ecx,0)=eax;
x0=v_q(M64(0x377ced8u,0));
M64(edx,20)=v_lo64(x0);
eax=(eax&0xffff0000u)|(u16)(M16(0x377cee0u,0));
M16(edx,28)=(u16)eax;
M8(edx,30)=0x0u;
edx=M32(esi,0);
edx=edx^esi;
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&M32(ebp-0x2cu,0);
eax=M32(eax+ecx*4,0);
M32(edi,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=edi;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
edi=M32(ebp-0x30u,0);
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L8cce23;}
L8ccd10:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L8cce23;}
L8ccd1b:;
eax=eax+eax;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8d02bb;}
L8ccd2b:;
edx=M32(esi,0);
ecx=(eax*4);
edx=edx^esi;
M32(ebp-0x2cu,0)=ecx;
eax=(ecx-0x1u);
M32(ebp-0x24u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8ccd61;}
L8ccd46:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8ccd61;}
L8ccd51:;
edx=eax;
ecx=edi;
CP(0x8ccd5a)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x3cu,0)=edx;
goto L8ccd76;
L8ccd61:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x8ccd6e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x3cu,0)=eax;
edx=eax;
L8ccd76:;
ecx=M32(ebp-0x2cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8ccd85;}
L8ccd7d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8d0290;}
L8ccd85:;
eax=M32(ebp-0x24u,0);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,0);
eax=eax^esi;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
if(((i32)fa<=(i32)fb)){goto L8ccdad;}
L8ccd9e:;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=edx;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x30u,0);
eax=M32(ebp-0x18u,0);
L8ccdad:;
edx=M32(eax,0);
ecx=0;
M32(ebp-0x2cu,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8ccdfb;}
L8ccdb8:;
eax=M32(eax,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8ccde8;}
L8ccdc2:;
ecx=M32(esi,12);
eax=(esi+12);
edi=M32(ebp-0x3cu,0);
ecx=ecx^eax;
eax=M32(ebp-0x1cu,0);
edx=M32(esi,8);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx&eax;
eax=M32(edi+ecx*4,0);
M32(esi,8)=eax;
M32(edi+ecx*4,0)=esi;
esi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8ccdc2;}
L8ccde5:;
ecx=M32(ebp-0x2cu,0);
L8ccde8:;
eax=M32(ebp-0x18u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x2cu,0)=ecx;
edx=M32(eax,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8ccdb8;}
L8ccdf5:;
edi=M32(ebp-0x30u,0);
esi=(edi+20);
L8ccdfb:;
eax=(edx*4);
ecx=edi;
edx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
edx=M32(edx,8);
CP(0x8cce12)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x18u,0);
esp=esp+0x8u;
eax=M32(ebp-0x1cu,0);
M32(ecx,0)=eax;
eax=M32(ebp-0x3cu,0);
M32(ecx,8)=eax;
L8cce23:;
edx=M32(ebp-0x20u,0);
L8cce26:;
esp-=4;M32(esp,0)=edx;
edx=M32(ebp-0x34u,0);
ecx=edi;
edx=M32(edx-0x20u,0);
SG(ebx);CP(0x8cce34)g_esp=esp;eax=f_19e65f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x34u,0);
esp=esp+0x4u;
x0=MV(ecx-0x10u,0);
MV(eax,0)=x0;
eax=M32(edi,12);
{u32 a=M32(eax-0x4u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8cce67;}
L8cce4a:;
edx=M32(ecx-0x20u,0);
{u8 a=M8(edx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8cce67;}
L8cce53:;
eax=M32(eax-0x10u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8cce67;}
L8cce5c:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x8cce64)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L8cce67:;
{u32 t=(edi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
{u8 a=M8(ebp-0x5cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8cce7f;}
L8cce71:;
eax=M32(ebp-0x60u,0);
{u16 a=M16(eax,14),b=0x4u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8cce7f;}
L8cce7b:;
eax=M32(eax,0);
goto L8cce81;
L8cce7f:;
eax=0;
L8cce81:;
ecx=M32(esi,0);
ecx=ecx^esi;
M32(ebp-0x20u,0)=eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8cce99;}
L8cce90:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x8cce99)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L8cce99:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8cceb2;}
L8ccea0:;
ecx=M32(esi,0);
ecx=ecx^esi;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(edi,1)=(u8)eax;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L8cceb2:;
eax=M32(edi,12);
ecx=edi;
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
M32(ebp-0x28u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(esi,0);
eax=eax^esi;
M32(ebp-0x24u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8ccedb;}
L8cced2:;
CP(0x8cced7)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L8ccefb;
L8ccedb:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(eax+312);
CP(0x8cceec)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L8ccefb:;
M32(ebp-0x2cu,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8d0290;}
L8ccf06:;
ecx=M32(ebp-0x24u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(ecx+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edx+20);
eax=M32(esi,0);
eax=eax^esi;
M32(ebp-0x24u,0)=ecx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,1)=(u8)eax;
M8(edx,2)=0x6u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(edx,0)=(u8)eax;
M8(ebp-0x11u,0)=(u8)eax;
eax=(edx+16);
{u32 a=eax;u32 r=0-a;eax=r;}
M32(edx,16)=eax;
eax=ecx;
{u32 a=eax;u32 r=0-a;eax=r;}
M8(edx,3)=0xffu;
M32(ecx,0)=eax;
ecx=(edx+24);
M32(edx,8)=0x0u;
eax=0x29b20c0u;
eax=eax-ecx;
M32(edx,12)=0x0u;
M32(edx,4)=0x0u;
M32(ecx,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8cd024;}
L8ccf75:;
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L8d029c;}
L8ccf80:;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8d02bb;}
L8ccf8b:;
ecx=M32(esi,0);
edx=eax;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx^esi;
M32(ebp-0x18u,0)=edx;
M32(ebp-0x1cu,0)=ecx;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8ccfad;}
L8ccfa4:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L8ccfb0;
L8ccfad:;
eax=eax|0xffffffffu;
L8ccfb0:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L8cd1a4;}
L8ccfb8:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x8ccfc5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x18u,0);
edx=eax;
esp=esp+0x10u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8ccfd9;}
L8ccfd1:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8d0290;}
L8ccfd9:;
esi=M32(ebp-0x1cu,0);
L8ccfdc:;
{u32 t=(esi+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(esi+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x24u,0);
edx=edx-eax;
esi=M32(ebp-0x20u,0);
M32(ebp-0x3cu,0)=edx;
ecx=M32(ebp-0x3cu,0);
M32(eax,0)=edx;
edx=M32(ebp-0x2cu,0);
ecx=ecx+edx;
eax=M32(edx,8);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L8cd021;}
L8cd006:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=esi;
ecx=ecx-M32(edx,8);
L8cd013:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L8cd013;}
L8cd021:;
M32(edx,8)=esi;
L8cd024:;
eax=M32(ebp-0x28u,0);
ecx=(ebp-0x60u);
M32(ebp-0x1cu,0)=0x1u;
M32(eax,0)=edx;
M32(eax,12)=0x6u;
eax=(ebp-0x8cu);
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esp-=4;M32(esp,0)=eax;
CP(0x8cd04a)g_esp=esp;eax=f_1cc9270(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x8cu,0);
edi=M32(eax,0);
esi=M32(eax,8);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8cd103;}
L8cd062:;
eax=M32(ebp-0x30u,0);

L8cd070:;
ecx=(ebp-0xacu);
M32(ebp-0xacu,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
edx=(ebp-0x60u);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
M8(ebp-0xa8u,0)=(((i32)fr==0)?1:0);
CP(0x8cd090)g_esp=esp;eax=f_8cae80(ecx,edx);esp+=4;
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8cd103;}
L8cd097:;
ecx=M32(ebp-0x30u,0);
eax=M32(ecx,12);
M32(ebp-0x24u,0)=eax;
edx=M32(eax-0x20u,0);
{u8 a=M8(edx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8d02b2;}
L8cd0ad:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x8cd0b5)g_esp=esp;eax=f_19e53b0(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x24u,0);
esp=esp+0x4u;
x0=MV(ecx-0x10u,0);
MV(eax,0)=x0;
eax=M32(ebp-0x30u,0);
edx=M32(eax,12);
{u32 a=M32(edx-0x4u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8cd0f1;}
L8cd0ce:;
edx=M32(ecx-0x20u,0);
{u8 a=M8(edx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8cd0f1;}
L8cd0d7:;
ecx=M32(eax,12);
ecx=M32(ecx-0x10u,0);
{u8 a=M8(ecx,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8cd0f1;}
L8cd0e3:;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x8cd0eb)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x30u,0);
esp=esp+0x4u;
L8cd0f1:;
{u32 t=(eax+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi+0x10u;
{u32 t=(ebp-0x1cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8cd070;}
L8cd103:;
edi=M32(ebp-0x30u,0);
eax=M32(edi,12);
M32(ebp-0x34u,0)=eax;
eax=M32(eax-0x20u,0);
{u8 a=M8(eax,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8d02b4;}
L8cd119:;
edx=0x5u;
esi=edx;
L8cd120:;
ecx=M8(esi+0x377cecfu,0);
eax=edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edx=edx^ecx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L8cd120;}
L8cd13c:;
eax=M32(edi,20);
esi=(edi+20);
eax=eax^esi;
M32(ebp-0x2cu,0)=edx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edx;
edx=M32(eax+ecx*4,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8cd17e;}
L8cd156:;
eax=M32(edx,16);
ecx=(edx+16);
eax=eax+ecx;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8cd177;}
L8cd163:;
eax=0x65646f4eu;
{u32 a=eax,b=M32(edx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8cd177;}
L8cd16d:;
eax=0x73u;
{u8 a=(u8)eax,b=M8(edx,24);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8cd1dc;}
L8cd177:;
edx=M32(edx,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8cd156;}
L8cd17e:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
ecx=edi;
edx=(u32)(i32)(i8)M8(0x3d14f4au,0);
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(esi,0);
eax=eax^esi;
M32(ebp-0x24u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8cd20b;}
L8cd198:;
CP(0x8cd19d)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L8cd22b;
L8cd1a4:;
edx=eax;
ecx=edi;
CP(0x8cd1ad)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x3cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8cd1bd;}
L8cd1b4:;
{u32 a=M32(ebp-0x18u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8d0290;}
L8cd1bd:;
esi=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
eax=M32(esi,12);
{u32 t=eax;CP(0x8cd1ce)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x18u,0);
esp=esp+0x10u;
edx=M32(ebp-0x3cu,0);
goto L8ccfdc;
L8cd1dc:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,1));
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(esi,0);
eax=eax^esi;
ecx=M8(eax,20);
eax=M8(ebp-0x11u,0);
{u32 a=ecx;u32 r=~a;ecx=r;}
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L8cd3d4;}
L8cd1fe:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax^0x3u);
M8(edx,1)=(u8)eax;
goto L8cd3d4;
L8cd20b:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1au;
esp-=4;M32(esp,0)=0x42u;
edx=(eax+312);
CP(0x8cd21c)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L8cd22b:;
M32(ebp-0x20u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8d0290;}
L8cd236:;
ecx=M32(ebp-0x24u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(ecx+40),b=0x1au;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x1au;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edx+12);
eax=M32(esi,0);
eax=eax^esi;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,1)=(u8)eax;
M8(edx,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(edx,0)=(u8)eax;
eax=0xffff8000u;
M16(edx,4)=(u16)eax;
eax=M32(ebp-0x2cu,0);
eax=eax^ecx;
edi=M32(ebp-0x20u,0);
M32(ecx,0)=eax;
ecx=(edx+16);
eax=0x5u;
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(0x377ced0u,0);
M32(edx,20)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x377ced4u,0));
M8(edx,24)=(u8)eax;
M8(edx,25)=0x0u;
edx=M32(esi,0);
edx=edx^esi;
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&M32(ebp-0x2cu,0);
eax=M32(eax+ecx*4,0);
M32(edi,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=edi;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
edi=M32(ebp-0x30u,0);
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L8cd3d1;}
L8cd2be:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L8cd3d1;}
L8cd2c9:;
eax=eax+eax;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8d02bb;}
L8cd2d9:;
edx=M32(esi,0);
ecx=(eax*4);
edx=edx^esi;
M32(ebp-0x2cu,0)=ecx;
eax=(ecx-0x1u);
M32(ebp-0x24u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8cd30f;}
L8cd2f4:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8cd30f;}
L8cd2ff:;
edx=eax;
ecx=edi;
CP(0x8cd308)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x3cu,0)=edx;
goto L8cd324;
L8cd30f:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x8cd31c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x3cu,0)=eax;
edx=eax;
L8cd324:;
ecx=M32(ebp-0x2cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8cd333;}
L8cd32b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8d0290;}
L8cd333:;
eax=M32(ebp-0x24u,0);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,0);
eax=eax^esi;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
if(((i32)fa<=(i32)fb)){goto L8cd35b;}
L8cd34c:;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=edx;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x30u,0);
eax=M32(ebp-0x18u,0);
L8cd35b:;
edx=M32(eax,0);
ecx=0;
M32(ebp-0x2cu,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8cd3a9;}
L8cd366:;
eax=M32(eax,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8cd396;}
L8cd370:;
ecx=M32(esi,12);
eax=(esi+12);
edi=M32(ebp-0x3cu,0);
ecx=ecx^eax;
eax=M32(ebp-0x1cu,0);
edx=M32(esi,8);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx&eax;
eax=M32(edi+ecx*4,0);
M32(esi,8)=eax;
M32(edi+ecx*4,0)=esi;
esi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8cd370;}
L8cd393:;
ecx=M32(ebp-0x2cu,0);
L8cd396:;
eax=M32(ebp-0x18u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x2cu,0)=ecx;
edx=M32(eax,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8cd366;}
L8cd3a3:;
edi=M32(ebp-0x30u,0);
esi=(edi+20);
L8cd3a9:;
eax=(edx*4);
ecx=edi;
edx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
edx=M32(edx,8);
CP(0x8cd3c0)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x18u,0);
esp=esp+0x8u;
eax=M32(ebp-0x1cu,0);
M32(ecx,0)=eax;
eax=M32(ebp-0x3cu,0);
M32(ecx,8)=eax;
L8cd3d1:;
edx=M32(ebp-0x20u,0);
L8cd3d4:;
esp-=4;M32(esp,0)=edx;
edx=M32(ebp-0x34u,0);
ecx=edi;
edx=M32(edx-0x20u,0);
SG(ebx);CP(0x8cd3e2)g_esp=esp;eax=f_19e65f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x34u,0);
esp=esp+0x4u;
x0=MV(ecx-0x10u,0);
MV(eax,0)=x0;
eax=M32(edi,12);
{u32 a=M32(eax-0x4u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8cd415;}
L8cd3f8:;
edx=M32(ecx-0x20u,0);
{u8 a=M8(edx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8cd415;}
L8cd401:;
eax=M32(eax-0x10u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8cd415;}
L8cd40a:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x8cd412)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L8cd415:;
{u32 t=(edi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
{u8 a=M8(ebp-0x80u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8cd430;}
L8cd41f:;
eax=M32(ebp-0x84u,0);
{u16 a=M16(eax,14),b=0x4u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8cd430;}
L8cd42c:;
eax=M32(eax,0);
goto L8cd432;
L8cd430:;
eax=0;
L8cd432:;
ecx=M32(esi,0);
ecx=ecx^esi;
M32(ebp-0x20u,0)=eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8cd44a;}
L8cd441:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x8cd44a)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L8cd44a:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8cd463;}
L8cd451:;
ecx=M32(esi,0);
ecx=ecx^esi;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(edi,1)=(u8)eax;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L8cd463:;
eax=M32(edi,12);
ecx=edi;
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
M32(ebp-0x28u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(esi,0);
eax=eax^esi;
M32(ebp-0x24u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8cd48c;}
L8cd483:;
CP(0x8cd488)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L8cd4ac;
L8cd48c:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(eax+312);
CP(0x8cd49d)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L8cd4ac:;
M32(ebp-0x2cu,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8d0290;}
L8cd4b7:;
ecx=M32(ebp-0x24u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(ecx+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edx+20);
eax=M32(esi,0);
eax=eax^esi;
M32(ebp-0x24u,0)=ecx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,1)=(u8)eax;
M8(edx,2)=0x6u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(edx,0)=(u8)eax;
M8(ebp-0x11u,0)=(u8)eax;
eax=(edx+16);
{u32 a=eax;u32 r=0-a;eax=r;}
M32(edx,16)=eax;
eax=ecx;
M8(edx,3)=0xffu;
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ecx,0)=eax;
eax=(edx+24);
M32(edx,8)=0x0u;
ecx=0x29b20c0u;
ecx=ecx-eax;
M32(edx,12)=0x0u;
M32(edx,4)=0x0u;
M32(eax,0)=ecx;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8cd5d5;}
L8cd526:;
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L8d029c;}
L8cd531:;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8d02bb;}
L8cd53c:;
ecx=M32(esi,0);
edx=eax;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx^esi;
M32(ebp-0x18u,0)=edx;
M32(ebp-0x1cu,0)=ecx;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8cd55e;}
L8cd555:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L8cd561;
L8cd55e:;
eax=eax|0xffffffffu;
L8cd561:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L8cd75e;}
L8cd569:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x8cd576)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x18u,0);
edx=eax;
esp=esp+0x10u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8cd58a;}
L8cd582:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8d0290;}
L8cd58a:;
esi=M32(ebp-0x1cu,0);
L8cd58d:;
{u32 t=(esi+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(esi+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x24u,0);
edx=edx-eax;
esi=M32(ebp-0x20u,0);
M32(ebp-0x3cu,0)=edx;
ecx=M32(ebp-0x3cu,0);
M32(eax,0)=edx;
edx=M32(ebp-0x2cu,0);
ecx=ecx+edx;
eax=M32(edx,8);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L8cd5d2;}
L8cd5b7:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=esi;
ecx=ecx-M32(edx,8);
L8cd5c4:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L8cd5c4;}
L8cd5d2:;
M32(edx,8)=esi;
L8cd5d5:;
eax=M32(ebp-0x28u,0);
ecx=(ebp-0x84u);
M32(ebp-0x1cu,0)=0x1u;
M32(eax,0)=edx;
M32(eax,12)=0x6u;
eax=(ebp-0x90u);
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esp-=4;M32(esp,0)=eax;
CP(0x8cd5fe)g_esp=esp;eax=f_1cc9270(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x90u,0);
edi=M32(eax,0);
esi=M32(eax,8);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8cd6ac;}
L8cd616:;
eax=M32(ebp-0x30u,0);

L8cd620:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0xb4u,0)=esi;
edx=(ebp-0xb4u);
ecx=eax;
M8(ebp-0xb0u,0)=(((i32)fr==0)?1:0);
CP(0x8cd63c)g_esp=esp;eax=f_8c9610(ecx,edx);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8cd6ac;}
L8cd640:;
ecx=M32(ebp-0x30u,0);
eax=M32(ecx,12);
M32(ebp-0x24u,0)=eax;
edx=M32(eax-0x20u,0);
{u8 a=M8(edx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8d02b2;}
L8cd656:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x8cd65e)g_esp=esp;eax=f_19e53b0(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x24u,0);
esp=esp+0x4u;
x0=MV(ecx-0x10u,0);
MV(eax,0)=x0;
eax=M32(ebp-0x30u,0);
edx=M32(eax,12);
{u32 a=M32(edx-0x4u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8cd69a;}
L8cd677:;
edx=M32(ecx-0x20u,0);
{u8 a=M8(edx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8cd69a;}
L8cd680:;
ecx=M32(eax,12);
ecx=M32(ecx-0x10u,0);
{u8 a=M8(ecx,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8cd69a;}
L8cd68c:;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x8cd694)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x30u,0);
esp=esp+0x4u;
L8cd69a:;
{u32 t=(eax+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi+0x10u;
{u32 t=(ebp-0x1cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8cd620;}
L8cd6ac:;
edi=M32(ebp-0x30u,0);
eax=M32(edi,12);
M32(ebp-0x28u,0)=eax;
eax=M32(eax-0x20u,0);
{u8 a=M8(eax,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8d02b4;}
L8cd6c2:;
edx=0x9u;
esi=edx;

L8cd6d0:;
ecx=M8(esi+0x377cf1fu,0);
eax=edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edx=edx^ecx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L8cd6d0;}
L8cd6ec:;
eax=M32(edi,20);
esi=(edi+20);
eax=eax^esi;
M32(ebp-0x2cu,0)=edx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edx;
edx=M32(eax+ecx*4,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8cd738;}
L8cd706:;
eax=M32(edx,16);
ecx=(edx+16);
eax=eax+ecx;
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8cd731;}
L8cd713:;
eax=0x636e7546u;
{u32 a=eax,b=M32(edx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8cd731;}
L8cd71d:;
eax=0x6e6f6974u;
{u32 a=eax,b=M32(edx,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8cd731;}
L8cd727:;
eax=0x73u;
{u8 a=(u8)eax,b=M8(edx,28);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8cd796;}
L8cd731:;
edx=M32(edx,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8cd706;}
L8cd738:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
ecx=edi;
edx=(u32)(i32)(i8)M8(0x3d14f4eu,0);
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(esi,0);
eax=eax^esi;
M32(ebp-0x24u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8cd7c5;}
L8cd752:;
CP(0x8cd757)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L8cd7e5;
L8cd75e:;
edx=eax;
ecx=edi;
CP(0x8cd767)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x3cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8cd777;}
L8cd76e:;
{u32 a=M32(ebp-0x18u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8d0290;}
L8cd777:;
esi=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
eax=M32(esi,12);
{u32 t=eax;CP(0x8cd788)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x18u,0);
esp=esp+0x10u;
edx=M32(ebp-0x3cu,0);
goto L8cd58d;
L8cd796:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,1));
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(esi,0);
eax=eax^esi;
ecx=M8(eax,20);
eax=M8(ebp-0x11u,0);
{u32 a=ecx;u32 r=~a;ecx=r;}
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L8cd98e;}
L8cd7b8:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax^0x3u);
M8(edx,1)=(u8)eax;
goto L8cd98e;
L8cd7c5:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1eu;
esp-=4;M32(esp,0)=0x46u;
edx=(eax+312);
CP(0x8cd7d6)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L8cd7e5:;
M32(ebp-0x20u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8d0290;}
L8cd7f0:;
ecx=M32(ebp-0x24u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(ecx+40),b=0x1eu;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x1eu;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edx+12);
eax=M32(esi,0);
eax=eax^esi;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,1)=(u8)eax;
M8(edx,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(edx,0)=(u8)eax;
eax=0xffff8000u;
M16(edx,4)=(u16)eax;
eax=M32(ebp-0x2cu,0);
eax=eax^ecx;
edi=M32(ebp-0x20u,0);
M32(ecx,0)=eax;
ecx=(edx+16);
eax=0x9u;
eax=eax-ecx;
M32(ecx,0)=eax;
x0=v_q(M64(0x377cf20u,0));
M64(edx,20)=v_lo64(x0);
eax=(eax&0xffffff00u)|(u8)(M8(0x377cf28u,0));
M8(edx,28)=(u8)eax;
M8(edx,29)=0x0u;
edx=M32(esi,0);
edx=edx^esi;
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&M32(ebp-0x2cu,0);
eax=M32(eax+ecx*4,0);
M32(edi,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=edi;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
edi=M32(ebp-0x30u,0);
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L8cd98b;}
L8cd87d:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L8cd98b;}
L8cd888:;
eax=eax+eax;
M32(ebp-0x3cu,0)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8d02bb;}
L8cd898:;
edx=M32(esi,0);
ecx=(eax*4);
edx=edx^esi;
M32(ebp-0x2cu,0)=ecx;
eax=(ecx-0x1u);
M32(ebp-0x24u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8cd8ce;}
L8cd8b3:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8cd8ce;}
L8cd8be:;
edx=eax;
ecx=edi;
CP(0x8cd8c7)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x18u,0)=edx;
goto L8cd8e3;
L8cd8ce:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x8cd8db)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x18u,0)=eax;
edx=eax;
L8cd8e3:;
ecx=M32(ebp-0x2cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8cd8f2;}
L8cd8ea:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8d0290;}
L8cd8f2:;
eax=M32(ebp-0x24u,0);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,0);
eax=eax^esi;
{u32 a=M32(ebp-0x3cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if(((i32)fa<=(i32)fb)){goto L8cd91a;}
L8cd90b:;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=edx;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x30u,0);
eax=M32(ebp-0x1cu,0);
L8cd91a:;
edx=M32(eax,0);
ecx=0;
M32(ebp-0x2cu,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8cd966;}
L8cd925:;
eax=M32(eax,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8cd956;}
L8cd92f:;

L8cd930:;
ecx=M32(esi,12);
eax=(esi+12);
edi=M32(ebp-0x18u,0);
ecx=ecx^eax;
eax=M32(ebp-0x3cu,0);
edx=M32(esi,8);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx&eax;
eax=M32(edi+ecx*4,0);
M32(esi,8)=eax;
M32(edi+ecx*4,0)=esi;
esi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8cd930;}
L8cd953:;
ecx=M32(ebp-0x2cu,0);
L8cd956:;
eax=M32(ebp-0x1cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x2cu,0)=ecx;
edx=M32(eax,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8cd925;}
L8cd963:;
edi=M32(ebp-0x30u,0);
L8cd966:;
esi=M32(ebp-0x1cu,0);
eax=(edx*4);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
edx=M32(esi,8);
CP(0x8cd97d)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x3cu,0);
esp=esp+0x8u;
M32(esi,0)=eax;
eax=M32(ebp-0x18u,0);
M32(esi,8)=eax;
L8cd98b:;
edx=M32(ebp-0x20u,0);
L8cd98e:;
esi=M32(ebp-0x28u,0);
ecx=edi;
esp-=4;M32(esp,0)=edx;
edx=M32(esi-0x20u,0);
SG(ebx);CP(0x8cd99c)g_esp=esp;eax=f_19e65f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(esi-0x10u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
eax=M32(edi,12);
{u32 a=M32(eax-0x4u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8cd9cc;}
L8cd9af:;
edx=M32(esi-0x20u,0);
{u8 a=M8(edx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8cd9cc;}
L8cd9b8:;
eax=M32(eax-0x10u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8cd9cc;}
L8cd9c1:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x8cd9c9)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L8cd9cc:;
{u32 t=(edi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L8d0249;
L8cd9d5:;
ecx=(ebp-0x48u);
CP(0x8cd9dd)g_esp=esp;eax=f_1cc8fc0(ecx,0);esp+=4;
edx=M32(esi,0);
edx=edx^esi;
M32(ebp-0x1cu,0)=eax;
ecx=M32(edx,40);
{u32 a=ecx,b=M32(edx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8cd9f5;}
L8cd9ec:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x8cd9f5)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L8cd9f5:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8cda0e;}
L8cd9fc:;
ecx=M32(esi,0);
ecx=ecx^esi;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(edi,1)=(u8)eax;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L8cda0e:;
eax=M32(edi,12);
ecx=edi;
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
M32(ebp-0x38u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(esi,0);
eax=eax^esi;
M32(ebp-0x24u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8cda37;}
L8cda2e:;
CP(0x8cda33)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L8cda57;
L8cda37:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(eax+312);
CP(0x8cda48)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L8cda57:;
M32(ebp-0x20u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8d0290;}
L8cda62:;
ecx=M32(ebp-0x24u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(ecx+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edx+20);
eax=M32(esi,0);
eax=eax^esi;
M32(ebp-0x24u,0)=ecx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,1)=(u8)eax;
M8(edx,2)=0x6u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(edx,0)=(u8)eax;
M8(ebp-0x11u,0)=(u8)eax;
eax=(edx+16);
{u32 a=eax;u32 r=0-a;eax=r;}
M32(edx,16)=eax;
eax=ecx;
M8(edx,3)=0xffu;
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ecx,0)=eax;
eax=0x29b20c0u;
M32(edx,8)=0x0u;
M32(edx,12)=0x0u;
M32(edx,4)=0x0u;
edx=edx+0x18u;
eax=eax-edx;
M32(ebp-0x28u,0)=edx;
M32(edx,0)=eax;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8cdbb4;}
L8cdad4:;
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L8d029c;}
L8cdadf:;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8d02bb;}
L8cdaea:;
ecx=M32(esi,0);
edx=eax;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx^esi;
M32(ebp-0x18u,0)=edx;
M32(ebp-0x2cu,0)=ecx;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8cdb0c;}
L8cdb03:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L8cdb0f;
L8cdb0c:;
eax=eax|0xffffffffu;
L8cdb0f:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L8cdb36;}
L8cdb13:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x8cdb20)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x18u,0);
esp=esp+0x10u;
M32(ebp-0x34u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8cdb66;}
L8cdb2d:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8cdb66;}
L8cdb31:;
goto L8d0290;
L8cdb36:;
edx=eax;
ecx=edi;
CP(0x8cdb3f)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x34u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8cdb4f;}
L8cdb46:;
{u32 a=M32(ebp-0x18u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8d0290;}
L8cdb4f:;
ecx=M32(ebp-0x2cu,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x8cdb60)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x18u,0);
esp=esp+0x10u;
L8cdb66:;
ecx=M32(ebp-0x2cu,0);
eax=M8(ebp-0x11u,0);
{u32 t=(ecx+40),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x24u,0);
eax=M32(ebp-0x34u,0);
edx=M32(ebp-0x1cu,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(ebp-0x20u,0);
eax=eax+ecx;
M32(ebp-0x24u,0)=eax;
eax=M32(ecx,8);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L8cdbb1;}
L8cdb93:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp-0x24u,0);
edx=edx-M32(ecx,8);

L8cdba0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L8cdba0;}
L8cdbae:;
edx=M32(ebp-0x1cu,0);
L8cdbb1:;
M32(ecx,8)=edx;
L8cdbb4:;
ecx=0x4u;
CP(0x8cdbbe)g_esp=esp;eax=f_19ea840(ecx,0);esp+=4;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L8cdbdb;}
L8cdbc7:;
M32(ebp-0x24u,0)=0x3e73abcu;
eax=M32(ebp-0x24u,0);
eax=eax-0x57cb90u;
goto L8d02ab;
L8cdbdb:;
ecx=eax;
edx=0x1u;
eax=M32(ebp-0x20u,0);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x1cu,0)=edx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edx,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8d02bb;}
L8cdbfb:;
ecx=edx;
edx=M32(esi,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx^esi;
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x24u,0)=edx;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8cdc2a;}
L8cdc14:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8cdc2a;}
L8cdc1f:;
edx=eax;
ecx=edi;
CP(0x8cdc28)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L8cdc3a;
L8cdc2a:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x8cdc37)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L8cdc3a:;
ecx=M32(ebp-0x2cu,0);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8cdc4b;}
L8cdc43:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8d0290;}
L8cdc4b:;
edx=M32(ebp-0x24u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x28u,0);
esi=esi-ecx;
eax=M32(ebp-0x1cu,0);
M32(ecx,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8cdc8c;}
L8cdc6a:;
edx=0;
esi=eax;

L8cdc70:;
eax=M32(ecx,0);
eax=eax+edx;
edx=edx+0x20u;
M32(eax+ecx,28)=0x0u;
M32(eax+ecx,12)=0x0u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L8cdc70;}
L8cdc8c:;
edx=M32(ebp-0x20u,0);
eax=(eax&0xffffff00u)|(u8)(0x1u);
ecx=M32(ebp-0x18u,0);
x0=(V){0,0,0,0};
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M64(ebp-0x58u,0)=v_lo64(x0);
M8(edx,6)=(u8)ecx;
ecx=(ebp-0x48u);
M8(edx,5)=(u8)eax;
eax=M32(ebp-0x1cu,0);
M32(edx,12)=eax;
eax=M32(ebp-0x38u,0);
M32(eax,0)=edx;
M32(eax,12)=0x6u;
eax=(ebp-0x78u);
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esp-=4;M32(esp,0)=eax;
CP(0x8cdcc8)g_esp=esp;eax=f_1cc9270(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x78u);
CP(0x8cdcd4)g_esp=esp;eax=f_1cc92f0(ecx,0);esp+=8;
esi=M32(ebp-0x78u,0);
edi=M32(ebp-0x24u,0);
esi=M32(esi,8);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8cdd4e;}
L8cdce1:;
edx=M32(ebp-0x54u,0);
ecx=M32(ebp-0x58u,0);
M32(ebp-0x34u,0)=edx;
M32(ebp-0x38u,0)=ecx;

L8cdcf0:;
esp-=4;M32(esp,0)=0x377cef0u;
eax=(ebp-0x100u);
M32(ebp-0x68u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
ecx=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
M8(ebp-0x64u,0)=(((i32)fr==0)?1:0);
SG(ebx);CP(0x8cdd0d)g_esp=esp;eax=f_1cc8e70(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
CP(0x8cdd14)g_esp=esp;eax=f_1ccb160(ecx,0);esp+=4;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x108u);
esp-=4;M32(esp,0)=eax;
CP(0x8cdd25)g_esp=esp;eax=f_1cc8ee0(ecx,0);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=0x377cea8u;
ecx=(ebp-0x110u);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
SG(ebx);CP(0x8cdd38)g_esp=esp;eax=f_1cc8e70(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
CP(0x8cdd3f)g_esp=esp;eax=f_1ccb190(ecx,0);esp+=4;edx=RG(edx);
{u32 t=(ebp-0x38u);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(ebp-0x34u),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
esi=esi+0x10u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8cdcf0;}
L8cdd4c:;
goto L8cdd5a;
L8cdd4e:;
eax=M32(ebp-0x54u,0);
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x58u,0);
M32(ebp-0x38u,0)=eax;
L8cdd5a:;
esi=M32(ebp-0x3cu,0);
edi=M32(ebp-0x30u,0);
ecx=M32(esi,0);
ecx=ecx^esi;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8cdd75;}
L8cdd6c:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x8cdd75)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L8cdd75:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8cdd8e;}
L8cdd7c:;
ecx=M32(esi,0);
ecx=ecx^esi;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(edi,1)=(u8)eax;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L8cdd8e:;
eax=M32(edi,12);
M32(ebp-0x28u,0)=eax;
eax=M32(esi,0);
eax=eax^esi;
eax=M32(eax,8);
edx=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8cddb2;}
L8cdda1:;
eax=M32(edx,16);
ecx=(edx+16);
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L8cddd5;}
L8cddab:;
edx=M32(edx,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8cdda1;}
L8cddb2:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
ecx=edi;
edx=(u32)(i32)(i8)M8(0x3d14f45u,0);
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(esi,0);
eax=eax^esi;
M32(ebp-0x24u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8cde04;}
L8cddcc:;
CP(0x8cddd1)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L8cde24;
L8cddd5:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,1));
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(esi,0);
eax=eax^esi;
ecx=M8(eax,20);
eax=M8(ebp-0x11u,0);
{u32 a=ecx;u32 r=~a;ecx=r;}
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L8cdfb1;}
L8cddf7:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax^0x3u);
M8(edx,1)=(u8)eax;
goto L8cdfb1;
L8cde04:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x15u;
esp-=4;M32(esp,0)=0x3du;
edx=(eax+312);
CP(0x8cde15)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L8cde24:;
M32(ebp-0x40u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8d0290;}
L8cde2f:;
ecx=M32(ebp-0x24u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(ecx+40),b=0x15u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x15u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,0);
eax=eax^esi;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,1)=(u8)eax;
M8(edx,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(edx,0)=(u8)eax;
eax=0xffff8000u;
M16(edx,4)=(u16)eax;
eax=(edx+12);
M32(eax,0)=eax;
eax=(edx+16);
{u32 a=eax;u32 r=0-a;eax=r;}
M32(edx,16)=eax;
M8(edx,20)=0x0u;
ecx=M32(esi,0);
ecx=ecx^esi;
eax=M32(ecx,8);
eax=M32(eax,0);
M32(edx,8)=eax;
eax=M32(ecx,8);
M32(eax,0)=edx;
{u32 t=(ecx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ecx,0);
{u32 a=M32(ecx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L8cdfb1;}
L8cde90:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L8cdfb1;}
L8cde9b:;
eax=eax+eax;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8d02bb;}
L8cdeab:;
edx=M32(esi,0);
ecx=(eax*4);
edx=edx^esi;
M32(ebp-0x2cu,0)=ecx;
eax=(ecx-0x1u);
M32(ebp-0x24u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8cdee1;}
L8cdec6:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8cdee1;}
L8cded1:;
edx=eax;
ecx=edi;
CP(0x8cdeda)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x20u,0)=edx;
goto L8cdef6;
L8cdee1:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x8cdeee)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x20u,0)=eax;
edx=eax;
L8cdef6:;
ecx=M32(ebp-0x2cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8cdf05;}
L8cdefd:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8d0290;}
L8cdf05:;
eax=M32(ebp-0x24u,0);
edi=M32(ebp-0x30u,0);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,0);
eax=eax^esi;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
if(((i32)fa<=(i32)fb)){goto L8cdf30;}
L8cdf21:;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=edx;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x30u,0);
eax=M32(ebp-0x18u,0);
L8cdf30:;
edx=M32(eax,0);
ecx=0;
M32(ebp-0x2cu,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8cdf86;}
L8cdf3b:;

L8cdf40:;
eax=M32(eax,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8cdf76;}
L8cdf4a:;

L8cdf50:;
ecx=M32(esi,12);
eax=(esi+12);
edi=M32(ebp-0x20u,0);
ecx=ecx^eax;
eax=M32(ebp-0x1cu,0);
edx=M32(esi,8);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx&eax;
eax=M32(edi+ecx*4,0);
M32(esi,8)=eax;
M32(edi+ecx*4,0)=esi;
esi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8cdf50;}
L8cdf73:;
ecx=M32(ebp-0x2cu,0);
L8cdf76:;
eax=M32(ebp-0x18u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x2cu,0)=ecx;
edx=M32(eax,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8cdf40;}
L8cdf83:;
edi=M32(ebp-0x30u,0);
L8cdf86:;
eax=(edx*4);
ecx=edi;
edx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
edx=M32(edx,8);
CP(0x8cdf9d)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x18u,0);
esp=esp+0x8u;
eax=M32(ebp-0x1cu,0);
edx=M32(ebp-0x40u,0);
M32(ecx,0)=eax;
eax=M32(ebp-0x20u,0);
M32(ecx,8)=eax;
L8cdfb1:;
eax=M32(ebp-0x28u,0);
M32(eax,0)=edx;
M32(eax,12)=0x5u;
ecx=M32(edi,12);
M32(ebp-0x28u,0)=ecx;
eax=(ecx+16);
M32(edi,12)=eax;
eax=M32(ecx-0x10u,0);
{u8 a=M8(eax,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8d02b4;}
L8cdfd6:;
edx=0x4u;
esi=0x37733bbu;
esi=esi-edx;
edi=edx;
M32(ebp-0x98u,0)=esi;

L8cdff0:;
ecx=M8(edi+esi,0);
eax=edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edx=edx^ecx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L8cdff0;}
L8ce009:;
esi=M32(ebp-0x3cu,0);
edi=M32(ebp-0x30u,0);
M32(ebp-0x2cu,0)=edx;
eax=M32(esi,0);
eax=eax^esi;
ecx=M32(eax,8);
eax=M32(eax,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&edx;
edx=M32(ecx+eax*4,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8ce042;}
L8ce025:;
eax=M32(edx,16);
ecx=(edx+16);
eax=eax+ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8ce03b;}
L8ce032:;
{u32 a=M32(edx,20),b=0x656d614eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8ce065;}
L8ce03b:;
edx=M32(edx,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8ce025;}
L8ce042:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
ecx=edi;
edx=(u32)(i32)(i8)M8(0x3d14f49u,0);
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(esi,0);
eax=eax^esi;
M32(ebp-0x24u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8ce094;}
L8ce05c:;
CP(0x8ce061)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L8ce0b4;
L8ce065:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,1));
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(esi,0);
eax=eax^esi;
ecx=M8(eax,20);
eax=M8(ebp-0x11u,0);
{u32 a=ecx;u32 r=~a;ecx=r;}
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L8ce254;}
L8ce087:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax^0x3u);
M8(edx,1)=(u8)eax;
goto L8ce254;
L8ce094:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x19u;
esp-=4;M32(esp,0)=0x41u;
edx=(eax+312);
CP(0x8ce0a5)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L8ce0b4:;
M32(ebp-0x40u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8d0290;}
L8ce0bf:;
ecx=M32(ebp-0x24u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(ecx+40),b=0x19u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x19u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edx+12);
eax=M32(esi,0);
eax=eax^esi;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,1)=(u8)eax;
M8(edx,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(edx,0)=(u8)eax;
eax=0xffff8000u;
M16(edx,4)=(u16)eax;
eax=M32(ebp-0x2cu,0);
edi=M32(ebp-0x40u,0);
eax=eax^ecx;
M32(ecx,0)=eax;
ecx=(edx+16);
eax=0x4u;
eax=eax-ecx;
M32(ecx,0)=eax;
M32(edx,20)=0x656d614eu;
M8(edx,24)=0x0u;
edx=M32(esi,0);
edx=edx^esi;
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&M32(ebp-0x2cu,0);
eax=M32(eax+ecx*4,0);
M32(edi,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=edi;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
edi=M32(ebp-0x30u,0);
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L8ce251;}
L8ce13e:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L8ce251;}
L8ce149:;
eax=eax+eax;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8d02bb;}
L8ce159:;
edx=M32(esi,0);
ecx=(eax*4);
edx=edx^esi;
M32(ebp-0x2cu,0)=ecx;
eax=(ecx-0x1u);
M32(ebp-0x24u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8ce18f;}
L8ce174:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8ce18f;}
L8ce17f:;
edx=eax;
ecx=edi;
CP(0x8ce188)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x20u,0)=edx;
goto L8ce1a4;
L8ce18f:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x8ce19c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x20u,0)=eax;
edx=eax;
L8ce1a4:;
ecx=M32(ebp-0x2cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8ce1b3;}
L8ce1ab:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8d0290;}
L8ce1b3:;
eax=M32(ebp-0x24u,0);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,0);
eax=eax^esi;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
if(((i32)fa<=(i32)fb)){goto L8ce1db;}
L8ce1cc:;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=edx;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x30u,0);
eax=M32(ebp-0x18u,0);
L8ce1db:;
edx=M32(eax,0);
ecx=0;
M32(ebp-0x2cu,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8ce229;}
L8ce1e6:;
eax=M32(eax,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8ce216;}
L8ce1f0:;
ecx=M32(esi,12);
eax=(esi+12);
edi=M32(ebp-0x20u,0);
ecx=ecx^eax;
eax=M32(ebp-0x1cu,0);
edx=M32(esi,8);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx&eax;
eax=M32(edi+ecx*4,0);
M32(esi,8)=eax;
M32(edi+ecx*4,0)=esi;
esi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8ce1f0;}
L8ce213:;
ecx=M32(ebp-0x2cu,0);
L8ce216:;
eax=M32(ebp-0x18u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x2cu,0)=ecx;
edx=M32(eax,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8ce1e6;}
L8ce223:;
edi=M32(ebp-0x30u,0);
esi=(edi+20);
L8ce229:;
eax=(edx*4);
ecx=edi;
edx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
edx=M32(edx,8);
CP(0x8ce240)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x18u,0);
esp=esp+0x8u;
eax=M32(ebp-0x1cu,0);
M32(ecx,0)=eax;
eax=M32(ebp-0x20u,0);
M32(ecx,8)=eax;
L8ce251:;
edx=M32(ebp-0x40u,0);
L8ce254:;
esp-=4;M32(esp,0)=edx;
edx=M32(ebp-0x28u,0);
ecx=edi;
edx=M32(edx-0x10u,0);
SG(ebx);CP(0x8ce262)g_esp=esp;eax=f_19e65f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x28u,0);
esp=esp+0x4u;
x0=MV(ecx,0);
MV(eax,0)=x0;
eax=M32(edi,12);
{u32 a=M32(eax-0x4u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8ce294;}
L8ce277:;
edx=M32(ecx-0x10u,0);
{u8 a=M8(edx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8ce294;}
L8ce280:;
eax=M32(eax-0x10u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8ce294;}
L8ce289:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x8ce291)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L8ce294:;
eax=M32(edi,12);
x0=(V){0,0,0,0};
eax=eax-0x10u;
M32(edi,12)=eax;
M64(eax,0)=v_lo64(x0);
M32(eax,12)=0x3u;
eax=M32(edi,12);
eax=eax+0x10u;
M32(edi,12)=eax;
M32(ebp-0x40u,0)=eax;
eax=M32(eax-0x20u,0);
{u8 a=M8(eax,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8d02b4;}
L8ce2c4:;
edx=0x8u;
edi=edx;

L8ce2d0:;
ecx=M8(edi+0x3776eb3u,0);
eax=edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edx=edx^ecx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L8ce2d0;}
L8ce2ec:;
eax=M32(esi,0);
edi=M32(ebp-0x30u,0);
eax=eax^esi;
M32(ebp-0x28u,0)=edx;
ecx=M32(eax,8);
eax=M32(eax,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&edx;
edx=M32(ecx+eax*4,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8ce32d;}
L8ce305:;
eax=M32(edx,16);
ecx=(edx+16);
eax=eax+ecx;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8ce326;}
L8ce312:;
eax=0x61727544u;
{u32 a=eax,b=M32(edx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8ce326;}
L8ce31c:;
eax=0x6e6f6974u;
{u32 a=eax,b=M32(edx,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8ce350;}
L8ce326:;
edx=M32(edx,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8ce305;}
L8ce32d:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
ecx=edi;
edx=(u32)(i32)(i8)M8(0x3d14f4du,0);
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(esi,0);
eax=eax^esi;
M32(ebp-0x24u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8ce37f;}
L8ce347:;
CP(0x8ce34c)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L8ce39f;
L8ce350:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,1));
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(esi,0);
eax=eax^esi;
ecx=M8(eax,20);
eax=M8(ebp-0x11u,0);
{u32 a=ecx;u32 r=~a;ecx=r;}
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L8ce553;}
L8ce372:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax^0x3u);
M8(edx,1)=(u8)eax;
goto L8ce553;
L8ce37f:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1du;
esp-=4;M32(esp,0)=0x45u;
edx=(eax+312);
CP(0x8ce390)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L8ce39f:;
M32(ebp-0x18u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8d0290;}
L8ce3aa:;
ecx=M32(ebp-0x24u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(ecx+40),b=0x1du;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x1du;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edx+16);
eax=M32(esi,0);
eax=eax^esi;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,1)=(u8)eax;
M8(edx,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(edx,0)=(u8)eax;
eax=0xffff8000u;
M16(edx,4)=(u16)eax;
eax=(edx+12);
eax=eax^M32(ebp-0x28u,0);
M32(edx,12)=eax;
eax=0x8u;
edi=M32(ebp-0x18u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(0x3776eb4u,0);
ecx=M32(0x3776eb8u,0);
M32(edx,20)=eax;
M32(edx,24)=ecx;
M8(edx,28)=0x0u;
edx=M32(esi,0);
edx=edx^esi;
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&M32(ebp-0x28u,0);
eax=M32(eax+ecx*4,0);
M32(edi,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=edi;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
edi=M32(ebp-0x30u,0);
M32(ebp-0x1cu,0)=eax;
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L8ce550;}
L8ce435:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L8ce550;}
L8ce440:;
eax=eax+eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8d02bb;}
L8ce44d:;
edx=M32(esi,0);
ecx=(eax*4);
edx=edx^esi;
M32(ebp-0x28u,0)=ecx;
eax=(ecx-0x1u);
M32(ebp-0x24u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8ce483;}
L8ce468:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8ce483;}
L8ce473:;
edx=eax;
ecx=edi;
CP(0x8ce47c)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(ebp-0x20u,0)=ecx;
goto L8ce498;
L8ce483:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x8ce490)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x20u,0)=eax;
ecx=eax;
L8ce498:;
eax=M32(ebp-0x28u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8ce4a7;}
L8ce49f:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8d0290;}
L8ce4a7:;
ecx=M32(ebp-0x24u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+320),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(esi,0);
edx=edx^esi;
esi=M32(ebp-0x1cu,0);
M32(ebp-0x2cu,0)=edx;
ecx=(esi+esi);
esi=M32(ebp-0x20u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8ce4d5;}
L8ce4c7:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=esi;
ecx=eax;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x30u,0);
L8ce4d5:;
eax=M32(edx,0);
ecx=0;
M32(ebp-0x28u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8ce52f;}
L8ce4e0:;
eax=M32(edx,8);
edi=M32(eax+ecx*4,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8ce51f;}
L8ce4ea:;
ecx=M32(ebp-0x1cu,0);
edx=(ecx*2-0x1u);
M32(ebp-0x24u,0)=edx;
L8ce4f7:;
ecx=M32(edi,12);
eax=(edi+12);
esi=M32(edi,8);
ecx=ecx^eax;
edx=edx&ecx;
ecx=M32(ebp-0x20u,0);
eax=M32(ecx+edx*4,0);
M32(edi,8)=eax;
M32(ecx+edx*4,0)=edi;
edi=esi;
edx=M32(ebp-0x24u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8ce4f7;}
L8ce519:;
ecx=M32(ebp-0x28u,0);
edx=M32(ebp-0x2cu,0);
L8ce51f:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x28u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8ce4e0;}
L8ce529:;
edi=M32(ebp-0x30u,0);
esi=M32(ebp-0x20u,0);
L8ce52f:;
edx=M32(edx,8);
ecx=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x8ce53f)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x1cu,0);
esp=esp+0x8u;
eax=M32(ebp-0x2cu,0);
ecx=(edx+edx);
M32(eax,0)=ecx;
M32(eax,8)=esi;
L8ce550:;
edx=M32(ebp-0x18u,0);
L8ce553:;
esi=M32(ebp-0x40u,0);
ecx=edi;
esp-=4;M32(esp,0)=edx;
edx=M32(esi-0x20u,0);
SG(ebx);CP(0x8ce561)g_esp=esp;eax=f_19e65f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(esi-0x10u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
eax=M32(edi,12);
{u32 a=M32(eax-0x4u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8ce591;}
L8ce574:;
edx=M32(esi-0x20u,0);
{u8 a=M8(edx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8ce591;}
L8ce57d:;
eax=M32(eax-0x10u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8ce591;}
L8ce586:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x8ce58e)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L8ce591:;
esi=M32(edi,12);
edx=M32(ebp-0x34u,0);
esi=esi-0x10u;
ecx=M32(ebp-0x38u,0);
M32(edi,12)=esi;
CP(0x8ce5a5)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
x0=S_divsd(x0,v_q(M64(0x3990a48u,0)));
M64(esi,0)=v_lo64(x0);
M32(esi,12)=0x3u;
eax=M32(edi,12);
eax=eax+0x10u;
M32(edi,12)=eax;
M32(ebp-0x38u,0)=eax;
eax=M32(eax-0x20u,0);
{u8 a=M8(eax,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8d02b4;}
L8ce5d1:;
edx=0xdu;
esi=edx;

L8ce5e0:;
ecx=M8(esi+0x377cea7u,0);
eax=edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edx=edx^ecx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L8ce5e0;}
L8ce5fc:;
eax=M32(edi,20);
esi=(edi+20);
eax=eax^esi;
M32(ebp-0x2cu,0)=edx;
ecx=M32(eax,8);
eax=M32(eax,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&edx;
eax=M32(ecx+eax*4,0);
M32(ebp-0x34u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8ce665;}
L8ce619:;

L8ce620:;
ecx=(eax+16);
eax=M32(ecx,0);
eax=eax+ecx;
{u32 a=eax,b=0xdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8ce658;}
L8ce62c:;
edx=M32(ebp-0x34u,0);
ecx=0x377cea8u;
edx=edx+0x14u;
M32(ebp-0x28u,0)=0x9u;

L8ce640:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8ce658;}
L8ce646:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 t=(ebp-0x28u);u32 b=0x4u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8ce640;}
L8ce652:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8ce688;}
L8ce658:;
eax=M32(ebp-0x34u,0);
eax=M32(eax,8);
M32(ebp-0x34u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8ce620;}
L8ce665:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
ecx=edi;
edx=(u32)(i32)(i8)M8(0x3d14f52u,0);
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(esi,0);
eax=eax^esi;
M32(ebp-0x24u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8ce6b7;}
L8ce67f:;
CP(0x8ce684)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L8ce6d7;
L8ce688:;
eax=M32(ebp-0x34u,0);
edx=(edx&0xffffff00u)|(u8)(M8(eax,1));
eax=M32(esi,0);
eax=eax^esi;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
eax=M32(ebp-0x34u,0);
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L8ce894;}
L8ce6ac:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(eax,1)=(u8)edx;
goto L8ce894;
L8ce6b7:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x22u;
esp-=4;M32(esp,0)=0x4au;
edx=(eax+312);
CP(0x8ce6c8)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L8ce6d7:;
M32(ebp-0x34u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8d0290;}
L8ce6e2:;
ecx=M32(ebp-0x24u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(ecx+40),b=0x22u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x22u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edx+12);
eax=M32(esi,0);
eax=eax^esi;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,1)=(u8)eax;
M8(edx,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(edx,0)=(u8)eax;
eax=0xffff8000u;
M16(edx,4)=(u16)eax;
eax=M32(ebp-0x2cu,0);
eax=eax^ecx;
edi=M32(ebp-0x34u,0);
M32(ecx,0)=eax;
ecx=(edx+16);
eax=0xdu;
eax=eax-ecx;
M32(ecx,0)=eax;
x0=v_q(M64(0x377cea8u,0));
M64(edx,20)=v_lo64(x0);
eax=M32(0x377ceb0u,0);
M32(edx,28)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x377ceb4u,0));
M8(edx,32)=(u8)eax;
M8(edx,33)=0x0u;
edx=M32(esi,0);
edx=edx^esi;
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&M32(ebp-0x2cu,0);
eax=M32(eax+ecx*4,0);
M32(edi,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=edi;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
edi=M32(ebp-0x30u,0);
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L8ce891;}
L8ce777:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L8ce891;}
L8ce782:;
eax=eax+eax;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8d02bb;}
L8ce792:;
edx=M32(esi,0);
ecx=(eax*4);
edx=edx^esi;
M32(ebp-0x28u,0)=ecx;
eax=(ecx-0x1u);
M32(ebp-0x24u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8ce7c8;}
L8ce7ad:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8ce7c8;}
L8ce7b8:;
edx=eax;
ecx=edi;
CP(0x8ce7c1)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x20u,0)=edx;
goto L8ce7dd;
L8ce7c8:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x8ce7d5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x20u,0)=eax;
edx=eax;
L8ce7dd:;
ecx=M32(ebp-0x28u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8ce7ec;}
L8ce7e4:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8d0290;}
L8ce7ec:;
eax=M32(ebp-0x24u,0);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,0);
eax=eax^esi;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
if(((i32)fa<=(i32)fb)){goto L8ce814;}
L8ce805:;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=edx;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x30u,0);
eax=M32(ebp-0x18u,0);
L8ce814:;
edx=M32(eax,0);
ecx=0;
M32(ebp-0x28u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8ce869;}
L8ce81f:;

L8ce820:;
eax=M32(eax,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8ce856;}
L8ce82a:;

L8ce830:;
ecx=M32(esi,12);
eax=(esi+12);
edi=M32(ebp-0x20u,0);
ecx=ecx^eax;
eax=M32(ebp-0x1cu,0);
edx=M32(esi,8);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx&eax;
eax=M32(edi+ecx*4,0);
M32(esi,8)=eax;
M32(edi+ecx*4,0)=esi;
esi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8ce830;}
L8ce853:;
ecx=M32(ebp-0x28u,0);
L8ce856:;
eax=M32(ebp-0x18u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x28u,0)=ecx;
edx=M32(eax,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8ce820;}
L8ce863:;
edi=M32(ebp-0x30u,0);
esi=(edi+20);
L8ce869:;
eax=(edx*4);
ecx=edi;
edx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
edx=M32(edx,8);
CP(0x8ce880)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x18u,0);
esp=esp+0x8u;
eax=M32(ebp-0x1cu,0);
M32(ecx,0)=eax;
eax=M32(ebp-0x20u,0);
M32(ecx,8)=eax;
L8ce891:;
eax=M32(ebp-0x34u,0);
L8ce894:;
edx=M32(ebp-0x38u,0);
ecx=edi;
esp-=4;M32(esp,0)=eax;
edx=M32(edx-0x20u,0);
SG(ebx);CP(0x8ce8a2)g_esp=esp;eax=f_19e65f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x38u,0);
esp=esp+0x4u;
x0=MV(ecx-0x10u,0);
MV(eax,0)=x0;
eax=M32(edi,12);
{u32 a=M32(eax-0x4u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8ce8d5;}
L8ce8b8:;
edx=M32(ecx-0x20u,0);
{u8 a=M8(edx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8ce8d5;}
L8ce8c1:;
eax=M32(eax-0x10u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8ce8d5;}
L8ce8ca:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x8ce8d2)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L8ce8d5:;
{u32 t=(edi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esi,0);
ecx=ecx^esi;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8ce8ee;}
L8ce8e5:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x8ce8ee)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L8ce8ee:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8ce907;}
L8ce8f5:;
ecx=M32(esi,0);
ecx=ecx^esi;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(edi,1)=(u8)eax;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L8ce907:;
eax=M32(edi,12);
M32(ebp-0x34u,0)=eax;
eax=M32(esi,0);
eax=eax^esi;
eax=M32(eax,8);
edx=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8ce931;}
L8ce91a:;

L8ce920:;
eax=M32(edx,16);
ecx=(edx+16);
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L8ce954;}
L8ce92a:;
edx=M32(edx,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8ce920;}
L8ce931:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
ecx=edi;
edx=(u32)(i32)(i8)M8(0x3d14f45u,0);
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(esi,0);
eax=eax^esi;
M32(ebp-0x24u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8ce983;}
L8ce94b:;
CP(0x8ce950)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L8ce9a3;
L8ce954:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,1));
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(esi,0);
eax=eax^esi;
ecx=M8(eax,20);
eax=M8(ebp-0x11u,0);
{u32 a=ecx;u32 r=~a;ecx=r;}
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L8ceb33;}
L8ce976:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax^0x3u);
M8(edx,1)=(u8)eax;
goto L8ceb33;
L8ce983:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x15u;
esp-=4;M32(esp,0)=0x3du;
edx=(eax+312);
CP(0x8ce994)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L8ce9a3:;
M32(ebp-0x20u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8d0290;}
L8ce9ae:;
ecx=M32(ebp-0x24u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(ecx+40),b=0x15u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x15u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,0);
eax=eax^esi;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,1)=(u8)eax;
M8(edx,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(edx,0)=(u8)eax;
eax=0xffff8000u;
M16(edx,4)=(u16)eax;
eax=(edx+12);
M32(eax,0)=eax;
eax=(edx+16);
{u32 a=eax;u32 r=0-a;eax=r;}
M32(edx,16)=eax;
M8(edx,20)=0x0u;
ecx=M32(esi,0);
ecx=ecx^esi;
eax=M32(ecx,8);
eax=M32(eax,0);
M32(edx,8)=eax;
eax=M32(ecx,8);
M32(eax,0)=edx;
{u32 t=(ecx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ecx,0);
M32(ebp-0x1cu,0)=eax;
{u32 a=M32(ecx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L8ceb33;}
L8cea12:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L8ceb33;}
L8cea1d:;
eax=eax+eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8d02bb;}
L8cea2a:;
edx=M32(esi,0);
ecx=(eax*4);
edx=edx^esi;
M32(ebp-0x28u,0)=ecx;
eax=(ecx-0x1u);
M32(ebp-0x24u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8cea60;}
L8cea45:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8cea60;}
L8cea50:;
edx=eax;
ecx=edi;
CP(0x8cea59)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(ebp-0x18u,0)=ecx;
goto L8cea75;
L8cea60:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x8cea6d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x18u,0)=eax;
ecx=eax;
L8cea75:;
eax=M32(ebp-0x28u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8cea84;}
L8cea7c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8d0290;}
L8cea84:;
ecx=M32(ebp-0x24u,0);
edi=M32(ebp-0x1cu,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+320),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+edi);
edx=M32(esi,0);
edi=M32(ebp-0x30u,0);
edx=edx^esi;
M32(ebp-0x2cu,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8ceab3;}
L8ceaa4:;
edi=M32(ebp-0x18u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=eax;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x30u,0);
L8ceab3:;
eax=M32(edx,0);
ecx=0;
M32(ebp-0x28u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8ceb0c;}
L8ceabe:;

L8ceac0:;
eax=M32(edx,8);
edi=M32(eax+ecx*4,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8ceaff;}
L8ceaca:;
ecx=M32(ebp-0x1cu,0);
edx=(ecx*2-0x1u);
M32(ebp-0x24u,0)=edx;
L8cead7:;
ecx=M32(edi,12);
eax=(edi+12);
esi=M32(edi,8);
ecx=ecx^eax;
edx=edx&ecx;
ecx=M32(ebp-0x18u,0);
eax=M32(ecx+edx*4,0);
M32(edi,8)=eax;
M32(ecx+edx*4,0)=edi;
edi=esi;
edx=M32(ebp-0x24u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8cead7;}
L8ceaf9:;
ecx=M32(ebp-0x28u,0);
edx=M32(ebp-0x2cu,0);
L8ceaff:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x28u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8ceac0;}
L8ceb09:;
edi=M32(ebp-0x30u,0);
L8ceb0c:;
edx=M32(edx,8);
ecx=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x8ceb1c)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x1cu,0);
esp=esp+0x8u;
ecx=M32(ebp-0x2cu,0);
eax=(edx+edx);
edx=M32(ebp-0x20u,0);
M32(ecx,0)=eax;
eax=M32(ebp-0x18u,0);
M32(ecx,8)=eax;
L8ceb33:;
eax=M32(ebp-0x34u,0);
M32(eax,0)=edx;
M32(eax,12)=0x5u;
ecx=M32(edi,12);
M32(ebp-0x2cu,0)=ecx;
eax=(ecx+16);
M32(edi,12)=eax;
eax=M32(ecx-0x10u,0);
{u8 a=M8(eax,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8d02b4;}
L8ceb58:;
edx=0x6u;
esi=0x376fdf9u;
esi=esi-edx;
edi=edx;
M32(ebp-0x9cu,0)=esi;

L8ceb70:;
ecx=M8(esi+edi,0);
eax=edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edx=edx^ecx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L8ceb70;}
L8ceb89:;
esi=M32(ebp-0x3cu,0);
edi=M32(ebp-0x30u,0);
M32(ebp-0x28u,0)=edx;
eax=M32(esi,0);
eax=eax^esi;
ecx=M32(eax,8);
eax=M32(eax,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&edx;
edx=M32(ecx+eax*4,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8cebce;}
L8ceba5:;
eax=M32(edx,16);
ecx=(edx+16);
eax=eax+ecx;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8cebc7;}
L8cebb2:;
eax=0x72756f53u;
{u32 a=eax,b=M32(edx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8cebc7;}
L8cebbc:;
eax=0x6563u;
{u16 a=(u16)eax,b=M16(edx,24);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8cebf1;}
L8cebc7:;
edx=M32(edx,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8ceba5;}
L8cebce:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
ecx=edi;
edx=(u32)(i32)(i8)M8(0x3d14f4bu,0);
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(esi,0);
eax=eax^esi;
M32(ebp-0x24u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8cec20;}
L8cebe8:;
CP(0x8cebed)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L8cec40;
L8cebf1:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,1));
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(esi,0);
eax=eax^esi;
ecx=M8(eax,20);
eax=M8(ebp-0x11u,0);
{u32 a=ecx;u32 r=~a;ecx=r;}
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L8cedf1;}
L8cec13:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax^0x3u);
M8(edx,1)=(u8)eax;
goto L8cedf1;
L8cec20:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1bu;
esp-=4;M32(esp,0)=0x43u;
edx=(eax+312);
CP(0x8cec31)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L8cec40:;
M32(ebp-0x34u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8d0290;}
L8cec4b:;
ecx=M32(ebp-0x24u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(ecx+40),b=0x1bu;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x1bu;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edx+16);
eax=M32(esi,0);
eax=eax^esi;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,1)=(u8)eax;
M8(edx,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(edx,0)=(u8)eax;
eax=0xffff8000u;
M16(edx,4)=(u16)eax;
eax=(edx+12);
eax=eax^M32(ebp-0x28u,0);
M32(edx,12)=eax;
eax=0x6u;
edi=M32(ebp-0x34u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(0x376fdf4u,0);
M32(edx,20)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x376fdf8u,0));
M16(edx,24)=(u16)eax;
M8(edx,26)=0x0u;
edx=M32(esi,0);
edx=edx^esi;
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&M32(ebp-0x28u,0);
eax=M32(eax+ecx*4,0);
M32(edi,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=edi;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
edi=M32(ebp-0x30u,0);
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L8cedee;}
L8cecd4:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L8cedee;}
L8cecdf:;
eax=eax+eax;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8d02bb;}
L8cecef:;
edx=M32(esi,0);
ecx=(eax*4);
edx=edx^esi;
M32(ebp-0x28u,0)=ecx;
eax=(ecx-0x1u);
M32(ebp-0x24u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8ced25;}
L8ced0a:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8ced25;}
L8ced15:;
edx=eax;
ecx=edi;
CP(0x8ced1e)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x20u,0)=edx;
goto L8ced3a;
L8ced25:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x8ced32)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x20u,0)=eax;
edx=eax;
L8ced3a:;
ecx=M32(ebp-0x28u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8ced49;}
L8ced41:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8d0290;}
L8ced49:;
eax=M32(ebp-0x24u,0);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,0);
eax=eax^esi;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
if(((i32)fa<=(i32)fb)){goto L8ced71;}
L8ced62:;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=edx;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x30u,0);
eax=M32(ebp-0x18u,0);
L8ced71:;
edx=M32(eax,0);
ecx=0;
M32(ebp-0x28u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8cedc6;}
L8ced7c:;

L8ced80:;
eax=M32(eax,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8cedb6;}
L8ced8a:;

L8ced90:;
ecx=M32(esi,12);
eax=(esi+12);
edi=M32(ebp-0x20u,0);
ecx=ecx^eax;
eax=M32(ebp-0x1cu,0);
edx=M32(esi,8);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx&eax;
eax=M32(edi+ecx*4,0);
M32(esi,8)=eax;
M32(edi+ecx*4,0)=esi;
esi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8ced90;}
L8cedb3:;
ecx=M32(ebp-0x28u,0);
L8cedb6:;
eax=M32(ebp-0x18u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x28u,0)=ecx;
edx=M32(eax,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8ced80;}
L8cedc3:;
edi=M32(ebp-0x30u,0);
L8cedc6:;
eax=(edx*4);
ecx=edi;
edx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
edx=M32(edx,8);
CP(0x8ceddd)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x18u,0);
esp=esp+0x8u;
eax=M32(ebp-0x1cu,0);
M32(ecx,0)=eax;
eax=M32(ebp-0x20u,0);
M32(ecx,8)=eax;
L8cedee:;
edx=M32(ebp-0x34u,0);
L8cedf1:;
esp-=4;M32(esp,0)=edx;
edx=M32(ebp-0x2cu,0);
ecx=edi;
edx=M32(edx-0x10u,0);
SG(ebx);CP(0x8cedff)g_esp=esp;eax=f_19e65f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x2cu,0);
esp=esp+0x4u;
x0=MV(ecx,0);
MV(eax,0)=x0;
eax=M32(edi,12);
{u32 a=M32(eax-0x4u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8cee31;}
L8cee14:;
edx=M32(ecx-0x10u,0);
{u8 a=M8(edx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8cee31;}
L8cee1d:;
eax=M32(eax-0x10u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8cee31;}
L8cee26:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x8cee2e)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L8cee31:;
{u32 t=(edi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx|0xffffffffu;
ecx=edi;
CP(0x8cee3f)g_esp=esp;eax=f_1968c20(ecx,edx);esp+=4;
eax=M32(edi,12);
M32(ebp-0x34u,0)=eax;
eax=M32(eax-0x20u,0);
{u8 a=M8(eax,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8d02b4;}
L8cee52:;
edx=0x4u;
esi=0x377343bu;
esi=esi-edx;
edi=edx;
M32(ebp-0x54u,0)=esi;
L8cee63:;
ecx=M8(esi+edi,0);
eax=edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edx=edx^ecx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L8cee63;}
L8cee7c:;
esi=M32(ebp-0x3cu,0);
edi=M32(ebp-0x30u,0);
M32(ebp-0x28u,0)=edx;
eax=M32(esi,0);
eax=eax^esi;
ecx=M32(eax,8);
eax=M32(eax,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&edx;
edx=M32(ecx+eax*4,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8ceeb5;}
L8cee98:;
eax=M32(edx,16);
ecx=(edx+16);
eax=eax+ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8ceeae;}
L8ceea5:;
{u32 a=M32(edx,20),b=0x656e694cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8ceed8;}
L8ceeae:;
edx=M32(edx,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8cee98;}
L8ceeb5:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
ecx=edi;
edx=(u32)(i32)(i8)M8(0x3d14f49u,0);
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(esi,0);
eax=eax^esi;
M32(ebp-0x24u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8cef07;}
L8ceecf:;
CP(0x8ceed4)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L8cef27;
L8ceed8:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,1));
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(esi,0);
eax=eax^esi;
ecx=M8(eax,20);
eax=M8(ebp-0x11u,0);
{u32 a=ecx;u32 r=~a;ecx=r;}
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L8cf0d3;}
L8ceefa:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax^0x3u);
M8(edx,1)=(u8)eax;
goto L8cf0d3;
L8cef07:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x19u;
esp-=4;M32(esp,0)=0x41u;
edx=(eax+312);
CP(0x8cef18)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L8cef27:;
M32(ebp-0x18u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8d0290;}
L8cef32:;
ecx=M32(ebp-0x24u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(ecx+40),b=0x19u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x19u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edx+16);
eax=M32(esi,0);
eax=eax^esi;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,1)=(u8)eax;
M8(edx,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(edx,0)=(u8)eax;
eax=0xffff8000u;
M16(edx,4)=(u16)eax;
eax=(edx+12);
eax=eax^M32(ebp-0x28u,0);
M32(edx,12)=eax;
eax=0x4u;
edi=M32(ebp-0x18u,0);
eax=eax-ecx;
M32(ecx,0)=eax;
M32(edx,20)=0x656e694cu;
M8(edx,24)=0x0u;
edx=M32(esi,0);
edx=edx^esi;
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&M32(ebp-0x28u,0);
eax=M32(eax+ecx*4,0);
M32(edi,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=edi;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
edi=M32(ebp-0x30u,0);
M32(ebp-0x1cu,0)=eax;
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L8cf0d0;}
L8cefb3:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L8cf0d0;}
L8cefbe:;
eax=eax+eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8d02bb;}
L8cefcb:;
edx=M32(esi,0);
ecx=(eax*4);
edx=edx^esi;
M32(ebp-0x28u,0)=ecx;
eax=(ecx-0x1u);
M32(ebp-0x24u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8cf001;}
L8cefe6:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8cf001;}
L8ceff1:;
edx=eax;
ecx=edi;
CP(0x8ceffa)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(ebp-0x20u,0)=ecx;
goto L8cf016;
L8cf001:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x8cf00e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x20u,0)=eax;
ecx=eax;
L8cf016:;
eax=M32(ebp-0x28u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8cf025;}
L8cf01d:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8d0290;}
L8cf025:;
ecx=M32(ebp-0x24u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+320),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(esi,0);
edx=edx^esi;
esi=M32(ebp-0x1cu,0);
M32(ebp-0x2cu,0)=edx;
ecx=(esi+esi);
esi=M32(ebp-0x20u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8cf053;}
L8cf045:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=esi;
ecx=eax;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x30u,0);
L8cf053:;
eax=M32(edx,0);
ecx=0;
M32(ebp-0x28u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8cf0af;}
L8cf05e:;

L8cf060:;
eax=M32(edx,8);
edi=M32(eax+ecx*4,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8cf09f;}
L8cf06a:;
ecx=M32(ebp-0x1cu,0);
edx=(ecx*2-0x1u);
M32(ebp-0x24u,0)=edx;
L8cf077:;
ecx=M32(edi,12);
eax=(edi+12);
esi=M32(edi,8);
ecx=ecx^eax;
edx=edx&ecx;
ecx=M32(ebp-0x20u,0);
eax=M32(ecx+edx*4,0);
M32(edi,8)=eax;
M32(ecx+edx*4,0)=edi;
edi=esi;
edx=M32(ebp-0x24u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8cf077;}
L8cf099:;
ecx=M32(ebp-0x28u,0);
edx=M32(ebp-0x2cu,0);
L8cf09f:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x28u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8cf060;}
L8cf0a9:;
edi=M32(ebp-0x30u,0);
esi=M32(ebp-0x20u,0);
L8cf0af:;
edx=M32(edx,8);
ecx=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x8cf0bf)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x1cu,0);
esp=esp+0x8u;
eax=M32(ebp-0x2cu,0);
ecx=(edx+edx);
M32(eax,0)=ecx;
M32(eax,8)=esi;
L8cf0d0:;
edx=M32(ebp-0x18u,0);
L8cf0d3:;
esi=M32(ebp-0x34u,0);
ecx=edi;
esp-=4;M32(esp,0)=edx;
edx=M32(esi-0x20u,0);
SG(ebx);CP(0x8cf0e1)g_esp=esp;eax=f_19e65f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(esi-0x10u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
eax=M32(edi,12);
{u32 a=M32(eax-0x4u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8cf111;}
L8cf0f4:;
edx=M32(esi-0x20u,0);
{u8 a=M8(edx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8cf111;}
L8cf0fd:;
eax=M32(eax-0x10u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8cf111;}
L8cf106:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x8cf10e)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L8cf111:;
{u32 t=(edi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(ebp-0x7cu);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x48u);
M32(ebp-0x2cu,0)=0x1u;
CP(0x8cf128)g_esp=esp;eax=f_1cc9270(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(ebp-0x7cu,0);
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x7cu);
esi=M32(esi,8);
M32(ebp-0x40u,0)=esi;
CP(0x8cf13d)g_esp=esp;eax=f_1cc92f0(ecx,0);esp+=8;
{u32 a=esi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8d0249;}
L8cf146:;

L8cf150:;
esp-=4;M32(esp,0)=0x377cef0u;
eax=(ebp-0x118u);
M32(ebp-0x68u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
ecx=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
M8(ebp-0x64u,0)=(((i32)fr==0)?1:0);
SG(ebx);CP(0x8cf16d)g_esp=esp;eax=f_1cc8e70(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
CP(0x8cf174)g_esp=esp;eax=f_1ccb160(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
edx=(ebp-0x84u);
ecx=(ebp-0x60u);
CP(0x8cf186)g_esp=esp;eax=f_8c6910(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8d0249;}
L8cf191:;
esp-=4;M32(esp,0)=0x37733b8u;
eax=(ebp-0x120u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x68u);
SG(ebx);CP(0x8cf1a5)g_esp=esp;eax=f_1cc8e70(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0xd8u,0)=0x0u;
M32(ebp-0xc8u,0)=0x0u;
M32(ebp-0xc4u,0)=0xfu;
M8(ebp-0xd8u,0)=0x0u;
ecx=(ebp-0xd8u);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xf0u);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
SG(edi);CP(0x8cf1e3)g_esp=esp;eax=f_1cc8fe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0xd8u);
M8(ebp-0x4u,0)=0x3u;
SG(ebx);SG(edi);CP(0x8cf1f2)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=M32(ebp-0xdcu,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0xf0u);
M32(ebp-0x1cu,0)=eax;
if((ca<cb)){goto L8cf220;}
L8cf204:;
eax=M32(ebp-0xf0u,0);
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8cf220;}
L8cf211:;
eax=M32(edi,12);
M32(eax,12)=0x0u;
goto L8cf648;
L8cf220:;
ecx=eax;
edx=(ecx+1);
L8cf225:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L8cf225;}
L8cf22c:;
ecx=ecx-edx;
eax=(edi+20);
M32(ebp-0x38u,0)=ecx;
ecx=M32(eax,0);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8cf249;}
L8cf240:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x8cf249)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L8cf249:;
{u8 a=M8(edi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8cf25f;}
L8cf24f:;
eax=(edi+56);
edx=edi;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x8cf25c)g_esp=esp;eax=f_19b3600(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
L8cf25f:;
eax=M32(edi,12);
edx=M32(ebp-0x1cu,0);
M32(ebp-0x44u,0)=eax;
eax=M32(ebp-0x38u,0);
ecx=eax;
M32(ebp-0x34u,0)=edx;
edx=eax;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x94u,0)=0x0u;
M32(ebp-0x20u,0)=edx;
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8cf2fb;}
L8cf287:;
esi=M32(ebp-0x94u,0);
ecx=(eax-0x14u);
eax=0xaaaaaaabu;
edi=esi;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
eax=M32(ebp-0x34u,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp-0x28u,0)=edx;
edx=M32(ebp-0x20u,0);
L8cf2a5:;
edx=edx+M32(eax,8);
x0=v_q(M64(eax,0));
ecx=edx;
eax=M32(ebp-0x34u,0);
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
eax=eax+0xcu;
M64(ebp-0xc0u,0)=v_lo64(x0);
esi=esi+M32(ebp-0xc0u,0);
edi=edi+M32(ebp-0xbcu,0);
esi=esi^edx;
esi=esi-ecx;
M32(ebp-0x34u,0)=eax;
ecx=esi;
edi=edi^esi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edi=edi-ecx;
ecx=edi;
edx=edx^edi;
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edx=edx-ecx;
ecx=M32(ebp-0x18u,0);
ecx=ecx-0xcu;
{u32 t=(ebp-0x28u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x18u,0)=ecx;
if((fa!=fb)){goto L8cf2a5;}
L8cf2f3:;
edi=M32(ebp-0x30u,0);
M32(ebp-0x20u,0)=edx;
goto L8cf2fe;
L8cf2fb:;
eax=M32(ebp-0x34u,0);
L8cf2fe:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8cf328;}
L8cf302:;
ecx=M8(ecx+eax-0x1u,0);
eax=edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
eax=M32(ebp-0x34u,0);
edx=edx^ecx;
ecx=M32(ebp-0x18u,0);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
M32(ebp-0x18u,0)=ecx;
if((fa!=fb)){goto L8cf302;}
L8cf325:;
M32(ebp-0x20u,0)=edx;
L8cf328:;
eax=M32(edi,20);
edx=(edi+20);
eax=eax^edx;
ecx=M32(eax,8);
eax=M32(eax,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&M32(ebp-0x20u,0);
eax=M32(ecx+eax*4,0);
M32(ebp-0x34u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8cf3d3;}
L8cf347:;
edx=M32(ebp-0x38u,0);

L8cf350:;
ecx=(eax+16);
eax=M32(ecx,0);
eax=eax+ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8cf3c3;}
L8cf35b:;
edx=M32(ebp-0x34u,0);
eax=M32(ebp-0x38u,0);
edx=edx+0x14u;
ecx=M32(ebp-0x1cu,0);
{u32 b=0x4u,a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
if((ca<cb)){goto L8cf387;}
L8cf36f:;

L8cf370:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8cf390;}
L8cf376:;
eax=M32(ebp-0x18u,0);
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
if((ca>=cb)){goto L8cf370;}
L8cf387:;
{u32 a=eax,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8cf414;}
L8cf390:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8cf3c0;}
L8cf396:;
{u32 a=M32(ebp-0x18u,0),b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8cf414;}
L8cf39c:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8cf3c0;}
L8cf3a4:;
{u32 a=M32(ebp-0x18u,0),b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8cf414;}
L8cf3aa:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8cf3c0;}
L8cf3b2:;
{u32 a=M32(ebp-0x18u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8cf414;}
L8cf3b8:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8cf414;}
L8cf3c0:;
edx=M32(ebp-0x38u,0);
L8cf3c3:;
eax=M32(ebp-0x34u,0);
eax=M32(eax,8);
M32(ebp-0x34u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8cf350;}
L8cf3d0:;
edx=(edi+20);
L8cf3d3:;
eax=M32(ebp-0x38u,0);
{u32 a=eax,b=0x40000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8d02bb;}
L8cf3e1:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,4));
M8(ebp-0x11u,0)=(u8)ecx;
ecx=(eax+21);
eax=M32(edx,0);
eax=eax^edx;
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x18u,0)=eax;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8cf449;}
L8cf3fe:;
edx=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8cf449;}
L8cf409:;
ecx=edi;
CP(0x8cf410)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L8cf46f;
L8cf414:;
edx=M32(ebp-0x34u,0);
ecx=(edi+20);
eax=(eax&0xffffff00u)|(u8)(M8(edx,1));
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M8(eax,20);
eax=M8(ebp-0x11u,0);
{u32 a=ecx;u32 r=~a;ecx=r;}
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L8cf63c;}
L8cf43c:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax^0x3u);
M8(edx,1)=(u8)eax;
goto L8cf63c;
L8cf449:;
edx=M32(ebp-0x18u,0);
eax=(ecx+40);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
edx=edx+0x138u;
ecx=edi;
CP(0x8cf460)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L8cf46f:;
ecx=M32(ebp-0x28u,0);
M32(ebp-0x34u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8cf481;}
L8cf479:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8d0290;}
L8cf481:;
esi=M32(ebp-0x18u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(esi+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esi+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+20);
eax=M32(ecx,0);
eax=eax^ecx;
ecx=(edx+12);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,1)=(u8)eax;
M8(edx,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(edx,0)=(u8)eax;
eax=0xffff8000u;
M16(edx,4)=(u16)eax;
eax=M32(ebp-0x20u,0);
eax=eax^ecx;
M32(ecx,0)=eax;
ecx=(edx+16);
edx=M32(ebp-0x38u,0);
eax=edx;
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
eax=eax+0x14u;
esp-=4;M32(esp,0)=eax;
CP(0x8cf4d9)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x38u,0);
esp=esp+0xcu;
ecx=M32(ebp-0x34u,0);
esi=M32(ebp-0x34u,0);
M8(ecx+eax,20)=0x0u;
eax=(edi+20);
edx=M32(eax,0);
edx=edx^eax;
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&M32(ebp-0x20u,0);
eax=M32(eax+ecx*4,0);
M32(esi,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=esi;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
M32(ebp-0x18u,0)=eax;
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L8cf639;}
L8cf517:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L8cf639;}
L8cf522:;
eax=eax+eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8d02bb;}
L8cf52f:;
edx=M32(edi,20);
ecx=(eax*4);
eax=(edi+20);
M32(ebp-0x28u,0)=ecx;
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x4cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8cf569;}
L8cf54e:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8cf569;}
L8cf559:;
edx=eax;
ecx=edi;
CP(0x8cf562)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(ebp-0x1cu,0)=ecx;
goto L8cf57e;
L8cf569:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x8cf576)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x1cu,0)=eax;
ecx=eax;
L8cf57e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
ecx=M32(ebp-0x28u,0);
if(!((i32)fr==0)){goto L8cf58d;}
L8cf585:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8d0290;}
L8cf58d:;
eax=M32(ebp-0x4cu,0);
esi=M32(ebp-0x18u,0);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(edi+20);
edx=M32(eax,0);
edx=edx^eax;
eax=(esi+esi);
M32(ebp-0x20u,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8cf5ba;}
L8cf5ad:;
edi=M32(ebp-0x1cu,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x30u,0);
L8cf5ba:;
eax=M32(edx,0);
ecx=0;
M32(ebp-0x28u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8cf615;}
L8cf5c5:;
eax=M32(edx,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8cf608;}
L8cf5cf:;
ecx=M32(ebp-0x18u,0);
edx=(ecx*2-0x1u);
M32(ebp-0x4cu,0)=edx;

L8cf5e0:;
ecx=M32(esi,12);
eax=(esi+12);
edi=M32(esi,8);
ecx=ecx^eax;
edx=edx&ecx;
ecx=M32(ebp-0x1cu,0);
eax=M32(ecx+edx*4,0);
M32(esi,8)=eax;
M32(ecx+edx*4,0)=esi;
esi=edi;
edx=M32(ebp-0x4cu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8cf5e0;}
L8cf602:;
ecx=M32(ebp-0x28u,0);
edx=M32(ebp-0x20u,0);
L8cf608:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x28u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8cf5c5;}
L8cf612:;
edi=M32(ebp-0x30u,0);
L8cf615:;
edx=M32(edx,8);
ecx=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x8cf625)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x18u,0);
esp=esp+0x8u;
ecx=M32(ebp-0x20u,0);
eax=(edx+edx);
M32(ecx,0)=eax;
eax=M32(ebp-0x1cu,0);
M32(ecx,8)=eax;
L8cf639:;
edx=M32(ebp-0x34u,0);
L8cf63c:;
eax=M32(ebp-0x44u,0);
M32(eax,0)=edx;
M32(eax,12)=0x5u;
L8cf648:;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edi,12);
M32(ebp-0x34u,0)=eax;
eax=M32(eax-0x20u,0);
{u8 a=M8(eax,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8d02b4;}
L8cf65f:;
edi=M32(ebp-0x98u,0);
edx=0x4u;
esi=edx;

L8cf670:;
ecx=M8(esi+edi,0);
eax=edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edx=edx^ecx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L8cf670;}
L8cf689:;
edi=M32(ebp-0x30u,0);
eax=M32(edi,20);
M32(ebp-0x1cu,0)=edx;
edx=(edi+20);
eax=eax^edx;
ecx=M32(eax,8);
eax=M32(eax,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&M32(ebp-0x1cu,0);
eax=M32(ecx+eax*4,0);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8cf6d2;}
L8cf6aa:;

L8cf6b0:;
ecx=(eax+16);
eax=M32(ecx,0);
eax=eax+ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x18u,0);
if((fa!=fb)){goto L8cf6c8;}
L8cf6bf:;
{u32 a=M32(eax,20),b=0x656d614eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8cf6f5;}
L8cf6c8:;
eax=M32(eax,8);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8cf6b0;}
L8cf6d2:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
ecx=edi;
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(edx,0);
eax=eax^edx;
edx=(u32)(i32)(i8)M8(0x3d14f49u,0);
M32(ebp-0x44u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8cf727;}
L8cf6ec:;
CP(0x8cf6f1)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L8cf747;
L8cf6f5:;
eax=(eax&0xffffff00u)|(u8)(M8(eax,1));
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(edx,0);
eax=eax^edx;
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
eax=M32(ebp-0x18u,0);
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L8cf903;}
L8cf71c:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(eax,1)=(u8)edx;
goto L8cf903;
L8cf727:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x19u;
esp-=4;M32(esp,0)=0x41u;
edx=(eax+312);
CP(0x8cf738)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L8cf747:;
M32(ebp-0x20u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8d0290;}
L8cf752:;
ecx=M32(ebp-0x44u,0);
edx=(edi+20);
eax=M8(ebp-0x11u,0);
esi=M32(ebp-0x20u,0);
{u32 t=(ecx+40),b=0x19u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x19u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edx,0);
ecx=M32(ebp-0x20u,0);
eax=eax^edx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(ecx,1)=(u8)eax;
M8(ecx,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(ecx,0)=(u8)eax;
eax=0xffff8000u;
M16(ecx,4)=(u16)eax;
ecx=ecx+0xcu;
eax=M32(ebp-0x1cu,0);
eax=eax^ecx;
M32(ecx,0)=eax;
eax=0x4u;
ecx=M32(ebp-0x20u,0);
ecx=ecx+0x10u;
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=(edi+20);
eax=M32(ebp-0x20u,0);
M32(eax,20)=0x656d614eu;
M8(eax,24)=0x0u;
edx=M32(edx,0);
edx=edx^ecx;
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&M32(ebp-0x1cu,0);
eax=M32(eax+ecx*4,0);
M32(esi,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=esi;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
M32(ebp-0x18u,0)=eax;
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L8cf900;}
L8cf7e0:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L8cf900;}
L8cf7eb:;
eax=eax+eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8d02bb;}
L8cf7f8:;
edx=M32(edi,20);
ecx=(eax*4);
eax=(edi+20);
M32(ebp-0x28u,0)=ecx;
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x44u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8cf832;}
L8cf817:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8cf832;}
L8cf822:;
edx=eax;
ecx=edi;
CP(0x8cf82b)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(ebp-0x1cu,0)=ecx;
goto L8cf847;
L8cf832:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x8cf83f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x1cu,0)=eax;
ecx=eax;
L8cf847:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
ecx=M32(ebp-0x28u,0);
if(!((i32)fr==0)){goto L8cf856;}
L8cf84e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8d0290;}
L8cf856:;
eax=M32(ebp-0x44u,0);
esi=M32(ebp-0x18u,0);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(edi+20);
edx=M32(eax,0);
edx=edx^eax;
eax=(esi+esi);
M32(ebp-0x38u,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8cf883;}
L8cf876:;
edi=M32(ebp-0x1cu,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x30u,0);
L8cf883:;
eax=M32(edx,0);
ecx=0;
M32(ebp-0x28u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8cf8dc;}
L8cf88e:;

L8cf890:;
eax=M32(edx,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8cf8cf;}
L8cf89a:;
ecx=M32(ebp-0x18u,0);
edx=(ecx*2-0x1u);
M32(ebp-0x44u,0)=edx;
L8cf8a7:;
ecx=M32(esi,12);
eax=(esi+12);
edi=M32(esi,8);
ecx=ecx^eax;
edx=edx&ecx;
ecx=M32(ebp-0x1cu,0);
eax=M32(ecx+edx*4,0);
M32(esi,8)=eax;
M32(ecx+edx*4,0)=esi;
esi=edi;
edx=M32(ebp-0x44u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8cf8a7;}
L8cf8c9:;
ecx=M32(ebp-0x28u,0);
edx=M32(ebp-0x38u,0);
L8cf8cf:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x28u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8cf890;}
L8cf8d9:;
edi=M32(ebp-0x30u,0);
L8cf8dc:;
edx=M32(edx,8);
ecx=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x8cf8ec)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x18u,0);
esp=esp+0x8u;
ecx=M32(ebp-0x38u,0);
eax=(edx+edx);
M32(ecx,0)=eax;
eax=M32(ebp-0x1cu,0);
M32(ecx,8)=eax;
L8cf900:;
eax=M32(ebp-0x20u,0);
L8cf903:;
edx=M32(ebp-0x34u,0);
ecx=edi;
esp-=4;M32(esp,0)=eax;
edx=M32(edx-0x20u,0);
SG(ebx);CP(0x8cf911)g_esp=esp;eax=f_19e65f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x34u,0);
esp=esp+0x4u;
x0=MV(ecx-0x10u,0);
MV(eax,0)=x0;
eax=M32(edi,12);
{u32 a=M32(eax-0x4u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8cf944;}
L8cf927:;
edx=M32(ecx-0x20u,0);
{u8 a=M8(edx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8cf944;}
L8cf930:;
eax=M32(eax-0x10u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8cf944;}
L8cf939:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x8cf941)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L8cf944:;
{u32 t=(edi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(edi+20);
ecx=M32(eax,0);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8cf960;}
L8cf957:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x8cf960)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L8cf960:;
{u8 a=M8(edi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8cf976;}
L8cf966:;
eax=(edi+56);
edx=edi;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x8cf973)g_esp=esp;eax=f_19b3600(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
L8cf976:;
eax=M32(edi,12);
edx=(edi+20);
M32(ebp-0x4cu,0)=eax;
eax=M32(edx,0);
eax=eax^edx;
eax=M32(eax,8);
ecx=M32(eax,0);
M32(ebp-0x34u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8cf9a7;}
L8cf98f:;

L8cf990:;
eax=M32(ecx,16);
ecx=ecx+0x10u;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
ecx=M32(ebp-0x34u,0);
if(((i32)fr==0)){goto L8cf9cd;}
L8cf99d:;
ecx=M32(ecx,8);
M32(ebp-0x34u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8cf990;}
L8cf9a7:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
ecx=edi;
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(edx,0);
eax=eax^edx;
edx=(u32)(i32)(i8)M8(0x3d14f45u,0);
M32(ebp-0x44u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8cfa00;}
L8cf9c1:;
CP(0x8cf9c6)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(ebp-0x34u,0)=ecx;
goto L8cfa26;
L8cf9cd:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(edx,0);
eax=eax^edx;
ecx=M8(eax,20);
eax=M8(ebp-0x11u,0);
{u32 a=ecx;u32 r=~a;ecx=r;}
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L8cfba8;}
L8cf9ef:;
eax=M32(ebp-0x34u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx^0x3u);
M8(eax,1)=(u8)ecx;
goto L8cfba8;
L8cfa00:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x15u;
esp-=4;M32(esp,0)=0x3du;
edx=(eax+312);
CP(0x8cfa11)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=(eax+40);
M32(ebp-0x34u,0)=ecx;
ecx=M32(eax,20);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(ebp-0x34u,0);
L8cfa26:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8d0290;}
L8cfa2e:;
edx=M32(ebp-0x44u,0);
eax=M8(ebp-0x11u,0);
esi=M32(ebp-0x34u,0);
{u32 t=(edx+40),b=0x15u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=0x15u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=(edi+20);
eax=M32(edx,0);
eax=eax^edx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(ecx,1)=(u8)eax;
M8(ecx,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(ecx,0)=(u8)eax;
eax=0xffff8000u;
M16(ecx,4)=(u16)eax;
eax=(ecx+12);
M32(eax,0)=eax;
eax=(ecx+16);
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ecx,16)=eax;
eax=M32(ebp-0x34u,0);
M8(eax,20)=0x0u;
ecx=M32(edx,0);
ecx=ecx^edx;
eax=M32(ecx,8);
eax=M32(eax,0);
M32(esi,8)=eax;
eax=M32(ecx,8);
M32(eax,0)=esi;
{u32 t=(ecx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ecx,0);
{u32 a=M32(ecx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L8cfba8;}
L8cfa98:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L8cfba8;}
L8cfaa3:;
eax=eax+eax;
M32(ebp-0x38u,0)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8d02bb;}
L8cfab3:;
ecx=(eax*4);
eax=M32(edx,0);
eax=eax^edx;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x28u,0)=eax;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8cfae7;}
L8cface:;
edx=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8cfae7;}
L8cfad9:;
ecx=edi;
CP(0x8cfae0)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x1cu,0)=edx;
goto L8cfaff;
L8cfae7:;
edx=M32(ebp-0x28u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
eax=M32(edx,12);
{u32 t=eax;CP(0x8cfaf7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x1cu,0)=eax;
edx=eax;
L8cfaff:;
eax=M32(ebp-0x18u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8cfb0e;}
L8cfb06:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8d0290;}
L8cfb0e:;
ecx=M32(ebp-0x28u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+320),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(edi+20);
ecx=M32(eax,0);
ecx=ecx^eax;
{u32 a=M32(ebp-0x38u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=ecx;
if(((i32)fa<=(i32)fb)){goto L8cfb39;}
L8cfb2a:;
ecx=M32(ebp-0x18u,0);
edi=edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x30u,0);
L8cfb39:;
edx=M32(ebp-0x20u,0);
ecx=0;
M32(ebp-0x28u,0)=ecx;
eax=M32(edx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8cfb87;}
L8cfb47:;
eax=M32(edx,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8cfb7a;}
L8cfb51:;
ecx=M32(esi,12);
eax=(esi+12);
edi=M32(ebp-0x1cu,0);
ecx=ecx^eax;
eax=M32(ebp-0x38u,0);
edx=M32(esi,8);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx&eax;
eax=M32(edi+ecx*4,0);
M32(esi,8)=eax;
M32(edi+ecx*4,0)=esi;
esi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8cfb51;}
L8cfb74:;
ecx=M32(ebp-0x28u,0);
edx=M32(ebp-0x20u,0);
L8cfb7a:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x28u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8cfb47;}
L8cfb84:;
edi=M32(ebp-0x30u,0);
L8cfb87:;
edx=M32(edx,8);
ecx=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x8cfb97)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x20u,0);
esp=esp+0x8u;
eax=M32(ebp-0x38u,0);
M32(ecx,0)=eax;
eax=M32(ebp-0x1cu,0);
M32(ecx,8)=eax;
L8cfba8:;
ecx=M32(ebp-0x4cu,0);
eax=M32(ebp-0x34u,0);
M32(ecx,0)=eax;
M32(ecx,12)=0x5u;
ecx=M32(edi,12);
M32(ebp-0x38u,0)=ecx;
eax=(ecx+16);
M32(edi,12)=eax;
eax=M32(ecx-0x10u,0);
{u8 a=M8(eax,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8d02b4;}
L8cfbd0:;
edx=M32(ebp-0x9cu,0);
esi=0x6u;
edi=esi;

L8cfbe0:;
ecx=M8(edx+edi,0);
eax=esi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
esi=esi^ecx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L8cfbe0;}
L8cfbf9:;
edx=M32(ebp-0x3cu,0);
edi=M32(ebp-0x30u,0);
M32(ebp-0x1cu,0)=esi;
eax=M32(edx,0);
eax=eax^edx;
ecx=M32(eax,8);
eax=M32(eax,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&esi;
eax=M32(ecx+eax*4,0);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8cfc46;}
L8cfc18:;
ecx=(eax+16);
eax=M32(ecx,0);
eax=eax+ecx;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x18u,0);
if((fa!=fb)){goto L8cfc3c;}
L8cfc27:;
ecx=0x72756f53u;
{u32 a=ecx,b=M32(eax,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8cfc3c;}
L8cfc31:;
ecx=0x6563u;
{u16 a=(u16)ecx,b=M16(eax,24);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8cfc69;}
L8cfc3c:;
eax=M32(eax,8);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8cfc18;}
L8cfc46:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
ecx=edi;
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(edx,0);
eax=eax^edx;
edx=(u32)(i32)(i8)M8(0x3d14f4bu,0);
M32(ebp-0x44u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8cfc9b;}
L8cfc60:;
CP(0x8cfc65)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L8cfcbb;
L8cfc69:;
eax=(eax&0xffffff00u)|(u8)(M8(eax,1));
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(edx,0);
eax=eax^edx;
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
eax=M32(ebp-0x18u,0);
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L8cfe83;}
L8cfc90:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(eax,1)=(u8)edx;
goto L8cfe83;
L8cfc9b:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1bu;
esp-=4;M32(esp,0)=0x43u;
edx=(eax+312);
CP(0x8cfcac)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L8cfcbb:;
M32(ebp-0x20u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8d0290;}
L8cfcc6:;
ecx=M32(ebp-0x44u,0);
edx=(edi+20);
eax=M8(ebp-0x11u,0);
esi=M32(ebp-0x20u,0);
{u32 t=(ecx+40),b=0x1bu;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x1bu;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edx,0);
ecx=M32(ebp-0x20u,0);
eax=eax^edx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(ecx,1)=(u8)eax;
M8(ecx,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(ecx,0)=(u8)eax;
eax=0xffff8000u;
M16(ecx,4)=(u16)eax;
ecx=ecx+0xcu;
eax=M32(ebp-0x1cu,0);
eax=eax^ecx;
M32(ecx,0)=eax;
eax=0x6u;
ecx=M32(ebp-0x20u,0);
ecx=ecx+0x10u;
eax=eax-ecx;
M32(ecx,0)=eax;
eax=M32(0x376fdf4u,0);
ecx=M32(ebp-0x20u,0);
M32(ecx,20)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x376fdf8u,0));
M16(ecx,24)=(u16)eax;
M8(ecx,26)=0x0u;
ecx=(edi+20);
edx=M32(edx,0);
edx=edx^ecx;
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&M32(ebp-0x1cu,0);
eax=M32(eax+ecx*4,0);
M32(esi,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=esi;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
M32(ebp-0x18u,0)=eax;
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L8cfe80;}
L8cfd5f:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L8cfe80;}
L8cfd6a:;
eax=eax+eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8d02bb;}
L8cfd77:;
edx=M32(edi,20);
ecx=(eax*4);
eax=(edi+20);
M32(ebp-0x28u,0)=ecx;
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x44u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8cfdb1;}
L8cfd96:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8cfdb1;}
L8cfda1:;
edx=eax;
ecx=edi;
CP(0x8cfdaa)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(ebp-0x1cu,0)=ecx;
goto L8cfdc6;
L8cfdb1:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x8cfdbe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x1cu,0)=eax;
ecx=eax;
L8cfdc6:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
ecx=M32(ebp-0x28u,0);
if(!((i32)fr==0)){goto L8cfdd5;}
L8cfdcd:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8d0290;}
L8cfdd5:;
eax=M32(ebp-0x44u,0);
esi=M32(ebp-0x18u,0);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(edi+20);
edx=M32(eax,0);
edx=edx^eax;
eax=(esi+esi);
M32(ebp-0x34u,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8cfe02;}
L8cfdf5:;
edi=M32(ebp-0x1cu,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x30u,0);
L8cfe02:;
eax=M32(edx,0);
ecx=0;
M32(ebp-0x28u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8cfe5c;}
L8cfe0d:;

L8cfe10:;
eax=M32(edx,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8cfe4f;}
L8cfe1a:;
ecx=M32(ebp-0x18u,0);
edx=(ecx*2-0x1u);
M32(ebp-0x44u,0)=edx;
L8cfe27:;
ecx=M32(esi,12);
eax=(esi+12);
edi=M32(esi,8);
ecx=ecx^eax;
edx=edx&ecx;
ecx=M32(ebp-0x1cu,0);
eax=M32(ecx+edx*4,0);
M32(esi,8)=eax;
M32(ecx+edx*4,0)=esi;
esi=edi;
edx=M32(ebp-0x44u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8cfe27;}
L8cfe49:;
ecx=M32(ebp-0x28u,0);
edx=M32(ebp-0x34u,0);
L8cfe4f:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x28u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8cfe10;}
L8cfe59:;
edi=M32(ebp-0x30u,0);
L8cfe5c:;
edx=M32(edx,8);
ecx=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x8cfe6c)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x18u,0);
esp=esp+0x8u;
ecx=M32(ebp-0x34u,0);
eax=(edx+edx);
M32(ecx,0)=eax;
eax=M32(ebp-0x1cu,0);
M32(ecx,8)=eax;
L8cfe80:;
eax=M32(ebp-0x20u,0);
L8cfe83:;
edx=M32(ebp-0x38u,0);
ecx=edi;
esp-=4;M32(esp,0)=eax;
edx=M32(edx-0x10u,0);
SG(ebx);CP(0x8cfe91)g_esp=esp;eax=f_19e65f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x38u,0);
esp=esp+0x4u;
x0=MV(ecx,0);
MV(eax,0)=x0;
eax=M32(edi,12);
{u32 a=M32(eax-0x4u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8cfec3;}
L8cfea6:;
edx=M32(ecx-0x10u,0);
{u8 a=M8(edx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8cfec3;}
L8cfeaf:;
eax=M32(eax-0x10u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8cfec3;}
L8cfeb8:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x8cfec0)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L8cfec3:;
{u32 t=(edi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx|0xffffffffu;
ecx=edi;
CP(0x8cfed1)g_esp=esp;eax=f_1968c20(ecx,edx);esp+=4;
eax=M32(edi,12);
M32(ebp-0x38u,0)=eax;
eax=M32(eax-0x20u,0);
{u8 a=M8(eax,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8d02b4;}
L8cfee4:;
edi=M32(ebp-0x54u,0);
edx=0x4u;
esi=edx;

L8cfef0:;
ecx=M8(edi+esi,0);
eax=edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edx=edx^ecx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L8cfef0;}
L8cff09:;
edi=M32(ebp-0x30u,0);
eax=M32(edi,20);
esi=M32(ebp-0x40u,0);
M32(ebp-0x1cu,0)=edx;
edx=(edi+20);
eax=eax^edx;
ecx=M32(eax,8);
eax=M32(eax,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&M32(ebp-0x1cu,0);
eax=M32(ecx+eax*4,0);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8cff52;}
L8cff2d:;

L8cff30:;
ecx=(eax+16);
eax=M32(ecx,0);
eax=eax+ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x18u,0);
if((fa!=fb)){goto L8cff48;}
L8cff3f:;
{u32 a=M32(eax,20),b=0x656e694cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8cff75;}
L8cff48:;
eax=M32(eax,8);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8cff30;}
L8cff52:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
ecx=edi;
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(edx,0);
eax=eax^edx;
edx=(u32)(i32)(i8)M8(0x3d14f49u,0);
M32(ebp-0x44u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8cffa7;}
L8cff6c:;
CP(0x8cff71)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L8cffc7;
L8cff75:;
eax=(eax&0xffffff00u)|(u8)(M8(eax,1));
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(edx,0);
eax=eax^edx;
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
eax=M32(ebp-0x18u,0);
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L8d018f;}
L8cff9c:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(eax,1)=(u8)edx;
goto L8d018f;
L8cffa7:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x19u;
esp-=4;M32(esp,0)=0x41u;
edx=(eax+312);
CP(0x8cffb8)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L8cffc7:;
M32(ebp-0x20u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8d0290;}
L8cffd2:;
ecx=M32(ebp-0x44u,0);
edx=(edi+20);
eax=M8(ebp-0x11u,0);
esi=M32(ebp-0x20u,0);
{u32 t=(ecx+40),b=0x19u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x19u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edx,0);
ecx=M32(ebp-0x20u,0);
eax=eax^edx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(ecx,1)=(u8)eax;
M8(ecx,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(ecx,0)=(u8)eax;
eax=0xffff8000u;
M16(ecx,4)=(u16)eax;
ecx=ecx+0xcu;
eax=M32(ebp-0x1cu,0);
eax=eax^ecx;
M32(ecx,0)=eax;
eax=0x4u;
ecx=M32(ebp-0x20u,0);
ecx=ecx+0x10u;
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=(edi+20);
eax=M32(ebp-0x20u,0);
M32(eax,20)=0x656e694cu;
M8(eax,24)=0x0u;
edx=M32(edx,0);
edx=edx^ecx;
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&M32(ebp-0x1cu,0);
eax=M32(eax+ecx*4,0);
M32(esi,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=esi;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
esi=M32(ebp-0x40u,0);
M32(ebp-0x18u,0)=eax;
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L8d018c;}
L8d0063:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L8d018c;}
L8d006e:;
eax=eax+eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8d02bb;}
L8d007b:;
edx=M32(edi,20);
ecx=(eax*4);
eax=(edi+20);
M32(ebp-0x28u,0)=ecx;
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0x44u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8d00b5;}
L8d009a:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8d00b5;}
L8d00a5:;
edx=eax;
ecx=edi;
CP(0x8d00ae)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(ebp-0x1cu,0)=ecx;
goto L8d00ca;
L8d00b5:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x8d00c2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x1cu,0)=eax;
ecx=eax;
L8d00ca:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
ecx=M32(ebp-0x28u,0);
if(!((i32)fr==0)){goto L8d00d9;}
L8d00d1:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8d0290;}
L8d00d9:;
eax=M32(ebp-0x44u,0);
esi=M32(ebp-0x18u,0);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(edi+20);
edx=M32(eax,0);
edx=edx^eax;
eax=(esi+esi);
esi=M32(ebp-0x40u,0);
M32(ebp-0x34u,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8d0109;}
L8d00fc:;
edi=M32(ebp-0x1cu,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x30u,0);
L8d0109:;
eax=M32(edx,0);
ecx=0;
M32(ebp-0x28u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L8d0168;}
L8d0114:;
eax=M32(edx,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8d0158;}
L8d011e:;
ecx=M32(ebp-0x18u,0);
edx=(ecx*2-0x1u);
M32(ebp-0x44u,0)=edx;

L8d0130:;
ecx=M32(esi,12);
eax=(esi+12);
edi=M32(esi,8);
ecx=ecx^eax;
edx=edx&ecx;
ecx=M32(ebp-0x1cu,0);
eax=M32(ecx+edx*4,0);
M32(esi,8)=eax;
M32(ecx+edx*4,0)=esi;
esi=edi;
edx=M32(ebp-0x44u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8d0130;}
L8d0152:;
ecx=M32(ebp-0x28u,0);
edx=M32(ebp-0x34u,0);
L8d0158:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x28u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8d0114;}
L8d0162:;
esi=M32(ebp-0x40u,0);
edi=M32(ebp-0x30u,0);
L8d0168:;
edx=M32(edx,8);
ecx=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x8d0178)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x18u,0);
esp=esp+0x8u;
ecx=M32(ebp-0x34u,0);
eax=(edx+edx);
M32(ecx,0)=eax;
eax=M32(ebp-0x1cu,0);
M32(ecx,8)=eax;
L8d018c:;
eax=M32(ebp-0x20u,0);
L8d018f:;
edx=M32(ebp-0x38u,0);
ecx=edi;
esp-=4;M32(esp,0)=eax;
edx=M32(edx-0x20u,0);
SG(ebx);CP(0x8d019d)g_esp=esp;eax=f_19e65f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x38u,0);
esp=esp+0x4u;
x0=MV(ecx-0x10u,0);
MV(eax,0)=x0;
eax=M32(edi,12);
{u32 a=M32(eax-0x4u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8d01d0;}
L8d01b3:;
edx=M32(ecx-0x20u,0);
{u8 a=M8(edx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8d01d0;}
L8d01bc:;
eax=M32(eax-0x10u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8d01d0;}
L8d01c5:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x8d01cd)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L8d01d0:;
{u32 t=(edi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edi,12);
M32(ebp-0x44u,0)=eax;
edx=M32(eax-0x20u,0);
{u8 a=M8(edx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8d02b4;}
L8d01e7:;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
SG(ebx);CP(0x8d01f1)g_esp=esp;eax=f_19e53b0(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x44u,0);
esp=esp+0x4u;
x0=MV(ecx-0x10u,0);
MV(eax,0)=x0;
eax=M32(edi,12);
{u32 a=M32(eax-0x4u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8d0224;}
L8d0207:;
edx=M32(ecx-0x20u,0);
{u8 a=M8(edx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8d0224;}
L8d0210:;
eax=M32(eax-0x10u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8d0224;}
L8d0219:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x8d0221)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L8d0224:;
{u32 t=(edi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ebp-0xf0u);
{u32 t=(ebp-0x2cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M8(ebp-0x4u,0)=0x0u;
SG(ebx);SG(edi);CP(0x8d023a)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=esi+0x10u;
M32(ebp-0x40u,0)=esi;
{u32 a=esi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8cf150;}
L8d0249:;
ecx=M32(ebp-0x6cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8d0256;}
L8d0250:;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x8d0256)g_esp=esp;eax=f_1cc95c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
L8d0256:;
eax=0x1u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L8d026e:;
ecx=M32(ebp-0x6cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8d027b;}
L8d0275:;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x8d027b)g_esp=esp;eax=f_1cc95c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
L8d027b:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L8d0290:;
edx=0x4u;
ecx=edi;
CP(0x8d029c)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x8d029c);
L8d029c:;
M32(ebp-0x24u,0)=0x3e1deaeu;
eax=M32(ebp-0x24u,0);
eax=eax-0x526f82u;
L8d02ab:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x8d02b2)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x8d02b2);
L8d02b2:;
edi=ecx;
L8d02b4:;
ecx=edi;
SG(ebx);SG(edi);CP(0x8d02bb)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x8d02bb);
L8d02bb:;
ecx=edi;
SG(ebx);SG(edi);CP(0x8d02c2)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x8d02c2);
L8d02c2:;
esp-=4;M32(esp,0)=0x377cef8u;
SG(ebx);SG(edi);CP(0x8d02cc)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x8d02cc);
}

#include "web.h"
u32 f_802130(u32,u32);
u32 f_1c90eb0(u32,u32);
u32 f_1c91020(u32,u32);
u32 f_1c91080(u32,u32);
u32 f_1c913b0(u32,u32);
u32 f_1c91ae0(u32,u32);
u32 f_1c91b40(u32,u32);
u32 f_1c93420(u32,u32);
u32 f_1c938f0(u32,u32);
u32 f_1c93a80(u32,u32);
u32 f_1c942e0(u32,u32);
u32 f_1c96e00(u32,u32);
u32 f_1c96fe0(u32,u32);
u32 f_1c971a0(u32,u32);
u32 f_1c972b0(u32,u32);
u32 f_1c97570(u32,u32);
u32 f_1c97730(u32,u32);
u32 f_1c97b50(u32,u32);
u32 f_1c98be0(u32,u32);
u32 f_1c98fe0(u32,u32);
u32 f_1c99250(u32,u32);
u32 f_1c99680(u32,u32);
u32 f_1c997f0(u32,u32);
u32 f_1c9a030(u32,u32);
u32 f_1c9a160(u32,u32);
u32 f_1c9a2e0(u32,u32);
u32 f_1c9a3a0(u32,u32);
u32 f_1c9b680(u32,u32);
u32 f_1c9b960(u32,u32);
u32 f_1c9c940(u32,u32);
u32 f_1c9ccf0(u32,u32);
u32 f_1c9cdc0(u32,u32);
u32 f_1c9ce20(u32,u32);
u32 f_1c9ced0(u32,u32);
u32 f_1c9d020(u32,u32);
u32 f_1c9d0a0(u32,u32);
u32 f_1c9d310(u32,u32);
u32 f_1c9d4a0(u32,u32);
u32 f_1c9dab0(u32,u32);
u32 f_1c9e7c0(u32,u32);
u32 f_1ca0270(u32,u32);
u32 f_1ca0330(u32,u32);
u32 f_1ca03c0(u32,u32);
u32 f_1ca0440(u32,u32);
u32 f_1ca0470(u32,u32);
u32 f_1ca04f0(u32,u32);
u32 f_1ca0560(u32,u32);
u32 f_1ca0580(u32,u32);
u32 f_1ca0690(u32,u32);
u32 f_1ca06d0(u32,u32);
u32 f_1ca0ef0(u32,u32);
u32 f_1ca10c0(u32,u32);
u32 f_1ca1a50(u32,u32);
u32 f_1ca1c50(u32,u32);
u32 f_1ca1e80(u32,u32);
u32 f_1ca1fa0(u32,u32);
u32 f_1ca2180(u32,u32);
u32 f_1ca2390(u32,u32);
u32 f_1ca24e0(u32,u32);
u32 f_1ca2a60(u32,u32);
u32 f_1ca2db0(u32,u32);
u32 f_1ca3070(u32,u32);
u32 f_1ca3300(u32,u32);
u32 f_1ca35e0(u32,u32);
u32 f_1ca3830(u32,u32);
u32 f_1ca39c0(u32,u32);
u32 f_1ca3bb0(u32,u32);
u32 f_1ca3e90(u32,u32);
u32 f_1ca40e0(u32,u32);
u32 f_1ca42d0(u32,u32);
u32 f_1ca4460(u32,u32);
u32 f_1ca4670(u32,u32);
u32 f_1ca4a30(u32,u32);
u32 f_1ca4bc0(u32,u32);
u32 f_1ca5040(u32,u32);
u32 f_1ca5740(u32,u32);
u32 f_1ca5980(u32,u32);
u32 f_1ca59f0(u32,u32);
u32 f_1ca5ae0(u32,u32);
u32 f_1cdb340(u32,u32);
u32 f_1cdb5f0(u32,u32);
u32 f_1cdb850(u32,u32);
u32 f_1cdc310(u32,u32);
u32 f_1cdf870(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a9157(u32,u32);
u32 f_26af0b0(u32,u32);
u32 f_26af451(u32,u32);
u32 f_26af6c9(u32,u32);
u32 f_26b09ac(u32,u32);
u32 f_26b11ca(u32,u32);
u32 f_1c98be0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c98be0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0xcu,0)=edx;
esp-=4;M32(esp,0)=esi;
esi=M32(eax,400);
ecx=M32(eax,388);
M32(ebp-0x8u,0)=ebx;
ebx=M32(ebx,0);
esp-=4;M32(esp,0)=edi;
edi=M32(eax,396);
eax=M32(ebp-0x8u,0);
M32(ebp,8)=edi;
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x20u,0)=ecx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,9));
M32(ebp-0x18u,0)=ebx;
{u8 a=(u8)eax,b=0x8u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c98c22;}
L1c98c1e:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c98c32;}
L1c98c22:;
{u8 a=(u8)eax,b=0x10u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c98fbd;}
L1c98c2a:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c98fbd;}
L1c98c32:;
edx=M32(ebp-0x8u,0);
edx=M8(edx,8);
M32(ebp-0x4u,0)=edx;
{u32 a=edx,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp-0xcu,0);
if((fa>fb)){goto L1c98fbd;}
L1c98c48:;
edi=M32(ebp-0x4u,0);
switch(edi){case 0:goto L1c98e34;case 1:goto L1c98fbd;case 2:goto L1c98c52;case 3:goto L1c98fbd;case 4:goto L1c98dce;case 5:goto L1c98fbd;case 6:goto L1c98d0e;default:BADJMP(0x1c98c4b,edi);}
L1c98c52:;
edi=M32(ebp,8);
{u8 a=(u8)eax,b=0x8u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c98c90;}
L1c98c59:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c98fbd;}
L1c98c61:;
eax=M8(edx,0);
edx=(edx+3);
eax=M8(eax+edi,0);
M8(edx-0x3u,0)=(u8)eax;
eax=M8(edx-0x2u,0);
eax=M8(eax+edi,0);
M8(edx-0x2u,0)=(u8)eax;
eax=M8(edx-0x1u,0);
eax=M8(eax+edi,0);
M8(edx-0x1u,0)=(u8)eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c98c61;}
L1c98c89:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1c98c90:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c98fbd;}
L1c98c98:;
ecx=(u8)ecx;
M32(ebp,8)=ecx;

L1c98ca0:;
eax=M8(edx,1);
edx=(edx+6);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M8(edx-0x6u,0);
eax=M32(esi+eax*4,0);
ecx=M16(eax+ecx*2,0);
eax=ecx;
M8(edx-0x5u,0)=(u8)ecx;
ecx=M8(ebp,8);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx-0x6u,0)=(u8)eax;
eax=M8(edx-0x3u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M8(edx-0x4u,0);
eax=M32(esi+eax*4,0);
ecx=M16(eax+ecx*2,0);
eax=ecx;
M8(edx-0x3u,0)=(u8)ecx;
ecx=M8(ebp,8);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx-0x4u,0)=(u8)eax;
eax=M8(edx-0x1u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M8(edx-0x2u,0);
eax=M32(esi+eax*4,0);
ecx=M16(eax+ecx*2,0);
eax=ecx;
M8(edx-0x1u,0)=(u8)ecx;
ecx=M32(ebp,8);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx-0x2u,0)=(u8)eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c98ca0;}
L1c98d07:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1c98d0e:;
edi=M32(ebp,8);
{u8 a=(u8)eax,b=0x8u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c98d4f;}
L1c98d15:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c98fbd;}
L1c98d1d:;

L1c98d20:;
eax=M8(edx,0);
edx=(edx+4);
eax=M8(eax+edi,0);
M8(edx-0x4u,0)=(u8)eax;
eax=M8(edx-0x3u,0);
eax=M8(eax+edi,0);
M8(edx-0x3u,0)=(u8)eax;
eax=M8(edx-0x2u,0);
eax=M8(eax+edi,0);
M8(edx-0x2u,0)=(u8)eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c98d20;}
L1c98d48:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1c98d4f:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c98fbd;}
L1c98d57:;
ecx=(u8)ecx;
M32(ebp,8)=ecx;

L1c98d60:;
eax=M8(edx,1);
edx=(edx+8);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M8(edx-0x8u,0);
eax=M32(esi+eax*4,0);
ecx=M16(eax+ecx*2,0);
eax=ecx;
M8(edx-0x7u,0)=(u8)ecx;
ecx=M8(ebp,8);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx-0x8u,0)=(u8)eax;
eax=M8(edx-0x5u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M8(edx-0x6u,0);
eax=M32(esi+eax*4,0);
ecx=M16(eax+ecx*2,0);
eax=ecx;
M8(edx-0x5u,0)=(u8)ecx;
ecx=M8(ebp,8);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx-0x6u,0)=(u8)eax;
eax=M8(edx-0x3u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M8(edx-0x4u,0);
eax=M32(esi+eax*4,0);
ecx=M16(eax+ecx*2,0);
eax=ecx;
M8(edx-0x3u,0)=(u8)ecx;
ecx=M32(ebp,8);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx-0x4u,0)=(u8)eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c98d60;}
L1c98dc7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1c98dce:;
edi=M32(ebp,8);
{u8 a=(u8)eax,b=0x8u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c98df8;}
L1c98dd5:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c98fbd;}
L1c98ddd:;

L1c98de0:;
eax=M8(edx,0);
edx=(edx+2);
eax=(eax&0xffffff00u)|(u8)(M8(eax+edi,0));
M8(edx-0x2u,0)=(u8)eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c98de0;}
L1c98df1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1c98df8:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c98fbd;}
L1c98e00:;
ecx=(u8)ecx;
M32(ebp,8)=ecx;
L1c98e06:;
eax=M8(edx,1);
edx=(edx+4);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M8(edx-0x4u,0);
eax=M32(esi+eax*4,0);
ecx=M16(eax+ecx*2,0);
eax=ecx;
M8(edx-0x3u,0)=(u8)ecx;
ecx=M32(ebp,8);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx-0x4u,0)=(u8)eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c98e06;}
L1c98e2d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1c98e34:;
edi=M32(ebp,8);
{u8 a=(u8)eax,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c98f10;}
L1c98e3f:;
M32(ebp-0x4u,0)=edx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c98f10;}
L1c98e4a:;
eax=(ebx-0x1u);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
edx=eax;
eax=M32(ebp-0x4u,0);
L1c98e56:;
edi=M8(eax,0);
eax=edi;
esi=edi;
eax=eax&0xc0u;
esi=esi&0xcu;
M32(ebp-0x14u,0)=eax;
eax=edi;
eax=eax&0x30u;
edi=edi&0x3u;
M32(ebp-0x10u,0)=eax;
eax=esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(esi*4);
ecx=ecx|esi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M32(ebp,8);
ecx=ecx|esi;
esi=M32(ebp-0x10u,0);
ebx=(ebx&0xffffff00u)|(u8)(M8(ecx+eax,0));
eax=(edi*4);
eax=eax|edi;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0xcfu);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=esi;
eax=eax|edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|esi;
eax=eax|edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=M32(ebp,8);
eax=M8(eax+edi,0);
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx|(u8)eax);
eax=(esi*4);
ecx=ecx|eax;
{u32 n=2;u8 a=(u8)ebx;u8 r=(u8)((u32)a>>n);ebx=(ebx&0xffffff00u)|(u8)(r);}
ecx=ecx|esi;
eax=M8(ecx+edi,0);
ecx=M32(ebp-0x14u,0);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc3u);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx|(u8)eax);
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
{u32 n=2;u8 a=(u8)ebx;u8 r=(u8)((u32)a>>n);ebx=(ebx&0xffffff00u)|(u8)(r);}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=M8(eax+edi,0);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx|(u8)eax);
eax=M32(ebp-0x4u,0);
M8(eax,0)=(u8)ebx;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c98e56;}
L1c98f04:;
edx=M32(ebp-0xcu,0);
ebx=M32(ebp-0x18u,0);
esi=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x20u,0);
L1c98f10:;
eax=M32(ebp-0x8u,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax,9));
{u8 a=(u8)eax,b=0x4u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c98f62;}
L1c98f1a:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c98fbd;}
L1c98f22:;
{u32 a=ebx;u32 r=a-1;ebx=r;}
{u32 n=1;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 a=ebx;u32 r=a+1;ebx=r;}
L1c98f26:;
esi=M8(edx,0);
edx=(edx+1);
ecx=esi;
esi=esi&0xfu;
ecx=ecx&0xf0u;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+edi,0));
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xf0u);
eax=eax|esi;
eax=(eax&0xffffff00u)|(u8)(M8(eax+edi,0));
{u32 n=4;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
M8(edx-0x1u,0)=(u8)ecx;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c98f26;}
L1c98f5b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1c98f62:;
{u8 a=(u8)eax,b=0x8u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c98f88;}
L1c98f66:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c98fbd;}
L1c98f6a:;

L1c98f70:;
eax=M8(edx,0);
edx=(edx+1);
eax=(eax&0xffffff00u)|(u8)(M8(eax+edi,0));
M8(edx-0x1u,0)=(u8)eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c98f70;}
L1c98f81:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1c98f88:;
{u8 a=(u8)eax,b=0x10u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c98fbd;}
L1c98f8c:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c98fbd;}
L1c98f90:;
ecx=(u8)ecx;
M32(ebp,8)=ecx;
L1c98f96:;
eax=M8(edx,1);
edx=(edx+2);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M8(edx-0x2u,0);
eax=M32(esi+eax*4,0);
ecx=M16(eax+ecx*2,0);
eax=ecx;
M8(edx-0x1u,0)=(u8)ecx;
ecx=M32(ebp,8);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx-0x2u,0)=(u8)eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c98f96;}
L1c98fbd:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1c98fe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c98fe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=ebx;
{u8 a=M8(ebx,8),b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebx,0);
M32(ebp-0x8u,0)=edi;
if((fa!=fb)){goto L1c99247;}
L1c98ffc:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,9));
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
{u8 a=(u8)eax,b=0x8u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c99152;}
L1c9900b:;
eax=(u8)eax;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1c990e0;}
L1c99017:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1c99087;}
L1c9901c:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c99077;}
L1c99021:;
esi=(edi-0x1u);
ebx=edi;
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=(ecx-0x1u);
ebx=ebx&0x1u;
eax=eax+edi;
esi=esi+ecx;
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(ebp-0xcu,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c99143;}
L1c99040:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ebx);
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=ebx;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
M8(ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0xcu,0)=ecx;
eax=(esi-0x1u);
if((fa!=fb)){eax=esi;}
ebx=0;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=eax;
eax=(edx+4);
if((fa!=fb)){ebx=eax;}
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c99040;}
L1c9906e:;
ebx=M32(ebp-0x4u,0);
edi=M32(ebp-0x8u,0);
L1c99074:;
ecx=M32(ebp,8);
L1c99077:;
M8(ebx,9)=0x8u;
M8(ebx,11)=0x8u;
M32(ebx,4)=edi;
goto L1c99158;
L1c99087:;
eax=(ecx-0x1u);
ebx=0x3u;
eax=eax+edi;
esi=(edi-0x1u);
M32(ebp-0xcu,0)=eax;
eax=(edi-0x1u);
eax=eax&0x3u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ebx=ebx-eax;
esi=esi+ecx;
ebx=ebx+ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c99143;}
L1c990ae:;

L1c990b0:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ebx);
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=ebx;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ebx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0xcu,0)=ecx;
eax=(esi-0x1u);
if((fa!=fb)){eax=esi;}
ebx=0;
{u32 a=edx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=eax;
eax=(edx+2);
if((fa!=fb)){ebx=eax;}
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c990b0;}
L1c990de:;
goto L1c9906e;
L1c990e0:;
eax=(edi-0x1u);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+ecx;
M32(ebp-0x14u,0)=eax;
eax=(ecx-0x1u);
eax=eax+edi;
ecx=0x7u;
M32(ebp-0xcu,0)=eax;
eax=(edi-0x1u);
eax=eax&0x7u;
ecx=ecx-eax;
M32(ebp-0x10u,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c99074;}
L1c9910b:;
ebx=M32(ebp-0x14u,0);

L1c99110:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
esi=ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=ebx;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
{u32 a=ebx;u32 r=a-1;ebx=r;}
M8(ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=M32(ebp-0x10u,0),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(esi+1);
M32(ebp-0xcu,0)=ecx;
if((fa!=fb)){ebx=edx;}
ecx=0;
{u32 a=esi,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ecx=eax;}
M32(ebp-0x10u,0)=ecx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c99110;}
L1c9913e:;
goto L1c9906e;
L1c99143:;
ebx=edx;
M8(ebx,9)=0x8u;
M8(ebx,11)=0x8u;
M32(ebx,4)=edi;
goto L1c99158;
L1c99152:;
if((fa!=fb)){goto L1c99246;}
L1c99158:;
eax=M32(ebp,20);
esi=(ecx-0x1u);
esi=esi+edi;
edx=(ecx-0x1u);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1c991ef;}
L1c9916b:;
eax=(edi*4);
edx=edx+eax;
M32(ebp-0x14u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c991de;}
L1c9917b:;
ebx=M32(ebp,20);

L1c99180:;
eax=M8(esi,0);
ecx=(edx-0x1u);
M32(ebp-0x18u,0)=ecx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c99191;}
L1c9918d:;
eax=(eax&0xffffff00u)|(u8)((u8)eax|0xffu);
goto L1c99197;
L1c99191:;
ecx=M32(ebp,16);
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx,0));
L1c99197:;
M8(edx,0)=(u8)eax;
ecx=M8(esi,0);
eax=M32(ebp,12);
eax=(eax+ecx*2);
eax=M8(ecx+eax,2);
ecx=M32(ebp-0x18u,0);
edx=(ecx-0x1u);
M8(ecx,0)=(u8)eax;
ecx=M8(esi,0);
eax=M32(ebp,12);
eax=(eax+ecx*2);
eax=M8(ecx+eax,1);
M8(edx,0)=(u8)eax;
ecx=M8(esi,0);
{u32 a=esi;u32 r=a-1;esi=r;}
eax=M32(ebp,12);
eax=(eax+ecx*2);
eax=M8(ecx+eax,0);
M8(edx-0x1u,0)=(u8)eax;
edx=edx-0x2u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c99180;}
L1c991d8:;
ebx=M32(ebp-0x4u,0);
eax=M32(ebp-0x14u,0);
L1c991de:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
M32(ebx,8)=0x20040806u;
M32(ebx,4)=eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1c991ef:;
eax=(edi+edi*2);
edx=edx+eax;
M32(ebp-0x18u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9923c;}
L1c991fb:;
ebx=M32(ebp,12);

L1c99200:;
ecx=M8(esi,0);
edx=(edx-0x3u);
esi=(esi-0x1u);
eax=(ebx+ecx*2);
eax=M8(ecx+eax,2);
M8(edx,3)=(u8)eax;
ecx=M8(esi,1);
eax=(ebx+ecx*2);
eax=M8(ecx+eax,1);
M8(edx,2)=(u8)eax;
ecx=M8(esi,1);
eax=(ebx+ecx*2);
eax=M8(ecx+eax,0);
M8(edx,1)=(u8)eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c99200;}
L1c99236:;
ebx=M32(ebp-0x4u,0);
eax=M32(ebp-0x18u,0);
L1c9923c:;
M32(ebx,8)=0x18030802u;
M32(ebx,4)=eax;
L1c99246:;
esi=M32(esp,0);esp+=4;
L1c99247:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1c99250(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c99250:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x10u,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x8u,0)=ebx;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,8));
edi=M32(ebx,0);
M32(ebp-0x14u,0)=edi;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c994e4;}
L1c99271:;
esi=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9927e;}
L1c99278:;
ecx=M16(esi,8);
goto L1c99280;
L1c9927e:;
ecx=0;
L1c99280:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,9));
M32(ebp-0xcu,0)=ecx;
{u8 a=(u8)eax,b=0x8u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c993f8;}
L1c9928e:;
eax=(u8)eax;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1c99393;}
L1c9929a:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1c9932b;}
L1c992a3:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c993eb;}
L1c992ac:;
ecx=ecx&0xfu;
esi=(edi-0x1u);
eax=ecx;
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi+edx;
ecx=ecx+eax;
eax=(edx-0x1u);
eax=eax+edi;
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x20u,0)=eax;
ecx=0x4u;
eax=(edi-0x1u);
eax=eax&0x1u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-eax;
M32(ebp-0x1cu,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c993e8;}
L1c992e3:;
M32(ebp-0x18u,0)=edi;
ebx=ecx;
edi=M32(ebp-0x20u,0);

L1c992f0:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
edi=(edi-0x1u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ebx);
{u32 n=(ecx&31);u8 a=(u8)edx;u8 r=(u8)((u32)a>>n);edx=(edx&0xffffff00u)|(u8)(r);}
ecx=0x4u;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfu);
eax=(eax&0xffffff00u)|(u8)((u8)edx);
{u32 n=4;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)edx);
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(edi,1)=(u8)eax;
eax=(esi-0x1u);
if((fa!=fb)){eax=esi;}
esi=eax;
eax=0;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=ecx;}
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
ebx=eax;
if((fa!=fb)){goto L1c992f0;}
L1c99326:;
goto L1c993df;
L1c9932b:;
eax=(edx-0x1u);
ecx=ecx&0x3u;
eax=eax+edi;
ecx=ecx*0x55u;
M32(ebp-0x20u,0)=eax;
esi=(edi-0x1u);
eax=(edi-0x1u);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=eax&0x3u;
ebx=0x3u;
ebx=ebx-eax;
esi=esi+edx;
ebx=ebx+ebx;
M32(ebp-0xcu,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c993e5;}
L1c9935b:;
M32(ebp-0x18u,0)=edi;
edi=M32(ebp-0x20u,0);
L1c99361:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ebx);
{u32 n=(ecx&31);u8 a=(u8)edx;u8 r=(u8)((u32)a>>n);edx=(edx&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx&0x3u);
eax=(eax&0xffffff00u)|(u8)((u8)edx);
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)edx);
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)edx);
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)edx);
M8(edi,0)=(u8)eax;
{u32 a=ebx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c99387;}
L1c99382:;
ebx=0;
{u32 a=esi;u32 r=a-1;esi=r;}
goto L1c9938a;
L1c99387:;
ebx=ebx+0x2u;
L1c9938a:;
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c99361;}
L1c99391:;
goto L1c993df;
L1c99393:;
ecx=ecx&0x1u;
esi=(edi-0x1u);
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ebx=(edx-0x1u);
ecx=ecx*0xffu;
eax=(edi-0x1u);
esi=esi+edx;
eax=eax&0x7u;
edx=0x7u;
ebx=ebx+edi;
edx=edx-eax;
M32(ebp-0xcu,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c993e2;}
L1c993bd:;

L1c993c0:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
{u8 a=(u8)eax;u8 r=0-a;eax=(eax&0xffffff00u)|(u8)(r);ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u8 a=0,b=0;u8 r=(u8)(a-b-c);eax=(eax&0xffffff00u)|(u8)(r);}
M8(ebx,0)=(u8)eax;
{u32 a=edx,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c993d8;}
L1c993d3:;
edx=0;
{u32 a=esi;u32 r=a-1;esi=r;}
goto L1c993d9;
L1c993d8:;
{u32 a=edx;u32 r=a+1;edx=r;}
L1c993d9:;
{u32 a=ebx;u32 r=a-1;ebx=r;}
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c993c0;}
L1c993df:;
edi=M32(ebp-0x14u,0);
L1c993e2:;
edx=M32(ebp-0x10u,0);
L1c993e5:;
ebx=M32(ebp-0x8u,0);
L1c993e8:;
esi=M32(ebp,8);
L1c993eb:;
M8(ebx,9)=0x8u;
eax=(eax&0xffffff00u)|(u8)(0x8u);
M8(ebx,11)=0x8u;
M32(ebx,4)=edi;
L1c993f8:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c99673;}
L1c99400:;
{u8 a=(u8)eax,b=0x8u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c99444;}
L1c99404:;
esi=M32(ebp-0x10u,0);
{u32 a=edx;u32 r=a-1;edx=r;}
eax=M32(ebp-0xcu,0);
{u32 a=esi;u32 r=a-1;esi=r;}
eax=(u8)eax;
edx=edx+edi;
M32(ebp-0x20u,0)=eax;
esi=(esi+edi*2);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c994b9;}
L1c9941f:;
ebx=edi;
L1c99421:;
eax=M8(edx,0);
esi=(esi-0x2u);
eax=eax-M32(ebp-0x20u,0);
edx=(edx-0x1u);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u8 a=0,b=0;u8 r=(u8)(a-b-c);eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,2)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(edx,1));
M8(esi,1)=(u8)eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c99421;}
L1c9943f:;
goto L1c994b6;
L1c99444:;
{u8 a=(u8)eax,b=0x10u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c994b9;}
L1c9944c:;
eax=M32(ebp-0xcu,0);
ecx=eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=(u8)eax;
eax=M32(ebx,4);
M32(ebp-0x20u,0)=ecx;
ecx=(edx-0x1u);
ecx=ecx+eax;
M32(ebp-0x1cu,0)=esi;
edx=(edx+eax*2);
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c994b9;}
L1c9946d:;
M32(ebp-0x18u,0)=edi;
edi=M32(ebp-0x20u,0);
L1c99473:;
eax=(ecx-0x1u);
M32(ebp-0x20u,0)=eax;
eax=M8(eax,0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9948b;}
L1c99480:;
eax=M8(ecx,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9948b;}
L1c99487:;
ebx=(ebx&0xffffff00u)|(u8)(0);
goto L1c9948e;
L1c9948b:;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx|0xffu);
L1c9948e:;
M8(edx,0)=(u8)ebx;
eax=(edx-0x1u);
esi=eax;
M8(eax,0)=(u8)ebx;
eax=M8(ecx,0);
edx=(esi-0x2u);
ecx=M32(ebp-0x20u,0);
M8(esi-0x1u,0)=(u8)eax;
esi=M32(ebp-0x1cu,0);
eax=M8(ecx,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
M8(edx,0)=(u8)eax;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c99473;}
L1c994b3:;
edi=M32(ebp-0x14u,0);
L1c994b6:;
ebx=M32(ebp-0x8u,0);
L1c994b9:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,9));
eax=(eax&0xffffff00u)|(u8)((u8)eax+(u8)eax);
M8(ebx,8)=0x4u;
M8(ebx,10)=0x2u;
M8(ebx,11)=(u8)eax;
ecx=(u8)eax;
{u8 a=(u8)eax,b=0x8u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c99667;}
L1c994d4:;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx*edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ebx,4)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1c994e4:;
{u8 a=(u8)eax,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c99673;}
L1c994ec:;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c99673;}
L1c994f7:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,9));
{u8 a=(u8)ecx,b=0x8u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c99575;}
L1c99503:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,4));
{u32 a=edx;u32 r=a-1;edx=r;}
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(eax,2))<<8);
edx=edx+M32(ebx,4);
M8(ebp-0x1u,0)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(ebp-0x10u,0);
M8(ebp-0x3u,0)=(u8)(ecx>>8);
M8(ebp-0x2u,0)=(u8)ecx;
esi=(eax-0x1u);
esi=(esi+edi*4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9963f;}
L1c9952a:;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
M32(ebp-0x18u,0)=edi;
L1c99530:;
{u8 a=M8(edx-0x2u,0),b=(u8)(ecx>>8);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c99542;}
L1c99535:;
{u8 a=M8(edx-0x1u,0),b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c99542;}
L1c9953a:;
{u8 a=M8(edx,0),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c99542;}
L1c9953e:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L1c99544;
L1c99542:;
eax=(eax&0xffffff00u)|(u8)((u8)eax|0xffu);
L1c99544:;
M8(esi,0)=(u8)eax;
ecx=(esi-0x1u);
eax=M8(edx,0);
esi=(ecx-0x1u);
M8(ecx,0)=(u8)eax;
eax=M8(edx-0x1u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x2u,0));
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(ebp-0x3u,0))<<8);
M8(esi,0)=(u8)eax;
eax=M8(edx-0x2u,0);
edx=edx-0x3u;
M8(esi-0x1u,0)=(u8)eax;
esi=esi-0x2u;
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c99530;}
L1c99570:;
goto L1c9963c;
L1c99575:;
{u8 a=(u8)ecx,b=0x10u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9963f;}
L1c9957e:;
ecx=M16(eax,2);
M32(ebp-0x1cu,0)=ecx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(ebp-0x20u,0)=ecx;
ecx=M16(eax,4);
eax=M16(eax,6);
M32(ebp-0x10u,0)=ecx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(ebp-0x14u,0)=ecx;
ecx=(edx-0x1u);
ecx=ecx+M32(ebx,4);
edx=(edx+edi*8);
M32(ebp-0x24u,0)=eax;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0xcu,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9963f;}
L1c995b7:;
M32(ebp-0x18u,0)=edi;

L1c995c0:;
eax=M32(ebp-0x20u,0);
{u8 a=M8(ecx-0x5u,0),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c995f3;}
L1c995c8:;
eax=M32(ebp-0x1cu,0);
{u8 a=M8(ecx-0x4u,0),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c995f3;}
L1c995d0:;
eax=M32(ebp-0x14u,0);
{u8 a=M8(ecx-0x3u,0),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c995f3;}
L1c995d8:;
eax=M32(ebp-0x10u,0);
{u8 a=M8(ecx-0x2u,0),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c995f3;}
L1c995e0:;
eax=M32(ebp-0xcu,0);
{u8 a=M8(ecx-0x1u,0),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c995f3;}
L1c995e8:;
eax=M32(ebp-0x24u,0);
{u8 a=M8(ecx,0),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c995f3;}
L1c995ef:;
ebx=(ebx&0xffffff00u)|(u8)(0);
goto L1c995f6;
L1c995f3:;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx|0xffu);
L1c995f6:;
M8(edx,0)=(u8)ebx;
eax=(edx-0x1u);
esi=eax;
M8(ebp-0x1u,0)=(u8)ebx;
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
M8(eax,0)=(u8)edx;
edx=(esi-0x2u);
eax=M8(ecx,0);
M8(esi-0x1u,0)=(u8)eax;
eax=M8(ecx-0x1u,0);
M8(edx,0)=(u8)eax;
eax=M8(ecx-0x2u,0);
M8(edx-0x1u,0)=(u8)eax;
eax=M8(ecx-0x3u,0);
M8(edx-0x2u,0)=(u8)eax;
eax=M8(ecx-0x4u,0);
M8(edx-0x3u,0)=(u8)eax;
eax=M8(ecx-0x5u,0);
ecx=ecx-0x6u;
M8(edx-0x4u,0)=(u8)eax;
edx=edx-0x5u;
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c995c0;}
L1c9963c:;
ebx=M32(ebp-0x8u,0);
L1c9963f:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,9));
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
M8(ebx,8)=0x6u;
M8(ebx,10)=0x4u;
M8(ebx,11)=(u8)eax;
ecx=(u8)eax;
{u8 a=(u8)eax,b=0x8u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c99667;}
L1c99657:;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx*edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ebx,4)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1c99667:;
ecx=ecx*edi;
ecx=ecx+0x7u;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(ebx,4)=ecx;
L1c99673:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1c99680(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c99680:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=ebx;
{u8 a=M8(ebx,9),b=0x8u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebx,0);
M32(ebp-0x8u,0)=edi;
if((fa!=fb)){goto L1c997d6;}
L1c9969c:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,8));
esp-=4;M32(esp,0)=esi;
{u8 a=(u8)eax,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c99724;}
L1c996a8:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c997d5;}
L1c996b2:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c996fb;}
L1c996b6:;
M32(ebp-0x4u,0)=edi;
ebx=edx;
edi=M32(ebp,8);

L1c996c0:;
esi=M8(edx,0);
edx=(edx+3);
eax=M8(edx-0x2u,0);
ebx=(ebx+1);
ecx=M8(edx-0x1u,0);
esi=esi&0xf8u;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax&0xf8u;
esi=esi|eax;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi|ecx;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(esi+edi,0));
M8(ebx-0x1u,0)=(u8)eax;
if((fa!=fb)){goto L1c996c0;}
L1c996f5:;
edi=M32(ebp-0x8u,0);
ebx=M32(ebp-0xcu,0);
L1c996fb:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,9));
M8(ebx,8)=0x3u;
M8(ebx,10)=0x1u;
M8(ebx,11)=(u8)eax;
ecx=(u8)eax;
{u8 a=(u8)eax,b=0x8u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c997a2;}
L1c99714:;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx*edi;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
M32(ebx,4)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1c99724:;
{u8 a=(u8)eax,b=0x6u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c997b5;}
L1c9972c:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c997d5;}
L1c99736:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9977d;}
L1c9973a:;
M32(ebp-0x4u,0)=edi;
ebx=edx;
edi=M32(ebp,8);
L1c99742:;
esi=M8(edx,0);
edx=(edx+4);
eax=M8(edx-0x3u,0);
ebx=(ebx+1);
ecx=M8(edx-0x2u,0);
esi=esi&0xf8u;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax&0xf8u;
esi=esi|eax;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi|ecx;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(esi+edi,0));
M8(ebx-0x1u,0)=(u8)eax;
if((fa!=fb)){goto L1c99742;}
L1c99777:;
edi=M32(ebp-0x8u,0);
ebx=M32(ebp-0xcu,0);
L1c9977d:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,9));
M8(ebx,8)=0x3u;
M8(ebx,10)=0x1u;
M8(ebx,11)=(u8)eax;
ecx=(u8)eax;
{u8 a=(u8)eax,b=0x8u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c997a2;}
L1c99792:;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx*edi;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
M32(ebx,4)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1c997a2:;
ecx=ecx*edi;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ecx=ecx+0x7u;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(ebx,4)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1c997b5:;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c997d5;}
L1c997b9:;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c997d5;}
L1c997c0:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c997d5;}
L1c997c4:;
eax=M8(edx,0);
edx=(edx+1);
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx,0));
M8(edx-0x1u,0)=(u8)eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c997c4;}
L1c997d5:;
esi=M32(esp,0);esp+=4;
L1c997d6:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1c997f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c997f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x4u,0)=esi;
M32(ebp-0x8u,0)=edi;
edx=M32(esi,292);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9a002;}
L1c99811:;
eax=M32(esi,120);
eax=eax&0x4040u;
{u32 a=eax,b=0x4000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c9a00c;}
L1c99824:;
eax=M32(esi,124);
{u32 a=eax,b=0x1000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9987a;}
L1c9982e:;
{u8 a=M8(edi,8),b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M16(esi,328);
if((fa!=fb)){goto L1c99858;}
L1c9983b:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,432);esp-=4;M32(esp,0)=t;}
eax=(edx+1);
edx=edi;
{u32 t=M32(esi,316);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1c99853)g_esp=esp;eax=f_1c98fe0(0,edx);esp+=4;
esp=esp+0x10u;
goto L1c9987a;
L1c99858:;
{u16 a=(u16)ecx,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L1c9986d;}
L1c9985d:;
{u32 a=eax,b=0x2000000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9986d;}
L1c99864:;
eax=(esi+436);
esp-=4;M32(esp,0)=eax;
goto L1c9986f;
L1c9986d:;
esp-=4;M32(esp,0)=0x0u;
L1c9986f:;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=edi;
CP(0x1c99877)g_esp=esp;eax=f_1c99250(ecx,edx);esp+=4;
esp=esp+0x4u;
L1c9987a:;
eax=M32(esi,124);
eax=eax&0x40080u;
{u32 a=eax,b=0x40000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c998a7;}
L1c99889:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,8));
{u8 a=(u8)eax,b=0x6u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c99894;}
L1c99890:;
{u8 a=(u8)eax,b=0x4u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c998a7;}
L1c99894:;
edx=M32(esi,292);
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
{u32 a=edx;u32 r=a+1;edx=r;}
CP(0x1c998a4)g_esp=esp;eax=f_1c9a160(ecx,edx);esp+=4;
esp=esp+0x4u;
L1c998a7:;
{u32 a=M32(esi,124),b=0x600000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c99936;}
L1c998b4:;
eax=M32(esi,292);
edx=edi;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1c998c5)g_esp=esp;eax=f_1c97730(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c99936;}
L1c998cc:;
eax=M32(esi,124);
eax=eax&0x600000u;
M8(esi,584)=0x1u;
{u32 a=eax,b=0x400000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c99923;}
L1c998e2:;
eax=M32(esi,80);
esp-=4;M32(esp,0)=0x391a590u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c998f3;}
L1c998ee:;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c998f1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L1c99920;
L1c998f3:;
esp-=4;M32(esp,0)=0x391b354u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1c998ff)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c99908)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x295e7a8u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1c99917)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c99920)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1c99920:;
esp=esp+0x8u;
L1c99923:;
eax=M32(esi,124);
eax=eax&0x600000u;
{u32 a=eax,b=0x200000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c9a016;}
L1c99936:;
{u32 a=M32(esi,124),b=0x4000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c99956;}
L1c9993f:;
{u32 a=M32(esi,116),b=0x800u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c99956;}
L1c99948:;
edx=M32(esi,292);
ecx=edi;
{u32 a=edx;u32 r=a+1;edx=r;}
CP(0x1c99956)g_esp=esp;eax=f_1c97570(ecx,edx);esp+=4;
L1c99956:;
{u8 a=M8(esi,124),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c9996e;}
L1c9995c:;
edx=M32(esi,292);
ecx=edi;
esp-=4;M32(esp,0)=esi;
{u32 a=edx;u32 r=a+1;edx=r;}
CP(0x1c9996b)g_esp=esp;eax=f_1c97b50(ecx,edx);esp+=4;
esp=esp+0x4u;
L1c9996e:;
ecx=M32(esi,124);
eax=ecx;
eax=eax&0x602000u;
{u32 a=eax,b=0x2000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c999b1;}
L1c9997f:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr<0)){goto L1c99996;}
L1c99983:;
{u16 a=M16(esi,328),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c999b1;}
L1c9998d:;
{u8 a=M8(esi,335),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c999b1;}
L1c99996:;
{u8 a=M8(esi,335),b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c999b1;}
L1c9999f:;
edx=M32(esi,292);
ecx=edi;
esp-=4;M32(esp,0)=esi;
{u32 a=edx;u32 r=a+1;edx=r;}
CP(0x1c999ae)g_esp=esp;eax=f_1c98be0(ecx,edx);esp+=4;
esp=esp+0x4u;
L1c999b1:;
eax=M32(esi,124);
eax=eax&0x40080u;
{u32 a=eax,b=0x40080u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c999de;}
L1c999c0:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,8));
{u8 a=(u8)eax,b=0x6u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c999cb;}
L1c999c7:;
{u8 a=(u8)eax,b=0x4u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c999de;}
L1c999cb:;
edx=M32(esi,292);
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
{u32 a=edx;u32 r=a+1;edx=r;}
CP(0x1c999db)g_esp=esp;eax=f_1c9a160(ecx,edx);esp+=4;
esp=esp+0x4u;
L1c999de:;
{u32 a=M32(esi,124),b=0x800000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c99b00;}
L1c999eb:;
ebx=(ebx&0xffffff00u)|(u8)(M8(edi,8));
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c99b00;}
L1c999f7:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,9));
ecx=M32(esi,292);
edx=M32(edi,0);
{u8 a=(u8)eax,b=0x8u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c99a49;}
L1c99a06:;
eax=M32(esi,404);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c99abf;}
L1c99a14:;
{u8 a=(u8)ebx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
ebx=0x0u;
ebx=(ebx&0xffffff00u)|(u8)((!((i8)fr==0)?1:0));
ebx=(ebx*2+2);
ecx=ecx+ebx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c99b00;}
L1c99a30:;
esi=eax;
L1c99a32:;
eax=M8(ecx,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax+esi,0));
M8(ecx,0)=(u8)eax;
ecx=ecx+ebx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c99a32;}
L1c99a41:;
esi=M32(ebp-0x4u,0);
goto L1c99b00;
L1c99a49:;
{u8 a=(u8)eax,b=0x10u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c99abf;}
L1c99a4d:;
eax=M32(esi,412);
edi=M32(esi,388);
M32(ebp-0x10u,0)=edi;
edi=M32(ebp-0x8u,0);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c99abf;}
L1c99a66:;
{u8 a=(u8)ebx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
eax=0x0u;
ebx=(ecx-0x1u);
eax=(eax&0xffffff00u)|(u8)((!((i8)fr==0)?1:0));
eax=(eax*4+4);
ebx=ebx+eax;
M32(ebp-0xcu,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c99b00;}
L1c99a84:;
eax=M32(ebp-0x10u,0);
esi=M32(ebp-0xcu,0);
edi=M32(ebp-0x14u,0);
ecx=(u8)eax;
M32(ebp-0x10u,0)=ecx;
L1c99a93:;
eax=M8(ebx,1);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M8(ebx,0);
eax=M32(edi+eax*4,0);
ecx=M16(eax+ecx*2,0);
eax=ecx;
M8(ebx,1)=(u8)ecx;
ecx=M32(ebp-0x10u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx,0)=(u8)eax;
ebx=ebx+esi;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c99a93;}
L1c99ab7:;
esi=M32(ebp-0x4u,0);
edi=M32(ebp-0x8u,0);
goto L1c99b00;
L1c99abf:;
eax=M32(esi,80);
esp-=4;M32(esp,0)=0x391a600u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c99ad0;}
L1c99acb:;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c99ace)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L1c99afd;
L1c99ad0:;
esp-=4;M32(esp,0)=0x391b354u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1c99adc)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c99ae5)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x295e7a8u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1c99af4)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c99afd)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1c99afd:;
esp=esp+0x8u;
L1c99b00:;
eax=M32(esi,124);
{u32 a=eax,b=0x4000000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c99b71;}
L1c99b0a:;
{u8 a=M8(edi,9),b=0x10u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esi,292);
edx=(ecx+1);
if((fa!=fb)){goto L1c99b71;}
L1c99b19:;
eax=M32(edi,4);
ebx=edx;
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+ecx;
M32(ebp-0x14u,0)=eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c99b57;}
L1c99b28:;
esi=eax;

L1c99b30:;
ecx=M8(edx,0);
ebx=(ebx+1);
eax=M8(edx,1);
edx=edx+0x2u;
eax=eax-ecx;
eax=eax-0xffffff80u;
eax=eax*0xffffu;
{u32 n=24;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+eax;
M8(ebx-0x1u,0)=(u8)ecx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c99b30;}
L1c99b54:;
esi=M32(ebp-0x4u,0);
L1c99b57:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,10));
{u32 n=3;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
M8(edi,11)=(u8)eax;
eax=M8(edi,10);
eax=eax*M32(edi,0);
M8(edi,9)=0x8u;
M32(edi,4)=eax;
eax=M32(esi,124);
L1c99b71:;
{u32 a=eax,b=0x400u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c99bba;}
L1c99b78:;
{u8 a=M8(edi,9),b=0x10u;u8 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(esi,292);
ecx=(ebx+1);
if((fa!=fb)){goto L1c99bba;}
L1c99b87:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
edx=ecx;
ebx=ebx+M32(edi,4);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c99ba0;}
L1c99b91:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
edx=(edx+1);
ecx=ecx+0x2u;
M8(edx-0x1u,0)=(u8)eax;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c99b91;}
L1c99ba0:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,10));
{u32 n=3;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
M8(edi,11)=(u8)eax;
eax=M8(edi,10);
eax=eax*M32(edi,0);
M8(edi,9)=0x8u;
M32(edi,4)=eax;
eax=M32(esi,124);
L1c99bba:;
{u8 a=(u8)eax,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c99be5;}
L1c99bbe:;
{u32 t=M32(esi,520);esp-=4;M32(esp,0)=t;}
edx=M32(esi,292);
ecx=edi;
{u32 t=M32(esi,516);esp-=4;M32(esp,0)=t;}
{u32 a=edx;u32 r=a+1;edx=r;}
CP(0x1c99bd8)g_esp=esp;eax=f_1c99680(ecx,edx);esp+=4;
esp=esp+0x8u;
{u32 a=M32(edi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c9a022;}
L1c99be5:;
ebx=M32(esi,124);
{u32 a=ebx,b=0x200u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c99c35;}
L1c99bf0:;
{u8 a=M8(edi,9),b=0x8u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c99c35;}
L1c99bf6:;
{u8 a=M8(edi,8),b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c99c35;}
L1c99bfc:;
edx=M32(esi,292);
ecx=M32(edi,4);
{u32 a=edx;u32 r=a+1;edx=r;}
edx=edx+ecx;
ecx=ecx+edx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1c99c20;}
L1c99c0e:;

L1c99c10:;
eax=(eax&0xffffff00u)|(u8)(M8(edx-0x1u,0));
{u32 a=edx;u32 r=a-1;edx=r;}
M8(ecx-0x1u,0)=(u8)eax;
ecx=ecx+0xfffffffeu;
M8(ecx,0)=(u8)eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c99c10;}
L1c99c20:;
eax=M32(edi,4);
eax=eax+eax;
M8(edi,9)=0x10u;
M32(edi,4)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,10));
{u32 n=4;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
M8(edi,11)=(u8)eax;
L1c99c35:;
{u32 a=ebx,b=0x4000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c99c54;}
L1c99c3d:;
{u32 a=M32(esi,116),b=0x800u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c99c54;}
L1c99c46:;
edx=M32(esi,292);
ecx=edi;
{u32 a=edx;u32 r=a+1;edx=r;}
CP(0x1c99c54)g_esp=esp;eax=f_1c97570(ecx,edx);esp+=4;
L1c99c54:;
{u8 a=M8(esi,124),b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c99c68;}
L1c99c5a:;
edx=M32(esi,292);
ecx=edi;
{u32 a=edx;u32 r=a+1;edx=r;}
CP(0x1c99c68)g_esp=esp;eax=f_1c9a030(ecx,edx);esp+=4;
L1c99c68:;
edx=M32(esi,124);
{u32 a=edx,b=0x80000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c99d06;}
L1c99c77:;
eax=M32(esi,292);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,8));
{u32 a=eax;u32 r=a+1;eax=r;}
ebx=M32(edi,0);
{u8 a=(u8)ecx,b=0x6u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c99cc0;}
L1c99c88:;
edx=M32(edi,4);
edx=edx+eax;
{u8 a=M8(edi,9),b=0x8u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c99ca4;}
L1c99c93:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c99d03;}
L1c99c97:;
{u32 t=(edx-0x1u);u8 a=M8(t,0);u8 r=~a;M8(t,0)=r;}
edx=(edx-0x4u);
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c99c97;}
L1c99ca2:;
goto L1c99d03;
L1c99ca4:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c99d03;}
L1c99ca8:;

L1c99cb0:;
{u32 t=(edx-0x1u);u8 a=M8(t,0);u8 r=~a;M8(t,0)=r;}
edx=(edx-0x8u);
{u32 t=(edx+6);u8 a=M8(t,0);u8 r=~a;M8(t,0)=r;}
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c99cb0;}
L1c99cbe:;
goto L1c99d03;
L1c99cc0:;
{u8 a=(u8)ecx,b=0x4u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c99d06;}
L1c99cc5:;
edx=M32(edi,4);
edx=edx+eax;
{u8 a=M8(edi,9),b=0x8u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c99cf1;}
L1c99cd0:;
ecx=edx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c99d03;}
L1c99cd6:;
eax=M8(edx-0x1u,0);
edx=(edx-0x2u);
ecx=(ecx-0x2u);
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
M8(ecx,1)=(u8)eax;
eax=M8(edx,0);
M8(ecx,0)=(u8)eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c99cd6;}
L1c99cef:;
goto L1c99d03;
L1c99cf1:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c99d03;}
L1c99cf5:;
{u32 t=(edx-0x1u);u8 a=M8(t,0);u8 r=~a;M8(t,0)=r;}
edx=(edx-0x4u);
{u32 t=(edx+2);u8 a=M8(t,0);u8 r=~a;M8(t,0)=r;}
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c99cf5;}
L1c99d03:;
edx=M32(esi,124);
L1c99d06:;
{u8 a=(u8)edx,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c99d23;}
L1c99d0b:;
edx=M32(esi,292);
eax=(esi+425);
esp-=4;M32(esp,0)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=edi;
CP(0x1c99d20)g_esp=esp;eax=f_1c96fe0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
L1c99d23:;
{u8 a=M8(esi,124),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c99e9c;}
L1c99d2d:;
ebx=M32(esi,292);
eax=(eax&0xffffff00u)|(u8)(M8(edi,9));
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u8 a=(u8)eax,b=0x8u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c99e9c;}
L1c99d3f:;
ecx=M32(edi,0);
eax=(u8)eax;
M32(ebp-0xcu,0)=ecx;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1c99e20;}
L1c99d50:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1c99db9;}
L1c99d55:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c99e84;}
L1c99d5e:;
eax=(ecx-0x1u);
edx=eax;
eax=eax&0x1u;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx+ebx;
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx+ecx;
M32(ebp-0x14u,0)=ebx;
ebx=0x1u;
ebx=ebx-eax;
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c99e84;}
L1c99d82:;
esi=M32(ebp-0x14u,0);
edi=ecx;
L1c99d87:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
esi=(esi-0x1u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ebx);
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=0x4u;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(esi,1)=(u8)eax;
eax=(edx-0x1u);
if((fa!=fb)){eax=edx;}
edx=eax;
eax=0;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=ecx;}
ebx=eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c99d87;}
L1c99db4:;
goto L1c99e7e;
L1c99db9:;
eax=(ecx-0x1u);
ecx=eax;
eax=eax&0x3u;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+ebx;
M32(ebp-0x14u,0)=ecx;
ecx=M32(ebp-0xcu,0);
edx=(ecx-0x1u);
edx=edx+ebx;
ebx=0x3u;
ebx=ebx-eax;
M32(ebp-0x10u,0)=edx;
ebx=ebx+ebx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c99e84;}
L1c99de5:;
esi=M32(ebp-0x14u,0);
edi=ecx;

L1c99df0:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ebx);
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=ebx;
ecx=M32(ebp-0x10u,0);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ebx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=ecx;
eax=(esi-0x1u);
if((fa!=fb)){eax=esi;}
ebx=0;
{u32 a=edx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=eax;
eax=(edx+2);
if((fa!=fb)){ebx=eax;}
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c99df0;}
L1c99e1e:;
goto L1c99e7e;
L1c99e20:;
eax=(ecx-0x1u);
ecx=eax;
eax=eax&0x7u;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+ebx;
M32(ebp-0x14u,0)=ecx;
ecx=M32(ebp-0xcu,0);
edx=(ecx-0x1u);
edx=edx+ebx;
ebx=0x7u;
ebx=ebx-eax;
M32(ebp-0x10u,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c99e84;}
L1c99e46:;
esi=M32(ebp-0x14u,0);
edi=ecx;

L1c99e50:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ebx);
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=ebx;
ecx=M32(ebp-0x10u,0);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
M8(ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ebx,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=ecx;
eax=(esi-0x1u);
if((fa!=fb)){eax=esi;}
ebx=0;
{u32 a=edx,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=eax;
eax=(edx+1);
if((fa!=fb)){ebx=eax;}
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c99e50;}
L1c99e7e:;
esi=M32(ebp-0x4u,0);
edi=M32(ebp-0x8u,0);
L1c99e84:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,10));
{u32 n=3;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
M8(edi,11)=(u8)eax;
eax=M8(edi,10);
eax=eax*M32(ebp-0xcu,0);
M8(edi,9)=0x8u;
M32(edi,4)=eax;
L1c99e9c:;
{u8 a=M8(edi,8),b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c99eb4;}
L1c99ea2:;
{u32 a=M32(esi,324),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c99eb4;}
L1c99eab:;
edx=edi;
ecx=esi;
CP(0x1c99eb4)g_esp=esp;eax=f_1c9a3a0(ecx,edx);esp+=4;edx=RG(edx);
L1c99eb4:;
{u8 a=M8(esi,124),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c99ec8;}
L1c99eba:;
edx=M32(esi,292);
ecx=edi;
{u32 a=edx;u32 r=a+1;edx=r;}
CP(0x1c99ec8)g_esp=esp;eax=f_1c9a2e0(ecx,edx);esp+=4;edx=RG(edx);
L1c99ec8:;
eax=M32(esi,124);
{u32 a=eax,b=0x10000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c99f20;}
L1c99ed2:;
ebx=M32(esi,292);
edx=(edx&0xffffff00u)|(u8)(M8(edi,9));
ecx=(ebx+1);
{u8 a=(u8)edx,b=0x8u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c99f20;}
L1c99ee3:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ebx=ebx+M32(edi,4);
{u8 a=(u8)edx,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c99ef3;}
L1c99eec:;
edx=0x2a42ae8u;
goto L1c99f09;
L1c99ef3:;
{u8 a=(u8)edx,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c99eff;}
L1c99ef8:;
edx=0x2a42ce8u;
goto L1c99f09;
L1c99eff:;
{u8 a=(u8)edx,b=0x4u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c99f20;}
L1c99f04:;
edx=0x2a42be8u;
L1c99f09:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c99f20;}
L1c99f0d:;

L1c99f10:;
eax=M8(ecx,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax+edx,0));
M8(ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c99f10;}
L1c99f1d:;
eax=M32(esi,124);
L1c99f20:;
{u32 a=eax,b=0x8000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c99f43;}
L1c99f27:;
{u32 t=M32(esi,120);esp-=4;M32(esp,0)=t;}
eax=M16(esi,346);
ecx=edi;
edx=M32(esi,292);
esp-=4;M32(esp,0)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
CP(0x1c99f40)g_esp=esp;eax=f_1c972b0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
L1c99f43:;
{u32 a=M32(esi,124),b=0x20000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c99f5a;}
L1c99f4c:;
edx=M32(esi,292);
ecx=edi;
{u32 a=edx;u32 r=a+1;edx=r;}
CP(0x1c99f5a)g_esp=esp;eax=f_1c971a0(ecx,edx);esp+=4;edx=RG(edx);
L1c99f5a:;
eax=M32(esi,124);
{u8 a=(u8)eax,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c99f96;}
L1c99f61:;
{u8 a=M8(edi,9),b=0x10u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c99f96;}
L1c99f67:;
ebx=M8(edi,10);
ebx=ebx*M32(edi,0);
edx=M32(esi,292);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c99f96;}
L1c99f79:;

L1c99f80:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
edx=(edx+2);
eax=(eax&0xffffff00u)|(u8)(M8(edx-0x1u,0));
M8(edx-0x2u,0)=(u8)eax;
M8(edx-0x1u,0)=(u8)ecx;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c99f80;}
L1c99f93:;
eax=M32(esi,124);
L1c99f96:;
{u32 a=eax,b=0x100000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c99ffb;}
L1c99f9d:;
ecx=M32(esi,100);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c99fb3;}
L1c99fa4:;
eax=M32(esi,292);
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x1c99fb0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
L1c99fb3:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,112));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c99fbd;}
L1c99fba:;
M8(edi,9)=(u8)eax;
L1c99fbd:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,113));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c99fc7;}
L1c99fc4:;
M8(edi,10)=(u8)eax;
L1c99fc7:;
eax=M8(edi,9);
ecx=M8(edi,10);
ecx=ecx*eax;
eax=M32(edi,0);
M8(edi,11)=(u8)ecx;
edx=(u8)ecx;
{u8 a=(u8)ecx,b=0x8u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c99fef;}
L1c99fdf:;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx*eax;
M32(edi,4)=edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1c99fef:;
edx=edx*eax;
edx=edx+0x7u;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(edi,4)=edx;
L1c99ffb:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1c9a002:;
edx=0x391a628u;
SG(ebx);CP(0x1c9a00c)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9a00c);
L1c9a00c:;
edx=0x391a638u;
SG(ebx);CP(0x1c9a016)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9a016);
L1c9a016:;
edx=0x391a590u;
ecx=esi;
SG(ebx);CP(0x1c9a022)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9a022);
L1c9a022:;
edx=0x391a5b8u;
ecx=esi;
SG(ebx);CP(0x1c9a02e)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9a02e);
}
u32 f_1c9a030(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c9a030:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,8));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c9a0a0;}
L1c9a037:;
ecx=M32(ecx,4);
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9a0e0;}
L1c9a044:;
{u32 a=ecx,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c9a093;}
L1c9a049:;
x1=MV(0x399e390u,0);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esi=esi&0xffffffc0u;
L1c9a056:;
x0=MV(edx,0);
eax=eax+0x40u;
x0=S_pandn(x0,x1);
MV(edx,0)=x0;
x0=MV(edx,16);
x0=S_pandn(x0,x1);
MV(edx,16)=x0;
x0=MV(edx,32);
x0=S_pandn(x0,x1);
MV(edx,32)=x0;
x0=MV(edx,48);
x0=S_pandn(x0,x1);
MV(edx,48)=x0;
edx=edx+0x40u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c9a056;}
L1c9a08e:;
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c9a0e0;}
L1c9a093:;
ecx=ecx-eax;
L1c9a095:;
{u32 t=(edx);u8 a=M8(t,0);u8 r=~a;M8(t,0)=r;}
edx=(edx+1);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9a095;}
L1c9a09f:;
esp+=4;return eax;
L1c9a0a0:;
{u8 a=(u8)eax,b=0x4u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9a0e0;}
L1c9a0a4:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,9));
{u8 a=(u8)eax,b=0x8u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9a0c1;}
L1c9a0ab:;
ecx=M32(ecx,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9a0e0;}
L1c9a0b2:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
L1c9a0b6:;
{u32 t=(edx);u8 a=M8(t,0);u8 r=~a;M8(t,0)=r;}
edx=(edx+2);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9a0b6;}
L1c9a0c0:;
esp+=4;return eax;
L1c9a0c1:;
{u8 a=(u8)eax,b=0x10u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9a0e0;}
L1c9a0c5:;
ecx=M32(ecx,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9a0e0;}
L1c9a0cc:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
L1c9a0d2:;
{u32 t=(edx-0x1u);u8 a=M8(t,0);u8 r=~a;M8(t,0)=r;}
edx=(edx+4);
{u32 t=(edx-0x4u);u8 a=M8(t,0);u8 r=~a;M8(t,0)=r;}
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9a0d2;}
L1c9a0e0:;
esp+=4;return eax;
}
u32 f_1c9a0f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1c9a0f0:;
{u8 a=M8(ecx,9),b=0x10u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9a116;}
L1c9a0f6:;
esp-=4;M32(esp,0)=esi;
esi=M8(ecx,10);
esi=esi*M32(ecx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9a115;}
L1c9a102:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
edx=(edx+2);
eax=(eax&0xffffff00u)|(u8)(M8(edx-0x1u,0));
M8(edx-0x2u,0)=(u8)eax;
M8(edx-0x1u,0)=(u8)ecx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9a102;}
L1c9a115:;
esi=M32(esp,0);esp+=4;
L1c9a116:;
esp+=4;return eax;
}
u32 f_1c9a120(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1c9a120:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,9));
{u8 a=(u8)eax,b=0x8u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c9a15e;}
L1c9a127:;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,4);
esi=esi+edx;
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9a138;}
L1c9a131:;
ecx=0x2a42ae8u;
goto L1c9a14c;
L1c9a138:;
{u8 a=(u8)eax,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9a143;}
L1c9a13c:;
ecx=0x2a42ce8u;
goto L1c9a14c;
L1c9a143:;
{u8 a=(u8)eax,b=0x4u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9a15d;}
L1c9a147:;
ecx=0x2a42be8u;
L1c9a14c:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c9a15d;}
L1c9a150:;
eax=M8(edx,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx,0));
M8(edx,0)=(u8)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c9a150;}
L1c9a15d:;
esi=M32(esp,0);esp+=4;
L1c9a15e:;
esp+=4;return eax;
}
u32 f_1c9a160(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c9a160:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
eax=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x4u,0)=eax;
esi=M32(edi,4);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,10));
esi=esi+eax;
{u8 a=(u8)ecx,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9a20f;}
L1c9a182:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,9));
{u8 a=(u8)ecx,b=0x8u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9a1b0;}
L1c9a18a:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
ecx=(eax+1);
if(((i32)fr==0)){eax=ecx;}
{u32 a=ebx;u32 r=0-a;ebx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ebx=r;}
edx=(ebx+2);
edx=edx+M32(ebp-0x4u,0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c9a1ac;}
L1c9a1a0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
edx=edx+0x2u;
M8(eax,0)=(u8)ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c9a1a0;}
L1c9a1ac:;
ecx=(ecx&0xffffff00u)|(u8)(0x8u);
goto L1c9a1ed;
L1c9a1b0:;
{u8 a=(u8)ecx,b=0x10u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9a2cd;}
L1c9a1b9:;
edx=0;
ecx=(eax+2);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
edx=(edx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
edx=(edx*2+2);
edx=edx+eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){eax=ecx;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c9a1eb;}
L1c9a1d5:;
ecx=M8(edx,0);
M8(eax,0)=(u8)ecx;
ecx=M8(edx,1);
edx=edx+0x4u;
M8(eax,1)=(u8)ecx;
eax=eax+0x2u;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c9a1d5;}
L1c9a1eb:;
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
L1c9a1ed:;
M8(edi,11)=(u8)ecx;
{u8 a=M8(edi,8),b=0x4u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(edi,10)=0x1u;
if((fa!=fb)){goto L1c9a2c7;}
L1c9a1fe:;
eax=eax-M32(ebp-0x4u,0);
M8(edi,8)=0x0u;
M32(edi,4)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1c9a20f:;
{u8 a=(u8)ecx,b=0x4u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9a2cd;}
L1c9a218:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,9));
{u8 a=(u8)ecx,b=0x8u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9a261;}
L1c9a220:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
ecx=(eax+3);
edx=0x1u;
if(((i32)fr==0)){eax=ecx;}
ecx=0x4u;
if(((i32)fr==0)){edx=ecx;}
edx=edx+M32(ebp-0x4u,0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c9a25d;}
L1c9a23c:;

L1c9a240:;
ecx=M8(edx,0);
M8(eax,0)=(u8)ecx;
ecx=M8(edx,1);
M8(eax,1)=(u8)ecx;
ecx=M8(edx,2);
edx=edx+0x4u;
M8(eax,2)=(u8)ecx;
eax=eax+0x3u;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c9a240;}
L1c9a25d:;
ecx=(ecx&0xffffff00u)|(u8)(0x18u);
goto L1c9a2b6;
L1c9a261:;
{u8 a=(u8)ecx,b=0x10u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9a2cd;}
L1c9a266:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
ecx=(eax+6);
edx=0x2u;
if(((i32)fr==0)){eax=ecx;}
ecx=0x8u;
if(((i32)fr==0)){edx=ecx;}
edx=edx+M32(ebp-0x4u,0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c9a2b4;}
L1c9a282:;
ecx=M8(edx,0);
M8(eax,0)=(u8)ecx;
ecx=M8(edx,1);
M8(eax,1)=(u8)ecx;
ecx=M8(edx,2);
M8(eax,2)=(u8)ecx;
ecx=M8(edx,3);
M8(eax,3)=(u8)ecx;
ecx=M8(edx,4);
M8(eax,4)=(u8)ecx;
ecx=M8(edx,5);
edx=edx+0x8u;
M8(eax,5)=(u8)ecx;
eax=eax+0x6u;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c9a282;}
L1c9a2b4:;
ecx=(ecx&0xffffff00u)|(u8)(0x30u);
L1c9a2b6:;
M8(edi,11)=(u8)ecx;
{u8 a=M8(edi,8),b=0x6u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(edi,10)=0x3u;
if((fa!=fb)){goto L1c9a2c7;}
L1c9a2c3:;
M8(edi,8)=0x2u;
L1c9a2c7:;
eax=eax-M32(ebp-0x4u,0);
M32(edi,4)=eax;
L1c9a2cd:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1c9a2e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1c9a2e0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,8));
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c9a393;}
L1c9a2eb:;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,9));
{u8 a=(u8)ecx,b=0x8u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9a335;}
L1c9a2f6:;
{u8 a=(u8)eax,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9a317;}
L1c9a2fa:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9a392;}
L1c9a302:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
edx=(edx+3);
eax=(eax&0xffffff00u)|(u8)(M8(edx-0x1u,0));
M8(edx-0x3u,0)=(u8)eax;
M8(edx-0x1u,0)=(u8)ecx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9a302;}
L1c9a315:;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c9a317:;
{u8 a=(u8)eax,b=0x6u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9a392;}
L1c9a31b:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9a392;}
L1c9a31f:;

L1c9a320:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
edx=(edx+4);
eax=(eax&0xffffff00u)|(u8)(M8(edx-0x2u,0));
M8(edx-0x4u,0)=(u8)eax;
M8(edx-0x2u,0)=(u8)ecx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9a320;}
L1c9a333:;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c9a335:;
{u8 a=(u8)ecx,b=0x10u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9a392;}
L1c9a33a:;
{u8 a=(u8)eax,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9a367;}
L1c9a33e:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9a392;}
L1c9a342:;
{u32 a=edx;u32 r=a+1;edx=r;}
L1c9a343:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx-0x1u,0));
edx=(edx+6);
eax=M8(edx-0x3u,0);
M8(edx-0x7u,0)=(u8)eax;
eax=M8(edx-0x2u,0);
M8(edx-0x3u,0)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx-0x6u,0));
M8(edx-0x6u,0)=(u8)eax;
M8(edx-0x2u,0)=(u8)ecx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9a343;}
L1c9a365:;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c9a367:;
{u8 a=(u8)eax,b=0x6u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9a392;}
L1c9a36b:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9a392;}
L1c9a36f:;
{u32 a=edx;u32 r=a+1;edx=r;}
L1c9a370:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx-0x1u,0));
edx=(edx+8);
eax=M8(edx-0x5u,0);
M8(edx-0x9u,0)=(u8)eax;
eax=M8(edx-0x4u,0);
M8(edx-0x5u,0)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx-0x8u,0));
M8(edx-0x8u,0)=(u8)eax;
M8(edx-0x4u,0)=(u8)ecx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9a370;}
L1c9a392:;
esi=M32(esp,0);esp+=4;
L1c9a393:;
esp+=4;SG(edx);return eax;
}
u32 f_1c9a3a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c9a3a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=M8(edx,9);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x4u,0)=eax;
esi=0x1u;
M32(ebp-0x8u,0)=edi;
ecx=eax;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ebx=M16(edi,320);
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1c9a4f5;}
L1c9a3cd:;
{u16 a=(u16)ebx,b=(u16)ebx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L1c9a4f5;}
L1c9a3d6:;
ecx=M8(edx,11);
ecx=ecx*M32(edx,0);
eax=M32(edx,4);
edx=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=M32(edi,292);
{u32 a=edx;u32 r=a-1;edx=r;}
eax=eax+ebx;
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&0x7u;
{u32 a=edx,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c9a4f5;}
L1c9a3fb:;
switch(edx){case 0:goto L1c9a402;case 1:goto L1c9a430;case 2:goto L1c9a4f5;case 3:goto L1c9a493;case 4:case 5:case 6:goto L1c9a4f5;case 7:goto L1c9a4d4;default:BADJMP(0x1c9a3fb,edx);}
L1c9a402:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1c9a4f5;}
L1c9a40a:;

L1c9a410:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
{u32 n=(ecx&31);u8 a=(u8)edx;u8 r=(u8)((u32)a>>n);edx=(edx&0xffffff00u)|(u8)(r);}
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c9a422;}
L1c9a418:;
M32(edi,324)=0x1u;
L1c9a422:;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=0;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c9a410;}
L1c9a429:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c9a430:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1c9a4f5;}
L1c9a438:;
edx=M32(edi,324);

L1c9a440:;
edi=M8(eax,0);
esi=edx;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=edi;
ecx=ecx&0x3u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c9a454;}
L1c9a450:;
edx=ecx;
esi=ecx;
L1c9a454:;
ecx=edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x3u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c9a464;}
L1c9a460:;
edx=ecx;
esi=ecx;
L1c9a464:;
ecx=edi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x3u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c9a474;}
L1c9a470:;
edx=ecx;
esi=ecx;
L1c9a474:;
{u32 n=6;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edx=edi;}
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=0;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c9a440;}
L1c9a483:;
eax=M32(ebp-0x8u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,324)=edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c9a493:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1c9a4f5;}
L1c9a497:;
edx=M32(edi,324);

L1c9a4a0:;
esi=M8(eax,0);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ecx=esi;
M32(ebp-0x8u,0)=edx;
ecx=ecx&0xfu;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c9a4b5;}
L1c9a4b1:;
edx=ecx;
goto L1c9a4b8;
L1c9a4b5:;
ecx=M32(ebp-0x8u,0);
L1c9a4b8:;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edx=esi;}
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=0;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c9a4a0;}
L1c9a4c7:;
M32(edi,324)=edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c9a4d4:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1c9a4f5;}
L1c9a4d8:;
edx=M32(edi,324);

L1c9a4e0:;
ecx=edx;
edx=M8(eax,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=ecx;}
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c9a4e0;}
L1c9a4ef:;
M32(edi,324)=edx;
L1c9a4f5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1c9a520(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1c9a520:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9a543;}
L1c9a52b:;
{u32 t=M32(edi,96);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1c9a53b)g_esp=esp;eax=f_26b11ca(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp=esp+0x10u;
{u32 a=eax,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9a546;}
L1c9a543:;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1c9a546:;
edx=0x391a708u;
ecx=edi;
SG(ebx);CP(0x1c9a552)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9a552);
}
u32 f_1c9a560(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1c9a560:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9a5e3;}
L1c9a56a:;
eax=M32(ebp,8);
ecx=0x1c9a520u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(esi,96)=edx;
if(((i32)fr==0)){eax=ecx;}
M32(esi,92)=eax;
{u32 a=M32(esi,88),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c9a5d9;}
L1c9a583:;
eax=M32(esi,80);
M32(esi,88)=0x0u;
esp-=4;M32(esp,0)=0x391a6a8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9a5a9;}
L1c9a596:;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9a599)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
M32(esi,376)=0x0u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1c9a5a9:;
esp-=4;M32(esp,0)=0x391b354u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1c9a5b5)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c9a5be)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x295e7a8u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1c9a5cd)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c9a5d6)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L1c9a5d9:;
M32(esi,376)=0x0u;
L1c9a5e3:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1c9a5f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c9a5f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
eax=ecx;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9a6b9;}
L1c9a608:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9a6b9;}
L1c9a610:;
eax=M32(ebp,8);
edx=(edx&0xffffff00u)|(u8)(M8(ebp,28));
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp,24));
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp,20));
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(ebp,16))<<8);
esi=M32(ebp,12);
M32(edi,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,32));
M8(edi,27)=(u8)eax;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
eax=(u8)edx;
esp-=4;M32(esp,0)=eax;
eax=(u8)ecx;
esp-=4;M32(esp,0)=eax;
eax=(u8)ebx;
esp-=4;M32(esp,0)=eax;
eax=(u8)(ecx>>8);
M8(edi,25)=(u8)ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
M8(edi,24)=(u8)(ecx>>8);
M8(edi,26)=(u8)edx;
edx=ebx;
M8(edi,28)=(u8)ecx;
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=esi;
M32(edi,4)=esi;
CP(0x1c9a65b)g_esp=esp;eax=f_1c93420(ecx,edx);esp+=4;edx=RG(edx);
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(edi,25))<<8);
esp=esp+0x18u;
{u8 a=(u8)(eax>>8),b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9a66e;}
L1c9a666:;
M8(edi,29)=0x1u;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto L1c9a688;
L1c9a66e:;
esi=(edi+29);
eax=(eax&0xffffff00u)|(u8)(0x3u);
{u8 a=(u8)(eax>>8),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c9a67a;}
L1c9a678:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
L1c9a67a:;
edx=(edx&0xffffff00u)|(u8)((u8)eax);
M8(esi,0)=(u8)edx;
{u8 a=(u8)(eax>>8),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c9a688;}
L1c9a683:;
{u8 a=(u8)eax;u8 r=a+1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(edi,29)=(u8)eax;
L1c9a688:;
ecx=M8(edi,24);
eax=(u8)eax;
ecx=ecx*eax;
M8(edi,30)=(u8)ecx;
eax=(u8)ecx;
{u8 a=(u8)ecx,b=0x8u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c9a6ad;}
L1c9a69d:;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax*ebx;
M32(edi,12)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c9a6ad:;
eax=eax*ebx;
eax=eax+0x7u;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(edi,12)=eax;
L1c9a6b9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1c9a6c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1c9a6c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xf0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
edi=edx;
M32(ebp-0x8u,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9a813;}
L1c9a6db:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9a813;}
L1c9a6e3:;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9a813;}
L1c9a6ee:;
{u32 a=M32(ebp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c9a813;}
L1c9a6f8:;
ebx=M32(ebp,24);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1c9a709;}
L1c9a6ff:;
{u32 a=M32(ebp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c9a813;}
L1c9a709:;
ecx=eax;
edx=(ecx+1);

L1c9a710:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c9a710;}
L1c9a717:;
ecx=ecx-edx;
eax=(ecx+1);
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1c9a97d;}
L1c9a72a:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1c9a97d;}
L1c9a733:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1c9a953;}
L1c9a73b:;
{u32 a=ebx,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1c9a953;}
L1c9a747:;
eax=0;
M32(ebp-0x14u,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1c9a7b6;}
L1c9a750:;
ecx=M32(ebp,32);
ebx=M32(ecx+eax*4,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9a7dd;}
L1c9a75e:;
edi=ebx;
ecx=(edi+1);
L1c9a763:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c9a763;}
L1c9a76a:;
eax=(ebp-0xcu);
M32(ebp-0x10u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
edi=edi-ecx;
M32(ebp-0xcu,0)=0x0u;
eax=(ebp-0x10u);
edx=edi;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x1c9a78b)g_esp=esp;eax=f_1c938f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9a7dd;}
L1c9a792:;
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c9a79f;}
L1c9a799:;
{u8 a=M8(eax+ebx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9a7dd;}
L1c9a79f:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c9a7dd;}
L1c9a7a5:;
eax=M32(ebp-0x14u,0);
ebx=M32(ebp,24);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c9a750;}
L1c9a7b3:;
edi=M32(ebp-0x8u,0);
L1c9a7b6:;
edx=M32(ebp-0x4u,0);
ecx=esi;
SG(ebx);CP(0x1c9a7c0)g_esp=esp;eax=f_1ca03c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,220)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c9a831;}
L1c9a7ca:;
{u32 a=M32(esi,116),b=0x8000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9a81a;}
L1c9a7d3:;
esp-=4;M32(esp,0)=0x391a774u;
goto L1c9a98b;
L1c9a7dd:;
{u32 a=M32(esi,116),b=0x8000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9a7f0;}
L1c9a7e6:;
esp-=4;M32(esp,0)=0x391a750u;
goto L1c9a98b;
L1c9a7f0:;
{u32 a=M32(esi,120),b=0x400000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9aa08;}
L1c9a7fd:;
eax=M32(esi,80);
esp-=4;M32(esp,0)=0x391a750u;
L1c9a805:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9a9c5;}
L1c9a80d:;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9a810)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1c9a813:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c9a81a:;
{u32 a=M32(esi,120),b=0x400000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9aa14;}
L1c9a827:;
eax=M32(esi,80);
esp-=4;M32(esp,0)=0x391a774u;
goto L1c9a805;
L1c9a831:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1c9a83d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,12);
esp=esp+0xcu;
ecx=M32(ebp,28);
M32(edi,224)=eax;
eax=M32(ebp,16);
M32(edi,228)=eax;
eax=M32(ebp,20);
edx=(ecx+1);
M8(edi,240)=(u8)eax;
M8(edi,241)=(u8)ebx;
L1c9a867:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c9a867;}
L1c9a86e:;
ecx=ecx-edx;
eax=(ecx+1);
ecx=esi;
edx=eax;
M32(ebp-0x4u,0)=eax;
SG(ebx);CP(0x1c9a87f)g_esp=esp;eax=f_1ca03c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,232)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c9a896;}
L1c9a889:;
eax=M32(esi,80);
esp-=4;M32(esp,0)=0x391a8ecu;
goto L1c9a805;
L1c9a896:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1c9a8a2)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edx=(ebx*4+4);
ecx=esi;
SG(ebx);CP(0x1c9a8b3)g_esp=esp;eax=f_1ca03c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,236)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c9a8ca;}
L1c9a8bd:;
eax=M32(esi,80);
esp-=4;M32(esp,0)=0x391a910u;
goto L1c9a805;
L1c9a8ca:;
ecx=(ebx*4+4);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1c9a8da)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edi=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1c9a92b;}
L1c9a8e3:;
eax=M32(ebp,32);
ecx=M32(eax+edi*4,0);
edx=(ecx+1);

L1c9a8f0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c9a8f0;}
L1c9a8f7:;
ecx=ecx-edx;
ebx=(ecx+1);
ecx=esi;
edx=ebx;
SG(ebx);CP(0x1c9a905)g_esp=esp;eax=f_1ca03c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x8u,0);
ecx=M32(ecx,236);
M32(ecx+edi*4,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9a946;}
L1c9a915:;
ecx=M32(ebp,32);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ecx+edi*4,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1c9a922)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=edi;u32 r=a+1;edi=r;}
esp=esp+0xcu;
{u32 a=edi,b=M32(ebp,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c9a8e3;}
L1c9a92b:;
eax=M32(ebp-0x8u,0);
{u32 t=(eax+8),b=0x400u;M32(t,0)=(u32)(M32(t,0)|b);}
{u32 t=(eax+244),b=0x80u;M32(t,0)=(u32)(M32(t,0)|b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c9a946:;
eax=M32(esi,80);
esp-=4;M32(esp,0)=0x391a934u;
goto L1c9a805;
L1c9a953:;
{u32 a=M32(esi,116),b=0x8000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9a963;}
L1c9a95c:;
esp-=4;M32(esp,0)=0x391a730u;
goto L1c9a98b;
L1c9a963:;
{u32 a=M32(esi,120),b=0x400000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9aa20;}
L1c9a970:;
eax=M32(esi,80);
esp-=4;M32(esp,0)=0x391a730u;
goto L1c9a805;
L1c9a97d:;
{u32 a=M32(esi,116),b=0x8000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9a9af;}
L1c9a986:;
esp-=4;M32(esp,0)=0x391a714u;
L1c9a98b:;
edx=(ebp-0xf0u);
ecx=esi;
CP(0x1c9a998)g_esp=esp;eax=f_1ca0580(ecx,edx);esp+=4;
esp=esp+0x4u;
edx=(ebp-0xf0u);
ecx=esi;
SG(ebx);CP(0x1c9a9a8)g_esp=esp;eax=f_1ca0470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c9a9af:;
{u32 a=M32(esi,120),b=0x400000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9a9fc;}
L1c9a9b8:;
eax=M32(esi,80);
esp-=4;M32(esp,0)=0x391a714u;
goto L1c9a805;
L1c9a9c5:;
esp-=4;M32(esp,0)=0x391b354u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1c9a9d1)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c9a9da)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x295e7a8u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1c9a9e9)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c9a9f2)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c9a9fc:;
edx=0x391a714u;
ecx=esi;
SG(ebx);CP(0x1c9aa08)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9aa08);
L1c9aa08:;
edx=0x391a750u;
ecx=esi;
SG(ebx);CP(0x1c9aa14)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9aa14);
L1c9aa14:;
edx=0x391a774u;
ecx=esi;
SG(ebx);CP(0x1c9aa20)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9aa20);
L1c9aa20:;
edx=0x391a730u;
ecx=esi;
SG(ebx);CP(0x1c9aa2c)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9aa2c);
}
u32 f_1c9aa30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1c9aa30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=edx;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9ab06;}
L1c9aa48:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9ab06;}
L1c9aa50:;
eax=M32(ebp,8);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c9aa61;}
L1c9aa58:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9abda;}
L1c9aa61:;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9abce;}
L1c9aa6c:;
edi=ecx;
edx=(edi+1);
L1c9aa71:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c9aa71;}
L1c9aa78:;
{u32 b=edx,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa==fb)){goto L1c9abce;}
L1c9aa80:;
{u8 a=M8(ecx,0),b=0x2du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c9abce;}
L1c9aa89:;
edx=edi;
CP(0x1c9aa90)g_esp=esp;eax=f_1c93a80(ecx,edx);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9abce;}
L1c9aa98:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9abe4;}
L1c9aaa3:;
ebx=ecx;
edx=(ebx+1);
L1c9aaa8:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c9aaa8;}
L1c9aaaf:;
{u32 b=edx,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa==fb)){goto L1c9abe4;}
L1c9aab7:;
{u8 a=M8(ecx,0),b=0x2du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c9abe4;}
L1c9aac0:;
edx=ebx;
CP(0x1c9aac7)g_esp=esp;eax=f_1c93a80(ecx,edx);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9abe4;}
L1c9aacf:;
eax=M32(ebp-0x4u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=M32(ebp,8);
edx=edi;
M8(eax,264)=(u8)ecx;
ecx=esi;
SG(ebx);CP(0x1c9aae5)g_esp=esp;eax=f_1ca03c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
eax=M32(ebp-0x4u,0);
M32(eax,268)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c9ab44;}
L1c9aaf4:;
eax=M32(esi,80);
esp-=4;M32(esp,0)=0x391a8bcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9ab0d;}
L1c9ab00:;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9ab03)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1c9ab06:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c9ab0d:;
esp-=4;M32(esp,0)=0x391b354u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1c9ab19)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c9ab22)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x295e7a8u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1c9ab31)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c9ab3a)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c9ab44:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x1c9ab4e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=ebx;u32 r=a+1;ebx=r;}
edx=ebx;
ecx=esi;
SG(ebx);CP(0x1c9ab5b)g_esp=esp;eax=f_1ca03c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x4u,0);
M32(edi,272)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c9aba9;}
L1c9ab68:;
eax=M32(edi,268);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9ab9a;}
L1c9ab72:;
ecx=M32(esi,608);
esp-=4;M32(esp,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9ab92;}
L1c9ab7d:;
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x1c9ab80)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
M32(edi,268)=0x0u;
goto L1c9aaf4;
L1c9ab92:;
CP(0x1c9ab97)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1c9ab9a:;
M32(edi,268)=0x0u;
goto L1c9aaf4;
L1c9aba9:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1c9abb3)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=(edi+8),b=0x4000u;M32(t,0)=(u32)(M32(t,0)|b);}
esp=esp+0xcu;
{u32 t=(edi+244),b=0x100u;M32(t,0)=(u32)(M32(t,0)|b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c9abce:;
edx=0x391a894u;
ecx=esi;
SG(ebx);CP(0x1c9abda)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9abda);
L1c9abda:;
edx=0x391a95cu;
SG(ebx);CP(0x1c9abe4)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9abe4);
L1c9abe4:;
edx=0x391a8a8u;
ecx=esi;
SG(ebx);CP(0x1c9abf0)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9abf0);
}
u32 f_1c9ac00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1c9ac00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9ad47;}
L1c9ac13:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9ad47;}
L1c9ac1b:;
edx=(edx&0xffffff00u)|(u8)(M8(edi,25));
{u8 a=(u8)edx,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9ac2f;}
L1c9ac23:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,24));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L1c9ac34;
L1c9ac2f:;
eax=0x100u;
L1c9ac34:;
ebx=M32(ebp,12);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1c9acf9;}
L1c9ac3f:;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1c9acf9;}
L1c9ac47:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1c9ac57;}
L1c9ac4b:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c9ad4e;}
L1c9ac55:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
L1c9ac57:;
if(!((i32)fr==0)){goto L1c9ac66;}
L1c9ac59:;
{u8 a=M8(esi,592),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c9ad4e;}
L1c9ac66:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1000u;
edx=edi;
ecx=esi;
CP(0x1c9ac76)g_esp=esp;eax=f_1c913b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,604);
esp=esp+0x8u;
esp-=4;M32(esp,0)=0x300u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9ac90;}
L1c9ac88:;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9ac8b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
goto L1c9ac98;
L1c9ac90:;
CP(0x1c9ac95)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1c9ac98:;
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9ad5a;}
L1c9aca3:;
esp-=4;M32(esp,0)=0x300u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1c9acb0)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x4u,0);
esp=esp+0xcu;
M32(esi,316)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1c9acd3;}
L1c9acc0:;
eax=(ebx+ebx*2);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x1c9accd)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x4u,0);
esp=esp+0xcu;
L1c9acd3:;
{u32 t=(edi+244),b=0x1000u;M32(t,0)=(u32)(M32(t,0)|b);}
{u32 t=(edi+8),b=0x8u;M32(t,0)=(u32)(M32(t,0)|b);}
eax=(u16)ebx;
M32(edi,16)=ecx;
M16(esi,320)=(u16)eax;
M16(edi,20)=(u16)eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c9acf9:;
{u8 a=(u8)edx,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c9ad66;}
L1c9acfe:;
eax=M32(esi,80);
esp-=4;M32(esp,0)=0x391a86cu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9ad17;}
L1c9ad0a:;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9ad0d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c9ad17:;
esp-=4;M32(esp,0)=0x391b354u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1c9ad23)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c9ad2c)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x295e7a8u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1c9ad3b)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c9ad44)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L1c9ad47:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c9ad4e:;
edx=0x391a884u;
ecx=esi;
SG(ebx);CP(0x1c9ad5a)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9ad5a);
L1c9ad5a:;
edx=0x37ce630u;
ecx=esi;
SG(ebx);CP(0x1c9ad66)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9ad66);
L1c9ad66:;
edx=0x391a86cu;
ecx=esi;
SG(ebx);CP(0x1c9ad72)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9ad72);
}
u32 f_1c9ad80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c9ad80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xfcu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x4u,0)=edx;
M32(ebp-0x18u,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9b123;}
L1c9ad9c:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9b123;}
L1c9ada4:;
edi=M32(ebp,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9b123;}
L1c9adaf:;
eax=M32(edx,132);
ecx=M32(edx,128);
eax=eax-ecx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1c9ae57;}
L1c9adc6:;
eax=0x7fffffffu;
eax=eax-ecx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c9aef2;}
L1c9add6:;
esi=(ecx+1);
{u32 a=esi,b=0x7ffffff7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1c9ade9;}
L1c9ade1:;
esi=esi+0x8u;
esi=esi&0xfffffff8u;
goto L1c9adee;
L1c9ade9:;
esi=0x7fffffffu;
L1c9adee:;
edx=M32(edx,136);
eax=esi;
eax=eax-ecx;
esp-=4;M32(esp,0)=0x1cu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
SG(ebx);CP(0x1c9ae03)g_esp=esp;eax=f_1ca0330(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
esp=esp+0xcu;
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9aef2;}
L1c9ae13:;
edx=M32(ebp-0x4u,0);
ecx=M32(edx,136);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9ae3e;}
L1c9ae20:;
edx=M32(ebx,608);
esp-=4;M32(esp,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9ae33;}
L1c9ae2b:;
esp-=4;M32(esp,0)=ebx;
{u32 t=edx;CP(0x1c9ae2e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
goto L1c9ae3b;
L1c9ae33:;
CP(0x1c9ae38)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1c9ae3b:;
edx=M32(ebp-0x4u,0);
L1c9ae3e:;
eax=M32(ebp-0x10u,0);
{u32 t=(edx+244),b=0x4000u;M32(t,0)=(u32)(M32(t,0)|b);}
M32(edx,136)=eax;
M32(edx,132)=esi;
L1c9ae57:;
esi=(edi+20);
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0x8u,0)=esi;


L1c9ae70:;
eax=M32(edx,128);
ecx=(eax*8);
ecx=ecx-eax;
eax=M32(edx,136);
edx=(eax+ecx*4);
ecx=M32(esi-0x10u,0);
M32(ebp-0xcu,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9b10a;}
L1c9ae96:;
eax=M32(esi-0x14u,0);
M32(ebp-0x14u,0)=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c9b08f;}
L1c9aea6:;
edi=(ecx+1);

L1c9aeb0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c9aeb0;}
L1c9aeb7:;
ecx=ecx-edi;
{u32 a=M32(ebp-0x14u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=ecx;
if(((i32)fa>(i32)fb)){goto L1c9af34;}
L1c9aec2:;
ebx=0;
L1c9aec4:;
edi=0;
L1c9aec6:;
esi=M32(esi-0xcu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9af6f;}
L1c9aed1:;
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c9af6f;}
L1c9aeda:;
eax=(esi+1);
M32(ebp-0x1cu,0)=eax;
L1c9aee0:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c9aee0;}
L1c9aee7:;
esi=esi-M32(ebp-0x1cu,0);
eax=M32(ebp-0x14u,0);
goto L1c9af80;
L1c9aef2:;
{u32 a=M32(ebx,116),b=0x8000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9af05;}
L1c9aefb:;
esp-=4;M32(esp,0)=0x391a854u;
goto L1c9b144;
L1c9af05:;
{u32 a=M32(ebx,120),b=0x400000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9b1dc;}
L1c9af12:;
eax=M32(ebx,80);
esp-=4;M32(esp,0)=0x391a854u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9b194;}
L1c9af22:;
esp-=4;M32(esp,0)=ebx;
{u32 t=eax;CP(0x1c9af25)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c9af34:;
ebx=M32(esi,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9af4b;}
L1c9af3a:;
edi=(ebx+1);

L1c9af40:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c9af40;}
L1c9af47:;
ebx=ebx-edi;
goto L1c9af4d;
L1c9af4b:;
ebx=0;
L1c9af4d:;
edi=M32(esi,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9aec4;}
L1c9af58:;
eax=(edi+1);
M32(ebp-0x1cu,0)=eax;

L1c9af60:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c9af60;}
L1c9af67:;
edi=edi-M32(ebp-0x1cu,0);
goto L1c9aec6;
L1c9af6f:;
eax=0;
esi=0;
{u32 a=M32(ebp-0x14u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
eax=(eax*2-0x1u);
L1c9af80:;
M32(edx,0)=eax;
ecx=ecx+0x4u;
eax=(esi+edi);
eax=eax+ebx;
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1c9b12c;}
L1c9af92:;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=ecx;
edx=M32(eax,604);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9afa8;}
L1c9afa0:;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1c9afa3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
goto L1c9afb0;
L1c9afa8:;
CP(0x1c9afad)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1c9afb0:;
ecx=M32(ebp-0xcu,0);
edx=eax;
M32(ecx,4)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9b133;}
L1c9afc0:;
eax=M32(ebp-0x8u,0);
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax-0x10u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x1c9afcf)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0xcu,0);
esp=esp+0xcu;
ecx=M32(ebp-0x20u,0);
eax=M32(edx,4);
M8(ecx+eax,0)=0x0u;
eax=M32(ebp-0x8u,0);
{u32 a=M32(eax-0x14u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c9b033;}
L1c9afe8:;
eax=M32(edx,4);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+ecx;
ecx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=ebx;
M32(edx,20)=eax;
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1c9affd)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0xcu;
eax=M32(ecx,20);
esp-=4;M32(esp,0)=edi;
M8(ebx+eax,0)=0x0u;
eax=M32(ecx,20);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+ebx;
ebx=ecx;
ecx=M32(ebp-0x8u,0);
M32(ebx,24)=eax;
{u32 t=M32(ecx,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1c9b022)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebx,24);
esp=esp+0xcu;
M8(edi+eax,0)=0x0u;
eax=M32(ebx,24);
eax=eax+edi;
goto L1c9b049;
L1c9b033:;
ebx=M32(ebp-0xcu,0);
eax=M32(ebx,4);
M32(ebx,20)=0x0u;
eax=eax+ecx;
M32(ebx,24)=0x0u;
L1c9b049:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebx,8)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9b061;}
L1c9b051:;
ecx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ecx-0xcu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1c9b05e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1c9b061:;
eax=M32(ebx,8);
edx=esi;
M8(esi+eax,0)=0x0u;
eax=0;
ecx=M32(ebx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){edx=eax;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){eax=esi;}
esi=M32(ebp-0x8u,0);
M32(ebx,12)=eax;
M32(ebx,16)=edx;
edx=M32(ebp-0x4u,0);
ebx=M32(ebp-0x18u,0);
{u32 t=(edx+128);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L1c9b10d;
L1c9b08f:;
{u32 a=M32(ebx,116),b=0x8000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9b0bc;}
L1c9b098:;
esp-=4;M32(esp,0)=0x391aa38u;
edx=(ebp-0xf8u);
ecx=ebx;
CP(0x1c9b0aa)g_esp=esp;eax=f_1ca0580(ecx,edx);esp+=4;
esp=esp+0x4u;
edx=(ebp-0xf8u);
ecx=ebx;
SG(ebx);CP(0x1c9b0ba)g_esp=esp;eax=f_1ca0470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L1c9b10a;
L1c9b0bc:;
{u32 a=M32(ebx,120),b=0x400000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9b1d0;}
L1c9b0c9:;
eax=M32(ebx,80);
esp-=4;M32(esp,0)=0x391aa38u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9b0da;}
L1c9b0d5:;
esp-=4;M32(esp,0)=ebx;
{u32 t=eax;CP(0x1c9b0d8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L1c9b107;
L1c9b0da:;
esp-=4;M32(esp,0)=0x391b354u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1c9b0e6)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c9b0ef)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x295e7a8u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1c9b0fe)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c9b107)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1c9b107:;
esp=esp+0x8u;
L1c9b10a:;
edx=M32(ebp-0x4u,0);
L1c9b10d:;
eax=M32(ebp-0x10u,0);
esi=esi+0x1cu;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x8u,0)=esi;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c9ae70;}
L1c9b123:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c9b12c:;
M32(edx,4)=0x0u;
L1c9b133:;
ebx=M32(ebp-0x18u,0);
{u32 a=M32(ebx,116),b=0x8000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9b16d;}
L1c9b13f:;
esp-=4;M32(esp,0)=0x391aa60u;
L1c9b144:;
edx=(ebp-0xf8u);
ecx=ebx;
CP(0x1c9b151)g_esp=esp;eax=f_1ca0580(ecx,edx);esp+=4;
esp=esp+0x4u;
edx=(ebp-0xf8u);
ecx=ebx;
SG(ebx);CP(0x1c9b161)g_esp=esp;eax=f_1ca0470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c9b16d:;
{u32 a=M32(ebx,120),b=0x400000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9b1e8;}
L1c9b176:;
eax=M32(ebx,80);
esp-=4;M32(esp,0)=0x391aa60u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9b194;}
L1c9b182:;
esp-=4;M32(esp,0)=ebx;
{u32 t=eax;CP(0x1c9b185)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c9b194:;
esp-=4;M32(esp,0)=0x391b354u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1c9b1a0)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c9b1a9)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x295e7a8u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1c9b1b8)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c9b1c1)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c9b1d0:;
edx=0x391aa38u;
ecx=ebx;
SG(ebx);CP(0x1c9b1dc)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9b1dc);
L1c9b1dc:;
edx=0x391a854u;
ecx=ebx;
SG(ebx);CP(0x1c9b1e8)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9b1e8);
L1c9b1e8:;
edx=0x391aa60u;
ecx=ebx;
SG(ebx);CP(0x1c9b1f4)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9b1f4);
}
u32 f_1c9b200(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c9b200:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9b360;}
L1c9b212:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9b360;}
L1c9b21a:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c9b284;}
L1c9b220:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x2000u;
CP(0x1c9b22c)g_esp=esp;eax=f_1c913b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp,12);
esp=esp+0x8u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1c9b278;}
L1c9b236:;
{u32 a=ebx,b=0x100u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1c9b278;}
L1c9b23e:;
eax=M32(edi,604);
esp-=4;M32(esp,0)=0x100u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9b255;}
L1c9b24d:;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1c9b250)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
goto L1c9b25d;
L1c9b255:;
CP(0x1c9b25a)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1c9b25d:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9b365;}
L1c9b265:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(esi,156)=eax;
esp-=4;M32(esp,0)=eax;
CP(0x1c9b275)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1c9b278:;
eax=M32(esi,156);
M32(edi,432)=eax;
L1c9b284:;
ebx=M32(ebp,16);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9b347;}
L1c9b28f:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,24));
edx=0x1u;
{u8 a=(u8)ecx,b=0x10u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c9b312;}
L1c9b29c:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,25));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c9b2b0;}
L1c9b2a6:;
eax=M16(ebx,8);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1c9b2cc;}
L1c9b2ae:;
goto L1c9b30d;
L1c9b2b0:;
{u8 a=(u8)eax,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9b30d;}
L1c9b2b4:;
eax=M16(ebx,2);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1c9b2cc;}
L1c9b2bc:;
eax=M16(ebx,4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1c9b2cc;}
L1c9b2c4:;
eax=M16(ebx,6);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c9b30d;}
L1c9b2cc:;
eax=M32(edi,80);
esp-=4;M32(esp,0)=0x391aa7cu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9b2dd;}
L1c9b2d8:;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1c9b2db)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L1c9b30a;
L1c9b2dd:;
esp-=4;M32(esp,0)=0x391b354u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1c9b2e9)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c9b2f2)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x295e7a8u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1c9b301)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c9b30a)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1c9b30a:;
esp=esp+0x8u;
L1c9b30d:;
edx=0x1u;
L1c9b312:;
x0=v_q(M64(ebx,0));
eax=(eax&0xffff0000u)|(u16)(M16(ebx,8));
M64(esi,160)=v_lo64(x0);
M16(esi,168)=(u16)eax;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c9b34a;}
L1c9b330:;
{u32 t=(esi+8),b=0x10u;M32(t,0)=(u32)(M32(t,0)|b);}
{u32 t=(esi+244),b=0x2000u;M32(t,0)=(u32)(M32(t,0)|b);}
M16(esi,22)=(u16)edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c9b347:;
eax=M32(ebp,12);
L1c9b34a:;
M16(esi,22)=(u16)eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9b360;}
L1c9b352:;
{u32 t=(esi+8),b=0x10u;M32(t,0)=(u32)(M32(t,0)|b);}
{u32 t=(esi+244),b=0x2000u;M32(t,0)=(u32)(M32(t,0)|b);}
L1c9b360:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c9b365:;
edx=0x37ce630u;
ecx=edi;
SG(ebx);CP(0x1c9b371)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9b371);
}
u32 f_1c9b380(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c9b380:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xecu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x8u,0)=edx;
M32(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9b3fb;}
L1c9b39c:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9b3fb;}
L1c9b3a0:;
edi=M32(ebp,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9b3fb;}
L1c9b3a7:;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(edx,260);esp-=4;M32(esp,0)=t;}
edx=M32(edx,256);
SG(ebx);CP(0x1c9b3bc)g_esp=esp;eax=f_1ca0330(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
esp=esp+0xcu;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c9b402;}
L1c9b3c5:;
{u32 a=M32(esi,116),b=0x8000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9b3d8;}
L1c9b3ce:;
esp-=4;M32(esp,0)=0x391aab0u;
goto L1c9b5d2;
L1c9b3d8:;
{u32 a=M32(esi,120),b=0x400000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9b659;}
L1c9b3e5:;
eax=M32(esi,80);
esp-=4;M32(esp,0)=0x391aab0u;
L1c9b3ed:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9b616;}
L1c9b3f5:;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9b3f8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1c9b3fb:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c9b402:;
ecx=M32(ebp-0x8u,0);
eax=M32(ecx,256);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9b42d;}
L1c9b40f:;
ecx=M32(esi,608);
esp-=4;M32(esp,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9b422;}
L1c9b41a:;
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x1c9b41d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
goto L1c9b42a;
L1c9b422:;
CP(0x1c9b427)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1c9b42a:;
ecx=M32(ebp-0x8u,0);
L1c9b42d:;
eax=M32(ecx,260);
{u32 t=(ecx+244),b=0x20u;M32(t,0)=(u32)(M32(t,0)|b);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ecx,256)=ebx;
ebx=ebx+eax;
edi=edi+0xcu;

L1c9b450:;
{u32 a=M32(edi-0xcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c9b536;}
L1c9b45a:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c9b536;}
L1c9b464:;
eax=(eax&0xffffff00u)|(u8)(M8(edi-0x8u,0));
M8(ebx,4)=(u8)eax;
ecx=M32(edi-0xcu,0);
edx=(ecx+1);
L1c9b470:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c9b470;}
L1c9b477:;
ecx=ecx-edx;
eax=(ecx+1);
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9b5b3;}
L1c9b487:;
ecx=M32(esi,604);
esp-=4;M32(esp,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9b49a;}
L1c9b492:;
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x1c9b495)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
goto L1c9b4a2;
L1c9b49a:;
CP(0x1c9b49f)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1c9b4a2:;
M32(ebx,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9b5b9;}
L1c9b4ac:;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi-0xcu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1c9b4b8)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,0);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1c9b665;}
L1c9b4c5:;
{u32 a=eax,b=0x19999999u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c9b595;}
L1c9b4d0:;
eax=(eax+eax*4);
{u32 b=eax,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1c9b4f8;}
L1c9b4d7:;
ecx=M32(esi,604);
esp-=4;M32(esp,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9b4ec;}
L1c9b4e2:;
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x1c9b4e5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
ecx=eax;
goto L1c9b4fa;
L1c9b4ec:;
CP(0x1c9b4f1)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
ecx=eax;
goto L1c9b4fa;
L1c9b4f8:;
ecx=0;
L1c9b4fa:;
M32(ebx,8)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9b59c;}
L1c9b505:;
eax=M32(edi,0);
M32(ebx,12)=eax;
eax=M32(edi,0);
eax=(eax+eax*4);
eax=eax+eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi-0x4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x1c9b51b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x8u,0);
esp=esp+0xcu;
ebx=ebx+0x10u;
{u32 t=(ecx+8),b=0x2000u;M32(t,0)=(u32)(M32(t,0)|b);}
{u32 t=(ecx+260);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=edi+0x10u;
goto L1c9b584;
L1c9b536:;
{u32 a=M32(esi,120),b=0x400000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9b64d;}
L1c9b543:;
eax=M32(esi,80);
esp-=4;M32(esp,0)=0x391a9a8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9b554;}
L1c9b54f:;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9b552)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1c9b581;
L1c9b554:;
esp-=4;M32(esp,0)=0x391b354u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1c9b560)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c9b569)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x295e7a8u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1c9b578)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c9b581)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1c9b581:;
esp=esp+0x8u;
L1c9b584:;
eax=M32(ebp-0x4u,0);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=eax;
if((fa!=fb)){goto L1c9b450;}
L1c9b593:;
goto L1c9b5bc;
L1c9b595:;
M32(ebx,8)=0x0u;
L1c9b59c:;
eax=M32(ebx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9b5b3;}
L1c9b5a2:;
ecx=M32(esi,608);
esp-=4;M32(esp,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9b5f6;}
L1c9b5ad:;
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x1c9b5b0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1c9b5b3:;
M32(ebx,0)=0x0u;
L1c9b5b9:;
eax=M32(ebp-0x4u,0);
L1c9b5bc:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1c9b3fb;}
L1c9b5c4:;
{u32 a=M32(esi,116),b=0x8000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9b600;}
L1c9b5cd:;
esp-=4;M32(esp,0)=0x391a9c4u;
L1c9b5d2:;
edx=(ebp-0xe8u);
ecx=esi;
CP(0x1c9b5df)g_esp=esp;eax=f_1ca0580(ecx,edx);esp+=4;
esp=esp+0x4u;
edx=(ebp-0xe8u);
ecx=esi;
SG(ebx);CP(0x1c9b5ef)g_esp=esp;eax=f_1ca0470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c9b5f6:;
CP(0x1c9b5fb)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1c9b5b3;
L1c9b600:;
{u32 a=M32(esi,120),b=0x400000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9b671;}
L1c9b609:;
eax=M32(esi,80);
esp-=4;M32(esp,0)=0x391a9c4u;
goto L1c9b3ed;
L1c9b616:;
esp-=4;M32(esp,0)=0x391b354u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1c9b622)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c9b62b)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x295e7a8u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1c9b63a)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c9b643)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c9b64d:;
edx=0x391a9a8u;
ecx=esi;
SG(ebx);CP(0x1c9b659)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9b659);
L1c9b659:;
edx=0x391aab0u;
ecx=esi;
SG(ebx);CP(0x1c9b665)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9b665);
L1c9b665:;
edx=0x391b304u;
ecx=esi;
SG(ebx);CP(0x1c9b671)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9b671);
L1c9b671:;
edx=0x391a9c4u;
ecx=esi;
SG(ebx);CP(0x1c9b67d)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9b67d);
}
u32 f_1c9b680(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1c9b680:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 b=0xbu,a=edx;u32 r=a&b;edx=r;fr=r;}
if(!((i32)fr==0)){goto L1c9b6e2;}
L1c9b688:;
{u32 a=M32(esi,116),b=0x8000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c9b702;}
L1c9b691:;
{u32 a=M32(esi,120),b=0x200000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9b70e;}
L1c9b69a:;
eax=M32(esi,80);
esp-=4;M32(esp,0)=0x391a9d8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9b6ab;}
L1c9b6a6:;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9b6a9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L1c9b6d8;
L1c9b6ab:;
esp-=4;M32(esp,0)=0x391b354u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1c9b6b7)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c9b6c0)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x295e7a8u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1c9b6cf)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c9b6d8)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1c9b6d8:;
edx=M8(esi,116);
esp=esp+0x8u;
edx=edx&0xbu;
L1c9b6e2:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9b702;}
L1c9b6e6:;
eax=edx;
{u32 a=eax;u32 r=0-a;eax=r;}
eax=eax&edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c9b6fe;}
L1c9b6f0:;
{u32 a=eax;u32 r=~a;eax=r;}
edx=edx&eax;
eax=edx;
{u32 a=eax;u32 r=0-a;eax=r;}
eax=eax&edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9b6f0;}
L1c9b6fe:;
eax=(eax&0xffffff00u)|(u8)((u8)edx);
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c9b702:;
edx=0x391aa0cu;
ecx=esi;
SG(ebx);CP(0x1c9b70e)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9b70e);
L1c9b70e:;
edx=0x391a9d8u;
SG(ebx);CP(0x1c9b718)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9b718);
}
u32 f_1c9b720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1c9b720:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xe4u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=0x1u;
ebx=edx;
M32(ebp-0x8u,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9b7bb;}
L1c9b73e:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9b7bb;}
L1c9b742:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c9b7bb;}
L1c9b748:;
edx=M32(ebx,248);
esp-=4;M32(esp,0)=0x14u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebx,252);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1c9b75d)g_esp=esp;eax=f_1ca0330(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c9b7f9;}
L1c9b76a:;
{u32 a=M32(esi,116),b=0x8000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9b79c;}
L1c9b773:;
esp-=4;M32(esp,0)=0x391a970u;
edx=(ebp-0xe0u);
ecx=esi;
CP(0x1c9b785)g_esp=esp;eax=f_1ca0580(ecx,edx);esp+=4;
esp=esp+0x4u;
edx=(ebp-0xe0u);
ecx=esi;
SG(ebx);CP(0x1c9b795)g_esp=esp;eax=f_1ca0470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c9b79c:;
{u32 a=M32(esi,120),b=0x400000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9b949;}
L1c9b7a9:;
eax=M32(esi,80);
esp-=4;M32(esp,0)=0x391a970u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9b7c2;}
L1c9b7b5:;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9b7b8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1c9b7bb:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c9b7c2:;
esp-=4;M32(esp,0)=0x391b354u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1c9b7ce)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c9b7d7)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x295e7a8u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1c9b7e6)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c9b7ef)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c9b7f9:;
eax=M32(ebx,248);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9b81e;}
L1c9b803:;
ecx=M32(esi,608);
esp-=4;M32(esp,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9b816;}
L1c9b80e:;
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x1c9b811)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
goto L1c9b81e;
L1c9b816:;
CP(0x1c9b81b)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1c9b81e:;
eax=M32(ebx,252);
{u32 t=(ebx+244),b=0x200u;M32(t,0)=(u32)(M32(t,0)|b);}
M32(ebx,248)=edi;
ebx=M32(ebp,8);
eax=(eax+eax*4);
ebx=ebx+0xcu;
edi=(edi+eax*4);
L1c9b840:;
eax=M32(ebx-0xcu,0);
ecx=esi;
M32(edi,0)=eax;
M8(edi,4)=0x0u;
edx=M8(ebx,4);
SG(ebx);CP(0x1c9b854)g_esp=esp;eax=f_1c9b680(ecx,edx);esp+=4;edx=RG(edx);
M8(edi,16)=(u8)eax;
ecx=M32(ebx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c9b867;}
L1c9b85d:;
M32(edi,8)=ecx;
eax=0;
goto L1c9b915;
L1c9b867:;
eax=M32(esi,604);
esp-=4;M32(esp,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9b87a;}
L1c9b872:;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9b875)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
goto L1c9b882;
L1c9b87a:;
CP(0x1c9b87f)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1c9b882:;
M32(edi,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c9b905;}
L1c9b889:;
{u32 a=M32(esi,116),b=0x8000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9b8b6;}
L1c9b892:;
esp-=4;M32(esp,0)=0x391a988u;
edx=(ebp-0xe0u);
ecx=esi;
CP(0x1c9b8a4)g_esp=esp;eax=f_1ca0580(ecx,edx);esp+=4;
esp=esp+0x4u;
edx=(ebp-0xe0u);
ecx=esi;
SG(ebx);CP(0x1c9b8b4)g_esp=esp;eax=f_1ca0470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L1c9b924;
L1c9b8b6:;
{u32 a=M32(esi,120),b=0x400000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9b93d;}
L1c9b8bf:;
eax=M32(esi,80);
esp-=4;M32(esp,0)=0x391a988u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9b8d3;}
L1c9b8cb:;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9b8ce)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
goto L1c9b924;
L1c9b8d3:;
esp-=4;M32(esp,0)=0x391b354u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1c9b8df)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c9b8e8)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x295e7a8u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1c9b8f7)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c9b900)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
goto L1c9b924;
L1c9b905:;
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx-0x4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1c9b910)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebx,0);
esp=esp+0xcu;
L1c9b915:;
M32(edi,12)=eax;
edi=edi+0x14u;
eax=M32(ebp-0x8u,0);
{u32 t=(eax+252);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1c9b924:;
eax=M32(ebp-0x4u,0);
ebx=ebx+0x14u;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1c9b840;}
L1c9b936:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c9b93d:;
edx=0x391a988u;
ecx=esi;
SG(ebx);CP(0x1c9b949)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9b949);
L1c9b949:;
edx=0x391a970u;
ecx=esi;
SG(ebx);CP(0x1c9b955)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9b955);
}
u32 f_1c9b960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c9b960:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1f0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0xcu,0)=ecx;
ebx=edx;
M32(ebp-0x8u,0)=0x0u;
esi=ebx;
M32(ebp-0x10u,0)=esi;
eax=(edi+1);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c9b994;}
L1c9b986:;
eax=M32(ebp,8);
M8(eax,0)=(u8)edx;
L1c9b98b:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1c9b994:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,0));
edx=M32(ebp,8);
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c9ba07;}
L1c9b99d:;
esi=0;

L1c9b9a0:;
{u32 a=esi,b=0x4fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c9b9e5;}
L1c9b9a5:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u8 a=(u8)ecx,b=0x20u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1c9b9b0;}
L1c9b9ab:;
{u8 a=(u8)ecx,b=0x7eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1c9b9b5;}
L1c9b9b0:;
{u8 a=(u8)ecx,b=0xa1u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c9b9bd;}
L1c9b9b5:;
M8(edx,0)=(u8)ecx;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
eax=0;
goto L1c9b9df;
L1c9b9bd:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c9b9d8;}
L1c9b9c1:;
M8(edx,0)=0x20u;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
eax=(u8)ecx;
{u8 a=(u8)ecx,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edi;}
edi=eax;
eax=0x1u;
goto L1c9b9df;
L1c9b9d8:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c9b9df;}
L1c9b9dc:;
edi=(u8)ecx;
L1c9b9df:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,0));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c9b9a0;}
L1c9b9e5:;
M32(ebp-0x8u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
esi=M32(ebp-0x10u,0);
if(((i32)fr==0)){goto L1c9ba0b;}
L1c9b9ef:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ebp-0x8u,0);
if(((i32)fr==0)){goto L1c9ba0e;}
L1c9b9f6:;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x8u,0)=eax;
ecx=0x20u;
if(((i32)fr==0)){edi=ecx;}
goto L1c9ba0e;
L1c9ba07:;
eax=0;
goto L1c9ba0e;
L1c9ba0b:;
eax=M32(ebp-0x8u,0);
L1c9ba0e:;
M8(edx,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9b98b;}
L1c9ba19:;
{u8 a=M8(ebx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c9ba80;}
L1c9ba1e:;
ecx=M32(ebp-0xcu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9ba41;}
L1c9ba25:;
eax=M32(ecx,80);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9ba41;}
L1c9ba2c:;
esp-=4;M32(esp,0)=0x391a81cu;
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x1c9ba34)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x8u,0);
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1c9ba41:;
esp-=4;M32(esp,0)=0x391a81cu;
esp-=4;M32(esp,0)=0x391b354u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1c9ba52)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c9ba5b)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x295e7a8u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1c9ba6a)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c9ba73)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x8u,0);
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1c9ba80:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9bbc4;}
L1c9ba88:;
ecx=0;
{u8 a=M8(esi,0),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c9baa7;}
L1c9ba8e:;
edx=(ebp-0x12cu);
edx=edx-esi;
L1c9ba96:;
{u32 a=ecx,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c9baa7;}
L1c9ba9b:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
M8(edx+esi,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9ba96;}
L1c9baa7:;
eax=edi;
M8(ebp+ecx-0x12cu,0)=0x0u;
edx=(u32)((i32)eax>>31);
ecx=(ebp-0x11u);
esi=eax;
esi=esi^edx;
esi=esi-edx;
edx=0;
M8(ebp-0x11u,0)=(u8)edx;
ebx=(edx+1);
L1c9bac3:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c9bacb;}
L1c9bac7:;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1c9bae9;}
L1c9bacb:;
eax=esi;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax&0xfu;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
ebx=0x2u;
eax=(eax&0xffffff00u)|(u8)(M8(eax+0x2a42ed0u,0));
M8(ecx,0)=(u8)eax;
eax=(ebp-0x28u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c9bac3;}
L1c9bae9:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1c9baf8;}
L1c9baed:;
eax=(ebp-0x28u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1c9baf8;}
L1c9baf4:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
M8(ecx,0)=0x2du;
L1c9baf8:;
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9bb21;}
L1c9bafe:;
{u8 a=M8(ecx,0),b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c9bb21;}
L1c9bb02:;
esi=(ebp-0x10cu);
esi=esi-ecx;

L1c9bb10:;
{u32 a=edx,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c9bb21;}
L1c9bb15:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
M8(esi+ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=M8(ecx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9bb10;}
L1c9bb21:;
M8(ebp+edx-0x10cu,0)=0x0u;
esi=0x391a830u;
eax=0;
L1c9bb30:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c9bbae;}
L1c9bb36:;
{u8 a=(u8)ecx,b=0x40u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9bb9c;}
L1c9bb3b:;
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c9bb9c;}
L1c9bb42:;
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=0;
{u8 a=(u8)ebx,b=0x31u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c9bb64;}
L1c9bb4a:;
edx=(edx&0xffffff00u)|(u8)(0x31u);

L1c9bb50:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c9bb5f;}
L1c9bb54:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx+0x2a42ec5u,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)edx,b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9bb50;}
L1c9bb5f:;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1c9bb9c;}
L1c9bb64:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=(ebp-0x10cu);
edi=edi+ecx;
{u32 a=eax,b=0xbfu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c9bba6;}
L1c9bb76:;
ecx=(ebp+ecx-0x12cu);

L1c9bb80:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c9bba6;}
L1c9bb86:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c9bba6;}
L1c9bb8a:;
M8(ebp+eax-0x1ecu,0)=(u8)edx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0xbfu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c9bb80;}
L1c9bb9a:;
goto L1c9bba6;
L1c9bb9c:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp+eax-0x1ecu,0)=(u8)ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
L1c9bba6:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=eax,b=0xbfu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c9bb30;}
L1c9bbae:;
ecx=M32(ebp-0xcu,0);
edx=(ebp-0x1ecu);
M8(ebp+eax-0x1ecu,0)=0x0u;
SG(ebx);CP(0x1c9bbc4)g_esp=esp;eax=f_1ca0470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1c9bbc4:;
eax=M32(ebp-0x8u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1c9bbd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1c9bbd0:;
esp-=4;M32(esp,0)=esi;
esp=esp-0x14u;
SG(ebx);SG(esi);SG(edi);CP(0x1c9bbd9)g_esp=esp;eax=f_1c91080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0x14u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9bc75;}
L1c9bbe6:;
{u32 t=(esi+120),b=0x300000u;M32(t,0)=(u32)(M32(t,0)|b);}
{u32 a=M32(esi,88),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,116)=0x8000u;
M32(esi,680)=0x2000u;
M32(esi,96)=0x0u;
M32(esi,92)=0x1c9a520u;
if((fa==fb)){goto L1c9bc69;}
L1c9bc12:;
eax=M32(esi,80);
M32(esi,88)=0x0u;
esp-=4;M32(esp,0)=0x391a6a8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9bc39;}
L1c9bc25:;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9bc28)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
M32(esi,376)=0x0u;
eax=esi;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
L1c9bc39:;
esp-=4;M32(esp,0)=0x391b354u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1c9bc45)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c9bc4e)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x295e7a8u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1c9bc5d)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c9bc66)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L1c9bc69:;
M32(esi,376)=0x0u;
eax=esi;
L1c9bc75:;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1c9bc80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c9bc80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xecu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=edx;
M32(esp,8)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9c04f;}
L1c9bc9f:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9c04f;}
L1c9bca7:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,341));
{u8 a=(u8)eax,b=0x8u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c9bd41;}
L1c9bcb5:;
ecx=M32(esi,92);
edi=(u8)eax;
eax=0x8u;
eax=eax-edi;
M32(esi,684)=0x11u;
M32(esp,24)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9c06e;}
L1c9bcd8:;
esp-=4;M32(esp,0)=eax;
eax=(ebx+32);
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x1c9bce2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
M8(esi,341)=0x8u;
eax=(ebx+32);
edx=edi;
ebx=M32(esp,24);
ecx=eax;
M32(esp,28)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x1c9bd01)g_esp=esp;eax=f_1c90eb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9bd30;}
L1c9bd08:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c9c062;}
L1c9bd11:;
ecx=M32(esp,28);
eax=(ebx-0x4u);
esp-=4;M32(esp,0)=eax;
edx=edi;
CP(0x1c9bd20)g_esp=esp;eax=f_1c90eb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9c062;}
L1c9bd2b:;
goto L1c9c056;
L1c9bd30:;
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c9bd41;}
L1c9bd35:;
{u32 t=(esi+116),b=0x1000u;M32(t,0)=(u32)(M32(t,0)|b);}
goto L1c9bd41;
L1c9bd3e:;
esp=esp+0x4u;
L1c9bd41:;
ecx=esi;
SG(ebx);CP(0x1c9bd48)g_esp=esp;eax=f_1ca0ef0(ecx,edx);esp+=4;edx=RG(edx);
ebx=M32(esi,284);
edi=eax;
ecx=M32(esi,116);
{u32 a=ebx,b=0x49444154u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9be19;}
L1c9bd5f:;
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c9c090;}
L1c9bd68:;
{u8 a=M8(esi,335),b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9bd7a;}
L1c9bd71:;
{u8 a=(u8)ecx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c9c07a;}
L1c9bd7a:;
{u8 a=(u8)ecx,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c9bdaa;}
L1c9bd7f:;
{u32 a=M32(esi,120),b=0x100000u;u32 r=a&b;(void)r;fr=r;}
ecx=esi;
if(((i32)fr==0)){goto L1c9c086;}
L1c9bd8e:;
esp-=4;M32(esp,0)=0x391ab88u;
edx=(esp+36);
CP(0x1c9bd9c)g_esp=esp;eax=f_1ca0580(ecx,edx);esp+=4;
esp=esp+0x4u;
edx=(esp+32);
ecx=esi;
SG(ebx);CP(0x1c9bdaa)g_esp=esp;eax=f_1ca0470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1c9bdaa:;
{u32 t=(esi+116),b=0x4u;M32(t,0)=(u32)(M32(t,0)|b);}
L1c9bdae:;
eax=ebx;
M8(esp,19)=(u8)ebx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esp,16)=(u8)eax;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esp,17)=(u8)eax;
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esp,18)=(u8)eax;
eax=M32(esi,576);
M8(esp,20)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9bdfc;}
L1c9bddc:;
edx=M32(esi,580);
ecx=(edx+eax*4);
ecx=ecx+eax;
L1c9bde7:;
ecx=ecx-0x5u;
eax=(esp+16);
eax=M32(eax,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c9be81;}
L1c9bdf8:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c9bde7;}
L1c9bdfc:;
{u32 a=ebx,b=0x504c5445u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9becb;}
L1c9be08:;
edx=M32(esp,12);
ecx=esi;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1c9be14)g_esp=esp;eax=f_1ca1c50(ecx,edx);esp+=4;edx=RG(edx);
goto L1c9bd3e;
L1c9be19:;
{u8 a=(u8)ecx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c9be27;}
L1c9be1e:;
ecx=ecx|0x2008u;
M32(esi,116)=ecx;
L1c9be27:;
{u32 a=ebx,b=0x49484452u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9be40;}
L1c9be2f:;
edx=M32(esp,12);
ecx=esi;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1c9be3b)g_esp=esp;eax=f_1ca1a50(ecx,edx);esp+=4;edx=RG(edx);
goto L1c9bd3e;
L1c9be40:;
{u32 a=ebx,b=0x49454e44u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9bdae;}
L1c9be4c:;
eax=ecx;
eax=eax&0x5u;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9c09c;}
L1c9be59:;
ecx=ecx|0x18u;
edx=edi;
M32(esi,116)=ecx;
ecx=esi;
CP(0x1c9be68)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9bd41;}
L1c9be70:;
edx=0x382d1b8u;
ecx=esi;
SG(ebx);CP(0x1c9be7c)g_esp=esp;eax=f_1ca06d0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L1c9bd41;
L1c9be81:;
eax=M8(ecx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9bdfc;}
L1c9be8d:;
edx=M32(esp,12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x1c9be9a)g_esp=esp;eax=f_1ca4a30(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u32 a=ebx,b=0x504c5445u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9beae;}
L1c9bea5:;
{u32 t=(esi+116),b=0x2u;M32(t,0)=(u32)(M32(t,0)|b);}
goto L1c9bd41;
L1c9beae:;
{u32 a=ebx,b=0x49444154u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9bd41;}
L1c9beba:;
M32(esi,308)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c9becb:;
{u32 a=ebx,b=0x49444154u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c9c049;}
L1c9bed7:;
{u32 a=ebx,b=0x624b4744u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9bef0;}
L1c9bedf:;
edx=M32(esp,12);
ecx=esi;
esp-=4;M32(esp,0)=edi;
CP(0x1c9beeb)g_esp=esp;eax=f_1ca3070(ecx,edx);esp+=4;edx=RG(edx);
goto L1c9bd3e;
L1c9bef0:;
edx=M32(esp,12);
ecx=esi;
{u32 a=ebx,b=0x6348524du;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9bf09;}
L1c9befe:;
esp-=4;M32(esp,0)=edi;
CP(0x1c9bf04)g_esp=esp;eax=f_1ca2180(ecx,edx);esp+=4;edx=RG(edx);
goto L1c9bd3e;
L1c9bf09:;
{u32 a=ebx,b=0x65584966u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9bf1c;}
L1c9bf11:;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1c9bf17)g_esp=esp;eax=f_1ca3300(ecx,edx);esp+=4;edx=RG(edx);
goto L1c9bd3e;
L1c9bf1c:;
{u32 a=ebx,b=0x67414d41u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9bf2f;}
L1c9bf24:;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1c9bf2a)g_esp=esp;eax=f_1ca1e80(ecx,edx);esp+=4;edx=RG(edx);
goto L1c9bd3e;
L1c9bf2f:;
{u32 a=ebx,b=0x68495354u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9bf42;}
L1c9bf37:;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1c9bf3d)g_esp=esp;eax=f_1ca35e0(ecx,edx);esp+=4;edx=RG(edx);
goto L1c9bd3e;
L1c9bf42:;
{u32 a=ebx,b=0x6f464673u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9bf55;}
L1c9bf4a:;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1c9bf50)g_esp=esp;eax=f_1ca39c0(ecx,edx);esp+=4;edx=RG(edx);
goto L1c9bd3e;
L1c9bf55:;
{u32 a=ebx,b=0x7043414cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9bf68;}
L1c9bf5d:;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1c9bf63)g_esp=esp;eax=f_1ca3bb0(ecx,edx);esp+=4;edx=RG(edx);
goto L1c9bd3e;
L1c9bf68:;
{u32 a=ebx,b=0x7343414cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9bf7b;}
L1c9bf70:;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1c9bf76)g_esp=esp;eax=f_1ca3e90(ecx,edx);esp+=4;edx=RG(edx);
goto L1c9bd3e;
L1c9bf7b:;
{u32 a=ebx,b=0x70485973u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9bf8e;}
L1c9bf83:;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1c9bf89)g_esp=esp;eax=f_1ca3830(ecx,edx);esp+=4;edx=RG(edx);
goto L1c9bd3e;
L1c9bf8e:;
{u32 a=ebx,b=0x73424954u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9bfa1;}
L1c9bf96:;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1c9bf9c)g_esp=esp;eax=f_1ca1fa0(ecx,edx);esp+=4;edx=RG(edx);
goto L1c9bd3e;
L1c9bfa1:;
{u32 a=ebx,b=0x73524742u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9bfb4;}
L1c9bfa9:;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1c9bfaf)g_esp=esp;eax=f_1ca2390(ecx,edx);esp+=4;edx=RG(edx);
goto L1c9bd3e;
L1c9bfb4:;
{u32 a=ebx,b=0x69434350u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9bfc7;}
L1c9bfbc:;
esp-=4;M32(esp,0)=edi;
CP(0x1c9bfc2)g_esp=esp;eax=f_1ca24e0(ecx,edx);esp+=4;edx=RG(edx);
goto L1c9bd3e;
L1c9bfc7:;
{u32 a=ebx,b=0x73504c54u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9bfda;}
L1c9bfcf:;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1c9bfd5)g_esp=esp;eax=f_1ca2a60(ecx,edx);esp+=4;edx=RG(edx);
goto L1c9bd3e;
L1c9bfda:;
{u32 a=ebx,b=0x74455874u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9bfed;}
L1c9bfe2:;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1c9bfe8)g_esp=esp;eax=f_1ca42d0(ecx,edx);esp+=4;edx=RG(edx);
goto L1c9bd3e;
L1c9bfed:;
{u32 a=ebx,b=0x74494d45u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9c000;}
L1c9bff5:;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1c9bffb)g_esp=esp;eax=f_1ca40e0(ecx,edx);esp+=4;edx=RG(edx);
goto L1c9bd3e;
L1c9c000:;
{u32 a=ebx,b=0x74524e53u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9c013;}
L1c9c008:;
esp-=4;M32(esp,0)=edi;
CP(0x1c9c00e)g_esp=esp;eax=f_1ca2db0(ecx,edx);esp+=4;edx=RG(edx);
goto L1c9bd3e;
L1c9c013:;
{u32 a=ebx,b=0x7a545874u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9c026;}
L1c9c01b:;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1c9c021)g_esp=esp;eax=f_1ca4460(ecx,edx);esp+=4;edx=RG(edx);
goto L1c9bd3e;
L1c9c026:;
{u32 a=ebx,b=0x69545874u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9c039;}
L1c9c02e:;
esp-=4;M32(esp,0)=edi;
CP(0x1c9c034)g_esp=esp;eax=f_1ca4670(ecx,edx);esp+=4;edx=RG(edx);
goto L1c9bd3e;
L1c9c039:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x1c9c041)g_esp=esp;eax=f_1ca4a30(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
goto L1c9bd41;
L1c9c049:;
M32(esi,308)=edi;
L1c9c04f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c9c056:;
edx=0x391b6f0u;
ecx=esi;
SG(ebx);CP(0x1c9c062)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9c062);
L1c9c062:;
edx=0x391b700u;
ecx=esi;
SG(ebx);CP(0x1c9c06e)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9c06e);
L1c9c06e:;
edx=0x391a6ecu;
ecx=esi;
SG(ebx);CP(0x1c9c07a)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9c07a);
L1c9c07a:;
edx=0x391ac1cu;
ecx=esi;
SG(ebx);CP(0x1c9c086)g_esp=esp;eax=f_1ca0690(ecx,edx);esp=RG(esp);
TRAP(0x1c9c086);
L1c9c086:;
edx=0x391ab88u;
SG(ebx);CP(0x1c9c090)g_esp=esp;eax=f_1ca0690(ecx,edx);esp=RG(esp);
TRAP(0x1c9c090);
L1c9c090:;
edx=0x391ac00u;
ecx=esi;
SG(ebx);CP(0x1c9c09c)g_esp=esp;eax=f_1ca0690(ecx,edx);esp=RG(esp);
TRAP(0x1c9c09c);
L1c9c09c:;
edx=0x391b7d4u;
ecx=esi;
SG(ebx);CP(0x1c9c0a8)g_esp=esp;eax=f_1ca0690(ecx,edx);esp=RG(esp);
TRAP(0x1c9c0a8);
}
u32 f_1c9c0b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5=g_x5;V x7=g_x7;u32 fr=0;
L1c9c0b0:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9c0ed;}
L1c9c0bb:;
eax=M32(esi,120);
{u8 a=(u8)eax,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c9c0d4;}
L1c9c0c2:;
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1c9c0c7)g_esp=esp;eax=f_1ca5ae0(ecx,0);esp+=4;
edx=edi;
ecx=esi;
SG(eax);SG(ebx);CP(0x1c9c0d0)g_esp=esp;eax=f_1c96e00(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1c9c0d4:;
{u32 a=eax,b=0x400000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9c125;}
L1c9c0db:;
eax=M32(esi,80);
esp-=4;M32(esp,0)=0x391aba0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9c0f1;}
L1c9c0e7:;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9c0ea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
L1c9c0ed:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1c9c0f1:;
esp-=4;M32(esp,0)=0x391b354u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1c9c0fd)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c9c106)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x295e7a8u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1c9c115)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c9c11e)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1c9c125:;
edx=0x391aba0u;
SG(ebx);CP(0x1c9c12f)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9c12f);
}
u32 f_1c9c130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L1c9c130:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x10u,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x4u,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9c50a;}
L1c9c14b:;
{u8 a=M8(esi,120),b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c9c156;}
L1c9c151:;
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1c9c156)g_esp=esp;eax=f_1ca5ae0(ecx,0);esp+=4;
L1c9c156:;
eax=M8(esi,335);
ecx=M32(esi,276);
M8(ebp-0x14u,0)=(u8)eax;
eax=M8(esi,336);
M8(ebp-0x13u,0)=(u8)eax;
eax=M8(esi,339);
M8(ebp-0x12u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,338));
M32(ebp-0x1cu,0)=ecx;
M8(ebp-0x11u,0)=(u8)eax;
edx=(u8)eax;
{u8 a=(u8)eax,b=0x8u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c9c198;}
L1c9c18d:;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx*ecx;
M32(ebp-0x18u,0)=edx;
goto L1c9c1a4;
L1c9c198:;
ecx=ecx*edx;
ecx=ecx+0x7u;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(ebp-0x18u,0)=ecx;
L1c9c1a4:;
{u8 a=M8(esi,332),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c9c1d3;}
L1c9c1ad:;
{u8 a=M8(esi,124),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c9c1d3;}
L1c9c1b3:;
eax=M8(esi,333);
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c9c26f;}
L1c9c1c3:;
switch(eax){case 0:goto L1c9c1ca;case 1:goto L1c9c1e4;case 2:goto L1c9c1f6;case 3:goto L1c9c210;case 4:goto L1c9c222;case 5:goto L1c9c23c;case 6:goto L1c9c26f;default:BADJMP(0x1c9c1c3,eax);}
L1c9c1ca:;
{u8 a=M8(esi,280),b=0x7u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c9c24e;}
L1c9c1d3:;
{u8 a=M8(esi,116),b=0x4u;u8 r=a&b;(void)r;fr=r;}
ecx=esi;
if(((i8)fr==0)){goto L1c9c511;}
L1c9c1df:;
goto L1c9c28a;
L1c9c1e4:;
{u8 a=M8(esi,280),b=0x7u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c9c24e;}
L1c9c1ed:;
{u32 a=M32(esi,256),b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
goto L1c9c24c;
L1c9c1f6:;
ecx=M32(esi,280);
eax=ecx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x7u);
{u8 a=(u8)eax,b=0x4u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c9c1d3;}
L1c9c204:;
edx=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9c27c;}
L1c9c20b:;
{u8 a=(u8)ecx,b=0x4u;u8 r=a&b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i8)fr==0);}}
goto L1c9c253;
L1c9c210:;
{u8 a=M8(esi,280),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c9c24e;}
L1c9c219:;
{u32 a=M32(esi,256),b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
goto L1c9c24c;
L1c9c222:;
ecx=M32(esi,280);
eax=ecx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
{u8 a=(u8)eax,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c9c1d3;}
L1c9c230:;
edx=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9c27c;}
L1c9c237:;
{u8 a=(u8)ecx,b=0x2u;u8 r=a&b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i8)fr==0);}}
goto L1c9c253;
L1c9c23c:;
{u8 a=M8(esi,280),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c9c24e;}
L1c9c245:;
{u32 a=M32(esi,256),b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L1c9c24c:;
if((ca>=cb)){goto L1c9c1d3;}
L1c9c24e:;
edx=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
L1c9c253:;
if(zf){goto L1c9c27c;}
L1c9c255:;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
CP(0x1c9c25e)g_esp=esp;eax=f_1ca4bc0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
ecx=esi;
CP(0x1c9c268)g_esp=esp;eax=f_1ca59f0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1c9c26f:;
{u8 a=M8(esi,280),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c9c1d3;}
L1c9c27c:;
ecx=esi;
CP(0x1c9c283)g_esp=esp;eax=f_1ca59f0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1c9c28a:;
edx=M32(esi,292);
M8(edx,0)=0xffu;
eax=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x1c9c29d)g_esp=esp;eax=f_1ca5740(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(esi,292);
esp=esp+0x4u;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c9c331;}
L1c9c2b0:;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c9c51b;}
L1c9c2b8:;
edx=M32(esi,288);
ebx=(u8)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=(ecx+1);
M32(ebp-0xcu,0)=eax;
eax=(ebx-0x1u);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c9c331;}
L1c9c2d0:;
{u32 a=M32(esi,692),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9c31d;}
L1c9c2d9:;
ecx=M8(esi,338);
eax=0x1ca5660u;
ecx=ecx+0x7u;
M32(ebp-0x8u,0)=0x1ca55c0u;
ecx=ecx&0xfffffff8u;
M32(esi,692)=0x1ca5480u;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,696)=0x1ca54c0u;
M32(esi,700)=0x1ca5560u;
if((fa==fb)){eax=M32(ebp-0x8u,0);}
M32(esi,704)=eax;
L1c9c31d:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
eax=M32(esi+ebx*4,688);
{u32 t=eax;CP(0x1c9c32e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
L1c9c331:;
eax=M32(ebp-0x18u,0);
ebx=M32(esi,292);
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(esi,288);esp-=4;M32(esp,0)=t;}
CP(0x1c9c348)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u8 a=M8(esi,592),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c9c437;}
L1c9c358:;
{u8 a=M8(esi,596),b=0x40u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9c437;}
L1c9c365:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x14u,0));
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c9c437;}
L1c9c370:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x13u,0));
{u8 a=(u8)ecx,b=0x8u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9c3b4;}
L1c9c378:;
{u8 a=(u8)eax,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9c383;}
L1c9c37c:;
edi=0x3u;
goto L1c9c390;
L1c9c383:;
{u8 a=(u8)eax,b=0x6u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9c437;}
L1c9c38b:;
edi=0x4u;
L1c9c390:;
edx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9c434;}
L1c9c39b:;
ecx=(ebx+3);

L1c9c3a0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx-0x1u,0));
{u32 t=(ecx-0x2u),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)+b);}
{u32 t=(ecx),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)+b);}
ecx=ecx+edi;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9c3a0;}
L1c9c3af:;
goto L1c9c434;
L1c9c3b4:;
{u8 a=(u8)ecx,b=0x10u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9c437;}
L1c9c3bd:;
{u8 a=(u8)eax,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9c3ca;}
L1c9c3c1:;
M32(ebp-0x8u,0)=0x6u;
goto L1c9c3d5;
L1c9c3ca:;
{u8 a=(u8)eax,b=0x6u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9c437;}
L1c9c3ce:;
M32(ebp-0x8u,0)=0x8u;
L1c9c3d5:;
eax=M32(ebp-0x1cu,0);
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9c437;}
L1c9c3df:;
ebx=ebx+0x2u;
esi=eax;
L1c9c3e4:;
edi=M8(ebx,1);
eax=M8(ebx,2);
ecx=M8(ebx-0x1u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi|eax;
eax=M8(ebx,0);
ecx=ecx|eax;
eax=M8(ebx,4);
ecx=ecx+edi;
edx=(u16)ecx;
ecx=M8(ebx,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
M8(ebx,0)=(u8)edx;
ecx=ecx+edi;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(u16)ecx;
M8(ebx-0x1u,0)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx,3)=(u8)eax;
M8(ebx,4)=(u8)ecx;
ebx=ebx+M32(ebp-0x8u,0);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9c3e4;}
L1c9c431:;
esi=M32(ebp-0x10u,0);
L1c9c434:;
edi=M32(ebp-0x4u,0);
L1c9c437:;
{u32 a=M32(esi,124),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c9c447;}
L1c9c43d:;
edx=(ebp-0x1cu);
ecx=esi;
SG(ebx);CP(0x1c9c447)g_esp=esp;eax=f_1c997f0(ecx,edx);esp+=4;
L1c9c447:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,343));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c9c468;}
L1c9c451:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
M8(esi,343)=(u8)eax;
{u8 a=(u8)eax,b=M8(esi,342);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c9c527;}
L1c9c466:;
goto L1c9c471;
L1c9c468:;
{u8 a=(u8)eax,b=M8(ebp-0x11u,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9c533;}
L1c9c471:;
{u8 a=M8(esi,332),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c9c4c0;}
L1c9c47a:;
ecx=M32(esi,124);
{u8 a=(u8)ecx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c9c4c0;}
L1c9c482:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,333));
{u8 a=(u8)eax,b=0x6u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c9c4a3;}
L1c9c48c:;
edx=M32(esi,292);
esp-=4;M32(esp,0)=ecx;
eax=(u8)eax;
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
CP(0x1c9c4a0)g_esp=esp;eax=f_1ca5040(ecx,edx);esp+=4;
esp=esp+0x8u;
L1c9c4a3:;
edx=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9c4b6;}
L1c9c4aa:;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
CP(0x1c9c4b3)g_esp=esp;eax=f_1ca4bc0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
L1c9c4b6:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9c4e5;}
L1c9c4ba:;
esp-=4;M32(esp,0)=0x0u;
edx=edi;
goto L1c9c4db;
L1c9c4c0:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9c4d2;}
L1c9c4c4:;
esp-=4;M32(esp,0)=0xffffffffu;
edx=edi;
ecx=esi;
CP(0x1c9c4cf)g_esp=esp;eax=f_1ca4bc0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
L1c9c4d2:;
edx=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9c4e5;}
L1c9c4d9:;
esp-=4;M32(esp,0)=0xffffffffu;
L1c9c4db:;
ecx=esi;
CP(0x1c9c4e2)g_esp=esp;eax=f_1ca4bc0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
L1c9c4e5:;
ecx=esi;
CP(0x1c9c4ec)g_esp=esp;eax=f_1ca59f0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(esi,448);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9c50a;}
L1c9c4f6:;
eax=M8(esi,333);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,280);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x1c9c507)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
L1c9c50a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1c9c511:;
edx=0x391abdcu;
SG(ebx);CP(0x1c9c51b)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9c51b);
L1c9c51b:;
edx=0x391ab24u;
ecx=esi;
SG(ebx);CP(0x1c9c527)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9c527);
L1c9c527:;
edx=0x391ab40u;
ecx=esi;
SG(ebx);CP(0x1c9c533)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9c533);
L1c9c533:;
edx=0x391ab58u;
ecx=esi;
SG(ebx);CP(0x1c9c53f)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9c53f);
}
u32 f_1c9c560(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c9c560:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xecu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,20)=edx;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9c6f3;}
L1c9c57d:;
edx=0x49444154u;
CP(0x1c9c587)g_esp=esp;eax=f_1c91ae0(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c9c592;}
L1c9c58b:;
ecx=esi;
CP(0x1c9c592)g_esp=esp;eax=f_1ca5980(ecx,0);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1c9c592:;
{u8 a=M8(esi,335),b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9c5b6;}
L1c9c59b:;
eax=M16(esi,320);
{u32 a=M32(esi,324),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c9c5b6;}
L1c9c5aa:;
edx=0x391aac8u;
ecx=esi;
SG(ebx);CP(0x1c9c5b6)g_esp=esp;eax=f_1ca04f0(ecx,edx);esp+=4;edx=RG(edx);
L1c9c5b6:;
ecx=esi;
SG(ebx);CP(0x1c9c5bd)g_esp=esp;eax=f_1ca0ef0(ecx,edx);esp+=4;edx=RG(edx);
ebx=M32(esi,284);
edi=eax;
{u32 a=ebx,b=0x49444154u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c9c656;}
L1c9c5d1:;
{u32 t=(esi+116),b=0x2000u;M32(t,0)=(u32)(M32(t,0)|b);}
{u32 a=ebx,b=0x49454e44u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9c63a;}
L1c9c5e0:;
eax=M32(esi,116);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c9c91c;}
L1c9c5eb:;
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c9c91c;}
L1c9c5f3:;
eax=eax|0x18u;
edx=edi;
ecx=esi;
M32(esi,116)=eax;
CP(0x1c9c602)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9c6e9;}
L1c9c60a:;
{u32 a=M32(esi,120),b=0x100000u;u32 r=a&b;(void)r;fr=r;}
ecx=esi;
if(((i32)fr==0)){goto L1c9c928;}
L1c9c619:;
esp-=4;M32(esp,0)=0x382d1b8u;
edx=(esp+36);
CP(0x1c9c627)g_esp=esp;eax=f_1ca0580(ecx,edx);esp+=4;
esp=esp+0x4u;
edx=(esp+32);
ecx=esi;
SG(ebx);CP(0x1c9c635)g_esp=esp;eax=f_1ca0470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L1c9c6e9;
L1c9c63a:;
{u32 a=ebx,b=0x49484452u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9c656;}
L1c9c642:;
edx=M32(esp,24);
ecx=esi;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1c9c64e)g_esp=esp;eax=f_1ca1a50(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
goto L1c9c6e9;
L1c9c656:;
ecx=M32(esp,24);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9c6e0;}
L1c9c662:;
edx=M32(esi,576);
eax=ebx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esp,16)=(u8)eax;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esp,17)=(u8)eax;
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esp,18)=(u8)eax;
M8(esp,19)=(u8)ebx;
M8(esp,20)=0x0u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9c6b5;}
L1c9c690:;
eax=M32(esi,580);
edx=(eax+edx*4);
edx=edx+M32(esi,576);

L1c9c6a0:;
edx=edx-0x5u;
eax=(esp+16);
eax=M32(eax,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c9c6fa;}
L1c9c6ad:;
{u32 a=edx,b=M32(esi,580);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c9c6a0;}
L1c9c6b5:;
{u32 a=ebx,b=0x49444154u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9c75e;}
L1c9c6c1:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9c6cb;}
L1c9c6c5:;
{u8 a=M8(esi,120),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c9c6d4;}
L1c9c6cb:;
{u32 a=M32(esi,116),b=0x2000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9c6e0;}
L1c9c6d4:;
edx=0x391ab0cu;
ecx=esi;
SG(ebx);CP(0x1c9c6e0)g_esp=esp;eax=f_1ca04f0(ecx,edx);esp+=4;edx=RG(edx);
L1c9c6e0:;
edx=edi;
ecx=esi;
CP(0x1c9c6e9)g_esp=esp;eax=f_1ca10c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1c9c6e9:;
{u8 a=M8(esi,116),b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c9c5b6;}
L1c9c6f3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1c9c6fa:;
eax=M8(edx,4);
M32(esp,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9c6b5;}
L1c9c706:;
{u32 a=ebx,b=0x49444154u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9c742;}
L1c9c70e:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9c718;}
L1c9c712:;
{u8 a=M8(esi,120),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c9c721;}
L1c9c718:;
{u32 a=M32(esi,116),b=0x2000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9c742;}
L1c9c721:;
edx=0x391aaf4u;
ecx=esi;
SG(ebx);CP(0x1c9c72d)g_esp=esp;eax=f_1ca04f0(ecx,edx);esp+=4;edx=RG(edx);
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
edx=M32(esp,28);
ecx=esi;
esp-=4;M32(esp,0)=edi;
CP(0x1c9c73d)g_esp=esp;eax=f_1ca4a30(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
goto L1c9c6e9;
L1c9c742:;
esp-=4;M32(esp,0)=eax;
edx=ecx;
ecx=esi;
esp-=4;M32(esp,0)=edi;
CP(0x1c9c74d)g_esp=esp;eax=f_1ca4a30(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u32 a=ebx,b=0x504c5445u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9c6e9;}
L1c9c758:;
{u32 t=(esi+116),b=0x2u;M32(t,0)=(u32)(M32(t,0)|b);}
goto L1c9c6e9;
L1c9c75e:;
{u32 a=ebx,b=0x504c5445u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9c778;}
L1c9c766:;
edx=ecx;
ecx=esi;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1c9c770)g_esp=esp;eax=f_1ca1c50(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
goto L1c9c6e9;
L1c9c778:;
{u32 a=ebx,b=0x624b4744u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9c792;}
L1c9c780:;
edx=ecx;
ecx=esi;
esp-=4;M32(esp,0)=edi;
CP(0x1c9c78a)g_esp=esp;eax=f_1ca3070(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
goto L1c9c6e9;
L1c9c792:;
edx=ecx;
ecx=esi;
{u32 a=ebx,b=0x6348524du;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9c7ac;}
L1c9c79e:;
esp-=4;M32(esp,0)=edi;
CP(0x1c9c7a4)g_esp=esp;eax=f_1ca2180(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
goto L1c9c6e9;
L1c9c7ac:;
{u32 a=ebx,b=0x65584966u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9c7c2;}
L1c9c7b4:;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1c9c7ba)g_esp=esp;eax=f_1ca3300(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
goto L1c9c6e9;
L1c9c7c2:;
{u32 a=ebx,b=0x67414d41u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9c7d8;}
L1c9c7ca:;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1c9c7d0)g_esp=esp;eax=f_1ca1e80(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
goto L1c9c6e9;
L1c9c7d8:;
{u32 a=ebx,b=0x68495354u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9c7ee;}
L1c9c7e0:;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1c9c7e6)g_esp=esp;eax=f_1ca35e0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
goto L1c9c6e9;
L1c9c7ee:;
{u32 a=ebx,b=0x6f464673u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9c804;}
L1c9c7f6:;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1c9c7fc)g_esp=esp;eax=f_1ca39c0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
goto L1c9c6e9;
L1c9c804:;
{u32 a=ebx,b=0x7043414cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9c81a;}
L1c9c80c:;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1c9c812)g_esp=esp;eax=f_1ca3bb0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
goto L1c9c6e9;
L1c9c81a:;
{u32 a=ebx,b=0x7343414cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9c830;}
L1c9c822:;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1c9c828)g_esp=esp;eax=f_1ca3e90(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
goto L1c9c6e9;
L1c9c830:;
{u32 a=ebx,b=0x70485973u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9c846;}
L1c9c838:;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1c9c83e)g_esp=esp;eax=f_1ca3830(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
goto L1c9c6e9;
L1c9c846:;
{u32 a=ebx,b=0x73424954u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9c85c;}
L1c9c84e:;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1c9c854)g_esp=esp;eax=f_1ca1fa0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
goto L1c9c6e9;
L1c9c85c:;
{u32 a=ebx,b=0x73524742u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9c872;}
L1c9c864:;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1c9c86a)g_esp=esp;eax=f_1ca2390(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
goto L1c9c6e9;
L1c9c872:;
{u32 a=ebx,b=0x69434350u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9c888;}
L1c9c87a:;
esp-=4;M32(esp,0)=edi;
CP(0x1c9c880)g_esp=esp;eax=f_1ca24e0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
goto L1c9c6e9;
L1c9c888:;
{u32 a=ebx,b=0x73504c54u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9c89e;}
L1c9c890:;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1c9c896)g_esp=esp;eax=f_1ca2a60(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
goto L1c9c6e9;
L1c9c89e:;
{u32 a=ebx,b=0x74455874u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9c8b4;}
L1c9c8a6:;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1c9c8ac)g_esp=esp;eax=f_1ca42d0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
goto L1c9c6e9;
L1c9c8b4:;
{u32 a=ebx,b=0x74494d45u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9c8ca;}
L1c9c8bc:;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1c9c8c2)g_esp=esp;eax=f_1ca40e0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
goto L1c9c6e9;
L1c9c8ca:;
{u32 a=ebx,b=0x74524e53u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9c8e0;}
L1c9c8d2:;
esp-=4;M32(esp,0)=edi;
CP(0x1c9c8d8)g_esp=esp;eax=f_1ca2db0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
goto L1c9c6e9;
L1c9c8e0:;
{u32 a=ebx,b=0x7a545874u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9c8f6;}
L1c9c8e8:;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1c9c8ee)g_esp=esp;eax=f_1ca4460(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
goto L1c9c6e9;
L1c9c8f6:;
{u32 a=ebx,b=0x69545874u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9c90c;}
L1c9c8fe:;
esp-=4;M32(esp,0)=edi;
CP(0x1c9c904)g_esp=esp;eax=f_1ca4670(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
goto L1c9c6e9;
L1c9c90c:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x1c9c914)g_esp=esp;eax=f_1ca4a30(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
goto L1c9c6e9;
L1c9c91c:;
edx=0x391b7d4u;
ecx=esi;
SG(ebx);CP(0x1c9c928)g_esp=esp;eax=f_1ca0690(ecx,edx);esp=RG(esp);
TRAP(0x1c9c928);
L1c9c928:;
edx=0x382d1b8u;
SG(ebx);CP(0x1c9c932)g_esp=esp;eax=f_1ca0690(ecx,edx);esp=RG(esp);
TRAP(0x1c9c932);
}
u32 f_1c9c940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c9c940:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
CP(0x1c9c948)g_esp=esp;eax=f_1c942e0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esi,612);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9c96d;}
L1c9c952:;
ecx=M32(esi,608);
esp-=4;M32(esp,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9c965;}
L1c9c95d:;
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x1c9c960)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
goto L1c9c96d;
L1c9c965:;
CP(0x1c9c96a)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1c9c96d:;
eax=M32(esi,688);
M32(esi,612)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9c99c;}
L1c9c981:;
ecx=M32(esi,608);
esp-=4;M32(esp,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9c994;}
L1c9c98c:;
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x1c9c98f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
goto L1c9c99c;
L1c9c994:;
CP(0x1c9c999)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1c9c99c:;
eax=M32(esi,672);
M32(esi,688)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9c9cb;}
L1c9c9b0:;
ecx=M32(esi,608);
esp-=4;M32(esp,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9c9c3;}
L1c9c9bb:;
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x1c9c9be)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
goto L1c9c9cb;
L1c9c9c3:;
CP(0x1c9c9c8)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1c9c9cb:;
eax=M32(esi,516);
M32(esi,672)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9c9fa;}
L1c9c9df:;
ecx=M32(esi,608);
esp-=4;M32(esp,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9c9f2;}
L1c9c9ea:;
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x1c9c9ed)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
goto L1c9c9fa;
L1c9c9f2:;
CP(0x1c9c9f7)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1c9c9fa:;
eax=M32(esi,520);
M32(esi,516)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9ca29;}
L1c9ca0e:;
ecx=M32(esi,608);
esp-=4;M32(esp,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9ca21;}
L1c9ca19:;
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x1c9ca1c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
goto L1c9ca29;
L1c9ca21:;
CP(0x1c9ca26)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1c9ca29:;
{u32 a=M32(esi,560),b=0x1000u;u32 r=a&b;(void)r;fr=r;}
M32(esi,520)=0x0u;
if(((i32)fr==0)){goto L1c9ca6e;}
L1c9ca3f:;
eax=M32(esi,316);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9ca64;}
L1c9ca49:;
ecx=M32(esi,608);
esp-=4;M32(esp,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9ca5c;}
L1c9ca54:;
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x1c9ca57)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
goto L1c9ca64;
L1c9ca5c:;
CP(0x1c9ca61)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1c9ca64:;
M32(esi,316)=0x0u;
L1c9ca6e:;
{u32 t=(esi+560),b=0xffffefffu;M32(t,0)=(u32)(M32(t,0)&b);}
{u32 a=M32(esi,560),b=0x2000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9cab3;}
L1c9ca84:;
eax=M32(esi,432);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9caa9;}
L1c9ca8e:;
ecx=M32(esi,608);
esp-=4;M32(esp,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9caa1;}
L1c9ca99:;
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x1c9ca9c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
goto L1c9caa9;
L1c9caa1:;
CP(0x1c9caa6)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1c9caa9:;
M32(esi,432)=0x0u;
L1c9cab3:;
{u32 t=(esi+560),b=0xffffdfffu;M32(t,0)=(u32)(M32(t,0)&b);}
esp-=4;M32(esp,0)=edi;
edi=(esi+132);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9cb12;}
L1c9cac8:;
{u32 a=M32(edi,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c9cb12;}
L1c9cace:;
edx=M32(edi,36);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9cb12;}
L1c9cad5:;
ecx=M32(edi,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9cb12;}
L1c9cadc:;
{u32 a=M32(ecx,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9cb12;}
L1c9cae0:;
eax=M32(ecx,4);
eax=eax-0x3f34u;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c9cb12;}
L1c9caed:;
eax=M32(ecx,56);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9cafd;}
L1c9caf4:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,40);esp-=4;M32(esp,0)=t;}
{u32 t=edx;CP(0x1c9cafa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1c9cafd:;
{u32 t=M32(edi,28);esp-=4;M32(esp,0)=t;}
eax=M32(edi,36);
{u32 t=M32(edi,40);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1c9cb08)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
M32(edi,28)=0x0u;
L1c9cb12:;
eax=M32(esi,472);
edi=M32(esp,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9cb38;}
L1c9cb1d:;
ecx=M32(esi,608);
esp-=4;M32(esp,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9cb30;}
L1c9cb28:;
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x1c9cb2b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
goto L1c9cb38;
L1c9cb30:;
CP(0x1c9cb35)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1c9cb38:;
eax=M32(esi,656);
M32(esi,472)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9cb67;}
L1c9cb4c:;
ecx=M32(esi,608);
esp-=4;M32(esp,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9cb5f;}
L1c9cb57:;
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x1c9cb5a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
goto L1c9cb67;
L1c9cb5f:;
CP(0x1c9cb64)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1c9cb67:;
eax=M32(esi,580);
M32(esi,656)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9cba0;}
L1c9cb7b:;
ecx=M32(esi,608);
esp-=4;M32(esp,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9cb98;}
L1c9cb86:;
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x1c9cb89)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
M32(esi,580)=0x0u;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c9cb98:;
CP(0x1c9cb9d)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1c9cba0:;
M32(esi,580)=0x0u;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1c9cbb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1c9cbb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x4u,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9cc7e;}
L1c9cbc4:;
esi=M32(ebx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9cc7e;}
L1c9cbce:;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9cc1c;}
L1c9cbd5:;
edi=M32(eax,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9cc1c;}
L1c9cbdb:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0xffffu;
edx=edi;
M32(eax,0)=0x0u;
ecx=esi;
CP(0x1c9cbf1)g_esp=esp;eax=f_1c913b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x118u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x1c9cbfe)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,608);
esp=esp+0x14u;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9cc14;}
L1c9cc0c:;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9cc0f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
goto L1c9cc1c;
L1c9cc14:;
CP(0x1c9cc19)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1c9cc1c:;
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9cc6a;}
L1c9cc23:;
edi=M32(eax,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9cc6a;}
L1c9cc29:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0xffffu;
edx=edi;
M32(eax,0)=0x0u;
ecx=esi;
CP(0x1c9cc3f)g_esp=esp;eax=f_1c913b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x118u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x1c9cc4c)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,608);
esp=esp+0x14u;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9cc62;}
L1c9cc5a:;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9cc5d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
goto L1c9cc6a;
L1c9cc62:;
CP(0x1c9cc67)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1c9cc6a:;
ecx=esi;
M32(ebx,0)=0x0u;
CP(0x1c9cc77)g_esp=esp;eax=f_1c9c940(ecx,edx);esp+=4;edx=RG(edx);
ecx=esi;
CP(0x1c9cc7e)g_esp=esp;eax=f_1ca0270(ecx,edx);esp+=4;edx=RG(edx);
L1c9cc7e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1c9cc90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1c9cc90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9ccb3;}
L1c9cc9b:;
{u32 t=M32(edi,96);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1c9ccab)g_esp=esp;eax=f_26af451(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9ccb6;}
L1c9ccb3:;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1c9ccb6:;
edx=0x391ac54u;
ecx=edi;
SG(ebx);CP(0x1c9ccc2)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9ccc2);
}
u32 f_1c9ccd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1c9ccd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9cce5;}
L1c9ccda:;
{u32 t=M32(eax,96);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1c9cce2)g_esp=esp;eax=f_26b09ac(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1c9cce5:;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1c9ccf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1c9ccf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9cda9;}
L1c9cd04:;
ecx=M32(ebp,8);
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x8u,0)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x7u,0)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x6u,0)=(u8)eax;
eax=ebx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x4u,0)=(u8)eax;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x3u,0)=(u8)eax;
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x2u,0)=(u8)eax;
eax=M32(esi,88);
M32(esi,684)=0x22u;
M8(ebp-0x5u,0)=(u8)ecx;
M8(ebp-0x1u,0)=(u8)ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9cdaf;}
L1c9cd4e:;
esp-=4;M32(esp,0)=0x8u;
ecx=(ebp-0x8u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9cd57)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(esi,120);
edx=(ebp-0x4u);
esp=esp+0xcu;
M32(esi,284)=ebx;
M32(esi,312)=0x0u;
{u32 a=ebx,b=0x20000000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9cd86;}
L1c9cd78:;
eax=eax&0x300u;
{u32 a=eax,b=0x300u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c9cd9f;}
L1c9cd84:;
goto L1c9cd8d;
L1c9cd86:;
{u32 a=eax,b=0x800u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c9cd9f;}
L1c9cd8d:;
esp-=4;M32(esp,0)=0x4u;
ecx=0;
CP(0x1c9cd96)g_esp=esp;eax=f_1cdf870(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esi,312)=eax;
L1c9cd9f:;
M32(esi,684)=0x42u;
L1c9cda9:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c9cdaf:;
edx=0x391ac38u;
ecx=esi;
SG(ebx);CP(0x1c9cdbb)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9cdbb);
}
u32 f_1c9cdc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1c9cdc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9ce06;}
L1c9cdc8:;
edx=M32(ecx,312);
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x4u,0)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x3u,0)=(u8)eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x2u,0)=(u8)eax;
eax=M32(ecx,88);
M32(ecx,684)=0x82u;
M8(ebp-0x1u,0)=(u8)edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9ce0a;}
L1c9cdfa:;
esp-=4;M32(esp,0)=0x4u;
edx=(ebp-0x4u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x1c9ce03)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
L1c9ce06:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1c9ce0a:;
edx=0x391ac38u;
SG(ebx);CP(0x1c9ce14)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9ce14);
}
u32 f_1c9ce20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c9ce20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9ceaa;}
L1c9ce2d:;
edi=M32(ebp,12);
{u32 a=edi,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c9cebd;}
L1c9ce3c:;
esp-=4;M32(esp,0)=edi;
CP(0x1c9ce42)g_esp=esp;eax=f_1c9ccf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp,8);
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9ce6c;}
L1c9ce4c:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9ce6c;}
L1c9ce50:;
eax=M32(esi,88);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9ceb1;}
L1c9ce57:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9ce5c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
edx=ebx;
ecx=esi;
esp-=4;M32(esp,0)=edi;
CP(0x1c9ce69)g_esp=esp;eax=f_1c91020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1c9ce6c:;
ecx=M32(esi,312);
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x4u,0)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x3u,0)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x2u,0)=(u8)eax;
eax=M32(esi,88);
M32(esi,684)=0x82u;
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9ceb1;}
L1c9ce9e:;
esp-=4;M32(esp,0)=0x4u;
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9cea7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
L1c9ceaa:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c9ceb1:;
edx=0x391ac38u;
ecx=esi;
SG(ebx);CP(0x1c9cebd)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9cebd);
L1c9cebd:;
edx=0x391acf4u;
SG(ebx);CP(0x1c9cec7)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9cec7);
}
u32 f_1c9ced0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c9ced0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
eax=M32(ecx,272);
edx=M32(ecx,260);
M32(ebp-0x14u,0)=edx;
{u32 a=eax,b=0x8000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c9d00e;}
L1c9cef0:;
{u32 a=edx,b=0x8000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c9d00e;}
L1c9cefc:;
{u8 a=M8(ecx,332),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c9d006;}
L1c9cf09:;
eax=M32(ecx,256);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0xcu,0)=eax;
eax=M8(ecx,338);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
edi=(esi+8);

L1c9cf30:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c9cf44;}
L1c9cf35:;
ebx=(edi-0x1u);
eax=(edi-0x1u);
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x8u,0)=eax;
goto L1c9cf4c;
L1c9cf44:;
ebx=0x3u;
M32(ebp-0x8u,0)=ebx;
L1c9cf4c:;
eax=(esi+1);
ecx=0x3u;
M32(ebp-0x18u,0)=eax;
edx=esi;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx&0x1u;
ecx=ecx-eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(ebp-0x8u,0);
edx=edx&0x7u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ebx;
eax=eax-edx;
edx=M32(ebp-0xcu,0);
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx+eax;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9cfef;}
L1c9cf7f:;
ecx=M32(ebp-0x10u,0);
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c9cf91;}
L1c9cf87:;
eax=ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax*edx;
goto L1c9cf9c;
L1c9cf91:;
eax=edx;
eax=eax*ecx;
eax=eax+0x7u;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L1c9cf9c:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c9cfae;}
L1c9cfa1:;
ebx=edi;
ecx=edi;
{u32 n=1;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(ebp-0x8u,0)=ecx;
goto L1c9cfb6;
L1c9cfae:;
ebx=0x3u;
M32(ebp-0x8u,0)=ebx;
L1c9cfb6:;
edx=esi;
ecx=0x3u;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=esi;u32 r=~a;esi=r;}
ecx=ecx-edx;
esi=esi&0x1u;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edx=0x1u;
ecx=M32(ebp-0x8u,0);
esi=esi&0x7u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(ebp-0x14u,0);
edx=edx-esi;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=edx+ecx;
ecx=ebx;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx*eax;
eax=M32(ebp-0x4u,0);
eax=eax+edx;
M32(ebp-0x4u,0)=eax;
goto L1c9cff2;
L1c9cfef:;
eax=M32(ebp-0x4u,0);
L1c9cff2:;
esi=M32(ebp-0x18u,0);
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1c9cf30;}
L1c9cfff:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1c9d006:;
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax*edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1c9d00e:;
eax=eax|0xffffffffu;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1c9d020(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1c9d020:;
esp-=4;M32(esp,0)=esi;
esi=edx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=esi,b=0x4000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c9d093;}
L1c9d02e:;
eax=M8(edi,0);
ecx=eax;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xfu);
{u8 a=(u8)ecx,b=0x8u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9d093;}
L1c9d03b:;
ecx=eax;
ecx=ecx&0xf0u;
{u32 a=ecx,b=0x70u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c9d093;}
L1c9d048:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=0x1u;
ecx=(eax+7);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c9d093;}
L1c9d059:;

L1c9d060:;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1c9d06b;}
L1c9d067:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1c9d060;}
L1c9d06b:;
ecx=M8(edi,1);
edx=0;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx&0xe0u;
eax=eax|0x8u;
esi=0x1fu;
M8(edi,0)=(u8)eax;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1c9d089);eax=(u32)(n/d);edx=(u32)(n%d);}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)edx);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+0x1fu);
M8(edi,1)=(u8)ecx;
L1c9d093:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1c9d0a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c9d0a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x58u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=edx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=ebx;
ecx=M32(esi,128);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9d155;}
L1c9d0be:;
eax=ebx;
M8(ebp-0x51u,0)=(u8)ebx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=0xau;
M8(ebp-0x54u,0)=(u8)eax;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x53u,0)=(u8)eax;
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x52u,0)=(u8)eax;
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x4eu,0)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x4du,0)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M16(ebp-0x50u,0)=0x203au;
M8(ebp-0x4cu,0)=(u8)eax;
M8(ebp-0x4bu,0)=(u8)ecx;

L1c9d100:;
{u32 a=edx,b=0x3fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c9d11a;}
L1c9d105:;
ecx=0x391ad10u;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+edx-0xau,0));
M8(ebp+edx-0x54u,0)=(u8)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=M8(ecx+edx-0xau,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9d100;}
L1c9d11a:;
M8(ebp+edx-0x54u,0)=0x0u;
ecx=esi;
edx=(ebp-0x54u);
SG(ebx);CP(0x1c9d129)g_esp=esp;eax=f_1ca0470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=M32(esi,128),b=0x49444154u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9d14b;}
L1c9d135:;
M32(esi,156)=0x391ad20u;
eax=0xfffffffeu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1c9d14b:;
M32(esi,128)=0x0u;
L1c9d155:;
eax=M32(esi,196);
edi=M32(esi,204);
M32(ebp-0x8u,0)=eax;
eax=M32(esi,200);
M32(ebp-0x10u,0)=eax;
eax=M32(esi,208);
M32(ebp-0xcu,0)=eax;
{u32 a=ebx,b=0x49444154u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9d19a;}
L1c9d17e:;
{u8 a=M8(esi,120),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c9d18c;}
L1c9d184:;
ebx=M32(esi,212);
goto L1c9d1c1;
L1c9d18c:;
ebx=0;
{u8 a=M8(esi,334),b=0x8u;u8 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
goto L1c9d1c1;
L1c9d19a:;
eax=M32(esi,216);
edi=M32(esi,224);
ebx=M32(esi,232);
M32(ebp-0x8u,0)=eax;
eax=M32(esi,220);
M32(ebp-0x10u,0)=eax;
eax=M32(esi,228);
M32(ebp-0xcu,0)=eax;
L1c9d1c1:;
edx=M32(ebp,8);
{u32 a=edx,b=0x4000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c9d1e7;}
L1c9d1cc:;
ecx=(edi-0x1u);
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(edx+262);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c9d1e7;}
L1c9d1e0:;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1c9d1e0;}
L1c9d1e7:;
eax=M32(esi,120);
edx=M32(ebp-0x8u,0);
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c9d281;}
L1c9d1f5:;
{u32 a=M32(esi,236),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9d223;}
L1c9d1fd:;
ecx=M32(ebp-0x10u,0);
{u32 a=M32(esi,240),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9d223;}
L1c9d208:;
{u32 a=M32(esi,244),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9d223;}
L1c9d210:;
ecx=M32(ebp-0xcu,0);
{u32 a=M32(esi,248),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9d223;}
L1c9d21b:;
{u32 a=M32(esi,252),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c9d281;}
L1c9d223:;
eax=(esi+132);
esp-=4;M32(esp,0)=eax;
CP(0x1c9d22f)g_esp=esp;eax=f_1cdc310(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9d277;}
L1c9d236:;
eax=M32(esi,80);
esp-=4;M32(esp,0)=0x391ad30u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9d247;}
L1c9d242:;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9d245)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L1c9d274;
L1c9d247:;
esp-=4;M32(esp,0)=0x391b354u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1c9d253)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c9d25c)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x295e7a8u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1c9d26b)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c9d274)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1c9d274:;
esp=esp+0x8u;
L1c9d277:;
{u32 t=(esi+120),b=0xfffffffdu;M32(t,0)=(u32)(M32(t,0)&b);}
eax=M32(esi,120);
edx=M32(ebp-0x8u,0);
L1c9d281:;
M32(esi,132)=0x0u;
ecx=(esi+132);
M32(esi,136)=0x0u;
M32(esi,144)=0x0u;
M32(esi,148)=0x0u;
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c9d2ce;}
L1c9d2b3:;
CP(0x1c9d2b8)g_esp=esp;eax=f_1cdb5f0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9d2ef;}
L1c9d2be:;
ecx=esi;
CP(0x1c9d2c5)g_esp=esp;eax=f_1c91b40(ecx,edx);esp+=4;
eax=edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1c9d2ce:;
esp-=4;M32(esp,0)=0x38u;
esp-=4;M32(esp,0)=0x390c1ccu;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
CP(0x1c9d2e2)g_esp=esp;eax=f_1cdb340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
esp=esp+0x18u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c9d2be;}
L1c9d2eb:;
{u32 t=(esi+120),b=0x2u;M32(t,0)=(u32)(M32(t,0)|b);}
L1c9d2ef:;
eax=M32(ebp-0x14u,0);
edi=M32(esp,0);esp+=4;
M32(esi,128)=eax;
eax=edx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1c9d310(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c9d310:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
CP(0x1c9d324)g_esp=esp;eax=f_1c9d0a0(ecx,edx);esp+=4;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c9d467;}
L1c9d32f:;
eax=M32(ebx,0);
edx=(esi+132);
edi=M32(ebx,4);
ecx=(esi+188);
M32(edx,0)=eax;
eax=(ebx+12);
M32(ebp-0x4u,0)=ecx;
ebx=0x400u;
M32(esi,144)=eax;
M32(esi,148)=0x400u;

L1c9d360:;
eax=eax|0xffffffffu;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=edi;}
edi=edi-eax;
M32(esi,136)=eax;
{u32 a=M32(esi,148),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9d3eb;}
L1c9d37a:;
eax=M32(ebp,12);
eax=eax+ebx;
{u32 a=eax,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c9d425;}
L1c9d38a:;
ecx=M32(ecx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c9d3d1;}
L1c9d390:;
eax=M32(esi,192);
{u32 b=0x4u,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1c9d425;}
L1c9d39f:;
ecx=M32(esi,604);
esp-=4;M32(esp,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9d3b2;}
L1c9d3aa:;
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x1c9d3ad)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
goto L1c9d3ba;
L1c9d3b2:;
CP(0x1c9d3b7)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1c9d3ba:;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9d425;}
L1c9d3c0:;
eax=M32(ebp-0x4u,0);
edx=(esi+132);
M32(ecx,0)=0x0u;
M32(eax,0)=ecx;
L1c9d3d1:;
eax=(ecx+4);
M32(ebp-0x4u,0)=ecx;
M32(esi,144)=eax;
eax=M32(esi,192);
ebx=ebx+eax;
M32(esi,148)=eax;
L1c9d3eb:;
eax=0;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0xfffffffcu;
eax=eax+0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x1c9d3fe)g_esp=esp;eax=f_1cdb850(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=edi+M32(esi,136);
edx=eax;
esp=esp+0x8u;
M32(esi,136)=0x0u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c9d42a;}
L1c9d417:;
ecx=M32(ebp-0x4u,0);
edx=(esi+132);
goto L1c9d360;
L1c9d425:;
edx=0xfffffffcu;
L1c9d42a:;
eax=M32(ebp,8);
ebx=ebx-M32(esi,148);
M32(esi,148)=0x0u;
M32(eax,8)=ebx;
eax=M32(ebp,12);
eax=eax+ebx;
{u32 a=eax,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c9d46e;}
L1c9d44c:;
M32(esi,156)=0x391ac60u;
edx=0xfffffffcu;
M32(esi,128)=0x0u;
L1c9d465:;
eax=edx;
L1c9d467:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1c9d46e:;
ecx=esi;
CP(0x1c9d475)g_esp=esp;eax=f_1c91b40(ecx,edx);esp+=4;
M32(esi,128)=0x0u;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9d465;}
L1c9d484:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c9d465;}
L1c9d488:;
eax=M32(ebp,8);
edx=M32(eax,4);
ecx=(eax+12);
CP(0x1c9d496)g_esp=esp;eax=f_1c9d020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1c9d4a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c9d4a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=M32(edx,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x4u,0)=eax;
ecx=(edx+12);
edx=0x400u;
ebx=M32(edi,188);
L1c9d4bf:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x8u,0)=ecx;
esi=eax;
if((fa<=fb)){esi=edx;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9d4f1;}
L1c9d4cd:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9d4f1;}
L1c9d4d1:;
eax=M32(edi,88);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9d510;}
L1c9d4d8:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1c9d4dd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x8u,0);
esp=esp+0xcu;
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1c9d4eb)g_esp=esp;eax=f_1c91020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x4u,0);
esp=esp+0x4u;
L1c9d4f1:;
{u32 b=esi,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=eax;
if((fa==fb)){goto L1c9d509;}
L1c9d4f8:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9d51c;}
L1c9d4fc:;
edx=M32(edi,192);
ecx=(ebx+4);
ebx=M32(ebx,0);
goto L1c9d4bf;
L1c9d509:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1c9d510:;
edx=0x391ac38u;
ecx=edi;
SG(ebx);CP(0x1c9d51c)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9d51c);
L1c9d51c:;
edx=0x391ac7cu;
ecx=edi;
SG(ebx);CP(0x1c9d528)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9d528);
}
u32 f_1c9d530(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c9d530:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
edi=edx;
ecx=M32(ebp,16);
M32(ebp-0x4u,0)=edi;
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c9d88f;}
L1c9d54c:;
switch(ecx){case 0:goto L1c9d553;case 1:goto L1c9d88f;case 2:goto L1c9d579;case 3:goto L1c9d593;case 4:goto L1c9d5b0;case 5:goto L1c9d88f;case 6:goto L1c9d5ca;case 7:goto L1c9d570;case 8:goto L1c9d89b;default:BADJMP(0x1c9d54c,ecx);}
L1c9d553:;
ebx=M32(ebp,12);
eax=(ebx-0x1u);
{u32 a=eax,b=0xfu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c9d89b;}
L1c9d562:;
eax=M8(eax+0x1c9d908u,0);
switch(eax){case 0:goto L1c9d570;case 1:goto L1c9d89b;default:BADJMP(0x1c9d569,eax);}
L1c9d570:;
M8(esi,339)=0x1u;
goto L1c9d5e2;
L1c9d579:;
ebx=M32(ebp,12);
{u32 a=ebx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c9d58a;}
L1c9d581:;
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9d8a7;}
L1c9d58a:;
M8(esi,339)=0x3u;
goto L1c9d5e2;
L1c9d593:;
ebx=M32(ebp,12);
eax=(ebx-0x1u);
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c9d8b3;}
L1c9d5a2:;
eax=M8(eax+0x1c9d920u,0);
switch(eax){case 0:goto L1c9d570;case 1:goto L1c9d8b3;default:BADJMP(0x1c9d5a9,eax);}
L1c9d5b0:;
ebx=M32(ebp,12);
{u32 a=ebx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c9d5c1;}
L1c9d5b8:;
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9d8bf;}
L1c9d5c1:;
M8(esi,339)=0x2u;
goto L1c9d5e2;
L1c9d5ca:;
ebx=M32(ebp,12);
{u32 a=ebx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c9d5db;}
L1c9d5d2:;
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9d8cb;}
L1c9d5db:;
M8(esi,339)=0x4u;
L1c9d5e2:;
{u32 a=M32(ebp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c9d633;}
L1c9d5e8:;
eax=M32(esi,80);
esp-=4;M32(esp,0)=0x391ae50u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9d5f9;}
L1c9d5f4:;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9d5f7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1c9d626;
L1c9d5f9:;
esp-=4;M32(esp,0)=0x391b354u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1c9d605)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c9d60e)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x295e7a8u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1c9d61d)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c9d626)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1c9d626:;
ecx=M32(ebp,16);
esp=esp+0x8u;
M32(ebp,20)=0x0u;
L1c9d633:;
{u8 a=M8(esi,592),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c9d659;}
L1c9d63c:;
{u32 a=M32(esi,116),b=0x1000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c9d659;}
L1c9d645:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c9d64f;}
L1c9d64a:;
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9d659;}
L1c9d64f:;
eax=M32(ebp,24);
{u32 a=eax,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c9d6a8;}
L1c9d657:;
goto L1c9d65c;
L1c9d659:;
eax=M32(ebp,24);
L1c9d65c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9d6a8;}
L1c9d660:;
eax=M32(esi,80);
esp-=4;M32(esp,0)=0x391ae74u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9d671;}
L1c9d66c:;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9d66f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1c9d69e;
L1c9d671:;
esp-=4;M32(esp,0)=0x391b354u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1c9d67d)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c9d686)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x295e7a8u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1c9d695)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c9d69e)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1c9d69e:;
esp=esp+0x8u;
M32(ebp,24)=0x0u;
L1c9d6a8:;
eax=M32(ebp,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9d6fd;}
L1c9d6af:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c9d6fd;}
L1c9d6b4:;
eax=M32(esi,80);
esp-=4;M32(esp,0)=0x391ae94u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9d6c5;}
L1c9d6c0:;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9d6c3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L1c9d6f2;
L1c9d6c5:;
esp-=4;M32(esp,0)=0x391b354u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1c9d6d1)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c9d6da)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x295e7a8u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1c9d6e9)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c9d6f2)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1c9d6f2:;
eax=0x1u;
esp=esp+0x8u;
M32(ebp,28)=eax;
L1c9d6fd:;
ecx=M8(esi,339);
edx=M32(ebp,16);
M8(esi,332)=(u8)eax;
eax=M32(ebp,24);
M8(esi,596)=(u8)eax;
eax=M32(ebp,20);
M8(esi,628)=(u8)eax;
eax=M32(ebp,8);
M32(esi,260)=eax;
eax=(u8)ebx;
ecx=ecx*eax;
M8(esi,336)=(u8)ebx;
M8(esi,335)=(u8)edx;
M32(esi,256)=edi;
M8(esi,338)=(u8)ecx;
{u8 a=(u8)ecx,b=0x8u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(u8)ecx;
ecx=M32(ebp-0x4u,0);
if((ca<cb)){goto L1c9d759;}
L1c9d751:;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax*ecx;
goto L1c9d762;
L1c9d759:;
eax=eax*ecx;
eax=eax+0x7u;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L1c9d762:;
M32(esi,272)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,339));
M8(esi,340)=(u8)eax;
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x14u,0)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x13u,0)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x12u,0)=(u8)eax;
M32(esi,268)=ecx;
M8(ebp-0x11u,0)=(u8)ecx;
ecx=M32(ebp,8);
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x10u,0)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xfu,0)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xeu,0)=(u8)eax;
eax=M32(ebp,20);
M8(ebp-0xau,0)=(u8)eax;
eax=M32(ebp,24);
M8(ebp-0xdu,0)=(u8)ecx;
ecx=esi;
M8(ebp-0xbu,0)=(u8)edx;
edx=0x49484452u;
M8(ebp-0x9u,0)=(u8)eax;
eax=M32(ebp,28);
esp-=4;M32(esp,0)=0xdu;
M8(esi,337)=(u8)ebx;
M8(ebp-0xcu,0)=(u8)ebx;
M8(ebp-0x8u,0)=(u8)eax;
CP(0x1c9d7df)g_esp=esp;eax=f_1c9ccf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,88);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9d8d7;}
L1c9d7ed:;
esp-=4;M32(esp,0)=0xdu;
ecx=(ebp-0x14u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9d7f6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
edx=(ebp-0x14u);
ecx=esi;
esp-=4;M32(esp,0)=0xdu;
CP(0x1c9d805)g_esp=esp;eax=f_1c91020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,312);
esp=esp+0x4u;
eax=ecx;
M32(esi,684)=0x82u;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp,16)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp,17)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp,18)=(u8)eax;
eax=M32(esi,88);
M8(ebp,19)=(u8)ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9d8d7;}
L1c9d83e:;
esp-=4;M32(esp,0)=0x4u;
ecx=(ebp+16);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9d847)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
{u8 a=M8(esi,334),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9d881;}
L1c9d853:;
{u8 a=M8(esi,335),b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c9d87a;}
L1c9d85c:;
{u8 a=M8(esi,336),b=0x8u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c9d87a;}
L1c9d865:;
M8(esi,334)=0xf8u;
M32(esi,116)=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c9d87a:;
M8(esi,334)=0x8u;
L1c9d881:;
edi=M32(esp,0);esp+=4;
M32(esi,116)=0x1u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c9d88f:;
edx=0x391af54u;
ecx=esi;
SG(ebx);CP(0x1c9d89b)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9d89b);
L1c9d89b:;
edx=0x391acacu;
ecx=esi;
SG(ebx);CP(0x1c9d8a7)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9d8a7);
L1c9d8a7:;
edx=0x391acd4u;
ecx=esi;
SG(ebx);CP(0x1c9d8b3)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9d8b3);
L1c9d8b3:;
edx=0x391aedcu;
ecx=esi;
SG(ebx);CP(0x1c9d8bf)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9d8bf);
L1c9d8bf:;
edx=0x391af04u;
ecx=esi;
SG(ebx);CP(0x1c9d8cb)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9d8cb);
L1c9d8cb:;
edx=0x391af30u;
ecx=esi;
SG(ebx);CP(0x1c9d8d7)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9d8d7);
L1c9d8d7:;
edx=0x391ac38u;
ecx=esi;
SG(ebx);CP(0x1c9d8e3)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9d8e3);
}
u32 f_1c9d930(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c9d930:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(esi,335))<<8);
{u8 a=(u8)(ecx>>8),b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9d957;}
L1c9d948:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,336));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L1c9d95c;
L1c9d957:;
eax=0x100u;
L1c9d95c:;
{u8 a=M8(esi,592),b=0x1u;u8 r=a&b;(void)r;fr=r;}
ebx=M32(ebp,8);
if(!((i8)fr==0)){goto L1c9d96c;}
L1c9d968:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9d970;}
L1c9d96c:;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1c9d9c9;}
L1c9d970:;
{u8 a=(u8)(ecx>>8),b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c9da99;}
L1c9d979:;
eax=M32(esi,80);
esp-=4;M32(esp,0)=0x391aeb8u;
L1c9d981:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9d992;}
L1c9d985:;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9d988)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c9d992:;
esp-=4;M32(esp,0)=0x391b354u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1c9d99e)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c9d9a7)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x295e7a8u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1c9d9b6)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c9d9bf)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c9d9c9:;
{u8 a=(u8)(ecx>>8),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c9d9d8;}
L1c9d9ce:;
eax=M32(esi,80);
esp-=4;M32(esp,0)=0x391adb0u;
goto L1c9d981;
L1c9d9d8:;
eax=(ebx+ebx*2);
M16(esi,320)=(u16)ebx;
esp-=4;M32(esp,0)=eax;
edx=0x504c5445u;
ecx=esi;
CP(0x1c9d9ef)g_esp=esp;eax=f_1c9ccf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(ebp-0x8u,0)=0x0u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9da44;}
L1c9d9fd:;
edi=edi+0x2u;
L1c9da00:;
eax=M8(edi-0x2u,0);
M8(ebp-0x4u,0)=(u8)eax;
eax=M8(edi-0x1u,0);
M8(ebp-0x3u,0)=(u8)eax;
eax=M8(edi,0);
M8(ebp-0x2u,0)=(u8)eax;
eax=M32(esi,88);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9da8d;}
L1c9da1b:;
esp-=4;M32(esp,0)=0x3u;
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9da24)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
edx=(ebp-0x4u);
ecx=esi;
esp-=4;M32(esp,0)=0x3u;
CP(0x1c9da33)g_esp=esp;eax=f_1c91020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x8u,0);
esp=esp+0x4u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=edi+0x3u;
M32(ebp-0x8u,0)=ecx;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c9da00;}
L1c9da44:;
ecx=M32(esi,312);
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x8u,0)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x7u,0)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x6u,0)=(u8)eax;
eax=M32(esi,88);
M32(esi,684)=0x82u;
M8(ebp-0x5u,0)=(u8)ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9da8d;}
L1c9da76:;
esp-=4;M32(esp,0)=0x4u;
ecx=(ebp-0x8u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9da7f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
{u32 t=(esi+116),b=0x2u;M32(t,0)=(u32)(M32(t,0)|b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c9da8d:;
edx=0x391ac38u;
ecx=esi;
SG(ebx);CP(0x1c9da99)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9da99);
L1c9da99:;
edx=0x391aeb8u;
ecx=esi;
SG(ebx);CP(0x1c9daa5)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9daa5);
}
u32 f_1c9dab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c9dab0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=edx;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(esi,128),b=0x49444154u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c9db80;}
L1c9dacd:;
ecx=M32(esi,188);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c9db17;}
L1c9dad7:;
eax=M32(esi,192);
{u32 b=0x4u,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1c9dd75;}
L1c9dae6:;
ecx=M32(esi,604);
esp-=4;M32(esp,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9daf9;}
L1c9daf1:;
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x1c9daf4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
goto L1c9db01;
L1c9daf9:;
CP(0x1c9dafe)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1c9db01:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9dd75;}
L1c9db09:;
M32(esi,188)=eax;
M32(eax,0)=0x0u;
goto L1c9db46;
L1c9db17:;
eax=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9db46;}
L1c9db1d:;
M32(ecx,0)=0x0u;
L1c9db23:;
ecx=M32(esi,608);
edi=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9db38;}
L1c9db30:;
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x1c9db33)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
goto L1c9db40;
L1c9db38:;
CP(0x1c9db3d)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1c9db40:;
eax=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c9db23;}
L1c9db46:;
ecx=esi;
CP(0x1c9db4d)g_esp=esp;eax=f_1c9ced0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
edx=0x49444154u;
ecx=esi;
CP(0x1c9db5a)g_esp=esp;eax=f_1c9d0a0(ecx,edx);esp+=4;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c9dd81;}
L1c9db65:;
eax=M32(esi,188);
eax=eax+0x4u;
M32(esi,144)=eax;
eax=M32(esi,192);
M32(esi,148)=eax;
L1c9db80:;
ecx=M32(ebp,12);
edx=(esi+132);
M32(edx,0)=ebx;
ebx=M32(ebp,8);

L1c9db90:;
eax=eax|0xffffffffu;
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=ebx;}
ebx=ebx-eax;
M32(esi,136)=eax;
eax=ecx;
ecx=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){eax=ecx;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x1c9dbb1)g_esp=esp;eax=f_1cdb850(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=ebx+M32(esi,136);
esp=esp+0x8u;
edi=M32(esi,148);
M32(ebp-0x8u,0)=eax;
M32(ebp,8)=ebx;
M32(esi,136)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c9dcc0;}
L1c9dbd8:;
ebx=M32(esi,188);
edi=M32(esi,192);
ebx=ebx+0x4u;
{u8 a=M8(esi,116),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c9dc09;}
L1c9dbed:;
{u8 a=M8(esi,628),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9dc09;}
L1c9dbf6:;
ecx=esi;
CP(0x1c9dbfd)g_esp=esp;eax=f_1c9ced0(ecx,0);esp+=4;
edx=eax;
ecx=ebx;
CP(0x1c9dc06)g_esp=esp;eax=f_1c9d020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x8u,0);
L1c9dc09:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9dc96;}
L1c9dc11:;
ecx=esi;
{u32 a=edi,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c9dd9a;}
L1c9dc1f:;
esp-=4;M32(esp,0)=edi;
edx=0x49444154u;
CP(0x1c9dc2a)g_esp=esp;eax=f_1c9ccf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9dc51;}
L1c9dc31:;
eax=M32(esi,88);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9dd8e;}
L1c9dc3c:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9dc41)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
edx=ebx;
ecx=esi;
esp-=4;M32(esp,0)=edi;
CP(0x1c9dc4e)g_esp=esp;eax=f_1c91020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1c9dc51:;
ecx=M32(esi,312);
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x4u,0)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x3u,0)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x2u,0)=(u8)eax;
eax=M32(esi,88);
M32(esi,684)=0x82u;
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9dd8e;}
L1c9dc87:;
esp-=4;M32(esp,0)=0x4u;
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9dc90)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x8u,0);
esp=esp+0xcu;
L1c9dc96:;
{u32 t=(esi+116),b=0x4u;M32(t,0)=(u32)(M32(t,0)|b);}
M32(esi,144)=ebx;
M32(esi,148)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c9dce1;}
L1c9dcaa:;
ecx=M32(ebp,12);
edx=(esi+132);
ebx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c9db90;}
L1c9dcbe:;
goto L1c9dcc7;
L1c9dcc0:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c9dce1;}
L1c9dcc4:;
ecx=M32(ebp,12);
L1c9dcc7:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9dcd6;}
L1c9dccb:;
edx=(esi+132);
goto L1c9db90;
L1c9dcd6:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c9dda4;}
L1c9dcdf:;
goto L1c9dd5a;
L1c9dce1:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9dd61;}
L1c9dce6:;
{u32 a=M32(ebp,12),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9dd61;}
L1c9dcec:;
eax=M32(esi,188);
ebx=M32(esi,192);
eax=eax+0x4u;
ebx=ebx-edi;
M32(ebp-0x8u,0)=eax;
{u8 a=M8(esi,116),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c9dd23;}
L1c9dd06:;
{u8 a=M8(esi,628),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9dd23;}
L1c9dd0f:;
ecx=esi;
CP(0x1c9dd16)g_esp=esp;eax=f_1c9ced0(ecx,0);esp+=4;
ecx=M32(ebp-0x8u,0);
edx=eax;
CP(0x1c9dd20)g_esp=esp;eax=f_1c9d020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x8u,0);
L1c9dd23:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9dd38;}
L1c9dd27:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
edx=0x49444154u;
ecx=esi;
SG(ebx);CP(0x1c9dd35)g_esp=esp;eax=f_1c9ce20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
L1c9dd38:;
{u32 t=(esi+116),b=0xcu;M32(t,0)=(u32)(M32(t,0)|b);}
M32(esi,148)=0x0u;
M32(esi,144)=0x0u;
M32(esi,128)=0x0u;
L1c9dd5a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1c9dd61:;
edx=eax;
ecx=esi;
CP(0x1c9dd6a)g_esp=esp;eax=f_1c91b40(ecx,edx);esp+=4;
edx=M32(esi,156);
SG(ebx);CP(0x1c9dd75)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9dd75);
L1c9dd75:;
edx=0x37ce630u;
ecx=esi;
SG(ebx);CP(0x1c9dd81)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9dd81);
L1c9dd81:;
edx=M32(esi,156);
ecx=esi;
SG(ebx);CP(0x1c9dd8e)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9dd8e);
L1c9dd8e:;
edx=0x391ac38u;
ecx=esi;
SG(ebx);CP(0x1c9dd9a)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9dd9a);
L1c9dd9a:;
edx=0x391acf4u;
SG(ebx);CP(0x1c9dda4)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9dda4);
L1c9dda4:;
edx=0x391ade8u;
ecx=esi;
SG(ebx);CP(0x1c9ddb0)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9ddb0);
}
u32 f_1c9ddc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c9ddc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x6cu;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
eax=0;
{u8 a=M8(ebx,4),b=0x8u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edx=M32(ebx,0);
edi=(ebx+4);
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esi=ecx;
ecx=M32(ebx,12);
eax=(eax*4+6);
ecx=ecx*eax;
M32(ebp-0x8u,0)=eax;
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=ecx;
ecx=esi;
CP(0x1c9ddf9)g_esp=esp;eax=f_1c9b960(ecx,edx);esp+=4;
esp=esp+0x4u;
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9dfa3;}
L1c9de07:;
ecx=M32(ebp-0xcu,0);
edx=0x73504c54u;
ecx=ecx+0x2u;
eax=eax+ecx;
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1c9de1c)g_esp=esp;eax=f_1c9ccf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x4u,0);
esp=esp+0x4u;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9de7f;}
L1c9de27:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9de55;}
L1c9de2b:;
ecx=M32(esi,88);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9df97;}
L1c9de36:;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x1c9de3e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp-0x4u,0);
edx=(ebp-0x68u);
esp=esp+0xcu;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1c9de50)g_esp=esp;eax=f_1c91020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L1c9de59;
L1c9de55:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9de7f;}
L1c9de59:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9de7f;}
L1c9de5d:;
eax=M32(esi,88);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9df97;}
L1c9de68:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9de6e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
edx=edi;
ecx=esi;
esp-=4;M32(esp,0)=0x1u;
CP(0x1c9de7c)g_esp=esp;eax=f_1c91020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1c9de7f:;
eax=M32(ebx,12);
edi=M32(ebx,8);
eax=(eax+eax*4);
eax=(edi+eax*2);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c9df4e;}
L1c9de93:;
{u8 a=M8(ebx,4),b=0x8u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9dec5;}
L1c9de99:;
eax=M8(edi,0);
M8(ebp-0x18u,0)=(u8)eax;
eax=M8(edi,2);
M8(ebp-0x17u,0)=(u8)eax;
eax=M8(edi,4);
M8(ebp-0x16u,0)=(u8)eax;
eax=M8(edi,6);
M8(ebp-0x15u,0)=(u8)eax;
ecx=M16(edi,8);
eax=ecx;
M8(ebp-0x13u,0)=(u8)ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x14u,0)=(u8)eax;
goto L1c9df0f;
L1c9dec5:;
ecx=M16(edi,0);
eax=ecx;
M8(ebp-0x17u,0)=(u8)ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x18u,0)=(u8)eax;
ecx=M16(edi,2);
eax=ecx;
M8(ebp-0x15u,0)=(u8)ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x16u,0)=(u8)eax;
ecx=M16(edi,4);
eax=ecx;
M8(ebp-0x13u,0)=(u8)ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x14u,0)=(u8)eax;
ecx=M16(edi,6);
eax=ecx;
M8(ebp-0x11u,0)=(u8)ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x12u,0)=(u8)eax;
ecx=M16(edi,8);
eax=ecx;
M8(ebp-0xfu,0)=(u8)ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x10u,0)=(u8)eax;
L1c9df0f:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9df37;}
L1c9df13:;
eax=M32(esi,88);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9df97;}
L1c9df1a:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x18u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9df24)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
edx=(ebp-0x18u);
ecx=esi;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
CP(0x1c9df34)g_esp=esp;eax=f_1c91020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1c9df37:;
eax=M32(ebx,12);
edi=edi+0xau;
ecx=(eax+eax*4);
eax=M32(ebx,8);
eax=(eax+ecx*2);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c9de93;}
L1c9df4e:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9df90;}
L1c9df52:;
ecx=M32(esi,312);
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x4u,0)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x3u,0)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x2u,0)=(u8)eax;
eax=M32(esi,88);
M32(esi,684)=0x82u;
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9df97;}
L1c9df84:;
esp-=4;M32(esp,0)=0x4u;
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9df8d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
L1c9df90:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1c9df97:;
edx=0x391ac38u;
ecx=esi;
SG(ebx);CP(0x1c9dfa3)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9dfa3);
L1c9dfa3:;
edx=0x391b158u;
ecx=esi;
SG(ebx);CP(0x1c9dfaf)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9dfaf);
}
u32 f_1c9dfb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c9dfb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
{u8 a=(u8)ebx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c9e027;}
L1c9dfbf:;
eax=(eax&0xffffff00u)|(u8)(0x8u);
{u32 a=ebx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c9dfcc;}
L1c9dfc6:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,337));
L1c9dfcc:;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(edx,0))<<8);
{u8 a=(u8)(eax>>8),b=(u8)(eax>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c9e00c;}
L1c9dfd2:;
{u8 a=(u8)(eax>>8),b=(u8)eax;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c9e00c;}
L1c9dfd6:;
ebx=(ebx&0xffffff00u)|(u8)(M8(edx,1));
M8(ebp-0x1u,0)=(u8)ebx;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c9e00c;}
L1c9dfe0:;
{u8 a=(u8)ebx,b=(u8)eax;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c9e00c;}
L1c9dfe4:;
ebx=(ebx&0xffffff00u)|(u8)(M8(edx,2));
M8(ebp-0x2u,0)=(u8)ebx;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
ebx=M32(ebp,8);
if(((i8)fr==0)){goto L1c9e00c;}
L1c9dff1:;
{u8 a=M8(ebp-0x2u,0),b=(u8)eax;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c9e00c;}
L1c9dff6:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
M8(ebp,9)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x2u,0));
M8(ebp,8)=(u8)(eax>>8);
M8(ebp,10)=(u8)eax;
eax=0x3u;
goto L1c9e03e;
L1c9e00c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9e06e;}
L1c9e010:;
eax=M32(ecx,80);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9e06e;}
L1c9e017:;
esp-=4;M32(esp,0)=0x391b170u;
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x1c9e01f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1c9e027:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,3));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c9e00c;}
L1c9e02e:;
{u8 a=(u8)eax,b=M8(ecx,337);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c9e00c;}
L1c9e036:;
M8(ebp,8)=(u8)eax;
eax=0x1u;
L1c9e03e:;
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c9e057;}
L1c9e043:;
edx=(edx&0xffffff00u)|(u8)(M8(edx,4));
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c9e00c;}
L1c9e04a:;
{u8 a=(u8)edx,b=M8(ecx,337);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c9e00c;}
L1c9e052:;
M8(ebp+eax,8)=(u8)edx;
{u32 a=eax;u32 r=a+1;eax=r;}
L1c9e057:;
esp-=4;M32(esp,0)=eax;
eax=(ebp+8);
edx=0x73424954u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c9e066)g_esp=esp;eax=f_1c9ce20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1c9e06e:;
esp-=4;M32(esp,0)=0x391b170u;
esp-=4;M32(esp,0)=0x391b354u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1c9e07f)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c9e088)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x295e7a8u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1c9e097)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c9e0a0)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1c9e0b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1c9e0b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(edx,24);
eax=ecx;
M8(ebp-0x21u,0)=(u8)ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x24u,0)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x23u,0)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x22u,0)=(u8)eax;
ecx=M32(edx,28);
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x20u,0)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x1fu,0)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x1eu,0)=(u8)eax;
M8(ebp-0x1du,0)=(u8)ecx;
ecx=M32(edx,0);
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x1cu,0)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x1bu,0)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x1au,0)=(u8)eax;
M8(ebp-0x19u,0)=(u8)ecx;
ecx=M32(edx,4);
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x18u,0)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x17u,0)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x16u,0)=(u8)eax;
M8(ebp-0x15u,0)=(u8)ecx;
ecx=M32(edx,8);
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x14u,0)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x13u,0)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x12u,0)=(u8)eax;
M8(ebp-0x11u,0)=(u8)ecx;
ecx=M32(edx,12);
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x10u,0)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xfu,0)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xeu,0)=(u8)eax;
M8(ebp-0xdu,0)=(u8)ecx;
ecx=M32(edx,16);
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xcu,0)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xbu,0)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x9u,0)=(u8)ecx;
ecx=M32(edx,20);
M8(ebp-0xau,0)=(u8)eax;
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x8u,0)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x7u,0)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x6u,0)=(u8)eax;
M8(ebp-0x5u,0)=(u8)ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9e21a;}
L1c9e1ac:;
esp-=4;M32(esp,0)=0x20u;
edx=0x6348524du;
ecx=esi;
CP(0x1c9e1ba)g_esp=esp;eax=f_1c9ccf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,88);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9e21f;}
L1c9e1c4:;
esp-=4;M32(esp,0)=0x20u;
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9e1cd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=0x20u;
edx=(ebp-0x24u);
ecx=esi;
CP(0x1c9e1d9)g_esp=esp;eax=f_1c91020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,312);
esp=esp+0x10u;
eax=ecx;
M32(esi,684)=0x82u;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x4u,0)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x3u,0)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x2u,0)=(u8)eax;
eax=M32(esi,88);
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9e21f;}
L1c9e20e:;
esp-=4;M32(esp,0)=0x4u;
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9e217)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
L1c9e21a:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1c9e21f:;
edx=0x391ac38u;
ecx=esi;
SG(ebx);CP(0x1c9e22b)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9e22b);
}
u32 f_1c9e230(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1c9e230:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,16);
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9e294;}
L1c9e242:;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1c9e26b;}
L1c9e249:;
eax=M16(esi,320);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1c9e26b;}
L1c9e254:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
edx=0x74524e53u;
ecx=esi;
SG(ebx);CP(0x1c9e262)g_esp=esp;eax=f_1c9ce20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c9e26b:;
{u32 a=M32(esi,120),b=0x200000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9e477;}
L1c9e278:;
eax=M32(esi,80);
esp-=4;M32(esp,0)=0x391b190u;
L1c9e280:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9e437;}
L1c9e288:;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9e28b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c9e294:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c9e348;}
L1c9e29c:;
eax=M32(ebp,8);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,336));
edx=M16(eax,8);
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c9e2cb;}
L1c9e2b4:;
{u32 a=M32(esi,120),b=0x200000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9e483;}
L1c9e2c1:;
eax=M32(esi,80);
esp-=4;M32(esp,0)=0x391b1c0u;
goto L1c9e280;
L1c9e2cb:;
eax=edx;
M8(ebp-0x7u,0)=(u8)edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=0x74524e53u;
esp-=4;M32(esp,0)=0x2u;
ecx=esi;
M8(ebp-0x8u,0)=(u8)eax;
CP(0x1c9e2e4)g_esp=esp;eax=f_1c9ccf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,88);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9e48f;}
L1c9e2f2:;
esp-=4;M32(esp,0)=0x2u;
ecx=(ebp-0x8u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9e2fb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
edx=(ebp-0x8u);
ecx=esi;
esp-=4;M32(esp,0)=0x2u;
CP(0x1c9e30a)g_esp=esp;eax=f_1c91020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,312);
esp=esp+0x4u;
eax=ecx;
M32(esi,684)=0x82u;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp,16)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp,17)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp,18)=(u8)eax;
eax=M32(esi,88);
M8(ebp,19)=(u8)ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9e48f;}
L1c9e343:;
goto L1c9e40f;
L1c9e348:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9e421;}
L1c9e351:;
ecx=M32(ebp,8);
eax=M16(ecx,2);
edx=eax;
M8(ebp-0x7u,0)=(u8)eax;
eax=M16(ecx,4);
ebx=eax;
M8(ebp-0x5u,0)=(u8)eax;
eax=M16(ecx,6);
ecx=eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u8 a=M8(esi,336),b=0x8u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0x8u,0)=(u8)edx;
M8(ebp-0x6u,0)=(u8)ebx;
M8(ebp-0x4u,0)=(u8)ecx;
M8(ebp-0x3u,0)=(u8)eax;
if((fa!=fb)){goto L1c9e3a2;}
L1c9e38a:;
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)ebx);
{u8 b=(u8)ecx,a=(u8)edx;u8 r=a|b;edx=(edx&0xffffff00u)|(u8)(r);fr=r;}
if(((i8)fr==0)){goto L1c9e3a2;}
L1c9e390:;
edx=0x391b088u;
ecx=esi;
SG(ebx);CP(0x1c9e39c)g_esp=esp;eax=f_1ca0560(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c9e3a2:;
esp-=4;M32(esp,0)=0x6u;
edx=0x74524e53u;
ecx=esi;
CP(0x1c9e3b0)g_esp=esp;eax=f_1c9ccf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,88);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9e48f;}
L1c9e3be:;
esp-=4;M32(esp,0)=0x6u;
ecx=(ebp-0x8u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9e3c7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
edx=(ebp-0x8u);
ecx=esi;
esp-=4;M32(esp,0)=0x6u;
CP(0x1c9e3d6)g_esp=esp;eax=f_1c91020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,312);
esp=esp+0x4u;
eax=ecx;
M32(esi,684)=0x82u;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp,16)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp,17)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp,18)=(u8)eax;
eax=M32(esi,88);
M8(ebp,19)=(u8)ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9e48f;}
L1c9e40f:;
esp-=4;M32(esp,0)=0x4u;
ecx=(ebp+16);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9e418)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c9e421:;
{u32 a=M32(esi,120),b=0x200000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9e46d;}
L1c9e42a:;
eax=M32(esi,80);
esp-=4;M32(esp,0)=0x391b0c8u;
goto L1c9e280;
L1c9e437:;
esp-=4;M32(esp,0)=0x391b354u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1c9e443)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c9e44c)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x295e7a8u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1c9e45b)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c9e464)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c9e46d:;
edx=0x391b0c8u;
SG(ebx);CP(0x1c9e477)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9e477);
L1c9e477:;
edx=0x391b190u;
ecx=esi;
SG(ebx);CP(0x1c9e483)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9e483);
L1c9e483:;
edx=0x391b1c0u;
ecx=esi;
SG(ebx);CP(0x1c9e48f)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9e48f);
L1c9e48f:;
edx=0x391ac38u;
ecx=esi;
SG(ebx);CP(0x1c9e49b)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9e49b);
}
u32 f_1c9e4a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c9e4a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9e598;}
L1c9e4b6:;
ecx=M16(esi,320);
{u16 a=(u16)ecx,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L1c9e4cb;}
L1c9e4c2:;
{u8 a=M8(esi,592),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c9e521;}
L1c9e4cb:;
eax=M8(edx,0);
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c9e521;}
L1c9e4d3:;
eax=M32(esi,80);
esp-=4;M32(esp,0)=0x391b0f0u;
L1c9e4db:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9e4eb;}
L1c9e4df:;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9e4e2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c9e4eb:;
esp-=4;M32(esp,0)=0x391b354u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1c9e4f7)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c9e500)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x295e7a8u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1c9e50f)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c9e518)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c9e521:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
ecx=esi;
esp-=4;M32(esp,0)=0x1u;
edx=0x624b4744u;
M8(ebp-0x8u,0)=(u8)eax;
CP(0x1c9e534)g_esp=esp;eax=f_1c9ccf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,88);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9e6b5;}
L1c9e542:;
esp-=4;M32(esp,0)=0x1u;
ecx=(ebp-0x8u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9e54b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
edx=(ebp-0x8u);
ecx=esi;
esp-=4;M32(esp,0)=0x1u;
CP(0x1c9e55a)g_esp=esp;eax=f_1c91020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,312);
esp=esp+0x4u;
eax=ecx;
M32(esi,684)=0x82u;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp,8)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp,9)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp,10)=(u8)eax;
eax=M32(esi,88);
M8(ebp,11)=(u8)ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9e6b5;}
L1c9e593:;
goto L1c9e6a3;
L1c9e598:;
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c9e611;}
L1c9e59c:;
eax=M16(edx,2);
ebx=eax;
M8(ebp-0x7u,0)=(u8)eax;
eax=M16(edx,4);
ecx=eax;
M8(ebp-0x5u,0)=(u8)eax;
eax=M16(edx,6);
edx=eax;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u8 a=M8(esi,336),b=0x8u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0x8u,0)=(u8)ebx;
M8(ebp-0x6u,0)=(u8)ecx;
M8(ebp-0x4u,0)=(u8)edx;
M8(ebp-0x3u,0)=(u8)eax;
if((fa!=fb)){goto L1c9e5e5;}
L1c9e5d2:;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)ebx);
{u8 b=(u8)edx,a=(u8)ecx;u8 r=a|b;ecx=(ecx&0xffffff00u)|(u8)(r);fr=r;}
if(((i8)fr==0)){goto L1c9e5e5;}
L1c9e5d8:;
eax=M32(esi,80);
esp-=4;M32(esp,0)=0x391b118u;
goto L1c9e4db;
L1c9e5e5:;
esp-=4;M32(esp,0)=0x6u;
edx=0x624b4744u;
ecx=esi;
CP(0x1c9e5f3)g_esp=esp;eax=f_1c9ccf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,88);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9e6b5;}
L1c9e601:;
esp-=4;M32(esp,0)=0x6u;
ecx=(ebp-0x8u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9e60a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x6u;
goto L1c9e664;
L1c9e611:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,336));
eax=0x1u;
edx=M16(edx,8);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c9e633;}
L1c9e626:;
eax=M32(esi,80);
esp-=4;M32(esp,0)=0x391afe8u;
goto L1c9e4db;
L1c9e633:;
eax=edx;
M8(ebp-0x7u,0)=(u8)edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=0x624b4744u;
esp-=4;M32(esp,0)=0x2u;
ecx=esi;
M8(ebp-0x8u,0)=(u8)eax;
CP(0x1c9e64c)g_esp=esp;eax=f_1c9ccf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,88);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9e6b5;}
L1c9e656:;
esp-=4;M32(esp,0)=0x2u;
ecx=(ebp-0x8u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9e65f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x2u;
L1c9e664:;
edx=(ebp-0x8u);
ecx=esi;
CP(0x1c9e66e)g_esp=esp;eax=f_1c91020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,312);
esp=esp+0x4u;
eax=ecx;
M8(ebp,11)=(u8)ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp,8)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp,9)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp,10)=(u8)eax;
eax=M32(esi,88);
M32(esi,684)=0x82u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9e6b5;}
L1c9e6a3:;
esp-=4;M32(esp,0)=0x4u;
ecx=(ebp+8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9e6ac)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c9e6b5:;
edx=0x391ac38u;
ecx=esi;
SG(ebx);CP(0x1c9e6c1)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9e6c1);
}
u32 f_1c9e6d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1c9e6d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x8u,0)=edx;
esi=ecx;
esp-=4;M32(esp,0)=ebx;
edx=0x65584966u;
CP(0x1c9e6ec)g_esp=esp;eax=f_1c9ccf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1c9e75b;}
L1c9e6f5:;
eax=M32(ebp-0x8u,0);
eax=(eax&0xffffff00u)|(u8)(M8(edi+eax,0));
M8(ebp-0x1u,0)=(u8)eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9e756;}
L1c9e702:;
eax=M32(esi,88);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9e7a4;}
L1c9e70d:;
esp-=4;M32(esp,0)=0x1u;
ecx=(ebp-0x1u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9e716)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(esi,120);
edx=(ebp-0x1u);
esp=esp+0xcu;
{u32 a=M32(esi,284),b=0x20000000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9e739;}
L1c9e72b:;
eax=eax&0x300u;
{u32 a=eax,b=0x300u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c9e756;}
L1c9e737:;
goto L1c9e740;
L1c9e739:;
{u32 a=eax,b=0x800u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c9e756;}
L1c9e740:;
ecx=M32(esi,312);
esp-=4;M32(esp,0)=0x1u;
CP(0x1c9e74d)g_esp=esp;eax=f_1cdf870(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esi,312)=eax;
L1c9e756:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c9e6f5;}
L1c9e75b:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9e79d;}
L1c9e75f:;
ecx=M32(esi,312);
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp,8)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp,9)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp,10)=(u8)eax;
eax=M32(esi,88);
M32(esi,684)=0x82u;
M8(ebp,11)=(u8)ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9e7a4;}
L1c9e791:;
esp-=4;M32(esp,0)=0x4u;
ecx=(ebp+8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9e79a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
L1c9e79d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c9e7a4:;
edx=0x391ac38u;
ecx=esi;
SG(ebx);CP(0x1c9e7b0)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9e7b0);
}
u32 f_1c9e7c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c9e7c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x5cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x58u);
edi=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x1c9e7d4)g_esp=esp;eax=f_1c9b960(ecx,edx);esp+=4;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x4u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9e8d3;}
L1c9e7e4:;
ebx=M32(ebp,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9e800;}
L1c9e7eb:;
{u8 a=M8(ebx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c9e800;}
L1c9e7f0:;
esi=ebx;
edx=(esi+1);
L1c9e7f5:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c9e7f5;}
L1c9e7fc:;
esi=esi-edx;
goto L1c9e802;
L1c9e800:;
esi=0;
L1c9e802:;
eax=0x7ffffffeu;
eax=eax-ecx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c9e8df;}
L1c9e811:;
eax=(ecx+1);
edx=0x74455874u;
eax=eax+esi;
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1c9e823)g_esp=esp;eax=f_1c9ccf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x4u,0);
esp=esp+0x4u;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9e8c0;}
L1c9e832:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9e85e;}
L1c9e836:;
ecx=M32(edi,88);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9e8c7;}
L1c9e841:;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=ecx;CP(0x1c9e849)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp-0x4u,0);
edx=(ebp-0x58u);
esp=esp+0xcu;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1c9e85b)g_esp=esp;eax=f_1c91020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1c9e85e:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9e882;}
L1c9e862:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9e882;}
L1c9e866:;
eax=M32(edi,88);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9e8c7;}
L1c9e86d:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1c9e872)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
edx=ebx;
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1c9e87f)g_esp=esp;eax=f_1c91020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1c9e882:;
ecx=M32(edi,312);
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x4u,0)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x3u,0)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x2u,0)=(u8)eax;
eax=M32(edi,88);
M32(edi,684)=0x82u;
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9e8c7;}
L1c9e8b4:;
esp-=4;M32(esp,0)=0x4u;
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1c9e8bd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
L1c9e8c0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1c9e8c7:;
edx=0x391ac38u;
ecx=edi;
SG(ebx);CP(0x1c9e8d3)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9e8d3);
L1c9e8d3:;
edx=0x391b058u;
ecx=edi;
SG(ebx);CP(0x1c9e8df)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9e8df);
L1c9e8df:;
edx=0x391b070u;
ecx=edi;
SG(ebx);CP(0x1c9e8eb)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9e8eb);
}
u32 f_1c9e8f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1c9e8f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
esp=esp-0x46cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9e919;}
L1c9e906:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1c9e90f)g_esp=esp;eax=f_1c9e7c0(ecx,edx);esp+=4;
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1c9e919:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c9e9f1;}
L1c9e921:;
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
CP(0x1c9e92a)g_esp=esp;eax=f_1c9b960(ecx,edx);esp+=4;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9e9fb;}
L1c9e937:;
edx=M32(ebp,8);
M8(ebp+edi-0x57u,0)=0x0u;
edi=edi+0x2u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c9e94a;}
L1c9e946:;
ecx=0;
goto L1c9e959;
L1c9e94a:;
ecx=edx;
ebx=(ecx+1);

L1c9e950:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c9e950;}
L1c9e957:;
ecx=ecx-ebx;
L1c9e959:;
eax=(ebp-0x468u);
M32(ebp-0x468u,0)=edx;
M32(ebp-0x464u,0)=ecx;
edx=0x7a545874u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x460u,0)=0x0u;
CP(0x1c9e983)g_esp=esp;eax=f_1c9d310(ecx,edx);esp+=4;
esp=esp+0x8u;
ecx=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c9ea07;}
L1c9e98c:;
eax=M32(ebp-0x460u,0);
edx=0x7a545874u;
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
CP(0x1c9e99f)g_esp=esp;eax=f_1c9ccf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9e9ca;}
L1c9e9a6:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9e9ca;}
L1c9e9aa:;
eax=M32(esi,88);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9e9e5;}
L1c9e9b1:;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x58u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9e9b9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
edx=(ebp-0x58u);
ecx=esi;
esp-=4;M32(esp,0)=edi;
CP(0x1c9e9c7)g_esp=esp;eax=f_1c91020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1c9e9ca:;
edx=(ebp-0x468u);
ecx=esi;
CP(0x1c9e9d7)g_esp=esp;eax=f_1c9d4a0(ecx,edx);esp+=4;
ecx=esi;
SG(ebx);CP(0x1c9e9de)g_esp=esp;eax=f_1c9cdc0(ecx,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1c9e9e5:;
edx=0x391ac38u;
ecx=esi;
SG(ebx);CP(0x1c9e9f1)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9e9f1);
L1c9e9f1:;
edx=0x391af78u;
SG(ebx);CP(0x1c9e9fb)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9e9fb);
L1c9e9fb:;
edx=0x391af98u;
ecx=esi;
SG(ebx);CP(0x1c9ea07)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9ea07);
L1c9ea07:;
edx=M32(esi,156);
SG(ebx);CP(0x1c9ea12)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9ea12);
}
u32 f_1c9ea20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c9ea20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x48cu;
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
esi=ecx;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
CP(0x1c9ea3c)g_esp=esp;eax=f_1c9b960(ecx,edx);esp+=4;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9ec61;}
L1c9ea47:;
ecx=(edi+1);
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c9ec55;}
L1c9ea53:;
switch(ecx){case 0:goto L1c9ea5a;case 1:goto L1c9ea65;case 2:goto L1c9ea5a;case 3:goto L1c9ea65;default:BADJMP(0x1c9ea53,ecx);}
L1c9ea5a:;
M32(ebp-0x8u,0)=0x0u;
ecx=(ecx&0xffffff00u)|(u8)(0);
goto L1c9ea6e;
L1c9ea65:;
M32(ebp-0x8u,0)=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
L1c9ea6e:;
M8(ebp+eax-0x77u,0)=(u8)ecx;
edx=0x3766da3u;
M8(ebp+eax-0x76u,0)=0x0u;
ecx=edx;
eax=eax+0x3u;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
M32(ebp-0xcu,0)=ecx;
edi=(ecx+1);
L1c9ea92:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c9ea92;}
L1c9ea99:;
eax=M32(ebp,16);
ecx=ecx-edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edi=(ecx+1);
ecx=edx;
if(!((i32)fr==0)){ecx=eax;}
M32(ebp-0x14u,0)=edi;
M32(ebp-0x18u,0)=ecx;
ebx=(ecx+1);
L1c9eab1:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c9eab1;}
L1c9eab8:;
eax=M32(ebp,20);
ecx=ecx-ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){edx=eax;}
ebx=(ecx+1);
M32(ebp-0x1cu,0)=edx;
ecx=0x7fffffffu;
eax=ecx;
eax=eax-M32(ebp-0x4u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1c9eada;}
L1c9ead6:;
edi=ecx;
goto L1c9eadd;
L1c9eada:;
edi=edi+M32(ebp-0x4u,0);
L1c9eadd:;
eax=ecx;
eax=eax-edi;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1c9eae9;}
L1c9eae5:;
edi=ecx;
goto L1c9eaeb;
L1c9eae9:;
edi=edi+ebx;
L1c9eaeb:;
ecx=edx;
eax=(ecx+1);
M32(ebp-0x10u,0)=eax;
L1c9eaf3:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c9eaf3;}
L1c9eafa:;
ecx=ecx-M32(ebp-0x10u,0);
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x488u,0)=edx;
M32(ebp-0x484u,0)=ecx;
M32(ebp-0x480u,0)=0x0u;
if((fa==fb)){goto L1c9eb40;}
L1c9eb19:;
eax=(ebp-0x488u);
edx=0x69545874u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1c9eb2d)g_esp=esp;eax=f_1c9d310(ecx,edx);esp+=4;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c9ec6d;}
L1c9eb38:;
ecx=M32(ebp-0x480u,0);
goto L1c9eb55;
L1c9eb40:;
eax=0x7fffffffu;
eax=eax-edi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c9ec7a;}
L1c9eb4f:;
M32(ebp-0x480u,0)=ecx;
L1c9eb55:;
eax=(ecx+edi);
edx=0x69545874u;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1c9eb65)g_esp=esp;eax=f_1c9ccf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9ebf5;}
L1c9eb70:;
edi=M32(ebp-0x4u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9eb9b;}
L1c9eb77:;
eax=M32(esi,88);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9ec86;}
L1c9eb82:;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x78u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9eb8a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
edx=(ebp-0x78u);
ecx=esi;
esp-=4;M32(esp,0)=edi;
CP(0x1c9eb98)g_esp=esp;eax=f_1c91020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1c9eb9b:;
ecx=M32(ebp-0xcu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9ebca;}
L1c9eba2:;
edi=M32(ebp-0x14u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9ebca;}
L1c9eba9:;
eax=M32(esi,88);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9ec86;}
L1c9ebb4:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9ebb9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0xcu,0);
esp=esp+0xcu;
ecx=esi;
esp-=4;M32(esp,0)=edi;
CP(0x1c9ebc7)g_esp=esp;eax=f_1c91020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1c9ebca:;
edi=M32(ebp-0x18u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9ebf5;}
L1c9ebd1:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9ebf5;}
L1c9ebd5:;
eax=M32(esi,88);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9ec86;}
L1c9ebe0:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9ebe5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
edx=edi;
ecx=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x1c9ebf2)g_esp=esp;eax=f_1c91020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1c9ebf5:;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c9ec16;}
L1c9ebfb:;
edx=(ebp-0x488u);
ecx=esi;
CP(0x1c9ec08)g_esp=esp;eax=f_1c9d4a0(ecx,edx);esp+=4;
L1c9ec08:;
ecx=esi;
SG(ebx);CP(0x1c9ec0f)g_esp=esp;eax=f_1c9cdc0(ecx,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1c9ec16:;
edi=M32(ebp-0x480u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9ec08;}
L1c9ec20:;
ebx=M32(ebp-0x1cu,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9ec08;}
L1c9ec27:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9ec08;}
L1c9ec2b:;
eax=M32(esi,88);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9ec86;}
L1c9ec32:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9ec37)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
edx=ebx;
ecx=esi;
esp-=4;M32(esp,0)=edi;
CP(0x1c9ec44)g_esp=esp;eax=f_1c91020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ecx=esi;
SG(ebx);CP(0x1c9ec4e)g_esp=esp;eax=f_1c9cdc0(ecx,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1c9ec55:;
edx=0x391afc8u;
ecx=esi;
SG(ebx);CP(0x1c9ec61)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9ec61);
L1c9ec61:;
edx=0x391afb0u;
ecx=esi;
SG(ebx);CP(0x1c9ec6d)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9ec6d);
L1c9ec6d:;
edx=M32(esi,156);
ecx=esi;
SG(ebx);CP(0x1c9ec7a)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9ec7a);
L1c9ec7a:;
edx=0x391b274u;
ecx=esi;
SG(ebx);CP(0x1c9ec86)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9ec86);
L1c9ec86:;
edx=0x391ac38u;
ecx=esi;
SG(ebx);CP(0x1c9ec92)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9ec92);
}
u32 f_1c9ecb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1c9ecb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x84u;
{u32 a=M32(ebp,16),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x1cu,0)=esi;
if(((i32)fa>=(i32)fb)){goto L1c9eff9;}
L1c9eccb:;
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
CP(0x1c9ecd4)g_esp=esp;eax=f_1c9b960(ecx,edx);esp+=4;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9f003;}
L1c9ece1:;
ecx=M32(ebp,24);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x20u,0)=edi;
edx=(ecx+1);

L1c9ecf0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c9ecf0;}
L1c9ecf7:;
ebx=M32(ebp,20);
eax=0;
ecx=ecx-edx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
eax=eax+ecx;
M32(ebp-0x24u,0)=eax;
eax=eax+0xau;
eax=eax+edi;
M32(ebp-0x14u,0)=eax;
eax=(ebx*4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c9ed22;}
L1c9ed1b:;
eax=0;
M32(ebp-0x4u,0)=eax;
goto L1c9ed50;
L1c9ed22:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9efed;}
L1c9ed2a:;
ecx=M32(esi,604);
esp-=4;M32(esp,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9ed3d;}
L1c9ed35:;
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x1c9ed38)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
goto L1c9ed45;
L1c9ed3d:;
CP(0x1c9ed42)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1c9ed45:;
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9efed;}
L1c9ed50:;
edi=0;
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0xcu,0)=0x0u;
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c9edce;}
L1c9ed65:;
ecx=(ebx-0x1u);
ebx=M32(ebp,28);
M32(ebp-0x8u,0)=ecx;
esi=(eax+4);
ecx=ebx;
ecx=ecx-eax;
M32(ebp-0x18u,0)=ecx;
L1c9ed78:;
ecx=M32(ebx+edi*4,0);
edx=(ecx+1);

L1c9ed80:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c9ed80;}
L1c9ed87:;
ecx=ecx-edx;
eax=0;
{u32 a=edi,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=eax+ecx;
{u32 t=(ebp-0x10u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
M32(esi-0x4u,0)=eax;
eax=M32(ebp-0x18u,0);
edx=M32(eax+esi,0);
ecx=(edx+1);
L1c9eda2:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c9eda2;}
L1c9eda9:;
edx=edx-ecx;
eax=(edi+1);
ecx=0;
{u32 a=eax,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
edi=edi+0x2u;
eax=(ecx+edx);
{u32 t=(ebp-0xcu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
M32(esi,0)=eax;
esi=esi+0x8u;
{u32 a=edi,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c9ed78;}
L1c9edc9:;
esi=M32(ebp-0x1cu,0);
goto L1c9edd1;
L1c9edce:;
ebx=M32(ebp,28);
L1c9edd1:;
ecx=M32(ebp,20);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1c9ee05;}
L1c9edd8:;
edx=M32(ebx+edi*4,0);
eax=(edx+1);
M32(ebp-0x1cu,0)=eax;
L1c9ede1:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c9ede1;}
L1c9ede8:;
edx=edx-M32(ebp-0x1cu,0);
eax=(ecx-0x1u);
ecx=0;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(ecx+edx);
ecx=M32(ebp-0x4u,0);
edx=M32(ebp-0x14u,0);
edx=edx+eax;
M32(ecx+edi*4,0)=eax;
goto L1c9ee08;
L1c9ee05:;
edx=M32(ebp-0x14u,0);
L1c9ee08:;
eax=M32(ebp-0xcu,0);
ecx=esi;
eax=eax+M32(ebp-0x10u,0);
eax=eax+edx;
edx=0x7043414cu;
esp-=4;M32(esp,0)=eax;
CP(0x1c9ee1d)g_esp=esp;eax=f_1c9ccf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9ee4f;}
L1c9ee24:;
edi=M32(ebp-0x20u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9ee4f;}
L1c9ee2b:;
eax=M32(esi,88);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9f00f;}
L1c9ee36:;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x80u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9ee3e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
edx=(ebp-0x80u);
ecx=esi;
esp-=4;M32(esp,0)=edi;
CP(0x1c9ee4c)g_esp=esp;eax=f_1c91020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1c9ee4f:;
ecx=M32(ebp,8);
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x30u,0)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x2fu,0)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x2eu,0)=(u8)eax;
M8(ebp-0x2du,0)=(u8)ecx;
ecx=M32(ebp,12);
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x2cu,0)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x2bu,0)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x2au,0)=(u8)eax;
eax=M32(ebp,16);
M8(ebp-0x28u,0)=(u8)eax;
eax=M32(ebp,20);
M8(ebp-0x29u,0)=(u8)ecx;
M8(ebp-0x27u,0)=(u8)eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9ef22;}
L1c9ee9f:;
eax=M32(esi,88);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9f00f;}
L1c9eeaa:;
esp-=4;M32(esp,0)=0xau;
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9eeb3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(esi,120);
edx=(ebp-0x30u);
esp=esp+0xcu;
{u32 a=M32(esi,284),b=0x20000000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9eed6;}
L1c9eec8:;
eax=eax&0x300u;
{u32 a=eax,b=0x300u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c9eef3;}
L1c9eed4:;
goto L1c9eedd;
L1c9eed6:;
{u32 a=eax,b=0x800u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c9eef3;}
L1c9eedd:;
ecx=M32(esi,312);
esp-=4;M32(esp,0)=0xau;
CP(0x1c9eeea)g_esp=esp;eax=f_1cdf870(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esi,312)=eax;
L1c9eef3:;
ecx=M32(ebp,24);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9ef22;}
L1c9eefa:;
edi=M32(ebp-0x24u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9ef22;}
L1c9ef01:;
eax=M32(esi,88);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9f00f;}
L1c9ef0c:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9ef11)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp,24);
esp=esp+0xcu;
ecx=esi;
esp-=4;M32(esp,0)=edi;
CP(0x1c9ef1f)g_esp=esp;eax=f_1c91020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1c9ef22:;
eax=0;
M32(ebp,16)=eax;
{u32 a=M32(ebp,20),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1c9ef82;}
L1c9ef2c:;
ecx=M32(ebp-0x4u,0);
edx=M32(ebp,20);
ecx=ecx-ebx;
M32(ebp-0x24u,0)=ecx;
L1c9ef37:;
edi=M32(ecx+ebx,0);
ebx=M32(ebx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9ef71;}
L1c9ef40:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9ef71;}
L1c9ef44:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9ef71;}
L1c9ef48:;
eax=M32(esi,88);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9f00f;}
L1c9ef53:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9ef58)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
edx=ebx;
ecx=esi;
esp-=4;M32(esp,0)=edi;
CP(0x1c9ef65)g_esp=esp;eax=f_1c91020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,16);
esp=esp+0x4u;
ecx=M32(ebp-0x24u,0);
edx=M32(ebp,20);
L1c9ef71:;
ebx=M32(ebp,28);
{u32 a=eax;u32 r=a+1;eax=r;}
ebx=ebx+0x4u;
M32(ebp,16)=eax;
M32(ebp,28)=ebx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1c9ef37;}
L1c9ef82:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9efe6;}
L1c9ef86:;
ecx=M32(ebp-0x4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9efa8;}
L1c9ef8d:;
eax=M32(esi,608);
esp-=4;M32(esp,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9efa0;}
L1c9ef98:;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9ef9b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
goto L1c9efa8;
L1c9efa0:;
CP(0x1c9efa5)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1c9efa8:;
ecx=M32(esi,312);
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp,16)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp,17)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp,18)=(u8)eax;
eax=M32(esi,88);
M32(esi,684)=0x82u;
M8(ebp,19)=(u8)ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9f00f;}
L1c9efda:;
esp-=4;M32(esp,0)=0x4u;
ecx=(ebp+16);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9efe3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
L1c9efe6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c9efed:;
edx=0x37ce630u;
ecx=esi;
SG(ebx);CP(0x1c9eff9)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9eff9);
L1c9eff9:;
edx=0x391b2c0u;
SG(ebx);CP(0x1c9f003)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9f003);
L1c9f003:;
edx=0x391b2ecu;
ecx=esi;
SG(ebx);CP(0x1c9f00f)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9f00f);
L1c9f00f:;
edx=0x391ac38u;
ecx=esi;
SG(ebx);CP(0x1c9f01b)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9f01b);
}
u32 f_1c9f020(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c9f020:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=(eax&0xffffff00u)|(u8)(M8(edx,2));
esp=esp-0x10u;
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u8 a=(u8)eax,b=0xbu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c9f106;}
L1c9f037:;
ebx=(ebx&0xffff00ffu)|((u32)(u8)(M8(edx,3))<<8);
eax=(eax&0xffffff00u)|(u8)((u8)(ebx>>8));
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax,b=0x1eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c9f106;}
L1c9f046:;
ebx=(ebx&0xffffff00u)|(u8)(M8(edx,4));
{u8 a=(u8)ebx,b=0x17u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c9f106;}
L1c9f052:;
{u8 a=M8(edx,6),b=0x3cu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c9f106;}
L1c9f05c:;
ecx=M16(edx,0);
eax=ecx;
M8(ebp-0xfu,0)=(u8)ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x10u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(edx,2));
M8(ebp-0xeu,0)=(u8)eax;
eax=M8(edx,5);
M8(ebp-0xbu,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(edx,6));
M8(ebp-0xdu,0)=(u8)(ebx>>8);
M8(ebp-0xcu,0)=(u8)ebx;
M8(ebp-0xau,0)=(u8)eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9f157;}
L1c9f08b:;
esp-=4;M32(esp,0)=0x7u;
edx=0x74494d45u;
ecx=esi;
CP(0x1c9f099)g_esp=esp;eax=f_1c9ccf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,88);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9f15d;}
L1c9f0a7:;
esp-=4;M32(esp,0)=0x7u;
ecx=(ebp-0x10u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9f0b0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
edx=(ebp-0x10u);
ecx=esi;
esp-=4;M32(esp,0)=0x7u;
CP(0x1c9f0bf)g_esp=esp;eax=f_1c91020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,312);
esp=esp+0x4u;
eax=ecx;
M32(esi,684)=0x82u;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x8u,0)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x7u,0)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x6u,0)=(u8)eax;
eax=M32(esi,88);
M8(ebp-0x5u,0)=(u8)ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9f15d;}
L1c9f0f4:;
esp-=4;M32(esp,0)=0x4u;
ecx=(ebp-0x8u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9f0fd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1c9f106:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9f122;}
L1c9f10a:;
eax=M32(esi,80);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9f122;}
L1c9f111:;
esp-=4;M32(esp,0)=0x391b24cu;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9f119)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1c9f122:;
esp-=4;M32(esp,0)=0x391b24cu;
esp-=4;M32(esp,0)=0x391b354u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1c9f133)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c9f13c)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x295e7a8u;
esp-=4;M32(esp,0)=0x2u;
CP(0x1c9f14b)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1c9f154)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L1c9f157:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1c9f15d:;
edx=0x391ac38u;
ecx=esi;
SG(ebx);CP(0x1c9f169)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9f169);
}
u32 f_1c9f170(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c9f170:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ecx=M8(esi,340);
eax=M8(esi,337);
edx=M32(esi,256);
ecx=ecx*eax;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c9f19b;}
L1c9f191:;
eax=ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax*edx;
goto L1c9f1a6;
L1c9f19b:;
eax=edx;
eax=eax*ecx;
eax=eax+0x7u;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L1c9f1a6:;
edi=(eax+1);
M8(esi,342)=(u8)ecx;
eax=(eax&0xffffff00u)|(u8)(M8(esi,338));
M8(esi,343)=(u8)eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9f334;}
L1c9f1c3:;
eax=M32(esi,604);
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9f1d6;}
L1c9f1ce:;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9f1d1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
goto L1c9f1de;
L1c9f1d6:;
CP(0x1c9f1db)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1c9f1de:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9f334;}
L1c9f1e6:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,334));
M32(esi,292)=eax;
M8(eax,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1fu);
{u32 a=M32(esi,260),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(u8)eax;
eax=(u8)ecx;
if((fa!=fb)){edx=eax;}
eax=(eax&0xffffff00u)|(u8)((u8)edx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x2fu);
{u32 a=M32(esi,256),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(u8)eax;
eax=(u8)edx;
if((fa!=fb)){ebx=eax;}
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c9f22d;}
L1c9f221:;
M8(esi,334)=0x8u;
goto L1c9f2fd;
L1c9f22d:;
M8(esi,334)=(u8)ebx;
edx=(edx&0xffffff00u)|(u8)((u8)ebx);
{u8 a=(u8)ebx,b=0xf0u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c9f2c5;}
L1c9f23e:;
{u32 a=M32(esi,296),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9f2c5;}
L1c9f247:;
eax=M32(esi,604);
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9f25a;}
L1c9f252:;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9f255)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
goto L1c9f262;
L1c9f25a:;
CP(0x1c9f25f)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1c9f262:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9f334;}
L1c9f26a:;
ecx=(u8)ebx;
edx=(edx&0xffffff00u)|(u8)((u8)ebx);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x1u;
M32(esi,296)=eax;
{u8 a=(u8)ebx,b=0x20u;u8 r=a&b;(void)r;fr=r;}
eax=(ecx+1);
if(((i8)fr==0)){eax=ecx;}
{u8 a=(u8)ebx,b=0x40u;u8 r=a&b;(void)r;fr=r;}
ecx=(eax+1);
if(((i8)fr==0)){ecx=eax;}
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
eax=(ecx+1);
if(!((i8)fr<0)){eax=ecx;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1c9f2c5;}
L1c9f29a:;
eax=M32(esi,604);
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9f2ad;}
L1c9f2a5:;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9f2a8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
goto L1c9f2b5;
L1c9f2ad:;
CP(0x1c9f2b2)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1c9f2b5:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9f340;}
L1c9f2bd:;
M32(esi,300)=eax;
edx=(edx&0xffffff00u)|(u8)((u8)ebx);
L1c9f2c5:;
{u8 a=(u8)edx,b=0xe0u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1c9f2fd;}
L1c9f2ca:;
eax=M32(esi,604);
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9f2dd;}
L1c9f2d5:;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1c9f2d8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
goto L1c9f2e5;
L1c9f2dd:;
CP(0x1c9f2e2)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1c9f2e5:;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9f34c;}
L1c9f2eb:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
CP(0x1c9f2f4)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(esi,288)=ebx;
L1c9f2fd:;
{u8 a=M8(esi,332),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esi,260);
eax=M32(esi,256);
if((fa==fb)){goto L1c9f324;}
L1c9f312:;
{u8 a=M8(esi,124),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1c9f324;}
L1c9f318:;
eax=eax+0x7u;
ecx=ecx+0x7u;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
L1c9f324:;
M32(esi,264)=ecx;
edi=M32(esp,0);esp+=4;
M32(esi,268)=eax;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L1c9f334:;
edx=0x37ce630u;
ecx=esi;
SG(ebx);CP(0x1c9f340)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9f340);
L1c9f340:;
edx=0x37ce630u;
ecx=esi;
SG(ebx);CP(0x1c9f34c)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9f34c);
L1c9f34c:;
edx=0x37ce630u;
ecx=esi;
SG(ebx);CP(0x1c9f358)g_esp=esp;eax=f_1ca0440(ecx,edx);esp=RG(esp);
TRAP(0x1c9f358);
}
u32 f_1c9f360(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c9f360:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=(ecx+280);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp=esp-0xcu;
eax=M32(ecx,280);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=M32(ecx,264);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c9f498;}
L1c9f381:;
{u8 a=M8(ecx,332),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c9f48a;}
L1c9f38e:;
{u8 a=M8(ecx,124),b=0x2u;u8 r=a&b;(void)r;fr=r;}
M32(ecx,280)=0x0u;
if(((i8)fr==0)){goto L1c9f3b0;}
L1c9f39e:;
{u32 t=(ecx+333);u8 a=M8(t,0);u8 r=a+1;M8(t,0)=r;}
goto L1c9f41f;
L1c9f3b0:;
{u32 t=(ecx+333);u8 a=M8(t,0);u8 r=a+1;M8(t,0)=r;}
eax=(eax&0xffffff00u)|(u8)(M8(ecx,333));
{u8 a=(u8)eax,b=0x7u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c9f48a;}
L1c9f3c4:;
edi=(u8)eax;
M32(ebp-0x8u,0)=edi;
esi=M8(edi+0x2a42e7cu,0);
eax=M8(edi+0x2a42e9cu,0);
edx=esi;
edx=edx-eax;
edi=M8(edi+0x2a42e74u,0);
eax=M32(ecx,256);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax+edx;
edx=0;
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1c9f3ee);eax=(u32)(n/d);edx=(u32)(n%d);}
ebx=eax;
eax=M32(ebp-0x8u,0);
M32(ecx,268)=ebx;
edx=M8(eax+0x2a42e94u,0);
eax=M32(ecx,260);
eax=eax-edx;
edx=0;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax+edi;
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1c9f40f);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(ecx,264)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9f3b0;}
L1c9f41b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9f3b0;}
L1c9f41f:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,333));
{u8 a=(u8)eax,b=0x7u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c9f48a;}
L1c9f429:;
esi=M32(ecx,288);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9f498;}
L1c9f433:;
eax=M8(ecx,337);
edx=M8(ecx,340);
edx=edx*eax;
eax=M32(ecx,256);
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c9f46b;}
L1c9f44f:;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx*eax;
eax=(edx+1);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1c9f461)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c9f46b:;
edx=edx*eax;
edx=edx+0x7u;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(edx+1);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1c9f480)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1c9f48a:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x0u;
edx=0;
CP(0x1c9f495)g_esp=esp;eax=f_1c9dab0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
L1c9f498:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1c9f4a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c9f4a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(ebp,8);
M32(ebp-0x18u,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1c9f6e1;}
L1c9f4bb:;
eax=M8(esi,11);
esi=M32(esi,0);
esp-=4;M32(esp,0)=ebx;
ebx=M8(ecx+0x2a42e8cu,0);
ecx=eax;
M32(ebp-0x8u,0)=esi;
M32(ebp-0x14u,0)=ebx;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1c9f62f;}
L1c9f4da:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1c9f5b4;}
L1c9f4e3:;
{u32 b=0x2u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1c9f53e;}
L1c9f4e8:;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0xcu,0)=eax;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c9f69d;}
L1c9f4f6:;
ecx=M32(ebp,8);
esi=ebx;
esi=esi*eax;
ecx=M8(ecx+0x2a42e84u,0);
M32(ebp-0x10u,0)=ecx;
ecx=ecx*eax;
esi=esi+edi;
M32(ebp-0x4u,0)=ecx;
ecx=M32(ebp-0x8u,0);
edx=M32(ebp-0x4u,0);
L1c9f516:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1c9f52e;}
L1c9f51a:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x1c9f522)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0xcu,0);
esp=esp+0xcu;
ecx=M32(ebp-0x8u,0);
edx=M32(ebp-0x4u,0);
L1c9f52e:;
ebx=ebx+M32(ebp-0x10u,0);
edi=edi+eax;
esi=esi+edx;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c9f516;}
L1c9f539:;
goto L1c9f69d;
L1c9f53e:;
M32(ebp-0x8u,0)=edi;
edx=0x4u;
M32(ebp-0x4u,0)=0x0u;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c9f69d;}
L1c9f555:;
ecx=M32(ebp,8);
eax=M8(ecx+0x2a42e84u,0);
M32(ebp-0x10u,0)=eax;
L1c9f562:;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
ecx=0x4u;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)eax);
eax=ebx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=M8(eax+edi,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=edx;
eax=eax&0xfu;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(ebp-0x4u,0);
ecx=ecx|eax;
eax=M32(ebp-0x8u,0);
M32(ebp-0x4u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c9f5a2;}
L1c9f590:;
M8(eax,0)=(u8)ecx;
edx=0x4u;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=0;
M32(ebp-0x8u,0)=eax;
M32(ebp-0x4u,0)=ecx;
goto L1c9f5a5;
L1c9f5a2:;
edx=edx-0x4u;
L1c9f5a5:;
ebx=ebx+M32(ebp-0x10u,0);
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c9f562;}
L1c9f5ac:;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L1c9f699;
L1c9f5b4:;
M32(ebp-0x4u,0)=edi;
edx=0x6u;
M32(ebp-0x8u,0)=0x0u;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c9f69d;}
L1c9f5cb:;
ecx=M32(ebp,8);
eax=M8(ecx+0x2a42e84u,0);
M32(ebp-0x10u,0)=eax;

L1c9f5e0:;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
ecx=0x3u;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)eax);
eax=ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+(u8)ecx);
eax=M8(eax+edi,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=edx;
eax=eax&0x3u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(ebp-0x8u,0);
ecx=ecx|eax;
eax=M32(ebp-0x4u,0);
M32(ebp-0x8u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c9f620;}
L1c9f60e:;
M8(eax,0)=(u8)ecx;
edx=0x6u;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=0;
M32(ebp-0x4u,0)=eax;
M32(ebp-0x8u,0)=ecx;
goto L1c9f623;
L1c9f620:;
edx=edx-0x2u;
L1c9f623:;
ebx=ebx+M32(ebp-0x10u,0);
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c9f5e0;}
L1c9f62a:;
{u32 a=edx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L1c9f699;
L1c9f62f:;
M32(ebp-0x4u,0)=edi;
edx=0x7u;
M32(ebp-0x8u,0)=0x0u;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c9f69d;}
L1c9f642:;
ecx=M32(ebp,8);
eax=M8(ecx+0x2a42e84u,0);
M32(ebp-0x10u,0)=eax;

L1c9f650:;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
ecx=0x7u;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x7u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)eax);
eax=ebx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=M8(eax+edi,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=edx;
eax=eax&0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(ebp-0x8u,0);
ecx=ecx|eax;
eax=M32(ebp-0x4u,0);
M32(ebp-0x8u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1c9f68e;}
L1c9f67c:;
M8(eax,0)=(u8)ecx;
edx=0x7u;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=0;
M32(ebp-0x4u,0)=eax;
M32(ebp-0x8u,0)=ecx;
goto L1c9f68f;
L1c9f68e:;
{u32 a=edx;u32 r=a-1;edx=r;}
L1c9f68f:;
ebx=ebx+M32(ebp-0x10u,0);
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c9f650;}
L1c9f696:;
{u32 a=edx,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
L1c9f699:;
if((fa==fb)){goto L1c9f69d;}
L1c9f69b:;
M8(eax,0)=(u8)ecx;
L1c9f69d:;
eax=M32(ebp,8);
edx=0;
ebx=M32(ebp-0x18u,0);
esi=M8(eax+0x2a42e84u,0);
eax=M32(ebx,0);
ecx=esi;
ecx=ecx-M32(ebp-0x14u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax+ecx;
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1c9f6b6);eax=(u32)(n/d);edx=(u32)(n%d);}
{u8 a=M8(ebx,11),b=0x8u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M8(ebx,11);
M32(ebx,0)=eax;
if((ca<cb)){goto L1c9f6d4;}
L1c9f6c4:;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx*eax;
M32(ebx,4)=edx;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1c9f6d4:;
edx=edx*eax;
edx=edx+0x7u;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebx,4)=edx;
ebx=M32(esp,0);esp+=4;
L1c9f6e1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1c9f6f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1c9f6f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=M32(ecx,288);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,296);
ebx=edx;
edx=M32(ecx,292);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M8(esi,0)=0x3u;
edi=edx;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x8u,0)=edx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1c9f73b;}
L1c9f723:;
M32(ebp-0x4u,0)=ebx;
L1c9f726:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 n=1;u8 a=(u8)edx;u8 r=(u8)((u32)a>>n);edx=(edx&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)edx);
M8(esi,0)=(u8)ecx;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9f726;}
L1c9f738:;
edx=M32(ebp-0x8u,0);
L1c9f73b:;
ebx=M32(ebp,8);
ecx=M32(ebp-0x4u,0);
M32(ebp,8)=ebx;
{u32 t=(ebp+8),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c9f8e1;}
L1c9f74f:;
{u32 a=M32(ebp,8),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c9f8b1;}
L1c9f759:;
edx=(esi+ecx);
M32(ebp-0xcu,0)=edx;
edx=M32(ebp-0x8u,0);
ecx=ecx+edx;
M32(ebp-0x8u,0)=ecx;
ecx=(edx-0x1u);
ecx=ecx+ebx;
{u32 a=M32(ebp-0xcu,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c9f77f;}
L1c9f771:;
ecx=(ebx-0x1u);
ecx=ecx+esi;
{u32 a=ecx,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c9f8ae;}
L1c9f77f:;
ecx=M32(ebp-0x4u,0);
ecx=ecx+eax;
M32(ebp-0x8u,0)=ecx;
ecx=(ebx-0x1u);
ecx=ecx+eax;
{u32 a=M32(ebp-0xcu,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c9f79f;}
L1c9f791:;
ecx=(ebx-0x1u);
ecx=ecx+esi;
{u32 a=ecx,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c9f8ae;}
L1c9f79f:;
ecx=M32(ebp-0x4u,0);
ecx=ecx+edi;
M32(ebp-0x8u,0)=ecx;
ecx=(ebx-0x1u);
ecx=ecx+edi;
{u32 a=M32(ebp-0xcu,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1c9f7bf;}
L1c9f7b1:;
ecx=(ebx-0x1u);
ecx=ecx+esi;
{u32 a=ecx,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c9f8ae;}
L1c9f7bf:;
ecx=M32(ebp,8);
x3=MV(0x3994ac0u,0);
ecx=ecx&0x7u;
M32(ebp,8)=ebx;
{u32 t=(ebp+8),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=0x1u;
x4=v_d(ecx);
ecx=M32(ebp-0x4u,0);

L1c9f7e0:;
x2=v_d(M32(eax,0));
x0=(V){0,0,0,0};
x1=v_d(M32(edx,0));
ecx=ecx+0x8u;
x1=S_punpcklbw(x1,x0);
x2=S_punpcklbw(x2,x0);
x1=S_punpcklwd(x1,x0);
x2=S_punpcklwd(x2,x0);
x2=S_paddd(x2,x1);
x1=v_d(M32(edi,0));
x0=S_pcmpgtd(x0,x2);
x0=S_pand(x0,x3);
x0=S_paddd(x0,x2);
x2=v_d(M32(eax,4));
x0=S_psrad(x0,v_lo64(x4));
eax=eax+0x8u;
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
x0=S_pand(x0,MV(0x3997a30u,0));
x0=S_packuswb(x0,x0);
x1=S_psubb(x1,x0);
x0=(V){0,0,0,0};
x2=S_punpcklbw(x2,x0);
M32(esi,0)=x1[0];
x1=v_d(M32(edx,4));
edx=edx+0x8u;
x1=S_punpcklbw(x1,x0);
x1=S_punpcklwd(x1,x0);
x2=S_punpcklwd(x2,x0);
x2=S_paddd(x2,x1);
x1=v_d(M32(edi,4));
x0=S_pcmpgtd(x0,x2);
edi=edi+0x8u;
x0=S_pand(x0,x3);
x0=S_paddd(x0,x2);
x0=S_psrad(x0,v_lo64(x4));
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
x0=S_pand(x0,MV(0x3997a30u,0));
x0=S_packuswb(x0,x0);
x1=S_psubb(x1,x0);
M32(esi,4)=x1[0];
esi=esi+0x8u;
{u32 a=ecx,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1c9f7e0;}
L1c9f8a8:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1c9f8e1;}
L1c9f8ac:;
goto L1c9f8b1;
L1c9f8ae:;
ecx=M32(ebp-0x4u,0);
L1c9f8b1:;
edx=edx-eax;
edi=edi-eax;
esi=esi-eax;
M32(ebp-0x8u,0)=edx;
ebx=ebx-ecx;

L1c9f8c0:;
edx=M8(edx+eax,0);
eax=(eax+1);
ecx=M8(eax-0x1u,0);
edx=edx+ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi+eax-0x1u,0));
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)edx);
edx=M32(ebp-0x8u,0);
M8(esi+eax-0x1u,0)=(u8)ecx;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1c9f8c0;}
L1c9f8e1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}

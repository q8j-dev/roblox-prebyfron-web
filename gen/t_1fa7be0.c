#include "web.h"
u32 f_1f498f0(u32,u32);
u32 f_1f499c0(u32,u32);
u32 f_1fa7020(u32,u32);
u32 f_1fa7120(u32,u32);
u32 f_1fa7d30(u32,u32);
u32 f_1faa8b0(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_1fa7be0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L1fa7be0:;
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
esp-=4;M32(esp,0)=0x2811685u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x14u,0)=esi;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fa7c5e;}
L1fa7c1a:;
x0=(V){0,0,0,0};
M32(ebp-0x2cu,0)=0x394db5cu;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x28u,0)=edx;
MV(ebp-0x24u,0)=x0;
eax=__builtin_bswap32(M32(esp,0));esp+=4;
M32(ebp-0x24u,0)=eax;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x2cu);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1fa7c4a)g_esp=esp;eax=f_1fa7120(ecx,0);esp+=12;edx=RG(edx);
eax=esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1fa7c5e:;
{u32 a=edx,b=0x17u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fa7ca0;}
L1fa7c63:;
x0=MV(0x294797cu,0);
M32(ebp-0x2cu,0)=0x394db5cu;
M32(ebp-0x28u,0)=edx;
MV(ebp-0x24u,0)=x0;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x2cu);
M32(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1fa7c8c)g_esp=esp;eax=f_1fa7120(ecx,0);esp+=12;edx=RG(edx);
eax=esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1fa7ca0:;
CP(0x1fa7ca5)g_esp=esp;eax=f_1fa7020(ecx,0);esp+=4;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1fa7cc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1fa7cc0:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1fa7cfd;}
L1fa7cc6:;
switch(ecx){case 0:goto L1fa7ccd;case 1:goto L1fa7cd3;case 2:goto L1fa7cd9;case 3:goto L1fa7cdf;case 4:goto L1fa7ce5;case 5:goto L1fa7ceb;case 6:goto L1fa7cf1;case 7:goto L1fa7cf7;default:BADJMP(0x1fa7cc6,ecx);}
L1fa7ccd:;
eax=0x2u;
esp+=4;return eax;
L1fa7cd3:;
eax=0x3u;
esp+=4;return eax;
L1fa7cd9:;
eax=0x5u;
esp+=4;return eax;
L1fa7cdf:;
eax=0x8u;
esp+=4;return eax;
L1fa7ce5:;
eax=0x9u;
esp+=4;return eax;
L1fa7ceb:;
eax=0xau;
esp+=4;return eax;
L1fa7cf1:;
eax=0x17u;
esp+=4;return eax;
L1fa7cf7:;
eax=0xeu;
esp+=4;return eax;
L1fa7cfd:;
eax=0x1u;
esp+=4;return eax;
}
u32 f_1fa7d30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1fa7d30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=edx;
esi=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fa7d6e;}
L1fa7d3d:;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=(ecx+6);
L1fa7d44:;
ecx=(u32)(i32)(i16)M16(eax-0x4u,0);
eax=(eax+8);
edx=(u32)(i32)(i16)M16(eax-0xeu,0);
edx=edx+ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M16(edi+esi*4,0)=(u16)edx;
edx=(u32)(i32)(i16)M16(eax-0xau,0);
ecx=(u32)(i32)(i16)M16(eax-0x8u,0);
edx=edx+ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M16(edi+esi*4,2)=(u16)edx;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1fa7d44;}
L1fa7d6d:;
edi=M32(esp,0);esp+=4;
L1fa7d6e:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1fa7d80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1fa7d80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,12)=ebx;
eax=M32(ebx,32);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1fa7dde;}
L1fa7d98:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fa7dde;}
L1fa7d9d:;
{u8 a=M8(ebx,15420),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fa7dd0;}
L1fa7da6:;
ecx=ebx;
CP(0x1fa7dad)g_esp=esp;eax=f_1f499c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebx,32);
esi=eax;
ecx=M32(esp,12);
ebx=M32(ebx,24);
SG(ebx);CP(0x1fa7dbe)g_esp=esp;eax=f_1f498f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edx=ebx;
ecx=eax;
CP(0x1fa7dc9)g_esp=esp;eax=f_1faa8b0(ecx,edx);esp+=4;edx=RG(edx);
ebx=M32(esp,20);
esp=esp+0x8u;
L1fa7dd0:;
M32(ebx,32)=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1fa7dde:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fa7e18;}
L1fa7de3:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fa7e18;}
L1fa7de8:;
{u8 a=M8(ebx,15420),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fa7e11;}
L1fa7df1:;
ecx=ebx;
CP(0x1fa7df8)g_esp=esp;eax=f_1f499c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebx,24);
ecx=ebx;
esi=eax;
SG(ebx);CP(0x1fa7e04)g_esp=esp;eax=f_1f498f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
edx=edi;
ecx=eax;
CP(0x1fa7e0e)g_esp=esp;eax=f_1fa7d30(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
L1fa7e11:;
M32(ebx,32)=0x2u;
L1fa7e18:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1fa7e20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1fa7e20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
edx=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=edx;
{u32 a=M32(esi,32),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fa7ee6;}
L1fa7e3a:;
ecx=M32(esi,24);
eax=ecx;
eax=eax*edx;
{u32 a=eax,b=0x1e00u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1fa7ee6;}
L1fa7e4d:;
{u8 a=M8(esi,15420),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fa7ee3;}
L1fa7e5a:;
{u32 b=0xffffffffu,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
M32(ebp-0x4u,0)=ecx;
if(((i32)fr<0)){goto L1fa7ee3;}
L1fa7e66:;
eax=edx;
{u32 a=eax;u32 r=0-a;eax=r;}
eax=eax+eax;
M32(ebp-0x8u,0)=eax;
eax=ecx;
ebx=M32(ebp-0x8u,0);
eax=eax*edx;
eax=eax+0x1eu;
eax=(esi+eax*2);
M32(ebp-0xcu,0)=eax;
L1fa7e80:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fa7ed6;}
L1fa7e84:;
edi=eax;
ebx=edx;
L1fa7e88:;
ecx=esi;
SG(ebx);CP(0x1fa7e8f)g_esp=esp;eax=f_1f498f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(esi,15420),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x4u,0);
eax=M16(eax+ecx*2,0);
M32(ebp-0x10u,0)=eax;
if((fa==fb)){goto L1fa7ec2;}
L1fa7ea2:;
esp-=4;M32(esp,0)=0x3c00u;
eax=(esi+60);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1fa7eb2)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x10u,0);
esp=esp+0xcu;
ecx=M32(ebp-0x4u,0);
M8(esi,15420)=0x0u;
L1fa7ec2:;
M16(edi,0)=(u16)eax;
edi=edi+0x2u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1fa7e88;}
L1fa7ecd:;
edx=M32(ebp-0x14u,0);
eax=M32(ebp-0xcu,0);
ebx=M32(ebp-0x8u,0);
L1fa7ed6:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax+ebx;
M32(ebp-0x4u,0)=ecx;
M32(ebp-0xcu,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1fa7e80;}
L1fa7ee3:;
M32(esi,32)=edx;
L1fa7ee6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1fa7ef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1fa7ef0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=(edx&0xffff00ffu)|((u32)(u8)(M8(ebp,8))<<8);
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1fa801c;}
L1fa7f04:;
{u8 a=(u8)(edx>>8),b=(u8)(edx>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1fa8017;}
L1fa7f0c:;
{u8 a=M8(esi,15420),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fa8017;}
L1fa7f19:;
x1=v_d(M32(0x398f880u,0));
ecx=M32(esi,24);
x2=v_d(M32(0x398fe6cu,0));
esp-=4;M32(esp,0)=edi;
edi=0x80u;
M32(ebp-0x8u,0)=x1[0];
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1fa7f67;}
L1fa7f3b:;
edi=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fa7f67;}
L1fa7f41:;
x0=v_d(edi);
eax=edi;
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x1=x2;
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
M32(ebp-0x8u,0)=x1[0];
L1fa7f67:;
x0=(V){0,0,0,0};
M32(ebp-0x10u,0)=x0[0];
{u8 a=(u8)(edx>>8),b=(u8)(edx>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1fa7f84;}
L1fa7f73:;
x1=S_xorps(x1,MV(0x399a9d0u,0));
M32(ebp-0x10u,0)=x2[0];
M32(ebp-0x8u,0)=x1[0];
L1fa7f84:;
eax=ecx;
{u8 a=(u8)(edx>>8),b=(u8)(edx>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){eax=edi;}
ecx=ecx-edi;
M32(ebp-0x4u,0)=eax;
eax=0;
{u8 a=(u8)(edx>>8),b=(u8)(edx>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){ecx=eax;}
M32(ebp-0xcu,0)=ecx;
ecx=esi;
CP(0x1fa7fa1)g_esp=esp;eax=f_1f499c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(esi,32);
edi=0;
M32(ebp-0x14u,0)=edi;
edx=eax;
M32(ebp-0x18u,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fa8016;}
L1fa7fb2:;
ecx=M32(ebp-0xcu,0);
eax=M32(ebp-0x4u,0);
x2=v_d(M32(ebp-0x8u,0));
x3=v_d(M32(ebp-0x10u,0));
ecx=ecx*esi;
eax=eax*esi;
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x4u,0)=eax;

L1fa7fd0:;
x1=x3;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1fa800b;}
L1fa7fd7:;
eax=(ecx+edi);
edi=M32(ebp-0x4u,0);
edx=(edx+eax*2);
L1fa7fe0:;
eax=(u32)(i32)(i16)M16(edx,0);
x1=S_addss(x1,x2);
ecx=ecx+esi;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
eax=S_tt(v_f(x0));
M16(edx,0)=(u16)eax;
edx=(edx+esi*2);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1fa7fe0;}
L1fa8002:;
edi=M32(ebp-0x14u,0);
eax=M32(ebp-0x4u,0);
edx=M32(ebp-0x18u,0);
L1fa800b:;
ecx=M32(ebp-0xcu,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x14u,0)=edi;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1fa7fd0;}
L1fa8016:;
edi=M32(esp,0);esp+=4;
L1fa8017:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1fa801c:;
{u8 a=(u8)(edx>>8),b=(u8)(edx>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1fa7f0c;}
L1fa8024:;
M8(esi,15420)=0x1u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}

#include "web.h"
u32 f_7101e0(u32,u32);
u32 f_74b6e0(u32,u32);
u32 f_74b7b0(u32,u32);
u32 f_7734a0(u32,u32);
u32 f_97c400(u32,u32);
u32 f_1b7cf30(u32,u32);
u32 f_1b7f9f0(u32,u32);
u32 f_1b7fcf0(u32,u32);
u32 f_269fa30(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a9157(u32,u32);
u32 f_26af6c9(u32,u32);
u32 f_26b1a90(u32,u32);
u32 f_26bb692(u32,u32);
u32 f_26d6d70(u32,u32);
u32 f_26e2fb0(u32,u32);
u32 f_1b7eb70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b7eb70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
M32(ebp-0x10u,0)=edx;
esi=edi;
edx=0;
M32(ebp-0x8u,0)=ecx;
ecx=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7ebc6;}
L1b7eb92:;
eax=M32(ecx,0);
eax=__builtin_bswap32(eax);
{u32 a=eax,b=0x10000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7ebb7;}
L1b7eb9d:;
{u32 a=eax,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7ebab;}
L1b7eba4:;
eax=0x1u;
goto L1b7ebbc;
L1b7ebab:;
{u32 a=eax,b=0x800u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax+0x3u;
goto L1b7ebbc;
L1b7ebb7:;
eax=0x4u;
L1b7ebbc:;
{u32 a=esi;u32 r=a-1;esi=r;}
edx=edx+eax;
ecx=ecx+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7eb92;}
L1b7ebc6:;
eax=(edx+1);
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=eax;
CP(0x1b7ebd2)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7ebe5;}
L1b7ebdc:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1b7ebe5:;
edx=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7ec90;}
L1b7ebef:;

L1b7ebf0:;
eax=M32(ebx,0);
eax=__builtin_bswap32(eax);
{u32 a=eax,b=0x10000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7ec4e;}
L1b7ebfb:;
{u32 a=eax,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7ec07;}
L1b7ec02:;
M8(edx,0)=(u8)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
goto L1b7ec7e;
L1b7ec07:;
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
ecx=(edx+2);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0x3fu);
M32(ebp,12)=ecx;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx|0x80u);
{u32 a=eax,b=0x800u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7ec2d;}
L1b7ec1c:;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax|0xc0u);
M8(edx,1)=(u8)ebx;
ebx=M32(ebp,8);
M8(edx,0)=(u8)eax;
edx=ecx;
goto L1b7ec7e;
L1b7ec2d:;
ecx=eax;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3fu);
{u32 n=12;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax|0x80u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0xe0u);
M8(edx,1)=(u8)eax;
eax=M32(ebp,12);
M8(edx,0)=(u8)ecx;
edx=edx+0x3u;
M8(eax,0)=(u8)ebx;
ebx=M32(ebp,8);
goto L1b7ec7e;
L1b7ec4e:;
ecx=eax;
{u32 n=18;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0xf0u);
M8(edx,0)=(u8)ecx;
ecx=eax;
{u32 n=12;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x3fu);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x80u);
M8(edx,1)=(u8)ecx;
ecx=eax;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3fu);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x3fu);
eax=(eax&0xffffff00u)|(u8)((u8)eax|0x80u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x80u);
M8(edx,3)=(u8)eax;
M8(edx,2)=(u8)ecx;
edx=edx+0x4u;
L1b7ec7e:;
{u32 a=edi;u32 r=a-1;edi=r;}
ebx=ebx+0x4u;
M32(ebp,8)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7ebf0;}
L1b7ec8d:;
eax=M32(ebp-0x4u,0);
L1b7ec90:;
ecx=M32(ebp-0x8u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M8(edx,0)=0x0u;
M32(ecx,0)=eax;
ecx=M32(ebp-0x10u,0);
eax=M32(ebp-0xcu,0);
ebx=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1b7ecb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b7ecb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
ebx=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7ee7e;}
L1b7ecc5:;
esp-=4;M32(esp,0)=edi;
edi=0xff3fu;

L1b7ecd0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,0));
M8(ebp,11)=(u8)ecx;
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7ed3f;}
L1b7ecda:;
ecx=(u8)ecx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M16(eax,0)=(u16)ecx;
{u32 a=esi;u32 r=a-1;esi=r;}
eax=eax+0x2u;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7ee75;}
L1b7ecee:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7ee75;}
L1b7ecf7:;

L1b7ed00:;
ecx=M32(ebx,0);
{u32 a=ecx,b=0x80808080u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7ee75;}
L1b7ed0e:;
ecx=(u8)ecx;
esi=esi-0x4u;
M16(eax,0)=(u16)ecx;
ecx=M8(ebx,1);
M16(eax,2)=(u16)ecx;
ecx=M8(ebx,2);
M16(eax,4)=(u16)ecx;
ecx=M8(ebx,3);
ebx=ebx+0x4u;
M16(eax,6)=(u16)ecx;
eax=eax+0x8u;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7ed00;}
L1b7ed3a:;
goto L1b7ee75;
L1b7ed3f:;
edx=(u8)ecx;
ecx=(edx-0xc0u);
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7ed86;}
L1b7ed4d:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7ed86;}
L1b7ed52:;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(ebx,1))<<8);
ecx=(ecx&0xffffff00u)|(u8)((u8)(ecx>>8));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7ed86;}
L1b7ed5f:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp,11));
ecx=(ecx&0xffff00ffu)|((u32)(u8)((u8)(ecx>>8)&0x3fu)<<8);
edx=(u8)ecx;
ebx=ebx+0x2u;
edx=(edx&0xffff0000u)|(u16)((u16)edx&(u16)edi);
ecx=(u8)(ecx>>8);
{u32 n=6;u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)ecx);
M16(eax,0)=(u16)edx;
eax=eax+0x2u;
esi=esi-0x2u;
goto L1b7ee75;
L1b7ed86:;
ecx=(edx-0xe0u);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7ede0;}
L1b7ed91:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7ede0;}
L1b7ed96:;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(ebx,1))<<8);
ecx=(ecx&0xffffff00u)|(u8)((u8)(ecx>>8));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7ede0;}
L1b7eda3:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,2));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7ede0;}
L1b7edae:;
ecx=(ecx&0xffff00ffu)|((u32)(u8)((u8)(ecx>>8)&0x3fu)<<8);
edx=(u8)(ecx>>8);
ecx=M8(ebp,11);
{u32 n=6;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)ecx);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,2));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x3fu);
{u32 n=6;u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(u8)ecx;
ebx=ebx+0x3u;
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)ecx);
M16(eax,0)=(u16)edx;
eax=eax+0x2u;
esi=esi-0x3u;
goto L1b7ee75;
L1b7ede0:;
ecx=(edx-0xf0u);
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7ee73;}
L1b7edef:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7ee73;}
L1b7edf4:;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(ebx,1))<<8);
ecx=(ecx&0xffffff00u)|(u8)((u8)(ecx>>8));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7ee73;}
L1b7ee01:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,2));
M8(ebp,11)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7ee73;}
L1b7ee0f:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,3));
M8(ebp-0x1u,0)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7ee73;}
L1b7ee1d:;
edx=edx&0xffffff0fu;
ecx=(u8)(ecx>>8);
ecx=ecx&0x3fu;
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|ecx;
ebx=ebx+0x4u;
ecx=M8(ebp,11);
ecx=ecx&0x3fu;
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|ecx;
ecx=M8(ebp-0x1u,0);
ecx=ecx&0x3fu;
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|ecx;
ecx=(edx-0x10000u);
edx=edx&0x3ffu;
{u32 n=10;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx-0x2400u;
ecx=ecx-0x2800u;
M16(eax,2)=(u16)edx;
M16(eax,0)=(u16)ecx;
eax=eax+0x4u;
esi=esi-0x4u;
goto L1b7ee75;
L1b7ee73:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
L1b7ee75:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7ecd0;}
L1b7ee7d:;
edi=M32(esp,0);esp+=4;
L1b7ee7e:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1b7ee90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b7ee90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=edx;
esi=ecx;
edx=M32(ebp,8);
ecx=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1b7eea6)g_esp=esp;eax=f_1b7f9f0(ecx,edx);esp+=4;
esp=esp+0x8u;
edx=eax;
{u8 a=M8(ebp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7ef84;}
L1b7eeb5:;
eax=eax-esi;
ecx=esi;
eax=eax+0x3u;
esp-=4;M32(esp,0)=ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ebx=0;
esp-=4;M32(esp,0)=edi;
edi=0;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){eax=ebx;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7ef71;}
L1b7eed2:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7ef71;}
L1b7eedb:;
x5=MV(0x3997a20u,0);
ebx=0x10u;
x6=MV(0x39978c0u,0);
eax=eax&0xfffffff8u;
x3=v_d(ebx);
ebx=0x8u;
x4=v_d(ebx);

L1b7ef00:;
x1=MV(ecx,0);
edi=edi+ebx;
x2=x6;
x2=S_pand(x2,x1);
x0=x1;
x0=S_pslld(x0,v_lo64(x3));
x2=S_por(x2,x0);
x0=x5;
x0=S_pand(x0,x1);
x1=S_psrld(x1,v_lo64(x3));
x2=S_pslld(x2,v_lo64(x4));
x0=S_por(x0,x1);
x0=S_psrld(x0,v_lo64(x4));
x2=S_por(x2,x0);
MV(ecx,0)=x2;
x1=MV(ecx,16);
x2=x6;
x0=x1;
x2=S_pand(x2,x1);
x0=S_pslld(x0,v_lo64(x3));
x2=S_por(x2,x0);
x0=x5;
x0=S_pand(x0,x1);
x1=S_psrld(x1,v_lo64(x3));
x2=S_pslld(x2,v_lo64(x4));
x0=S_por(x0,x1);
x0=S_psrld(x0,v_lo64(x4));
x2=S_por(x2,x0);
MV(ecx,16)=x2;
ecx=ecx+0x20u;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7ef00;}
L1b7ef71:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7ef84;}
L1b7ef77:;
eax=M32(ecx,0);
eax=__builtin_bswap32(eax);
M32(ecx,0)=eax;
ecx=ecx+0x4u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7ef77;}
L1b7ef84:;
edx=edx-esi;
edx=edx&0xfffffffcu;
eax=edx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1b7ef90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b7ef90:;
esp-=4;M32(esp,0)=ebx;
ebx=(ebx&0xffff00ffu)|((u32)(u8)(M8(ecx,0))<<8);
edx=0;
eax=(u8)(ebx>>8);
esp-=4;M32(esp,0)=esi;
{u8 a=M8(eax+0x2a02868u,0),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7efb2;}
L1b7efa2:;
ebx=(ebx&0xffff00ffu)|((u32)(u8)(M8(ecx,1))<<8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(u8)(ebx>>8);
{u8 a=M8(eax+0x2a02868u,0),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7efa2;}
L1b7efb2:;
{u8 a=(u8)(ebx>>8),b=0x2bu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7efc0;}
L1b7efb7:;
{u8 a=(u8)(ebx>>8),b=0x2du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7efc0;}
L1b7efbc:;
eax=0;
goto L1b7efc5;
L1b7efc0:;
eax=0x1u;
L1b7efc5:;
ebx=(ebx&0xffffff00u)|(u8)(M8(ecx+eax,0));
ecx=ecx+eax;
{u8 a=(u8)ebx,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7f039;}
L1b7efcf:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
eax=(eax&0xffffff00u)|(u8)((u8)eax|0x20u);
{u8 a=(u8)eax,b=0x78u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7f027;}
L1b7efd8:;
ecx=ecx+0x2u;
{u8 a=M8(ecx,0),b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7efe6;}
L1b7efdf:;

L1b7efe0:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=M8(ecx,0),b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7efe0;}
L1b7efe6:;
esp-=4;M32(esp,0)=edi;
edi=ecx;

L1b7eff0:;
esi=(u32)(i32)(i8)M8(ecx,0);
eax=(esi-0x30u);
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7f006;}
L1b7effb:;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+0xffffffd0u;
edx=edx+esi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
goto L1b7eff0;
L1b7f006:;
esi=esi|0x20u;
eax=(esi-0x61u);
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7f01c;}
L1b7f011:;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+0xffffffa9u;
edx=edx+esi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
goto L1b7eff0;
L1b7f01c:;
ecx=ecx-edi;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(((fa>fb)?1:0));
goto L1b7f07c;
L1b7f027:;
{u8 a=(u8)ebx,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7f039;}
L1b7f02c:;

L1b7f030:;
ebx=(ebx&0xffffff00u)|(u8)(M8(ecx,1));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)ebx,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7f030;}
L1b7f039:;
eax=(u32)(i32)(i8)(u8)ebx;
esi=ecx;
eax=eax-0x30u;
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7f061;}
L1b7f046:;
eax=(u32)(i32)(i8)(u8)ebx;
edx=(edx+edx*4);
ebx=(ebx&0xffffff00u)|(u8)(M8(ecx,1));
edx=(edx-0x18u);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=(eax+edx*2);
eax=(u32)(i32)(i8)(u8)ebx;
eax=eax-0x30u;
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7f046;}
L1b7f061:;
ecx=ecx-esi;
{u32 a=ecx,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7f07a;}
L1b7f068:;
if((fa!=fb)){goto L1b7f076;}
L1b7f06a:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)eax,b=0x34u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L1b7f07a;}
L1b7f070:;
if((fa!=fb)){goto L1b7f076;}
L1b7f072:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1b7f07a;}
L1b7f076:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto L1b7f07c;
L1b7f07a:;
eax=(eax&0xffffff00u)|(u8)(0);
L1b7f07c:;
esi=M32(esp,0);esp+=4;
{u8 a=(u8)(ebx>>8),b=0x2du;u8 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(esp,0);esp+=4;
if((fa!=fb)){goto L1b7f09c;}
L1b7f083:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7f094;}
L1b7f087:;
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b7f094;}
L1b7f08f:;
{u32 a=edx;u32 r=0-a;edx=r;}
eax=edx;
esp+=4;SG(edx);return eax;
L1b7f094:;
edx=0x80000000u;
eax=edx;
esp+=4;SG(edx);return eax;
L1b7f09c:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7f0a8;}
L1b7f0a0:;
{u32 a=edx,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b7f0ad;}
L1b7f0a8:;
edx=0x7fffffffu;
L1b7f0ad:;
eax=edx;
esp+=4;SG(edx);return eax;
}
u32 f_1b7f0b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;u32 sf=0;u32 of=0;
L1b7f0b0:;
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
esp-=4;M32(esp,0)=0x27f1a0du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x68u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
esi=ecx;
M32(ebp-0x28u,0)=edx;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x1cu,0)=0x0u;
eax=M32(edi,0);
M32(ebp-0x24u,0)=0x0u;
eax=M32(eax,4);
{u8 a=M8(eax+edi,12),b=0x6u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7f111;}
L1b7f106:;
M32(esi,0)=0x2u;
goto L1b7f5b9;
L1b7f111:;
eax=(ebp-0x60u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1b7f11c)g_esp=esp;eax=f_74b6e0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=M32(eax,8);
{u32 b=M32(eax,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=M32(eax,12);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(eax,4),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1b7f171;}
L1b7f12b:;
if(((i32)fr<0)){goto L1b7f131;}
L1b7f12d:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;}
if(!0){goto L1b7f171;}
L1b7f131:;
eax=M32(edi,0);
edx=0;
esp-=4;M32(esp,0)=0x0u;
ecx=M32(eax,4);
eax=0x4u;
ecx=ecx+edi;
{u32 a=M32(ecx,56),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=edx;}
esp-=4;M32(esp,0)=eax;
CP(0x1b7f14d)g_esp=esp;eax=f_7101e0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=(ebp-0x24u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x1cu);
CP(0x1b7f15b)g_esp=esp;eax=f_1b7fcf0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7f5b7;}
L1b7f166:;
esi=M32(ebp-0x1cu,0);
edx=M32(ebp-0x24u,0);
goto L1b7f286;
L1b7f171:;
eax=(ebp-0x48u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1b7f17c)g_esp=esp;eax=f_74b6e0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=edi;
CP(0x1b7f189)g_esp=esp;eax=f_74b7b0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x78u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1b7f194)g_esp=esp;eax=f_74b6e0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x48u,0);
ecx=M32(eax,8);
{u32 b=M32(ebp-0x48u,0),a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(eax,12);
{u32 c=(ca<cb)?1:0;u32 b=M32(ebp-0x44u,0),a=edx;u32 r=(u32)(a-b-c);edx=r;}
{u32 b=M32(ebp-0x40u,0),a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=M32(ebp-0x3cu,0),a=edx;u32 r=(u32)(a-b-c);edx=r;}
{u32 b=M32(eax,0),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x24u,0)=ecx;
ecx=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(eax,4),a=edx;u32 r=(u32)(a+b+c);edx=r;}
esp=esp-0x18u;
eax=esp;
M32(ebp-0x1cu,0)=edx;
MV(eax,0)=x0;
x0=v_q(M64(ebp-0x38u,0));
M64(eax,16)=v_lo64(x0);
CP(0x1b7f1ce)g_esp=esp;eax=f_7734a0(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,0);
eax=M32(eax,4);
{u8 a=M8(eax+edi,12),b=0x6u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7f5b2;}
L1b7f1de:;
ecx=M32(ebp-0x48u,0);
{u32 b=M32(ebp-0x40u,0),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(ebp-0x44u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x3cu,0),a=eax;u32 r=(u32)(a+b+c);eax=r;zf=((i32)r==0);sf=((i32)r<0);of=((i32)((a^r)&(b^r))<0);}
M32(ebp-0x2cu,0)=eax;
if(sf){goto L1b7f5b2;}
L1b7f1f3:;
if(!(zf||sf!=of)){goto L1b7f1fd;}
L1b7f1f5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;}
if(0){goto L1b7f5b2;}
L1b7f1fd:;
ecx=M32(ebp-0x1cu,0);
edx=0;
eax=M32(ebp-0x24u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7f5dc;}
L1b7f20d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1b7f5dc;}
L1b7f215:;
if(((i32)fr>0)){goto L1b7f21f;}
L1b7f217:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;}
if(0){goto L1b7f5dc;}
L1b7f21f:;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x1b7f226)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
M32(ebp-0x1cu,0)=0x18aa090u;
esp=esp+0x4u;
M32(ebp-0x20u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7f24b;}
L1b7f240:;
eax=(esi+3);
esi=M32(ebp-0x18u,0);
goto L1b7f5b7;
L1b7f24b:;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1b7f258)g_esp=esp;eax=f_97c400(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,0);
eax=M32(eax,4);
ecx=M32(eax+edi,12);
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7f5a6;}
L1b7f26e:;
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7f27c;}
L1b7f273:;
{u8 a=(u8)ecx,b=0x6u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7f5a6;}
L1b7f27c:;
edx=M32(edi,8);
M32(ebp-0x4u,0)=0xffffffffu;
L1b7f286:;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7f38b;}
L1b7f28f:;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(esi,0))<<8);
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(esi,1))<<8);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,2));
eax=(eax&0xffffff00u)|(u8)(M8(esi,3));
{u8 a=(u8)(ecx>>8),b=(u8)(ecx>>8);u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7f2d8;}
L1b7f29e:;
{u8 a=(u8)(eax>>8),b=(u8)(eax>>8);u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7f2d3;}
L1b7f2a2:;
{u8 a=(u8)ecx,b=0xfeu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7f2b9;}
L1b7f2a7:;
{u8 a=(u8)eax,b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7f38b;}
L1b7f2af:;
eax=0x6u;
goto L1b7f395;
L1b7f2b9:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7f38b;}
L1b7f2c1:;
{u8 a=(u8)eax,b=0x3cu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7f38b;}
L1b7f2c9:;
eax=0x6u;
goto L1b7f395;
L1b7f2d3:;
{u8 a=(u8)(eax>>8),b=0x3cu;u8 r=a-b;(void)r;fa=a;fb=b;}
goto L1b7f300;
L1b7f2d8:;
{u8 a=(u8)(ecx>>8),b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7f2f8;}
L1b7f2dd:;
{u8 a=(u8)(eax>>8),b=0xfeu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7f38b;}
L1b7f2e6:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7f2ee;}
L1b7f2ea:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7f326;}
L1b7f2ee:;
eax=0x2u;
goto L1b7f395;
L1b7f2f8:;
{u8 a=(u8)(ecx>>8),b=0xfeu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7f310;}
L1b7f2fd:;
{u8 a=(u8)(eax>>8),b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
L1b7f300:;
if((fa!=fb)){goto L1b7f38b;}
L1b7f306:;
eax=0x3u;
goto L1b7f395;
L1b7f310:;
{u8 a=(u8)(ecx>>8),b=0xefu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7f38b;}
L1b7f315:;
{u8 a=(u8)(ecx>>8),b=0x3cu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7f38b;}
L1b7f31a:;
{u8 a=(u8)(eax>>8),b=(u8)(eax>>8);u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7f32d;}
L1b7f31e:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7f2ee;}
L1b7f322:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7f2ee;}
L1b7f326:;
eax=0x5u;
goto L1b7f395;
L1b7f32d:;
{u8 a=(u8)(eax>>8),b=0x3fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7f38b;}
L1b7f332:;
{u8 a=(u8)ecx,b=0x78u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7f38b;}
L1b7f337:;
{u8 a=(u8)eax,b=0x6du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7f38b;}
L1b7f33b:;
{u32 a=edx,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7f38b;}
L1b7f340:;
{u8 a=M8(esi,4),b=0x6cu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7f38b;}
L1b7f346:;
eax=M8(esi,5);
{u8 a=M8(eax+0x2a02868u,0),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7f38b;}
L1b7f353:;
edi=0x6u;
{u32 a=edx,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b7f38b;}
L1b7f35d:;
eax=0x1u;
ecx=(esi+6);
eax=eax-esi;
M32(ebp-0x24u,0)=eax;

L1b7f370:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=0x3fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7f38b;}
L1b7f376:;
{u8 a=(u8)eax,b=0x65u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7f380;}
L1b7f37a:;
{u8 a=M8(ecx,1),b=0x6eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7f3c8;}
L1b7f380:;
eax=M32(ebp-0x24u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+ecx;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7f370;}
L1b7f38b:;
M8(edx+esi,0)=0x0u;
eax=0x1u;
{u32 a=edx;u32 r=a+1;edx=r;}
L1b7f395:;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x28u,0);
esp-=4;M32(esp,0)=0x54u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
edx=eax;
CP(0x1b7f3af)g_esp=esp;eax=f_1b7cf30(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x18u,0);
esp=esp+0x20u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1b7f3c8:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7f38b;}
L1b7f3cc:;
eax=(edi+1);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7f38b;}
L1b7f3d3:;
{u8 a=M8(eax+esi,0),b=0x6eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7f38b;}
L1b7f3d9:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7f38b;}
L1b7f3de:;
{u8 a=M8(eax+esi,0),b=0x63u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7f38b;}
L1b7f3e4:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7f38b;}
L1b7f3e9:;
{u8 a=M8(eax+esi,0),b=0x6fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7f38b;}
L1b7f3ef:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7f38b;}
L1b7f3f4:;
{u8 a=M8(eax+esi,0),b=0x64u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7f38b;}
L1b7f3fa:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7f38b;}
L1b7f3ff:;
{u8 a=M8(eax+esi,0),b=0x69u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7f38b;}
L1b7f405:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7f38b;}
L1b7f40a:;
{u8 a=M8(eax+esi,0),b=0x6eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7f38b;}
L1b7f414:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7f38b;}
L1b7f41d:;
{u8 a=M8(eax+esi,0),b=0x67u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7f38b;}
L1b7f427:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7f38b;}
L1b7f430:;
ecx=M8(eax+esi,0);
{u8 a=M8(ecx+0x2a02868u,0),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7f447;}
L1b7f43d:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7f430;}
L1b7f442:;
goto L1b7f38b;
L1b7f447:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7f38b;}
L1b7f44f:;
{u8 a=M8(eax+esi,0),b=0x3du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7f38b;}
L1b7f459:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7f480;}
L1b7f45e:;

L1b7f460:;
ecx=M8(eax+esi,0);
{u8 a=M8(ecx+0x2a02868u,0),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7f474;}
L1b7f46d:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7f460;}
L1b7f472:;
goto L1b7f480;
L1b7f474:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7f480;}
L1b7f478:;
{u8 a=M8(eax+esi,0),b=0x22u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(0x22u);
if((fa==fb)){goto L1b7f482;}
L1b7f480:;
ecx=(ecx&0xffffff00u)|(u8)(0x27u);
L1b7f482:;
M8(ebp-0x11u,0)=(u8)ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7f38b;}
L1b7f48d:;
{u8 a=M8(eax+esi,0),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7f38b;}
L1b7f496:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x24u,0)=eax;
edi=(eax+esi);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7f4b3;}
L1b7f4a1:;
ecx=M8(eax+esi,0);
{u8 a=M8(ecx+0x2a02868u,0),b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7f4b3;}
L1b7f4ae:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7f4a1;}
L1b7f4b3:;
ecx=eax;
ecx=ecx-M32(ebp-0x24u,0);
M32(ebp-0x24u,0)=ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7f38b;}
L1b7f4c3:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
{u8 a=M8(eax+esi,0),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x24u,0);
if((fa!=fb)){goto L1b7f38b;}
L1b7f4d2:;
{u32 a=ecx,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7f54b;}
L1b7f4d7:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax|0x20u);
{u8 a=(u8)eax,b=0x69u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7f38b;}
L1b7f4e3:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,1));
eax=(eax&0xffffff00u)|(u8)((u8)eax|0x20u);
{u8 a=(u8)eax,b=0x73u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7f38b;}
L1b7f4f0:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,2));
eax=(eax&0xffffff00u)|(u8)((u8)eax|0x20u);
{u8 a=(u8)eax,b=0x6fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7f38b;}
L1b7f4fd:;
{u8 a=M8(edi,3),b=0x2du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7f38b;}
L1b7f507:;
{u8 a=M8(edi,4),b=0x38u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7f38b;}
L1b7f511:;
{u8 a=M8(edi,5),b=0x38u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7f38b;}
L1b7f51b:;
{u8 a=M8(edi,6),b=0x35u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7f38b;}
L1b7f525:;
{u8 a=M8(edi,7),b=0x39u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7f38b;}
L1b7f52f:;
{u8 a=M8(edi,8),b=0x2du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7f38b;}
L1b7f539:;
{u8 a=M8(edi,9),b=0x31u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7f38b;}
L1b7f543:;
eax=(ecx-0x1u);
goto L1b7f395;
L1b7f54b:;
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7f38b;}
L1b7f554:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax|0x20u);
{u8 a=(u8)eax,b=0x6cu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7f38b;}
L1b7f560:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,1));
eax=(eax&0xffffff00u)|(u8)((u8)eax|0x20u);
{u8 a=(u8)eax,b=0x61u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7f38b;}
L1b7f56d:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,2));
eax=(eax&0xffffff00u)|(u8)((u8)eax|0x20u);
{u8 a=(u8)eax,b=0x74u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7f38b;}
L1b7f57a:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,3));
eax=(eax&0xffffff00u)|(u8)((u8)eax|0x20u);
{u8 a=(u8)eax,b=0x69u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7f38b;}
L1b7f587:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
eax=(eax&0xffffff00u)|(u8)((u8)eax|0x20u);
{u8 a=(u8)eax,b=0x6eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7f38b;}
L1b7f594:;
{u8 a=M8(edi,5),b=0x31u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7f38b;}
L1b7f59e:;
eax=(ecx+3);
goto L1b7f395;
L1b7f5a6:;
esp-=4;M32(esp,0)=esi;
CP(0x1b7f5ac)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x18u,0);
esp=esp+0x4u;
L1b7f5b2:;
eax=0x2u;
L1b7f5b7:;
M32(esi,0)=eax;
L1b7f5b9:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1b7f5dc:;
eax=0x3u;
goto L1b7f5b7;
}
u32 f_1b7f5f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1b7f5f0:;
eax=M32(ecx,28);
edx=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7f605;}
L1b7f5f9:;
eax=M32(ecx,44);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1b7f605;}
L1b7f601:;
eax=M16(edx,0);
esp+=4;SG(edx);return eax;
L1b7f605:;
eax=M32(ecx,0);
{u32 t=M32(eax,24);CP(0x1b7f60a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=(u16)eax;
esp+=4;SG(edx);return eax;
}
u32 f_1b7f610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1b7f610:;
eax=M32(ecx,28);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b7f632;}
L1b7f618:;
edx=M32(ecx,44);
eax=M32(edx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b7f632;}
L1b7f621:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(edx,0)=eax;
ecx=M32(ecx,28);
edx=M32(ecx,0);
eax=(edx+2);
M32(ecx,0)=eax;
eax=M16(edx,0);
esp+=4;SG(edx);return eax;
L1b7f632:;
eax=M32(ecx,0);
{u32 t=M32(eax,28);CP(0x1b7f637)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=(u16)eax;
esp+=4;SG(edx);return eax;
}
u32 f_1b7f640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b7f640:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=0;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7f6f9;}
L1b7f654:;
M32(ebp-0x4u,0)=0xd800u;
esp-=4;M32(esp,0)=ebx;

L1b7f660:;
eax=M16(edi,0);
ecx=eax;
M32(ebp-0x8u,0)=esi;
ebx=eax;
{u16 a=(u16)eax,b=M16(ebp-0x4u,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7f696;}
L1b7f670:;
eax=0x80u;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7f684;}
L1b7f67a:;
eax=0x1u;
{u32 a=edx;u32 r=a-1;edx=r;}
esi=esi+eax;
goto L1b7f6e9;
L1b7f684:;
eax=0x800u;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
eax=eax+0x3u;
esi=esi+eax;
goto L1b7f6e9;
L1b7f696:;
eax=(ebx-0xe000u);
{u32 a=eax,b=0x2000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7f6a9;}
L1b7f6a3:;
{u32 a=edx;u32 r=a-1;edx=r;}
esi=esi+0x3u;
goto L1b7f6e9;
L1b7f6a9:;
eax=(ebx-0xd800u);
{u32 a=eax,b=0x400u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7f6e8;}
L1b7f6b6:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7f6e8;}
L1b7f6bb:;
eax=M16(edi,2);
ebx=M32(ebp-0x8u,0);
eax=eax-0xdc00u;
{u32 a=eax,b=0x400u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&0x2u;
esi=(ebx+4);
ecx=ecx+0x2u;
{u32 a=eax,b=0x400u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){esi=ebx;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
edx=edx-eax;
goto L1b7f6ee;
L1b7f6e8:;
{u32 a=edx;u32 r=a-1;edx=r;}
L1b7f6e9:;
ecx=0x2u;
L1b7f6ee:;
edi=edi+ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7f660;}
L1b7f6f8:;
ebx=M32(esp,0);esp+=4;
L1b7f6f9:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1b7f710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b7f710:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7f877;}
L1b7f724:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=0xd800u;

L1b7f730:;
ecx=M16(ebx,0);
M32(ebp-0x8u,0)=esi;
eax=ecx;
{u16 a=(u16)ecx,b=(u16)edi;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7f7a9;}
L1b7f73d:;
{u32 a=eax,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7f747;}
L1b7f744:;
{u32 a=esi;u32 r=a+1;esi=r;}
goto L1b7f787;
L1b7f747:;
ecx=(esi+2);
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
M32(ebp,8)=ecx;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0x3fu);
ecx=eax;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx|0x80u);
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=eax,b=0x800u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7f76e;}
L1b7f761:;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0xc0u);
M8(esi,1)=(u8)ebx;
esi=M32(ebp,8);
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
goto L1b7f784;
L1b7f76e:;
edi=M32(ebp,8);
L1b7f771:;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x3fu);
{u32 n=12;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x80u);
M8(esi,1)=(u8)ecx;
esi=esi+0x3u;
M8(edi,0)=(u8)ebx;
eax=(eax&0xffffff00u)|(u8)((u8)eax|0xe0u);
L1b7f784:;
ebx=M32(ebp-0x4u,0);
L1b7f787:;
ecx=M32(ebp-0x8u,0);
edi=0xd800u;
M8(ecx,0)=(u8)eax;
L1b7f791:;
{u32 a=edx;u32 r=a-1;edx=r;}
eax=0x2u;
L1b7f797:;
ebx=ebx+eax;
M32(ebp-0x4u,0)=ebx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7f730;}
L1b7f7a0:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1b7f7a9:;
ecx=(eax-0xe000u);
{u32 a=ecx,b=0x2000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7f7ed;}
L1b7f7b7:;
{u32 a=eax,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7f7c1;}
L1b7f7be:;
{u32 a=esi;u32 r=a+1;esi=r;}
goto L1b7f787;
L1b7f7c1:;
ecx=(esi+2);
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
M32(ebp,8)=ecx;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0x3fu);
ecx=eax;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx|0x80u);
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=eax,b=0x800u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7f7e8;}
L1b7f7db:;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0xc0u);
M8(esi,1)=(u8)ebx;
esi=M32(ebp,8);
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
goto L1b7f784;
L1b7f7e8:;
edi=M32(ebp,8);
goto L1b7f771;
L1b7f7ed:;
ecx=(eax-0xd800u);
{u32 a=ecx,b=0x400u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7f791;}
L1b7f7fb:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7f791;}
L1b7f800:;
edi=M16(ebx,2);
ecx=(edi-0xdc00u);
{u32 a=ecx,b=0x400u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7f867;}
L1b7f812:;
eax=eax&0x3ffu;
edi=edi&0x3ffu;
eax=eax+0x40u;
{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
edi=0xd800u;
ecx=eax;
{u32 n=18;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0xf0u);
M8(esi,0)=(u8)ecx;
ecx=eax;
{u32 n=12;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x3fu);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x80u);
M8(esi,1)=(u8)ecx;
ecx=eax;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3fu);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x3fu);
eax=(eax&0xffffff00u)|(u8)((u8)eax|0x80u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x80u);
M8(esi,3)=(u8)eax;
M8(esi,2)=(u8)ecx;
eax=0x4u;
esi=esi+0x4u;
edx=edx-0x2u;
goto L1b7f797;
L1b7f867:;
{u32 a=edx;u32 r=a-1;edx=r;}
eax=0x2u;
edi=0xd800u;
goto L1b7f797;
L1b7f877:;
eax=M32(ebp,8);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1b7f880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b7f880:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7f9e2;}
L1b7f894:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=0xd800u;
esp-=4;M32(esp,0)=edi;

L1b7f8a0:;
eax=(eax&0xffff0000u)|(u16)(M16(ebx,0));
{u32 n=8;u16 a=(u16)eax;u16 r=(u16)(((u32)a<<(n&15))|((u32)a>>((16-(n&15))&15)));eax=(eax&0xffff0000u)|(u16)(r);}
eax=(u16)eax;
M32(ebp-0x8u,0)=esi;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7f91e;}
L1b7f8b2:;
{u32 a=eax,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7f8bc;}
L1b7f8b9:;
{u32 a=esi;u32 r=a+1;esi=r;}
goto L1b7f8fc;
L1b7f8bc:;
ecx=(esi+2);
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
M32(ebp,8)=ecx;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0x3fu);
ecx=eax;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx|0x80u);
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=eax,b=0x800u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7f8e3;}
L1b7f8d6:;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0xc0u);
M8(esi,1)=(u8)ebx;
esi=M32(ebp,8);
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
goto L1b7f8f9;
L1b7f8e3:;
edi=M32(ebp,8);
L1b7f8e6:;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x3fu);
{u32 n=12;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x80u);
M8(esi,1)=(u8)ecx;
esi=esi+0x3u;
M8(edi,0)=(u8)ebx;
eax=(eax&0xffffff00u)|(u8)((u8)eax|0xe0u);
L1b7f8f9:;
ebx=M32(ebp-0x4u,0);
L1b7f8fc:;
ecx=M32(ebp-0x8u,0);
M8(ecx,0)=(u8)eax;
L1b7f901:;
eax=0x2u;
{u32 a=edx;u32 r=a-1;edx=r;}
L1b7f907:;
ebx=ebx+eax;
ecx=0xd800u;
M32(ebp-0x4u,0)=ebx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7f8a0;}
L1b7f915:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1b7f91e:;
ecx=(eax-0xe000u);
{u32 a=ecx,b=0x2000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7f962;}
L1b7f92c:;
{u32 a=eax,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7f936;}
L1b7f933:;
{u32 a=esi;u32 r=a+1;esi=r;}
goto L1b7f8fc;
L1b7f936:;
ecx=(esi+2);
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
M32(ebp,8)=ecx;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0x3fu);
ecx=eax;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx|0x80u);
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=eax,b=0x800u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7f95d;}
L1b7f950:;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0xc0u);
M8(esi,1)=(u8)ebx;
esi=M32(ebp,8);
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
goto L1b7f8f9;
L1b7f95d:;
edi=M32(ebp,8);
goto L1b7f8e6;
L1b7f962:;
ecx=(eax-0xd800u);
{u32 a=ecx,b=0x400u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7f901;}
L1b7f970:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7f901;}
L1b7f975:;
ecx=(ecx&0xffff0000u)|(u16)(M16(ebx,2));
{u32 n=8;u16 a=(u16)ecx;u16 r=(u16)(((u32)a<<(n&15))|((u32)a>>((16-(n&15))&15)));ecx=(ecx&0xffff0000u)|(u16)(r);}
edi=(u16)ecx;
ecx=(edi-0xdc00u);
{u32 a=ecx,b=0x400u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7f901;}
L1b7f992:;
eax=eax&0x3ffu;
edi=edi&0x3ffu;
eax=eax+0x40u;
{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
ecx=eax;
{u32 n=18;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0xf0u);
M8(esi,0)=(u8)ecx;
ecx=eax;
{u32 n=12;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x3fu);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x80u);
M8(esi,1)=(u8)ecx;
ecx=eax;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3fu);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x3fu);
eax=(eax&0xffffff00u)|(u8)((u8)eax|0x80u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x80u);
M8(esi,3)=(u8)eax;
M8(esi,2)=(u8)ecx;
eax=0x4u;
esi=esi+0x4u;
edx=edx-0x2u;
goto L1b7f907;
L1b7f9e2:;
eax=M32(ebp,8);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1b7f9f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b7f9f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
edi=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7fb6d;}
L1b7f9fe:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
L1b7fa03:;
{u8 a=M8(ecx,0),b=0x80u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M8(ecx,0);
if((ca>=cb)){goto L1b7fa6a;}
L1b7fa0b:;
M32(esi,0)=edx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esi=esi+0x4u;
{u32 a=edi;u32 r=a-1;edi=r;}
{u8 a=(u8)ecx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7fb5e;}
L1b7fa1b:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7fb5e;}
L1b7fa24:;


L1b7fa30:;
eax=M32(ecx,0);
{u32 a=eax,b=0x80808080u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7fb5e;}
L1b7fa3d:;
eax=(u8)eax;
edi=edi-0x4u;
M32(esi,0)=eax;
eax=M8(ecx,1);
M32(esi,4)=eax;
eax=M8(ecx,2);
M32(esi,8)=eax;
eax=M8(ecx,3);
ecx=ecx+0x4u;
M32(esi,12)=eax;
esi=esi+0x10u;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7fa30;}
L1b7fa65:;
goto L1b7fb5e;
L1b7fa6a:;
eax=(edx-0xc0u);
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7faa6;}
L1b7fa75:;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7faa6;}
L1b7fa7a:;
ebx=(ebx&0xffffff00u)|(u8)(M8(ecx,1));
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7faa6;}
L1b7fa85:;
edx=edx&0xffffff3fu;
eax=(u8)ebx;
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax&0x3fu;
edx=edx|eax;
ecx=ecx+0x2u;
M32(esi,0)=edx;
esi=esi+0x4u;
edi=edi-0x2u;
goto L1b7fb5e;
L1b7faa6:;
eax=(edx-0xe0u);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7faf5;}
L1b7fab1:;
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7faf5;}
L1b7fab6:;
ebx=(ebx&0xffffff00u)|(u8)(M8(ecx,1));
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7faf5;}
L1b7fac1:;
ebx=(ebx&0xffff00ffu)|((u32)(u8)(M8(ecx,2))<<8);
eax=(eax&0xffffff00u)|(u8)((u8)(ebx>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7faf5;}
L1b7facc:;
edx=edx&0xffffff1fu;
eax=(u8)ebx;
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax&0x3fu;
edx=edx|eax;
ecx=ecx+0x3u;
eax=(u8)(ebx>>8);
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax&0x3fu;
edx=edx|eax;
M32(esi,0)=edx;
esi=esi+0x4u;
edi=edi-0x3u;
goto L1b7fb5e;
L1b7faf5:;
eax=(edx-0xf0u);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7fb5c;}
L1b7fb00:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7fb5c;}
L1b7fb05:;
ebx=(ebx&0xffffff00u)|(u8)(M8(ecx,1));
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7fb5c;}
L1b7fb10:;
ebx=(ebx&0xffff00ffu)|((u32)(u8)(M8(ecx,2))<<8);
eax=(eax&0xffffff00u)|(u8)((u8)(ebx>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7fb5c;}
L1b7fb1b:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
M8(ebp,11)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7fb5c;}
L1b7fb27:;
edx=edx&0xffffff0fu;
eax=(u8)ebx;
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax&0x3fu;
edx=edx|eax;
ecx=ecx+0x4u;
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=(u8)(ebx>>8);
eax=eax&0x3fu;
edx=edx|eax;
eax=M8(ebp,11);
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax&0x3fu;
edx=edx|eax;
M32(esi,0)=edx;
esi=esi+0x4u;
edi=edi-0x4u;
goto L1b7fb5e;
L1b7fb5c:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
L1b7fb5e:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7fa03;}
L1b7fb66:;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1b7fb6d:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1b7fb80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b7fb80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=edx;
edx=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7fce3;}
L1b7fb93:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=0x3fu;

L1b7fba0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
ebx=(u8)ecx;
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7fbf6;}
L1b7fbaa:;
M8(eax,0)=(u8)ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
{u8 a=(u8)edx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7fcd9;}
L1b7fbb8:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7fcd9;}
L1b7fbc1:;
ecx=M32(edx,0);
{u32 a=ecx,b=0x80808080u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7fcd9;}
L1b7fbcf:;
M8(eax,0)=(u8)ecx;
esi=esi-0x4u;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,1));
M8(eax,1)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,2));
M8(eax,2)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,3));
edx=edx+0x4u;
M8(eax,3)=(u8)ecx;
eax=eax+0x4u;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7fbc1;}
L1b7fbf1:;
goto L1b7fcd9;
L1b7fbf6:;
ecx=(ebx-0xc0u);
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7fc3d;}
L1b7fc01:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7fc3d;}
L1b7fc06:;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(edx,1))<<8);
ecx=(ecx&0xffffff00u)|(u8)((u8)(ecx>>8));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7fc3d;}
L1b7fc13:;
ebx=ebx&0xffffff3fu;
ecx=(u8)(ecx>>8);
ecx=ecx&edi;
{u32 n=6;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx|ecx;
{u32 a=ebx,b=0xffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(u8)ebx;
if((fa>fb)){ecx=edi;}
edx=edx+0x2u;
M8(eax,0)=(u8)ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi-0x2u;
goto L1b7fcd9;
L1b7fc3d:;
ecx=(ebx-0xe0u);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7fc9a;}
L1b7fc48:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7fc9a;}
L1b7fc4d:;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(edx,1))<<8);
ecx=(ecx&0xffffff00u)|(u8)((u8)(ecx>>8));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7fc9a;}
L1b7fc5a:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,2));
M8(ebp,11)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7fc9a;}
L1b7fc68:;
ebx=ebx&0xffffff1fu;
ecx=(u8)(ecx>>8);
ecx=ecx&edi;
{u32 n=6;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx|ecx;
ecx=M8(ebp,11);
ecx=ecx&edi;
{u32 n=6;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx|ecx;
{u32 a=ebx,b=0xffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(u8)ebx;
if((fa>fb)){ecx=edi;}
edx=edx+0x3u;
M8(eax,0)=(u8)ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi-0x3u;
goto L1b7fcd9;
L1b7fc9a:;
ecx=(ebx-0xf0u);
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7fcd7;}
L1b7fca5:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7fcd7;}
L1b7fcaa:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,1));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7fcd7;}
L1b7fcb5:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,2));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7fcd7;}
L1b7fcc0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,3));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xc0u);
{u8 a=(u8)ecx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b7fcd7;}
L1b7fccb:;
M8(eax,0)=0x3fu;
edx=edx+0x4u;
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi-0x4u;
goto L1b7fcd9;
L1b7fcd7:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
L1b7fcd9:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7fba0;}
L1b7fce1:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1b7fce3:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1b7fcf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b7fcf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27f1a2du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=edx;
edi=0;
edx=ecx;
M32(ebp-0x20u,0)=edi;
M32(ebp-0x14u,0)=edx;
M32(ebp-0x1cu,0)=0x1b7fe80u;
M32(ebp-0x4u,0)=edi;
ecx=0;
eax=M32(edx,0);
ebx=0;
M32(ebp-0x10u,0)=ecx;
eax=M32(eax,4);
{u8 a=M8(eax+edx,12),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7fdb9;}
L1b7fd3c:;

L1b7fd40:;
esp-=4;M32(esp,0)=0x7ff4u;
CP(0x1b7fd4a)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7fdcc;}
L1b7fd53:;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7fd68;}
L1b7fd64:;
M32(ebx,0)=esi;
goto L1b7fd6d;
L1b7fd68:;
edi=esi;
M32(ebp-0x20u,0)=edi;
L1b7fd6d:;
ecx=M32(ebp-0x14u,0);
eax=(esi+8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x7fecu;
esp-=4;M32(esp,0)=eax;
CP(0x1b7fd80)g_esp=esp;eax=f_97c400(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x14u,0);
ebx=M32(ecx,8);
M32(esi,4)=ebx;
eax=M32(ecx,0);
eax=M32(eax,4);
ecx=M32(eax+ecx,12);
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7fdd3;}
L1b7fd9b:;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
{u8 b=0x1u,a=(u8)eax;u8 r=a&b;eax=(eax&0xffffff00u)|(u8)(r);fr=r;}
if(!((i8)fr==0)){goto L1b7fda6;}
L1b7fda1:;
{u8 a=(u8)ecx,b=0x6u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7fdd3;}
L1b7fda6:;
edx=M32(ebp-0x10u,0);
ecx=(ebx+edx);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7fdcc;}
L1b7fdb0:;
M32(ebp-0x10u,0)=ecx;
ebx=esi;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b7fd40;}
L1b7fdb9:;
eax=(ecx+1);
esp-=4;M32(esp,0)=eax;
CP(0x1b7fdc2)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7fdda;}
L1b7fdcc:;
ebx=0x3u;
goto L1b7fe0d;
L1b7fdd3:;
ebx=0x2u;
goto L1b7fe0d;
L1b7fdda:;
esi=edi;
ebx=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7fdfe;}
L1b7fde2:;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
eax=(esi+8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x1b7fdef)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=ebx+M32(esi,4);
esp=esp+0xcu;
esi=M32(esi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7fde2;}
L1b7fdfb:;
eax=M32(ebp-0x14u,0);
L1b7fdfe:;
ecx=M32(ebp-0x18u,0);
ebx=0;
edx=M32(ebp-0x10u,0);
M32(ecx,0)=eax;
eax=M32(ebp,8);
M32(eax,0)=edx;
L1b7fe0d:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7fe22;}
L1b7fe11:;
esi=M32(edi,0);
esp-=4;M32(esp,0)=edi;
CP(0x1b7fe19)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
edi=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7fe11;}
L1b7fe22:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1b7fe80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b7fe80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7fea2;}
L1b7fe8a:;
esp-=4;M32(esp,0)=esi;

L1b7fe90:;
esi=M32(eax,0);
esp-=4;M32(esp,0)=eax;
CP(0x1b7fe98)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7fe90;}
L1b7fea1:;
esi=M32(esp,0);esp+=4;
L1b7fea2:;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b7feb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
L1b7feb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
x1=(V){0,0,0,0};
esp=esp-0x8u;
{double a=v_f(x0),b=MF(0x3934bb8u,0);da=a;db=b;}
x1=S_cvtss2sd(x1,x0);
if((!(da>=db))){goto L1b7fef0;}
L1b7fec9:;
x1=S_addsd(x1,v_q(M64(0x39902e0u,0)));
M64(ebp-0x8u,0)=v_lo64(x1);
fp_push(MD(ebp-0x8u,0));
MD(esp,0)=ST(0);fp_pop();
CP(0x1b7fee1)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
MD(ebp-0x8u,0)=ST(0);fp_pop();
x0=v_q(M64(ebp-0x8u,0));
esp=esp+0x8u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;return eax;
L1b7fef0:;
x1=S_subsd(x1,v_q(M64(0x39902e0u,0)));
M64(ebp-0x8u,0)=v_lo64(x1);
fp_push(MD(ebp-0x8u,0));
MD(esp,0)=ST(0);fp_pop();
CP(0x1b7ff08)g_esp=esp;eax=f_26d6d70(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
MD(ebp-0x8u,0)=ST(0);fp_pop();
x0=v_q(M64(ebp-0x8u,0));
esp=esp+0x8u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;return eax;
}
u32 f_1b7ff20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1b7ff20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=(edx&0xffffff00u)|(u8)(M8(ebp,8));
ecx=(u8)edx;
edx=(edx&0xffffff00u)|(u8)((u8)edx-0x41u);
{u8 a=(u8)edx,b=0x19u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ecx+32);
eax=(u8)eax;
if((fa>fb)){eax=ecx;}
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b7ff40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b7ff40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
edi=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7ff90;}
L1b7ff4a:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b7ff8f;}
L1b7ff52:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b7ff73;}
L1b7ff56:;
esi=esi+ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7ff8f;}
L1b7ff5c:;

L1b7ff60:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+edi,0));
edx=(edx&0xffffff00u)|(u8)(M8(ecx,0));
M8(ecx,0)=(u8)eax;
M8(ecx+edi,0)=(u8)edx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7ff60;}
L1b7ff6f:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1b7ff73:;
edi=edi+ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b7ff8f;}
L1b7ff79:;

L1b7ff80:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+esi,0));
edx=(edx&0xffffff00u)|(u8)(M8(ecx,0));
M8(ecx,0)=(u8)eax;
M8(ecx+esi,0)=(u8)edx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b7ff80;}
L1b7ff8f:;
esi=M32(esp,0);esp+=4;
L1b7ff90:;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1b7ffa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1b7ffa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(0x3ef6f00u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b8003a;}
L1b7ffb1:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=0x3910fe0u;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1b7ffc3)g_esp=esp;eax=f_26bb692(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8002c;}
L1b7ffcc:;
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8002c;}
L1b7ffd1:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
L1b7ffd3:;
esp-=4;M32(esp,0)=0x3au;
esp-=4;M32(esp,0)=esi;
CP(0x1b7ffdb)g_esp=esp;eax=f_269fa30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
edi=eax;
esp=esp+0x8u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b7fffc;}
L1b7ffe4:;
eax=esi;
edx=(eax+1);

L1b7fff0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=eax;u32 r=a+1;eax=r;}
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b7fff0;}
L1b7fff7:;
eax=eax-edx;
edi=(eax+esi);
L1b7fffc:;
ebx=edi;
ebx=ebx-esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x3910fc4u;
esp-=4;M32(esp,0)=esi;
CP(0x1b8000c)g_esp=esp;eax=f_26b1a90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b8001c;}
L1b80013:;
{u32 a=ebx,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8001c;}
L1b80018:;
{u32 t=(ebp-0x4u),b=0x4u;M8(t,0)=(u8)(M8(t,0)|b);}
L1b8001c:;
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8002a;}
L1b80021:;
{u8 a=M8(edi,1),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=(edi+1);
if((fa!=fb)){goto L1b7ffd3;}
L1b8002a:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1b8002c:;
eax=M32(ebp-0x4u,0);
M32(0x3ef6f00u,0)=eax;
eax=M32(0x3ef6f00u,0);
esi=M32(esp,0);esp+=4;
L1b8003a:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}

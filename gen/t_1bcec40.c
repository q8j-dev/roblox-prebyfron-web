#include "web.h"
u32 f_1b80550(u32,u32);
u32 f_1b8a030(u32,u32);
u32 f_1b8a0a0(u32,u32);
u32 f_1b8b960(u32,u32);
u32 f_1bb0710(u32,u32);
u32 f_1bd06e0(u32,u32);
u32 f_1bd0ae0(u32,u32);
u32 f_1bd0e90(u32,u32);
u32 f_1bd1210(u32,u32);
u32 f_1bd1270(u32,u32);
u32 f_1bd15f0(u32,u32);
u32 f_1bd6120(u32,u32);
u32 f_1bd6470(u32,u32);
u32 f_1bd6860(u32,u32);
u32 f_1bd7530(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_1bcec40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;
L1bcec40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
eax=0;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x8u,0)=ebx;
eax=M32(ebx,4);
M32(eax,72)=0x0u;
eax=M32(ebx,4);
{u8 a=M8(eax,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bcef86;}
L1bcec68:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;

L1bcec70:;
ecx=M32(eax,72);
{u32 a=ecx,b=M32(eax,76);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bcecd5;}
L1bcec78:;
eax=M32(eax,88);
ecx=(ecx+ecx*4);
esi=M32(ebx,0);
edi=M32(eax+ecx*4,0);
{u32 a=edi,b=0xffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bcec92;}
L1bcec8b:;
edx=0x2u;
goto L1bcecd7;
L1bcec92:;
edx=M8(esi,4);
eax=M8(esi,5);
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
ecx=M8(esi,7);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M8(esi,6);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
ecx=ecx+edx;
esp-=4;M32(esp,0)=edi;
CP(0x1bcecbc)g_esp=esp;eax=f_1bb0710(ecx,0);esp+=12;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bcecce;}
L1bcecc0:;
edx=M8(eax,0);
eax=M8(eax,1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
goto L1bcecd7;
L1bcecce:;
edx=0x1u;
goto L1bcecd7;
L1bcecd5:;
edx=0;
L1bcecd7:;
ebx=M32(ebx,0);
eax=M8(ebx,0);
edi=M8(ebx,1);
ecx=M8(ebx,9);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
esi=M8(ebx,11);
eax=M8(ebx,2);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
eax=M8(ebx,3);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
eax=0x1u;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edx=eax;}
eax=M8(ebx,8);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
M32(ebp-0xcu,0)=edx;
eax=M8(ebx,10);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
edx=M8(ebx,15);
eax=M8(ebx,13);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+ebx;
esi=esi+ecx;
ecx=M8(ebx,12);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(ebx,14);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+ebx;
ebx=M32(ebp-0x10u,0);
edi=edi*ebx;
edx=edx+ecx;
edi=edi+M32(ebp-0xcu,0);
ecx=M8(esi+edi*2,0);
eax=M8(esi+edi*2,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
ebx=M32(ebp-0x8u,0);
esi=(edx+ecx*4);
M32(ebp-0xcu,0)=esi;
if(((i32)fr==0)){goto L1bcede5;}
L1bced6a:;
edx=M32(ebx,4);
eax=(eax&0xffffff00u)|(u8)(M8(edx,69));
M8(ebp-0x1u,0)=(u8)eax;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bced7c;}
L1bced77:;
eax=M32(edx,80);
goto L1bced7f;
L1bced7c:;
eax=M32(edx,72);
L1bced7f:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bcede5;}
L1bced83:;
edi=M32(edx,72);
{u32 a=edi,b=M32(edx,76);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bcede5;}
L1bced8b:;
{u8 a=M8(esi,3),b=0xfu;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bced9c;}
L1bced91:;
ecx=M32(ebp,8);
eax=M32(ecx,4);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bcedcd;}
L1bced9c:;
ecx=M8(esi,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(esi,1);
{u16 b=(u16)eax,a=(u16)ecx;u16 r=a+b;ecx=(ecx&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
if(!((i16)fr==0)){goto L1bcedcd;}
L1bcedb0:;
ecx=M8(esi,2);
eax=0x100u;
ecx=ecx*eax;
eax=M8(esi,3);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0x4000u;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bcede5;}
L1bcedcd:;
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(edi+1);
if((fa==fb)){goto L1bcedd9;}
L1bcedd6:;
edi=M32(edx,80);
L1bcedd9:;
esp-=4;M32(esp,0)=eax;
eax=(edi-0x1u);
ecx=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1bcede5)g_esp=esp;eax=f_1b8a0a0(ecx,0);esp+=12;
L1bcede5:;
eax=M32(ebx,4);
M32(ebp-0x1cu,0)=eax;
ecx=M32(eax,72);
M32(ebp-0x18u,0)=ecx;
ecx=ecx+0x2u;
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=M32(eax,76);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bceea5;}
L1bcee00:;
ebx=M32(ebx,0);
edx=M8(ebx,0);
eax=M8(ebx,1);
ecx=M8(ebx,8);
edi=M8(ebx,11);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(ebx,2);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
esi=M8(ebx,15);
eax=M8(ebx,3);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M8(ebx,9);
ecx=ecx+eax;
eax=M8(ebx,10);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(ebx,13);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+ebx;
edi=edi+ecx;
ecx=M8(ebx,12);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(ebx,14);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=0;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+ebx;
esi=esi+ecx;
ecx=edx;
ecx=ecx*M32(ebp-0x10u,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+eax;
eax=M8(edi+ecx*2,0);
edx=M8(edi+ecx*2,1);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx+eax;
{u8 a=M8(esi+edx*4,3),b=0xfu;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bcee9f;}
L1bcee86:;
ebx=M32(ebp,8);
eax=M32(ebx,4);
{u32 a=eax,b=M32(ebx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bcee9f;}
L1bcee91:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x1cu,0);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
CP(0x1bcee9f)g_esp=esp;eax=f_1b8a030(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1bcee9f:;
ebx=M32(ebp-0x8u,0);
esi=M32(ebp-0xcu,0);
L1bceea5:;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x1bceeaf)g_esp=esp;eax=f_1bd06e0(ecx,0);esp+=12;
edx=M32(ebx,4);
edi=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
eax=M32(edx,72);
M32(ebp-0x10u,0)=edi;
{u32 a=eax,b=M32(edx,76);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bcef84;}
L1bceecd:;
ecx=M8(esi,2);
eax=0x100u;
ecx=ecx*eax;
{u32 n=0xeu&15,a=(u16)ecx;cf=a>>n&1;}
if(!cf){goto L1bceef1;}
L1bceee0:;
ecx=M32(edx,40);
eax=(ecx-0x1u);
M32(edx,40)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1bcef77;}
L1bceef1:;
esi=M32(ebx,4);
{u8 a=M8(esi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bcef74;}
L1bceefa:;
eax=M32(esi,92);
{u32 a=eax,b=M32(esi,88);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bcef0a;}
L1bcef02:;
eax=M32(esi,80);
{u32 a=eax,b=M32(esi,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bcef70;}
L1bcef0a:;
eax=M32(esi,80);
ecx=esi;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x1bcef16)g_esp=esp;eax=f_1b80550(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bcef77;}
L1bcef1a:;
edi=M32(esi,88);
{u32 a=M32(esi,92),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bcef47;}
L1bcef22:;
edx=M32(esi,80);
ecx=M32(esi,72);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(edx+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bcef47;}
L1bcef30:;
ecx=M32(esi,96);
eax=(edx+edx*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
M32(esi,92)=ecx;
CP(0x1bcef44)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1bcef47:;
eax=M32(esi,72);
ecx=(eax+eax*4);
eax=M32(esi,88);
x0=MV(eax+ecx*4,0);
edx=(eax+ecx*4);
eax=M32(esi,80);
ecx=(eax+eax*4);
eax=M32(esi,92);
MV(eax+ecx*4,0)=x0;
ecx=(eax+ecx*4);
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(esi,80);
L1bcef70:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,80)=eax;
L1bcef74:;
{u32 t=(esi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1bcef77:;
eax=M32(ebx,4);
{u8 a=M8(eax,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bcec70;}
L1bcef84:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
L1bcef86:;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1bcef90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bcef90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=ecx;
esp=esp-0x50u;
eax=M8(edx,5);
esp-=4;M32(esp,0)=esi;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bcf0f1;}
L1bcefa6:;
switch(eax){case 0:goto L1bcefad;case 1:goto L1bceff5;case 2:goto L1bcf072;case 3:goto L1bcf0b6;default:BADJMP(0x1bcefa6,eax);}
L1bcefad:;
ecx=M32(ebp,8);
esi=M32(ecx,4);
{u8 a=M8(esi,140),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bcf0f1;}
L1bcefc0:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x8u,0)=ecx;
eax=(ebp-0xcu);
M32(ebp-0xcu,0)=edx;
{u32 t=M32(esi,132);esp-=4;M32(esp,0)=t;}
M32(ebp-0x14u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edx,4));
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 n=6;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
ecx=(ebp-0x14u);
M8(ebp-0x10u,0)=(u8)eax;
CP(0x1bcefec)g_esp=esp;eax=f_1bd6120(ecx,edx);esp+=20;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1bceff5:;
esi=M32(ebp,8);
eax=M32(esi,4);
{u8 a=M8(eax,140),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bcf00e;}
L1bcf004:;
{u8 a=M8(edx,4),b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bcf0f1;}
L1bcf00e:;
ecx=M8(edx,16);
eax=M8(edx,17);
eax=eax+0x8u;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edx;
M32(ebp-0x4cu,0)=esi;
eax=eax+ecx;
M32(ebp-0x48u,0)=edx;
M32(ebp-0x44u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edx,4));
{u32 n=6;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
M32(ebp-0x20u,0)=0x0u;
M8(ebp-0x1cu,0)=(u8)eax;
eax=M32(esi,8);
ecx=M32(eax,16);
eax=(edx+8);
M32(ebp-0x18u,0)=eax;
eax=M32(esi,16);
M32(ebp-0x14u,0)=eax;
eax=M32(ecx,32);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bcf05a;}
L1bcf055:;
CP(0x1bcf05a)g_esp=esp;eax=f_1b8b960(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1bcf05a:;
M32(ebp-0x10u,0)=eax;
ecx=(ebp-0x18u);
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
CP(0x1bcf069)g_esp=esp;eax=f_1bd7530(ecx,0);esp+=8;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1bcf072:;
ecx=M32(ebp,8);
esi=M32(ecx,4);
{u8 a=M8(esi,140),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bcf0f1;}
L1bcf081:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x10u,0)=ecx;
eax=(ebp-0x14u);
M32(ebp-0x14u,0)=edx;
{u32 t=M32(esi,132);esp-=4;M32(esp,0)=t;}
M32(ebp-0xcu,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edx,4));
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 n=6;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
ecx=(ebp-0xcu);
M8(ebp-0x8u,0)=(u8)eax;
CP(0x1bcf0ad)g_esp=esp;eax=f_1bd6470(ecx,edx);esp+=20;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1bcf0b6:;
ecx=M32(ebp,8);
esi=M32(ecx,4);
{u8 a=M8(esi,140),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bcf0f1;}
L1bcf0c5:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,4));
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,132);esp-=4;M32(esp,0)=t;}
{u32 n=6;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
M32(ebp-0x14u,0)=edx;
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x14u);
M8(ebp-0x10u,0)=(u8)eax;
CP(0x1bcf0e8)g_esp=esp;eax=f_1bd6860(ecx,edx);esp+=20;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1bcf0f1:;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1bcf110(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bcf110:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebx,0)=edx;
esi=M32(eax,0);
eax=M32(edx,28);
ecx=M32(eax,12);
M32(edx,4)=ecx;
edi=M32(eax,16);
edi=edi+ecx;
M32(edx,8)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bcf172;}
L1bcf137:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bcf164;}
L1bcf13b:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bcf164;}
L1bcf13f:;
M32(edx,4)=esi;
edi=edi-esi;
ecx=M8(esi,2);
eax=M8(esi,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+ecx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){edi=eax;}
eax=ebx;
edi=edi+esi;
M32(edx,8)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1bcf164:;
M32(edx,8)=0x0u;
M32(edx,4)=0x0u;
L1bcf172:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_1bcf180(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;
L1bcf180:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0xcu,0)=0x0u;
M32(ebp-0x8u,0)=edi;
eax=M32(edi,4);
M32(eax,72)=0x0u;
eax=M32(edi,4);
{u8 a=M8(eax,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bcf4e9;}
L1bcf1ac:;

L1bcf1b0:;
ecx=M32(eax,72);
{u32 a=ecx,b=M32(eax,76);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bcf215;}
L1bcf1b8:;
eax=M32(eax,88);
ecx=(ecx+ecx*4);
esi=M32(edi,0);
ebx=M32(eax+ecx*4,0);
{u32 a=ebx,b=0xffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bcf1d2;}
L1bcf1cb:;
edx=0x2u;
goto L1bcf217;
L1bcf1d2:;
edx=M8(esi,4);
eax=M8(esi,5);
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
ecx=M8(esi,7);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M8(esi,6);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
ecx=ecx+edx;
esp-=4;M32(esp,0)=ebx;
CP(0x1bcf1fc)g_esp=esp;eax=f_1bb0710(ecx,0);esp+=12;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bcf20e;}
L1bcf200:;
edx=M8(eax,0);
eax=M8(eax,1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
goto L1bcf217;
L1bcf20e:;
edx=0x1u;
goto L1bcf217;
L1bcf215:;
edx=0;
L1bcf217:;
ebx=M32(edi,0);
eax=M8(ebx,0);
edi=M8(ebx,1);
ecx=M8(ebx,9);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
esi=M8(ebx,11);
eax=M8(ebx,2);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
eax=M8(ebx,3);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
eax=0x1u;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edx=eax;}
eax=M8(ebx,8);
edi=edi*M32(ebp-0xcu,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
M32(ebp-0x10u,0)=edx;
eax=M8(ebx,10);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+M32(ebp-0x10u,0);
ecx=ecx+eax;
eax=M8(ebx,13);
edx=M8(ebx,15);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+ebx;
esi=esi+ecx;
ecx=M8(ebx,12);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(ebx,14);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi+edi*2,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+ebx;
edx=edx+ecx;
ecx=M8(esi+edi*2,0);
edi=M32(ebp-0x8u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=M32(ebp-0xcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ecx+ecx*2);
ebx=(edx+eax*2);
M32(ebp-0x10u,0)=ebx;
if((fa==fb)){goto L1bcf338;}
L1bcf2b1:;
edx=M32(edi,4);
eax=(eax&0xffffff00u)|(u8)(M8(edx,69));
M8(ebp-0x1u,0)=(u8)eax;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bcf2c3;}
L1bcf2be:;
eax=M32(edx,80);
goto L1bcf2c6;
L1bcf2c3:;
eax=M32(edx,72);
L1bcf2c6:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bcf338;}
L1bcf2ca:;
esi=M32(edx,72);
{u32 a=esi,b=M32(edx,76);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bcf338;}
L1bcf2d2:;
ecx=M8(ebx,4);
eax=0x100u;
ecx=ecx*eax;
eax=M8(ebx,5);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0xffffu;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bcf320;}
L1bcf2ef:;
ecx=M8(ebx,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(ebx,1);
{u16 b=(u16)eax,a=(u16)ecx;u16 r=a+b;ecx=(ecx&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
if(!((i16)fr==0)){goto L1bcf320;}
L1bcf303:;
ecx=M8(ebx,2);
eax=0x100u;
ecx=ecx*eax;
eax=M8(ebx,3);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0x4000u;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bcf338;}
L1bcf320:;
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(esi+1);
if((fa==fb)){goto L1bcf32c;}
L1bcf329:;
esi=M32(edx,80);
L1bcf32c:;
esp-=4;M32(esp,0)=eax;
eax=(esi-0x1u);
ecx=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1bcf338)g_esp=esp;eax=f_1b8a0a0(ecx,0);esp+=12;
L1bcf338:;
eax=M32(edi,4);
M32(ebp-0x1cu,0)=eax;
ecx=M32(eax,72);
M32(ebp-0x18u,0)=ecx;
ecx=ecx+0x2u;
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=M32(eax,76);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bcf40a;}
L1bcf353:;
edx=M32(edi,0);
ebx=M8(edx,0);
eax=M8(edx,1);
ecx=M8(edx,8);
edi=M8(edx,11);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(edx,2);
esi=M8(edx,15);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
eax=M8(edx,3);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
eax=M8(edx,9);
ecx=ecx+eax;
eax=M8(edx,10);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,13);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edx;
edi=edi+ecx;
ecx=M8(edx,12);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,14);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=0;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edx;
edx=ebx;
edx=edx*M32(ebp-0xcu,0);
esi=esi+ecx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
edx=edx+eax;
eax=M8(edi+edx*2,0);
ecx=M8(edi+edx*2,1);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=(ecx+ecx*2);
edx=M8(esi+eax*2,4);
esi=(esi+eax*2);
eax=0x100u;
edx=edx*eax;
eax=M8(esi,5);
edx=(edx&0xffff0000u)|(u16)((u16)edx+(u16)eax);
eax=0xffffu;
{u16 a=(u16)edx,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bcf404;}
L1bcf3f6:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x1cu,0);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
CP(0x1bcf404)g_esp=esp;eax=f_1b8a030(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1bcf404:;
edi=M32(ebp-0x8u,0);
ebx=M32(ebp-0x10u,0);
L1bcf40a:;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
CP(0x1bcf414)g_esp=esp;eax=f_1bd15f0(ecx,0);esp+=12;
edx=M32(edi,4);
esi=M8(ebx,0);
eax=M8(ebx,1);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
eax=M32(edx,72);
M32(ebp-0xcu,0)=esi;
{u32 a=eax,b=M32(edx,76);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bcf4e9;}
L1bcf432:;
ecx=M8(ebx,2);
eax=0x100u;
ecx=ecx*eax;
{u32 n=0xeu&15,a=(u16)ecx;cf=a>>n&1;}
if(!cf){goto L1bcf456;}
L1bcf445:;
ecx=M32(edx,40);
eax=(ecx-0x1u);
M32(edx,40)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1bcf4dc;}
L1bcf456:;
esi=M32(edi,4);
{u8 a=M8(esi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bcf4d9;}
L1bcf45f:;
eax=M32(esi,92);
{u32 a=eax,b=M32(esi,88);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bcf46f;}
L1bcf467:;
eax=M32(esi,80);
{u32 a=eax,b=M32(esi,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bcf4d5;}
L1bcf46f:;
eax=M32(esi,80);
ecx=esi;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x1bcf47b)g_esp=esp;eax=f_1b80550(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bcf4dc;}
L1bcf47f:;
ebx=M32(esi,88);
{u32 a=M32(esi,92),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bcf4ac;}
L1bcf487:;
edx=M32(esi,80);
ecx=M32(esi,72);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(edx+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bcf4ac;}
L1bcf495:;
ecx=M32(esi,96);
eax=(edx+edx*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
M32(esi,92)=ecx;
CP(0x1bcf4a9)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1bcf4ac:;
eax=M32(esi,72);
ecx=(eax+eax*4);
eax=M32(esi,88);
x0=MV(eax+ecx*4,0);
edx=(eax+ecx*4);
eax=M32(esi,80);
ecx=(eax+eax*4);
eax=M32(esi,92);
MV(eax+ecx*4,0)=x0;
ecx=(eax+ecx*4);
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(esi,80);
L1bcf4d5:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,80)=eax;
L1bcf4d9:;
{u32 t=(esi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1bcf4dc:;
eax=M32(edi,4);
{u8 a=M8(eax,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bcf1b0;}
L1bcf4e9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1bcf500(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;
L1bcf500:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0xcu,0)=0x0u;
M32(ebp-0x8u,0)=edi;
eax=M32(edi,4);
M32(eax,72)=0x0u;
eax=M32(edi,4);
{u8 a=M8(eax,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bcf869;}
L1bcf52c:;

L1bcf530:;
ecx=M32(eax,72);
{u32 a=ecx,b=M32(eax,76);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bcf595;}
L1bcf538:;
eax=M32(eax,88);
ecx=(ecx+ecx*4);
esi=M32(edi,0);
ebx=M32(eax+ecx*4,0);
{u32 a=ebx,b=0xffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bcf552;}
L1bcf54b:;
edx=0x2u;
goto L1bcf597;
L1bcf552:;
edx=M8(esi,4);
eax=M8(esi,5);
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
ecx=M8(esi,7);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M8(esi,6);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
ecx=ecx+edx;
esp-=4;M32(esp,0)=ebx;
CP(0x1bcf57c)g_esp=esp;eax=f_1bb0710(ecx,0);esp+=12;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bcf58e;}
L1bcf580:;
edx=M8(eax,0);
eax=M8(eax,1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
goto L1bcf597;
L1bcf58e:;
edx=0x1u;
goto L1bcf597;
L1bcf595:;
edx=0;
L1bcf597:;
ebx=M32(edi,0);
eax=M8(ebx,0);
edi=M8(ebx,1);
ecx=M8(ebx,9);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
esi=M8(ebx,11);
eax=M8(ebx,2);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
eax=M8(ebx,3);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
eax=0x1u;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edx=eax;}
eax=M8(ebx,8);
edi=edi*M32(ebp-0xcu,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
M32(ebp-0x10u,0)=edx;
eax=M8(ebx,10);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+M32(ebp-0x10u,0);
ecx=ecx+eax;
eax=M8(ebx,13);
edx=M8(ebx,15);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+ebx;
esi=esi+ecx;
ecx=M8(ebx,12);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(ebx,14);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi+edi*2,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+ebx;
edx=edx+ecx;
ecx=M8(esi+edi*2,0);
edi=M32(ebp-0x8u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=M32(ebp-0xcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ecx+ecx*2);
ebx=(edx+eax*2);
M32(ebp-0x10u,0)=ebx;
if((fa==fb)){goto L1bcf6b8;}
L1bcf631:;
edx=M32(edi,4);
eax=(eax&0xffffff00u)|(u8)(M8(edx,69));
M8(ebp-0x1u,0)=(u8)eax;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bcf643;}
L1bcf63e:;
eax=M32(edx,80);
goto L1bcf646;
L1bcf643:;
eax=M32(edx,72);
L1bcf646:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bcf6b8;}
L1bcf64a:;
esi=M32(edx,72);
{u32 a=esi,b=M32(edx,76);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bcf6b8;}
L1bcf652:;
ecx=M8(ebx,4);
eax=0x100u;
ecx=ecx*eax;
eax=M8(ebx,5);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0xffffu;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bcf6a0;}
L1bcf66f:;
ecx=M8(ebx,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(ebx,1);
{u16 b=(u16)eax,a=(u16)ecx;u16 r=a+b;ecx=(ecx&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
if(!((i16)fr==0)){goto L1bcf6a0;}
L1bcf683:;
ecx=M8(ebx,2);
eax=0x100u;
ecx=ecx*eax;
eax=M8(ebx,3);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0x4000u;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bcf6b8;}
L1bcf6a0:;
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(esi+1);
if((fa==fb)){goto L1bcf6ac;}
L1bcf6a9:;
esi=M32(edx,80);
L1bcf6ac:;
esp-=4;M32(esp,0)=eax;
eax=(esi-0x1u);
ecx=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1bcf6b8)g_esp=esp;eax=f_1b8a0a0(ecx,0);esp+=12;
L1bcf6b8:;
eax=M32(edi,4);
M32(ebp-0x1cu,0)=eax;
ecx=M32(eax,72);
M32(ebp-0x18u,0)=ecx;
ecx=ecx+0x2u;
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=M32(eax,76);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bcf78a;}
L1bcf6d3:;
edx=M32(edi,0);
ebx=M8(edx,0);
eax=M8(edx,1);
ecx=M8(edx,8);
edi=M8(edx,11);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(edx,2);
esi=M8(edx,15);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
eax=M8(edx,3);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
eax=M8(edx,9);
ecx=ecx+eax;
eax=M8(edx,10);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,13);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edx;
edi=edi+ecx;
ecx=M8(edx,12);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,14);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=0;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edx;
edx=ebx;
edx=edx*M32(ebp-0xcu,0);
esi=esi+ecx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
edx=edx+eax;
eax=M8(edi+edx*2,0);
ecx=M8(edi+edx*2,1);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=(ecx+ecx*2);
edx=M8(esi+eax*2,4);
esi=(esi+eax*2);
eax=0x100u;
edx=edx*eax;
eax=M8(esi,5);
edx=(edx&0xffff0000u)|(u16)((u16)edx+(u16)eax);
eax=0xffffu;
{u16 a=(u16)edx,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bcf784;}
L1bcf776:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x1cu,0);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
CP(0x1bcf784)g_esp=esp;eax=f_1b8a030(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1bcf784:;
edi=M32(ebp-0x8u,0);
ebx=M32(ebp-0x10u,0);
L1bcf78a:;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
CP(0x1bcf794)g_esp=esp;eax=f_1bd1270(ecx,0);esp+=12;
edx=M32(edi,4);
esi=M8(ebx,0);
eax=M8(ebx,1);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
eax=M32(edx,72);
M32(ebp-0xcu,0)=esi;
{u32 a=eax,b=M32(edx,76);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bcf869;}
L1bcf7b2:;
ecx=M8(ebx,2);
eax=0x100u;
ecx=ecx*eax;
{u32 n=0xeu&15,a=(u16)ecx;cf=a>>n&1;}
if(!cf){goto L1bcf7d6;}
L1bcf7c5:;
ecx=M32(edx,40);
eax=(ecx-0x1u);
M32(edx,40)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1bcf85c;}
L1bcf7d6:;
esi=M32(edi,4);
{u8 a=M8(esi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bcf859;}
L1bcf7df:;
eax=M32(esi,92);
{u32 a=eax,b=M32(esi,88);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bcf7ef;}
L1bcf7e7:;
eax=M32(esi,80);
{u32 a=eax,b=M32(esi,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bcf855;}
L1bcf7ef:;
eax=M32(esi,80);
ecx=esi;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x1bcf7fb)g_esp=esp;eax=f_1b80550(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bcf85c;}
L1bcf7ff:;
ebx=M32(esi,88);
{u32 a=M32(esi,92),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bcf82c;}
L1bcf807:;
edx=M32(esi,80);
ecx=M32(esi,72);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(edx+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bcf82c;}
L1bcf815:;
ecx=M32(esi,96);
eax=(edx+edx*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
M32(esi,92)=ecx;
CP(0x1bcf829)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1bcf82c:;
eax=M32(esi,72);
ecx=(eax+eax*4);
eax=M32(esi,88);
x0=MV(eax+ecx*4,0);
edx=(eax+ecx*4);
eax=M32(esi,80);
ecx=(eax+eax*4);
eax=M32(esi,92);
MV(eax+ecx*4,0)=x0;
ecx=(eax+ecx*4);
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(esi,80);
L1bcf855:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,80)=eax;
L1bcf859:;
{u32 t=(esi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1bcf85c:;
eax=M32(edi,4);
{u8 a=M8(eax,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bcf530;}
L1bcf869:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1bcf880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;
L1bcf880:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
edx=ecx;
M32(ebp-0x8u,0)=edx;
ecx=M32(edx,4);
eax=M32(ecx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bcf8a8;}
L1bcf895:;
eax=M32(ecx,88);
M16(ecx,69)=0x1u;
M32(ecx,80)=0x0u;
M32(ecx,92)=eax;
L1bcf8a8:;
eax=0;
M32(ebp-0x10u,0)=eax;
eax=M32(edx,4);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(eax,72)=0x0u;
ebx=M32(edx,4);
edi=ebx;
{u8 a=M8(ebx,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bcfbca;}
L1bcf8c9:;
esi=ebx;

L1bcf8d0:;
eax=M32(esi,72);
ecx=M32(esi,76);
M32(ebp-0x14u,0)=eax;
M32(ebp-0x18u,0)=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bcf936;}
L1bcf8e0:;
edi=M32(edx,0);
ecx=(eax+eax*4);
eax=M32(esi,88);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=0xffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bcf8fa;}
L1bcf8f3:;
ecx=0x2u;
goto L1bcf938;
L1bcf8fa:;
eax=M8(edi,2);
edi=M8(edi,3);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(edx,0);
edi=edi+eax;
eax=M8(edi,0);
ecx=M8(edi,2);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi-eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(edi,1);
esi=esi-eax;
eax=M8(edi,3);
ecx=ecx+eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bcf92f;}
L1bcf928:;
ecx=0x1u;
goto L1bcf938;
L1bcf92f:;
ecx=M8(esi+edi,4);
goto L1bcf938;
L1bcf936:;
ecx=0;
L1bcf938:;
esi=M32(edx,0);
eax=M8(esi,0);
edi=M8(esi,1);
edx=M8(esi,5);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
eax=0x1u;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
eax=M8(esi,4);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
M32(ebp-0xcu,0)=ecx;
ecx=M8(esi,7);
edx=edx+eax;
eax=M8(esi,6);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
esi=M32(ebp-0x10u,0);
edi=edi*esi;
ecx=ecx+eax;
eax=M32(ebp-0xcu,0);
edi=edi+edx;
eax=M8(edi+eax,0);
edi=(ecx+eax*8);
M32(ebp-0xcu,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bcf9f6;}
L1bcf98a:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,69));
esi=M32(ebp-0x14u,0);
M8(ebp-0x1u,0)=(u8)eax;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bcf99c;}
L1bcf997:;
eax=M32(ebx,80);
goto L1bcf99e;
L1bcf99c:;
eax=esi;
L1bcf99e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bcf9f6;}
L1bcf9a2:;
{u32 a=esi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bcf9f6;}
L1bcf9a7:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
CP(0x1bcf9ae)g_esp=esp;eax=f_1bd1210(0,0);esp+=12;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1bcf9de;}
L1bcf9b2:;
ecx=M8(edi,0);
edx=0x100u;
eax=M8(edi,1);
ecx=ecx*edx;
{u16 b=(u16)eax,a=(u16)ecx;u16 r=a+b;ecx=(ecx&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
if(!((i16)fr==0)){goto L1bcf9de;}
L1bcf9c6:;
ecx=M8(edi,2);
eax=M8(edi,3);
ecx=ecx*edx;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0x4000u;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bcf9fb;}
L1bcf9de:;
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(esi+1);
if((fa==fb)){goto L1bcf9ea;}
L1bcf9e7:;
esi=M32(ebx,80);
L1bcf9ea:;
esp-=4;M32(esp,0)=eax;
eax=(esi-0x1u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1bcf9f6)g_esp=esp;eax=f_1b8a0a0(ecx,0);esp+=12;
L1bcf9f6:;
edx=0x100u;
L1bcf9fb:;
ebx=M32(ebp-0x8u,0);
eax=M32(ebx,4);
M32(ebp-0x1cu,0)=eax;
ecx=M32(eax,72);
M32(ebp-0x14u,0)=ecx;
ecx=ecx+0x2u;
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=M32(eax,76);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bcfac2;}
L1bcfa19:;
edi=M32(ebx,0);
eax=(u16)edx;
ebx=M8(edi,0);
esi=M8(edi,5);
ebx=ebx*eax;
eax=M8(edi,1);
edx=M8(edi,7);
ebx=(ebx&0xffff0000u)|(u16)((u16)ebx+(u16)eax);
eax=M8(edi,4);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
ecx=(u16)ebx;
ecx=ecx*M32(ebp-0x10u,0);
esi=esi+eax;
eax=M8(edi,6);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
edx=edx+eax;
eax=0;
{u16 a=(u16)eax,b=(u16)ebx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
ecx=ecx+esi;
eax=M8(eax+ecx,1);
ecx=M8(edx+eax*8,2);
esi=(edx+eax*8);
edx=0x100u;
eax=M8(esi,3);
ecx=ecx*edx;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0x3ffu;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L1bcfabc;}
L1bcfa7f:;
ecx=M8(esi,4);
ebx=0xffffu;
eax=M8(esi,5);
ecx=ecx*edx;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
{u16 a=(u16)ecx,b=(u16)ebx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bcfaae;}
L1bcfa97:;
ecx=M8(esi,6);
eax=edx;
edx=ecx;
edx=edx*eax;
eax=M8(esi,7);
edx=(edx&0xffff0000u)|(u16)((u16)edx+(u16)eax);
{u16 a=(u16)edx,b=(u16)ebx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bcfabc;}
L1bcfaae:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x1cu,0);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
CP(0x1bcfabc)g_esp=esp;eax=f_1b8a030(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1bcfabc:;
ebx=M32(ebp-0x8u,0);
edi=M32(ebp-0xcu,0);
L1bcfac2:;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x1bcfacc)g_esp=esp;eax=f_1bd0e90(ecx,0);esp+=12;
esi=M32(ebx,0);
edx=M8(edi,0);
eax=M8(esi,4);
ecx=M8(esi,0);
edx=edx-eax;
eax=M8(esi,5);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx-eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(edi,1);
edx=edx+eax;
edi=M32(ebx,4);
eax=M8(esi,1);
ecx=ecx+eax;
eax=edx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1bcfaf8);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=M32(edi,72);
M32(ebp-0x10u,0)=eax;
{u32 a=ecx,b=M32(edi,76);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bcfbca;}
L1bcfb09:;
ecx=M32(ebp-0xcu,0);
eax=M8(ecx,2);
ecx=0x100u;
eax=eax*ecx;
{u32 n=0xeu&15,a=(u16)eax;cf=a>>n&1;}
if(!cf){goto L1bcfb30;}
L1bcfb1f:;
ecx=M32(edi,40);
eax=(ecx-0x1u);
M32(edi,40)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1bcfbb6;}
L1bcfb30:;
esi=M32(ebx,4);
{u8 a=M8(esi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bcfbb3;}
L1bcfb39:;
eax=M32(esi,92);
{u32 a=eax,b=M32(esi,88);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bcfb49;}
L1bcfb41:;
eax=M32(esi,80);
{u32 a=eax,b=M32(esi,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bcfbaf;}
L1bcfb49:;
eax=M32(esi,80);
ecx=esi;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x1bcfb55)g_esp=esp;eax=f_1b80550(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bcfbb6;}
L1bcfb59:;
edi=M32(esi,88);
{u32 a=M32(esi,92),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bcfb86;}
L1bcfb61:;
edx=M32(esi,80);
ecx=M32(esi,72);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(edx+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bcfb86;}
L1bcfb6f:;
ecx=M32(esi,96);
eax=(edx+edx*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
M32(esi,92)=ecx;
CP(0x1bcfb83)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1bcfb86:;
eax=M32(esi,72);
ecx=(eax+eax*4);
eax=M32(esi,88);
x0=MV(eax+ecx*4,0);
edx=(eax+ecx*4);
eax=M32(esi,80);
ecx=(eax+eax*4);
eax=M32(esi,92);
MV(eax+ecx*4,0)=x0;
ecx=(eax+ecx*4);
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(esi,80);
L1bcfbaf:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,80)=eax;
L1bcfbb3:;
{u32 t=(esi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1bcfbb6:;
edx=M32(ebp-0x8u,0);
ebx=M32(edx,4);
esi=ebx;
edi=ebx;
{u8 a=M8(ebx,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bcf8d0;}
L1bcfbca:;
{u8 a=M8(edi,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bcfcaf;}
L1bcfbd4:;
ebx=M32(ebp-0x8u,0);
esi=edi;

L1bcfbe0:;
ecx=M32(esi,72);
edi=esi;
{u32 a=ecx,b=M32(esi,76);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bcfc7f;}
L1bcfbee:;
{u8 a=M8(esi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bcfc6d;}
L1bcfbf4:;
eax=M32(esi,92);
{u32 a=eax,b=M32(esi,88);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bcfc03;}
L1bcfbfc:;
eax=M32(esi,80);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bcfc69;}
L1bcfc03:;
eax=M32(esi,80);
ecx=esi;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x1bcfc0f)g_esp=esp;eax=f_1b80550(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bcfc70;}
L1bcfc13:;
edi=M32(esi,88);
{u32 a=M32(esi,92),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bcfc40;}
L1bcfc1b:;
edx=M32(esi,80);
ecx=M32(esi,72);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(edx+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bcfc40;}
L1bcfc29:;
ecx=M32(esi,96);
eax=(edx+edx*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
M32(esi,92)=ecx;
CP(0x1bcfc3d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1bcfc40:;
eax=M32(esi,72);
ecx=(eax+eax*4);
eax=M32(esi,88);
x0=MV(eax+ecx*4,0);
edx=(eax+ecx*4);
eax=M32(esi,80);
ecx=(eax+eax*4);
eax=M32(esi,92);
MV(eax+ecx*4,0)=x0;
ecx=(eax+ecx*4);
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(esi,80);
L1bcfc69:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,80)=eax;
L1bcfc6d:;
{u32 t=(esi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1bcfc70:;
edi=M32(ebx,4);
esi=edi;
{u8 a=M8(edi,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bcfbe0;}
L1bcfc7f:;
{u8 a=M8(edi,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bcfcaf;}
L1bcfc85:;
ecx=M32(edi,92);
eax=M32(edi,88);
M8(edi,69)=0x0u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bcfc9c;}
L1bcfc93:;
M32(edi,88)=ecx;
M32(edi,92)=eax;
M32(edi,96)=eax;
L1bcfc9c:;
ecx=M32(edi,76);
eax=M32(edi,80);
M32(edi,76)=eax;
M32(edi,80)=ecx;
M32(edi,72)=0x0u;
L1bcfcaf:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1bcfcc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;
L1bcfcc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
edx=ecx;
M32(ebp-0x8u,0)=edx;
ecx=M32(edx,4);
eax=M32(ecx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bcfce8;}
L1bcfcd5:;
eax=M32(ecx,88);
M16(ecx,69)=0x1u;
M32(ecx,80)=0x0u;
M32(ecx,92)=eax;
L1bcfce8:;
eax=0;
M32(ebp-0xcu,0)=eax;
eax=M32(edx,4);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(eax,72)=0x0u;
ebx=M32(edx,4);
edi=ebx;
{u8 a=M8(ebx,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bcffd4;}
L1bcfd09:;
esi=ebx;

L1bcfd10:;
eax=M32(esi,72);
ecx=M32(esi,76);
M32(ebp-0x14u,0)=eax;
M32(ebp-0x18u,0)=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bcfd76;}
L1bcfd20:;
edi=M32(edx,0);
ecx=(eax+eax*4);
eax=M32(esi,88);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=0xffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bcfd3a;}
L1bcfd33:;
ecx=0x2u;
goto L1bcfd78;
L1bcfd3a:;
eax=M8(edi,2);
edi=M8(edi,3);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(edx,0);
edi=edi+eax;
eax=M8(edi,0);
ecx=M8(edi,2);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi-eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(edi,1);
esi=esi-eax;
eax=M8(edi,3);
ecx=ecx+eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bcfd6f;}
L1bcfd68:;
ecx=0x1u;
goto L1bcfd78;
L1bcfd6f:;
ecx=M8(esi+edi,4);
goto L1bcfd78;
L1bcfd76:;
ecx=0;
L1bcfd78:;
esi=M32(edx,0);
eax=M8(esi,0);
edi=M8(esi,1);
edx=M8(esi,5);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
eax=0x1u;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
eax=M8(esi,4);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
M32(ebp-0x10u,0)=ecx;
ecx=M8(esi,7);
edx=edx+eax;
eax=M8(esi,6);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
esi=M32(ebp-0xcu,0);
edi=edi*esi;
ecx=ecx+eax;
eax=M32(ebp-0x10u,0);
edi=edi+edx;
eax=M8(edi+eax,0);
edi=(ecx+eax*4);
M32(ebp-0x10u,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bcfe37;}
L1bcfdca:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,69));
edx=M32(ebp-0x14u,0);
M8(ebp-0x1u,0)=(u8)eax;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bcfddc;}
L1bcfdd7:;
eax=M32(ebx,80);
goto L1bcfdde;
L1bcfddc:;
eax=edx;
L1bcfdde:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bcfe37;}
L1bcfde2:;
{u32 a=edx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bcfe37;}
L1bcfde7:;
esi=M8(edi,2);
eax=0x100u;
esi=esi*eax;
eax=M8(edi,3);
esi=esi+eax;
{u32 a=esi,b=0x3fffu;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bcfe1f;}
L1bcfe01:;
ecx=M8(edi,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(edi,1);
{u16 b=(u16)eax,a=(u16)ecx;u16 r=a+b;ecx=(ecx&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
if(!((i16)fr==0)){goto L1bcfe1f;}
L1bcfe15:;
eax=0x4000u;
{u16 a=(u16)esi,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bcfe37;}
L1bcfe1f:;
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(edx+1);
if((fa==fb)){goto L1bcfe2b;}
L1bcfe28:;
edx=M32(ebx,80);
L1bcfe2b:;
esp-=4;M32(esp,0)=eax;
eax=(edx-0x1u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1bcfe37)g_esp=esp;eax=f_1b8a0a0(ecx,0);esp+=12;
L1bcfe37:;
ebx=M32(ebp-0x8u,0);
eax=M32(ebx,4);
M32(ebp-0x1cu,0)=eax;
ecx=M32(eax,72);
M32(ebp-0x14u,0)=ecx;
ecx=ecx+0x2u;
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=M32(eax,76);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bcfecc;}
L1bcfe51:;
edi=M32(ebx,0);
eax=0x100u;
ebx=M8(edi,0);
esi=M8(edi,5);
ebx=ebx*eax;
eax=M8(edi,1);
edx=M8(edi,7);
ebx=(ebx&0xffff0000u)|(u16)((u16)ebx+(u16)eax);
eax=M8(edi,4);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
ecx=(u16)ebx;
ecx=ecx*M32(ebp-0xcu,0);
esi=esi+eax;
eax=M8(edi,6);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
edx=edx+eax;
eax=0;
{u16 a=(u16)eax,b=(u16)ebx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
ecx=ecx+esi;
eax=M8(eax+ecx,1);
esi=(edx+eax*4);
eax=0x100u;
edx=M8(esi,2);
edx=edx*eax;
eax=M8(esi,3);
edx=(edx&0xffff0000u)|(u16)((u16)edx+(u16)eax);
eax=0x3fffu;
{u16 a=(u16)eax,b=(u16)edx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L1bcfec6;}
L1bcfeb8:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x1cu,0);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
CP(0x1bcfec6)g_esp=esp;eax=f_1b8a030(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1bcfec6:;
edi=M32(ebp-0x10u,0);
ebx=M32(ebp-0x8u,0);
L1bcfecc:;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x1bcfed6)g_esp=esp;eax=f_1bd0ae0(ecx,0);esp+=12;
esi=M32(ebx,0);
edx=M8(edi,0);
eax=M8(esi,4);
ecx=M8(esi,0);
edx=edx-eax;
eax=M8(esi,5);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx-eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(edi,1);
edx=edx+eax;
edi=M32(ebx,4);
eax=M8(esi,1);
ecx=ecx+eax;
eax=edx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1bcff02);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=M32(edi,72);
M32(ebp-0xcu,0)=eax;
{u32 a=ecx,b=M32(edi,76);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bcffd4;}
L1bcff13:;
ecx=M32(ebp-0x10u,0);
eax=M8(ecx,2);
ecx=0x100u;
eax=eax*ecx;
{u32 n=0xeu&15,a=(u16)eax;cf=a>>n&1;}
if(!cf){goto L1bcff3a;}
L1bcff29:;
ecx=M32(edi,40);
eax=(ecx-0x1u);
M32(edi,40)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1bcffc0;}
L1bcff3a:;
esi=M32(ebx,4);
{u8 a=M8(esi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bcffbd;}
L1bcff43:;
eax=M32(esi,92);
{u32 a=eax,b=M32(esi,88);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bcff53;}
L1bcff4b:;
eax=M32(esi,80);
{u32 a=eax,b=M32(esi,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bcffb9;}
L1bcff53:;
eax=M32(esi,80);
ecx=esi;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x1bcff5f)g_esp=esp;eax=f_1b80550(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bcffc0;}
L1bcff63:;
edi=M32(esi,88);
{u32 a=M32(esi,92),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bcff90;}
L1bcff6b:;
edx=M32(esi,80);
ecx=M32(esi,72);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(edx+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bcff90;}
L1bcff79:;
ecx=M32(esi,96);
eax=(edx+edx*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
M32(esi,92)=ecx;
CP(0x1bcff8d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1bcff90:;
eax=M32(esi,72);
ecx=(eax+eax*4);
eax=M32(esi,88);
x0=MV(eax+ecx*4,0);
edx=(eax+ecx*4);
eax=M32(esi,80);
ecx=(eax+eax*4);
eax=M32(esi,92);
MV(eax+ecx*4,0)=x0;
ecx=(eax+ecx*4);
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(esi,80);
L1bcffb9:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,80)=eax;
L1bcffbd:;
{u32 t=(esi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1bcffc0:;
ebx=M32(ebx,4);
esi=ebx;
edx=M32(ebp-0x8u,0);
edi=ebx;
{u8 a=M8(ebx,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bcfd10;}
L1bcffd4:;
{u8 a=M8(edi,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bd00b2;}
L1bcffde:;
ebx=M32(ebp-0x8u,0);
esi=edi;
L1bcffe3:;
ecx=M32(esi,72);
edi=esi;
{u32 a=ecx,b=M32(esi,76);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bd0082;}
L1bcfff1:;
{u8 a=M8(esi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bd0070;}
L1bcfff7:;
eax=M32(esi,92);
{u32 a=eax,b=M32(esi,88);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bd0006;}
L1bcffff:;
eax=M32(esi,80);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bd006c;}
L1bd0006:;
eax=M32(esi,80);
ecx=esi;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x1bd0012)g_esp=esp;eax=f_1b80550(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bd0073;}
L1bd0016:;
edi=M32(esi,88);
{u32 a=M32(esi,92),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bd0043;}
L1bd001e:;
edx=M32(esi,80);
eax=M32(esi,72);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(edx+1);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bd0043;}
L1bd002c:;
ecx=M32(esi,96);
eax=(edx+edx*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
M32(esi,92)=ecx;
CP(0x1bd0040)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1bd0043:;
eax=M32(esi,72);
ecx=(eax+eax*4);
eax=M32(esi,88);
x0=MV(eax+ecx*4,0);
edx=(eax+ecx*4);
eax=M32(esi,80);
ecx=(eax+eax*4);
eax=M32(esi,92);
MV(eax+ecx*4,0)=x0;
ecx=(eax+ecx*4);
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(esi,80);
L1bd006c:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,80)=eax;
L1bd0070:;
{u32 t=(esi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1bd0073:;
edi=M32(ebx,4);
esi=edi;
{u8 a=M8(edi,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bcffe3;}
L1bd0082:;
{u8 a=M8(edi,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bd00b2;}
L1bd0088:;
ecx=M32(edi,92);
eax=M32(edi,88);
M8(edi,69)=0x0u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bd009f;}
L1bd0096:;
M32(edi,88)=ecx;
M32(edi,92)=eax;
M32(edi,96)=eax;
L1bd009f:;
ecx=M32(edi,76);
eax=M32(edi,80);
M32(edi,76)=eax;
M32(edi,80)=ecx;
M32(edi,72)=0x0u;
L1bd00b2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}

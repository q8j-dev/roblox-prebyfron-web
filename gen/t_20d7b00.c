#include "web.h"
u32 f_718ee0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719a00(u32,u32);
u32 f_758e60(u32,u32);
u32 f_7f0150(u32,u32);
u32 f_1a48280(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1f519f0(u32,u32);
u32 f_1f51bf0(u32,u32);
u32 f_20d8070(u32,u32);
u32 f_20d8260(u32,u32);
u32 f_20d8320(u32,u32);
u32 f_20d9030(u32,u32);
u32 f_20d95f0(u32,u32);
u32 f_20d97e0(u32,u32);
u32 f_269d730(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_20d7b00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L20d7b00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2824d3eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x10u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
edi=(esi+8);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=edi;
lock_enter(M32(esp,0));esp+=4;
M32(ebp-0x4u,0)=0x0u;
esi=M32(esi,56);
esi=M32(esi,0);
{u8 a=M8(esi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20d7d59;}
L20d7b49:;

L20d7b50:;
eax=M32(esi,20);
edi=M32(eax,24);
edx=M32(edi,16);
eax=edx;
ecx=M32(edi,20);
{u32 b=ecx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L20d7b83;}
L20d7b62:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
CP(0x20d7b6d)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(edi,20);esp-=4;M32(esp,0)=t;}
{u32 b=M32(edi,8),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(edi,12),a=edx;u32 r=(u32)(a+b+c);edx=r;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x20d7b80)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
M32(edi,32)=eax;
L20d7b83:;
x1=MV(edi,16);
x0=v_q(M64(edi,32));
MV(ebp-0x54u,0)=x1;
x1=S_psrldq(x1,4);
eax=x1[0];
M64(ebp-0x44u,0)=v_lo64(x0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L20d7d0b;}
L20d7ba6:;
if(((i32)fr>0)){goto L20d7bb2;}
L20d7ba8:;
{u32 a=M32(ebp-0x54u,0),b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20d7d0b;}
L20d7bb2:;
edi=M32(0x4264624u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L20d7c89;}
L20d7bc0:;
M32(ebp-0x3cu,0)=edi;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x2cu,0)=edi;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
SG(ebx);CP(0x20d7bd8)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3971ea4u,0);
M32(ebp-0x2cu,0)=0x1au;
M32(ebp-0x28u,0)=0x1fu;
MV(eax,0)=x0;
x0=v_q(M64(0x3971eb4u,0));
M64(eax,16)=v_lo64(x0);
ecx=(ecx&0xffff0000u)|(u16)(M16(0x3971ebcu,0));
M16(eax,24)=(u16)ecx;
M8(eax,26)=0x0u;
M32(ebp-0x3cu,0)=eax;
esp-=4;M32(esp,0)=0x32u;
esp-=4;M32(esp,0)=0x2710u;
edx=(edi+1);
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x3cu);
SG(ebx);CP(0x20d7c25)g_esp=esp;eax=f_1f519f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
M8(ebp-0x4u,0)=0x0u;
esp=esp+0xcu;
ecx=M32(ebp-0x28u,0);
edi=eax;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20d7c66;}
L20d7c36:;
edx=M32(ebp-0x3cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=edx;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20d7c55;}
L20d7c44:;
edx=M32(edx-0x4u,0);
eax=eax-edx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20d7d70;}
L20d7c55:;
esp-=4;M32(esp,0)=edx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x20d7c5f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
L20d7c66:;
M32(ebp-0x2cu,0)=0x0u;
ecx=edi;
M32(ebp-0x28u,0)=0xfu;
eax=0;
M8(ebp-0x3cu,0)=0x0u;
edx=0x4264624u;
{u32 e=eax,n=ecx,o=ACAS32((edx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20d7c93;}
L20d7c89:;
edx=M32(ebp-0x44u,0);
ecx=edi;
CP(0x20d7c93)g_esp=esp;eax=f_1f51bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
L20d7c93:;
esp-=4;M32(esp,0)=0x1u;
eax=(ebp-0x3cu);
M32(ebp-0x24u,0)=0x3971dd8u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x54u);
M32(ebp-0x20u,0)=0x189u;
SG(ebx);CP(0x20d7caf)g_esp=esp;eax=f_20d9030(ecx,0);esp+=12;edx=RG(edx);
eax=M32(ebp-0x10u,0);
eax=eax|0x2u;
eax=eax|0x1u;
M8(ebp-0x4u,0)=0x4u;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x10u,0)=eax;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3971e34u;
esp-=4;M32(esp,0)=0x189u;
esp-=4;M32(esp,0)=0x3971dd8u;
esp-=4;M32(esp,0)=0x38fd6b8u;
CP(0x20d7cdf)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0x0u;
esp=esp+0x14u;
eax=M32(ebp-0x14u,0);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L20d7d0b;}
L20d7cf0:;
eax=eax&0xfffffffeu;
M32(ebp-0x10u,0)=eax;
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20d7d0b;}
L20d7cfe:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x20d7d0b)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L20d7d0b:;
eax=M32(esi,8);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20d7d34;}
L20d7d14:;
eax=M32(esi,4);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20d7d30;}
L20d7d1d:;

L20d7d20:;
{u32 a=esi,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20d7d30;}
L20d7d25:;
esi=eax;
eax=M32(eax,4);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20d7d20;}
L20d7d30:;
esi=eax;
goto L20d7d4c;
L20d7d34:;
esi=eax;
ecx=M32(esi,0);
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20d7d4c;}
L20d7d3e:;

L20d7d40:;
eax=M32(ecx,0);
esi=ecx;
ecx=eax;
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20d7d40;}
L20d7d4c:;
{u8 a=M8(esi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20d7b50;}
L20d7d56:;
edi=M32(ebp-0x18u,0);
L20d7d59:;
esp-=4;M32(esp,0)=edi;
lock_leave(M32(esp,0));esp+=4;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L20d7d70:;
SG(ebx);SG(edi);CP(0x20d7d75)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x20d7d75);
}
u32 f_20d7d80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 zf=0;u32 sf=0;u32 of=0;
L20d7d80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2824d5du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x44u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=(edi+8);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x18u,0)=esi;
lock_enter(M32(esp,0));esp+=4;
ecx=(ebp+20);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=ecx;
ecx=(edi+48);
CP(0x20d7dc3)g_esp=esp;eax=f_758e60(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x1cu,0);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20d7dd4;}
L20d7dcc:;
ecx=M32(ebp,20);
{u32 a=ecx,b=M32(eax,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L20d7dd7;}
L20d7dd4:;
eax=M32(edi,48);
L20d7dd7:;
{u32 a=eax,b=M32(edi,48);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20d7e9e;}
L20d7de0:;
ecx=M32(edi,4);
eax=M32(ecx,0);
eax=M32(eax,8);
{u32 t=eax;CP(0x20d7dea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=M32(edi,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=eax;
M32(ebp-0x14u,0)=edx;
edx=(edi+32);
M32(ebp-0x10u,0)=ecx;
if((fa==fb)){goto L20d7e49;}
L20d7dfb:;

L20d7e00:;
eax=M32(edi,32);
edx=M32(eax,0);
eax=M32(ebp-0x14u,0);
{u32 b=M32(edx,32),a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=M32(edx,36),a=eax;u32 r=(u32)(a-b-c);eax=r;zf=((i32)r==0);sf=((i32)r<0);of=((i32)((a^b)&(a^r))<0);}
M32(ebp-0x1cu,0)=eax;
if(sf){goto L20d7e43;}
L20d7e13:;
if(!(zf||sf!=of)){goto L20d7e1d;}
L20d7e15:;
{u32 a=ecx,b=0x2af8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20d7e43;}
L20d7e1d:;
esp-=4;M32(esp,0)=edx;
ecx=(edi+32);
CP(0x20d7e26)g_esp=esp;eax=f_7f0150(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x20d7e30)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x10u,0);
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
{u32 t=(edi+40);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(edi,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20d7e00;}
L20d7e43:;
esi=(edi+8);
edx=(edi+32);
L20d7e49:;
{u32 a=M32(edi,36),b=0x7d0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L20d7e57;}
L20d7e52:;
{u32 t=(edi+44);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L20d7e9e;
L20d7e57:;
eax=M32(ebp,20);
ecx=M32(ebp,16);
M32(ebp-0x30u,0)=eax;
eax=M32(ebp,12);
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x10u,0);
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0x14u,0);
M32(ebp-0x1cu,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(ebp,8));
M32(ebp-0x24u,0)=ecx;
ecx=edx;
x0=MV(ebp-0x30u,0);
M16(ebp-0x50u,0)=(u16)eax;
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
MV(ebp-0x48u,0)=x0;
eax=(ebp+12);
x0=v_q(M64(ebp-0x20u,0));
esp-=4;M32(esp,0)=eax;
M64(ebp-0x38u,0)=v_lo64(x0);
CP(0x20d7e9e)g_esp=esp;eax=f_20d8260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L20d7e9e:;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_20d7ec0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L20d7ec0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2824d8cu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=ecx;
M32(ebp-0x14u,0)=ebx;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20d7f00;}
L20d7eeb:;
eax=(eax&0xffffff00u)|(u8)(0);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L20d7f00:;
esi=(ebx+8);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x1cu,0)=esi;
lock_enter(M32(esp,0));esp+=4;
ecx=(ebx+32);
M32(ebp-0x4u,0)=0x0u;
ebx=(u16)edi;
eax=ebx;
M32(ebp-0x18u,0)=eax;
M32(ebp,8)=eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x20d7f2f)g_esp=esp;eax=f_20d8320(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x20u,0);
{u8 a=M8(edi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20d7f60;}
L20d7f38:;
eax=M16(edi,16);
ecx=eax;
edx=eax;
eax=ebx;
M32(ebp,8)=ecx;
ecx=ecx-eax;
{u32 a=ecx,b=0x8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20d7f72;}
L20d7f4f:;
{u16 a=(u16)edx,b=(u16)ebx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20d7f7b;}
L20d7f54:;
edx=edx-ebx;
eax=0x8000u;
{u16 a=(u16)edx,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L20d7f7b;}
L20d7f60:;
eax=M32(ebp-0x14u,0);
edi=M32(eax,32);
L20d7f66:;
{u32 a=edi,b=M32(eax,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20d7f80;}
L20d7f6b:;
ebx=(ebx&0xffffff00u)|(u8)(0);
goto L20d8036;
L20d7f72:;
eax=M32(ebp-0x18u,0);
{u16 a=M16(ebp,8),b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20d7f60;}
L20d7f7b:;
eax=M32(ebp-0x14u,0);
goto L20d7f66;
L20d7f80:;
ecx=M32(ebp,12);
ebx=(eax+56);
ecx=ecx-M32(edi,40);
eax=(ebp+8);
M32(ebp,12)=ecx;
ecx=M32(edi,24);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
M32(ebp,8)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x20d7fa1)g_esp=esp;eax=f_758e60(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x20u,0);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20d7fb2;}
L20d7faa:;
ecx=M32(edi,24);
{u32 a=ecx,b=M32(eax,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L20d7fb4;}
L20d7fb2:;
eax=M32(ebx,0);
L20d7fb4:;
{u32 a=eax,b=M32(ebx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20d7fbd;}
L20d7fb8:;
ebx=M32(eax,20);
goto L20d8011;
L20d7fbd:;
esp-=4;M32(esp,0)=0x48u;
SG(ebx);CP(0x20d7fc4)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20d8052;}
L20d7fd1:;
M32(ebp-0x18u,0)=ecx;
eax=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x2u;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x20d7fe6)g_esp=esp;eax=f_20d97e0(ecx,0);esp+=16;edx=RG(edx);
M32(ebp-0x18u,0)=eax;
ecx=ebx;
eax=(ebp+8);
M8(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x20d7ffc)g_esp=esp;eax=f_20d8070(ecx,0);esp+=12;edx=RG(edx);
ebx=M32(ebp-0x18u,0);
eax=M32(eax,0);
ecx=M32(eax,20);
M32(eax,20)=ebx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20d8011;}
L20d800b:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x20d8011)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L20d8011:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x20d801b)g_esp=esp;eax=f_20d95f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=edi;
ecx=(ecx+32);
CP(0x20d8027)g_esp=esp;eax=f_7f0150(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x20d8031)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
L20d8036:;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L20d8052:;
ecx=(ebp-0x28u);
CP(0x20d805a)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x20d8068)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x20d8068);
}

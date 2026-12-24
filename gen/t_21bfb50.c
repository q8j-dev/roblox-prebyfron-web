#include "web.h"
u32 f_6fd1c0(u32,u32);
u32 f_704710(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_79f2d0(u32,u32);
u32 f_a30880(u32,u32);
u32 f_a476e0(u32,u32);
u32 f_1a48280(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_215b300(u32,u32);
u32 f_21c01a0(u32,u32);
u32 f_268860d(u32,u32);
u32 f_269d730(u32,u32);
u32 f_269db00(u32,u32);
u32 f_269dc10(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_21bfb50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L21bfb50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
edx=0;
esp-=4;M32(esp,0)=esi;
{u32 t=(ebx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(ebx,20);
ecx=M32(ebx,16);
esi=esi-ecx;
eax=M32(ebx,0);
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x21bfb6b);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=edx;
M32(ebp-0x8u,0)=eax;
{u32 a=M32(ebx,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21bfb80;}
L21bfb76:;
eax=M32(ecx+eax*4,0);
edx=(u32)((i32)eax>>31);
{u32 t=(ebx+8);u32 b=eax,a=M32(t,0);u32 r=a-b;M32(t,0)=r;ca=a;cb=b;fa=a;fb=b;}
{u32 t=(ebx+12),c=(ca<cb)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a-b-c);M32(t,0)=r;}
L21bfb80:;
ecx=M32(ebp,8);
eax=ecx;
edx=(u32)((i32)eax>>31);
{u32 t=(ebx+8);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
esi=M32(esp,0);esp+=4;
{u32 t=(ebx+12),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
eax=M32(ebx,16);
edx=M32(ebp-0x8u,0);
ebx=M32(esp,0);esp+=4;
M32(eax+edx*4,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_21bfba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L21bfba0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ecx,0);
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L21bfbbc;}
L21bfbb0:;
M8(esi,4)=(u8)edx;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L21bfbbc:;
eax=M32(ecx,20);
eax=eax-M32(ecx,16);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x0u;
if((ca<cb)){edx=eax;}
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ecx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
CP(0x21bfbd8)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
M32(esi,0)=eax;
eax=esi;
M8(esi,4)=0x1u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_21bfbf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L21bfbf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=0x18u;
M32(ebp-0x4u,0)=esi;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
SG(ebx);CP(0x21bfc17)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21bfc35;}
L21bfc1e:;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(esi,4)=eax;
eax=esi;
M8(esi,32)=0x0u;
M8(esi,48)=0x0u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L21bfc35:;
ecx=(ebp-0x10u);
CP(0x21bfc3d)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x21bfc4b)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x21bfc4b);
}
u32 f_21bfc50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 zf=0;u32 sf=0;u32 of=0;
L21bfc50:;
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
esp-=4;M32(esp,0)=0x283180du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x40u;
eax=M32(ebx,20);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
M32(ebp-0x14u,0)=esi;
ecx=(esi+40);
M8(eax,0)=0x0u;
CP(0x21bfc97)g_esp=esp;eax=f_21c01a0(ecx,0);esp+=8;edx=RG(edx);
ecx=edx;
edi=eax;
eax=M32(ebx,8);
edx=0;
{u32 b=M32(ebx,12),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x20u,0)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebp-0x50u,0)=edx;
esi=esi+0x4u;
M32(ebx,8)=eax;
M32(ebp-0x4cu,0)=eax;
M32(ebp-0x48u,0)=edi;
M32(ebp-0x44u,0)=ecx;
eax=M32(esi,0);
eax=M32(eax,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21bfcf0;}
L21bfcc3:;
{u32 a=M32(eax,8),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21bfcd7;}
L21bfcc8:;
ecx=M32(ebx,8);
{u32 a=M32(eax,12),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x20u,0);
if((fa==fb)){goto L21c00f6;}
L21bfcd7:;
{u32 a=M32(eax,16),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21bfce5;}
L21bfcdc:;
{u32 a=M32(eax,20),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21c00f6;}
L21bfce5:;
ecx=M32(eax,0);
eax=ecx;
{u32 a=ecx,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x20u,0);
if((fa!=fb)){goto L21bfcc3;}
L21bfcf0:;
ecx=M32(ebx,8);
eax=edx;
{u32 b=ecx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L21c00fa;}
L21bfcfd:;
x0=v_d(edx);
eax=ecx;
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=0x3e8u;
x0=S_addsd(x0,v_q(M64(edx*8+0x399a4e0u,0)));
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
x0=S_divsd(x0,v_q(M64(0x3990a70u,0)));
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x18u,0)=edx;
x0=S_addsd(x0,v_q(M64(0x39902e0u,0)));
g_x0=x0;CP(0x21bfd35)g_esp=esp;eax=f_269db00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=(ebp-0x1cu);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ebp-0x14u,0);
{u32 t=(ebp-0x18u),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 a=M32(eax,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21bfe14;}
L21bfd48:;
eax=M32(esi,0);
ecx=M32(eax,0);
eax=M32(ecx,16);
ecx=ecx+0x8u;
M32(ebp-0x24u,0)=eax;
eax=M32(ecx,12);
M32(ebp-0x2cu,0)=eax;
CP(0x21bfd60)g_esp=esp;eax=f_215b300(ecx,0);esp+=4;edx=RG(edx);
{u32 a=M32(ebp-0x18u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21bfdc8;}
L21bfd65:;
ecx=M32(ebp-0x1cu,0);
if(((i32)fa>(i32)fb)){goto L21bfd6e;}
L21bfd6a:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21bfdc8;}
L21bfd6e:;
{u32 b=0x36ee80u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 a=M32(ebp-0x18u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L21bfdc8;}
L21bfd7b:;
if(((i32)fa<(i32)fb)){goto L21bfd81;}
L21bfd7d:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21bfdc8;}
L21bfd81:;
eax=M32(ebp-0x20u,0);
edx=M32(ebp-0x2cu,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L21bfdb2;}
L21bfd8b:;
if(((i32)fa<(i32)fb)){goto L21bfd94;}
L21bfd8d:;
ecx=M32(ebp-0x24u,0);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21bfdb5;}
L21bfd94:;
esp-=4;M32(esp,0)=0x39827b8u;
esp-=4;M32(esp,0)=0x4aau;
esp-=4;M32(esp,0)=0x39827f0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x21bfdad)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
goto L21bfdc8;
L21bfdb2:;
ecx=M32(ebp-0x24u,0);
L21bfdb5:;
{u32 b=ecx,a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a-b-c);eax=r;zf=((i32)r==0);sf=((i32)r<0);of=((i32)((a^b)&(a^r))<0);}
M32(ebp-0x2cu,0)=eax;
if(sf){goto L21bfe0f;}
L21bfdbe:;
if(!(zf||sf!=of)){goto L21bfdc8;}
L21bfdc0:;
{u32 a=edi,b=0x2000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21bfe0f;}
L21bfdc8:;
edi=M32(ebp-0x14u,0);
{u32 t=(edi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(edi,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21c00fa;}
L21bfdd6:;
esp-=4;M32(esp,0)=0x3982770u;
esp-=4;M32(esp,0)=0x51au;
esp-=4;M32(esp,0)=0x39827f0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x21bfdef)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(esi,0);
esp=esp+0x10u;
SG(ebx);CP(0x21bfdf9)g_esp=esp;eax=f_79f2d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;
eax=M32(esi,0);
M32(eax,0)=eax;
eax=M32(esi,0);
M32(eax,4)=eax;
M32(esi,4)=0x0u;
M8(edi,32)=0x0u;
goto L21bfe16;
L21bfe0f:;
edi=M32(ebp-0x14u,0);
goto L21bfe16;
L21bfe14:;
edi=eax;
L21bfe16:;
{u32 a=M32(edi,8),b=0x14u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,0)=0x0u;
if((fa!=fb)){goto L21bfe4e;}
L21bfe22:;
eax=M32(esi,0);
edx=M32(eax,4);
ecx=M32(edx,0);
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(edx,4);
M32(eax,0)=ecx;
eax=M32(edx,4);
M32(ecx,4)=eax;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x21bfe44)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L21bfe4e:;
{u32 a=M32(esi,4),b=0xaaaaaaau;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi,0);
eax=M32(eax,0);
M32(ebp-0x2cu,0)=eax;
if((fa==fb)){goto L21c0111;}
L21bfe62:;
M32(ebp-0x28u,0)=esi;
M32(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=0x18u;
M32(ebp-0x24u,0)=0x0u;
SG(ebx);CP(0x21bfe7a)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21c0120;}
L21bfe87:;
x0=MV(ebp-0x50u,0);
M32(ebp-0x4u,0)=0xffffffffu;
edx=M32(ebp-0x2cu,0);
MV(ecx,8)=x0;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,4);
M32(ecx,0)=edx;
M32(ecx,4)=eax;
M32(edx,4)=ecx;
M32(eax,0)=ecx;
eax=M32(ebx,20);
ecx=M32(edi,8);
M8(eax,0)=0x1u;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21c00f6;}
L21bfebb:;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x4u,0)=0x3u;
eax=0;
edi=0;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x48u,0)=eax;
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x44u,0)=edi;
M8(ebp-0x4u,0)=0x4u;
{u32 a=ecx,b=0x1fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21c011b;}
L21bfefe:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x3cu);
SG(ebx);CP(0x21bff07)g_esp=esp;eax=f_a30880(ecx,edx);esp+=8;edx=RG(edx);
eax=M32(ebp-0x14u,0);
eax=M32(eax,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21bff31;}
L21bff11:;
{u32 a=eax,b=0x1fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21c011b;}
L21bff1c:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x4cu);
SG(ebx);CP(0x21bff25)g_esp=esp;eax=f_a30880(ecx,edx);esp+=8;edx=RG(edx);
eax=M32(ebp-0x44u,0);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x48u,0);
M32(ebp-0x18u,0)=eax;
L21bff31:;
eax=M32(esi,0);
edi=M32(ebp-0x38u,0);
esi=M32(eax,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21bffbc;}
L21bff40:;
edx=M32(esi,20);
ecx=M32(esi,16);
CP(0x21bff4b)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
M64(ebp-0x30u,0)=v_lo64(x0);
{u32 a=edi,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21bff61;}
L21bff55:;
M64(edi,0)=v_lo64(x0);
edi=edi+0x8u;
M32(ebp-0x38u,0)=edi;
goto L21bff71;
L21bff61:;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x3cu);
CP(0x21bff6e)g_esp=esp;eax=f_a476e0(ecx,0);esp+=12;edx=RG(edx);
edi=M32(ebp-0x38u,0);
L21bff71:;
ecx=(esi+8);
CP(0x21bff79)g_esp=esp;eax=f_215b300(ecx,0);esp+=4;edx=RG(edx);
ecx=eax;
CP(0x21bff80)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
eax=M32(ebp-0x18u,0);
M64(ebp-0x30u,0)=v_lo64(x0);
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21bff99;}
L21bff8d:;
M64(eax,0)=v_lo64(x0);
eax=eax+0x8u;
M32(ebp-0x48u,0)=eax;
goto L21bffaf;
L21bff99:;
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x4cu);
CP(0x21bffa6)g_esp=esp;eax=f_a476e0(ecx,0);esp+=12;edx=RG(edx);
eax=M32(ebp-0x44u,0);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x48u,0);
L21bffaf:;
esi=M32(esi,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x14u,0);
{u32 a=esi,b=M32(eax,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21bff40;}
L21bffbc:;
eax=M32(ebp-0x18u,0);
ecx=0;
eax=eax-M32(ebp-0x4cu,0);
edx=M32(ebp-0x4cu,0);
esi=M32(ebp-0x34u,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x24u,0)=0x0u;
if(((i32)fr==0)){edx=ecx;}
M32(ebp-0x2cu,0)=edx;
edx=M32(ebp-0x3cu,0);
edi=edi-edx;
{u32 n=3;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
ecx=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){ecx=M32(ebp-0x24u,0);}
M32(ebp-0x18u,0)=ecx;
ecx=M32(ebp-0x4cu,0);
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21c00d0;}
L21bfffb:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21c00d0;}
L21c0003:;
eax=M32(ebp-0x18u,0);
x4=(V){0,0,0,0};
M32(ebp-0x20u,0)=eax;
x2=(V){0,0,0,0};
eax=M32(ebp-0x2cu,0);
x3=(V){0,0,0,0};
{u32 t=(ebp-0x20u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
edx=M32(ebp-0x20u,0);
M32(ebp-0x24u,0)=edi;

L21c0020:;
x2=S_addsd(x2,v_q(M64(edx+eax,0)));
x3=S_addsd(x3,v_q(M64(eax,0)));
eax=eax+0x8u;
{u32 t=(ebp-0x24u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L21c0020;}
L21c0032:;
edx=M32(ebp-0x3cu,0);
eax=edi;
x0=v_d(edi);
x5=x4;
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(ebp-0x2cu,0);
{u32 t=(ebp-0x18u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(ebp-0x18u,0);
x2=S_divsd(x2,x0);
x3=S_divsd(x3,x0);

L21c0060:;
x1=v_q(M64(eax+ecx,0));
x1=S_subsd(x1,x2);
x0=x1;
x0=S_mulsd(x0,x1);
x4=S_addsd(x4,x0);
x0=v_q(M64(eax,0));
x0=S_subsd(x0,x3);
eax=eax+0x8u;
x0=S_mulsd(x0,x1);
x5=S_addsd(x5,x0);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L21c0060;}
L21c008c:;
x0=v_q(M64(0x398faa0u,0));
x1=x4;
x1=S_andps(x1,MV(0x399a950u,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
ecx=M32(ebp-0x4cu,0);
if((da>db)){goto L21c00d0;}
L21c00a7:;
x5=S_divsd(x5,x4);
eax=M32(ebp-0x14u,0);
M8(eax,32)=0x1u;
x0=v_q(M64(0x3990480u,0));
x0=S_divsd(x0,x5);
x2=S_mulsd(x2,x5);
M64(eax,16)=v_lo64(x0);
x3=S_subsd(x3,x2);
M64(eax,24)=v_lo64(x3);
L21c00d0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21c00e6;}
L21c00d4:;
eax=M32(ebp-0x1cu,0);
eax=eax-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x21c00e3)g_esp=esp;eax=f_6fd1c0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x3cu,0);
L21c00e6:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21c00f6;}
L21c00ea:;
esi=esi-edx;
{u32 n=3;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
SG(ebx);SG(edi);CP(0x21c00f6)g_esp=esp;eax=f_6fd1c0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L21c00f6:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto L21c00fc;
L21c00fa:;
eax=(eax&0xffffff00u)|(u8)(0);
L21c00fc:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
L21c0111:;
esp-=4;M32(esp,0)=0x376f8ccu;
CP(0x21c011b)g_esp=esp;eax=f_268860d(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x21c011b);
L21c011b:;
CP(0x21c0120)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x21c0120);
L21c0120:;
ecx=(ebp-0x4cu);
CP(0x21c0128)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
CP(0x21c0136)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x21c0136);
}

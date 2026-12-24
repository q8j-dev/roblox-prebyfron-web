#include "web.h"
u32 f_7197f0(u32,u32);
u32 f_72e690(u32,u32);
u32 f_aa98f0(u32,u32);
u32 f_c3cf10(u32,u32);
u32 f_1a48280(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1f519f0(u32,u32);
u32 f_1f51bf0(u32,u32);
u32 f_1f534d0(u32,u32);
u32 f_2006cf0(u32,u32);
u32 f_2007010(u32,u32);
u32 f_203a740(u32,u32);
u32 f_20bf850(u32,u32);
u32 f_20c0270(u32,u32);
u32 f_20c0600(u32,u32);
u32 f_269d9d0(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_20bfcb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L20bfcb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27bf7c0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
M32(ebp-0x4u,0)=0x0u;
M32(esi,0)=0x396fe04u;
edi=M32(0x426461cu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L20bfda4;}
L20bfcea:;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x20bfcf1)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x396fde0u,0);
ecx=eax;
M32(ebp-0x14u,0)=0x1fu;
M32(ebp-0x10u,0)=0x1fu;
edx=(edi+1);
esp-=4;M32(esp,0)=0x32u;
esp-=4;M32(esp,0)=0x64u;
MV(ecx,0)=x0;
x0=v_q(M64(0x396fdf0u,0));
M64(ecx,16)=v_lo64(x0);
eax=M32(0x396fdf8u,0);
M32(ecx,24)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x396fdfcu,0));
M16(ecx,28)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x396fdfeu,0));
M8(ecx,30)=(u8)eax;
M8(ecx,31)=0x0u;
M32(ebp-0x24u,0)=ecx;
ecx=(ebp-0x24u);
SG(ebx);CP(0x20bfd48)g_esp=esp;eax=f_1f519f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0x10u,0);
esp=esp+0xcu;
edi=eax;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20bfd81;}
L20bfd55:;
edx=M32(ebp-0x24u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=edx;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20bfd70;}
L20bfd63:;
edx=M32(edx-0x4u,0);
eax=eax-edx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20bfde7;}
L20bfd70:;
esp-=4;M32(esp,0)=edx;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x20bfd7a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
L20bfd81:;
M32(ebp-0x14u,0)=0x0u;
ecx=edi;
M32(ebp-0x10u,0)=0xfu;
edx=0x426461cu;
M8(ebp-0x24u,0)=0x0u;
eax=0;
{u32 e=eax,n=ecx,o=ACAS32((edx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20bfdae;}
L20bfda4:;
edx=M32(esi,56);
ecx=edi;
CP(0x20bfdae)g_esp=esp;eax=f_1f51bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
L20bfdae:;
ecx=(esi+12);
SG(ebx);SG(edi);CP(0x20bfdb6)g_esp=esp;eax=f_c3cf10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x4u,0)=0xffffffffu;
if(((i8)fr==0)){goto L20bfdd3;}
L20bfdc3:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x20bfdd0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L20bfdd3:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L20bfde7:;
SG(ebx);SG(edi);CP(0x20bfdec)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x20bfdec);
}
u32 f_20bfe00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L20bfe00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2823535u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xecu;
eax=M32(ebp,64);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(ebp,56);
M32(ebp-0x1cu,0)=edi;
M32(edi,24)=ecx;
M32(edi,28)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L20bfe38;}
L20bfe35:;
ecx=M32(edi,32);
L20bfe38:;
x0=v_d(M32(ebp,48));
x0=S_mulss(x0,v_d(M32(0x3990c84u,0)));
M32(edi,32)=ecx;
eax=S_tt(v_f(x0));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L20bfe54;}
L20bfe50:;
eax=0;
goto L20bfe5e;
L20bfe54:;
ecx=0xffu;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){eax=ecx;}
L20bfe5e:;
ecx=(ebp+32);
M8(edi,36)=(u8)eax;
CP(0x20bfe69)g_esp=esp;eax=f_203a740(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp+40);
M32(edi,40)=eax;
M32(edi,44)=edx;
CP(0x20bfe77)g_esp=esp;eax=f_203a740(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp+8);
M32(edi,48)=eax;
M32(edi,52)=edx;
CP(0x20bfe85)g_esp=esp;eax=f_2007010(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(edi,64);
ecx=M32(edi,68);
{u32 b=0x1388u,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
M32(ebp-0x14u,0)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(ebp-0x10u,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L20bfedd;}
L20bfe9e:;
if(((i32)fa>(i32)fb)){goto L20bfea4;}
L20bfea0:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L20bfedd;}
L20bfea4:;
{u32 t=M32(edi,24);esp-=4;M32(esp,0)=t;}
M32(ebp-0x3cu,0)=0x396fc88u;
esp-=4;M32(esp,0)=0x396fc78u;
esp-=4;M32(esp,0)=0xc51u;
esp-=4;M32(esp,0)=0x396fc88u;
esp-=4;M32(esp,0)=0x38fd6c0u;
M32(ebp-0x38u,0)=0xc51u;
CP(0x20bfece)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x14u,0);
esp=esp+0x14u;
M32(edi,64)=eax;
eax=M32(ebp-0x10u,0);
M32(edi,68)=eax;
L20bfedd:;
{u32 t=M32(edi,24);esp-=4;M32(esp,0)=t;}
esi=(edi+12);
edx=esi;
ecx=(ebp-0x2cu);
CP(0x20bfeed)g_esp=esp;eax=f_20bf850(ecx,edx);esp+=4;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x24u);
{u32 t=M32(edi,28);esp-=4;M32(esp,0)=t;}
edx=esi;
CP(0x20bff01)g_esp=esp;eax=f_20bf850(ecx,edx);esp+=4;
esp=esp+0x8u;
M8(ebp-0x4u,0)=0x1u;
eax=M32(esi,4);
edi=M32(esi,0);
M32(ebp-0x30u,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20c020d;}
L20bff18:;

L20bff20:;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x2cu);
SG(ebx);CP(0x20bff29)g_esp=esp;eax=f_aa98f0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x24u);
eax=M32(eax,0);
M32(ebp-0x10u,0)=eax;
SG(ebx);CP(0x20bff37)g_esp=esp;eax=f_aa98f0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0xc8u);
esi=M32(eax,0);
CP(0x20bff44)g_esp=esp;eax=f_20c0270(ecx,0);esp+=4;
edx=M32(ebp-0x10u,0);
ecx=(ebp-0x44u);
CP(0x20bff4f)g_esp=esp;eax=f_1f534d0(ecx,edx);esp+=4;
ecx=M32(ebp-0x40u,0);
edx=esi;
eax=M32(ebp-0x44u,0);
M32(ebp-0xc4u,0)=ecx;
ecx=(ebp-0x4cu);
M32(ebp-0xc8u,0)=eax;
CP(0x20bff6b)g_esp=esp;eax=f_1f534d0(ecx,edx);esp+=4;
esi=M32(ebp-0x1cu,0);
eax=M32(ebp-0x4cu,0);
ecx=M32(ebp-0x48u,0);
M32(ebp-0xc0u,0)=eax;
eax=M8(esi,36);
{u32 t=M32(esi,44);esp-=4;M32(esp,0)=t;}
M32(ebp-0xbcu,0)=ecx;
ecx=(ebp-0xe0u);
{u32 t=M32(esi,40);esp-=4;M32(esp,0)=t;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
x0=S_mulsd(x0,v_q(M64(0x398fdb0u,0)));
M64(ebp-0xb8u,0)=v_lo64(x0);
CP(0x20bffad)g_esp=esp;eax=f_2006cf0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(esi,52);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,48);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
eax=M32(eax,4);
M32(ebp-0xb0u,0)=ecx;
ecx=(ebp-0xe8u);
M32(ebp-0xacu,0)=eax;
CP(0x20bffcf)g_esp=esp;eax=f_2006cf0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(ebp,72));
esp=esp-0x20u;
M64(ebp-0xa0u,0)=v_lo64(x0);
x0=MV(ebp-0xc8u,0);
ecx=M32(eax,0);
eax=M32(eax,4);
M32(ebp-0xa8u,0)=ecx;
ecx=M32(edi,0);
M32(ebp-0xa4u,0)=eax;
eax=M32(ecx,0);
edx=M32(eax,0);
eax=esp;
MV(eax,0)=x0;
x0=MV(ebp-0xb8u,0);
MV(eax,16)=x0;
x0=MV(ebp-0xa8u,0);
MV(eax,32)=x0;
{u32 t=edx;CP(0x20c001a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x10u,0);
ecx=eax;
M32(ebp-0x14u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L20c0109;}
L20c002a:;
{u32 a=M32(edi,52),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L20c01f4;}
L20c0033:;
if(((i32)fa>(i32)fb)){goto L20c003e;}
L20c0035:;
{u32 a=M32(edi,48),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L20c01f4;}
L20c003e:;
eax=M32(esi,24);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20c004b;}
L20c0048:;
{u32 t=(esi+56);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L20c004b:;
esi=M32(edi,8);
eax=esi;
x0=v_q(M64(0x3990480u,0));
x0=S_subsd(x0,v_q(M64(edi,56)));
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x1=v_d(esi);
x1=S_cvtdq2pd(x1,x1);
x1=S_addsd(x1,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_mulsd(x0,x1);
g_x0=x0;CP(0x20c007a)g_esp=esp;eax=f_269d9d0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x54u);
M32(ebp-0x98u,0)=0x396fc88u;
M32(ebp-0x58u,0)=edx;
eax=(ebp-0x15u);
esp-=4;M32(esp,0)=0x396fd14u;
edx=(ebp-0x5cu);
M32(ebp-0x90u,0)=eax;
M32(ebp-0x60u,0)=edx;
eax=(ebp-0x98u);
edx=(ebp-0x64u);
M32(ebp-0x50u,0)=eax;
eax=M32(edi,0);
M32(ebp-0x68u,0)=edx;
edx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x396fd30u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x396fc44u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x396fc64u;
esp-=4;M32(esp,0)=0xd39u;
esp-=4;M32(esp,0)=0x396fc88u;
esp-=4;M32(esp,0)=0x396fe14u;
M32(ebp-0x94u,0)=0xd39u;
M32(ebp-0x54u,0)=0x396fc64u;
M32(ebp-0x5cu,0)=eax;
M32(ebp-0x64u,0)=0x396fc44u;
M32(ebp-0x6cu,0)=esi;
M32(ebp-0xd0u,0)=0x396fd30u;
CP(0x20c0101)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x2cu;
goto L20c01f4;
L20c0109:;
eax=M32(edi,48);
{u32 b=M32(edi,52),a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L20c01af;}
L20c0115:;
{u32 a=M32(esi,24),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L20c011d;}
L20c011a:;
{u32 t=(esi+56);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L20c011d:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(edi,0);
eax=(ebp-0x16u);
M32(ebp-0x34u,0)=eax;
esi=(ebp-0x84u);
esp-=4;M32(esp,0)=0x396fd14u;
esp-=4;M32(esp,0)=edx;
eax=(ebp-0x3cu);
M32(ebp-0x3cu,0)=0x396fc88u;
M32(ebp-0x70u,0)=eax;
eax=(ebp-0x74u);
esp-=4;M32(esp,0)=0x396fdc8u;
M32(ebp-0x78u,0)=eax;
eax=(ebp-0x7cu);
M32(ebp-0x80u,0)=eax;
eax=M32(edi,8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x396fce4u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x396fd00u;
esp-=4;M32(esp,0)=0xd81u;
esp-=4;M32(esp,0)=0x396fc88u;
esp-=4;M32(esp,0)=0x396fe14u;
M32(ebp-0x38u,0)=0xd81u;
M32(ebp-0x74u,0)=0x396fd00u;
M32(ebp-0x7cu,0)=ecx;
M32(ebp-0x84u,0)=0x396fce4u;
M32(ebp-0x8cu,0)=eax;
M32(ebp-0x88u,0)=esi;
M32(ebp-0xd8u,0)=0x396fdc8u;
CP(0x20c01a6)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x10u,0);
esp=esp+0x2cu;
ecx=M32(ebp-0x14u,0);
L20c01af:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L20c01bd;}
L20c01b3:;
x1=v_q(M64(0x3990480u,0));
goto L20c01ef;
L20c01bd:;
eax=edx;
x0=v_d(edx);
eax=eax-ecx;
x0=S_cvtdq2pd(x0,x0);
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x1=S_addsd(x1,v_q(M64(eax*8+0x399a4e0u,0)));
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x1=S_divsd(x1,x0);
L20c01ef:;
M64(edi,56)=v_lo64(x1);
L20c01f4:;
eax=M32(ebp-0x10u,0);
M32(edi,48)=eax;
M32(edi,52)=0x0u;
edi=edi+0x40u;
{u32 a=edi,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20bff20;}
L20c020d:;
ecx=M32(ebp-0x1cu,0);
SG(ebx);CP(0x20c0215)g_esp=esp;eax=f_20c0600(ecx,0);esp+=4;edx=RG(edx);
eax=M32(ebp-0x24u,0);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
ecx=eax;
CP(0x20c0226)g_esp=esp;eax=f_72e690(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x2u;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x20c0232)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x2cu,0);
esp=esp+0x4u;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
ecx=eax;
CP(0x20c0246)g_esp=esp;eax=f_72e690(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x3u;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x20c0255)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=76;SG(edx);return eax;
}

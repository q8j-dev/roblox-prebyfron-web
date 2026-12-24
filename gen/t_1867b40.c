#include "web.h"
u32 f_84cc00(u32,u32);
u32 f_a477f0(u32,u32);
u32 f_de66e0(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_1867b40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1867b40:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27dcf25u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xb8u;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x18u,0)=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=esi;
M32(ebp-0x2cu,0)=esi;
edx=M32(ebx,16);
M32(ebp-0x4u,0)=esi;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1867ba1;}
L1867b91:;
eax=M32(ebx,8);
M32(eax,0)=esi;
M32(eax,4)=esi;
M32(eax,8)=esi;
goto L186808e;
L1867ba1:;
edi=0;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=edi;
M32(ebp-0x44u,0)=edi;
M32(ebp-0x40u,0)=edi;
M32(ebp-0x3cu,0)=edi;
M32(ebp-0x38u,0)=edi;
M8(ebp-0x4u,0)=0x2u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0xacu);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,72);CP(0x1867bca)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x18u,0);
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
M32(ebp-0x14u,0)=edi;
eax=M32(ecx,0);
eax=M32(eax,80);
{u32 t=eax;CP(0x1867bda)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1867d1e;}
L1867be2:;
esi=M32(ebp-0x18u,0);
ecx=0;
L1867be7:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,76);CP(0x1867bf6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x2=(V){0,0,0,0};
x7=v_d(M32(ebp-0x28u,0));
x4=MV(ebp-0xa0u,0);
x1=MV(ebp-0xacu,0);
x0=x4;
x3=v_d(M32(ebp-0x8cu,0));
x0=S_shufps(x0,x4,255);
M32(ebp-0x74u,0)=x0[0];
x0=x1;
x0=S_shufps(x0,x1,85);
x7=S_subss(x7,v_d(M32(ebp-0x88u,0)));
M32(ebp-0x70u,0)=x0[0];
x0=x4;
x6=v_d(M32(ebp-0x20u,0));
x0=S_shufps(x0,x4,85);
x6=S_subss(x6,v_d(M32(ebp-0x80u,0)));
M32(ebp-0x6cu,0)=x0[0];
x0=v_d(M32(ebp-0x90u,0));
M32(ebp-0x68u,0)=x0[0];
x0=v_d(M32(ebp-0x24u,0));
x0=S_subss(x0,v_d(M32(ebp-0x84u,0)));
M32(ebp-0x7cu,0)=x1[0];
M32(ebp-0x78u,0)=x4[0];
x5=MV(ebp-0x7cu,0);
x1=S_shufps(x1,x1,170);
M32(ebp-0x64u,0)=x1[0];
x1=MV(ebp-0x70u,0);
x4=S_shufps(x4,x4,170);
x2=v_ss(x2,x4);
MV(ebp-0xc0u,0)=x0;
x0=x3;
x4=x5;
x4=S_unpcklps(x4,x1);
x3=x4;
x5=S_unpckhps(x5,x1);
x5=S_shufps(x5,x0,68);
x0=MV(ebp-0xc0u,0);
x3=S_shufps(x3,x1,244);
x0=S_shufps(x0,x0,0);
x4=S_shufps(x4,x2,78);
x7=S_shufps(x7,x7,0);
x0=S_mulps(x0,x4);
x7=S_mulps(x7,x3);
x6=S_shufps(x6,x6,0);
x6=S_mulps(x6,x5);
x0=S_addps(x0,x7);
x0=S_addps(x0,x6);
x1=x0;
M32(ebp-0x1cu,0)=x0[0];
x1=S_shufps(x1,x0,85);
M32(ebp-0x18u,0)=x1[0];
{u32 a=edi,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1867cf2;}
L1867ce1:;
M32(edi,0)=x0[0];
M32(edi,4)=x1[0];
edi=edi+0x8u;
M32(ebp-0x48u,0)=edi;
goto L1867d02;
L1867cf2:;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x4cu);
CP(0x1867cff)g_esp=esp;eax=f_a477f0(ecx,0);esp+=12;edx=RG(edx);
edi=M32(ebp-0x48u,0);
L1867d02:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=(ebp-0x14u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(eax,80);
{u32 t=eax;CP(0x1867d11)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1867be7;}
L1867d1c:;
esi=0;
L1867d1e:;
eax=M32(ebx,12);
edi=0;
ecx=M32(eax,4);
ecx=ecx-M32(eax,0);
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1867ea1;}
L1867d3e:;
esi=M32(ebp-0x3cu,0);
edx=0;
M32(ebp-0x14u,0)=edx;

L1867d50:;
x2=(V){0,0,0,0};
ecx=M32(ebx,12);
x4=MV(ebp-0xa0u,0);
x1=MV(ebp-0xacu,0);
eax=M32(ecx,0);
x3=v_d(M32(ebp-0x8cu,0));
M32(ebp-0x7cu,0)=x1[0];
M32(ebp-0x78u,0)=x4[0];
x0=v_q(M64(eax+edx,0));
M64(ebp-0x28u,0)=v_lo64(x0);
x0=x4;
x0=S_shufps(x0,x4,255);
M32(ebp-0x74u,0)=x0[0];
x0=x1;
x7=v_d(M32(ebp-0x28u,0));
x0=S_shufps(x0,x1,85);
x7=S_subss(x7,v_d(M32(ebp-0x88u,0)));
eax=M32(eax+edx,8);
M32(ebp-0x70u,0)=x0[0];
x0=x4;
x5=MV(ebp-0x7cu,0);
M32(ebp-0x20u,0)=eax;
x6=v_d(M32(ebp-0x20u,0));
x0=S_shufps(x0,x4,85);
x6=S_subss(x6,v_d(M32(ebp-0x80u,0)));
M32(ebp-0x6cu,0)=x0[0];
x0=v_d(M32(ebp-0x90u,0));
M32(ebp-0x68u,0)=x0[0];
x0=v_d(M32(ebp-0x24u,0));
x0=S_subss(x0,v_d(M32(ebp-0x84u,0)));
x1=S_shufps(x1,x1,170);
M32(ebp-0x64u,0)=x1[0];
x1=MV(ebp-0x70u,0);
x4=S_shufps(x4,x4,170);
x2=v_ss(x2,x4);
MV(ebp-0xc0u,0)=x0;
x0=x3;
x4=x5;
x4=S_unpcklps(x4,x1);
x3=x4;
x5=S_unpckhps(x5,x1);
x5=S_shufps(x5,x0,68);
x0=MV(ebp-0xc0u,0);
x3=S_shufps(x3,x1,244);
x0=S_shufps(x0,x0,0);
x4=S_shufps(x4,x2,78);
x7=S_shufps(x7,x7,0);
x0=S_mulps(x0,x4);
x7=S_mulps(x7,x3);
x6=S_shufps(x6,x6,0);
x6=S_mulps(x6,x5);
x0=S_addps(x0,x7);
x0=S_addps(x0,x6);
x1=x0;
M32(ebp-0x1cu,0)=x0[0];
x1=S_shufps(x1,x0,85);
M32(ebp-0x18u,0)=x1[0];
{u32 a=esi,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1867e62;}
L1867e51:;
M32(esi,0)=x0[0];
M32(esi,4)=x1[0];
esi=esi+0x8u;
M32(ebp-0x3cu,0)=esi;
goto L1867e75;
L1867e62:;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x40u);
CP(0x1867e6f)g_esp=esp;eax=f_a477f0(ecx,0);esp+=12;edx=RG(edx);
esi=M32(ebp-0x3cu,0);
edx=M32(ebp-0x14u,0);
L1867e75:;
eax=M32(ebx,12);
edx=edx+0xcu;
M32(ebp-0x14u,0)=edx;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=M32(eax,4);
ecx=ecx-M32(eax,0);
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(ebp-0x14u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1867d50;}
L1867e9f:;
esi=0;
L1867ea1:;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x4cu);
ecx=(ebp-0x58u);
SG(ebx);CP(0x1867eb0)g_esp=esp;eax=f_de66e0(ecx,edx);esp+=4;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x3u;
edi=0;
eax=M32(ebp-0x54u,0);
edx=0;
ecx=M32(ebp-0x58u,0);
eax=eax-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1867fb2;}
L1867ece:;

L1867ed0:;
x1=v_d(M32(ebp-0x8cu,0));
x3=v_d(M32(ebp-0x90u,0));
x6=v_d(M32(ecx+edi*8,4));
x6=S_shufps(x6,x6,0);
x2=MV(ebp-0xa0u,0);
x5=MV(ebp-0xacu,0);
x4=x5;
x5=S_unpckhps(x5,x2);
x5=S_shufps(x5,x1,68);
x1=v_d(M32(ecx+edi*8,0));
x4=S_unpcklps(x4,x2);
x1=S_shufps(x1,x1,0);
x0=x4;
x0=S_shufps(x0,x2,244);
x2=v_d(M32(ebp-0x88u,0));
x1=S_mulps(x1,x0);
x0=(V){0,0,0,0};
x4=S_shufps(x4,x3,78);
x6=S_mulps(x6,x4);
x0=S_mulps(x0,x5);
x6=S_addps(x6,x1);
x1=v_d(M32(ebp-0x84u,0));
x6=S_addps(x6,x0);
x2=S_addss(x2,x6);
x0=x6;
x0=S_shufps(x0,x6,85);
x3=x6;
x3=S_shufps(x3,x6,170);
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x80u,0));
x0=S_addss(x0,x3);
M32(ebp-0x28u,0)=x2[0];
M32(ebp-0x24u,0)=x1[0];
M32(ebp-0x20u,0)=x0[0];
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1867f84;}
L1867f6d:;
x0=v_q(M64(ebp-0x28u,0));
eax=M32(ebp-0x20u,0);
M64(esi,0)=v_lo64(x0);
M32(esi,8)=eax;
esi=esi+0xcu;
M32(ebp-0x30u,0)=esi;
goto L1867f99;
L1867f84:;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x34u);
CP(0x1867f91)g_esp=esp;eax=f_84cc00(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x2cu,0);
edx=eax;
esi=M32(ebp-0x30u,0);
L1867f99:;
eax=M32(ebp-0x54u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=M32(ebp-0x58u,0);
eax=eax-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1867ed0;}
L1867fad:;
eax=M32(ebp-0x34u,0);
goto L1867fb4;
L1867fb2:;
eax=0;
L1867fb4:;
edi=M32(ebx,8);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(edi,0)=eax;
M32(edi,4)=esi;
M32(edi,8)=edx;
M8(ebp-0x4u,0)=0x2u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1868020;}
L1867fdc:;
eax=M32(ebp-0x50u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffff8u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1867ffe;}
L1867fed:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18680a3;}
L1867ffe:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x1868008)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x50u,0)=0x0u;
L1868020:;
M8(ebp-0x4u,0)=0x1u;
ecx=M32(ebp-0x40u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1868056;}
L186802b:;
eax=M32(ebp-0x38u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffff8u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1868049;}
L186803c:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18680a3;}
L1868049:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x1868053)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1868056:;
M8(ebp-0x4u,0)=0x0u;
ecx=M32(ebp-0x4cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L186808c;}
L1868061:;
eax=M32(ebp-0x44u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffff8u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L186807f;}
L1868072:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18680a3;}
L186807f:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x1868089)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L186808c:;
eax=edi;
L186808e:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L18680a3:;
SG(ebx);SG(edi);CP(0x18680a8)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x18680a8);
}

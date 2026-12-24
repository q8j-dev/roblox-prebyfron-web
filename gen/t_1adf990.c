#include "web.h"
u32 f_1adf730(u32,u32);
u32 f_1adf850(u32,u32);
u32 f_26e2fb0(u32,u32);
u32 f_1adf990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1adf990:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,12);
esi=0;
M32(ebp-0x8u,0)=edx;
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x14u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1adfaed;}
L1adf9c1:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1adfa60;}
L1adf9ca:;
eax=edi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L1adf9d8;}
L1adf9d3:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L1adf9d8:;
M32(ebp-0x4u,0)=edi;
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edx+32);
edx=M32(ecx,0);
L1adf9e3:;
x0=v_d(M32(edx+esi,0));
eax=(eax+64);
x0=S_punpcklbw(x0,x0);
x0=S_punpcklwd(x0,x0);
x0=S_psrad(x0,0x18ull);
x0=S_cvtdq2ps(x0,x0);
MV(eax-0x60u,0)=x0;
x0=v_d(M32(edx+esi,4));
x0=S_punpcklbw(x0,x0);
x0=S_punpcklwd(x0,x0);
x0=S_psrad(x0,0x18ull);
x0=S_cvtdq2ps(x0,x0);
MV(eax-0x50u,0)=x0;
x0=v_d(M32(edx+esi,8));
x0=S_punpcklbw(x0,x0);
x0=S_punpcklwd(x0,x0);
x0=S_psrad(x0,0x18ull);
x0=S_cvtdq2ps(x0,x0);
MV(eax-0x40u,0)=x0;
x0=v_d(M32(edx+esi,12));
esi=esi+0x10u;
x0=S_punpcklbw(x0,x0);
x0=S_punpcklwd(x0,x0);
x0=S_psrad(x0,0x18ull);
x0=S_cvtdq2ps(x0,x0);
MV(eax-0x30u,0)=x0;
{u32 a=esi,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1adf9e3;}
L1adfa55:;
edx=M32(ebp-0x8u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1adfaed;}
L1adfa60:;
ecx=M32(ecx,0);
eax=edi;
eax=eax-esi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1adfad5;}
L1adfa6b:;
eax=(edi-0x3u);
M32(ebp-0x10u,0)=eax;
eax=(edx+8);
edi=M32(ebp-0x10u,0);
eax=(eax+esi*4);
M32(ebp-0x4u,0)=eax;
edx=eax;

L1adfa80:;
eax=(u32)(i32)(i8)M8(ecx+esi,0);
edx=(edx+16);
x0=v_d(eax);
eax=(u32)(i32)(i8)M8(ecx+esi,1);
x0=S_cvtdq2ps(x0,x0);
M32(edx-0x18u,0)=x0[0];
x0=v_d(eax);
eax=(u32)(i32)(i8)M8(ecx+esi,2);
x0=S_cvtdq2ps(x0,x0);
M32(edx-0x14u,0)=x0[0];
x0=v_d(eax);
eax=(u32)(i32)(i8)M8(ecx+esi,3);
esi=esi+0x4u;
x0=S_cvtdq2ps(x0,x0);
M32(edx-0x10u,0)=x0[0];
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(edx-0xcu,0)=x0[0];
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1adfa80;}
L1adfacd:;
edi=M32(ebp-0x14u,0);
edx=M32(ebp-0x8u,0);
goto L1adfae6;
L1adfad5:;
eax=(u32)(i32)(i8)M8(ecx+esi,0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(edx+esi*4,0)=x0[0];
{u32 a=esi;u32 r=a+1;esi=r;}
L1adfae6:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1adfad5;}
L1adfaea:;
ecx=M32(ebp-0xcu,0);
L1adfaed:;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
edx=M32(ecx,4);
esi=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=edi;
CP(0x1adfb02)g_esp=esp;eax=f_1adf850(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x10u;
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1adfbd3;}
L1adfb0f:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1adfb76;}
L1adfb14:;
eax=edi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L1adfb22;}
L1adfb1d:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L1adfb22:;
x2=MV(0x3997c20u,0);
edx=edi;
edx=edx-eax;
eax=(esi+32);
L1adfb30:;
x0=MV(eax-0x20u,0);
eax=(eax+64);
ecx=ecx+0x10u;
x1=x2;
x1=S_mulps(x1,x0);
MV(eax-0x60u,0)=x1;
x1=x2;
x0=MV(eax-0x50u,0);
x1=S_mulps(x1,x0);
MV(eax-0x50u,0)=x1;
x1=x2;
x0=MV(eax-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x40u,0)=x1;
x1=x2;
x0=MV(eax-0x30u,0);
x1=S_mulps(x1,x0);
MV(eax-0x30u,0)=x1;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1adfb30;}
L1adfb72:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1adfbd3;}
L1adfb76:;
x1=MV(0x3997c20u,0);
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1adfbc0;}
L1adfb86:;
edx=edi;
eax=(esi+8);
edx=edx-ecx;
eax=(eax+ecx*4);
edx=edx-0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(ecx+edx*4);

L1adfba0:;
eax=(eax+16);
x0=MV(eax-0x18u,0);
x0=S_mulps(x0,x1);
MV(eax-0x18u,0)=x0;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1adfba0;}
L1adfbb3:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1adfbd3;}
L1adfbb7:;

L1adfbc0:;
x0=v_d(M32(esi+ecx*4,0));
x0=S_mulss(x0,x1);
M32(esi+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1adfbc0;}
L1adfbd3:;
eax=M32(ebp-0xcu,0);
{u32 a=M32(eax,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1adfc28;}
L1adfbdc:;
eax=0;
M32(ebp-0xcu,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1adfd58;}
L1adfbe9:;
x1=v_d(M32(0x398fc00u,0));
L1adfbf1:;
x0=v_d(M32(esi+eax*4,0));
x0=S_mulss(x0,x1);
g_x0=x0;CP(0x1adfbff)g_esp=esp;eax=f_1adf730(ecx,0);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_d(M32(0x398fc00u,0));
eax=M32(ebp-0xcu,0);
x0=S_mulss(x0,x1);
x0=S_addss(x0,x1);
M32(esi+eax*4,0)=x0[0];
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1adfbf1;}
L1adfc1f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L1adfc28:;
ecx=0;
M32(ebp-0x4u,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1adfd58;}
L1adfc35:;
x5=v_d(M32(0x398fe6cu,0));
x1=v_d(M32(0x3990a00u,0));

L1adfc50:;
x0=v_d(M32(esi+ecx*4,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
M32(ebp-0xcu,0)=x0[0];
M32(ebp-0x8u,0)=x5[0];
if((da>db)){goto L1adfc6c;}
L1adfc64:;
x4=x5;
goto L1adfd47;
L1adfc6c:;
{double a=v_f(x0),b=MF(0x39910bcu,0);da=a;db=b;}
if((da>db)){goto L1adfc82;}
L1adfc75:;
x4=v_d(M32(0x3990f4cu,0));
goto L1adfd47;
L1adfc82:;
{double a=v_f(x0),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1adfc93;}
L1adfc8b:;
x4=(V){0,0,0,0};
goto L1adfd47;
L1adfc93:;
x1=(V){0,0,0,0};
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1adfcb4;}
L1adfc9b:;
x0=S_xorps(x0,MV(0x399a9d0u,0));
x1=v_d(M32(0x3990f4cu,0));
M32(ebp-0xcu,0)=x0[0];
M32(ebp-0x8u,0)=x1[0];
L1adfcb4:;
x0=S_mulss(x0,v_d(M32(0x3990accu,0)));
esp=esp-0x8u;
x0=S_addss(x0,v_d(M32(0x398fc00u,0)));
x0=S_cvtss2sd(x0,x0);
M64(ebp-0x18u,0)=v_lo64(x0);
fp_push(MD(ebp-0x18u,0));
MD(esp,0)=ST(0);fp_pop();
CP(0x1adfcdb)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(ebp-0xcu,0));
x0=(V){0,0,0,0};
x5=v_d(M32(0x398fe6cu,0));
esp=esp+0x8u;
MD(ebp-0x18u,0)=ST(0);fp_pop();
eax=S_tt(MD(ebp-0x18u,0));
ecx=M32(ebp-0x4u,0);
x4=x5;
x2=v_d(M32(eax*4+0x29ce068u,0));
x0=S_cvtsi2ss(x0,(i32)eax);
x1=x2;
x0=S_mulss(x0,v_d(M32(0x398f950u,0)));
x3=S_subss(x3,x0);
x0=x2;
x0=S_mulss(x0,x2);
x4=S_subss(x4,x0);
x1=S_mulss(x1,x3);
x0=x5;
x0=S_subss(x0,x1);
x1=v_d(M32(0x3990a00u,0));
x4=S_mulss(x4,x3);
x4=S_mulss(x4,x0);
x4=S_addss(x4,x2);
x4=S_mulss(x4,v_d(M32(ebp-0x8u,0)));
L1adfd47:;
M32(esi+ecx*4,0)=x4[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x4u,0)=ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1adfc50;}
L1adfd58:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1adfd70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1adfd70:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x218u;
esp-=4;M32(esp,0)=esi;
esi=M32(0x29cde44u,0);
ecx=0;
esp-=4;M32(esp,0)=edi;
edi=edx;
edx=(ebp-0x118u);
M32(ebp-0x4u,0)=edi;
eax=(esi+23);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1adfdb2;}
L1adfda8:;
eax=(ebp-0xbcu);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1adfe30;}
L1adfdb2:;
x0=v_d(M32(esi,0));
ecx=0x10u;
x0=S_punpcklbw(x0,x0);
x0=S_punpcklwd(x0,x0);
x0=S_psrad(x0,0x18ull);
x0=S_cvtdq2ps(x0,x0);
MV(ebp-0x118u,0)=x0;
x0=v_d(M32(esi,4));
x0=S_punpcklbw(x0,x0);
x0=S_punpcklwd(x0,x0);
x0=S_psrad(x0,0x18ull);
x0=S_cvtdq2ps(x0,x0);
MV(ebp-0x108u,0)=x0;
x0=v_d(M32(esi,8));
x0=S_punpcklbw(x0,x0);
x0=S_punpcklwd(x0,x0);
x0=S_psrad(x0,0x18ull);
x0=S_cvtdq2ps(x0,x0);
MV(ebp-0xf8u,0)=x0;
x0=v_d(M32(esi,12));
x0=S_punpcklbw(x0,x0);
x0=S_punpcklwd(x0,x0);
x0=S_psrad(x0,0x18ull);
x0=S_cvtdq2ps(x0,x0);
MV(ebp-0xe8u,0)=x0;

L1adfe30:;
eax=(u32)(i32)(i8)M8(esi+ecx,0);
x0=v_d(eax);
eax=(u32)(i32)(i8)M8(esi+ecx,1);
x0=S_cvtdq2ps(x0,x0);
M32(ebp+ecx*4-0x118u,0)=x0[0];
x0=v_d(eax);
eax=(u32)(i32)(i8)M8(esi+ecx,2);
x0=S_cvtdq2ps(x0,x0);
M32(ebp+ecx*4-0x114u,0)=x0[0];
x0=v_d(eax);
eax=(u32)(i32)(i8)M8(esi+ecx,3);
x0=S_cvtdq2ps(x0,x0);
M32(ebp+ecx*4-0x110u,0)=x0[0];
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(ebp+ecx*4-0x10cu,0)=x0[0];
ecx=ecx+0x4u;
{u32 a=ecx,b=0x15u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1adfe30;}
L1adfe8b:;
{u32 a=ecx,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1adfeaa;}
L1adfe90:;
eax=(u32)(i32)(i8)M8(esi+ecx,0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(ebp+ecx*4-0x118u,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1adfe90;}
L1adfeaa:;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
edx=M32(0x29cde48u,0);
ecx=(ebp-0x118u);
esp-=4;M32(esp,0)=0x48u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x18u;
CP(0x1adfec4)g_esp=esp;eax=f_1adf850(ecx,edx);esp+=4;ecx=RG(ecx);
edx=M32(0x29cde4cu,0);
ecx=(ebp-0x118u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x48u;
esp-=4;M32(esp,0)=0x18u;
esp-=4;M32(esp,0)=0x18u;
CP(0x1adfedc)g_esp=esp;eax=f_1adf850(ecx,edx);esp+=4;ecx=RG(ecx);
x2=v_d(M32(0x398fc00u,0));
esp=esp+0x20u;
edi=0;

L1adfef0:;
x0=v_d(M32(ebp+edi*4-0x118u,0));
x0=S_mulss(x0,v_d(M32(0x398f880u,0)));
x0=S_mulss(x0,x2);
g_x0=x0;CP(0x1adff0a)g_esp=esp;eax=f_1adf730(ecx,0);esp+=4;ecx=RG(ecx);x0=g_x0;
x2=v_d(M32(0x398fc00u,0));
x0=S_mulss(x0,x2);
x0=S_addss(x0,x2);
M32(ebp+edi*4-0x118u,0)=x0[0];
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1adfef0;}
L1adff29:;
eax=(esi+47);
ecx=0;
edi=(ebp-0x98u);
edx=(esi+24);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1adff42;}
L1adff3b:;
eax=(ebp-0x3cu);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1adffb0;}
L1adff42:;
x0=v_d(M32(edx,0));
ecx=0x10u;
x0=S_punpcklbw(x0,x0);
x0=S_punpcklwd(x0,x0);
x0=S_psrad(x0,0x18ull);
x0=S_cvtdq2ps(x0,x0);
MV(ebp-0x98u,0)=x0;
x0=v_d(M32(edx,4));
x0=S_punpcklbw(x0,x0);
x0=S_punpcklwd(x0,x0);
x0=S_psrad(x0,0x18ull);
x0=S_cvtdq2ps(x0,x0);
MV(ebp-0x88u,0)=x0;
x0=v_d(M32(edx,8));
x0=S_punpcklbw(x0,x0);
x0=S_punpcklwd(x0,x0);
x0=S_psrad(x0,0x18ull);
x0=S_cvtdq2ps(x0,x0);
MV(ebp-0x78u,0)=x0;
x0=v_d(M32(edx,12));
x0=S_punpcklbw(x0,x0);
x0=S_punpcklwd(x0,x0);
x0=S_psrad(x0,0x18ull);
x0=S_cvtdq2ps(x0,x0);
MV(ebp-0x68u,0)=x0;
L1adffb0:;
eax=(u32)(i32)(i8)M8(esi+ecx,24);
x0=v_d(eax);
eax=(u32)(i32)(i8)M8(esi+ecx,25);
x0=S_cvtdq2ps(x0,x0);
M32(ebp+ecx*4-0x98u,0)=x0[0];
x0=v_d(eax);
eax=(u32)(i32)(i8)M8(esi+ecx,26);
x0=S_cvtdq2ps(x0,x0);
M32(ebp+ecx*4-0x94u,0)=x0[0];
x0=v_d(eax);
eax=(u32)(i32)(i8)M8(esi+ecx,27);
x0=S_cvtdq2ps(x0,x0);
M32(ebp+ecx*4-0x90u,0)=x0[0];
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(ebp+ecx*4-0x8cu,0)=x0[0];
ecx=ecx+0x4u;
{u32 a=ecx,b=0x15u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1adffb0;}
L1ae000c:;
{u32 a=ecx,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ae002c;}
L1ae0011:;
eax=(u32)(i32)(i8)M8(esi+ecx,24);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(ebp+ecx*4-0x98u,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae0011;}
L1ae002c:;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
edx=M32(0x29cde48u,0);
ecx=(ebp-0x98u);
esp-=4;M32(esp,0)=0x48u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x18u;
edx=(edx+24);
CP(0x1ae0049)g_esp=esp;eax=f_1adf850(ecx,edx);esp+=4;ecx=RG(ecx);
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=M32(0x29cde4cu,0);
ecx=(ebp-0x98u);
esp-=4;M32(esp,0)=0x48u;
esp-=4;M32(esp,0)=0x18u;
esp-=4;M32(esp,0)=0x18u;
edx=(edx+24);
CP(0x1ae0066)g_esp=esp;eax=f_1adf850(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x20u;
edi=0;

L1ae0070:;
x0=v_d(M32(ebp+edi*4-0x98u,0));
x0=S_mulss(x0,v_d(M32(0x398f880u,0)));
x0=S_mulss(x0,x2);
g_x0=x0;CP(0x1ae008a)g_esp=esp;eax=f_1adf730(ecx,0);esp+=4;ecx=RG(ecx);x0=g_x0;
x2=v_d(M32(0x398fc00u,0));
x0=S_mulss(x0,x2);
x0=S_addss(x0,x2);
M32(ebp+edi*4-0x98u,0)=x0[0];
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae0070;}
L1ae00a9:;
ecx=0;
edx=(esi+50);

L1ae00b0:;
eax=(u32)(i32)(i8)M8(edx-0x2u,0);
edx=(edx+4);
x0=v_d(eax);
eax=(u32)(i32)(i8)M8(edx-0x5u,0);
x0=S_cvtdq2ps(x0,x0);
M32(ebp+ecx*4-0x198u,0)=x0[0];
x0=v_d(eax);
eax=(u32)(i32)(i8)M8(edx-0x4u,0);
x0=S_cvtdq2ps(x0,x0);
M32(ebp+ecx*4-0x194u,0)=x0[0];
x0=v_d(eax);
eax=(u32)(i32)(i8)M8(edx-0x3u,0);
x0=S_cvtdq2ps(x0,x0);
M32(ebp+ecx*4-0x190u,0)=x0[0];
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(ebp+ecx*4-0x18cu,0)=x0[0];
ecx=ecx+0x4u;
{u32 a=ecx,b=0x15u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae00b0;}
L1ae010b:;
{u32 a=ecx,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ae0130;}
L1ae0110:;
eax=(u32)(i32)(i8)M8(esi+ecx,48);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(ebp+ecx*4-0x198u,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae0110;}
L1ae012b:;

L1ae0130:;
edi=M32(ebp-0x4u,0);
edx=(ebp-0x98u);
x1=MV(ebp-0x98u,0);
edx=edx-edi;
esi=(ebp-0x218u);
M32(ebp-0x8u,0)=edx;
esi=esi-edi;
x0=MV(edi,0);
edx=(ebp-0x94u);
ecx=0x10u;
edx=edx-edi;
eax=(edi+72);
x1=S_mulps(x1,x0);
M32(ebp-0xcu,0)=edx;
edx=(ebp-0x214u);
x0=MV(ebp-0x88u,0);
edx=edx-edi;
M32(ebp-0x14u,0)=edx;
MV(ebp-0x218u,0)=x1;
edx=M32(ebp-0x8u,0);
x1=MV(edi,16);
x1=S_mulps(x1,x0);
x0=MV(ebp-0x78u,0);
MV(ebp-0x208u,0)=x1;
x1=MV(edi,32);
x1=S_mulps(x1,x0);
x0=MV(ebp-0x68u,0);
MV(ebp-0x1f8u,0)=x1;
x1=MV(edi,48);
edi=M32(ebp-0xcu,0);
x1=S_mulps(x1,x0);
MV(ebp-0x1e8u,0)=x1;

L1ae01c0:;
x0=v_d(M32(ebp+ecx*4-0x98u,0));
eax=(eax+16);
x0=S_mulss(x0,v_d(M32(eax-0x18u,0)));
M32(ebp+ecx*4-0x218u,0)=x0[0];
x0=v_d(M32(ebp+ecx*4-0x94u,0));
x0=S_mulss(x0,v_d(M32(eax-0x14u,0)));
M32(ebp+ecx*4-0x214u,0)=x0[0];
ecx=ecx+0x4u;
x0=v_d(M32(edx+eax-0x10u,0));
x0=S_mulss(x0,v_d(M32(eax-0x10u,0)));
edx=M32(ebp-0x14u,0);
M32(esi+eax-0x10u,0)=x0[0];
x0=v_d(M32(edi+eax-0x10u,0));
x0=S_mulss(x0,v_d(M32(eax-0xcu,0)));
M32(edx+eax-0x10u,0)=x0[0];
edx=M32(ebp-0x8u,0);
{u32 a=ecx,b=0x15u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae01c0;}
L1ae0221:;
edi=M32(ebp-0x4u,0);
{u32 a=ecx,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ae0262;}
L1ae0229:;
edx=edi;
eax=(ebp-0x98u);
edx=edx-eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}

L1ae0240:;
eax=(ebp-0x98u);
eax=eax+ecx;
x0=v_d(M32(edx+eax,0));
x0=S_mulss(x0,v_d(M32(eax,0)));
M32(ebp+ecx-0x218u,0)=x0[0];
ecx=ecx+0x4u;
{u32 a=ecx,b=0x60u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae0240;}
L1ae0262:;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
edx=M32(0x29cde48u,0);
ecx=(ebp-0x198u);
esp-=4;M32(esp,0)=0x48u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x18u;
edx=(edx+48);
CP(0x1ae027f)g_esp=esp;eax=f_1adf850(ecx,edx);esp+=4;ecx=RG(ecx);
edx=M32(0x29cde4cu,0);
eax=(ebp-0x218u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x48u;
esp-=4;M32(esp,0)=0x18u;
esp-=4;M32(esp,0)=0x18u;
edx=(edx+48);
ecx=(ebp-0x198u);
CP(0x1ae02a0)g_esp=esp;eax=f_1adf850(ecx,edx);esp+=4;ecx=RG(ecx);
x5=v_d(M32(0x398fe6cu,0));
ecx=(ebp-0x118u);
eax=edi;
esp=esp+0x20u;
eax=eax-ecx;
esi=0;
M32(ebp-0xcu,0)=eax;
ecx=eax;

L1ae02c0:;
x0=v_d(M32(ebp+esi-0x198u,0));
x0=S_mulss(x0,v_d(M32(0x398f880u,0)));
x1=v_d(M32(0x3990a00u,0));
M32(ebp-0x4u,0)=x5[0];
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
M32(ebp-0x8u,0)=x0[0];
if((da>db)){goto L1ae02f0;}
L1ae02e8:;
x4=x5;
goto L1ae03c7;
L1ae02f0:;
{double a=v_f(x0),b=MF(0x39910bcu,0);da=a;db=b;}
if((da>db)){goto L1ae0306;}
L1ae02f9:;
x4=v_d(M32(0x3990f4cu,0));
goto L1ae03c7;
L1ae0306:;
{double a=v_f(x0),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1ae0317;}
L1ae030f:;
x4=(V){0,0,0,0};
goto L1ae03c7;
L1ae0317:;
x1=(V){0,0,0,0};
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1ae0338;}
L1ae031f:;
x0=S_xorps(x0,MV(0x399a9d0u,0));
x1=v_d(M32(0x3990f4cu,0));
M32(ebp-0x8u,0)=x0[0];
M32(ebp-0x4u,0)=x1[0];
L1ae0338:;
x0=S_mulss(x0,v_d(M32(0x3990accu,0)));
esp=esp-0x8u;
x0=S_addss(x0,x2);
x0=S_cvtss2sd(x0,x0);
M64(ebp-0x18u,0)=v_lo64(x0);
fp_push(MD(ebp-0x18u,0));
MD(esp,0)=ST(0);fp_pop();
CP(0x1ae035b)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(ebp-0x8u,0));
x0=(V){0,0,0,0};
x5=v_d(M32(0x398fe6cu,0));
esp=esp+0x8u;
MD(ebp-0x18u,0)=ST(0);fp_pop();
eax=S_tt(MD(ebp-0x18u,0));
ecx=M32(ebp-0xcu,0);
x4=x5;
x2=v_d(M32(eax*4+0x29ce068u,0));
x0=S_cvtsi2ss(x0,(i32)eax);
x1=x2;
x0=S_mulss(x0,v_d(M32(0x398f950u,0)));
x3=S_subss(x3,x0);
x0=x2;
x0=S_mulss(x0,x2);
x4=S_subss(x4,x0);
x1=S_mulss(x1,x3);
x0=x5;
x0=S_subss(x0,x1);
x4=S_mulss(x4,x3);
x4=S_mulss(x4,x0);
x4=S_addss(x4,x2);
x2=v_d(M32(0x398fc00u,0));
x4=S_mulss(x4,v_d(M32(ebp-0x4u,0)));
L1ae03c7:;
eax=(ebp-0x118u);
x0=x5;
eax=eax+esi;
x1=v_d(M32(eax,0));
x0=S_subss(x0,x1);
x1=S_mulss(x1,v_d(M32(ecx+eax,0)));
x0=S_mulss(x0,x4);
x0=S_addss(x0,x1);
M32(ebp+esi-0x198u,0)=x0[0];
esi=esi+0x4u;
{u32 a=esi,b=0x60u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae02c0;}
L1ae03fc:;
x0=MV(ebp-0x198u,0);
MV(edi,0)=x0;
x0=MV(ebp-0x188u,0);
MV(edi,16)=x0;
x0=MV(ebp-0x178u,0);
MV(edi,32)=x0;
x0=MV(ebp-0x168u,0);
MV(edi,48)=x0;
x0=MV(ebp-0x158u,0);
MV(edi,64)=x0;
x0=MV(ebp-0x148u,0);
MV(edi,80)=x0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}

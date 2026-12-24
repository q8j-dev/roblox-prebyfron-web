#include "web.h"
u32 f_2389070(u32,u32);
u32 f_2327fe6(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
goto L2327fe6;
L2327c90:;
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
esp-=4;M32(esp,0)=0x26e86e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x14u,0)=edi;
{u32 a=M32(esi,12),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi,20);
if((fa!=fb)){goto L2327ea8;}
L2327cd6:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2327d79;}
L2327cdf:;
eax=M32(edi-0x8u,0);
ecx=M32(esi,24);
eax=M32(eax,4);
{u32 a=M32(eax+edi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2327d30;}
L2327cef:;
esi=M32(eax+edi,80);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2327fca;}
L2327cfb:;
edi=M32(ebx,8);
x4=(V){0,0,0,0};
edx=0;
L2327d03:;
eax=M32(edi,0);
x3=x4;
x1=MV(edx+esi,0);
x2=x4;
x0=MV(eax+edx,0);
x3=S_minps(x3,x0);
x2=S_maxps(x2,x0);
x3=S_mulps(x3,x1);
x3=S_addps(x3,x2);
MV(eax+edx,0)=x3;
edx=edx+0x10u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2327d03;}
L2327d2b:;
goto L2327fca;
L2327d30:;
eax=M32(eax+edi,80);
x3=v_d(M32(eax,0));
x3=S_shufps(x3,x3,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2327fca;}
L2327d44:;
x4=(V){0,0,0,0};
edx=0;

L2327d50:;
eax=M32(esi,0);
x2=x4;
x1=x4;
x0=MV(eax+edx,0);
x2=S_minps(x2,x0);
x1=S_maxps(x1,x0);
x2=S_mulps(x2,x3);
x2=S_addps(x2,x1);
MV(eax+edx,0)=x2;
edx=edx+0x10u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2327d50;}
L2327d74:;
goto L2327fca;
L2327d79:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2327e11;}
L2327d82:;
eax=M32(esi,28);
edx=0;
edi=M32(esi,24);
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2327fca;}
L2327d98:;
esi=0;

L2327da0:;
eax=M32(ebx,8);
edi=M32(ebp-0x14u,0);
ecx=M32(eax,8);
ecx=ecx*edx;
ecx=ecx*M32(eax,24);
ecx=ecx+M32(eax,0);
eax=M32(ebp-0x14u,0);
eax=M32(eax-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+edi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(eax+edi,80);
if(((i32)fa<=(i32)fb)){goto L2327dcc;}
L2327dc6:;
x3=MV(eax+esi,0);
goto L2327dd4;
L2327dcc:;
x3=v_d(M32(eax,0));
x3=S_shufps(x3,x3,0);
L2327dd4:;
edi=M32(ebp-0x1cu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2327e03;}
L2327ddb:;
x4=(V){0,0,0,0};
eax=edi;
L2327de0:;
x1=MV(ecx,0);
x0=x4;
x2=x4;
x0=S_minps(x0,x1);
x2=S_maxps(x2,x1);
x1=x3;
x1=S_mulps(x1,x0);
x1=S_addps(x1,x2);
MV(ecx,0)=x1;
ecx=ecx+0x10u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L2327de0;}
L2327e03:;
{u32 a=edx;u32 r=a+1;edx=r;}
esi=esi+0x10u;
{u32 a=edx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2327da0;}
L2327e0c:;
goto L2327fca;
L2327e11:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2327fca;}
L2327e1a:;
eax=M32(esi,28);
edx=0;
eax=eax*M32(esi,24);
ecx=M32(esi,36);
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x18u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2327fca;}
L2327e34:;
edi=0;
L2327e36:;
ecx=M32(esi,40);
ecx=ecx*M32(esi,8);
ecx=ecx*edx;
ecx=ecx+M32(esi,0);
esi=M32(ebp-0x14u,0);
eax=M32(esi-0x8u,0);
eax=M32(eax,4);
esi=M32(eax+esi,80);
M32(ebp-0x1cu,0)=esi;
esi=M32(ebp-0x14u,0);
{u32 a=M32(eax+esi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x1cu,0);
if(((i32)fa<=(i32)fb)){goto L2327e65;}
L2327e5f:;
x3=MV(esi+edi,0);
goto L2327e6d;
L2327e65:;
x3=v_d(M32(esi,0));
x3=S_shufps(x3,x3,0);
L2327e6d:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2327e97;}
L2327e74:;
x4=(V){0,0,0,0};
L2327e77:;
x2=MV(ecx,0);
x1=x4;
x0=x4;
x1=S_minps(x1,x2);
x0=S_maxps(x0,x2);
x1=S_mulps(x1,x3);
x1=S_addps(x1,x0);
MV(ecx,0)=x1;
ecx=ecx+0x10u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L2327e77;}
L2327e97:;
esi=M32(ebx,8);
{u32 a=edx;u32 r=a+1;edx=r;}
edi=edi+0x10u;
{u32 a=edx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2327e36;}
L2327ea3:;
goto L2327fca;
L2327ea8:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi-0x8u,0);
eax=M32(eax,4);
if((fa==fb)){goto L2327ec6;}
L2327eb3:;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
ecx=(edi-0x8u);
ecx=ecx+eax;
esp-=4;M32(esp,0)=esi;
CP(0x2327ec1)g_esp=esp;eax=f_2389070(ecx,0);esp+=12;edx=RG(edx);
goto L2327fcc;
L2327ec6:;
ecx=M32(esi,28);
ecx=ecx*M32(esi,24);
edx=M32(esi,36);
M32(ebp-0x24u,0)=edx;
M32(ebp-0x14u,0)=ecx;
ecx=M32(eax+edi,80);
eax=0;
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x18u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2327fca;}
L2327eea:;
M32(ebp-0x1cu,0)=ecx;
x3=(V){0,0,0,0};
L2327ef0:;
edx=M32(esi,40);
edx=edx*M32(esi,8);
edx=edx*eax;
edx=edx+M32(esi,0);
eax=M32(edi-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+edi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x14u,0);
if(((i32)fa<=(i32)fb)){ecx=M32(ebp-0x20u,0);}
x1=v_d(M32(ecx,0));
ecx=eax;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2327f91;}
L2327f19:;
esi=(eax-0x4u);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(esi*4);
ecx=ecx-eax;

L2327f30:;
x2=v_d(M32(edx,0));
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L2327f44;}
L2327f39:;
x0=x1;
x0=S_mulss(x0,x2);
M32(edx,0)=x0[0];
L2327f44:;
x2=v_d(M32(edx,4));
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L2327f5a;}
L2327f4e:;
x0=x1;
x0=S_mulss(x0,x2);
M32(edx,4)=x0[0];
L2327f5a:;
x2=v_d(M32(edx,8));
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L2327f70;}
L2327f64:;
x0=x1;
x0=S_mulss(x0,x2);
M32(edx,8)=x0[0];
L2327f70:;
x2=v_d(M32(edx,12));
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L2327f86;}
L2327f7a:;
x0=x1;
x0=S_mulss(x0,x2);
M32(edx,12)=x0[0];
L2327f86:;
edx=edx+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2327f30;}
L2327f8e:;
esi=M32(ebx,8);
L2327f91:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2327fb1;}
L2327f95:;
x2=v_d(M32(edx,0));
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L2327fa9;}
L2327f9e:;
x0=x1;
x0=S_mulss(x0,x2);
M32(edx,0)=x0[0];
L2327fa9:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=edx+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L2327f95;}
L2327fb1:;
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+0x4u;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x1cu,0)=ecx;
{u32 a=eax,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2327ef0;}
L2327fca:;
eax=0;
L2327fcc:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L2327fe6:;
ecx=ecx-M32(ecx-0x4u,0);
goto L2327c90;
}
u32 f_2327ff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2327ff0:;
eax=M32(ecx,0);
eax=M32(eax,4);
M32(ecx+eax,0)=0x398e2f0u;
eax=M32(ecx,0);
edx=M32(eax,4);
eax=(edx-0x8u);
M32(edx+ecx-0x4u,0)=eax;
eax=M32(ecx,0);
eax=M32(eax,4);
M8(eax+ecx,7)=0x1u;
eax=ecx;
esp+=8;SG(edx);return eax;
}
